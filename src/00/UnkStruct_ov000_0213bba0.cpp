#include "Unknown/UnkStruct_ov000_0213bba0.hpp"

ARM void func_ov000_0213bba0(UnkStruct_ov000_0213bba0 *param_1) {
    data_ov000_02161aa0 = param_1;
}

ARM s32 func_ov000_0213bbb0(UnkStruct_ov000_0213bba0 *param_1) {
    s32 var1;
    s32 var2;
    s32 var3;
    s32 var4;
    s32 var5;
    var5 = 0;
    var4 = 0;
    var3 = 0x1f;
    if (data_ov000_02161aa0->data_0x00 == 0) {
        switch (param_1->data_0x10.data_0x12) {
            case 2:
                var3 = data_ov000_02161aa0->data_0x1C;
                var4 = param_1->data_0x04;
                var3 = var3 - var4;
                break;
            case 3:
                var3 = param_1->data_0x04;
                var4 = data_ov000_02161aa0->data_0x14;
                var3 = var3 - var4;
                break;
            case 0:
                var3 = data_ov000_02161aa0->data_0x18;
                var4 = param_1->data_0x00;
                var3 = var3 - var4;
                break;
            case 1:
                var3 = param_1->data_0x00;
                var4 = data_ov000_02161aa0->data_0x10.u32;
                var3 = var3 - var4;
                break;
        }
        if (var3 < -0x1f) {
            var3 = -0x1f;
        } else if (0x1f < var3) {
            var3 = 0x1f;
        }
        return var3;
    }
    var3 = func_ov000_0213bda8(param_1);
    var1 = param_1->data_0x10.data_0x12;
    if ((var1 & 2) != 0) {
        s32 val = (s16) (param_1->data_0x04 & 0xf);
        if (var1 & 1 != 0) {
            var2 = (s16) (val - (s16) var2);
        } else {
            var2 = (s16) (val + (s16) var2);
        }
        if (var2 == 0) {
            var5 = -0x10;
        } else if (var2 == 0xf) {
            var5 = 0x10;
        }
    } else {
        s32 val = (s16) (param_1->data_0x00 & 0xf);
        if (var1 & 1 != 0) {
            var2 = (s16) (val - (s16) var2);
        } else {
            var2 = (s16) (val + (s16) var2);
        }
        if (var2 == 0) {
            var4 = -0x10;
        } else if (var2 == 0xf) {
            var4 = 0x10;
        }
    }
    if (var4 != 0 || var5 != 0) {
        u16 r7;
        if (param_1->data_0x08 != 0) {
            r7 = *param_1->data_0x08;
        }
        u32 r6;
        if (param_1->data_0x0C != 0) {
            r6 = *param_1->data_0x0C;
        }
        param_1->data_0x00 = param_1->data_0x00 + var4;
        param_1->data_0x04 = param_1->data_0x04 + var5;
        var3               = func_ov000_0213bda8(param_1);
        param_1->data_0x00 = param_1->data_0x00 - var4;
        param_1->data_0x04 = param_1->data_0x04 - var5;
        if (0 <= var3) {
            if (param_1->data_0x08 != 0) {
                *param_1->data_0x08 = r7;
            }
            if (param_1->data_0x0C != 0) {
                *param_1->data_0x0C = r6;
            }
        }
        if (var5 < 0) {
            var5 = (var5 + 1) * 0x10000 >> 0x10;
        }
        if (0 < var5) {
            var5 = (var5 + -1) * 0x10000 >> 0x10;
        }
        if (var4 < 0) {
            var4 = (var4 + 1) * 0x10000 >> 0x10;
        }
        if (0 < var4) {
            var4 = (var4 + -1) * 0x10000 >> 0x10;
        }
        if ((param_1->data_0x10.data_0x12 & 1) != 0) {
            var3 = var3 - (var5 + var4);
        } else {
            var3 = var3 + (var5 + var4);
        }
        return var3;
    }
}

ARM s32 func_ov000_0213bda8(UnkStruct_ov000_0213bba0 *param_1) {
    s32 var1;
    s32 var2;
    s32 var3;
    if ((param_1->data_0x10.data_0x12 & 0x40) != 0) {
        var1 = func_ov000_0213be54(param_1);
        if (var1 < 0) {
            return var1;
        }
    }
    var2 = param_1->data_0x00;
    var1 = data_ov000_02161aa0->data_0x10.u32;
    if ((s32) data_ov000_02161aa0->data_0x10.u32 <= var2) {
        var1 = data_ov000_02161aa0->data_0x18 + -1;
        if (var2 <= data_ov000_02161aa0->data_0x18 + -1) {
            var1 = var2;
        }
    }
    var3 = param_1->data_0x04;
    var1 = data_ov000_02161aa0->data_0x14;
    if ((s32) data_ov000_02161aa0->data_0x14 <= var3) {
        var1 = data_ov000_02161aa0->data_0x1C + -1;
        if (var3 <= data_ov000_02161aa0->data_0x1C + -1) {
            var1 = var3;
        }
    }
    var1 = (&data_ov000_02160e2c)[*(u8 *) ((&data_ov000_02161aa0[(param_1->data_0x10.data_0x10) & 1] +
                                            (var2 >> 4) * (s32) data_ov000_02161aa0->data_0x08 + (var1 >> 4)))](param_1);
    return var1;
}

ARM s32 func_ov000_0213be54(UnkStruct_ov000_0213bba0 *param_1) {
    switch (param_1->data_0x10.data_0x12) {
        case 2:
            if (data_ov000_02161aa0->data_0x1C + -1 < param_1->data_0x04) {
                return (data_ov000_02161aa0->data_0x1C + -1) - param_1->data_0x04;
            }
            break;
        case 3:
            if ((s32) data_ov000_02161aa0->data_0x14 > param_1->data_0x04) {
                return param_1->data_0x04 - data_ov000_02161aa0->data_0x14;
            }
            break;
        case 0:
            if (data_ov000_02161aa0->data_0x18 + -1 < param_1->data_0x00) {
                return (data_ov000_02161aa0->data_0x18 + -1) - param_1->data_0x00;
            }
            break;
        case 1:
            if ((s32) data_ov000_02161aa0->data_0x10.u32 > param_1->data_0x00) {
                return param_1->data_0x00 - data_ov000_02161aa0->data_0x10.u32;
            }
            break;
    }
    return 1;
}

ARM u32 func_ov000_0213bf04(UnkStruct_ov000_0213bba0 *param_1) {
    switch (param_1->data_0x10.data_0x12) {
        case 2:
            return 0xf - (param_1->data_0x04 & 0xf);
        case 3:
            return param_1->data_0x04 & 0xf;
        case 0:
            return 0xf - (param_1->data_0x00 & 0xf);
        case 1:
            return param_1->data_0x00 & 0xf;
        default:
            return 0xf;
    }
}

ARM s32 func_ov000_0213bf64(UnkStruct_ov000_0213bba0 *param_1) {
    switch (param_1->data_0x10.data_0x12) {
        case 2:
            return -(param_1->data_0x04 & 0xf);
        case 3:
            return -(0xf - (param_1->data_0x04 & 0xf));
        case 0:
            return -(param_1->data_0x00 & 0xf);
        case 1:
            return -(0xf - (param_1->data_0x00 & 0xf));
        default:
            return 0xf;
    }
}

ARM u32 func_ov000_0213bfd4(UnkStruct_ov000_0213bba0 *param_1) {
    if (param_1->data_0x08 != 0) {
        *param_1->data_0x08 = 0;
    }
    func_ov000_0213bf04(param_1);
}

ARM s32 func_ov000_0213bff0(UnkStruct_ov000_0213bba0 *param_1) {
    if (param_1->data_0x08 != 0) {
        *param_1->data_0x08 = 0;
    }
    func_ov000_0213bf64(param_1);
}

ARM void func_ov000_0213c00c(UnkStruct_ov000_0213bba0 *param_1) {
    if (param_1->data_0x08 != 0) {
        *param_1->data_0x08 = 0;
    }
    u32 *var1 = param_1->data_0x0C;
    if (var1 != NULL) {
        *var1 = *var1 | 2;
    }
    if ((param_1->data_0x10.data_0x10 & 0x80) != 0) {
        func_ov000_0213bf64(param_1);
    } else {
        func_ov000_0213bf04(param_1);
    }
}