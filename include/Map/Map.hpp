#pragma once

#include "global.h"
#include "types.h"
extern "C" {

struct MapInfo {
    unk32 data_0x0;
    PAD(0x4, 0x40);
    unk32 data_0x40;
    PAD(0x44, 0x80);
    u16 data_0x80;
    u16 data_0x82;
    u16 data_0x84;
    PAD(0x86, 0x88);
    unk32 data_0x88;
    unk32 data_0x8C;
    u16 level_id_target;
    u16 level_id;
    u16 data_0x94;
    PAD(0x96, 0x98);
    unk32 data_0x98;
    unk32 moving;
    typedef void (*MapInfo_func_0xA0)(MapInfo *);
    MapInfo_func_0xA0 data_0xA0;
    typedef void (*MapInfo_func_0xA4)(MapInfo *, u16);
    MapInfo_func_0xA4 data_0xA4;
    unk32 data_0xA8;
    PAD(0xAC, 0xBC);
    unk8 data_0xBC;
    PAD(0xBD, 0xC0);
    unk32 data_0xC0;
};

extern "C" void func_02010890(unk32 *param_1, unk32 param_2);
extern "C" void func_020108d4(unk32 *param_1);
extern "C" void func_02010a5c(unk32 param_1, unk32 *param_2, unk32 param_3);
extern "C" void func_02030b38(unk32 param_1);
extern "C" void func_02030b5c(unk32 param_1);
extern "C" u32 func_02030dd4(unk32 param_1);
extern "C" void func_020d8890(unk32 *param_1, unk32 param_2, unk32 param_3);
extern "C" u64 func_020eed94(unk32 param_1, unk32 param_2);
extern "C" u16 data_02121068;
extern "C" s8 data_02124c4e;

void func_02031550(MapInfo *param_1);
void func_0203159c(MapInfo *param_1);
void func_020315c0(MapInfo *param_1);
void func_0203160c(MapInfo *param_1);
void func_0203165c(MapInfo *param_1);
void func_02031668(MapInfo *param_1, unk32 param_2);
void func_02031670(MapInfo *param_1, unk32 param_2);
void func_02031678(MapInfo *param_1, unk32 param_2);
void func_02031680(MapInfo *param_1, unk32 param_2);
u32 func_02031688(MapInfo *param_1);
u32 func_02031698(MapInfo *param_1);
u32 func_020316a0(MapInfo *param_1);
void func_020316a8(MapInfo *param_1, u32 param_2);
void func_02031708(MapInfo *param_1, u32 param_2);
u32 func_02031754(MapInfo *param_1, u16 id);
u16 GetLevelIDTarget(MapInfo *param_1);
void SetLevelIDTarget(MapInfo *param_1, u16 new_id);
void func_020317b8(MapInfo *param_1, unk32 param_2);
void func_02031808(MapInfo *param_1);
void func_02031828(MapInfo *param_1);
void func_02031864(MapInfo *param_1);
void func_020318a8(MapInfo *param_1, u16 param_2);
void func_020318d0(MapInfo *param_1, unk32 param_2);
void func_02031928(MapInfo *param_1, unk32 param_2);
void func_02031984(MapInfo *param_1);
void func_020319d0(MapInfo *param_1);
void func_02031a28(MapInfo *param_1);
void func_02031adc(MapInfo *param_1);
void func_02031b40(MapInfo *param_1);
void func_02031b98(MapInfo *param_1);
void func_02031bf0(MapInfo *param_1);
}