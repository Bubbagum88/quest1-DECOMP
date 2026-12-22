// unsorted part 61 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004a1cb0  FUN_004a1cb0  [none]
//   004a2980  FUN_004a2980  [none]
//   004a2d08  FUN_004a2d08  [none]
//   004a2d84  FUN_004a2d84  [none]
//   004a3e20  FUN_004a3e20  [none]
//   004a4530  FUN_004a4530  [none]
//   004a4844  FUN_004a4844  [none]

// ==== 004a1cb0  FUN_004a1cb0  size=3150

int FUN_004a1cb0(int param_1,int param_2,uint param_3,float param_4,uint param_5,uint param_6,
                undefined4 param_7,undefined4 param_8,int param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint extraout_r3;
  undefined4 *puVar4;
  bool bVar5;
  float unaff_s16;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 local_4a8;
  undefined4 uStack_4a4;
  undefined4 uStack_4a0;
  undefined4 local_49c;
  undefined4 uStack_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 local_48c;
  undefined4 uStack_488;
  undefined4 local_484;
  undefined4 uStack_480;
  undefined8 local_47c;
  undefined8 uStack_474;
  undefined8 local_46c;
  undefined8 uStack_464;
  undefined4 local_45c;
  undefined4 local_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 local_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined4 uStack_43c;
  undefined4 local_438;
  undefined4 local_3e4;
  undefined4 local_390;
  undefined4 uStack_38c;
  undefined4 uStack_388;
  undefined4 local_384;
  undefined4 uStack_380;
  undefined4 uStack_37c;
  undefined4 uStack_378;
  undefined4 local_374;
  undefined4 uStack_370;
  undefined4 local_36c;
  undefined4 uStack_368;
  undefined8 local_364;
  undefined8 uStack_35c;
  undefined8 local_354;
  undefined8 uStack_34c;
  undefined4 local_344;
  undefined4 local_340;
  undefined4 uStack_33c;
  undefined4 uStack_338;
  undefined4 uStack_334;
  undefined4 local_330;
  undefined4 uStack_32c;
  undefined4 uStack_328;
  undefined4 uStack_324;
  undefined4 local_320;
  undefined4 local_2cc;
  undefined4 local_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 local_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 uStack_260;
  undefined4 local_25c;
  undefined4 local_258;
  undefined4 local_254;
  undefined4 local_250;
  undefined8 local_24c;
  undefined8 uStack_244;
  undefined8 local_23c;
  undefined8 uStack_234;
  undefined4 local_22c;
  undefined4 local_228;
  undefined4 uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 local_1b4;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined8 local_134;
  undefined8 uStack_12c;
  undefined8 local_124;
  undefined8 uStack_11c;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_9c;
  
  if (param_3 != 0) {
    unaff_s16 = param_4;
  }
  if (param_3 == 0 || param_4 == 0.0) {
    return 0;
  }
  if ((*(uint *)(param_1 + 0x10) == param_3) && (*(float *)(param_1 + 0x1c) == unaff_s16)) {
    uVar1 = *(uint *)(param_1 + 0x20);
    bVar5 = uVar1 == param_5;
    if (bVar5) {
      uVar1 = *(uint *)(param_1 + 0x24);
    }
    if (!bVar5 || uVar1 != param_6) goto LAB_004a1d26;
    FUN_00494ae4(param_2,param_1);
LAB_004a22e0:
    iVar3 = 1;
  }
  else {
LAB_004a1d26:
    FUN_00494a5c(param_2);
    *(uint *)(param_2 + 0x20) = param_5;
    FUN_00494a5c(param_2);
    *(uint *)(param_2 + 0x24) = param_6;
    if (param_9 == 0) {
      param_9 = param_1 + 0x50;
    }
    switch(param_6) {
    case 0:
      uVar1 = *(uint *)(param_2 + 0x10);
      break;
    case 1:
    case 4:
      uVar2 = *(uint *)(param_2 + 0x18);
      goto LAB_004a1d6c;
    case 2:
    case 3:
      uVar1 = (*(uint *)(param_2 + 0x18) >> 1) + 1;
      break;
    default:
      goto switchD_004a1d48_default;
    }
    uVar2 = uVar1 & 0xfffffffc;
    if ((uVar1 & 3) != 0) {
      uVar2 = uVar2 + 4;
    }
LAB_004a1d6c:
    *(uint *)(param_2 + 0x14) = uVar2;
switchD_004a1d48_default:
    *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
    FUN_00494a5c(param_2);
    FUN_00494a5c(param_2);
    *(uint *)(param_2 + 0x10) = param_3;
    uVar1 = param_3 - (param_3 >> 1 & 0x55555555);
    uVar2 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = param_3;
    if ((uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 != 1) {
      uVar2 = 1;
      do {
        uVar1 = uVar2;
        uVar2 = uVar1 << 1;
      } while (uVar1 < param_3);
    }
    puVar4 = &local_278;
    *(uint *)(param_2 + 0x18) = uVar1;
    switch(*(undefined4 *)(param_2 + 0x24)) {
    case 0:
      uVar2 = param_3;
      break;
    case 1:
    case 4:
      goto switchD_004a1dcc_caseD_1;
    case 2:
    case 3:
      uVar2 = (uVar1 >> 1) + 1;
      break;
    default:
      goto switchD_004a1dcc_default;
    }
    uVar1 = uVar2 & 0xfffffffc;
    if ((uVar2 & 3) != 0) {
      uVar1 = uVar1 + 4;
    }
switchD_004a1dcc_caseD_1:
    *(uint *)(param_2 + 0x14) = uVar1;
switchD_004a1dcc_default:
    *(float *)(param_2 + 0x1c) = unaff_s16;
    *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
    uVar6 = *(undefined4 *)(param_1 + 0x3c);
    uVar7 = *(undefined4 *)(param_1 + 0x40);
    uVar8 = *(undefined4 *)(param_1 + 0x44);
    uVar9 = *(undefined4 *)(param_1 + 0x48);
    uVar10 = *(undefined8 *)(param_1 + 0x2c);
    uVar11 = *(undefined8 *)(param_1 + 0x34);
    *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined4 *)(param_2 + 0x3c) = uVar6;
    *(undefined4 *)(param_2 + 0x40) = uVar7;
    *(undefined4 *)(param_2 + 0x44) = uVar8;
    *(undefined4 *)(param_2 + 0x48) = uVar9;
    *(undefined8 *)(param_2 + 0x2c) = uVar10;
    *(undefined8 *)(param_2 + 0x34) = uVar11;
    uVar1 = *(uint *)(param_1 + 0x20);
    if (uVar1 == param_5) {
      if (param_5 != 1) {
        if (param_5 != 0) {
          return 0;
        }
        if ((*(uint *)(param_1 + 0x10) == param_3) && (*(float *)(param_1 + 0x1c) == unaff_s16)) {
LAB_004a1e68:
          FUN_004a2d84(param_1,param_2,param_6,param_7,param_9);
        }
        else {
          uVar2 = *(uint *)(param_1 + 0x24);
          uVar1 = extraout_r3;
          if (uVar2 != 0) {
            uVar1 = param_6;
          }
          if (uVar2 == 0 || uVar2 == uVar1) {
            if (uVar2 == param_6) goto LAB_004a212c;
            uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            local_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_100 = 0;
            local_160 = 0;
            local_114 = 0x3f800000;
            local_110 = 0;
            local_9c = 0;
            local_134 = 0x3f800000;
            uStack_12c = 0;
            local_138 = 1;
            local_124 = 0x3f800000;
            uStack_11c = 0;
            local_140 = 0;
            uStack_13c = 0;
            local_144 = 0x472c4400;
            local_f0 = 0;
            uStack_150 = uStack_15c;
            uStack_14c = uStack_158;
            uStack_148 = local_154;
            uStack_10c = uStack_15c;
            uStack_108 = uStack_158;
            uStack_104 = local_154;
            uStack_fc = uStack_15c;
            uStack_f8 = uStack_158;
            uStack_f4 = local_154;
            iVar3 = FUN_004a3e20(param_1,&local_160,param_3,param_4,param_9);
            if (iVar3 != 0) {
              FUN_004a2d84(&local_160,param_2,param_6,param_7,param_9);
            }
            goto LAB_004a282a;
          }
          uVar6 = 0;
          uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uVar10 = 0x3f800000;
          uVar11 = 0;
          local_100 = 0;
          local_160 = 0;
          local_114 = 0x3f800000;
          local_134 = 0x3f800000;
          uStack_12c = 0;
          local_110 = 0;
          local_9c = 0;
          local_124 = 0x3f800000;
          uStack_11c = 0;
          local_138 = 1;
          local_140 = 0;
          uStack_13c = 0;
          local_144 = 0x472c4400;
          local_f0 = 0;
          uStack_15c = uVar7;
          uStack_158 = uVar8;
          local_154 = uVar9;
          uStack_150 = uVar7;
          uStack_14c = uVar8;
          uStack_148 = uVar9;
          uStack_10c = uVar7;
          uStack_108 = uVar8;
          uStack_104 = uVar9;
          uStack_fc = uVar7;
          uStack_f8 = uVar8;
          uStack_f4 = uVar9;
          FUN_004a2d84(param_1,&local_160,0,0,param_9);
          local_22c = 0x3f800000;
          local_1b4 = 0;
          local_254 = 0;
          local_250 = 1;
          local_25c = 0x472c4400;
          local_258 = 0;
          local_208 = 0;
          local_278 = uVar6;
          uStack_274 = uVar7;
          uStack_270 = uVar8;
          local_26c = uVar9;
          uStack_268 = uVar7;
          uStack_264 = uVar8;
          uStack_260 = uVar9;
          local_24c = uVar10;
          uStack_244 = uVar11;
          local_23c = uVar10;
          uStack_234 = uVar11;
          local_228 = uVar6;
          uStack_224 = uVar7;
          uStack_220 = uVar8;
          uStack_21c = uVar9;
          local_218 = uVar6;
          uStack_214 = uVar7;
          uStack_210 = uVar8;
          uStack_20c = uVar9;
          FUN_004a4530(&local_160,&local_278,param_3,param_4);
          FUN_004a2d84(&local_278,param_2,param_6,0,param_9);
LAB_004a22d4:
          FUN_004949c8(&local_278);
          FUN_004949c8(&local_160);
        }
        goto LAB_004a22e0;
      }
      if ((*(uint *)(param_1 + 0x10) == param_3) && (*(float *)(param_1 + 0x1c) == unaff_s16)) {
        if (param_6 != 4) {
          puVar4 = *(undefined4 **)(param_1 + 0x24);
        }
        if (param_6 != 4 && puVar4 != (undefined4 *)&LAB_00000004) {
          uVar1 = param_6 & 0xfffffffe;
          bVar5 = uVar1 != 2;
          if (bVar5) {
            uVar1 = (uint)puVar4 & 0xfffffffe;
          }
          if (bVar5 && uVar1 != 2) goto LAB_004a1e68;
        }
        uVar6 = 0;
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uVar10 = 0x3f800000;
        uVar11 = 0;
        local_100 = 0;
        local_160 = 0;
        local_114 = 0x3f800000;
        local_134 = 0x3f800000;
        uStack_12c = 0;
        local_110 = 0;
        local_124 = 0x3f800000;
        uStack_11c = 0;
        local_9c = 0;
        local_138 = 1;
        local_140 = 0;
        uStack_13c = 0;
        local_144 = 0x472c4400;
        local_f0 = 0;
        uStack_15c = uVar7;
        uStack_158 = uVar8;
        local_154 = uVar9;
        uStack_150 = uVar7;
        uStack_14c = uVar8;
        uStack_148 = uVar9;
        uStack_10c = uVar7;
        uStack_108 = uVar8;
        uStack_104 = uVar9;
        uStack_fc = uVar7;
        uStack_f8 = uVar8;
        uStack_f4 = uVar9;
        FUN_004a4844(param_1,&local_160,param_9);
        local_22c = 0x3f800000;
        local_1b4 = 0;
        local_254 = 0;
        local_250 = 1;
        local_25c = 0x472c4400;
        local_258 = 0;
        local_208 = 0;
        local_278 = uVar6;
        uStack_274 = uVar7;
        uStack_270 = uVar8;
        local_26c = uVar9;
        uStack_268 = uVar7;
        uStack_264 = uVar8;
        uStack_260 = uVar9;
        local_24c = uVar10;
        uStack_244 = uVar11;
        local_23c = uVar10;
        uStack_234 = uVar11;
        local_228 = uVar6;
        uStack_224 = uVar7;
        uStack_220 = uVar8;
        uStack_21c = uVar9;
        local_218 = uVar6;
        uStack_214 = uVar7;
        uStack_210 = uVar8;
        uStack_20c = uVar9;
        FUN_004a2d84(&local_160,&local_278,param_6,param_7,param_9);
        iVar3 = FUN_004a2d08(&local_278,param_2,param_8,param_9);
      }
      else {
        uVar1 = *(uint *)(param_1 + 0x24);
        if (uVar1 == 0 || uVar1 == param_6) {
          if (uVar1 == param_6) {
LAB_004a212c:
            iVar3 = FUN_004a3e20(param_1,param_2,param_3,param_4,param_9);
            return iVar3;
          }
          uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_100 = 0;
          local_160 = 0;
          local_114 = 0x3f800000;
          local_110 = 0;
          local_9c = 0;
          local_134 = 0x3f800000;
          uStack_12c = 0;
          local_138 = 1;
          local_124 = 0x3f800000;
          uStack_11c = 0;
          local_140 = 0;
          uStack_13c = 0;
          local_144 = 0x472c4400;
          local_f0 = 0;
          uStack_150 = uStack_15c;
          uStack_14c = uStack_158;
          uStack_148 = local_154;
          uStack_10c = uStack_15c;
          uStack_108 = uStack_158;
          uStack_104 = local_154;
          uStack_fc = uStack_15c;
          uStack_f8 = uStack_158;
          uStack_f4 = local_154;
          iVar3 = FUN_004a3e20(param_1,&local_160,param_3,param_4,param_9);
          if (iVar3 != 0) {
            FUN_004a2d84(&local_160,param_2,param_6,param_7,param_9);
          }
          goto LAB_004a282a;
        }
        if (param_6 != 4 && uVar1 != 4) {
          bVar5 = (param_6 & 0xfffffffe) != 2;
          if (bVar5) {
            uVar1 = uVar1 & 0xfffffffe;
          }
          if (bVar5 && uVar1 != 2) {
            uVar6 = 0;
            uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            uVar10 = 0x3f800000;
            uVar11 = 0;
            local_100 = 0;
            local_160 = 0;
            local_114 = 0x3f800000;
            local_134 = 0x3f800000;
            uStack_12c = 0;
            local_110 = 0;
            local_124 = 0x3f800000;
            uStack_11c = 0;
            local_9c = 0;
            local_138 = 1;
            local_140 = 0;
            uStack_13c = 0;
            local_144 = 0x472c4400;
            local_f0 = 0;
            uStack_15c = uVar7;
            uStack_158 = uVar8;
            local_154 = uVar9;
            uStack_150 = uVar7;
            uStack_14c = uVar8;
            uStack_148 = uVar9;
            uStack_10c = uVar7;
            uStack_108 = uVar8;
            uStack_104 = uVar9;
            uStack_fc = uVar7;
            uStack_f8 = uVar8;
            uStack_f4 = uVar9;
            FUN_004a2d84(param_1,&local_160,0,0,param_9);
            local_22c = 0x3f800000;
            local_1b4 = 0;
            local_254 = 0;
            local_250 = 1;
            local_25c = 0x472c4400;
            local_258 = 0;
            local_208 = 0;
            local_278 = uVar6;
            uStack_274 = uVar7;
            uStack_270 = uVar8;
            local_26c = uVar9;
            uStack_268 = uVar7;
            uStack_264 = uVar8;
            uStack_260 = uVar9;
            local_24c = uVar10;
            uStack_244 = uVar11;
            local_23c = uVar10;
            uStack_234 = uVar11;
            local_228 = uVar6;
            uStack_224 = uVar7;
            uStack_220 = uVar8;
            uStack_21c = uVar9;
            local_218 = uVar6;
            uStack_214 = uVar7;
            uStack_210 = uVar8;
            uStack_20c = uVar9;
            FUN_004a4530(&local_160,&local_278,param_3,param_4);
            FUN_004a2d84(&local_278,param_2,param_6,0,param_9);
            goto LAB_004a22d4;
          }
        }
        uVar6 = 0;
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uVar10 = 0x3f800000;
        uVar11 = 0;
        local_100 = 0;
        local_160 = 0;
        local_114 = 0x3f800000;
        local_110 = 0;
        local_9c = 0;
        local_134 = 0x3f800000;
        uStack_12c = 0;
        local_124 = 0x3f800000;
        uStack_11c = 0;
        local_138 = 1;
        local_140 = 0;
        uStack_13c = 0;
        local_144 = 0x472c4400;
        local_f0 = 0;
        uStack_15c = uVar7;
        uStack_158 = uVar8;
        local_154 = uVar9;
        uStack_150 = uVar7;
        uStack_14c = uVar8;
        uStack_148 = uVar9;
        uStack_10c = uVar7;
        uStack_108 = uVar8;
        uStack_104 = uVar9;
        uStack_fc = uVar7;
        uStack_f8 = uVar8;
        uStack_f4 = uVar9;
        FUN_004a4844(param_1,&local_160,param_9);
        local_22c = 0x3f800000;
        local_250 = 1;
        local_1b4 = 0;
        local_258 = 0;
        local_254 = 0;
        local_25c = 0x472c4400;
        local_208 = 0;
        local_278 = uVar6;
        uStack_274 = uVar7;
        uStack_270 = uVar8;
        local_26c = uVar9;
        uStack_268 = uVar7;
        uStack_264 = uVar8;
        uStack_260 = uVar9;
        local_24c = uVar10;
        uStack_244 = uVar11;
        local_23c = uVar10;
        uStack_234 = uVar11;
        local_228 = uVar6;
        uStack_224 = uVar7;
        uStack_220 = uVar8;
        uStack_21c = uVar9;
        local_218 = uVar6;
        uStack_214 = uVar7;
        uStack_210 = uVar8;
        uStack_20c = uVar9;
        FUN_004a2d84(&local_160,&local_278,0,0,param_9);
        uVar6 = 0;
        uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_330 = 0;
        local_390 = 0;
        local_344 = 0x3f800000;
        local_340 = 0;
        local_2cc = 0;
        local_36c = 0;
        uStack_368 = 1;
        local_374 = 0x472c4400;
        uStack_370 = 0;
        local_320 = 0;
        uStack_38c = uVar7;
        uStack_388 = uVar8;
        local_384 = uVar9;
        uStack_380 = uVar7;
        uStack_37c = uVar8;
        uStack_378 = uVar9;
        local_364 = uVar10;
        uStack_35c = uVar11;
        local_354 = uVar10;
        uStack_34c = uVar11;
        uStack_33c = uVar7;
        uStack_338 = uVar8;
        uStack_334 = uVar9;
        uStack_32c = uVar7;
        uStack_328 = uVar8;
        uStack_324 = uVar9;
        FUN_004a4530(&local_278,&local_390,param_3,param_4);
        local_45c = 0x3f800000;
        local_3e4 = 0;
        local_484 = 0;
        uStack_480 = 1;
        local_48c = 0x472c4400;
        uStack_488 = 0;
        local_438 = 0;
        local_4a8 = uVar6;
        uStack_4a4 = uVar7;
        uStack_4a0 = uVar8;
        local_49c = uVar9;
        uStack_498 = uVar7;
        uStack_494 = uVar8;
        uStack_490 = uVar9;
        local_47c = uVar10;
        uStack_474 = uVar11;
        local_46c = uVar10;
        uStack_464 = uVar11;
        local_458 = uVar6;
        uStack_454 = uVar7;
        uStack_450 = uVar8;
        uStack_44c = uVar9;
        local_448 = uVar6;
        uStack_444 = uVar7;
        uStack_440 = uVar8;
        uStack_43c = uVar9;
        FUN_004a2d84(&local_390,&local_4a8,param_6,0,param_9);
        iVar3 = FUN_004a2d08(&local_4a8,param_2,param_8,param_9);
        FUN_004949c8(&local_4a8);
LAB_004a25a0:
        FUN_004949c8(&local_390);
      }
LAB_004a2824:
      FUN_004949c8(&local_278);
    }
    else if (param_5 == 1 && uVar1 == 0) {
      if ((*(uint *)(param_1 + 0x10) == param_3) && (*(float *)(param_1 + 0x1c) == unaff_s16)) {
        if (*(uint *)(param_1 + 0x24) == param_6) {
          iVar3 = FUN_004a2d08(param_1,param_2,param_8,param_9);
          return iVar3;
        }
        uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_100 = 0;
        local_160 = 0;
        local_114 = 0x3f800000;
        local_110 = 0;
        local_9c = 0;
        local_134 = 0x3f800000;
        uStack_12c = 0;
        local_138 = 1;
        local_124 = 0x3f800000;
        uStack_11c = 0;
        local_140 = 0;
        uStack_13c = 0;
        local_144 = 0x472c4400;
        local_f0 = 0;
        uStack_150 = uStack_15c;
        uStack_14c = uStack_158;
        uStack_148 = local_154;
        uStack_10c = uStack_15c;
        uStack_108 = uStack_158;
        uStack_104 = local_154;
        uStack_fc = uStack_15c;
        uStack_f8 = uStack_158;
        uStack_f4 = local_154;
        FUN_004a2d84(param_1,&local_160,param_6,param_7,param_9);
        iVar3 = FUN_004a2d08(&local_160,param_2,param_8,param_9);
      }
      else {
        uVar2 = *(uint *)(param_1 + 0x24);
        uVar1 = extraout_r3;
        if (uVar2 != 0) {
          uVar1 = param_6;
        }
        if (uVar2 != 0 && uVar2 != uVar1) {
          uVar6 = 0;
          uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          uVar10 = 0x3f800000;
          uVar11 = 0;
          local_100 = 0;
          local_160 = 0;
          local_114 = 0x3f800000;
          local_110 = 0;
          local_134 = 0x3f800000;
          uStack_12c = 0;
          local_9c = 0;
          local_124 = 0x3f800000;
          uStack_11c = 0;
          local_138 = 1;
          local_140 = 0;
          uStack_13c = 0;
          local_144 = 0x472c4400;
          local_f0 = 0;
          uStack_15c = uVar7;
          uStack_158 = uVar8;
          local_154 = uVar9;
          uStack_150 = uVar7;
          uStack_14c = uVar8;
          uStack_148 = uVar9;
          uStack_10c = uVar7;
          uStack_108 = uVar8;
          uStack_104 = uVar9;
          uStack_fc = uVar7;
          uStack_f8 = uVar8;
          uStack_f4 = uVar9;
          FUN_004a2d84(param_1,&local_160,0,0,param_9);
          local_22c = 0x3f800000;
          local_250 = 1;
          local_1b4 = 0;
          local_258 = 0;
          local_254 = 0;
          local_25c = 0x472c4400;
          local_208 = 0;
          local_278 = uVar6;
          uStack_274 = uVar7;
          uStack_270 = uVar8;
          local_26c = uVar9;
          uStack_268 = uVar7;
          uStack_264 = uVar8;
          uStack_260 = uVar9;
          local_24c = uVar10;
          uStack_244 = uVar11;
          local_23c = uVar10;
          uStack_234 = uVar11;
          local_228 = uVar6;
          uStack_224 = uVar7;
          uStack_220 = uVar8;
          uStack_21c = uVar9;
          local_218 = uVar6;
          uStack_214 = uVar7;
          uStack_210 = uVar8;
          uStack_20c = uVar9;
          FUN_004a4530(&local_160,&local_278,param_3,param_4);
          uStack_38c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uStack_388 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          local_384 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_330 = 0;
          local_390 = 0;
          local_344 = 0x3f800000;
          local_340 = 0;
          local_2cc = 0;
          local_36c = 0;
          uStack_368 = 1;
          local_374 = 0x472c4400;
          uStack_370 = 0;
          local_320 = 0;
          uStack_380 = uStack_38c;
          uStack_37c = uStack_388;
          uStack_378 = local_384;
          local_364 = uVar10;
          uStack_35c = uVar11;
          local_354 = uVar10;
          uStack_34c = uVar11;
          uStack_33c = uStack_38c;
          uStack_338 = uStack_388;
          uStack_334 = local_384;
          uStack_32c = uStack_38c;
          uStack_328 = uStack_388;
          uStack_324 = local_384;
          FUN_004a2d84(&local_278,&local_390,param_6,0,param_9);
          iVar3 = FUN_004a2d08(&local_390,param_2,param_8,param_9);
          goto LAB_004a25a0;
        }
        uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        local_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        uVar10 = 0x3f800000;
        uVar11 = 0;
        local_100 = 0;
        local_160 = 0;
        local_114 = 0x3f800000;
        local_110 = 0;
        local_134 = 0x3f800000;
        uStack_12c = 0;
        local_9c = 0;
        local_124 = 0x3f800000;
        uStack_11c = 0;
        local_138 = 1;
        local_140 = 0;
        uStack_13c = 0;
        local_144 = 0x472c4400;
        local_f0 = 0;
        uStack_150 = uStack_15c;
        uStack_14c = uStack_158;
        uStack_148 = local_154;
        uStack_10c = uStack_15c;
        uStack_108 = uStack_158;
        uStack_104 = local_154;
        uStack_fc = uStack_15c;
        uStack_f8 = uStack_158;
        uStack_f4 = local_154;
        iVar3 = FUN_004a3e20(param_1,&local_160,param_3,param_4,param_9);
        if (iVar3 == 0) {
          iVar3 = 0;
        }
        else {
          if (*(uint *)(param_1 + 0x24) != param_6) {
            uStack_274 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_270 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            local_26c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_218 = 0;
            local_278 = 0;
            local_22c = 0x3f800000;
            local_228 = 0;
            local_1b4 = 0;
            local_254 = 0;
            local_250 = 1;
            local_25c = 0x472c4400;
            local_258 = 0;
            local_208 = 0;
            uStack_268 = uStack_274;
            uStack_264 = uStack_270;
            uStack_260 = local_26c;
            local_24c = uVar10;
            uStack_244 = uVar11;
            local_23c = uVar10;
            uStack_234 = uVar11;
            uStack_224 = uStack_274;
            uStack_220 = uStack_270;
            uStack_21c = local_26c;
            uStack_214 = uStack_274;
            uStack_210 = uStack_270;
            uStack_20c = local_26c;
            FUN_004a2d84(&local_160,&local_278,param_6,param_7,param_9);
            iVar3 = FUN_004a2d08(&local_278,param_2,param_8,param_9);
            goto LAB_004a2824;
          }
          iVar3 = FUN_004a2d08(&local_160,param_2,param_8,param_9);
        }
      }
    }
    else {
      if (param_5 != 0 || uVar1 != 1) {
        return 0;
      }
      uVar1 = *(uint *)(param_1 + 0x10);
      if (uVar1 == param_3) {
        bVar5 = *(float *)(param_1 + 0x1c) == unaff_s16;
        uVar2 = extraout_r3;
        if (bVar5) {
          uVar1 = *(uint *)(param_1 + 0x24);
          uVar2 = param_6;
        }
        if (bVar5 && uVar1 == uVar2) {
          FUN_004a4844(param_1,param_2,param_9);
          goto LAB_004a22e0;
        }
      }
      uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      local_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      uVar10 = 0x3f800000;
      uVar11 = 0;
      local_100 = 0;
      local_160 = 0;
      local_114 = 0x3f800000;
      local_110 = 0;
      local_134 = 0x3f800000;
      uStack_12c = 0;
      local_9c = 0;
      local_124 = 0x3f800000;
      uStack_11c = 0;
      local_138 = 1;
      local_140 = 0;
      uStack_13c = 0;
      local_144 = 0x472c4400;
      local_f0 = 0;
      uStack_150 = uStack_15c;
      uStack_14c = uStack_158;
      uStack_148 = local_154;
      uStack_10c = uStack_15c;
      uStack_108 = uStack_158;
      uStack_104 = local_154;
      uStack_fc = uStack_15c;
      uStack_f8 = uStack_158;
      uStack_f4 = local_154;
      FUN_004a4844(param_1,&local_160,param_9);
      if ((*(uint *)(param_1 + 0x10) == param_3) && (*(float *)(param_1 + 0x1c) == unaff_s16)) {
        FUN_004a2d84(&local_160,param_2,param_6,param_7,param_9);
        iVar3 = 1;
      }
      else {
        uVar1 = *(uint *)(param_1 + 0x24);
        if (uVar1 == 0 || uVar1 == param_6) {
          if (uVar1 != param_6) {
            uStack_274 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_270 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            local_26c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_218 = 0;
            local_278 = 0;
            local_22c = 0x3f800000;
            local_228 = 0;
            local_1b4 = 0;
            local_254 = 0;
            local_250 = 1;
            local_25c = 0x472c4400;
            local_258 = 0;
            local_208 = 0;
            uStack_268 = uStack_274;
            uStack_264 = uStack_270;
            uStack_260 = local_26c;
            local_24c = uVar10;
            uStack_244 = uVar11;
            local_23c = uVar10;
            uStack_234 = uVar11;
            uStack_224 = uStack_274;
            uStack_220 = uStack_270;
            uStack_21c = local_26c;
            uStack_214 = uStack_274;
            uStack_210 = uStack_270;
            uStack_20c = local_26c;
            iVar3 = FUN_004a3e20(&local_160,puVar4,param_3,param_4,param_9);
            if (iVar3 != 0) {
              FUN_004a2d84(&local_278,param_2,param_6,param_7,param_9);
            }
            goto LAB_004a2824;
          }
          iVar3 = FUN_004a3e20(&local_160,param_2,param_3,param_4,param_9);
        }
        else {
          uVar6 = 0;
          uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
          local_218 = 0;
          local_278 = 0;
          local_22c = 0x3f800000;
          local_228 = 0;
          local_1b4 = 0;
          local_25c = 0x472c4400;
          local_258 = 0;
          local_254 = 0;
          local_250 = 1;
          local_208 = 0;
          uStack_274 = uVar7;
          uStack_270 = uVar8;
          local_26c = uVar9;
          uStack_268 = uVar7;
          uStack_264 = uVar8;
          uStack_260 = uVar9;
          local_24c = uVar10;
          uStack_244 = uVar11;
          local_23c = uVar10;
          uStack_234 = uVar11;
          uStack_224 = uVar7;
          uStack_220 = uVar8;
          uStack_21c = uVar9;
          uStack_214 = uVar7;
          uStack_210 = uVar8;
          uStack_20c = uVar9;
          FUN_004a2d84(&local_160,puVar4,0,0,param_9);
          local_344 = 0x3f800000;
          local_2cc = 0;
          local_36c = 0;
          uStack_368 = 1;
          local_374 = 0x472c4400;
          uStack_370 = 0;
          local_320 = 0;
          local_390 = uVar6;
          uStack_38c = uVar7;
          uStack_388 = uVar8;
          local_384 = uVar9;
          uStack_380 = uVar7;
          uStack_37c = uVar8;
          uStack_378 = uVar9;
          local_364 = uVar10;
          uStack_35c = uVar11;
          local_354 = uVar10;
          uStack_34c = uVar11;
          local_340 = uVar6;
          uStack_33c = uVar7;
          uStack_338 = uVar8;
          uStack_334 = uVar9;
          local_330 = uVar6;
          uStack_32c = uVar7;
          uStack_328 = uVar8;
          uStack_324 = uVar9;
          FUN_004a4530(&local_278,&local_390,param_3,param_4);
          FUN_004a2d84(&local_390,param_2,param_6,0,param_9);
          FUN_004949c8(&local_390);
          FUN_004949c8(&local_278);
          iVar3 = 1;
        }
      }
    }
LAB_004a282a:
    FUN_004949c8(&local_160);
  }
  return iVar3;
}


// ==== 004a2980  FUN_004a2980  size=838

bool FUN_004a2980(int *param_1,int *param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  float extraout_r0;
  void *pvVar3;
  void *pvVar4;
  float *pfVar5;
  void *pvVar6;
  uint uVar7;
  code *pcVar8;
  int iVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint *puVar17;
  uint in_fpscr;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  uint local_3c;
  
  iVar1 = param_1[1];
  if (iVar1 != 0) {
    FUN_00494bb8(param_1,param_2);
    iVar14 = param_1[1];
    if (param_1[8] == 1) {
      if (iVar14 != 0) {
        iVar9 = 0;
        do {
          piVar12 = *(int **)(*param_1 + iVar9 * 4);
          iVar2 = FUN_00494ca4(param_2,piVar12[0xc],piVar12[0xb]);
          piVar10 = *(int **)(*param_2 + iVar2 * 4);
          iVar2 = *(int *)(*(int *)(*param_1 + iVar9 * 4) + 0x2c);
          if (iVar2 == 0) {
            local_3c = 0;
LAB_004a2a44:
            iVar2 = (*(code *)(&PTR_FUN_004ac66c_1_0058f5e0)[local_3c])(param_3);
            if (param_1[3] == 0) goto LAB_004a2a9c;
LAB_004a2a58:
            if (iVar2 != 0) {
              uVar16 = 0;
              pcVar8 = (code *)(&PTR_LAB_004b3120_1_0058f680)[local_3c];
              do {
                (*pcVar8)(iVar2,*piVar12 + piVar12[2] * uVar16 * 4,
                          *piVar10 + piVar10[2] * uVar16 * 4,param_1[5],param_1[5]);
                uVar16 = uVar16 + 1;
              } while (uVar16 < (uint)param_1[3]);
              goto LAB_004a2a9c;
            }
          }
          else {
            fVar18 = (float)VectorUnsignedToFloat(iVar2,(byte)(in_fpscr >> 0x16) & 3);
            floorf(SQRT(fVar18) + 0.5);
            local_3c = (uint)(0.0 < extraout_r0) * (int)extraout_r0 - 1;
            if (local_3c < 0x14) goto LAB_004a2a44;
            iVar2 = 0;
            if (param_1[3] != 0) goto LAB_004a2a58;
LAB_004a2a9c:
            if (iVar2 != 0) {
              (*(code *)(&PTR_LAB_004b2fe0_1_0058f630)[local_3c])(iVar2);
            }
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 != iVar14);
      }
    }
    else if (iVar14 != 0) {
      iVar9 = 0;
      do {
        puVar17 = *(uint **)(*param_1 + iVar9 * 4);
        uVar16 = puVar17[0xb];
        iVar2 = FUN_00494ca4(param_2,puVar17[0xc],uVar16);
        puVar13 = *(uint **)(*param_2 + iVar2 * 4);
        if (puVar13 != puVar17) {
          uVar15 = puVar17[5];
          uVar11 = puVar17[6];
          pvVar3 = (void *)puVar13[4];
          uVar7 = uVar11 * uVar15;
          if (pvVar3 == (void *)0x0) {
            puVar13[5] = uVar15;
            puVar13[6] = uVar11;
            pvVar4 = (void *)puVar17[4];
            pvVar6 = (void *)0x0;
          }
          else {
            if (puVar13[7] <= uVar7 && uVar7 - puVar13[7] != 0) {
              (*SUB_006869a4)(*(undefined4 *)((int)pvVar3 - 4));
              iVar2 = (*DAT_006869a0)(uVar7 * 4 + 0x13);
              pvVar3 = (void *)(iVar2 + 0x13U & 0xfffffff0);
              *(int *)((int)pvVar3 - 4) = iVar2;
              puVar13[4] = (uint)pvVar3;
              puVar13[7] = uVar7;
            }
            puVar13[5] = uVar15;
            puVar13[6] = uVar11;
            pvVar4 = (void *)puVar17[4];
            pvVar6 = pvVar3;
          }
          if (pvVar4 != (void *)0x0) {
            if (pvVar6 == (void *)0x0) {
              puVar13[7] = uVar7;
              iVar2 = (*DAT_006869a0)(uVar7 * 4 + 0x13);
              pvVar3 = (void *)(iVar2 + 0x13U & 0xfffffff0);
              *(int *)((int)pvVar3 - 4) = iVar2;
              puVar13[4] = (uint)pvVar3;
              pvVar4 = (void *)puVar17[4];
            }
            memcpy(pvVar3,pvVar4,puVar17[6] * puVar17[5] * 4);
          }
          uVar11 = puVar17[1];
          uVar15 = puVar17[2];
          pvVar3 = (void *)*puVar13;
          uVar7 = uVar15 * uVar11;
          if (pvVar3 == (void *)0x0) {
            pvVar6 = (void *)0x0;
          }
          else {
            pvVar6 = pvVar3;
            if (puVar13[3] <= uVar7 && uVar7 - puVar13[3] != 0) {
              (*SUB_006869a4)(*(undefined4 *)((int)pvVar3 - 4));
              iVar2 = (*DAT_006869a0)(uVar7 * 4 + 0x13);
              pvVar3 = (void *)(iVar2 + 0x13U & 0xfffffff0);
              *(int *)((int)pvVar3 - 4) = iVar2;
              *puVar13 = (uint)pvVar3;
              puVar13[3] = uVar7;
              pvVar6 = pvVar3;
            }
          }
          puVar13[1] = uVar11;
          puVar13[2] = uVar15;
          pvVar4 = (void *)*puVar17;
          if (pvVar4 != (void *)0x0) {
            if (pvVar6 == (void *)0x0) {
              puVar13[3] = uVar7;
              iVar2 = (*DAT_006869a0)(uVar7 * 4 + 0x13);
              pvVar3 = (void *)(iVar2 + 0x13U & 0xfffffff0);
              *(int *)((int)pvVar3 - 4) = iVar2;
              *puVar13 = (uint)pvVar3;
              pvVar4 = (void *)*puVar17;
            }
            memcpy(pvVar3,pvVar4,puVar17[2] * puVar17[1] * 4);
          }
        }
        if (uVar16 != 0) {
          iVar2 = 0;
          do {
            uVar16 = uVar16 - 1;
            fVar18 = *param_3;
            pfVar5 = (float *)(puVar17[8] + iVar2);
            fVar20 = param_3[1];
            fVar19 = *pfVar5;
            fVar23 = param_3[3];
            fVar21 = pfVar5[1];
            fVar24 = param_3[4];
            fVar22 = pfVar5[2];
            fVar25 = param_3[6];
            fVar26 = param_3[7];
            pfVar5 = (float *)(puVar13[8] + iVar2);
            iVar2 = iVar2 + 0xc;
            pfVar5[2] = fVar19 * param_3[2] + fVar21 * param_3[5] + fVar22 * param_3[8];
            pfVar5[1] = fVar19 * fVar20 + fVar21 * fVar24 + fVar22 * fVar26;
            *pfVar5 = fVar18 * fVar19 + fVar23 * fVar21 + fVar25 * fVar22;
          } while (uVar16 != 0);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != iVar14);
    }
  }
  return iVar1 != 0;
}


// ==== 004a2d08  FUN_004a2d08  size=1266

undefined4 FUN_004a2d08(int param_1,int param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  float extraout_r0;
  float extraout_r0_00;
  int *piVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  float *pfVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  uint uVar18;
  float fVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  int local_2c0;
  int local_2bc;
  int local_2a4;
  float local_2a0;
  float local_29c;
  float local_298;
  float local_294;
  float local_290;
  float local_28c;
  int local_288;
  int iStack_284;
  undefined4 uStack_280;
  undefined4 local_27c;
  int iStack_278;
  undefined4 uStack_274;
  undefined4 uStack_270;
  undefined4 local_26c;
  undefined4 uStack_268;
  undefined4 local_264;
  undefined4 uStack_260;
  undefined8 local_25c;
  undefined8 uStack_254;
  undefined8 local_24c;
  undefined8 uStack_244;
  undefined4 local_23c;
  int local_238;
  int iStack_234;
  undefined4 uStack_230;
  undefined4 uStack_22c;
  int local_228;
  int iStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  undefined4 local_1c4;
  int local_170;
  int iStack_16c;
  undefined4 uStack_168;
  undefined4 local_164;
  int iStack_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 uStack_14c;
  undefined4 local_148;
  undefined8 local_144;
  undefined8 uStack_13c;
  undefined8 local_134;
  undefined8 uStack_12c;
  undefined4 local_124;
  undefined4 local_120;
  int iStack_11c;
  undefined4 uStack_118;
  undefined4 uStack_114;
  undefined4 local_110;
  int iStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 local_ac;
  
  if (*(int *)(param_1 + 0x20) == 1) {
    FUN_00494ae4(param_2,param_1);
    return 1;
  }
  FUN_00494bb8(param_1,param_2);
  FUN_00494a5c(param_2);
  *(undefined4 *)(param_2 + 0x20) = 1;
  iVar1 = *param_3;
  if (iVar1 - 2U < 2) {
    if (*(int *)(param_1 + 0x24) == 1) {
      uVar2 = 0;
      if (*(int *)(param_1 + 0x24) == 1) {
        iVar1 = 0;
        iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar23 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_144 = 0x3f800000;
        uStack_13c = 0;
        local_110 = 0;
        local_134 = 0x3f800000;
        uStack_12c = 0;
        local_120 = 0;
        local_170 = 0;
        local_124 = 0x3f800000;
        local_ac = 0;
        local_148 = 1;
        local_150 = 0;
        uStack_14c = 0;
        local_154 = 0x472c4400;
        local_100 = 0;
        iStack_16c = iVar6;
        uStack_168 = uVar2;
        local_164 = uVar23;
        iStack_160 = iVar6;
        uStack_15c = uVar2;
        uStack_158 = uVar23;
        iStack_11c = iVar6;
        uStack_118 = uVar2;
        uStack_114 = uVar23;
        iStack_10c = iVar6;
        uStack_108 = uVar2;
        uStack_104 = uVar23;
        FUN_004a2d84(param_1,&local_170,2,0,param_4);
        local_25c = 0x3f800000;
        uStack_254 = 0;
        local_24c = 0x3f800000;
        uStack_244 = 0;
        local_23c = 0x3f800000;
        local_1c4 = 0;
        local_264 = 0;
        uStack_260 = 1;
        local_26c = 0x472c4400;
        uStack_268 = 0;
        local_218 = 0;
        local_288 = iVar1;
        iStack_284 = iVar6;
        uStack_280 = uVar2;
        local_27c = uVar23;
        iStack_278 = iVar6;
        uStack_274 = uVar2;
        uStack_270 = uVar23;
        local_238 = iVar1;
        iStack_234 = iVar6;
        uStack_230 = uVar2;
        uStack_22c = uVar23;
        local_228 = iVar1;
        iStack_224 = iVar6;
        uStack_220 = uVar2;
        uStack_21c = uVar23;
        FUN_004a2d84(&local_170,&local_288,1,2,param_4);
        fVar16 = (float)param_3[5];
        fVar15 = (float)param_3[4];
        in_fpscr = in_fpscr & 0xfffffff;
        fVar24 = fVar16;
        if (fVar15 < fVar16) {
          fVar24 = fVar15;
        }
        fVar21 = *(float *)(param_1 + 0x1c);
        if (fVar15 < fVar16) {
          fVar15 = fVar16;
        }
        fVar16 = fVar24 / fVar21;
        if (fVar24 / fVar21 < 0.0) {
          fVar16 = 0.0;
        }
        uVar10 = *(uint *)(param_1 + 0x18);
        fVar22 = 0.5;
        if (fVar16 < 0.5) {
          fVar22 = fVar16;
        }
        fVar25 = (float)VectorUnsignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
        fVar16 = fVar15 / fVar21;
        if (fVar15 / fVar21 < 0.0) {
          fVar16 = 0.0;
        }
        fVar15 = 0.5;
        if (fVar16 < 0.5) {
          fVar15 = fVar16;
        }
        ceilf(fVar16);
        ceilf(fVar15 * fVar25);
        iVar1 = iStack_284;
        if (iStack_284 != 0) {
          uVar10 = uVar10 >> 1;
          uVar18 = (uint)(0.0 < extraout_r0_00) * (int)extraout_r0_00;
          uVar20 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
          iVar6 = 0;
          fVar16 = 6.2831855;
          fVar22 = fVar22 * 6.2831855;
          fVar15 = (float)VectorUnsignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar21 / fVar24 < fVar15) {
            fVar15 = fVar21 / fVar24;
          }
          fVar24 = (float)VectorUnsignedToFloat(uVar18 - uVar20,(byte)(in_fpscr >> 0x16) & 3);
          do {
            piVar3 = *(int **)(local_288 + iVar6 * 4);
            iVar7 = piVar3[0xb];
            if (iVar7 != 0) {
              iVar4 = *(int *)(local_170 + iVar6 * 4);
              local_2bc = 0;
              uVar5 = *(uint *)(param_1 + 0xc);
              local_2c0 = 0;
              do {
                if (uVar5 == 0) {
                  uVar5 = 0;
                }
                else {
                  uVar11 = 0;
                  local_2a4 = 0;
                  do {
                    iVar8 = *piVar3;
                    iVar12 = piVar3[2];
                    iVar13 = *(int *)(param_1 + 0x14);
                    fVar21 = *(float *)(*(int *)(iVar4 + 0x10) + local_2c0 * 4 +
                                       uVar11 * *(int *)(iVar4 + 0x18) * 4);
                    if (uVar20 < uVar18) {
                      iVar14 = 0;
                      pfVar9 = (float *)(iVar8 + (uVar20 * 2 + 1) * 4 +
                                        local_2bc * iVar13 + iVar12 * local_2a4);
                      do {
                        fVar25 = (float)VectorUnsignedToFloat
                                                  (*(undefined4 *)(param_1 + 0x18),
                                                   (byte)(in_fpscr >> 0x16) & 3);
                        fVar17 = (float)VectorUnsignedToFloat
                                                  (uVar20 + iVar14,(byte)(in_fpscr >> 0x16) & 3);
                        fVar19 = (float)VectorUnsignedToFloat(iVar14,(byte)(in_fpscr >> 0x16) & 3);
                        fVar25 = (fVar17 / fVar25) * fVar16;
                        fVar25 = fVar21 * ((fVar19 / fVar24) * fVar25 +
                                          (1.0 - fVar19 / fVar24) * (fVar25 - fVar22));
                        sincosf(fVar25,(float *)fVar25,&local_28c);
                        iVar14 = iVar14 + 1;
                        fVar25 = *pfVar9;
                        *pfVar9 = fVar25 * local_290 + pfVar9[-1] * local_28c;
                        pfVar9[-1] = pfVar9[-1] * local_290 - fVar25 * local_28c;
                        pfVar9 = pfVar9 + 2;
                      } while (uVar18 - uVar20 != iVar14);
                    }
                    if (uVar18 < uVar10) {
                      pfVar9 = (float *)(iVar8 + (uVar18 * 2 + 1) * 4 +
                                        local_2bc * iVar13 + iVar12 * local_2a4);
                      uVar5 = uVar18;
                      do {
                        fVar17 = (float)VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
                        fVar25 = (float)VectorUnsignedToFloat
                                                  (*(undefined4 *)(param_1 + 0x18),
                                                   (byte)(in_fpscr >> 0x16) & 3);
                        fVar25 = fVar21 * (fVar17 / fVar25) * fVar16;
                        sincosf(fVar25,(float *)fVar25,&local_294);
                        uVar5 = uVar5 + 1;
                        fVar25 = *pfVar9;
                        *pfVar9 = fVar25 * local_298 + pfVar9[-1] * local_294;
                        pfVar9[-1] = pfVar9[-1] * local_298 - fVar25 * local_294;
                        pfVar9 = pfVar9 + 2;
                      } while (uVar10 != uVar5);
                    }
                    if (uVar10 != 0) {
                      uVar5 = 0;
                      pfVar9 = (float *)(local_2bc * iVar13 + iVar12 * local_2a4 + iVar8 + 4);
                      do {
                        fVar25 = (float)VectorUnsignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
                        fVar21 = (float)VectorUnsignedToFloat
                                                  (*(undefined4 *)(param_1 + 0x18),
                                                   (byte)(in_fpscr >> 0x16) & 3);
                        fVar21 = (fVar25 / fVar21) * fVar16 * -fVar15;
                        sincosf(fVar21,(float *)fVar21,&local_29c);
                        uVar5 = uVar5 + 1;
                        fVar21 = *pfVar9;
                        *pfVar9 = fVar21 * local_2a0 + pfVar9[-1] * local_29c;
                        pfVar9[-1] = pfVar9[-1] * local_2a0 - fVar21 * local_29c;
                        pfVar9 = pfVar9 + 2;
                      } while (uVar10 != uVar5);
                    }
                    local_2a4 = local_2a4 + 4;
                    uVar5 = *(uint *)(param_1 + 0xc);
                    uVar11 = uVar11 + 1;
                  } while (uVar11 < uVar5);
                }
                local_2bc = local_2bc + 4;
                local_2c0 = local_2c0 + 1;
              } while (local_2c0 != iVar7);
            }
            iVar6 = iVar6 + 1;
          } while (iVar6 != iVar1);
        }
        if (*param_3 == 2) {
          uVar2 = FUN_004a7950(&local_288,param_2);
        }
        else {
          FUN_004a4b40(&local_288,param_2,param_3,param_4);
          uVar2 = 1;
        }
        FUN_004949c8(&local_288);
        FUN_004949c8(&local_170);
      }
      return uVar2;
    }
  }
  else if ((iVar1 != 0) && (iVar1 == 1)) {
    FUN_004a4b40(param_1,param_2,param_3,param_4);
    return 1;
  }
  uVar2 = FUN_004a7950(param_1,param_2,param_3);
  return uVar2;
}


// ==== 004a2d84  FUN_004a2d84  size=3980

undefined4 FUN_004a2d84(int *param_1,int *param_2,uint param_3,undefined4 param_4,uint *param_5)

{
  uint uVar1;
  float *pfVar2;
  uint *puVar3;
  bool bVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  float fVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  float extraout_r0_09;
  uint uVar15;
  int iVar16;
  undefined4 *__src;
  float *pfVar17;
  void *__src_00;
  uint uVar18;
  float *pfVar19;
  size_t sVar20;
  int iVar21;
  uint uVar22;
  uint uVar23;
  undefined4 *__dest;
  float *pfVar24;
  void *__dest_00;
  uint uVar25;
  float *pfVar26;
  float *pfVar27;
  int iVar28;
  uint uVar29;
  int *piVar30;
  int iVar31;
  int iVar32;
  float *pfVar33;
  int iVar34;
  uint in_fpscr;
  uint uVar35;
  undefined4 extraout_s0;
  undefined4 extraout_s0_00;
  undefined4 extraout_s0_01;
  undefined4 extraout_s0_02;
  undefined4 extraout_s0_03;
  undefined4 extraout_s0_04;
  undefined4 extraout_s0_05;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar36;
  undefined4 extraout_s1_01;
  undefined4 extraout_s1_02;
  undefined4 extraout_s1_03;
  undefined4 extraout_s1_04;
  undefined4 extraout_s1_05;
  undefined4 extraout_s1_06;
  undefined4 extraout_s1_07;
  undefined4 extraout_s1_08;
  float extraout_s1_09;
  float extraout_s1_10;
  float extraout_s1_11;
  float extraout_s1_12;
  float extraout_s1_13;
  float extraout_s1_14;
  float extraout_s1_15;
  undefined4 extraout_s1_16;
  undefined4 extraout_s1_17;
  undefined4 extraout_s1_18;
  undefined4 extraout_s1_19;
  undefined4 extraout_s1_20;
  undefined4 extraout_s1_21;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  uint local_140;
  int local_12c;
  uint local_120;
  uint local_114;
  float *local_110;
  uint local_108;
  float *local_100;
  int local_f4;
  uint local_e8;
  int local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  int local_a4 [17];
  int local_60;
  
  FUN_00494bb8();
  FUN_00494a5c(param_2);
  param_2[9] = param_3;
  switch(param_3) {
  case 0:
    local_120 = param_2[4];
    uVar22 = local_120 & 0xfffffffc;
    if ((local_120 & 3) != 0) {
      uVar22 = uVar22 + 4;
    }
    param_2[5] = uVar22;
    uVar22 = param_1[9];
    bVar4 = false;
    goto LAB_004a2e20;
  case 1:
  case 4:
    uVar22 = param_2[6];
    break;
  case 2:
  case 3:
    uVar25 = ((uint)param_2[6] >> 1) + 1;
    uVar22 = uVar25 & 0xfffffffc;
    if ((uVar25 & 3) != 0) {
      uVar22 = uVar22 + 4;
    }
    break;
  default:
    goto switchD_004a2dae_default;
  }
  param_2[5] = uVar22;
switchD_004a2dae_default:
  uVar22 = param_1[9];
  bVar4 = (param_3 & 0xfffffffe) == 2;
  if (param_3 - 2 < 2) {
    local_120 = ((uint)param_2[6] >> 1) + 1;
  }
  else if (param_3 == 4 || param_3 == 1) {
    local_120 = param_2[6];
  }
  else {
    local_120 = 0;
  }
LAB_004a2e20:
  puVar3 = (uint *)(param_1 + 6);
  uVar25 = *puVar3;
  if (param_5[3] < uVar25) {
    if (*param_5 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_5 - 4));
    }
    iVar6 = (*DAT_006869a0)(uVar25 * 4 + 0x13);
    uVar15 = iVar6 + 0x13U & 0xfffffff0;
    *(int *)(uVar15 - 4) = iVar6;
    *param_5 = uVar15;
    param_5[3] = uVar25;
  }
  param_5[1] = 1;
  param_5[2] = uVar25;
  iVar6 = param_1[1];
  if (iVar6 != 0) {
    uVar22 = uVar22 & 0xfffffffe;
    iVar16 = 0;
    fVar45 = 0.0;
    pfVar27 = (float *)0x0;
    local_12c = 0;
    local_140 = 0;
    do {
      piVar30 = *(int **)(*param_1 + iVar16 * 4);
      iVar32 = piVar30[0xb];
      iVar7 = FUN_00494ca4(param_2,piVar30[0xc],iVar32);
      uVar36 = CONCAT44(extraout_s1,extraout_s0);
      piVar8 = *(int **)(*param_2 + iVar7 * 4);
      if (param_1[8] == 0) {
        memcpy((void *)piVar8[8],(void *)piVar30[8],iVar32 * 0xc);
        uVar36 = CONCAT44(extraout_s1_00,extraout_s0_00);
        if (uVar22 != 2 && bVar4) {
          uVar25 = param_1[3] * iVar32;
          if (uVar25 < local_140 || uVar25 - local_140 == 0) {
            if (pfVar27 != (float *)0x0) goto LAB_004a2f4e;
            pfVar27 = (float *)0x0;
          }
          else {
            if (pfVar27 != (float *)0x0) {
              (*SUB_006869a4)(pfVar27[-1]);
            }
            fVar9 = (float)(*DAT_006869a0)(uVar25 * 4 + 0x13);
            pfVar27 = (float *)((int)fVar9 + 0x13U & 0xfffffff0);
            pfVar27[-1] = fVar9;
            local_140 = uVar25;
LAB_004a2f4e:
            FUN_0057a3f4(pfVar27,uVar25 * 4);
          }
          uVar15 = *puVar3;
          local_a4[0] = 0;
          uVar23 = uVar15 * 2;
          uVar36 = FUN_00459c38(local_a4,uVar23,local_a4);
          iVar7 = uVar23 * iVar32;
          uVar25 = param_1[3];
          if (uVar25 * iVar7 == 0) {
            local_114 = 0;
          }
          else {
            iVar10 = (*DAT_006869a0)(uVar25 * iVar7 * 4 + 0x13);
            uVar36 = CONCAT44(extraout_s1_01,extraout_s0_01);
            local_114 = iVar10 + 0x13U & 0xfffffff0;
            *(int *)(local_114 - 4) = iVar10;
            uVar25 = param_1[3];
          }
          if (uVar25 != 0) {
            local_110 = (float *)(local_114 + 0xc);
            local_108 = 0;
            local_e8 = 0;
            do {
              fVar9 = (float)uVar36;
              if (iVar32 != 0) {
                iVar10 = 0;
                iVar28 = 0;
                pfVar24 = local_110;
                do {
                  __dest = (undefined4 *)(local_114 + local_e8 * iVar7 * 4 + iVar28 * uVar23 * 4);
                  if ((uint)param_1[9] < 5) {
                    __src = (undefined4 *)
                            (*piVar30 + piVar30[2] * local_e8 * 4 + param_1[5] * iVar28 * 4);
                    switch(param_1[9]) {
                    case 0:
                      if (__src != __dest) {
                        memcpy(__dest,__src,param_1[4] << 2);
                      }
                      break;
                    case 1:
                      FUN_004a8ed0(param_1,__src,__dest,param_5);
                      break;
                    case 2:
                      FUN_004abdcc(param_1,__src,__dest,param_1[6],0,param_5);
                      FUN_004a8ed0(param_1,__dest,__dest,param_5);
                      break;
                    case 3:
                      FUN_004ac1a4(param_1,__src,__dest,param_1[6],0,param_5);
                      FUN_004a8ed0(param_1,__dest,__dest,param_5);
                      break;
                    case 4:
                      uVar46 = *__src;
                      uVar47 = __src[1];
                      uVar25 = *puVar3;
                      if (2 < uVar25) {
                        uVar11 = 2;
                        pfVar33 = pfVar24;
                        pfVar19 = (float *)(*piVar30 + local_108 * piVar30[2] + param_1[5] * iVar10)
                        ;
                        do {
                          sincosf(fVar9,(float *)pfVar19[3],&local_a8);
                          fVar39 = pfVar19[2];
                          uVar11 = uVar11 + 2;
                          fVar9 = fVar39 * local_ac;
                          *pfVar33 = fVar39 * local_a8;
                          pfVar33[-1] = fVar9;
                          pfVar33 = pfVar33 + 2;
                          pfVar19 = pfVar19 + 2;
                        } while (uVar11 < uVar25);
                      }
                      *__dest = uVar46;
                      __dest[1] = uVar47;
                      FUN_004a8ed0(param_1,__dest,__dest,param_5);
                    }
                  }
                  FUN_0057a3f4(__dest + param_1[4],(param_1[6] - param_1[4]) * 4);
                  FUN_004a8bfc(param_1,__dest,__dest,param_5);
                  FUN_0057a3f4(__dest + *puVar3,*puVar3 << 2);
                  uVar36 = FUN_004935c4(local_a4,__dest,__dest,0);
                  fVar9 = (float)uVar36;
                  iVar10 = iVar10 + 4;
                  iVar28 = iVar28 + 1;
                  pfVar24 = pfVar24 + uVar15 * 2;
                } while (iVar28 != iVar32);
                uVar25 = param_1[3];
              }
              local_110 = local_110 + iVar32 * uVar15 * 2;
              local_108 = local_108 + 4;
              local_e8 = local_e8 + 1;
            } while (local_e8 < uVar25);
          }
          uVar46 = (undefined4)((ulonglong)uVar36 >> 0x20);
          if (uVar23 == 0) {
            pfVar24 = (float *)0x0;
          }
          else {
            fVar9 = (float)(*DAT_006869a0)(uVar15 * 8 + 0x13);
            uVar36 = CONCAT44(extraout_s1_02,extraout_s0_02);
            pfVar24 = (float *)((int)fVar9 + 0x13U & 0xfffffff0);
            pfVar24[-1] = fVar9;
            uVar46 = extraout_s1_02;
          }
          if (iVar32 != 0) {
            fVar9 = (float)VectorUnsignedToFloat(uVar23,(byte)(in_fpscr >> 0x16) & 3);
            local_100 = (float *)(local_114 + iVar7 * 4);
            iVar10 = 0;
            pfVar19 = pfVar27;
            uVar25 = local_114;
            do {
              iVar28 = local_114 + iVar10 * uVar23 * 4;
              *pfVar24 = *(float *)(local_114 + iVar10 * uVar23 * 4);
              pfVar24[1] = *(float *)(iVar28 + 4);
              if (1 < *puVar3) {
                uVar11 = 1;
                iVar34 = 0xc;
                do {
                  fVar39 = *(float *)(uVar25 + iVar34);
                  pfVar24[uVar11 * 2] = *(float *)(uVar25 + uVar11 * 8);
                  pfVar33 = (float *)((int)pfVar24 + iVar34);
                  iVar34 = iVar34 + 8;
                  uVar11 = uVar11 + 1;
                  *pfVar33 = -fVar39;
                } while (uVar11 < *puVar3);
              }
              pfVar27[iVar10] = 0.0;
              uVar11 = param_1[3];
              fVar39 = fVar45;
              if (1 < uVar11) {
                if (uVar23 == 0) {
                  uVar29 = 1;
                  fVar38 = fVar45;
                  do {
                    fVar37 = *pfVar24;
                    fVar39 = pfVar24[1];
                    uVar11 = *puVar3;
                    pfVar33 = (float *)(iVar28 + uVar29 * iVar7 * 4);
                    fVar40 = *pfVar33;
                    fVar42 = pfVar33[1];
                    if (uVar11 != 0) {
                      pfVar33[1] = fVar37 * fVar42 + fVar40 * fVar39;
                      *pfVar33 = fVar40 * fVar37 - fVar42 * fVar39;
                      pfVar17 = pfVar24 + 2;
                      pfVar26 = pfVar33;
                      while (pfVar26 = pfVar26 + 2, pfVar33 + uVar11 * 2 != pfVar26) {
                        fVar41 = *pfVar17;
                        fVar43 = pfVar17[1];
                        pfVar17 = pfVar17 + 2;
                        fVar44 = pfVar26[1];
                        pfVar26[1] = fVar41 * fVar44 + *pfVar26 * fVar43;
                        *pfVar26 = *pfVar26 * fVar41 - fVar44 * fVar43;
                      }
                    }
                    *pfVar33 = fVar40 * fVar37;
                    pfVar33[1] = fVar42 * fVar39;
                    FUN_0041c248(local_a4,pfVar33,pfVar33,0);
                    fVar39 = fVar45;
                    if (param_1[6] == 0) {
                      fVar39 = 0.0 - fVar9;
                    }
                    in_fpscr = in_fpscr & 0xfffffff;
                    iVar34 = uVar29 * iVar32;
                    uVar29 = uVar29 + 1;
                    pfVar27[iVar10 + iVar34] = fVar39;
                    if (fVar38 < fVar39) {
                      fVar39 = fVar38;
                    }
                    uVar11 = param_1[3];
                    uVar46 = extraout_s1_04;
                    fVar38 = fVar39;
                  } while (uVar29 < uVar11);
                }
                else {
                  uVar29 = 1;
                  pfVar33 = local_100;
                  fVar38 = fVar45;
                  do {
                    fVar37 = *pfVar24;
                    fVar39 = pfVar24[1];
                    uVar11 = *puVar3;
                    pfVar17 = (float *)(iVar28 + uVar29 * iVar7 * 4);
                    fVar40 = *pfVar17;
                    fVar42 = pfVar17[1];
                    if (uVar11 != 0) {
                      pfVar17[1] = fVar37 * fVar42 + fVar40 * fVar39;
                      *pfVar17 = fVar40 * fVar37 - fVar42 * fVar39;
                      pfVar26 = pfVar24 + 2;
                      pfVar2 = pfVar17;
                      while (pfVar2 = pfVar2 + 2, pfVar17 + uVar11 * 2 != pfVar2) {
                        fVar41 = *pfVar26;
                        fVar43 = pfVar26[1];
                        pfVar26 = pfVar26 + 2;
                        fVar44 = pfVar2[1];
                        pfVar2[1] = fVar41 * fVar44 + *pfVar2 * fVar43;
                        *pfVar2 = *pfVar2 * fVar41 - fVar44 * fVar43;
                      }
                    }
                    *pfVar17 = fVar40 * fVar37;
                    pfVar17[1] = fVar42 * fVar39;
                    FUN_0041c248(local_a4,pfVar17,pfVar17,0);
                    uVar11 = 0;
                    uVar18 = 0;
                    pfVar17 = pfVar33;
                    uVar35 = in_fpscr;
                    fVar39 = fVar45;
                    do {
                      fVar37 = *pfVar17;
                      pfVar17 = pfVar17 + 1;
                      in_fpscr = uVar35 & 0xfffffff;
                      uVar1 = in_fpscr | (uint)(fVar37 < fVar39) << 0x1f |
                              (uint)(fVar37 == fVar39) << 0x1e;
                      uVar35 = uVar1 | (uint)(NAN(fVar37) || NAN(fVar39)) << 0x1c;
                      bVar5 = (byte)(uVar1 >> 0x18);
                      if (!(bool)(bVar5 >> 6 & 1) && bVar5 >> 7 == ((byte)(uVar35 >> 0x1c) & 1)) {
                        uVar11 = uVar18;
                        fVar39 = fVar37;
                      }
                      uVar18 = uVar18 + 1;
                    } while (uVar23 != uVar18);
                    fVar37 = (float)VectorUnsignedToFloat(uVar11,(byte)(uVar35 >> 0x16) & 3);
                    fVar39 = fVar37 - fVar9;
                    if (uVar11 < (uint)param_1[6]) {
                      fVar39 = fVar37;
                    }
                    iVar34 = uVar29 * iVar32;
                    uVar29 = uVar29 + 1;
                    pfVar27[iVar10 + iVar34] = fVar39;
                    if (fVar38 < fVar39) {
                      fVar39 = fVar38;
                    }
                    pfVar33 = pfVar33 + iVar32 * uVar15 * 2;
                    uVar11 = param_1[3];
                    uVar46 = extraout_s1_03;
                    fVar38 = fVar39;
                  } while (uVar29 < uVar11);
                }
              }
              uVar36 = CONCAT44(uVar46,fVar39);
              if (uVar11 != 0) {
                uVar11 = 0;
                pfVar33 = pfVar19;
                do {
                  uVar11 = uVar11 + 1;
                  *pfVar33 = *pfVar33 - fVar39;
                  pfVar33 = pfVar33 + iVar32;
                } while (uVar11 < (uint)param_1[3]);
              }
              pfVar19 = pfVar19 + 1;
              uVar25 = uVar25 + uVar15 * 8;
              local_100 = local_100 + uVar15 * 2;
              iVar10 = iVar10 + 1;
            } while (iVar10 != iVar32);
          }
          if (pfVar24 != (float *)0x0) {
            uVar36 = (*SUB_006869a4)(pfVar24[-1]);
          }
          if (local_114 != 0) {
            uVar36 = (*SUB_006869a4)(*(undefined4 *)(local_114 - 4));
          }
          local_12c = iVar32;
          if (local_a4[0] != 0) {
            uVar36 = (*SUB_006869a4)(*(undefined4 *)(local_60 + -4));
          }
        }
      }
      uVar25 = param_1[3];
      if (uVar25 != 0) {
        local_110 = (float *)0x0;
        local_108 = 0;
        do {
          if (uVar22 == 2) {
            pfVar24 = (float *)(piVar30[4] + local_108 * piVar30[6] * 4);
          }
          else {
            pfVar24 = (float *)0x0;
          }
          iVar34 = *piVar30;
          iVar7 = piVar30[2];
          iVar10 = *piVar8;
          iVar28 = piVar8[2];
          if (bVar4) {
            local_f4 = piVar8[4] + local_108 * piVar8[6] * 4;
          }
          else {
            local_f4 = 0;
          }
          if (iVar32 != 0) {
            iVar31 = 0;
            iVar12 = iVar7 * (int)local_110 + iVar34 + 8;
            pfVar19 = pfVar24;
            if (uVar22 != 2) {
              pfVar19 = pfVar27 + local_108 * local_12c;
            }
            local_c8 = 0;
            do {
              fVar9 = (float)((ulonglong)uVar36 >> 0x20);
              fVar39 = (float)uVar36;
              iVar13 = param_2[5];
              if ((uint)param_1[9] < 5) {
                iVar14 = param_1[5];
                pfVar33 = (float *)*param_5;
                pfVar17 = (float *)(iVar34 + iVar7 * local_108 * 4 + iVar14 * iVar31 * 4);
                switch(param_1[9]) {
                case 0:
                  switch(param_3) {
                  case 0:
                    if (pfVar17 != pfVar33) {
                      uVar25 = param_1[4];
LAB_004a3786:
                      sVar20 = uVar25 << 2;
LAB_004a3788:
                      memcpy(pfVar33,pfVar17,sVar20);
                      uVar36 = CONCAT44(extraout_s1_06,extraout_s0_04);
                    }
                    break;
                  case 1:
                    uVar36 = FUN_004a8e14(param_1,pfVar17,pfVar33,param_5);
                    break;
                  case 2:
                    FUN_004a8e14(param_1,pfVar17,pfVar33,param_5);
                    fVar9 = *pfVar33;
                    fVar39 = pfVar33[1];
                    uVar25 = *puVar3 >> 1;
                    if (3 < *puVar3) {
                      uVar15 = 2;
                      if (2 < uVar25) {
                        uVar15 = uVar25;
                      }
                      iVar14 = uVar15 - 1;
                      pfVar17 = pfVar33;
                      pfVar26 = pfVar33;
                      do {
                        pfVar26 = pfVar26 + 1;
                        fVar38 = pfVar17[2];
                        iVar14 = iVar14 + -1;
                        *pfVar26 = SQRT(fVar38 * fVar38 + pfVar17[3] * pfVar17[3]);
                        pfVar17 = pfVar17 + 2;
                      } while (iVar14 != 0);
                    }
                    uVar36 = CONCAT44(extraout_s1_17,ABS(fVar9));
                    *pfVar33 = ABS(fVar9);
                    pfVar33[uVar25] = ABS(fVar39);
                    break;
                  case 3:
                    fVar39 = (float)FUN_004a8e14(param_1,pfVar17,pfVar33,param_5);
                    uVar25 = *puVar3 >> 1;
                    if (3 < *puVar3) {
                      uVar15 = 2;
                      if (2 < uVar25) {
                        uVar15 = uVar25;
                      }
                      iVar14 = uVar15 - 1;
                      pfVar17 = pfVar33;
                      pfVar26 = pfVar33;
                      do {
                        pfVar26 = pfVar26 + 1;
                        fVar9 = pfVar17[2];
                        fVar39 = log10f(SQRT(fVar9 * fVar9 + pfVar17[3] * pfVar17[3]));
                        *pfVar26 = extraout_r0_06;
                        iVar14 = iVar14 + -1;
                        pfVar17 = pfVar17 + 2;
                      } while (iVar14 != 0);
                    }
LAB_004a3c34:
                    fVar9 = log10f(fVar39);
                    *pfVar33 = extraout_r0_08;
                    fVar9 = log10f(fVar9);
                    uVar36 = CONCAT44(extraout_s1_19,fVar9);
                    pfVar33[uVar25] = extraout_r0_09;
                    break;
                  case 4:
                    FUN_004a8e14(param_1,pfVar17,pfVar33,param_5);
                    fVar39 = *pfVar33;
                    fVar38 = pfVar33[1];
                    uVar25 = *puVar3;
                    fVar9 = extraout_s1_13;
                    if (2 < uVar25) {
                      uVar15 = 2;
                      pfVar17 = pfVar33;
                      do {
                        pfVar26 = pfVar17 + 2;
                        fVar37 = *pfVar26;
                        *pfVar26 = SQRT(fVar37 * fVar37 + pfVar17[3] * pfVar17[3]);
                        atan2f(fVar37,fVar9);
                        pfVar17[3] = extraout_r0_02;
                        uVar15 = uVar15 + 2;
                        fVar9 = extraout_s1_14;
                        pfVar17 = pfVar26;
                      } while (uVar15 < uVar25);
                    }
LAB_004a39bc:
                    uVar36 = CONCAT44(fVar9,ABS(fVar38));
                    pfVar33[1] = ABS(fVar38);
                    *pfVar33 = ABS(fVar39);
                  }
                  break;
                case 1:
                  switch(param_3) {
                  case 0:
                    uVar36 = FUN_004a8ed0(param_1,pfVar17,pfVar33,param_5);
                    break;
                  case 1:
switchD_004a3658_caseD_4:
                    if (pfVar17 != pfVar33) {
                      uVar25 = *puVar3;
                      goto LAB_004a3786;
                    }
                    break;
                  case 2:
                    fVar39 = *pfVar17;
                    fVar38 = pfVar17[1];
                    uVar25 = *puVar3 >> 1;
                    if (3 < *puVar3) {
                      pfVar17 = (float *)(iVar14 * local_c8 + iVar12);
                      uVar15 = 2;
                      if (2 < uVar25) {
                        uVar15 = uVar25;
                      }
                      iVar14 = uVar15 - 1;
                      pfVar26 = pfVar33;
                      do {
                        pfVar26 = pfVar26 + 1;
                        fVar37 = *pfVar17;
                        iVar14 = iVar14 + -1;
                        pfVar2 = pfVar17 + 1;
                        pfVar17 = pfVar17 + 2;
                        *pfVar26 = SQRT(fVar37 * fVar37 + *pfVar2 * *pfVar2);
                      } while (iVar14 != 0);
                    }
                    uVar36 = CONCAT44(fVar9,ABS(fVar39));
                    *pfVar33 = ABS(fVar39);
                    pfVar33[uVar25] = ABS(fVar38);
                    break;
                  case 3:
                    uVar25 = *puVar3 >> 1;
                    if (3 < *puVar3) {
                      pfVar17 = (float *)(iVar14 * local_c8 + iVar12);
                      uVar15 = 2;
                      if (2 < uVar25) {
                        uVar15 = uVar25;
                      }
                      iVar14 = uVar15 - 1;
                      pfVar26 = pfVar33;
                      do {
                        pfVar26 = pfVar26 + 1;
                        fVar39 = log10f(SQRT(*pfVar17 * *pfVar17 + pfVar17[1] * pfVar17[1]));
                        *pfVar26 = extraout_r0_07;
                        pfVar17 = pfVar17 + 2;
                        iVar14 = iVar14 + -1;
                      } while (iVar14 != 0);
                    }
                    goto LAB_004a3c34;
                  case 4:
                    fVar39 = *pfVar17;
                    fVar38 = pfVar17[1];
                    uVar25 = *puVar3;
                    if (2 < uVar25) {
                      uVar15 = 2;
                      pfVar26 = (float *)(iVar14 * local_c8 + iVar12);
                      pfVar17 = pfVar33;
                      do {
                        fVar37 = *pfVar26;
                        pfVar17[2] = SQRT(fVar37 * fVar37 + pfVar26[1] * pfVar26[1]);
                        atan2f(fVar37,fVar9);
                        pfVar17[3] = extraout_r0_03;
                        uVar15 = uVar15 + 2;
                        pfVar26 = pfVar26 + 2;
                        fVar9 = extraout_s1_15;
                        pfVar17 = pfVar17 + 2;
                      } while (uVar15 < uVar25);
                    }
                    uVar36 = CONCAT44(fVar9,ABS(fVar38));
                    pfVar33[1] = ABS(fVar38);
                    *pfVar33 = ABS(fVar39);
                  }
                  break;
                case 2:
                  switch(param_3) {
                  case 0:
                    FUN_004abdcc(param_1,pfVar17,pfVar33,param_1[6],param_4,param_5);
                    uVar36 = FUN_004a8ed0(param_1,pfVar33,pfVar33,param_5);
                    break;
                  case 1:
                    uVar36 = FUN_004abdcc(param_1,pfVar17,pfVar33,param_1[6],param_4,param_5);
                    break;
                  case 2:
switchD_004a3718_caseD_3:
                    if (pfVar17 != pfVar33) {
                      sVar20 = *puVar3 * 2 + 4 & 0xfffffffd;
                      goto LAB_004a3788;
                    }
                    break;
                  case 3:
                    iVar14 = (*puVar3 >> 1) + 1;
                    do {
                      fVar39 = log10f(fVar39);
                      uVar36 = CONCAT44(extraout_s1_16,fVar39);
                      *pfVar33 = extraout_r0_04;
                      iVar14 = iVar14 + -1;
                      pfVar33 = pfVar33 + 1;
                    } while (iVar14 != 0);
                    break;
                  case 4:
                    FUN_004abdcc(param_1,pfVar17,pfVar33,param_1[6],param_4,param_5);
                    fVar39 = *pfVar33;
                    fVar38 = pfVar33[1];
                    uVar25 = *puVar3;
                    fVar9 = extraout_s1_09;
                    if (2 < uVar25) {
                      uVar15 = 2;
                      pfVar17 = pfVar33;
                      do {
                        pfVar26 = pfVar17 + 2;
                        fVar37 = *pfVar26;
                        *pfVar26 = SQRT(fVar37 * fVar37 + pfVar17[3] * pfVar17[3]);
                        atan2f(fVar37,fVar9);
                        pfVar17[3] = extraout_r0_00;
                        uVar15 = uVar15 + 2;
                        fVar9 = extraout_s1_10;
                        pfVar17 = pfVar26;
                      } while (uVar15 < uVar25);
                    }
                    goto LAB_004a39bc;
                  }
                  break;
                case 3:
                  switch(param_3) {
                  case 0:
                    FUN_004ac1a4(param_1,pfVar17,pfVar33,param_1[6],param_4,param_5);
                    uVar36 = FUN_004a8ed0(param_1,pfVar33,pfVar33,param_5);
                    break;
                  case 1:
                    uVar36 = FUN_004ac1a4(param_1,pfVar17,pfVar33,param_1[6],param_4,param_5);
                    break;
                  case 2:
                    iVar14 = (*puVar3 >> 1) + 1;
                    do {
                      fVar9 = powf((float)uVar36,(float)((ulonglong)uVar36 >> 0x20));
                      uVar36 = CONCAT44(extraout_s1_18,fVar9);
                      *pfVar33 = extraout_r0_05;
                      iVar14 = iVar14 + -1;
                      pfVar33 = pfVar33 + 1;
                    } while (iVar14 != 0);
                    break;
                  case 3:
                    goto switchD_004a3718_caseD_3;
                  case 4:
                    FUN_004ac1a4(param_1,pfVar17,pfVar33,param_1[6],param_4,param_5);
                    fVar39 = *pfVar33;
                    fVar38 = pfVar33[1];
                    uVar25 = *puVar3;
                    fVar9 = extraout_s1_11;
                    if (2 < uVar25) {
                      uVar15 = 2;
                      pfVar17 = pfVar33;
                      do {
                        pfVar26 = pfVar17 + 2;
                        fVar37 = *pfVar26;
                        *pfVar26 = SQRT(fVar37 * fVar37 + pfVar17[3] * pfVar17[3]);
                        atan2f(fVar37,fVar9);
                        pfVar17[3] = extraout_r0_01;
                        uVar15 = uVar15 + 2;
                        fVar9 = extraout_s1_12;
                        pfVar17 = pfVar26;
                      } while (uVar15 < uVar25);
                    }
                    goto LAB_004a39bc;
                  }
                  break;
                case 4:
                  switch(param_3) {
                  case 0:
                    fVar9 = *pfVar17;
                    fVar38 = pfVar17[1];
                    uVar25 = *puVar3;
                    if (2 < uVar25) {
                      uVar15 = 2;
                      pfVar26 = (float *)(iVar14 * local_c8 + iVar12);
                      pfVar17 = pfVar33;
                      do {
                        sincosf(fVar39,(float *)pfVar26[1],&local_b8);
                        fVar37 = *pfVar26;
                        uVar15 = uVar15 + 2;
                        pfVar26 = pfVar26 + 2;
                        fVar39 = fVar37 * local_bc;
                        pfVar17[3] = fVar37 * local_b8;
                        pfVar17[2] = fVar39;
                        pfVar17 = pfVar17 + 2;
                      } while (uVar15 < uVar25);
                    }
                    *pfVar33 = fVar9;
                    pfVar33[1] = fVar38;
                    uVar36 = FUN_004a8ed0(param_1,pfVar33,pfVar33,param_5);
                    break;
                  case 1:
                    fVar9 = *pfVar17;
                    fVar38 = pfVar17[1];
                    uVar25 = *puVar3;
                    if (2 < uVar25) {
                      uVar15 = 2;
                      pfVar26 = (float *)(iVar14 * local_c8 + iVar12);
                      pfVar17 = pfVar33;
                      do {
                        sincosf(fVar39,(float *)pfVar26[1],&local_b0);
                        fVar37 = *pfVar26;
                        uVar15 = uVar15 + 2;
                        pfVar26 = pfVar26 + 2;
                        fVar39 = fVar37 * local_b4;
                        uVar36 = CONCAT44(extraout_s1_08,fVar39);
                        pfVar17[3] = fVar37 * local_b0;
                        pfVar17[2] = fVar39;
                        pfVar17 = pfVar17 + 2;
                      } while (uVar15 < uVar25);
                    }
                    *pfVar33 = fVar9;
                    pfVar33[1] = fVar38;
                    break;
                  case 2:
                    fVar38 = *pfVar17;
                    fVar39 = pfVar17[1];
                    uVar36 = CONCAT44(fVar9,fVar39);
                    uVar25 = *puVar3 >> 1;
                    if (3 < *puVar3) {
                      uVar15 = 2;
                      if (2 < uVar25) {
                        uVar15 = uVar25;
                      }
                      iVar21 = uVar15 - 1;
                      pfVar26 = (float *)(iVar14 * local_c8 + iVar12);
                      pfVar17 = pfVar33;
                      do {
                        pfVar17 = pfVar17 + 1;
                        iVar21 = iVar21 + -1;
                        *pfVar17 = *pfVar26;
                        pfVar26 = pfVar26 + 2;
                      } while (iVar21 != 0);
                    }
                    *pfVar33 = fVar38;
                    pfVar33[uVar25] = fVar39;
                    break;
                  case 3:
                    fVar39 = *pfVar17;
                    fVar9 = pfVar17[1];
                    uVar25 = *puVar3 >> 1;
                    if (3 < *puVar3) {
                      uVar15 = 2;
                      if (2 < uVar25) {
                        uVar15 = uVar25;
                      }
                      iVar21 = uVar15 - 1;
                      pfVar26 = (float *)(iVar14 * local_c8 + iVar12);
                      pfVar17 = pfVar33;
                      do {
                        pfVar17 = pfVar17 + 1;
                        iVar21 = iVar21 + -1;
                        *pfVar17 = *pfVar26;
                        pfVar26 = pfVar26 + 2;
                      } while (iVar21 != 0);
                    }
                    *pfVar33 = fVar39;
                    pfVar33[uVar25] = fVar9;
                    iVar14 = (*puVar3 >> 1) + 1;
                    do {
                      fVar9 = log10f(fVar9);
                      uVar36 = CONCAT44(extraout_s1_07,fVar9);
                      iVar14 = iVar14 + -1;
                      *pfVar33 = extraout_r0;
                      pfVar33 = pfVar33 + 1;
                    } while (iVar14 != 0);
                    break;
                  case 4:
                    goto switchD_004a3658_caseD_4;
                  }
                }
              }
              __dest_00 = (void *)(iVar10 + iVar28 * local_108 * 4 + iVar13 * iVar31 * 4);
              if (bVar4) {
                *(float *)(local_f4 + iVar31 * 4) = pfVar19[iVar31];
LAB_004a35e8:
                __src_00 = (void *)*param_5;
                sVar20 = local_120 << 2;
LAB_004a35f0:
                memcpy(__dest_00,__src_00,sVar20);
                uVar36 = CONCAT44(extraout_s1_05,extraout_s0_03);
              }
              else {
                if (uVar22 != 2) goto LAB_004a35e8;
                if (param_3 != 1) {
                  if (param_3 != 0) goto LAB_004a35f4;
                  iVar13 = (uint)(0.0 < pfVar24[iVar31]) * (int)pfVar24[iVar31];
                  FUN_0057a3f4(__dest_00,iVar13 * 4);
                  __dest_00 = (void *)((int)__dest_00 + iVar13 * 4);
                  __src_00 = (void *)*param_5;
                  sVar20 = (local_120 - iVar13) * 4;
                  goto LAB_004a35f0;
                }
                memcpy(__dest_00,(void *)*param_5,local_120 << 2);
                uVar36 = CONCAT44(extraout_s1_20,extraout_s0_05);
                uVar25 = *puVar3;
                if (3 < uVar25) {
                  uVar15 = uVar25 >> 1;
                  uVar23 = 2;
                  if (uVar15 < 3) {
                    uVar15 = 2;
                  }
                  pfVar33 = (float *)(iVar13 * local_c8 + iVar28 * (int)local_110 + iVar10 + 8);
                  while( true ) {
                    fVar9 = (float)VectorUnsignedToFloat(uVar25,(byte)(in_fpscr >> 0x16) & 3);
                    fVar39 = (float)VectorUnsignedToFloat(uVar23 - 1,(byte)(in_fpscr >> 0x16) & 3);
                    fVar9 = (fVar39 / fVar9) * -6.2831855 * pfVar24[iVar31];
                    sincosf(fVar9,(float *)fVar9,&local_c0);
                    fVar9 = *pfVar33 * local_c4 - pfVar33[1] * local_c0;
                    uVar36 = CONCAT44(extraout_s1_21,fVar9);
                    pfVar33[1] = pfVar33[1] * local_c4 + *pfVar33 * local_c0;
                    *pfVar33 = fVar9;
                    if (uVar15 == uVar23) break;
                    pfVar33 = pfVar33 + 2;
                    uVar25 = *puVar3;
                    uVar23 = uVar23 + 1;
                  }
                }
              }
LAB_004a35f4:
              iVar31 = iVar31 + 1;
              local_c8 = local_c8 + 4;
            } while (iVar31 != iVar32);
            uVar25 = param_1[3];
          }
          local_110 = (float *)((int)local_110 + 4);
          local_108 = local_108 + 1;
        } while (local_108 < uVar25);
      }
      iVar16 = iVar16 + 1;
    } while (iVar16 != iVar6);
    if (pfVar27 != (float *)0x0) {
      (*SUB_006869a4)(pfVar27[-1]);
    }
  }
  return 1;
}


// ==== 004a3e20  FUN_004a3e20  size=1714

undefined4 FUN_004a3e20(int *param_1,int *param_2,uint param_3,float param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  float extraout_r0;
  undefined4 extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  int iVar9;
  int iVar10;
  int iVar11;
  float *pfVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  float *pfVar16;
  float *__dest;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  float *pfVar22;
  undefined4 *puVar23;
  uint uVar24;
  int iVar25;
  float extraout_s0;
  float extraout_s0_00;
  float extraout_s0_01;
  float fVar26;
  float fVar27;
  float extraout_s0_02;
  float extraout_s1;
  float extraout_s1_00;
  float fVar28;
  float fVar29;
  int local_2b4;
  int local_2b0;
  float local_298;
  float local_294;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined4 local_280;
  undefined4 local_27c;
  longlong local_278;
  undefined8 uStack_270;
  uint uStack_268;
  undefined4 local_264;
  undefined4 uStack_260;
  undefined4 local_25c;
  undefined4 uStack_258;
  undefined4 local_254;
  undefined4 uStack_250;
  undefined8 local_24c;
  undefined8 uStack_244;
  undefined8 local_23c;
  undefined8 uStack_234;
  undefined4 local_22c;
  undefined4 local_228;
  uint uStack_224;
  undefined4 uStack_220;
  undefined4 uStack_21c;
  undefined4 local_218;
  uint uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined4 local_208;
  undefined4 local_1b4;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 local_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  undefined4 uStack_148;
  undefined4 local_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 local_138;
  undefined8 local_134;
  undefined8 uStack_12c;
  undefined8 local_124;
  undefined8 uStack_11c;
  undefined4 local_114;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  undefined4 local_9c;
  
  if ((float)param_1[7] != param_4) {
    if (param_1[9] == 0) {
      FUN_004a4530(param_1,param_2,param_3,param_4);
      return 1;
    }
    uStack_15c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_158 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_154 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_100 = 0;
    local_160 = 0;
    local_134 = 0x3f800000;
    uStack_12c = 0;
    local_114 = 0x3f800000;
    local_124 = 0x3f800000;
    uStack_11c = 0;
    local_110 = 0;
    local_9c = 0;
    local_138 = 1;
    local_278 = 0x100000003;
    uStack_270 = 0x7d000000009;
    local_264 = 0x45bb8000;
    local_140 = 0;
    uStack_13c = 0;
    local_144 = 0x472c4400;
    local_f0 = 0;
    uStack_268 = 0x447a0000;
    uStack_150 = uStack_15c;
    uStack_14c = uStack_158;
    uStack_148 = local_154;
    uStack_10c = uStack_15c;
    uStack_108 = uStack_158;
    uStack_104 = local_154;
    uStack_fc = uStack_15c;
    uStack_f8 = uStack_158;
    uStack_f4 = local_154;
    iVar3 = FUN_004a1cb0(param_1,&local_160,param_1[4],param_1[7],param_1[8],0,0,&local_278,0);
    uVar17 = 0;
    if (iVar3 != 0) {
      uStack_268 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      local_264 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uStack_260 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_24c = 0x3f800000;
      uStack_244 = 0;
      local_218 = 0;
      local_278 = (ulonglong)uStack_268 << 0x20;
      uStack_270 = CONCAT44(uStack_260,local_264);
      local_22c = 0x3f800000;
      local_23c = 0x3f800000;
      uStack_234 = 0;
      local_228 = 0;
      local_1b4 = 0;
      local_254 = 0;
      uStack_250 = 1;
      local_25c = 0x472c4400;
      uStack_258 = 0;
      local_208 = 0;
      uStack_224 = uStack_268;
      uStack_220 = local_264;
      uStack_21c = uStack_260;
      uStack_214 = uStack_268;
      uStack_210 = local_264;
      uStack_20c = uStack_260;
      FUN_004a4530(&local_160,&local_278,param_3,param_4);
      local_280 = 0x447a0000;
      local_290 = 0x100000003;
      uStack_288 = 0x7d000000009;
      local_27c = 0x45bb8000;
      uVar17 = FUN_004a1cb0(&local_278,param_2,param_3,param_4,param_1[8],param_1[9],0,&local_290,0)
      ;
      FUN_004949c8(&local_278);
    }
    FUN_004949c8(&local_160);
    return uVar17;
  }
  FUN_00494bb8(param_1,param_2);
  FUN_00494a5c(param_2);
  param_2[4] = param_3;
  uVar1 = param_3 - (param_3 >> 1 & 0x55555555);
  uVar2 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
  uVar1 = param_3;
  if ((uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 != 1) {
    uVar2 = 1;
    do {
      uVar1 = uVar2;
      uVar2 = uVar1 << 1;
    } while (uVar1 < param_3);
  }
  param_2[6] = uVar1;
  uVar2 = uVar1;
  switch(param_2[9]) {
  case 0:
    iVar3 = param_3 << 0x1e;
    uVar2 = param_3;
    break;
  case 1:
  case 4:
    goto switchD_004a3ea4_caseD_1;
  case 2:
  case 3:
    uVar2 = (uVar1 >> 1) + 1;
    iVar3 = uVar2 * 0x40000000;
    break;
  default:
switchD_004a3ea4_default:
    uVar18 = param_1[4];
    uVar14 = param_1[9];
    uVar2 = param_3;
    if (uVar18 < param_3) {
      uVar2 = uVar18;
    }
    switch(uVar14) {
    case 0:
      goto switchD_004a4030_caseD_0;
    case 1:
    case 4:
      uVar18 = param_1[6];
      uVar19 = uVar18;
      break;
    case 2:
    case 3:
      uVar19 = param_1[6];
      uVar18 = (uVar19 >> 1) + 1;
      break;
    default:
      uVar18 = 0;
      uVar19 = param_1[6];
    }
    if (uVar19 <= uVar18) {
      uVar19 = uVar18;
    }
    if (uVar19 < uVar1) {
      uVar19 = uVar1;
    }
    if (param_5[3] < uVar19) {
      if (*param_5 != 0) {
        (*SUB_006869a4)(*(undefined4 *)(*param_5 - 4));
      }
      iVar3 = (*DAT_006869a0)(uVar19 * 4 + 0x13);
      uVar1 = iVar3 + 0x13U & 0xfffffff0;
      *(int *)(uVar1 - 4) = iVar3;
      *param_5 = uVar1;
      param_5[3] = uVar19;
    }
    param_5[1] = 1;
    param_5[2] = uVar19;
switchD_004a4030_caseD_0:
    iVar3 = param_1[1];
    if (iVar3 != 0) {
      uVar14 = uVar14 & 0xfffffffe;
      iVar9 = 0;
      do {
        piVar4 = *(int **)(*param_1 + iVar9 * 4);
        iVar15 = piVar4[0xb];
        iVar5 = FUN_00494ca4(param_2,piVar4[0xc],iVar15);
        piVar6 = *(int **)(*param_2 + iVar5 * 4);
        if (param_1[8] == 0) {
          memcpy((void *)piVar6[8],(void *)piVar4[8],iVar15 * 0xc);
          uVar1 = param_1[3];
          fVar27 = extraout_s0_00;
        }
        else {
          uVar1 = param_1[3];
          fVar27 = extraout_s0;
        }
        if (uVar1 != 0) {
          iVar5 = 0;
          uVar19 = 0;
          do {
            if (uVar14 == 2) {
              local_2b4 = piVar6[4] + uVar19 * piVar6[6] * 4;
              iVar7 = *piVar6 + uVar19 * piVar6[2] * 4;
              local_2b0 = piVar4[4] + uVar19 * piVar4[6] * 4;
            }
            else {
              iVar7 = *piVar6 + uVar19 * piVar6[2] * 4;
              local_2b0 = 0;
              local_2b4 = 0;
            }
            if (iVar15 != 0) {
              iVar25 = 0;
              iVar8 = *piVar4;
              iVar10 = piVar4[2];
              iVar20 = 0;
              iVar11 = iVar7 + 8;
              do {
                iVar21 = param_2[5];
                iVar13 = param_1[9];
                __dest = (float *)(iVar7 + iVar21 * iVar20 * 4);
                pfVar12 = (float *)(iVar8 + iVar10 * uVar19 * 4 + param_1[5] * iVar20 * 4);
                if (iVar13 == 0) {
                  memcpy(__dest,pfVar12,uVar2 << 2);
                  fVar27 = (float)FUN_0057a3f4(__dest + uVar2,(param_3 - uVar2) * 4);
                }
                else {
                  uVar1 = param_1[6];
                  if (uVar1 == param_2[6]) {
                    memcpy(__dest,pfVar12,uVar18 << 2);
                    fVar27 = extraout_s0_01;
                  }
                  else {
                    if (iVar13 - 1U < 4) {
                      pfVar22 = (float *)*param_5;
                      switch(iVar13) {
                      case 1:
                        break;
                      case 2:
                        FUN_004abdcc(param_1,pfVar12,pfVar22,uVar1,0,param_5);
                        pfVar12 = pfVar22;
                        break;
                      case 3:
                        FUN_004ac1a4(param_1,pfVar12,pfVar22,uVar1,0,param_5);
                        pfVar12 = pfVar22;
                        break;
                      case 4:
                        fVar28 = *pfVar12;
                        fVar29 = pfVar12[1];
                        if (2 < uVar1) {
                          pfVar16 = (float *)(param_1[5] * iVar25 + iVar10 * iVar5 + iVar8 + 8);
                          uVar24 = 2;
                          pfVar12 = pfVar22;
                          do {
                            sincosf(fVar27,(float *)pfVar16[1],&local_294);
                            fVar26 = *pfVar16;
                            uVar24 = uVar24 + 2;
                            pfVar16 = pfVar16 + 2;
                            fVar27 = fVar26 * local_298;
                            pfVar12[3] = fVar26 * local_294;
                            pfVar12[2] = fVar27;
                            pfVar12 = pfVar12 + 2;
                          } while (uVar24 < uVar1);
                        }
                        *pfVar22 = fVar28;
                        pfVar22[1] = fVar29;
                        FUN_004a8ed0(param_1,pfVar22,pfVar22,param_5);
                        goto LAB_004a42fe;
                      }
                      FUN_004a8ed0(param_1,pfVar12,pfVar22,param_5);
                    }
LAB_004a42fe:
                    uVar1 = param_1[6];
                    if ((uint)param_1[6] < (uint)param_2[6]) {
                      uVar1 = param_2[6];
                    }
                    fVar27 = (float)FUN_0057a3f4(*param_5 + uVar2 * 4,(uVar1 - uVar2) * 4);
                    if ((uint)param_1[9] < 5) {
                      pfVar12 = (float *)*param_5;
                      switch(param_1[9]) {
                      case 0:
                        if (pfVar12 != __dest) {
                          memcpy(__dest,pfVar12,param_2[4] << 2);
                          fVar27 = extraout_s0_02;
                        }
                        break;
                      case 1:
                        fVar27 = (float)FUN_004a8e14(param_2,pfVar12,__dest,param_5);
                        break;
                      case 2:
                        FUN_004a8e14(param_2,pfVar12,__dest,param_5);
                        fVar27 = *__dest;
                        fVar28 = __dest[1];
                        uVar1 = (uint)param_2[6] >> 1;
                        if (3 < (uint)param_2[6]) {
                          pfVar12 = (float *)(iVar21 * iVar25 + iVar11);
                          pfVar22 = (float *)(iVar21 * iVar25 + iVar7 + 4);
                          uVar24 = 2;
                          if (2 < uVar1) {
                            uVar24 = uVar1;
                          }
                          iVar13 = uVar24 - 1;
                          do {
                            fVar29 = *pfVar12;
                            iVar13 = iVar13 + -1;
                            pfVar16 = pfVar12 + 1;
                            pfVar12 = pfVar12 + 2;
                            *pfVar22 = SQRT(fVar29 * fVar29 + *pfVar16 * *pfVar16);
                            pfVar22 = pfVar22 + 1;
                          } while (iVar13 != 0);
                        }
                        fVar27 = ABS(fVar27);
                        *__dest = fVar27;
                        __dest[uVar1] = ABS(fVar28);
                        break;
                      case 3:
                        fVar27 = (float)FUN_004a8e14(param_2,pfVar12,__dest,param_5);
                        uVar1 = (uint)param_2[6] >> 1;
                        if (3 < (uint)param_2[6]) {
                          pfVar12 = (float *)(iVar21 * iVar25 + iVar11);
                          uVar24 = 2;
                          if (2 < uVar1) {
                            uVar24 = uVar1;
                          }
                          iVar13 = uVar24 - 1;
                          puVar23 = (undefined4 *)(iVar21 * iVar25 + iVar7 + 4);
                          do {
                            fVar27 = log10f(SQRT(*pfVar12 * *pfVar12 + pfVar12[1] * pfVar12[1]));
                            *puVar23 = extraout_r0_00;
                            pfVar12 = pfVar12 + 2;
                            iVar13 = iVar13 + -1;
                            puVar23 = puVar23 + 1;
                          } while (iVar13 != 0);
                        }
                        fVar27 = log10f(fVar27);
                        *__dest = extraout_r0_01;
                        fVar27 = log10f(fVar27);
                        __dest[uVar1] = extraout_r0_02;
                        break;
                      case 4:
                        FUN_004a8e14(param_2,pfVar12,__dest,param_5);
                        uVar1 = param_2[6];
                        fVar28 = *__dest;
                        fVar27 = __dest[1];
                        if (2 < uVar1) {
                          uVar24 = 2;
                          pfVar12 = (float *)(iVar21 * iVar25 + iVar11);
                          fVar29 = extraout_s1;
                          do {
                            fVar26 = *pfVar12;
                            *pfVar12 = SQRT(fVar26 * fVar26 + pfVar12[1] * pfVar12[1]);
                            atan2f(fVar26,fVar29);
                            pfVar12[1] = extraout_r0;
                            uVar24 = uVar24 + 2;
                            pfVar12 = pfVar12 + 2;
                            fVar29 = extraout_s1_00;
                          } while (uVar24 < uVar1);
                        }
                        fVar27 = ABS(fVar27);
                        __dest[1] = fVar27;
                        *__dest = ABS(fVar28);
                      }
                    }
                  }
                }
                if (uVar14 == 2) {
                  *(undefined4 *)(local_2b4 + iVar20 * 4) = *(undefined4 *)(local_2b0 + iVar20 * 4);
                }
                iVar20 = iVar20 + 1;
                iVar25 = iVar25 + 4;
              } while (iVar20 != iVar15);
              uVar1 = param_1[3];
            }
            uVar19 = uVar19 + 1;
            iVar5 = iVar5 + 4;
          } while (uVar19 < uVar1);
        }
        iVar9 = iVar9 + 1;
      } while (iVar9 != iVar3);
    }
    return 1;
  }
  uVar2 = uVar2 & 0xfffffffc;
  if (iVar3 != 0) {
    uVar2 = uVar2 + 4;
  }
switchD_004a3ea4_caseD_1:
  param_2[5] = uVar2;
  goto switchD_004a3ea4_default;
}


// ==== 004a4530  FUN_004a4530  size=706

undefined4 FUN_004a4530(int *param_1,int *param_2,uint param_3,float param_4)

{
  float *pfVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int *piVar17;
  int iVar18;
  int *piVar19;
  int iVar20;
  int iVar21;
  float *pfVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int *local_58;
  int iStack_54;
  undefined4 uStack_50;
  int local_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  
  FUN_00494bb8();
  FUN_00494a5c(param_2);
  param_2[4] = param_3;
  uVar2 = param_3 - (param_3 >> 1 & 0x55555555);
  uVar3 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
  uVar2 = param_3;
  if ((uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 != 1) {
    uVar3 = 1;
    do {
      uVar2 = uVar3;
      uVar3 = uVar2 << 1;
    } while (uVar2 < param_3);
  }
  param_2[6] = uVar2;
  switch(param_2[9]) {
  case 0:
    uVar3 = param_3;
    break;
  case 1:
  case 4:
    goto switchD_004a4596_caseD_1;
  case 2:
  case 3:
    uVar3 = (uVar2 >> 1) + 1;
    break;
  default:
switchD_004a4596_default:
    param_2[7] = (int)param_4;
    iStack_54 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_50 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    fVar24 = (float)param_1[7];
    local_58 = (int *)0x0;
    local_3c = 0x3f800000;
    uVar3 = param_1[9];
    local_4c = 0;
    uVar2 = param_1[4] * 2 - 1;
    if (0x1e < uVar2) {
      uVar2 = 0x1f;
    }
    iStack_48 = iStack_54;
    uStack_44 = uStack_50;
    FUN_0041aad4(&local_58,param_1[4],param_3,param_4 / fVar24,uVar2,0x3eff7cee);
    iVar9 = param_1[1];
    if (iVar9 != 0) {
      fVar25 = 0.0;
      iVar14 = 0;
      do {
        piVar4 = *(int **)(*param_1 + iVar14 * 4);
        iVar20 = piVar4[0xb];
        iVar5 = FUN_00494ca4(param_2,piVar4[0xc],iVar20);
        piVar6 = *(int **)(*param_2 + iVar5 * 4);
        if (param_1[8] == 0) {
          memcpy((void *)piVar6[8],(void *)piVar4[8],iVar20 * 0xc);
          iVar5 = param_1[3];
        }
        else {
          iVar5 = param_1[3];
        }
        if (iVar5 != 0) {
          uVar2 = 0;
          do {
            iVar5 = *piVar4 + uVar2 * piVar4[2] * 4;
            if ((uVar3 & 0xfffffffe) == 2) {
              if (iVar20 != 0) {
                iVar10 = piVar6[2];
                iVar15 = piVar4[4];
                iVar18 = piVar4[6];
                iVar7 = *piVar6;
                iVar12 = piVar6[4];
                iVar13 = piVar6[6];
                iVar16 = 0;
                do {
                  if (iStack_54 != 0) {
                    iVar8 = param_1[5];
                    pfVar22 = (float *)(iVar7 + uVar2 * iVar10 * 4 + iVar16 * param_2[5] * 4);
                    piVar17 = local_58;
                    do {
                      fVar23 = fVar25;
                      if (piVar17[1] != 0) {
                        piVar19 = (int *)*piVar17;
                        piVar11 = piVar19 + piVar17[1] * 2;
                        do {
                          iVar21 = *piVar19;
                          pfVar1 = (float *)(piVar19 + 1);
                          piVar19 = piVar19 + 2;
                          fVar23 = fVar23 + *(float *)(iVar5 + iVar16 * iVar8 * 4 + iVar21 * 4) *
                                            *pfVar1;
                        } while (piVar19 != piVar11);
                      }
                      *pfVar22 = fVar23;
                      piVar17 = piVar17 + 2;
                      pfVar22 = pfVar22 + 1;
                    } while (piVar17 != local_58 + iStack_54 * 2);
                  }
                  iVar8 = iVar16 * 4;
                  iVar21 = iVar16 * 4;
                  iVar16 = iVar16 + 1;
                  *(float *)(iVar12 + uVar2 * iVar13 * 4 + iVar21) =
                       (param_4 / fVar24) * *(float *)(iVar15 + iVar18 * uVar2 * 4 + iVar8);
                } while (iVar16 != iVar20);
              }
            }
            else if (iVar20 != 0) {
              iVar12 = 0;
              iVar7 = *piVar6;
              iVar10 = piVar6[2];
              do {
                if (iStack_54 != 0) {
                  iVar13 = param_1[5];
                  pfVar22 = (float *)(iVar7 + uVar2 * iVar10 * 4 + iVar12 * param_2[5] * 4);
                  piVar17 = local_58;
                  do {
                    fVar23 = fVar25;
                    if (piVar17[1] != 0) {
                      piVar11 = (int *)*piVar17;
                      piVar19 = piVar11 + piVar17[1] * 2;
                      do {
                        iVar15 = *piVar11;
                        pfVar1 = (float *)(piVar11 + 1);
                        piVar11 = piVar11 + 2;
                        fVar23 = fVar23 + *(float *)(iVar5 + iVar12 * iVar13 * 4 + iVar15 * 4) *
                                          *pfVar1;
                      } while (piVar11 != piVar19);
                    }
                    *pfVar22 = fVar23;
                    piVar17 = piVar17 + 2;
                    pfVar22 = pfVar22 + 1;
                  } while (piVar17 != local_58 + iStack_54 * 2);
                }
                iVar12 = iVar12 + 1;
              } while (iVar12 != iVar20);
            }
            uVar2 = uVar2 + 1;
          } while (uVar2 < (uint)param_1[3]);
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 != iVar9);
    }
    if (local_4c != 0) {
      (*SUB_006869a4)();
    }
    if (local_58 != (int *)0x0) {
      (*SUB_006869a4)();
    }
    return 1;
  }
  uVar2 = uVar3 & 0xfffffffc;
  if ((uVar3 & 3) != 0) {
    uVar2 = uVar2 + 4;
  }
switchD_004a4596_caseD_1:
  param_2[5] = uVar2;
  goto switchD_004a4596_default;
}


// ==== 004a4844  FUN_004a4844  size=652

undefined4 FUN_004a4844(int *param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  bool bVar2;
  void *pvVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  size_t __n;
  int iVar11;
  undefined4 *puVar12;
  void *pvVar13;
  uint in_fpscr;
  float fVar14;
  undefined4 *local_44;
  uint local_40;
  void *local_3c;
  void *local_38;
  int iStack_34;
  uint local_30;
  int local_2c;
  
  FUN_00494bb8();
  FUN_00494a5c(param_2);
  param_2[8] = 0;
  uVar4 = param_1[9];
  switch(uVar4) {
  case 0:
    iVar10 = 0x10;
    break;
  case 1:
  case 4:
    iVar10 = 0x18;
    break;
  case 2:
  case 3:
    uVar9 = param_1[6];
    if ((uVar4 & 0xfffffffe) != 2) goto LAB_004a4892;
    uVar9 = (uVar9 >> 1) + 1;
LAB_004a4896:
    if (param_1[3] == 0) {
      local_44 = (undefined4 *)0x0;
    }
    else {
      local_44 = (undefined4 *)(*DAT_006869a0)(param_1[3] << 2);
    }
    bVar2 = true;
    goto LAB_004a48d0;
  default:
    uVar9 = 0;
LAB_004a4892:
    if ((uVar4 & 0xfffffffe) == 2) goto LAB_004a4896;
    bVar2 = false;
    goto LAB_004a48c0;
  }
  uVar9 = *(uint *)((int)param_1 + iVar10);
  bVar2 = (uVar4 & 0xfffffffe) == 2;
LAB_004a48c0:
  local_44 = (undefined4 *)0x0;
LAB_004a48d0:
  iVar10 = param_1[3];
  iStack_34 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar11 = iVar10 * uVar9;
  local_38 = (void *)0x0;
  if (iVar11 != 0) {
    iVar5 = (*DAT_006869a0)(iVar11 * 4 + 0x13);
    local_38 = (void *)(iVar5 + 0x13U & 0xfffffff0);
    *(int *)((int)local_38 - 4) = iVar5;
    local_2c = iVar11;
  }
  pvVar3 = local_38;
  iVar11 = param_1[1];
  iStack_34 = iVar10;
  local_30 = uVar9;
  if (iVar11 != 0) {
    __n = uVar9 * 4;
    iVar10 = 0;
    do {
      iVar5 = *(int *)(*param_1 + iVar10 * 4);
      if (*(int *)(iVar5 + 0x2c) == 0) {
        FUN_00494ca4(param_2,*(undefined4 *)(iVar5 + 0x30),0);
      }
      else {
        fVar14 = (float)VectorUnsignedToFloat(*(int *)(iVar5 + 0x2c),(byte)(in_fpscr >> 0x16) & 3);
        uVar4 = (uint)(0.0 < SQRT(fVar14)) * (int)SQRT(fVar14) - 1;
        if (9 < uVar4) {
          uVar4 = 10;
        }
        (*(code *)(&PTR_LAB_00408e38_1_0058f6d0)[uVar4])(&local_3c,&local_40);
        iVar6 = FUN_00494ca4(param_2,*(undefined4 *)(iVar5 + 0x30),local_40);
        memcpy(*(void **)(*(int *)(*param_2 + iVar6 * 4) + 0x20),local_3c,local_40 * 0xc);
        if (local_40 != 0) {
          if (bVar2) {
            uVar4 = 0;
            do {
              FUN_00495ac4(param_1,iVar5,0,1,(void *)((int)local_3c + uVar4 * 0xc),&local_38,
                           local_44,param_3);
              if (param_1[3] != 0) {
                uVar9 = 0;
                puVar12 = local_44;
                pvVar13 = pvVar3;
                do {
                  piVar7 = *(int **)(*param_2 + iVar6 * 4);
                  memcpy((void *)(*piVar7 + (piVar7[2] * uVar9 + uVar4 * param_2[5]) * 4),pvVar13,
                         __n);
                  pvVar13 = (void *)((int)pvVar13 + __n);
                  iVar8 = *(int *)(*param_2 + iVar6 * 4);
                  iVar1 = *(int *)(iVar8 + 0x18) * uVar9;
                  uVar9 = uVar9 + 1;
                  *(undefined4 *)(*(int *)(iVar8 + 0x10) + (iVar1 + uVar4) * 4) = *puVar12;
                  puVar12 = puVar12 + 1;
                } while (uVar9 < (uint)param_1[3]);
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < local_40);
          }
          else {
            uVar4 = 0;
            do {
              FUN_00495ac4(param_1,iVar5,0,1,(void *)((int)local_3c + uVar4 * 0xc),&local_38,
                           local_44,param_3);
              if (param_1[3] != 0) {
                uVar9 = 0;
                pvVar13 = pvVar3;
                do {
                  piVar7 = *(int **)(*param_2 + iVar6 * 4);
                  memcpy((void *)(*piVar7 + (piVar7[2] * uVar9 + uVar4 * param_2[5]) * 4),pvVar13,
                         __n);
                  uVar9 = uVar9 + 1;
                  pvVar13 = (void *)((int)pvVar13 + __n);
                } while (uVar9 < (uint)param_1[3]);
              }
              uVar4 = uVar4 + 1;
            } while (uVar4 < local_40);
          }
        }
      }
      iVar10 = iVar10 + 1;
    } while (iVar10 != iVar11);
  }
  if (pvVar3 != (void *)0x0) {
    (*SUB_006869a4)(*(undefined4 *)((int)pvVar3 - 4));
  }
  if (local_44 != (undefined4 *)0x0) {
    (*SUB_006869a4)(local_44);
  }
  return 1;
}


