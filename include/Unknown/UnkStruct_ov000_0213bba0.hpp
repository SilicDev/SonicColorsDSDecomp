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

void func_ov000_0213bba0(UnkStruct_ov000_0213bba0 *param_1);
s32 func_ov000_0213bbb0(UnkStruct_ov000_0213bba0 *param_1);
s32 func_ov000_0213bda8(UnkStruct_ov000_0213bba0 *param_1);
s32 func_ov000_0213be54(UnkStruct_ov000_0213bba0 *param_1);
u32 func_ov000_0213bf04(UnkStruct_ov000_0213bba0 *param_1);
s32 func_ov000_0213bf64(UnkStruct_ov000_0213bba0 *param_1);
u32 func_ov000_0213bfd4(UnkStruct_ov000_0213bba0 *param_1);
s32 func_ov000_0213bff0(UnkStruct_ov000_0213bba0 *param_1);
void func_ov000_0213c00c(UnkStruct_ov000_0213bba0 *param_1);
}