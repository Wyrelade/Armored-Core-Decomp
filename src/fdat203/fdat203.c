#include "common.h"
#include "fdat203.h"

s32 func_8004BE10(void) {
    if (func_80016278(D_800895C4) >= 300) {
        D_800895C8 = 1;
        return 0;
    }
    return 1;
}

void func_8004BE54(void) {
    D_800895C8 = 0;
    func_800309A8(4, 0, func_8004BE10);
}

void func_8004BE88(void) {
    func_800309A8(4, 0, NULL);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004BEB0);

void func_8004BF6C(s32 arg0) {
    D_8019B48C.unk0 = arg0;
    if (D_8019B48C.unk4 == 0) {
        D_8019B48C.unk4 = 0x5A;
    }
}

s32 func_8004BF94(void) {
    Res8004BF94 res;
    s32 ret;
    s32 wait;

    ret = 0;
    wait = 0;
    D_8008C490 = D_80040FA0[0];
    SsSetMVol(0, 0);
    DrawSync(0);
    func_80015538(D_801B40C8, 0, 0x1000);
    InitHeap2(D_801B40C8, 0x4000);
    SsUtAllKeyOff(0);
    func_80056D5C();
    func_8004BE54();
    func_8006CF18();
    func_80072C34();
    func_80016E64();
    func_8004FE84();
    func_8008223C();
    func_80088F84();
    func_800818C0();
    func_80056668(0x200, 0x140, 0, 1, 1, 0x40, 0x40);
    func_8002A4B0(1);
    func_8004C938();
    if (D_800895C8 != 0) {
        goto end;
    }
    D_8004A288.unk4.b[0] = D_8004A288.unk4.b[7] = 0;
    D_8004A288.unk10.b[0] = 0x52;
    D_8004A288.unk10.b[7] = 0x43;
    func_80029B70(D_8004A284, &D_8004A288.unk4, 8);
    D_800895C4 = func_8001628C();
    while (func_800309A8(3, 1, NULL) == 0) {
        if (func_80016278(D_800895C4) >= 1800) {
            D_800895C8 = 1;
            goto end;
        }
    }
    D_800895C4 = func_8001628C();
    func_80029B80(D_8004A288.unk0, &D_8004A288.unk10, 8);
    if (D_800895C8 != 0 || func_8004BEB0() == 0) {
        goto end;
    }
    D_8004A288.unk4.w[0] = D_8004A288.unk4.w[1] = D_8004A288.unkC = D_8004A288.unk10.w[0] =
        D_8004A288.unk10.w[1] = D_8004A288.unk18 = 0;
    D_8004A288.unk4.b[0] = D_8004A288.unk10.b[0] = 0x52;
    D_8004A288.unk4.b[7] = D_8004A288.unk10.b[7] = 0x43;
    SsSetMVol(D_80041BBB, D_80041BBB);
    func_80012298();
    for (;;) {
        D_80040FA0[0].unk10 &= 0xFFF8;
        D_80040FA0[1].unk10 &= 0xFFF8;
        func_80089558();
        func_80072488();
        func_80072A30();
        func_800781BC();
        func_800865D8();
        D_8019B484->unk0();
        if (D_8019B48C.unk4 != 0) {
            if (D_8019B48C.unk4 == 0x5A && (D_8019B48C.unk0 & 0xB0)) {
                D_8019B48C.unk0 &= ~0x40;
            } else if (D_8019B48C.unk4 == 0x1E && D_800895C8 == 0) {
                D_8019B48C.unk0 &= ~0x80;
                D_80040FA0[0].unk10 |= 0x30;
                D_80040FA0[1].unk10 |= 0x30;
                if (D_80040FA0[0].unk4 == 0) {
                    if (D_80040FA0[0].unk0 == 0x40) {
                    over:
                        func_8004D1D0(0x37, 0x64);
                        D_80040FA0[0].unk10 &= 0xFFCF;
                        D_80040FA0[1].unk10 &= 0xFFCF;
                        func_80062020(NULL);
                        ret = 1;
                        func_80062020(NULL);
                        break;
                    }
                    if (D_80040FA0[0].unk0 == 0x20) {
                        goto lose;
                    }
                }
                if (D_80040FA0[1].unk4 != 0) {
                    goto next;
                }
                if (D_80040FA0[1].unk0 == 0x40) {
                    goto over;
                }
                if (D_80040FA0[1].unk0 != 0x20) {
                    goto next;
                }
            lose:
                func_8004D1D0(0x36, 0x64);
            }
            if (D_8019B48C.unk4 < 0x14) {
                u8 *vol = &D_80041BBB;

                *vol -= 6;
                if (*vol > 0x80) {
                    *vol = 0;
                }
                SsSetMVol(*vol, *vol);
            }
            if (D_8019B48C.unk4-- == 1) {
                break;
            }
            goto next;
        }
        if (D_8019B48C.unk6 >= 0x10 && D_8019B48C.unk8 >= 2) {
            D_8019B48C.unk8--;
        }
        if (D_8019B48C.unk8 == 1) {
            D_8019B48C.unk4 = 0x1E;
            D_8019B48C.unk0 |= 0x40;
            if (D_80039D30->unk394->unk160 > D_80039D34->unk394->unk160) {
                goto win1;
            }
            if (D_80039D30->unk394->unk160 < D_80039D34->unk394->unk160) {
                goto win0;
            }
        draw:
            D_8019B48C.unk8 = 0;
            D_8019B48C.unk0 |= 0x80;
            D_8019B48C.unk4 += 0x5A;
        } else if ((D_80039D30->unk10 & 7) == 1) {
            if ((D_80039D34->unk10 & 7) == 1) {
                goto draw;
            }
        win0:
            D_8019B48C.unk8 = 0;
            D_8019B48C.unk0 |= 0x30;
            D_8019B48C.unk4 += 0x5A;
            D_80039D30->unk10 |= 0x20;
            D_80039D34->unk10 |= 0x10;
            D_80039D34->unk390 |= 1 << D_80039D2A;
            if (++D_80039D08[1] >= 1000) {
                D_80039D08[1] = 999;
            }
            if (++D_80039D08[2] >= 1000) {
                D_80039D08[2] = 999;
            }
            goto count;
        } else if ((D_80039D34->unk10 & 7) == 1) {
        win1:
            D_8019B48C.unk8 = 0;
            D_8019B48C.unk0 |= 0x30;
            D_8019B48C.unk4 += 0x5A;
            D_80039D30->unk10 |= 0x10;
            D_80039D34->unk10 |= 0x20;
            D_80039D30->unk390 |= 1 << D_80039D2A;
            if (++D_80039D08[3] >= 1000) {
                D_80039D08[3] = 999;
            }
            if (++D_80039D08[0] >= 1000) {
                D_80039D08[0] = 999;
            }
        count:
            D_80039D2A++;
        } else if (wait == 0) {
            if (D_80039D30->unk394->unk40 == 0 || D_80039D30->unk394->unk40 == 0xFE
                || D_80039D34->unk394->unk40 == 0 || D_80039D34->unk394->unk40 == 0xFE) {
                wait = 12;
            }
        } else if (--wait == 0) {
            if (D_80039D30->unk394->unk40 == 0 || D_80039D30->unk394->unk40 == 0xFE) {
                if (D_80039D34->unk394->unk40 == 0 || D_80039D34->unk394->unk40 == 0xFE) {
                    goto draw;
                }
                goto win0;
            }
            if (D_80039D34->unk394->unk40 == 0 || D_80039D34->unk394->unk40 == 0xFE) {
                goto win1;
            }
        }
    next:
        D_80039D18 = D_80039D30;
        func_80081C9C(&res);
        func_80062020(&res);
        func_8004D184(&res);
        if (D_8019B48C.unk6 < 0x4000) {
            D_8019B48C.unk6++;
        }
    }
end:
    if (D_800895CC != 0) {
        CdSyncCallback(D_800895CC);
    }
    SsSetMVol(0, 0);
    func_8004DD34(0xFFFF);
    func_80016D64();
    func_80016DA8();
    func_8004BE88();
    D_80040FA0[0] = D_8008C490;
    if (D_800895C8 != 0) {
        func_800309A8(2, 3, NULL);
        D_80039CAC = 1;
    }
    DrawSync(0);
    VSync(0);
    return ret;
}

void func_8004C938(void) {
    s32 ff;
    s32 f0;

    ff = 0xFF;
    D_80041BCE = ff;
    D_80041BCD = ff;
    D_80041BCC = ff;
    D_80041BCB = ff;
    D_80041BCA = ff;
    D_80041BC9 = ff;
    f0 = 0xF0;
    D_80041BC8 = ff;
    D_80041BA0 = 0;
    D_80041BC2 = f0;
    D_80041BBB = D_80041BB8;
    D_80041BBD = D_80041BBA;
}

void func_8004C9B0(s32 arg0, u32 *arg1, u8 *arg2) {
    Elem8004C840 *vab;
    s16 id;

    vab = &D_80041BD0[arg0];
    id = SsVabOpenHead(arg1, -1);
    vab->unk0 = id;
    if (id != -1) {
        vab->unk4 = arg1;
        while (SsVabTransBodyPartly(arg2, 0x800, vab->unk0) != vab->unk0) {
            SsVabTransCompleted(1);
            arg2 += 0x800;
        }
        SsVabTransCompleted(1);
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004CA5C);

void func_8004CB24(s32 arg0) {
    s16 id;

    id = D_80041BD0[arg0].unk0;
    if (id != -1) {
        SsVabClose(id);
    }
}

void func_8004CB60(void) {
    SsSetMVol(0, 0);
    func_80016DA8();
    SsEnd();
}

s32 func_8004CB94(s32 arg0, s32 arg1, Sub8004F1D4 *arg2, Sub8004F1D4 *arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8) {
    Vec8004CE38 *d;
    Vec8004CE38 *sq;
    s32 dist;
    s32 vol;
    s32 ang;
    s32 l;
    s32 r;

    d = (Vec8004CE38 *)0x1F8003F0;
    sq = (Vec8004CE38 *)0x1F8003E0;
    d->unk0 = (arg2->unk0 - D_80041B90) >> 1;
    d->unk4 = (arg2->unk2 - D_80041B92) >> 1;
    d->unk8 = (arg2->unk4 - D_80041B94) >> 1;
    arg0 &= 0xFFF;
    gte_ldlvl(d);
    gte_sqr0();
    gte_stlvnl(sq);
    dist = SquareRoot0(sq->unk0 + sq->unk4 + sq->unk8);
    if (dist != 0) {
        arg7 -= ((d->unk0 * arg3->unk0 + d->unk4 * arg3->unk2 + d->unk8 * arg3->unk4) / dist * arg8) >> 12;
    }
    dist *= 2;
    if (dist >= arg5) {
        return 0;
    }
    dist = ((arg6 - dist) << 7) / arg6;
    vol = (dist * arg4) >> 7;
    if (vol < 0xA) {
        return 0;
    }
    if (vol >= 0x80) {
        vol = 0x7F;
    }
    ang = (0x400 - ratan2(d->unk0, d->unk8) - D_80041B9A) & 0xFFF;
    if (ang >= 0x800) {
        ang = 0x1000 - ang;
    }
    ang >>= 1;
    vol += (vol << 6) + (vol << 3) + (vol << 2);
    l = (vol * rsin(ang)) >> 18;
    if (l >= 0x80) {
        l = 0x7F;
    }
    r = (vol * rcos(ang)) >> 18;
    if (r >= 0x80) {
        r = 0x7F;
    }
    func_8004D394(arg0, arg1, l, r, arg7);
    return 1;
}

s32 func_8004CE38(s32 arg0, s32 arg1, Sub8004F1D4 *arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Vec8004CE38 *d;
    Vec8004CE38 *sq;
    s32 dist;
    s32 vol;
    s32 ang;
    s32 l;
    s32 r;

    d = (Vec8004CE38 *)0x1F8003F0;
    sq = (Vec8004CE38 *)0x1F8003E0;
    d->unk0 = (arg2->unk0 - D_80041B90) >> 1;
    d->unk4 = (arg2->unk2 - D_80041B92) >> 1;
    d->unk8 = (arg2->unk4 - D_80041B94) >> 1;
    arg0 &= 0xFFF;
    gte_ldlvl(d);
    gte_sqr0();
    gte_stlvnl(sq);
    dist = SquareRoot0(sq->unk0 + sq->unk4 + sq->unk8) * 2;
    if (dist >= arg4) {
        return 0;
    }
    dist = ((arg5 - dist) << 7) / arg5;
    vol = (dist * arg3) >> 7;
    if (vol < 0x1E) {
        return 0;
    }
    if (vol >= 0x80) {
        vol = 0x7F;
    }
    ang = (0x400 - ratan2(d->unk0, d->unk8) - D_80041B9A) & 0xFFF;
    if (ang >= 0x800) {
        ang = 0x1000 - ang;
    }
    ang >>= 1;
    vol += (vol << 6) + (vol << 3) + (vol << 2);
    l = (vol * rsin(ang)) >> 18;
    if (l >= 0x80) {
        l = 0x7F;
    }
    r = (vol * rcos(ang)) >> 18;
    if (r >= 0x80) {
        r = 0x7F;
    }
    func_8004D394(arg0, arg1, l, r, arg6);
    return 1;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004D04C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004D090);

void func_8004D114(Elem8004CF0C *arg0) {
    s32 unused[2];
    s16 id;

    id = D_80041BD0[D_80042086[arg0->unk6].unk0].unk0;
    if (id != -1 && id != 0xFE) {
        arg0->unk0 = 0;
        SsUtKeyOffV(arg0->unk2);
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004D184);

void func_8004D1D0(s32 arg0, s32 arg1) {
    func_8004D394(arg0, 0, arg1, arg1, 0);
}

void func_8004D1FC(s32 arg0, s32 arg1) {
    if (D_80039D18 == D_80039D30) {
        func_8004D394(arg0, 0, arg1, arg1, 0);
    }
}

void func_8004D23C(s32 arg0, s32 arg1, s32 arg2) {
    func_8004D394(arg0, arg1, arg2, arg2, 0);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004D260);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004D394);

void func_8004D640(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 note;

    arg3 += 0x3C0;
    note = arg3 >> 4;
    if (note < 0) {
        note = 0;
    } else if (note >= 0x80) {
        note = 0x7F;
    }
    SsUtKeyOnV(0x17, D_80041BD0[arg4].unk0, (arg0 >> 4) + 4, arg0 & 0xF, note, (arg3 & 0xF) * 8, arg1, arg2);
}

void func_8004D6E4(void) {
    Elem8004D6E4 *p;
    s32 i;
    u16 v;

    p = D_80041DE0;
    for (i = 22; i != -1; i--) {
        if (p->unk2 != -1 && (v = p->unk0) != 0) {
            if (!(v & 0x8000)) {
                func_8004D114(p);
            } else {
                p->unk0 = v & 0x7FFF;
            }
        }
        p++;
    }
    func_8004D090();
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004D774);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004D82C);

void func_8004DB64(s16 arg0) {
    SsSetSerialVol(0, arg0, arg0);
}

void func_8004DB90(void) {
    u16 *p;

    p = &D_80041BBE;
    if (*p != 0xFFFF && D_80041BC2 == 0 && D_80041BC4 - func_8001628C() < 0) {
        if (!(D_80041BC1 & 1)) {
            func_8004DD34(*p);
            return;
        }
        D_80041BC2 = 0xF0;
        func_8004DB64(0);
    }
}

void func_8004DC38(u8 arg0) {
    Elem8004DB1C *e;
    u32 trk;

    if (arg0 == 2) {
        D_80041BC2++;
        if (D_80041BC2 == 0) {
            CdSyncCallback(D_800895CC);
            D_800895CC = 0;
            while (CdRead2(0xC8) == 0) {
            }
            func_8004DB64(D_80041BBD);
            trk = D_80041BBE;
            e = &D_80031764[trk >> 4];
            trk &= 0xF;
            D_80041BC4 = func_8001628C() + (e->unk0[trk] & 0xFFF) * 6;
        }
    }
}

void func_8004DD34(s32 arg0) {
    u8 param[2];
    Snd8004DC18 *snd;
    Elem8004DB1C *e;
    s32 trk;
    s32 idx;
    u8 *flags;
    volatile u8 *busy;

    snd = (Snd8004DC18 *)&D_80041BBE;
    snd->unk0 = arg0;
    D_80041BC1 = 0;
    if (arg0 == 0xFFFF) {
        D_80041BC0 = 0;
        return;
    }
    if (D_80041BC2 == 0xFF) {
        busy = &snd->unk4;
        do {
        } while (*busy == 0xFF);
    }
    idx = arg0 >> 4;
    trk = arg0 & 0xF;
    e = &D_80031764[idx];
    if ((s16)e->unk0[trk] & 0x8000) {
        flags = &D_80041BC1;
        *flags |= 1;
    }
    param[0] = 1;
    param[1] = trk;
    D_80041BC2 = 0xFF;
    func_8004DB64(0);
    while (CdControl(0xD, param, 0) == 0) {
    }
    while (CdControl(2, e->unk20, 0) == 0) {
    }
    if (D_800895CC == 0) {
        D_800895CC = CdSyncCallback((s32)func_8004DC38);
    }
    while (CdControl(0x16, e->unk20, 0) == 0) {
    }
    if (e->unk0[trk] & 0x2000) {
        D_80041BBD = 0x7F;
    } else {
        D_80041BBD = D_80041BBA;
    }
    D_80041BC0 = 1;
}

void func_8004DED8(void) {
    if (D_80041BC0 == 0) {
        func_8004DB64(0);
    } else {
        func_8004DB90();
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004DF14);

void func_8004E0A4(Obj8004DE88 *arg0, Sub8004DE88 *arg1) {
    arg1->unk0 = arg0->unk20.unk0;
    arg1->unk2 = arg0->unk28.unk0;
    arg1->unk4 = arg0->unk30.unk0;
}

void func_8004E0C8(Sub8007618C_fdat202 *arg0, s32 arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3) {
    u8 temp = arg1;

    arg0->unk2 = temp;
    arg0->unk3 = temp;
    func_800131D0(&arg0->unk20, temp, arg2->unk0);
    func_800131D0(&arg0->unk28, arg0->unk3, arg2->unk2);
    func_800131D0(&arg0->unk30, arg0->unk3, arg2->unk4);
    func_800131D0(&arg0->unk38, arg0->unk3, arg3->unk0);
    func_800131D0(&arg0->unk40, arg0->unk3, arg3->unk2);
    func_800131D0(&arg0->unk48, arg0->unk3, arg3->unk4);
}

void func_8004E170(Sub8007618C_fdat202 *arg0, Sub8004DE88 *arg1, Sub8004DE88 *arg2) {
    arg0->unk3 = arg0->unk2;
    func_800131D0(&arg0->unk20, arg0->unk3, arg1->unk0);
    func_800131D0(&arg0->unk28, arg0->unk3, arg1->unk2);
    func_800131D0(&arg0->unk30, arg0->unk3, arg1->unk4);
    func_800131D0(&arg0->unk38, arg0->unk3, arg2->unk0);
    func_800131D0(&arg0->unk40, arg0->unk3, arg2->unk2);
    func_800131D0(&arg0->unk48, arg0->unk3, arg2->unk4);
}

void func_8004E214(Sub8007618C_fdat202 *arg0, s32 arg1, s16 *arg2) {
    arg0->unk3 = arg0->unk2 = arg1;
    func_800131D0(&arg0->unk20, arg1, arg2[0]);
    func_800131D0(&arg0->unk28, arg1, arg2[1]);
    func_800131D0(&arg0->unk30, arg1, arg2[2]);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004E288);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004E448);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004EBA8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004EC58);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004ECB4);

s32 func_8004ECEC(Sub8007618C_fdat202 *arg0) {
    return arg0->unkA == 0;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004ECF8);

s32 func_8004EE14(Obj8004EE14 *arg0) {
    s32 tbl;

    if (arg0->unkC > 0) {
        tbl = (s32)arg0->unk1C;
        return arg0->unkA >= ((Elem8004EE14 *)(((Sub8004EE14 *)tbl)->unkC[arg0->unk0] + tbl))->unk10 - 1;
    }
    return arg0->unkA < 1;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004EE68);

void func_8004EEC4(Obj8004EE14 *arg0) {
    s32 tbl;
    s16 step;
    s16 pos;
    s16 pos2;

    step = arg0->unkC;
    if (step > 0) {
        tbl = (s32)arg0->unk1C;
        pos = arg0->unkA;
        if (pos < ((Elem8004EE14 *)(((Sub8004EE14 *)tbl)->unkC[arg0->unk0] + tbl))->unk10 - 1) {
            arg0->unkA = pos + step;
        }
    } else {
        pos2 = arg0->unkA;
        if (pos2 > 0) {
            arg0->unkA = pos2 + step;
        }
    }
}

s32 func_8004EF38(Sub8007618C_fdat202 *arg0) {
    Sub8004ECA8 *tbl;

    if (arg0->unkC > 0) {
        tbl = arg0->unk1C;
        return ((Elem8004ECA8 *)(tbl->unkC[arg0->unk0] + (s32)tbl))->unk10 - 1;
    }
    return 0;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004EF78);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004EFC8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004F190);

s32 func_8004F1D4(Obj8004EE14 *arg0, Sub8004F1D4 *arg1) {
    arg1->unk0 = func_8004F190(&arg0->unk20[0], arg1->unk0, arg0->unk3);
    arg1->unk2 = func_8004F190(&arg0->unk20[1], arg1->unk2, arg0->unk3);
    arg1->unk4 = func_8004F190(&arg0->unk20[2], arg1->unk4, arg0->unk3);
}

s32 func_8004F240(Obj8004EE14 *arg0, Sub8004F1D4 *arg1) {
    u8 count;

    func_8004EFC8();
    func_8004EE68(arg0);
    func_8004F1D4(arg0, arg1);
    count = arg0->unk2 - 1;
    arg0->unk2 = count;
    return count;
}

s32 func_8004F29C(Obj8004EE14 *arg0, Sub8004F1D4 *arg1) {
    u8 count;

    func_8004EEC4(arg0);
    func_8004F1D4(arg0, arg1);
    count = arg0->unk2 - 1;
    arg0->unk2 = count;
    return count;
}

s32 func_8004F2F0(Obj8004EE14 *arg0, Sub8004F1D4 *arg1, Sub8004F1D4 *arg2) {
    u8 count;

    func_8004EE68(arg0);
    arg1->unk0 = func_8004F190(&arg0->unk20[0], arg1->unk0, arg0->unk3);
    arg1->unk2 = func_8004F190(&arg0->unk20[1], arg1->unk2, arg0->unk3);
    arg1->unk4 = func_8004F190(&arg0->unk20[2], arg1->unk4, arg0->unk3);
    arg2->unk0 = func_8004F190(&arg0->unk20[3], arg2->unk0, arg0->unk3);
    arg2->unk2 = func_8004F190(&arg0->unk20[4], arg2->unk2, arg0->unk3);
    arg2->unk4 = func_8004F190(&arg0->unk20[5], arg2->unk4, arg0->unk3);
    count = arg0->unk2 - 1;
    arg0->unk2 = count;
    return count;
}

void func_8004F3BC(void) {
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004F3C4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004F4E0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004F7C8);

void func_8004FB8C(u16 *arg0, u16 *arg1) {
    u16 a;
    u16 b;

    a = *arg0;
    b = *arg1;
    if (a >= 0x7980 && a <= 0x7B80) {
        *arg0 = a + 0x240;
    } else if (a == 0x7F90) {
        *arg0 = a + 0x40;
    }
    if ((b & 0x1F) == 0x1B || (b & 0x1F) == 0x1C) {
        *arg1 = b & 0xFFEF;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004FBDC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004FC6C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004FD18);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8004FE84);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005034C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800506A4);

void func_800507B8(s32 arg0, s32 arg1, s32 arg2, s32 arg3, Sub800507B8 *arg4) {
    arg4->unk0 = (((-arg1 * arg2 - arg0 * arg3) >> 12) * 23) / D_80039D18->unk270;
    arg4->unk2 = (((arg1 * arg3 - arg0 * arg2) >> 12) * 23) / D_80039D18->unk270;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80050858);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80050998);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80050AF0);

INCLUDE_RODATA("asm/USA/fdat203/nonmatchings/fdat203", D_8004ADA0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80050D78);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80051B84);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80051E1C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800520B8);

void func_8005218C(s32 arg0, s32 arg1, s32 arg2, s32 arg3, ...) {
    Sub8005218C pts[16];
    Sub8005218C *pt;
    s32 *p;
    s32 *tbl;
    s32 i;

    tbl = &D_80089744[arg0];
    p = &arg3;
    pt = pts;
    for (i = arg3; i != -1; i--) {
        pt->unk0 = arg1 + *++p;
        pt->unk2 = arg2 + *++p;
        pt++;
    }
    func_800608C4(pts, tbl, arg3, 0x10, 1);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80052218);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80052238);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005267C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800526C4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80052960);

void func_800529A8(s32 arg0, s32 arg1, s32 arg2) {
    func_800520B8(arg0, arg1, arg2 * 2, D_80089834);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800529D0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80052BF4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80052CE0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80052D18);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80053008);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80053084);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800531F8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80053244);

void func_80053304(u16 arg0, Sub80053304 *arg1) {
    D_8019D96C[arg0] = arg1;
    arg1 = (Sub80053304 *)((u8 *)arg1 + arg1->unk8);
    D_8019D968 = (s32)arg1;
    func_80056ED4(arg1);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005334C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80053450);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800539A8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80053DEC);

void func_80054008(Elem80054008 *arg0, s32 arg1) {
    s32 unused[2];
    Elem80054008 *p;
    s32 i;

    p = arg0;
    i = arg1 - 1;
    if (arg1 != 0) {
        do {
            func_80053DEC(p);
            i--;
            p++;
        } while (i != -1);
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005405C);

s32 func_800540DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 d1;
    s32 d2;

    arg3 += arg0;
    d1 = (arg3 - arg1) & 0xFFF;
    if (((arg2 - arg1) & 0xFFF) < d1) {
        if (d1 > 0x800) {
            d1 = 0x1000 - d1;
        }
        d2 = (arg3 - arg2) & 0xFFF;
        if (d2 > 0x800) {
            d2 = 0x1000 - d2;
        }
        if (d1 < d2) {
            return arg1 - arg0;
        }
        return arg2 - arg0;
    }
    return d1 + arg1 - arg0;
}

Obj800558A8 *func_8005414C(Obj800558A8 **arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5,
                           s32 arg6, Sub8004DE88 *arg7) {
    Sub8004DE88 sv;
    s32 frame;
    s32 frac;
    s32 frame2;
    s32 frac2;
    Obj800558A8 *obj;
    Sub80053304 *model;
    Elem80054008 *p;
    Elem80054008 *pf;
    Elem80054008 *r;
    Elem8005414C *anim;
    Elem8005414C *e;
    Copy8005414C *c;
    u16 *q;
    s32 *tbl;
    s32 j;
    s32 k;
    s32 t;
    s32 n;
    s16 cx;
    s16 cy;
    s16 cz;
    s16 px;
    s16 py;
    s16 pz;
    s32 changed;
    s32 changed2;
    Sub8004DE88 *spad;

    changed2 = 0;
    obj = *arg0;
    changed = 0;
    if (obj != NULL && obj->unk0 == 2) {
        return obj;
    }
    model = D_8019D96C[arg1];
    if (obj == NULL) {
        obj = func_800553CC();
        if (obj == NULL) {
            return NULL;
        }
    init:
        obj->unk2 = arg1;
        obj->unk24 = arg0;
        while ((r = obj->unk20 = func_8001606C(&D_8009D190, model->unk5 * sizeof(Elem80054008), &obj->unk20, 0)) == NULL) {
            func_800552F0();
        }
        p = r;
        func_80015538(p, 0, model->unk5 * (sizeof(Elem80054008) / 4));
        {
            s32 i;

            i = model->unk5;
            while (--i != -1) {
                p->unk26 = 0;
                p++;
            }
        }
        func_8005334C((u16 *)((u8 *)model + model->unkC), obj->unk20);
        *arg0 = obj;
        if (arg7->unk6 != -1) {
            anim = (Elem8005414C *)((u8 *)model + ((s32 *)((u8 *)model + model->unk14))[arg7->unk6]);
            sv = *arg7;
            e = anim + 1;
            n = anim->unk0;
            sv.unk0 = func_800540DC(anim->unk2[0], anim->unk8[0], anim->unkE[0], arg7->unk0);
            sv.unk2 = func_800540DC(anim->unk2[1], anim->unk8[1], anim->unkE[1], arg7->unk2);
            sv.unk4 = func_800540DC(anim->unk2[2], anim->unk8[2], anim->unkE[2], arg7->unk4);
            while (--n != -1) {
                Elem80054008 *pt;

                pt = &obj->unk20[e->unk0];
                if (!(pt->unk26 & 0x40)) {
                    if (sv.unk0 < 0) {
                        pt->unk5E[0] = pt->unk52[0] = e->unk2[0] + (sv.unk0 * e->unk8[0] >> 12);
                    } else {
                        pt->unk5E[0] = pt->unk52[0] = e->unk2[0] + (sv.unk0 * e->unkE[0] >> 12);
                    }
                    if (sv.unk2 < 0) {
                        pt->unk5E[1] = pt->unk52[1] = e->unk2[1] + (sv.unk2 * e->unk8[1] >> 12);
                    } else {
                        pt->unk5E[1] = pt->unk52[1] = e->unk2[1] + (sv.unk2 * e->unkE[1] >> 12);
                    }
                    if (sv.unk4 < 0) {
                        pt->unk5E[2] = pt->unk52[2] = e->unk2[2] + (sv.unk4 * e->unk8[2] >> 12);
                    } else {
                        pt->unk5E[2] = pt->unk52[2] = e->unk2[2] + (sv.unk4 * e->unkE[2] >> 12);
                    }
                }
                e++;
            }
        }
        obj->unkE = arg7->unk6;
        obj->unk1C = NULL;
    } else if (obj->unk2 != arg1) {
        func_800552A4(obj);
        obj->unk4 = 0xFF;
        changed = 1;
        goto init;
    } else {
        if (obj->unkE != arg7->unk6) {
            if (obj->unkE != -1) {
                Elem8005414C *rec;

                rec = (Elem8005414C *)((u8 *)model + ((s32 *)((u8 *)model + model->unk14))[obj->unkE]);
                p = &obj->unk20[rec[1].unk0];
                e = rec + 1;
                n = rec->unk0;
                if (p->unk48 != NULL) {
                    func_800144FC(p->unk48->unk28, &sv.unk0);
                    p->unk5E[0] = p->unk52[0] = p->unk52[0] - sv.unk0;
                    p->unk5E[1] = p->unk52[1] = p->unk52[1] - sv.unk2;
                    p->unk5E[2] = p->unk52[2] = p->unk52[2] - sv.unk4;
                } else {
                    p->unk5E[0] = p->unk52[0];
                    p->unk5E[1] = p->unk52[1];
                    p->unk5E[2] = p->unk52[2];
                }
                while (--n != -1) {
                    p = &obj->unk20[e->unk0];
                    e++;
                    p->unk26 = (p->unk26 & ~0x38) | 4;
                }
                obj->unkE = -1;
                changed = 1;
            }
            if (arg7->unk6 != -1) {
                Elem8005414C *rec;

                rec = (Elem8005414C *)((u8 *)model + ((s32 *)((u8 *)model + model->unk14))[arg7->unk6]);
                e = rec + 1;
                n = rec->unk0;
                p = &obj->unk20[e->unk0];
                func_800144FC(p->unk28, p->unk52);
                for (;;) {
                    p->unk5E[0] = p->unk52[0];
                    p->unk5E[1] = p->unk52[1];
                    p->unk5E[2] = p->unk52[2];
                    if (--n == 0) {
                        break;
                    }
                    e++;
                    p = &obj->unk20[e->unk0];
                }
            }
            obj->unkE = arg7->unk6;
        }
        if (obj->unk10 != arg5) {
            if (obj->unk10 != 0xFF) {
                u16 *q;
                Elem80054008 *pt;
                s32 i;

                q = (u16 *)((u8 *)model + ((s32 *)((u8 *)model + model->unk18))[obj->unk10]);
                i = *q++;
                while (--i != -1) {
                    pt = &obj->unk20[*q++];
                    pt->unk26 = (pt->unk26 & ~0x48) | 4;
                }
                changed = 1;
            }
            if (arg5 != 0xFF) {
                u16 *q;
                Elem80054008 *pt;
                s32 i;

                q = (u16 *)((u8 *)model + ((s32 *)((u8 *)model + model->unk18))[arg5]);
                i = *q++;
                while (--i != -1) {
                    pt = &obj->unk20[*q++];
                    pt->unk26 = (pt->unk26 & ~4) | 0x48;
                    pt->unk6[0] = pt->unk5E[0] = pt->unk52[0];
                    pt->unk6[1] = pt->unk5E[1] = pt->unk52[1];
                    pt->unk6[2] = pt->unk5E[2] = pt->unk52[2];
                }
            } else {
                obj->unk10 = 0xFF;
            }
            obj->unk10 = arg5;
            changed2 = 1;
        }
        if (obj->unk4 != arg2) {
            obj->unkC = 0;
            if (arg4 != 0) {
                Elem80054008 *pt;
                s32 i;

                pt = obj->unk20;
                i = model->unk5;
                while (--i != -1) {
                    if (!(pt->unk26 & 0x50)) {
                        pt->unk26 = (pt->unk26 | 0x80) & ~0xC;
                        pt->unk5E[0] = pt->unk52[0];
                        pt->unk5E[1] = pt->unk52[1];
                        pt->unk5E[2] = pt->unk52[2];
                        pt->unk64[0] = pt->unk4C[0];
                        pt->unk64[1] = pt->unk4C[1];
                        pt->unk64[2] = pt->unk4C[2];
                    }
                    pt++;
                }
                obj->unkC = arg4;
                obj->unkA = 0x1000;
            }
        }
    }
    tbl = (s32 *)((u8 *)model + model->unk10);
    q = (u16 *)((u8 *)tbl + tbl[arg2]);
    func_8005405C(q, arg3, &frame, &frac);
    q += (s16)q[1] + 2;
    if (changed || obj->unk4 != arg2 || frame < obj->unk6 || obj->unk1C != model) {
        Elem80054008 *pt;
        s32 i;

        pt = obj->unk20;
        i = model->unk5;
        while (--i != -1) {
            pt->unk26 &= ~3;
            pt++;
        }
        obj->unk14 = q;
        obj->unk14 = func_80053450(obj->unk14, obj->unk20, 0, frame, 8);
    } else if (obj->unk6 < frame) {
        obj->unk14 = func_80053450(obj->unk14, obj->unk20, obj->unk6 + 1, frame, 8);
    }
    obj->unk4 = arg2;
    obj->unk6 = frame;
    obj->unk8 = frac;
    if (obj->unk10 != 0xFF) {
        q = (u16 *)((u8 *)model + ((s32 *)((u8 *)model + model->unk18))[obj->unk10]);
        q += *q + 1;
        func_8005405C(q, arg6, &frame2, &frac2);
        q += q[1] + 2;
        if (changed2 || frame2 < obj->unk12 || obj->unk1C != model) {
            obj->unk18 = q;
            obj->unk18 = func_80053450(obj->unk18, obj->unk20, 0, frame2, 0);
        } else if (obj->unk12 < frame2) {
            obj->unk18 = func_80053450(obj->unk18, obj->unk20, obj->unk12 + 1, frame2, 0);
        }
        obj->unk12 = frame2;
    }
    c = (Copy8005414C *)obj->unk20;
    k = model->unk5;
    while (--k != -1) {
        c->unk4C[0] = c->unk0[0];
        c->unk4C[1] = c->unk0[1];
        c->unk4C[2] = c->unk0[2];
        c->unk4C[3] = c->unk0[3];
        c->unk5C = c->unk10;
        c++;
    }
    func_800539A8(obj->unk14, obj->unk20, frac, 8);
    if (obj->unkE != -1) {
        anim = (Elem8005414C *)((u8 *)model + ((s32 *)((u8 *)model + model->unk14))[obj->unkE]);
        sv = *arg7;
        e = anim + 1;
        n = anim->unk0;
        if (obj->unk20[e->unk0].unk48 != NULL) {
            Sub8004DE88 ofs;

            func_800144FC(obj->unk20[e->unk0].unk48->unk28, &ofs.unk0);
            sv.unk0 = func_800540DC(anim->unk2[0], anim->unk8[0] + ofs.unk0, anim->unkE[0] + ofs.unk0, arg7->unk0);
            sv.unk2 = func_800540DC(anim->unk2[1], anim->unk8[1] + ofs.unk2, anim->unkE[1] + ofs.unk2, arg7->unk2);
            sv.unk4 = func_800540DC(anim->unk2[2], anim->unk8[2] + ofs.unk4, anim->unkE[2] + ofs.unk4, arg7->unk4);
        } else {
            sv.unk0 = func_800540DC(anim->unk2[0], anim->unk8[0], anim->unkE[0], arg7->unk0);
            sv.unk2 = func_800540DC(anim->unk2[1], anim->unk8[1], anim->unkE[1], arg7->unk2);
            sv.unk4 = func_800540DC(anim->unk2[2], anim->unk8[2], anim->unkE[2], arg7->unk4);
        }
        obj->unk20[e->unk0].unk26 |= 0x20;
        while (--n != -1) {
            Elem80054008 *pt;

            pt = &obj->unk20[e->unk0];
            if (!(pt->unk26 & 0x40)) {
                pt->unk26 |= 0x1C;
                if (sv.unk0 < 0) {
                    pt->unk52[0] = e->unk2[0] + (sv.unk0 * e->unk8[0] >> 12);
                } else {
                    pt->unk52[0] = e->unk2[0] + (sv.unk0 * e->unkE[0] >> 12);
                }
                if (sv.unk2 < 0) {
                    pt->unk52[1] = e->unk2[1] + (sv.unk2 * e->unk8[1] >> 12);
                } else {
                    pt->unk52[1] = e->unk2[1] + (sv.unk2 * e->unkE[1] >> 12);
                }
                if (sv.unk4 < 0) {
                    pt->unk52[2] = e->unk2[2] + (sv.unk4 * e->unk8[2] >> 12);
                } else {
                    pt->unk52[2] = e->unk2[2] + (sv.unk4 * e->unkE[2] >> 12);
                }
            }
            e++;
        }
    }
    if (obj->unk10 != 0xFF) {
        func_800539A8(obj->unk18, obj->unk20, frac2, 0);
    }
    if (obj->unkC != 0) {
        obj->unkA -= obj->unkC;
        if (obj->unkA <= 0) {
            Elem80054008 *pt;
            s32 i;

            obj->unkC = 0;
            pt = obj->unk20;
            i = model->unk5;
            while (--i != -1) {
                if (pt->unk26 & 0x80) {
                    pt->unk26 = (pt->unk26 & ~0x80) | 1;
                }
                pt++;
            }
        } else {
            Elem80054008 *pt;
            s32 i;

            spad = (Sub8004DE88 *)0x1F800000;
            pt = obj->unk20;
            gte_lddp((s32)obj->unkA);
            i = model->unk5;
            while (--i != -1) {
                if (pt->unk26 & 0x80) {
                    spad->unk0 = pt->unk64[0] - pt->unk4C[0];
                    spad->unk2 = pt->unk64[1] - pt->unk4C[1];
                    spad->unk4 = pt->unk64[2] - pt->unk4C[2];
                    if (spad->unk0 != 0 || spad->unk2 != 0 || spad->unk4 != 0) {
                        gte_ldsv(spad);
                        gte_gpf12();
                        gte_stsv(spad);
                        pt->unk4C[0] += spad->unk0;
                        pt->unk4C[1] += spad->unk2;
                        pt->unk4C[2] += spad->unk4;
                    }
                    spad->unk0 = pt->unk5E[0] - pt->unk52[0];
                    spad->unk2 = pt->unk5E[1] - pt->unk52[1];
                    spad->unk4 = pt->unk5E[2] - pt->unk52[2];
                    if (spad->unk0 != 0 || spad->unk2 != 0 || spad->unk4 != 0) {
                        gte_ldsv(spad);
                        gte_gpf12();
                        gte_stsv(spad);
                        pt->unk52[0] += spad->unk0;
                        pt->unk52[1] += spad->unk2;
                        pt->unk52[2] += spad->unk4;
                        pt->unk26 |= 1;
                    }
                }
                pt++;
            }
        }
    }
    pf = obj->unk20;
    j = model->unk5;
    while (--j != -1) {
        if (pf->unk12 != -1) {
            if (pf->unk26 & 4) {
                pf->unk26 &= ~4;
                cx = pf->unk52[0];
                px = pf->unk5E[0];
                if (cx - px >= -0x40 && cx - px <= 0x40) {
                    pf->unk5E[0] = cx;
                } else {
                    pf->unk5E[0] = px + ((cx - px) >> 3);
                    pf->unk26 |= 4;
                }
                pf->unk52[0] = pf->unk5E[0];
                cy = pf->unk52[1];
                py = pf->unk5E[1];
                if (cy - py >= -0x40 && cy - py <= 0x40) {
                    pf->unk5E[1] = cy;
                } else {
                    pf->unk5E[1] = py + ((cy - py) >> 3);
                    pf->unk26 |= 4;
                }
                pf->unk52[1] = pf->unk5E[1];
                cz = pf->unk52[2];
                pz = pf->unk5E[2];
                if (cz - pz >= -0x40 && cz - pz <= 0x40) {
                    pf->unk5E[2] = cz;
                } else {
                    pf->unk5E[2] = pz + ((cz - pz) >> 3);
                    pf->unk26 |= 4;
                }
                pf->unk52[2] = pf->unk5E[2];
                goto rot;
            }
            if (pf->unk26 & 1) {
            rot:
                RotMatrix(pf->unk52, pf->unk14);
                if (pf->unk58[0] != 0x1000) {
                    pf->unk14[0][0] = pf->unk14[0][0] * pf->unk58[0] >> 12;
                    pf->unk14[1][0] = pf->unk14[1][0] * pf->unk58[0] >> 12;
                    pf->unk14[2][0] = pf->unk14[2][0] * pf->unk58[0] >> 12;
                }
                if (pf->unk58[1] != 0x1000) {
                    pf->unk14[0][1] = pf->unk14[0][1] * pf->unk58[1] >> 12;
                    pf->unk14[1][1] = pf->unk14[1][1] * pf->unk58[1] >> 12;
                    pf->unk14[2][1] = pf->unk14[2][1] * pf->unk58[1] >> 12;
                }
                if (pf->unk58[2] != 0x1000) {
                    pf->unk14[0][2] = pf->unk14[0][2] * pf->unk58[2] >> 12;
                    pf->unk14[1][2] = pf->unk14[1][2] * pf->unk58[2] >> 12;
                    pf->unk14[2][2] = pf->unk14[2][2] * pf->unk58[2] >> 12;
                }
                pf->unk26 &= ~1;
            }
            pf->unk26 |= 2;
        }
        pf++;
    }
    func_80054008(obj->unk20, model->unk5);
    obj->unk0 = 2;
    obj->unk1C = model;
    return obj;
}

void func_80055238(void) {
    Obj800558A8 *p;
    u16 i;

    p = D_8019DF80;
    i = 2;
    do {
        p->unk0 = 0;
        p->unk20 = NULL;
        p++;
    } while (--i != 0);
}

void func_80055268(void) {
    Obj800558A8 *p;
    u16 i;

    p = D_8019DF80;
    i = 2;
    do {
        if (p->unk0 != 0) {
            p->unk0 = 1;
        }
        p++;
    } while (--i != 0);
}

void func_800552A4(Obj800558A8 *arg0) {
    arg0->unk0 = 0;
    *arg0->unk24 = 0;
    if (arg0->unk20 != NULL) {
        func_80016114(arg0->unk20);
        arg0->unk20 = NULL;
    }
}

void func_800552F0(void) {
    Obj800558A8 *p;
    s16 i;

    p = D_8019DF80;
    for (i = 1; i != -1; i--) {
        if (p->unk0 != 0) {
            func_800552A4(p);
        }
        p++;
    }
}

void func_80055360(void) {
    Obj800558A8 *p;
    u16 i;

    p = D_8019DF80;
    i = 2;
    do {
        if (p->unk0 == 1) {
            func_800552A4(p);
        }
        p++;
    } while (--i != 0);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800553CC);

s32 func_80055420(Obj80055420 *arg0, s32 arg1, Sub8004F1D4 *arg2, Sub8004F1D4 *arg3, Sub8004DE88 *arg4, s32 arg5, s32 arg6, s32 arg7, s32 *arg8) {
    Vec80055420 v;
    Obj80013A88 m;
    Vec80055420 out;
    Pair80055420 *vtx;
    Joint80055420 *j;
    Sub80053304 *mdl;
    s32 k;
    s32 idx;
    Mdl80055420 *hdr;

    mdl = D_8019D96C[arg1];
    hdr = (Mdl80055420 *)((u8 *)mdl + mdl->unk8);
    vtx = ((Part80055420 *)((u8 *)hdr->unkC + (arg6 << 5) - (arg6 << 2)))->unk18;
    if (arg0 != NULL) {
        j = &arg0->unk20[arg5];
        func_80013AFC(0x800 - arg3->unk2, &m);
        m.unk0 >>= 2;
        m.unk4 >>= 2;
        m.unk8 >>= 2;
        m.unkC >>= 2;
        m.unk10 >>= 2;
        m.unk14 = arg2->unk0;
        m.unk18 = arg2->unk2;
        m.unk1C = arg2->unk4;
        SetRotMatrix(&m);
        SetTransMatrix(&m);
        gte_ldlv0(&j->unk28.unk14);
        gte_rtv0tr();
        gte_stlvnl(&v);
        gte_ldclmv(&j->unk28.unk0);
        gte_rtir();
        gte_stclmv(&m.unk0);
        gte_ldclmv(&j->unk28.unk2);
        gte_rtir();
        gte_stclmv(&m.unk2);
        gte_ldclmv(&j->unk28.unk4);
        gte_rtir();
        gte_stclmv(&m.unk4);
        SetRotMatrix(&m);
        SetTransMatrix((Obj80013A88 *)((u8 *)&v - 0x14));
        k = 1;
    } else {
        func_80013AFC(0x800 - arg3->unk2, &m);
        m.unk0 >>= 2;
        m.unk4 >>= 2;
        m.unk8 >>= 2;
        m.unkC >>= 2;
        m.unk10 >>= 2;
        m.unk14 = arg2->unk0;
        m.unk18 = arg2->unk2;
        m.unk1C = arg2->unk4;
        SetRotMatrix(&m);
        SetTransMatrix(&m);
        k = 2;
    }
    for (arg7--; arg7 != -1; arg7--) {
        idx = *arg8++;
        gte_ldv0(&vtx[idx].unk0[k]);
        gte_rtv0tr();
        gte_stlvnl(&out);
        arg4->unk0 = out.unk0;
        arg4->unk2 = out.unk4;
        arg4->unk4 = out.unk8;
        arg4++;
    }
    return 1;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800557B4);

void func_8005581C(Obj80055E20 *arg0, u8 *arg1) {
    u32 idx;
    s16 v;
    Elem8005460C *e;

    if (arg0 != NULL) {
        idx = *arg1++;
        if (idx != 0xFF) {
            do {
                e = &arg0->unk20[idx];
                v = e->unk12;
                if (v >= 0) {
                    e->unk12 = v - 0x1000;
                }
                idx = *arg1++;
            } while (idx != 0xFF);
        }
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80055880);

void func_800558B4(Obj800558B4 *arg0, Sub800558B4 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    func_80055880(arg0->unk5C + (arg2 >> 1), &arg0->unk60);
    func_80055880(arg0->unk5C + (arg3 >> 1), &arg0->unk68);
    func_80055880(arg0->unk5C + (arg4 >> 1), &arg0->unk70);
    arg1->unk0 = ((arg0->unk60.unk0 + arg0->unk68.unk0 + arg0->unk70.unk0) * 0x5555) >> 16;
    arg1->unk2 = ((arg0->unk60.unk2 + arg0->unk68.unk2 + arg0->unk70.unk2) * 0x5555) >> 16;
    arg1->unk4 = ((arg0->unk60.unk4 + arg0->unk68.unk4 + arg0->unk70.unk4) * 0x5555) >> 16;
}

void func_800559D4(Obj800558B4 *arg0, Sub800558B4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    func_80055880(arg0->unk5C + (arg2 >> 1), &arg0->unk60);
    func_80055880(arg0->unk5C + (arg3 >> 1), &arg0->unk68);
    func_80055880(arg0->unk5C + (arg4 >> 1), &arg0->unk70);
    func_80055880(arg0->unk5C + (arg5 >> 1), &arg0->unk78);
    arg1->unk0 = (arg0->unk60.unk0 + arg0->unk68.unk0 + arg0->unk70.unk0 + arg0->unk78.unk0) >> 2;
    arg1->unk2 = (arg0->unk60.unk2 + arg0->unk68.unk2 + arg0->unk70.unk2 + arg0->unk78.unk2) >> 2;
    arg1->unk4 = (arg0->unk60.unk4 + arg0->unk68.unk4 + arg0->unk70.unk4 + arg0->unk78.unk4) >> 2;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80055AF0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80055D00);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80055DD8);

s32 func_80055EA8(Obj80055420 *arg0, s32 arg1, Sub8004F1D4 *arg2, Sub8004F1D4 *arg3, s32 arg4, s32 arg5) {
    Scr80055EA8 *s;
    Sub80053304 *mdl;
    Joint80055420 *j;
    s32 n;
    s32 idx;
    s32 sum;
    Part80055420 *p;

    s = (Scr80055EA8 *)0x1F800000;
    s->unk50 = D_8019D96C[arg1];
    if (s->unk50 == NULL) {
        return 0;
    }
    s->unk80 = arg4;
    s->unk88 = arg5;
    s->unk84 = 0;
    if (s->unk50->unk5 != 0) {
        func_80013AFC(0x800 - arg3->unk2, &s->unk0);
        s->unk0.unk0 >>= 2;
        s->unk0.unk4 >>= 2;
        s->unk0.unk8 >>= 2;
        s->unk0.unkC >>= 2;
        s->unk0.unk10 >>= 2;
        mdl = s->unk50;
        s->unk0.unk14 = arg2->unk0;
        s->unk0.unk18 = arg2->unk2;
        s->unk0.unk1C = arg2->unk4;
        s->unk54.hdr = (Mdl80055420 *)((u8 *)mdl + mdl->unk8);
        if (arg0 == NULL) {
            func_80055DD8(s, s->unk54.hdr->unk0);
        } else {
            s->unk54.parts = s->unk54.hdr->unkC;
            sum = 0;
            n = mdl->unk5;
            j = arg0->unk20;
            for (n--; n != -1; n--) {
                idx = j->unk12;
                if (idx >= 0) {
                add:
                    p = &s->unk54.parts[idx];
                    sum += p->unk14;
                } else if (idx < -0x800) {
                    idx += 0x1000;
                    goto add;
                }
                j++;
            }
            func_80055D00(s, sum);
            n = s->unk50->unk5;
            j = arg0->unk20;
            for (n--; n != -1; n--) {
                idx = j->unk12;
                if (idx >= 0) {
                draw:
                    gte_SetRotMatrix(&s->unk0);
                    gte_SetTransMatrix(&s->unk0);
                    gte_ldlv0(&j->unk28.unk14);
                    gte_rtv0tr();
                    gte_stlvnl(&s->unk40);
                    gte_ldclmv(&j->unk28.unk0);
                    gte_rtir();
                    gte_stclmv(&s->unk20.unk0);
                    gte_ldclmv(&j->unk28.unk2);
                    gte_rtir();
                    gte_stclmv(&s->unk20.unk2);
                    gte_ldclmv(&j->unk28.unk4);
                    gte_rtir();
                    gte_stclmv(&s->unk20.unk4);
                    gte_SetRotMatrix(&s->unk20);
                    gte_SetTransMatrix((Obj80013A88 *)((u8 *)&s->unk40 - 0x14));
                    func_80055AF0(idx);
                } else if (idx < -0x800) {
                    idx += 0x1000;
                    goto draw;
                }
                j++;
            }
            return 1;
        }
    } else {
        func_80013AFC(0x800 - arg3->unk2, &s->unk0);
        s->unk0.unk0 >>= 2;
        s->unk0.unk4 >>= 2;
        s->unk0.unk8 >>= 2;
        s->unk0.unkC >>= 2;
        s->unk0.unk10 >>= 2;
        s->unk0.unk14 = arg2->unk0;
        s->unk0.unk18 = arg2->unk2;
        s->unk0.unk1C = arg2->unk4;
        s->unk54.hdr = (Mdl80055420 *)((u8 *)s->unk50 + s->unk50->unk8);
        func_80055DD8(s, 1);
    }
    return 1;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80056354);

void func_80056450(void) {
    Elem80056450 *p;
    s32 i;

    p = D_801A3EEC;
    for (i = 0x1F; i != -1; i--) {
        func_800135E8(p, &p->unk14, 1);
        func_800135E8(p, &p->unk28, 2);
        func_800135E8(p, &p->unk3C, 3);
        p++;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800564CC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80056550);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005662C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80056668);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800567D0);

void func_80056B30(void) {
    s32 i;
    Elem80056B30 *p;

    i = 8;
    p = D_801A3E2C;
    do {
        p->unk0 = 0xFF;
        i--;
        p++;
    } while (i != 0);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80056B58);

void func_80056BEC(void) {
    Obj80056BEC **p;

    DrawSync(0);
    func_8004D6E4();
    while (func_800162A0(D_801A3D98) < 0x2CB) {
    }
    p = &D_8019D954;
    PutDispEnv((*p)->unk60);
    PutDrawEnv((*p)->unk4);
    DrawOTag(&D_8019D960.unk0[0x1FFF]);
    D_801A3D98 = GetRCnt(0xF2000001);
    func_80056C84();
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80056C84);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80056CA4);

void func_80056D5C(void) {
    SetGeomOffset(0xA0, 0x78);
    SetGeomScreen(0x140);
    SetDefDrawEnv(D_8019D858[0].unk0, 0, 0, 0x140, 0xF0);
    SetDefDispEnv(D_8019D858[0].unk5C, 0, 0xF0, 0x140, 0xF0);
    SetDefDrawEnv(D_8019D858[1].unk0, 0, 0xF0, 0x140, 0xF0);
    SetDefDispEnv(D_8019D858[1].unk5C, 0, 0, 0x140, 0xF0);
    D_8019D871 = 0;
    D_8019D872 = 0;
    D_8019D873 = 0;
    D_8019D8F1 = 0;
    D_8019D8F2 = 0;
    D_8019D8F3 = 0;
    func_80056CA4();
    SetGeomScreen(0x140);
    SetFarColor(0, 0, 0);
    D_8019D850 = -1;
    func_80055238();
    func_80056B30();
    D_801A4BF0 = 0;
    D_801A3E2B = 0;
    D_801A3E2A = 0;
    D_801A3E29 = 0;
    D_801A3E28 = 0;
    D_801A3DA4 = 0;
    D_801A3D98 = 0;
    func_800154D8(D_8008C990, D_80089990, 0x200);
    func_80056C84();
    D_801A3D94 = 1;
}

INCLUDE_RODATA("asm/USA/fdat203/nonmatchings/fdat203", D_8004AE08);

void func_80056ED4(Obj80053908 *arg0) {
    Blk80055A24 *blk;
    Elem80055A24 *e;
    Hdr800574D8 *hdr;
    u16 *b;
    s32 i;
    s32 n;
    u16 flags;
    u32 code;
    s32 unused[2];

    blk = (Blk80055A24 *)arg0;
    e = blk->unkC;
    i = blk->unk8;
    for (i--; i != -1; e++, i--) {
        if (e->unkE & 0x8000) {
            e->unk16 = 0xFFFF;
            continue;
        }
        e->unk0 = (u8 *)((s32)e->unk0 + (s32)blk->unkC);
        e->unk8 = (u8 *)((s32)e->unk8 + (s32)blk->unkC);
        e->unk10 = (Hdr800574D8 *)((s32)e->unk10 + (s32)blk->unkC);
        e->unk18 = (Vtx80055A24 *)((s32)e->unk18 + (s32)blk->unkC);
        flags = e->unkE;
        if (flags & 0x4000) {
            continue;
        }
        n = e->unk14 + (flags & 0x1FF);
        hdr = e->unk10;
        while (--n != -1) {
            b = (u16 *)(hdr + 1);
            code = hdr->w;
            hdr = (Hdr800574D8 *)b + hdr->b[1];
            switch ((code >> 24) & 0xBC) {
            case 0x20:
                b[3] <<= 4;
                b[4] <<= 4;
                b[5] <<= 4;
                b[2] <<= 3;
                break;
            case 0x30:
                b[3] <<= 4;
                b[5] <<= 4;
                b[7] <<= 4;
                b[2] <<= 3;
                b[4] <<= 3;
                b[6] <<= 3;
                break;
            case 0x24:
                b[7] <<= 4;
                b[8] <<= 4;
                b[9] <<= 4;
                b[6] <<= 3;
                break;
            case 0x34:
                b[7] <<= 4;
                b[9] <<= 4;
                b[11] <<= 4;
                b[6] <<= 3;
                b[8] <<= 3;
                b[10] <<= 3;
                break;
            case 0x28:
                b[3] <<= 4;
                b[4] <<= 4;
                b[5] <<= 4;
                b[6] <<= 4;
                b[2] <<= 3;
                break;
            case 0x38:
                b[3] <<= 4;
                b[5] <<= 4;
                b[7] <<= 4;
                b[9] <<= 4;
                b[2] <<= 3;
                b[4] <<= 3;
                b[6] <<= 3;
                b[8] <<= 3;
                break;
            case 0x2C:
                b[9] <<= 4;
                b[10] <<= 4;
                b[11] <<= 4;
                b[12] <<= 4;
                b[8] <<= 3;
                break;
            case 0x3C:
                b[9] <<= 4;
                b[11] <<= 4;
                b[13] <<= 4;
                b[15] <<= 4;
                b[8] <<= 3;
                b[10] <<= 3;
                b[12] <<= 3;
                b[14] <<= 3;
                break;
            case 0xA0:
                b[2] <<= 4;
                b[3] <<= 4;
                b[4] <<= 4;
                break;
            case 0xB0:
                b[6] <<= 4;
                b[7] <<= 4;
                b[8] <<= 4;
                break;
            case 0xA4:
                b[8] <<= 4;
                b[9] <<= 4;
                b[10] <<= 4;
                break;
            case 0xB4:
                b[12] <<= 4;
                b[13] <<= 4;
                b[14] <<= 4;
                break;
            case 0xA8:
                b[2] <<= 4;
                b[3] <<= 4;
                b[4] <<= 4;
                b[5] <<= 4;
                break;
            case 0xB8:
                b[8] <<= 4;
                b[9] <<= 4;
                b[10] <<= 4;
                b[11] <<= 4;
                break;
            case 0xAC:
                b[10] <<= 4;
                b[11] <<= 4;
                b[12] <<= 4;
                b[13] <<= 4;
                break;
            case 0xBC:
                b[16] <<= 4;
                b[17] <<= 4;
                b[18] <<= 4;
                b[19] <<= 4;
                break;
            }
        }
    }
}

const s32 D_8004B084 = 0;

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80057390);

void func_800573D0(u16 arg0) {
    s32 unused[2];
    D_8019D968 = D_8019D964[arg0];
}

void func_800573FC(Mdl800573FC *arg0, s32 arg1) {
    Scr800573FC *s;
    Col800573FC *src;
    Poly800573FC *p;
    Vtx800573FC *a;
    Vtx800573FC *b;
    Vtx800573FC *c;
    Vtx800573FC *d;
    u8 *vtx;
    s32 z;
    s32 n;

    s = (Scr800573FC *)0x1F800000;
    s->unk2C.b[0] = s->unk2C.b[1] = s->unk2C.b[2] = 10;
    s->unk28 = 0;
    s->unk10 = arg0;
    s->unk20 = D_80194734 + 0xF;
    s->unk24 = D_80194734 + 3;
    s->unk1C = (Tag800573FC *)&D_8019D960.unk0[arg1];
    vtx = D_8019D960.unk670;
    func_80057964(arg0->unk4);
    n = s->unk10->unk14;
    src = s->unk10->unk10;
    s->unk18 = n;
    s->unk4 = D_8019D95C[0]->unk8;
    s->unk8 = D_8019D95C[0]->unk4;
    if (s->unk8 >= s->unk4 + (n << 2) + (n << 4) + (n << 5)) {
        while (s->unk18-- != 0) {
            s->unkC = *src;
            src++;
            if ((s->unkC.b[3] & 0xFC) == 0x28) {
                p = (Poly800573FC *)s->unk4;
                s->unk4 = (u8 *)(p + 1);
                a = (Vtx800573FC *)(vtx + ((Rec800573FC *)src)->unk6);
                b = (Vtx800573FC *)(vtx + ((Rec800573FC *)src)->unk8);
                c = (Vtx800573FC *)(vtx + ((Rec800573FC *)src)->unkA);
                d = (Vtx800573FC *)(vtx + ((Rec800573FC *)src)->unkC);
                p->unk8 = a->unk0;
                p->unkC = b->unk0;
                p->unk10 = c->unk0;
                p->unk14 = d->unk0;
                p->unk4 = s->unk2C;
                p->unk4.b[3] = s->unkC.b[3];
                p->unk0.len = 5;
                z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> s->unk24;
                if (z >= 0) {
                    p->unk0.addr = s->unk1C[z].addr;
                    s->unk1C[z].addr = (u32)p;
                }
            }
            src += s->unkC.b[1];
        }
        D_8019D95C[0]->unk8 = s->unk4;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80057640);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80057964);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80057A18);

void func_80057A3C(u16 arg0, s32 arg1, s32 arg2) {
    Scr800573FC *sp;
    u8 *vtx;
    Vtx800573FC *v0;
    Vtx800573FC *v1;
    Vtx800573FC *v2;
    Vtx800573FC *v3;
    Col800573FC *pk;
    Prim80057A3C p;
    s32 z;

    sp = (Scr800573FC *)0x1F800000;
    sp->unk2C.b[0] = sp->unk2C.b[1] = sp->unk2C.b[2] = 0x40;
    gte_ldrgb(&sp->unk2C);
    sp->unk28 = 0;
    sp->unk20 = D_80194734 + 0xF;
    sp->unk24 = D_80194734 + 3;
    sp->unk1C = (Tag800573FC *)&D_8019D960.unk0[arg1];
    sp->unk10 = (Mdl800573FC *)(((u8 *)D_8019D960.unk8 + 0xC + arg0 * 0x20) - arg0 * 4);
    vtx = D_8019D960.unk670;
    if (sp->unk10->unk4 == 0) {
        return;
    }
    if (arg2 != 0) {
        func_80057964(sp->unk10->unk4 + sp->unk10->unk6);
        sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    } else {
        func_80057964(sp->unk10->unk4);
        sp->unk18 = sp->unk10->unk14;
    }
    sp->unk14 = sp->unk10->unk8;
    pk = sp->unk10->unk10;
    sp->unk4 = D_8019D95C[0]->unk8;
    sp->unk8 = D_8019D95C[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC = *pk;
        pk++;
        switch (sp->unkC.b[3] & 0xFC) {
        case 0x24: {
            v0 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unkE);
            v1 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk10);
            v2 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk12);
            func_80057A18(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + ((Pk80057A3C *)pk)->unkC);
            gte_lddp(v0->unkC);
            gte_ncds();
            p.f3 = (Ft380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Ft380057A3C);
            p.f3->unk8 = v0->unk0;
            p.f3->unk10 = v1->unk0;
            p.f3->unk18 = v2->unk0;
            p.f3->unkC = ((Pk80057A3C *)pk)->unk0;
            p.f3->unk14 = ((Pk80057A3C *)pk)->unk4;
            p.f3->unk1C = ((Pk80057A3C *)pk)->unk8;
            p.f3->tag.len = 7;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.f3->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.f3;
                gte_strgb(&p.f3->unk4);
                p.f3->unk4.b[3] = sp->unkC.b[3] & 0xFE;
            }
            break;
        }
        case 0x2C: {
            v0 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk12);
            v1 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk14);
            v2 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk16);
            func_80057A18(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + ((Pk80057A3C *)pk)->unk10);
            gte_lddp(v0->unkC);
            gte_ncds();
            p.f4 = (Ft480057A3C *)sp->unk4;
            v3 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk18);
            sp->unk4 += sizeof(Ft480057A3C);
            p.f4->unk8 = v0->unk0;
            p.f4->unk10 = v1->unk0;
            p.f4->unk18 = v2->unk0;
            p.f4->unk20 = v3->unk0;
            p.f4->unkC = ((Pk80057A3C *)pk)->unk0;
            p.f4->unk14 = ((Pk80057A3C *)pk)->unk4;
            p.f4->unk1C = ((Pk80057A3C *)pk)->unk8;
            p.f4->unk24 = ((Pk80057A3C *)pk)->unkC;
            p.f4->tag.len = 9;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.f4->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.f4;
                gte_strgb(&p.f4->unk4);
                p.f4->unk4.b[3] = sp->unkC.b[3] & 0xFE;
            }
            break;
        }
        case 0x34: {
            v0 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unkE);
            v1 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk12);
            v2 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk16);
            func_80057A18(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk14 + ((Pk80057A3C *)pk)->unkC, sp->unk14 + ((Pk80057A3C *)pk)->unk10, sp->unk14 + ((Pk80057A3C *)pk)->unk14);
            gte_lddp(v0->unkC);
            gte_ncdt();
            p.g3 = (Gt380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Gt380057A3C);
            p.g3->unk8 = v0->unk0;
            p.g3->unk14 = v1->unk0;
            p.g3->unk20 = v2->unk0;
            p.g3->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g3->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g3->unk24 = ((Pk80057A3C *)pk)->unk8;
            p.g3->tag.len = 9;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.g3->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.g3;
                gte_strgb3(&p.g3->unk4, &p.g3->unk10, &p.g3->unk1C);
                p.g3->unk4.b[3] = sp->unkC.b[3] & 0xFE;
            }
            break;
        }
        case 0x3C: {
            v0 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk12);
            v1 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk16);
            v2 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk1A);
            func_80057A18(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk14 + ((Pk80057A3C *)pk)->unk10, sp->unk14 + ((Pk80057A3C *)pk)->unk14, sp->unk14 + ((Pk80057A3C *)pk)->unk18);
            gte_lddp(v0->unkC);
            gte_ncdt();
            p.g4 = (Gt480057A3C *)sp->unk4;
            v3 = (Vtx800573FC *)(vtx + ((Pk80057A3C *)pk)->unk1E);
            sp->unk4 += sizeof(Gt480057A3C);
            p.g4->unk8 = v0->unk0;
            p.g4->unk14 = v1->unk0;
            p.g4->unk20 = v2->unk0;
            p.g4->unk2C = v3->unk0;
            gte_strgb3(&p.g4->unk4, &p.g4->unk10, &p.g4->unk1C);
            gte_ldv0(sp->unk14 + ((Pk80057A3C *)pk)->unk1C);
            gte_lddp(v0->unkC);
            gte_ncds();
            p.g4->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g4->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g4->unk24 = ((Pk80057A3C *)pk)->unk8;
            p.g4->unk30 = ((Pk80057A3C *)pk)->unkC;
            p.g4->tag.len = 0xC;
            p.g4->unk4.b[3] = sp->unkC.b[3] & 0xFE;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.g4->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.g4;
                gte_strgb(&p.g4->unk28);
            }
            break;
        }
        case 0xA4: {
            v0 = (Vtx800573FC *)(vtx + ((PkF380057A3C *)pk)->unk10);
            v1 = (Vtx800573FC *)(vtx + ((PkF380057A3C *)pk)->unk12);
            v2 = (Vtx800573FC *)(vtx + ((PkF380057A3C *)pk)->unk14);
            p.f3 = (Ft380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Ft380057A3C);
            p.f3->unk8 = v0->unk0;
            p.f3->unk10 = v1->unk0;
            p.f3->unk18 = v2->unk0;
            p.f3->unk4.w = ((PkF380057A3C *)pk)->unkC;
            p.f3->unkC = ((PkF380057A3C *)pk)->unk0;
            p.f3->unk14 = ((PkF380057A3C *)pk)->unk4;
            p.f3->unk1C = ((PkF380057A3C *)pk)->unk8;
            p.f3->tag.len = 7;
            p.f3->unk4.b[3] = sp->unkC.b[3] & 0x7F;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.f3->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.f3;
            }
            break;
        }
        case 0xAC: {
            v0 = (Vtx800573FC *)(vtx + ((PkF480057A3C *)pk)->unk14);
            v1 = (Vtx800573FC *)(vtx + ((PkF480057A3C *)pk)->unk16);
            v2 = (Vtx800573FC *)(vtx + ((PkF480057A3C *)pk)->unk18);
            v3 = (Vtx800573FC *)(vtx + ((PkF480057A3C *)pk)->unk1A);
            p.f4 = (Ft480057A3C *)sp->unk4;
            sp->unk4 += sizeof(Ft480057A3C);
            p.f4->unk8 = v0->unk0;
            p.f4->unk10 = v1->unk0;
            p.f4->unk18 = v2->unk0;
            p.f4->unk20 = v3->unk0;
            p.f4->unk4.w = ((PkF480057A3C *)pk)->unk10;
            p.f4->unkC = ((PkF480057A3C *)pk)->unk0;
            p.f4->unk14 = ((PkF480057A3C *)pk)->unk4;
            p.f4->unk1C = ((PkF480057A3C *)pk)->unk8;
            p.f4->unk24 = ((PkF480057A3C *)pk)->unkC;
            p.f4->tag.len = 9;
            p.f4->unk4.b[3] = sp->unkC.b[3] & 0x7F;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.f4->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.f4;
            }
            break;
        }
        }
        pk += sp->unkC.b[1];
    }
    D_8019D95C[0]->unk8 = sp->unk4;
}

void func_800584F4(Obj80055420 *arg0, Cnt800584F4 *arg1, s32 arg2, u16 arg3, s32 arg4, s32 arg5) {
    Spad800584F4 *sp;
    Joint80055420 *p;
    s32 n;
    s32 idx;
    s32 i;
    s32 *src;
    s32 *dst;

    sp = (Spad800584F4 *)0x1F800000;
    p = arg0->unk20;
    n = arg1->unk5;
    src = D_800AD190.r.w;
    dst = sp->unk38.r.w;
    for (i = 5; i != 0; i--) {
        *dst++ = *src++;
    }
    sp->unk38.t[0] = D_800AD190.t[0];
    sp->unk38.t[1] = D_800AD190.t[1];
    sp->unk38.t[2] = D_800AD190.t[2];
    for (n--; n != -1; n--) {
        if (p->unk12 >= 0) {
            gte_SetRotMatrix(&sp->unk38);
            gte_SetTransMatrix(&sp->unk38);
            gte_ldlv0(&p->unk28.unk14);
            gte_rtv0tr();
            gte_stlvnl(sp->unk84.t);
            gte_ldclmv(&p->unk28.unk0);
            gte_rtir();
            gte_stclmv(&sp->unk58.r.m[0][0]);
            gte_ldclmv(&p->unk28.unk2);
            gte_rtir();
            gte_stclmv(&sp->unk58.r.m[0][1]);
            gte_ldclmv(&p->unk28.unk4);
            gte_rtir();
            gte_stclmv(&sp->unk58.r.m[0][2]);
            gte_SetRotMatrix(&sp->unk58);
            gte_SetTransMatrix(&sp->unk84);
            idx = p->unk12 + arg5;
            D_8019D960.unk61C = ((Mdl800573FC *)(((u8 *)D_8019D960.unk8 + 0xC + idx * 0x20) - idx * 4))->unk0;
            if (arg3 == 0) {
                func_80057A3C(idx, arg2, (1 << p->unk12) & arg4);
            } else {
                func_80058B88(idx, arg2, arg3, (1 << p->unk12) & arg4);
            }
        }
        p++;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800587F4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80058AB4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80058AD8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80058B0C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80058B30);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80058B68);

void func_80058B88(u16 arg0, s32 arg1, u16 arg2, s32 arg3) {
    Scr800573FC *sp;
    Vtx800573FC *a;
    Vtx800573FC *b;
    Vtx800573FC *c;
    Vtx800573FC *d;
    Col800573FC *pk;
    Pk80058B88 *q;
    Prim80057A3C p;
    s32 z;
    u8 *vtx;

    sp = (Scr800573FC *)0x1F800000;
    sp->unk2C.b[0] = sp->unk2C.b[1] = sp->unk2C.b[2] = 0x40;
    sp->unk28 = 0;
    sp->unk20 = D_80194734 + 0xF;
    sp->unk24 = D_80194734 + 3;
    sp->unk1C = (Tag800573FC *)(D_8019D960.unk0 + arg1);
    sp->unk10 = (Mdl800573FC *)((u8 *)D_8019D960.unk8->unkC + arg0 * 0x20 - arg0 * 4);
    vtx = D_8019D960.unk670;
    if (sp->unk10->unk4 == 0) {
        return;
    }
    func_800587F4(sp, arg2, arg3);
    sp->unk14 = sp->unk10->unk8;
    pk = sp->unk10->unk10;
    if (arg3 != 0) {
        sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    } else {
        sp->unk18 = sp->unk10->unk14;
    }
    sp->unk4 = D_8019D95C[0]->unk8;
    sp->unk8 = D_8019D95C[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC = *pk;
        pk++;
        q = (Pk80058B88 *)pk;
        switch (sp->unkC.b[3] & 0xFD) {
        case 0x25:
            a = (Vtx800573FC *)(vtx + q->h.unkE);
            b = (Vtx800573FC *)(vtx + q->h.unk10);
            c = (Vtx800573FC *)(vtx + q->h.unk12);
            func_80058AB4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + q->h.unkC);
            gte_ncs();
            p.g3 = (Gt380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Gt380057A3C);
            p.g3->unk8 = a->unk0;
            p.g3->unk14 = b->unk0;
            p.g3->unk20 = c->unk0;
            func_80058B68(&sp->unk30);
            func_80058AD8(&sp->unk30, &a->unk8, a->unkC);
            gte_strgb(&p.g3->unk4);
            func_80058AD8(&sp->unk30, &b->unk8, b->unkC);
            p.g3->unkC = q->h.unk0;
            p.g3->unk18 = q->h.unk4;
            p.g3->unk24 = q->h.unk8;
            gte_strgb(&p.g3->unk10);
            func_80058AD8(&sp->unk30, &c->unk8, c->unkC);
            p.g3->tag.len = 9;
            p.g3->unk4.b[3] = (sp->unkC.b[3] & 2) | 0x34;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.g3->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.g3;
                gte_strgb(&p.g3->unk1C);
            }
            break;
        case 0x2D:
            a = (Vtx800573FC *)(vtx + q->h.unk12);
            b = (Vtx800573FC *)(vtx + q->h.unk14);
            c = (Vtx800573FC *)(vtx + q->h.unk16);
            func_80058AB4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + q->h.unk10);
            gte_ncs();
            p.g4 = (Gt480057A3C *)sp->unk4;
            d = (Vtx800573FC *)(vtx + q->h.unk18);
            sp->unk4 += sizeof(Gt480057A3C);
            p.g4->unk8 = a->unk0;
            p.g4->unk14 = b->unk0;
            p.g4->unk20 = c->unk0;
            p.g4->unk2C = d->unk0;
            func_80058B68(&sp->unk30);
            func_80058AD8(&sp->unk30, &a->unk8, a->unkC);
            gte_strgb(&p.g4->unk4);
            func_80058AD8(&sp->unk30, &b->unk8, b->unkC);
            gte_strgb(&p.g4->unk10);
            func_80058AD8(&sp->unk30, &c->unk8, c->unkC);
            p.g4->unkC = q->h.unk0;
            p.g4->unk18 = q->h.unk4;
            p.g4->unk24 = q->h.unk8;
            p.g4->unk30 = q->h.unkC;
            gte_strgb(&p.g4->unk1C);
            func_80058AD8(&sp->unk30, &d->unk8, d->unkC);
            p.g4->tag.len = 0xC;
            p.g4->unk4.b[3] = (sp->unkC.b[3] & 2) | 0x3C;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.g4->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.g4;
                gte_strgb(&p.g4->unk28);
            }
            break;
        case 0x35:
            a = (Vtx800573FC *)(vtx + q->h.unkE);
            b = (Vtx800573FC *)(vtx + q->h.unk12);
            c = (Vtx800573FC *)(vtx + q->h.unk16);
            func_80058AB4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unkC), &a->unk8, a->unkC);
            p.g3 = (Gt380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Gt380057A3C);
            p.g3->unk8 = a->unk0;
            p.g3->unk14 = b->unk0;
            p.g3->unk20 = c->unk0;
            gte_strgb(&p.g3->unk4);
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unk10), &b->unk8, b->unkC);
            gte_strgb(&p.g3->unk10);
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unk14), &c->unk8, c->unkC);
            p.g3->unkC = q->h.unk0;
            p.g3->unk18 = q->h.unk4;
            p.g3->unk24 = q->h.unk8;
            p.g3->tag.len = 9;
            p.g3->unk4.b[3] = sp->unkC.b[3] & 0xFE;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.g3->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.g3;
                gte_strgb(&p.g3->unk1C);
            }
            break;
        case 0x3D:
            a = (Vtx800573FC *)(vtx + q->h.unk12);
            b = (Vtx800573FC *)(vtx + q->h.unk16);
            c = (Vtx800573FC *)(vtx + q->h.unk1A);
            func_80058AB4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unk10), &a->unk8, a->unkC);
            d = (Vtx800573FC *)(vtx + q->h.unk1E);
            p.g4 = (Gt480057A3C *)sp->unk4;
            sp->unk4 += sizeof(Gt480057A3C);
            gte_strgb(&p.g4->unk4);
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unk14), &b->unk8, b->unkC);
            p.g4->unk8 = a->unk0;
            p.g4->unk14 = b->unk0;
            p.g4->unk20 = c->unk0;
            p.g4->unk2C = d->unk0;
            gte_strgb(&p.g4->unk10);
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unk18), &c->unk8, c->unkC);
            gte_strgb(&p.g4->unk1C);
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unk1C), &d->unk8, d->unkC);
            p.g4->unkC = q->h.unk0;
            p.g4->unk18 = q->h.unk4;
            p.g4->unk24 = q->h.unk8;
            p.g4->unk30 = q->h.unkC;
            p.g4->tag.len = 0xC;
            p.g4->unk4.b[3] = sp->unkC.b[3] & 0xFE;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.g4->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.g4;
                gte_strgb(&p.g4->unk28);
            }
            break;
        case 0x24:
            a = (Vtx800573FC *)(vtx + q->h.unkE);
            b = (Vtx800573FC *)(vtx + q->h.unk10);
            c = (Vtx800573FC *)(vtx + q->h.unk12);
            func_80058AB4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unkC), (s32 *)&sp->unk2C, a->unkC);
            p.f3 = (Ft380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Ft380057A3C);
            p.f3->unk8 = a->unk0;
            p.f3->unk10 = b->unk0;
            p.f3->unk18 = c->unk0;
            p.f3->unkC = q->h.unk0;
            p.f3->unk14 = q->h.unk4;
            p.f3->unk1C = q->h.unk8;
            p.f3->tag.len = 7;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.f3->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.f3;
                gte_strgb(&p.f3->unk4);
                p.f3->unk4.b[3] = sp->unkC.b[3];
            }
            break;
        case 0x2C:
            a = (Vtx800573FC *)(vtx + q->h.unk12);
            b = (Vtx800573FC *)(vtx + q->h.unk14);
            c = (Vtx800573FC *)(vtx + q->h.unk16);
            func_80058AB4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unk10), (s32 *)&sp->unk2C, a->unkC);
            p.f4 = (Ft480057A3C *)sp->unk4;
            d = (Vtx800573FC *)(vtx + q->h.unk18);
            sp->unk4 += sizeof(Ft480057A3C);
            p.f4->unk8 = a->unk0;
            p.f4->unk10 = b->unk0;
            p.f4->unk18 = c->unk0;
            p.f4->unk20 = d->unk0;
            p.f4->unkC = q->h.unk0;
            p.f4->unk14 = q->h.unk4;
            p.f4->unk1C = q->h.unk8;
            p.f4->unk24 = q->h.unkC;
            p.f4->tag.len = 9;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.f4->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.f4;
                gte_strgb(&p.f4->unk4);
                p.f4->unk4.b[3] = sp->unkC.b[3];
            }
            break;
        case 0x34:
            a = (Vtx800573FC *)(vtx + q->h.unkE);
            b = (Vtx800573FC *)(vtx + q->h.unk12);
            c = (Vtx800573FC *)(vtx + q->h.unk16);
            func_80058AB4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80058B30((Sv800584F4 *)(sp->unk14 + q->h.unkC), (Sv800584F4 *)(sp->unk14 + q->h.unk10), (Sv800584F4 *)(sp->unk14 + q->h.unk14), &sp->unk2C, a->unkC);
            p.g3 = (Gt380057A3C *)sp->unk4;
            sp->unk4 += sizeof(Gt380057A3C);
            p.g3->unk8 = a->unk0;
            p.g3->unk14 = b->unk0;
            p.g3->unk20 = c->unk0;
            p.g3->unkC = q->h.unk0;
            p.g3->unk18 = q->h.unk4;
            p.g3->unk24 = q->h.unk8;
            p.g3->tag.len = 9;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.g3->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.g3;
                gte_strgb3(&p.g3->unk4, &p.g3->unk10, &p.g3->unk1C);
                p.g3->unk4.b[3] = sp->unkC.b[3];
            }
            break;
        case 0x3C:
            a = (Vtx800573FC *)(vtx + q->h.unk12);
            b = (Vtx800573FC *)(vtx + q->h.unk16);
            c = (Vtx800573FC *)(vtx + q->h.unk1A);
            func_80058AB4(&sp->unk0, a->unk0, b->unk0, c->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80058B30((Sv800584F4 *)(sp->unk14 + q->h.unk10), (Sv800584F4 *)(sp->unk14 + q->h.unk14), (Sv800584F4 *)(sp->unk14 + q->h.unk18), &sp->unk2C, a->unkC);
            p.g4 = (Gt480057A3C *)sp->unk4;
            d = (Vtx800573FC *)(vtx + q->h.unk1E);
            sp->unk4 += sizeof(Gt480057A3C);
            p.g4->unk8 = a->unk0;
            p.g4->unk14 = b->unk0;
            p.g4->unk20 = c->unk0;
            p.g4->unk2C = d->unk0;
            gte_strgb3(&p.g4->unk4, &p.g4->unk10, &p.g4->unk1C);
            func_80058B0C((Sv800584F4 *)(sp->unk14 + q->h.unk1C), (s32 *)&sp->unk2C, a->unkC);
            p.g4->unkC = q->h.unk0;
            p.g4->unk18 = q->h.unk4;
            p.g4->unk24 = q->h.unk8;
            p.g4->unk30 = q->h.unkC;
            p.g4->tag.len = 0xC;
            p.g4->unk4.b[3] = sp->unkC.b[3];
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.g4->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.g4;
                gte_strgb(&p.g4->unk28);
            }
            break;
        case 0xA4:
            p.f3 = (Ft380057A3C *)sp->unk4;
            a = (Vtx800573FC *)(vtx + q->ft3.unk10);
            b = (Vtx800573FC *)(vtx + q->ft3.unk12);
            c = (Vtx800573FC *)(vtx + q->ft3.unk14);
            sp->unk4 += sizeof(Ft380057A3C);
            p.f3->unk8 = a->unk0;
            p.f3->unk10 = b->unk0;
            p.f3->unk18 = c->unk0;
            p.f3->unk4.w = q->ft3.unkC;
            p.f3->unkC = q->ft3.unk0;
            p.f3->unk14 = q->ft3.unk4;
            p.f3->unk1C = q->ft3.unk8;
            p.f3->tag.len = 7;
            p.f3->unk4.b[3] = sp->unkC.b[3] & 0x7F;
            z = ((a->unk4 + b->unk4 + c->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.f3->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.f3;
            }
            break;
        case 0xAC:
            p.f4 = (Ft480057A3C *)sp->unk4;
            a = (Vtx800573FC *)(vtx + q->ft4.unk14);
            b = (Vtx800573FC *)(vtx + q->ft4.unk16);
            c = (Vtx800573FC *)(vtx + q->ft4.unk18);
            d = (Vtx800573FC *)(vtx + q->ft4.unk1A);
            sp->unk4 += sizeof(Ft480057A3C);
            p.f4->unk8 = a->unk0;
            p.f4->unk10 = b->unk0;
            p.f4->unk18 = c->unk0;
            p.f4->unk20 = d->unk0;
            p.f4->unk4.w = q->ft4.unk10;
            p.f4->unkC = q->ft4.unk0;
            p.f4->unk14 = q->ft4.unk4;
            p.f4->unk1C = q->ft4.unk8;
            p.f4->unk24 = q->ft4.unkC;
            p.f4->tag.len = 9;
            p.f4->unk4.b[3] = sp->unkC.b[3] & 0x7F;
            z = (a->unk4 + b->unk4 + c->unk4 + d->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.f4->tag.addr = sp->unk1C[z].addr;
                sp->unk1C[z].addr = (u32)p.f4;
            }
            break;
        }
        pk += sp->unkC.b[1];
    }
    D_8019D95C[0]->unk8 = sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80059D20);

void func_80059D54(s32 arg0) {
    Spad80059D54 *sp;
    Vtx80059D54 *out;
    Sv800584F4 *v;

    sp = (Spad80059D54 *)0x1F800000;
    out = D_8019DFD0;
    v = D_8019DF7C;
    func_80059D20(v, &sp->unkC, &sp->unk10, &sp->unk14);
    v++;
    for (arg0--; arg0 != 0; arg0--) {
        gte_ldv0(v);
        gte_rtps();
        out->unkC = sp->unk10;
        out->unk4 = sp->unk14;
        out->unk0 = sp->unkC.w;
        if (sp->unkC.h.x < 0) {
            out->unk6 = 1;
        } else if (sp->unkC.h.x > 0x140) {
            out->unk6 = 2;
        } else {
            out->unk6 = 0;
        }
        if (sp->unkC.h.y < 0) {
            out->unk6 |= 4;
        } else if (sp->unkC.h.y > 0xF0) {
            out->unk6 |= 8;
        }
        v++;
        out++;
        gte_stsxy(&sp->unkC);
        gte_stdp(&sp->unk10);
        gte_stszotz(&sp->unk14);
    }
    out->unkC = sp->unk10;
    out->unk4 = sp->unk14;
    out->unk0 = sp->unkC.w;
    if (sp->unkC.h.x < 0) {
        out->unk6 = 1;
    } else if (sp->unkC.h.x > 0x140) {
        out->unk6 = 2;
    } else {
        out->unk6 = 0;
    }
    if (sp->unkC.h.y < 0) {
        out->unk6 |= 4;
    } else if (sp->unkC.h.y > 0xF0) {
        out->unk6 |= 8;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80059F6C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005A980);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005AB14);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005ABC0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005B7AC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005B7D0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005B7F4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005B810);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005C020);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005C100);

void func_8005C2F4(Elem8006DC20 *arg0, s32 arg1, Rec8005C2F4 **arg2, Rec8005C2F4 **arg3, Sv8005C2F4 *arg4) {
    Vec8004CE38 out;
    Vec8004CE38 in;
    Light8005C2F4 *light;
    s32 rot;
    s32 model;
    s32 hit;
    Mdl800573FC *el;
    Rec8005C2F4 *pa;
    Rec8005C2F4 *pb;
    s32 h;
    s32 id;

    SetRotMatrix(&D_8019D960.unk72A4);
    SetTransMatrix((Obj80013A88 *)((u8 *)D_8019D960.unk72C4 - (u32)&((Obj80013A88 *)0)->unk14));
    if (func_8005C100(&arg0->unk10.unk8, &arg0->unk20) == 0) {
        return;
    }
    arg0->unk34_24 = 1;
    light = &D_8019D960.unk658C[arg0->unk30_0];
    rot = -arg0->unk10.unk6 & 3;
    in.unk0 = (arg0->unk10.unk0 - arg4->unk0) * 4;
    in.unk4 = (arg0->unk10.unk2 - arg4->unk2) * 4;
    in.unk8 = (arg0->unk10.unk4 - arg4->unk4) * 4;
    if (arg1 == 0 && arg0->unk30_13) {
        h = arg0->unk34_12 << 4;
        if (!(arg0->unk10.unk8 - h < arg4->unk0 && arg4->unk0 < arg0->unk20 + h &&
              arg0->unk10.unkA - h < arg4->unk2 && arg4->unk2 < arg0->unk22 + h &&
              arg0->unk10.unkC - h < arg4->unk4 && arg4->unk4 < arg0->unk24 + h)) {
            arg1 = 1;
        }
    }
    id = arg0->unk1E + 0x104;
    D_8019D960.unk8 = (Lod800584F4 *)((u8 *)D_8019D960.unkC[id] + D_8019D960.unkC[id]->unk8);
    model = arg1;
    if (D_8019D960.unk8->unk8 < 2) {
        model = 0;
    }
    el = (Mdl800573FC *)((u8 *)D_8019D960.unk8->unkC + (model << 5) - (model << 2));
    D_8019D960.unk61C = el->unk0;
    hit = func_80066950(arg0, el->unk4);
    if (arg1 == 0 &&
        arg0->unk10.unk8 - 0x514 < arg4->unk0 && arg4->unk0 < arg0->unk20 + 0x514 &&
        arg0->unk10.unkA - 0x514 < arg4->unk2 && arg4->unk2 < arg0->unk22 + 0x514 &&
        arg0->unk10.unkC - 0x514 < arg4->unk4 && arg4->unk4 < arg0->unk24 + 0x514) {
        SetColorMatrix((Obj80013A88 *)light->unk50);
        SetBackColor(light->unk62, light->unk63, light->unk64);
        SetLightMatrix(&light->unk0[rot]);
        ApplyMatrixLV(D_8019D960.unk7374, &in, &out);
        SetRotMatrix(&D_8019D960.unk7374[rot]);
        SetTransMatrix((Obj80013A88 *)((u8 *)&out - (u32)&((Obj80013A88 *)0)->unk14));
        if (hit != 0) {
            func_8006735C(model);
        } else {
            func_800681B8(model, arg0->unk30_28);
        }
        return;
    }
    ApplyMatrixLV(D_8019D960.unk72F4, &in, &out);
    if (arg1 == 0) {
        if (hit != 0) {
            SetColorMatrix((Obj80013A88 *)light->unk50);
            SetBackColor(light->unk62, light->unk63, light->unk64);
            SetLightMatrix(&light->unk0[rot]);
            if (light->unk66 != 0) {
                SetFogNearFar((light->unk66 * 2) >> 5, (light->unk66 * 2) >> 3, 0xA0);
            }
            D_8019D960.unk728C = light->unk66;
            SetRotMatrix(&D_8019D960.unk72F4[rot]);
            SetTransMatrix((Obj80013A88 *)((u8 *)&out - (u32)&((Obj80013A88 *)0)->unk14));
            func_8005B810(model, 0x78);
        } else {
            pa = *arg2;
            pa->unk0 = out.unk0;
            pa->unk4 = out.unk4;
            pa->unk8 = out.unk8;
            pa->unkC = rot;
            pa->unk14 = light;
            pa->unk10 = arg0;
            *arg2 = ++pa;
        }
    } else {
        if (hit != 0) {
            SetColorMatrix((Obj80013A88 *)light->unk50);
            SetBackColor(light->unk62, light->unk63, light->unk64);
            SetLightMatrix(&light->unk0[rot]);
            SetRotMatrix(&D_8019D960.unk72F4[rot]);
            if (light->unk66 != 0) {
                SetFogNearFar((light->unk66 * 2) >> 5, (light->unk66 * 2) >> 3, 0xA0);
            }
            D_8019D960.unk728C = light->unk66;
            SetTransMatrix((Obj80013A88 *)((u8 *)&out - (u32)&((Obj80013A88 *)0)->unk14));
            func_80063B24(model, 0x78);
        } else {
            pb = *arg3;
            pb->unk0 = out.unk0;
            pb->unk4 = out.unk4;
            pb->unk8 = out.unk8;
            pb->unkC = rot;
            pb->unkE = model ? 0x28 : 0xC;
            pb->unk14 = light;
            pb->unk10 = arg0;
            *arg3 = ++pb;
        }
    }
}

void func_8005C82C(void) {
    Sv8005C2F4 cam;
    s32 unused[8];
    Rec8005C2F4 recA[129];
    Rec8005C2F4 recB[193];
    Rec8005C2F4 *pa;
    Rec8005C2F4 *pb;
    Elem8006DC20 *e;
    u16 *list;
    u16 *last;
    s32 n;
    s32 w;
    s32 i;
    s32 f;
    Elem8006DC20 *nb;

    e = D_8019D960.unk7290;
    pa = recA;
    pb = recB;
    if (e == NULL) {
        return;
    }
    D_80194734 = -1;
    D_80194730 = 2;
    cam.unk0 = D_8019D960.unk72A4.unk14;
    cam.unk2 = D_8019D960.unk72A4.unk18;
    cam.unk4 = D_8019D960.unk72A4.unk1C;
    func_8005C2F4(e, 0, &pa, &pb, &cam);
    w = e - D_801C40F0;
    D_8019D960.unk6448[w >> 5] = D_8019D960.unk6488[w >> 5] = 1 << (w & 0x1F);
    n = e->unk26;
    list = e->unk28;
    last = list + n - 1;
    for (n--; n != -1; n--) {
        w = *list;
        i = w & 0x1FF;
        e = &D_801C40F0[i];
        list++;
        if (e->unk30_12) {
            ((Vec8004CE38 *)0x1F800000)->unk0 = (cam.unk0 - e->unk10.unk0) >> 1;
            ((Vec8004CE38 *)0x1F800000)->unk4 = (cam.unk2 - e->unk10.unk2) >> 1;
            ((Vec8004CE38 *)0x1F800000)->unk8 = (cam.unk4 - e->unk10.unk4) >> 1;
            Square0((Vec8004CE38 *)0x1F800000, (Vec8004CE38 *)0x1F800000);
            if (((((Vec8004CE38 *)0x1F800000)->unk0 + ((Vec8004CE38 *)0x1F800000)->unk4 + ((Vec8004CE38 *)0x1F800000)->unk8) >> 18) >= e->unk34_0) {
                continue;
            }
        }
        D_8019D960.unk6448[i >> 5] |= 1 << (w & 0x1F);
        if (w & 0x3800) {
            nb = &D_801C40F0[last[(w & 0x3800) >> 11]];
            if (nb->unk30_8) {
                continue;
            }
        }
        D_8019D960.unk6488[i >> 5] |= 1 << (w & 0x1F);
        f = w & 0x4000;
        func_8005C2F4(e, f != 0, &pa, &pb, &cam);
    }
    pa->unkC = pb->unkC = -1;
    func_8005A980(recA);
    func_80062E78(recB);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005CAE0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005CB8C);

void func_8005D15C(s32 arg0, Cv8005C910 *arg1, s32 arg2) {
    Spad8005C910 *sp;
    u8 *vtx;
    Vtx8005C910 *v0;
    Vtx8005C910 *v1;
    Vtx8005C910 *v2;
    Vtx8005C910 *v3;
    u32 *pk;
    Pk8005C910 *q;
    Ft38005C910 *p;
    s32 z;

    sp = (Spad8005C910 *)0x1F800000;
    sp->unk2C.c = *arg1;
    sp->unk28 = 0;
    sp->unk20 = D_80194734 + 0xF;
    sp->unk24 = D_80194734 + 3;
    sp->unk1C = D_8019D960.unk0 + arg2;
    sp->unk10 = (Part8005C910 *)((D_8019D968 + 0xC + arg0 * 0x20) - arg0 * 4);
    vtx = D_8019D960.unk670;
    func_80057964(sp->unk10->unk4 + sp->unk10->unk6);
    sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    pk = sp->unk10->unk10;
    sp->unk4 = D_8019D95C[0]->unk8;
    sp->unk8 = D_8019D95C[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC.w = *pk;
        pk++;
        switch (sp->unkC.b.mode & 0xFC) {
        case 0xA4:
            q = (Pk8005C910 *)pk;
            p = (Ft38005C910 *)sp->unk4;
            v0 = (Vtx8005C910 *)(vtx + q->unk10);
            v1 = (Vtx8005C910 *)(vtx + q->unk12);
            v2 = (Vtx8005C910 *)(vtx + q->unk14);
            sp->unk4 += sizeof(Ft38005C910);
            p->unk8 = v0->unk0;
            p->unk10 = v1->unk0;
            p->unk18 = v2->unk0;
            p->unk4.w = sp->unk2C.w;
            p->unkC = q->unk0;
            p->unk14 = q->unk4;
            p->unk1C = q->unk8;
            p->tag.len = 7;
            p->unk4.c.code = sp->unkC.b.mode & 0x7F;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p & 0xFFFFFF);
            }
            break;
        case 0xAC:
            q = (Pk8005C910 *)pk;
            p = (Ft38005C910 *)sp->unk4;
            v0 = (Vtx8005C910 *)(vtx + q->unk14);
            v1 = (Vtx8005C910 *)(vtx + q->unk16);
            v2 = (Vtx8005C910 *)(vtx + q->unk18);
            v3 = (Vtx8005C910 *)(vtx + q->unk1A);
            sp->unk4 += sizeof(Ft48005C910);
            p->unk8 = v0->unk0;
            p->unk10 = v1->unk0;
            p->unk18 = v2->unk0;
            ((Ft48005C910 *)p)->unk20 = v3->unk0;
            p->unk4.w = sp->unk2C.w;
            p->unkC = q->unk0;
            p->unk14 = q->unk4;
            p->unk1C = q->unk8;
            ((Ft48005C910 *)p)->unk24 = q->unkC;
            p->tag.len = 9;
            p->unk4.c.code = sp->unkC.b.mode & 0x7F;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p & 0xFFFFFF);
            }
            break;
        }
        pk += sp->unkC.b.len;
    }
    D_8019D95C[0]->unk8 = sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005D500);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005D66C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005D8B4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005DC1C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005DCF0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005DE24);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005DFF8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005E19C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005E1C8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005E370);

void func_8005E758(Node8005E758 *arg0) {
    Spad8005E758 *sp;
    Line8005E758 *line;
    Mode8005E758 *mode;
    s32 z;
    s32 a;
    s32 b;

    sp = (Spad8005E758 *)0x1F800000;
    if (sp->unk7C == 0) {
        arg0->unk14 = sp->unk6C.w;
        arg0->unk18 = sp->unk74;
        gte_ldv0(&arg0->unk8);
        gte_rtps();
        gte_stsxy(&sp->unk6C);
        gte_stszotz(&sp->unk74);
    } else {
        sp->unk68.w = sp->unk6C.w;
        sp->unk70 = sp->unk74;
        a = arg0->unk14;
        b = arg0->unk18;
        sp->unk6C.w = a;
        sp->unk74 = b;
    }
    if ((sp->unk70 <= 0x140 || sp->unk74 <= 0x140) && (sp->unk4 != 0 || sp->unk70 < 0x10 || sp->unk74 < 0x10)) {
        if (sp->unk4 != 0) {
            sp->unk4--;
            arg0[1].unk0 = arg0->unk0;
            arg0[1].unk8.unk0 = (arg0->unk0.unk0 + arg0->unk8.unk0) >> 1;
            arg0[1].unk8.unk2 = (arg0->unk0.unk2 + arg0->unk8.unk2) >> 1;
            arg0[1].unk8.unk4 = (arg0->unk0.unk4 + arg0->unk8.unk4) >> 1;
            sp->unk7C = 0;
            func_8005E758(&arg0[1]);
            arg0[1].unk0 = arg0[1].unk8;
            arg0[1].unk8 = arg0->unk8;
            sp->unk7C = 1;
            func_8005E758(&arg0[1]);
            sp->unk4++;
        }
        return;
    }
    line = (Line8005E758 *)D_8019D95C[0]->unk8;
    D_8019D95C[0]->unk8 += sizeof(Line8005E758);
    if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
        return;
    }
    line->unk8 = sp->unk68.w;
    line->unkC = sp->unk6C.w;
    line->unk4.w = sp->unk10;
    line->tag.len = 3;
    line->unk4.c.code = 0x42;
    z = (sp->unk70 + sp->unk74) >> 2;
    if (z >= 0) {
        line->tag.addr = sp->unk0[z];
        sp->unk0[z] = (sp->unk0[z] & 0xFF000000) | ((u32)line & 0xFFFFFF);
    }
    mode = (Mode8005E758 *)D_8019D95C[0]->unk8;
    D_8019D95C[0]->unk8 += sizeof(Mode8005E758);
    if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
        return;
    }
    SetDrawMode(mode, 0, 1, sp->unkA, NULL);
    if (z >= 0) {
        mode->tag.addr = sp->unk0[z];
        sp->unk0[z] = (sp->unk0[z] & 0xFF000000) | ((u32)mode & 0xFFFFFF);
    }
}

void func_8005EAEC(Sv8005E758 *arg0, Sv8005E758 *arg1, Arg8005EAEC *arg2, s32 *arg3) {
    Spad8005E758 *sp;
    Line8005E758 *line;
    Mode8005E758 *mode;
    s32 z;

    sp = (Spad8005E758 *)0x1F800000;
    if (sp->unk70 <= 0x140 || sp->unk74 <= 0x140) {
        sp->unk4 = 2;
        sp->unk10 = *arg3;
        sp->unk14[0].unk0 = *arg0;
        sp->unk14[0].unk8.unk0 = (arg0->unk0 + arg1->unk0) >> 1;
        sp->unk14[0].unk8.unk2 = (arg0->unk2 + arg1->unk2) >> 1;
        sp->unk14[0].unk8.unk4 = (arg0->unk4 + arg1->unk4) >> 1;
        sp->unkA = arg2->unk2;
        sp->unk7C = 0;
        func_8005E758(sp->unk14);
        sp->unk14[0].unk0 = sp->unk14[0].unk8;
        sp->unk14[0].unk8 = *arg1;
        sp->unk7C = 1;
        func_8005E758(sp->unk14);
        return;
    }
    line = (Line8005E758 *)D_8019D95C[0]->unk8;
    D_8019D95C[0]->unk8 += sizeof(Line8005E758);
    if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
        return;
    }
    line->unk8 = sp->unk68.w;
    line->unkC = sp->unk6C.w;
    line->unk4.w = *arg3;
    line->tag.len = 3;
    line->unk4.c.code = 0x42;
    z = (sp->unk70 + sp->unk74) >> 2;
    if (z >= 0) {
        line->tag.addr = sp->unk0[z];
        sp->unk0[z] = (sp->unk0[z] & 0xFF000000) | ((u32)line & 0xFFFFFF);
    }
    mode = (Mode8005E758 *)D_8019D95C[0]->unk8;
    D_8019D95C[0]->unk8 += sizeof(Mode8005E758);
    if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
        return;
    }
    SetDrawMode(mode, 0, 1, arg2->unk2, NULL);
    if (z >= 0) {
        mode->tag.addr = sp->unk0[z];
        sp->unk0[z] = (sp->unk0[z] & 0xFF000000) | ((u32)mode & 0xFFFFFF);
    }
}

void func_8005EDFC(Node8005E758 *arg0) {
    Spad8005E758 *sp;
    Gt48005EDFC *p;
    s32 a;
    s32 b;
    s32 dx;
    s32 dy;
    s32 len;
    s32 u2;
    s32 v2;
    s32 su2;
    s32 sv2;
    s32 u;
    s32 v;
    s32 su;
    s32 sv;
    s32 z;

    sp = (Spad8005E758 *)0x1F800000;
    if (sp->unk7C == 0) {
        arg0->unk14 = sp->unk6C.w;
        arg0->unk18 = sp->unk74;
        gte_ldv0(&arg0->unk8);
        gte_rtps();
        gte_stsxy(&sp->unk6C);
        gte_stszotz(&sp->unk74);
    } else {
        sp->unk68.w = sp->unk6C.w;
        sp->unk70 = sp->unk74;
        a = arg0->unk14;
        b = arg0->unk18;
        sp->unk6C.w = a;
        sp->unk74 = b;
    }
    if ((sp->unk70 <= 0x140 || sp->unk74 <= 0x140) && (sp->unk4 != 0 || sp->unk70 < 0x10 || sp->unk74 < 0x10)) {
        if (sp->unk4 != 0) {
            sp->unk4--;
            arg0[1].unk0 = arg0->unk0;
            arg0[1].unk8.unk0 = (arg0->unk0.unk0 + arg0->unk8.unk0) >> 1;
            arg0[1].unk8.unk2 = (arg0->unk0.unk2 + arg0->unk8.unk2) >> 1;
            arg0[1].unk8.unk4 = (arg0->unk0.unk4 + arg0->unk8.unk4) >> 1;
            arg0[1].unk10 = arg0->unk10;
            arg0[1].unk11 = (arg0->unk10 + arg0->unk11) >> 1;
            sp->unk7C = 0;
            func_8005EDFC(&arg0[1]);
            arg0[1].unk0 = arg0[1].unk8;
            arg0[1].unk8 = arg0->unk8;
            arg0[1].unk10 = arg0[1].unk11;
            arg0[1].unk11 = arg0->unk11;
            sp->unk7C = 1;
            func_8005EDFC(&arg0[1]);
            sp->unk4++;
        }
        return;
    }
    dx = sp->unk6C.h.x - sp->unk68.h.x;
    dy = sp->unk6C.h.y - sp->unk68.h.y;
    len = SquareRoot0(dx * dx + dy * dy);
    if (len == 0) {
        len = 1;
    }
    p = (Gt48005EDFC *)D_8019D95C[0]->unk8;
    D_8019D95C[0]->unk8 += sizeof(Gt48005EDFC);
    if (D_8019D95C[0]->unk8 > D_8019D95C[0]->unk4) {
        return;
    }
    if (sp->unk78 == NULL) {
        u2 = (dx * ((sp->unk6 * 80) / sp->unk70)) / len;
        v2 = (dy * ((sp->unk6 * 80) / sp->unk70)) / len;
        if (u2 <= 0) {
            su2 = u2;
            if (su2 < 0) {
                su2++;
            }
        } else {
            su2 = u2 - 1;
        }
        if (v2 <= 0) {
            sv2 = v2;
            if (sv2 < 0) {
                sv2++;
            }
        } else {
            sv2 = v2 - 1;
        }
        p->unk8.h.x = sp->unk68.h.x - sv2;
        p->unk8.h.y = sp->unk68.h.y + u2;
        p->unk10.h.x = sp->unk68.h.x + v2;
        p->unk10.h.y = sp->unk68.h.y - su2;
    } else {
        p->unk8.w = sp->unk78->unk18.w;
        p->unk10.w = sp->unk78->unk20.w;
    }
    u = (dx * ((sp->unk6 * 80) / sp->unk74)) / len;
    v = (dy * ((sp->unk6 * 80) / sp->unk74)) / len;
    sp->unk78 = p;
    if (u <= 0) {
        su = u;
        if (su < 0) {
            su++;
        }
    } else {
        su = u - 1;
    }
    if (v <= 0) {
        sv = v;
        if (sv < 0) {
            sv++;
        }
    } else {
        sv = v - 1;
    }
    p->unk18.h.x = sp->unk6C.h.x - sv;
    p->unk18.h.y = sp->unk6C.h.y + u;
    p->unk20.h.x = sp->unk6C.h.x + v;
    p->unk20.h.y = sp->unk6C.h.y - su;
    p->unk4.w = sp->unk10;
    p->unkE = sp->unk8;
    p->unk16 = sp->unkA;
    p->unkC = p->unk1C = sp->unkC;
    p->unk14 = p->unk24 = sp->unkD;
    p->unkD = p->unk15 = arg0->unk10;
    p->unk1D = p->unk25 = arg0->unk11;
    p->tag.len = 9;
    p->unk4.c.code = 0x2E;
    z = (sp->unk70 + sp->unk74) >> 2;
    if (z >= 0) {
        p->tag.addr = sp->unk0[z];
        sp->unk0[z] = (sp->unk0[z] & 0xFF000000) | ((u32)p & 0xFFFFFF);
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005F3B0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005FA5C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005FCD8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8005FFE4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80060020);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80060374);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800608C4);

void func_80060B3C(void) {
    Sub8004F1D4 v;
    Obj800732FC *p;
    s32 dist;
    s32 n;
    s32 idx;
    s16 k;
    s32 drawn;
    Elem80072A30 *e;
    Elem8008223C *q;
    s32 r;

    if (D_801A4BF0 == NULL) {
        return;
    }
    dist = 0xFFFF;
    if (D_8019D960.unk7290->unk30_14) {
        dist = D_8019D960.unk7290->unk34_0 << 4;
    }
    p = (Obj800732FC *)D_8019B550;
    for (n = 2; n != 0; n--) {
        if (p->unk0 != 0) {
            idx = p->unk16;
            drawn = 0;
            if (D_8019D960.unk6488[idx >> 5] & (1 << (idx & 0x1F))) {
                SetRotMatrix(&D_8019D960.unk72A4);
                SetTransMatrix((Obj80013A88 *)((u8 *)D_8019D960.unk72C4 - (u32)&((Obj80013A88 *)0)->unk14));
                if (func_8006137C(dist, &p->unk8, p->unk64.unk6, p->unk64.unk8)) {
                    func_8005D8B4(p->unkE + 0x80, &p->unk8, &p->unk10, p->unk60, &p->unk148, p->unk15C, idx, 0x64, 0x78, p->unk64.unk6, p->unk64.unk8);
                    drawn = 1;
                }
            }
            k = p->unk30;
            if (k != -1 && (D_8019D960.unk6488[k >> 5] & (1 << (k & 0x1F)))) {
                SetRotMatrix(&D_8019D960.unk72A4);
                SetTransMatrix((Obj80013A88 *)((u8 *)D_8019D960.unk72C4 - (u32)&((Obj80013A88 *)0)->unk14));
                v.unk2 = p->unk2C;
                v.unk0 = p->unk8.unk0;
                v.unk4 = p->unk8.unk4;
                if (func_8006137C(dist, &v, p->unk64.unk6, p->unk64.unk8 >> 2)) {
                    func_8005D66C(drawn, p->unkE + 0x80, &v, &p->unk10, p->unk60, 0x64, 0x78);
                }
            }
        }
        p++;
    }
    e = D_80194A70;
    for (n = 0x200; n != 0; n--) {
        if (e->unk6 != -1 && !(e->unk1C & 0x8000)) {
            if (e->unk1C & 1) {
                if (D_8019D960.unk72A4.unk14 >= e->unk0.unk0 + (e->unk22 << 8)
                    && e->unk0.unk0 + (e->unk25 << 8) >= D_8019D960.unk72A4.unk14
                    && D_8019D960.unk72A4.unk18 >= e->unk0.unk2 + (e->unk23 << 8)
                    && e->unk0.unk2 + (e->unk26 << 8) >= D_8019D960.unk72A4.unk18
                    && D_8019D960.unk72A4.unk1C >= e->unk0.unk4 + (e->unk24 << 8)
                    && e->unk0.unk4 + (e->unk27 << 8) >= D_8019D960.unk72A4.unk1C) {
                    if (e->unk1C & 2) {
                        func_8005E370(e->unk0.unk2 - D_8019D960.unk72A4.unk18, e->unk28, e->unk29);
                    } else if (e->unk1C & 8) {
                        func_8005DCF0(e->unk6 + 0xA0, e, &D_8019D960.unk658C[D_801C40F0[e->unkE].unk30_0]);
                    } else if (e->unk1C & 0x20) {
                        idx = e->unkE;
                        goto draw;
                    } else {
                        func_8005DC1C(e->unk6 + 0xA0, &e->unk8, &D_8019D960.unk658C[D_801C40F0[e->unkE].unk30_0]);
                    }
                }
            } else {
                idx = e->unkE;
                if (D_8019D960.unk6488[idx >> 5] & (1 << (idx & 0x1F))) {
                    SetRotMatrix(&D_8019D960.unk72A4);
                    SetTransMatrix((Obj80013A88 *)((u8 *)D_8019D960.unk72C4 - (u32)&((Obj80013A88 *)0)->unk14));
                    if (func_8006137C(dist, &e->unk0, 0x1F4, 0x1F4)) {
                    draw:
                        func_8005CB8C(e->unk6 + 0xA0, &e->unk0, &e->unk8, &e->unk10, e->unk19, e->unk1A, 0, 0xFF, 0, D_80039C70, &D_8008A1C8, 0, idx, e->unk18 + 0x64, e->unk18 + 0x78, 0, 0);
                    }
                }
            }
        }
        e++;
    }
    func_800614C8(dist);
    dist <<= 1;
    q = D_801A60C4;
    for (n = 0x100; n != 0; n--) {
        if (q->unk6 == 0) {
            idx = q->unkE;
            if (D_8019D960.unk6488[idx >> 5] & (1 << (idx & 0x1F))) {
                SetRotMatrix(&D_8019D960.unk72A4);
                SetTransMatrix((Obj80013A88 *)((u8 *)D_8019D960.unk72C4 - (u32)&((Obj80013A88 *)0)->unk14));
                switch (q->unk10) {
                case 0:
                    if (func_8006137C(dist, &q->unk0, 0x1F4, 0x1F4)) {
                        func_8005CB8C(q->unkB8.p0.unk8, &q->unk0, &q->unkB8.p0.unk0, &q->unkB8.p0.unk24, q->unkB8.p0.unkA, q->unkB8.p0.unkC, 0, 0xFF, 0, D_80039C70, &q->unkB8.p0.unk10, q->unkB8.p0.unkE, idx, 0x64, 0x78, 0, 0);
                    }
                    break;
                case 1:
                    r = func_8005C020(&q->unk0);
                    if (!(r & func_8005C020(&q->unkB8.p1.unk0))) {
                        func_8005F3B0(&q->unk0, &q->unkB8.p1.unk0, &D_8008AA58[q->unkB8.p1.unkC], &q->unkB8.p1.unk8, q->unkB8.p1.unkE);
                    }
                    break;
                case 2:
                    if (func_8006137C(dist, &q->unk0, q->unkB8.p2.unk2, q->unkB8.p2.unk2)) {
                        func_8005FA5C(&q->unk0, &D_8008AA58[q->unkB8.p2.unk0], &D_8008AA58[q->unkB8.p2.unk0].unk8, q->unkB8.p2.unk2, q->unkB8.p2.unk4);
                    }
                    break;
                case 3:
                    if (func_8006137C(dist, &q->unk0, q->unkB8.p3.unk16, q->unkB8.p3.unk16)) {
                        func_80060020(&q->unk0, &q->unkB8.p3.unkE, &q->unkB8.p3.unk0, q->unkB8.p3.unk16);
                    }
                    break;
                case 4:
                    if (func_8006137C(dist, &q->unk0, 0x1F4, 0x1F4)) {
                        func_8005D500(q->unkB8.p4.unk0, q->unkB8.p4.unk2, &q->unk0, &q->unkB8.p4.unk4, &q->unkB8.p4.unkC, &q->unkB8.p4.unk14, 0x64, 0x78);
                    }
                    break;
                case 5:
                    if (func_8006137C(dist, &q->unk0, q->unkB8.p2.unk2, q->unkB8.p2.unk4)) {
                        func_8005FCD8(&q->unk0, &D_8008AA58[q->unkB8.p2.unk0], q->unkB8.p2.unk2, q->unkB8.p2.unk4, q->unkB8.p2.unk6);
                    }
                    break;
                case 6:
                    if (func_8006137C(dist, &q->unk0, q->unkB8.p6.unk6, q->unkB8.p6.unk6)) {
                        func_8005FA5C(&q->unk0, &D_8008AA58[q->unkB8.p6.unk4], &q->unkB8.p6.unk0, q->unkB8.p6.unk6, q->unkB8.p6.unk8);
                    }
                    break;
                }
            }
        }
        q++;
    }
}

s32 func_80061338(s32 arg0, s32 arg1) {
    s32 flags;

    flags = 1;
    if (arg0 >= -0xA0) {
        flags = (arg0 >= 0xA0) * 2;
    }
    if (arg1 < -0x78) {
        flags |= 4;
    } else if (arg1 >= 0x78) {
        flags |= 8;
    }
    return flags;
}

s32 func_8006137C(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3) {
    Scr8006137C *sp;
    s32 *v;
    s32 scale;
    s32 x;
    s32 y;
    s32 w;
    s32 h;
    s32 flags;

    sp = (Scr8006137C *)0x1F800000;
    v = sp->unk300;
    gte_ldv0(arg1);
    gte_rtv0tr();
    gte_stlvnl(v);
    v[2] += arg2;
    if (v[2] > 0 && arg0 >= v[2]) {
        scale = 0x1400000 / v[2];
        x = (v[0] * scale) >> 16;
        y = (v[1] * scale) >> 16;
        w = (arg2 * scale) >> 16;
        h = (arg3 * scale) >> 16;
        flags = func_80061338(x - w, y);
        flags &= func_80061338(x + w, y);
        flags &= func_80061338(x - w, y - h);
        flags &= func_80061338(x + w, y - h);
        return flags == 0;
    }
    return 0;
}

void func_800614C8(s32 arg0) {
    Scr800614C8 *sp;
    Ent800614C8 *e;
    Light8005C2F4 *light;
    Mdl800614C8 *m;
    Ft4800614C8 *p;
    s32 *src;
    s32 *dst;
    s32 *src2;
    s32 *dst2;
    s32 i;
    s32 last;
    s32 z;
    s32 bit;

    sp = (Scr800614C8 *)0x1F800000;
    last = -1;
    sp->unk8 = (Tag800573FC *)D_8019D960.unk0;
    sp->unk0 = (Ft4800614C8 *)D_8019D95C[0]->unk8;
    sp->unk4 = D_8019D95C[0]->unk4;
    src = D_8019D960.unk73F4.r.w;
    dst = sp->unk1C.r.w;
    for (i = 5; i != 0; i--) {
        *dst++ = *src++;
    }
    src2 = (s32 *)&D_8019D960.unk72A4;
    dst2 = sp->unk3C.r.w;
    for (i = 5; i != 0; i--) {
        *dst2++ = *src2++;
    }
    sp->unk14.unk0 = 0x1000;
    sp->unk14.unk2 = sp->unk14.unk4 = 0;
    sp->unk64 = 0x100;
    sp->unk3C.t[0] = D_8019D960.unk72C4[0];
    sp->unk3C.t[1] = D_8019D960.unk72C4[1];
    sp->unk3C.t[2] = D_8019D960.unk72C4[2];
    e = D_8019D960.unk7454;
    sp->unk68 = D_8019D960.unk72A4.unk14;
    sp->unk6A = D_8019D960.unk72A4.unk18;
    sp->unk6C = D_8019D960.unk72A4.unk1C;
    do {
        if (e->unk6 != -1) {
            bit = e->unk8;
            if (D_8019D960.unk6488[bit >> 5] & (1 << (bit & 0x1F))) {
                gte_SetRotMatrix(&sp->unk3C);
                gte_SetTransMatrix(&sp->unk3C);
                if (func_8006137C(arg0, &e->unk0, 0x1F4, 0x1F4) != 0) {
                    if (D_801C4120[e->unk8].unk0 != last) {
                        last = D_801C4120[e->unk8].unk0;
                        light = &D_8019D960.unk658C[last];
                        SetBackColor(light->unk62, light->unk63, light->unk64);
                        sp->unk5C = light->unk66;
                        if (sp->unk5C != 0) {
                            SetFogNearFar((sp->unk5C * 2) >> 4, (sp->unk5C * 2) >> 2, 0xA0);
                        }
                    }
                    sp->unkC.unk0 = e->unk0.unk0 - sp->unk68;
                    sp->unkC.unk2 = e->unk0.unk2 - sp->unk6A;
                    sp->unkC.unk4 = e->unk0.unk4 - sp->unk6C;
                    gte_ldv0(&sp->unkC);
                    gte_rtv0();
                    gte_stlvnl(sp->unk1C.t);
                    gte_SetRotMatrix(&sp->unk1C);
                    gte_SetTransMatrix(&sp->unk1C);
                    p = sp->unk0;
                    sp->unk0 = p + 1;
                    m = D_80089980[e->unk6] + e->unkA + e->unkD;
                    gte_ldv3(&m->unk10, &m->unk18, &m->unk20);
                    gte_rtpt();
                    p->unkC = m->unk4;
                    p->unk14 = m->unk8;
                    gte_stsxy3(&p->unk8, &p->unk10, &p->unk18);
                    gte_stszotz(&z);
                    if (z != 0) {
                        if (sp->unk5C == 0) {
                            sp->unk60 = 0;
                        } else {
                            gte_stdp(&sp->unk60);
                        }
                        gte_ldv0(&m->unk28);
                        gte_rtps();
                        p->unk1C = m->unkC;
                        p->unk24 = m->unkE;
                        p->tag.len = 9;
                        gte_stsxy(&p->unk20);
                        gte_ldv0(&sp->unk14);
                        gte_ldrgb(m);
                        gte_lddp(sp->unk60);
                        gte_ncds();
                        gte_strgb(&p->unk4);
                        z >>= 1;
                        if (sp->unkC.unk2 <= 0) {
                            z += 120;
                        } else {
                            z += 100;
                        }
                        p->tag.addr = sp->unk8[z].addr;
                        sp->unk8[z].addr = (u32)p;
                        if (e->unkC != 0 && (u32)D_801A3DA4 % e->unkC == 0) {
                            if (++e->unkD >= e->unkB) {
                                e->unkD = 0;
                            }
                        }
                    } else {
                        sp->unk0--;
                    }
                }
            }
        }
        e++;
    } while (--sp->unk64 != 0);
    D_8019D95C[0]->unk8 = (u8 *)sp->unk0;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80061A44);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80061C54);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80061CA8);

void func_80061D7C(void) {
    func_80061CA8(0, 1, 8, (rsin(D_801A3DA4 << 9) + 0x1400) >> 1);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80061DBC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80061F4C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80062020);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006249C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800624E8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006250C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006252C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80062E78);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80063034);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80063088);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80063A88);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80063AAC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80063AC8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80063AEC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80063B0C);

void func_80063B24(u16 arg0, s32 arg1) {
    Spad80063B24 *sp;
    u8 *vtx;
    Vtx800573FC *v0;
    Vtx800573FC *v1;
    Vtx800573FC *v2;
    Vtx800573FC *v3;
    u32 *pk;
    Gt480063B24 *p;
    s32 z;
    u8 *nrm;

    sp = (Spad80063B24 *)0x1F800000;
    sp->unk10 = (Part80063B24 *)(((u8 *)D_8019D960.unk8 + 0xC + arg0 * 0x20) - arg0 * 4);
    if (sp->unk10->unk14 == 0) {
        return;
    }
    sp->unk1C = sp->unk10->unk14;
    sp->unk2C = sp->unk2D = sp->unk2E = 0x40;
    sp->unk24 = D_80194734 + 0xF;
    sp->unk28 = D_80194734 + 3;
    sp->unk20 = D_8019D960.unk0 + arg1;
    vtx = D_8019D960.unk670;
    if (D_801A4BEC == 0) {
        func_80064088(sp->unk10->unk0, sp->unk10->unk4);
    } else {
        func_80063034(sp->unk10->unk0, sp->unk10->unk4);
    }
    nrm = sp->unk10->unk8;
    sp->unk18 = D_8019DF7C;
    sp->unk14 = nrm;
    pk = sp->unk10->unk10;
    sp->unk4 = D_8019D95C[0]->unk8;
    sp->unk8 = D_8019D95C[0]->unk4;
    do {
        sp->unkC.w = *pk;
        pk++;
        switch (sp->unkC.b.mode & 0xFC) {
        case 0x24:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unkE);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unk10);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unk12);
            func_80063AC8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80063A88(sp->unk14 + ((Pk80063B24 *)pk)->unkC, &v0->unk8, v0->unkC);
            p = (Gt480063B24 *)sp->unk4;
            sp->unk4 += sizeof(Gt380063B24);
            gte_strgb(&p->unk4);
            func_80063AAC(&v1->unk8, v1->unkC);
            p->unk8 = v0->unk0;
            p->unk14 = v1->unk0;
            p->unk20 = v2->unk0;
            gte_strgb(&p->unk10);
            func_80063AAC(&v2->unk8, v2->unkC);
            p->unkC = ((Pk80063B24 *)pk)->unk0;
            p->unk18 = ((Pk80063B24 *)pk)->unk4;
            p->unk24 = ((Pk80063B24 *)pk)->unk8;
            p->tag.len = 9;
            p->unk4.c.code = (sp->unkC.b.mode & 2) | 0x34;
            z = (((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk24) + (s8)sp->unkC.b.unk0 * 4;
            p->tag.addr = sp->unk20[z];
            sp->unk20[z] = (sp->unk20[z] & 0xFF000000) | ((u32)p & 0xFFFFFF);
            gte_strgb(&p->unk1C);
            break;
        case 0x2C:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unk12);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unk14);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unk16);
            func_80063AC8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80063A88(sp->unk14 + ((Pk80063B24 *)pk)->unk10, &v0->unk8, v0->unkC);
        quad:
            p = (Gt480063B24 *)sp->unk4;
            v3 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unk18);
            sp->unk4 += sizeof(Gt480063B24);
            gte_strgb(&p->unk4);
            func_80063AAC(&v1->unk8, v1->unkC);
            p->unk8 = v0->unk0;
            p->unk14 = v1->unk0;
            p->unk20 = v2->unk0;
            p->unk2C = v3->unk0;
            gte_strgb(&p->unk10);
            func_80063AAC(&v2->unk8, v2->unkC);
            p->unkC = ((Pk80063B24 *)pk)->unk0;
            p->unk18 = ((Pk80063B24 *)pk)->unk4;
            p->unk24 = ((Pk80063B24 *)pk)->unk8;
            p->unk30 = ((Pk80063B24 *)pk)->unkC;
            gte_strgb(&p->unk1C);
            func_80063AAC(&v3->unk8, v3->unkC);
            p->tag.len = 0xC;
            p->unk4.c.code = (sp->unkC.b.mode & 2) | 0x3C;
            z = ((v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk28) + (s8)sp->unkC.b.unk0 * 4;
            p->tag.addr = sp->unk20[z];
            sp->unk20[z] = (sp->unk20[z] & 0xFF000000) | ((u32)p & 0xFFFFFF);
            gte_strgb(&p->unk28);
            break;
        case 0x6C:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unk12);
            func_80063A88(sp->unk14 + ((Pk80063B24 *)pk)->unk10, &v0->unk8, v0->unkC);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unk14);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80063B24 *)pk)->unk16);
            goto quad;
        }
        pk += sp->unkC.b.len;
    } while (--sp->unk1C != 0);
    D_8019D95C[0]->unk8 = sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80064088);

void func_800640DC(u16 arg0, s32 arg1, s32 arg2, u16 arg3, s32 arg4) {
    func_80064D58(arg2);
    if (arg3 == 0) {
        func_80064268(arg0, arg1, arg4);
        return;
    }
    func_800655BC(arg0, arg1, arg3, arg4);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80064158);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80064204);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80064228);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006424C);

void func_80064268(u16 arg0, s32 arg1, s32 arg2) {
    Spad80064268 *sp;
    u8 *vtx;
    Vtx800573FC *v0;
    Vtx800573FC *v1;
    Vtx800573FC *v2;
    Vtx800573FC *v3;
    u32 *pk;
    Prim80064268 p;
    s32 z;

    sp = (Spad80064268 *)0x1F800000;
    sp->unk28 = 0;
    sp->unk20 = D_80194734 + 0xF;
    sp->unk24 = D_80194734 + 3;
    sp->unk1C = D_8019D960.unk0 + arg1;
    sp->unk10 = (Part80063B24 *)(((u8 *)D_8019D960.unk8 + 0xC + arg0 * 0x20) - arg0 * 4);
    vtx = D_8019D960.unk670;
    if (sp->unk10->unk4 == 0) {
        return;
    }
    func_8006676C();
    gte_ldrgb(&sp->unkE0);
    if (arg2 != 0) {
        func_80064158(sp->unk10->unk4 + sp->unk10->unk6);
        sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    } else {
        func_80064158(sp->unk10->unk4);
        sp->unk18 = sp->unk10->unk14;
    }
    sp->unk14 = sp->unk10->unk8;
    pk = sp->unk10->unk10;
    sp->unk18 = sp->unk10->unk14;
    if (arg2 != 0) {
        sp->unk18 += sp->unk10->unkE & 0x1FF;
    }
    sp->unk4 = D_8019D95C[0]->unk8;
    sp->unk8 = D_8019D95C[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC.w = *pk;
        pk++;
        switch (sp->unkC.b.mode & 0xFC) {
        case 0x24: {
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unkE);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk10);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            func_80064204(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + ((Pk80057A3C *)pk)->unkC);
            gte_lddp(v0->unkC);
            gte_ncds();
            p.f3 = (Ft380064268 *)sp->unk4;
            sp->unk4 += sizeof(Ft380064268);
            p.f3->unk8 = v0->unk0;
            p.f3->unk10 = v1->unk0;
            p.f3->unk18 = v2->unk0;
            p.f3->unkC = ((Pk80057A3C *)pk)->unk0;
            p.f3->unk14 = ((Pk80057A3C *)pk)->unk4;
            p.f3->unk1C = ((Pk80057A3C *)pk)->unk8;
            p.f3->tag.len = 7;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.f3->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f3 & 0xFFFFFF);
                gte_strgb(&p.f3->unk4);
                p.f3->unk4.c.code = sp->unkC.b.mode & 0xFE;
            }
            break;
        }
        case 0x2C: {
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk14);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk16);
            func_80064204(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + ((Pk80057A3C *)pk)->unk10);
            gte_lddp(v0->unkC);
            gte_ncds();
            p.f4 = (Ft480064268 *)sp->unk4;
            v3 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk18);
            sp->unk4 += sizeof(Ft480064268);
            p.f4->unk8 = v0->unk0;
            p.f4->unk10 = v1->unk0;
            p.f4->unk18 = v2->unk0;
            p.f4->unk20 = v3->unk0;
            p.f4->unkC = ((Pk80057A3C *)pk)->unk0;
            p.f4->unk14 = ((Pk80057A3C *)pk)->unk4;
            p.f4->unk1C = ((Pk80057A3C *)pk)->unk8;
            p.f4->unk24 = ((Pk80057A3C *)pk)->unkC;
            p.f4->tag.len = 9;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.f4->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f4 & 0xFFFFFF);
                gte_strgb(&p.f4->unk4);
                p.f4->unk4.c.code = sp->unkC.b.mode & 0xFE;
            }
            break;
        }
        case 0x34: {
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unkE);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk16);
            func_80064204(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk14 + ((Pk80057A3C *)pk)->unkC, sp->unk14 + ((Pk80057A3C *)pk)->unk10, sp->unk14 + ((Pk80057A3C *)pk)->unk14);
            gte_lddp(v0->unkC);
            gte_ncdt();
            p.g3 = (Gt380063B24 *)sp->unk4;
            sp->unk4 += sizeof(Gt380063B24);
            p.g3->unk8 = v0->unk0;
            p.g3->unk14 = v1->unk0;
            p.g3->unk20 = v2->unk0;
            p.g3->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g3->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g3->unk24 = ((Pk80057A3C *)pk)->unk8;
            p.g3->tag.len = 9;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.g3->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.g3 & 0xFFFFFF);
                gte_strgb3(&p.g3->unk4, &p.g3->unk10, &p.g3->unk1C);
                p.g3->unk4.c.code = sp->unkC.b.mode & 0xFE;
            }
            break;
        }
        case 0x3C: {
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk16);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk1A);
            func_80064204(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv3(sp->unk14 + ((Pk80057A3C *)pk)->unk10, sp->unk14 + ((Pk80057A3C *)pk)->unk14, sp->unk14 + ((Pk80057A3C *)pk)->unk18);
            gte_lddp(v0->unkC);
            gte_ncdt();
            p.g4 = (Gt480063B24 *)sp->unk4;
            v3 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk1E);
            sp->unk4 += sizeof(Gt480063B24);
            p.g4->unk8 = v0->unk0;
            p.g4->unk14 = v1->unk0;
            p.g4->unk20 = v2->unk0;
            p.g4->unk2C = v3->unk0;
            gte_strgb3(&p.g4->unk4, &p.g4->unk10, &p.g4->unk1C);
            gte_ldv0(sp->unk14 + ((Pk80057A3C *)pk)->unk1C);
            gte_lddp(v0->unkC);
            gte_ncds();
            p.g4->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g4->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g4->unk24 = ((Pk80057A3C *)pk)->unk8;
            p.g4->unk30 = ((Pk80057A3C *)pk)->unkC;
            p.g4->tag.len = 0xC;
            p.g4->unk4.c.code = sp->unkC.b.mode & 0xFE;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.g4->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.g4 & 0xFFFFFF);
                gte_strgb(&p.g4->unk28);
            }
            break;
        }
        case 0xA4: {
            v0 = (Vtx800573FC *)((u8 *)vtx + ((PkF380057A3C *)pk)->unk10);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((PkF380057A3C *)pk)->unk12);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((PkF380057A3C *)pk)->unk14);
            p.f3 = (Ft380064268 *)sp->unk4;
            sp->unk4 += sizeof(Ft380064268);
            p.f3->unk8 = v0->unk0;
            p.f3->unk10 = v1->unk0;
            p.f3->unk18 = v2->unk0;
            p.f3->unk4.w = ((PkF380057A3C *)pk)->unkC;
            p.f3->unkC = ((PkF380057A3C *)pk)->unk0;
            p.f3->unk14 = ((PkF380057A3C *)pk)->unk4;
            p.f3->unk1C = ((PkF380057A3C *)pk)->unk8;
            p.f3->tag.len = 7;
            p.f3->unk4.c.code = sp->unkC.b.mode & 0x7F;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.f3->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f3 & 0xFFFFFF);
            }
            break;
        }
        case 0xAC: {
            v0 = (Vtx800573FC *)((u8 *)vtx + ((PkF480057A3C *)pk)->unk14);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((PkF480057A3C *)pk)->unk16);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((PkF480057A3C *)pk)->unk18);
            v3 = (Vtx800573FC *)((u8 *)vtx + ((PkF480057A3C *)pk)->unk1A);
            p.f4 = (Ft480064268 *)sp->unk4;
            sp->unk4 += sizeof(Ft480064268);
            p.f4->unk8 = v0->unk0;
            p.f4->unk10 = v1->unk0;
            p.f4->unk18 = v2->unk0;
            p.f4->unk20 = v3->unk0;
            p.f4->unk4.w = ((PkF480057A3C *)pk)->unk10;
            p.f4->unkC = ((PkF480057A3C *)pk)->unk0;
            p.f4->unk14 = ((PkF480057A3C *)pk)->unk4;
            p.f4->unk1C = ((PkF480057A3C *)pk)->unk8;
            p.f4->unk24 = ((PkF480057A3C *)pk)->unkC;
            p.f4->tag.len = 9;
            p.f4->unk4.c.code = sp->unkC.b.mode & 0x7F;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.f4->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f4 & 0xFFFFFF);
            }
            break;
        }
        }
        pk += sp->unkC.b.len;
    }
    D_8019D95C[0]->unk8 = sp->unk4;
}

void func_80064D58(u32 arg0) {
    Scr800658B8 *scr;
    s32 shift = 0;
    s32 v;
    Light800658B8 *d;
    Elem800658B8 *src;
    s32 i;

    scr = (Scr800658B8 *)0x1F800000;
    d = scr->unk5C;
    src = D_801A5DB4.unk0;
    i = D_801A5DB4.unk304;
    scr->unkDC = 0;
    for (i--; i != -1; i--) {
        if (arg0 & 1) {
            v = src->unkC;
            shift = D_80194734;
            d->unk0 = v << shift;
            d->unk2 = src->unkE << shift;
            d->unk4 = src->unk10 << shift;
            d->unk8 = src->unk14 << shift;
            d->unk10 = src->unk1C << shift;
            d->unkA = src->unk16 << shift;
            d->unk12 = src->unk1E << shift;
            d->unkC = src->unk18 << shift;
            d->unk14 = src->unk20 << shift;
            d->unk18 = src->unk24;
            d->unk1C = src->unk2C << shift;
            d++;
            if (++scr->unkDC >= 4) {
                return;
            }
        }
        arg0 >>= 1;
        src++;
    }
}

void func_80064E8C(Obj80055420 *arg0, Cnt800584F4 *arg1, s32 arg2, u32 arg3, u16 arg4, s32 arg5, s32 arg6) {
    Spad80064E8C *sp;
    Joint80055420 *p;
    s32 n;
    s32 i;
    s32 idx;
    s32 *src;
    s32 *dst;

    sp = (Spad80064E8C *)0x1F800000;
    p = arg0->unk20;
    n = arg1->unk5;
    func_80064D58(arg3);
    src = D_800AD190.r.w;
    dst = sp->unkEC.r.w;
    for (i = 5; i != 0; i--) {
        *dst++ = *src++;
    }
    sp->unkEC.t[0] = D_800AD190.t[0];
    sp->unkEC.t[1] = D_800AD190.t[1];
    sp->unkEC.t[2] = D_800AD190.t[2];
    for (n--; n != -1; p++, n--) {
        if (p->unk12 < 0) {
            continue;
        }
        gte_SetRotMatrix(&sp->unkEC);
        gte_SetTransMatrix(&sp->unkEC);
        gte_ldlv0(&p->unk28.unk14);
        gte_rtv0tr();
        gte_stlvnl(sp->unk10C.tr.unkC.t);
        gte_ldclmv(&p->unk28.unk0);
        gte_rtir();
        gte_stclmv(&sp->unk10C.rot.r.m[0][0]);
        gte_ldclmv(&p->unk28.unk2);
        gte_rtir();
        gte_stclmv(&sp->unk10C.rot.r.m[0][1]);
        gte_ldclmv(&p->unk28.unk4);
        gte_rtir();
        gte_stclmv(&sp->unk10C.rot.r.m[0][2]);
        gte_SetRotMatrix(&sp->unk10C.rot);
        gte_SetTransMatrix(&sp->unk10C.tr.unkC);
        idx = p->unk12 + arg6;
        D_8019D960.unk61C = ((Mdl800573FC *)((u8 *)D_8019D960.unk8->unkC + idx * 0x20 - idx * 4))->unk0;
        if (arg4 == 0) {
            func_80064268(idx, arg2, (1 << p->unk12) & arg5);
        } else {
            func_800655BC(idx, arg2, arg4, (1 << p->unk12) & arg5);
        }
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80065198);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800654E8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006550C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80065540);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80065564);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006559C);

void func_800655BC(u16 arg0, s32 arg1, u16 arg2, s32 arg3) {
    Spad80064268 *sp;
    u8 *vtx;
    Vtx800573FC *v0;
    Vtx800573FC *v1;
    Vtx800573FC *v2;
    Vtx800573FC *v3;
    u32 *pk;
    Prim80064268 p;
    s32 z;

    sp = (Spad80064268 *)0x1F800000;
    sp->unk28 = 0;
    sp->unk20 = D_80194734 + 0xF;
    sp->unk24 = D_80194734 + 3;
    sp->unk1C = D_8019D960.unk0 + arg1;
    sp->unk10 = (Part80063B24 *)(((u8 *)D_8019D960.unk8 + 0xC + arg0 * 0x20) - arg0 * 4);
    vtx = D_8019D960.unk670;
    if (sp->unk10->unk4 == 0) {
        return;
    }
    func_8006676C();
    func_80065198(sp, arg2, arg3);
    sp->unk14 = sp->unk10->unk8;
    pk = sp->unk10->unk10;
    if (arg3 != 0) {
        sp->unk18 = sp->unk10->unk14 + (sp->unk10->unkE & 0x1FF);
    } else {
        sp->unk18 = sp->unk10->unk14;
    }
    sp->unk4 = D_8019D95C[0]->unk8;
    sp->unk8 = D_8019D95C[0]->unk4;
    if (sp->unk8 < sp->unk4 + sp->unk18 * 4 + sp->unk18 * 16 + sp->unk18 * 32) {
        return;
    }
    while (sp->unk18-- != 0) {
        sp->unkC.w = *pk;
        pk++;
        switch (sp->unkC.b.mode & 0xFD) {
        case 0x25:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unkE);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk10);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            func_800654E8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + ((Pk80057A3C *)pk)->unkC);
            gte_ncs();
            p.g3 = (Gt380063B24 *)sp->unk4;
            sp->unk4 += sizeof(Gt380063B24);
            p.g3->unk8 = v0->unk0;
            p.g3->unk14 = v1->unk0;
            p.g3->unk20 = v2->unk0;
            func_8006559C(&sp->unkE4);
            func_8006550C(&sp->unkE4, &v0->unk8, v0->unkC);
            gte_strgb(&p.g3->unk4);
            func_8006550C(&sp->unkE4, &v1->unk8, v1->unkC);
            p.g3->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g3->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g3->unk24 = ((Pk80057A3C *)pk)->unk8;
            gte_strgb(&p.g3->unk10);
            func_8006550C(&sp->unkE4, &v2->unk8, v2->unkC);
            p.g3->tag.len = 9;
            p.g3->unk4.c.code = (sp->unkC.b.mode & 2) | 0x34;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.g3->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.g3 & 0xFFFFFF);
                gte_strgb(&p.g3->unk1C);
            }
            break;
        case 0x2D:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk14);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk16);
            func_800654E8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            gte_ldv0(sp->unk14 + ((Pk80057A3C *)pk)->unk10);
            gte_ncs();
            p.g4 = (Gt480063B24 *)sp->unk4;
            v3 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk18);
            sp->unk4 += sizeof(Gt480063B24);
            p.g4->unk8 = v0->unk0;
            p.g4->unk14 = v1->unk0;
            p.g4->unk20 = v2->unk0;
            p.g4->unk2C = v3->unk0;
            func_8006559C(&sp->unkE4);
            func_8006550C(&sp->unkE4, &v0->unk8, v0->unkC);
            gte_strgb(&p.g4->unk4);
            func_8006550C(&sp->unkE4, &v1->unk8, v1->unkC);
            gte_strgb(&p.g4->unk10);
            func_8006550C(&sp->unkE4, &v2->unk8, v2->unkC);
            p.g4->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g4->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g4->unk24 = ((Pk80057A3C *)pk)->unk8;
            p.g4->unk30 = ((Pk80057A3C *)pk)->unkC;
            gte_strgb(&p.g4->unk1C);
            func_8006550C(&sp->unkE4, &v3->unk8, v3->unkC);
            p.g4->tag.len = 0xC;
            p.g4->unk4.c.code = (sp->unkC.b.mode & 2) | 0x3C;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.g4->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.g4 & 0xFFFFFF);
                gte_strgb(&p.g4->unk28);
            }
            break;
        case 0x35:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unkE);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk16);
            func_800654E8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unkC, &v0->unk8, v0->unkC);
            p.g3 = (Gt380063B24 *)sp->unk4;
            sp->unk4 += sizeof(Gt380063B24);
            p.g3->unk8 = v0->unk0;
            p.g3->unk14 = v1->unk0;
            p.g3->unk20 = v2->unk0;
            gte_strgb(&p.g3->unk4);
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unk10, &v1->unk8, v1->unkC);
            gte_strgb(&p.g3->unk4);
            gte_strgb(&p.g3->unk10);
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unk14, &v2->unk8, v2->unkC);
            p.g3->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g3->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g3->unk24 = ((Pk80057A3C *)pk)->unk8;
            p.g3->tag.len = 9;
            p.g3->unk4.c.code = sp->unkC.b.mode & 0xFE;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.g3->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.g3 & 0xFFFFFF);
                gte_strgb(&p.g3->unk1C);
            }
            break;
        case 0x3D:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk16);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk1A);
            func_800654E8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unk10, &v0->unk8, v0->unkC);
            v3 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk1E);
            p.g4 = (Gt480063B24 *)sp->unk4;
            sp->unk4 += sizeof(Gt480063B24);
            gte_strgb(&p.g4->unk4);
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unk14, &v1->unk8, v1->unkC);
            p.g4->unk8 = v0->unk0;
            p.g4->unk14 = v1->unk0;
            p.g4->unk20 = v2->unk0;
            p.g4->unk2C = v3->unk0;
            gte_strgb(&p.g4->unk10);
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unk18, &v2->unk8, v2->unkC);
            gte_strgb(&p.g4->unk1C);
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unk1C, &v3->unk8, v3->unkC);
            p.g4->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g4->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g4->unk24 = ((Pk80057A3C *)pk)->unk8;
            p.g4->unk30 = ((Pk80057A3C *)pk)->unkC;
            p.g4->tag.len = 0xC;
            p.g4->unk4.c.code = sp->unkC.b.mode & 0xFE;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.g4->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.g4 & 0xFFFFFF);
                gte_strgb(&p.g4->unk28);
            }
            break;
        case 0x24:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unkE);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk10);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            func_800654E8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unkC, &sp->unkE0, v0->unkC);
            p.f3 = (Ft380064268 *)sp->unk4;
            sp->unk4 += sizeof(Ft380064268);
            p.f3->unk8 = v0->unk0;
            p.f3->unk10 = v1->unk0;
            p.f3->unk18 = v2->unk0;
            p.f3->unkC = ((Pk80057A3C *)pk)->unk0;
            p.f3->unk14 = ((Pk80057A3C *)pk)->unk4;
            p.f3->unk1C = ((Pk80057A3C *)pk)->unk8;
            p.f3->tag.len = 7;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.f3->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f3 & 0xFFFFFF);
                gte_strgb(&p.f3->unk4);
                p.f3->unk4.c.code = sp->unkC.b.mode;
            }
            break;
        case 0x2C:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk14);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk16);
            func_800654E8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unk10, &sp->unkE0, v0->unkC);
            p.f4 = (Ft480064268 *)sp->unk4;
            v3 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk18);
            sp->unk4 += sizeof(Ft480064268);
            p.f4->unk8 = v0->unk0;
            p.f4->unk10 = v1->unk0;
            p.f4->unk18 = v2->unk0;
            p.f4->unk20 = v3->unk0;
            p.f4->unkC = ((Pk80057A3C *)pk)->unk0;
            p.f4->unk14 = ((Pk80057A3C *)pk)->unk4;
            p.f4->unk1C = ((Pk80057A3C *)pk)->unk8;
            p.f4->unk24 = ((Pk80057A3C *)pk)->unkC;
            p.f4->tag.len = 9;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.f4->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f4 & 0xFFFFFF);
                gte_strgb(&p.f4->unk4);
                p.f4->unk4.c.code = sp->unkC.b.mode;
            }
            break;
        case 0x34:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unkE);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk16);
            func_800654E8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80065564(sp->unk14 + ((Pk80057A3C *)pk)->unkC, sp->unk14 + ((Pk80057A3C *)pk)->unk10, sp->unk14 + ((Pk80057A3C *)pk)->unk14, &sp->unkE0, v0->unkC);
            p.g3 = (Gt380063B24 *)sp->unk4;
            sp->unk4 += sizeof(Gt380063B24);
            p.g3->unk8 = v0->unk0;
            p.g3->unk14 = v1->unk0;
            p.g3->unk20 = v2->unk0;
            p.g3->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g3->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g3->unk24 = ((Pk80057A3C *)pk)->unk8;
            p.g3->tag.len = 9;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.g3->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.g3 & 0xFFFFFF);
                gte_strgb3(&p.g3->unk4, &p.g3->unk10, &p.g3->unk1C);
                p.g3->unk4.c.code = sp->unkC.b.mode;
            }
            break;
        case 0x3C:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk12);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk16);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk1A);
            func_800654E8(sp, v0->unk0, v1->unk0, v2->unk0);
            if (sp->unk0 <= 0) {
                break;
            }
            func_80065564(sp->unk14 + ((Pk80057A3C *)pk)->unk10, sp->unk14 + ((Pk80057A3C *)pk)->unk14, sp->unk14 + ((Pk80057A3C *)pk)->unk18, &sp->unkE0, v0->unkC);
            p.g4 = (Gt480063B24 *)sp->unk4;
            v3 = (Vtx800573FC *)((u8 *)vtx + ((Pk80057A3C *)pk)->unk1E);
            sp->unk4 += sizeof(Gt480063B24);
            p.g4->unk8 = v0->unk0;
            p.g4->unk14 = v1->unk0;
            p.g4->unk20 = v2->unk0;
            p.g4->unk2C = v3->unk0;
            gte_strgb3(&p.g4->unk4, &p.g4->unk10, &p.g4->unk1C);
            func_80065540(sp->unk14 + ((Pk80057A3C *)pk)->unk1C, &sp->unkE0, v0->unkC);
            p.g4->unkC = ((Pk80057A3C *)pk)->unk0;
            p.g4->unk18 = ((Pk80057A3C *)pk)->unk4;
            p.g4->unk24 = ((Pk80057A3C *)pk)->unk8;
            p.g4->unk30 = ((Pk80057A3C *)pk)->unkC;
            p.g4->tag.len = 0xC;
            p.g4->unk4.c.code = sp->unkC.b.mode;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.g4->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.g4 & 0xFFFFFF);
                gte_strgb(&p.g4->unk28);
            }
            break;
        case 0xA4:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((PkF380057A3C *)pk)->unk10);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((PkF380057A3C *)pk)->unk12);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((PkF380057A3C *)pk)->unk14);
            p.f3 = (Ft380064268 *)sp->unk4;
            sp->unk4 += sizeof(Ft380064268);
            p.f3->unk8 = v0->unk0;
            p.f3->unk10 = v1->unk0;
            p.f3->unk18 = v2->unk0;
            p.f3->unk4.w = ((PkF380057A3C *)pk)->unkC;
            p.f3->unkC = ((PkF380057A3C *)pk)->unk0;
            p.f3->unk14 = ((PkF380057A3C *)pk)->unk4;
            p.f3->unk1C = ((PkF380057A3C *)pk)->unk8;
            p.f3->tag.len = 7;
            p.f3->unk4.c.code = sp->unkC.b.mode & 0x7F;
            z = ((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> sp->unk20;
            if (sp->unk28 < z) {
                p.f3->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f3 & 0xFFFFFF);
            }
            break;
        case 0xAC:
            v0 = (Vtx800573FC *)((u8 *)vtx + ((PkF480057A3C *)pk)->unk14);
            v1 = (Vtx800573FC *)((u8 *)vtx + ((PkF480057A3C *)pk)->unk16);
            v2 = (Vtx800573FC *)((u8 *)vtx + ((PkF480057A3C *)pk)->unk18);
            v3 = (Vtx800573FC *)((u8 *)vtx + ((PkF480057A3C *)pk)->unk1A);
            p.f4 = (Ft480064268 *)sp->unk4;
            sp->unk4 += sizeof(Ft480064268);
            p.f4->unk8 = v0->unk0;
            p.f4->unk10 = v1->unk0;
            p.f4->unk18 = v2->unk0;
            p.f4->unk20 = v3->unk0;
            p.f4->unk4.w = ((PkF480057A3C *)pk)->unk10;
            p.f4->unkC = ((PkF480057A3C *)pk)->unk0;
            p.f4->unk14 = ((PkF480057A3C *)pk)->unk4;
            p.f4->unk1C = ((PkF480057A3C *)pk)->unk8;
            p.f4->unk24 = ((PkF480057A3C *)pk)->unkC;
            p.f4->tag.len = 9;
            p.f4->unk4.c.code = sp->unkC.b.mode & 0x7F;
            z = (v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> sp->unk24;
            if (sp->unk28 < z) {
                p.f4->tag.addr = sp->unk1C[z];
                sp->unk1C[z] = (sp->unk1C[z] & 0xFF000000) | ((u32)p.f4 & 0xFFFFFF);
            }
            break;
        }
        pk += sp->unkC.b.len;
    }
    D_8019D95C[0]->unk8 = sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80066744);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006676C);

s32 func_80066950(Elem8006DC20 *arg0, s32 arg1) {
    Sv800584F4 lo;
    Sv800584F4 hi;
    s32 lzc;
    Scr80066950 *sp;
    Sv800584F4 *v;
    Vtx80059D54 *c;
    s32 i;
    s32 d;
    s32 x;
    s32 e;

    sp = (Scr80066950 *)0x1F800000;
    sp->unk4 = 0;
    sp->unk0 = D_801A5DB4.unk304;
    if (sp->unk0 != 0) {
        sp->unkC = D_801A5DB4.unk0;
        sp->unk18 = *(Box80066950 *)&arg0->unk10.unk8;
        do {
            if ((sp->unkC->unk2A & 1) && (Elem8006DC20 *)sp->unkC->unk0 != arg0 && sp->unkC->unkA == 0
                && sp->unk18.unk0.unk0 < sp->unkC->unk4 + sp->unkC->unk2C
                && sp->unk18.unk8.unk0 > sp->unkC->unk4 - sp->unkC->unk2C
                && sp->unk18.unk0.unk2 < sp->unkC->unk6 + sp->unkC->unk2C
                && sp->unk18.unk8.unk2 > sp->unkC->unk6 - sp->unkC->unk2C
                && sp->unk18.unk0.unk4 < sp->unkC->unk8 + sp->unkC->unk2C
                && sp->unk18.unk8.unk4 > sp->unkC->unk8 - sp->unkC->unk2C) {
                if (sp->unk4 == 0) {
                    c = D_8019DFD0;
                    v = D_8019DF7C;
                    sp->unk84 = &D_8008C990[arg0->unk30_28 << 7];
                    sp->unk10 = *(Sv800584F4 *)&arg0->unk10;
                    i = arg1;
                    do {
                        c->unk8.w = *(s32 *)(sp->unk84 + v->unk6);
                        if (v->unk6 != 0) {
                            c->unk8.b[3] = 1;
                        }
                        c++;
                        v++;
                    } while (--i != 0);
                    func_80013AFC(sp->unk10.unk6 << 10, &sp->unk64);
                    SetRotMatrix(&sp->unk64);
                    sp->unk64.unk1C = 0;
                    sp->unk64.unk18 = 0;
                    sp->unk64.unk14 = 0;
                    SetTransMatrix(&sp->unk64);
                }
                sp->unk28.unk0 = (sp->unkC->unk4 - sp->unk10.unk0) << 2;
                sp->unk28.unk2 = (sp->unkC->unk6 - sp->unk10.unk2) << 2;
                sp->unk28.unk4 = (sp->unkC->unk8 - sp->unk10.unk4) << 2;
                gte_ldv0(&sp->unk28);
                gte_rtv0tr();
                gte_stlvnl(sp->unk30);
                v = D_8019DF7C;
                lo.unk0 = sp->unk30[0] - (sp->unkC->unk2C << 2);
                hi.unk0 = sp->unk30[0] + (sp->unkC->unk2C << 2);
                lo.unk2 = sp->unk30[1] - (sp->unkC->unk2C << 2);
                hi.unk2 = sp->unk30[1] + (sp->unkC->unk2C << 2);
                lo.unk4 = sp->unk30[2] - (sp->unkC->unk2C << 2);
                hi.unk4 = sp->unk30[2] + (sp->unkC->unk2C << 2);
                sp->unk40 = D_8019DFD0;
                sp->unk8 = arg1;
                do {
                    if (v->unk0 > lo.unk0 && v->unk0 < hi.unk0
                        && v->unk2 > lo.unk2 && v->unk2 < hi.unk2
                        && v->unk4 > lo.unk4 && v->unk4 < hi.unk4) {
                        sp->unk44[0] = v->unk0 - sp->unk30[0];
                        sp->unk44[1] = v->unk2 - sp->unk30[1];
                        sp->unk44[2] = v->unk4 - sp->unk30[2];
                        gte_ldlvl(sp->unk44);
                        gte_sqr0();
                        gte_stlvnl(sp->unk54);
                        d = sp->unk54[0] + sp->unk54[1] + sp->unk54[2];
                        gte_ldlzc(d);
                        gte_nop();
                        gte_stlzc(&lzc);
                        lzc &= ~1;
                        x = lzc - 24;
                        e = (31 - lzc) >> 1;
                        if (x <= 0) {
                            x = d >> (24 - lzc);
                        } else {
                            x = d << x;
                        }
                        d = D_80031564[x] << e;
                        d = (d >> 2) / sp->unkC->unk2C;
                        if (d > 0x1000) {
                            d = 0x1000;
                        }
                        gte_lddp(0x1000 - d);
                        gte_ldcv(&sp->unkC->unk24);
                        gte_gpf12();
                        gte_lddp(d);
                        gte_ldcv(&sp->unk40->unk8);
                        gte_gpl12();
                        gte_stcv(&sp->unk40->unk8);
                        sp->unk40->unk8.b[3] = 1;
                    }
                    v++;
                    sp->unk40++;
                } while (--sp->unk8 != 0);
                sp->unk4 = 1;
            }
            sp->unkC++;
        } while (--sp->unk0 != 0);
    }
    return sp->unk4;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80066F54);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006704C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80067080);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800672F4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80067324);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80067344);

void func_8006735C(u16 arg0) {
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;
    Ent80067EBC lists[4][0x100];
    Obj8006735C *d;
    Model80067EBC *model;
    Vtx80067EBC *v1;
    Vtx80067EBC *v0;
    Vtx80067EBC *v2;
    Vtx80067EBC *v3;
    u32 *p;
    u8 *vtx;
    u32 t;
    s32 n;
    s32 otz;
    Un80069A5C prim;

    d = (Obj8006735C *)&D_8019D968;
    model = (Model80067EBC *)((u32 *)d->unk0 + 3 + arg0 * 8 - arg0);
    scr->unk354 = model;
    if (model->unk14 == 0) {
        return;
    }
    scr->unk368 = model->unk14;
    scr->unk390.unk0 = scr->unk390.unk1 = scr->unk390.unk2 = 0x40;
    scr->unk380 = lists[0];
    scr->unk384 = lists[1];
    scr->unk388 = lists[2];
    scr->unk38C = lists[3];
    scr->unk378 = D_80194730 + 0xF;
    scr->unk37C = D_80194730 + 3;
    scr->unk36C = (Tag80069A5C *)&D_8019D960.unk0[0x78];
    vtx = d->unk668;
    func_80067080(model->unk4);
    scr->unk358 = scr->unk354->unk8;
    scr->unk35C = (u8 *)D_8019DF7C;
    p = scr->unk354->unk10;
    scr->unk4.ft3 = (Prim80069A5C *)D_8019D95C[0]->unk8;
    scr->unk8 = (s32)D_8019D95C[0]->unk4;
    do {
        scr->unk350.w = *p++;
        switch (scr->unk350.b.unk3 & 0xFC) {
        case 0x24:
            v0 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unkE);
            v1 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk10);
            v2 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk12);
            if (v0->unk6 & v1->unk6 & v2->unk6) {
                break;
            }
            t = v0->unk7 | v1->unk7 | v2->unk7;
            if (t == 0) {
            draw3:
                if ((v0->unk6 | v1->unk6 | v2->unk6) == 0x1F) {
                    break;
                }
                if (func_800672F4(v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
                if ((v0->unk8.unk3 | v1->unk8.unk3 | v2->unk8.unk3) == 0) {
                    gte_ldv0(scr->unk358 + ((Poly80067EBC *)p)->unkC);
                    gte_ldrgb(&scr->unk390);
                    gte_nccs();
                    prim.ft3 = scr->unk4.ft3;
                    scr->unk4.ft3 = prim.ft3 + 1;
                    prim.ft3->unk8 = v0->unk0;
                    prim.ft3->unk10 = v1->unk0;
                    prim.ft3->unk18 = v2->unk0;
                    prim.ft3->unkC = ((Poly80067EBC *)p)->unk0;
                    prim.ft3->unk14 = ((Poly80067EBC *)p)->unk4;
                    prim.ft3->unk1C = ((Poly80067EBC *)p)->unk8;
                    prim.ft3->unk0.unk0_24 = 7;
                    gte_strgb(&prim.ft3->unk4);
                    prim.ft3->unk4.unk0_24 = scr->unk350.b.unk3;
                    otz = (((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> scr->unk378) + (s8)scr->unk350.b.unk0 * 4;
                    prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                    scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                } else {
                    func_80067324(scr->unk358 + ((Poly80067EBC *)p)->unkC, &v0->unk8);
                    prim.gt3 = scr->unk4.gt3;
                    scr->unk4.gt3 = prim.gt3 + 1;
                    gte_strgb(&prim.gt3->unk4);
                    func_80067344(&v1->unk8);
                    prim.gt3->unk8 = v0->unk0;
                    prim.gt3->unk14 = v1->unk0;
                    prim.gt3->unk20 = v2->unk0;
                    gte_strgb(&prim.gt3->unk10);
                    func_80067344(&v2->unk8);
                    prim.gt3->unkC = ((Poly80067EBC *)p)->unk0;
                    prim.gt3->unk18 = ((Poly80067EBC *)p)->unk4;
                    prim.gt3->unk24 = ((Poly80067EBC *)p)->unk8;
                    prim.gt3->unk0.unk0_24 = 9;
                    prim.gt3->unk4.unk0_24 = (scr->unk350.b.unk3 & 2) | 0x34;
                    gte_strgb(&prim.gt3->unk1C);
                    otz = (((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> scr->unk378) + (s8)scr->unk350.b.unk0 * 4;
                    prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                    scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                }
                break;
            }
            if (t < 2) {
                n = scr->unk350.b.unk2 & 7;
                if (n == 0) {
                    goto draw3;
                }
                if (func_800672F4(v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
            } else {
                n = scr->unk350.b.unk2 >> 3;
                if (n == 0) {
                    goto draw3;
                }
            }
            if ((v0->unk8.unk3 | v1->unk8.unk3 | v2->unk8.unk3) == 0) {
                scr->unk384->unk0 = p;
                scr->unk350.b.unk2 = n;
                scr->unk384->unk4 = scr->unk350.w;
                scr->unk384++;
            } else {
                scr->unk38C->unk0 = p;
                scr->unk350.b.unk2 = n;
                scr->unk38C->unk4 = scr->unk350.w;
                scr->unk38C++;
            }
            break;
        case 0x2C:
            v0 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk12);
            v1 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk14);
            v2 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk16);
            v3 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk18);
            if (v0->unk6 & v1->unk6 & v2->unk6 & v3->unk6) {
                break;
            }
            t = v0->unk7 | v1->unk7 | v2->unk7 | v3->unk7;
            if (t == 0) {
            draw2C:
                if ((v0->unk6 | v1->unk6 | v2->unk6 | v3->unk6) == 0x1F) {
                    break;
                }
                if (func_800672F4(v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
                if ((v0->unk8.unk3 | v1->unk8.unk3 | v2->unk8.unk3 | v3->unk8.unk3) == 0) {
                    gte_ldv0(scr->unk358 + ((Poly80067EBC *)p)->unk10);
                    gte_ldrgb(&scr->unk390);
                    gte_nccs();
                    prim.ft4 = scr->unk4.ft4;
                    scr->unk4.ft4 = prim.ft4 + 1;
                    prim.ft4->unk8 = v0->unk0;
                    prim.ft4->unk10 = v1->unk0;
                    prim.ft4->unk18 = v2->unk0;
                    prim.ft4->unk20 = v3->unk0;
                    prim.ft4->unkC = ((Poly80067EBC *)p)->unk0;
                    prim.ft4->unk14 = ((Poly80067EBC *)p)->unk4;
                    prim.ft4->unk1C = ((Poly80067EBC *)p)->unk8;
                    prim.ft4->unk24 = ((Poly80067EBC *)p)->unkC;
                    prim.ft4->unk0.unk0_24 = 9;
                    gte_strgb(&prim.ft4->unk4);
                    prim.ft4->unk4.unk0_24 = scr->unk350.b.unk3;
                    otz = ((v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> scr->unk37C) + (s8)scr->unk350.b.unk0 * 4;
                    prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                    scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                    break;
                }
            gour4:
                func_80067324(scr->unk358 + ((Poly80067EBC *)p)->unk10, &v0->unk8);
                prim.gt4 = scr->unk4.gt4;
                scr->unk4.gt4 = prim.gt4 + 1;
                gte_strgb(&prim.gt4->unk4);
                func_80067344(&v1->unk8);
                prim.gt4->unk8 = v0->unk0;
                prim.gt4->unk14 = v1->unk0;
                prim.gt4->unk20 = v2->unk0;
                prim.gt4->unk2C = v3->unk0;
                gte_strgb(&prim.gt4->unk10);
                func_80067344(&v2->unk8);
                prim.gt4->unkC = ((Poly80067EBC *)p)->unk0;
                prim.gt4->unk18 = ((Poly80067EBC *)p)->unk4;
                prim.gt4->unk24 = ((Poly80067EBC *)p)->unk8;
                prim.gt4->unk30 = ((Poly80067EBC *)p)->unkC;
                gte_strgb(&prim.gt4->unk1C);
                func_80067344(&v3->unk8);
                prim.gt4->unk0.unk0_24 = 0xC;
                prim.gt4->unk4.unk0_24 = (scr->unk350.b.unk3 & 2) | 0x3C;
                gte_strgb(&prim.gt4->unk28);
                otz = ((v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> scr->unk37C) + (s8)scr->unk350.b.unk0 * 4;
                prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                break;
            }
            if (t < 2) {
                n = scr->unk350.b.unk2 & 7;
                if (n == 0) {
                    goto draw2C;
                }
                if (func_800672F4(v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
            } else {
                n = scr->unk350.b.unk2 >> 3;
                if (n == 0) {
                    goto draw2C;
                }
            }
            if ((v0->unk8.unk3 | v1->unk8.unk3 | v2->unk8.unk3 | v3->unk8.unk3) == 0) {
                goto list0;
            }
            goto list2;
        case 0x6C:
            v0 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk12);
            v1 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk14);
            v2 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk16);
            v3 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk18);
            if (v0->unk6 & v1->unk6 & v2->unk6 & v3->unk6) {
                break;
            }
            t = v0->unk7 | v1->unk7 | v2->unk7 | v3->unk7;
            if (t == 0) {
            draw6C:
                if ((v0->unk6 | v1->unk6 | v2->unk6 | v3->unk6) == 0x1F) {
                    break;
                }
                if ((v0->unk8.unk3 | v1->unk8.unk3 | v2->unk8.unk3 | v3->unk8.unk3) != 0) {
                    goto gour4;
                }
                gte_ldv0(scr->unk358 + ((Poly80067EBC *)p)->unk10);
                gte_ldrgb(&scr->unk390);
                gte_nccs();
                prim.ft4 = scr->unk4.ft4;
                scr->unk4.ft4 = prim.ft4 + 1;
                prim.ft4->unk8 = v0->unk0;
                prim.ft4->unk10 = v1->unk0;
                prim.ft4->unk18 = v2->unk0;
                prim.ft4->unk20 = v3->unk0;
                prim.ft4->unkC = ((Poly80067EBC *)p)->unk0;
                prim.ft4->unk14 = ((Poly80067EBC *)p)->unk4;
                prim.ft4->unk1C = ((Poly80067EBC *)p)->unk8;
                prim.ft4->unk24 = ((Poly80067EBC *)p)->unkC;
                prim.ft4->unk0.unk0_24 = 9;
                gte_strgb(&prim.ft4->unk4);
                prim.ft4->unk4.unk0_24 = scr->unk350.b.unk3 & 0xBF;
                otz = ((v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> scr->unk37C) + (s8)scr->unk350.b.unk0 * 4;
                prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                break;
            }
            if (t < 2) {
                n = scr->unk350.b.unk2 & 7;
            } else {
                n = scr->unk350.b.unk2 >> 3;
            }
            if (n == 0) {
                goto draw6C;
            }
            if ((v0->unk8.unk3 | v1->unk8.unk3 | v2->unk8.unk3 | v3->unk8.unk3) == 0) {
            list0:
                scr->unk380->unk0 = p;
                scr->unk350.b.unk2 = n;
                scr->unk380->unk4 = scr->unk350.w;
                scr->unk380++;
            } else {
            list2:
                scr->unk388->unk0 = p;
                scr->unk350.b.unk2 = n;
                scr->unk388->unk4 = scr->unk350.w;
                scr->unk388++;
            }
            break;
        }
        p += scr->unk350.b.unk1;
    } while (--scr->unk368 != 0);
    scr->unk378 -= 0xE;
    scr->unk384->unk0 = NULL;
    func_800693A4(lists[1]);
    scr->unk380->unk0 = NULL;
    func_80069C8C(lists[0]);
    scr->unk38C->unk0 = NULL;
    func_8006BA20(lists[3]);
    scr->unk388->unk0 = NULL;
    func_8006C560(lists[2]);
    D_8019D95C[0]->unk8 = (u8 *)scr->unk4.ft3;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80067EB0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80067EE4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80068158);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80068180);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800681A0);

void func_800681B8(u16 arg0, s32 arg1) {
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;
    Ent80067EBC lists[4][0x100];
    Obj800573FC *d;
    Model80067EBC *model;
    Vtx80067EBC *v1;
    Vtx80067EBC *v0;
    Vtx80067EBC *v2;
    Vtx80067EBC *v3;
    u32 *p;
    u8 *vtx;
    u32 t;
    s32 n;
    s32 otz;
    Un80069A5C prim;

    scr->unk390.unk0 = scr->unk390.unk1 = scr->unk390.unk2 = 0x40;
    scr->unk380 = lists[0];
    scr->unk384 = lists[1];
    scr->unk388 = lists[2];
    scr->unk38C = lists[3];
    d = &D_8019D960;
    scr->unk378 = D_80194730 + 0xF;
    scr->unk37C = D_80194730 + 3;
    scr->unk36C = (Tag80069A5C *)&d->unk0[0x78];
    model = (Model80067EBC *)((u32 *)D_8019D968 + 3 + arg0 * 8 - arg0);
    scr->unk354 = model;
    vtx = (u8 *)d->unk670;
    func_80067EE4(model->unk4);
    scr->unk358 = scr->unk354->unk8;
    scr->unk35C = (u8 *)D_8019DF7C;
    scr->unk374 = &D_8008C990[arg1 * 0x80];
    p = scr->unk354->unk10;
    scr->unk368 = scr->unk354->unk14;
    scr->unk4.ft3 = (Prim80069A5C *)D_8019D95C[0]->unk8;
    scr->unk8 = (s32)D_8019D95C[0]->unk4;
    while (scr->unk368-- != 0) {
        scr->unk350.w = *p++;
        switch (scr->unk350.b.unk3 & 0xFD) {
        case 0x24:
            v0 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unkE);
            v1 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk10);
            v2 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk12);
            if (v0->unk6 & v1->unk6 & v2->unk6) {
                break;
            }
            t = v0->unk7 | v1->unk7 | v2->unk7;
            if (t == 0) {
            draw24:
                if ((v0->unk6 | v1->unk6 | v2->unk6) == 0x1F) {
                    break;
                }
                if (func_80068158(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
                gte_ldv0(scr->unk358 + ((Poly80067EBC *)p)->unkC);
                gte_ldrgb(&scr->unk390);
                gte_nccs();
                prim.ft3 = scr->unk4.ft3;
                scr->unk4.ft3 = prim.ft3 + 1;
                prim.ft3->unk8 = v0->unk0;
                prim.ft3->unk10 = v1->unk0;
                prim.ft3->unk18 = v2->unk0;
                prim.ft3->unkC = ((Poly80067EBC *)p)->unk0;
                prim.ft3->unk14 = ((Poly80067EBC *)p)->unk4;
                prim.ft3->unk1C = ((Poly80067EBC *)p)->unk8;
                prim.ft3->unk0.unk0_24 = 7;
                gte_strgb(&prim.ft3->unk4);
                prim.ft3->unk4.unk0_24 = scr->unk350.b.unk3;
                otz = (((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> scr->unk378) + (s8)scr->unk350.b.unk0 * 4;
                prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                break;
            }
            if (t < 2) {
                n = scr->unk350.b.unk2 & 7;
                if (n == 0) {
                    goto draw24;
                }
                if (func_80068158(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
            } else {
                n = scr->unk350.b.unk2 >> 3;
                if (n == 0) {
                    goto draw24;
                }
            }
            scr->unk384->unk0 = p;
            scr->unk350.b.unk2 = n;
            scr->unk384->unk4 = scr->unk350.w;
            scr->unk384++;
            break;
        case 0x2C:
            v0 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk12);
            v1 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk14);
            v2 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk16);
            v3 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk18);
            if (v0->unk6 & v1->unk6 & v2->unk6 & v3->unk6) {
                break;
            }
            t = v0->unk7 | v1->unk7 | v2->unk7 | v3->unk7;
            if (t == 0) {
            draw2C:
                if ((v0->unk6 | v1->unk6 | v2->unk6 | v3->unk6) == 0x1F) {
                    break;
                }
                if (func_80068158(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
                gte_ldv0(scr->unk358 + ((Poly80067EBC *)p)->unk10);
                gte_ldrgb(&scr->unk390);
                gte_nccs();
                prim.ft4 = scr->unk4.ft4;
                scr->unk4.ft4 = prim.ft4 + 1;
                prim.ft4->unk8 = v0->unk0;
                prim.ft4->unk10 = v1->unk0;
                prim.ft4->unk18 = v2->unk0;
                prim.ft4->unk20 = v3->unk0;
                prim.ft4->unkC = ((Poly80067EBC *)p)->unk0;
                prim.ft4->unk14 = ((Poly80067EBC *)p)->unk4;
                prim.ft4->unk1C = ((Poly80067EBC *)p)->unk8;
                prim.ft4->unk24 = ((Poly80067EBC *)p)->unkC;
                prim.ft4->unk0.unk0_24 = 9;
                gte_strgb(&prim.ft4->unk4);
                prim.ft4->unk4.unk0_24 = scr->unk350.b.unk3;
                otz = ((v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> scr->unk37C) + (s8)scr->unk350.b.unk0 * 4;
                prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                break;
            }
            if (t < 2) {
                n = scr->unk350.b.unk2 & 7;
                if (n == 0) {
                    goto draw2C;
                }
                if (func_80068158(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
            } else {
                n = scr->unk350.b.unk2 >> 3;
                if (n == 0) {
                    goto draw2C;
                }
            }
            scr->unk380->unk0 = p;
            scr->unk350.b.unk2 = n;
            scr->unk380->unk4 = scr->unk350.w;
            scr->unk380++;
            break;
        case 0x25:
            v0 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unkE);
            v1 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk10);
            v2 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk12);
            if (v0->unk6 & v1->unk6 & v2->unk6) {
                break;
            }
            t = v0->unk7 | v1->unk7 | v2->unk7;
            if (t == 0) {
            draw25:
                if ((v0->unk6 | v1->unk6 | v2->unk6) == 0x1F) {
                    break;
                }
                if (func_80068158(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
                func_80068180(scr->unk358 + ((Poly80067EBC *)p)->unkC, scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unkE >> 1)))->unk6);
                prim.gt3 = scr->unk4.gt3;
                scr->unk4.gt3 = prim.gt3 + 1;
                gte_strgb(&prim.gt3->unk4);
                func_800681A0(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk10 >> 1)))->unk6);
                prim.gt3->unk8 = v0->unk0;
                prim.gt3->unk14 = v1->unk0;
                prim.gt3->unk20 = v2->unk0;
                gte_strgb(&prim.gt3->unk10);
                func_800681A0(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk12 >> 1)))->unk6);
                prim.gt3->unkC = ((Poly80067EBC *)p)->unk0;
                prim.gt3->unk18 = ((Poly80067EBC *)p)->unk4;
                prim.gt3->unk24 = ((Poly80067EBC *)p)->unk8;
                prim.gt3->unk0.unk0_24 = 9;
                prim.gt3->unk4.unk0_24 = (scr->unk350.b.unk3 & 2) | 0x34;
                gte_strgb(&prim.gt3->unk1C);
                otz = (((v0->unk4 + v1->unk4 + v2->unk4) * 0x1555) >> scr->unk378) + (s8)scr->unk350.b.unk0 * 4;
                prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                break;
            }
            if (t < 2) {
                n = scr->unk350.b.unk2 & 7;
                if (n == 0) {
                    goto draw25;
                }
                if (func_80068158(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
            } else {
                n = scr->unk350.b.unk2 >> 3;
                if (n == 0) {
                    goto draw25;
                }
            }
            scr->unk38C->unk0 = p;
            scr->unk350.b.unk2 = n;
            scr->unk38C->unk4 = scr->unk350.w;
            scr->unk38C++;
            break;
        case 0x2D:
            v0 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk12);
            v1 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk14);
            v2 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk16);
            v3 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk18);
            if (v0->unk6 & v1->unk6 & v2->unk6 & v3->unk6) {
                break;
            }
            t = v0->unk7 | v1->unk7 | v2->unk7 | v3->unk7;
            if (t == 0) {
            draw2D:
                if ((v0->unk6 | v1->unk6 | v2->unk6 | v3->unk6) == 0x1F) {
                    break;
                }
                if (func_80068158(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
                func_80068180(scr->unk358 + ((Poly80067EBC *)p)->unk10, scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk12 >> 1)))->unk6);
                prim.gt4 = scr->unk4.gt4;
                scr->unk4.gt4 = prim.gt4 + 1;
                gte_strgb(&prim.gt4->unk4);
                func_800681A0(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk14 >> 1)))->unk6);
                prim.gt4->unk8 = v0->unk0;
                prim.gt4->unk14 = v1->unk0;
                prim.gt4->unk20 = v2->unk0;
                prim.gt4->unk2C = v3->unk0;
                gte_strgb(&prim.gt4->unk10);
                func_800681A0(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk16 >> 1)))->unk6);
                prim.gt4->unkC = ((Poly80067EBC *)p)->unk0;
                prim.gt4->unk18 = ((Poly80067EBC *)p)->unk4;
                prim.gt4->unk24 = ((Poly80067EBC *)p)->unk8;
                prim.gt4->unk30 = ((Poly80067EBC *)p)->unkC;
                gte_strgb(&prim.gt4->unk1C);
                func_800681A0(scr->unk374 + ((Nrm80068D18 *)(scr->unk35C + (((Poly80067EBC *)p)->unk18 >> 1)))->unk6);
                prim.gt4->unk0.unk0_24 = 0xC;
                prim.gt4->unk4.unk0_24 = (scr->unk350.b.unk3 & 2) | 0x3C;
                gte_strgb(&prim.gt4->unk28);
                otz = ((v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> scr->unk37C) + (s8)scr->unk350.b.unk0 * 4;
                prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                break;
            }
            if (t < 2) {
                n = scr->unk350.b.unk2 & 7;
                if (n == 0) {
                    goto draw2D;
                }
                if (func_80068158(scr, v0->unk0, v1->unk0, v2->unk0) <= 0) {
                    break;
                }
            } else {
                n = scr->unk350.b.unk2 >> 3;
                if (n == 0) {
                    goto draw2D;
                }
            }
            scr->unk388->unk0 = p;
            scr->unk350.b.unk2 = n;
            scr->unk388->unk4 = scr->unk350.w;
            scr->unk388++;
            break;
        case 0x6C:
            v0 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk12);
            v1 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk14);
            v2 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk16);
            v3 = (Vtx80067EBC *)(vtx + ((Poly80067EBC *)p)->unk18);
            if (v0->unk6 & v1->unk6 & v2->unk6 & v3->unk6) {
                break;
            }
            t = v0->unk7 | v1->unk7 | v2->unk7 | v3->unk7;
            if (t == 0) {
            draw6C:
                if ((v0->unk6 | v1->unk6 | v2->unk6 | v3->unk6) == 0x1F) {
                    break;
                }
                gte_ldv0(scr->unk358 + ((Poly80067EBC *)p)->unk10);
                gte_ldrgb(&scr->unk390);
                gte_nccs();
                prim.ft4 = scr->unk4.ft4;
                scr->unk4.ft4 = prim.ft4 + 1;
                prim.ft4->unk8 = v0->unk0;
                prim.ft4->unk10 = v1->unk0;
                prim.ft4->unk18 = v2->unk0;
                prim.ft4->unk20 = v3->unk0;
                prim.ft4->unkC = ((Poly80067EBC *)p)->unk0;
                prim.ft4->unk14 = ((Poly80067EBC *)p)->unk4;
                prim.ft4->unk1C = ((Poly80067EBC *)p)->unk8;
                prim.ft4->unk24 = ((Poly80067EBC *)p)->unkC;
                prim.ft4->unk0.unk0_24 = 9;
                gte_strgb(&prim.ft4->unk4);
                prim.ft4->unk4.unk0_24 = scr->unk350.b.unk3 & 0xBF;
                otz = ((v0->unk4 + v1->unk4 + v2->unk4 + v3->unk4) >> scr->unk37C) + (s8)scr->unk350.b.unk0 * 4;
                prim.ft3->unk0.unk0_0 = scr->unk36C[otz].unk0_0;
                scr->unk36C[otz].unk0_0 = (u32)prim.ft3;
                break;
            }
            if (t < 2) {
                n = scr->unk350.b.unk2 & 7;
            } else {
                n = scr->unk350.b.unk2 >> 3;
            }
            if (n == 0) {
                goto draw6C;
            }
            scr->unk380->unk0 = p;
            scr->unk350.b.unk2 = n;
            scr->unk380->unk4 = scr->unk350.w;
            scr->unk380++;
            break;
        }
        p += scr->unk350.b.unk1;
    }
    scr->unk378 -= 0xE;
    scr->unk384->unk0 = NULL;
    func_800693A4(lists[1]);
    scr->unk380->unk0 = NULL;
    func_80069C8C(lists[0]);
    scr->unk38C->unk0 = NULL;
    func_8006A55C(lists[3]);
    scr->unk388->unk0 = NULL;
    func_8006B0D0(lists[2]);
    D_8019D95C[0]->unk8 = (u8 *)scr->unk4.ft3;
}

void func_80068EFC(Obj80069A5C *arg0, s32 arg1) {
    Prim80069A5C *prim;
    Obj80069A5C *child;
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;

    if ((arg0->unk48->unk14 | arg0->unk4C->unk14 | arg0->unk50->unk14) == 0) {
        return;
    }
    if (arg1 == 0) {
        if (arg0->unk48->unk14 < 0x28 || arg0->unk4C->unk14 < 0x28 || arg0->unk50->unk14 < 0x28) {
            return;
        }
        prim = scr->unk4.ft3;
        scr->unk4.ft3 = prim + 1;
        prim->unk8 = arg0->unk48->unk10;
        prim->unk10 = arg0->unk4C->unk10;
        prim->unk18 = arg0->unk50->unk10;
        prim->unkC = arg0->unk48->unk8.unk0 | scr->unk360;
        prim->unk14 = arg0->unk4C->unk8.unk0 | scr->unk364;
        prim->unk1C = arg0->unk50->unk8.unk0;
        prim->unk4 = scr->unk2C;
        prim->unk0.unk0_24 = 7;
        prim->unk4.unk0_24 = scr->unk390.unk3;
        prim->unk0.unk0_0 = scr->unk370[arg0->unk48->unk14 >> scr->unk378].unk0_0;
        scr->unk370[arg0->unk48->unk14 >> scr->unk378].unk0_0 = (u32)prim;
        return;
    }
    arg0->unk0[0].unk0 = (arg0->unk48->unk0 + arg0->unk4C->unk0) >> 1;
    arg0->unk0[0].unk2 = (arg0->unk48->unk2 + arg0->unk4C->unk2) >> 1;
    arg0->unk0[0].unk4 = (arg0->unk48->unk4 + arg0->unk4C->unk4) >> 1;
    gte_ldv0(&arg0->unk0[0]);
    gte_rtps();
    arg0->unk0[0].unk8.b.unk0 = (arg0->unk48->unk8.b.unk0 + arg0->unk4C->unk8.b.unk0) >> 1;
    arg0->unk0[0].unk8.b.unk1 = (arg0->unk48->unk8.b.unk1 + arg0->unk4C->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[0].unk10);
    gte_stszotz(&arg0->unk0[0].unk14);
    arg0->unk0[1].unk0 = (arg0->unk4C->unk0 + arg0->unk50->unk0) >> 1;
    arg0->unk0[1].unk2 = (arg0->unk4C->unk2 + arg0->unk50->unk2) >> 1;
    arg0->unk0[1].unk4 = (arg0->unk4C->unk4 + arg0->unk50->unk4) >> 1;
    gte_ldv0(&arg0->unk0[1]);
    gte_rtps();
    arg0->unk0[1].unk8.b.unk0 = (arg0->unk4C->unk8.b.unk0 + arg0->unk50->unk8.b.unk0) >> 1;
    arg0->unk0[1].unk8.b.unk1 = (arg0->unk4C->unk8.b.unk1 + arg0->unk50->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[1].unk10);
    gte_stszotz(&arg0->unk0[1].unk14);
    arg0->unk0[2].unk0 = (arg0->unk50->unk0 + arg0->unk48->unk0) >> 1;
    arg0->unk0[2].unk2 = (arg0->unk50->unk2 + arg0->unk48->unk2) >> 1;
    arg0->unk0[2].unk4 = (arg0->unk50->unk4 + arg0->unk48->unk4) >> 1;
    gte_ldv0(&arg0->unk0[2]);
    gte_rtps();
    arg0->unk0[2].unk8.b.unk0 = (arg0->unk50->unk8.b.unk0 + arg0->unk48->unk8.b.unk0) >> 1;
    arg0->unk0[2].unk8.b.unk1 = (arg0->unk50->unk8.b.unk1 + arg0->unk48->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[2].unk10);
    gte_stszotz(&arg0->unk0[2].unk14);
    arg1--;
    child = arg0 + 1;
    child->unk48 = &arg0->unk0[0];
    child->unk4C = &arg0->unk0[2];
    child->unk50 = arg0->unk48;
    func_80068EFC(child, arg1);
    child->unk4C = arg0->unk4C;
    child->unk50 = &arg0->unk0[1];
    func_80068EFC(child, arg1);
    child->unk48 = arg0->unk50;
    child->unk4C = &arg0->unk0[2];
    func_80068EFC(child, arg1);
    child->unk48 = &arg0->unk0[2];
    child->unk4C = &arg0->unk0[0];
    func_80068EFC(child, arg1);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800693A4);

void func_800695DC(Obj8006A13C *arg0, s32 arg1) {
    Prim8006A13C *prim;
    Obj8006A13C *child;
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;

    if ((arg0->unk78->unk14 | arg0->unk7C->unk14 | arg0->unk80->unk14 | arg0->unk84->unk14) == 0) {
        return;
    }
    if (arg1 == 0) {
        if (arg0->unk78->unk14 < 0x28 || arg0->unk7C->unk14 < 0x28 || arg0->unk80->unk14 < 0x28
            || arg0->unk84->unk14 < 0x28) {
            return;
        }
        prim = scr->unk4.ft4;
        scr->unk4.ft4 = prim + 1;
        prim->unk8 = arg0->unk78->unk10;
        prim->unk10 = arg0->unk7C->unk10;
        prim->unk18 = arg0->unk80->unk10;
        prim->unk20 = arg0->unk84->unk10;
        prim->unkC = arg0->unk78->unk8.unk0 | scr->unk360;
        prim->unk14 = arg0->unk7C->unk8.unk0 | scr->unk364;
        prim->unk1C = arg0->unk80->unk8.unk0;
        prim->unk24 = arg0->unk84->unk8.unk0;
        prim->unk4 = scr->unk2C;
        prim->unk0.unk0_24 = 9;
        prim->unk4.unk0_24 = scr->unk390.unk3;
        prim->unk0.unk0_0 = scr->unk370[(arg0->unk78->unk14 + arg0->unk7C->unk14 + arg0->unk80->unk14 + arg0->unk84->unk14) >> scr->unk37C].unk0_0;
        scr->unk370[(arg0->unk78->unk14 + arg0->unk7C->unk14 + arg0->unk80->unk14 + arg0->unk84->unk14) >> scr->unk37C].unk0_0 = (u32)prim;
        return;
    }
    arg0->unk0[0].unk0 = (arg0->unk78->unk0 + arg0->unk7C->unk0) >> 1;
    arg0->unk0[0].unk2 = (arg0->unk78->unk2 + arg0->unk7C->unk2) >> 1;
    arg0->unk0[0].unk4 = (arg0->unk78->unk4 + arg0->unk7C->unk4) >> 1;
    gte_ldv0(&arg0->unk0[0]);
    gte_rtps();
    arg0->unk0[0].unk8.b.unk0 = (arg0->unk78->unk8.b.unk0 + arg0->unk7C->unk8.b.unk0) >> 1;
    arg0->unk0[0].unk8.b.unk1 = (arg0->unk78->unk8.b.unk1 + arg0->unk7C->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[0].unk10);
    gte_stszotz(&arg0->unk0[0].unk14);
    arg0->unk0[1].unk0 = (arg0->unk78->unk0 + arg0->unk80->unk0) >> 1;
    arg0->unk0[1].unk2 = (arg0->unk78->unk2 + arg0->unk80->unk2) >> 1;
    arg0->unk0[1].unk4 = (arg0->unk78->unk4 + arg0->unk80->unk4) >> 1;
    gte_ldv0(&arg0->unk0[1]);
    gte_rtps();
    arg0->unk0[1].unk8.b.unk0 = (arg0->unk78->unk8.b.unk0 + arg0->unk80->unk8.b.unk0) >> 1;
    arg0->unk0[1].unk8.b.unk1 = (arg0->unk78->unk8.b.unk1 + arg0->unk80->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[1].unk10);
    gte_stszotz(&arg0->unk0[1].unk14);
    arg0->unk0[2].unk0 = (arg0->unk84->unk0 + arg0->unk7C->unk0) >> 1;
    arg0->unk0[2].unk2 = (arg0->unk84->unk2 + arg0->unk7C->unk2) >> 1;
    arg0->unk0[2].unk4 = (arg0->unk84->unk4 + arg0->unk7C->unk4) >> 1;
    gte_ldv0(&arg0->unk0[2]);
    gte_rtps();
    arg0->unk0[2].unk8.b.unk0 = (arg0->unk84->unk8.b.unk0 + arg0->unk7C->unk8.b.unk0) >> 1;
    arg0->unk0[2].unk8.b.unk1 = (arg0->unk84->unk8.b.unk1 + arg0->unk7C->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[2].unk10);
    gte_stszotz(&arg0->unk0[2].unk14);
    arg0->unk0[3].unk0 = (arg0->unk84->unk0 + arg0->unk80->unk0) >> 1;
    arg0->unk0[3].unk2 = (arg0->unk84->unk2 + arg0->unk80->unk2) >> 1;
    arg0->unk0[3].unk4 = (arg0->unk84->unk4 + arg0->unk80->unk4) >> 1;
    gte_ldv0(&arg0->unk0[3]);
    gte_rtps();
    arg0->unk0[3].unk8.b.unk0 = (arg0->unk84->unk8.b.unk0 + arg0->unk80->unk8.b.unk0) >> 1;
    arg0->unk0[3].unk8.b.unk1 = (arg0->unk84->unk8.b.unk1 + arg0->unk80->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[3].unk10);
    gte_stszotz(&arg0->unk0[3].unk14);
    arg0->unk0[4].unk0 = (arg0->unk0[0].unk0 + arg0->unk0[3].unk0) >> 1;
    arg0->unk0[4].unk2 = (arg0->unk0[0].unk2 + arg0->unk0[3].unk2) >> 1;
    arg0->unk0[4].unk4 = (arg0->unk0[0].unk4 + arg0->unk0[3].unk4) >> 1;
    gte_ldv0(&arg0->unk0[4]);
    gte_rtps();
    arg0->unk0[4].unk8.b.unk0 = (arg0->unk0[0].unk8.b.unk0 + arg0->unk0[3].unk8.b.unk0) >> 1;
    arg0->unk0[4].unk8.b.unk1 = (arg0->unk0[0].unk8.b.unk1 + arg0->unk0[3].unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[4].unk10);
    gte_stszotz(&arg0->unk0[4].unk14);
    arg1--;
    child = arg0 + 1;
    child->unk78 = &arg0->unk0[0];
    child->unk7C = &arg0->unk0[4];
    child->unk80 = arg0->unk78;
    child->unk84 = &arg0->unk0[1];
    func_800695DC(child, arg1);
    child->unk7C = arg0->unk7C;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[2];
    func_800695DC(child, arg1);
    child->unk78 = &arg0->unk0[3];
    child->unk7C = &arg0->unk0[4];
    child->unk80 = arg0->unk84;
    func_800695DC(child, arg1);
    child->unk7C = arg0->unk80;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[1];
    func_800695DC(child, arg1);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80069C8C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80069F30);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80069F50);

void func_80069F68(Obj80069A5C *arg0, s32 arg1) {
    Prim8006AAC8 *prim;
    Obj80069A5C *child;
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;

    if ((arg0->unk48->unk14 | arg0->unk4C->unk14 | arg0->unk50->unk14) == 0) {
        return;
    }
    if (arg1 == 0) {
        if (arg0->unk48->unk14 < 0x28 || arg0->unk4C->unk14 < 0x28 || arg0->unk50->unk14 < 0x28) {
            return;
        }
        prim = scr->unk4.gt3;
        scr->unk4.gt3 = prim + 1;
        prim->unk8 = arg0->unk48->unk10;
        prim->unk14 = arg0->unk4C->unk10;
        prim->unk20 = arg0->unk50->unk10;
        prim->unkC = arg0->unk48->unk8.unk0 | scr->unk360;
        prim->unk18 = arg0->unk4C->unk8.unk0 | scr->unk364;
        prim->unk24 = arg0->unk50->unk8.unk0;
        prim->unk4 = arg0->unk48->unkC.unk0;
        prim->unk10 = arg0->unk4C->unkC.unk0;
        prim->unk1C = arg0->unk50->unkC.unk0;
        prim->unk0.unk0_24 = 9;
        prim->unk4.unk0_24 = scr->unk2C.unk0_24;
        prim->unk0.unk0_0 = scr->unk370[arg0->unk48->unk14 >> scr->unk378].unk0_0;
        scr->unk370[arg0->unk48->unk14 >> scr->unk378].unk0_0 = (u32)prim;
        return;
    }
    arg0->unk0[0].unk0 = (arg0->unk48->unk0 + arg0->unk4C->unk0) >> 1;
    arg0->unk0[0].unk2 = (arg0->unk48->unk2 + arg0->unk4C->unk2) >> 1;
    arg0->unk0[0].unk4 = (arg0->unk48->unk4 + arg0->unk4C->unk4) >> 1;
    gte_ldv0(&arg0->unk0[0]);
    gte_rtps();
    arg0->unk0[0].unkC.b.unk0 = (arg0->unk48->unkC.b.unk0 + arg0->unk4C->unkC.b.unk0) >> 1;
    arg0->unk0[0].unkC.b.unk1 = (arg0->unk48->unkC.b.unk1 + arg0->unk4C->unkC.b.unk1) >> 1;
    arg0->unk0[0].unkC.b.unk2 = (arg0->unk48->unkC.b.unk2 + arg0->unk4C->unkC.b.unk2) >> 1;
    arg0->unk0[0].unk8.b.unk0 = (arg0->unk48->unk8.b.unk0 + arg0->unk4C->unk8.b.unk0) >> 1;
    arg0->unk0[0].unk8.b.unk1 = (arg0->unk48->unk8.b.unk1 + arg0->unk4C->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[0].unk10);
    gte_stszotz(&arg0->unk0[0].unk14);
    arg0->unk0[1].unk0 = (arg0->unk4C->unk0 + arg0->unk50->unk0) >> 1;
    arg0->unk0[1].unk2 = (arg0->unk4C->unk2 + arg0->unk50->unk2) >> 1;
    arg0->unk0[1].unk4 = (arg0->unk4C->unk4 + arg0->unk50->unk4) >> 1;
    gte_ldv0(&arg0->unk0[1]);
    gte_rtps();
    arg0->unk0[1].unkC.b.unk0 = (arg0->unk4C->unkC.b.unk0 + arg0->unk50->unkC.b.unk0) >> 1;
    arg0->unk0[1].unkC.b.unk1 = (arg0->unk4C->unkC.b.unk1 + arg0->unk50->unkC.b.unk1) >> 1;
    arg0->unk0[1].unkC.b.unk2 = (arg0->unk4C->unkC.b.unk2 + arg0->unk50->unkC.b.unk2) >> 1;
    arg0->unk0[1].unk8.b.unk0 = (arg0->unk4C->unk8.b.unk0 + arg0->unk50->unk8.b.unk0) >> 1;
    arg0->unk0[1].unk8.b.unk1 = (arg0->unk4C->unk8.b.unk1 + arg0->unk50->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[1].unk10);
    gte_stszotz(&arg0->unk0[1].unk14);
    arg0->unk0[2].unk0 = (arg0->unk50->unk0 + arg0->unk48->unk0) >> 1;
    arg0->unk0[2].unk2 = (arg0->unk50->unk2 + arg0->unk48->unk2) >> 1;
    arg0->unk0[2].unk4 = (arg0->unk50->unk4 + arg0->unk48->unk4) >> 1;
    gte_ldv0(&arg0->unk0[2]);
    gte_rtps();
    arg0->unk0[2].unkC.b.unk0 = (arg0->unk50->unkC.b.unk0 + arg0->unk48->unkC.b.unk0) >> 1;
    arg0->unk0[2].unkC.b.unk1 = (arg0->unk50->unkC.b.unk1 + arg0->unk48->unkC.b.unk1) >> 1;
    arg0->unk0[2].unkC.b.unk2 = (arg0->unk50->unkC.b.unk2 + arg0->unk48->unkC.b.unk2) >> 1;
    arg0->unk0[2].unk8.b.unk0 = (arg0->unk50->unk8.b.unk0 + arg0->unk48->unk8.b.unk0) >> 1;
    arg0->unk0[2].unk8.b.unk1 = (arg0->unk50->unk8.b.unk1 + arg0->unk48->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[2].unk10);
    gte_stszotz(&arg0->unk0[2].unk14);
    arg1--;
    child = arg0 + 1;
    child->unk48 = &arg0->unk0[0];
    child->unk4C = &arg0->unk0[2];
    child->unk50 = arg0->unk48;
    func_80069F68(child, arg1);
    child->unk4C = arg0->unk4C;
    child->unk50 = &arg0->unk0[1];
    func_80069F68(child, arg1);
    child->unk48 = arg0->unk50;
    child->unk4C = &arg0->unk0[2];
    func_80069F68(child, arg1);
    child->unk48 = &arg0->unk0[2];
    child->unk4C = &arg0->unk0[0];
    func_80069F68(child, arg1);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006A55C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006A7EC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006A80C);

void func_8006A824(Obj8006A13C *arg0, s32 arg1) {
    Prim8006B384 *prim;
    Obj8006A13C *child;
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;

    if ((arg0->unk78->unk14 | arg0->unk7C->unk14 | arg0->unk80->unk14 | arg0->unk84->unk14) == 0) {
        return;
    }
    if (arg1 == 0) {
        if (arg0->unk78->unk14 < 0x28 || arg0->unk7C->unk14 < 0x28 || arg0->unk80->unk14 < 0x28
            || arg0->unk84->unk14 < 0x28) {
            return;
        }
        prim = scr->unk4.gt4;
        scr->unk4.gt4 = prim + 1;
        prim->unk8 = arg0->unk78->unk10;
        prim->unk14 = arg0->unk7C->unk10;
        prim->unk20 = arg0->unk80->unk10;
        prim->unk2C = arg0->unk84->unk10;
        prim->unkC = arg0->unk78->unk8.unk0 | scr->unk360;
        prim->unk18 = arg0->unk7C->unk8.unk0 | scr->unk364;
        prim->unk24 = arg0->unk80->unk8.unk0;
        prim->unk30 = arg0->unk84->unk8.unk0;
        prim->unk4 = arg0->unk78->unkC.unk0;
        prim->unk10 = arg0->unk7C->unkC.unk0;
        prim->unk1C = arg0->unk80->unkC.unk0;
        prim->unk28 = arg0->unk84->unkC.unk0;
        prim->unk0.unk0_24 = 0xC;
        prim->unk4.unk0_24 = scr->unk2C.unk0_24;
        prim->unk0.unk0_0 = scr->unk370[(arg0->unk78->unk14 + arg0->unk7C->unk14 + arg0->unk80->unk14 + arg0->unk84->unk14) >> scr->unk37C].unk0_0;
        scr->unk370[(arg0->unk78->unk14 + arg0->unk7C->unk14 + arg0->unk80->unk14 + arg0->unk84->unk14) >> scr->unk37C].unk0_0 = (u32)prim;
        return;
    }
    arg0->unk0[0].unk0 = (arg0->unk78->unk0 + arg0->unk7C->unk0) >> 1;
    arg0->unk0[0].unk2 = (arg0->unk78->unk2 + arg0->unk7C->unk2) >> 1;
    arg0->unk0[0].unk4 = (arg0->unk78->unk4 + arg0->unk7C->unk4) >> 1;
    gte_ldv0(&arg0->unk0[0]);
    gte_rtps();
    arg0->unk0[0].unkC.b.unk0 = (arg0->unk78->unkC.b.unk0 + arg0->unk7C->unkC.b.unk0) >> 1;
    arg0->unk0[0].unkC.b.unk1 = (arg0->unk78->unkC.b.unk1 + arg0->unk7C->unkC.b.unk1) >> 1;
    arg0->unk0[0].unkC.b.unk2 = (arg0->unk78->unkC.b.unk2 + arg0->unk7C->unkC.b.unk2) >> 1;
    arg0->unk0[0].unk8.b.unk0 = (arg0->unk78->unk8.b.unk0 + arg0->unk7C->unk8.b.unk0) >> 1;
    arg0->unk0[0].unk8.b.unk1 = (arg0->unk78->unk8.b.unk1 + arg0->unk7C->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[0].unk10);
    gte_stszotz(&arg0->unk0[0].unk14);
    arg0->unk0[1].unk0 = (arg0->unk78->unk0 + arg0->unk80->unk0) >> 1;
    arg0->unk0[1].unk2 = (arg0->unk78->unk2 + arg0->unk80->unk2) >> 1;
    arg0->unk0[1].unk4 = (arg0->unk78->unk4 + arg0->unk80->unk4) >> 1;
    gte_ldv0(&arg0->unk0[1]);
    gte_rtps();
    arg0->unk0[1].unkC.b.unk0 = (arg0->unk78->unkC.b.unk0 + arg0->unk80->unkC.b.unk0) >> 1;
    arg0->unk0[1].unkC.b.unk1 = (arg0->unk78->unkC.b.unk1 + arg0->unk80->unkC.b.unk1) >> 1;
    arg0->unk0[1].unkC.b.unk2 = (arg0->unk78->unkC.b.unk2 + arg0->unk80->unkC.b.unk2) >> 1;
    arg0->unk0[1].unk8.b.unk0 = (arg0->unk78->unk8.b.unk0 + arg0->unk80->unk8.b.unk0) >> 1;
    arg0->unk0[1].unk8.b.unk1 = (arg0->unk78->unk8.b.unk1 + arg0->unk80->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[1].unk10);
    gte_stszotz(&arg0->unk0[1].unk14);
    arg0->unk0[2].unk0 = (arg0->unk84->unk0 + arg0->unk7C->unk0) >> 1;
    arg0->unk0[2].unk2 = (arg0->unk84->unk2 + arg0->unk7C->unk2) >> 1;
    arg0->unk0[2].unk4 = (arg0->unk84->unk4 + arg0->unk7C->unk4) >> 1;
    gte_ldv0(&arg0->unk0[2]);
    gte_rtps();
    arg0->unk0[2].unkC.b.unk0 = (arg0->unk84->unkC.b.unk0 + arg0->unk7C->unkC.b.unk0) >> 1;
    arg0->unk0[2].unkC.b.unk1 = (arg0->unk84->unkC.b.unk1 + arg0->unk7C->unkC.b.unk1) >> 1;
    arg0->unk0[2].unkC.b.unk2 = (arg0->unk84->unkC.b.unk2 + arg0->unk7C->unkC.b.unk2) >> 1;
    arg0->unk0[2].unk8.b.unk0 = (arg0->unk84->unk8.b.unk0 + arg0->unk7C->unk8.b.unk0) >> 1;
    arg0->unk0[2].unk8.b.unk1 = (arg0->unk84->unk8.b.unk1 + arg0->unk7C->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[2].unk10);
    gte_stszotz(&arg0->unk0[2].unk14);
    arg0->unk0[3].unk0 = (arg0->unk84->unk0 + arg0->unk80->unk0) >> 1;
    arg0->unk0[3].unk2 = (arg0->unk84->unk2 + arg0->unk80->unk2) >> 1;
    arg0->unk0[3].unk4 = (arg0->unk84->unk4 + arg0->unk80->unk4) >> 1;
    gte_ldv0(&arg0->unk0[3]);
    gte_rtps();
    arg0->unk0[3].unkC.b.unk0 = (arg0->unk84->unkC.b.unk0 + arg0->unk80->unkC.b.unk0) >> 1;
    arg0->unk0[3].unkC.b.unk1 = (arg0->unk84->unkC.b.unk1 + arg0->unk80->unkC.b.unk1) >> 1;
    arg0->unk0[3].unkC.b.unk2 = (arg0->unk84->unkC.b.unk2 + arg0->unk80->unkC.b.unk2) >> 1;
    arg0->unk0[3].unk8.b.unk0 = (arg0->unk84->unk8.b.unk0 + arg0->unk80->unk8.b.unk0) >> 1;
    arg0->unk0[3].unk8.b.unk1 = (arg0->unk84->unk8.b.unk1 + arg0->unk80->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[3].unk10);
    gte_stszotz(&arg0->unk0[3].unk14);
    arg0->unk0[4].unk0 = (arg0->unk0[0].unk0 + arg0->unk0[3].unk0) >> 1;
    arg0->unk0[4].unk2 = (arg0->unk0[0].unk2 + arg0->unk0[3].unk2) >> 1;
    arg0->unk0[4].unk4 = (arg0->unk0[0].unk4 + arg0->unk0[3].unk4) >> 1;
    gte_ldv0(&arg0->unk0[4]);
    gte_rtps();
    arg0->unk0[4].unkC.b.unk0 = (arg0->unk0[0].unkC.b.unk0 + arg0->unk0[3].unkC.b.unk0) >> 1;
    arg0->unk0[4].unkC.b.unk1 = (arg0->unk0[0].unkC.b.unk1 + arg0->unk0[3].unkC.b.unk1) >> 1;
    arg0->unk0[4].unkC.b.unk2 = (arg0->unk0[0].unkC.b.unk2 + arg0->unk0[3].unkC.b.unk2) >> 1;
    arg0->unk0[4].unk8.b.unk0 = (arg0->unk0[0].unk8.b.unk0 + arg0->unk0[3].unk8.b.unk0) >> 1;
    arg0->unk0[4].unk8.b.unk1 = (arg0->unk0[0].unk8.b.unk1 + arg0->unk0[3].unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[4].unk10);
    gte_stszotz(&arg0->unk0[4].unk14);
    arg1--;
    child = arg0 + 1;
    child->unk78 = &arg0->unk0[0];
    child->unk7C = &arg0->unk0[4];
    child->unk80 = arg0->unk78;
    child->unk84 = &arg0->unk0[1];
    func_8006A824(child, arg1);
    child->unk7C = arg0->unk7C;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[2];
    func_8006A824(child, arg1);
    child->unk78 = &arg0->unk0[3];
    child->unk7C = &arg0->unk0[4];
    child->unk80 = arg0->unk84;
    func_8006A824(child, arg1);
    child->unk7C = arg0->unk80;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[1];
    func_8006A824(child, arg1);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006B0D0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006B3F4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006B414);

void func_8006B42C(Obj80069A5C *arg0, s32 arg1) {
    Prim8006AAC8 *prim;
    Obj80069A5C *child;
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;

    if ((arg0->unk48->unk14 | arg0->unk4C->unk14 | arg0->unk50->unk14) == 0) {
        return;
    }
    if (arg1 == 0) {
        if (arg0->unk48->unk14 < 0x28 || arg0->unk4C->unk14 < 0x28 || arg0->unk50->unk14 < 0x28) {
            return;
        }
        prim = scr->unk4.gt3;
        scr->unk4.gt3 = prim + 1;
        prim->unk8 = arg0->unk48->unk10;
        prim->unk14 = arg0->unk4C->unk10;
        prim->unk20 = arg0->unk50->unk10;
        prim->unkC = arg0->unk48->unk8.unk0 | scr->unk360;
        prim->unk18 = arg0->unk4C->unk8.unk0 | scr->unk364;
        prim->unk24 = arg0->unk50->unk8.unk0;
        prim->unk4 = arg0->unk48->unkC.unk0;
        prim->unk10 = arg0->unk4C->unkC.unk0;
        prim->unk1C = arg0->unk50->unkC.unk0;
        prim->unk0.unk0_24 = 9;
        prim->unk4.unk0_24 = scr->unk2C.unk0_24;
        prim->unk0.unk0_0 = scr->unk370[arg0->unk48->unk14 >> scr->unk378].unk0_0;
        scr->unk370[arg0->unk48->unk14 >> scr->unk378].unk0_0 = (u32)prim;
        return;
    }
    arg0->unk0[0].unk0 = (arg0->unk48->unk0 + arg0->unk4C->unk0) >> 1;
    arg0->unk0[0].unk2 = (arg0->unk48->unk2 + arg0->unk4C->unk2) >> 1;
    arg0->unk0[0].unk4 = (arg0->unk48->unk4 + arg0->unk4C->unk4) >> 1;
    gte_ldv0(&arg0->unk0[0]);
    gte_rtps();
    arg0->unk0[0].unkC.b.unk0 = (arg0->unk48->unkC.b.unk0 + arg0->unk4C->unkC.b.unk0) >> 1;
    arg0->unk0[0].unkC.b.unk1 = (arg0->unk48->unkC.b.unk1 + arg0->unk4C->unkC.b.unk1) >> 1;
    arg0->unk0[0].unkC.b.unk2 = (arg0->unk48->unkC.b.unk2 + arg0->unk4C->unkC.b.unk2) >> 1;
    arg0->unk0[0].unk8.b.unk0 = (arg0->unk48->unk8.b.unk0 + arg0->unk4C->unk8.b.unk0) >> 1;
    arg0->unk0[0].unk8.b.unk1 = (arg0->unk48->unk8.b.unk1 + arg0->unk4C->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[0].unk10);
    gte_stszotz(&arg0->unk0[0].unk14);
    arg0->unk0[1].unk0 = (arg0->unk4C->unk0 + arg0->unk50->unk0) >> 1;
    arg0->unk0[1].unk2 = (arg0->unk4C->unk2 + arg0->unk50->unk2) >> 1;
    arg0->unk0[1].unk4 = (arg0->unk4C->unk4 + arg0->unk50->unk4) >> 1;
    gte_ldv0(&arg0->unk0[1]);
    gte_rtps();
    arg0->unk0[1].unkC.b.unk0 = (arg0->unk4C->unkC.b.unk0 + arg0->unk50->unkC.b.unk0) >> 1;
    arg0->unk0[1].unkC.b.unk1 = (arg0->unk4C->unkC.b.unk1 + arg0->unk50->unkC.b.unk1) >> 1;
    arg0->unk0[1].unkC.b.unk2 = (arg0->unk4C->unkC.b.unk2 + arg0->unk50->unkC.b.unk2) >> 1;
    arg0->unk0[1].unk8.b.unk0 = (arg0->unk4C->unk8.b.unk0 + arg0->unk50->unk8.b.unk0) >> 1;
    arg0->unk0[1].unk8.b.unk1 = (arg0->unk4C->unk8.b.unk1 + arg0->unk50->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[1].unk10);
    gte_stszotz(&arg0->unk0[1].unk14);
    arg0->unk0[2].unk0 = (arg0->unk50->unk0 + arg0->unk48->unk0) >> 1;
    arg0->unk0[2].unk2 = (arg0->unk50->unk2 + arg0->unk48->unk2) >> 1;
    arg0->unk0[2].unk4 = (arg0->unk50->unk4 + arg0->unk48->unk4) >> 1;
    gte_ldv0(&arg0->unk0[2]);
    gte_rtps();
    arg0->unk0[2].unkC.b.unk0 = (arg0->unk50->unkC.b.unk0 + arg0->unk48->unkC.b.unk0) >> 1;
    arg0->unk0[2].unkC.b.unk1 = (arg0->unk50->unkC.b.unk1 + arg0->unk48->unkC.b.unk1) >> 1;
    arg0->unk0[2].unkC.b.unk2 = (arg0->unk50->unkC.b.unk2 + arg0->unk48->unkC.b.unk2) >> 1;
    arg0->unk0[2].unk8.b.unk0 = (arg0->unk50->unk8.b.unk0 + arg0->unk48->unk8.b.unk0) >> 1;
    arg0->unk0[2].unk8.b.unk1 = (arg0->unk50->unk8.b.unk1 + arg0->unk48->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[2].unk10);
    gte_stszotz(&arg0->unk0[2].unk14);
    arg1--;
    child = arg0 + 1;
    child->unk48 = &arg0->unk0[0];
    child->unk4C = &arg0->unk0[2];
    child->unk50 = arg0->unk48;
    func_8006B42C(child, arg1);
    child->unk4C = arg0->unk4C;
    child->unk50 = &arg0->unk0[1];
    func_8006B42C(child, arg1);
    child->unk48 = arg0->unk50;
    child->unk4C = &arg0->unk0[2];
    func_8006B42C(child, arg1);
    child->unk48 = &arg0->unk0[2];
    child->unk4C = &arg0->unk0[0];
    func_8006B42C(child, arg1);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006BA20);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006BC7C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006BC9C);

void func_8006BCB4(Obj8006A13C *arg0, s32 arg1) {
    Prim8006B384 *prim;
    Obj8006A13C *child;
    Scr80069A5C *scr = (Scr80069A5C *)0x1F800000;

    if ((arg0->unk78->unk14 | arg0->unk7C->unk14 | arg0->unk80->unk14 | arg0->unk84->unk14) == 0) {
        return;
    }
    if (arg1 == 0) {
        if (arg0->unk78->unk14 < 0x28 || arg0->unk7C->unk14 < 0x28 || arg0->unk80->unk14 < 0x28
            || arg0->unk84->unk14 < 0x28) {
            return;
        }
        prim = scr->unk4.gt4;
        scr->unk4.gt4 = prim + 1;
        prim->unk8 = arg0->unk78->unk10;
        prim->unk14 = arg0->unk7C->unk10;
        prim->unk20 = arg0->unk80->unk10;
        prim->unk2C = arg0->unk84->unk10;
        prim->unkC = arg0->unk78->unk8.unk0 | scr->unk360;
        prim->unk18 = arg0->unk7C->unk8.unk0 | scr->unk364;
        prim->unk24 = arg0->unk80->unk8.unk0;
        prim->unk30 = arg0->unk84->unk8.unk0;
        prim->unk4 = arg0->unk78->unkC.unk0;
        prim->unk10 = arg0->unk7C->unkC.unk0;
        prim->unk1C = arg0->unk80->unkC.unk0;
        prim->unk28 = arg0->unk84->unkC.unk0;
        prim->unk0.unk0_24 = 0xC;
        prim->unk4.unk0_24 = scr->unk2C.unk0_24;
        prim->unk0.unk0_0 = scr->unk370[(arg0->unk78->unk14 + arg0->unk7C->unk14 + arg0->unk80->unk14 + arg0->unk84->unk14) >> scr->unk37C].unk0_0;
        scr->unk370[(arg0->unk78->unk14 + arg0->unk7C->unk14 + arg0->unk80->unk14 + arg0->unk84->unk14) >> scr->unk37C].unk0_0 = (u32)prim;
        return;
    }
    arg0->unk0[0].unk0 = (arg0->unk78->unk0 + arg0->unk7C->unk0) >> 1;
    arg0->unk0[0].unk2 = (arg0->unk78->unk2 + arg0->unk7C->unk2) >> 1;
    arg0->unk0[0].unk4 = (arg0->unk78->unk4 + arg0->unk7C->unk4) >> 1;
    gte_ldv0(&arg0->unk0[0]);
    gte_rtps();
    arg0->unk0[0].unkC.b.unk0 = (arg0->unk78->unkC.b.unk0 + arg0->unk7C->unkC.b.unk0) >> 1;
    arg0->unk0[0].unkC.b.unk1 = (arg0->unk78->unkC.b.unk1 + arg0->unk7C->unkC.b.unk1) >> 1;
    arg0->unk0[0].unkC.b.unk2 = (arg0->unk78->unkC.b.unk2 + arg0->unk7C->unkC.b.unk2) >> 1;
    arg0->unk0[0].unk8.b.unk0 = (arg0->unk78->unk8.b.unk0 + arg0->unk7C->unk8.b.unk0) >> 1;
    arg0->unk0[0].unk8.b.unk1 = (arg0->unk78->unk8.b.unk1 + arg0->unk7C->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[0].unk10);
    gte_stszotz(&arg0->unk0[0].unk14);
    arg0->unk0[1].unk0 = (arg0->unk78->unk0 + arg0->unk80->unk0) >> 1;
    arg0->unk0[1].unk2 = (arg0->unk78->unk2 + arg0->unk80->unk2) >> 1;
    arg0->unk0[1].unk4 = (arg0->unk78->unk4 + arg0->unk80->unk4) >> 1;
    gte_ldv0(&arg0->unk0[1]);
    gte_rtps();
    arg0->unk0[1].unkC.b.unk0 = (arg0->unk78->unkC.b.unk0 + arg0->unk80->unkC.b.unk0) >> 1;
    arg0->unk0[1].unkC.b.unk1 = (arg0->unk78->unkC.b.unk1 + arg0->unk80->unkC.b.unk1) >> 1;
    arg0->unk0[1].unkC.b.unk2 = (arg0->unk78->unkC.b.unk2 + arg0->unk80->unkC.b.unk2) >> 1;
    arg0->unk0[1].unk8.b.unk0 = (arg0->unk78->unk8.b.unk0 + arg0->unk80->unk8.b.unk0) >> 1;
    arg0->unk0[1].unk8.b.unk1 = (arg0->unk78->unk8.b.unk1 + arg0->unk80->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[1].unk10);
    gte_stszotz(&arg0->unk0[1].unk14);
    arg0->unk0[2].unk0 = (arg0->unk84->unk0 + arg0->unk7C->unk0) >> 1;
    arg0->unk0[2].unk2 = (arg0->unk84->unk2 + arg0->unk7C->unk2) >> 1;
    arg0->unk0[2].unk4 = (arg0->unk84->unk4 + arg0->unk7C->unk4) >> 1;
    gte_ldv0(&arg0->unk0[2]);
    gte_rtps();
    arg0->unk0[2].unkC.b.unk0 = (arg0->unk84->unkC.b.unk0 + arg0->unk7C->unkC.b.unk0) >> 1;
    arg0->unk0[2].unkC.b.unk1 = (arg0->unk84->unkC.b.unk1 + arg0->unk7C->unkC.b.unk1) >> 1;
    arg0->unk0[2].unkC.b.unk2 = (arg0->unk84->unkC.b.unk2 + arg0->unk7C->unkC.b.unk2) >> 1;
    arg0->unk0[2].unk8.b.unk0 = (arg0->unk84->unk8.b.unk0 + arg0->unk7C->unk8.b.unk0) >> 1;
    arg0->unk0[2].unk8.b.unk1 = (arg0->unk84->unk8.b.unk1 + arg0->unk7C->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[2].unk10);
    gte_stszotz(&arg0->unk0[2].unk14);
    arg0->unk0[3].unk0 = (arg0->unk84->unk0 + arg0->unk80->unk0) >> 1;
    arg0->unk0[3].unk2 = (arg0->unk84->unk2 + arg0->unk80->unk2) >> 1;
    arg0->unk0[3].unk4 = (arg0->unk84->unk4 + arg0->unk80->unk4) >> 1;
    gte_ldv0(&arg0->unk0[3]);
    gte_rtps();
    arg0->unk0[3].unkC.b.unk0 = (arg0->unk84->unkC.b.unk0 + arg0->unk80->unkC.b.unk0) >> 1;
    arg0->unk0[3].unkC.b.unk1 = (arg0->unk84->unkC.b.unk1 + arg0->unk80->unkC.b.unk1) >> 1;
    arg0->unk0[3].unkC.b.unk2 = (arg0->unk84->unkC.b.unk2 + arg0->unk80->unkC.b.unk2) >> 1;
    arg0->unk0[3].unk8.b.unk0 = (arg0->unk84->unk8.b.unk0 + arg0->unk80->unk8.b.unk0) >> 1;
    arg0->unk0[3].unk8.b.unk1 = (arg0->unk84->unk8.b.unk1 + arg0->unk80->unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[3].unk10);
    gte_stszotz(&arg0->unk0[3].unk14);
    arg0->unk0[4].unk0 = (arg0->unk0[0].unk0 + arg0->unk0[3].unk0) >> 1;
    arg0->unk0[4].unk2 = (arg0->unk0[0].unk2 + arg0->unk0[3].unk2) >> 1;
    arg0->unk0[4].unk4 = (arg0->unk0[0].unk4 + arg0->unk0[3].unk4) >> 1;
    gte_ldv0(&arg0->unk0[4]);
    gte_rtps();
    arg0->unk0[4].unkC.b.unk0 = (arg0->unk0[0].unkC.b.unk0 + arg0->unk0[3].unkC.b.unk0) >> 1;
    arg0->unk0[4].unkC.b.unk1 = (arg0->unk0[0].unkC.b.unk1 + arg0->unk0[3].unkC.b.unk1) >> 1;
    arg0->unk0[4].unkC.b.unk2 = (arg0->unk0[0].unkC.b.unk2 + arg0->unk0[3].unkC.b.unk2) >> 1;
    arg0->unk0[4].unk8.b.unk0 = (arg0->unk0[0].unk8.b.unk0 + arg0->unk0[3].unk8.b.unk0) >> 1;
    arg0->unk0[4].unk8.b.unk1 = (arg0->unk0[0].unk8.b.unk1 + arg0->unk0[3].unk8.b.unk1) >> 1;
    gte_stsxy(&arg0->unk0[4].unk10);
    gte_stszotz(&arg0->unk0[4].unk14);
    arg1--;
    child = arg0 + 1;
    child->unk78 = &arg0->unk0[0];
    child->unk7C = &arg0->unk0[4];
    child->unk80 = arg0->unk78;
    child->unk84 = &arg0->unk0[1];
    func_8006BCB4(child, arg1);
    child->unk7C = arg0->unk7C;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[2];
    func_8006BCB4(child, arg1);
    child->unk78 = &arg0->unk0[3];
    child->unk7C = &arg0->unk0[4];
    child->unk80 = arg0->unk84;
    func_8006BCB4(child, arg1);
    child->unk7C = arg0->unk80;
    child->unk80 = &arg0->unk0[4];
    child->unk84 = &arg0->unk0[1];
    func_8006BCB4(child, arg1);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006C560);

void func_8006C83C(Elem8006DC20 *arg0) {
    func_8006D1A0(&arg0->unk0, arg0 - D_801C40F0);
    arg0->unk0.unk6 = -1;
    arg0->unk24 = 0x7FFF;
    arg0->unk22 = 0x7FFF;
    arg0->unk20 = 0x7FFF;
    arg0->unk10.unkC = 0x7FFF;
    arg0->unk10.unkA = 0x7FFF;
    arg0->unk10.unk8 = 0x7FFF;
    arg0->unk0.unkC = 0x7FFF;
    arg0->unk0.unkA = 0x7FFF;
    arg0->unk0.unk8 = 0x7FFF;
    arg0->unk0.unk4 = 0x7FFF;
    arg0->unk0.unk2 = 0x7FFF;
    arg0->unk0.unk0 = 0x7FFF;
    arg0->unk10.unk4 = 0x7FFF;
    arg0->unk10.unk2 = 0x7FFF;
    arg0->unk10.unk0 = 0x7FFF;
    arg0->unk2C = NULL;
    arg0->unk34_24 = 0;
    arg0->unk30_16 = 0;
    arg0->unk30_12 = 1;
    arg0->unk34_0 = 0;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006C8FC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006C95C);

s32 func_8006C9D4(s32 arg0, s32 arg1, s32 arg2, Obj8006C9D4 *arg3) {
    Obj8006C9D4 *p;
    s32 ret;

    ret = func_8007291C();
    p = arg3;
    if (ret == 0) {
        ret = func_80073454(arg0, arg1, arg2, arg3);
        if (ret == 0) {
            return 0;
        }
    }
    p->unk6 = 1;
    return ret;
}

void func_8006CA5C(Obj800732FC *arg0, s16 *arg1, s32 arg2, s32 arg3) {
    if (func_8007275C(arg0, arg1, arg2, arg3, 0) == NULL) {
        func_8007334C(arg0, arg1, arg2, arg3, 0);
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006CAC8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006CD98);

void func_8006CE7C(void) {
    Elem8006CE7C *p;
    s32 i;

    i = 0x400;
    p = D_8008D190;
    do {
        i--;
        p->unk0 += (s32)D_8008D190;
        p->unk4 = (Obj8006FD84 *)((s32)p->unk4 + (s32)D_8008D190);
        p++;
    } while (i != 0);
}

void func_8006CEC0(void) {
    func_80015538(D_801DDD18[0], 0, 0x400);
    func_80015538(D_801DDD18[1], 0, 0x400);
    func_80015538(D_801DDD18[2], 0, 0x400);
}

void func_8006CF18(void) {
    func_8006CEC0();
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006CF38);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006D030);

void func_8006D084(u32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 n;
    u32 mask;

    n = arg2 - arg1;
    arg0 = arg0 + arg1 * 16 + ((u32)arg3 >> 5);
    mask = ~(1 << (arg3 & 0x1F));
    while (n-- >= 0) {
        *arg0 &= mask;
        arg0 += 16;
    }
}

void func_8006D0DC(Obj8006D0DC *arg0, s32 arg1) {
    func_8006D030(D_801DDD18[0], (arg0->unk0 >> 10) + 0x20, (arg0->unk8 >> 10) + 0x20, arg1);
    func_8006D030(D_801DDD18[1], (arg0->unk2 >> 10) + 0x20, (arg0->unkA >> 10) + 0x20, arg1);
    func_8006D030(D_801DDD18[2], (arg0->unk4 >> 10) + 0x20, (arg0->unkC >> 10) + 0x20, arg1);
}

void func_8006D1A0(Obj8006D0DC *arg0, s32 arg1) {
    func_8006D084(D_801DDD18[0], (arg0->unk0 >> 10) + 0x20, (arg0->unk8 >> 10) + 0x20, arg1);
    func_8006D084(D_801DDD18[1], (arg0->unk2 >> 10) + 0x20, (arg0->unkA >> 10) + 0x20, arg1);
    func_8006D084(D_801DDD18[2], (arg0->unk4 >> 10) + 0x20, (arg0->unkC >> 10) + 0x20, arg1);
}

void func_8006D264(Sub8004F1D4 *arg0, s32 *arg1) {
    s32 *x;
    s32 *y;
    s32 *z;
    s32 n;

    x = D_801DE518[0][arg0->unk0 >> 10];
    y = D_801DE518[1][arg0->unk2 >> 10];
    z = D_801DE518[2][arg0->unk4 >> 10];
    n = D_801DC0F8;
    do {
        *arg1++ = *x++ & *y++ & *z++;
    } while (--n != 0);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006D2F4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006D394);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006D46C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006D560);

void func_8006D7A8(u32 *arg0, s32 arg1) {
    arg0[arg1 >> 5] |= 1 << (arg1 & 0x1F);
}

void func_8006D7D0(u32 *arg0, s32 arg1) {
    arg0[arg1 >> 5] &= ~(1 << (arg1 & 0x1F));
}

s32 func_8006D7FC(s32 *arg0, s32 arg1) {
    return arg0[arg1 >> 5] & (1 << (arg1 & 0x1F));
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006D820);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006DB54);

void func_8006DBB8(s32 *arg0, Elem8006DC20 *arg1) {
    s32 idx;
    s32 n;
    u16 *p;

    if (arg1 != NULL) {
        idx = arg1 - D_801C40F0;
        p = arg1->unk28;
        n = arg1->unk26;
        do {
            n--;
            arg0[idx >> 5] |= 1 << (idx & 0x1F);
            idx = *p++ & 0x1FF;
        } while (n != -1);
    }
}

void func_8006DC20(s32 *arg0, Elem8006DC20 *arg1) {
    s32 *p;
    s32 i;

    p = arg0;
    i = 16;
    do {
        *p = 0;
        i--;
        p++;
    } while (i != 0);
    func_8006DBB8(arg0, arg1);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006DC58);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006DE94);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006E210);

s32 func_8006E380(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0 < arg2) {
        return !(arg1 < arg2);
    }
    if (arg2 < arg0) {
        return !(arg3 < arg0);
    }
    return 1;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006E3AC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006E3D0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006E410);

void func_8006E5B8(Obj8006E5B8 *arg0) {
    s32 scale;

    func_8006E3D0(&arg0->unkE4, &arg0->unk9E, &arg0->unkD0);
    scale = (-(arg0->unkD0 + arg0->unkA4) >> 10) - 0x10;
    arg0->unk50.unk0 = (u32)(arg0->unk9E.unk0 * scale) >> 14;
    arg0->unk50.unk2 = (u32)(arg0->unk9E.unk2 * scale) >> 14;
    arg0->unk50.unk4 = (u32)(arg0->unk9E.unk4 * scale) >> 14;
    if (arg0->unk60 != 0) {
        arg0->unk50.unk0 += arg0->unk58.unk0;
        arg0->unk50.unk2 += arg0->unk58.unk2;
        arg0->unk50.unk4 += arg0->unk58.unk4;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006E684);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006E764);

s32 func_8006E85C(Obj8006D0DC *arg0, s32 arg1, s32 arg2) {
    Obj8006E85C *scr = (Obj8006E85C *)0x1F800000;

    func_8006D394(arg0, scr->unk0);
    scr->unk48 = D_801DC0FC;
    scr->unk4C = arg2;
    scr->unk84 = D_8008D190;
    for (scr->unk88 = func_8006EEF0(scr->unk0, D_801DC0F8); scr->unk88 != -1; scr->unk88 = func_8006EEF0(NULL)) {
        scr->unk90 = &D_801C40F0[scr->unk88];
        if (func_8006E380(arg0->unk0, arg0->unk8, scr->unk90->unk10.unk8, scr->unk90->unk20)
            && func_8006E380(arg0->unk2, arg0->unkA, scr->unk90->unk10.unkA, scr->unk90->unk22)
            && func_8006E380(arg0->unk4, arg0->unkC, scr->unk90->unk10.unkC, scr->unk90->unk24)) {
            if (arg1 == 0) {
                scr->unk60 = NULL;
            } else {
                scr->unk60 = scr->unk58;
            }
            func_8006EBC0(scr, arg0, arg1);
            scr->unk94 = &scr->unk84[scr->unk90->unk1E];
            scr->unk98 = scr->unk94->unk4;
            scr->unkBC = func_8006EB24(scr->unk98->unk4, scr->unk64.unk0 - scr->unk74.unk0,
                                       scr->unk6C.unk0 - scr->unk74.unk0, scr->unk7C.unk0 - scr->unk74.unk0);
            scr->unkBC &= func_8006EB24(scr->unk98->unk24, scr->unk64.unk2 - scr->unk74.unk2,
                                        scr->unk6C.unk2 - scr->unk74.unk2, scr->unk7C.unk2 - scr->unk74.unk2);
            scr->unkBC &= func_8006EB24(scr->unk98->unk44, scr->unk64.unk4 - scr->unk74.unk4,
                                        scr->unk6C.unk4 - scr->unk74.unk4, scr->unk7C.unk4 - scr->unk74.unk4);
            if (scr->unkBC != 0) {
                scr->unkB0 = scr->unk98->unk64;
                scr->unkB4 = &scr->unkB0[scr->unk98->unk0];
                scr->unk8C = (scr->unk98->unk0 >> 5) + 1;
                func_8006E410(scr);
            }
        }
    }
    *scr->unk48 = NULL;
    return scr->unk48 != D_801DC0FC;
}

s32 func_8006EB24(s32 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 *p;
    s32 n;
    s32 ret;

    if (arg1 < 0) {
        arg1 = 0;
    } else if (arg1 == arg3) {
        arg1--;
    }
    if (arg2 >= arg3) {
        arg2 = arg3 - 1;
    }
    if (arg3 == 0) {
        return arg0[0];
    }
    arg1 = arg1 * 8 / arg3;
    arg2 = arg2 * 8 / arg3;
    p = &arg0[arg1];
    ret = *p++;
    n = arg2 - arg1;
    while (n-- > 0) {
        ret |= *p++;
    }
    return ret;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006EBC0);

void func_8006EDB4(Sub8004F1D4 *arg0, Sub8004F1D4 *arg1, s32 arg2) {
    switch (arg2) {
    case 0:
        arg1->unk0 = arg0->unk0;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = arg0->unk4;
        break;
    case 1:
        arg1->unk0 = -arg0->unk4;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = arg0->unk0;
        break;
    case 2:
        arg1->unk0 = -arg0->unk0;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = -arg0->unk4;
        break;
    case 3:
        arg1->unk0 = arg0->unk4;
        arg1->unk2 = arg0->unk2;
        arg1->unk4 = -arg0->unk0;
        break;
    }
}

void func_8006EE98(Obj8006FB14 *arg0) {
    s16 t;

    if (arg0->unk0 > arg0->unk8) {
        t = arg0->unk0;
        arg0->unk0 = arg0->unk8;
        arg0->unk8 = t;
    }
    if (arg0->unk4 > arg0->unkC) {
        t = arg0->unk4;
        arg0->unk4 = arg0->unkC;
        arg0->unkC = t;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006EEF0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006F00C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006F0F0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006F2B8);

s32 func_8006F2DC(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 a;
    s32 b;
    s32 c;
    s32 ret;

    func_8006F2B8(arg1, arg2, arg0, &a);
    func_8006F2B8(arg2, arg3, arg0, &b);
    func_8006F2B8(arg3, arg1, arg0, &c);
    ret = 0;
    if ((a >= 0 && b >= 0 && c >= 0) || (a <= 0 && b <= 0 && c <= 0)) {
        ret = 1;
    }
    return ret;
}

s32 func_8006F3C0(s32 arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 ret;

    func_8006F2B8(arg1, arg2, arg0, &a);
    func_8006F2B8(arg2, arg4, arg0, &b);
    func_8006F2B8(arg4, arg3, arg0, &c);
    func_8006F2B8(arg3, arg1, arg0, &d);
    ret = 0;
    if ((a >= 0 && b >= 0 && c >= 0 && d >= 0) || (a <= 0 && b <= 0 && c <= 0 && d <= 0)) {
        ret = 1;
    }
    return ret;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006F4EC);

Elem8006E85C **func_8006F95C(Sub8006D560 *arg0, Sub8004F1D4 *arg1, s32 arg2) {
    Obj8006F95C *scr = (Obj8006F95C *)0x1F800000;
    s32 d;

    func_8006D560(arg0, scr->unk0);
    scr->unk88 = 0x7FFFFFFF;
    scr->unkAC = NULL;
    scr->unk7C = D_8008D190;
    for (scr->unk80 = func_8006EEF0(scr->unk0, D_801DC0F8); scr->unk80 != -1; scr->unk80 = func_8006EEF0(NULL)) {
        scr->unk8C = &D_801C40F0[scr->unk80];
        func_8006F0F0(scr, arg0);
        scr->unk94 = &scr->unk7C[scr->unk8C->unk1E];
        scr->unk9C = scr->unk94->unk4;
        if (scr->unk9C->unk0 < 0x10) {
            scr->unk60 -= scr->unk54;
            scr->unk64 -= scr->unk58;
            scr->unk68 -= scr->unk5C;
            scr->unkA0 = scr->unk9C->unk64;
            scr->unkA4 = scr->unkA8 = &scr->unkA0[scr->unk9C->unk0];
            goto scan;
        }
        scr->unkB0 = func_8006FDDC(scr->unk9C, &scr->unk54, scr->unk44);
        if (scr->unkB0 == 0) {
            continue;
        }
        scr->unk60 -= scr->unk54;
        scr->unk64 -= scr->unk58;
        scr->unk68 -= scr->unk5C;
        scr->unkA0 = scr->unk9C->unk64;
        scr->unkA4 = &scr->unkA0[scr->unk9C->unk0];
        scr->unk84 = (scr->unk9C->unk0 >> 5) + 1;
        do {
            if (scr->unkB0 & 1) {
                scr->unkA8 = &scr->unkA0[scr->unk84];
                if (scr->unkA4 < scr->unkA8) {
                    scr->unkA8 = scr->unkA4;
                }
            scan:
                do {
                    if (!(scr->unkA0->unkE & 7 & arg2)
                        && func_8006F4EC(scr->unk94->unk0, scr->unkA0, &scr->unk54, &scr->unk6C)) {
                        d = ((scr->unk54 < scr->unk6C.unk0.unk0) ? scr->unk6C.unk0.unk0 - scr->unk54 : scr->unk54 - scr->unk6C.unk0.unk0)
                          + ((scr->unk58 < scr->unk6C.unk0.unk2) ? scr->unk6C.unk0.unk2 - scr->unk58 : scr->unk58 - scr->unk6C.unk0.unk2)
                          + ((scr->unk5C < scr->unk6C.unk0.unk4) ? scr->unk6C.unk0.unk4 - scr->unk5C : scr->unk5C - scr->unk6C.unk0.unk4);
                        if (d < scr->unk88) {
                            scr->unk88 = d;
                            scr->unk74 = scr->unk6C;
                            scr->unk90 = scr->unk8C;
                            scr->unkAC = scr->unkA0;
                            scr->unk98 = scr->unk94;
                        }
                    }
                    scr->unkA0++;
                } while (scr->unkA0 < scr->unkA8);
            } else {
                scr->unkA0 += scr->unk84;
            }
            scr->unkB0 >>= 1;
        } while (scr->unkA0 < scr->unkA4);
    }
    if (scr->unkAC != NULL) {
        func_8006EDB4(&scr->unk74.unk0, &scr->unk6C.unk0, scr->unk90->unk10.unk6);
        arg1->unk0 = scr->unk90->unk10.unk0 + (scr->unk6C.unk0.unk0 >> 2);
        arg1->unk2 = scr->unk90->unk10.unk2 + (scr->unk6C.unk0.unk2 >> 2);
        arg1->unk4 = scr->unk90->unk10.unk4 + (scr->unk6C.unk0.unk4 >> 2);
        D_801DC0FC[0] = scr->unkAC;
        D_801DC100 = scr->unk90;
        return D_801DC0FC;
    }
    return NULL;
}

s32 func_8006FD84(Obj8006FD84 *arg0, u32 arg1, u32 arg2, u32 arg3) {
    if (arg1 < 8 && arg2 < 8 && arg3 < 8) {
        return arg0->unk4[arg1] & arg0->unk24[arg2] & arg0->unk44[arg3];
    }
    return 0;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8006FDDC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800702B4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80070398);

void func_8007050C(Obj80071188 *arg0, s16 *arg1, s16 *arg2) {
    s32 base;
    Elem80071188 *e;

    base = *arg0->unk8;
    e = (Elem80071188 *)((arg0->unk0->unkC[(arg0->unk0->unk0 >> 6) & 3] & 0x7FF8) + base);
    *arg1 = arg0->unk4->unk12 + ((s16)e->unk2 >> 2);
    e = (Elem80071188 *)((arg0->unk0->unkC[(arg0->unk0->unk0 >> 12) & 3] & 0x7FF8) + base);
    *arg2 = arg0->unk4->unk12 + ((s16)e->unk2 >> 2);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800705A4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800705C8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80070848);

void func_80070994(Obj80070994 *arg0) {
    s32 base;

    base = *arg0->unk94;
    arg0->unkC0[0] = (Sub8004DE88 *)(base + (arg0->unkA8 & 0x7FF8));
    arg0->unkC0[1] = (Sub8004DE88 *)(base + ((arg0->unkA8 >> 16) & 0x7FF8));
    arg0->unkC0[2] = (Sub8004DE88 *)(base + (arg0->unkAC & 0x7FF8));
    if (arg0->unk9C & 1) {
        arg0->unkC0[3] = (Sub8004DE88 *)(base + ((arg0->unkAC >> 16) & 0x7FF8));
    }
    if (func_8006E380(arg0->unk5C, arg0->unk68, arg0->unkC0[(arg0->unk9C >> 4) & 3]->unk0, arg0->unkC0[(arg0->unk9C >> 10) & 3]->unk0)
        && func_8006E380(arg0->unk60, arg0->unk6C, arg0->unkC0[(arg0->unk9C >> 6) & 3]->unk2, arg0->unkC0[(arg0->unk9C >> 12) & 3]->unk2)
        && func_8006E380(arg0->unk64, arg0->unk70, arg0->unkC0[(arg0->unk9C >> 8) & 3]->unk4, arg0->unkC0[(arg0->unk9C >> 14) & 3]->unk4)) {
        func_80070848(base, arg0);
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80070AEC);

void func_80070C38(Obj800718B4 *arg0) {
    s32 a;
    s32 b;

    a = arg0->unk0;
    b = arg0->unkC;
    if (b < a) {
        arg0->unk0 = b;
        arg0->unkC = (s16)a;
    }
    a = arg0->unk8;
    b = arg0->unk14;
    if (b < a) {
        arg0->unk8 = b;
        arg0->unk14 = (s16)a;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80070C88);

s32 func_80070E60(Obj8006D0DC *arg0, s32 arg1) {
    Obj80070994 *scr = (Obj80070994 *)0x1F800000;
    Elem8006CE7C *e;

    func_8006D394(arg0, scr->unk0);
    scr->unk48 = D_801DC0FC;
    scr->unk4C = arg1;
    scr->unk84 = D_8008D190;
    for (scr->unk88 = func_8006EEF0(scr->unk0, D_801DC0F8); scr->unk88 != -1; scr->unk88 = func_8006EEF0(NULL)) {
        scr->unk90 = &D_801C40F0[scr->unk88];
        if (func_8006E380(arg0->unk0, arg0->unk8, scr->unk90->unk10.unk8, scr->unk90->unk20)
            && func_8006E380(arg0->unk2, arg0->unkA, scr->unk90->unk10.unkA, scr->unk90->unk22)
            && func_8006E380(arg0->unk4, arg0->unkC, scr->unk90->unk10.unkC, scr->unk90->unk24)) {
            func_80070C88(scr, arg0);
            e = &scr->unk84[scr->unk90->unk1E];
            scr->unk94 = &e->unk0;
            scr->unk98 = e->unk4;
            scr->unkBC = func_8006EB24(scr->unk98->unk4, scr->unk5C - scr->unk74.unk0,
                                       scr->unk68 - scr->unk74.unk0, scr->unk7C.unk0 - scr->unk74.unk0);
            scr->unkBC &= func_8006EB24(scr->unk98->unk24, scr->unk60 - scr->unk74.unk2,
                                        scr->unk6C - scr->unk74.unk2, scr->unk7C.unk2 - scr->unk74.unk2);
            scr->unkBC &= func_8006EB24(scr->unk98->unk44, scr->unk64 - scr->unk74.unk4,
                                        scr->unk70 - scr->unk74.unk4, scr->unk7C.unk4 - scr->unk74.unk4);
            if (scr->unkBC != 0) {
                scr->unkB0 = scr->unk98->unk64;
                scr->unkB4 = &scr->unkB0[scr->unk98->unk0];
                scr->unk8C = (scr->unk98->unk0 >> 5) + 1;
                func_80070AEC(scr);
            }
        }
    }
    *scr->unk48 = NULL;
    return scr->unk48 != D_801DC0FC;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800710D0);

Elem80071148 *func_80071148(s32 arg0, s32 arg1) {
    Elem80071148 *p;

    if (func_80070E60(arg0, 1) != 0) {
        p = func_800710D0(arg1);
        if (p != NULL) {
            return p;
        }
        return NULL;
    }
    return NULL;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80071198);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800714A4);

void func_80071504(Obj80072180 *arg0) {
    Obj80072180 *parent = arg0->unk2C;

    arg0->unk10.unk0 += parent->unk8.unk0;
    arg0->unk10.unk2 += parent->unk8.unk2;
    arg0->unk10.unk4 += parent->unk8.unk4;
    arg0->unk0.unk0 += parent->unk8.unk0;
    arg0->unk0.unk2 += parent->unk8.unk2;
    arg0->unk0.unk4 += parent->unk8.unk4;
    arg0->unk8.unk0 += parent->unk8.unk0;
    arg0->unk8.unk2 += parent->unk8.unk2;
    arg0->unk8.unk4 += parent->unk8.unk4;
    arg0->unk18.unk0 += parent->unk8.unk0;
    arg0->unk18.unk2 += parent->unk8.unk2;
    arg0->unk18.unk4 += parent->unk8.unk4;
    arg0->unk20.unk0 += parent->unk8.unk0;
    arg0->unk20.unk2 += parent->unk8.unk2;
    arg0->unk20.unk4 += parent->unk8.unk4;
}

s32 func_80071638(Elem8006DC20 *arg0, Obj8006D0DC *arg1, s32 arg2, s32 arg3) {
    Obj8006E85C *scr = (Obj8006E85C *)0x1F800000;

    if (func_8006E380(arg1->unk0, arg1->unk8, arg0->unk10.unk8, arg0->unk20)
        && func_8006E380(arg1->unk2, arg1->unkA, arg0->unk10.unkA, arg0->unk22)
        && func_8006E380(arg1->unk4, arg1->unkC, arg0->unk10.unkC, arg0->unk24)) {
        scr->unk48 = D_801DC0FC;
        scr->unk4C = arg3;
        scr->unk84 = D_8008D190;
        scr->unk90 = arg0;
        if (arg2 == 0) {
            scr->unk60 = NULL;
        } else {
            scr->unk60 = scr->unk58;
        }
        func_8006EBC0(scr, arg1, arg2);
        scr->unk94 = &scr->unk84[scr->unk90->unk1E];
        scr->unk98 = scr->unk94->unk4;
        scr->unkBC = func_8006EB24(scr->unk98->unk4, scr->unk64.unk0 - scr->unk74.unk0,
                                   scr->unk6C.unk0 - scr->unk74.unk0, scr->unk7C.unk0 - scr->unk74.unk0);
        scr->unkBC &= func_8006EB24(scr->unk98->unk24, scr->unk64.unk2 - scr->unk74.unk2,
                                    scr->unk6C.unk2 - scr->unk74.unk2, scr->unk7C.unk2 - scr->unk74.unk2);
        scr->unkBC &= func_8006EB24(scr->unk98->unk44, scr->unk64.unk4 - scr->unk74.unk4,
                                    scr->unk6C.unk4 - scr->unk74.unk4, scr->unk7C.unk4 - scr->unk74.unk4);
        if (scr->unkBC != 0) {
            scr->unkB0 = scr->unk98->unk64;
            scr->unkB4 = &scr->unkB0[scr->unk98->unk0];
            scr->unk8C = (scr->unk98->unk0 >> 5) + 1;
            func_8006E410(scr);
        }
        *scr->unk48 = NULL;
        return scr->unk48 != D_801DC0FC;
    }
    return 0;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800718CC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80071D84);

void func_80072460(void) {
    Elem8006DC20 *p;
    s32 i;

    p = D_801C40F0;
    i = D_801DC0F4;
    do {
        p->unk2C = NULL;
        i--;
        p++;
    } while (i != 0);
}

void func_80072488(void) {
    Elem8006DC20 *p;
    s32 i;

    i = D_801DC0F4;
    p = D_801C40F0;
    do {
        if (p->unk2C != NULL && p->unk2C->unk0 != NULL) {
            p->unk2C->unk0(p);
        }
        i--;
        p++;
    } while (i != 0);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800724F4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007256C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800726D0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007275C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007291C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800729F8);

void func_80072A30(void) {
    Elem80072A30 *p;
    s32 i;

    i = 0x200;
    p = D_80194A70;
    do {
        if (p->unk14 != NULL && p->unk14->unk0 != NULL) {
            p->unk14->unk0(p);
        }
        i--;
        p++;
    } while (i != 0);
}

u16 func_80072A98(void) {
    return func_8001628C();
}

s32 func_80072AB8(s32 arg0) {
    return (func_8001628C() & 0xFFFF) - (arg0 & 0xFFFF);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80072AEC);

void func_80072B20(s32 arg0) {
    D_8019D844 = arg0;
}

void func_80072B30(s32 arg0) {
    D_8019D848.unk0 = arg0;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80072B40);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80072BDC);

void func_80072C34(void) {
    func_80015538(D_8019B550, 0, 0xB8);
    D_8019D830 = &D_8019B550[0xB8];
    D_8019D83C = 0;
    func_80072B20(0);
    D_8019D840 = 0;
    func_80072B30(0);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80072C98);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80072FAC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80073008);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800730CC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800731C8);

s32 func_800732FC(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, ...) {
    return func_80055420(arg0->unk60, arg0->unkE + 0x80, &arg0->unk8, &arg0->unk10, arg1, arg2, arg3, arg4, (s32 *)(&arg4 + 1));
}

Obj800732FC *func_8007334C(Obj800732FC *arg0, s16 *arg1, s32 arg2, s32 arg3, s32 arg4) {
    Obj800732FC *p;
    Obj800732FC *q;
    Obj800732FC *found;
    s32 i;

    p = (Obj800732FC *)D_8019B550;
    found = NULL;
    q = p;
    for (i = 2; i != 0; i--) {
        if (arg0 != p && p->unk0 != 0 && !(q->unk32 & 4)
            && func_80012794(arg1, arg2, arg3, arg4, (u8 *)&p->unk8, q->unk64.unk6, q->unk64.unk8) != 0) {
            found = q;
            if (arg4 == 0) {
                return p;
            }
        }
        q++;
        p++;
    }
    return found;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80073454);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007352C);

s32 func_800736CC(Obj800732FC *arg0, Sub8004F1D4 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3) {
    Sub8004DE88 saved;
    Sub8004DE88 pos;
    Obj800732FC *ret;
    Obj800732FC *hit;
    Obj800732FC *other;
    Obj800736CC *obj;
    Sub800736CC *cb;
    s32 i;

    ret = NULL;
    for (i = 6; i != 0; i--) {
        saved = *arg3;
        arg2->unk0 = arg1->unk0 + saved.unk0;
        arg2->unk2 = arg1->unk2 + saved.unk2;
        arg2->unk4 = arg1->unk4 + saved.unk4;
        hit = func_8007352C(arg0, arg2, arg3, 0);
        if (hit == NULL) {
            pos.unk0 = arg1->unk0 + arg3->unk0;
            pos.unk2 = arg1->unk2 + arg3->unk2;
            pos.unk4 = arg1->unk4 + arg3->unk4;
            obj = func_8007275C(NULL, &pos.unk0, arg0->unk64.unk6, arg0->unk64.unk8, (s32)arg3);
            if (obj != NULL) {
                if (obj->unk1C & 0x2000) {
                    cb = obj->unk14;
                    if (cb != NULL && cb->unk4 != NULL) {
                        cb->unk4(obj, &D_8008A208, arg3, &pos, D_8008A20A);
                    }
                } else {
                    ret = (Obj800732FC *)obj;
                }
            }
            other = func_8007334C(arg0, &pos.unk0, arg0->unk64.unk6, arg0->unk64.unk8, (s32)arg3);
            if (other != NULL) {
                ret = other;
            }
            if (obj == NULL && other == NULL) {
                return (s32)ret;
            }
            if (D_8019D844 == 1) {
                *arg3 = D_80039C78;
                return (s32)ret;
            }
            if (saved.unk0 == arg3->unk0 && saved.unk2 == arg3->unk2 && saved.unk4 == arg3->unk4) {
                break;
            }
        } else {
            ret = hit;
            if (D_8019D848.unk0 != 0 && ((ret->unk0->unkC & 7) == 2 || (ret->unk0->unkC & 7) == 3)) {
                D_8019D848.unk4 = ret;
                if (arg0->unk54 != NULL) {
                    ((void (*)(Obj800732FC *, s32))arg0->unk54)(arg0, 7);
                }
            }
        }
    }
    arg3->unk0 = arg3->unk2 = arg3->unk4 = 0;
    arg2->unk0 = arg1->unk0;
    arg2->unk2 = arg1->unk2;
    arg2->unk4 = arg1->unk4;
    return (s32)ret;
}

s32 func_800739CC(Obj800732FC *arg0, Sub8004F1D4 *arg1, Sub8004DE88 *arg2, Sub8004DE88 *arg3) {
    Sub8004DE88 saved;
    Sub8004DE88 pos;
    Obj800732FC *ret;
    Obj800732FC *hit;
    Obj800732FC *other;
    Obj800736CC *obj;
    Sub800736CC *cb;
    s32 i;

    ret = NULL;
    for (i = 6; i != 0; i--) {
        saved = *arg3;
        arg2->unk0 = arg1->unk0 + saved.unk0;
        arg2->unk2 = arg1->unk2 + saved.unk2;
        arg2->unk4 = arg1->unk4 + saved.unk4;
        hit = func_8007352C(arg0, arg2, arg3, 0);
        if (hit == NULL) {
            pos.unk0 = arg1->unk0 + arg3->unk0;
            pos.unk2 = arg1->unk2 + arg3->unk2;
            pos.unk4 = arg1->unk4 + arg3->unk4;
            obj = func_8007275C(NULL, &pos.unk0, arg0->unk64.unk6, arg0->unk64.unk8, (s32)arg3);
            if (obj != NULL) {
                if (obj->unk1C & 0x2000) {
                    cb = obj->unk14;
                    if (cb != NULL && cb->unk4 != NULL) {
                        cb->unk4(obj, &D_8008A210, arg3, &pos, D_8008A212);
                    }
                } else {
                    ret = (Obj800732FC *)obj;
                }
            }
            other = func_8007334C(arg0, &pos.unk0, arg0->unk64.unk6, arg0->unk64.unk8, (s32)arg3);
            if (other != NULL) {
                ret = other;
            }
            if (obj == NULL && other == NULL) {
                return (s32)ret;
            }
            if (D_8019D844 == 1) {
                *arg3 = D_80039C78;
                return (s32)ret;
            }
            if (saved.unk0 == arg3->unk0 && saved.unk2 == arg3->unk2 && saved.unk4 == arg3->unk4) {
                break;
            }
        } else {
            ret = hit;
            if (D_8019D848.unk0 != 0 && ((ret->unk0->unkC & 7) == 2 || (ret->unk0->unkC & 7) == 3)) {
                D_8019D848.unk4 = ret;
                if (arg0->unk54 != NULL) {
                    ((void (*)(Obj800732FC *, s32))arg0->unk54)(arg0, 7);
                }
            }
        }
    }
    arg3->unk0 = arg3->unk4 = 0;
    arg2->unk0 = arg1->unk0;
    arg2->unk2 = arg1->unk2 + arg3->unk2;
    arg2->unk4 = arg1->unk4;
    return (s32)ret;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80073CD0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80073D5C);

void func_80073E34(Obj800732FC *arg0, Sub8004DE88 *arg1) {
    Sub8004DE88 saved;
    Sub8004DE88 out;
    Sub8004F1D4 *pos;
    Sub8004DE88 *outp;
    s32 a;
    s32 b;
    s32 r;

    arg1->unk2 += SquareRoot0(arg1->unk0 * arg1->unk0 + arg1->unk4 * arg1->unk4) >> 1;
    pos = &arg0->unk8;
    outp = &out;
    saved = *arg1;
    func_800736CC(arg0, pos, outp, arg1);
    if (arg1->unk2 <= 0) {
        a = arg1->unk0;
        b = saved.unk0;
        if (a < 0) {
            a = -a;
        }
        if (b < 0) {
            b = -b;
        }
        a = a < b >> 1;
        if (!a) {
            a = arg1->unk4;
            b = saved.unk4;
            if (a < 0) {
                a = -a;
            }
            if (b < 0) {
                b = -b;
            }
            a = a < b >> 1;
            if (!a) {
                return;
            }
        }
        *arg1 = saved;
        arg1->unk2 = 0;
        r = func_800736CC(arg0, pos, outp, arg1);
        if (arg0->unk54 != NULL) {
            arg0->unk54(arg0, 5, r);
        }
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80073FAC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80074030);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007408C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80074198);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80074250);

s32 func_800744D0(Obj800744D0 *arg0, s32 arg1) {
    s32 val;

    val = (arg1 * 50) / arg0->unk164;
    if (val <= 0) {
        val = 1;
    } else if (val >= 0x1F) {
        val = 0x1E;
    }
    return val;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80074518);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80074724);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007475C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80074798);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800747D4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80074810);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007484C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80074888);

void func_800748BC(Obj800732FC *arg0) {
    s16 x;
    s16 z;
    s32 unused[2];

    x = arg0->unkCC.unk0;
    if (x > 0) {
        if (x >= 0x101) {
            arg0->unkCC.unk0 = x - 0x100;
        } else {
            goto clear_x;
        }
    } else if (x < -0x100) {
        arg0->unkCC.unk0 = x + 0x100;
    } else {
clear_x:
        arg0->unkCC.unk0 = 0;
    }
    z = arg0->unkCC.unk4;
    if (z > 0) {
        if (z >= 0x101) {
            arg0->unkCC.unk4 = z - 0x100;
        } else {
            goto clear_z;
        }
    } else if (z < -0x100) {
        arg0->unkCC.unk4 = z + 0x100;
    } else {
clear_z:
        arg0->unkCC.unk4 = 0;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80074940);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80074C34);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80074D40);

void func_80074D94(Obj800732FC *arg0) {
    func_8004EE68(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074DF8(Obj800732FC *arg0) {
    func_8004EEC4(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074E5C(Obj800732FC *arg0) {
    func_80074D40();
    if (func_8004F240(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074EB4(Obj800732FC *arg0) {
    if (func_8004F2F0(&arg0->unk64, &arg0->unk8, &arg0->unk10) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074F0C(Obj800732FC *arg0) {
    func_80074D40();
    if (func_8004F29C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074F64(Obj800732FC *arg0) {
    func_80074D40();
    func_800748BC(arg0);
    if (func_8004F29C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80074FC4(Obj800732FC *arg0) {
    func_80074D40();
    func_8004EE68(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_8007502C(Obj800732FC *arg0) {
    func_8004EEC4(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC.unk0 += arg0->unkCC.unk2;
    if (arg0->unkCC.unk0 > 0x40) {
        arg0->unkCC.unk0 = 0x40;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
}

void func_800750D0(Obj800732FC *arg0) {
    func_8004EEC4(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC.unk0 += arg0->unkCC.unk2;
    if (arg0->unkCC.unk0 < -0x40) {
        arg0->unkCC.unk0 = -0x40;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
}

void func_80075174(Obj800732FC *arg0) {
    func_8004EEC4(&arg0->unk64);
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC.unk0 += arg0->unkCC.unk2;
    if (arg0->unkCC.unk2 >= 0) {
        if (arg0->unkCC.unk0 > arg0->unkCC.unk4) {
            arg0->unkCC.unk0 = arg0->unkCC.unk4;
        }
    } else {
        if (arg0->unkCC.unk0 < arg0->unkCC.unk4) {
            arg0->unkCC.unk0 = arg0->unkCC.unk4;
        }
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
}

void func_80075244(Obj800732FC *arg0) {
    func_80074D40();
    if (arg0->unkCC.unk6 == 0) {
        arg0->unk36 &= ~0x10;
    } else {
        arg0->unkCC.unk6--;
    }
    if (func_8004F29C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_800752C8(Obj8007618C_fdat202 *arg0, s32 arg1, s32 arg2) {
    arg0->unk3D = arg1;
    arg0->unk4C = arg2;
    arg0->unkDC = arg0->unkEC;
}

void func_800752F8(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk64.unk20[2].unk0 = 0;
    arg0->unk64.unk20[1].unk0 = 0;
    arg0->unk64.unk20[0].unk0 = 0;
    func_800752C8(arg0, 0, arg3);
    func_8004EBA8(&arg0->unk64, arg1, arg2, 0);
    arg0->unk64.unk2 = 2;
}

void func_80075368(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    arg0->unk64.unk20[2].unk0 = 0;
    arg0->unk64.unk20[1].unk0 = 0;
    arg0->unk64.unk20[0].unk0 = 0;
    func_800752C8(arg0, 1, arg3);
    func_8004EBA8(&arg0->unk64, arg1, arg2, 0);
    arg0->unk64.unk2 = 2;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800753D8);

void func_80075460(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    s32 ret;

    if (arg0->unk3D != 0x10) {
        arg0->unk18.unk4 = 0;
        arg0->unk18.unk2 = 0;
        arg0->unk18.unk0 = 0;
    }
    func_800752C8(arg0, 0x10, arg6);
    if (arg3 != 0) {
        func_8004ECB4(&arg0->unk64, arg1, arg2, 0);
    } else {
        func_8004EBA8(&arg0->unk64, arg1, arg2, 0);
        func_8004EC58(&arg0->unk64, arg4, arg5);
    }
    ret = func_8004E448(&arg0->unk64, &arg0->unk10, &arg0->unk10, &sp18, &sp20);
    func_80073E34(arg0, &sp18);
    func_8004E0C8(&arg0->unk64, ret, &sp18, &sp20);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80075558);

void func_80075804(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;
    Sub8004DE88 sp28;
    s32 ret;
    s32 hit;

    if (arg0->unk3D != 0x10) {
        arg0->unk18.unk4 = 0;
        arg0->unk18.unk2 = 0;
        arg0->unk18.unk0 = 0;
    }
    func_800752C8(arg0, 0x10, arg5);
    func_8004EBA8(&arg0->unk64, arg1, arg2, 0);
    func_8004EC58(&arg0->unk64, arg3, arg4);
    ret = func_8004E448(&arg0->unk64, &arg0->unk10, &arg0->unk10, &sp18, &sp20);
    hit = func_800736CC(arg0, &arg0->unk8, &sp28, &sp18);
    func_8004E0C8(&arg0->unk64, ret, &sp18, &sp20);
    if (hit != 0) {
        if (arg0->unk54 != NULL) {
            arg0->unk54(arg0, 5, hit);
        }
    }
}

void func_80075914(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    Sub8004DE88 sp18;
    Sub8004DE88 sp20;

    if (arg0->unk3D != 0x10) {
        arg0->unk18.unk4 = 0;
        arg0->unk18.unk2 = 0;
        arg0->unk18.unk0 = 0;
    }
    func_800752C8(arg0, 0x10, arg3);
    func_8004EBA8(&arg0->unk64, arg1, arg2, 0);
    func_8004E0C8(&arg0->unk64, func_8004E448(&arg0->unk64, &arg0->unk10, &arg0->unk10, &sp18, &sp20), &sp18, &sp20);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800759C8);

void func_80075AA0(Obj800732FC *arg0, s32 arg1, s32 arg2, s32 arg3) {
    if (arg0->unk3D != 0x12) {
        func_8004E0A4((Obj8004DE88 *)&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 6;
        arg0->unkCC.unk4 <<= 6;
    }
    if ((u16)(arg0->unkCC.unk0 + 1) < 3) {
        arg0->unkCC.unk0 = 0;
    } else {
        arg0->unkCC.unk0 -= arg0->unkCC.unk0 >> 1;
    }
    if ((u16)(arg0->unkCC.unk4 + 1) < 3) {
        arg0->unkCC.unk4 = 0;
    } else {
        arg0->unkCC.unk4 -= arg0->unkCC.unk4 >> 1;
    }
    func_800752C8(arg0, 0x13, arg3);
    func_8004EBA8(&arg0->unk64, arg1, arg2, 0);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80075BA0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80075CE0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80075EF0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800760AC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80076338);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80076638);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007668C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800768F8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80076EBC);

s32 func_80076F38(Obj80076F38 *arg0) {
    Sub8004DE88 sp10;
    Obj80076F38 *other;
    Sub80076F38 *hit;

    other = arg0->unk48;
    if (other == NULL) {
        return 0;
    }
    if (other->unk0 == 0) {
        return 0;
    }
    hit = func_80076EBC(arg0, other, &sp10);
    if (hit == NULL) {
        return 1;
    }
    return hit->unk4->unk6 == 0x30;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80076FA0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007707C);

void func_80077148(Obj80077248 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    Sub8004F1D4 pos;

    pos.unk0 = arg0->unk8;
    pos.unk4 = arg0->unkC;
    pos.unk2 = arg0->unk2E;
    func_80085948(0, &pos, 0x28, arg1, arg2, arg1 >> 2, arg2 >> 2, -arg1 >> 5, -arg2 >> 3, arg2 >> 2, arg3, arg4);
}

void func_800771CC(Obj800771CC *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7) {
    Sub800771CC sp28;

    sp28.unk0 = arg0->unk8;
    sp28.unk4 = arg0->unkC;
    sp28.unk2 = arg0->unk2E;
    func_80085A88(0, &sp28, arg1, arg2, 0x28, arg3, arg4, arg5, arg6, arg7);
}

void func_80077248(Obj80077248 *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s16 y;
    s16 top;

    y = arg0->unkA;
    top = arg0->unk2E;
    if (y + arg1 >= top && top >= y - arg0->unk2A) {
        if (y < top) {
            arg3 -= top - y;
        }
        func_80077148(arg0, arg2, arg3 + func_80014D78(arg3 >> 2), 0x42, D_8019D838 + 0x1F00);
    }
}

void func_800772E8(Obj800732FC *arg0) {
    Sub800772E8 *t;

    D_8019D840 = 1;
    t = func_80073D5C(arg0, 0x1000);
    if (t != NULL) {
        arg0->unk2C = t->unkE;
        arg0->unk30 = t->unk4 - D_801C40F0;
    } else {
        arg0->unk2C = 0x7FFF;
        arg0->unk30 = -1;
    }
    t = func_8006C95C(1);
    if (t != NULL) {
        arg0->unk2E = t->unkE;
    } else {
        arg0->unk2E = 0x7FFF;
    }
    D_8019D840 = 0;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007738C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80077798);

Obj80077854 *func_80077854(void) {
    return NULL;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007785C);

void func_80077894(Obj80077854 *arg0, u8 *arg1) {
    Desc80077894 *d;
    Elem80077894 *e;

    d = (Desc80077894 *)arg1;
    e = &D_8019B4A0.unk0[d->unkA];
    d->unk0 = 1;
    d->unk1 = arg0 - D_8019B4A0.unkB0;
    arg0->unk0 = arg1;
    arg0->unk4 = e;
    arg0->unk3A = 3;
    arg0->unk38 = 0;
    arg0->unk162 = arg0->unk164 = d->unk1A;
    arg0->unk160 = d->unk2;
    arg0->unk28 = arg0->unk6A = e->unk0;
    arg0->unk2A = arg0->unk6C = e->unk2;
    arg0->unk1E = e->unk4;
    arg0->unk80 = e->unk28;
    arg0->unk32 = (d->unk14 >> 4) & 2;
    arg0->unk8 = d->unk4;
    arg0->unkA = d->unk6 - 1;
    arg0->unkC = d->unk8;
    arg0->unkE = d->unkA;
    arg0->unkFC = d->unk22;
    arg0->unk10 = d->unkC;
    arg0->unk2E = 0x7FFF;
    arg0->unk48 = NULL;
    arg0->unk64 = 0;
    arg0->unk6E = 0;
    arg0->unk65 = 0xFF;
    arg0->unk68 = 4;
    arg0->unk2C = arg0->unkA;
    arg0->unk30 = arg0->unk10.unk6;
    arg0->unk76 = D_80039C78;
    arg0->unk76.unk6 = -1;
    arg0->unk72 = 0;
    arg0->unk60 = 0;
    arg0->unk148 = 0;
    arg0->unk15C = 0;
    arg0->unk3E = 0;
    arg0->unk3F = 0;
    arg0->unk40 = 0xFF;
    arg0->unk3D = 0;
    arg0->unk3C = 0;
    arg0->unk41 = 0;
    arg0->unk4C = 0;
    arg0->unk50 = NULL;
    arg0->unk54 = NULL;
    arg0->unk58 = NULL;
    arg0->unk5C = NULL;
}

void func_80077A7C(u8 *arg0) {
    Obj80077854 *obj;

    if (arg0 >= D_8019B5A8) {
        obj = func_80077854();
        if (obj != NULL) {
            func_80077894(obj, arg0);
            D_8019B484->unk20[obj->unkE](obj);
        }
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80077AF8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80077B9C);

void func_80077C48(s32 arg0) {
    s32 ret;

    ret = func_8007785C();
    if (ret != 0) {
        func_80077AF8(ret, arg0);
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80077C80);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80077E10);

void func_800780C0(void) {
    Obj800732FC *obj;

    func_80077E10();
    if (D_800895C8 == 0) {
        func_8007738C();
    }
    D_80039D18 = &D_80040FA0[0];
    func_80077C80();
    obj = D_80039D18->unk394;
    if (obj->unk54 != NULL) {
        ((void (*)(Obj800732FC *, s32))obj->unk54)(obj, 0);
    }
    if (obj->unk0 != NULL) {
        func_80077798(obj, 0);
    }
    D_80039D18 = &D_80040FA0[1];
    func_80077C80();
    obj = D_80039D18->unk394;
    if (obj->unk54 != NULL) {
        ((void (*)(Obj800732FC *, s32))obj->unk54)(obj, 0);
    }
    if (obj->unk0 != NULL) {
        func_80077798(obj, 1);
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800781BC);

void func_800781F0(void) {
    u16 r;

    if (D_80039D18 == D_80039D30) {
        r = D_80039D18->unk28C;
        func_80081914(D_80039D18->unk288, D_80039D18->unk28A, r, r * r, D_80039D18->unk28E,
                      D_80039D18->unk2AC, D_80039D18->unk2AD, &D_80039D18->unk2C0);
    }
}

void func_80078258(Obj800732FC *arg0, s32 arg1, s32 arg2) {
    s16 v;
    u16 val;

    if (D_80039D18->unk8 & D_80039D18->unk294) {
        val = arg0->unk18.unk2 + arg1;
    } else if (D_80039D18->unk8 & D_80039D18->unk296) {
        val = arg0->unk18.unk2 - arg1;
    } else {
        v = arg0->unk18.unk2;
        if (v > 0) {
            if (arg1 < v) {
                arg0->unk18.unk2 = v - arg1;
            } else {
                arg0->unk18.unk2 = 0;
            }
            goto clamp;
        }
        if (v >= -arg1) {
            arg0->unk18.unk2 = 0;
            goto clamp;
        }
        val = v + arg1;
    }
    arg0->unk18.unk2 = val;
clamp:
    if (arg0->unk18.unk2 > arg2) {
        arg0->unk18.unk2 = arg2;
    }
    if (arg0->unk18.unk2 < -arg2) {
        arg0->unk18.unk2 = -arg2;
    }
    arg0->unk10.unk0 += arg0->unk18.unk0;
    arg0->unk10.unk2 += arg0->unk18.unk2;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80078344);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800783C0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007843C);

void func_800785AC(Obj800732FC *arg0) {
    s32 unused[2];
    s16 v;
    s16 v2;

    v = arg0->unkCC.unk0;
    if (v > 0) {
        if (D_80039D18->unk261 < v) {
            arg0->unkCC.unk0 = v - D_80039D18->unk261;
        } else {
            arg0->unkCC.unk0 = 0;
        }
    } else if (v < -D_80039D18->unk261) {
        arg0->unkCC.unk0 = v + D_80039D18->unk261;
    } else {
        arg0->unkCC.unk0 = 0;
    }
    v2 = arg0->unkCC.unk4;
    if (v2 > 0) {
        if (D_80039D18->unk261 < v2) {
            arg0->unkCC.unk4 = v2 - D_80039D18->unk261;
        } else {
            arg0->unkCC.unk4 = 0;
        }
    } else if (v2 < -D_80039D18->unk261) {
        arg0->unkCC.unk4 = v2 + D_80039D18->unk261;
    } else {
        arg0->unkCC.unk4 = 0;
    }
}

void func_80078688(Obj800732FC *arg0) {
    if (func_8004F2F0(&arg0->unk64, &arg0->unk8, &arg0->unk10) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_800786E0(Obj800732FC *arg0) {
    func_80078258(arg0, D_80039D18->unk214, D_80039D18->unk216);
    if (func_8004F29C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_80078748(Obj800732FC *arg0) {
    func_80078258(arg0, D_80039D18->unk214, D_80039D18->unk216);
    if (func_8004F29C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_800787B0(Obj800732FC *arg0) {
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC.unk0 += arg0->unkCC.unk2;
    if (arg0->unkCC.unk0 > D_80039D18->unk216) {
        arg0->unkCC.unk0 = D_80039D18->unk216;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
    func_8004CE38(D_80039D18->unk4C->unk11, D_8019D838 + 0x1200, &arg0->unk8, 0x28, 0x1F40, 0x2710, 0);
}

void func_8007888C(Obj800732FC *arg0) {
    func_8004EEC4(&arg0->unk64);
    func_800787B0(arg0);
}

void func_800788C0(Obj800732FC *arg0) {
    if (--arg0->unk64.unk2 == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
    arg0->unkCC.unk0 += arg0->unkCC.unk2;
    if (arg0->unkCC.unk0 < -D_80039D18->unk216) {
        arg0->unkCC.unk0 = -D_80039D18->unk216;
    }
    arg0->unk10.unk2 += arg0->unkCC.unk0;
    func_8004CE38(D_80039D18->unk4C->unk11, D_8019D838 + 0x1200, &arg0->unk8, 0x28, 0x1F40, 0x2710, 0);
}

void func_800789A4(Obj800732FC *arg0) {
    func_8004EEC4(&arg0->unk64);
    func_800788C0(arg0);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800789D8);

void func_80078B0C(Obj800732FC *arg0) {
    arg0->unk148 &= 0xFFF0;
    arg0->unk15C &= ~D_80039D18->unk2BE;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80078B38);

void func_80078BA8(Obj800732FC *arg0) {
    arg0->unk15C ^= 1 << D_80039D18->unk2AB;
}

void func_80078BCC(Obj800732FC *arg0) {
    arg0->unk15C &= ~(1 << D_80039D18->unk2AB);
}

void func_80078BF8(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C |= 1 << arg1->unk3;
}

void func_80078C14(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk3;
}

void func_80078C30(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk3);
}

void func_80078C50(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C ^= 1 << arg1->unk6;
}

void func_80078C6C(Obj8007618C *arg0, Obj8007A108 *arg1) {
    arg0->unk15C &= ~(1 << arg1->unk6);
}

void func_80078C8C(Obj800732FC *arg0) {
    if (!(arg0->unk148 & 0xF)) {
        func_8004D04C(1, &arg0->unk8, 0x50, -0x50);
        return;
    }
    func_8004CE38(0xB, D_8019D838 + 0x1000, &arg0->unk8, 0x50, 0x1F40, 0x2710, -0x30);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80078D08);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80078E24);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80078FE4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80079144);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80079624);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800797D0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80079C94);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007A09C);

void func_8007A3C8(Obj800732FC *arg0) {
    if (arg0->unkCC.unk6 == 0) {
        arg0->unk36 &= ~0x10;
    } else {
        arg0->unkCC.unk6--;
    }
    if (func_8004F29C(&arg0->unk64, &arg0->unk8) == 0) {
        if (arg0->unk50 != NULL) {
            arg0->unk50(arg0, arg0->unk41);
        }
    }
}

void func_8007A448(Obj800732FC *arg0, s32 arg1) {
    if (arg0->unk3D != 0xB0) {
        func_8004E0A4((Obj8004DE88 *)&arg0->unk64, &arg0->unkCC);
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 <<= 7;
        arg0->unkCC.unk4 <<= 7;
    }
    arg0->unk15C &= D_80039D18->unk2BE;
    func_80076338(arg0, arg1, 1, 0x200, &arg0->unkCC, func_8007A09C);
    arg0->unk3C = 0x41;
    arg0->unk41 = 0x41;
}

void func_8007A4F8(Obj800732FC *arg0, s32 arg1, s32 arg2) {
    func_8004E0A4((Obj8004DE88 *)&arg0->unk64, &arg0->unkCC);
    arg0->unkCC.unk0 <<= 6;
    arg0->unkCC.unk4 <<= 6;
    func_800760AC(arg0, arg1, 1, 0x200, &arg0->unkCC, func_80079C94);
    arg0->unk41 = arg0->unk3C = arg2;
}

void func_8007A590(void) {
    Elem8007A590 *e;
    s32 i;

    e = D_80039D18->unk84;
    i = 8;
    do {
        e->unk0 = 0;
        e->unkE = 0;
        e->unkC = 0;
        e++;
    } while (--i != 0);
    D_80039D18->unk80 = 0;
    D_80039D18->unk24 = 0;
    D_80039D18->unk2E = 0;
    D_80039D18->unk2C = 0;
    D_80039D18->unk2A = 0;
    D_80039D18->unk28 = D_80039D18->unk220;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007A5EC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007AB4C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007B27C);

void func_8007B2DC(Obj800732FC *arg0) {
    arg0->unk15C &= D_80039D18->unk2BE;
    func_8004EF78(&arg0->unk64);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007B318);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007B8CC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007BBC4);

void func_8007BE54(Obj800732FC *arg0, Obj8007A108 *arg1) {
    Seg8007BE54 seg;
    Sub8004DE88 rot;
    Sub8004DE88 sp58;
    Tbl8007BE54 *tbl;
    Sub8007BE54 *p;
    Hdr8007BE54 *hdr;
    Part8007BE54 *part;
    Elem8007BE54 *elem;
    s32 scale;
    s32 time;
    s32 notify;

    tbl = &D_8008A348[arg1->unk1];
    arg0->unk64.unk12.unk6 = -1;
    func_80078C30((Obj8007618C *)arg0, arg1);
    if (D_80039D18->unk27A != 1 && D_80039D18->unk27A != 3 && arg0->unk3D == 0xC0) {
        func_8007A590();
        arg0->unk64.unk12.unk0 = arg0->unk64.unk12.unk2 = arg0->unk64.unk12.unk4 = 0;
        if (D_80039D18->unk27A == 2) {
            arg0->unk64.unk12.unk6 = arg1->unkA;
        }
    } else if (D_80039D18->unk27A != 0
               || (arg0->unk3C == 0x22 && arg0->unk64.unk0 == D_80039D18->unk1A && func_8004EE14(&arg0->unk64))) {
        arg0->unk64.unk12.unk6 = arg1->unkA;
        func_80078C30((Obj8007618C *)arg0, arg1);
        p = (Sub8007BE54 *)arg0->unk60;
        if (p == NULL || p->unkE != arg1->unkA) {
            goto tail;
        }
        hdr = D_8019DB6C[arg0->unkE];
        part = (Part8007BE54 *)((u8 *)hdr + ((s32 *)((u8 *)hdr + hdr->unk14))[arg1->unkA]);
        elem = &p->unk20[part->unk3C];
        if (elem->unk26 & 4) {
            goto tail;
        }
        func_8007A5EC(arg0, arg1, tbl->unk0, 1, D_80039D18->unk286);
        if ((arg0->unk64.unk0 == D_80039D18->unk1A && func_8004EE14(&arg0->unk64)) || D_80039D18->unk27A != 0) {
            if (arg0->unk64.unk1 == 0xFF && arg0->unk3F == 0 && arg1->unk10 != 0
                && ((tbl->unk4 == 0 && (D_80039D18->unk8 & D_80039D18->unk29C) && !(D_80039D18->unkC & D_80039D18->unk29C))
                    || (tbl->unk4 == 1 && (D_80039D18->unk8 & D_80039D18->unk29C)))
                && func_8007B27C(arg1)) {
                arg1->unk10--;
                if (func_800732FC(arg0, (s32)&seg.unk0, arg1->unk2, arg1->unk3, 2, 0, 1)) {
                    seg.unk8.unk0 -= seg.unk0.unk0;
                    seg.unk8.unk2 -= seg.unk0.unk2;
                    seg.unk8.unk4 -= seg.unk0.unk4;
                    VectorNormalSS(&seg.unk8, &seg.unk8);
                    if (D_80039D18->unk27A == 3 && arg0->unk3D == 0x10) {
                        notify = 0;
                    } else {
                        scale = (D_80039D18->unk21C * tbl->unk2) >> 8;
                        notify = 1;
                        if (scale != 0) {
                            arg0->unkCC.unk0 -= (seg.unk8.unk0 * scale) >> 6;
                            arg0->unkCC.unk2 -= (seg.unk8.unk2 * scale) >> 6;
                            arg0->unkCC.unk4 -= (seg.unk8.unk4 * scale) >> 6;
                            if (arg0->unk3D == 2 || arg0->unk3D == 3) {
                                func_8007FCCC(arg0, 0, 0, 0x100, &arg0->unkCC);
                            }
                        }
                    }
                    switch (arg1->unk1) {
                    case 0:
                        func_80084B44(arg0, &arg1->unk24, &seg.unk0, &seg.unk8, tbl->unk0, arg1->unk16, 7, &D_8008A914, 0x14, 3, 0x78, &D_8008A918, &D_8008A91C, 0, 4);
                        func_80088C28(D_80039D18->unk84[0].unk0, 1, arg0);
                        break;
                    case 1:
                        func_80087660(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 6);
                        func_80088C28(D_80039D18->unk84[0].unk0, 1, arg0);
                        break;
                    case 2:
                        func_80087660(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 7);
                        func_80088C28(D_80039D18->unk84[0].unk0, 3, arg0);
                        break;
                    case 3:
                        seg.unk8.unk0 = (seg.unk8.unk0 * 75) >> 9;
                        seg.unk8.unk2 = (seg.unk8.unk2 * 75) >> 9;
                        seg.unk8.unk4 = (seg.unk8.unk4 * 75) >> 9;
                        if (D_80039D18->unk84[0].unk0 != 0) {
                            time = func_80015258(&seg.unk0, 0, 0x258, D_80039D18->unk84[0].unk10, D_80039D18->unk84[0].unk28, &sp58, 0, 8);
                        } else {
                            time = (s16)(arg1->unk16 / 600);
                        }
                        func_80014AE4(seg.unk8.unk0, seg.unk8.unk2, seg.unk8.unk4, &rot);
                        func_800850F4(arg0, &arg1->unk24, &seg.unk0, &rot, &seg.unk8, 0x31, 0, time);
                        func_80088C28(D_80039D18->unk84[0].unk0, 3, arg0);
                        break;
                    case 4:
                        func_80087660(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 5);
                        func_80088C28(D_80039D18->unk84[0].unk0, 1, arg0);
                        break;
                    case 5:
                        func_800870B8(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 1);
                        func_80088C28(D_80039D18->unk84[0].unk0, 3, arg0);
                        break;
                    case 6:
                        func_80014AE4(seg.unk8.unk0, seg.unk8.unk2, seg.unk8.unk4, &rot);
                        func_80087E08(arg0, &seg.unk0, &seg.unk8, &arg1->unk24, arg1->unk16, 3, 0x31, &rot);
                        func_80088C28(D_80039D18->unk84[0].unk0, 3, arg0);
                        break;
                    default:
                        goto done;
                    }
                    if (notify && arg0->unk50 != NULL) {
                        arg0->unk50(arg0, arg0->unk41);
                    }
                    func_80078BF8((Obj8007618C *)arg0, arg1);
                }
            done:
                arg0->unk64.unk1 = arg1->unkB;
                arg0->unk64.unk10 = 0;
                arg0->unk3F = arg1->unk23;
            }
        }
        if (arg0->unk3F == 0 && D_80039D18->unk27A == 0
            && (D_80039D18->unk8 & (D_80039D18->unk29A | D_80039D18->unk290 | D_80039D18->unk292 | D_80039D18->unk2A0 | D_80039D18->unk2A4))) {
            arg0->unk3C = 0x23;
            arg0->unk36 |= 0x10;
        }
    } else if (arg0->unk3C != 0x22) {
        D_80039D18->unk84[0].unk0 = 0;
        if ((D_80039D18->unk8 & D_80039D18->unk29C) && !(D_80039D18->unkC & D_80039D18->unk29C)
            && arg0->unk3D != 0xC0 && arg0->unk3D != 0xB0) {
            D_80039D18->unk1A = arg1->unkA + 0x2A;
            arg0->unk18.unk0 = arg0->unk18.unk2 = arg0->unk18.unk4 = 0;
            arg0->unk3C = 0x22;
            arg0->unk36 |= 0x10;
        }
    }
tail:
    if (arg0->unk3F != 0) {
        if (arg0->unk3F >= 0x14) {
            func_80078C50((Obj8007618C *)arg0, arg1);
        } else {
            func_80078C6C((Obj8007618C *)arg0, arg1);
        }
        if (arg0->unk64.unk1 == 0xFF) {
            arg0->unk3F--;
        }
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007C740);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007CB08);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007CB90);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007D704);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007DA1C);

void func_8007DB6C(Obj80073138 *arg0, s32 arg1) {
    Sub8004DE88 pos;
    s32 *flag;
    s32 state;
    s32 ret;
    s32 x;
    s32 z;
    s32 dir;

    state = arg1;
    if (arg0->unk36 & 0x10) {
        state = arg0->unk3C;
    }
    if (arg0->unk64.unk0 == 0x16) {
        if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
            func_8004E0A4((Obj8004DE88 *)&arg0->unk64, (Sub8004DE88 *)&arg0->unkCC);
            arg0->unkCC <<= 6;
            arg0->unkCE <<= 6;
            arg0->unkD0 <<= 6;
            goto turn;
        }
    } else if (arg0->unk3D != 0xC0 && state != 0x60 && state != 0x61) {
        if (arg0->unk41 != 0x40 || arg0->unk3D != 0xB0) {
            if (arg0->unk2C - arg0->unk8.unk2 < 0x32) {
                goto check;
            }
            pos.unk0 = arg0->unk8.unk0;
            pos.unk2 = arg0->unk8.unk2 + 0x32;
            pos.unk4 = arg0->unk8.unk4;
            flag = &D_8019D840;
            *flag = 1;
            ret = func_80073CD0(arg0, &pos);
            *flag = 0;
            if (ret != 0) {
                goto check;
            }
            state = 0x4B;
            arg0->unkCE = 0x100;
            arg0->unkD0 = 0;
            arg0->unkCC = 0;
            arg0->unk3C = 0x4B;
            arg0->unk41 = 0x4B;
            arg0->unk36 &= ~0x10;
        }
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        D_80039D18->unk20 &= ~2;
        switch (arg0->unk64.unk0) {
        case 1:
        case 2:
        case 0x30:
            func_8007A448(arg0, 0x1A);
            return;
        case 3:
        case 4:
        case 0x34:
            func_8007A448(arg0, 0x20);
            return;
        case 5:
        case 6:
        case 0x35:
            func_8007A448(arg0, 0x21);
            return;
        case 14:
        case 15:
        case 0x31:
            func_8007A448(arg0, 0x1B);
            return;
        case 16:
        case 17:
        case 0x36:
            func_8007A448(arg0, 0x22);
            return;
        case 18:
        case 19:
        case 0x37:
            func_8007A448(arg0, 0x23);
            return;
        case 8:
        case 9:
        case 0x32:
            func_8007A448(arg0, 0x1C);
            return;
        case 11:
        case 12:
        case 0x33:
            func_8007A448(arg0, 0x1D);
            return;
        case 21:
            *(Sub8004DE88 *)&arg0->unkCC = D_80039C78;
            if (arg0->unk3D == 2) {
                func_80076338(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_8007A09C);
                arg0->unk41 = arg0->unk3C = 0x49;
            } else {
                func_80076338(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_8007A09C);
                arg0->unk41 = arg0->unk3C = 0x4A;
            }
            return;
        case 0x2D:
        case 0x2E:
            arg0->unk36 &= ~0x10;
            func_8007A448(arg0, 0x18);
            return;
        }
    check:
        if (D_80039D18->unk8 & D_80039D18->unk29A) {
            if (arg0->unk3D != 0xB0 && D_80039D18->unk210 != 0 && !(*(s32 *)&D_80039D18->unk20 & 3)) {
                D_80039D18->unk12 = 5;
                switch (arg0->unk64.unk0) {
                case 1:
                case 2:
                    func_8007A4F8(arg0, 0x30, 0x30);
                    return;
                case 3:
                case 4:
                    func_8007A4F8(arg0, 0x34, 0x31);
                    return;
                case 5:
                case 6:
                    func_8007A4F8(arg0, 0x35, 0x32);
                    return;
                case 14:
                case 15:
                    func_8007A4F8(arg0, 0x31, 0x35);
                    return;
                case 16:
                case 17:
                    func_8007A4F8(arg0, 0x36, 0x36);
                    return;
                case 18:
                case 19:
                    func_8007A4F8(arg0, 0x37, 0x37);
                    return;
                case 8:
                case 9:
                    func_8007A4F8(arg0, 0x32, 0x33);
                    return;
                case 11:
                case 12:
                    func_8007A4F8(arg0, 0x33, 0x34);
                    return;
                }
            }
        }
    }
    switch (state) {
    case 1:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80075460(arg0, 2, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        case 1:
            if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_80075460(arg0, 2, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            } else {
                func_80075460(arg0, 1, 1, 0, 0, 0, (s32)func_8007843C);
            }
            break;
        case 3: case 5:
            func_80075460(arg0, 1, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007DA1C(arg0) != 0) {
                func_80075460(arg0, 1, 1, 0, 0, 0, (s32)func_8007843C);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 2:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80075460(arg0, 4, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        case 3:
            if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_80075460(arg0, 4, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            } else {
                func_80075460(arg0, 3, 1, 0, 0, 0, (s32)func_8007843C);
            }
            break;
        case 1: case 5:
            func_80075460(arg0, 3, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007DA1C(arg0) != 0) {
                func_80075460(arg0, 3, 1, 0, 0, 0, (s32)func_8007843C);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 3:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80075460(arg0, 6, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        case 5:
            if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_80075460(arg0, 6, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            } else {
                func_80075460(arg0, 5, 1, 0, 0, 0, (s32)func_8007843C);
            }
            break;
        case 1: case 3:
            func_80075460(arg0, 5, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007DA1C(arg0) != 0) {
                func_80075460(arg0, 5, 1, 0, 0, 0, (s32)func_8007843C);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 6:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80075460(arg0, 0xF, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        case 14:
            if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_80075460(arg0, 0xF, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            } else {
                func_80075460(arg0, 0xE, 1, 0, 0, 0, (s32)func_8007843C);
            }
            break;
        case 16: case 18:
            func_80075460(arg0, 0xE, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007DA1C(arg0) != 0) {
                func_80075460(arg0, 0xE, 1, 0, 0, 0, (s32)func_8007843C);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 7:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80075460(arg0, 0x11, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        case 16:
            if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_80075460(arg0, 0x11, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            } else {
                func_80075460(arg0, 0x10, 1, 0, 0, 0, (s32)func_8007843C);
            }
            break;
        case 14: case 18:
            func_80075460(arg0, 0x10, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007DA1C(arg0) != 0) {
                func_80075460(arg0, 0x10, 1, 0, 0, 0, (s32)func_8007843C);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 8:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80075460(arg0, 0x13, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        case 18:
            if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_80075460(arg0, 0x13, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            } else {
                func_80075460(arg0, 0x12, 1, 0, 0, 0, (s32)func_8007843C);
            }
            break;
        case 14: case 16:
            func_80075460(arg0, 0x12, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        default:
            if (func_8007DA1C(arg0) != 0) {
                func_80075460(arg0, 0x12, 1, 0, 0, 0, (s32)func_8007843C);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 4:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80075460(arg0, 9, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        case 8:
            if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_80075460(arg0, 9, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            } else {
                func_80075460(arg0, 8, 1, 0, 0, 0, (s32)func_8007843C);
            }
            break;
        default:
            if (func_8007DA1C(arg0) != 0) {
                func_80075460(arg0, 8, 1, 0, 0, 0, (s32)func_8007843C);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 5:
        switch (arg0->unk64.unk0) {
        case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_80075460(arg0, 0xC, 1, 1, 0, 0, (s32)func_8007843C);
            arg0->unk64.unkE = 0x200;
            break;
        case 11:
            if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
                func_80075460(arg0, 0xC, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            } else {
                func_80075460(arg0, 0xB, 1, 0, 0, 0, (s32)func_8007843C);
            }
            break;
        default:
            if (func_8007DA1C(arg0) != 0) {
                func_80075460(arg0, 0xB, 1, 0, 0, 0, (s32)func_8007843C);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        break;
    case 0:
        if (func_8007DA1C(arg0) != 0) {
            func_800752F8(arg0, 0, 1, (s32)func_80078344);
            arg0->unk64.unkE = 0x200;
        }
        break;
    case 9:
        if (arg0->unk3D != 3) {
            if (arg0->unk64.unk0 == 0x15) {
                func_800752C8((Obj8007618C_fdat202 *)arg0, 2, (s32)func_8007888C);
                arg0->unk64.unkC = 1;
                arg0->unk64.unk2 = 1;
                break;
            }
            if (func_8007DA1C(arg0) == 0) {
                break;
            }
        }
        func_800753D8(arg0, 0x15, 1, 2, D_80039D18->unk214, D_80039D18->unk216, (s32)func_8007888C);
        break;
    case 10:
        if (arg0->unk3D != 2) {
            if (arg0->unk64.unk0 == 0x15) {
                func_800752C8((Obj8007618C_fdat202 *)arg0, 3, (s32)func_800789A4);
                arg0->unk64.unkC = 1;
                arg0->unk64.unk2 = 1;
                break;
            }
            if (func_8007DA1C(arg0) == 0) {
                break;
            }
        }
        func_800753D8(arg0, 0x15, 1, 3, -D_80039D18->unk214, -D_80039D18->unk216, (s32)func_800789A4);
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (func_8007DA1C(arg0) == 0) {
                break;
            }
            if (arg0->unk64.unk0 == 0x38) {
                func_80075804(arg0, 0x16, 1, 0xFF, (s32)&D_80039D18->unk4C->unkC, (s32)func_8007843C);
                arg0->unk64.unkE = 0x400;
            } else {
                func_80075804(arg0, 0x16, 1, 0xFF, (s32)&D_80039D18->unk4C->unkC, (s32)func_8007843C);
            }
            break;
        }
    turn:
        func_80076338(arg0, 0x19, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x41:
        func_80076338(arg0, 0x1A, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x42:
        func_80076338(arg0, 0x20, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x43:
        func_80076338(arg0, 0x21, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x44:
        func_80076338(arg0, 0x1B, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x45:
        func_80076338(arg0, 0x22, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x46:
        func_80076338(arg0, 0x23, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x47:
        func_80076338(arg0, 0x1C, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x48:
        func_80076338(arg0, 0x1D, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x49:
        func_80076338(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x4A:
        func_80076338(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x4B:
        func_80076338(arg0, 0x18, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x60:
        func_80078B0C(arg0);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004D04C(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (arg1) {
        case 1:
            func_80075460(arg0, 2, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 2:
            func_80075460(arg0, 4, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 3:
            func_80075460(arg0, 6, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 6:
            func_80075460(arg0, 0xF, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 7:
            func_80075460(arg0, 0x11, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 8:
            func_80075460(arg0, 0x13, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 4:
            func_80075460(arg0, 9, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 5:
            func_80075460(arg0, 0xC, 1, 0, 2, (s32)D_80039D18->unk4C, (s32)func_8007843C);
            state = arg1;
            arg0->unk64.unkE = 0x200;
            arg0->unk36 &= ~0x10;
            break;
        case 9:
            func_800753D8(arg0, 0x15, 1, 2, D_80039D18->unk214, D_80039D18->unk216, (s32)func_8007888C);
            state = arg1;
            arg0->unk36 &= ~0x10;
            break;
        case 10:
            func_800753D8(arg0, 0x15, 1, 3, -D_80039D18->unk214, -D_80039D18->unk216, (s32)func_800789A4);
            state = arg1;
            arg0->unk36 &= ~0x10;
            break;
        default:
            if (arg0->unk64.unk0 == 0x17) {
                if (func_8004EE14(&arg0->unk64) != 0) {
                    arg0->unk36 &= ~0x10;
                    func_800752F8(arg0, 0, 1, (s32)func_80078344);
                } else {
                    func_80075368(arg0, 0x17, 1, (s32)func_800783C0);
                }
            } else {
                func_80075368(arg0, 0x17, 1, (s32)func_800783C0);
                *(Sub8004DE88 *)&arg0->unkCC = D_80039C78;
            }
            arg0->unk64.unkE = 0x200;
            break;
        }
        break;
    case 0x61:
        if (arg0->unk64.unk0 == 0x24) {
            if (func_8004EE14(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
                func_800752F8(arg0, 0, 1, (s32)func_80078344);
            } else {
                func_80075368(arg0, 0x24, 1, (s32)func_800783C0);
            }
            break;
        }
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        func_80075368(arg0, 0x24, 1, (s32)func_800783C0);
        func_8004EC58(&arg0->unk64, 1, (s32)&D_80039D18->unk4C->unk8);
        *(Sub8004DE88 *)&arg0->unkCC = D_80039C78;
        if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
            func_800771CC(arg0, 0x64, 5, 0x12C, 0x2BC, 0x64, 0x12C, 0x40);
        }
        break;
    case 0x30:
        func_800760AC(arg0, 0x30, 1, 0x200, &arg0->unkCC, func_80079C94);
        break;
    case 0x31:
        func_800760AC(arg0, 0x34, 1, 0x200, &arg0->unkCC, func_80079C94);
        break;
    case 0x32:
        func_800760AC(arg0, 0x35, 1, 0x200, &arg0->unkCC, func_80079C94);
        break;
    case 0x35:
        func_800760AC(arg0, 0x31, 1, 0x200, &arg0->unkCC, func_80079C94);
        break;
    case 0x37:
        func_800760AC(arg0, 0x37, 1, 0x200, &arg0->unkCC, func_80079C94);
        break;
    case 0x33:
        func_800760AC(arg0, 0x32, 1, 0x200, &arg0->unkCC, func_80079C94);
        break;
    case 0x34:
        func_800760AC(arg0, 0x33, 1, 0x200, &arg0->unkCC, func_80079C94);
        break;
    case 0x38:
        x = arg0->unkCC;
        if ((x < 0 ? -x : x) < 0x15) {
            z = arg0->unkD0;
            if (z < 0) {
                z = -z;
            }
            if (z < 0x15) {
                goto stop;
            }
        }
        dir = -ratan2(x, arg0->unkD0) - arg0->unk10.unk2;
        dir = (dir + 0x100) >> 9 & 7;
        switch (dir) {
        case 0:
            func_800760AC(arg0, 0x31, 1, 0x200, &arg0->unkCC, func_80079C94);
            break;
        case 1:
            func_800760AC(arg0, 0x37, 1, 0x200, &arg0->unkCC, func_80079C94);
            break;
        case 2:
            func_800760AC(arg0, 0x33, 1, 0x200, &arg0->unkCC, func_80079C94);
            break;
        case 3:
            func_800760AC(arg0, 0x35, 1, 0x200, &arg0->unkCC, func_80079C94);
            break;
        case 4:
            func_800760AC(arg0, 0x30, 1, 0x200, &arg0->unkCC, func_80079C94);
            break;
        case 5:
            func_800760AC(arg0, 0x34, 1, 0x200, &arg0->unkCC, func_80079C94);
            break;
        case 6:
            func_800760AC(arg0, 0x32, 1, 0x200, &arg0->unkCC, func_80079C94);
            break;
        case 7:
            func_800760AC(arg0, 0x36, 1, 0x200, &arg0->unkCC, func_80079C94);
            break;
        }
        break;
    case 0x36:
        func_800760AC(arg0, 0x36, 1, 0x200, &arg0->unkCC, func_80079C94);
        break;
    stop:
        func_800752F8(arg0, 0, 1, (s32)func_80078344);
        func_80078B0C(arg0);
        arg0->unk64.unkE = 0x200;
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EE14(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
            func_8007A590();
        }
        func_80072B20(1);
        if (arg0->unk64.unk0 != 0x38 || arg0->unk64.unkA < 7) {
            func_80075460(arg0, 0x38, 1, 0, 0, 0, (s32)func_80079144);
        } else {
            if (arg0->unk64.unkA == 7) {
                func_80014728(arg0->unk10.unk2, (Sub8004DE88 *)&arg0->unkCC);
            }
            func_80078D08(arg0, 0x38, func_80079144);
        }
        func_80072B20(0);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EE14(&arg0->unk64) != 0) {
            arg0->unk36 &= ~0x10;
            func_8007A590();
        }
        func_80076338(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_800797D0);
        break;
    case 0x22:
        if (arg0->unk64.unk0 != 0x2D && arg0->unk64.unk0 != 0x2E) {
            *(Sub8004DE88 *)&arg0->unkCC = D_80039C78;
        }
        func_80075EF0(arg0, D_80039D18->unk1A, 1, &arg0->unkCC, func_800789D8);
        break;
    case 0x23:
        if (arg0->unk64.unkC < 0) {
            if (func_8004EE14(&arg0->unk64) != 0) {
                arg0->unk36 &= ~0x10;
            }
            func_80075EF0(arg0, D_80039D18->unk1A, -1, &arg0->unkCC, func_800789D8);
            break;
        }
        func_80075EF0(arg0, D_80039D18->unk1A, 1, &arg0->unkCC, func_800789D8);
        arg0->unk64.unkC = -1;
        arg0->unk64.unk6 = arg0->unk28;
        arg0->unk64.unk8 = arg0->unk2A;
        break;
    case 0x80:
        func_8007668C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, func_8007A3C8);
        break;
    case 0x81:
        func_80076638(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_8007A09C);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007F414);

void func_8007F938(void) {
    func_8007CB90();
}

void func_8007F958(Obj800732FC *arg0) {
    arg0->unk50 = func_8007DB6C;
    arg0->unk54 = func_8007F414;
    arg0->unk5C = func_8007C740;
    arg0->unk58 = func_8007F938;
    if (arg0->unk54 != NULL) {
        ((void (*)(Obj800732FC *, s32))arg0->unk54)(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007F9D8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8007FCCC);

s32 func_8007FF5C(Obj800732FC *arg0) {
    switch (arg0->unk64.unk0) {
    case 0:
    case 2:
    case 4:
    case 6:
    case 9:
    case 12:
    case 15:
    case 17:
    case 19:
        if (arg0->unkCC.unk0 != 0 || arg0->unkCC.unk4 != 0) {
            func_8007FCCC(arg0, 0, 0, 0x100, &arg0->unkCC);
            return 0;
        }
        break;
    case 21:
        func_8004EBA8(&arg0->unk64, 0, 1, 0x200);
        arg0->unk64.unk2 = 4;
        arg0->unkCC.unk2 = 0;
        arg0->unkCC.unk0 = 0;
        return 1;
    }
    return 1;
}

void func_8008001C(Obj800732FC *arg0, s32 arg1) {
    Sub8004DE88 pos;
    s32 state;
    s32 ret;

    state = arg1;
    if (arg0->unk36 & 0x10) {
        state = arg0->unk3C;
    }
    if (arg0->unk64.unk0 == 0x16) {
        if (func_8004ECEC((Sub8007618C_fdat202 *)&arg0->unk64) != 0) {
            func_8004E0A4((Obj8004DE88 *)&arg0->unk64, &arg0->unkCC);
            arg0->unkCC.unk0 <<= 6;
            arg0->unkCC.unk2 <<= 6;
            arg0->unkCC.unk4 <<= 6;
            goto turn;
        }
    } else if (arg0->unk3D != 0xC0 && state != 0x60 && state != 0x61) {
        if (arg0->unk41 != 0x40) {
            if (arg0->unk2C - arg0->unk8.unk2 < 0x32) {
                goto dispatch;
            }
            pos.unk0 = arg0->unk8.unk0;
            pos.unk2 = arg0->unk8.unk2 + 0x32;
            pos.unk4 = arg0->unk8.unk4;
            if (arg0->unk3D != 0xB0 || (arg0->unkCC.unk0 == 0 && arg0->unkCC.unk4 == 0)) {
                D_8019D840 = 1;
            }
            ret = func_80073CD0(arg0, &pos);
            D_8019D840 = 0;
            if (ret != 0) {
                goto dispatch;
            }
            state = 0x4B;
            arg0->unkCC.unk2 = 0x100;
            arg0->unkCC.unk4 = 0;
            arg0->unkCC.unk0 = 0;
            arg0->unk3C = 0x4B;
            arg0->unk41 = 0x4B;
            arg0->unk36 &= ~0x10;
        }
        arg0->unk148 = 0;
        arg0->unk15C = 0;
        D_80039D18->unk20 &= ~2;
        switch (arg0->unk64.unk0) {
        case 0:
            break;
        case 2:
            arg0->unkCC.unk2 = 0;
            func_8007A448(arg0, 0x1A);
            return;
        case 4:
            arg0->unkCC.unk2 = 0;
            func_8007A448(arg0, 0x20);
            return;
        case 6:
            arg0->unkCC.unk2 = 0;
            func_8007A448(arg0, 0x21);
            return;
        case 15:
            arg0->unkCC.unk2 = 0;
            func_8007A448(arg0, 0x1B);
            return;
        case 17:
            arg0->unkCC.unk2 = 0;
            func_8007A448(arg0, 0x22);
            return;
        case 19:
            arg0->unkCC.unk2 = 0;
            func_8007A448(arg0, 0x23);
            return;
        case 9:
            arg0->unkCC.unk2 = 0;
            func_8007A448(arg0, 0x1C);
            return;
        case 12:
            arg0->unkCC.unk2 = 0;
            func_8007A448(arg0, 0x1D);
            return;
        case 21:
            arg0->unkCC = D_80039C78;
            if (arg0->unk3D == 2) {
                func_80076338(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_8007A09C);
                arg0->unk41 = arg0->unk3C = 0x49;
            } else {
                func_80076338(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_8007A09C);
                arg0->unk41 = arg0->unk3C = 0x4A;
            }
            return;
        }
    }
dispatch:
    switch (state) {
    case 1:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007FCCC(arg0, 2, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FF5C(arg0)) {
                func_8007FCCC(arg0, 2, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 2:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007FCCC(arg0, 4, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FF5C(arg0)) {
                func_8007FCCC(arg0, 4, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 3:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007FCCC(arg0, 6, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FF5C(arg0)) {
                func_8007FCCC(arg0, 6, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 6:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007FCCC(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FF5C(arg0)) {
                func_8007FCCC(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 7:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007FCCC(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FF5C(arg0)) {
                func_8007FCCC(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 8:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007FCCC(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FF5C(arg0)) {
                func_8007FCCC(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 4:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007FCCC(arg0, 9, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FF5C(arg0)) {
                func_8007FCCC(arg0, 9, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 5:
        switch (arg0->unk64.unk0) {
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007FCCC(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            break;
        default:
            if (func_8007FF5C(arg0)) {
                func_8007FCCC(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            }
            break;
        }
        break;
    case 0:
        switch (arg0->unk64.unk0) {
        default:
            if (!func_8007FF5C(arg0)) {
                break;
            }
        case 0: case 2: case 4: case 6: case 9: case 12: case 15: case 17: case 19:
            func_8007FCCC(arg0, 0, 0, 0x100, &arg0->unkCC);
            break;
        }
        break;
    case 9:
        if (arg0->unk3D != 3) {
            if (arg0->unk64.unk0 == 0x15) {
                func_800752C8((Obj8007618C_fdat202 *)arg0, 2, (s32)func_8007888C);
                arg0->unk64.unkC = 1;
                arg0->unk64.unk2 = 1;
                break;
            }
            if (!func_8007FF5C(arg0)) {
                break;
            }
        }
        func_800753D8(arg0, 0x15, 1, 2, D_80039D18->unk214, D_80039D18->unk216, (s32)func_8007888C);
        break;
    case 10:
        if (arg0->unk3D != 2) {
            if (arg0->unk64.unk0 == 0x15) {
                func_800752C8((Obj8007618C_fdat202 *)arg0, 3, (s32)func_800789A4);
                arg0->unk64.unkC = 1;
                arg0->unk64.unk2 = 1;
                break;
            }
            if (!func_8007FF5C(arg0)) {
                break;
            }
        }
        func_800753D8(arg0, 0x15, 1, 3, -D_80039D18->unk214, -D_80039D18->unk216, (s32)func_800789A4);
        break;
    case 0x40:
        if (arg0->unk3D != 0xC0) {
            if (D_80039D18->unk27A == 1) {
                arg0->unkCC.unk2 = 0;
            } else {
                if (!func_8007FF5C(arg0)) {
                    break;
                }
                if (arg0->unk64.unk0 == 0x38) {
                    func_80075804(arg0, 0x16, 1, 0xFF, (s32)&D_80039D18->unk4C->unkC, (s32)func_8007843C);
                    arg0->unk64.unkE = 0x400;
                } else {
                    func_80075804(arg0, 0x16, 1, 0xFF, (s32)&D_80039D18->unk4C->unkC, (s32)func_8007843C);
                }
                break;
            }
        }
    turn:
        func_80076338(arg0, 0x19, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x41:
        func_80076338(arg0, 0x1A, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x42:
        func_80076338(arg0, 0x20, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x43:
        func_80076338(arg0, 0x21, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x44:
        func_80076338(arg0, 0x1B, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x45:
        func_80076338(arg0, 0x22, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x46:
        func_80076338(arg0, 0x23, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x47:
        func_80076338(arg0, 0x1C, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x48:
        func_80076338(arg0, 0x1D, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x49:
        func_80076338(arg0, 0x1E, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x4A:
        func_80076338(arg0, 0x1F, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x4B:
        func_80076338(arg0, 0x18, 1, 0x200, &arg0->unkCC, func_8007A09C);
        break;
    case 0x60:
        func_80078B0C(arg0);
        if (arg0->unk64.unk0 != 0x17) {
            arg0->unk15C = 0;
            arg0->unk148 = 0;
            func_8004D04C(0xE, &arg0->unk8, 0x3C, 0);
        }
        switch (arg0->unk64.unk0) {
        case 0x18:
        case 0x19:
            func_8007FCCC(arg0, 0, 0, 0x100, &arg0->unkCC);
            state = 0;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1A:
            func_8007FCCC(arg0, 2, 0, 0x100, &arg0->unkCC);
            state = 1;
            arg0->unk36 &= ~0x10;
            break;
        case 0x20:
            func_8007FCCC(arg0, 4, 0, 0x100, &arg0->unkCC);
            state = 2;
            arg0->unk36 &= ~0x10;
            break;
        case 0x21:
            func_8007FCCC(arg0, 6, 0, 0x100, &arg0->unkCC);
            state = 3;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1B:
            func_8007FCCC(arg0, 0xF, 0, 0x100, &arg0->unkCC);
            state = 6;
            arg0->unk36 &= ~0x10;
            break;
        case 0x22:
            func_8007FCCC(arg0, 0x11, 0, 0x100, &arg0->unkCC);
            state = 7;
            arg0->unk36 &= ~0x10;
            break;
        case 0x23:
            func_8007FCCC(arg0, 0x13, 0, 0x100, &arg0->unkCC);
            state = 8;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1C:
            func_8007FCCC(arg0, 9, 0, 0x100, &arg0->unkCC);
            state = 4;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1D:
            func_8007FCCC(arg0, 0xC, 0, 0x100, &arg0->unkCC);
            state = 5;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1E:
            func_800753D8(arg0, 0x15, 1, 2, D_80039D18->unk214, D_80039D18->unk216, (s32)func_8007888C);
            state = 9;
            arg0->unk36 &= ~0x10;
            break;
        case 0x1F:
            func_800753D8(arg0, 0x15, 1, 3, -D_80039D18->unk214, -D_80039D18->unk216, (s32)func_800789A4);
            state = 0xA;
            arg0->unk36 &= ~0x10;
            break;
        default:
            if (arg0->unk64.unk0 == 0x17) {
                if (func_8004EE14(&arg0->unk64)) {
                    arg0->unk36 &= ~0x10;
                    func_8007FCCC(arg0, 0, 0, 0x100, &arg0->unkCC);
                } else {
                    func_80075368(arg0, 0x17, 1, (s32)func_800783C0);
                }
            } else {
                func_80075368(arg0, 0x17, 1, (s32)func_800783C0);
                arg0->unkCC = D_80039C78;
            }
            arg0->unk64.unkE = 0x200;
            break;
        }
        break;
    case 0x61:
        func_80078B0C(arg0);
        if (arg0->unk64.unk0 == 0x24) {
            if (func_8004EE14(&arg0->unk64)) {
                state = 0;
                arg0->unk36 &= ~0x10;
                func_8007FCCC(arg0, 0, 0, 0x200, &arg0->unkCC);
            } else {
                func_80075368(arg0, 0x24, 1, (s32)func_800783C0);
                arg0->unk64.unkE = 0x200;
            }
            break;
        }
        arg0->unk15C = 0;
        arg0->unk148 = 0;
        func_80075368(arg0, 0x24, 1, (s32)func_800783C0);
        arg0->unk64.unkE = 0x200;
        func_8004EC58(&arg0->unk64, 1, (s32)&D_80039D18->unk4C->unk8);
        arg0->unkCC = D_80039C78;
        if (arg0->unk2E <= arg0->unk8.unk2 && arg0->unk2E >= arg0->unk8.unk2 - arg0->unk2A) {
            func_800771CC((Obj800771CC *)arg0, 0x64, 5, 0x12C, 0x2BC, 0x64, 0x12C, 0x40);
        }
        break;
    case 0x20:
        if (arg0->unk64.unk0 == 0x38 && func_8004EE14(&arg0->unk64)) {
            arg0->unk36 &= ~0x10;
            func_8007A590();
        }
        func_80075460(arg0, 0x38, 1, 0, 0, 0, (s32)func_80079144);
        arg0->unk64.unkE = 0x400;
        break;
    case 0x21:
        if (arg0->unk64.unk0 == 0x2F && func_8004EE14(&arg0->unk64)) {
            arg0->unk36 &= ~0x10;
            func_8007A590();
        }
        func_80076338(arg0, 0x2F, 1, 0x400, &arg0->unkCC, func_800797D0);
        break;
    case 0x80:
        func_8007668C(arg0, arg0->unk64.unk0, 1, 0x400, &arg0->unkCC, -1, func_8007A3C8);
        break;
    case 0x81:
        func_80076638(arg0, arg0->unk64.unk0, 0x400, &arg0->unkCC, -1, func_8007A09C);
        break;
    }
    if (!(arg0->unk36 & 0x10)) {
        arg0->unk3C = state;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80080FE4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800812B0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80081358);

void func_8008182C(Obj800732FC *arg0) {
    arg0->unk50 = func_8008001C;
    arg0->unk54 = func_80080FE4;
    arg0->unk5C = func_8007C740;
    arg0->unk58 = func_80081358;
    arg0->unk108 = arg0->unk10C = 0;
    arg0->unk10A = 0x1F4;
    arg0->unk10E = 0;
    if (arg0->unk54 != NULL) {
        ((void (*)(Obj800732FC *, s32))arg0->unk54)(arg0, 0);
    }
    if (arg0->unk50 != NULL) {
        arg0->unk50(arg0, arg0->unk41);
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800818C0);

void func_80081914(u16 arg0, u16 arg1, u16 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 *arg7) {
    D_80194742 = arg0;
    D_80194744 = arg1;
    D_80194748 = arg2;
    D_8019474C = arg3;
    D_80194746 = arg4;
    D_80194739 = arg5;
    D_8019473A = arg6;
    D_8019473C = arg7;
}

void func_8008196C(void) {
    Sub8004DE88 v;
    Obj8008196C *p;

    p = D_80039D18->unk80;
    if ((D_80039D18->unk254 & 0x20000) && D_80039D18->unk24 != 0) {
        if (p != NULL && p->unk0 != 0) {
            v.unk0 = p->unk18 - (p->unk18 >> 2);
            v.unk2 = p->unk1A - (p->unk1A >> 2);
            D_80194764[0] = func_800132CC(D_80194764[0], v.unk0, 0x40);
            D_80194766 = func_800132CC(D_80194766, v.unk2, 0x40);
            return;
        }
        v = D_80039C78;
    } else if (p != NULL && p->unk0 != 0 && (p->unk16 & 2)) {
        v.unk0 = p->unk18 >> 1;
        v.unk2 = p->unk1A >> 1;
    } else {
        v = D_80039C78;
    }
    D_80194764[0] = func_800132CC(D_80194764[0], v.unk0, 0x14);
    D_80194766 = func_800132CC(D_80194766, v.unk2, 0x14);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80081AE0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80081C9C);

void func_8008223C(void) {
    Elem8008223C *p;
    s32 i;

    p = D_801A60C4;
    D_8008AC3A = D_8008C3BC[D_8019B480];
    for (i = 0x100; i != 0; i--) {
        p->unk6 = -1;
        p++;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80082284);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800823E4);

void func_800825D4(Obj800825D4 *arg0) {
    u8 tick;

    tick = arg0->unk21;
    if (tick % arg0->unk1E == 0) {
        func_80086444(arg0->unk8, arg0, &arg0->unk18, arg0->unk1F, tick == arg0->unk20);
    }
    arg0->unk21++;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80082648);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800826BC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800829E4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80082C4C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80082EA4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80082FC0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80083744);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80083804);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80083A58);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80083B8C);

void func_80083E54(Obj800851A8 *arg0) {
    arg0->unk0 += arg0->unk1C;
    arg0->unk2 += arg0->unk1E;
    arg0->unk4 += arg0->unk20;
    arg0->unkB8 += arg0->unk24;
    arg0->unkBA += arg0->unk26;
    arg0->unkBC += arg0->unk28;
    arg0->unkC0 += arg0->unk18;
    arg0->unkC1 += arg0->unk19;
    arg0->unkC2 += arg0->unk1A;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80083EE8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80083FD4);

void func_80084040(Obj80085394 *arg0) {
    arg0->unkBA += arg0->unk18;
    arg0->unk18 += arg0->unk1A;
    if ((s16)arg0->unkBA <= arg0->unk1C) {
        arg0->unk12 = 0;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80084080);

void func_80084100(Obj80087A24_fdat202 *arg0) {
    arg0->unkBE += arg0->unk1E;
    arg0->unkB8 += arg0->unk28;
    arg0->unkB9 += arg0->unk29;
    arg0->unkBA += arg0->unk2A;
    arg0->unk0 += arg0->unk18 >> 8;
    arg0->unk2 += arg0->unk1A >> 8;
    arg0->unk4 += arg0->unk1C >> 8;
    arg0->unk18 += arg0->unk20;
    arg0->unk1A += arg0->unk22;
    arg0->unk1C += arg0->unk24;
}

void func_800841BC(Obj80085510 *arg0) {
    arg0->unk0 += arg0->unk18;
    arg0->unk2 += arg0->unk1A;
    arg0->unk4 += arg0->unk1C;
    arg0->unkC6 += arg0->unk20;
    arg0->unkC8 += arg0->unk22;
    arg0->unkCA += arg0->unk24;
    arg0->unk1A += 6;
}

void func_8008422C(Obj8008422C *arg0) {
    u8 col[4];
    Elem8008422C *e;
    s32 t;
    s32 old;
    u16 pos;

    arg0->unkC4 += arg0->unk24;
    arg0->unkC6 += arg0->unk24;
    arg0->unkC8 += arg0->unk24;
    e = &D_8008C054[arg0->unk2D];
    arg0->unkCC += e->unk26;
    arg0->unkCD += e->unk27;
    pos = arg0->unkC4;
    arg0->unkCE += e->unk28;
    arg0->unk24 += e->unk6;
    old = arg0->unk2A << 16;
    arg0->unk2A = pos;
    if (arg0->unk18 != 0) {
        arg0->unk20 = func_800823E4(arg0, old >> 18, (s16)pos >> 2, (s16)e->unk8 >> 2,
                                    &arg0->unk18, e->unkC, e->unk10, arg0->unk20);
    }
    if (arg0->unk26 > 0) {
        if (e->unk1D != 0xFF) {
            t = (arg0->unk12 << 12) / arg0->unk2C;
            LoadAverageCol(e->unk1A, e->unk1E, t, 0x1000 - t, col);
            func_80056550(0, arg0, 0, arg0->unkE, 0xFFFF, col, arg0->unk26);
        }
        arg0->unk26 += arg0->unk28;
        arg0->unk28 += e->unk18;
        func_80084548(0, arg0, e->unk2C, arg0->unk26 >> 1, 0, arg0->unkE)->unk12 = 0;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80084410);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80084498);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800844D8);

Sub8008422C *func_80084548(s32 arg0, Obj8008422C *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5) {
    Obj80085500 *obj;

    obj = func_80088B78(0);
    if (obj == &D_8008A978) {
        return (Sub8008422C *)obj;
    }
    func_80084410(obj, arg0, (Sub8004F1D4 *)arg1, arg5);
    obj->unk10 = 2;
    obj->unkB8 = arg2;
    obj->unkBA = arg3;
    obj->unkBC = arg4;
    obj->unk14 = NULL;
    return (Sub8008422C *)obj;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800845F4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800846C0);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800847A8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80084B44);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80084D98);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80084F94);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800850F4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80085244);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8008539C);

Obj80085500 *func_80085500(s32 arg0, Sub8004F1D4 *arg1, u32 *arg2) {
    Obj80085500 *obj;
    Elem80085500 *e;
    Sub80085500 *e2;
    u32 t;
    u32 n;

    if ((*arg2 & 7) == 7 || (obj = func_80088B78(0)) == &D_8008A978) {
        return &D_8008A978;
    }
    if ((*arg2 & 0xF8000000) != 0xF8000000) {
        e = &D_8008BE18[*arg2 >> 27];
        func_8004D04C(e->unk0, arg1, e->unk4, e->unk6);
    }
    e2 = &D_8008BE54[*arg2 & 7];
    func_80084410(obj, arg0, arg1, -1);
    obj->unk10 = 2;
    obj->unkB8 = e2->unk0;
    obj->unk18 = *arg2 & 7;
    t = *arg2 >> 17;
    obj->unkBC = 100;
    obj->unkBA = t & 0x3FF;
    obj->unk1B = (*arg2 >> 10) & 7;
    obj->unk19 = (*arg2 >> 3) & 3;
    n = (*arg2 >> 13) & 0xF;
    obj->unk1C = n;
    obj->unk12 = ((*arg2 >> 5) & 0x1F) + n - 1;
    if (obj->unk1C != 0) {
        obj->unk6 = 1;
    }
    obj->unk14 = func_80083EE8;
    obj->unk1A = 0;
    return obj;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8008569C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80085784);

Obj80085500 *func_80085870(s32 arg0, Sub8004F1D4 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    Obj80085500 *obj;
    Obj80085394 *p;

    obj = func_80088B78(0);
    if (obj != &D_8008A978) {
        func_80084410(obj, arg0, arg1, -1);
        p = (Obj80085394 *)obj;
        obj->unk10 = 2;
        obj->unkB8 = arg2;
        obj->unkBA = arg3;
        obj->unkBC = 0;
        p->unk1C = arg6;
        p->unk18 = arg4;
        p->unk1A = arg5;
        obj->unk14 = func_80084040;
        func_80084040(p);
    }
    return obj;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80085948);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80085A88);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80085BCC);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80085D1C);

s32 func_80085E78(s32 arg0) {
    return ((rand() * arg0) >> 15) - (arg0 >> 1);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80085EB4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80085F98);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800860A4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80086444);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800865D8);

void func_800866D0(Obj80087A24 *arg0) {
    arg0->unkBE += arg0->unk1E;
    arg0->unkB8 -= arg0->unk28;
    arg0->unkB9 -= arg0->unk29;
    arg0->unkBA -= arg0->unk2A;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80086714);

void func_80086874(Obj80086874 *arg0) {
    Vec80086874 old;
    Sub8006D560 seg;
    Elem8006E85C **hit;
    s32 ret;

    ret = func_8006C9D4(arg0->unk8, (s32)arg0, (s32)&arg0->unk1E, (Obj8006C9D4 *)&arg0->unk26);
    if (ret == 0) {
        old = arg0->unk0;
        arg0->unk20 += 8;
        if (arg0->unk20 > 500) {
            arg0->unk20 = 500;
        }
        arg0->unk0.unk0 += arg0->unk1E;
        arg0->unk0.unk2 += arg0->unk20;
        arg0->unk0.unk4 += arg0->unk22;
        arg0->unkE = func_8006DB54(arg0->unkE, (Obj8008825C *)arg0);
        seg.unk0 = old.unk0;
        seg.unk4 = old.unk2;
        seg.unk8 = old.unk4;
        seg.unkC = arg0->unk0.unk0;
        seg.unk10 = arg0->unk0.unk2;
        seg.unk14 = arg0->unk0.unk4;
        hit = func_8006F95C(&seg, &arg0->unk26, 6);
        if (hit == NULL) {
            return;
        }
        if (hit[0]->unkE & 1) {
            arg0->unk2C = 2;
        } else {
            arg0->unk2C = 1;
        }
        ret = (s32)hit[1];
    }

    func_800860A4(ret, (Obj8006C9D4 *)&arg0->unk26, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
    func_80082284(arg0->unk8, ret, &arg0->unk18, &arg0->unk1E, (Obj8006C9D4 *)&arg0->unk26);
    if (arg0->unk2C == 2) {
        func_80085948(0, &arg0->unk26, 0x28, 0xC0, 0x300, 0xC, 0x30, -1, -0x18, 0x30, 0x41, 0);
    }
    if (arg0->unk2C == 1) {
        func_80085500(0, &arg0->unk26, &arg0->unk30);
    }
    arg0->unk12 = 0;
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80086A98);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80086D68);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800870B8);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80087310);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80087660);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8008792C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80087E08);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80088038);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80088130);

void func_8008825C(Obj8008825C *arg0) {
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
    arg0->unkE = func_8006DB54(arg0->unkE, arg0);
    func_80088130(arg0, &arg0->unk24, arg0->unk1A, arg0->unk1C, arg0->unk1E, arg0->unk20);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800882D4);

void func_80088404(Obj8008825C *arg0) {
    Obj8006C9D4 *hit;
    s16 *vel;
    s32 ret;

    if (arg0->unk12 < 2) {
        arg0->unk12 = 0;
        return;
    }
    vel = &arg0->unk1E;
    hit = (Obj8006C9D4 *)&arg0->unk24.unk2;
    ret = func_8006C9D4(arg0->unk8, (s32)arg0, (s32)vel, hit);
    if (ret != 0) {
        func_800860A4(ret, hit, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
        func_80082284(arg0->unk8, ret, &arg0->unk18, vel, hit);
        func_800860A4(arg0->unk38, hit, arg0->unk34 & 0x3FF, (arg0->unk34 >> 10) & 0xFF, (arg0->unk34 >> 18) & 0x1F, 1);
        func_80085500(0, &arg0->unk0, &arg0->unk30);
        arg0->unk12 = 0;
        return;
    }
    arg0->unk0.unk0 += arg0->unk1E;
    arg0->unk0.unk2 += arg0->unk20;
    arg0->unk0.unk4 += arg0->unk22;
    arg0->unkE = func_8006DB54(arg0->unkE, arg0);
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80088550);

void func_80088694(Obj8008825C *arg0) {
    arg0->unk0.unk0 += arg0->unk24.unk0;
    arg0->unk0.unk2 += arg0->unk24.unk2;
    arg0->unk0.unk4 += arg0->unk24.unk4;
    arg0->unkE = func_8006DB54(arg0->unkE, arg0);
    arg0->unkB8.unk0 = ((0xC0 - arg0->unk2A) & 3) + 0x11C;
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8008872C);

void func_800887F0(Obj8008825C *arg0) {
    if (arg0->unk2A < 0xF) {
        arg0->unkB8.b[0] -= 8;
        arg0->unkB8.b[1] -= 8;
        arg0->unkB8.b[2] -= 8;
    } else if (arg0->unkB8.b[0] < 0x70) {
        arg0->unkB8.b[0] += 8;
        arg0->unkB8.b[1] += 8;
        arg0->unkB8.b[2] += 8;
    }
    arg0->unk0.unk0 += arg0->unk24.unk0;
    arg0->unk0.unk2 += arg0->unk24.unk2;
    arg0->unk0.unk4 += arg0->unk24.unk4;
    arg0->unkE = func_8006DB54(arg0->unkE, arg0);
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800888DC);

void func_800889E0(Obj8008825C *arg0) {
    arg0->unk0.unk0 += arg0->unk24.unk0;
    arg0->unk0.unk2 += arg0->unk24.unk2;
    arg0->unk0.unk4 += arg0->unk24.unk4;
    arg0->unkE = func_8006DB54(arg0->unkE, arg0);
    arg0->unkBE += 2;
    arg0->unkB8.b[0] -= 2;
    arg0->unkB8.b[1] -= 4;
    arg0->unkB8.b[2] -= 4;
    if (--arg0->unk2A == 0) {
        arg0->unk12 = 0;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80088A90);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80088B78);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80088C28);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80088C8C);

void func_80088CF4(void) {
}

void func_80088CFC(s32 arg0) {
    if (arg0 != 0) {
        D_80031A94[arg0]++;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80088D2C);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_80088F84);

void func_80088FF0(Elem8006DC20 *arg0, s32 arg1) {
    Obj80088FF0 *obj;

    obj = (Obj80088FF0 *)arg0;
    if ((s32 *)arg0 >= D_8019B550 && (s32 *)arg0 <= &D_8019B550[0x5C]) {
        if (obj->unk54 != NULL) {
            obj->unk54(obj, arg1);
        }
    } else if (arg0 >= D_801C40F0 && arg0 <= &D_801C40F0[D_801DC0F4 - 1]) {
        if (arg0->unk2C != NULL && arg0->unk2C->unk4 != NULL) {
            arg0->unk2C->unk4(arg0, arg1, 0);
        }
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800890A4);

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_8008920C);

void func_80089310(s16 arg0, s16 arg1, s8 arg2) {
    D_8019B48C.unk8 = arg0;
    D_801C40CE = arg1;
    D_801C40CC = arg2;
}

void func_80089330(s32 arg0) {
    u8 val;

    if (arg0 < 0x15) {
        if (arg0 == 0x14) {
            D_801A3E2B = 0;
            return;
        }
        D_801A3E2B = 2;
        val = (((0x14 - arg0) << 8) - 0xA) / 20;
        D_801A3E2A = val;
        D_801A3E29 = val;
        D_801A3E28 = val;
    }
}

void func_800893A4(void) {
    if (D_8019B48C.unk6 == 0x2C) {
        D_8019B48C.unk0 &= ~0x1400;
        if (D_80039C5D != 0xFF) {
            func_8004DD34(D_80039C5D);
        }
    } else {
        D_8019B48C.unk0 |= 0x1400;
    }
}

void func_80089420(void) {
    u8 level;

    if (D_8019B48C.unk4 < 0x16) {
        D_801A3E2B = 2;
        if (D_8019B48C.unk4 < 3) {
            D_801A3E2A = 0xFF;
            D_801A3E29 = 0xFF;
            D_801A3E28 = 0xFF;
            return;
        }
        level = ((0x16 - D_8019B48C.unk4) << 8) / 20;
        D_801A3E2A = level;
        D_801A3E29 = level;
        D_801A3E28 = level;
    }
}

INCLUDE_ASM("asm/USA/fdat203/nonmatchings/fdat203", func_800894B4);

void func_80089558(void) {
    if (D_8019B48C.unk6 < 0x2D) {
        func_800893A4();
    }
    if (D_8019B48C.unk4 != 0) {
        func_800894B4();
    }
}

void func_800895A4(void) {
    s32 sp10[8];

    MulRotMatrix(sp10);
}
