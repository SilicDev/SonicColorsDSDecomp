#pragma once

#include "global.h"
#include "types.h"
extern "C" {

struct UnkStruct_ov000_0213bba0 {
    unk32 data_0x00;
    unk32 data_0x04;
    unk16 *data_0x08;
    u32 *data_0x0C;
    union {
        struct {
            u16 data_0x10;
            u16 data_0x12;
        };
        u32 u32;
    } data_0x10;
    unk32 data_0x14;
    unk32 data_0x18;
    unk32 data_0x1C;
};

extern "C" UnkStruct_ov000_0213bba0 *data_ov000_02161aa0;
extern "C" s32 (*data_ov000_02160e2c)(UnkStruct_ov000_0213bba0 *);
extern "C" u32 data_ov000_02163ec4;
extern "C" s32 func_ov000_0213d6dc(UnkStruct_ov000_0213bba0 *param_1);
extern "C" s32 func_ov000_0213d844(UnkStruct_ov000_0213bba0 *param_1);
extern "C" s32 func_ov000_0213e66c(UnkStruct_ov000_0213bba0 *param_1);
extern "C" s32 func_ov000_0213e8b4(UNK_PTR param_1, UnkStruct_ov000_0213bba0 *param_2);

void func_ov000_0213bba0(UnkStruct_ov000_0213bba0 *param_1);
s32 func_ov000_0213bbb0(UnkStruct_ov000_0213bba0 *param_1);
s32 func_ov000_0213bda8(UnkStruct_ov000_0213bba0 *param_1);
s32 func_ov000_0213be54(UnkStruct_ov000_0213bba0 *param_1);
u32 func_ov000_0213bf04(UnkStruct_ov000_0213bba0 *param_1);
s32 func_ov000_0213bf64(UnkStruct_ov000_0213bba0 *param_1);
u32 func_ov000_0213bfd4(UnkStruct_ov000_0213bba0 *param_1);
s32 func_ov000_0213bff0(UnkStruct_ov000_0213bba0 *param_1);
void func_ov000_0213c00c(UnkStruct_ov000_0213bba0 *param_1);
void func_ov000_0213c050(UNK_PTR param_1, u32 param_2);
s32 func_ov000_0213c084(UnkStruct_ov000_0213bba0 *param_1);
s32 func_ov000_0213c0ac(UnkStruct_ov000_0213bba0 *param_1);
s32 func_ov000_0213c0d4(UNK_PTR param_1, UnkStruct_ov000_0213bba0 *param_2);
s32 func_ov000_0213c124(UnkStruct_ov000_0213bba0 *param_1);
void func_ov000_0213c14c(UNK_PTR param_1);
void func_ov000_0213c158(UNK_PTR param_1);
u32 func_ov000_0213c1d8(UNK_PTR param_1);
void func_ov000_0213c20c(UNK_PTR param_1, s32 param_2, unk32 param_3);
void func_ov000_0213c89c(UNK_PTR param_1);
void func_ov000_0213ca44(UNK_PTR param_1);
}
