#include "Map/Map.hpp"

THUMB void func_02031550(MapInfo *param_1) {
    func_020d8890((unk32 *) param_1, 0, 0xd4);
    param_1->data_0x84 = 0;
    param_1->data_0xA0 = &func_02031864;
    param_1->data_0xA4 = 0;
    param_1->data_0x98 = 1;
    param_1->moving    = 0;
    param_1->data_0xC0 = 1;
    func_02010890(&param_1->data_0xA8, 0);
    param_1->data_0xBC = 0;
}

THUMB void func_0203159c(MapInfo *param_1) {
    param_1->data_0x8C = 0;
    param_1->data_0x88 = 0;
    param_1->level_id  = param_1->level_id_target;
    func_020318a8(param_1, 1);
}

THUMB void func_020315c0(MapInfo *param_1) {
    s32 var1;
    func_02031984(param_1);
    var1 = 0;
    if ((s32) param_1->data_0x80 > 0) {
        do {
            func_02030b38(*(u32 *) ((u32) param_1 + var1 * 4));
            var1++;
        } while (var1 < (s32) (u32) param_1->data_0x80);
    }
    var1 = 0;
    if ((s32) param_1->data_0x82 > 0) {
        do {
            func_02030b38(*(u32 *) ((u32) param_1 + var1 * 4 + 0x40));
            var1++;
        } while (var1 < (s32) (u32) param_1->data_0x82);
    }
}

THUMB void func_0203160c(MapInfo *param_1) {
    s32 var1;
    if (param_1->data_0x84 != 0) {
        var1 = 0;
        if ((s32) param_1->data_0x80 > 0) {
            do {
                func_02030b5c(*(u32 *) ((u32) param_1 + var1 * 4));
                var1++;
            } while (var1 < (s32) (u32) param_1->data_0x80);
        }
        var1 = 0;
        if ((s32) param_1->data_0x82 > 0) {
            do {
                func_02030b5c(*(u32 *) ((u32) param_1 + var1 * 4 + 0x40));
                var1++;
            } while (var1 < (s32) (u32) param_1->data_0x82);
        }
    }
}

THUMB void func_0203165c(MapInfo *param_1) {
    func_020d8890((unk32 *) param_1, 0, 0xd4);
}

THUMB void func_02031668(MapInfo *param_1, unk32 param_2) {
    param_1->data_0xA0 = (MapInfo::MapInfo_func_0xA0) param_2;
}

THUMB void func_02031670(MapInfo *param_1, unk32 param_2) {
    param_1->data_0xA4 = (MapInfo::MapInfo_func_0xA4) param_2;
}

THUMB void func_02031678(MapInfo *param_1, unk32 param_2) {
    param_1->data_0x98 = param_2;
}

THUMB void func_02031680(MapInfo *param_1, unk32 param_2) {
    param_1->data_0xC0 = param_2;
}

THUMB u32 func_02031688(MapInfo *param_1) {
    if (param_1->data_0x84 == 7) {
        return 1;
    }
    return 0;
}

THUMB u32 func_02031698(MapInfo *param_1) {
    return param_1->data_0x88;
}

THUMB u32 func_020316a0(MapInfo *param_1) {
    return param_1->data_0x8C;
}

THUMB void func_020316a8(MapInfo *param_1, u32 param_2) {
    if (param_1 != NULL && param_2 != (s32) NULL && param_1->data_0x80 < 0x10) {
        *(s32 *) ((u32) param_1 + ((u32) param_1->data_0x80 * 4)) = param_2;
        param_1->data_0x80                                        = param_1->data_0x80 + 1;
        if (param_1->data_0x94 < param_1->data_0x80) {
            param_1->data_0x94 = param_1->data_0x80;
        }
        func_02010a5c(param_2 + 0xe0, &param_1->data_0xA8, 0xFFFF);
        *(u32 *) (param_2 + 0xf8) = *(u32 *) (param_2 + 0xf8) | 2;
    }
}

THUMB void func_02031708(MapInfo *param_1, u32 param_2) {
    if (param_1 != NULL && param_2 != (s32) NULL && param_1->data_0x82 < 0x10) {
        *(s32 *) ((u32) param_1 + (u32) param_1->data_0x82 * 4 + 0x40) = param_2;
        param_1->data_0x82                                             = param_1->data_0x82 + 1;
        func_02010a5c(param_2 + 0xe0, &param_1->data_0xA8, 0xFFFF);
        *(u32 *) (param_2 + 0xf8) = *(u32 *) (param_2 + 0xf8) | 2;
    }
}

THUMB u32 func_02031754(MapInfo *param_1, u16 id) {
    u32 var1 = 0;
    u32 var2 = (u16) param_1->data_0x80;
    if (var2 > 0) {
        do {
            s32 test = *(s32 *) ((s32) param_1 + var1 * 4);
            if (test == id) {
                break;
            }
            var1 = (var1 + 1) & 0xffff;
        } while (var1 < var2);
    }
    if (var1 == var2) {
        var1 = 0xFFFF;
    }
    return var1;
}

THUMB u16 GetLevelIDTarget(MapInfo *param_1) {
    return param_1->level_id_target;
}

THUMB void SetLevelIDTarget(MapInfo *param_1, u16 new_id) {
    if (param_1->moving == 0 && param_1->data_0x88 == 0 && param_1->data_0x8C == 0) {
        param_1->level_id_target = new_id;
        param_1->moving          = 1;
    }
}

THUMB void func_020317b8(MapInfo *param_1, unk32 param_2) {
    u16 var1;
    u64 var2;
    if (param_1->moving == 0 && param_1->data_0x88 == 0 && param_1->data_0x8C == 0) {
        var1                     = param_1->data_0x94;
        var2                     = func_020eed94(param_2, var1);
        var2                     = func_020eed94((s32) (s16) (var2 >> 0x20) + (param_1->level_id_target + var1), var1);
        param_1->level_id_target = var2 >> 0x20;
        param_1->moving          = 1;
    }
    return;
}

THUMB void func_02031808(MapInfo *param_1) {
    if (param_1->moving == 0) {
        param_1->data_0x88 = 1;
        param_1->moving    = 1;
        param_1->data_0xC0 = 0;
    }
}

THUMB void func_02031828(MapInfo *param_1) {
    if (param_1->data_0x88 == 0 && param_1->data_0x8C == 0 && param_1->level_id == param_1->level_id_target) {
        param_1->data_0x8C = 1;
        param_1->moving    = 1;
        param_1->data_0xC0 = 0;
    }
}

THUMB void func_02031864(MapInfo *param_1) {
    u16 var1 = *(u16 *) ((u32) &data_02121068 + 4);
    if ((var1 & 1) != 0) {
        func_02031808(param_1);
        return;
    }
    if ((var1 & 2) != 0) {
        func_02031828(param_1);
        return;
    }
    u16 var2 = *(u16 *) ((u32) &data_02121068 + 8);
    if ((var2 & 0x40) != 0) {
        func_020317b8(param_1, 0xFFFFFFFF);
        return;
    }
    if ((var2 & 0x80) != 0) {
        func_020317b8(param_1, 1);
        return;
    }
}

THUMB void func_020318a8(MapInfo *param_1, u16 param_2) {
    param_1->data_0x84 = param_2;
    if (param_2 != 2) {
        func_020318d0(param_1, 2);
    }
    if (param_1->data_0xA4 != NULL) {
        (param_1->data_0xA4)(param_1, param_2);
    }
}

THUMB void func_020318d0(MapInfo *param_1, unk32 param_2) {
    s32 var1 = 0;
    s32 var2;
    if ((s32) param_1->data_0x80 > 0) {
        do {
            var2 = var1 * 4;
            var1++;
            u32 *val = (u32 *) (*(s32 *) ((u32) param_1 + var2) + 0xf8);
            *val     = *val | param_2;
        } while (var1 < param_1->data_0x80);
    }
    var1 = 0;
    if ((s32) param_1->data_0x82 > 0) {
        do {
            var2 = var1 * 4;
            var1++;
            u32 *val = (u32 *) (*(s32 *) ((u32) param_1 + var2 + 0x40) + 0xf8);
            *val     = *val | param_2;
        } while (var1 < param_1->data_0x82);
    }
}

THUMB void func_02031928(MapInfo *param_1, unk32 param_2) {
    s32 var1 = 0;
    s32 var2;
    if ((s32) param_1->data_0x80 > 0) {
        do {
            var2 = var1 * 4;
            var1++;
            u32 *val = (u32 *) (*(s32 *) ((u32) param_1 + var2) + 0xf8);
            *val     = *val & ~param_2;
        } while (var1 < param_1->data_0x80);
    }
    var1 = 0;
    if ((s32) param_1->data_0x82 > 0) {
        do {
            var2 = var1 * 4;
            var1++;
            u32 *val = (u32 *) (*(s32 *) ((u32) param_1 + var2 + 0x40) + 0xf8);
            *val     = *val & ~param_2;
        } while (var1 < param_1->data_0x82);
    }
}

THUMB void func_02031984(MapInfo *param_1) {
    switch (param_1->data_0x84) {
        case 1:
            func_020319d0(param_1);
            return;
        case 2:
            func_02031a28(param_1);
            return;
        case 3:
            func_02031adc(param_1);
            return;
        case 4:
            func_02031b40(param_1);
            return;
        case 5:
            func_02031b98(param_1);
            return;
        case 6:
            func_02031bf0(param_1);
            return;
        case 7:
            break;
    }
    return;
}

THUMB void func_020319d0(MapInfo *param_1) {
    u32 var1;
    u32 var3 = 1;
    s32 var2 = 0;
    if ((s32) param_1->data_0x80 > 0) {
        do {
            var1 = func_02030dd4(*(u32 *) ((u32) param_1 + var2 * 4));
            var3 = var3 & var1;
            var2++;
        } while (var2 < param_1->data_0x80);
    }
    var2 = 0;
    if ((s32) param_1->data_0x82 > 0) {
        do {
            var1 = func_02030dd4(*(u32 *) ((u32) param_1 + var2 * 4 + 0x40));
            var3 = var3 & var1;
            var2++;
        } while (var2 < param_1->data_0x82);
    }
    if (var3 != 0) {
        func_020318a8(param_1, 2);
    }
}

THUMB void func_02031a28(MapInfo *param_1) {
    param_1->moving = 0;
    if (param_1->data_0xA0 != NULL && param_1->data_0x98 != 0) {
        param_1->data_0xA0(param_1);
    }
    if (param_1->data_0xC0 != 0) {
        func_02031928(param_1, 2);
    } else {
        func_020318d0(param_1, 2);
    }
    u32 val = *(u8 *) ((u32) &data_02124c4e + 0x10);
    if (val != 0 && param_1->data_0x88 == 0 && param_1->data_0x8C == 0 && param_1->moving == 0) {
        func_020108d4(&param_1->data_0xA8);
    }
    if (param_1->data_0x88 != 0) {
        func_020318a8(param_1, 4);
        return;
    }
    if (param_1->data_0x8C != 0) {
        func_020318a8(param_1, 5);
        return;
    }
    if (param_1->level_id != param_1->level_id_target) {
        func_020318a8(param_1, 3);
        return;
    }
}

THUMB void func_02031adc(MapInfo *param_1) {
    u32 var1;
    u32 var3 = 1;
    s32 var2 = 0;
    if ((s32) param_1->data_0x80 > 0) {
        do {
            var1 = func_02030dd4(*(u32 *) ((u32) param_1 + var2 * 4));
            var3 = var3 & var1;
            var2++;
        } while (var2 < param_1->data_0x80);
    }
    var2 = 0;
    if ((s32) param_1->data_0x82 > 0) {
        do {
            var1 = func_02030dd4(*(u32 *) ((u32) param_1 + var2 * 4 + 0x40));
            var3 = var3 & var1;
            var2++;
        } while (var2 < param_1->data_0x82);
    }
    if (var3 != 0) {
        param_1->level_id = param_1->level_id_target;
        func_020318a8(param_1, 2);
    }
}

THUMB void func_02031b40(MapInfo *param_1) {

    u32 var1;
    u32 var3 = 1;
    s32 var2 = 0;
    if ((s32) param_1->data_0x80 > 0) {
        do {
            var1 = func_02030dd4(*(u32 *) ((u32) param_1 + var2 * 4));
            var3 = var3 & var1;
            var2++;
        } while (var2 < param_1->data_0x80);
    }
    var2 = 0;
    if ((s32) param_1->data_0x82 > 0) {
        do {
            var1 = func_02030dd4(*(u32 *) ((u32) param_1 + var2 * 4 + 0x40));
            var3 = var3 & var1;
            var2++;
        } while (var2 < param_1->data_0x82);
    }
    if (var3 != 0) {
        func_020318a8(param_1, 6);
    }
}

THUMB void func_02031b98(MapInfo *param_1) {

    u32 var1;
    u32 var3 = 1;
    s32 var2 = 0;
    if ((s32) param_1->data_0x80 > 0) {
        do {
            var1 = func_02030dd4(*(u32 *) ((u32) param_1 + var2 * 4));
            var3 = var3 & var1;
            var2++;
        } while (var2 < param_1->data_0x80);
    }
    var2 = 0;
    if ((s32) param_1->data_0x82 > 0) {
        do {
            var1 = func_02030dd4(*(u32 *) ((u32) param_1 + var2 * 4 + 0x40));
            var3 = var3 & var1;
            var2++;
        } while (var2 < param_1->data_0x82);
    }
    if (var3 != 0) {
        func_020318a8(param_1, 6);
    }
}

THUMB void func_02031bf0(MapInfo *param_1) {

    u32 var1;
    u32 var3 = 1;
    s32 var2 = 0;
    if ((s32) param_1->data_0x80 > 0) {
        do {
            var1 = func_02030dd4(*(u32 *) ((u32) param_1 + var2 * 4));
            var3 = var3 & var1;
            var2++;
        } while (var2 < param_1->data_0x80);
    }
    var2 = 0;
    if ((s32) param_1->data_0x82 > 0) {
        do {
            var1 = func_02030dd4(*(u32 *) ((u32) param_1 + var2 * 4 + 0x40));
            var3 = var3 & var1;
            var2++;
        } while (var2 < param_1->data_0x82);
    }
    if (var3 != 0) {
        func_020318a8(param_1, 7);
    }
}