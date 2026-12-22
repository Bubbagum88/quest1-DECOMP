// unsorted part 70 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004d2b30  FUN_004d2b30  [none]

// ==== 004d2b30  FUN_004d2b30  size=32022

/* WARNING: Type propagation algorithm not settling */

void FUN_004d2b30(int *param_1,int param_2,byte *param_3,byte *param_4,byte *param_5,int param_6,
                 uint param_7,int param_8,undefined4 param_9,int param_10,int param_11,uint param_12
                 ,byte *param_13,byte *param_14,byte *param_15,int *param_16,int param_17,
                 int param_18,byte *param_19)

{
  undefined8 uVar1;
  ulonglong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined2 uVar9;
  undefined2 uVar10;
  short sVar11;
  short sVar12;
  short sVar13;
  short sVar14;
  undefined3 uVar15;
  undefined3 uVar16;
  undefined4 uVar17;
  undefined3 uVar18;
  undefined1 uVar19;
  undefined3 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined3 uVar23;
  undefined4 uVar24;
  undefined3 uVar25;
  undefined1 uVar26;
  char cVar27;
  byte bVar28;
  byte bVar29;
  undefined1 uVar30;
  undefined1 uVar31;
  ushort uVar40;
  byte *pbVar32;
  byte *pbVar33;
  int iVar34;
  int iVar35;
  uint uVar36;
  ushort *puVar37;
  undefined4 *puVar38;
  uint uVar39;
  char cVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  char cVar46;
  undefined1 uVar47;
  ushort uVar48;
  uint uVar49;
  int *piVar50;
  int iVar51;
  int iVar52;
  int iVar53;
  uint uVar54;
  uint uVar55;
  undefined4 uVar56;
  uint uVar57;
  uint uVar58;
  uint uVar59;
  byte *pbVar60;
  int iVar61;
  uint uVar62;
  byte bVar63;
  byte bVar64;
  byte *pbVar65;
  uint uVar66;
  byte *pbVar67;
  uint uVar68;
  void *pvVar69;
  int iVar70;
  int iVar71;
  int iVar72;
  byte bVar73;
  byte bVar74;
  byte bVar75;
  undefined1 *puVar76;
  byte *pbVar77;
  uint uVar78;
  uint uVar79;
  uint uVar80;
  int iVar81;
  int iVar82;
  int iVar83;
  undefined2 *puVar84;
  undefined *puVar85;
  int iVar86;
  int iVar87;
  int iVar88;
  int iVar89;
  uint uVar90;
  int iVar91;
  int iVar92;
  int iVar93;
  int iVar94;
  int iVar95;
  int iVar96;
  int iVar97;
  int iVar98;
  uint uVar99;
  uint uVar100;
  uint uVar101;
  uint uVar102;
  uint uVar103;
  uint uVar104;
  uint uVar105;
  int iVar106;
  int iVar107;
  int iVar108;
  int iVar109;
  int iVar110;
  int iVar111;
  int iVar112;
  int iVar113;
  int iVar114;
  int iVar115;
  int iVar116;
  uint uVar117;
  int iVar118;
  undefined1 uVar119;
  undefined1 uVar120;
  byte bVar121;
  byte bVar122;
  byte bVar123;
  byte bVar124;
  char cVar125;
  undefined1 uVar126;
  int *piVar127;
  void *pvVar128;
  uint uVar129;
  byte *pbVar130;
  int iVar131;
  int iVar132;
  int iVar133;
  int iVar134;
  int iVar135;
  int iVar136;
  int iVar137;
  int iVar138;
  int iVar139;
  int iVar140;
  int iVar141;
  int iVar142;
  int iVar143;
  int iVar144;
  int iVar145;
  uint uVar146;
  int iVar147;
  uint uVar148;
  uint uVar149;
  uint uVar150;
  byte *pbVar151;
  uint uVar152;
  int iVar153;
  int iVar154;
  uint uVar155;
  undefined1 *puVar156;
  uint uVar157;
  int iVar158;
  byte *pbVar159;
  int iVar160;
  byte *pbVar161;
  byte *pbVar162;
  uint uVar163;
  byte *pbVar164;
  uint uVar165;
  int iVar166;
  uint *puVar167;
  bool bVar168;
  bool bVar169;
  uint in_fpscr;
  float fVar170;
  uint uVar171;
  float fVar172;
  float fVar173;
  float fVar174;
  float fVar175;
  float fVar176;
  float fVar177;
  float fVar178;
  float fVar179;
  float fVar180;
  float fVar181;
  float fVar182;
  float fVar183;
  float fVar184;
  uint uVar185;
  float fVar186;
  float fVar187;
  float fVar188;
  float fVar189;
  undefined1 in_q5 [16];
  float fVar190;
  float fVar191;
  undefined1 in_q8 [16];
  undefined1 auVar192 [16];
  undefined1 auVar193 [16];
  undefined1 auVar194 [16];
  undefined1 auVar195 [16];
  undefined1 auVar196 [16];
  undefined1 auVar197 [16];
  byte *local_254;
  byte *local_24c;
  ushort *local_248;
  void *local_244;
  byte *local_230;
  byte *local_228;
  uint local_1e4;
  byte *local_1e0;
  byte *local_1dc;
  byte *local_1d8;
  byte *local_1d4;
  uint local_1c0;
  uint local_1bc;
  uint local_1b8;
  uint local_1a4;
  byte *local_1a0;
  byte *local_19c;
  byte *local_198;
  uint local_194;
  byte *local_190;
  byte *local_18c;
  uint local_17c;
  uint local_178;
  byte *local_174;
  uint local_170;
  uint local_168;
  uint local_164;
  uint local_160;
  uint local_15c;
  uint local_158;
  byte *local_154;
  uint local_14c;
  byte *local_148;
  uint local_140;
  int local_130;
  int local_12c;
  undefined4 local_128;
  uint local_124;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  byte local_f4;
  byte local_f3;
  byte local_f2;
  undefined1 local_f1;
  uint local_f0 [4];
  uint local_e0 [8];
  undefined8 local_c0;
  undefined8 local_b8;
  undefined4 local_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 local_9c;
  undefined4 local_98;
  undefined4 local_94;
  bool local_90;
  bool local_8f;
  bool local_8e;
  bool local_8d;
  undefined4 local_8c;
  undefined4 local_88;
  undefined4 local_84;
  int local_6c;
  
  local_6c = (int)__stack_chk_guard;
  uVar49 = param_7 - 0x15;
  if (param_16 == (int *)0x0) {
    param_16 = param_1 + 0x2c;
  }
  local_198 = param_15;
  if (param_15 == (byte *)0x0) {
    if (uVar49 < 9) {
      local_198 = param_13;
    }
    else {
      local_198 = param_3;
      if (param_7 == 0xf) {
        local_198 = (byte *)((uint)(param_13 + 7) >> 3);
        uVar49 = 0xfffffffa;
      }
    }
  }
  if (param_19 != (byte *)0x0) {
    param_14 = param_19;
  }
  if (8 < uVar49) {
    param_14 = param_19;
  }
  uVar49 = (int)param_4 * (int)param_3;
  if (param_10 == 0) {
    piVar127 = (int *)0x0;
  }
  else {
    if (0xf < param_12) goto LAB_004d8f38;
    piVar127 = param_16 + param_11 * 0x30 + param_12 * 3 + 6;
    uVar101 = param_16[param_11 * 0x30 + param_12 * 3 + 7] - *piVar127 >> 2;
    if (uVar101 <= uVar49 && uVar49 - uVar101 != 0) {
      FUN_00263bb0(piVar127,uVar49 - uVar101);
    }
  }
  iVar83 = 0;
  if ((param_5 == (byte *)0x0) && (param_6 != 0)) goto LAB_004d8f38;
  local_128 = 0;
  local_130 = 0;
  local_12c = 0;
  uVar101 = param_1[0x2b];
  if (uVar101 != 0) {
    FUN_001a6978(&local_130,uVar101);
    iVar83 = param_1[0x2b];
  }
  local_1e0 = (byte *)param_1[3];
  iVar153 = param_1[4];
  local_124 = uVar101 >> 1;
  if ((param_7 & 0xfffffffe) == 6) {
    local_244 = malloc(uVar49 * 0xc);
    if (local_244 != (void *)0x0) {
      pvVar128 = (void *)((int)local_244 + uVar49 * 8);
      goto LAB_004d2c52;
    }
  }
  else {
    pvVar128 = (void *)0x0;
    local_244 = (void *)0x0;
LAB_004d2c52:
    pbVar65 = (byte *)(param_16[1] - *param_16 >> 2);
    if (pbVar65 < param_3) {
      FUN_001a6978(param_16,(int)param_3 - (int)pbVar65);
      piVar50 = (int *)param_16[3];
      pbVar65 = (byte *)(param_16[4] - (int)piVar50 >> 2);
      if (pbVar65 < param_3) {
        FUN_001a6978(param_16 + 3,(int)param_3 - (int)pbVar65);
      }
      else {
        pbVar32 = param_3;
        if (param_3 < pbVar65) {
          pbVar32 = (byte *)(piVar50 + (int)param_3);
          piVar50 = param_16;
        }
        if (param_3 < pbVar65) {
          piVar50[4] = (int)pbVar32;
        }
      }
    }
    if (param_4 != (byte *)0x0) {
      iVar153 = iVar153 - (int)local_1e0;
      fVar189 = 1.0;
      pbVar164 = param_5 + param_6;
      uVar101 = 0;
      puVar76 = (undefined1 *)(param_2 + 0xf);
      uVar152 = 0;
      auVar197._8_8_ = in_q5._8_8_ & 0xffff0000ffff0000 | (ulonglong)((int)&local_f8 + 3) & 0xffff;
      auVar197._0_8_ = in_q5._0_8_ & 0xffff0000ffff0000 | (ulonglong)((int)&local_100 + 3) & 0xffff;
      iVar51 = (int)local_198 * 4;
      pbVar32 = (byte *)((int)local_198 * 2);
      local_1c0 = 3;
      uVar58 = 0x20;
      uVar68 = 0xfffc0000;
      uVar117 = 3;
      uVar146 = 0;
      local_14c = 0;
      local_15c = 0;
      local_1b8 = 0;
      local_17c = 0;
      local_140 = 0;
      local_174 = (byte *)0x0;
      pbVar65 = param_14;
      do {
        pbVar60 = &LAB_00000004;
        if ((int)pbVar65 < 4) {
          pbVar60 = pbVar65;
        }
        if (param_3 != (byte *)0x0) {
          bVar169 = true;
          uVar129 = (uint)local_174 & 1;
          iVar52 = (int)local_174 * (int)local_198;
          iVar53 = (int)local_174 * (int)param_3;
          pbVar33 = (byte *)((int)local_174 * 4);
          iVar34 = (int)local_198 * (int)pbVar33;
          pbVar130 = (byte *)0x0;
          pbVar67 = local_198;
          local_154 = puVar76;
          do {
            uVar59 = local_a4;
            pbVar159 = &LAB_00000004;
            if ((int)pbVar67 < 4) {
              pbVar159 = pbVar67;
            }
            uVar54 = (uint)pbVar130 & 1;
            uVar55 = local_15c;
            if (uVar54 == 0) {
              if (uVar129 == 0) {
                if (local_17c == 0) {
                  if (uVar152 < 0x10) {
                    uVar55 = uVar152;
                    if (param_5 < pbVar164) {
                      do {
                        if (param_5 < pbVar164) {
                          uVar152 = (uint)*param_5;
                          param_5 = param_5 + 1;
                        }
                        else {
                          uVar152 = 0;
                        }
                        uVar101 = uVar101 | uVar152 << (uVar55 & 0xff);
                        uVar152 = uVar55 + 8;
                        bVar168 = uVar55 < 8;
                        uVar55 = uVar152;
                      } while (bVar168);
                    }
                    else {
                      uVar55 = 8;
                      if (8 < uVar152) {
                        uVar55 = uVar152;
                      }
                      uVar152 = ((uVar55 - uVar152) + 7 & 0xfffffff8) + uVar152 + 8;
                    }
                  }
                  uVar55 = *(uint *)(param_1[10] + (uVar101 & 0x3ff) * 4);
                  if ((int)uVar55 < 0) {
                    uVar80 = 10;
                    do {
                      uVar36 = uVar80 & 0xff;
                      uVar80 = uVar80 + 1;
                      uVar55 = (uint)*(short *)(param_1[0xd] +
                                               (~uVar55 + (uVar101 >> uVar36 & 1)) * 2);
                      local_1e0 = param_5;
                    } while ((int)uVar55 < 0);
                  }
                  else {
                    uVar80 = uVar55 >> 0x10;
                    uVar55 = uVar55 & 0xffff;
                  }
                  uVar152 = uVar152 - uVar80;
                  uVar101 = uVar101 >> (uVar80 & 0xff);
                  uVar80 = 0;
                  if (uVar55 == 0x100) {
                    local_17c = 0;
                    uVar55 = uVar101;
                    do {
                      if (uVar152 < 5) {
                        if (param_5 < pbVar164) {
                          uVar101 = uVar152 & 0xff;
                          uVar152 = uVar152 + 8;
                          uVar55 = (uint)*param_5 << uVar101 | uVar55;
                          param_5 = param_5 + 1;
                        }
                        else {
                          uVar152 = uVar152 + 8;
                        }
                      }
                      uVar152 = uVar152 - 5;
                      uVar101 = uVar55 >> 5;
                      local_17c = local_17c | (uVar55 & 0xf) << (uVar80 & 0xff);
                    } while ((uVar80 < 0x1c) &&
                            (uVar80 = uVar80 + 4, uVar36 = uVar55 & 0x10, uVar55 = uVar101,
                            uVar36 != 0));
                    local_17c = local_17c + 2;
                  }
                  else {
                    local_17c = 0;
                    local_1b8 = uVar55;
                  }
                }
                else {
                  local_17c = local_17c + -1;
                }
                *(char *)(param_16[3] + (int)pbVar130 * 4 + 2) = (char)(local_1b8 >> 4);
                uVar55 = local_1b8;
              }
              else {
                uVar55 = (uint)*(byte *)(param_16[3] + (int)pbVar130 * 4 + 2);
              }
            }
            local_15c = uVar55 >> 2;
            uVar55 = uVar55 & 3;
            if (uVar55 != 2) {
              if (uVar55 == 1) {
                pbVar162 = pbVar130;
                if (local_174 != (byte *)0x0) goto LAB_004d2fa4;
              }
              else {
                if (uVar55 != 0) {
                  if (uVar152 < 0x10) {
                    uVar80 = uVar152;
                    if (param_5 < pbVar164) {
                      do {
                        if (param_5 < pbVar164) {
                          uVar152 = (uint)*param_5;
                          param_5 = param_5 + 1;
                        }
                        else {
                          uVar152 = 0;
                        }
                        uVar101 = uVar101 | uVar152 << (uVar80 & 0xff);
                        uVar152 = uVar80 + 8;
                        bVar168 = uVar80 < 8;
                        uVar80 = uVar152;
                      } while (bVar168);
                    }
                    else {
                      uVar80 = 8;
                      if (8 < uVar152) {
                        uVar80 = uVar152;
                      }
                      uVar152 = ((uVar80 - uVar152) + 7 & 0xfffffff8) + uVar152 + 8;
                    }
                  }
                  uVar80 = *(uint *)(param_1[0x13] + (uVar101 & 0x3ff) * 4);
                  if ((int)uVar80 < 0) {
                    uVar36 = 10;
                    do {
                      uVar90 = uVar36 & 0xff;
                      uVar36 = uVar36 + 1;
                      uVar80 = (uint)*(short *)(param_1[0x16] +
                                               (~uVar80 + (uVar101 >> uVar90 & 1)) * 2);
                    } while ((int)uVar80 < 0);
                  }
                  else {
                    uVar36 = uVar80 >> 0x10;
                    uVar80 = uVar80 & 0xffff;
                  }
                  local_1e0 = (byte *)param_1[1];
                  uVar152 = uVar152 - uVar36;
                  uVar101 = uVar101 >> (uVar36 & 0xff);
                  uVar36 = 0;
                  local_140 = local_140 + uVar80;
                  uVar80 = (int)local_1e0 - *param_1 >> 3;
                  if (uVar80 <= local_140) {
                    local_140 = local_140 - uVar80;
                  }
                  goto LAB_004d314c;
                }
                if (pbVar130 != (byte *)0x0) goto LAB_004d2fac;
              }
joined_r0x004d8f20:
              if (local_244 != (void *)0x0) {
                free(local_244);
                local_1e0 = pbVar164;
              }
              if (bVar169) goto joined_r0x004daa22;
              break;
            }
            if (param_10 == 0) {
              if (local_174 != (byte *)0x0 && pbVar130 != (byte *)0x0) {
                pbVar162 = pbVar130 + -1;
LAB_004d2fa4:
                local_140 = (uint)*(ushort *)(param_16[(uVar129 ^ 1) * 3] + (int)pbVar162 * 4);
LAB_004d2fac:
                *(short *)(param_16[uVar129 * 3] + (int)pbVar130 * 4) = (short)local_140;
                uVar80 = uVar152;
                goto LAB_004d2fb8;
              }
              goto joined_r0x004d8f20;
            }
            uVar36 = *(uint *)(*piVar127 + (int)(pbVar130 + iVar53) * 4);
            local_140 = uVar36 & 0xffff;
            uVar36 = uVar36 >> 0x10;
LAB_004d314c:
            *(short *)(param_16[uVar129 * 3] + (int)pbVar130 * 4) = (short)local_140;
            uVar80 = uVar152;
            if ((uVar55 != 2) || (param_10 == 0)) {
LAB_004d2fb8:
              if (local_14c == 0) {
                if (uVar80 < 0x10) {
                  uVar152 = uVar80;
                  if (param_5 < pbVar164) {
                    do {
                      if (param_5 < pbVar164) {
                        uVar55 = (uint)*param_5;
                        param_5 = param_5 + 1;
                      }
                      else {
                        uVar55 = 0;
                      }
                      uVar80 = uVar152 + 8;
                      uVar101 = uVar101 | uVar55 << (uVar152 & 0xff);
                      bVar168 = uVar152 < 8;
                      uVar152 = uVar80;
                    } while (bVar168);
                  }
                  else {
                    uVar152 = 8;
                    if (8 < uVar80) {
                      uVar152 = uVar80;
                    }
                    uVar80 = ((uVar152 - uVar80) + 7 & 0xfffffff8) + uVar80 + 8;
                  }
                }
                uVar152 = *(uint *)(param_1[0x1c] + (uVar101 & 0x3ff) * 4);
                if ((int)uVar152 < 0) {
                  uVar55 = 10;
                  uVar36 = uVar152;
                  do {
                    uVar152 = uVar55 & 0xff;
                    uVar55 = uVar55 + 1;
                    uVar36 = (uint)*(short *)(param_1[0x1f] +
                                             (~uVar36 + (uVar101 >> uVar152 & 1)) * 2);
                    local_1e0 = param_5;
                  } while ((int)uVar36 < 0);
                }
                else {
                  uVar36 = uVar152 & 0xffff;
                  uVar55 = uVar152 >> 0x10;
                }
                uVar152 = uVar80 - uVar55;
                uVar101 = uVar101 >> (uVar55 & 0xff);
                if (uVar36 == iVar153 * -0x45d1745d + iVar83) {
                  if (uVar152 < 0x10) {
                    uVar36 = uVar152;
                    if (param_5 < pbVar164) {
                      do {
                        if (param_5 < pbVar164) {
                          uVar152 = (uint)*param_5;
                          param_5 = param_5 + 1;
                        }
                        else {
                          uVar152 = 0;
                        }
                        uVar101 = uVar101 | uVar152 << (uVar36 & 0xff);
                        uVar152 = uVar36 + 8;
                        bVar168 = uVar36 < 8;
                        uVar36 = uVar152;
                      } while (bVar168);
                    }
                    else {
                      if (uVar152 < 9) {
                        uVar152 = 8;
                      }
                      uVar152 = (((((uVar55 + uVar152) - uVar80) + 7 & 0xfffffff8) + uVar80) -
                                uVar55) + 8;
                    }
                  }
                  uVar55 = *(uint *)(param_1[0x25] + (uVar101 & 0x3ff) * 4);
                  if ((int)uVar55 < 0) {
                    uVar80 = 10;
                    do {
                      uVar36 = uVar80 & 0xff;
                      uVar80 = uVar80 + 1;
                      uVar55 = (uint)*(short *)(param_1[0x28] +
                                               (~uVar55 + (uVar101 >> uVar36 & 1)) * 2);
                      local_1e0 = param_5;
                    } while ((int)uVar55 < 0);
                  }
                  else {
                    uVar80 = uVar55 >> 0x10;
                    uVar55 = uVar55 & 0xffff;
                  }
                  uVar101 = uVar101 >> (uVar80 & 0xff);
                  uVar80 = uVar152 - uVar80;
                  if (uVar55 == 0x3f) {
                    uVar36 = 0;
                    uVar55 = 0;
                    uVar152 = uVar101;
                    do {
                      if (uVar80 < 8) {
                        if (param_5 < pbVar164) {
                          uVar101 = uVar80 & 0xff;
                          uVar80 = uVar80 + 8;
                          uVar152 = (uint)*param_5 << uVar101 | uVar152;
                          param_5 = param_5 + 1;
                        }
                        else {
                          uVar80 = uVar80 + 8;
                        }
                      }
                      uVar80 = uVar80 - 8;
                      uVar101 = uVar152 >> 8;
                      uVar55 = uVar55 | (uVar152 & 0x7f) << (uVar36 & 0xff);
                    } while ((uVar36 < 0x19) &&
                            (uVar36 = uVar36 + 7, uVar90 = uVar152 & 0x80, uVar152 = uVar101,
                            uVar90 != 0));
                  }
                  local_14c = uVar55 + 3;
                  uVar152 = uVar80;
                  if (uVar49 < local_14c) goto joined_r0x004d8f20;
                  local_14c = uVar55 + 2;
                  iVar35 = param_1[4] - param_1[3];
                  goto LAB_004d3242;
                }
                uVar55 = (param_1[4] - param_1[3]) * -0x45d1745d;
                if ((int)uVar36 < (int)uVar55) {
                  if (param_1[0x2b] != 0) {
                    uVar55 = local_124 + 1;
                    *(uint *)(local_130 + local_124 * 4) = uVar36;
                    local_124 = uVar55;
                    if (uVar55 == local_12c - local_130 >> 2) {
                      local_124 = uVar55 >> 1;
                    }
                  }
                  local_14c = 0;
                  goto LAB_004d326c;
                }
                local_14c = 0;
              }
              else {
                local_14c = local_14c - 1;
                iVar35 = param_1[4] - param_1[3];
LAB_004d3242:
                uVar36 = iVar35 * -0x45d1745d;
                uVar55 = uVar36;
                uVar152 = uVar80;
              }
              iVar35 = uVar36 - uVar55;
              if (local_12c - local_130 >> 2 <= iVar35) goto joined_r0x004d8f20;
              uVar36 = *(uint *)(local_130 + iVar35 * 4);
              if (iVar35 != 0) {
                uVar55 = iVar35 * 2 & 0xfffffffd;
                local_1e0 = *(byte **)(local_130 + uVar55);
                *(uint *)(local_130 + uVar55) = uVar36;
                *(byte **)(local_130 + iVar35 * 4) = local_1e0;
              }
            }
LAB_004d326c:
            iVar35 = *param_1;
            uVar55 = param_1[1] - iVar35;
            bVar168 = (uint)((int)uVar55 >> 3) <= local_140;
            if (!bVar168) {
              local_1e0 = (byte *)param_1[3];
              uVar55 = (param_1[4] - (int)local_1e0) * -0x45d1745d;
            }
            if (bVar168 || uVar55 <= uVar36) goto joined_r0x004d8f20;
            if (param_10 != 0) {
              *(uint *)(*piVar127 + (int)(pbVar130 + iVar53) * 4) = local_140 | uVar36 << 0x10;
              iVar35 = *param_1;
              local_1e0 = (byte *)param_1[3];
            }
            if (param_7 < 0x1d) {
              pbVar77 = (byte *)(iVar35 + local_140 * 8);
              pbVar162 = local_1e0 + uVar36 * 0xb;
              switch(param_7) {
              case 0:
                uVar55 = (uint)pbVar77[1];
                uVar54 = (uint)pbVar77[2];
                uVar59 = (uint)*(byte *)(iVar35 + local_140 * 8);
                local_1c0 = ((uint)pbVar77[4] << 2 | (uint)pbVar77[4] << 5) + (local_1c0 & 3);
                if (0x1e < uVar54) {
                  uVar54 = 0x1f;
                }
                if (0x1e < uVar55) {
                  uVar55 = 0x1f;
                }
                uVar80 = 0xfffffff8;
                if (uVar59 < 0x1f) {
                  uVar80 = uVar59 << 3;
                }
                *(uint *)(param_2 + param_8 * (int)(pbVar130 + iVar52)) =
                     (local_1c0 * 0x1000000 | uVar54 << 0x13 | uVar55 << 0xb) + (uVar80 & 0xff);
                *(undefined4 *)((int)(pbVar130 + iVar52) * param_8 + param_2 + 4) =
                     *(undefined4 *)(pbVar162 + 4);
                local_1e0 = (byte *)0x1f;
                break;
              case 2:
                FUN_004daa74((int)(pbVar130 + iVar52) * param_8 + param_2,pbVar77,pbVar162,param_9);
                local_1e0 = pbVar164;
                break;
              case 4:
                local_1e0 = (byte *)(uint)pbVar162[8];
                puVar84 = (undefined2 *)((int)(pbVar130 + iVar52) * param_8 + param_2);
                pbVar159 = (byte *)(uint)pbVar162[9];
                if (local_1e0 == pbVar159) {
                  uVar55 = (&DAT_0010e28c)[(int)(local_1e0 + (uint)pbVar77[4] * 4)] +
                           ((uint)*pbVar77 << 3 | (uint)(*pbVar77 >> 2));
                  uVar59 = uVar55;
                  if (0xff < uVar55) {
                    if (0x7fffffff < uVar55) {
                      uVar59 = 0;
                    }
                    if (-1 < (int)uVar55) {
                      uVar59 = 0xff;
                    }
                  }
                  *(char *)((int)puVar84 + 1) = (char)uVar59;
                  *(undefined4 *)(puVar84 + 1) = 0;
                  *(char *)puVar84 = (char)uVar59;
                  puVar84[3] = 0;
                }
                else if (pbVar162[10] == 2) {
                  FUN_004db460(&local_100,pbVar77);
                  uVar120 = *(undefined1 *)(&local_100 + (int)local_1e0);
                  *(undefined1 *)((int)puVar84 + 1) = *(undefined1 *)(&local_100 + (int)pbVar159);
                  *(undefined1 *)puVar84 = uVar120;
                  bVar29 = *(byte *)((int)puVar84 + 3);
                  bVar124 = *(byte *)(puVar84 + 1) & 0xf8;
                  bVar42 = *(byte *)(puVar84 + 2);
                  if ((byte *)(*pbVar162 & 3) == pbVar159) {
                    bVar124 = bVar124 + 1;
                  }
                  *(byte *)(puVar84 + 1) = bVar124;
                  bVar124 = bVar124 & 0xc1;
                  if ((byte *)((*pbVar162 & 0xf) >> 2) == pbVar159) {
                    bVar124 = bVar124 + 8;
                  }
                  *(byte *)(puVar84 + 1) = bVar124;
                  bVar124 = bVar124 & 9;
                  bVar43 = *pbVar162;
                  *(byte *)((int)puVar84 + 3) = bVar29 & 0xfe;
                  if ((byte *)((bVar43 & 0x3f) >> 4) == pbVar159) {
                    bVar124 = bVar124 + 0x40;
                  }
                  *(byte *)(puVar84 + 1) = bVar124;
                  bVar29 = bVar29 & 0xf0;
                  if (pbVar159 == (byte *)(uint)(*pbVar162 >> 6)) {
                    bVar29 = bVar29 + 2;
                  }
                  *(byte *)((int)puVar84 + 3) = bVar29;
                  bVar29 = bVar29 & 0x82;
                  if ((byte *)(pbVar162[1] & 3) == pbVar159) {
                    bVar29 = bVar29 + 0x10;
                  }
                  *(byte *)((int)puVar84 + 3) = bVar29;
                  bVar29 = bVar29 & 0x12;
                  bVar124 = pbVar162[1];
                  *(byte *)(puVar84 + 2) = bVar42 & 0xfc;
                  if ((byte *)((bVar124 & 0xf) >> 2) == pbVar159) {
                    bVar29 = bVar29 + 0x80;
                  }
                  *(byte *)((int)puVar84 + 3) = bVar29;
                  bVar169 = (byte *)((pbVar162[1] & 0x3f) >> 4) == pbVar159;
                  *(byte *)(puVar84 + 2) = bVar42 & 0xe0 | bVar169 << 2;
                  cVar41 = bVar169 * '\x04';
                  if (pbVar159 == (byte *)(uint)(pbVar162[1] >> 6)) {
                    cVar41 = cVar41 + ' ';
                  }
                  *(char *)(puVar84 + 2) = cVar41;
                  bVar29 = *(byte *)((int)puVar84 + 5) & 0xf8;
                  if ((byte *)(pbVar162[2] & 3) == pbVar159) {
                    bVar29 = bVar29 + 1;
                  }
                  *(byte *)((int)puVar84 + 5) = bVar29;
                  bVar29 = bVar29 & 0xc1;
                  bVar42 = *(byte *)(puVar84 + 3);
                  if ((byte *)((pbVar162[2] & 0xf) >> 2) == pbVar159) {
                    bVar29 = bVar29 + 8;
                  }
                  *(byte *)((int)puVar84 + 5) = bVar29;
                  bVar29 = bVar29 & 9;
                  bVar124 = pbVar162[2];
                  *(byte *)(puVar84 + 3) = bVar42 & 0xfe;
                  if ((byte *)((bVar124 & 0x3f) >> 4) == pbVar159) {
                    bVar29 = bVar29 + 0x40;
                  }
                  *(byte *)((int)puVar84 + 5) = bVar29;
                  bVar42 = bVar42 & 0xf0;
                  if (pbVar159 == (byte *)(uint)(pbVar162[2] >> 6)) {
                    bVar42 = bVar42 + 2;
                  }
                  *(byte *)(puVar84 + 3) = bVar42;
                  bVar42 = bVar42 & 0x82;
                  bVar29 = *(byte *)((int)puVar84 + 7);
                  if ((byte *)(pbVar162[3] & 3) == pbVar159) {
                    bVar42 = bVar42 + 0x10;
                  }
                  *(byte *)(puVar84 + 3) = bVar42;
                  bVar42 = bVar42 & 0x12;
                  bVar124 = pbVar162[3];
                  *(byte *)((int)puVar84 + 7) = bVar29 & 0xfc;
                  if ((byte *)((bVar124 & 0xf) >> 2) == pbVar159) {
                    bVar42 = bVar42 + 0x80;
                  }
                  *(byte *)(puVar84 + 3) = bVar42;
                  bVar169 = (byte *)((pbVar162[3] & 0x3f) >> 4) == pbVar159;
                  *(byte *)((int)puVar84 + 7) = bVar29 & 0xe0 | bVar169 << 2;
                  cVar41 = bVar169 * '\x04';
                  if (pbVar159 == (byte *)(uint)(pbVar162[3] >> 6)) {
                    cVar41 = cVar41 + ' ';
                  }
                  *(char *)((int)puVar84 + 7) = cVar41;
                  local_1e0 = pbVar162;
                }
                else {
                  if (local_1e0 == (byte *)0x1) {
                    iVar35 = 0;
                    if (pbVar159 == (byte *)0x2) {
                      iVar35 = 3;
                    }
                    if (pbVar159 == (byte *)0x3) {
                      iVar35 = 1;
                    }
                  }
                  else if (local_1e0 == (byte *)0x0) {
                    iVar35 = 0;
                    if (pbVar159 != (byte *)0x3) {
                      iVar35 = (uint)(pbVar159 == (byte *)0x2) << 1;
                    }
                  }
                  else {
                    iVar35 = 0;
                  }
                  iVar61 = (uint)*pbVar77 + (uint)pbVar77[4] * 0x20;
                  bVar29 = *(byte *)(puVar84 + 1);
                  *puVar84 = *(undefined2 *)(&DAT_0014a3f4 + iVar35 * 4 + iVar61 * 0x10);
                  uVar40 = *(ushort *)(&DAT_0014a3f4 + iVar35 * 4 + iVar61 * 0x10 + 2);
                  uVar55 = uVar40 >> (*pbVar162 & 3) * 3 & 7;
                  *(byte *)(puVar84 + 1) = (bVar29 & 0xf8) + (char)uVar55;
                  uVar55 = uVar55 + (bVar29 & 0xc0);
                  uVar59 = (uVar40 >> ((*pbVar162 & 0xf) >> 2) * 3 & 7) << 3;
                  *(byte *)(puVar84 + 1) = (byte)uVar55 | (byte)uVar59;
                  uVar59 = uVar55 & 0x3f | uVar59 | (*(byte *)((int)puVar84 + 3) & 0xfe) << 8 |
                           (uVar40 >> ((*pbVar162 & 0x3f) >> 4) * 3 & 7) << 6;
                  puVar84[1] = (short)uVar59;
                  iVar35 = (uVar40 >> (uint)(*pbVar162 >> 6) * 3 & 7) * 2;
                  *(byte *)((int)puVar84 + 3) = ((byte)(uVar59 >> 8) & 0xf1) + (char)iVar35;
                  uVar55 = (uVar59 >> 8 & 0x81) + iVar35;
                  uVar59 = (uVar40 >> (pbVar162[1] & 3) * 3 & 7) << 4;
                  *(byte *)((int)puVar84 + 3) = (byte)uVar55 | (byte)uVar59;
                  uVar59 = uVar55 & 0x7f | uVar59 | (*(byte *)(puVar84 + 2) & 0xfc) << 8 |
                           (uVar40 >> ((pbVar162[1] & 0xf) >> 2) * 3 & 7) << 7;
                  *(short *)((int)puVar84 + 3) = (short)uVar59;
                  bVar42 = (byte)(uVar59 >> 8);
                  bVar29 = (byte)((uVar40 >> ((pbVar162[1] & 0x3f) >> 4) * 3 & 7) << 2);
                  *(byte *)(puVar84 + 2) = bVar42 & 0xe3 | bVar29;
                  *(byte *)(puVar84 + 2) =
                       bVar42 & 3 | bVar29 | (char)(uVar40 >> (uint)(pbVar162[1] >> 6) * 3) << 5;
                  bVar29 = *(byte *)((int)puVar84 + 5);
                  uVar55 = uVar40 >> (pbVar162[2] & 3) * 3 & 7;
                  *(byte *)((int)puVar84 + 5) = (bVar29 & 0xf8) + (char)uVar55;
                  uVar55 = uVar55 + (bVar29 & 0xc0);
                  uVar59 = (uVar40 >> ((pbVar162[2] & 0xf) >> 2) * 3 & 7) << 3;
                  *(byte *)((int)puVar84 + 5) = (byte)uVar55 | (byte)uVar59;
                  bVar29 = *(byte *)((int)puVar84 + 7);
                  uVar59 = uVar55 & 0x3f | uVar59 | (*(byte *)(puVar84 + 3) & 0xfe) << 8 |
                           (uVar40 >> ((pbVar162[2] & 0x3f) >> 4) * 3 & 7) << 6;
                  *(short *)((int)puVar84 + 5) = (short)uVar59;
                  bVar42 = ((byte)(uVar59 >> 8) & 0xf1) +
                           ((byte)(uVar40 >> (uint)(pbVar162[2] >> 6) * 3) & 7) * '\x02';
                  *(byte *)(puVar84 + 3) = bVar42;
                  uVar59 = (uVar40 >> (pbVar162[3] & 3) * 3 & 7) << 4;
                  bVar42 = (bVar42 & 0x8f) + (char)uVar59;
                  *(byte *)(puVar84 + 3) = bVar42;
                  uVar48 = uVar40 >> ((pbVar162[3] & 0xf) >> 2) * 3;
                  *(byte *)(puVar84 + 3) = bVar42 & 0x7f | (char)uVar48 << 7;
                  bVar42 = (byte)(((uVar48 & 6) << 7) >> 8);
                  *(byte *)((int)puVar84 + 7) = bVar29 & 0xfc | bVar42;
                  bVar124 = (byte)((uVar40 >> ((pbVar162[3] & 0x3f) >> 4) * 3 & 7) << 2);
                  *(byte *)((int)puVar84 + 7) = bVar29 & 0xe0 | bVar42 | bVar124;
                  *(byte *)((int)puVar84 + 7) =
                       bVar42 | bVar124 | (char)(uVar40 >> (uint)(pbVar162[3] >> 6) * 3) << 5;
                  local_1e0 = (byte *)((uint)bVar29 << 8 | uVar59);
                }
                break;
              case 6:
                uVar55 = (uint)pbVar77[2];
                uVar59 = (uint)pbVar77[1];
                local_1c0 = (local_1c0 & 3) + ((uint)pbVar77[4] << 2 | (uint)pbVar77[4] << 5);
                if (0x1e < uVar55) {
                  uVar55 = 0x1f;
                }
                if (0x1e < uVar59) {
                  uVar59 = 0x1f;
                }
                uVar80 = 0xfffffff8;
                uVar54 = (uint)*(byte *)(iVar35 + local_140 * 8);
                if (uVar54 < 0x1f) {
                  uVar80 = uVar54 << 3;
                }
                pbVar159 = pbVar130 + iVar53;
                uVar56 = *(undefined4 *)(pbVar162 + 4);
                *(uint *)((int)local_244 + (int)pbVar159 * 8) =
                     (local_1c0 * 0x1000000 | uVar55 << 0x13 | uVar59 << 0xb) + (uVar80 & 0xff);
                *(undefined4 *)((int)local_244 + (int)pbVar159 * 8 + 4) = uVar56;
                iVar61 = (&DAT_0010e28c)[(uint)pbVar77[4] * 4 + (uint)pbVar162[8]];
                bVar29 = *(byte *)(iVar35 + local_140 * 8);
                uVar54 = (uint)bVar29 << 3;
                uVar59 = (uint)(bVar29 >> 2);
                uVar80 = iVar61 + (uVar54 & 0xff | uVar59);
                uVar55 = uVar80;
                if (0xff < uVar80) {
                  if (0x7fffffff < uVar80) {
                    uVar55 = 0;
                  }
                  if (-1 < (int)uVar80) {
                    uVar55 = 0xff;
                  }
                }
                uVar36 = (uint)pbVar77[1] << 3;
                uVar80 = (uint)(pbVar77[1] >> 2);
                uVar90 = iVar61 + (uVar36 & 0xff | uVar80);
                if (0xff < uVar90) {
                  if ((int)uVar90 < 0) {
                    uVar90 = 0;
                  }
                  else {
                    uVar90 = 0xff;
                  }
                }
                uVar148 = (uint)pbVar77[2] << 3;
                uVar155 = (uint)(pbVar77[2] >> 2);
                uVar149 = iVar61 + (uVar148 & 0xff | uVar155);
                uVar62 = uVar149;
                if (0xff < uVar149) {
                  if (0x7fffffff < uVar149) {
                    uVar62 = 0;
                  }
                  if (-1 < (int)uVar149) {
                    uVar62 = 0xff;
                  }
                }
                iVar35 = (&DAT_0010e28c)[(uint)pbVar77[4] * 4 + (uint)pbVar162[9]];
                uVar59 = (uVar54 & 0xff | uVar59) + iVar35;
                if (0xff < uVar59) {
                  uVar54 = uVar59;
                  if (0x7fffffff < uVar59) {
                    uVar54 = 0;
                  }
                  bVar169 = -1 < (int)uVar59;
                  uVar59 = uVar54;
                  if (bVar169) {
                    uVar59 = 0xff;
                  }
                }
                uVar56 = (uVar36 & 0xff | uVar80) + iVar35;
                uVar54 = uVar56;
                if (0xff < (uint)uVar56) {
                  if (0x7fffffff < (uint)uVar56) {
                    uVar54 = 0;
                  }
                  if (-1 < (int)uVar56) {
                    uVar54 = 0xff;
                  }
                }
                uVar80 = (uVar148 & 0xff | uVar155) + iVar35;
                uVar36 = uVar80;
                if (0xff < uVar80) {
                  if (0x7fffffff < uVar80) {
                    uVar36 = 0;
                  }
                  if (-1 < (int)uVar80) {
                    uVar36 = 0xff;
                  }
                }
                bVar29 = (&DAT_0014b5f4)[uVar59];
                *(uint *)((int)pvVar128 + (int)pbVar159 * 4) =
                     (uint)(ushort)((ushort)(byte)(&DAT_0014b3f4)[uVar55] << 10) |
                     (uint)(byte)(&DAT_0014b3f4)[uVar90] << 5 |
                     (uint)(byte)(&DAT_0014b4f4)[uVar62] << 1 |
                     ((uint)(byte)(&DAT_0014b5f4)[uVar54] << 5 | (int)(uint)bVar29 << 10 |
                     (uint)(byte)(&DAT_0014b5f4)[uVar36]) << 0x10 | 0x80008000;
                local_1e0 = (byte *)(uint)bVar29;
                break;
              case 7:
                uVar55 = (uint)pbVar77[2];
                uVar59 = (uint)pbVar77[1];
                local_1c0 = ((uint)pbVar77[4] << 2 | (uint)pbVar77[4] << 5) + (local_1c0 & 3);
                if (0x1e < uVar55) {
                  uVar55 = 0x1f;
                }
                if (0x1e < uVar59) {
                  uVar59 = 0x1f;
                }
                uVar80 = 0xfffffff8;
                uVar54 = (uint)*(byte *)(iVar35 + local_140 * 8);
                if (uVar54 < 0x1f) {
                  uVar80 = uVar54 << 3;
                }
                bVar29 = pbVar162[2];
                bVar42 = pbVar162[1];
                pbVar159 = pbVar130 + iVar53;
                bVar124 = pbVar162[3];
                bVar43 = *pbVar162;
                *(uint *)((int)local_244 + (int)pbVar159 * 8) =
                     (local_1c0 * 0x1000000 | uVar55 << 0x13 | uVar59 << 0xb) + (uVar80 & 0xff);
                *(uint *)((int)local_244 + (int)pbVar159 * 8 + 4) =
                     ((uint)bVar124 << 0x18 | (uint)bVar29 << 0x10 | (uint)bVar42 << 8) +
                     (uint)bVar43;
                iVar61 = (&DAT_0010e28c)[(uint)pbVar77[4] * 4 + (uint)pbVar162[8]];
                bVar29 = *(byte *)(iVar35 + local_140 * 8);
                uVar54 = (uint)bVar29 << 3;
                uVar59 = (uint)(bVar29 >> 2);
                uVar80 = iVar61 + (uVar54 & 0xff | uVar59);
                uVar55 = uVar80;
                if (0xff < uVar80) {
                  if (0x7fffffff < uVar80) {
                    uVar55 = 0;
                  }
                  if (-1 < (int)uVar80) {
                    uVar55 = 0xff;
                  }
                }
                uVar90 = (uint)pbVar77[1] << 3;
                uVar80 = (uint)(pbVar77[1] >> 2);
                uVar36 = iVar61 + (uVar90 & 0xff | uVar80);
                if (0xff < uVar36) {
                  if ((int)uVar36 < 0) {
                    uVar36 = 0;
                  }
                  else {
                    uVar36 = 0xff;
                  }
                }
                uVar148 = (uint)pbVar77[2] << 3;
                uVar155 = (uint)(pbVar77[2] >> 2);
                uVar149 = iVar61 + (uVar148 & 0xff | uVar155);
                uVar62 = uVar149;
                if (0xff < uVar149) {
                  if (0x7fffffff < uVar149) {
                    uVar62 = 0;
                  }
                  if (-1 < (int)uVar149) {
                    uVar62 = 0xff;
                  }
                }
                iVar61 = (&DAT_0010e28c)[(uint)pbVar77[4] * 4 + (uint)pbVar162[9]];
                uVar54 = (uVar54 & 0xff | uVar59) + iVar61;
                uVar59 = uVar54;
                if (0xff < uVar54) {
                  if (0x7fffffff < uVar54) {
                    uVar59 = 0;
                  }
                  if (-1 < (int)uVar54) {
                    uVar59 = 0xff;
                  }
                }
                uVar80 = iVar61 + (uVar90 & 0xff | uVar80);
                uVar54 = uVar80;
                if (0xff < uVar80) {
                  if (0x7fffffff < uVar80) {
                    uVar54 = 0;
                  }
                  if (-1 < (int)uVar80) {
                    uVar54 = 0xff;
                  }
                }
                uVar90 = iVar61 + (uVar148 & 0xff | uVar155);
                uVar80 = uVar90;
                if (0xff < uVar90) {
                  if (0x7fffffff < uVar90) {
                    uVar80 = 0;
                  }
                  if (-1 < (int)uVar90) {
                    uVar80 = 0xff;
                  }
                }
                uVar40 = *(ushort *)(param_18 + (int)pbVar159 * 4 + 2);
                iVar35 = iVar35 + (uint)*(ushort *)(param_18 + (int)pbVar159 * 4) * 8;
                bVar29 = *(byte *)(iVar35 + 1);
                bVar42 = *(byte *)(iVar35 + 4);
                uVar149 = (uint)bVar29 << 3;
                uVar90 = (uint)(bVar29 >> 2);
                uVar148 = (&DAT_0010e28c)
                          [(uint)bVar42 * 4 + (uint)local_1e0[(uint)uVar40 * 0xb + 8]] +
                          (uVar149 & 0xff | uVar90);
                uVar155 = uVar148;
                if (0xff < uVar148) {
                  if (0x7fffffff < uVar148) {
                    uVar155 = 0;
                  }
                  if (-1 < (int)uVar148) {
                    uVar155 = 0xff;
                  }
                }
                uVar148 = (&DAT_0010e28c)
                          [(uint)bVar42 * 4 + (uint)local_1e0[(uint)uVar40 * 0xb + 9]] +
                          (uVar149 & 0xff | uVar90);
                uVar90 = uVar148;
                if (0xff < uVar148) {
                  if (0x7fffffff < uVar148) {
                    uVar90 = 0;
                  }
                  if (-1 < (int)uVar148) {
                    uVar90 = 0xff;
                  }
                }
                if ((uVar155 & 0xff) == 0xff) {
                  uVar155 = (uint)(byte)(&DAT_0014b4f4)[uVar62] << 1;
                  local_1e0 = (byte *)((uint)(byte)(&DAT_0014b3f4)[uVar36] << 5);
                  uVar62 = 0x8000;
                  uVar55 = (uint)(byte)(&DAT_0014b3f4)[uVar55] << 10;
                }
                else {
                  uVar62 = (uint)(byte)(&DAT_0014b8f4)[uVar62] << 1;
                  local_1e0 = (byte *)((uint)(byte)(&DAT_0014b7f4)[uVar155] << 0xc);
                  uVar155 = (uint)(byte)(&DAT_0014b4f4)[uVar36] << 4;
                  uVar55 = (uint)(byte)(&DAT_0014b4f4)[uVar55] << 8;
                }
                uVar55 = uVar55 | (uint)local_1e0;
                if (uVar90 - 0xef < 0x11) {
                  uVar55 = uVar55 & 0xfffe | uVar155 | uVar62 |
                           ((uint)(byte)(&DAT_0014b5f4)[uVar80] |
                           (uint)(byte)(&DAT_0014b5f4)[uVar54] << 5 |
                           (uint)(byte)(&DAT_0014b5f4)[uVar59] << 10) << 0x10;
                  uVar59 = 0x80000000;
                }
                else {
                  local_1e0 = (byte *)0xfffe;
                  uVar55 = uVar55 & 0xfffe | uVar155 | uVar62 |
                           (uint)(byte)(&DAT_0014b9f4)[uVar90] << 0x1c;
                  uVar59 = ((uint)(byte)(&DAT_0014b6f4)[uVar80] |
                           (uint)(byte)(&DAT_0014b6f4)[uVar54] << 4 |
                           (uint)(byte)(&DAT_0014b6f4)[uVar59] << 8) << 0x10;
                }
                *(uint *)((int)pvVar128 + (int)pbVar159 * 4) = uVar55 | uVar59;
                break;
              case 8:
              case 9:
                puVar167 = (uint *)((int)(pbVar130 + iVar52) * param_8 + param_2);
                *puVar167 = uVar58;
                puVar167[1] = uVar68;
                puVar167[2] = uVar117;
                puVar167[3] = uVar146;
                bVar124 = *(byte *)(iVar35 + local_140 * 8);
                uVar59 = (uint)pbVar77[4];
                uVar54 = (uint)pbVar162[8];
                uVar55 = (uint)pbVar162[9];
                bVar29 = pbVar77[1];
                bVar42 = pbVar77[2];
                if (pbVar162[10] == 2) {
                  local_ac = CONCAT31(CONCAT21(CONCAT11(0xff,bVar42),bVar29),bVar124);
                  FUN_004db460(&local_100,&local_ac);
                  uVar80 = puVar167[1];
                  bVar29 = *(byte *)((int)&local_100 + uVar54 * 4 + 1);
                  uVar62 = (uint)(bVar29 >> 1);
                  uVar36 = (uint)(*(byte *)((int)&local_100 + uVar54 * 4 + 2) >> 1);
                  uVar155 = (uint)(*(byte *)(&local_100 + uVar55) >> 1);
                  bVar42 = *(byte *)((int)&local_100 + uVar55 * 4 + 1);
                  uVar55 = (uint)(*(byte *)((int)&local_100 + uVar55 * 4 + 2) >> 1);
                  puVar167[1] = uVar80 & 0xfffc0000 | uVar36 << 4 | (uint)(bVar42 >> 4) |
                                uVar55 << 0xb;
                  uVar149 = (uint)(bVar42 >> 1);
                  uVar148 = (uint)(*(byte *)(&local_100 + uVar54) >> 1);
                  uVar90 = (uVar62 << 0x16 | uVar148 << 8 | uVar155 << 0xf) + (uint)(byte)*puVar167;
                  *puVar167 = uVar90 | uVar149 << 0x1d;
                  uVar99 = (uint)*pbVar162;
                  uVar59 = 0;
                  if ((uVar99 & 3) != uVar54) {
                    uVar59 = 3;
                  }
                  if ((int)(uVar59 << 0x1e) < 0) {
                    *puVar167 = (uVar90 & 0xff) +
                                (uVar62 << 0x1d | uVar148 << 0xf | uVar155 << 8 | uVar149 << 0x16);
                    puVar167[1] = (uVar80 & 0xfffc0000) +
                                  ((uint)(bVar29 >> 4) | uVar36 << 0xb | uVar55 << 4);
                    uVar99 = (uint)*pbVar162;
                    uVar55 = 3;
                    uVar59 = 0;
                  }
                  else {
                    uVar55 = 0;
                  }
                  uVar36 = uVar55 ^ 3;
                  uVar80 = uVar36;
                  if ((uVar99 & 0x3f) >> 4 == uVar54) {
                    uVar80 = uVar55;
                  }
                  uVar90 = uVar36;
                  if ((uVar99 & 0xf) >> 2 == uVar54) {
                    uVar90 = uVar55;
                  }
                  uVar155 = uVar36;
                  if (uVar54 == uVar99 >> 6) {
                    uVar155 = uVar55;
                  }
                  uVar149 = (uint)pbVar162[1];
                  uVar148 = (uint)pbVar162[2];
                  uVar99 = (uint)pbVar162[3];
                  uVar62 = uVar36;
                  if ((uVar149 & 3) == uVar54) {
                    uVar62 = uVar55;
                  }
                  uVar100 = uVar36;
                  if (uVar54 == pbVar162[1] >> 6) {
                    uVar100 = uVar55;
                  }
                  uVar150 = uVar36;
                  if ((uVar149 & 0xf) >> 2 == uVar54) {
                    uVar150 = uVar55;
                  }
                  uVar39 = uVar36;
                  if ((uVar149 & 0x3f) >> 4 == uVar54) {
                    uVar39 = uVar55;
                  }
                  uVar149 = uVar36;
                  if ((uVar148 & 3) == uVar54) {
                    uVar149 = uVar55;
                  }
                  uVar66 = uVar36;
                  if (uVar54 == pbVar162[2] >> 6) {
                    uVar66 = uVar55;
                  }
                  uVar157 = uVar36;
                  if ((uVar148 & 0xf) >> 2 == uVar54) {
                    uVar157 = uVar55;
                  }
                  uVar163 = uVar36;
                  if ((uVar148 & 0x3f) >> 4 == uVar54) {
                    uVar163 = uVar55;
                  }
                  uVar165 = 0x7fffffff;
                  uVar148 = uVar36;
                  if ((uVar99 & 3) == uVar54) {
                    uVar148 = uVar55;
                  }
                  uVar102 = uVar36;
                  if (uVar54 == pbVar162[3] >> 6) {
                    uVar102 = uVar55;
                  }
                  uVar78 = uVar36;
                  if ((uVar99 & 0xf) >> 2 == uVar54) {
                    uVar78 = uVar55;
                  }
                  if ((uVar99 & 0x3f) >> 4 == uVar54) {
                    uVar36 = uVar55;
                  }
                  uVar59 = uVar59 | uVar90 << 1 | uVar80 << 3 | uVar155 << 5 | uVar62 << 7 |
                           uVar100 << 0xd | uVar150 << 9 | uVar39 << 0xb | uVar149 << 0xf |
                           uVar66 << 0x15 | uVar157 << 0x11 | uVar163 << 0x13 | uVar148 << 0x17 |
                           uVar102 << 0x1d | uVar78 << 0x19 | uVar36 << 0x1b;
                  uVar55 = 0x1f;
                  uVar54 = 0x42;
                  do {
                    local_1e0 = (byte *)(uVar54 & 7);
                    *(byte *)((int)puVar167 + (uVar54 >> 3)) =
                         *(byte *)((int)puVar167 + (uVar54 >> 3)) &
                         ~(byte)(uVar165 << (int)local_1e0) | (byte)(uVar59 << (int)local_1e0);
                    uVar80 = 8U - (int)local_1e0;
                    if (uVar55 <= 8U - (int)local_1e0) {
                      uVar80 = uVar55;
                    }
                    uVar54 = uVar54 + uVar80;
                    uVar55 = uVar55 - uVar80;
                    uVar165 = uVar165 >> (uVar80 & 0xff);
                    uVar59 = uVar59 >> (uVar80 & 0xff);
                  } while (uVar55 != 0);
                }
                else if (pbVar162[10] == 1) {
                  iVar35 = (&DAT_0010e28c)[uVar59 * 4 + uVar54];
                  uVar55 = ((uint)bVar124 << 3 | (uint)(bVar124 >> 2)) + iVar35;
                  uVar59 = uVar55;
                  if (0xff < uVar55) {
                    if (0x7fffffff < uVar55) {
                      uVar59 = 0;
                    }
                    if (-1 < (int)uVar55) {
                      uVar59 = 0xff;
                    }
                  }
                  uVar54 = ((uint)bVar29 << 3 | (uint)(bVar29 >> 2)) + iVar35;
                  uVar55 = uVar54;
                  if (0xff < uVar54) {
                    if (0x7fffffff < uVar54) {
                      uVar55 = 0;
                    }
                    if (-1 < (int)uVar54) {
                      uVar55 = 0xff;
                    }
                  }
                  uVar54 = ((uint)bVar42 << 3 | (uint)(bVar42 >> 2)) + iVar35;
                  if (0xff < uVar54) {
                    if ((int)uVar54 < 0) {
                      uVar54 = 0;
                    }
                    else {
                      uVar54 = 0xff;
                    }
                  }
                  bVar42 = (&DAT_0014baf4)[uVar55 * 2];
                  bVar124 = (&DAT_0014baf4)[uVar54 * 2];
                  bVar29 = (&DAT_0014baf5)[uVar54 * 2];
                  *puVar167 = (((uint)(byte)(&DAT_0014baf5)[uVar59 * 2] << 8 |
                               (uint)(byte)(&DAT_0014baf5)[uVar55 * 2] << 0x16) & 0x1fc07f00 |
                               ((byte)(&DAT_0014baf4)[uVar59 * 2] & 0x7f) << 0xf |
                              (uint)bVar42 << 0x1d) + 0x20;
                  puVar167[1] = (bVar29 & 0x7f) << 4 | (bVar42 & 0x7f) >> 3 | (uint)bVar124 << 0xb |
                                0xfffc0000;
                  uVar59 = 0x1f;
                  uVar55 = 0x42;
                  uVar54 = 0x7fffffff;
                  uVar80 = 0x2aaaaaab;
                  do {
                    uVar90 = uVar55 & 7;
                    local_1e0 = (byte *)((uint)*(byte *)((int)puVar167 + (uVar55 >> 3)) &
                                         ~(uVar54 << uVar90) | uVar80 << uVar90);
                    *(byte *)((int)puVar167 + (uVar55 >> 3)) = (byte)local_1e0;
                    uVar36 = 8 - uVar90;
                    if (uVar59 <= 8 - uVar90) {
                      uVar36 = uVar59;
                    }
                    uVar55 = uVar55 + uVar36;
                    uVar59 = uVar59 - uVar36;
                    uVar54 = uVar54 >> (uVar36 & 0xff);
                    uVar80 = uVar80 >> (uVar36 & 0xff);
                  } while (uVar59 != 0);
                }
                else {
                  iVar70 = *(int *)(uVar54 * 0x10 + 0x6db298 + uVar55 * 4) * 10;
                  iVar35 = (iVar70 + ((uint)bVar124 + uVar59 * 0x20) * 0x3c) * 4;
                  iVar61 = (iVar70 + ((uint)bVar29 + uVar59 * 0x20) * 0x3c) * 4;
                  iVar70 = (iVar70 + ((uint)bVar42 + uVar59 * 0x20) * 0x3c) * 4;
                  uVar55 = (uint)*(ushort *)(&DAT_0014bcf6 + iVar70) +
                           (uint)*(ushort *)(&DAT_0014bcf6 + iVar35) +
                           (uint)*(ushort *)(&DAT_0014bcf6 + iVar61);
                  uVar54 = (uint)*(ushort *)(&DAT_0014bcfa + iVar35) +
                           (uint)*(ushort *)(&DAT_0014bcfa + iVar61) +
                           (uint)*(ushort *)(&DAT_0014bcfa + iVar70);
                  uVar59 = (uint)(uVar54 < uVar55);
                  if (uVar54 < uVar55) {
                    uVar55 = uVar54;
                  }
                  uVar54 = (uint)*(ushort *)(&DAT_0014bcfe + iVar61) +
                           (uint)*(ushort *)(&DAT_0014bcfe + iVar35) +
                           (uint)*(ushort *)(&DAT_0014bcfe + iVar70);
                  if (uVar54 < uVar55) {
                    uVar59 = 2;
                    uVar55 = uVar54;
                  }
                  uVar54 = (uint)*(ushort *)(&DAT_0014bd02 + iVar61) +
                           (uint)*(ushort *)(&DAT_0014bd02 + iVar35) +
                           (uint)*(ushort *)(&DAT_0014bd02 + iVar70);
                  if (uVar54 < uVar55) {
                    uVar59 = 3;
                    uVar55 = uVar54;
                  }
                  uVar54 = (uint)*(ushort *)(&DAT_0014bd06 + iVar61) +
                           (uint)*(ushort *)(&DAT_0014bd06 + iVar35) +
                           (uint)*(ushort *)(&DAT_0014bd06 + iVar70);
                  if (uVar54 < uVar55) {
                    uVar59 = 4;
                    uVar55 = uVar54;
                  }
                  uVar54 = (uint)*(ushort *)(&DAT_0014bd0a + iVar61) +
                           (uint)*(ushort *)(&DAT_0014bd0a + iVar35) +
                           (uint)*(ushort *)(&DAT_0014bd0a + iVar70);
                  if (uVar54 < uVar55) {
                    uVar59 = 5;
                    uVar55 = uVar54;
                  }
                  uVar54 = (uint)*(ushort *)(&DAT_0014bd0e + iVar61) +
                           (uint)*(ushort *)(&DAT_0014bd0e + iVar35) +
                           (uint)*(ushort *)(&DAT_0014bd0e + iVar70);
                  if (uVar54 < uVar55) {
                    uVar59 = 6;
                    uVar55 = uVar54;
                  }
                  uVar54 = (uint)*(ushort *)(&DAT_0014bd12 + iVar61) +
                           (uint)*(ushort *)(&DAT_0014bd12 + iVar35) +
                           (uint)*(ushort *)(&DAT_0014bd12 + iVar70);
                  if (uVar54 < uVar55) {
                    uVar59 = 7;
                    uVar55 = uVar54;
                  }
                  uVar54 = (uint)*(ushort *)(&DAT_0014bd16 + iVar61) +
                           (uint)*(ushort *)(&DAT_0014bd16 + iVar35) +
                           (uint)*(ushort *)(&DAT_0014bd16 + iVar70);
                  if (uVar54 < uVar55) {
                    uVar59 = 8;
                    uVar55 = uVar54;
                  }
                  if ((uint)*(ushort *)(&DAT_0014bd1a + iVar61) +
                      (uint)*(ushort *)(&DAT_0014bd1a + iVar35) +
                      (uint)*(ushort *)(&DAT_0014bd1a + iVar70) < uVar55) {
                    uVar59 = 9;
                  }
                  if ((int)((uint)(byte)(&DAT_0017afe8)[(*pbVar162 & 3) + uVar59 * 4] << 0x1e) < 0)
                  {
                    uVar55 = (uint)(byte)(&UNK_0014bcf4)[uVar59 * 4 + iVar61];
                    pbVar159 = &UNK_0014bcf4 + uVar59 * 4 + iVar70;
                    uVar54 = (pbVar159[1] & 0x7f) << 4 | (uVar55 & 0x7f) >> 3;
                    uVar80 = ((uint)(byte)(&UNK_0014bcf4)[uVar59 * 4 + iVar35 + 1] << 8 |
                             (uint)(byte)(&UNK_0014bcf4)[uVar59 * 4 + iVar61 + 1] << 0x16) &
                             0x1fc07f00 | ((byte)(&UNK_0014bcf4)[uVar59 * 4 + iVar35] & 0x7f) << 0xf
                             | uVar55 << 0x1d;
                    uVar55 = 3;
                  }
                  else {
                    pbVar77 = &UNK_0014bcf4 + uVar59 * 4 + iVar70;
                    pbVar159 = pbVar77 + 1;
                    uVar55 = (uint)(byte)(&UNK_0014bcf4)[uVar59 * 4 + iVar61 + 1];
                    uVar54 = (*pbVar77 & 0x7f) << 4 | (uVar55 & 0x7f) >> 3;
                    uVar80 = ((uint)(byte)(&UNK_0014bcf4)[uVar59 * 4 + iVar35] << 8 |
                             (uint)(byte)(&UNK_0014bcf4)[uVar59 * 4 + iVar61] << 0x16) & 0x1fc07f00
                             | ((byte)(&UNK_0014bcf4)[uVar59 * 4 + iVar35 + 1] & 0x7f) << 0xf |
                             uVar55 << 0x1d;
                    uVar55 = 0;
                  }
                  bVar29 = *pbVar159;
                  *puVar167 = uVar80 | 0x20;
                  puVar167[1] = uVar54 | (uint)bVar29 << 0xb | 0xfffc0000;
                  uVar155 = (uint)pbVar162[1];
                  uVar62 = (uint)pbVar162[3];
                  uVar80 = (uint)pbVar162[2];
                  uVar90 = (uint)*pbVar162;
                  uVar36 = 0x7fffffff;
                  uVar54 = 0x42;
                  uVar59 = (byte)(&DAT_0017afe8)[(uVar90 & 3) + uVar59 * 4] ^ uVar55 |
                           ((byte)(&DAT_0017afe8)[((uVar90 & 0xf) >> 2) + uVar59 * 4] ^ uVar55) << 1
                           | ((byte)(&DAT_0017afe8)[((uVar90 & 0x3f) >> 4) + uVar59 * 4] ^ uVar55)
                             << 3 | ((byte)(&DAT_0017afe8)[(uint)(*pbVar162 >> 6) + uVar59 * 4] ^
                                    uVar55) << 5 |
                           (uVar55 ^ (byte)(&DAT_0017afe8)[(uVar155 & 3) + uVar59 * 4]) << 7 |
                           ((byte)(&DAT_0017afe8)[((uVar155 & 0xf) >> 2) + uVar59 * 4] ^ uVar55) <<
                           9 | ((byte)(&DAT_0017afe8)[((uVar155 & 0x3f) >> 4) + uVar59 * 4] ^ uVar55
                               ) << 0xb |
                           ((byte)(&DAT_0017afe8)[(uint)(pbVar162[1] >> 6) + uVar59 * 4] ^ uVar55)
                           << 0xd | ((byte)(&DAT_0017afe8)[(uVar80 & 3) + uVar59 * 4] ^ uVar55) <<
                                    0xf |
                           ((byte)(&DAT_0017afe8)[((uVar80 & 0xf) >> 2) + uVar59 * 4] ^ uVar55) <<
                           0x11 | ((byte)(&DAT_0017afe8)[((uVar80 & 0x3f) >> 4) + uVar59 * 4] ^
                                  uVar55) << 0x13 |
                           (uVar55 ^ (byte)(&DAT_0017afe8)[(uint)(pbVar162[2] >> 6) + uVar59 * 4])
                           << 0x15 | (uVar55 ^ (byte)(&DAT_0017afe8)[(uVar62 & 3) + uVar59 * 4]) <<
                                     0x17 |
                           (uVar55 ^ (byte)(&DAT_0017afe8)[((uVar62 & 0xf) >> 2) + uVar59 * 4]) <<
                           0x19 | (uVar55 ^ (byte)(&DAT_0017afe8)
                                                  [((uVar62 & 0x3f) >> 4) + uVar59 * 4]) << 0x1b |
                           (uVar55 ^ (byte)(&DAT_0017afe8)[(uint)(pbVar162[3] >> 6) + uVar59 * 4])
                           << 0x1d;
                  uVar55 = 0x1f;
                  do {
                    local_1e0 = (byte *)(uVar54 & 7);
                    *(byte *)((int)puVar167 + (uVar54 >> 3)) =
                         *(byte *)((int)puVar167 + (uVar54 >> 3)) &
                         ~(byte)(uVar36 << (int)local_1e0) | (byte)(uVar59 << (int)local_1e0);
                    uVar80 = 8U - (int)local_1e0;
                    if (uVar55 <= 8U - (int)local_1e0) {
                      uVar80 = uVar55;
                    }
                    uVar54 = uVar54 + uVar80;
                    uVar55 = uVar55 - uVar80;
                    uVar36 = uVar36 >> (uVar80 & 0xff);
                    uVar59 = uVar59 >> (uVar80 & 0xff);
                  } while (uVar55 != 0);
                }
                break;
              case 10:
                uVar59 = (uint)pbVar77[4];
                puVar38 = (undefined4 *)((int)(pbVar130 + iVar52) * param_8 + param_2);
                uVar55 = (uint)pbVar162[8];
                if (pbVar162[10] == 2) {
                  uVar80 = (uint)pbVar77[1] << 3 | (uint)(pbVar77[1] >> 2);
                  uVar36 = uVar80 + (&DAT_0010e28c)[uVar59 * 4];
                  uVar54 = uVar36;
                  if (0xff < uVar36) {
                    if (0x7fffffff < uVar36) {
                      uVar54 = 0;
                    }
                    if (-1 < (int)uVar36) {
                      uVar54 = 0xff;
                    }
                  }
                  uVar90 = (&DAT_0010e290)[uVar59 * 4] + uVar80;
                  uVar36 = uVar90;
                  if (0xff < uVar90) {
                    if (0x7fffffff < uVar90) {
                      uVar36 = 0;
                    }
                    if (-1 < (int)uVar90) {
                      uVar36 = 0xff;
                    }
                  }
                  local_110 = CONCAT44(uVar36,uVar54);
                  uVar36 = (&DAT_0010e294)[uVar59 * 4] + uVar80;
                  uVar54 = uVar36;
                  if (0xff < uVar36) {
                    if (0x7fffffff < uVar36) {
                      uVar54 = 0;
                    }
                    if (-1 < (int)uVar36) {
                      uVar54 = 0xff;
                    }
                  }
                  uVar80 = uVar80 + (&DAT_0010e298)[uVar59 * 4];
                  uVar59 = uVar80;
                  if (0xff < uVar80) {
                    if (-1 < (int)uVar80) {
                      uVar59 = 0xff;
                    }
                    if (0x7fffffff < uVar80) {
                      uVar59 = 0;
                    }
                  }
                  local_108 = CONCAT44(uVar59,uVar54);
                  uVar54 = puVar38[2];
                  uVar90 = *(uint *)((int)&local_110 + (uint)pbVar162[9] * 4);
                  uVar36 = *(uint *)((int)&local_110 + uVar55 * 4);
                  uVar80 = puVar38[1];
                  puVar38[1] = uVar80 & 0x3ffff | (uVar36 & 0xff) << 0x12 | uVar90 << 0x1a;
                  puVar38[2] = ((uVar90 & 0xff) >> 6) + (uVar54 & 0xfffffffc);
                  uVar155 = (uint)*pbVar162;
                  uVar59 = 0;
                  if ((uVar155 & 3) != uVar55) {
                    uVar59 = 3;
                  }
                  if ((int)(uVar59 << 0x1e) < 0) {
                    puVar38[2] = (uVar36 & 0xff) >> 6 | uVar54 & 0xfffffffc;
                    puVar38[3] = puVar38[3];
                    uVar59 = 0;
                    *puVar38 = *puVar38;
                    puVar38[1] = uVar80 & 0x3ffff | uVar36 << 0x1a | (uVar90 & 0xff) << 0x12;
                    uVar54 = 3;
                    uVar155 = (uint)*pbVar162;
                  }
                  else {
                    uVar54 = 0;
                  }
                  uVar36 = uVar54 ^ 3;
                  uVar80 = uVar36;
                  if ((uVar155 & 0x3f) >> 4 == uVar55) {
                    uVar80 = uVar54;
                  }
                  uVar90 = uVar36;
                  if ((uVar155 & 0xf) >> 2 == uVar55) {
                    uVar90 = uVar54;
                  }
                  uVar62 = uVar36;
                  if (uVar55 == uVar155 >> 6) {
                    uVar62 = uVar54;
                  }
                  uVar149 = (uint)pbVar162[1];
                  uVar148 = (uint)pbVar162[2];
                  uVar99 = (uint)pbVar162[3];
                  uVar155 = uVar36;
                  if ((uVar149 & 3) == uVar55) {
                    uVar155 = uVar54;
                  }
                  uVar100 = uVar36;
                  if (uVar55 == pbVar162[1] >> 6) {
                    uVar100 = uVar54;
                  }
                  uVar150 = uVar36;
                  if ((uVar149 & 0xf) >> 2 == uVar55) {
                    uVar150 = uVar54;
                  }
                  uVar39 = uVar36;
                  if ((uVar149 & 0x3f) >> 4 == uVar55) {
                    uVar39 = uVar54;
                  }
                  uVar149 = uVar36;
                  if ((uVar148 & 3) == uVar55) {
                    uVar149 = uVar54;
                  }
                  uVar66 = uVar36;
                  if (uVar55 == pbVar162[2] >> 6) {
                    uVar66 = uVar54;
                  }
                  uVar157 = uVar36;
                  if ((uVar148 & 0xf) >> 2 == uVar55) {
                    uVar157 = uVar54;
                  }
                  uVar163 = uVar36;
                  if ((uVar148 & 0x3f) >> 4 == uVar55) {
                    uVar163 = uVar54;
                  }
                  uVar148 = uVar36;
                  if ((uVar99 & 3) == uVar55) {
                    uVar148 = uVar54;
                  }
                  uVar165 = uVar36;
                  if (uVar55 == pbVar162[3] >> 6) {
                    uVar165 = uVar54;
                  }
                  uVar102 = uVar36;
                  if ((uVar99 & 0xf) >> 2 == uVar55) {
                    uVar102 = uVar54;
                  }
                  uVar78 = 0x7fffffff;
                  if ((uVar99 & 0x3f) >> 4 == uVar55) {
                    uVar36 = uVar54;
                  }
                  uVar59 = uVar59 | uVar90 << 1 | uVar80 << 3 | uVar62 << 5 | uVar155 << 7 |
                           uVar100 << 0xd | uVar150 << 9 | uVar39 << 0xb | uVar149 << 0xf |
                           uVar66 << 0x15 | uVar157 << 0x11 | uVar163 << 0x13 | uVar148 << 0x17 |
                           uVar165 << 0x1d | uVar102 << 0x19 | uVar36 << 0x1b;
                  uVar55 = 0x1f;
                  uVar54 = 0x61;
                  do {
                    uVar36 = uVar54 & 7;
                    local_1e0 = (byte *)(uVar59 << uVar36);
                    *(byte *)((int)puVar38 + (uVar54 >> 3)) =
                         *(byte *)((int)puVar38 + (uVar54 >> 3)) & ~(byte)(uVar78 << uVar36) |
                         (byte)local_1e0;
                    uVar80 = 8 - uVar36;
                    if (uVar55 <= 8 - uVar36) {
                      uVar80 = uVar55;
                    }
                    uVar54 = uVar54 + uVar80;
                    uVar55 = uVar55 - uVar80;
                    uVar78 = uVar78 >> (uVar80 & 0xff);
                    uVar59 = uVar59 >> (uVar80 & 0xff);
                  } while (uVar55 != 0);
                }
                else if (pbVar162[10] == 1) {
                  uVar55 = (&DAT_0010e28c)[uVar59 * 4 + uVar55] +
                           ((uint)*pbVar77 << 3 | (uint)(*pbVar77 >> 2));
                  uVar59 = uVar55;
                  if (0xff < uVar55) {
                    if (0x7fffffff < uVar55) {
                      uVar59 = 0;
                    }
                    if (-1 < (int)uVar55) {
                      uVar59 = 0xff;
                    }
                  }
                  puVar38[1] = puVar38[1] & 0x3ffff | uVar59 << 0x1a | (uVar59 & 0xff) << 0x12;
                  puVar38[2] = puVar38[2] & 0xfffffffc | uVar59 >> 6;
                  local_1e0 = pbVar164;
                }
                else {
                  uVar36 = puVar38[1];
                  uVar54 = puVar38[2];
                  iVar35 = (*(int *)(uVar55 * 0x10 + 0x6db2d8 + (uint)pbVar162[9] * 4) +
                            uVar59 * 0xc0 + (uint)*pbVar77 * 6) * 3;
                  bVar29 = (&DAT_0015acf5)[iVar35];
                  bVar42 = (&DAT_0015acf6)[iVar35];
                  uVar55 = (uint)bVar42;
                  puVar38[2] = uVar54 & 0xfffffffc | (uint)(bVar29 >> 6);
                  bVar124 = (&DAT_0015acf4)[iVar35];
                  puVar38[1] = uVar36 & 0x3ffff | (uint)bVar124 << 0x12 | (uint)bVar29 << 0x1a;
                  uVar80 = (uint)*pbVar162;
                  uVar59 = (uint)(bVar42 >> ((uVar80 & 3) << 1));
                  uVar90 = uVar59 & 3;
                  if ((int)(uVar59 << 0x1e) < 0) {
                    puVar38[2] = uVar54 & 0xfffffffc | (uint)(bVar124 >> 6);
                    puVar38[3] = puVar38[3];
                    uVar90 = uVar90 ^ 3;
                    uVar55 = uVar55 ^ 0xff;
                    *puVar38 = *puVar38;
                    puVar38[1] = uVar36 & 0x3ffff | (uint)bVar124 << 0x1a | (uint)bVar29 << 0x12;
                    uVar80 = (uint)*pbVar162;
                  }
                  bVar29 = pbVar162[1];
                  bVar42 = pbVar162[2];
                  bVar124 = pbVar162[3];
                  uVar36 = 0x7fffffff;
                  uVar55 = 0x1f;
                  uVar54 = 0x61;
                  uVar59 = uVar90 | (uVar55 >> (uVar80 >> 1 & 6) & 3) << 1 |
                           (uVar55 >> (uVar80 >> 3 & 6) & 3) << 3 |
                           (uVar55 >> (uVar80 >> 5 & 6) & 3) << 5 |
                           (uVar55 >> ((bVar29 & 3) << 1) & 3) << 7 |
                           (uVar55 >> (bVar29 >> 1 & 6) & 3) << 9 |
                           (uVar55 >> (bVar29 >> 3 & 6) & 3) << 0xb |
                           (uVar55 >> (bVar29 >> 5 & 6) & 3) << 0xd |
                           (uVar55 >> ((bVar42 & 3) << 1) & 3) << 0xf |
                           (uVar55 >> (bVar42 >> 1 & 6) & 3) << 0x11 |
                           (uVar55 >> (bVar42 >> 3 & 6) & 3) << 0x13 |
                           (uVar55 >> (bVar42 >> 5 & 6) & 3) << 0x15 |
                           (uVar55 >> ((bVar124 & 3) << 1) & 3) << 0x17 |
                           (uVar55 >> (bVar124 >> 1 & 6) & 3) << 0x19 |
                           (uVar55 >> (bVar124 >> 3 & 6) & 3) << 0x1b |
                           (uVar55 >> (bVar124 >> 5 & 6) & 3) << 0x1d;
                  do {
                    local_1e0 = (byte *)(uVar54 & 7);
                    *(byte *)((int)puVar38 + (uVar54 >> 3)) =
                         *(byte *)((int)puVar38 + (uVar54 >> 3)) & ~(byte)(uVar36 << (int)local_1e0)
                         | (byte)(uVar59 << (int)local_1e0);
                    uVar80 = 8U - (int)local_1e0;
                    if (uVar55 <= 8U - (int)local_1e0) {
                      uVar80 = uVar55;
                    }
                    uVar54 = uVar54 + uVar80;
                    uVar55 = uVar55 - uVar80;
                    uVar36 = uVar36 >> (uVar80 & 0xff);
                    uVar59 = uVar59 >> (uVar80 & 0xff);
                  } while (uVar55 != 0);
                }
                break;
              case 0xb:
                puVar37 = (ushort *)((int)(pbVar130 + iVar52) * param_8 + param_2);
                uVar59 = (uint)pbVar77[4];
                uVar55 = (uint)pbVar162[8];
                uVar54 = (uint)pbVar162[9];
                if (uVar55 != uVar54) {
                  if (uVar55 == 0) {
                    iVar35 = 0;
                    if (uVar54 != 3) {
                      iVar35 = (uint)(uVar54 == 2) << 1;
                    }
                  }
                  else if (uVar55 == 1) {
                    iVar35 = 0;
                    if (uVar54 == 2) {
                      iVar35 = 3;
                    }
                    if (uVar54 == 3) {
                      iVar35 = 1;
                    }
                  }
                  else {
                    iVar35 = 0;
                  }
                  bVar29 = *pbVar77;
                  puVar85 = &UNK_0015bef4;
                  goto LAB_004d5bc4;
                }
                uVar59 = (&DAT_0010e28c)[uVar59 * 4 + uVar55] +
                         ((uint)*pbVar77 << 3 | (uint)(*pbVar77 >> 2));
                if (0xff < uVar59) {
                  if (uVar59 < 0x80000000) goto LAB_004d3bda;
LAB_004d3826:
                  uVar59 = 0;
                }
LAB_004d3bdc:
                puVar37[1] = 0x4992;
                puVar37[2] = 0x9224;
                *puVar37 = (ushort)uVar59 | 0x1d00;
                puVar37[3] = 0x2449;
                local_1e0 = pbVar77;
                break;
              case 0xc:
                puVar37 = (ushort *)((int)(pbVar130 + iVar52) * param_8 + param_2);
                local_a4 = local_a4 & 0xffff0000;
                if (param_17 == 0) {
                  uVar55 = 0xff;
LAB_004d45b6:
                  bVar29 = 1;
                }
                else {
                  bVar29 = local_1e0[(uint)puVar37[1] * 0xb + 10];
                  if (bVar29 == 1) {
                    iVar61 = iVar35 + (uint)*puVar37 * 8;
                    uVar80 = (uint)*(byte *)(iVar61 + 4);
                    bVar29 = *(byte *)(iVar61 + 1);
                    uVar54 = (uint)bVar29 << 3 | (uint)(bVar29 >> 2);
                    uVar36 = (&DAT_0010e28c)[uVar80 * 4] + uVar54;
                    uVar55 = uVar36;
                    if (0xff < uVar36) {
                      if (0x7fffffff < uVar36) {
                        uVar55 = 0;
                      }
                      if (-1 < (int)uVar36) {
                        uVar55 = 0xff;
                      }
                    }
                    uVar90 = (&DAT_0010e290)[uVar80 * 4] + uVar54;
                    uVar36 = uVar90;
                    if (0xff < uVar90) {
                      if (0x7fffffff < uVar90) {
                        uVar36 = 0;
                      }
                      if (-1 < (int)uVar90) {
                        uVar36 = 0xff;
                      }
                    }
                    local_110 = CONCAT44(uVar36,uVar55);
                    uVar36 = (&DAT_0010e294)[uVar80 * 4] + uVar54;
                    uVar55 = uVar36;
                    if (0xff < uVar36) {
                      if (0x7fffffff < uVar36) {
                        uVar55 = 0;
                      }
                      if (-1 < (int)uVar36) {
                        uVar55 = 0xff;
                      }
                    }
                    uVar54 = uVar54 + (&DAT_0010e298)[uVar80 * 4];
                    uVar80 = uVar54;
                    if (0xff < uVar54) {
                      if (0x7fffffff < uVar54) {
                        uVar80 = 0;
                      }
                      if (-1 < (int)uVar54) {
                        uVar80 = 0xff;
                      }
                    }
                    local_108 = CONCAT44(uVar80,uVar55);
                    uVar55 = *(uint *)((int)&local_110 +
                                      (uint)local_1e0[(uint)puVar37[1] * 0xb + 8] * 4);
                    goto LAB_004d45b6;
                  }
                  uVar55 = 0xff;
                }
                uVar36 = (uint)pbVar77[4];
                uVar54 = (uint)pbVar162[8];
                bVar42 = pbVar162[10];
                uVar80 = (uint)pbVar162[9];
                if (bVar29 == 1 && bVar42 == 1) {
                  iVar35 = (&DAT_0010e28c)[uVar36 * 4 + uVar54];
                  uVar54 = ((uint)*pbVar77 << 3 | (uint)(*pbVar77 >> 2)) + iVar35;
                  uVar59 = uVar54;
                  if (0xff < uVar54) {
                    if (0x7fffffff < uVar54) {
                      uVar59 = 0;
                    }
                    if (-1 < (int)uVar54) {
                      uVar59 = 0xff;
                    }
                  }
                  uVar80 = ((uint)pbVar77[1] << 3 | (uint)(pbVar77[1] >> 2)) + iVar35;
                  uVar54 = uVar80;
                  if (0xff < uVar80) {
                    if (0x7fffffff < uVar80) {
                      uVar54 = 0;
                    }
                    if (-1 < (int)uVar80) {
                      uVar54 = 0xff;
                    }
                  }
                  uVar36 = ((uint)pbVar77[2] << 3 | (uint)(pbVar77[2] >> 2)) + iVar35;
                  uVar80 = uVar36;
                  if (0xff < uVar36) {
                    if (0x7fffffff < uVar36) {
                      uVar80 = 0;
                    }
                    if (-1 < (int)uVar36) {
                      uVar80 = 0xff;
                    }
                  }
                  uVar59 = uVar59 | uVar59 << 8;
                  puVar37[2] = 0xffff;
                  puVar37[3] = 0xffff;
                  puVar37[4] = 0;
                  puVar37[5] = 0;
                  uVar36 = 0x10;
                  iVar35 = 0x40;
                  puVar37[6] = 0;
                  puVar37[7] = 0;
                  puVar37[0] = 0xfdfc;
                  puVar37[1] = 0xffff;
                  do {
                    *(byte *)((int)puVar37 + (iVar35 >> 3)) =
                         (byte)uVar59 | *(byte *)((int)puVar37 + (iVar35 >> 3));
                    uVar90 = 8;
                    if ((int)uVar36 < 9) {
                      uVar90 = uVar36;
                    }
                    uVar36 = uVar36 - uVar90;
                    iVar35 = iVar35 + uVar90;
                    uVar59 = uVar59 >> (uVar90 & 0xff);
                  } while (uVar36 != 0);
                  uVar54 = uVar54 | uVar54 << 8;
                  uVar59 = 0x10;
                  do {
                    *(byte *)((int)puVar37 + (iVar35 >> 3)) =
                         *(byte *)((int)puVar37 + (iVar35 >> 3)) | (byte)uVar54;
                    uVar36 = 8;
                    if ((int)uVar59 < 9) {
                      uVar36 = uVar59;
                    }
                    uVar59 = uVar59 - uVar36;
                    iVar35 = iVar35 + uVar36;
                    uVar54 = uVar54 >> (uVar36 & 0xff);
                  } while (uVar59 != 0);
                  uVar80 = uVar80 | uVar80 << 8;
                  uVar59 = 0x10;
                  do {
                    *(byte *)((int)puVar37 + (iVar35 >> 3)) =
                         *(byte *)((int)puVar37 + (iVar35 >> 3)) | (byte)uVar80;
                    uVar54 = 8;
                    if ((int)uVar59 < 9) {
                      uVar54 = uVar59;
                    }
                    uVar59 = uVar59 - uVar54;
                    iVar35 = iVar35 + uVar54;
                    uVar80 = uVar80 >> (uVar54 & 0xff);
                  } while (uVar59 != 0);
                  uVar59 = 0x10;
                  pbVar159 = (byte *)(uVar55 | uVar55 << 8);
                  do {
                    local_1e0 = pbVar159;
                    *(byte *)((int)puVar37 + (iVar35 >> 3)) =
                         *(byte *)((int)puVar37 + (iVar35 >> 3)) | (byte)local_1e0;
                    uVar55 = 8;
                    if ((int)uVar59 < 9) {
                      uVar55 = uVar59;
                    }
                    uVar59 = uVar59 - uVar55;
                    iVar35 = iVar35 + uVar55;
                    pbVar159 = (byte *)((uint)local_1e0 >> (uVar55 & 0xff));
                  } while (uVar59 != 0);
                }
                else {
                  bVar124 = bVar29;
                  if (bVar29 < 3) {
                    bVar124 = bVar42;
                  }
                  if (bVar124 < 3) {
                    FUN_004db460(&local_100,pbVar77);
                    bVar121 = *(byte *)(&local_100 + uVar80);
                    bVar73 = *(byte *)(&local_100 + uVar54);
                    bVar29 = *(byte *)((int)&local_100 + uVar80 * 4 + 1);
                    bVar42 = *(byte *)((int)&local_100 + uVar80 * 4 + 2);
                    local_ac = CONCAT31(local_ac._1_3_,bVar73);
                    bVar124 = *(byte *)((int)&local_100 + uVar54 * 4 + 1);
                    uVar55 = (uint)bVar29 + (uint)bVar121 + (uint)bVar42;
                    bVar43 = *(byte *)((int)&local_100 + uVar54 * 4 + 2);
                    uVar59 = (uint)bVar124 + (uint)bVar73 + (uint)bVar43;
                    local_ac._0_2_ = CONCAT11(bVar121,bVar73);
                    local_ac = CONCAT13(bVar29,CONCAT12(bVar124,(undefined2)local_ac));
                    local_a8._0_2_ = CONCAT11(bVar42,bVar43);
                    if (uVar55 < uVar59) {
                      local_a8 = CONCAT31(CONCAT21(local_a8._2_2_,bVar43),bVar42);
                      local_ac = CONCAT31(CONCAT21(CONCAT11(bVar124,bVar29),bVar73),bVar121);
                    }
                    if (param_17 == 0) {
                      local_84 = (uint)local_84._2_2_ << 0x10;
                      local_88 = 0;
                      local_8c = 0;
                      local_8d = false;
                      local_8f = false;
                      local_94 = 0;
                      local_98 = 0;
                      local_9c = 0;
                      local_a0 = 0;
                      local_a4 = local_a4 & 0xffffff;
                      local_a8 = CONCAT22(0xffff,(undefined2)local_a8);
                    }
                    else {
                      uVar155 = (uint)puVar37[1];
                      iVar35 = iVar35 + (uint)*puVar37 * 8;
                      uVar148 = (uint)*(byte *)(iVar35 + 4);
                      bVar29 = *(byte *)(iVar35 + 1);
                      uVar62 = (uint)bVar29 << 3 | (uint)(bVar29 >> 2);
                      uVar90 = (uint)local_1e0[uVar155 * 0xb + 9];
                      uVar36 = uVar62 + (&DAT_0010e28c)[uVar148 * 4];
                      uVar54 = uVar36;
                      if (0xff < uVar36) {
                        if (0x7fffffff < uVar36) {
                          uVar54 = 0;
                        }
                        if (-1 < (int)uVar36) {
                          uVar54 = 0xff;
                        }
                      }
                      uVar149 = (&DAT_0010e290)[uVar148 * 4] + uVar62;
                      uVar36 = uVar149;
                      if (0xff < uVar149) {
                        if (0x7fffffff < uVar149) {
                          uVar36 = 0;
                        }
                        if (-1 < (int)uVar149) {
                          uVar36 = 0xff;
                        }
                      }
                      local_120 = CONCAT44(uVar36,uVar54);
                      uVar36 = (&DAT_0010e294)[uVar148 * 4] + uVar62;
                      uVar54 = uVar36;
                      if (0xff < uVar36) {
                        if (0x7fffffff < uVar36) {
                          uVar54 = 0;
                        }
                        if (-1 < (int)uVar36) {
                          uVar54 = 0xff;
                        }
                      }
                      uVar62 = uVar62 + (&DAT_0010e298)[uVar148 * 4];
                      uVar36 = uVar62;
                      if (0xff < uVar62) {
                        if (0x7fffffff < uVar62) {
                          uVar36 = 0;
                        }
                        if (-1 < (int)uVar62) {
                          uVar36 = 0xff;
                        }
                      }
                      local_118 = CONCAT44(uVar36,uVar54);
                      local_a8._0_3_ =
                           CONCAT12((char)*(undefined4 *)
                                           ((int)&local_120 + (uint)local_1e0[uVar155 * 0xb + 8] * 4
                                           ),(undefined2)local_a8);
                      local_a8 = CONCAT13((char)*(undefined4 *)((int)&local_120 + uVar90 * 4),
                                          (undefined3)local_a8);
                      uVar54 = (uint)local_1e0[uVar155 * 0xb];
                      local_a4 = CONCAT13((uVar54 & 3) == uVar90,(undefined3)local_a4);
                      local_9c._0_2_ =
                           CONCAT11(uVar90 == local_1e0[uVar155 * 0xb] >> 6,(byte)local_9c);
                      local_a0._0_2_ = CONCAT11((uVar54 & 0xf) >> 2 == uVar90,(byte)local_a0);
                      local_a0 = CONCAT13((uVar54 & 0x3f) >> 4 == uVar90,(undefined3)local_a0);
                      uVar54 = (uint)local_1e0[uVar155 * 0xb + 1];
                      local_9c = CONCAT13((uVar54 & 3) == uVar90,(undefined3)local_9c);
                      local_94._0_2_ =
                           CONCAT11(uVar90 == local_1e0[uVar155 * 0xb + 1] >> 6,(byte)local_94);
                      local_98._0_2_ = CONCAT11((uVar54 & 0xf) >> 2 == uVar90,(byte)local_98);
                      local_98 = CONCAT13((uVar54 & 0x3f) >> 4 == uVar90,(undefined3)local_98);
                      uVar54 = (uint)local_1e0[uVar155 * 0xb + 2];
                      local_94 = CONCAT13((uVar54 & 3) == uVar90,(undefined3)local_94);
                      local_8c._0_2_ =
                           CONCAT11(uVar90 == local_1e0[uVar155 * 0xb + 2] >> 6,(byte)local_8c);
                      local_8f = (uVar54 & 0xf) >> 2 == uVar90;
                      local_8d = (uVar54 & 0x3f) >> 4 == uVar90;
                      uVar54 = (uint)local_1e0[uVar155 * 0xb + 3];
                      local_8c = CONCAT13((uVar54 & 3) == uVar90,(undefined3)local_8c);
                      local_84 = (uint)CONCAT21(local_84._2_2_,
                                                uVar90 == local_1e0[uVar155 * 0xb + 3] >> 6) << 8;
                      local_88._0_3_ = (uint3)((uVar54 & 0xf) >> 2 == uVar90) << 8;
                      local_88 = CONCAT13((uVar54 & 0x3f) >> 4 == uVar90,(int3)local_88);
                    }
                    uVar24 = local_8c;
                    uVar21 = local_94;
                    uVar56 = local_9c;
                    bVar169 = uVar55 < uVar59;
                    uVar59 = (uint)*pbVar162;
                    local_9c = CONCAT31(local_9c._1_3_,(uVar80 == *pbVar162 >> 6) != bVar169);
                    uVar17 = local_9c;
                    local_a4._0_3_ =
                         CONCAT12(((uVar59 & 3) == uVar80) != bVar169,(undefined2)local_a4);
                    local_a0._0_3_ =
                         CONCAT12(((uVar59 & 0x3f) >> 4 == uVar80) != bVar169,(ushort)local_a0);
                    local_a0 = CONCAT31(local_a0._1_3_,((uVar59 & 0xf) >> 2 == uVar80) != bVar169);
                    uVar59 = (uint)pbVar162[1];
                    local_94 = CONCAT31(local_94._1_3_,(uVar80 == pbVar162[1] >> 6) != bVar169);
                    uVar22 = local_94;
                    local_9c._3_1_ = SUB41(uVar56,3);
                    local_9c._0_2_ = (ushort)uVar17;
                    local_9c._0_3_ = CONCAT12(((uVar59 & 3) == uVar80) != bVar169,(ushort)local_9c);
                    local_98._0_3_ =
                         CONCAT12(((uVar59 & 0x3f) >> 4 == uVar80) != bVar169,(ushort)local_98);
                    local_98 = CONCAT31(local_98._1_3_,((uVar59 & 0xf) >> 2 == uVar80) != bVar169);
                    uVar59 = (uint)pbVar162[2];
                    local_8c = CONCAT31(local_8c._1_3_,(uVar80 == pbVar162[2] >> 6) != bVar169);
                    uVar56 = local_8c;
                    local_94._3_1_ = SUB41(uVar21,3);
                    local_94._0_2_ = (ushort)uVar22;
                    local_94._0_3_ = CONCAT12(((uVar59 & 3) == uVar80) != bVar169,(ushort)local_94);
                    local_8e = ((uVar59 & 0x3f) >> 4 == uVar80) != bVar169;
                    local_90 = ((uVar59 & 0xf) >> 2 == uVar80) != bVar169;
                    bVar29 = pbVar162[3];
                    uVar59 = (uint)bVar29;
                    *(undefined1 *)((int)puVar37 + 0xb) = 0xc0;
                    *(undefined1 *)(puVar37 + 1) = 1;
                    *puVar37 = 0x8441;
                    *(undefined4 *)((int)puVar37 + 7) = 0;
                    *(undefined4 *)((int)puVar37 + 3) = 0;
                    puVar37[6] = 0;
                    puVar37[7] = 0;
                    local_84 = CONCAT31(local_84._1_3_,(uVar80 == bVar29 >> 6) != bVar169);
                    local_8c._3_1_ = SUB41(uVar24,3);
                    local_8c._0_2_ = (ushort)uVar56;
                    local_8c._0_3_ = CONCAT12(((uVar59 & 3) == uVar80) != bVar169,(ushort)local_8c);
                    local_88._0_3_ =
                         CONCAT12(((uVar59 & 0x3f) >> 4 == uVar80) != bVar169,(ushort)local_88);
                    uVar54 = local_ac & 0xff;
                    local_88 = CONCAT31(local_88._1_3_,bVar169 != ((uVar59 & 0xf) >> 2 == uVar80));
                    uVar55 = 8;
                    uVar59 = 0x11;
                    do {
                      *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) =
                           *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) |
                           (byte)(uVar54 << (uVar59 & 7));
                      uVar80 = 8 - (uVar59 & 7);
                      if ((int)uVar55 <= (int)uVar80) {
                        uVar80 = uVar55;
                      }
                      uVar55 = uVar55 - uVar80;
                      uVar59 = uVar59 + uVar80;
                      uVar54 = uVar54 >> (uVar80 & 0xff);
                    } while (uVar55 != 0);
                    uVar55 = local_ac >> 8 & 0xff;
                    uVar54 = 8;
                    do {
                      *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) =
                           *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) |
                           (byte)(uVar55 << (uVar59 & 7));
                      uVar80 = 8 - (uVar59 & 7);
                      if ((int)uVar54 <= (int)uVar80) {
                        uVar80 = uVar54;
                      }
                      uVar54 = uVar54 - uVar80;
                      uVar59 = uVar59 + uVar80;
                      uVar55 = uVar55 >> (uVar80 & 0xff);
                    } while (uVar54 != 0);
                    uVar55 = local_ac >> 0x10 & 0xff;
                    uVar54 = 8;
                    do {
                      *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) =
                           *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) |
                           (byte)(uVar55 << (uVar59 & 7));
                      uVar80 = 8 - (uVar59 & 7);
                      if ((int)uVar54 <= (int)uVar80) {
                        uVar80 = uVar54;
                      }
                      uVar54 = uVar54 - uVar80;
                      uVar59 = uVar59 + uVar80;
                      uVar55 = uVar55 >> (uVar80 & 0xff);
                    } while (uVar54 != 0);
                    uVar55 = local_ac >> 0x18;
                    uVar54 = 8;
                    do {
                      *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) =
                           *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) |
                           (byte)(uVar55 << (uVar59 & 7));
                      uVar80 = 8 - (uVar59 & 7);
                      if ((int)uVar54 <= (int)uVar80) {
                        uVar80 = uVar54;
                      }
                      uVar54 = uVar54 - uVar80;
                      uVar59 = uVar59 + uVar80;
                      uVar55 = uVar55 >> (uVar80 & 0xff);
                    } while (uVar54 != 0);
                    uVar55 = local_a8 & 0xff;
                    uVar54 = 8;
                    do {
                      *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) =
                           *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) |
                           (byte)(uVar55 << (uVar59 & 7));
                      uVar80 = 8 - (uVar59 & 7);
                      if ((int)uVar54 <= (int)uVar80) {
                        uVar80 = uVar54;
                      }
                      uVar54 = uVar54 - uVar80;
                      uVar59 = uVar59 + uVar80;
                      uVar55 = uVar55 >> (uVar80 & 0xff);
                    } while (uVar54 != 0);
                    uVar55 = local_a8 >> 8 & 0xff;
                    uVar54 = 8;
                    do {
                      *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) =
                           *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) |
                           (byte)(uVar55 << (uVar59 & 7));
                      uVar80 = 8 - (uVar59 & 7);
                      if ((int)uVar54 <= (int)uVar80) {
                        uVar80 = uVar54;
                      }
                      uVar54 = uVar54 - uVar80;
                      uVar59 = uVar59 + uVar80;
                      uVar55 = uVar55 >> (uVar80 & 0xff);
                    } while (uVar54 != 0);
                    uVar55 = local_a8 >> 0x10 & 0xff;
                    uVar54 = 8;
                    do {
                      *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) =
                           *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) |
                           (byte)(uVar55 << (uVar59 & 7));
                      uVar80 = 8 - (uVar59 & 7);
                      if ((int)uVar54 <= (int)uVar80) {
                        uVar80 = uVar54;
                      }
                      uVar54 = uVar54 - uVar80;
                      uVar59 = uVar59 + uVar80;
                      uVar55 = uVar55 >> (uVar80 & 0xff);
                    } while (uVar54 != 0);
                    uVar55 = local_a8 >> 0x18;
                    uVar54 = 8;
                    do {
                      local_1e0 = (byte *)(uVar55 << (uVar59 & 7));
                      *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) =
                           *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) | (byte)local_1e0;
                      uVar80 = 8 - (uVar59 & 7);
                      if ((int)uVar54 <= (int)uVar80) {
                        uVar80 = uVar54;
                      }
                      uVar54 = uVar54 - uVar80;
                      uVar59 = uVar59 + uVar80;
                      uVar55 = uVar55 >> (uVar80 & 0xff);
                    } while (uVar54 != 0);
                    uVar59 = 0x7f;
                    pbVar159 = (byte *)((int)&local_a4 + 2);
                    do {
                      uVar55 = uVar59 >> 3;
                      uVar54 = uVar59 & 7;
                      uVar59 = uVar59 - 1;
                      *(byte *)((int)puVar37 + uVar55) =
                           *pbVar159 << uVar54 | *(byte *)((int)puVar37 + uVar55);
                      pbVar159 = pbVar159 + 1;
                    } while (uVar59 != 0x5f);
                  }
                  else {
                    uVar90 = (uint)*pbVar77;
                    local_148 = &DAT_0010c730;
                    uVar120 = (byte)local_9c;
                    uVar16 = (undefined3)local_9c;
                    uVar15 = (undefined3)local_a0;
                    uVar20 = (undefined3)local_94;
                    uVar18 = (undefined3)local_98;
                    uVar23 = (undefined3)local_8c;
                    uVar25 = (int3)local_88;
                    uVar47 = (byte)local_8c;
                    uVar19 = (byte)local_94;
                    bVar124 = (byte)local_a0;
                    uVar119 = (byte)local_98;
                    uVar31 = (byte)local_88;
                    if ((uVar90 == pbVar77[1]) && (uVar90 == pbVar77[2])) {
                      if (param_17 == 0) {
                        local_84._0_2_ = (ushort)(byte)local_84;
                        local_88 = local_88 & 0xffffff;
                        local_88._0_2_ = (ushort)(byte)local_88;
                        local_8c = local_8c & 0xffffff;
                        local_8c._0_2_ = (ushort)(byte)local_8c;
                        local_8d = false;
                        local_8f = false;
                        local_94 = local_94 & 0xffffff;
                        local_94._0_2_ = (ushort)(byte)local_94;
                        local_98 = local_98 & 0xffffff;
                        local_98._0_2_ = (ushort)(byte)local_98;
                        local_9c = local_9c & 0xffffff;
                        local_9c._0_2_ = (ushort)(byte)local_9c;
                        local_a0 = local_a0 & 0xffffff;
                        local_a0._0_2_ = (ushort)(byte)local_a0;
                        local_a4 = uVar59 & 0xff0000;
                        local_ac = CONCAT22(0xffff,(undefined2)local_ac);
                      }
                      else {
                        uVar155 = (uint)puVar37[1];
                        iVar35 = iVar35 + (uint)*puVar37 * 8;
                        uVar55 = (uint)*(byte *)(iVar35 + 4);
                        uVar59 = (uint)local_1e0[uVar155 * 0xb + 9];
                        if (bVar29 < 3) {
                          uVar149 = (uint)*(byte *)(iVar35 + 1) << 3 |
                                    (uint)(*(byte *)(iVar35 + 1) >> 2);
                          uVar148 = uVar149 + (&DAT_0010e28c)[uVar55 * 4];
                          uVar62 = uVar148;
                          if (0xff < uVar148) {
                            if (0x7fffffff < uVar148) {
                              uVar62 = 0;
                            }
                            if (-1 < (int)uVar148) {
                              uVar62 = 0xff;
                            }
                          }
                          uVar99 = (&DAT_0010e290)[uVar55 * 4] + uVar149;
                          uVar148 = uVar99;
                          if (0xff < uVar99) {
                            if (0x7fffffff < uVar99) {
                              uVar148 = 0;
                            }
                            if (-1 < (int)uVar99) {
                              uVar148 = 0xff;
                            }
                          }
                          local_c0 = CONCAT44(uVar148,uVar62);
                          uVar148 = (&DAT_0010e294)[uVar55 * 4] + uVar149;
                          uVar62 = uVar148;
                          if (0xff < uVar148) {
                            if (0x7fffffff < uVar148) {
                              uVar62 = 0;
                            }
                            if (-1 < (int)uVar148) {
                              uVar62 = 0xff;
                            }
                          }
                          uVar149 = (&DAT_0010e298)[uVar55 * 4] + uVar149;
                          uVar55 = uVar149;
                          if (0xff < uVar149) {
                            if (0x7fffffff < uVar149) {
                              uVar55 = 0;
                            }
                            if (-1 < (int)uVar149) {
                              uVar55 = 0xff;
                            }
                          }
                          local_b8 = CONCAT44(uVar55,uVar62);
                          local_ac._0_3_ =
                               CONCAT12((char)*(undefined4 *)
                                               ((int)&local_c0 +
                                               (uint)local_1e0[uVar155 * 0xb + 8] * 4),
                                        (undefined2)local_ac);
                          local_ac = CONCAT13((char)*(undefined4 *)((int)&local_c0 + uVar59 * 4),
                                              (undefined3)local_ac);
                          uVar55 = (uint)local_1e0[uVar155 * 0xb];
                          uVar119 = 0;
                          if ((uVar55 & 3) == uVar59) {
                            uVar119 = 3;
                          }
                          local_a4 = CONCAT13(uVar119,(undefined3)local_a4);
                          uVar119 = 0;
                          if (uVar59 == local_1e0[uVar155 * 0xb] >> 6) {
                            uVar119 = 3;
                          }
                          local_9c._0_2_ = CONCAT11(uVar119,uVar120);
                          uVar120 = 0;
                          if ((uVar55 & 0xf) >> 2 == uVar59) {
                            uVar120 = 3;
                          }
                          uVar119 = 0;
                          local_a0._0_2_ = CONCAT11(uVar120,(byte)local_a0);
                          if ((uVar55 & 0x3f) >> 4 == uVar59) {
                            uVar119 = 3;
                          }
                          local_a0 = CONCAT13(uVar119,(undefined3)local_a0);
                          uVar55 = (uint)local_1e0[uVar155 * 0xb + 1];
                          uVar120 = 0;
                          if ((uVar55 & 3) == uVar59) {
                            uVar120 = 3;
                          }
                          local_9c = CONCAT13(uVar120,(undefined3)local_9c);
                          uVar120 = 0;
                          if (uVar59 == local_1e0[uVar155 * 0xb + 1] >> 6) {
                            uVar120 = 3;
                          }
                          local_94._0_2_ = CONCAT11(uVar120,(byte)local_94);
                          uVar120 = 0;
                          if ((uVar55 & 0xf) >> 2 == uVar59) {
                            uVar120 = 3;
                          }
                          uVar119 = 0;
                          local_98._0_2_ = CONCAT11(uVar120,(byte)local_98);
                          if ((uVar55 & 0x3f) >> 4 == uVar59) {
                            uVar119 = 3;
                          }
                          local_98 = CONCAT13(uVar119,(undefined3)local_98);
                          uVar55 = (uint)local_1e0[uVar155 * 0xb + 2];
                          uVar120 = 0;
                          if ((uVar55 & 3) == uVar59) {
                            uVar120 = 3;
                          }
                          local_94 = CONCAT13(uVar120,(undefined3)local_94);
                          uVar120 = 0;
                          if (uVar59 == local_1e0[uVar155 * 0xb + 2] >> 6) {
                            uVar120 = 3;
                          }
                          local_8c._0_2_ = CONCAT11(uVar120,(byte)local_8c);
                          local_8f = false;
                          if ((uVar55 & 0xf) >> 2 == uVar59) {
                            local_8f = true;
                          }
                          local_8d = false;
                          if ((uVar55 & 0x3f) >> 4 == uVar59) {
                            local_8d = true;
                          }
                          uVar55 = (uint)local_1e0[uVar155 * 0xb + 3];
                          uVar120 = 0;
                          if ((uVar55 & 3) == uVar59) {
                            uVar120 = 3;
                          }
                          local_8c = CONCAT13(uVar120,(undefined3)local_8c);
                          uVar120 = 0;
                          if (uVar59 == local_1e0[uVar155 * 0xb + 3] >> 6) {
                            uVar120 = 3;
                          }
                          local_84._0_2_ = CONCAT11(uVar120,(byte)local_84);
                          uVar120 = 0;
                          if ((uVar55 & 0xf) >> 2 == uVar59) {
                            uVar120 = 3;
                          }
                          uVar119 = 0;
                          local_88._0_2_ = CONCAT11(uVar120,(byte)local_88);
                          if ((uVar55 & 0x3f) >> 4 == uVar59) {
                            uVar119 = 3;
                          }
                          local_88 = CONCAT13(uVar119,(int3)local_88);
                        }
                        else {
                          iVar61 = *(int *)((uint)local_1e0[uVar155 * 0xb + 8] * 0x10 + 0x6dbf18 +
                                           uVar59 * 4);
                          uVar59 = (uint)(byte)(&DAT_006db918)
                                               [iVar61 + uVar55 * 6 +
                                                         (uint)*(byte *)(iVar35 + 1) * 0x30];
                          local_ac = CONCAT22(*(undefined2 *)
                                               (&DAT_0011d3ca +
                                               uVar59 * 4 +
                                               (((uint)*(byte *)(iVar35 + 1) + uVar55 * 0x20) * 0x3c
                                               + iVar61 * 10) * 4),(undefined2)local_ac);
                          uVar55 = (uint)local_1e0[uVar155 * 0xb];
                          local_9c._0_2_ =
                               CONCAT11((&DAT_0017afe8)
                                        [(uint)(local_1e0[uVar155 * 0xb] >> 6) + uVar59 * 4],uVar120
                                       );
                          local_a4 = CONCAT13((&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4],
                                              (undefined3)local_a4);
                          local_a0 = CONCAT13((&DAT_0017afe8)[((uVar55 & 0x3f) >> 4) + uVar59 * 4],
                                              uVar15);
                          local_a0._0_2_ =
                               CONCAT11((&DAT_0017afe8)[((uVar55 & 0xf) >> 2) + uVar59 * 4],bVar124)
                          ;
                          uVar55 = (uint)local_1e0[uVar155 * 0xb + 1];
                          local_94._0_2_ =
                               CONCAT11((&DAT_0017afe8)
                                        [(uint)(local_1e0[uVar155 * 0xb + 1] >> 6) + uVar59 * 4],
                                        (byte)local_94);
                          local_9c = CONCAT13((&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4],
                                              (undefined3)local_9c);
                          local_98 = CONCAT13((&DAT_0017afe8)[((uVar55 & 0x3f) >> 4) + uVar59 * 4],
                                              uVar18);
                          local_98._0_2_ =
                               CONCAT11((&DAT_0017afe8)[((uVar55 & 0xf) >> 2) + uVar59 * 4],uVar119)
                          ;
                          uVar55 = (uint)local_1e0[uVar155 * 0xb + 2];
                          local_8c._0_2_ =
                               CONCAT11((&DAT_0017afe8)
                                        [(uint)(local_1e0[uVar155 * 0xb + 2] >> 6) + uVar59 * 4],
                                        (byte)local_8c);
                          local_94 = CONCAT13((&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4],
                                              (undefined3)local_94);
                          local_8d = (bool)(&DAT_0017afe8)[((uVar55 & 0x3f) >> 4) + uVar59 * 4];
                          local_8f = (bool)(&DAT_0017afe8)[((uVar55 & 0xf) >> 2) + uVar59 * 4];
                          uVar55 = (uint)local_1e0[uVar155 * 0xb + 3];
                          local_84._0_2_ =
                               CONCAT11((&DAT_0017afe8)
                                        [(uint)(local_1e0[uVar155 * 0xb + 3] >> 6) + uVar59 * 4],
                                        (byte)local_84);
                          local_8c = CONCAT13((&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4],
                                              (undefined3)local_8c);
                          local_88 = CONCAT13((&DAT_0017afe8)[((uVar55 & 0x3f) >> 4) + uVar59 * 4],
                                              uVar25);
                          local_88._0_2_ =
                               CONCAT11((&DAT_0017afe8)[((uVar55 & 0xf) >> 2) + uVar59 * 4],uVar31);
                        }
                      }
                      uVar15 = local_9c._1_3_;
                      uVar18 = local_94._1_3_;
                      uVar16 = local_98._1_3_;
                      uVar20 = local_8c._1_3_;
                      uVar119 = local_9c._3_1_;
                      uVar19 = local_98._3_1_;
                      uVar47 = local_94._3_1_;
                      uVar31 = local_8c._3_1_;
                      uVar120 = local_a0._3_1_;
                      uVar26 = local_88._3_1_;
                      if (bVar42 < 3) {
                        uVar55 = (uint)pbVar77[1] << 3 | (uint)(pbVar77[1] >> 2);
                        uVar90 = (&DAT_0010e28c)[uVar36 * 4] + uVar55;
                        uVar59 = uVar90;
                        if (0xff < uVar90) {
                          if (0x7fffffff < uVar90) {
                            uVar59 = 0;
                          }
                          if (-1 < (int)uVar90) {
                            uVar59 = 0xff;
                          }
                        }
                        uVar155 = (&DAT_0010e290)[uVar36 * 4] + uVar55;
                        uVar90 = uVar155;
                        if (0xff < uVar155) {
                          if (0x7fffffff < uVar155) {
                            uVar90 = 0;
                          }
                          if (-1 < (int)uVar155) {
                            uVar90 = 0xff;
                          }
                        }
                        local_c0 = CONCAT44(uVar90,uVar59);
                        uVar90 = (&DAT_0010e294)[uVar36 * 4] + uVar55;
                        uVar59 = uVar90;
                        if (0xff < uVar90) {
                          if (0x7fffffff < uVar90) {
                            uVar59 = 0;
                          }
                          if (-1 < (int)uVar90) {
                            uVar59 = 0xff;
                          }
                        }
                        uVar55 = uVar55 + (&DAT_0010e298)[uVar36 * 4];
                        uVar90 = uVar55;
                        if (0xff < uVar55) {
                          if (0x7fffffff < uVar55) {
                            uVar90 = 0;
                          }
                          if (-1 < (int)uVar55) {
                            uVar90 = 0xff;
                          }
                        }
                        uVar126 = 0;
                        uVar36 = 0;
                        local_b8 = CONCAT44(uVar90,uVar59);
                        bVar42 = (byte)*(undefined4 *)((int)&local_c0 + uVar54 * 4);
                        bVar29 = (byte)*(undefined4 *)((int)&local_c0 + uVar80 * 4);
                        local_ac._0_2_ = CONCAT11(bVar29,bVar42);
                        uVar30 = 0;
                        uVar59 = (uint)*pbVar162;
                        if (uVar80 == *pbVar162 >> 6) {
                          uVar30 = 3;
                        }
                        local_9c = CONCAT31(uVar15,uVar30);
                        if ((uVar59 & 0xf) >> 2 == uVar80) {
                          uVar126 = 3;
                        }
                        if ((uVar59 & 3) == uVar80) {
                          uVar36 = 3;
                        }
                        uVar30 = 0;
                        bVar124 = (byte)uVar36;
                        local_a0 = CONCAT31(local_a0._1_3_,uVar126);
                        if ((uVar59 & 0x3f) >> 4 == uVar80) {
                          uVar30 = 3;
                        }
                        local_a0._0_3_ = CONCAT12(uVar30,(ushort)local_a0);
                        local_a0 = CONCAT13(uVar120,(undefined3)local_a0);
                        uVar59 = (uint)pbVar162[1];
                        uVar120 = 0;
                        if ((uVar59 & 3) == uVar80) {
                          uVar120 = 3;
                        }
                        local_9c._0_3_ = CONCAT12(uVar120,(ushort)local_9c);
                        uVar120 = 0;
                        if (uVar80 == pbVar162[1] >> 6) {
                          uVar120 = 3;
                        }
                        local_94 = CONCAT31(uVar18,uVar120);
                        uVar120 = 0;
                        if ((uVar59 & 0xf) >> 2 == uVar80) {
                          uVar120 = 3;
                        }
                        uVar30 = 0;
                        local_98 = CONCAT31(uVar16,uVar120);
                        if ((uVar59 & 0x3f) >> 4 == uVar80) {
                          uVar30 = 3;
                        }
                        local_98._0_3_ = CONCAT12(uVar30,(ushort)local_98);
                        uVar59 = (uint)pbVar162[2];
                        uVar120 = 0;
                        if ((uVar59 & 3) == uVar80) {
                          uVar120 = 3;
                        }
                        local_94._0_3_ = CONCAT12(uVar120,(ushort)local_94);
                        uVar120 = 0;
                        if (uVar80 == pbVar162[2] >> 6) {
                          uVar120 = 3;
                        }
                        local_8c = CONCAT31(uVar20,uVar120);
                        local_90 = false;
                        if ((uVar59 & 0xf) >> 2 == uVar80) {
                          local_90 = true;
                        }
                        local_8e = false;
                        if ((uVar59 & 0x3f) >> 4 == uVar80) {
                          local_8e = true;
                        }
                        uVar59 = (uint)pbVar162[3];
                        uVar120 = 0;
                        if ((uVar59 & 3) == uVar80) {
                          uVar120 = 3;
                        }
                        local_8c._0_3_ = CONCAT12(uVar120,(ushort)local_8c);
                        uVar120 = 0;
                        if (uVar80 == pbVar162[3] >> 6) {
                          uVar120 = 3;
                        }
                        uVar30 = 0;
                        if ((uVar59 & 0xf) >> 2 == uVar80) {
                          uVar30 = 3;
                        }
                        uVar126 = 0;
                        local_88 = CONCAT31(local_88._1_3_,uVar30);
                        if ((uVar59 & 0x3f) >> 4 == uVar80) {
                          uVar126 = 3;
                        }
                        local_88._0_3_ = CONCAT12(uVar126,(ushort)local_88);
                        local_88 = CONCAT13(uVar26,(int3)local_88);
                      }
                      else {
                        iVar35 = *(int *)(uVar54 * 0x10 + 0x6dbf18 + uVar80 * 4);
                        uVar59 = (uint)(byte)(&DAT_006db918)[iVar35 + uVar36 * 6 + uVar90 * 0x30];
                        iVar35 = iVar35 * 10 + (uVar90 + uVar36 * 0x20) * 0x3c;
                        bVar42 = (&DAT_0011d3ca)[uVar59 * 4 + iVar35 * 4];
                        bVar29 = (&DAT_0011d3ca)[uVar59 * 4 + iVar35 * 4 + 1];
                        local_ac = CONCAT31(CONCAT21(local_ac._2_2_,bVar29),bVar42);
                        uVar55 = (uint)*pbVar162;
                        bVar124 = (&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4];
                        uVar36 = (uint)bVar124;
                        local_9c = CONCAT31(uVar15,(&DAT_0017afe8)
                                                   [(uint)(*pbVar162 >> 6) + uVar59 * 4]);
                        local_a0._0_3_ =
                             CONCAT12((&DAT_0017afe8)[((uVar55 & 0x3f) >> 4) + uVar59 * 4],
                                      (ushort)local_a0);
                        local_a0 = CONCAT31(local_a0._1_3_,
                                            (&DAT_0017afe8)[((uVar55 & 0xf) >> 2) + uVar59 * 4]);
                        uVar55 = (uint)pbVar162[1];
                        local_94 = CONCAT31(uVar18,(&DAT_0017afe8)
                                                   [(uint)(pbVar162[1] >> 6) + uVar59 * 4]);
                        local_98 = CONCAT31(uVar16,(&DAT_0017afe8)
                                                   [((uVar55 & 0xf) >> 2) + uVar59 * 4]);
                        local_98._0_3_ =
                             CONCAT12((&DAT_0017afe8)[((uVar55 & 0x3f) >> 4) + uVar59 * 4],
                                      (ushort)local_98);
                        local_9c._0_3_ =
                             CONCAT12((&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4],(ushort)local_9c);
                        uVar55 = (uint)pbVar162[2];
                        local_8c = CONCAT31(uVar20,(&DAT_0017afe8)
                                                   [(uint)(pbVar162[2] >> 6) + uVar59 * 4]);
                        local_90 = (bool)(&DAT_0017afe8)[((uVar55 & 0xf) >> 2) + uVar59 * 4];
                        local_8e = (bool)(&DAT_0017afe8)[((uVar55 & 0x3f) >> 4) + uVar59 * 4];
                        local_94._0_3_ =
                             CONCAT12((&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4],(ushort)local_94);
                        uVar55 = (uint)pbVar162[3];
                        uVar120 = (&DAT_0017afe8)[(uint)(pbVar162[3] >> 6) + uVar59 * 4];
                        local_8c._0_3_ =
                             CONCAT12((&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4],(ushort)local_8c);
                        local_88._0_3_ =
                             CONCAT12((&DAT_0017afe8)[((uVar55 & 0x3f) >> 4) + uVar59 * 4],
                                      (ushort)local_88);
                        local_88 = CONCAT31(local_88._1_3_,
                                            (&DAT_0017afe8)[((uVar55 & 0xf) >> 2) + uVar59 * 4]);
                      }
                      local_8c = CONCAT13(uVar31,(undefined3)local_8c);
                      local_94 = CONCAT13(uVar47,(undefined3)local_94);
                      local_98 = CONCAT13(uVar19,(undefined3)local_98);
                      local_9c = CONCAT13(uVar119,(undefined3)local_9c);
                      local_84 = CONCAT31(local_84._1_3_,uVar120);
                      local_a4 = (uint)CONCAT11(local_a4._3_1_,bVar124) << 0x10;
                      uVar55 = (uint)bVar42;
                      *puVar37 = 0x8442;
                      uVar54 = 8;
                      uVar59 = 0x11;
                      puVar37[1] = 0;
                      puVar37[2] = 0;
                      puVar37[4] = 0;
                      puVar37[5] = 0;
                      puVar37[6] = 0;
                      puVar37[7] = 0;
                      puVar37[3] = 0xc000;
                      do {
                        *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) =
                             (byte)(uVar55 << (uVar59 & 7)) |
                             *(byte *)((int)puVar37 + ((int)uVar59 >> 3));
                        uVar80 = 8 - (uVar59 & 7);
                        if ((int)uVar54 <= (int)uVar80) {
                          uVar80 = uVar54;
                        }
                        uVar54 = uVar54 - uVar80;
                        uVar59 = uVar59 + uVar80;
                        uVar55 = uVar55 >> (uVar80 & 0xff);
                      } while (uVar54 != 0);
                      uVar55 = (uint)bVar29;
                      uVar54 = 8;
                      do {
                        *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) =
                             *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) |
                             (byte)(uVar55 << (uVar59 & 7));
                        uVar80 = 8 - (uVar59 & 7);
                        if ((int)uVar54 <= (int)uVar80) {
                          uVar80 = uVar54;
                        }
                        uVar54 = uVar54 - uVar80;
                        uVar59 = uVar59 + uVar80;
                        uVar55 = uVar55 >> (uVar80 & 0xff);
                      } while (uVar54 != 0);
                      uVar55 = local_ac >> 0x10 & 0xff;
                      uVar54 = 8;
                      do {
                        *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) =
                             *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) |
                             (byte)(uVar55 << (uVar59 & 7));
                        uVar80 = 8 - (uVar59 & 7);
                        if ((int)uVar54 <= (int)uVar80) {
                          uVar80 = uVar54;
                        }
                        uVar54 = uVar54 - uVar80;
                        uVar59 = uVar59 + uVar80;
                        uVar55 = uVar55 >> (uVar80 & 0xff);
                      } while (uVar54 != 0);
                      uVar55 = local_ac >> 0x18;
                      uVar54 = 8;
                      do {
                        *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) =
                             *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) |
                             (byte)(uVar55 << (uVar59 & 7));
                        uVar80 = 8 - (uVar59 & 7);
                        if ((int)uVar54 <= (int)uVar80) {
                          uVar80 = uVar54;
                        }
                        uVar54 = uVar54 - uVar80;
                        uVar59 = uVar59 + uVar80;
                        uVar55 = uVar55 >> (uVar80 & 0xff);
                      } while (uVar54 != 0);
                      *(byte *)((int)puVar37 + 0xf) =
                           *(byte *)((int)puVar37 + 0xf) | (&DAT_0010c730)[uVar36] << 6;
                      uVar59 = 0x7c;
                      pbVar159 = (byte *)((int)&local_a4 + 3);
                      do {
                        uVar55 = uVar59 >> 3;
                        uVar54 = uVar59 & 6;
                        uVar59 = uVar59 - 2;
                        *(byte *)((int)puVar37 + uVar55) =
                             (&DAT_0010c730)[*pbVar159] << uVar54 | *(byte *)((int)puVar37 + uVar55)
                        ;
                        pbVar159 = pbVar159 + 1;
                        local_1e0 = &DAT_0010c730;
                      } while (uVar59 != 0x3e);
                    }
                    else if (bVar29 == 1 && uVar55 == 0xff) {
                      iVar61 = *(int *)(uVar54 * 0x10 + 0x6dbf18 + uVar80 * 4);
                      iVar70 = ((uint)pbVar77[2] + uVar36 * 0x20) * 0x3c + iVar61 * 10;
                      iVar61 = iVar61 * 10;
                      iVar35 = iVar61 + (uVar90 + uVar36 * 0x20) * 0x3c;
                      iVar61 = iVar61 + ((uint)pbVar77[1] + uVar36 * 0x20) * 0x3c;
                      uVar55 = (uint)(ushort)(&DAT_0011d3cc)[iVar70 * 2] +
                               (uint)(ushort)(&DAT_0011d3cc)[iVar35 * 2] +
                               (uint)(ushort)(&DAT_0011d3cc)[iVar61 * 2];
                      uVar54 = (uint)(ushort)(&DAT_0011d3d0)[iVar35 * 2] +
                               (uint)(ushort)(&DAT_0011d3d0)[iVar61 * 2] +
                               (uint)(ushort)(&DAT_0011d3d0)[iVar70 * 2];
                      uVar59 = (uint)(uVar54 < uVar55);
                      if (uVar54 < uVar55) {
                        uVar55 = uVar54;
                      }
                      uVar54 = (uint)(ushort)(&DAT_0011d3d4)[iVar35 * 2] +
                               (uint)(ushort)(&DAT_0011d3d4)[iVar61 * 2] +
                               (uint)(ushort)(&DAT_0011d3d4)[iVar70 * 2];
                      if (uVar54 < uVar55) {
                        uVar59 = 2;
                        uVar55 = uVar54;
                      }
                      uVar54 = (uint)(ushort)(&DAT_0011d3d8)[iVar70 * 2] +
                               (uint)(ushort)(&DAT_0011d3d8)[iVar61 * 2] +
                               (uint)(ushort)(&DAT_0011d3d8)[iVar35 * 2];
                      if (uVar54 < uVar55) {
                        uVar59 = 3;
                        uVar55 = uVar54;
                      }
                      uVar54 = (uint)(ushort)(&DAT_0011d3dc)[iVar70 * 2] +
                               (uint)(ushort)(&DAT_0011d3dc)[iVar61 * 2] +
                               (uint)(ushort)(&DAT_0011d3dc)[iVar35 * 2];
                      if (uVar54 < uVar55) {
                        uVar59 = 4;
                        uVar55 = uVar54;
                      }
                      uVar54 = (uint)(ushort)(&DAT_0011d3e0)[iVar70 * 2] +
                               (uint)(ushort)(&DAT_0011d3e0)[iVar61 * 2] +
                               (uint)(ushort)(&DAT_0011d3e0)[iVar35 * 2];
                      if (uVar54 < uVar55) {
                        uVar59 = 5;
                        uVar55 = uVar54;
                      }
                      uVar54 = (uint)(ushort)(&DAT_0011d3e4)[iVar70 * 2] +
                               (uint)(ushort)(&DAT_0011d3e4)[iVar61 * 2] +
                               (uint)(ushort)(&DAT_0011d3e4)[iVar35 * 2];
                      if (uVar54 < uVar55) {
                        uVar59 = 6;
                        uVar55 = uVar54;
                      }
                      uVar54 = (uint)(ushort)(&DAT_0011d3e8)[iVar70 * 2] +
                               (uint)(ushort)(&DAT_0011d3e8)[iVar61 * 2] +
                               (uint)(ushort)(&DAT_0011d3e8)[iVar35 * 2];
                      if (uVar54 < uVar55) {
                        uVar59 = 7;
                        uVar55 = uVar54;
                      }
                      uVar54 = (uint)(ushort)(&DAT_0011d3ec)[iVar70 * 2] +
                               (uint)(ushort)(&DAT_0011d3ec)[iVar61 * 2] +
                               (uint)(ushort)(&DAT_0011d3ec)[iVar35 * 2];
                      if (uVar54 < uVar55) {
                        uVar59 = 8;
                        uVar55 = uVar54;
                      }
                      if ((uint)(ushort)(&DAT_0011d3f0)[iVar70 * 2] +
                          (uint)(ushort)(&DAT_0011d3f0)[iVar61 * 2] +
                          (uint)(ushort)(&DAT_0011d3f0)[iVar35 * 2] < uVar55) {
                        uVar59 = 9;
                      }
                      bVar43 = (&DAT_0011d3ca)[uVar59 * 4 + iVar35 * 4];
                      uVar55 = (uint)bVar43;
                      bVar121 = (&DAT_0011d3ca)[uVar59 * 4 + iVar61 * 4];
                      bVar73 = (&DAT_0011d3ca)[uVar59 * 4 + iVar70 * 4];
                      bVar29 = (&DAT_0011d3ca)[uVar59 * 4 + iVar35 * 4 + 1];
                      bVar42 = (&DAT_0011d3ca)[uVar59 * 4 + iVar61 * 4 + 1];
                      bVar124 = (&DAT_0011d3ca)[uVar59 * 4 + iVar70 * 4 + 1];
                      local_ac = (uint)bVar121 << 0x10;
                      local_ac = CONCAT31(local_ac._1_3_,bVar43);
                      local_a8._0_2_ = CONCAT11(bVar124,bVar73);
                      local_ac = CONCAT13(bVar42,(undefined3)local_ac);
                      local_ac._0_2_ = CONCAT11(bVar29,bVar43);
                      if ((uint)bVar42 + (uint)bVar29 + (uint)bVar124 <
                          bVar121 + uVar55 + (uint)bVar73) {
                        local_a8 = CONCAT31(CONCAT21(local_a8._2_2_,bVar73),bVar124);
                        local_ac = CONCAT31(CONCAT21(CONCAT11(bVar121,bVar42),bVar43),bVar29);
                        uVar55 = (uint)*pbVar162;
                        bVar42 = 3 - (&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4];
                        local_170 = 3 - (byte)(&DAT_0017afe8)[(uint)(*pbVar162 >> 6) + uVar59 * 4];
                        bVar43 = 3 - (&DAT_0017afe8)[((uVar55 & 0xf) >> 2) + uVar59 * 4];
                        bVar124 = 3 - (&DAT_0017afe8)[((uVar55 & 0x3f) >> 4) + uVar59 * 4];
                        uVar40 = CONCAT11(bVar43,bVar42);
                        uVar55 = (uint)pbVar162[1];
                        bVar121 = 3 - (&DAT_0017afe8)[((uVar55 & 0xf) >> 2) + uVar59 * 4];
                        bVar73 = 3 - (&DAT_0017afe8)[((uVar55 & 0x3f) >> 4) + uVar59 * 4];
                        bVar63 = 3 - (&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4];
                        local_a0 = CONCAT13(bVar121,CONCAT12(bVar63,(short)CONCAT31((int3)local_170,
                                                                                    bVar124)));
                        bVar44 = 3 - (&DAT_0017afe8)[(uint)(pbVar162[1] >> 6) + uVar59 * 4];
                        uVar55 = (uint)pbVar162[2];
                        bVar122 = 3 - (&DAT_0017afe8)[((uVar55 & 0xf) >> 2) + uVar59 * 4];
                        bVar74 = 3 - (&DAT_0017afe8)[((uVar55 & 0x3f) >> 4) + uVar59 * 4];
                        bVar64 = 3 - (&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4];
                        local_9c = CONCAT13(bVar122,CONCAT12(bVar64,CONCAT11(bVar44,bVar73)));
                        bVar45 = 3 - (&DAT_0017afe8)[(uint)(pbVar162[2] >> 6) + uVar59 * 4];
                        uVar54 = (uint)pbVar162[3];
                        bVar75 = 3 - (&DAT_0017afe8)[((uVar54 & 0xf) >> 2) + uVar59 * 4];
                        bVar123 = 3 - (&DAT_0017afe8)[((uVar54 & 0x3f) >> 4) + uVar59 * 4];
                        uVar55 = (uint)bVar29;
                        bVar29 = 3 - (&DAT_0017afe8)[(uVar54 & 3) + uVar59 * 4];
                        bVar28 = 3 - (&DAT_0017afe8)[(uint)(pbVar162[3] >> 6) + uVar59 * 4];
                        local_98 = CONCAT13(bVar75,CONCAT12(bVar29,CONCAT11(bVar45,bVar74)));
                        local_94 = CONCAT31(CONCAT21(local_94._2_2_,bVar28),bVar123);
                      }
                      else {
                        uVar54 = (uint)*pbVar162;
                        bVar42 = (&DAT_0017afe8)[(uVar54 & 3) + uVar59 * 4];
                        bVar29 = (&DAT_0017afe8)[(uint)(*pbVar162 >> 6) + uVar59 * 4];
                        local_170 = (uint)bVar29;
                        bVar124 = (&DAT_0017afe8)[((uVar54 & 0x3f) >> 4) + uVar59 * 4];
                        bVar43 = (&DAT_0017afe8)[((uVar54 & 0xf) >> 2) + uVar59 * 4];
                        uVar40 = CONCAT11(bVar43,bVar42);
                        uVar54 = (uint)pbVar162[1];
                        bVar121 = (&DAT_0017afe8)[((uVar54 & 0xf) >> 2) + uVar59 * 4];
                        bVar73 = (&DAT_0017afe8)[((uVar54 & 0x3f) >> 4) + uVar59 * 4];
                        bVar63 = (&DAT_0017afe8)[(uVar54 & 3) + uVar59 * 4];
                        bVar44 = (&DAT_0017afe8)[(uint)(pbVar162[1] >> 6) + uVar59 * 4];
                        local_a0._0_3_ = CONCAT12(bVar63,CONCAT11(bVar29,bVar124));
                        local_a0 = CONCAT13(bVar121,(undefined3)local_a0);
                        uVar54 = (uint)pbVar162[2];
                        bVar122 = (&DAT_0017afe8)[((uVar54 & 0xf) >> 2) + uVar59 * 4];
                        bVar74 = (&DAT_0017afe8)[((uVar54 & 0x3f) >> 4) + uVar59 * 4];
                        bVar64 = (&DAT_0017afe8)[(uVar54 & 3) + uVar59 * 4];
                        bVar45 = (&DAT_0017afe8)[(uint)(pbVar162[2] >> 6) + uVar59 * 4];
                        local_9c._0_3_ = CONCAT12(bVar64,CONCAT11(bVar44,bVar73));
                        local_9c = CONCAT13(bVar122,(undefined3)local_9c);
                        uVar54 = (uint)pbVar162[3];
                        bVar75 = (&DAT_0017afe8)[((uVar54 & 0xf) >> 2) + uVar59 * 4];
                        bVar123 = (&DAT_0017afe8)[((uVar54 & 0x3f) >> 4) + uVar59 * 4];
                        bVar29 = (&DAT_0017afe8)[(uVar54 & 3) + uVar59 * 4];
                        bVar28 = (&DAT_0017afe8)[(uint)(pbVar162[3] >> 6) + uVar59 * 4];
                        local_98._0_3_ = CONCAT12(bVar29,CONCAT11(bVar45,bVar74));
                        local_94 = CONCAT31(CONCAT21(local_94._2_2_,bVar28),bVar123);
                        local_98 = CONCAT13(bVar75,(undefined3)local_98);
                      }
                      local_a4 = (uint)uVar40 << 0x10;
                      *(undefined4 *)((int)puVar37 + 7) = 0;
                      uVar54 = 8;
                      *(undefined1 *)(puVar37 + 1) = 1;
                      *(undefined4 *)((int)puVar37 + 3) = 0;
                      puVar37[6] = 0;
                      puVar37[7] = 0;
                      puVar37[4] = 0;
                      puVar37[5] = 0;
                      uVar59 = 0x11;
                      *puVar37 = 0x42;
                      do {
                        *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) =
                             *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) |
                             (byte)(uVar55 << (uVar59 & 7));
                        uVar80 = 8 - (uVar59 & 7);
                        if ((int)uVar54 <= (int)uVar80) {
                          uVar80 = uVar54;
                        }
                        uVar54 = uVar54 - uVar80;
                        uVar59 = uVar59 + uVar80;
                        uVar55 = uVar55 >> (uVar80 & 0xff);
                      } while (uVar54 != 0);
                      uVar55 = local_ac >> 8 & 0xff;
                      uVar54 = 8;
                      do {
                        *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) =
                             *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) |
                             (byte)(uVar55 << (uVar59 & 7));
                        uVar80 = 8 - (uVar59 & 7);
                        if ((int)uVar54 <= (int)uVar80) {
                          uVar80 = uVar54;
                        }
                        uVar54 = uVar54 - uVar80;
                        uVar59 = uVar59 + uVar80;
                        uVar55 = uVar55 >> (uVar80 & 0xff);
                      } while (uVar54 != 0);
                      uVar55 = local_ac >> 0x10 & 0xff;
                      uVar54 = 8;
                      do {
                        *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) =
                             *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) |
                             (byte)(uVar55 << (uVar59 & 7));
                        uVar80 = 8 - (uVar59 & 7);
                        if ((int)uVar54 <= (int)uVar80) {
                          uVar80 = uVar54;
                        }
                        uVar54 = uVar54 - uVar80;
                        uVar59 = uVar59 + uVar80;
                        uVar55 = uVar55 >> (uVar80 & 0xff);
                      } while (uVar54 != 0);
                      uVar55 = local_ac >> 0x18;
                      uVar54 = 8;
                      do {
                        *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) =
                             *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) |
                             (byte)(uVar55 << (uVar59 & 7));
                        uVar80 = 8 - (uVar59 & 7);
                        if ((int)uVar54 <= (int)uVar80) {
                          uVar80 = uVar54;
                        }
                        uVar54 = uVar54 - uVar80;
                        uVar59 = uVar59 + uVar80;
                        uVar55 = uVar55 >> (uVar80 & 0xff);
                      } while (uVar54 != 0);
                      uVar55 = local_a8 & 0xff;
                      uVar54 = 8;
                      do {
                        *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) =
                             *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) |
                             (byte)(uVar55 << (uVar59 & 7));
                        uVar80 = 8 - (uVar59 & 7);
                        if ((int)uVar54 <= (int)uVar80) {
                          uVar80 = uVar54;
                        }
                        uVar54 = uVar54 - uVar80;
                        uVar59 = uVar59 + uVar80;
                        uVar55 = uVar55 >> (uVar80 & 0xff);
                      } while (uVar54 != 0);
                      uVar55 = local_a8 >> 8 & 0xff;
                      uVar54 = 8;
                      do {
                        *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) =
                             *(byte *)((int)puVar37 + ((int)uVar59 >> 3)) |
                             (byte)(uVar55 << (uVar59 & 7));
                        uVar80 = 8 - (uVar59 & 7);
                        if ((int)uVar54 <= (int)uVar80) {
                          uVar80 = uVar54;
                        }
                        uVar54 = uVar54 - uVar80;
                        uVar59 = uVar59 + uVar80;
                        uVar55 = uVar55 >> (uVar80 & 0xff);
                      } while (uVar54 != 0);
                      bVar28 = (&DAT_0010c730)[bVar28];
                      cVar41 = (&DAT_0010c730)[bVar63];
                      cVar125 = (&DAT_0010c730)[bVar64];
                      *(byte *)((int)puVar37 + 0xf) =
                           (&DAT_0010c730)[local_170 & 0xff] |
                           *(byte *)((int)puVar37 + 0xf) | (&DAT_0010c730)[bVar42] << 6 |
                           (&DAT_0010c730)[bVar43] << 4 | (&DAT_0010c730)[bVar124] << 2;
                      bVar42 = (&DAT_0010c730)[bVar45];
                      cVar46 = (&DAT_0010c730)[bVar123];
                      *(byte *)(puVar37 + 7) =
                           (byte)puVar37[7] | cVar41 << 6 | (&DAT_0010c730)[bVar121] << 4 |
                           (&DAT_0010c730)[bVar73] << 2 | (&DAT_0010c730)[bVar44];
                      cVar41 = (&DAT_0010c730)[bVar75];
                      *(byte *)((int)puVar37 + 0xd) =
                           *(byte *)((int)puVar37 + 0xd) | cVar125 << 6 |
                           (&DAT_0010c730)[bVar122] << 4 | (&DAT_0010c730)[bVar74] << 2 | bVar42;
                      *(byte *)(puVar37 + 6) =
                           bVar28 | (byte)puVar37[6] | (&DAT_0010c730)[bVar29] << 6 | cVar41 << 4 |
                                    cVar46 << 2;
                      local_1e0 = (byte *)(uint)bVar42;
                    }
                    else {
                      if (param_17 == 0) {
                        local_84._0_2_ = (ushort)(byte)local_84;
                        local_88 = local_88 & 0xffffff;
                        local_88._0_2_ = (ushort)(byte)local_88;
                        local_8c = local_8c & 0xffffff;
                        local_8c._0_2_ = (ushort)(byte)local_8c;
                        local_8d = false;
                        local_8f = false;
                        local_94 = local_94 & 0xffffff;
                        local_94._0_2_ = (ushort)(byte)local_94;
                        local_98 = local_98 & 0xffffff;
                        local_98._0_2_ = (ushort)(byte)local_98;
                        local_9c = local_9c & 0xffffff;
                        local_9c._0_2_ = (ushort)(byte)local_9c;
                        local_a0 = local_a0 & 0xffffff;
                        local_a0._0_2_ = (ushort)(byte)local_a0;
                        local_a4 = uVar59 & 0xff0000;
                        local_a8 = CONCAT22(0x101,(undefined2)local_a8);
                      }
                      else {
                        uVar90 = (uint)puVar37[1];
                        iVar35 = iVar35 + (uint)*puVar37 * 8;
                        uVar59 = (uint)*(byte *)(iVar35 + 4);
                        uVar155 = (uint)local_1e0[uVar90 * 0xb + 8];
                        uVar55 = (uint)local_1e0[uVar90 * 0xb + 9];
                        if (uVar155 == uVar55) {
                          uVar90 = (uint)*(byte *)(iVar35 + 1) << 3 |
                                   (uint)(*(byte *)(iVar35 + 1) >> 2);
                          uVar62 = (&DAT_0010e28c)[uVar59 * 4] + uVar90;
                          uVar55 = uVar62;
                          if (0xff < uVar62) {
                            if (0x7fffffff < uVar62) {
                              uVar55 = 0;
                            }
                            if (-1 < (int)uVar62) {
                              uVar55 = 0xff;
                            }
                          }
                          uVar148 = (&DAT_0010e290)[uVar59 * 4] + uVar90;
                          uVar62 = uVar148;
                          if (0xff < uVar148) {
                            if (0x7fffffff < uVar148) {
                              uVar62 = 0;
                            }
                            if (-1 < (int)uVar148) {
                              uVar62 = 0xff;
                            }
                          }
                          local_c0 = CONCAT44(uVar62,uVar55);
                          uVar62 = (&DAT_0010e294)[uVar59 * 4] + uVar90;
                          uVar55 = uVar62;
                          if (0xff < uVar62) {
                            if (0x7fffffff < uVar62) {
                              uVar55 = 0;
                            }
                            if (-1 < (int)uVar62) {
                              uVar55 = 0xff;
                            }
                          }
                          uVar90 = (&DAT_0010e298)[uVar59 * 4] + uVar90;
                          uVar59 = uVar90;
                          if (0xff < uVar90) {
                            if (0x7fffffff < uVar90) {
                              uVar59 = 0;
                            }
                            if (-1 < (int)uVar90) {
                              uVar59 = 0xff;
                            }
                          }
                          local_b8 = CONCAT44(uVar59,uVar55);
                          local_84._0_2_ = CONCAT11(1,(byte)local_84);
                          local_88 = CONCAT13(1,uVar25);
                          local_88._0_2_ = CONCAT11(1,uVar31);
                          local_8c = CONCAT13(1,uVar23);
                          local_8c._0_2_ = CONCAT11(1,uVar47);
                          local_8d = true;
                          local_8f = true;
                          local_94 = CONCAT13(1,uVar20);
                          local_94._0_2_ = CONCAT11(1,uVar19);
                          local_98 = CONCAT13(1,uVar18);
                          local_98._0_2_ = CONCAT11(1,uVar119);
                          local_9c = CONCAT13(1,uVar16);
                          local_9c._0_2_ = CONCAT11(1,uVar120);
                          local_a0 = CONCAT13(1,uVar15);
                          local_a0._0_2_ = CONCAT11(1,bVar124);
                          local_a4 = CONCAT13(1,(undefined3)local_a4);
                          local_a8 = CONCAT22(*(undefined2 *)
                                               (&DAT_006dc020 +
                                               *(int *)((int)&local_c0 + uVar155 * 4) * 2),
                                              (undefined2)local_a8);
                        }
                        else {
                          if ((6 < uVar59) && (uVar55 == 3)) {
                            pbVar159 = param_5;
                            if (uVar155 == 0) {
                              pbVar159 = (byte *)(uint)local_1e0[uVar90 * 0xb + 10];
                            }
                            if (uVar155 == 0 && pbVar159 == (byte *)0x2) {
                              FUN_004db460(&local_100);
                              local_a8._0_3_ =
                                   CONCAT12((&DAT_006dc220)[local_100 >> 8 & 0xff],
                                            (undefined2)local_a8);
                              local_a8 = CONCAT13((&DAT_006dc220)[local_f3],(undefined3)local_a8);
                              bVar29 = local_1e0[uVar90 * 0xb];
                              bVar42 = bVar29 & 3;
                              if (bVar42 != 3) {
                                bVar42 = 0;
                              }
                              local_a4 = CONCAT13(bVar42,(undefined3)local_a4);
                              uVar120 = 0;
                              if ((bVar29 & 0xc) == 0xc) {
                                uVar120 = 3;
                              }
                              local_a0._0_2_ = CONCAT11(uVar120,(byte)local_a0);
                              uVar120 = 0;
                              if ((bVar29 & 0x30) == 0x30) {
                                uVar120 = 3;
                              }
                              uVar119 = 0;
                              local_a0 = CONCAT13(uVar120,(undefined3)local_a0);
                              if ((bVar29 & 0xc0) == 0xc0) {
                                uVar119 = 3;
                              }
                              local_9c._0_2_ = CONCAT11(uVar119,(byte)local_9c);
                              bVar29 = local_1e0[uVar90 * 0xb + 1];
                              bVar42 = bVar29 & 3;
                              if (bVar42 != 3) {
                                bVar42 = 0;
                              }
                              local_9c = CONCAT13(bVar42,(undefined3)local_9c);
                              uVar120 = 0;
                              if ((bVar29 & 0xc) == 0xc) {
                                uVar120 = 3;
                              }
                              local_98._0_2_ = CONCAT11(uVar120,(byte)local_98);
                              uVar120 = 0;
                              if ((bVar29 & 0x30) == 0x30) {
                                uVar120 = 3;
                              }
                              uVar119 = 0;
                              local_98 = CONCAT13(uVar120,(undefined3)local_98);
                              if ((bVar29 & 0xc0) == 0xc0) {
                                uVar119 = 3;
                              }
                              local_94._0_2_ = CONCAT11(uVar119,(byte)local_94);
                              bVar29 = local_1e0[uVar90 * 0xb + 2];
                              bVar42 = bVar29 & 3;
                              if (bVar42 != 3) {
                                bVar42 = 0;
                              }
                              local_94 = CONCAT13(bVar42,(undefined3)local_94);
                              local_8f = false;
                              if ((bVar29 & 0xc) == 0xc) {
                                local_8f = true;
                              }
                              local_8d = false;
                              if ((bVar29 & 0x30) == 0x30) {
                                local_8d = true;
                              }
                              uVar120 = 0;
                              if ((bVar29 & 0xc0) == 0xc0) {
                                uVar120 = 3;
                              }
                              local_8c._0_2_ = CONCAT11(uVar120,(byte)local_8c);
                              bVar29 = local_1e0[uVar90 * 0xb + 3];
                              bVar42 = bVar29 & 3;
                              if (bVar42 != 3) {
                                bVar42 = 0;
                              }
                              local_8c = CONCAT13(bVar42,(undefined3)local_8c);
                              uVar120 = 0;
                              if ((bVar29 & 0xc) == 0xc) {
                                uVar120 = 3;
                              }
                              local_88._0_2_ = CONCAT11(uVar120,(byte)local_88);
                              uVar120 = 0;
                              if ((bVar29 & 0x30) == 0x30) {
                                uVar120 = 3;
                              }
                              uVar119 = 0;
                              local_88 = CONCAT13(uVar120,(int3)local_88);
                              if ((bVar29 & 0xc0) == 0xc0) {
                                uVar119 = 3;
                              }
                              local_84._0_2_ = CONCAT11(uVar119,(byte)local_84);
                              goto LAB_004d6f9a;
                            }
                          }
                          iVar61 = *(int *)(uVar155 * 0x10 + 0x6dbf18 + uVar55 * 4);
                          uVar55 = (uint)(byte)(&DAT_006db318)
                                               [iVar61 + uVar59 * 6 +
                                                         (uint)*(byte *)(iVar35 + 1) * 0x30];
                          local_a8 = CONCAT22(*(undefined2 *)
                                               (&UNK_0010e3ca +
                                               uVar55 * 4 +
                                               (((uint)*(byte *)(iVar35 + 1) + uVar59 * 0x20) * 0x3c
                                               + iVar61 * 10) * 4),(undefined2)local_a8);
                          uVar59 = (uint)local_1e0[uVar90 * 0xb];
                          local_9c._0_2_ =
                               CONCAT11((&DAT_0017afe8)
                                        [(uint)(local_1e0[uVar90 * 0xb] >> 6) + uVar55 * 4],uVar120)
                          ;
                          local_a4 = CONCAT13((&DAT_0017afe8)[(uVar59 & 3) + uVar55 * 4],
                                              (undefined3)local_a4);
                          local_a0 = CONCAT13((&DAT_0017afe8)[((uVar59 & 0x3f) >> 4) + uVar55 * 4],
                                              uVar15);
                          local_a0._0_2_ =
                               CONCAT11((&DAT_0017afe8)[((uVar59 & 0xf) >> 2) + uVar55 * 4],bVar124)
                          ;
                          uVar59 = (uint)local_1e0[uVar90 * 0xb + 1];
                          local_94._0_2_ =
                               CONCAT11((&DAT_0017afe8)
                                        [(uint)(local_1e0[uVar90 * 0xb + 1] >> 6) + uVar55 * 4],
                                        (byte)local_94);
                          local_9c = CONCAT13((&DAT_0017afe8)[(uVar59 & 3) + uVar55 * 4],
                                              (undefined3)local_9c);
                          local_98 = CONCAT13((&DAT_0017afe8)[((uVar59 & 0x3f) >> 4) + uVar55 * 4],
                                              uVar18);
                          local_98._0_2_ =
                               CONCAT11((&DAT_0017afe8)[((uVar59 & 0xf) >> 2) + uVar55 * 4],uVar119)
                          ;
                          uVar59 = (uint)local_1e0[uVar90 * 0xb + 2];
                          local_8c._0_2_ =
                               CONCAT11((&DAT_0017afe8)
                                        [(uint)(local_1e0[uVar90 * 0xb + 2] >> 6) + uVar55 * 4],
                                        (byte)local_8c);
                          local_94 = CONCAT13((&DAT_0017afe8)[(uVar59 & 3) + uVar55 * 4],
                                              (undefined3)local_94);
                          local_8d = (bool)(&DAT_0017afe8)[((uVar59 & 0x3f) >> 4) + uVar55 * 4];
                          local_8f = (bool)(&DAT_0017afe8)[((uVar59 & 0xf) >> 2) + uVar55 * 4];
                          uVar59 = (uint)local_1e0[uVar90 * 0xb + 3];
                          local_84._0_2_ =
                               CONCAT11((&DAT_0017afe8)
                                        [(uint)(local_1e0[uVar90 * 0xb + 3] >> 6) + uVar55 * 4],
                                        (byte)local_84);
                          local_8c = CONCAT13((&DAT_0017afe8)[(uVar59 & 3) + uVar55 * 4],
                                              (undefined3)local_8c);
                          local_88 = CONCAT13((&DAT_0017afe8)[((uVar59 & 0x3f) >> 4) + uVar55 * 4],
                                              uVar25);
                          local_88._0_2_ =
                               CONCAT11((&DAT_0017afe8)[((uVar59 & 0xf) >> 2) + uVar55 * 4],uVar31);
                        }
                      }
LAB_004d6f9a:
                      if (uVar54 == uVar80) {
                        FUN_004db460(&local_100,pbVar77,uVar36);
                        uVar80 = (uint)*(byte *)(&local_100 + uVar54);
                        uVar59 = (uint)*(byte *)((int)&local_100 + uVar54 * 4 + 1);
                        uVar55 = (uint)*(byte *)((int)&local_100 + uVar54 * 4 + 2);
                        bVar43 = (&DAT_006dc020)[uVar59 * 2];
                        bVar121 = (&DAT_006dc020)[uVar80 * 2];
                        bVar29 = (&DAT_006dc021)[uVar59 * 2];
                        bVar73 = (&DAT_006dc020)[uVar55 * 2];
                        bVar42 = (&DAT_006dc021)[uVar80 * 2];
                        local_ac._0_2_ = CONCAT11(bVar42,bVar121);
                        local_ac = CONCAT22(CONCAT11(bVar29,bVar43),(undefined2)local_ac);
                        bVar124 = (&DAT_006dc021)[uVar55 * 2];
                        local_a8._0_2_ = CONCAT11(bVar124,bVar73);
                        if (*(int *)((int)&DAT_006dbf60 + (uint)bVar124 * 4) +
                            *(int *)((int)&DAT_006dbf60 + (uint)bVar29 * 4) +
                            *(int *)((int)&DAT_006dbf60 + (uint)bVar42 * 4) <
                            *(int *)((int)&DAT_006dbf60 + (uint)bVar43 * 4) +
                            *(int *)((int)&DAT_006dbf60 + (uint)bVar121 * 4) +
                            *(int *)((int)&DAT_006dbf60 + (uint)bVar73 * 4)) {
                          local_90 = true;
                          local_a8 = CONCAT31(CONCAT21(local_a8._2_2_,bVar73),bVar124);
                          local_ac = CONCAT31(CONCAT21(CONCAT11(bVar43,bVar29),bVar121),bVar42);
                        }
                        else {
                          local_90 = true;
                        }
                        local_84 = CONCAT31(local_84._1_3_,local_90);
                        local_88._0_3_ = CONCAT12(local_90,(ushort)local_88);
                        local_88 = CONCAT31(local_88._1_3_,local_90);
                        local_8c._0_3_ = CONCAT12(local_90,(ushort)local_8c);
                        local_8c = CONCAT31(local_8c._1_3_,local_90);
                        local_94._0_3_ = CONCAT12(local_90,(ushort)local_94);
                        local_94 = CONCAT31(local_94._1_3_,local_90);
                        local_98._0_3_ = CONCAT12(local_90,(ushort)local_98);
                        local_98 = CONCAT31(local_98._1_3_,local_90);
                        local_9c._0_3_ = CONCAT12(local_90,(ushort)local_9c);
                        local_9c = CONCAT31(local_9c._1_3_,local_90);
                        local_a0._0_3_ = CONCAT12(local_90,(ushort)local_a0);
                        local_a0 = CONCAT31(local_a0._1_3_,local_90);
                        local_a4._0_3_ = CONCAT12(local_90,(undefined2)local_a4);
                        local_8e = local_90;
                      }
                      else {
                        if ((6 < uVar36) && (pbVar162[10] == 2)) {
                          bVar29 = pbVar162[8];
                          bVar169 = bVar29 == 0;
                          if (bVar169) {
                            bVar29 = pbVar162[9];
                          }
                          if (bVar169 && bVar29 == 3) {
                            FUN_004db460(&local_100);
                            bVar121 = (&DAT_006dc220)[local_100 & 0xff];
                            bVar29 = (&DAT_006dc220)[local_100 >> 8 & 0xff];
                            bVar42 = (&DAT_006dc220)[local_100 >> 0x10 & 0xff];
                            bVar73 = (&DAT_006dc220)[local_f4];
                            bVar124 = (&DAT_006dc220)[local_f3];
                            bVar43 = (&DAT_006dc220)[local_f2];
                            local_ac._0_2_ = CONCAT11(bVar73,bVar121);
                            local_ac._0_3_ = CONCAT12(bVar29,(undefined2)local_ac);
                            local_ac = CONCAT13(bVar124,(undefined3)local_ac);
                            local_a8._0_2_ = CONCAT11(bVar43,bVar42);
                            uVar15 = local_9c._1_3_;
                            uVar16 = local_94._1_3_;
                            uVar18 = local_8c._1_3_;
                            uVar120 = local_9c._3_1_;
                            uVar119 = local_94._3_1_;
                            uVar19 = local_8c._3_1_;
                            if (*(int *)((int)&DAT_006dbf60 + (uint)bVar124 * 4) +
                                *(int *)((int)&DAT_006dbf60 + (uint)bVar73 * 4) +
                                *(int *)((int)&DAT_006dbf60 + (uint)bVar43 * 4) <
                                *(int *)((int)&DAT_006dbf60 + (uint)bVar121 * 4) +
                                *(int *)((int)&DAT_006dbf60 + (uint)bVar29 * 4) +
                                *(int *)((int)&DAT_006dbf60 + (uint)bVar42 * 4)) {
                              uVar47 = 0;
                              local_a8._0_2_ = CONCAT11(bVar42,bVar43);
                              local_ac = CONCAT31(CONCAT21(CONCAT11(bVar29,bVar124),bVar121),bVar73)
                              ;
                              uVar59 = (uint)*pbVar162;
                              if (uVar54 == *pbVar162 >> 6) {
                                uVar47 = 3;
                              }
                              local_9c = CONCAT31(uVar15,uVar47);
                              uVar47 = 0;
                              if ((uVar59 & 3) == uVar54) {
                                uVar47 = 3;
                              }
                              local_a4._0_3_ = CONCAT12(uVar47,(undefined2)local_a4);
                              uVar47 = 0;
                              if ((uVar59 & 0x3f) >> 4 == uVar54) {
                                uVar47 = 3;
                              }
                              uVar31 = 0;
                              local_a0._0_3_ = CONCAT12(uVar47,(ushort)local_a0);
                              if ((uVar59 & 0xf) >> 2 == uVar54) {
                                uVar31 = 3;
                              }
                              local_a0 = CONCAT31(local_a0._1_3_,uVar31);
                              uVar59 = (uint)pbVar162[1];
                              uVar47 = 0;
                              if (uVar54 == pbVar162[1] >> 6) {
                                uVar47 = 3;
                              }
                              local_94 = CONCAT31(uVar16,uVar47);
                              uVar47 = 0;
                              if ((uVar59 & 3) == uVar54) {
                                uVar47 = 3;
                              }
                              local_9c._0_3_ = CONCAT12(uVar47,(ushort)local_9c);
                              local_9c = CONCAT13(uVar120,(undefined3)local_9c);
                              uVar120 = 0;
                              if ((uVar59 & 0x3f) >> 4 == uVar54) {
                                uVar120 = 3;
                              }
                              uVar47 = 0;
                              local_98._0_3_ = CONCAT12(uVar120,(ushort)local_98);
                              if ((uVar59 & 0xf) >> 2 == uVar54) {
                                uVar47 = 3;
                              }
                              local_98 = CONCAT31(local_98._1_3_,uVar47);
                              uVar59 = (uint)pbVar162[2];
                              uVar120 = 0;
                              if (uVar54 == pbVar162[2] >> 6) {
                                uVar120 = 3;
                              }
                              local_8c = CONCAT31(uVar18,uVar120);
                              uVar120 = 0;
                              if ((uVar59 & 3) == uVar54) {
                                uVar120 = 3;
                              }
                              local_94._0_3_ = CONCAT12(uVar120,(ushort)local_94);
                              local_94 = CONCAT13(uVar119,(undefined3)local_94);
                              local_8e = false;
                              if ((uVar59 & 0x3f) >> 4 == uVar54) {
                                local_8e = true;
                              }
                              local_90 = false;
                              if ((uVar59 & 0xf) >> 2 == uVar54) {
                                local_90 = true;
                              }
                              uVar59 = (uint)pbVar162[3];
                              uVar120 = 0;
                              if ((uVar59 & 3) == uVar54) {
                                uVar120 = 3;
                              }
                              local_8c._0_3_ = CONCAT12(uVar120,(ushort)local_8c);
                              local_8c = CONCAT13(uVar19,(undefined3)local_8c);
                              uVar120 = 0;
                              if ((uVar59 & 0x3f) >> 4 == uVar54) {
                                uVar120 = 3;
                              }
                              local_88._0_3_ = CONCAT12(uVar120,(ushort)local_88);
                              uVar120 = 0;
                              if ((uVar59 & 0xf) >> 2 == uVar54) {
                                uVar120 = 3;
                              }
                              uVar119 = 0;
                              local_88 = CONCAT31(local_88._1_3_,uVar120);
                              if (uVar54 == pbVar162[3] >> 6) {
                                uVar119 = 3;
                              }
                              local_84 = CONCAT31(local_84._1_3_,uVar119);
                            }
                            else {
                              uVar59 = (uint)*pbVar162;
                              uVar47 = 0;
                              if (uVar54 != *pbVar162 >> 6) {
                                uVar47 = 3;
                              }
                              local_9c = CONCAT31(uVar15,uVar47);
                              uVar47 = 0;
                              if ((uVar59 & 3) != uVar54) {
                                uVar47 = 3;
                              }
                              local_a4._0_3_ = CONCAT12(uVar47,(undefined2)local_a4);
                              uVar47 = 0;
                              if ((uVar59 & 0x3f) >> 4 != uVar54) {
                                uVar47 = 3;
                              }
                              local_a0._0_3_ = CONCAT12(uVar47,(ushort)local_a0);
                              uVar47 = 0;
                              if ((uVar59 & 0xf) >> 2 != uVar54) {
                                uVar47 = 3;
                              }
                              local_a0 = CONCAT31(local_a0._1_3_,uVar47);
                              uVar59 = (uint)pbVar162[1];
                              uVar47 = 0;
                              if (uVar54 != pbVar162[1] >> 6) {
                                uVar47 = 3;
                              }
                              local_94 = CONCAT31(uVar16,uVar47);
                              uVar47 = 0;
                              if ((uVar59 & 3) != uVar54) {
                                uVar47 = 3;
                              }
                              local_9c._0_3_ = CONCAT12(uVar47,(ushort)local_9c);
                              local_9c = CONCAT13(uVar120,(undefined3)local_9c);
                              uVar120 = 0;
                              if ((uVar59 & 0x3f) >> 4 != uVar54) {
                                uVar120 = 3;
                              }
                              local_98._0_3_ = CONCAT12(uVar120,(ushort)local_98);
                              uVar120 = 0;
                              if ((uVar59 & 0xf) >> 2 != uVar54) {
                                uVar120 = 3;
                              }
                              local_98 = CONCAT31(local_98._1_3_,uVar120);
                              uVar59 = (uint)pbVar162[2];
                              uVar120 = 0;
                              if (uVar54 != pbVar162[2] >> 6) {
                                uVar120 = 3;
                              }
                              local_8c = CONCAT31(uVar18,uVar120);
                              uVar120 = 0;
                              if ((uVar59 & 3) != uVar54) {
                                uVar120 = 3;
                              }
                              local_94._0_3_ = CONCAT12(uVar120,(ushort)local_94);
                              local_94 = CONCAT13(uVar119,(undefined3)local_94);
                              local_8e = false;
                              if ((uVar59 & 0x3f) >> 4 != uVar54) {
                                local_8e = true;
                              }
                              local_90 = false;
                              if ((uVar59 & 0xf) >> 2 != uVar54) {
                                local_90 = true;
                              }
                              uVar59 = (uint)pbVar162[3];
                              uVar120 = 0;
                              if ((uVar59 & 3) != uVar54) {
                                uVar120 = 3;
                              }
                              local_8c._0_3_ = CONCAT12(uVar120,(ushort)local_8c);
                              local_8c = CONCAT13(uVar19,(undefined3)local_8c);
                              uVar120 = 0;
                              if ((uVar59 & 0x3f) >> 4 != uVar54) {
                                uVar120 = 3;
                              }
                              local_88._0_3_ = CONCAT12(uVar120,(ushort)local_88);
                              uVar120 = 0;
                              if ((uVar59 & 0xf) >> 2 != uVar54) {
                                uVar120 = 3;
                              }
                              local_88 = CONCAT31(local_88._1_3_,uVar120);
                              uVar120 = 0;
                              if (uVar54 != pbVar162[3] >> 6) {
                                uVar120 = 3;
                              }
                              local_84 = CONCAT31(local_84._1_3_,uVar120);
                            }
                            goto LAB_004d7dc0;
                          }
                        }
                        iVar35 = *(int *)(uVar54 * 0x10 + 0x6dbf18 + uVar80 * 4);
                        iVar61 = ((uint)pbVar77[1] + uVar36 * 0x20) * 0x3c + iVar35 * 10;
                        iVar70 = ((uint)pbVar77[2] + uVar36 * 0x20) * 0x3c + iVar35 * 10;
                        iVar35 = ((uint)*pbVar77 + uVar36 * 0x20) * 0x3c + iVar35 * 10;
                        uVar55 = (uint)(ushort)(&DAT_0010e3cc)[iVar61 * 2] +
                                 (uint)(ushort)(&DAT_0010e3cc)[iVar35 * 2] +
                                 (uint)(ushort)(&DAT_0010e3cc)[iVar70 * 2];
                        uVar54 = (uint)(ushort)(&DAT_0010e3d0)[iVar70 * 2] +
                                 (uint)(ushort)(&DAT_0010e3d0)[iVar61 * 2] +
                                 (uint)(ushort)(&DAT_0010e3d0)[iVar35 * 2];
                        uVar59 = (uint)(uVar54 < uVar55);
                        if (uVar54 < uVar55) {
                          uVar55 = uVar54;
                        }
                        uVar54 = (uint)(ushort)(&DAT_0010e3d4)[iVar35 * 2] +
                                 (uint)(ushort)(&DAT_0010e3d4)[iVar61 * 2] +
                                 (uint)(ushort)(&DAT_0010e3d4)[iVar70 * 2];
                        if (uVar54 < uVar55) {
                          uVar59 = 2;
                          uVar55 = uVar54;
                        }
                        uVar54 = (uint)(ushort)(&DAT_0010e3d8)[iVar70 * 2] +
                                 (uint)(ushort)(&DAT_0010e3d8)[iVar61 * 2] +
                                 (uint)(ushort)(&DAT_0010e3d8)[iVar35 * 2];
                        if (uVar54 < uVar55) {
                          uVar59 = 3;
                          uVar55 = uVar54;
                        }
                        uVar54 = (uint)(ushort)(&DAT_0010e3dc)[iVar70 * 2] +
                                 (uint)(ushort)(&DAT_0010e3dc)[iVar61 * 2] +
                                 (uint)(ushort)(&DAT_0010e3dc)[iVar35 * 2];
                        if (uVar54 < uVar55) {
                          uVar59 = 4;
                          uVar55 = uVar54;
                        }
                        uVar54 = (uint)(ushort)(&DAT_0010e3e0)[iVar70 * 2] +
                                 (uint)(ushort)(&DAT_0010e3e0)[iVar61 * 2] +
                                 (uint)(ushort)(&DAT_0010e3e0)[iVar35 * 2];
                        if (uVar54 < uVar55) {
                          uVar59 = 5;
                          uVar55 = uVar54;
                        }
                        uVar54 = (uint)(ushort)(&DAT_0010e3e4)[iVar70 * 2] +
                                 (uint)(ushort)(&DAT_0010e3e4)[iVar61 * 2] +
                                 (uint)(ushort)(&DAT_0010e3e4)[iVar35 * 2];
                        if (uVar54 < uVar55) {
                          uVar59 = 6;
                          uVar55 = uVar54;
                        }
                        uVar54 = (uint)(ushort)(&DAT_0010e3e8)[iVar70 * 2] +
                                 (uint)(ushort)(&DAT_0010e3e8)[iVar61 * 2] +
                                 (uint)(ushort)(&DAT_0010e3e8)[iVar35 * 2];
                        if (uVar54 < uVar55) {
                          uVar59 = 7;
                          uVar55 = uVar54;
                        }
                        uVar54 = (uint)(ushort)(&DAT_0010e3ec)[iVar70 * 2] +
                                 (uint)(ushort)(&DAT_0010e3ec)[iVar61 * 2] +
                                 (uint)(ushort)(&DAT_0010e3ec)[iVar35 * 2];
                        if (uVar54 < uVar55) {
                          uVar59 = 8;
                          uVar55 = uVar54;
                        }
                        if ((uint)(ushort)(&DAT_0010e3f0)[iVar70 * 2] +
                            (uint)(ushort)(&DAT_0010e3f0)[iVar61 * 2] +
                            (uint)(ushort)(&DAT_0010e3f0)[iVar35 * 2] < uVar55) {
                          uVar59 = 9;
                        }
                        bVar43 = (&UNK_0010e3ca)[uVar59 * 4 + iVar35 * 4];
                        bVar121 = (&UNK_0010e3ca)[uVar59 * 4 + iVar61 * 4];
                        bVar29 = (&UNK_0010e3ca)[uVar59 * 4 + iVar35 * 4 + 1];
                        bVar42 = (&UNK_0010e3ca)[uVar59 * 4 + iVar61 * 4 + 1];
                        local_ac = (uint)bVar121 << 0x10;
                        bVar73 = (&UNK_0010e3ca)[uVar59 * 4 + iVar70 * 4];
                        bVar124 = (&UNK_0010e3ca)[uVar59 * 4 + iVar70 * 4 + 1];
                        local_ac = CONCAT31(local_ac._1_3_,bVar43);
                        local_a8._0_2_ = CONCAT11(bVar124,bVar73);
                        local_ac = CONCAT13(bVar42,(undefined3)local_ac);
                        local_ac._0_2_ = CONCAT11(bVar29,bVar43);
                        uVar15 = local_9c._1_3_;
                        uVar16 = local_94._1_3_;
                        uVar18 = local_8c._1_3_;
                        uVar120 = local_9c._3_1_;
                        uVar119 = local_94._3_1_;
                        uVar19 = local_8c._3_1_;
                        if (*(int *)((int)&DAT_006dbf60 + (uint)bVar29 * 4) +
                            *(int *)((int)&DAT_006dbf60 + (uint)bVar42 * 4) +
                            *(int *)((int)&DAT_006dbf60 + (uint)bVar124 * 4) <
                            *(int *)((int)&DAT_006dbf60 + (uint)bVar43 * 4) +
                            *(int *)((int)&DAT_006dbf60 + (uint)bVar121 * 4) +
                            *(int *)((int)&DAT_006dbf60 + (uint)bVar73 * 4)) {
                          local_a8 = CONCAT31(CONCAT21(local_a8._2_2_,bVar73),bVar124);
                          local_ac = CONCAT31(CONCAT21(CONCAT11(bVar121,bVar42),bVar43),bVar29);
                          uVar55 = (uint)*pbVar162;
                          cVar41 = '\x03' - (&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4];
                          local_9c = CONCAT31(uVar15,'\x03' - (&DAT_0017afe8)
                                                              [(uint)(*pbVar162 >> 6) + uVar59 * 4])
                          ;
                          local_a0._0_3_ =
                               CONCAT12('\x03' - (&DAT_0017afe8)
                                                 [((uVar55 & 0x3f) >> 4) + uVar59 * 4],
                                        (ushort)local_a0);
                          local_a0 = CONCAT31(local_a0._1_3_,
                                              '\x03' - (&DAT_0017afe8)
                                                       [((uVar55 & 0xf) >> 2) + uVar59 * 4]);
                          uVar55 = (uint)pbVar162[1];
                          local_9c._0_3_ =
                               CONCAT12('\x03' - (&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4],
                                        (ushort)local_9c);
                          local_94 = CONCAT31(uVar16,'\x03' - (&DAT_0017afe8)
                                                              [(uint)(pbVar162[1] >> 6) + uVar59 * 4
                                                              ]);
                          local_98._0_3_ =
                               CONCAT12('\x03' - (&DAT_0017afe8)
                                                 [((uVar55 & 0x3f) >> 4) + uVar59 * 4],
                                        (ushort)local_98);
                          local_98 = CONCAT31(local_98._1_3_,
                                              '\x03' - (&DAT_0017afe8)
                                                       [((uVar55 & 0xf) >> 2) + uVar59 * 4]);
                          uVar55 = (uint)pbVar162[2];
                          local_94._0_3_ =
                               CONCAT12('\x03' - (&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4],
                                        (ushort)local_94);
                          local_8e = (bool)('\x03' - (&DAT_0017afe8)
                                                     [((uVar55 & 0x3f) >> 4) + uVar59 * 4]);
                          local_90 = (bool)('\x03' - (&DAT_0017afe8)
                                                     [((uVar55 & 0xf) >> 2) + uVar59 * 4]);
                          local_8c = CONCAT31(uVar18,'\x03' - (&DAT_0017afe8)
                                                              [(uint)(pbVar162[2] >> 6) + uVar59 * 4
                                                              ]);
                          uVar55 = (uint)pbVar162[3];
                          cVar125 = '\x03' - (&DAT_0017afe8)[(uint)(pbVar162[3] >> 6) + uVar59 * 4];
                          cVar27 = '\x03' - (&DAT_0017afe8)[((uVar55 & 0xf) >> 2) + uVar59 * 4];
                          local_8c._0_3_ =
                               CONCAT12('\x03' - (&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4],
                                        (ushort)local_8c);
                          cVar46 = '\x03' - (&DAT_0017afe8)[((uVar55 & 0x3f) >> 4) + uVar59 * 4];
                        }
                        else {
                          uVar55 = (uint)*pbVar162;
                          cVar41 = (&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4];
                          local_9c = CONCAT31(uVar15,(&DAT_0017afe8)
                                                     [(uint)(*pbVar162 >> 6) + uVar59 * 4]);
                          local_a0._0_3_ =
                               CONCAT12((&DAT_0017afe8)[((uVar55 & 0x3f) >> 4) + uVar59 * 4],
                                        (ushort)local_a0);
                          local_a0 = CONCAT31(local_a0._1_3_,
                                              (&DAT_0017afe8)[((uVar55 & 0xf) >> 2) + uVar59 * 4]);
                          uVar55 = (uint)pbVar162[1];
                          local_94 = CONCAT31(uVar16,(&DAT_0017afe8)
                                                     [(uint)(pbVar162[1] >> 6) + uVar59 * 4]);
                          local_9c._0_3_ =
                               CONCAT12((&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4],(ushort)local_9c)
                          ;
                          local_98._0_3_ =
                               CONCAT12((&DAT_0017afe8)[((uVar55 & 0x3f) >> 4) + uVar59 * 4],
                                        (ushort)local_98);
                          local_98 = CONCAT31(local_98._1_3_,
                                              (&DAT_0017afe8)[((uVar55 & 0xf) >> 2) + uVar59 * 4]);
                          uVar55 = (uint)pbVar162[2];
                          local_8e = (bool)(&DAT_0017afe8)[((uVar55 & 0x3f) >> 4) + uVar59 * 4];
                          local_90 = (bool)(&DAT_0017afe8)[((uVar55 & 0xf) >> 2) + uVar59 * 4];
                          local_8c = CONCAT31(uVar18,(&DAT_0017afe8)
                                                     [(uint)(pbVar162[2] >> 6) + uVar59 * 4]);
                          local_94._0_3_ =
                               CONCAT12((&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4],(ushort)local_94)
                          ;
                          uVar55 = (uint)pbVar162[3];
                          cVar125 = (&DAT_0017afe8)[(uint)(pbVar162[3] >> 6) + uVar59 * 4];
                          cVar46 = (&DAT_0017afe8)[((uVar55 & 0x3f) >> 4) + uVar59 * 4];
                          cVar27 = (&DAT_0017afe8)[((uVar55 & 0xf) >> 2) + uVar59 * 4];
                          local_8c._0_3_ =
                               CONCAT12((&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4],(ushort)local_8c)
                          ;
                        }
                        local_8c = CONCAT13(uVar19,(undefined3)local_8c);
                        local_94 = CONCAT13(uVar119,(undefined3)local_94);
                        local_9c = CONCAT13(uVar120,(undefined3)local_9c);
                        local_84 = CONCAT31(local_84._1_3_,cVar125);
                        local_88 = CONCAT13(local_88._3_1_,CONCAT12(cVar46,(ushort)local_88));
                        local_a4 = CONCAT13(local_a4._3_1_,CONCAT12(cVar41,(undefined2)local_a4));
                        local_88 = CONCAT31(local_88._1_3_,cVar27);
                      }
LAB_004d7dc0:
                      puVar37[4] = 0;
                      puVar37[5] = 0;
                      puVar37[6] = 0;
                      puVar37[7] = 0;
                      *(undefined4 *)((int)puVar37 + 3) = 0;
                      *(undefined1 *)(puVar37 + 1) = 1;
                      *(undefined1 *)((int)puVar37 + 7) = 0xc0;
                      *puVar37 = 0x8442;
                      local_100 = 0x11;
                      FUN_004eb4dc(puVar37,&local_ac,&local_100,4);
                      FUN_004eb4dc(puVar37,(int)&local_a8 + 1,&local_100,4);
                      uVar59 = 0x7e;
                      pbVar159 = (byte *)((int)&local_a4 + 2);
                      do {
                        uVar55 = uVar59 >> 3;
                        uVar54 = uVar59 & 6;
                        uVar59 = uVar59 - 2;
                        *(byte *)((int)puVar37 + uVar55) =
                             (&DAT_0010c730)[*pbVar159] << uVar54 | *(byte *)((int)puVar37 + uVar55)
                        ;
                        pbVar159 = pbVar159 + 1;
                        local_1e0 = local_148;
                      } while (uVar59 != 0x3e);
                    }
                  }
                }
                break;
              case 0xd:
                uVar54 = (uint)pbVar162[9];
                pbVar159 = (byte *)((int)(pbVar130 + iVar52) * param_8 + param_2);
                uVar59 = (uint)pbVar162[8];
                uVar55 = (uint)pbVar77[4];
                if (uVar59 == uVar54) {
                  iVar35 = (&DAT_0010e28c)[uVar55 * 4 + uVar59];
                  uVar55 = ((uint)*pbVar77 << 3 | (uint)(*pbVar77 >> 2)) + iVar35;
                  uVar59 = uVar55;
                  if (0xff < uVar55) {
                    if (0x7fffffff < uVar55) {
                      uVar59 = 0;
                    }
                    if (-1 < (int)uVar55) {
                      uVar59 = 0xff;
                    }
                  }
                  uVar54 = ((uint)pbVar77[1] << 3 | (uint)(pbVar77[1] >> 2)) + iVar35;
                  uVar55 = uVar54;
                  if (0xff < uVar54) {
                    if (0x7fffffff < uVar54) {
                      uVar55 = 0;
                    }
                    if (-1 < (int)uVar54) {
                      uVar55 = 0xff;
                    }
                  }
                  uVar54 = iVar35 + ((uint)pbVar77[2] << 3 | (uint)(pbVar77[2] >> 2));
                  if (0xff < uVar54) {
                    if ((int)uVar54 < 0) {
                      uVar54 = 0;
                    }
                    else {
                      uVar54 = 0xff;
                    }
                  }
                  bVar29 = (&DAT_006dc720)[uVar55 * 2];
                  bVar42 = (&DAT_006dc520)[uVar59 * 2];
                  *pbVar159 = (&DAT_006dc520)[uVar54 * 2] | bVar29 << 5;
                  pbVar159[1] = (byte)(((uint)bVar29 << 5) >> 8) | (byte)(((uint)bVar42 << 10) >> 8)
                  ;
                  bVar29 = (&DAT_006dc521)[uVar59 * 2];
                  bVar42 = (&DAT_006dc721)[uVar55 * 2];
                  bVar124 = (&DAT_006dc521)[uVar54 * 2];
                  pbVar159[4] = 0x55;
                  pbVar159[5] = 0x55;
                  pbVar159[6] = 0x55;
                  pbVar159[7] = 0x55;
                  pbVar159[2] = bVar124 | bVar42 << 5;
                  pbVar159[3] = (byte)(((uint)bVar42 << 5) >> 8) |
                                (byte)(((uint)bVar29 << 0xb) >> 8);
                  local_1e0 = &DAT_006dc520;
                }
                else {
                  if ((6 < uVar55) && (uVar54 == 3)) {
                    pbVar151 = pbVar77;
                    if (uVar59 == 0) {
                      pbVar151 = (byte *)(uint)pbVar162[10];
                    }
                    if (uVar59 == 0 && pbVar151 == (byte *)0x2) {
                      FUN_004db460(&local_100);
                      bVar29 = (&DAT_006dcb21)[(local_100 >> 8 & 0xff) * 2];
                      bVar42 = (&DAT_006dcb21)[(local_100 & 0xff) * 2];
                      *pbVar159 = (&DAT_006dcb21)[(local_100 >> 0x10 & 0xff) * 2] | bVar29 << 5;
                      pbVar159[1] = (byte)(((uint)bVar29 << 5) >> 8) |
                                    (byte)(((uint)bVar42 << 10) >> 8);
                      bVar29 = (&DAT_006dcd21)[(uint)local_f3 * 2];
                      bVar42 = (&DAT_006dcb21)[(uint)local_f4 * 2];
                      pbVar159[2] = (&DAT_006dcb21)[(uint)local_f2 * 2] | bVar29 << 5;
                      pbVar159[3] = (byte)(((uint)bVar29 << 5) >> 8) |
                                    (byte)(((uint)bVar42 << 0xb) >> 8);
                      pbVar159[4] = *pbVar162;
                      pbVar159[5] = pbVar162[1];
                      pbVar159[6] = pbVar162[2];
                      pbVar159[7] = pbVar162[3];
                      local_1e0 = param_5;
                      break;
                    }
                  }
                  iVar70 = *(int *)(uVar59 * 0x10 + 0x6dcf20 + uVar54 * 4);
                  iVar35 = (((uint)pbVar77[1] + uVar55 * 0x20) * 0x3c + iVar70 * 10) * 4;
                  iVar61 = (((uint)*pbVar77 + uVar55 * 0x20) * 0x3c + iVar70 * 10) * 4;
                  iVar70 = (((uint)pbVar77[2] + uVar55 * 0x20) * 0x3c + iVar70 * 10) * 4;
                  uVar55 = (uint)*(ushort *)(&DAT_0015cfea + iVar61) +
                           (uint)*(ushort *)(&DAT_0016bfea + iVar35) +
                           (uint)*(ushort *)(&DAT_0015cfea + iVar70);
                  uVar54 = (uint)*(ushort *)(&DAT_0016bfee + iVar35) +
                           (uint)*(ushort *)(&DAT_0015cfee + iVar61) +
                           (uint)*(ushort *)(&DAT_0015cfee + iVar70);
                  uVar59 = (uint)(uVar54 < uVar55);
                  if (uVar54 < uVar55) {
                    uVar55 = uVar54;
                  }
                  uVar54 = (uint)*(ushort *)(&DAT_0015cff2 + iVar61) +
                           (uint)*(ushort *)(&DAT_0016bff2 + iVar35) +
                           (uint)*(ushort *)(&DAT_0015cff2 + iVar70);
                  if (uVar54 < uVar55) {
                    uVar59 = 2;
                    uVar55 = uVar54;
                  }
                  uVar54 = (uint)*(ushort *)(&DAT_0015cff6 + iVar70) +
                           (uint)*(ushort *)(&DAT_0016bff6 + iVar35) +
                           (uint)*(ushort *)(&DAT_0015cff6 + iVar61);
                  if (uVar54 < uVar55) {
                    uVar59 = 3;
                    uVar55 = uVar54;
                  }
                  uVar54 = (uint)*(ushort *)(&DAT_0015cffa + iVar70) +
                           (uint)*(ushort *)(&DAT_0016bffa + iVar35) +
                           (uint)*(ushort *)(&DAT_0015cffa + iVar61);
                  if (uVar54 < uVar55) {
                    uVar59 = 4;
                    uVar55 = uVar54;
                  }
                  uVar54 = (uint)*(ushort *)(&DAT_0015cffe + iVar70) +
                           (uint)*(ushort *)(&DAT_0016bffe + iVar35) +
                           (uint)*(ushort *)(&DAT_0015cffe + iVar61);
                  if (uVar54 < uVar55) {
                    uVar59 = 5;
                    uVar55 = uVar54;
                  }
                  uVar54 = (uint)*(ushort *)(&DAT_0015d002 + iVar70) +
                           (uint)*(ushort *)(&DAT_0016c002 + iVar35) +
                           (uint)*(ushort *)(&DAT_0015d002 + iVar61);
                  if (uVar54 < uVar55) {
                    uVar59 = 6;
                    uVar55 = uVar54;
                  }
                  uVar54 = (uint)*(ushort *)(&DAT_0015d006 + iVar70) +
                           (uint)*(ushort *)(&DAT_0016c006 + iVar35) +
                           (uint)*(ushort *)(&DAT_0015d006 + iVar61);
                  if (uVar54 < uVar55) {
                    uVar59 = 7;
                    uVar55 = uVar54;
                  }
                  uVar54 = (uint)*(ushort *)(&DAT_0015d00a + iVar70) +
                           (uint)*(ushort *)(&DAT_0016c00a + iVar35) +
                           (uint)*(ushort *)(&DAT_0015d00a + iVar61);
                  if (uVar54 < uVar55) {
                    uVar59 = 8;
                    uVar55 = uVar54;
                  }
                  if ((uint)*(ushort *)(&DAT_0015d00e + iVar70) +
                      (uint)*(ushort *)(&DAT_0016c00e + iVar35) +
                      (uint)*(ushort *)(&DAT_0015d00e + iVar61) < uVar55) {
                    uVar59 = 9;
                  }
                  bVar124 = (&UNK_0016bfe8)[uVar59 * 4 + iVar35];
                  bVar43 = (&UNK_0015cfe8)[uVar59 * 4 + iVar70];
                  local_1e0 = (byte *)(uint)(byte)(&UNK_0015cfe8)[uVar59 * 4 + iVar61];
                  bVar29 = (&UNK_0016bfe8)[uVar59 * 4 + iVar35 + 1];
                  bVar42 = (&UNK_0015cfe8)[uVar59 * 4 + iVar61 + 1];
                  pbVar159[2] = (&UNK_0015cfe8)[uVar59 * 4 + iVar70 + 1] | bVar29 << 5;
                  *pbVar159 = bVar43 | bVar124 << 5;
                  pbVar159[1] = (byte)(((uint)bVar124 << 5) >> 8) |
                                (byte)((uint)((int)local_1e0 << 10) >> 8);
                  pbVar159[3] = (byte)(((uint)bVar29 << 5) >> 8) |
                                (byte)(((uint)bVar42 << 0xb) >> 8);
                  bVar29 = *pbVar162;
                  uVar55 = (uint)bVar29;
                  if (uVar59 == 6) {
                    pbVar159[4] = bVar29;
                    pbVar159[5] = pbVar162[1];
                    pbVar159[6] = pbVar162[2];
                    pbVar159[7] = pbVar162[3];
                  }
                  else {
                    uVar80 = (uint)pbVar162[1];
                    bVar42 = pbVar162[2];
                    uVar54 = (uint)bVar42;
                    bVar124 = pbVar162[3];
                    uVar36 = (uint)bVar124;
                    cVar41 = (&DAT_0017afe8)[(uint)(pbVar162[1] >> 6) + uVar59 * 4];
                    pbVar159[4] = (&DAT_0017afe8)[(uVar55 & 3) + uVar59 * 4] |
                                  (&DAT_0017afe8)[((uVar55 & 0xf) >> 2) + uVar59 * 4] << 2 |
                                  (&DAT_0017afe8)[((uVar55 & 0x3f) >> 4) + uVar59 * 4] << 4 |
                                  (&DAT_0017afe8)[(uint)(bVar29 >> 6) + uVar59 * 4] << 6;
                    cVar125 = (&DAT_0017afe8)[(uint)(bVar42 >> 6) + uVar59 * 4];
                    pbVar159[7] = (&DAT_0017afe8)[(uVar36 & 3) + uVar59 * 4] |
                                  (&DAT_0017afe8)[((uVar36 & 0xf) >> 2) + uVar59 * 4] << 2 |
                                  (&DAT_0017afe8)[((uVar36 & 0x3f) >> 4) + uVar59 * 4] << 4 |
                                  (&DAT_0017afe8)[(uint)(bVar124 >> 6) + uVar59 * 4] << 6;
                    bVar29 = (&DAT_0017afe8)[((uVar80 & 0xf) >> 2) + uVar59 * 4];
                    local_1e0 = (byte *)(uint)bVar29;
                    cVar46 = (&DAT_0017afe8)[((uVar80 & 0x3f) >> 4) + uVar59 * 4];
                    bVar42 = (&DAT_0017afe8)[(uVar80 & 3) + uVar59 * 4];
                    pbVar159[6] = (&DAT_0017afe8)[(uVar54 & 3) + uVar59 * 4] |
                                  (&DAT_0017afe8)[((uVar54 & 0xf) >> 2) + uVar59 * 4] << 2 |
                                  (&DAT_0017afe8)[((uVar54 & 0x3f) >> 4) + uVar59 * 4] << 4 |
                                  cVar125 << 6;
                    pbVar159[5] = bVar42 | bVar29 << 2 | cVar46 << 4 | cVar41 << 6;
                  }
                }
                break;
              case 0xf:
                FUN_004daa74(&local_ac,pbVar77,pbVar162,0);
                puVar156 = (undefined1 *)((iVar52 + ((uint)pbVar130 >> 1)) * param_8 + param_2);
                bVar42 = (&DAT_000d20f8)[local_a8._2_1_ & 0xf] |
                         (&DAT_000d20f8)[local_a8._2_1_ >> 4] << 4;
                bVar124 = (&DAT_000d20f8)[local_a8._1_1_ & 0xf] |
                          (&DAT_000d20f8)[local_a8._1_1_ >> 4] << 4;
                local_1e0 = (byte *)((uint)(byte)(&DAT_000d20f8)[local_a8 & 0xf] |
                                    (uint)(byte)(&DAT_000d20f8)[local_a8 >> 4 & 0xf] << 4);
                bVar29 = (&DAT_000d20f8)[local_a8._3_1_ & 0xf] |
                         (&DAT_000d20f8)[local_a8._3_1_ >> 4] << 4;
                uVar59 = local_ac >> 0x1b;
                uVar90 = (local_ac >> 0x10 & 0x7ff) >> 6;
                uVar36 = (local_ac & 0x3f) >> 5;
                uVar62 = local_ac >> 0xb & 0x1f;
                uVar55 = (local_ac & 0x7ff) >> 6;
                uVar155 = local_ac._2_1_ & 0x1f;
                uVar148 = (local_ac._2_1_ & 0x3f) >> 5;
                uVar80 = local_ac & 0x1f;
                if (((local_ac._2_1_ ^ (byte)local_ac) & 0x3f) >> 5 ==
                    ((byte)(&DAT_000d20f8)[local_a8 & 0xf] & 3) >> 1) {
                  uVar149 = uVar55;
                  uVar99 = uVar59;
                  uVar100 = uVar80;
                  uVar55 = uVar90;
                  uVar80 = uVar155;
                  uVar36 = uVar148;
                  uVar59 = uVar62;
                  bVar43 = bVar42;
                  if (uVar54 == 0) goto LAB_004d4a38;
LAB_004d3a30:
                  *(uint *)(puVar156 + 8) = *(uint *)(puVar156 + 8) & 0x3fffffff | uVar100 << 0x1e;
                  *(uint *)(puVar156 + 0xc) =
                       *(uint *)(puVar156 + 0xc) & 0x90000000 |
                       uVar149 << 3 | uVar100 >> 2 | uVar59 << 8 | uVar80 << 0xd | uVar55 << 0x12 |
                       uVar99 << 0x17 |
                       ((*(uint *)(puVar156 + 0xc) & 0x3fffffff) >> 0x1d | uVar36 << 1) << 0x1d;
                }
                else {
                  bVar29 = ~bVar29;
                  bVar42 = ~bVar42;
                  local_1e0 = (byte *)~(uint)local_1e0;
                  bVar124 = ~bVar124;
                  uVar149 = uVar90;
                  uVar99 = uVar62;
                  uVar100 = uVar155;
                  bVar43 = bVar42;
                  if (uVar54 != 0) goto LAB_004d3a30;
LAB_004d4a38:
                  puVar156[3] = bVar29;
                  *(uint *)(puVar156 + 0xc) =
                       uVar100 >> 2 | uVar149 << 3 | uVar59 << 8 | uVar80 << 0xd | uVar55 << 0x12 |
                       uVar99 << 0x17 | (uVar36 | uVar36 << 1) << 0x1d | 0x80000000;
                  bVar29 = (&DAT_0010c72c)[bVar29 >> 6];
                  bVar42 = (&DAT_0010c72c)[bVar43 >> 6];
                  puVar156[1] = bVar124;
                  bVar124 = (&DAT_0010c72c)[bVar124 >> 6];
                  puVar156[2] = bVar43;
                  *puVar156 = (char)local_1e0;
                  local_1e0 = (byte *)(uint)(byte)(&DAT_0010c72c)[((uint)local_1e0 & 0xff) >> 6];
                  *(uint *)(puVar156 + 8) =
                       uVar100 | uVar100 << 0x1e | uVar149 << 5 | uVar59 << 10 | uVar80 << 0xf |
                       uVar55 << 0x14 | uVar99 << 0x19;
                }
                puVar156[7] = bVar29;
                puVar156[6] = bVar42;
                puVar156[5] = bVar124;
                puVar156[4] = (char)local_1e0;
                break;
              case 0x10:
                FUN_004db01c((int)(pbVar130 + iVar52) * param_8 + param_2,pbVar77,pbVar162);
                local_1e0 = pbVar164;
                break;
              case 0x11:
                pbVar159 = (byte *)((int)(pbVar130 + iVar52) * param_8 + param_2);
                uVar36 = (uint)*(ushort *)(pbVar159 + 2);
                uVar40 = *(ushort *)(param_2 + (int)(pbVar130 + iVar52) * param_8);
                *(uint *)(pbVar159 + 4) = (*(uint *)(pbVar159 + 4) & 0x7fff7ffe) + 0x8000;
                iVar61 = iVar35 + (uint)uVar40 * 8;
                uVar54 = (uint)*(byte *)(iVar61 + 4);
                bVar29 = *(byte *)(iVar61 + 1);
                uVar55 = (uint)bVar29 << 3 | (uint)(bVar29 >> 2);
                uVar80 = uVar55 + (&DAT_0010e28c)[uVar54 * 4];
                uVar59 = uVar80;
                if (0xff < uVar80) {
                  if (0x7fffffff < uVar80) {
                    uVar59 = 0;
                  }
                  if (-1 < (int)uVar80) {
                    uVar59 = 0xff;
                  }
                }
                uVar90 = (&DAT_0010e290)[uVar54 * 4] + uVar55;
                uVar80 = uVar90;
                if (0xff < uVar90) {
                  if (0x7fffffff < uVar90) {
                    uVar80 = 0;
                  }
                  if (-1 < (int)uVar90) {
                    uVar80 = 0xff;
                  }
                }
                local_110 = CONCAT44(uVar80,uVar59);
                uVar155 = (&DAT_0010e294)[uVar54 * 4] + uVar55;
                uVar90 = uVar155;
                if (0xff < uVar155) {
                  if (0x7fffffff < uVar155) {
                    uVar90 = 0;
                  }
                  if (-1 < (int)uVar155) {
                    uVar90 = 0xff;
                  }
                }
                uVar55 = (&DAT_0010e298)[uVar54 * 4] + uVar55;
                uVar54 = uVar55;
                if (0xff < uVar55) {
                  if (0x7fffffff < uVar55) {
                    uVar54 = 0;
                  }
                  if (-1 < (int)uVar55) {
                    uVar54 = 0xff;
                  }
                }
                local_108 = CONCAT44(uVar54,uVar90);
                uVar55 = (uint)local_1e0[uVar36 * 0xb + 8];
                iVar61 = *(int *)((int)&local_110 + uVar55 * 4);
                if (local_1e0[uVar36 * 0xb + 10] == 1) {
LAB_004d3b80:
                  if (0xf9 < iVar61) {
                    FUN_004db01c(pbVar159,pbVar77,pbVar162);
                    break;
                  }
                }
                else {
                  uVar155 = (uint)local_1e0[uVar36 * 0xb + 9];
                  if (local_1e0[uVar36 * 0xb + 9] < uVar55) {
                    uVar155 = uVar55;
                  }
                  iVar70 = uVar155 - uVar55;
                  piVar50 = (int *)((int)&local_110 + uVar55 * 4 + 4);
                  do {
                    if (iVar70 == 0) goto LAB_004d3b80;
                    iVar160 = *piVar50;
                    iVar70 = iVar70 + -1;
                    piVar50 = piVar50 + 1;
                  } while (iVar61 == iVar160);
                  iVar61 = -1;
                }
                uVar155 = (uint)pbVar77[4];
                iVar70 = (&DAT_0010e28c)[uVar155 * 4];
                uVar55 = (uint)pbVar77[1] << 3 | (uint)(pbVar77[1] >> 2);
                uVar62 = iVar70 + uVar55;
                if (0xff < uVar62) {
                  uVar62 = ~((int)uVar62 >> 0x1f);
                }
                uVar148 = (uint)pbVar162[8];
                uVar149 = (uint)pbVar162[9];
                bVar29 = *(byte *)(iVar35 + local_140 * 8);
                local_100 = (uVar62 & 0xff) << 8;
                uVar150 = (uint)bVar29 << 3 | (uint)(bVar29 >> 2);
                uVar99 = iVar70 + uVar150;
                uVar100 = (uint)pbVar77[2] << 3 | (uint)(pbVar77[2] >> 2);
                if (0xff < uVar99) {
                  uVar99 = ~((int)uVar99 >> 0x1f);
                }
                uVar39 = uVar100 + iVar70;
                if (0xff < uVar39) {
                  uVar39 = ~((int)uVar39 >> 0x1f);
                }
                iVar70 = (&DAT_0010e290)[uVar155 * 4];
                iVar35 = (&DAT_0010e294)[uVar155 * 4];
                uVar163 = iVar35 + uVar55;
                uVar66 = iVar70 + uVar150;
                uVar157 = iVar70 + uVar55;
                if (0xff < uVar66) {
                  uVar66 = ~((int)uVar66 >> 0x1f);
                }
                uVar165 = iVar70 + uVar100;
                if (0xff < uVar157) {
                  uVar157 = ~((int)uVar157 >> 0x1f);
                }
                uVar102 = iVar35 + uVar150;
                iVar70 = (&DAT_0010e298)[uVar155 * 4];
                if (0xff < uVar165) {
                  uVar165 = ~((int)uVar165 >> 0x1f);
                }
                if (0xff < uVar102) {
                  uVar102 = ~((int)uVar102 >> 0x1f);
                }
                uVar78 = iVar35 + uVar100;
                if (0xff < uVar163) {
                  uVar163 = ~((int)uVar163 >> 0x1f);
                }
                uVar150 = uVar150 + iVar70;
                if (0xff < uVar78) {
                  uVar78 = ~((int)uVar78 >> 0x1f);
                }
                uVar55 = uVar55 + iVar70;
                if (0xff < uVar150) {
                  uVar150 = ~((int)uVar150 >> 0x1f);
                }
                uVar100 = uVar100 + iVar70;
                if (0xff < uVar55) {
                  uVar55 = ~((int)uVar55 >> 0x1f);
                }
                if (0xff < uVar100) {
                  uVar100 = ~((int)uVar100 >> 0x1f);
                }
                if (0xff < uVar59) {
                  uVar59 = ~((int)uVar59 >> 0x1f);
                }
                if (0xff < uVar80) {
                  uVar80 = ~((int)uVar80 >> 0x1f);
                }
                if (0xff < uVar90) {
                  uVar90 = ~((int)uVar90 >> 0x1f);
                }
                if (0xff < uVar54) {
                  uVar54 = ~((int)uVar54 >> 0x1f);
                }
                local_100 = CONCAT13((char)uVar59,CONCAT12((byte)uVar39,(undefined2)local_100));
                local_100 = CONCAT31(local_100._1_3_,(char)uVar99);
                local_f1 = (char)uVar54;
                local_f2 = (byte)uVar100;
                local_f3 = (byte)uVar55;
                local_f4 = (byte)uVar150;
                local_f8 = CONCAT31(CONCAT21(CONCAT11((char)uVar90,(byte)uVar78),(char)uVar163),
                                    (byte)uVar102);
                local_fc = (byte *)CONCAT22(CONCAT11((char)uVar80,(byte)uVar165),
                                            CONCAT11((char)uVar157,(byte)uVar66));
                if (pbVar162[10] < 2) {
LAB_004d5046:
                  if (-1 < iVar61) {
                    iVar35 = (&DAT_0010e28c)[uVar155 * 4 + uVar148];
                    uVar55 = ((uint)*pbVar77 << 3 | (uint)(*pbVar77 >> 2)) + iVar35;
                    uVar59 = uVar55;
                    if (0xff < uVar55) {
                      if (0x7fffffff < uVar55) {
                        uVar59 = 0;
                      }
                      if (-1 < (int)uVar55) {
                        uVar59 = 0xff;
                      }
                    }
                    uVar54 = ((uint)pbVar77[1] << 3 | (uint)(pbVar77[1] >> 2)) + iVar35;
                    uVar55 = uVar54;
                    if (0xff < uVar54) {
                      if (0x7fffffff < uVar54) {
                        uVar55 = 0;
                      }
                      if (-1 < (int)uVar54) {
                        uVar55 = 0xff;
                      }
                    }
                    uVar54 = iVar35 + ((uint)pbVar77[2] << 3 | (uint)(pbVar77[2] >> 2));
                    if (0xff < uVar54) {
                      if ((int)uVar54 < 0) {
                        uVar54 = 0;
                      }
                      else {
                        uVar54 = 0xff;
                      }
                    }
                    uVar36 = uVar55 * 0xf + 0x80 & 0xffff;
                    local_1e0 = (byte *)((ulonglong)uVar36 * 0x80808081 >> 0x20);
                    uVar149 = (uint)(byte)(&DAT_006dd160)[iVar61 * 2];
                    uVar90 = uVar59 * 0xf + 0x80 & 0xffff;
                    uVar80 = uVar36 / 0xff;
                    uVar62 = uVar54 * 7 + 0x80 & 0xffff;
                    uVar148 = uVar90 / 0xff;
                    uVar155 = uVar62 / 0xff;
                    if (2 < iVar61) {
                      uVar99 = uVar80 << 1 | uVar36 / 0x7f8;
                      uVar36 = uVar148 << 1 | uVar90 / 0x7f8;
                      iVar160 = (uVar99 << 3 | uVar99 >> 2) - uVar55;
                      iVar35 = (uVar36 << 3 | uVar36 >> 2) - uVar59;
                      iVar70 = (uVar149 << 5 | uVar149 << 1) - iVar61;
                      local_1e0 = (byte *)(iVar70 * iVar70);
                      iVar35 = iVar160 * iVar160 + iVar35 * iVar35;
                      uVar36 = uVar155 << 2 | uVar62 / 0x1fe;
                      iVar70 = (uVar36 << 3 | uVar36 >> 2) - uVar54;
                      uVar36 = iVar70 * iVar70 + iVar35 + (int)local_1e0 * 2;
                      if (uVar36 != 0) {
                        bVar121 = (&DAT_006dd760)[uVar55 * 2];
                        bVar29 = (&DAT_006dd761)[uVar55 * 2];
                        uVar90 = (uint)bVar121 << 1 | (uint)(bVar121 >> 3);
                        uVar99 = (uint)bVar29 << 1 | (uint)(bVar29 >> 3);
                        bVar73 = (&DAT_006dd760)[uVar59 * 2];
                        uVar62 = (uint)bVar73 << 1 | (uint)(bVar73 >> 3);
                        iVar70 = ((uVar99 << 3 | uVar99 >> 2) * 3 + (uVar90 << 3 | uVar90 >> 2) * 5
                                 >> 3) - uVar55;
                        bVar42 = (&DAT_006dd761)[uVar59 * 2];
                        uVar55 = (uint)bVar42 << 1 | (uint)(bVar42 >> 3);
                        iVar160 = ((uVar55 << 3 | uVar55 >> 2) * 3 + (uVar62 << 3 | uVar62 >> 2) * 5
                                  >> 3) - uVar59;
                        bVar63 = (&DAT_006dd560)[uVar54 * 2];
                        uVar59 = (uint)bVar63 << 2 | (uint)(bVar63 >> 1);
                        bVar124 = (&DAT_006dd561)[uVar54 * 2];
                        uVar55 = (uint)bVar124 << 1 | (uint)(bVar124 >> 3);
                        iVar71 = ((uVar55 << 3 | uVar55 >> 2) * 3 + (uVar59 << 3 | uVar59 >> 2) * 5
                                 >> 3) - uVar54;
                        uVar55 = (uint)(byte)(&DAT_006dcf60)[iVar61 * 2];
                        bVar43 = (&DAT_006dcf61)[iVar61 * 2];
                        uVar59 = (uint)bVar43 * 2 + 1;
                        iVar81 = ((uVar55 << 5 | uVar55 << 1) * 5 + (uVar59 | uVar59 * 0x10) * 3 >>
                                 3) - iVar61;
                        uVar90 = iVar71 * iVar71 + iVar70 * iVar70 + iVar160 * iVar160 +
                                 iVar81 * iVar81 * 2;
                        uVar59 = uVar54 * 0xf + 0x80 & 0xffff;
                        local_1e0 = (byte *)(uVar59 / 0xff);
                        uVar59 = (int)local_1e0 << 1 | uVar59 / 0x7f8;
                        iVar70 = (uVar59 << 3 | uVar59 >> 2) - uVar54;
                        bVar44 = (&DAT_006dd360)[iVar61 * 2];
                        uVar59 = (uint)bVar44 * 2 + 1;
                        iVar61 = (uVar59 | uVar59 * 0x10) - iVar61;
                        uVar59 = iVar70 * iVar70 + iVar35 + iVar61 * iVar61 * 2;
                        if (uVar90 < uVar36 && uVar90 < uVar59) {
                          pbVar159[0] = 0x55;
                          pbVar159[1] = 0x55;
                          pbVar159[2] = 0x55;
                          pbVar159[3] = 0x55;
                          *(uint *)(pbVar159 + 4) =
                               ((bVar121 & 0xf) << 4 | (bVar73 & 0xf) << 8 | (bVar63 & 7) << 1 |
                                (bVar42 & 0xf) << 0x18 | (bVar29 & 0xf) << 0x14 |
                               (bVar124 & 0xf) << 0x10) + (uVar55 & 0xf) * 0x1000 |
                               (bVar43 & 7) << 0x1c | 0x8000;
                        }
                        else if (uVar36 < uVar59) {
                          pbVar159[0] = 0;
                          pbVar159[1] = 0;
                          pbVar159[2] = 0;
                          pbVar159[3] = 0;
                          *(uint *)(pbVar159 + 4) =
                               ((uVar80 & 0xf) << 4 | (uVar148 & 0xf) << 8) +
                               (uVar149 & 0xf) * 0x1000 | (uVar155 & 7) << 1 | 0x8000;
                        }
                        else {
                          pbVar159[0] = 0xff;
                          pbVar159[1] = 0xff;
                          pbVar159[2] = 0xff;
                          pbVar159[3] = 0xff;
                          *(uint *)(pbVar159 + 4) =
                               ((uVar80 & 0xf) << 0x14 | (uVar148 & 0xf) << 0x18 |
                                ((uint)local_1e0 & 0xf) << 0x10 | (bVar44 & 7) << 0x1c) + 0x8000;
                        }
                        break;
                      }
                    }
                    pbVar159[0] = 0;
                    pbVar159[1] = 0;
                    pbVar159[2] = 0;
                    pbVar159[3] = 0;
                    *(uint *)(pbVar159 + 4) =
                         ((uVar80 & 0xf) << 4 | (uVar148 & 0xf) << 8) + (uVar149 & 0xf) * 0x1000 |
                         (uVar155 & 7) << 1 | 0x8000;
                    break;
                  }
                  fVar170 = (float)VectorUnsignedToFloat
                                             ((uint)*(byte *)((int)&local_100 + uVar148 * 4 + 1),
                                              (byte)(in_fpscr >> 0x16) & 3);
                  fVar181 = (float)VectorUnsignedToFloat
                                             ((uint)*(byte *)((int)&local_100 + uVar148 * 4 + 2),
                                              (byte)(in_fpscr >> 0x16) & 3);
                  fVar175 = (float)VectorUnsignedToFloat
                                             ((uint)*(byte *)(&local_100 + uVar148),
                                              (byte)(in_fpscr >> 0x16) & 3);
                  fVar170 = fVar170 * 0.003921569;
                  fVar172 = (float)VectorUnsignedToFloat
                                             ((uint)*(byte *)((int)&local_100 +
                                                             (uint)local_1e0[uVar36 * 0xb + 9] * 4 +
                                                             3),(byte)(in_fpscr >> 0x16) & 3);
                  fVar181 = fVar181 * 0.003921569;
                  fVar174 = (float)VectorUnsignedToFloat
                                             ((uint)*(byte *)((int)&local_100 +
                                                             (uint)local_1e0[uVar36 * 0xb + 8] * 4 +
                                                             3),(byte)(in_fpscr >> 0x16) & 3);
                  fVar175 = fVar175 * 0.003921569;
                  fVar172 = fVar172 * 0.003921569;
                  fVar174 = fVar174 * 0.003921569;
                  fVar173 = fVar181;
                  fVar180 = fVar175;
                  fVar176 = fVar170;
                }
                else {
                  iVar35 = uVar148 * 4;
                  uVar103 = uVar149;
                  if (uVar149 < uVar148) {
                    uVar103 = uVar148;
                  }
                  iVar70 = uVar103 - uVar148;
                  pbVar151 = (byte *)(&local_fc + uVar148);
                  uVar103 = uVar102;
                  do {
                    if (iVar70 == 0) goto LAB_004d5046;
                    uVar79 = (uint)*(byte *)(&local_100 + uVar148);
                    uVar57 = (uint)*pbVar151;
                    bVar169 = uVar79 != uVar57;
                    if (!bVar169) {
                      uVar57 = (uint)pbVar151[1];
                      uVar103 = (uint)*(byte *)((int)&local_100 + iVar35 + 1);
                    }
                    if (bVar169 || uVar103 != uVar57) break;
                    pbVar161 = pbVar151 + 2;
                    uVar103 = (uint)*(byte *)((int)&local_100 + iVar35 + 2);
                    iVar70 = iVar70 + -1;
                    pbVar151 = pbVar151 + 4;
                  } while (uVar103 == *pbVar161);
                  if (iVar61 < 0) {
                    if (uVar79 != 0) {
                      puVar38 = &local_100;
                      uVar155 = (uint)*(byte *)(puVar38 + uVar149);
                      if (uVar155 != 0xff) {
                        puVar38 = (undefined4 *)(uint)*(byte *)((int)&local_100 + iVar35 + 1);
                      }
                      if ((uVar155 != 0xff && puVar38 != (undefined4 *)0x0) &&
                         (iVar61 = uVar149 * 4, *(char *)((int)&local_100 + iVar61 + 1) != -1)) {
                        bVar169 = *(char *)((int)&local_100 + iVar35 + 2) != '\0';
                        cVar41 = '\0';
                        if (bVar169) {
                          cVar41 = *(char *)((int)&local_100 + iVar61 + 2);
                        }
                        if (((bVar169 && cVar41 != -1) &&
                            (*(char *)((int)&local_100 + (uint)local_1e0[uVar36 * 0xb + 8] * 4 + 3)
                             != '\0')) &&
                           (*(char *)((int)&local_100 + (uint)local_1e0[uVar36 * 0xb + 9] * 4 + 3)
                            != -1)) {
                          fVar175 = (float)VectorUnsignedToFloat
                                                     (uVar79,(byte)(in_fpscr >> 0x16) & 3);
                          fVar175 = fVar175 * 0.003921569;
                          local_c0 = CONCAT44((uVar80 & 0xff) * 2 + (uVar80 & 0xff),
                                              (uVar59 & 0xff) * 2 + (uVar59 & 0xff));
                          local_118 = CONCAT44((uVar55 & 0xff) + (uVar150 & 0xff) + (uVar100 & 0xff)
                                               ,(uVar163 & 0xff) + (uVar102 & 0xff) +
                                                (uVar78 & 0xff));
                          local_b8 = CONCAT44((uVar54 & 0xff) * 2 + (uVar54 & 0xff),
                                              (uVar90 & 0xff) * 2 + (uVar90 & 0xff));
                          local_120 = CONCAT44((uVar157 & 0xff) + (uVar66 & 0xff) + (uVar165 & 0xff)
                                               ,(uVar62 & 0xff) + (uVar99 & 0xff) + (uVar39 & 0xff))
                          ;
                          bVar29 = *pbVar162;
                          iVar81 = *(int *)((int)&local_120 + (bVar29 >> 2 & 0xc));
                          bVar42 = local_1e0[uVar36 * 0xb];
                          iVar118 = *(int *)((int)&local_c0 + (bVar42 >> 2 & 0xc));
                          iVar72 = *(int *)((int)&local_120 + (bVar29 & 3) * 4);
                          iVar91 = *(int *)((int)&local_c0 + (bVar42 & 3) * 4);
                          iVar160 = *(int *)((int)&local_120 + (bVar29 & 0xc));
                          iVar147 = *(int *)((int)&local_c0 + (bVar42 & 0xc));
                          iVar70 = iVar147 + iVar160;
                          iVar82 = iVar91 + iVar72;
                          iVar71 = iVar70;
                          if (iVar82 < iVar70) {
                            iVar71 = iVar82;
                          }
                          iVar106 = iVar81 + iVar118;
                          if (iVar106 <= iVar71) {
                            iVar71 = iVar106;
                          }
                          iVar131 = *(int *)((int)&local_c0 + (uint)(bVar42 >> 6) * 4);
                          iVar107 = *(int *)((int)&local_120 + (uint)(bVar29 >> 6) * 4);
                          iVar132 = iVar131 + iVar107;
                          if (iVar132 <= iVar71) {
                            iVar71 = iVar132;
                          }
                          bVar43 = pbVar162[1];
                          bVar29 = pbVar162[3];
                          bVar42 = local_1e0[uVar36 * 0xb + 1];
                          bVar121 = local_1e0[uVar36 * 0xb + 2];
                          bVar124 = local_1e0[uVar36 * 0xb + 3];
                          bVar73 = pbVar162[2];
                          iVar86 = *(int *)((int)&local_120 + (bVar43 & 3) * 4);
                          iVar92 = *(int *)((int)&local_c0 + (bVar42 & 3) * 4);
                          iVar87 = iVar86 + iVar92;
                          if (iVar87 <= iVar71) {
                            iVar71 = iVar87;
                          }
                          iVar93 = *(int *)((int)&local_120 + (bVar43 & 0xc));
                          iVar133 = *(int *)((int)&local_c0 + (bVar42 & 0xc));
                          iVar88 = iVar133 + iVar93;
                          if (iVar88 <= iVar71) {
                            iVar71 = iVar88;
                          }
                          iVar94 = *(int *)((int)&local_120 + (bVar43 >> 2 & 0xc));
                          iVar134 = *(int *)((int)&local_c0 + (bVar42 >> 2 & 0xc));
                          iVar89 = iVar134 + iVar94;
                          if (iVar89 <= iVar71) {
                            iVar71 = iVar89;
                          }
                          iVar135 = *(int *)((int)&local_120 + (uint)(bVar43 >> 6) * 4);
                          iVar108 = *(int *)((int)&local_c0 + (uint)(bVar42 >> 6) * 4);
                          iVar136 = iVar135 + iVar108;
                          if (iVar136 <= iVar71) {
                            iVar71 = iVar136;
                          }
                          iVar137 = *(int *)((int)&local_120 + (bVar73 & 3) * 4);
                          iVar109 = *(int *)((int)&local_c0 + (bVar121 & 3) * 4);
                          iVar138 = iVar137 + iVar109;
                          if (iVar138 <= iVar71) {
                            iVar71 = iVar138;
                          }
                          iVar139 = *(int *)((int)&local_120 + (bVar73 & 0xc));
                          iVar110 = *(int *)((int)&local_c0 + (bVar121 & 0xc));
                          iVar140 = iVar139 + iVar110;
                          if (iVar140 <= iVar71) {
                            iVar71 = iVar140;
                          }
                          iVar141 = *(int *)((int)&local_120 + (bVar73 >> 2 & 0xc));
                          iVar111 = *(int *)((int)&local_c0 + (bVar121 >> 2 & 0xc));
                          iVar142 = iVar141 + iVar111;
                          if (iVar142 <= iVar71) {
                            iVar71 = iVar142;
                          }
                          iVar112 = *(int *)((int)&local_120 + (uint)(bVar73 >> 6) * 4);
                          iVar143 = *(int *)((int)&local_c0 + (uint)(bVar121 >> 6) * 4);
                          iVar144 = iVar143 + iVar112;
                          if (iVar144 <= iVar71) {
                            iVar71 = iVar144;
                          }
                          iVar113 = *(int *)((int)&local_120 + (bVar29 & 3) * 4);
                          iVar145 = *(int *)((int)&local_c0 + (bVar124 & 3) * 4);
                          iVar158 = iVar145 + iVar113;
                          if (iVar158 <= iVar71) {
                            iVar71 = iVar158;
                          }
                          iVar95 = *(int *)((int)&local_120 + (bVar29 & 0xc));
                          iVar114 = *(int *)((int)&local_c0 + (bVar124 & 0xc));
                          iVar154 = iVar114 + iVar95;
                          if (iVar154 <= iVar71) {
                            iVar71 = iVar154;
                          }
                          iVar96 = *(int *)((int)&local_120 + (bVar29 >> 2 & 0xc));
                          iVar115 = *(int *)((int)&local_c0 + (bVar124 >> 2 & 0xc));
                          iVar166 = iVar115 + iVar96;
                          if (iVar166 <= iVar71) {
                            iVar71 = iVar166;
                          }
                          iVar116 = *(int *)((int)&local_120 + (uint)(bVar29 >> 6) * 4);
                          iVar97 = *(int *)((int)&local_c0 + (uint)(bVar124 >> 6) * 4);
                          iVar98 = iVar97 + iVar116;
                          if (iVar98 <= iVar71) {
                            iVar71 = iVar98;
                          }
                          if (iVar70 < iVar82) {
                            iVar70 = iVar82;
                          }
                          if (iVar70 <= iVar106) {
                            iVar70 = iVar106;
                          }
                          if (iVar70 <= iVar132) {
                            iVar70 = iVar132;
                          }
                          if (iVar70 <= iVar87) {
                            iVar70 = iVar87;
                          }
                          if (iVar70 <= iVar88) {
                            iVar70 = iVar88;
                          }
                          if (iVar70 <= iVar89) {
                            iVar70 = iVar89;
                          }
                          if (iVar70 <= iVar136) {
                            iVar70 = iVar136;
                          }
                          if (iVar70 <= iVar138) {
                            iVar70 = iVar138;
                          }
                          if (iVar70 <= iVar140) {
                            iVar70 = iVar140;
                          }
                          if (iVar70 <= iVar142) {
                            iVar70 = iVar142;
                          }
                          if (iVar70 <= iVar144) {
                            iVar70 = iVar144;
                          }
                          if (iVar70 <= iVar158) {
                            iVar70 = iVar158;
                          }
                          if (iVar70 <= iVar154) {
                            iVar70 = iVar154;
                          }
                          if (iVar70 <= iVar166) {
                            iVar70 = iVar166;
                          }
                          if (iVar70 <= iVar98) {
                            iVar70 = iVar98;
                          }
                          iVar86 = iVar86 - iVar92;
                          iVar81 = iVar81 - iVar118;
                          iVar160 = iVar160 - iVar147;
                          iVar72 = iVar72 - iVar91;
                          iVar147 = iVar160;
                          if (iVar72 < iVar160) {
                            iVar147 = iVar72;
                          }
                          if (iVar81 <= iVar147) {
                            iVar147 = iVar81;
                          }
                          iVar107 = iVar107 - iVar131;
                          if (iVar107 <= iVar147) {
                            iVar147 = iVar107;
                          }
                          if (iVar86 <= iVar147) {
                            iVar147 = iVar86;
                          }
                          iVar93 = iVar93 - iVar133;
                          if (iVar93 <= iVar147) {
                            iVar147 = iVar93;
                          }
                          iVar94 = iVar94 - iVar134;
                          if (iVar94 <= iVar147) {
                            iVar147 = iVar94;
                          }
                          iVar135 = iVar135 - iVar108;
                          if (iVar135 <= iVar147) {
                            iVar147 = iVar135;
                          }
                          iVar137 = iVar137 - iVar109;
                          if (iVar137 <= iVar147) {
                            iVar147 = iVar137;
                          }
                          iVar139 = iVar139 - iVar110;
                          if (iVar139 <= iVar147) {
                            iVar147 = iVar139;
                          }
                          iVar141 = iVar141 - iVar111;
                          if (iVar141 <= iVar147) {
                            iVar147 = iVar141;
                          }
                          iVar112 = iVar112 - iVar143;
                          if (iVar112 <= iVar147) {
                            iVar147 = iVar112;
                          }
                          iVar113 = iVar113 - iVar145;
                          if (iVar113 <= iVar147) {
                            iVar147 = iVar113;
                          }
                          iVar95 = iVar95 - iVar114;
                          if (iVar95 <= iVar147) {
                            iVar147 = iVar95;
                          }
                          iVar96 = iVar96 - iVar115;
                          if (iVar96 <= iVar147) {
                            iVar147 = iVar96;
                          }
                          iVar116 = iVar116 - iVar97;
                          if (iVar116 <= iVar147) {
                            iVar147 = iVar116;
                          }
                          if (iVar160 < iVar72) {
                            iVar160 = iVar72;
                          }
                          if (iVar160 <= iVar81) {
                            iVar160 = iVar81;
                          }
                          if (iVar160 <= iVar107) {
                            iVar160 = iVar107;
                          }
                          if (iVar160 <= iVar86) {
                            iVar160 = iVar86;
                          }
                          if (iVar160 <= iVar93) {
                            iVar160 = iVar93;
                          }
                          if (iVar160 <= iVar94) {
                            iVar160 = iVar94;
                          }
                          if (iVar160 <= iVar135) {
                            iVar160 = iVar135;
                          }
                          if (iVar160 <= iVar137) {
                            iVar160 = iVar137;
                          }
                          if (iVar160 <= iVar139) {
                            iVar160 = iVar139;
                          }
                          if (iVar160 <= iVar141) {
                            iVar160 = iVar141;
                          }
                          fVar174 = (float)VectorUnsignedToFloat
                                                     ((uint)*(byte *)((int)&local_100 + iVar35 + 1),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                          fVar184 = (float)VectorUnsignedToFloat
                                                     ((uint)*(byte *)((int)&local_100 + iVar35 + 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                          fVar170 = (float)VectorUnsignedToFloat
                                                     ((uint)*(byte *)((int)&local_100 + iVar61 + 1),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                          fVar181 = (float)VectorUnsignedToFloat
                                                     ((uint)*(byte *)((int)&local_100 + iVar61 + 2),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                          fVar172 = (float)VectorUnsignedToFloat
                                                     (uVar155,(byte)(in_fpscr >> 0x16) & 3);
                          if (iVar160 <= iVar112) {
                            iVar160 = iVar112;
                          }
                          if (iVar160 <= iVar113) {
                            iVar160 = iVar113;
                          }
                          fVar170 = fVar170 * 0.003921569;
                          fVar181 = fVar181 * 0.003921569;
                          if (iVar160 <= iVar95) {
                            iVar160 = iVar95;
                          }
                          if (iVar160 <= iVar96) {
                            iVar160 = iVar96;
                          }
                          if (iVar160 <= iVar116) {
                            iVar160 = iVar116;
                          }
                          fVar173 = fVar184 * 0.003921569;
                          fVar180 = fVar172 * 0.003921569;
                          fVar176 = fVar174 * 0.003921569;
                          if (iVar70 - iVar71 < iVar160 - iVar147) {
                            fVar173 = fVar181;
                            fVar181 = fVar184 * 0.003921569;
                            fVar180 = fVar175;
                            fVar176 = fVar170;
                            fVar175 = fVar172 * 0.003921569;
                            fVar170 = fVar174 * 0.003921569;
                          }
                          fVar174 = (float)VectorUnsignedToFloat
                                                     ((uint)*(byte *)((int)&local_100 +
                                                                     (uint)local_1e0[uVar36 * 0xb +
                                                                                     8] * 4 + 3),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                          fVar172 = (float)VectorUnsignedToFloat
                                                     ((uint)*(byte *)((int)&local_100 +
                                                                     (uint)local_1e0[uVar36 * 0xb +
                                                                                     9] * 4 + 3),
                                                      (byte)(in_fpscr >> 0x16) & 3);
                          fVar172 = fVar172 * 0.003921569;
                          fVar174 = fVar174 * 0.003921569;
                          goto LAB_004d7628;
                        }
                      }
                    }
                    uVar155 = 0;
                    iVar61 = 0;
                    iVar160 = 0;
                    iVar35 = 0;
                    iVar70 = 0;
                    uVar148 = 0;
                    pbVar77 = (byte *)((int)&local_ac + 1);
                    do {
                      uVar103 = uVar148 >> 2;
                      uVar148 = uVar148 + 1;
                      uVar57 = uVar155 & 6;
                      uVar155 = uVar155 + 2;
                      uVar149 = pbVar162[uVar103] >> uVar57 & 3;
                      iVar71 = uVar149 * 4;
                      bVar29 = *(byte *)((int)&local_100 + iVar71 + 1);
                      bVar42 = *(byte *)((int)&local_100 + iVar71 + 2);
                      iVar61 = iVar61 + (uint)*(byte *)(&local_100 + uVar149);
                      bVar124 = *(byte *)((int)&local_100 +
                                         (local_1e0[uVar103 + uVar36 * 0xb] >> uVar57 & 3) * 4 + 3);
                      iVar160 = iVar160 + (uint)bVar29;
                      pbVar77[-1] = *(byte *)(&local_100 + uVar149);
                      iVar35 = iVar35 + (uint)bVar42;
                      pbVar77[2] = bVar124;
                      iVar70 = iVar70 + (uint)bVar124;
                      pbVar77[1] = bVar42;
                      *pbVar77 = bVar29;
                      pbVar77 = pbVar77 + 4;
                    } while (uVar148 != 0x10);
                    iVar71 = 0;
                    fVar170 = (float)VectorUnsignedToFloat(iVar61,(byte)(in_fpscr >> 0x16) & 3);
                    fVar176 = (float)VectorUnsignedToFloat(iVar35,(byte)(in_fpscr >> 0x16) & 3);
                    fVar175 = (float)VectorUnsignedToFloat(iVar70,(byte)(in_fpscr >> 0x16) & 3);
                    fVar180 = 0.0;
                    fVar184 = (float)VectorUnsignedToFloat(iVar160,(byte)(in_fpscr >> 0x16) & 3);
                    fVar174 = fVar180;
                    fVar173 = fVar180;
                    fVar181 = fVar180;
                    do {
                      fVar177 = (float)VectorUnsignedToFloat
                                                 ((uint)*(byte *)((int)&local_ac + iVar71),
                                                  (byte)(in_fpscr >> 0x16) & 3);
                      fVar182 = (float)VectorUnsignedToFloat
                                                 ((uint)*(byte *)((int)&local_ac + iVar71 + 1),
                                                  (byte)(in_fpscr >> 0x16) & 3);
                      fVar191 = (float)VectorUnsignedToFloat
                                                 ((uint)*(byte *)((int)&local_ac + iVar71 + 2),
                                                  (byte)(in_fpscr >> 0x16) & 3);
                      fVar177 = fVar177 - fVar170 * 0.0625;
                      fVar172 = fVar181;
                      if (iVar71 == 0) {
                        fVar172 = fVar177;
                      }
                      fVar182 = fVar182 - fVar184 * 0.0625;
                      fVar186 = fVar173;
                      if (iVar71 == 0) {
                        fVar186 = fVar182;
                      }
                      fVar178 = (float)VectorUnsignedToFloat
                                                 ((uint)*(byte *)((int)&local_ac + iVar71 + 3),
                                                  (byte)(in_fpscr >> 0x16) & 3);
                      fVar191 = fVar191 - fVar176 * 0.0625;
                      fVar183 = fVar174;
                      if (iVar71 == 0) {
                        fVar183 = fVar191;
                      }
                      fVar178 = fVar178 - fVar175 * 0.0625;
                      fVar179 = fVar180;
                      if (iVar71 == 0) {
                        fVar179 = fVar178;
                      }
                      fVar190 = fVar172 * fVar172 + fVar186 * fVar186 + fVar183 * fVar183 +
                                fVar179 * fVar179;
                      uVar155 = in_fpscr & 0xfffffff;
                      in_fpscr = uVar155 | (uint)(fVar190 == 0.0) << 0x1e;
                      if ((byte)(in_fpscr >> 0x1e) == 0) {
                        fVar190 = 1.0 / SQRT(fVar190);
                        fVar179 = fVar179 * fVar190;
                        fVar183 = fVar183 * fVar190;
                        fVar186 = fVar186 * fVar190;
                        fVar172 = fVar172 * fVar190;
                      }
                      iVar71 = iVar71 + 4;
                      fVar180 = fVar180 + fVar177 * fVar178 * fVar172 + fVar182 * fVar178 * fVar186
                                          + fVar191 * fVar178 * fVar183 +
                                          fVar178 * fVar178 * fVar179;
                      fVar174 = fVar174 + fVar177 * fVar191 * fVar172 + fVar182 * fVar191 * fVar186
                                          + fVar191 * fVar191 * fVar183 +
                                          fVar191 * fVar178 * fVar179;
                      fVar173 = fVar173 + fVar177 * fVar182 * fVar172 + fVar182 * fVar182 * fVar186
                                          + fVar182 * fVar191 * fVar183 +
                                          fVar182 * fVar178 * fVar179;
                      fVar181 = fVar181 + fVar177 * fVar177 * fVar172 + fVar177 * fVar182 * fVar186
                                          + fVar177 * fVar191 * fVar183 +
                                          fVar177 * fVar178 * fVar179;
                    } while (iVar71 != 0x40);
                    fVar177 = fVar176 * 0.00024509805;
                    if (1.0 < fVar176 * 0.00024509805) {
                      fVar177 = fVar189;
                    }
                    fVar182 = fVar170 * 0.00024509805;
                    if (1.0 < fVar170 * 0.00024509805) {
                      fVar182 = fVar189;
                    }
                    fVar191 = fVar175 * 0.00024509805;
                    if (1.0 < fVar175 * 0.00024509805) {
                      fVar191 = fVar189;
                    }
                    fVar186 = fVar184 * 0.00024509805;
                    if (1.0 < fVar184 * 0.00024509805) {
                      fVar186 = fVar189;
                    }
                    fVar183 = fVar180 * fVar180 +
                              fVar174 * fVar174 + fVar181 * fVar181 + fVar173 * fVar173;
                    if (fVar183 != 0.0) {
                      fVar172 = 1.0 / SQRT(fVar183);
                      fVar173 = fVar173 * fVar172;
                      fVar181 = fVar181 * fVar172;
                      fVar174 = fVar174 * fVar172;
                      fVar180 = fVar180 * fVar172;
                      fVar183 = fVar180 * fVar180 +
                                fVar174 * fVar174 + fVar181 * fVar181 + fVar173 * fVar173;
                    }
                    fVar190 = 0.5;
                    fVar172 = 0.0;
                    iVar35 = 0;
                    fVar179 = 1e+09;
                    fVar178 = -1e+09;
                    if (fVar183 < 0.5) {
                      fVar180 = fVar190;
                      fVar174 = fVar190;
                      fVar173 = fVar190;
                      fVar181 = fVar190;
                    }
                    do {
                      iVar61 = iVar35 * 4;
                      pbVar77 = (byte *)(&local_ac + iVar35);
                      iVar35 = iVar35 + 1;
                      fVar183 = (float)VectorUnsignedToFloat
                                                 ((uint)*pbVar77,(byte)(uVar155 >> 0x16) & 3);
                      fVar190 = (float)VectorUnsignedToFloat
                                                 ((uint)*(byte *)((int)&local_ac + iVar61 + 1),
                                                  (byte)(uVar155 >> 0x16) & 3);
                      fVar187 = (float)VectorUnsignedToFloat
                                                 ((uint)*(byte *)((int)&local_ac + iVar61 + 2),
                                                  (byte)(uVar155 >> 0x16) & 3);
                      fVar188 = (float)VectorUnsignedToFloat
                                                 ((uint)*(byte *)((int)&local_ac + iVar61 + 3),
                                                  (byte)(uVar155 >> 0x16) & 3);
                      fVar190 = fVar181 * (fVar183 - fVar170 * 0.0625) +
                                fVar173 * (fVar190 - fVar184 * 0.0625) +
                                fVar174 * (fVar187 - fVar176 * 0.0625) +
                                fVar180 * (fVar188 - fVar175 * 0.0625);
                      fVar183 = fVar190;
                      if (fVar190 < fVar178) {
                        fVar183 = fVar178;
                      }
                      if (fVar179 < fVar190) {
                        fVar190 = fVar179;
                      }
                      fVar179 = fVar190;
                      fVar178 = fVar183;
                    } while (iVar35 != 0x10);
                    fVar179 = fVar179 * 0.003921569;
                    fVar176 = fVar182 + fVar181 * fVar179;
                    fVar175 = fVar172;
                    if ((0.0 <= fVar176) &&
                       (uVar148 = uVar155 | (uint)(fVar176 < 1.0) << 0x1f |
                                  (uint)(fVar176 == 1.0) << 0x1e,
                       uVar155 = uVar148 | (uint)NAN(fVar176) << 0x1c,
                       bVar29 = (byte)(uVar148 >> 0x18), fVar175 = fVar176,
                       !(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(uVar155 >> 0x1c) & 1))) {
                      fVar175 = fVar189;
                    }
                    fVar176 = fVar186 + fVar173 * fVar179;
                    uVar155 = uVar155 & 0xfffffff;
                    fVar184 = fVar172;
                    if ((0.0 <= fVar176) &&
                       (uVar155 = uVar155 | (uint)(fVar176 < 1.0) << 0x1f |
                                  (uint)(fVar176 == 1.0) << 0x1e, bVar29 = (byte)(uVar155 >> 0x18),
                       fVar184 = fVar176,
                       !(bool)(bVar29 >> 6 & 1) && (bool)(bVar29 >> 7) == NAN(fVar176))) {
                      fVar184 = fVar189;
                    }
                    fVar176 = fVar177 + fVar174 * fVar179;
                    uVar155 = uVar155 & 0xfffffff;
                    fVar178 = fVar172;
                    if ((0.0 <= fVar176) &&
                       (uVar155 = uVar155 | (uint)(fVar176 < 1.0) << 0x1f |
                                  (uint)(fVar176 == 1.0) << 0x1e, bVar29 = (byte)(uVar155 >> 0x18),
                       fVar178 = fVar176,
                       !(bool)(bVar29 >> 6 & 1) && (bool)(bVar29 >> 7) == NAN(fVar176))) {
                      fVar178 = fVar189;
                    }
                    fVar176 = fVar191 + fVar180 * fVar179;
                    uVar155 = uVar155 & 0xfffffff;
                    fVar179 = fVar172;
                    if ((0.0 <= fVar176) &&
                       (uVar155 = uVar155 | (uint)(fVar176 < 1.0) << 0x1f |
                                  (uint)(fVar176 == 1.0) << 0x1e, bVar29 = (byte)(uVar155 >> 0x18),
                       fVar179 = fVar176,
                       !(bool)(bVar29 >> 6 & 1) && (bool)(bVar29 >> 7) == NAN(fVar176))) {
                      fVar179 = fVar189;
                    }
                    fVar183 = fVar183 * 0.003921569;
                    fVar182 = fVar182 + fVar181 * fVar183;
                    uVar155 = uVar155 & 0xfffffff;
                    fVar190 = fVar172;
                    if ((0.0 <= fVar182) &&
                       (uVar155 = uVar155 | (uint)(fVar182 < 1.0) << 0x1f |
                                  (uint)(fVar182 == 1.0) << 0x1e, bVar29 = (byte)(uVar155 >> 0x18),
                       fVar190 = fVar182,
                       !(bool)(bVar29 >> 6 & 1) && (bool)(bVar29 >> 7) == NAN(fVar182))) {
                      fVar190 = fVar189;
                    }
                    fVar186 = fVar186 + fVar173 * fVar183;
                    uVar155 = uVar155 & 0xfffffff;
                    fVar170 = fVar172;
                    if ((0.0 <= fVar186) &&
                       (uVar155 = uVar155 | (uint)(fVar186 < 1.0) << 0x1f |
                                  (uint)(fVar186 == 1.0) << 0x1e, bVar29 = (byte)(uVar155 >> 0x18),
                       fVar170 = fVar186,
                       !(bool)(bVar29 >> 6 & 1) && (bool)(bVar29 >> 7) == NAN(fVar186))) {
                      fVar170 = fVar189;
                    }
                    fVar177 = fVar177 + fVar174 * fVar183;
                    uVar155 = uVar155 & 0xfffffff;
                    fVar181 = fVar172;
                    if ((0.0 <= fVar177) &&
                       (uVar155 = uVar155 | (uint)(fVar177 < 1.0) << 0x1f |
                                  (uint)(fVar177 == 1.0) << 0x1e, bVar29 = (byte)(uVar155 >> 0x18),
                       fVar181 = fVar177,
                       !(bool)(bVar29 >> 6 & 1) && (bool)(bVar29 >> 7) == NAN(fVar177))) {
                      fVar181 = fVar189;
                    }
                    fVar191 = fVar191 + fVar180 * fVar183;
                    uVar155 = uVar155 & 0xfffffff;
                    if ((0.0 <= fVar191) &&
                       (uVar155 = uVar155 | (uint)(fVar191 < 1.0) << 0x1f |
                                  (uint)(fVar191 == 1.0) << 0x1e, bVar29 = (byte)(uVar155 >> 0x18),
                       fVar172 = fVar191,
                       !(bool)(bVar29 >> 6 & 1) && (bool)(bVar29 >> 7) == NAN(fVar191))) {
                      fVar172 = fVar189;
                    }
                    uVar155 = uVar155 & 0xfffffff | (uint)(fVar179 < fVar172) << 0x1f |
                              (uint)(fVar179 == fVar172) << 0x1e;
                    in_fpscr = uVar155 | (uint)(NAN(fVar179) || NAN(fVar172)) << 0x1c;
                    bVar29 = (byte)(uVar155 >> 0x18);
                    fVar174 = fVar179;
                    fVar173 = fVar178;
                    fVar180 = fVar190;
                    fVar176 = fVar184;
                    in_q8 = auVar197;
                    if (!(bool)(bVar29 >> 6 & 1) && bVar29 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
                      fVar174 = fVar172;
                      fVar173 = fVar181;
                      fVar181 = fVar178;
                      fVar180 = fVar175;
                      fVar172 = fVar179;
                      fVar176 = fVar170;
                      fVar175 = fVar190;
                      fVar170 = fVar184;
                    }
                  }
                  else {
                    fVar172 = (float)VectorSignedToFloat(iVar61,(byte)(in_fpscr >> 0x16) & 3);
                    fVar176 = (float)VectorUnsignedToFloat
                                               ((uint)*(byte *)((int)&local_100 + iVar35 + 1),
                                                (byte)(in_fpscr >> 0x16) & 3);
                    fVar180 = (float)VectorUnsignedToFloat
                                               ((uint)*(byte *)(&local_100 + uVar149),
                                                (byte)(in_fpscr >> 0x16) & 3);
                    fVar170 = (float)VectorUnsignedToFloat(uVar79,(byte)(in_fpscr >> 0x16) & 3);
                    fVar181 = (float)VectorUnsignedToFloat
                                               ((uint)*(byte *)((int)&local_100 + uVar149 * 4 + 2),
                                                (byte)(in_fpscr >> 0x16) & 3);
                    fVar173 = (float)VectorUnsignedToFloat
                                               ((uint)*(byte *)((int)&local_100 + iVar35 + 2),
                                                (byte)(in_fpscr >> 0x16) & 3);
                    fVar184 = (float)VectorUnsignedToFloat
                                               ((uint)*(byte *)((int)&local_100 + uVar149 * 4 + 1),
                                                (byte)(in_fpscr >> 0x16) & 3);
                    fVar174 = fVar172 * 0.003921569;
                    fVar173 = fVar173 * 0.003921569;
                    fVar181 = fVar181 * 0.003921569;
                    fVar180 = fVar180 * 0.003921569;
                    fVar172 = fVar172 * 0.003921569;
                    fVar176 = fVar176 * 0.003921569;
                    fVar175 = fVar170 * 0.003921569;
                    fVar170 = fVar184 * 0.003921569;
                  }
                }
LAB_004d7628:
                uVar155 = (uint)(fVar180 * 15.0 + 0.5);
                uVar148 = (uint)(fVar170 * 15.0 + 0.5);
                uVar149 = (uint)(fVar181 * 15.0 + 0.5);
                uVar103 = (uint)(fVar175 * 15.0 + 0.5);
                uVar57 = (uint)(fVar176 * 15.0 + 0.5);
                uVar185 = (uint)(fVar172 * 7.0 + 0.5);
                uVar79 = (uint)(fVar173 * 7.0 + 0.5);
                uVar171 = (uint)(fVar174 * 7.0 + 0.5);
                if (0xff < uVar155) {
                  uVar155 = ~((int)uVar155 >> 0x1f);
                }
                if (0xff < uVar148) {
                  uVar148 = ~((int)uVar148 >> 0x1f);
                }
                if (0xff < uVar149) {
                  uVar149 = ~((int)uVar149 >> 0x1f);
                }
                if (0xff < uVar185) {
                  uVar185 = ~((int)uVar185 >> 0x1f);
                }
                if (0xff < uVar103) {
                  uVar103 = ~((int)uVar103 >> 0x1f);
                }
                if (0xff < uVar57) {
                  uVar57 = ~((int)uVar57 >> 0x1f);
                }
                if (0xff < uVar79) {
                  uVar79 = ~((int)uVar79 >> 0x1f);
                }
                if (0xff < uVar171) {
                  uVar171 = ~((int)uVar171 >> 0x1f);
                }
                *(uint *)(pbVar159 + 4) =
                     (uVar148 & 0xf) << 0x14 | (uVar155 & 0xf) << 0x18 | (uVar149 & 0xf) << 0x10 |
                     (uVar185 & 7) << 0x1c | (uVar103 & 0xf) << 8 | (uVar57 & 0xf) << 4 |
                     (uVar79 & 7) << 1 | (uVar171 & 7) << 0xc | 0x8000;
                uVar104 = (uVar79 & 0xff) << 2;
                uVar79 = (uVar79 & 0xff) >> 1;
                uVar105 = ((uVar104 | uVar79) & 0x1f) << 3 | (uVar104 & 0xff | uVar79) >> 2;
                uVar79 = (uVar149 & 0xff) << 1;
                uVar149 = (uVar149 & 0xff) >> 3;
                uVar104 = (uVar155 & 0xff) << 1;
                uVar155 = (uVar155 & 0xff) >> 3;
                iVar160 = ((uVar79 & 0x1f | uVar149) << 3 | (uVar79 & 0xff | uVar149) >> 2) -
                          uVar105;
                uVar79 = (uVar103 & 0xff) << 1;
                uVar149 = (uVar103 & 0xff) >> 3;
                uVar103 = (uVar79 & 0x1f | uVar149) << 3 | (uVar79 & 0xff | uVar149) >> 2;
                iVar35 = ((uVar104 & 0x1f | uVar155) << 3 | (uVar104 & 0xff | uVar155) >> 2) -
                         uVar103;
                uVar149 = (uVar148 & 0xff) << 1;
                uVar155 = (uVar148 & 0xff) >> 3;
                uVar79 = (uVar57 & 0xff) << 1;
                uVar148 = (uVar57 & 0xff) >> 3;
                uVar148 = (uVar79 & 0x1f | uVar148) << 3 | (uVar79 & 0xff | uVar148) >> 2;
                iVar70 = ((uVar149 & 0x1f | uVar155) << 3 | (uVar149 & 0xff | uVar155) >> 2) -
                         uVar148;
                uVar155 = uVar171 << 5 | uVar171 << 1;
                uVar57 = uVar155 & 0xff;
                uVar149 = uVar185 * 2 + 1;
                iVar61 = ((uVar149 | uVar149 * 0x10) & 0xff) - uVar57;
                sVar11 = (short)iVar160;
                uVar149 = (int)sVar11 * (int)sVar11 +
                          (int)(short)iVar70 * (int)(short)iVar70 +
                          (int)(short)iVar61 * (int)(short)iVar61 + iVar35 * iVar35;
                uVar79 = uVar149 >> 1;
                uVar171 = uVar149 * 3 >> 4;
                uVar149 = uVar149 * 0xd >> 4;
                if ((iVar70 == 0 && iVar35 == 0) && iVar160 == 0) {
                  auVar193._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
                  auVar193._0_8_ = 0xff000000ff;
                  uVar2 = CONCAT44(uVar155,uVar155) & 0xff000000ff;
                  auVar195._8_8_ = uVar2;
                  auVar195._0_8_ = uVar2;
                  auVar3._8_8_ = CONCAT44(uVar171,uVar171);
                  auVar3._0_8_ = CONCAT44(uVar171,uVar171);
                  auVar192 = VectorCopyLong(in_q8._0_8_ & 0xff00ff00ff00ff00 |
                                            (ulonglong)*auVar197._0_4_,2,1);
                  auVar196._8_8_ = CONCAT44(iVar61,iVar61);
                  auVar196._0_8_ = CONCAT44(iVar61,iVar61);
                  auVar193 = VectorSub(auVar192 &
                                       *(undefined1 (*) [16])(auVar193 << 0x40 | auVar193),auVar195,
                                       4);
                  auVar4._8_8_ = CONCAT44(uVar149,uVar149);
                  auVar4._0_8_ = CONCAT44(uVar149,uVar149);
                  auVar193 = VectorMultiply(auVar193,auVar196,4);
                  auVar5._8_8_ = CONCAT44(uVar79,uVar79);
                  auVar5._0_8_ = CONCAT44(uVar79,uVar79);
                  auVar195 = VectorCompareGreaterThanOrEqual(auVar193,auVar4,4,0);
                  auVar196 = VectorCompareGreaterThanOrEqual(auVar193,auVar5,4,0);
                  auVar193 = VectorCompareGreaterThanOrEqual(auVar193,auVar3,4,0);
                  auVar192._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
                  auVar192._0_8_ = 0x100000001;
                  auVar192 = VectorSub(auVar195 &
                                       *(undefined1 (*) [16])(auVar192 << 0x40 | auVar192),auVar196,
                                       4);
                  in_q8 = VectorSub(auVar192,auVar193,4);
                  local_c0 = in_q8._0_8_;
                  local_b8 = in_q8._8_8_;
                  bVar29 = local_1e0[uVar36 * 0xb];
                  *pbVar159 = (byte)*(undefined4 *)((int)&local_c0 + (bVar29 & 3) * 4) |
                              (byte)(*(int *)((int)&local_c0 + (bVar29 & 0xc)) << 2) |
                              (byte)(*(int *)((int)&local_c0 + (bVar29 >> 2 & 0xc)) << 4) |
                              (byte)(*(int *)((int)&local_c0 + (uint)(bVar29 >> 6) * 4) << 6);
                  bVar29 = local_1e0[uVar36 * 0xb + 1];
                  pbVar159[1] = (byte)*(undefined4 *)((int)&local_c0 + (bVar29 & 3) * 4) |
                                (byte)(*(int *)((int)&local_c0 + (bVar29 & 0xc)) << 2) |
                                (byte)(*(int *)((int)&local_c0 + (bVar29 >> 2 & 0xc)) << 4) |
                                (byte)(*(int *)((int)&local_c0 + (uint)(bVar29 >> 6) * 4) << 6);
                  bVar29 = local_1e0[uVar36 * 0xb + 2];
                  pbVar159[2] = (byte)*(undefined4 *)((int)&local_c0 + (bVar29 & 3) * 4) |
                                (byte)(*(int *)((int)&local_c0 + (bVar29 & 0xc)) << 2) |
                                (byte)(*(int *)((int)&local_c0 + (bVar29 >> 2 & 0xc)) << 4) |
                                (byte)(*(int *)((int)&local_c0 + (uint)(bVar29 >> 6) * 4) << 6);
                  bVar29 = local_1e0[uVar36 * 0xb + 3];
                  bVar29 = (byte)*(undefined4 *)((int)&local_c0 + (bVar29 & 3) * 4) |
                           (byte)(*(int *)((int)&local_c0 + (bVar29 & 0xc)) << 2) |
                           (byte)(*(int *)((int)&local_c0 + (bVar29 >> 2 & 0xc)) << 4) |
                           (byte)(*(int *)((int)&local_c0 + (uint)(bVar29 >> 6) * 4) << 6);
                }
                else {
                  local_ac = iVar61 * ((uVar59 & 0xff) - uVar57);
                  local_a8 = iVar61 * ((uVar80 & 0xff) - uVar57);
                  local_a4 = ((uVar90 & 0xff) - uVar57) * iVar61;
                  sVar13 = (short)uVar103;
                  sVar12 = (short)iVar35;
                  sVar14 = (short)uVar105;
                  local_a0 = ((uVar54 & 0xff) - uVar57) * iVar61;
                  local_c0 = CONCAT44((int)(short)((ushort)(byte)uVar165 - sVar14) * (int)sVar11 +
                                      (int)(short)((ushort)(byte)uVar66 - sVar13) * (int)sVar12 +
                                      ((uVar157 & 0xff) - uVar148) * iVar70,
                                      (int)(short)((ushort)(byte)uVar39 - sVar14) * (int)sVar11 +
                                      (int)(short)(((ushort)uVar99 & 0xff) - sVar13) * (int)sVar12 +
                                      ((uVar62 & 0xff) - uVar148) * iVar70);
                  local_b8 = CONCAT44((int)(short)((ushort)(byte)uVar100 - sVar14) * (int)sVar11 +
                                      (int)(short)((ushort)(byte)uVar150 - sVar13) * (int)sVar12 +
                                      ((uVar55 & 0xff) - uVar148) * iVar70,
                                      (int)(short)((ushort)(byte)uVar78 - sVar14) * (int)sVar11 +
                                      (int)(short)((ushort)(byte)uVar102 - sVar13) * (int)sVar12 +
                                      ((uVar163 & 0xff) - uVar148) * iVar70);
                  bVar42 = *pbVar162;
                  bVar29 = local_1e0[uVar36 * 0xb];
                  iVar35 = *(int *)((int)&local_c0 + (bVar42 & 0xc)) +
                           *(int *)((int)&local_ac + (bVar29 & 0xc));
                  cVar41 = (int)uVar79 <= iVar35;
                  if ((int)uVar149 <= iVar35) {
                    cVar41 = cVar41 + '\x01';
                  }
                  if ((int)uVar171 <= iVar35) {
                    cVar41 = cVar41 + '\x01';
                  }
                  iVar35 = *(int *)((int)&local_c0 + (bVar42 & 3) * 4) + (&local_ac)[bVar29 & 3];
                  bVar124 = (int)uVar79 <= iVar35;
                  if ((int)uVar149 <= iVar35) {
                    bVar124 = bVar124 + 1;
                  }
                  if ((int)uVar171 <= iVar35) {
                    bVar124 = bVar124 + 1;
                  }
                  iVar35 = *(int *)((int)&local_c0 + (bVar42 >> 2 & 0xc)) +
                           *(int *)((int)&local_ac + (bVar29 >> 2 & 0xc));
                  cVar125 = (int)uVar79 <= iVar35;
                  if ((int)uVar149 <= iVar35) {
                    cVar125 = cVar125 + '\x01';
                  }
                  if ((int)uVar171 <= iVar35) {
                    cVar125 = cVar125 + '\x01';
                  }
                  iVar35 = (&local_ac)[bVar29 >> 6] +
                           *(int *)((int)&local_c0 + (uint)(bVar42 >> 6) * 4);
                  cVar46 = (int)uVar79 <= iVar35;
                  if ((int)uVar149 <= iVar35) {
                    cVar46 = cVar46 + '\x01';
                  }
                  if ((int)uVar171 <= iVar35) {
                    cVar46 = cVar46 + '\x01';
                  }
                  *pbVar159 = bVar124 | cVar41 << 2 | cVar125 << 4 | cVar46 << 6;
                  bVar42 = pbVar162[1];
                  bVar29 = local_1e0[uVar36 * 0xb + 1];
                  iVar35 = *(int *)((int)&local_c0 + (bVar42 & 0xc)) +
                           *(int *)((int)&local_ac + (bVar29 & 0xc));
                  cVar41 = (int)uVar79 <= iVar35;
                  if ((int)uVar149 <= iVar35) {
                    cVar41 = cVar41 + '\x01';
                  }
                  if ((int)uVar171 <= iVar35) {
                    cVar41 = cVar41 + '\x01';
                  }
                  iVar35 = *(int *)((int)&local_c0 + (bVar42 & 3) * 4) + (&local_ac)[bVar29 & 3];
                  bVar124 = (int)uVar79 <= iVar35;
                  if ((int)uVar149 <= iVar35) {
                    bVar124 = bVar124 + 1;
                  }
                  if ((int)uVar171 <= iVar35) {
                    bVar124 = bVar124 + 1;
                  }
                  iVar35 = *(int *)((int)&local_c0 + (bVar42 >> 2 & 0xc)) +
                           *(int *)((int)&local_ac + (bVar29 >> 2 & 0xc));
                  cVar125 = (int)uVar79 <= iVar35;
                  if ((int)uVar149 <= iVar35) {
                    cVar125 = cVar125 + '\x01';
                  }
                  if ((int)uVar171 <= iVar35) {
                    cVar125 = cVar125 + '\x01';
                  }
                  iVar35 = *(int *)((int)&local_c0 + (uint)(bVar42 >> 6) * 4) +
                           (&local_ac)[bVar29 >> 6];
                  cVar46 = (int)uVar79 <= iVar35;
                  if ((int)uVar149 <= iVar35) {
                    cVar46 = cVar46 + '\x01';
                  }
                  if ((int)uVar171 <= iVar35) {
                    cVar46 = cVar46 + '\x01';
                  }
                  pbVar159[1] = bVar124 | cVar41 << 2 | cVar125 << 4 | cVar46 << 6;
                  bVar42 = pbVar162[2];
                  bVar29 = local_1e0[uVar36 * 0xb + 2];
                  iVar35 = *(int *)((int)&local_c0 + (bVar42 & 0xc)) +
                           *(int *)((int)&local_ac + (bVar29 & 0xc));
                  cVar41 = (int)uVar79 <= iVar35;
                  if ((int)uVar149 <= iVar35) {
                    cVar41 = cVar41 + '\x01';
                  }
                  if ((int)uVar171 <= iVar35) {
                    cVar41 = cVar41 + '\x01';
                  }
                  iVar35 = *(int *)((int)&local_c0 + (bVar42 & 3) * 4) + (&local_ac)[bVar29 & 3];
                  bVar124 = (int)uVar79 <= iVar35;
                  if ((int)uVar149 <= iVar35) {
                    bVar124 = bVar124 + 1;
                  }
                  if ((int)uVar171 <= iVar35) {
                    bVar124 = bVar124 + 1;
                  }
                  iVar35 = *(int *)((int)&local_c0 + (bVar42 >> 2 & 0xc)) +
                           *(int *)((int)&local_ac + (bVar29 >> 2 & 0xc));
                  cVar125 = (int)uVar79 <= iVar35;
                  if ((int)uVar149 <= iVar35) {
                    cVar125 = cVar125 + '\x01';
                  }
                  if ((int)uVar171 <= iVar35) {
                    cVar125 = cVar125 + '\x01';
                  }
                  iVar35 = *(int *)((int)&local_c0 + (uint)(bVar42 >> 6) * 4) +
                           (&local_ac)[bVar29 >> 6];
                  cVar46 = (int)uVar79 <= iVar35;
                  if ((int)uVar149 <= iVar35) {
                    cVar46 = cVar46 + '\x01';
                  }
                  if ((int)uVar171 <= iVar35) {
                    cVar46 = cVar46 + '\x01';
                  }
                  pbVar159[2] = bVar124 | cVar41 << 2 | cVar125 << 4 | cVar46 << 6;
                  bVar29 = pbVar162[3];
                  bVar42 = local_1e0[uVar36 * 0xb + 3];
                  iVar35 = *(int *)((int)&local_c0 + (bVar29 & 0xc)) +
                           *(int *)((int)&local_ac + (bVar42 & 0xc));
                  cVar41 = (int)uVar79 <= iVar35;
                  if ((int)uVar149 <= iVar35) {
                    cVar41 = cVar41 + '\x01';
                  }
                  if ((int)uVar171 <= iVar35) {
                    cVar41 = cVar41 + '\x01';
                  }
                  iVar35 = *(int *)((int)&local_c0 + (bVar29 & 3) * 4) + (&local_ac)[bVar42 & 3];
                  bVar124 = (int)uVar79 <= iVar35;
                  if ((int)uVar149 <= iVar35) {
                    bVar124 = bVar124 + 1;
                  }
                  if ((int)uVar171 <= iVar35) {
                    bVar124 = bVar124 + 1;
                  }
                  iVar35 = *(int *)((int)&local_c0 + (bVar29 >> 2 & 0xc)) +
                           *(int *)((int)&local_ac + (bVar42 >> 2 & 0xc));
                  cVar125 = (int)uVar79 <= iVar35;
                  if ((int)uVar149 <= iVar35) {
                    cVar125 = cVar125 + '\x01';
                  }
                  if ((int)uVar171 <= iVar35) {
                    cVar125 = cVar125 + '\x01';
                  }
                  iVar35 = *(int *)((int)&local_c0 + (uint)(bVar29 >> 6) * 4) +
                           (&local_ac)[bVar42 >> 6];
                  cVar46 = (int)uVar79 <= iVar35;
                  if ((int)uVar149 <= iVar35) {
                    cVar46 = cVar46 + '\x01';
                  }
                  if ((int)uVar171 <= iVar35) {
                    cVar46 = cVar46 + '\x01';
                  }
                  bVar29 = bVar124 | cVar41 << 2 | cVar125 << 4 | cVar46 << 6;
                }
                pbVar159[3] = bVar29;
                local_1e0 = pbVar159;
                break;
              case 0x12:
                puVar37 = (ushort *)((int)(pbVar130 + iVar52) * param_8 + param_2);
                uVar59 = (uint)pbVar77[4];
                uVar55 = (uint)pbVar162[8];
                uVar54 = (uint)pbVar162[9];
                if (uVar55 == uVar54) {
                  uVar59 = (&DAT_0010e28c)[uVar59 * 4 + uVar55] +
                           ((uint)*pbVar77 << 3 | (uint)(*pbVar77 >> 2));
                  if (0xff < uVar59) {
                    if ((int)uVar59 < 0) goto LAB_004d3826;
LAB_004d3bda:
                    uVar59 = 0xff;
                  }
                  goto LAB_004d3bdc;
                }
                if (uVar55 == 0) {
                  iVar35 = 0;
                  if (uVar54 != 3) {
                    iVar35 = (uint)(uVar54 == 2) << 1;
                  }
                }
                else if (uVar55 == 1) {
                  iVar35 = 0;
                  if (uVar54 == 2) {
                    iVar35 = 3;
                  }
                  if (uVar54 == 3) {
                    iVar35 = 1;
                  }
                }
                else {
                  iVar35 = 0;
                }
                bVar29 = *pbVar77;
                puVar85 = &DAT_0018a010;
LAB_004d5bc4:
                iVar70 = (uint)bVar29 + uVar59 * 0x20;
                iVar61 = iVar35 * 4 + iVar70 * 0x10;
                uVar40 = *(ushort *)(puVar85 + iVar61 + 2);
                *puVar37 = (ushort)(byte)puVar85[iVar35 * 4 + iVar70 * 0x10] |
                           (ushort)(byte)puVar85[iVar61 + 1] << 0xc |
                           ((byte)puVar85[iVar61 + 1] & 0xf0) << 4;
                uVar55 = (uint)pbVar162[2];
                uVar90 = (uint)pbVar162[3];
                uVar36 = (uint)pbVar162[1];
                bVar29 = *pbVar162;
                uVar54 = (uint)bVar29;
                uVar48 = uVar40 >> (uint)(pbVar162[1] >> 6) * 3;
                *(byte *)((int)puVar37 + 7) =
                     (byte)(uVar40 >> (pbVar162[3] >> 6) * '\x03') & 7 |
                     (byte)((uVar40 >> (uint)(pbVar162[2] >> 6) * 3 & 7) << 3) | (char)uVar48 << 6;
                uVar80 = (uint)(uVar40 >> ((uVar36 & 0xf) >> 2) * 3);
                local_1e0 = (byte *)(uVar80 & 7);
                uVar59 = (uVar40 >> (uVar54 & 3) * 3 & 7) << 0xd |
                         (uVar40 >> ((uVar54 & 0xf) >> 2) * 3 & 7) << 1 |
                         (uVar40 >> (uVar36 & 3) * 3 & 7) << 10 | (uint)local_1e0 >> 2 |
                         (uVar40 >> (uVar55 & 3) * 3 & 7) << 7;
                *(byte *)((int)puVar37 + 3) =
                     (byte)uVar59 | (byte)((uVar40 >> (uVar90 & 3) * 3 & 7) << 4);
                *(char *)(puVar37 + 1) = (char)(uVar59 >> 8);
                uVar59 = (uVar40 >> ((uVar54 & 0x3f) >> 4) * 3 & 7) << 0x15 |
                         (uVar40 >> (uint)(bVar29 >> 6) * 3 & 7) << 9 | (uVar48 & 7) << 6 |
                         uVar80 << 0x1e | (uVar40 >> ((uVar36 & 0x3f) >> 4) * 3 & 7) << 0x12 |
                         (uVar40 >> ((uVar55 & 0xf) >> 2) * 3 & 7) << 0x1b;
                uVar55 = uVar59 | (uVar40 >> ((uVar55 & 0x3f) >> 4) * 3 & 7) << 0xf;
                *(char *)((int)puVar37 + 5) = (char)(uVar55 >> 0x10);
                *(byte *)(puVar37 + 2) =
                     (byte)(uVar59 >> 0x18) | (byte)(uVar40 >> ((uVar90 & 0xf) >> 2) * 3) & 7;
                *(byte *)(puVar37 + 3) =
                     (byte)(uVar55 >> 8) |
                     (byte)(((uVar40 >> ((uVar90 & 0x3f) >> 4) * 3 & 7) << 0xc) >> 8);
                break;
              case 0x14:
                *(short *)(param_2 + (int)(pbVar130 + iVar52) * param_8) = (short)local_140;
                *(short *)((int)(pbVar130 + iVar52) * param_8 + param_2 + 2) = (short)uVar36;
                break;
              case 0x15:
                FUN_004db460(&local_ac,pbVar77,pbVar77[4]);
                pbVar77 = pbVar33;
                pbVar151 = param_14;
                if (param_14 != pbVar33) {
                  pbVar151 = (byte *)((int)pbVar130 << 2);
                  pbVar77 = local_198;
                }
                if (param_14 != pbVar33 && pbVar77 != pbVar151) {
                  iVar35 = param_2 + (int)(pbVar151 + iVar34) * 4;
                  pbVar77 = (byte *)0x0;
                  do {
                    uVar59 = 0;
                    bVar29 = pbVar162[(int)pbVar77];
                    pbVar151 = pbVar159;
                    do {
                      pbVar151 = pbVar151 + -1;
                      uVar55 = bVar29 >> (uVar59 & 0xff) & 3;
                      *(undefined1 *)(iVar35 + uVar59 * 2) = *(undefined1 *)(&local_ac + uVar55);
                      iVar61 = uVar59 * 2;
                      uVar59 = uVar59 + 2;
                      *(undefined2 *)(iVar35 + iVar61 + 1) =
                           *(undefined2 *)((int)&local_ac + uVar55 * 4 + 1);
                    } while (pbVar151 != (byte *)0x0);
                    pbVar77 = pbVar77 + 1;
                    iVar35 = iVar35 + iVar51;
                    local_1e0 = (byte *)0x0;
                  } while (pbVar77 != pbVar60);
                }
                break;
              case 0x16:
                FUN_004db460(&local_ac,pbVar77,pbVar77[4]);
                pbVar77 = pbVar33;
                pbVar151 = param_14;
                if (param_14 != pbVar33) {
                  pbVar151 = (byte *)((int)pbVar130 << 2);
                  pbVar77 = local_198;
                }
                if (param_14 != pbVar33 && pbVar77 != pbVar151) {
                  pbVar77 = (byte *)0x0;
                  iVar35 = param_2 + (int)(pbVar151 + iVar34) * 4;
                  do {
                    local_1e0 = (byte *)&local_ac;
                    uVar59 = 0;
                    bVar29 = pbVar162[(int)pbVar77];
                    pbVar151 = pbVar159;
                    do {
                      pbVar151 = pbVar151 + -1;
                      uVar55 = bVar29 >> (uVar59 & 0xff) & 3;
                      *(byte *)(iVar35 + uVar59 * 2) = local_1e0[uVar55 * 4];
                      iVar61 = iVar35 + uVar59 * 2;
                      uVar59 = uVar59 + 2;
                      uVar9 = *(undefined2 *)((int)&local_ac + uVar55 * 4 + 1);
                      *(undefined1 *)(iVar61 + 3) = 0xff;
                      *(undefined2 *)(iVar61 + 1) = uVar9;
                    } while (pbVar151 != (byte *)0x0);
                    pbVar77 = pbVar77 + 1;
                    iVar35 = iVar35 + iVar51;
                  } while (pbVar77 != pbVar60);
                }
                break;
              case 0x17:
                uVar55 = (uint)pbVar77[4];
                uVar59 = (uint)pbVar77[1] << 3 | (uint)(pbVar77[1] >> 2);
                local_ac = (&DAT_0010e28c)[uVar55 * 4] + uVar59;
                if (0xff < local_ac) {
                  if ((int)local_ac < 0) {
                    local_ac = 0;
                  }
                  else {
                    local_ac = 0xff;
                  }
                }
                uVar54 = (&DAT_0010e290)[uVar55 * 4] + uVar59;
                local_a8 = uVar54;
                if (0xff < uVar54) {
                  if (0x7fffffff < uVar54) {
                    local_a8 = 0;
                  }
                  if (-1 < (int)uVar54) {
                    local_a8 = 0xff;
                  }
                }
                uVar54 = (&DAT_0010e294)[uVar55 * 4] + uVar59;
                local_a4 = uVar54;
                if (0xff < uVar54) {
                  if (0x7fffffff < uVar54) {
                    local_a4 = 0;
                  }
                  if (-1 < (int)uVar54) {
                    local_a4 = 0xff;
                  }
                }
                uVar59 = uVar59 + (&DAT_0010e298)[uVar55 * 4];
                local_a0 = uVar59;
                if (0xff < uVar59) {
                  if (0x7fffffff < uVar59) {
                    local_a0 = 0;
                  }
                  if (-1 < (int)uVar59) {
                    local_a0 = 0xff;
                  }
                }
                if ((int)(local_198 + (int)pbVar130 * -4) < 4) {
                  local_1e0 = pbVar130;
                  if (param_14 != pbVar33 && local_198 + (int)pbVar130 * -4 != (byte *)0x0) {
                    iVar35 = param_2 + (iVar34 + (int)pbVar130 * 4) * 4;
                    pbVar77 = (byte *)0x0;
                    do {
                      bVar29 = pbVar162[(int)pbVar77];
                      uVar59 = 0;
                      pbVar151 = pbVar159;
                      do {
                        uVar55 = uVar59 & 0xff;
                        local_1e0 = (byte *)(iVar35 + uVar59 * 2);
                        uVar59 = uVar59 + 2;
                        pbVar151 = pbVar151 + -1;
                        local_1e0[3] = (byte)(&local_ac)[bVar29 >> uVar55 & 3];
                      } while (pbVar151 != (byte *)0x0);
                      pbVar77 = pbVar77 + 1;
                      iVar35 = iVar35 + iVar51;
                    } while (pbVar77 != pbVar60);
                  }
                }
                else {
                  pbVar159 = local_154;
                  pbVar77 = pbVar60;
                  local_1e0 = pbVar162;
                  if (param_14 != pbVar33) {
                    do {
                      bVar29 = *pbVar162;
                      pbVar77 = pbVar77 + -1;
                      pbVar159[-0xc] = (char)(&local_ac)[bVar29 & 3];
                      pbVar159[-8] = (char)*(undefined4 *)((int)&local_ac + (bVar29 & 0xc));
                      pbVar159[-4] = (char)*(undefined4 *)((int)&local_ac + (bVar29 >> 2 & 0xc));
                      *pbVar159 = (char)(&local_ac)[bVar29 >> 6];
                      pbVar159 = pbVar159 + iVar51;
                      local_1e0 = pbVar162 + 1;
                      pbVar162 = pbVar162 + 1;
                    } while (pbVar77 != (byte *)0x0);
                  }
                }
                break;
              case 0x18:
              case 0x19:
                FUN_004db460(&local_ac,pbVar77,pbVar77[4]);
                if (param_7 == 0x18) {
                  uVar55 = (local_ac & 0xff) * 0x1f + 0x80;
                  uVar80 = (uint)local_ac._1_1_ * 0x3f + 0x80;
                  uVar90 = (local_a8 & 0xff) * 0x1f + 0x80;
                  uVar36 = (uint)local_ac._2_1_ * 0x1f + 0x80;
                  uVar59 = (uint)local_a4._2_1_ * 0x1f + 0x80;
                  uVar54 = (uint)local_a8._1_1_ * 0x3f + 0x80;
                  uVar40 = (ushort)(uVar59 + (uVar59 >> 8) >> 8);
                  uVar59 = (uint)local_a8._2_1_ * 0x1f + 0x80;
                  local_100 = CONCAT22((ushort)(uVar54 + (uVar54 >> 8) >> 3) & 0x1fe0 |
                                       (ushort)((uVar90 + (uVar90 >> 8) & 0xffffff00) << 3) |
                                       (ushort)(uVar59 + (uVar59 >> 8) >> 8),
                                       (ushort)(uVar80 + (uVar80 >> 8) >> 3) & 0x1fe0 |
                                       (ushort)((uVar55 + (uVar55 >> 8) & 0xffffff00) << 3) |
                                       (ushort)(uVar36 + (uVar36 >> 8) >> 8));
                  uVar59 = (uint)local_a4._1_1_ * 0x3f + 0x80;
                  uVar55 = (local_a4 & 0xff) * 0x1f + 0x80;
                  uVar48 = (ushort)(uVar59 + (uVar59 >> 8) >> 3) & 0x1fe0 |
                           (ushort)((uVar55 + (uVar55 >> 8) & 0xffffff00) << 3);
                  pbVar77 = (byte *)((int)&local_a0 + 2);
                  bVar29 = (byte)local_a0;
                }
                else {
                  uVar90 = (uint)local_ac._1_1_ * 0x3f + 0x80;
                  uVar36 = (uint)local_ac._2_1_ * 0x1f + 0x80;
                  uVar54 = (local_ac & 0xff) * 0x1f + 0x80;
                  uVar80 = (uint)local_a8._1_1_ * 0x3f + 0x80;
                  uVar55 = (local_a8 & 0xff) * 0x1f + 0x80;
                  uVar155 = (uint)local_a8._2_1_ * 0x1f + 0x80;
                  uVar59 = (local_a4 & 0xff) * 0x1f + 0x80;
                  local_100 = CONCAT22((ushort)(uVar80 + (uVar80 >> 8) >> 3) & 0x1fe0 |
                                       (ushort)((uVar155 + (uVar155 >> 8) & 0xffffff00) << 3) |
                                       (ushort)(uVar55 + (uVar55 >> 8) >> 8),
                                       (ushort)(uVar90 + (uVar90 >> 8) >> 3) & 0x1fe0 |
                                       (ushort)((uVar36 + (uVar36 >> 8) & 0xffffff00) << 3) |
                                       (ushort)(uVar54 + (uVar54 >> 8) >> 8));
                  uVar55 = (uint)local_a4._1_1_ * 0x3f + 0x80;
                  uVar54 = (uint)local_a4._2_1_ * 0x1f + 0x80;
                  uVar40 = (ushort)(uVar59 + (uVar59 >> 8) >> 8);
                  uVar48 = (ushort)(uVar55 + (uVar55 >> 8) >> 3) & 0x1fe0 |
                           (ushort)((uVar54 + (uVar54 >> 8) & 0xffffff00) << 3);
                  pbVar77 = (byte *)&local_a0;
                  bVar29 = local_a0._2_1_;
                }
                uVar59 = (local_a0 >> 8 & 0xff) * 0x3f + 0x80;
                uVar55 = (uint)*pbVar77 * 0x1f + 0x80;
                uVar54 = (uint)bVar29 * 0x1f + 0x80;
                local_fc = (byte *)CONCAT22((ushort)(uVar59 + (uVar59 >> 8) >> 3) & 0x1fe0 |
                                            (ushort)((uVar54 + (uVar54 >> 8) & 0xffffff00) << 3) |
                                            (ushort)(uVar55 + (uVar55 >> 8) >> 8),uVar48 | uVar40);
                pbVar77 = pbVar33;
                pbVar151 = param_14;
                if (param_14 != pbVar33) {
                  pbVar151 = (byte *)((int)pbVar130 << 2);
                  pbVar77 = local_198;
                }
                local_1e0 = pbVar159;
                if (param_14 != pbVar33 && pbVar77 != pbVar151) {
                  pbVar77 = (byte *)(param_2 + (iVar34 + (int)pbVar130 * 4) * 2);
                  pbVar151 = (byte *)0x0;
                  do {
                    uVar59 = 0;
                    bVar29 = pbVar162[(int)pbVar151];
                    pbVar161 = pbVar159;
                    do {
                      pbVar161 = pbVar161 + -1;
                      *(undefined2 *)(pbVar77 + uVar59) =
                           *(undefined2 *)((int)&local_100 + (bVar29 >> (uVar59 & 0xff) & 3) * 2);
                      uVar59 = uVar59 + 2;
                    } while (pbVar161 != (byte *)0x0);
                    pbVar151 = pbVar151 + 1;
                    pbVar77 = pbVar77 + (int)pbVar32;
                  } while (pbVar151 != pbVar60);
                }
                break;
              case 0x1a:
                FUN_004db460(&local_ac,pbVar77,pbVar77[4]);
                uVar59 = (local_ac & 0xff) * 0xf + 0x80;
                iVar35 = (local_ac >> 8 & 0xff) * 0xf + 0x80;
                uVar80 = (local_ac >> 0x10 & 0xff) * 0xf + 0x80;
                uVar54 = (local_a8 & 0xff) * 0xf + 0x80;
                uVar55 = (local_a8 >> 0x10 & 0xff) * 0xf + 0x80;
                iVar61 = (local_a8 >> 8 & 0xff) * 0xf + 0x80;
                local_1e0 = (byte *)(local_a4 >> 0x10 & 0xff);
                local_100 = CONCAT22((ushort)(uVar55 + (uVar55 >> 8) >> 4) & 0x3f0 |
                                     (short)iVar61 + (short)((uint)iVar61 >> 8) & 0x3f00U |
                                     (ushort)((uVar54 + (uVar54 >> 8) & 0xffffff00) << 4),
                                     (short)iVar35 + (short)((uint)iVar35 >> 8) & 0x3f00U |
                                     (ushort)((uVar59 + (uVar59 >> 8) & 0xffffff00) << 4) |
                                     (ushort)(uVar80 + (uVar80 >> 8) >> 4) & 0x3f0);
                uVar54 = (int)local_1e0 * 0xf + 0x80;
                uVar55 = (local_a0 >> 0x10 & 0xff) * 0xf + 0x80;
                uVar59 = (local_a0 & 0xff) * 0xf + 0x80;
                iVar35 = (local_a0 >> 8 & 0xff) * 0xf + 0x80;
                uVar80 = (local_a4 & 0xff) * 0xf + 0x80;
                iVar61 = (local_a4 >> 8 & 0xff) * 0xf + 0x80;
                local_fc = (byte *)CONCAT22((short)iVar35 + (short)((uint)iVar35 >> 8) & 0x3f00U |
                                            (ushort)((uVar59 + (uVar59 >> 8) & 0xffffff00) << 4) |
                                            (ushort)(uVar55 + (uVar55 >> 8) >> 4) & 0x3f0,
                                            (ushort)(uVar54 + (uVar54 >> 8) >> 4) & 0x3f0 |
                                            (short)iVar61 + (short)((uint)iVar61 >> 8) & 0x3f00U |
                                            (ushort)((uVar80 + (uVar80 >> 8) & 0xffffff00) << 4));
                pbVar77 = pbVar33;
                pbVar151 = param_14;
                if (param_14 != pbVar33) {
                  pbVar151 = (byte *)((int)pbVar130 << 2);
                  pbVar77 = local_198;
                }
                if (param_14 != pbVar33 && pbVar77 != pbVar151) {
                  pbVar161 = (byte *)0x0;
                  pbVar77 = (byte *)(param_2 + (int)(pbVar151 + iVar34) * 2);
                  do {
                    uVar59 = 0;
                    bVar29 = pbVar162[(int)pbVar161];
                    pbVar151 = pbVar159;
                    do {
                      pbVar151 = pbVar151 + -1;
                      uVar40 = *(ushort *)((int)&local_100 + (bVar29 >> (uVar59 & 0xff) & 3) * 2);
                      *(ushort *)(pbVar77 + uVar59) = *(ushort *)(pbVar77 + uVar59) & 0xf | uVar40;
                      uVar59 = uVar59 + 2;
                    } while (pbVar151 != (byte *)0x0);
                    pbVar161 = pbVar161 + 1;
                    pbVar77 = pbVar77 + (int)pbVar32;
                    local_1e0 = (byte *)(uint)uVar40;
                  } while (pbVar161 != pbVar60);
                }
                break;
              case 0x1b:
                FUN_004db460(&local_ac,pbVar77,pbVar77[4]);
                uVar59 = (local_ac >> 8 & 0xff) * 0xf + 0x80;
                uVar55 = (local_a8 >> 8 & 0xff) * 0xf + 0x80;
                local_100 = CONCAT22((short)(uVar55 + (uVar55 >> 8) >> 8),
                                     (short)(uVar59 + (uVar59 >> 8) >> 8));
                uVar59 = (local_a4 >> 8 & 0xff) * 0xf + 0x80;
                uVar55 = (local_a0 >> 8 & 0xff) * 0xf + 0x80;
                local_fc = (byte *)CONCAT22((short)(uVar55 + (uVar55 >> 8) >> 8),
                                            (short)(uVar59 + (uVar59 >> 8) >> 8));
                pbVar77 = pbVar33;
                pbVar151 = param_14;
                if (param_14 != pbVar33) {
                  pbVar151 = (byte *)((int)pbVar130 << 2);
                  pbVar77 = local_198;
                }
                local_1e0 = pbVar32;
                if (param_14 != pbVar33 && pbVar77 != pbVar151) {
                  pbVar161 = (byte *)0x0;
                  pbVar77 = (byte *)(param_2 + (int)(pbVar151 + iVar34) * 2);
                  do {
                    uVar59 = 0;
                    bVar29 = pbVar162[(int)pbVar161];
                    pbVar151 = pbVar159;
                    do {
                      pbVar151 = pbVar151 + -1;
                      *(undefined2 *)(pbVar77 + uVar59) =
                           *(undefined2 *)((int)&local_100 + (bVar29 >> (uVar59 & 0xff) & 3) * 2);
                      uVar59 = uVar59 + 2;
                    } while (pbVar151 != (byte *)0x0);
                    pbVar161 = pbVar161 + 1;
                    pbVar77 = pbVar77 + (int)pbVar32;
                  } while (pbVar161 != pbVar60);
                }
                break;
              case 0x1c:
                FUN_004db460(&local_ac,pbVar77,pbVar77[4]);
                uVar90 = (local_ac & 0xff) * 0xf + 0x80;
                iVar61 = (local_ac >> 8 & 0xff) * 0xf + 0x80;
                uVar80 = (local_ac >> 0x10 & 0xff) * 0xf + 0x80;
                uVar55 = (local_a0 & 0xff) * 0xf + 0x80;
                iVar35 = (local_a0 >> 8 & 0xff) * 0xf + 0x80;
                uVar155 = (local_a8 & 0xff) * 0xf + 0x80;
                iVar70 = (local_a8 >> 8 & 0xff) * 0xf + 0x80;
                uVar59 = (local_a0 >> 0x10 & 0xff) * 0xf + 0x80;
                uVar36 = (local_a8 >> 0x10 & 0xff) * 0xf + 0x80;
                local_1e0 = (byte *)(local_a4 >> 8 & 0xff);
                uVar54 = (local_a4 >> 0x10 & 0xff) * 0xf + 0x80;
                local_100 = CONCAT22(((short)iVar70 + (short)((uint)iVar70 >> 8) & 0x3f00U |
                                      (ushort)((uVar155 + (uVar155 >> 8) & 0xffffff00) << 4) |
                                     (ushort)((uVar36 + (uVar36 >> 8) & 0x3f00) >> 4)) + 0xf,
                                     ((short)iVar61 + (short)((uint)iVar61 >> 8) & 0x3f00U |
                                      (ushort)((uVar90 + (uVar90 >> 8) & 0xffffff00) << 4) |
                                     (ushort)((uVar80 + (uVar80 >> 8) & 0x3f00) >> 4)) + 0xf);
                iVar61 = (int)local_1e0 * 0xf + 0x80;
                uVar80 = (local_a4 & 0xff) * 0xf + 0x80;
                local_fc = (byte *)CONCAT22(((short)iVar35 + (short)((uint)iVar35 >> 8) & 0x3f00U |
                                             (ushort)((uVar55 + (uVar55 >> 8) & 0xffffff00) << 4) |
                                            (ushort)((uVar59 + (uVar59 >> 8) & 0x3f00) >> 4)) + 0xf,
                                            ((short)iVar61 + (short)((uint)iVar61 >> 8) & 0x3f00U |
                                             (ushort)((uVar80 + (uVar80 >> 8) & 0xffffff00) << 4) |
                                            (ushort)((uVar54 + (uVar54 >> 8) & 0x3f00) >> 4)) + 0xf)
                ;
                pbVar77 = pbVar33;
                pbVar151 = param_14;
                if (param_14 != pbVar33) {
                  pbVar151 = (byte *)((int)pbVar130 << 2);
                  pbVar77 = local_198;
                }
                if (param_14 != pbVar33 && pbVar77 != pbVar151) {
                  pbVar161 = (byte *)0x0;
                  pbVar77 = (byte *)(param_2 + (int)(pbVar151 + iVar34) * 2);
                  do {
                    uVar59 = 0;
                    bVar29 = pbVar162[(int)pbVar161];
                    pbVar151 = pbVar159;
                    do {
                      pbVar151 = pbVar151 + -1;
                      *(undefined2 *)(pbVar77 + uVar59) =
                           *(undefined2 *)((int)&local_100 + (bVar29 >> (uVar59 & 0xff) & 3) * 2);
                      uVar59 = uVar59 + 2;
                    } while (pbVar151 != (byte *)0x0);
                    pbVar161 = pbVar161 + 1;
                    pbVar77 = pbVar77 + (int)pbVar32;
                  } while (pbVar161 != pbVar60);
                }
              }
            }
            pbVar130 = pbVar130 + 1;
            bVar169 = pbVar130 < param_3;
            pbVar67 = pbVar67 + -4;
            local_154 = local_154 + 0x10;
          } while (pbVar130 != param_3);
        }
        puVar76 = puVar76 + (int)local_198 * 0x10;
        pbVar65 = pbVar65 + -4;
        local_174 = local_174 + 1;
      } while (local_174 != param_4);
      if (local_17c != 0) goto joined_r0x004daa22;
    }
    if (param_7 == 7) {
      pbVar65 = param_3 + -1;
      uVar49 = 0;
      if (pbVar65 != (byte *)0x0) {
        uVar49 = 0x20 - LZCOUNT(pbVar65);
      }
      pbVar32 = param_4 + -1;
      uVar101 = 0;
      if (pbVar32 != (byte *)0x0) {
        uVar101 = 0x20 - LZCOUNT(pbVar32);
      }
      if (uVar49 < uVar101) {
        uVar101 = uVar49;
      }
      if (0 < (int)param_4) {
        uVar152 = 0xffffffff;
        uVar49 = uVar101 << 1;
        iVar153 = *param_1;
        iVar83 = param_1[3];
        local_248 = (ushort *)(param_18 + 2);
        auVar194._8_8_ = 0x2fd000002fd0;
        auVar194._0_8_ = 0x2fd000002fd0;
        auVar6._8_8_ = 0xff000000ff0;
        auVar6._0_8_ = 0xff000000ff0;
        local_254 = (byte *)0x0;
        local_24c = (byte *)0x0;
        do {
          iVar51 = 0;
          uVar58 = uVar152;
          do {
            puVar167 = (uint *)((int)pvVar128 + (int)param_3 * ((uint)pbVar32 & uVar58) * 4);
            uVar68 = puVar167[(int)pbVar65];
            *(uint **)((int)&local_c0 + iVar51) = puVar167;
            if ((int)(uVar68 << 0x10) < 0) {
              pbVar67 = &DAT_000d2008 + ((uVar68 & 0x1f) >> 1);
              pbVar60 = &DAT_000d53c8 + ((uVar68 & 0x3ff) >> 5);
              pbVar164 = &DAT_000d53c8 + ((uVar68 & 0x7fff) >> 10);
              uVar117 = 0xff;
            }
            else {
              pbVar67 = &DAT_000d3c98 + ((uVar68 & 0xf) >> 1);
              pbVar60 = &DAT_000d2008 + ((uVar68 & 0xff) >> 4);
              uVar117 = (uint)(byte)(&DAT_0018b710)[(uVar68 & 0x7fff) >> 0xc];
              pbVar164 = &DAT_000d2008 + ((uVar68 & 0xfff) >> 8);
            }
            *(uint *)((int)&local_ac + iVar51) =
                 (uint)*pbVar164 + *pbVar60 + uVar117 + (uint)*pbVar67;
            if ((int)uVar68 < 0) {
              pbVar67 = &DAT_000d53c8 + (uVar68 >> 0x10 & 0x1f);
              pbVar60 = &DAT_000d53c8 + ((uVar68 & 0x3ffffff) >> 0x15);
              pbVar164 = &DAT_000d53c8 + ((uVar68 & 0x7fffffff) >> 0x1a);
              uVar117 = 0xff;
            }
            else {
              pbVar67 = &DAT_000d2008 + (uVar68 >> 0x10 & 0xf);
              pbVar60 = &DAT_000d2008 + ((uVar68 & 0xffffff) >> 0x14);
              uVar117 = (uint)(byte)(&DAT_0018b710)[uVar68 >> 0x1c];
              pbVar164 = &DAT_000d2008 + ((uVar68 & 0xfffffff) >> 0x18);
            }
            uVar68 = *puVar167;
            *(uint *)((int)&local_100 + iVar51) =
                 *pbVar60 + uVar117 + (uint)*pbVar164 + (uint)*pbVar67;
            if ((int)(uVar68 << 0x10) < 0) {
              uVar117 = 0xff;
              pbVar67 = &DAT_000d2008 + ((uVar68 & 0x1f) >> 1);
              pbVar60 = &DAT_000d53c8 + ((uVar68 & 0x3ff) >> 5);
              pbVar164 = &DAT_000d53c8 + ((uVar68 & 0x7fff) >> 10);
            }
            else {
              pbVar67 = &DAT_000d3c98 + ((uVar68 & 0xf) >> 1);
              pbVar60 = &DAT_000d2008 + ((uVar68 & 0xff) >> 4);
              uVar117 = (uint)(byte)(&DAT_0018b710)[(uVar68 & 0x7fff) >> 0xc];
              pbVar164 = &DAT_000d2008 + ((uVar68 & 0xfff) >> 8);
            }
            *(uint *)((int)&local_9c + iVar51) =
                 (uint)*pbVar164 + *pbVar60 + uVar117 + (uint)*pbVar67;
            if ((int)uVar68 < 0) {
              pbVar67 = &DAT_000d53c8 + (uVar68 >> 0x10 & 0x1f);
              pbVar60 = &DAT_000d53c8 + ((uVar68 & 0x3ffffff) >> 0x15);
              pbVar164 = &DAT_000d53c8 + ((uVar68 & 0x7fffffff) >> 0x1a);
              uVar117 = 0xff;
            }
            else {
              pbVar67 = &DAT_000d2008 + (uVar68 >> 0x10 & 0xf);
              pbVar60 = &DAT_000d2008 + ((uVar68 & 0xffffff) >> 0x14);
              uVar117 = (uint)(byte)(&DAT_0018b710)[uVar68 >> 0x1c];
              pbVar164 = &DAT_000d2008 + ((uVar68 & 0xfffffff) >> 0x18);
            }
            uVar68 = puVar167[(uint)pbVar65 & 1];
            *(uint *)((int)local_f0 + iVar51) =
                 (uint)*pbVar164 + *pbVar60 + uVar117 + (uint)*pbVar67;
            if ((int)(uVar68 << 0x10) < 0) {
              pbVar67 = &DAT_000d2008 + ((uVar68 & 0x1f) >> 1);
              pbVar60 = &DAT_000d53c8 + ((uVar68 & 0x3ff) >> 5);
              pbVar164 = &DAT_000d53c8 + ((uVar68 & 0x7fff) >> 10);
              uVar117 = 0xff;
            }
            else {
              pbVar67 = &DAT_000d3c98 + ((uVar68 & 0xf) >> 1);
              pbVar60 = &DAT_000d2008 + ((uVar68 & 0xff) >> 4);
              pbVar164 = &DAT_000d2008 + ((uVar68 & 0xfff) >> 8);
              uVar117 = (uint)(byte)(&DAT_0018b710)[(uVar68 & 0x7fff) >> 0xc];
            }
            *(uint *)((int)&local_8c + iVar51) =
                 uVar117 + *pbVar60 + (uint)*pbVar164 + (uint)*pbVar67;
            if (uVar68 < 0x80000000) {
              pbVar164 = &DAT_000d2008 + (uVar68 >> 0x10 & 0xf);
              pbVar60 = &DAT_000d2008 + ((uVar68 & 0xffffff) >> 0x14);
              uVar117 = (uint)(byte)(&DAT_0018b710)[uVar68 >> 0x1c];
              pbVar67 = &DAT_000d2008 + ((uVar68 & 0xfffffff) >> 0x18);
            }
            else {
              pbVar164 = &DAT_000d53c8 + (uVar68 >> 0x10 & 0x1f);
              pbVar60 = &DAT_000d53c8 + ((uVar68 & 0x3ffffff) >> 0x15);
              pbVar67 = &DAT_000d53c8 + ((uVar68 & 0x7fffffff) >> 0x1a);
              uVar117 = 0xff;
            }
            iVar34 = iVar51 + 4;
            uVar58 = uVar58 + 1;
            *(uint *)((int)local_e0 + iVar51) =
                 uVar117 + *pbVar60 + (uint)*pbVar67 + (uint)*pbVar164;
            iVar51 = iVar34;
          } while (iVar34 != 0xc);
          if (0 < (int)param_3) {
            uVar9 = (&DAT_0018b010)[(uint)local_24c >> 8];
            uVar10 = (&DAT_0018b010)[(uint)local_24c & 0xff];
            local_170 = local_f0[2];
            local_164 = local_100;
            local_15c = (uint)local_fc;
            local_1b8 = local_f8;
            local_178 = local_f0[0];
            local_168 = local_ac;
            local_160 = local_a8;
            local_1bc = local_a4;
            local_17c = local_9c;
            local_154 = (byte *)local_f0[1];
            local_158 = local_98;
            puVar37 = local_248;
            pbVar164 = (byte *)0x0;
            local_8c = local_17c;
            local_e0[0] = local_178;
            local_e0[2] = local_170;
            local_88 = local_158;
            do {
              local_158 = local_88;
              local_170 = local_e0[2];
              local_178 = local_e0[0];
              local_17c = local_8c;
              local_a4 = local_94;
              local_fc = local_154;
              uVar40 = *puVar37;
              uVar68 = (uint)local_154;
              uVar58 = CONCAT22(uVar9,uVar10) |
                       (uint)(ushort)(&DAT_0018b010)[(uint)pbVar164 >> 8] << 0x11 |
                       (uint)(ushort)(&DAT_0018b010)[(uint)pbVar164 & 0xff] << 1;
              iVar51 = iVar153 + (uint)puVar37[-1] * 8;
              if (param_3 != param_4) {
                uVar117 = ((uint)local_24c >> (uVar101 & 0xff)) << (uVar49 & 0xff);
                if (param_4 < param_3) {
                  uVar117 = ((uint)pbVar164 >> (uVar101 & 0xff)) << (uVar49 & 0xff);
                }
                uVar58 = ~(-1 << (uVar49 & 0xff)) & uVar58 | uVar117;
              }
              uVar117 = *(uint *)((int)local_244 + (int)pbVar164 * 8 + (int)local_254 * 8);
              iVar34 = ((uint)(byte)(&DAT_000d53c8)[(uVar117 & 0xffff) >> 0xb] +
                        (uint)(byte)(&DAT_000d53c8)[(uVar117 & 0xff) >> 3] +
                       (uint)(byte)(&DAT_000d53c8)[(uVar117 & 0xffffff) >> 0x13]) * 0x10;
              uVar1 = CONCAT44(iVar34,iVar34);
              auVar7._8_8_ = uVar1;
              auVar7._0_8_ = uVar1;
              auVar197 = VectorAdd(auVar7,*(undefined1 (*) [16])
                                           (&DAT_0018b210 + (uVar117 >> 0x19 & 0x70)),4);
              auVar197 = VectorMin(auVar197,auVar194,4,0);
              auVar197 = VectorMax(auVar197,(undefined1  [16])0x0,4,0);
              *(undefined4 *)(param_2 + uVar58 * 8 + 4) =
                   *(undefined4 *)((int)pvVar128 + (int)pbVar164 * 4 + (int)local_254 * 4);
              pbVar60 = pbVar164 + 1;
              local_110 = auVar197._0_8_;
              local_108 = auVar197._8_8_;
              uVar2 = (ulonglong)(byte)(&DAT_000d53c8)[*(byte *)(iVar51 + 1)] << 4 |
                      (ulonglong)(byte)(&DAT_000d53c8)[*(byte *)(iVar51 + 1)] << 0x24;
              auVar8._8_8_ = uVar2;
              auVar8._0_8_ = uVar2;
              auVar197 = VectorAdd(*(undefined1 (*) [16])
                                    (&DAT_0018b690 + (uint)*(byte *)(iVar51 + 4) * 0x10),auVar8,4);
              auVar197 = VectorMin(auVar197,auVar6,4,0);
              auVar197 = VectorMax(auVar197,(undefined1  [16])0x0,4,0);
              local_120 = auVar197._0_8_;
              local_118 = auVar197._8_8_;
              uVar117 = (uint)pbVar65 & (uint)pbVar60;
              uVar146 = *(uint *)((int)local_c0 + uVar117 * 4);
              if ((int)(uVar146 << 0x10) < 0) {
                uVar129 = 0xff;
                pbVar33 = &DAT_000d2008 + ((uVar146 & 0x1f) >> 1);
                local_154 = &DAT_000d53c8 + ((uVar146 & 0x3ff) >> 5);
                pbVar67 = &DAT_000d53c8 + ((uVar146 & 0x7fff) >> 10);
              }
              else {
                pbVar33 = &DAT_000d3c98 + ((uVar146 & 0xf) >> 1);
                local_154 = &DAT_000d2008 + ((uVar146 & 0xff) >> 4);
                uVar129 = (uint)(byte)(&DAT_0018b710)[(uVar146 & 0x7fff) >> 0xc];
                pbVar67 = &DAT_000d2008 + ((uVar146 & 0xfff) >> 8);
              }
              if ((int)uVar146 < 0) {
                local_18c = &DAT_000d53c8 + (uVar146 >> 0x10 & 0x1f);
                local_198 = &DAT_000d53c8 + ((uVar146 & 0x7fffffff) >> 0x1a);
                local_190 = &DAT_000d53c8 + ((uVar146 & 0x3ffffff) >> 0x15);
                local_194 = 0xff;
              }
              else {
                local_18c = &DAT_000d2008 + (uVar146 >> 0x10 & 0xf);
                local_190 = &DAT_000d2008 + ((uVar146 & 0xffffff) >> 0x14);
                local_194 = (uint)(byte)(&DAT_0018b710)[uVar146 >> 0x1c];
                local_198 = &DAT_000d2008 + ((uVar146 & 0xfffffff) >> 0x18);
              }
              uVar146 = *(uint *)(local_c0._4_4_ + uVar117 * 4);
              if ((int)(uVar146 << 0x10) < 0) {
                local_19c = &DAT_000d2008 + ((uVar146 & 0x1f) >> 1);
                local_1a0 = &DAT_000d53c8 + ((uVar146 & 0x3ff) >> 5);
                local_1d4 = &DAT_000d53c8 + ((uVar146 & 0x7fff) >> 10);
                local_1a4 = 0xff;
              }
              else {
                local_19c = &DAT_000d3c98 + ((uVar146 & 0xf) >> 1);
                local_1a0 = &DAT_000d2008 + ((uVar146 & 0xff) >> 4);
                local_1a4 = (uint)(byte)(&DAT_0018b710)[(uVar146 & 0x7fff) >> 0xc];
                local_1d4 = &DAT_000d2008 + ((uVar146 & 0xfff) >> 8);
              }
              if ((int)uVar146 < 0) {
                uVar59 = 0xff;
                pbVar162 = &DAT_000d53c8 + (uVar146 >> 0x10 & 0x1f);
                pbVar130 = &DAT_000d53c8 + ((uVar146 & 0x3ffffff) >> 0x15);
                pbVar159 = &DAT_000d53c8 + ((uVar146 & 0x7fffffff) >> 0x1a);
              }
              else {
                pbVar162 = &DAT_000d2008 + (uVar146 >> 0x10 & 0xf);
                pbVar130 = &DAT_000d2008 + ((uVar146 & 0xffffff) >> 0x14);
                uVar59 = (uint)(byte)(&DAT_0018b710)[uVar146 >> 0x1c];
                pbVar159 = &DAT_000d2008 + ((uVar146 & 0xfffffff) >> 0x18);
              }
              uVar117 = *(uint *)((int)local_b8 + uVar117 * 4);
              if ((int)(uVar117 << 0x10) < 0) {
                uVar146 = 0xff;
                pbVar161 = &DAT_000d2008 + ((uVar117 & 0x1f) >> 1);
                pbVar151 = &DAT_000d53c8 + ((uVar117 & 0x3ff) >> 5);
                pbVar77 = &DAT_000d53c8 + ((uVar117 & 0x7fff) >> 10);
              }
              else {
                pbVar161 = &DAT_000d3c98 + ((uVar117 & 0xf) >> 1);
                pbVar151 = &DAT_000d2008 + ((uVar117 & 0xff) >> 4);
                pbVar77 = &DAT_000d2008 + ((uVar117 & 0xfff) >> 8);
                uVar146 = (uint)(byte)(&DAT_0018b710)[(uVar117 & 0x7fff) >> 0xc];
              }
              local_8c = (uint)*pbVar67 + *local_154 + uVar129 + (uint)*pbVar33;
              local_e0[0] = *local_190 + local_194 + (uint)*local_198 + (uint)*local_18c;
              local_88 = *local_1a0 + local_1a4 + (uint)*local_1d4 + (uint)*local_19c;
              local_154 = (byte *)((uint)*pbVar162 + *pbVar130 + uVar59 + (uint)*pbVar159);
              local_94 = *pbVar151 + uVar146 + (uint)*pbVar77 + (uint)*pbVar161;
              if (uVar117 < 0x80000000) {
                local_1d8 = &DAT_000d2008 + (uVar117 >> 0x10 & 0xf);
                local_1dc = &DAT_000d2008 + ((uVar117 & 0xffffff) >> 0x14);
                local_1e4 = (uint)(byte)(&DAT_0018b710)[uVar117 >> 0x1c];
                local_1e0 = &DAT_000d2008 + ((uVar117 & 0xfffffff) >> 0x18);
              }
              else {
                local_1d8 = &DAT_000d53c8 + (uVar117 >> 0x10 & 0x1f);
                local_1e0 = &DAT_000d53c8 + ((uVar117 & 0x7fffffff) >> 0x1a);
                local_1dc = &DAT_000d53c8 + ((uVar117 & 0x3ffffff) >> 0x15);
                local_1e4 = 0xff;
              }
              iVar52 = local_15c + (int)local_fc;
              iVar70 = (local_178 + local_164 + iVar52) * 4;
              iVar51 = (int)pbVar164 * 8 + (int)local_254 * 8;
              bVar29 = *(byte *)((int)local_244 + iVar51 + 5);
              uVar117 = (uint)bVar29;
              bVar42 = *(byte *)((int)local_244 + iVar51 + 4);
              uVar59 = (uint)bVar42;
              bVar124 = *(byte *)((int)local_244 + iVar51 + 6);
              uVar146 = (uint)bVar124;
              bVar43 = *(byte *)((int)local_244 + iVar51 + 7);
              uVar129 = (uint)bVar43;
              iVar53 = local_160 + local_158;
              iVar61 = local_168 + local_17c + iVar53;
              iVar34 = iVar70 + iVar61 * -4;
              bVar121 = *(byte *)(iVar83 + (uint)uVar40 * 0xb);
              uVar55 = (uint)bVar121;
              iVar35 = *(int *)((int)&local_110 + (uVar59 & 3) * 4) + iVar61 * -4 +
                       *(int *)((int)&local_120 + (uVar55 & 3) * 4);
              iVar51 = iVar35 * 0x10;
              if (iVar70 < iVar61 * 4) {
                iVar51 = iVar35 * -0x10;
                iVar34 = -iVar34;
              }
              uVar54 = (uint)(iVar34 * 3 < iVar51);
              if (iVar34 * 8 < iVar51) {
                uVar54 = 2;
              }
              if (iVar34 * 0xd < iVar51) {
                uVar54 = 3;
              }
              iVar71 = local_17c * 6 + local_158 * 6;
              iVar61 = local_178 * 6 + (int)local_fc * 6;
              iVar35 = iVar61 + (local_164 + local_15c) * 2;
              iVar160 = iVar71 + (local_168 + local_160) * 2;
              iVar34 = iVar35 - iVar160;
              iVar70 = *(int *)((int)&local_120 + (uVar55 & 0xc)) +
                       (*(int *)((int)&local_110 + (uVar59 & 0xc)) - iVar160);
              iVar51 = iVar70 * 0x10;
              if (iVar35 < iVar160) {
                iVar51 = iVar70 * -0x10;
                iVar34 = -iVar34;
              }
              iVar35 = (uint)(iVar34 * 3 < iVar51) << 2;
              if (iVar34 * 8 < iVar51) {
                iVar35 = 8;
              }
              if (iVar34 * 0xd < iVar51) {
                iVar35 = 0xc;
              }
              iVar70 = (uint)uVar40 * 0xb + iVar83;
              uVar90 = (uint)*(byte *)(iVar70 + 1);
              uVar36 = (uint)*(byte *)(iVar70 + 2);
              uVar80 = (uint)*(byte *)(iVar70 + 3);
              iVar147 = local_160 * 6 + local_158 * 6 + (local_168 + local_17c) * 2;
              iVar81 = *(int *)((int)&local_120 + (uVar90 & 3) * 4) +
                       (*(int *)((int)&local_110 + (uVar117 & 3) * 4) - iVar147);
              iVar51 = iVar81 * 0x10;
              iVar160 = local_15c * 6 + (int)local_fc * 6 + (local_178 + local_164) * 2;
              iVar34 = iVar160 - iVar147;
              if (iVar160 < iVar147) {
                iVar51 = iVar81 * -0x10;
                iVar34 = -iVar34;
              }
              iVar160 = (uint)(iVar34 * 3 < iVar51) << 8;
              if (iVar34 * 8 < iVar51) {
                iVar160 = 0x200;
              }
              if (iVar34 * 0xd < iVar51) {
                iVar160 = 0x300;
              }
              iVar81 = local_160 * 3 + local_158 * 9;
              iVar91 = iVar81 + local_168 + local_17c * 3;
              iVar82 = *(int *)((int)&local_120 + (uVar90 & 0xc)) +
                       (*(int *)((int)&local_110 + (uVar117 & 0xc)) - iVar91);
              iVar51 = iVar82 * 0x10;
              iVar147 = (int)local_fc * 9 + local_15c * 3;
              iVar72 = local_164 + iVar147 + local_178 * 3;
              iVar34 = iVar72 - iVar91;
              if (iVar72 < iVar91) {
                iVar51 = iVar82 * -0x10;
                iVar34 = -iVar34;
              }
              iVar72 = (uint)(iVar34 * 3 < iVar51) << 10;
              if (iVar34 * 8 < iVar51) {
                iVar72 = 0x800;
              }
              if (iVar34 * 0xd < iVar51) {
                iVar72 = 0xc00;
              }
              iVar91 = local_17c + local_158;
              iVar34 = *(int *)((int)&local_110 + ((uVar59 & 0x3f) >> 4) * 4) + iVar91 * -8 +
                       *(int *)((int)&local_120 + ((uVar55 & 0x3f) >> 4) * 4);
              iVar51 = iVar34 * 0x10;
              iVar82 = ((int)local_fc + local_178) * 8;
              if (iVar82 < iVar91 * 8) {
                iVar51 = iVar34 * -0x10;
              }
              iVar34 = iVar82 + iVar91 * -8;
              if (iVar82 < iVar91 * 8) {
                iVar34 = -iVar34;
              }
              uVar59 = (uint)(iVar34 * 3 < iVar51) << 4;
              if (iVar34 * 8 < iVar51) {
                uVar59 = 0x20;
              }
              if (iVar34 * 0xd < iVar51) {
                uVar59 = 0x30;
              }
              iVar71 = iVar71 + local_8c * 2 + local_88 * 2;
              iVar34 = (*(int *)((int)&local_110 + (uint)(bVar42 >> 6) * 4) - iVar71) +
                       *(int *)((int)&local_120 + (uint)(bVar121 >> 6) * 4);
              iVar61 = iVar61 + local_e0[0] * 2 + (int)local_154 * 2;
              iVar51 = iVar34 * 0x10;
              if (iVar61 < iVar71) {
                iVar51 = iVar34 * -0x10;
              }
              iVar34 = iVar61 - iVar71;
              if (iVar61 < iVar71) {
                iVar34 = -iVar34;
              }
              uVar55 = (uint)(iVar34 * 3 < iVar51) << 6;
              if (iVar34 * 8 < iVar51) {
                uVar55 = 0x80;
              }
              if (iVar34 * 0xd < iVar51) {
                uVar55 = 0xc0;
              }
              iVar61 = local_178 * 4 + (int)local_fc * 0xc;
              iVar71 = local_17c * 4 + local_158 * 0xc;
              iVar34 = *(int *)((int)&local_120 + ((uVar90 & 0x3f) >> 4) * 4) +
                       (*(int *)((int)&local_110 + ((uVar117 & 0x3f) >> 4) * 4) - iVar71);
              iVar51 = iVar34 * 0x10;
              if (iVar61 < iVar71) {
                iVar51 = iVar34 * -0x10;
              }
              iVar34 = iVar61 - iVar71;
              if (iVar61 < iVar71) {
                iVar34 = -iVar34;
              }
              uVar117 = (uint)(iVar34 * 3 < iVar51) << 0xc;
              if (iVar34 * 8 < iVar51) {
                uVar117 = 0x2000;
              }
              if (iVar34 * 0xd < iVar51) {
                uVar117 = 0x3000;
              }
              iVar71 = local_158 * 9 + local_88 * 3;
              iVar82 = iVar71 + local_17c * 3 + local_8c;
              iVar61 = (int)local_fc * 9 + (int)local_154 * 3;
              iVar91 = *(int *)((int)&local_120 + (uint)(*(byte *)(iVar70 + 1) >> 6) * 4) +
                       (*(int *)((int)&local_110 + (uint)(bVar29 >> 6) * 4) - iVar82);
              iVar118 = local_178 * 3 + iVar61 + local_e0[0];
              iVar51 = iVar91 * 0x10;
              iVar34 = iVar118 - iVar82;
              if (iVar118 < iVar82) {
                iVar51 = iVar91 * -0x10;
                iVar34 = -iVar34;
              }
              uVar90 = (uint)(iVar34 * 3 < iVar51) << 0xe;
              if (iVar34 * 8 < iVar51) {
                uVar90 = 0x8000;
              }
              if (iVar34 * 0xd < iVar51) {
                uVar90 = 0xc000;
              }
              iVar82 = iVar52 * 8;
              iVar34 = *(int *)((int)&local_120 + (uVar36 & 3) * 4) +
                       *(int *)((int)&local_110 + (uVar146 & 3) * 4) + iVar53 * -8;
              iVar51 = iVar34 * 0x10;
              if (iVar82 < iVar53 * 8) {
                iVar51 = iVar34 * -0x10;
              }
              iVar34 = iVar82 + iVar53 * -8;
              if (iVar82 < iVar53 * 8) {
                iVar34 = -iVar34;
              }
              uVar155 = (uint)(iVar34 * 3 < iVar51) << 0x10;
              if (iVar34 * 8 < iVar51) {
                uVar155 = 0x20000;
              }
              if (iVar34 * 0xd < iVar51) {
                uVar155 = 0x30000;
              }
              iVar91 = local_160 * 4 + local_158 * 0xc;
              iVar34 = *(int *)((int)&local_120 + (uVar36 & 0xc)) +
                       (*(int *)((int)&local_110 + (uVar146 & 0xc)) - iVar91);
              iVar82 = local_15c * 4 + (int)local_fc * 0xc;
              iVar51 = iVar34 * 0x10;
              if (iVar82 < iVar91) {
                iVar51 = iVar34 * -0x10;
              }
              iVar34 = iVar82 - iVar91;
              if (iVar82 < iVar91) {
                iVar34 = -iVar34;
              }
              uVar62 = (uint)(iVar34 * 3 < iVar51) << 0x12;
              if (iVar34 * 8 < iVar51) {
                uVar62 = 0x80000;
              }
              if (iVar34 * 0xd < iVar51) {
                uVar62 = 0xc0000;
              }
              iVar53 = (local_1bc + local_a4) * 2 + iVar53 * 6;
              iVar34 = *(int *)((int)&local_120 + (uVar80 & 3) * 4) +
                       (*(int *)((int)&local_110 + (uVar129 & 3) * 4) - iVar53);
              iVar52 = (local_1b8 + local_170) * 2 + iVar52 * 6;
              iVar51 = iVar34 * 0x10;
              if (iVar52 < iVar53) {
                iVar51 = iVar34 * -0x10;
              }
              iVar34 = iVar52 - iVar53;
              if (iVar52 < iVar53) {
                iVar34 = -iVar34;
              }
              uVar148 = (uint)(iVar34 * 3 < iVar51) << 0x18;
              if (iVar34 * 8 < iVar51) {
                uVar148 = 0x2000000;
              }
              if (iVar34 * 0xd < iVar51) {
                uVar148 = 0x3000000;
              }
              iVar81 = local_a4 * 3 + local_1bc + iVar81;
              iVar147 = local_1b8 + local_170 * 3 + iVar147;
              iVar52 = (*(int *)((int)&local_110 + (uVar129 & 0xc)) - iVar81) +
                       *(int *)((int)&local_120 + (uVar80 & 0xc));
              iVar34 = iVar147 - iVar81;
              iVar51 = iVar52 * 0x10;
              if (iVar147 < iVar81) {
                iVar51 = iVar52 * -0x10;
                iVar34 = -iVar34;
              }
              uVar149 = (uint)(iVar34 * 3 < iVar51) << 0x1a;
              if (iVar34 * 8 < iVar51) {
                uVar149 = 0x8000000;
              }
              if (iVar34 * 0xd < iVar51) {
                uVar149 = 0xc000000;
              }
              iVar34 = (int)local_fc * 0x10;
              iVar52 = *(int *)((int)&local_120 + ((uVar36 & 0x3f) >> 4) * 4) +
                       *(int *)((int)&local_110 + ((uVar146 & 0x3f) >> 4) * 4) + local_158 * -0x10;
              iVar51 = iVar52 * 0x10;
              if (iVar34 < (int)(local_158 * 0x10)) {
                iVar51 = iVar52 * -0x10;
              }
              iVar52 = iVar34 + local_158 * -0x10;
              if (iVar34 < (int)(local_158 * 0x10)) {
                iVar52 = -iVar52;
              }
              uVar146 = (uint)(iVar52 * 3 < iVar51) << 0x14;
              if (iVar52 * 8 < iVar51) {
                uVar146 = 0x200000;
              }
              if (iVar52 * 0xd < iVar51) {
                uVar146 = 0x300000;
              }
              iVar52 = local_88 * 4 + local_158 * 0xc;
              iVar53 = *(int *)((int)&local_120 + (uint)(*(byte *)(iVar70 + 2) >> 6) * 4) +
                       (*(int *)((int)&local_110 + (uint)(bVar124 >> 6) * 4) - iVar52);
              iVar34 = (int)local_154 * 4 + (int)local_fc * 0xc;
              iVar51 = iVar53 * 0x10;
              if (iVar34 < iVar52) {
                iVar51 = iVar53 * -0x10;
              }
              iVar53 = iVar34 - iVar52;
              if (iVar34 < iVar52) {
                iVar53 = -iVar53;
              }
              uVar36 = (uint)(iVar53 * 3 < iVar51) << 0x16;
              if (iVar53 * 8 < iVar51) {
                uVar36 = 0x800000;
              }
              iVar34 = (int)local_fc * 0xc + local_170 * 4;
              if (iVar53 * 0xd < iVar51) {
                uVar36 = 0xc00000;
              }
              iVar52 = local_158 * 0xc + local_a4 * 4;
              iVar53 = *(int *)((int)&local_120 + ((uVar80 & 0x3f) >> 4) * 4) +
                       (*(int *)((int)&local_110 + ((uVar129 & 0x3f) >> 4) * 4) - iVar52);
              iVar51 = iVar53 * 0x10;
              if (iVar34 < iVar52) {
                iVar51 = iVar53 * -0x10;
              }
              iVar53 = iVar34 - iVar52;
              if (iVar34 < iVar52) {
                iVar53 = -iVar53;
              }
              uVar129 = (uint)(iVar53 * 3 < iVar51) << 0x1c;
              if (iVar53 * 8 < iVar51) {
                uVar129 = 0x20000000;
              }
              if (iVar53 * 0xd < iVar51) {
                uVar129 = 0x30000000;
              }
              local_e0[2] = *local_1dc + local_1e4 + (uint)*local_1e0 + (uint)*local_1d8;
              iVar52 = iVar61 + local_170 * 3 + local_e0[2];
              iVar34 = local_a4 * 3 + iVar71 + local_94;
              iVar51 = iVar52 - iVar34;
              if (iVar52 < iVar34) {
                iVar51 = -iVar51;
              }
              iVar61 = *(int *)((int)&local_120 + (uint)(*(byte *)(iVar70 + 3) >> 6) * 4) +
                       (*(int *)((int)&local_110 + (uint)(bVar43 >> 6) * 4) - iVar34);
              iVar53 = iVar61 * 0x10;
              if (iVar52 < iVar34) {
                iVar53 = iVar61 * -0x10;
              }
              uVar80 = (uint)(iVar51 * 3 < iVar53) << 0x1e;
              if (iVar51 * 8 < iVar53) {
                uVar80 = 0x80000000;
              }
              if (iVar51 * 0xd < iVar53) {
                uVar80 = 0xc0000000;
              }
              *(uint *)(param_2 + uVar58 * 8) =
                   uVar80 | uVar148 | iVar35 + uVar54 + iVar160 + iVar72 | uVar59 | uVar55 | uVar117
                                      | uVar90 | uVar155 | uVar62 | uVar149 | uVar146 | uVar36 |
                            uVar129;
              puVar37 = puVar37 + 2;
              pbVar164 = pbVar60;
              local_1bc = local_a4;
              local_1b8 = local_170;
              local_168 = local_17c;
              local_164 = local_178;
              local_160 = local_158;
              local_15c = uVar68;
            } while (param_3 != pbVar60);
            local_e0[1] = (uint)local_154;
            local_ac = local_17c;
            local_a8 = local_158;
            local_f8 = local_170;
            local_f0[0] = local_e0[0];
            local_254 = local_254 + (int)pbVar60;
            local_84 = local_94;
            local_9c = local_8c;
            local_98 = local_88;
            local_100 = local_178;
            local_f0[1] = (uint)local_154;
            local_f0[2] = local_e0[2];
          }
          local_248 = local_248 + (int)param_3 * 2;
          uVar152 = uVar152 + 1;
          local_24c = local_24c + 1;
        } while (local_24c != param_4);
      }
    }
    else if (param_7 == 6) {
      pbVar65 = param_3 + -1;
      uVar49 = 0;
      if (pbVar65 != (byte *)0x0) {
        uVar49 = 0x20 - LZCOUNT(pbVar65);
      }
      pbVar32 = param_4 + -1;
      uVar101 = 0;
      if (pbVar32 != (byte *)0x0) {
        uVar101 = 0x20 - LZCOUNT(pbVar32);
      }
      if (uVar49 < uVar101) {
        uVar101 = uVar49;
      }
      if (0 < (int)param_4) {
        uVar152 = 0xffffffff;
        uVar49 = uVar101 << 1;
        local_230 = (byte *)0x0;
        local_228 = (byte *)0x0;
        do {
          iVar83 = 0;
          uVar58 = uVar152;
          do {
            uVar68 = uVar58 & (uint)pbVar32;
            uVar58 = uVar58 + 1;
            iVar153 = uVar68 * (int)param_3;
            pvVar69 = (void *)((int)pvVar128 + iVar153 * 4);
            *(void **)((int)&local_c0 + iVar83) = pvVar69;
            uVar146 = *(uint *)((int)pvVar69 + (int)pbVar65 * 4);
            uVar68 = *(uint *)((int)pvVar69 + ((uint)pbVar65 & 1) * 4);
            *(uint *)((int)&local_100 + iVar83) =
                 ((((uVar146 & 0x3ffffff) >> 0x15) + ((uVar146 & 0x7fffffff) >> 0x1a) +
                  ((uVar146 & 0x1fffff) >> 0x10)) * 0xff) / 0x1f;
            uVar117 = *(uint *)((int)pvVar128 + iVar153 * 4);
            *(uint *)((int)&local_ac + iVar83) =
                 ((((uVar146 & 0x7fff) >> 10) + ((uVar146 & 0x3ff) >> 5) + (uVar146 & 0x1e) +
                  ((uVar146 & 0x1e) >> 4)) * 0xff) / 0x1f;
            *(uint *)((int)local_f0 + iVar83) =
                 ((((uVar117 & 0x3ffffff) >> 0x15) + ((uVar117 & 0x7fffffff) >> 0x1a) +
                  ((uVar117 & 0x1fffff) >> 0x10)) * 0xff) / 0x1f;
            iVar153 = iVar83 + 4;
            *(uint *)((int)&local_9c + iVar83) =
                 ((((uVar117 & 0x7fff) >> 10) + ((uVar117 & 0x3ff) >> 5) + (uVar117 & 0x1e) +
                  ((uVar117 & 0x1e) >> 4)) * 0xff) / 0x1f;
            *(uint *)((int)local_e0 + iVar83) =
                 ((((uVar68 & 0x3ffffff) >> 0x15) + ((uVar68 & 0x7fffffff) >> 0x1a) +
                  ((uVar68 & 0x1fffff) >> 0x10)) * 0xff) / 0x1f;
            *(uint *)((int)&local_8c + iVar83) =
                 ((((uVar68 & 0x7fff) >> 10) + ((uVar68 & 0x3ff) >> 5) + (uVar68 & 0x1e) +
                  ((uVar68 & 0x1e) >> 4)) * 0xff) / 0x1f;
            iVar83 = iVar153;
          } while (iVar153 != 0xc);
          if (0 < (int)param_3) {
            uVar9 = (&DAT_0018b010)[(uint)local_228 >> 8];
            uVar10 = (&DAT_0018b010)[(uint)local_228 & 0xff];
            local_14c = (uint)local_fc;
            local_178 = local_9c;
            local_148 = (byte *)local_f0[1];
            local_158 = local_98;
            pbVar164 = (byte *)0x0;
            local_9c = local_178;
            local_88 = local_158;
            local_e0[1] = (uint)local_148;
            do {
              local_148 = (byte *)local_e0[1];
              local_158 = local_88;
              local_178 = local_9c;
              uVar129 = local_f0[0];
              uVar117 = local_94;
              uVar68 = local_f0[2];
              uVar58 = local_14c;
              uVar146 = CONCAT22(uVar9,uVar10) |
                        (uint)(ushort)(&DAT_0018b010)[(uint)pbVar164 >> 8] << 0x11 |
                        (uint)(ushort)(&DAT_0018b010)[(uint)pbVar164 & 0xff] << 1;
              if (param_3 != param_4) {
                uVar59 = ((uint)local_228 >> (uVar101 & 0xff)) << (uVar49 & 0xff);
                if (param_4 < param_3) {
                  uVar59 = ((uint)pbVar164 >> (uVar101 & 0xff)) << (uVar49 & 0xff);
                }
                uVar146 = ~(-1 << (uVar49 & 0xff)) & uVar146 | uVar59;
              }
              uVar59 = *(uint *)((int)local_244 + (int)pbVar164 * 8 + (int)local_230 * 8);
              *(undefined4 *)(param_2 + uVar146 * 8 + 4) =
                   *(undefined4 *)((int)pvVar128 + (int)pbVar164 * 4 + (int)local_230 * 4);
              iVar83 = (uint)(byte)(&DAT_000d53c8)[(uVar59 & 0xffffff) >> 0x13] +
                       (uint)(byte)(&DAT_000d53c8)[(uVar59 & 0xff) >> 3] +
                       (uint)(byte)(&DAT_000d53c8)[(uVar59 & 0xffff) >> 0xb];
              uVar59 = uVar59 >> 0x19 & 0x70;
              local_14c = (uint)local_148;
              local_108 = CONCAT44(*(int *)(&DAT_0018b210 + uVar59) + iVar83 * 0x10,
                                   *(int *)(&DAT_0018b214 + uVar59) + iVar83 * 0x10);
              local_110 = CONCAT44(*(int *)(&DAT_0018b21c + uVar59) + iVar83 * 0x10,
                                   *(int *)(&DAT_0018b218 + uVar59) + iVar83 * 0x10);
              pbVar60 = pbVar164 + 1;
              uVar80 = (uint)pbVar60 & (uint)pbVar65;
              uVar55 = *(uint *)((int)local_c0 + uVar80 * 4);
              uVar59 = (((uVar55 & 0x3ffffff) >> 0x15) + ((uVar55 & 0x7fffffff) >> 0x1a) +
                       ((uVar55 & 0x1fffff) >> 0x10)) * 0xff;
              uVar54 = *(uint *)(local_c0._4_4_ + uVar80 * 4);
              local_e0[1] = ((((uVar54 & 0x3ffffff) >> 0x15) + ((uVar54 & 0x7fffffff) >> 0x1a) +
                             ((uVar54 & 0x1fffff) >> 0x10)) * 0xff) / 0x1f;
              uVar55 = (((uVar55 & 0x7fff) >> 10) + ((uVar55 & 0x3ff) >> 5) + (uVar55 & 0x1e) +
                       ((uVar55 & 0x1e) >> 4)) * 0xff;
              iVar51 = (int)local_148 * 9 + local_e0[1] * 3;
              iVar34 = iVar51 + uVar129 * 3 + uVar59 / 0x1f;
              local_88 = ((((uVar54 & 0x7fff) >> 10) + ((uVar54 & 0x3ff) >> 5) + (uVar54 & 0x1e) +
                          ((uVar54 & 0x1e) >> 4)) * 0xff) / 0x1f;
              iVar52 = local_88 * 3 + local_158 * 9;
              iVar83 = (int)pbVar164 * 8 + (int)local_230 * 8;
              iVar53 = iVar52 + local_178 * 3 + uVar55 / 0x1f;
              local_9c = uVar55 / 0x1f;
              uVar36 = (uint)*(byte *)((int)local_244 + iVar83 + 5);
              uVar55 = (uint)*(byte *)((int)local_244 + iVar83 + 4);
              bVar29 = *(byte *)((int)local_244 + iVar83 + 6);
              bVar42 = *(byte *)((int)local_244 + iVar83 + 7);
              uVar54 = uVar55 & 0xf0 | (uint)(bVar29 >> 4);
              iVar153 = *(int *)((int)&local_110 + (uint)(byte)(&DAT_0018b390)[uVar54] * 4) - iVar53
              ;
              iVar83 = iVar153 * 0x10;
              if (iVar34 < iVar53) {
                iVar83 = iVar153 * -0x10;
              }
              iVar153 = iVar34 - iVar53;
              if (iVar34 < iVar53) {
                iVar153 = -iVar153;
              }
              uVar90 = (uint)(iVar153 * 3 < iVar83) << 0xe;
              if (iVar153 * 8 < iVar83) {
                uVar90 = 0x8000;
              }
              if (iVar153 * 0xd < iVar83) {
                uVar90 = 0xc000;
              }
              local_f0[0] = uVar59 / 0x1f;
              iVar34 = uVar129 * 6 + (int)local_148 * 6;
              iVar53 = iVar34 + local_f0[0] * 2 + local_e0[1] * 2;
              iVar35 = local_178 * 6 + local_158 * 6;
              iVar61 = iVar35 + local_9c * 2 + local_88 * 2;
              iVar153 = iVar53 - iVar61;
              iVar70 = *(int *)((int)&local_110 + (uint)(byte)(&DAT_0018b290)[uVar54] * 4) - iVar61;
              iVar83 = iVar70 * 0x10;
              if (iVar53 < iVar61) {
                iVar83 = iVar70 * -0x10;
                iVar153 = -iVar153;
              }
              uVar59 = (uint)(iVar153 * 3 < iVar83) << 6;
              if (iVar153 * 8 < iVar83) {
                uVar59 = 0x80;
              }
              if (iVar153 * 0xd < iVar83) {
                uVar59 = 0xc0;
              }
              uVar155 = bVar42 & 0xf | (uVar36 & 0xf) << 4;
              iVar70 = (int)local_148 + uVar58;
              iVar153 = local_a8 + local_158;
              iVar53 = iVar153 + local_178 + local_ac;
              iVar160 = (iVar70 + uVar129 + local_100) * 4;
              iVar61 = *(int *)((int)&local_110 + (uint)(byte)(&DAT_0018b290)[uVar155] * 4) +
                       iVar53 * -4;
              iVar83 = iVar61 * 0x10;
              if (iVar160 < iVar53 * 4) {
                iVar83 = iVar61 * -0x10;
              }
              iVar61 = iVar160 + iVar53 * -4;
              if (iVar160 < iVar53 * 4) {
                iVar61 = -iVar61;
              }
              uVar62 = (uint)(iVar61 * 3 < iVar83);
              if (iVar61 * 8 < iVar83) {
                uVar62 = 2;
              }
              uVar36 = uVar36 & 0xf0 | (uint)(bVar42 >> 4);
              if (iVar61 * 0xd < iVar83) {
                uVar62 = 3;
              }
              iVar35 = iVar35 + (local_ac + local_a8) * 2;
              iVar34 = iVar34 + (uVar58 + local_100) * 2;
              iVar53 = *(int *)((int)&local_110 + (uint)(byte)(&DAT_0018b290)[uVar36] * 4) - iVar35;
              iVar83 = iVar53 * 0x10;
              if (iVar34 < iVar35) {
                iVar83 = iVar53 * -0x10;
              }
              iVar53 = iVar34 - iVar35;
              if (iVar34 < iVar35) {
                iVar53 = -iVar53;
              }
              iVar34 = (uint)(iVar53 * 3 < iVar83) << 2;
              if (iVar53 * 8 < iVar83) {
                iVar34 = 8;
              }
              if (iVar53 * 0xd < iVar83) {
                iVar34 = 0xc;
              }
              iVar35 = local_a8 * 6 + local_158 * 6 + (local_178 + local_ac) * 2;
              iVar160 = *(int *)((int)&local_110 + (uint)(byte)(&DAT_0018b390)[uVar155] * 4) -
                        iVar35;
              iVar83 = iVar160 * 0x10;
              iVar61 = uVar58 * 6 + (int)local_148 * 6 + (uVar129 + local_100) * 2;
              iVar53 = iVar61 - iVar35;
              if (iVar61 < iVar35) {
                iVar83 = iVar160 * -0x10;
                iVar53 = -iVar53;
              }
              iVar35 = (uint)(iVar53 * 3 < iVar83) << 8;
              if (iVar53 * 8 < iVar83) {
                iVar35 = 0x200;
              }
              if (iVar53 * 0xd < iVar83) {
                iVar35 = 0x300;
              }
              iVar81 = local_a8 * 3 + local_158 * 9;
              iVar147 = iVar81 + local_ac + local_178 * 3;
              iVar71 = *(int *)((int)&local_110 + (uint)(byte)(&DAT_0018b390)[uVar36] * 4) - iVar147
              ;
              iVar61 = uVar58 * 3 + (int)local_148 * 9;
              iVar160 = iVar61 + local_100 + uVar129 * 3;
              iVar83 = iVar71 * 0x10;
              iVar53 = iVar160 - iVar147;
              if (iVar160 < iVar147) {
                iVar83 = iVar71 * -0x10;
                iVar53 = -iVar53;
              }
              iVar160 = (uint)(iVar53 * 3 < iVar83) << 10;
              if (iVar53 * 8 < iVar83) {
                iVar160 = 0x800;
              }
              if (iVar53 * 0xd < iVar83) {
                iVar160 = 0xc00;
              }
              uVar55 = bVar29 & 0xf | (uVar55 & 0xf) << 4;
              iVar147 = local_178 + local_158;
              iVar53 = *(int *)((int)&local_110 + (uint)(byte)(&DAT_0018b290)[uVar55] * 4) +
                       iVar147 * -8;
              iVar71 = (uVar129 + (int)local_148) * 8;
              iVar83 = iVar53 * 0x10;
              if (iVar71 < iVar147 * 8) {
                iVar83 = iVar53 * -0x10;
              }
              iVar53 = iVar71 + iVar147 * -8;
              if (iVar71 < iVar147 * 8) {
                iVar53 = -iVar53;
              }
              uVar148 = (uint)(iVar53 * 3 < iVar83) << 4;
              if (iVar53 * 8 < iVar83) {
                uVar148 = 0x20;
              }
              if (iVar53 * 0xd < iVar83) {
                uVar148 = 0x30;
              }
              iVar147 = local_178 * 4 + local_158 * 0xc;
              iVar53 = *(int *)((int)&local_110 + (uint)(byte)(&DAT_0018b390)[uVar55] * 4) - iVar147
              ;
              iVar71 = uVar129 * 4 + (int)local_148 * 0xc;
              iVar83 = iVar53 * 0x10;
              if (iVar71 < iVar147) {
                iVar83 = iVar53 * -0x10;
              }
              iVar53 = iVar71 - iVar147;
              if (iVar71 < iVar147) {
                iVar53 = -iVar53;
              }
              uVar149 = (uint)(iVar53 * 3 < iVar83) << 0xc;
              if (iVar53 * 8 < iVar83) {
                uVar149 = 0x2000;
              }
              if (iVar53 * 0xd < iVar83) {
                uVar149 = 0x3000;
              }
              iVar71 = iVar70 * 8;
              iVar53 = *(int *)((int)&local_110 + (uint)(byte)(&DAT_0018b490)[uVar155] * 4) +
                       iVar153 * -8;
              iVar83 = iVar53 * 0x10;
              if (iVar71 < iVar153 * 8) {
                iVar83 = iVar53 * -0x10;
              }
              iVar53 = iVar71 + iVar153 * -8;
              if (iVar71 < iVar153 * 8) {
                iVar53 = -iVar53;
              }
              uVar99 = (uint)(iVar53 * 3 < iVar83) << 0x10;
              if (iVar53 * 8 < iVar83) {
                uVar99 = 0x20000;
              }
              if (iVar53 * 0xd < iVar83) {
                uVar99 = 0x30000;
              }
              iVar147 = local_a8 * 4 + local_158 * 0xc;
              iVar71 = uVar58 * 4 + (int)local_148 * 0xc;
              iVar53 = *(int *)((int)&local_110 + (uint)(byte)(&DAT_0018b490)[uVar36] * 4) - iVar147
              ;
              iVar83 = iVar53 * 0x10;
              if (iVar71 < iVar147) {
                iVar83 = iVar53 * -0x10;
              }
              iVar53 = iVar71 - iVar147;
              if (iVar71 < iVar147) {
                iVar53 = -iVar53;
              }
              uVar58 = (uint)(iVar53 * 3 < iVar83) << 0x12;
              if (iVar53 * 8 < iVar83) {
                uVar58 = 0x80000;
              }
              if (iVar53 * 0xd < iVar83) {
                uVar58 = 0xc0000;
              }
              iVar71 = (local_a4 + uVar117) * 2 + iVar153 * 6;
              iVar53 = (local_f8 + uVar68) * 2 + iVar70 * 6;
              iVar70 = *(int *)((int)&local_110 + (uint)(byte)(&DAT_0018b590)[uVar155] * 4) - iVar71
              ;
              iVar153 = iVar53 - iVar71;
              iVar83 = iVar70 * 0x10;
              if (iVar53 < iVar71) {
                iVar83 = iVar70 * -0x10;
                iVar153 = -iVar153;
              }
              uVar155 = (uint)(iVar153 * 3 < iVar83) << 0x18;
              if (iVar153 * 8 < iVar83) {
                uVar155 = 0x2000000;
              }
              if (iVar153 * 0xd < iVar83) {
                uVar155 = 0x3000000;
              }
              iVar81 = uVar117 * 3 + local_a4 + iVar81;
              iVar153 = *(int *)((int)&local_110 + (uint)(byte)(&DAT_0018b590)[uVar36] * 4) - iVar81
              ;
              iVar61 = local_f8 + uVar68 * 3 + iVar61;
              iVar83 = iVar153 * 0x10;
              if (iVar61 < iVar81) {
                iVar83 = iVar153 * -0x10;
              }
              iVar153 = iVar61 - iVar81;
              if (iVar61 < iVar81) {
                iVar153 = -iVar153;
              }
              uVar36 = (uint)(iVar153 * 3 < iVar83) << 0x1a;
              if (iVar153 * 8 < iVar83) {
                uVar36 = 0x8000000;
              }
              if (iVar153 * 0xd < iVar83) {
                uVar36 = 0xc000000;
              }
              iVar53 = (int)local_148 * 0x10;
              iVar153 = *(int *)((int)&local_110 + (uint)(byte)(&DAT_0018b490)[uVar55] * 4) +
                        local_158 * -0x10;
              iVar83 = iVar153 * 0x10;
              if (iVar53 < (int)(local_158 * 0x10)) {
                iVar83 = iVar153 * -0x10;
              }
              iVar153 = iVar53 + local_158 * -0x10;
              if (iVar53 < (int)(local_158 * 0x10)) {
                iVar153 = -iVar153;
              }
              uVar100 = (uint)(iVar153 * 3 < iVar83) << 0x14;
              if (iVar153 * 8 < iVar83) {
                uVar100 = 0x200000;
              }
              if (iVar153 * 0xd < iVar83) {
                uVar100 = 0x300000;
              }
              iVar61 = local_88 * 4 + local_158 * 0xc;
              iVar53 = local_e0[1] * 4 + (int)local_148 * 0xc;
              iVar153 = iVar53 - iVar61;
              iVar71 = *(int *)((int)&local_110 + (uint)(byte)(&DAT_0018b490)[uVar54] * 4) - iVar61;
              iVar83 = iVar71 * 0x10;
              iVar70 = (int)local_148 * 0xc + uVar68 * 4;
              if (iVar53 < iVar61) {
                iVar83 = iVar71 * -0x10;
                iVar153 = -iVar153;
              }
              uVar150 = (uint)(iVar153 * 3 < iVar83) << 0x16;
              if (iVar153 * 8 < iVar83) {
                uVar150 = 0x800000;
              }
              if (iVar153 * 0xd < iVar83) {
                uVar150 = 0xc00000;
              }
              iVar53 = local_158 * 0xc + uVar117 * 4;
              iVar153 = *(int *)((int)&local_110 + (uint)(byte)(&DAT_0018b590)[uVar55] * 4) - iVar53
              ;
              iVar83 = iVar153 * 0x10;
              if (iVar70 < iVar53) {
                iVar83 = iVar153 * -0x10;
              }
              iVar153 = iVar70 - iVar53;
              if (iVar70 < iVar53) {
                iVar153 = -iVar153;
              }
              uVar55 = (uint)(iVar153 * 3 < iVar83) << 0x1c;
              if (iVar153 * 8 < iVar83) {
                uVar55 = 0x20000000;
              }
              if (iVar153 * 0xd < iVar83) {
                uVar55 = 0x30000000;
              }
              uVar39 = *(uint *)((int)local_b8 + uVar80 * 4);
              uVar80 = (((uVar39 & 0x3ffffff) >> 0x15) + ((uVar39 & 0x7fffffff) >> 0x1a) +
                       ((uVar39 & 0x1fffff) >> 0x10)) * 0xff;
              iVar51 = iVar51 + uVar68 * 3 + uVar80 / 0x1f;
              uVar39 = (((uVar39 & 0x7fff) >> 10) + ((uVar39 & 0x3ff) >> 5) + (uVar39 & 0x1e) +
                       ((uVar39 & 0x1e) >> 4)) * 0xff;
              iVar52 = iVar52 + uVar117 * 3 + uVar39 / 0x1f;
              iVar153 = iVar51 - iVar52;
              iVar53 = *(int *)((int)&local_110 + (uint)(byte)(&DAT_0018b590)[uVar54] * 4) - iVar52;
              iVar83 = iVar53 * 0x10;
              if (iVar51 < iVar52) {
                iVar83 = iVar53 * -0x10;
                iVar153 = -iVar153;
              }
              uVar54 = (uint)(iVar153 * 3 < iVar83) << 0x1e;
              if (iVar153 * 8 < iVar83) {
                uVar54 = 0x80000000;
              }
              if (iVar153 * 0xd < iVar83) {
                uVar54 = 0xc0000000;
              }
              *(uint *)(param_2 + uVar146 * 8) =
                   iVar34 + uVar62 + iVar35 + iVar160 | uVar148 | uVar59 | uVar149 | uVar90 | uVar99
                   | uVar58 | uVar155 | uVar36 | uVar100 | uVar150 | uVar55 | uVar54;
              local_f0[2] = uVar80 / 0x1f;
              local_94 = uVar39 / 0x1f;
              local_a4 = uVar117;
              local_a8 = local_158;
              pbVar164 = pbVar60;
              local_ac = local_178;
              local_100 = uVar129;
              local_f8 = uVar68;
            } while (param_3 != pbVar60);
            local_98 = local_88;
            local_fc = local_148;
            local_84 = local_94;
            local_8c = local_9c;
            local_230 = local_230 + (int)pbVar60;
            local_e0[0] = local_f0[0];
            local_e0[2] = local_f0[2];
            local_f0[1] = local_e0[1];
          }
          uVar152 = uVar152 + 1;
          local_228 = local_228 + 1;
        } while (local_228 != param_4);
      }
    }
    if (local_244 != (void *)0x0) {
      free(local_244);
    }
  }
joined_r0x004daa22:
  if (local_130 != 0) {
    local_12c = local_130;
    __wrap__ZdlPv();
  }
LAB_004d8f38:
  if ((int)__stack_chk_guard != local_6c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_6c);
  }
  return;
}


