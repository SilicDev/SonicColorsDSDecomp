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
    var4 = 0;
    var5 = 0;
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
        if ((var1 & 1) != 0) {
            var2 = (s16) (val - (s16) var3);
        } else {
            var2 = (s16) (val + (s16) var3);
        }
        if (var2 == 0) {
            var5 = -0x10;
        } else if (var2 == 0xf) {
            var5 = 0x10;
        }
    } else {
        s32 val = (s16) (param_1->data_0x00 & 0xf);
        if ((var1 & 1) != 0) {
            var2 = (s16) (val - (s16) var3);
        } else {
            var2 = (s16) (val + (s16) var3);
        }
        if (var2 == 0) {
            var4 = -0x10;
        } else if (var2 == 0xf) {
            var4 = 0x10;
        }
    }
    if (var4 != 0 || var5 != 0) {
        u32 r6;
        u16 r7;
        if (param_1->data_0x08 != 0) {
            r7 = *param_1->data_0x08;
        }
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
        if (var4 < 0) {
            var4 = (var4 + 1) * 0x10000 >> 0x10;
        }
        if (0 < var4) {
            var4 = (var4 + -1) * 0x10000 >> 0x10;
        }
        if (var5 < 0) {
            var5 = (var5 + 1) * 0x10000 >> 0x10;
        }
        if (0 < var5) {
            var5 = (var5 + -1) * 0x10000 >> 0x10;
        }
        if ((param_1->data_0x10.data_0x12 & 1) != 0) {
            var3 = var3 - (var4 + var5);
        } else {
            var3 = var3 + (var4 + var5);
        }
    }
    return var3;
}

ARM s32 func_ov000_0213bda8(UnkStruct_ov000_0213bba0 *param_1) {
    s32 var1;
    s32 var2;
    s32 var3;
    if (((param_1->data_0x10.data_0x10 & 0x40) == 0) || (var1 = func_ov000_0213be54(param_1), 0 <= var1)) {
        var2 = param_1->data_0x00;
        var1 = data_ov000_02161aa0->data_0x10.u32;
        if (var2 >= var1) {
            var1 = data_ov000_02161aa0->data_0x18 + -1;
            if (var2 <= var1) {
                var1 = var2;
            }
        }
        var2 = data_ov000_02161aa0->data_0x14;
        var3 = param_1->data_0x04;
        if (var3 >= var2) {
            var2 = data_ov000_02161aa0->data_0x1C + -1;
            if (var3 <= var2) {
                var2 = var3;
            }
        }
        var2 = ((var2 >> 4) * (s32) data_ov000_02161aa0->data_0x08 + (var1 >> 4) +
                (*(u32 **) &data_ov000_02161aa0)[(u16) param_1->data_0x10.data_0x10 & 1]);
        var1 = (&data_ov000_02160e2c)[*(u8 *) var2](param_1);
    }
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

ARM void func_ov000_0213c050(UNK_PTR param_1, u32 param_2) {
    if ((param_2 & 2) != 0) {
        param_1[0x3a] = param_1[0x3a] | 1;
    }
    if ((param_2 & 4) != 0) {
        param_1[0x3a] = param_1[0x3a] | 4;
    }
    if ((param_2 & 8) != 0) {
        param_1[0x3a] = param_1[0x3a] | 8;
    }
}

ARM s32 func_ov000_0213c084(UnkStruct_ov000_0213bba0 *param_1) {
    s32 var1;
    if ((*(u32 *) ((u32) &data_ov000_02163ec4 + 0x28) & 0x10) != 0) {
        var1 = func_ov000_0213bbb0(param_1);
    } else {
        var1 = func_ov000_0213d844(param_1);
    }
    return var1;
}

ARM s32 func_ov000_0213c0ac(UnkStruct_ov000_0213bba0 *param_1) {
    if ((*(u32 *) ((u32) &data_ov000_02163ec4 + 0x28) & 0x10) != 0) {
        return func_ov000_0213bbb0(param_1);
    } else {
        return func_ov000_0213d6dc(param_1);
    }
}

/*
Note: param_1 may be a different struct? (derived class maybe?)
 */
ARM s32 func_ov000_0213c0d4(UNK_PTR param_1, UnkStruct_ov000_0213bba0 *param_2) {
    s32 var1;
    s32 var2;
    var2 = 0x20;
    if ((param_1[7] & 0x1000) == 0) {
        var2 = func_ov000_0213c084(param_2);
    }
    if ((param_1[7] & 0x200) == 0) {
        var1 = func_ov000_0213e8b4((UNK_PTR) param_1, param_2);
        if (var2 > var1) {
            var2 = var1;
        }
    }
    return var2;
}

ARM s32 func_ov000_0213c124(UnkStruct_ov000_0213bba0 *param_1) {
    s32 var1 = func_ov000_0213c0ac(param_1);
    s32 var2 = func_ov000_0213e66c(param_1);
    if (var1 <= var2) {
        return var1;
    }
    return var2;
}

ARM void func_ov000_0213c14c(UNK_PTR param_1) {
    func_ov000_0213c158(param_1);
}

ARM void func_ov000_0213c158(UNK_PTR param_1) {
    unk32 var2;
    u32 var1;
    var1          = param_1[7];
    var1          = var1 & 0xbffffff0;
    param_1[7]    = var1;
    param_1[0x3a] = 0;
    var2          = param_1[0x30];
    if ((var1 & 0x400) == 0) {
        func_ov000_0213c20c(param_1, 0, var2);
    }
    if ((param_1[7] & 0x800) == 0) {
        func_ov000_0213ca44(param_1);
    }
    if ((param_1[7] & 1) != 0) {
        param_1[0x12] = param_1[0x12] & 0xfffff000;
    }
    if ((param_1[7] & 0x400) == 0) {
        func_ov000_0213c20c(param_1, 1, var2);
    }
}

ARM u32 func_ov000_0213c1d8(UNK_PTR param_1) {
    u32 var1;
    u32 var2 = param_1[7];
    var1     = 0;
    if ((var2 & 0x20) != 0) {
        var1 = var1 | 0x80;
    }
    if ((var2 & 0x100000) == 0) {
        var1 = var1 | 0x80;
    }
    if ((param_1[6] & 1) != 0) {
        var1 = var1 | 1;
    }
    if ((var2 & 0x80000) != 0) {
        var1 = var1 | 0x40;
    }
    return var1;
}

ARM void func_ov000_0213c20c(UNK_PTR param_1, s32 param_2, unk32 param_3) {}

ARM void func_ov000_0213c89c(UNK_PTR param_1) {
    s16 var1;
    s16 var2;
    s16 var3;
    unk16 var4;
    s32 var5;
    s32 var6;
    unk16 var7;
    s8 var8;
    u32 var9;
    s32 var10;
    s32 local_28;
    s32 local_24;
    unk32 local_20;
    unk32 local_1c;
    unk32 local_18;
}

ARM void func_ov000_0213ca44(UNK_PTR param_1) {}