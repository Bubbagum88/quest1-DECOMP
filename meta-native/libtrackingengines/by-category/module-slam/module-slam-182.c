// module-slam part 182 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00fa5c94  FUN_00fa5c94  [none]
//   00fa7ed8  FUN_00fa7ed8  [none]
//   00fa84c8  FUN_00fa84c8  [none]
//   00fa8d40  FUN_00fa8d40  [none]
//   00fa9a9c  FUN_00fa9a9c  [none]
//   00fa9e98  FUN_00fa9e98  [none]
//   00fa9f84  FUN_00fa9f84  [none]
//   00fa9ff8  FUN_00fa9ff8  [none]
//   00faa1dc  FUN_00faa1dc  [none]
//   00faa560  FUN_00faa560  [none]
//   00faa614  FUN_00faa614  [none]
//   00fab128  FUN_00fab128  [none]
//   00fab650  FUN_00fab650  [none]
//   00fabd38  FUN_00fabd38  [none]
//   00fabda8  FUN_00fabda8  [none]
//   00fac004  FUN_00fac004  [none]
//   00facc14  FUN_00facc14  [none]

// ==== 00fa5c94  FUN_00fa5c94  size=8428

bool FUN_00fa5c94(byte *param_1,ulong *param_2,ulong *param_3,ulong *param_4,long param_5)

{
  int iVar1;
  int *piVar2;
  long *plVar3;
  long lVar4;
  undefined8 *__ptr;
  bool bVar5;
  byte bVar6;
  ulong uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  void *pvVar10;
  byte *pbVar11;
  ulong *puVar12;
  ushort *puVar13;
  double *pdVar14;
  long *plVar15;
  ulong *puVar16;
  long *plVar17;
  long *plVar18;
  ushort uVar19;
  ushort *puVar20;
  int *piVar21;
  ulong *puVar22;
  int *piVar23;
  int *piVar24;
  long lVar25;
  void *pvVar26;
  byte *pbVar27;
  double dVar28;
  undefined8 uVar29;
  byte local_774 [4];
  byte local_770 [8];
  ulong local_768;
  void *local_760;
  undefined1 local_758 [16];
  byte local_748;
  void *local_738;
  undefined1 auStack_730 [8];
  undefined8 local_728;
  undefined1 auStack_718 [240];
  long local_628;
  long lStack_620;
  undefined1 auStack_598 [88];
  undefined1 auStack_540 [8];
  undefined1 auStack_538 [288];
  ulong local_418;
  byte *pbStack_410;
  byte *local_408;
  ulong local_400;
  void **ppvStack_3f8;
  void *local_3f0;
  ulong local_3e8;
  ulong uStack_3e0;
  void *local_3d8;
  undefined2 local_3d0;
  undefined6 uStack_3ce;
  ulong uStack_3c8;
  ulong local_3c0;
  undefined1 auStack_258 [384];
  char local_d8;
  ulong local_d0;
  long *plStack_c8;
  undefined8 local_c0;
  undefined8 *puStack_b8;
  undefined8 *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *pvStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  pvStack_98 = (void *)0x0;
  local_a0 = (void *)0x0;
  uStack_88 = 0;
  uStack_90 = 0;
  puStack_b8 = (undefined8 *)0x0;
  local_c0 = 0;
  uStack_a8 = 0;
  local_b0 = (undefined8 *)0x0;
  plStack_c8 = (long *)0x0;
  local_d0 = 0;
  local_80 = 0x400;
  local_78 = 0;
  local_70 = 0;
  puStack_b8 = (undefined8 *)FUN_0068b3fc(0x28);
  puStack_b8[3] = 0;
  puStack_b8[4] = 0;
  puStack_b8[1] = 0x10000;
  puStack_b8[2] = 0;
  *puStack_b8 = 0;
                    /* try { // try from 00fa5d10 to 00fa5d1b has its CatchHandler @ 00fa7e50 */
  local_b0 = puStack_b8;
  uVar7 = FUN_01766ef8(param_1,&local_d0);
  if ((uVar7 & 1) == 0) {
    bVar5 = false;
    __ptr = local_b0;
  }
  else {
    local_774[0] = 0;
                    /* try { // try from 00fa5d24 to 00fa5d63 has its CatchHandler @ 00fa7e54 */
    uVar7 = FUN_00fa9a9c(&local_d0);
    if ((uVar7 & 1) != 0) {
      uVar7 = *(ulong *)(param_1 + 8);
      pbVar9 = *(byte **)(param_1 + 0x10);
      local_758[0] = 0;
      local_748 = 0;
      if ((*param_1 & 1) == 0) {
        pbVar9 = param_1 + 1;
        uVar7 = (ulong)(*param_1 >> 1);
      }
      FUN_00ffa164(&local_418,pbVar9,pbVar9 + uVar7,local_758);
      if (local_d8 == '\x02') {
        local_774[0] = 1;
LAB_00fa6b78:
        if ((local_418 & 1) != 0) {
          free(local_408);
        }
      }
      else {
        if (local_d8 != '\x01') {
                    /* try { // try from 00fa7d70 to 00fa7d73 has its CatchHandler @ 00fa7db4 */
          FUN_00c5c824();
          goto LAB_00fa7d74;
        }
                    /* try { // try from 00fa5f00 to 00fa5f0f has its CatchHandler @ 00fa7db4 */
        FUN_00f99050(local_758,&local_418);
                    /* try { // try from 00fa5f14 to 00fa5f47 has its CatchHandler @ 00fa7dbc */
        bVar6 = FUN_00fc7998(local_758,auStack_718,param_2,param_4);
        local_774[0] = local_774[0] | ~bVar6 & 1;
        bVar6 = FUN_00fc73e4(auStack_718,param_3);
        local_774[0] = local_774[0] | ~bVar6 & 1;
        if (local_774[0] == 0) {
          if (lStack_620 - local_628 == 0xe0) {
                    /* try { // try from 00fa5f70 to 00fa5f7b has its CatchHandler @ 00fa7da8 */
            FUN_01911874(local_770,local_628);
                    /* try { // try from 00fa5f84 to 00fa5f8b has its CatchHandler @ 00fa7d90 */
            puVar8 = (undefined1 *)FUN_006a0c74(auStack_540,local_770);
            if (auStack_538 == puVar8) {
              if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                uVar7 = (ulong)(local_770[0] >> 1);
                pvVar10 = (void *)((ulong)local_770 | 1);
                if ((local_770[0] & 1) != 0) {
                  uVar7 = local_768;
                  pvVar10 = local_760;
                }
                    /* try { // try from 00fa6acc to 00fa6ae7 has its CatchHandler @ 00fa7d80 */
                FUN_0069cf20(PTR_PTR_019a2ce8,1,"Cannot find magnetometer in config with label {}!",
                             0x31,pvVar10,uVar7);
              }
              local_774[0] = 1;
            }
            else {
                    /* try { // try from 00fa5f9c to 00fa5fa7 has its CatchHandler @ 00fa7d88 */
              bVar6 = FUN_00fc72f4(local_628,puVar8 + 0x38,param_5);
              local_774[0] = local_774[0] | ~bVar6 & 1;
              if ((local_774[0] != 0) && ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0)) {
                uVar7 = (ulong)(local_770[0] >> 1);
                pvVar10 = (void *)((ulong)local_770 | 1);
                if ((local_770[0] & 1) != 0) {
                  uVar7 = local_768;
                  pvVar10 = local_760;
                }
                    /* try { // try from 00fa5ff4 to 00fa600f has its CatchHandler @ 00fa7d84 */
                FUN_0069cf20(PTR_PTR_019a2ce8,1,
                             "Error while converting magnetometer calib with label {}!",0x38,pvVar10
                             ,uVar7);
              }
            }
            if ((local_770[0] & 1) != 0) {
              free(local_760);
            }
          }
          else {
            if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa6428 to 00fa6443 has its CatchHandler @ 00fa7d8c */
              FUN_0069c7cc(PTR_PTR_019a2ce8,1,
                           "Sensor Calib IO only allow 1 magnetometer, actual: {}",0x35,
                           (lStack_620 - local_628 >> 5) * 0x6db6db6db6db6db7);
            }
            local_774[0] = 1;
          }
        }
        FUN_00f9cfb8(auStack_598);
        FUN_00f99768(auStack_718);
        FUN_0068d540(auStack_730,local_728);
        if ((local_748 & 1) != 0) {
          free(local_738);
        }
        if (local_d8 == '\x02') goto LAB_00fa6b78;
        if (local_d8 == '\x01') {
          FUN_00f9cfb8(auStack_258);
          FUN_00f99768(&local_3d8);
          FUN_0068d540(&local_3f0,local_3e8);
          if (((ulong)local_408 & 1) != 0) {
            free(ppvStack_3f8);
          }
        }
      }
      goto LAB_00fa6f70;
    }
                    /* try { // try from 00fa5d8c to 00fa5d9b has its CatchHandler @ 00fa7e4c */
    FUN_00fa7ed8(&local_418,&local_d0,local_774);
    if ((*param_2 & 1) != 0) {
      free((void *)param_2[2]);
    }
    param_2[2] = (ulong)local_408;
    param_2[1] = (ulong)pbStack_410;
    *param_2 = local_418;
    local_418 = local_418 & 0xffffffffffff0000;
    puVar12 = param_2 + 3;
    bVar6 = 0;
    if ((*puVar12 & 1) != 0) {
      free((void *)param_2[5]);
      bVar6 = (byte)local_418;
    }
    param_2[5] = (ulong)local_3f0;
    param_2[4] = (ulong)ppvStack_3f8;
    *puVar12 = local_400;
    local_400 = local_400 & 0xffffffffffff0000;
    param_2[6] = local_3e8;
    if ((bVar6 & 1) != 0) {
      free(local_408);
    }
    if (local_774[0] == 0) {
                    /* try { // try from 00fa6014 to 00fa6023 has its CatchHandler @ 00fa7db0 */
      FUN_00fa84c8(&local_418,&local_d0,local_774);
      if ((*param_3 & 1) != 0) {
        free((void *)param_3[2]);
      }
      param_3[2] = (ulong)local_408;
      param_3[1] = (ulong)pbStack_410;
      *param_3 = local_418;
      local_418 = local_418 & 0xffffffffffff0000;
      if ((param_3[3] & 1) != 0) {
        free((void *)param_3[5]);
      }
      param_3[5] = (ulong)local_3f0;
      param_3[4] = (ulong)ppvStack_3f8;
      param_3[3] = local_400;
      local_400 = local_400 & 0xffffffffffff0000;
      if ((param_3[6] & 1) != 0) {
        free((void *)param_3[8]);
      }
      param_3[8] = (ulong)local_3d8;
      param_3[7] = uStack_3e0;
      param_3[6] = local_3e8;
      local_3e8 = local_3e8 & 0xffffffffffff0000;
      bVar6 = 0;
      if ((param_3[9] & 1) != 0) {
        free((void *)param_3[0xb]);
        bVar6 = (byte)local_3e8;
      }
      param_3[0xb] = local_3c0;
      param_3[10] = uStack_3c8;
      param_3[9] = CONCAT62(uStack_3ce,local_3d0);
      local_3d0 = 0;
      if ((bVar6 & 1) != 0) {
        free(local_3d8);
      }
      if ((local_400 & 1) != 0) {
        free(local_3f0);
      }
      if ((local_418 & 1) != 0) {
        free(local_408);
      }
                    /* try { // try from 00fa60f8 to 00fa610b has its CatchHandler @ 00fa7dac */
      FUN_00fa8d40(&local_418,&local_d0,local_774);
      *param_4 = local_418;
      puVar12 = param_4 + 1;
      pbVar9 = (byte *)*puVar12;
      if (pbVar9 != (byte *)0x0) {
        pbVar11 = (byte *)param_4[2];
        pbVar27 = pbVar9;
        if (pbVar11 != pbVar9) {
          do {
            pbVar27 = pbVar11 + -0x18;
            if ((*pbVar27 & 1) != 0) {
              free(*(void **)(pbVar11 + -8));
            }
            pbVar11 = pbVar27;
          } while (pbVar9 != pbVar27);
          pbVar27 = (byte *)*puVar12;
        }
        param_4[2] = (ulong)pbVar9;
        free(pbVar27);
        *puVar12 = 0;
        param_4[2] = 0;
        param_4[3] = 0;
      }
      param_4[2] = (ulong)local_408;
      param_4[1] = (ulong)pbStack_410;
      param_4[3] = local_400;
      pbStack_410 = (byte *)0x0;
      local_408 = (byte *)0x0;
      local_400 = 0;
      puVar12 = param_4 + 5;
      FUN_006db894(param_4 + 4,*puVar12);
      param_4[4] = (ulong)ppvStack_3f8;
      param_4[5] = (ulong)local_3f0;
      param_4[6] = local_3e8;
      if (local_3e8 == 0) {
        param_4[4] = (ulong)puVar12;
      }
      else {
        *(ulong **)((long)local_3f0 + 0x10) = puVar12;
        ppvStack_3f8 = &local_3f0;
        local_3f0 = (void *)0x0;
        local_3e8 = 0;
      }
      FUN_006db894(&ppvStack_3f8,local_3f0);
      pbVar9 = pbStack_410;
      pbVar27 = local_408;
      if (pbStack_410 != (byte *)0x0) {
        while (pbVar11 = pbVar27, pbVar11 != pbVar9) {
          pbVar27 = pbVar11 + -0x18;
          if ((*pbVar27 & 1) != 0) {
            free(*(void **)(pbVar11 + -8));
          }
        }
        local_408 = pbVar9;
        free(pbStack_410);
      }
      uVar29 = local_c0;
      if (local_c0._6_2_ == 3) {
        uVar7 = local_d0 & 0xffffffff;
        if ((int)local_d0 == 0) {
          uVar7 = 0;
          plVar15 = plStack_c8;
        }
        else {
          lVar25 = uVar7 * 0x30;
          plVar18 = plStack_c8;
          do {
            iVar1 = (int)*plVar18;
            if ((*(ushort *)((long)plVar18 + 0x16) & 0x1000) != 0) {
              iVar1 = 0x15 - *(char *)((long)plVar18 + 0x15);
            }
            if (iVar1 == 0x17) {
              plVar17 = (long *)plVar18[1];
              if ((*(ushort *)((long)plVar18 + 0x16) & 0x1000) != 0) {
                plVar17 = plVar18;
              }
              plVar15 = plVar18;
              if ((plVar17 == (long *)"MagnetometerCalibration") ||
                 ((*plVar17 == 0x6d6f74656e67614d && plVar17[1] == 0x696c614372657465) &&
                  *(long *)((long)plVar17 + 0xf) == 0x6e6f697461726269)) break;
            }
            lVar25 = lVar25 + -0x30;
            plVar18 = plVar18 + 6;
            plVar15 = plStack_c8 + uVar7 * 6;
          } while (lVar25 != 0);
        }
        if (plVar15 == plStack_c8 + uVar7 * 6) goto LAB_00fa6654;
        puVar12 = (ulong *)(plVar15 + 3);
        puVar13 = (ushort *)((long)plVar15 + 0x2e);
        uVar19 = *puVar13;
        if (*puVar13 == 3) goto LAB_00fa6670;
LAB_00fa663c:
        local_774[0] = 1;
        puVar16 = puVar12;
joined_r0x00fa675c:
        if ((uVar19 != 4) || ((uint)*puVar16 != 0x10)) goto LAB_00fa6a4c;
        pdVar14 = (double *)(param_5 + 0x10);
        lVar25 = 0x5e;
        do {
          uVar7 = puVar16[1];
          uVar19 = *(ushort *)(uVar7 + lVar25 + -0x48);
          if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) == 0) {
              dVar28 = 0.0;
              local_774[0] = 1;
            }
            else {
LAB_00fa67e4:
              dVar28 = (double)(long)*(int *)(uVar7 + lVar25 + -0x5e);
            }
          }
          else if (uVar19 == 0) {
            dVar28 = NAN;
          }
          else if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa67e4;
            if ((uVar19 >> 6 & 1) == 0) {
              uVar7 = *(ulong *)(uVar7 + lVar25 + -0x5e);
              if ((uVar19 >> 7 & 1) == 0) {
                dVar28 = (double)uVar7;
              }
              else {
                dVar28 = (double)(long)uVar7;
              }
            }
            else {
              dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + lVar25 + -0x5e));
            }
          }
          else {
            dVar28 = *(double *)(uVar7 + lVar25 + -0x5e);
          }
          pdVar14[-2] = dVar28;
          uVar7 = puVar16[1];
          uVar19 = *(ushort *)(uVar7 + lVar25 + -0x30);
          if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) == 0) {
              dVar28 = 0.0;
              local_774[0] = 1;
            }
            else {
LAB_00fa6854:
              dVar28 = (double)(long)*(int *)(uVar7 + lVar25 + -0x46);
            }
          }
          else if (uVar19 == 0) {
            dVar28 = NAN;
          }
          else if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa6854;
            if ((uVar19 >> 6 & 1) == 0) {
              uVar7 = *(ulong *)(uVar7 + lVar25 + -0x46);
              if ((uVar19 >> 7 & 1) == 0) {
                dVar28 = (double)uVar7;
              }
              else {
                dVar28 = (double)(long)uVar7;
              }
            }
            else {
              dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + lVar25 + -0x46));
            }
          }
          else {
            dVar28 = *(double *)(uVar7 + lVar25 + -0x46);
          }
          pdVar14[-1] = dVar28;
          uVar7 = puVar16[1];
          uVar19 = *(ushort *)(uVar7 + lVar25 + -0x18);
          if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) == 0) {
              dVar28 = 0.0;
              local_774[0] = 1;
            }
            else {
LAB_00fa68c4:
              dVar28 = (double)(long)*(int *)(uVar7 + lVar25 + -0x2e);
            }
          }
          else if (uVar19 == 0) {
            dVar28 = NAN;
          }
          else if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa68c4;
            if ((uVar19 >> 6 & 1) == 0) {
              uVar7 = *(ulong *)(uVar7 + lVar25 + -0x2e);
              if ((uVar19 >> 7 & 1) == 0) {
                dVar28 = (double)uVar7;
              }
              else {
                dVar28 = (double)(long)uVar7;
              }
            }
            else {
              dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + lVar25 + -0x2e));
            }
          }
          else {
            dVar28 = *(double *)(uVar7 + lVar25 + -0x2e);
          }
          *pdVar14 = dVar28;
          uVar7 = puVar16[1];
          uVar19 = *(ushort *)(uVar7 + lVar25);
          if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) == 0) {
              dVar28 = 0.0;
              local_774[0] = 1;
            }
            else {
LAB_00fa677c:
              dVar28 = (double)(long)*(int *)(uVar7 + lVar25 + -0x16);
            }
          }
          else if (uVar19 == 0) {
            dVar28 = NAN;
          }
          else if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa677c;
            if ((uVar19 >> 6 & 1) == 0) {
              uVar7 = *(ulong *)(uVar7 + lVar25 + -0x16);
              if ((uVar19 >> 7 & 1) == 0) {
                dVar28 = (double)uVar7;
              }
              else {
                dVar28 = (double)(long)uVar7;
              }
            }
            else {
              dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + lVar25 + -0x16));
            }
          }
          else {
            dVar28 = *(double *)(uVar7 + lVar25 + -0x16);
          }
          lVar25 = lVar25 + 0x60;
          pdVar14[1] = dVar28;
          pdVar14 = pdVar14 + 4;
        } while (lVar25 != 0x1de);
        uVar19 = *puVar13;
        puVar16 = puVar12;
        puVar20 = puVar13;
        if (uVar19 == 3) {
          uVar7 = (ulong)(uint)*puVar12;
          plVar15 = (long *)puVar12[1];
          if ((uint)*puVar12 == 0) {
            uVar7 = 0;
            plVar18 = plVar15;
          }
          else {
            lVar25 = uVar7 * 0x30;
            plVar17 = plVar15;
            do {
              iVar1 = (int)*plVar17;
              if ((*(ushort *)((long)plVar17 + 0x16) & 0x1000) != 0) {
                iVar1 = 0x15 - *(char *)((long)plVar17 + 0x15);
              }
              if (iVar1 == 0xc) {
                plVar3 = (long *)plVar17[1];
                if ((*(ushort *)((long)plVar17 + 0x16) & 0x1000) != 0) {
                  plVar3 = plVar17;
                }
                plVar18 = plVar17;
                if ((plVar3 == (long *)0x384fce) ||
                   (*plVar3 == 0x6d6f74656e67614d && (int)plVar3[1] == 0x72657465)) break;
              }
              lVar25 = lVar25 + -0x30;
              plVar17 = plVar17 + 6;
              plVar18 = plVar15 + uVar7 * 6;
            } while (lVar25 != 0);
          }
          if (plVar18 == plVar15 + uVar7 * 6) {
            local_774[0] = 1;
          }
          else {
            puVar20 = (ushort *)((long)plVar18 + 0x2e);
            uVar19 = *puVar20;
            puVar16 = (ulong *)(plVar18 + 3);
            if (uVar19 != 3) goto LAB_00fa6df8;
          }
          uVar7 = (ulong)(uint)*puVar16;
          plVar15 = (long *)puVar16[1];
          if ((uint)*puVar16 == 0) {
            uVar7 = 0;
            plVar18 = plVar15;
          }
          else {
            lVar25 = uVar7 * 0x30;
            plVar17 = plVar15;
            do {
              iVar1 = (int)*plVar17;
              if ((*(ushort *)((long)plVar17 + 0x16) & 0x1000) != 0) {
                iVar1 = 0x15 - *(char *)((long)plVar17 + 0x15);
              }
              if (iVar1 == 0x13) {
                plVar3 = (long *)plVar17[1];
                if ((*(ushort *)((long)plVar17 + 0x16) & 0x1000) != 0) {
                  plVar3 = plVar17;
                }
                plVar18 = plVar17;
                if ((plVar3 == (long *)"RectificationMatrix") ||
                   ((*plVar3 == 0x6369666974636552 && plVar3[1] == 0x74614d6e6f697461) &&
                    *(long *)((long)plVar3 + 0xb) == 0x78697274614d6e6f)) break;
              }
              lVar25 = lVar25 + -0x30;
              plVar17 = plVar17 + 6;
              plVar18 = plVar15 + uVar7 * 6;
            } while (lVar25 != 0);
          }
          if (plVar18 != plVar15 + uVar7 * 6) {
            uVar19 = *(ushort *)((long)plVar18 + 0x2e);
            puVar22 = (ulong *)(plVar18 + 3);
            goto LAB_00fa6f00;
          }
          local_774[0] = 1;
LAB_00fa6f3c:
          if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa6f54 to 00fa7c97 has its CatchHandler @ 00fa7e54 */
            thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ce8,
                               *(undefined8 *)(PTR_PTR_019a2ce8 + 8),
                               "Rectification matrix must be a 3x3 matrix",0x29);
            uVar29 = local_c0;
          }
        }
        else {
LAB_00fa6df8:
          local_774[0] = 1;
          puVar22 = puVar16;
LAB_00fa6f00:
          if ((uVar19 != 4) || ((uint)*puVar22 != 9)) goto LAB_00fa6f3c;
          pdVar14 = (double *)puVar22[1];
          uVar19 = *(ushort *)((long)pdVar14 + 0x16);
          if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) == 0) {
              dVar28 = 0.0;
              local_774[0] = 1;
            }
            else {
LAB_00fa73a4:
              dVar28 = (double)(long)*(int *)pdVar14;
            }
          }
          else if (uVar19 == 0) {
            dVar28 = NAN;
          }
          else if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa73a4;
            if ((uVar19 >> 6 & 1) == 0) {
              if ((uVar19 >> 7 & 1) == 0) {
                dVar28 = (double)(ulong)*pdVar14;
              }
              else {
                dVar28 = (double)(long)*pdVar14;
              }
            }
            else {
              dVar28 = (double)NEON_ucvtf((ulong)*(uint *)pdVar14);
            }
          }
          else {
            dVar28 = *pdVar14;
          }
          *(double *)(param_5 + 0x98) = dVar28;
          uVar7 = puVar22[1];
          uVar19 = *(ushort *)(uVar7 + 0x2e);
          if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) == 0) {
              dVar28 = 0.0;
              local_774[0] = 1;
            }
            else {
LAB_00fa7420:
              dVar28 = (double)(long)*(int *)(uVar7 + 0x18);
            }
          }
          else if (uVar19 == 0) {
            dVar28 = NAN;
          }
          else if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa7420;
            if ((uVar19 >> 6 & 1) == 0) {
              if ((uVar19 >> 7 & 1) == 0) {
                dVar28 = (double)*(ulong *)(uVar7 + 0x18);
              }
              else {
                dVar28 = (double)(long)*(ulong *)(uVar7 + 0x18);
              }
            }
            else {
              dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0x18));
            }
          }
          else {
            dVar28 = *(double *)(uVar7 + 0x18);
          }
          *(double *)(param_5 + 0xa0) = dVar28;
          uVar7 = puVar22[1];
          uVar19 = *(ushort *)(uVar7 + 0x46);
          if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) == 0) {
              dVar28 = 0.0;
              local_774[0] = 1;
            }
            else {
LAB_00fa7484:
              dVar28 = (double)(long)*(int *)(uVar7 + 0x30);
            }
          }
          else if (uVar19 == 0) {
            dVar28 = NAN;
          }
          else if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa7484;
            if ((uVar19 >> 6 & 1) == 0) {
              if ((uVar19 >> 7 & 1) == 0) {
                dVar28 = (double)*(ulong *)(uVar7 + 0x30);
              }
              else {
                dVar28 = (double)(long)*(ulong *)(uVar7 + 0x30);
              }
            }
            else {
              dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0x30));
            }
          }
          else {
            dVar28 = *(double *)(uVar7 + 0x30);
          }
          *(double *)(param_5 + 0xa8) = dVar28;
          uVar7 = puVar22[1];
          uVar19 = *(ushort *)(uVar7 + 0x5e);
          if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) == 0) {
              dVar28 = 0.0;
              local_774[0] = 1;
            }
            else {
LAB_00fa74e8:
              dVar28 = (double)(long)*(int *)(uVar7 + 0x48);
            }
          }
          else if (uVar19 == 0) {
            dVar28 = NAN;
          }
          else if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa74e8;
            if ((uVar19 >> 6 & 1) == 0) {
              if ((uVar19 >> 7 & 1) == 0) {
                dVar28 = (double)*(ulong *)(uVar7 + 0x48);
              }
              else {
                dVar28 = (double)(long)*(ulong *)(uVar7 + 0x48);
              }
            }
            else {
              dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0x48));
            }
          }
          else {
            dVar28 = *(double *)(uVar7 + 0x48);
          }
          *(double *)(param_5 + 0xb0) = dVar28;
          uVar7 = puVar22[1];
          uVar19 = *(ushort *)(uVar7 + 0x76);
          if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) == 0) {
              dVar28 = 0.0;
              local_774[0] = 1;
            }
            else {
LAB_00fa754c:
              dVar28 = (double)(long)*(int *)(uVar7 + 0x60);
            }
          }
          else if (uVar19 == 0) {
            dVar28 = NAN;
          }
          else if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa754c;
            if ((uVar19 >> 6 & 1) == 0) {
              if ((uVar19 >> 7 & 1) == 0) {
                dVar28 = (double)*(ulong *)(uVar7 + 0x60);
              }
              else {
                dVar28 = (double)(long)*(ulong *)(uVar7 + 0x60);
              }
            }
            else {
              dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0x60));
            }
          }
          else {
            dVar28 = *(double *)(uVar7 + 0x60);
          }
          *(double *)(param_5 + 0xb8) = dVar28;
          uVar7 = puVar22[1];
          uVar19 = *(ushort *)(uVar7 + 0x8e);
          if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) == 0) {
              dVar28 = 0.0;
              local_774[0] = 1;
            }
            else {
LAB_00fa75b0:
              dVar28 = (double)(long)*(int *)(uVar7 + 0x78);
            }
          }
          else if (uVar19 == 0) {
            dVar28 = NAN;
          }
          else if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa75b0;
            if ((uVar19 >> 6 & 1) == 0) {
              if ((uVar19 >> 7 & 1) == 0) {
                dVar28 = (double)*(ulong *)(uVar7 + 0x78);
              }
              else {
                dVar28 = (double)(long)*(ulong *)(uVar7 + 0x78);
              }
            }
            else {
              dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0x78));
            }
          }
          else {
            dVar28 = *(double *)(uVar7 + 0x78);
          }
          *(double *)(param_5 + 0xc0) = dVar28;
          uVar7 = puVar22[1];
          uVar19 = *(ushort *)(uVar7 + 0xa6);
          if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) == 0) {
              dVar28 = 0.0;
              local_774[0] = 1;
            }
            else {
LAB_00fa7614:
              dVar28 = (double)(long)*(int *)(uVar7 + 0x90);
            }
          }
          else if (uVar19 == 0) {
            dVar28 = NAN;
          }
          else if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa7614;
            if ((uVar19 >> 6 & 1) == 0) {
              if ((uVar19 >> 7 & 1) == 0) {
                dVar28 = (double)*(ulong *)(uVar7 + 0x90);
              }
              else {
                dVar28 = (double)(long)*(ulong *)(uVar7 + 0x90);
              }
            }
            else {
              dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0x90));
            }
          }
          else {
            dVar28 = *(double *)(uVar7 + 0x90);
          }
          *(double *)(param_5 + 200) = dVar28;
          uVar7 = puVar22[1];
          uVar19 = *(ushort *)(uVar7 + 0xbe);
          if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) == 0) {
              dVar28 = 0.0;
              local_774[0] = 1;
            }
            else {
LAB_00fa7678:
              dVar28 = (double)(long)*(int *)(uVar7 + 0xa8);
            }
          }
          else if (uVar19 == 0) {
            dVar28 = NAN;
          }
          else if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa7678;
            if ((uVar19 >> 6 & 1) == 0) {
              if ((uVar19 >> 7 & 1) == 0) {
                dVar28 = (double)*(ulong *)(uVar7 + 0xa8);
              }
              else {
                dVar28 = (double)(long)*(ulong *)(uVar7 + 0xa8);
              }
            }
            else {
              dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0xa8));
            }
          }
          else {
            dVar28 = *(double *)(uVar7 + 0xa8);
          }
          *(double *)(param_5 + 0xd0) = dVar28;
          uVar7 = puVar22[1];
          uVar19 = *(ushort *)(uVar7 + 0xd6);
          if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) == 0) {
              dVar28 = 0.0;
              local_774[0] = 1;
            }
            else {
LAB_00fa76dc:
              dVar28 = (double)(long)*(int *)(uVar7 + 0xc0);
            }
          }
          else if (uVar19 == 0) {
            dVar28 = NAN;
          }
          else if ((uVar19 >> 9 & 1) == 0) {
            if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa76dc;
            if ((uVar19 >> 6 & 1) == 0) {
              if ((uVar19 >> 7 & 1) == 0) {
                dVar28 = (double)*(ulong *)(uVar7 + 0xc0);
              }
              else {
                dVar28 = (double)(long)*(ulong *)(uVar7 + 0xc0);
              }
            }
            else {
              dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0xc0));
            }
          }
          else {
            dVar28 = *(double *)(uVar7 + 0xc0);
          }
          *(double *)(param_5 + 0xd8) = dVar28;
          uVar19 = *puVar20;
          if (uVar19 == 3) {
            uVar7 = (ulong)(uint)*puVar16;
            piVar21 = (int *)puVar16[1];
            if ((uint)*puVar16 == 0) {
              uVar7 = 0;
              piVar24 = piVar21;
            }
            else {
              lVar25 = uVar7 * 0x30;
              piVar23 = piVar21;
              do {
                iVar1 = *piVar23;
                if ((*(ushort *)((long)piVar23 + 0x16) & 0x1000) != 0) {
                  iVar1 = 0x15 - *(char *)((long)piVar23 + 0x15);
                }
                if (iVar1 == 6) {
                  piVar2 = *(int **)(piVar23 + 2);
                  if ((*(ushort *)((long)piVar23 + 0x16) & 0x1000) != 0) {
                    piVar2 = piVar23;
                  }
                  piVar24 = piVar23;
                  if ((piVar2 == (int *)0x3772c9) ||
                     (*piVar2 == 0x7366664f && (short)piVar2[1] == 0x7465)) break;
                }
                lVar25 = lVar25 + -0x30;
                piVar23 = piVar23 + 0xc;
                piVar24 = piVar21 + uVar7 * 0xc;
              } while (lVar25 != 0);
            }
            if (piVar24 == piVar21 + uVar7 * 0xc) {
              local_774[0] = 1;
            }
            else {
              uVar19 = *(ushort *)((long)piVar24 + 0x2e);
              puVar16 = (ulong *)(piVar24 + 6);
              if (uVar19 != 3) goto LAB_00fa77d0;
            }
            uVar7 = (ulong)(uint)*puVar16;
            plVar15 = (long *)puVar16[1];
            if ((uint)*puVar16 == 0) {
              uVar7 = 0;
              plVar18 = plVar15;
            }
            else {
              lVar25 = uVar7 * 0x30;
              plVar17 = plVar15;
              do {
                iVar1 = (int)*plVar17;
                if ((*(ushort *)((long)plVar17 + 0x16) & 0x1000) != 0) {
                  iVar1 = 0x15 - *(char *)((long)plVar17 + 0x15);
                }
                if (iVar1 == 0xe) {
                  plVar3 = (long *)plVar17[1];
                  if ((*(ushort *)((long)plVar17 + 0x16) & 0x1000) != 0) {
                    plVar3 = plVar17;
                  }
                  plVar18 = plVar17;
                  if ((plVar3 == (long *)"ConstantOffset") ||
                     (*plVar3 == 0x746e6174736e6f43 &&
                      *(long *)((long)plVar3 + 6) == 0x74657366664f746e)) break;
                }
                lVar25 = lVar25 + -0x30;
                plVar17 = plVar17 + 6;
                plVar18 = plVar15 + uVar7 * 6;
              } while (lVar25 != 0);
            }
            if (plVar18 != plVar15 + uVar7 * 6) {
              uVar19 = *(ushort *)((long)plVar18 + 0x2e);
              puVar16 = (ulong *)(plVar18 + 3);
              goto LAB_00fa78b4;
            }
            local_774[0] = 1;
          }
          else {
LAB_00fa77d0:
            local_774[0] = 1;
LAB_00fa78b4:
            if ((uVar19 == 4) && ((uint)*puVar16 == 3)) {
              pdVar14 = (double *)puVar16[1];
              uVar19 = *(ushort *)((long)pdVar14 + 0x16);
              if ((uVar19 >> 9 & 1) == 0) {
                if ((uVar19 >> 5 & 1) == 0) {
                  dVar28 = 0.0;
                  local_774[0] = 1;
                }
                else {
LAB_00fa79b0:
                  dVar28 = (double)(long)*(int *)pdVar14;
                }
              }
              else if (uVar19 == 0) {
                dVar28 = NAN;
              }
              else if ((uVar19 >> 9 & 1) == 0) {
                if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa79b0;
                if ((uVar19 >> 6 & 1) == 0) {
                  if ((uVar19 >> 7 & 1) == 0) {
                    dVar28 = (double)(ulong)*pdVar14;
                  }
                  else {
                    dVar28 = (double)(long)*pdVar14;
                  }
                }
                else {
                  dVar28 = (double)NEON_ucvtf((ulong)*(uint *)pdVar14);
                }
              }
              else {
                dVar28 = *pdVar14;
              }
              *(double *)(param_5 + 0x80) = dVar28;
              uVar7 = puVar16[1];
              uVar19 = *(ushort *)(uVar7 + 0x2e);
              if ((uVar19 >> 9 & 1) == 0) {
                if ((uVar19 >> 5 & 1) == 0) {
                  dVar28 = 0.0;
                  local_774[0] = 1;
                }
                else {
LAB_00fa7acc:
                  dVar28 = (double)(long)*(int *)(uVar7 + 0x18);
                }
              }
              else if (uVar19 == 0) {
                dVar28 = NAN;
              }
              else if ((uVar19 >> 9 & 1) == 0) {
                if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa7acc;
                if ((uVar19 >> 6 & 1) == 0) {
                  if ((uVar19 >> 7 & 1) == 0) {
                    dVar28 = (double)*(ulong *)(uVar7 + 0x18);
                  }
                  else {
                    dVar28 = (double)(long)*(ulong *)(uVar7 + 0x18);
                  }
                }
                else {
                  dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0x18));
                }
              }
              else {
                dVar28 = *(double *)(uVar7 + 0x18);
              }
              *(double *)(param_5 + 0x88) = dVar28;
              uVar7 = puVar16[1];
              uVar19 = *(ushort *)(uVar7 + 0x46);
              if ((uVar19 >> 9 & 1) == 0) {
                if ((uVar19 >> 5 & 1) == 0) {
                  dVar28 = 0.0;
                  local_774[0] = 1;
                }
                else {
LAB_00fa7b30:
                  dVar28 = (double)(long)*(int *)(uVar7 + 0x30);
                }
              }
              else if (uVar19 == 0) {
                dVar28 = NAN;
              }
              else if ((uVar19 >> 9 & 1) == 0) {
                if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa7b30;
                if ((uVar19 >> 6 & 1) == 0) {
                  if ((uVar19 >> 7 & 1) == 0) {
                    dVar28 = (double)*(ulong *)(uVar7 + 0x30);
                  }
                  else {
                    dVar28 = (double)(long)*(ulong *)(uVar7 + 0x30);
                  }
                }
                else {
                  dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0x30));
                }
              }
              else {
                dVar28 = *(double *)(uVar7 + 0x30);
              }
              *(double *)(param_5 + 0x90) = dVar28;
              uVar19 = *puVar13;
              if (uVar19 == 3) {
                uVar7 = (ulong)(uint)*puVar12;
                plVar15 = (long *)puVar12[1];
                if ((uint)*puVar12 == 0) {
                  uVar7 = 0;
                  plVar18 = plVar15;
                }
                else {
                  lVar25 = uVar7 * 0x30;
                  plVar17 = plVar15;
                  do {
                    iVar1 = (int)*plVar17;
                    if ((*(ushort *)((long)plVar17 + 0x16) & 0x1000) != 0) {
                      iVar1 = 0x15 - *(char *)((long)plVar17 + 0x15);
                    }
                    if (iVar1 == 10) {
                      plVar3 = (long *)plVar17[1];
                      if ((*(ushort *)((long)plVar17 + 0x16) & 0x1000) != 0) {
                        plVar3 = plVar17;
                      }
                      plVar18 = plVar17;
                      if ((plVar3 == (long *)"SensorType") ||
                         (*plVar3 == 0x7954726f736e6553 && (short)plVar3[1] == 0x6570)) break;
                    }
                    lVar25 = lVar25 + -0x30;
                    plVar17 = plVar17 + 6;
                    plVar18 = plVar15 + uVar7 * 6;
                  } while (lVar25 != 0);
                }
                if (plVar18 != plVar15 + uVar7 * 6) {
                  uVar19 = *(ushort *)((long)plVar18 + 0x2e);
                  puVar12 = (ulong *)(plVar18 + 3);
                  goto LAB_00fa7c30;
                }
LAB_00fa7c34:
                pbStack_410 = (byte *)0x0;
                local_408 = (byte *)0x0;
                local_774[0] = 1;
                local_418 = 0;
              }
              else {
                local_774[0] = 1;
LAB_00fa7c30:
                if ((uVar19 >> 10 & 1) == 0) goto LAB_00fa7c34;
                puVar16 = (ulong *)puVar12[1];
                if ((uVar19 & 0x1000) != 0) {
                  puVar16 = puVar12;
                }
                pbVar9 = (byte *)strlen((char *)puVar16);
                if ((byte *)0xffffffffffffffef < pbVar9) {
                    /* try { // try from 00fa7d78 to 00fa7d7f has its CatchHandler @ 00fa7e54 */
                    /* WARNING: Subroutine does not return */
                  FUN_0191156c(&local_418);
                }
                if (&DAT_00000016 < pbVar9) {
                  pbVar27 = (byte *)FUN_0068b3fc((ulong)(pbVar9 + 0x10) & 0xfffffffffffffff0);
                  local_418 = (ulong)(pbVar9 + 0x10) & 0xfffffffffffffff0 | 1;
                  pbStack_410 = pbVar9;
                  local_408 = pbVar27;
LAB_00fa7ca8:
                  memcpy(pbVar27,puVar16,(size_t)pbVar9);
                }
                else {
                  pbVar27 = (byte *)((ulong)&local_418 | 1);
                  local_418 = CONCAT71(local_418._1_7_,(char)((int)pbVar9 << 1));
                  if (pbVar9 != (byte *)0x0) goto LAB_00fa7ca8;
                }
                pbVar27[(long)pbVar9] = 0;
              }
              if ((*(byte *)(param_5 + 0xe0) & 1) != 0) {
                free(*(void **)(param_5 + 0xf0));
              }
              *(byte **)(param_5 + 0xf0) = local_408;
              *(byte **)(param_5 + 0xe8) = pbStack_410;
              *(ulong *)(param_5 + 0xe0) = local_418;
              goto LAB_00fa6f70;
            }
          }
          if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
            thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ce8,
                               *(undefined8 *)(PTR_PTR_019a2ce8 + 8),
                               "Magnetometer offset must be a 3-vector",0x26);
            uVar29 = local_c0;
          }
        }
      }
      else {
LAB_00fa6654:
        puVar12 = &local_d0;
        local_774[0] = 1;
        puVar13 = (ushort *)((long)&local_c0 + 6);
        uVar19 = local_c0._6_2_;
        if (local_c0._6_2_ != 3) goto LAB_00fa663c;
LAB_00fa6670:
        uVar7 = (ulong)(uint)*puVar12;
        plVar15 = (long *)puVar12[1];
        if ((uint)*puVar12 == 0) {
          uVar7 = 0;
          plVar18 = plVar15;
        }
        else {
          lVar25 = uVar7 * 0x30;
          plVar17 = plVar15;
          do {
            iVar1 = (int)*plVar17;
            if ((*(ushort *)((long)plVar17 + 0x16) & 0x1000) != 0) {
              iVar1 = 0x15 - *(char *)((long)plVar17 + 0x15);
            }
            if (iVar1 == 0x16) {
              plVar3 = (long *)plVar17[1];
              if ((*(ushort *)((long)plVar17 + 0x16) & 0x1000) != 0) {
                plVar3 = plVar17;
              }
              plVar18 = plVar17;
              if ((plVar3 == (long *)"DeviceFromMagnetometer") ||
                 ((*plVar3 == 0x7246656369766544 && plVar3[1] == 0x74656e67614d6d6f) &&
                  *(long *)((long)plVar3 + 0xe) == 0x726574656d6f7465)) break;
            }
            lVar25 = lVar25 + -0x30;
            plVar17 = plVar17 + 6;
            plVar18 = plVar15 + uVar7 * 6;
          } while (lVar25 != 0);
        }
        if (plVar18 != plVar15 + uVar7 * 6) {
          uVar19 = *(ushort *)((long)plVar18 + 0x2e);
          puVar16 = (ulong *)(plVar18 + 3);
          goto joined_r0x00fa675c;
        }
        local_774[0] = 1;
LAB_00fa6a4c:
        if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa6a64 to 00fa6a77 has its CatchHandler @ 00fa7e54 */
          thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ce8,*(undefined8 *)(PTR_PTR_019a2ce8 + 8)
                             ,"DeviceFromMagnetometer must be a 4x4 matrix",0x2b);
          uVar29 = local_c0;
        }
      }
LAB_00fa6f68:
      local_c0 = uVar29;
      local_774[0] = 1;
    }
    else {
      local_774[0] = 0;
                    /* try { // try from 00fa5e18 to 00fa5e6b has its CatchHandler @ 00fa7e54 */
      FUN_01912490(param_2,"0");
      FUN_01912490(puVar12,"0000-00-00T00:00:00");
      param_2[6] = 0;
      FUN_01912490(param_3,"Monterey");
      FUN_01912490(param_3 + 3,&DAT_0040e0d9);
      FUN_01912490(param_3 + 9,&DAT_0040e0d9);
      if (local_c0._6_2_ == 3) {
        uVar7 = local_d0 & 0xffffffff;
        plVar15 = plStack_c8;
        if ((int)local_d0 == 0) {
          uVar7 = 0;
LAB_00fa6190:
          plVar18 = plVar15;
          if (plVar18 == plStack_c8 + uVar7 * 6) goto LAB_00fa6248;
        }
        else {
          lVar25 = uVar7 * 0x30;
          plVar18 = plStack_c8 + uVar7 * 6;
          do {
            iVar1 = (int)*plVar15;
            if ((*(ushort *)((long)plVar15 + 0x16) & 0x1000) != 0) {
              iVar1 = 0x15 - *(char *)((long)plVar15 + 0x15);
            }
            if (iVar1 == 2) {
              plVar17 = (long *)plVar15[1];
              if ((*(ushort *)((long)plVar15 + 0x16) & 0x1000) != 0) {
                plVar17 = plVar15;
              }
              if ((plVar17 == (long *)0x3a75ce) || ((short)*plVar17 == 0x6469)) goto LAB_00fa6190;
            }
            lVar25 = lVar25 + -0x30;
            plVar15 = plVar15 + 6;
          } while (lVar25 != 0);
          if (plVar18 == plStack_c8 + uVar7 * 6) goto LAB_00fa6248;
        }
        puVar12 = (ulong *)(plVar18 + 3);
        uVar19 = *(ushort *)((long)plVar18 + 0x2e);
        if ((*(ushort *)((long)plVar18 + 0x2e) >> 10 & 1) != 0) goto LAB_00fa61ac;
LAB_00fa625c:
        local_418 = 0;
        local_408 = (byte *)0x0;
        local_774[0] = 1;
        pbStack_410 = (byte *)0x0;
        bVar6 = (byte)param_3[6];
      }
      else {
LAB_00fa6248:
        puVar12 = &local_d0;
        local_774[0] = 1;
        uVar19 = local_c0._6_2_;
        if ((local_c0._6_2_ >> 10 & 1) == 0) goto LAB_00fa625c;
LAB_00fa61ac:
        puVar16 = (ulong *)puVar12[1];
        if ((uVar19 & 0x1000) != 0) {
          puVar16 = puVar12;
        }
        pbVar9 = (byte *)strlen((char *)puVar16);
        if ((byte *)0xffffffffffffffef < pbVar9) {
                    /* try { // try from 00fa7d68 to 00fa7d6f has its CatchHandler @ 00fa7e54 */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_418);
        }
        if (&DAT_00000016 < pbVar9) {
                    /* try { // try from 00fa61f4 to 00fa61fb has its CatchHandler @ 00fa7e54 */
          pbVar27 = (byte *)FUN_0068b3fc((ulong)(pbVar9 + 0x10) & 0xfffffffffffffff0);
          local_418 = (ulong)(pbVar9 + 0x10) & 0xfffffffffffffff0 | 1;
          pbStack_410 = pbVar9;
          local_408 = pbVar27;
LAB_00fa6210:
          memcpy(pbVar27,puVar16,(size_t)pbVar9);
        }
        else {
          pbVar27 = (byte *)((ulong)&local_418 | 1);
          local_418 = CONCAT71(local_418._1_7_,(char)((int)pbVar9 << 1));
          if (pbVar9 != (byte *)0x0) goto LAB_00fa6210;
        }
        pbVar27[(long)pbVar9] = 0;
        bVar6 = (byte)param_3[6];
      }
      if ((bVar6 & 1) != 0) {
        free((void *)param_3[8]);
      }
      param_3[8] = (ulong)local_408;
      param_3[7] = (ulong)pbStack_410;
      param_3[6] = local_418;
      pbVar9 = (byte *)param_4[1];
      *param_4 = 0xffffffff;
      pbVar27 = (byte *)param_4[2];
      uVar29 = local_c0;
      while (pbVar11 = pbVar27, local_c0 = uVar29, pbVar11 != pbVar9) {
        pbVar27 = pbVar11 + -0x18;
        if ((*pbVar27 & 1) != 0) {
          free(*(void **)(pbVar11 + -8));
          uVar29 = local_c0;
        }
      }
      param_4[2] = (ulong)pbVar9;
      local_c0._6_2_ = (ushort)((ulong)uVar29 >> 0x30);
      if (local_c0._6_2_ != 3) {
LAB_00fa63b8:
        puVar12 = &local_d0;
        local_774[0] = 1;
        if (local_c0._6_2_ == 4) goto LAB_00fa63d0;
        goto LAB_00fa6f68;
      }
      uVar7 = local_d0 & 0xffffffff;
      plVar15 = plStack_c8;
      if ((int)local_d0 == 0) {
        uVar7 = 0;
LAB_00fa6380:
        plVar18 = plVar15;
        if (plVar18 == plStack_c8 + uVar7 * 6) goto LAB_00fa63b8;
      }
      else {
        lVar25 = uVar7 * 0x30;
        plVar18 = plStack_c8 + uVar7 * 6;
        do {
          iVar1 = (int)*plVar15;
          if ((*(ushort *)((long)plVar15 + 0x16) & 0x1000) != 0) {
            iVar1 = 0x15 - *(char *)((long)plVar15 + 0x15);
          }
          if (iVar1 == 6) {
            plVar17 = (long *)plVar15[1];
            if ((*(ushort *)((long)plVar15 + 0x16) & 0x1000) != 0) {
              plVar17 = plVar15;
            }
            if ((plVar17 == (long *)0x377298) ||
               ((int)*plVar17 == 0x7366666f && *(short *)((long)plVar17 + 4) == 0x7465))
            goto LAB_00fa6380;
          }
          lVar25 = lVar25 + -0x30;
          plVar15 = plVar15 + 6;
        } while (lVar25 != 0);
        if (plVar18 == plStack_c8 + uVar7 * 6) goto LAB_00fa63b8;
      }
      puVar12 = (ulong *)(plVar18 + 3);
      if (*(short *)((long)plVar18 + 0x2e) != 4) goto LAB_00fa6f68;
LAB_00fa63d0:
      if ((int)*puVar12 != 3) goto LAB_00fa6f68;
      pdVar14 = (double *)puVar12[1];
      uVar19 = *(ushort *)((long)pdVar14 + 0x16);
      if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) == 0) {
          dVar28 = 0.0;
          local_774[0] = 1;
        }
        else {
LAB_00fa6a7c:
          dVar28 = (double)(long)*(int *)pdVar14;
        }
      }
      else if (uVar19 == 0) {
        dVar28 = NAN;
      }
      else if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa6a7c;
        if ((uVar19 >> 6 & 1) == 0) {
          if ((uVar19 >> 7 & 1) == 0) {
            dVar28 = (double)(ulong)*pdVar14;
          }
          else {
            dVar28 = (double)(long)*pdVar14;
          }
        }
        else {
          dVar28 = (double)NEON_ucvtf((ulong)*(uint *)pdVar14);
        }
      }
      else {
        dVar28 = *pdVar14;
      }
      *(double *)(param_5 + 0x80) = dVar28;
      uVar7 = puVar12[1];
      uVar19 = *(ushort *)(uVar7 + 0x2e);
      if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) == 0) {
          dVar28 = 0.0;
          local_774[0] = 1;
        }
        else {
LAB_00fa6be0:
          dVar28 = (double)(long)*(int *)(uVar7 + 0x18);
        }
      }
      else if (uVar19 == 0) {
        dVar28 = NAN;
      }
      else if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa6be0;
        if ((uVar19 >> 6 & 1) == 0) {
          if ((uVar19 >> 7 & 1) == 0) {
            dVar28 = (double)*(ulong *)(uVar7 + 0x18);
          }
          else {
            dVar28 = (double)(long)*(ulong *)(uVar7 + 0x18);
          }
        }
        else {
          dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0x18));
        }
      }
      else {
        dVar28 = *(double *)(uVar7 + 0x18);
      }
      *(double *)(param_5 + 0x88) = dVar28;
      uVar7 = puVar12[1];
      uVar19 = *(ushort *)(uVar7 + 0x46);
      if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) == 0) {
          dVar28 = 0.0;
          local_774[0] = 1;
        }
        else {
LAB_00fa6c44:
          dVar28 = (double)(long)*(int *)(uVar7 + 0x30);
        }
      }
      else if (uVar19 == 0) {
        dVar28 = NAN;
      }
      else if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa6c44;
        if ((uVar19 >> 6 & 1) == 0) {
          if ((uVar19 >> 7 & 1) == 0) {
            dVar28 = (double)*(ulong *)(uVar7 + 0x30);
          }
          else {
            dVar28 = (double)(long)*(ulong *)(uVar7 + 0x30);
          }
        }
        else {
          dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0x30));
        }
      }
      else {
        dVar28 = *(double *)(uVar7 + 0x30);
      }
      *(double *)(param_5 + 0x90) = dVar28;
      if (local_c0._6_2_ == 3) {
        uVar7 = local_d0 & 0xffffffff;
        if ((int)local_d0 == 0) {
          uVar7 = 0;
          plVar15 = plStack_c8;
        }
        else {
          lVar25 = uVar7 * 0x30;
          plVar18 = plStack_c8;
          do {
            iVar1 = (int)*plVar18;
            if ((*(ushort *)((long)plVar18 + 0x16) & 0x1000) != 0) {
              iVar1 = 0x15 - *(char *)((long)plVar18 + 0x15);
            }
            if (iVar1 == 0x14) {
              plVar17 = (long *)plVar18[1];
              if ((*(ushort *)((long)plVar18 + 0x16) & 0x1000) != 0) {
                plVar17 = plVar18;
              }
              plVar15 = plVar18;
              if ((plVar17 == (long *)"rectification_matrix") ||
                 ((*plVar17 == 0x6369666974636572 && plVar17[1] == 0x616d5f6e6f697461) &&
                  (int)plVar17[2] == 0x78697274)) break;
            }
            lVar25 = lVar25 + -0x30;
            plVar18 = plVar18 + 6;
            plVar15 = plStack_c8 + uVar7 * 6;
          } while (lVar25 != 0);
        }
        if (plVar15 == plStack_c8 + uVar7 * 6) goto LAB_00fa6d54;
        puVar12 = (ulong *)(plVar15 + 3);
      }
      else {
LAB_00fa6d54:
        puVar12 = &local_d0;
        local_774[0] = 1;
      }
      if ((*(short *)((long)puVar12 + 0x16) != 4) || ((int)*puVar12 != 9)) goto LAB_00fa6f68;
      pdVar14 = (double *)puVar12[1];
      uVar19 = *(ushort *)((long)pdVar14 + 0x16);
      if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) == 0) {
          dVar28 = 0.0;
          local_774[0] = 1;
        }
        else {
LAB_00fa6dc4:
          dVar28 = (double)(long)*(int *)pdVar14;
        }
      }
      else if (uVar19 == 0) {
        dVar28 = NAN;
      }
      else if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa6dc4;
        if ((uVar19 >> 6 & 1) == 0) {
          if ((uVar19 >> 7 & 1) == 0) {
            dVar28 = (double)(ulong)*pdVar14;
          }
          else {
            dVar28 = (double)(long)*pdVar14;
          }
        }
        else {
          dVar28 = (double)NEON_ucvtf((ulong)*(uint *)pdVar14);
        }
      }
      else {
        dVar28 = *pdVar14;
      }
      *(double *)(param_5 + 0x98) = dVar28;
      uVar7 = puVar12[1];
      uVar19 = *(ushort *)(uVar7 + 0x2e);
      if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) == 0) {
          dVar28 = 0.0;
          local_774[0] = 1;
        }
        else {
LAB_00fa70b0:
          dVar28 = (double)(long)*(int *)(uVar7 + 0x18);
        }
      }
      else if (uVar19 == 0) {
        dVar28 = NAN;
      }
      else if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa70b0;
        if ((uVar19 >> 6 & 1) == 0) {
          if ((uVar19 >> 7 & 1) == 0) {
            dVar28 = (double)*(ulong *)(uVar7 + 0x18);
          }
          else {
            dVar28 = (double)(long)*(ulong *)(uVar7 + 0x18);
          }
        }
        else {
          dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0x18));
        }
      }
      else {
        dVar28 = *(double *)(uVar7 + 0x18);
      }
      *(double *)(param_5 + 0xa0) = dVar28;
      uVar7 = puVar12[1];
      uVar19 = *(ushort *)(uVar7 + 0x46);
      if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) == 0) {
          dVar28 = 0.0;
          local_774[0] = 1;
        }
        else {
LAB_00fa7114:
          dVar28 = (double)(long)*(int *)(uVar7 + 0x30);
        }
      }
      else if (uVar19 == 0) {
        dVar28 = NAN;
      }
      else if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa7114;
        if ((uVar19 >> 6 & 1) == 0) {
          if ((uVar19 >> 7 & 1) == 0) {
            dVar28 = (double)*(ulong *)(uVar7 + 0x30);
          }
          else {
            dVar28 = (double)(long)*(ulong *)(uVar7 + 0x30);
          }
        }
        else {
          dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0x30));
        }
      }
      else {
        dVar28 = *(double *)(uVar7 + 0x30);
      }
      *(double *)(param_5 + 0xa8) = dVar28;
      uVar7 = puVar12[1];
      uVar19 = *(ushort *)(uVar7 + 0x5e);
      if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) == 0) {
          dVar28 = 0.0;
          local_774[0] = 1;
        }
        else {
LAB_00fa7178:
          dVar28 = (double)(long)*(int *)(uVar7 + 0x48);
        }
      }
      else if (uVar19 == 0) {
        dVar28 = NAN;
      }
      else if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa7178;
        if ((uVar19 >> 6 & 1) == 0) {
          if ((uVar19 >> 7 & 1) == 0) {
            dVar28 = (double)*(ulong *)(uVar7 + 0x48);
          }
          else {
            dVar28 = (double)(long)*(ulong *)(uVar7 + 0x48);
          }
        }
        else {
          dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0x48));
        }
      }
      else {
        dVar28 = *(double *)(uVar7 + 0x48);
      }
      *(double *)(param_5 + 0xb0) = dVar28;
      uVar7 = puVar12[1];
      uVar19 = *(ushort *)(uVar7 + 0x76);
      if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) == 0) {
          dVar28 = 0.0;
          local_774[0] = 1;
        }
        else {
LAB_00fa71dc:
          dVar28 = (double)(long)*(int *)(uVar7 + 0x60);
        }
      }
      else if (uVar19 == 0) {
        dVar28 = NAN;
      }
      else if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa71dc;
        if ((uVar19 >> 6 & 1) == 0) {
          if ((uVar19 >> 7 & 1) == 0) {
            dVar28 = (double)*(ulong *)(uVar7 + 0x60);
          }
          else {
            dVar28 = (double)(long)*(ulong *)(uVar7 + 0x60);
          }
        }
        else {
          dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0x60));
        }
      }
      else {
        dVar28 = *(double *)(uVar7 + 0x60);
      }
      *(double *)(param_5 + 0xb8) = dVar28;
      uVar7 = puVar12[1];
      uVar19 = *(ushort *)(uVar7 + 0x8e);
      if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) == 0) {
          dVar28 = 0.0;
          local_774[0] = 1;
        }
        else {
LAB_00fa7240:
          dVar28 = (double)(long)*(int *)(uVar7 + 0x78);
        }
      }
      else if (uVar19 == 0) {
        dVar28 = NAN;
      }
      else if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa7240;
        if ((uVar19 >> 6 & 1) == 0) {
          if ((uVar19 >> 7 & 1) == 0) {
            dVar28 = (double)*(ulong *)(uVar7 + 0x78);
          }
          else {
            dVar28 = (double)(long)*(ulong *)(uVar7 + 0x78);
          }
        }
        else {
          dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0x78));
        }
      }
      else {
        dVar28 = *(double *)(uVar7 + 0x78);
      }
      *(double *)(param_5 + 0xc0) = dVar28;
      uVar7 = puVar12[1];
      uVar19 = *(ushort *)(uVar7 + 0xa6);
      if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) == 0) {
          dVar28 = 0.0;
          local_774[0] = 1;
        }
        else {
LAB_00fa72a4:
          dVar28 = (double)(long)*(int *)(uVar7 + 0x90);
        }
      }
      else if (uVar19 == 0) {
        dVar28 = NAN;
      }
      else if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa72a4;
        if ((uVar19 >> 6 & 1) == 0) {
          if ((uVar19 >> 7 & 1) == 0) {
            dVar28 = (double)*(ulong *)(uVar7 + 0x90);
          }
          else {
            dVar28 = (double)(long)*(ulong *)(uVar7 + 0x90);
          }
        }
        else {
          dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0x90));
        }
      }
      else {
        dVar28 = *(double *)(uVar7 + 0x90);
      }
      *(double *)(param_5 + 200) = dVar28;
      uVar7 = puVar12[1];
      uVar19 = *(ushort *)(uVar7 + 0xbe);
      if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) == 0) {
          dVar28 = 0.0;
          local_774[0] = 1;
        }
        else {
LAB_00fa7308:
          dVar28 = (double)(long)*(int *)(uVar7 + 0xa8);
        }
      }
      else if (uVar19 == 0) {
        dVar28 = NAN;
      }
      else if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa7308;
        if ((uVar19 >> 6 & 1) == 0) {
          if ((uVar19 >> 7 & 1) == 0) {
            dVar28 = (double)*(ulong *)(uVar7 + 0xa8);
          }
          else {
            dVar28 = (double)(long)*(ulong *)(uVar7 + 0xa8);
          }
        }
        else {
          dVar28 = (double)NEON_ucvtf((ulong)*(uint *)(uVar7 + 0xa8));
        }
      }
      else {
        dVar28 = *(double *)(uVar7 + 0xa8);
      }
      *(double *)(param_5 + 0xd0) = dVar28;
      uVar7 = puVar12[1];
      uVar19 = *(ushort *)(uVar7 + 0xd6);
      if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) == 0) {
          local_774[0] = 1;
          *(undefined8 *)(param_5 + 0xd8) = 0;
        }
        else {
LAB_00fa7374:
          *(double *)(param_5 + 0xd8) = (double)(long)*(int *)(uVar7 + 0xc0);
        }
      }
      else if (uVar19 == 0) {
        *(undefined8 *)(param_5 + 0xd8) = 0x7ff8000000000000;
      }
      else if ((uVar19 >> 9 & 1) == 0) {
        if ((uVar19 >> 5 & 1) != 0) goto LAB_00fa7374;
        if ((uVar19 >> 6 & 1) == 0) {
          if ((uVar19 >> 7 & 1) == 0) {
            *(double *)(param_5 + 0xd8) = (double)*(ulong *)(uVar7 + 0xc0);
          }
          else {
            *(double *)(param_5 + 0xd8) = (double)(long)*(ulong *)(uVar7 + 0xc0);
          }
        }
        else {
          uVar29 = NEON_ucvtf((ulong)*(uint *)(uVar7 + 0xc0));
          *(undefined8 *)(param_5 + 0xd8) = uVar29;
        }
      }
      else {
        *(undefined8 *)(param_5 + 0xd8) = *(undefined8 *)(uVar7 + 0xc0);
      }
    }
LAB_00fa6f70:
    bVar5 = local_774[0] == 0;
    __ptr = local_b0;
  }
  local_b0 = __ptr;
  if (__ptr != (undefined8 *)0x0) {
    pvVar10 = (void *)*__ptr;
    while (pvVar10 != (void *)0x0) {
      if ((void *)__ptr[2] == pvVar10) {
        *(undefined8 *)((long)pvVar10 + 8) = 0;
        pvVar10 = (void *)__ptr[4];
        goto joined_r0x00fa7010;
      }
      pvVar26 = *(void **)((long)pvVar10 + 0x10);
      free(pvVar10);
      *__ptr = pvVar26;
      pvVar10 = pvVar26;
    }
    pvVar10 = (void *)__ptr[4];
joined_r0x00fa7010:
    if (pvVar10 != (void *)0x0) {
      free(pvVar10);
    }
    free(__ptr);
  }
  free(pvStack_98);
  if (local_a0 != (void *)0x0) {
    free(local_a0);
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return bVar5;
  }
LAB_00fa7d74:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fa7ed8  FUN_00fa7ed8  size=1440

void FUN_00fa7ed8(ulong *param_1,ulong *param_2,undefined1 *param_3)

{
  uint uVar1;
  ulong *puVar2;
  uint *puVar3;
  byte bVar4;
  char cVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  size_t sVar9;
  ulong *puVar10;
  undefined1 *puVar11;
  uint *puVar12;
  ulong uVar13;
  uint *puVar14;
  uint *puVar15;
  long lVar16;
  ulong local_78;
  size_t sStack_70;
  undefined1 *local_68;
  
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  if (*(short *)((long)param_2 + 0x16) == 3) {
                    /* try { // try from 00fa7f18 to 00fa7f2b has its CatchHandler @ 00fa8484 */
    uVar7 = __strlen_chk("FileFormat",0xb);
    uVar13 = (ulong)(uint)*param_2;
    puVar12 = (uint *)param_2[1];
    puVar14 = puVar12;
    if ((uint)*param_2 == 0) {
      uVar13 = 0;
LAB_00fa7fb8:
      puVar15 = puVar14;
      if (puVar15 == puVar12 + uVar13 * 0xc) goto LAB_00fa7ff0;
    }
    else {
      lVar16 = uVar13 * 0x30;
      puVar15 = puVar12 + uVar13 * 0xc;
      do {
        uVar1 = *puVar14;
        if ((*(ushort *)((long)puVar14 + 0x16) & 0x1000) != 0) {
          uVar1 = 0x15 - (int)*(char *)((long)puVar14 + 0x15);
        }
        if (uVar1 == uVar7) {
          puVar3 = *(uint **)(puVar14 + 2);
          if ((*(ushort *)((long)puVar14 + 0x16) & 0x1000) != 0) {
            puVar3 = puVar14;
          }
          if ((puVar3 == (uint *)"FileFormat") ||
             (iVar8 = memcmp("FileFormat",puVar3,(ulong)uVar7), iVar8 == 0)) goto LAB_00fa7fb8;
        }
        lVar16 = lVar16 + -0x30;
        puVar14 = puVar14 + 0xc;
      } while (lVar16 != 0);
      if (puVar15 == puVar12 + uVar13 * 0xc) goto LAB_00fa7ff0;
    }
    param_2 = (ulong *)(puVar15 + 6);
    puVar10 = param_2;
    if (*(short *)((long)puVar15 + 0x2e) != 3) goto LAB_00fa8168;
LAB_00fa8004:
                    /* try { // try from 00fa8004 to 00fa8017 has its CatchHandler @ 00fa8480 */
    uVar7 = __strlen_chk("Version",8);
    uVar13 = (ulong)(uint)*param_2;
    puVar12 = (uint *)param_2[1];
    puVar10 = param_2;
    puVar14 = puVar12;
    if ((uint)*param_2 == 0) {
      uVar13 = 0;
LAB_00fa80a4:
      puVar15 = puVar14;
      if (puVar15 == puVar12 + uVar13 * 0xc) goto LAB_00fa8168;
    }
    else {
      lVar16 = uVar13 * 0x30;
      puVar15 = puVar12 + uVar13 * 0xc;
      do {
        uVar1 = *puVar14;
        if ((*(ushort *)((long)puVar14 + 0x16) & 0x1000) != 0) {
          uVar1 = 0x15 - (int)*(char *)((long)puVar14 + 0x15);
        }
        if (uVar1 == uVar7) {
          puVar3 = *(uint **)(puVar14 + 2);
          if ((*(ushort *)((long)puVar14 + 0x16) & 0x1000) != 0) {
            puVar3 = puVar14;
          }
          if ((puVar3 == (uint *)0x390db0) ||
             (iVar8 = memcmp("Version",puVar3,(ulong)uVar7), iVar8 == 0)) goto LAB_00fa80a4;
        }
        lVar16 = lVar16 + -0x30;
        puVar14 = puVar14 + 0xc;
      } while (lVar16 != 0);
      if (puVar15 == puVar12 + uVar13 * 0xc) goto LAB_00fa8168;
    }
    puVar10 = (ulong *)(puVar15 + 6);
    uVar6 = *(ushort *)((long)puVar15 + 0x2e);
    if ((uVar6 >> 10 & 1) != 0) goto LAB_00fa80c0;
LAB_00fa817c:
    *param_3 = 1;
    local_78 = 0;
    sStack_70 = 0;
    local_68 = (undefined1 *)0x0;
  }
  else {
LAB_00fa7ff0:
    *param_3 = 1;
    puVar10 = param_2;
    if (*(short *)((long)param_2 + 0x16) == 3) goto LAB_00fa8004;
LAB_00fa8168:
    *param_3 = 1;
    uVar6 = *(ushort *)((long)puVar10 + 0x16);
    param_2 = puVar10;
    if ((uVar6 >> 10 & 1) == 0) goto LAB_00fa817c;
LAB_00fa80c0:
    puVar2 = (ulong *)puVar10[1];
    if ((uVar6 & 0x1000) != 0) {
      puVar2 = puVar10;
    }
    sVar9 = strlen((char *)puVar2);
    if (0xffffffffffffffef < sVar9) {
                    /* try { // try from 00fa8468 to 00fa846f has its CatchHandler @ 00fa848c */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_78);
    }
    if (sVar9 < 0x17) {
      puVar11 = (undefined1 *)((ulong)&local_78 | 1);
      local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar9 << 1));
      if (sVar9 != 0) goto LAB_00fa812c;
      bVar4 = (byte)*param_1;
      *puVar11 = 0;
    }
    else {
      uVar13 = sVar9 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00fa8114 to 00fa811b has its CatchHandler @ 00fa848c */
      puVar11 = (undefined1 *)FUN_0068b3fc(uVar13);
      local_78 = uVar13 | 1;
      sStack_70 = sVar9;
      local_68 = puVar11;
LAB_00fa812c:
      memcpy(puVar11,puVar2,sVar9);
      bVar4 = (byte)*param_1;
      puVar11[sVar9] = 0;
    }
    if ((bVar4 & 1) != 0) {
      free((void *)param_1[2]);
    }
  }
  param_1[2] = (ulong)local_68;
  param_1[1] = sStack_70;
  *param_1 = local_78;
  if (*(short *)((long)param_2 + 0x16) == 3) {
                    /* try { // try from 00fa81a8 to 00fa81bb has its CatchHandler @ 00fa847c */
    uVar7 = __strlen_chk("Timestamp",10);
    uVar13 = (ulong)(uint)*param_2;
    puVar12 = (uint *)param_2[1];
    puVar14 = puVar12;
    if ((uint)*param_2 == 0) {
      uVar13 = 0;
LAB_00fa8248:
      puVar15 = puVar14;
      if (puVar15 == puVar12 + uVar13 * 0xc) goto LAB_00fa82fc;
    }
    else {
      lVar16 = uVar13 * 0x30;
      puVar15 = puVar12 + uVar13 * 0xc;
      do {
        uVar1 = *puVar14;
        if ((*(ushort *)((long)puVar14 + 0x16) & 0x1000) != 0) {
          uVar1 = 0x15 - (int)*(char *)((long)puVar14 + 0x15);
        }
        if (uVar1 == uVar7) {
          puVar3 = *(uint **)(puVar14 + 2);
          if ((*(ushort *)((long)puVar14 + 0x16) & 0x1000) != 0) {
            puVar3 = puVar14;
          }
          if ((puVar3 == (uint *)0x38cfda) ||
             (iVar8 = memcmp("Timestamp",puVar3,(ulong)uVar7), iVar8 == 0)) goto LAB_00fa8248;
        }
        lVar16 = lVar16 + -0x30;
        puVar14 = puVar14 + 0xc;
      } while (lVar16 != 0);
      if (puVar15 == puVar12 + uVar13 * 0xc) goto LAB_00fa82fc;
    }
    uVar6 = *(ushort *)((long)puVar15 + 0x2e);
    puVar10 = (ulong *)(puVar15 + 6);
    if ((uVar6 >> 10 & 1) == 0) goto LAB_00fa8310;
LAB_00fa8264:
    puVar2 = (ulong *)puVar10[1];
    if ((uVar6 & 0x1000) != 0) {
      puVar2 = puVar10;
    }
    sVar9 = strlen((char *)puVar2);
    if (0xffffffffffffffef < sVar9) {
                    /* try { // try from 00fa8470 to 00fa8477 has its CatchHandler @ 00fa8488 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_78);
    }
    if (sVar9 < 0x17) {
      puVar11 = (undefined1 *)((ulong)&local_78 | 1);
      local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar9 << 1));
      if (sVar9 != 0) goto LAB_00fa82c4;
    }
    else {
      uVar13 = sVar9 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00fa82ac to 00fa82b3 has its CatchHandler @ 00fa8488 */
      puVar11 = (undefined1 *)FUN_0068b3fc(uVar13);
      local_78 = uVar13 | 1;
      sStack_70 = sVar9;
      local_68 = puVar11;
LAB_00fa82c4:
      memcpy(puVar11,puVar2,sVar9);
    }
    puVar11[sVar9] = 0;
    bVar4 = (byte)param_1[3];
  }
  else {
LAB_00fa82fc:
    *param_3 = 1;
    uVar6 = *(ushort *)((long)param_2 + 0x16);
    puVar10 = param_2;
    if ((uVar6 >> 10 & 1) != 0) goto LAB_00fa8264;
LAB_00fa8310:
    *param_3 = 1;
    local_78 = 0;
    sStack_70 = 0;
    local_68 = (undefined1 *)0x0;
    bVar4 = (byte)param_1[3];
  }
  if ((bVar4 & 1) != 0) {
    free((void *)param_1[5]);
  }
  param_1[5] = (ulong)local_68;
  param_1[4] = sStack_70;
  param_1[3] = local_78;
  if (*(short *)((long)param_2 + 0x16) == 3) {
                    /* try { // try from 00fa8350 to 00fa8363 has its CatchHandler @ 00fa8478 */
    uVar7 = __strlen_chk("UnixTime",9);
    uVar13 = (ulong)(uint)*param_2;
    puVar12 = (uint *)param_2[1];
    puVar14 = puVar12;
    if ((uint)*param_2 == 0) {
      uVar13 = 0;
LAB_00fa83f0:
      puVar15 = puVar14;
      if (puVar15 == puVar12 + uVar13 * 0xc) goto LAB_00fa8428;
    }
    else {
      lVar16 = uVar13 * 0x30;
      puVar15 = puVar12 + uVar13 * 0xc;
      do {
        uVar1 = *puVar14;
        if ((*(ushort *)((long)puVar14 + 0x16) & 0x1000) != 0) {
          uVar1 = 0x15 - (int)*(char *)((long)puVar14 + 0x15);
        }
        if (uVar1 == uVar7) {
          puVar3 = *(uint **)(puVar14 + 2);
          if ((*(ushort *)((long)puVar14 + 0x16) & 0x1000) != 0) {
            puVar3 = puVar14;
          }
          if ((puVar3 == (uint *)"UnixTime") ||
             (iVar8 = memcmp("UnixTime",puVar3,(ulong)uVar7), iVar8 == 0)) goto LAB_00fa83f0;
        }
        lVar16 = lVar16 + -0x30;
        puVar14 = puVar14 + 0xc;
      } while (lVar16 != 0);
      if (puVar15 == puVar12 + uVar13 * 0xc) goto LAB_00fa8428;
    }
    param_2 = (ulong *)(puVar15 + 6);
    cVar5 = *(char *)((long)puVar15 + 0x2e);
  }
  else {
LAB_00fa8428:
    *param_3 = 1;
    cVar5 = *(char *)((long)param_2 + 0x16);
  }
  if (cVar5 < '\0') {
    uVar13 = *param_2;
  }
  else {
    uVar13 = 0;
    *param_3 = 1;
  }
  param_1[6] = uVar13;
  return;
}


// ==== 00fa84c8  FUN_00fa84c8  size=2044

void FUN_00fa84c8(ulong *param_1,uint *param_2,undefined1 *param_3)

{
  uint uVar1;
  uint *__s2;
  byte bVar2;
  ushort uVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  uint *puVar7;
  undefined1 *puVar8;
  uint *puVar9;
  uint *puVar10;
  ulong uVar11;
  uint *puVar12;
  long lVar13;
  ulong local_78;
  size_t sStack_70;
  undefined1 *local_68;
  
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  if (*(short *)((long)param_2 + 0x16) == 3) {
                    /* try { // try from 00fa850c to 00fa851f has its CatchHandler @ 00fa8cc4 */
    uVar4 = __strlen_chk("Device",7);
    uVar11 = (ulong)*param_2;
    puVar9 = *(uint **)(param_2 + 2);
    puVar7 = puVar9;
    if (*param_2 == 0) {
      uVar11 = 0;
LAB_00fa85ac:
      puVar10 = puVar7;
      if (puVar10 == puVar9 + uVar11 * 0xc) goto LAB_00fa85e4;
    }
    else {
      lVar13 = uVar11 * 0x30;
      puVar10 = puVar9 + uVar11 * 0xc;
      do {
        uVar1 = *puVar7;
        if ((*(ushort *)((long)puVar7 + 0x16) & 0x1000) != 0) {
          uVar1 = 0x15 - (int)*(char *)((long)puVar7 + 0x15);
        }
        if (uVar1 == uVar4) {
          puVar12 = *(uint **)(puVar7 + 2);
          if ((*(ushort *)((long)puVar7 + 0x16) & 0x1000) != 0) {
            puVar12 = puVar7;
          }
          if ((puVar12 == (uint *)0x3a4e96) ||
             (iVar5 = memcmp("Device",puVar12,(ulong)uVar4), iVar5 == 0)) goto LAB_00fa85ac;
        }
        lVar13 = lVar13 + -0x30;
        puVar7 = puVar7 + 0xc;
      } while (lVar13 != 0);
      if (puVar10 == puVar9 + uVar11 * 0xc) goto LAB_00fa85e4;
    }
    param_2 = puVar10 + 6;
    puVar7 = param_2;
    if (*(short *)((long)puVar10 + 0x2e) != 3) goto LAB_00fa875c;
LAB_00fa85f8:
                    /* try { // try from 00fa85f8 to 00fa870f has its CatchHandler @ 00fa8cd4 */
    uVar4 = __strlen_chk("DeviceType",0xb);
    uVar11 = (ulong)*param_2;
    puVar10 = *(uint **)(param_2 + 2);
    puVar7 = param_2;
    puVar9 = puVar10;
    if (*param_2 == 0) {
      uVar11 = 0;
LAB_00fa8698:
      puVar12 = puVar9;
      if (puVar12 == puVar10 + uVar11 * 0xc) goto LAB_00fa875c;
    }
    else {
      lVar13 = uVar11 * 0x30;
      puVar12 = puVar10 + uVar11 * 0xc;
      do {
        uVar1 = *puVar9;
        if ((*(ushort *)((long)puVar9 + 0x16) & 0x1000) != 0) {
          uVar1 = 0x15 - (int)*(char *)((long)puVar9 + 0x15);
        }
        if (uVar1 == uVar4) {
          __s2 = *(uint **)(puVar9 + 2);
          if ((*(ushort *)((long)puVar9 + 0x16) & 0x1000) != 0) {
            __s2 = puVar9;
          }
          if ((__s2 == (uint *)0x3a1245) ||
             (iVar5 = memcmp("DeviceType",__s2,(ulong)uVar4), iVar5 == 0)) goto LAB_00fa8698;
        }
        lVar13 = lVar13 + -0x30;
        puVar9 = puVar9 + 0xc;
      } while (lVar13 != 0);
      if (puVar12 == puVar10 + uVar11 * 0xc) goto LAB_00fa875c;
    }
    puVar7 = puVar12 + 6;
    uVar3 = *(ushort *)((long)puVar12 + 0x2e);
    if ((uVar3 >> 10 & 1) != 0) goto LAB_00fa86b4;
LAB_00fa8770:
    *param_3 = 1;
    local_78 = 0;
    sStack_70 = 0;
    local_68 = (undefined1 *)0x0;
  }
  else {
LAB_00fa85e4:
    *param_3 = 1;
    puVar7 = param_2;
    if (*(short *)((long)param_2 + 0x16) == 3) goto LAB_00fa85f8;
LAB_00fa875c:
    *param_3 = 1;
    uVar3 = *(ushort *)((long)puVar7 + 0x16);
    param_2 = puVar7;
    if ((uVar3 >> 10 & 1) == 0) goto LAB_00fa8770;
LAB_00fa86b4:
    puVar9 = *(uint **)(puVar7 + 2);
    if ((uVar3 & 0x1000) != 0) {
      puVar9 = puVar7;
    }
    sVar6 = strlen((char *)puVar9);
    if (0xffffffffffffffef < sVar6) {
                    /* try { // try from 00fa8ca4 to 00fa8cab has its CatchHandler @ 00fa8cd4 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_78);
    }
    if (sVar6 < 0x17) {
      puVar8 = (undefined1 *)((ulong)&local_78 | 1);
      local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar6 << 1));
      if (sVar6 != 0) goto LAB_00fa8720;
      bVar2 = (byte)*param_1;
      *puVar8 = 0;
    }
    else {
      uVar11 = sVar6 + 0x10 & 0xfffffffffffffff0;
      puVar8 = (undefined1 *)FUN_0068b3fc(uVar11);
      local_78 = uVar11 | 1;
      sStack_70 = sVar6;
      local_68 = puVar8;
LAB_00fa8720:
      memcpy(puVar8,puVar9,sVar6);
      bVar2 = (byte)*param_1;
      puVar8[sVar6] = 0;
    }
    if ((bVar2 & 1) != 0) {
      free((void *)param_1[2]);
    }
  }
  param_1[2] = (ulong)local_68;
  param_1[1] = sStack_70;
  *param_1 = local_78;
  if (*(short *)((long)param_2 + 0x16) == 3) {
                    /* try { // try from 00fa879c to 00fa88a7 has its CatchHandler @ 00fa8cd0 */
    uVar4 = __strlen_chk("BuildType",10);
    uVar11 = (ulong)*param_2;
    puVar9 = *(uint **)(param_2 + 2);
    puVar7 = puVar9;
    if (*param_2 == 0) {
      uVar11 = 0;
LAB_00fa883c:
      puVar10 = puVar7;
      if (puVar10 == puVar9 + uVar11 * 0xc) goto LAB_00fa88f0;
    }
    else {
      lVar13 = uVar11 * 0x30;
      puVar10 = puVar9 + uVar11 * 0xc;
      do {
        uVar1 = *puVar7;
        if ((*(ushort *)((long)puVar7 + 0x16) & 0x1000) != 0) {
          uVar1 = 0x15 - (int)*(char *)((long)puVar7 + 0x15);
        }
        if (uVar1 == uVar4) {
          puVar12 = *(uint **)(puVar7 + 2);
          if ((*(ushort *)((long)puVar7 + 0x16) & 0x1000) != 0) {
            puVar12 = puVar7;
          }
          if ((puVar12 == (uint *)0x3a1282) ||
             (iVar5 = memcmp("BuildType",puVar12,(ulong)uVar4), iVar5 == 0)) goto LAB_00fa883c;
        }
        lVar13 = lVar13 + -0x30;
        puVar7 = puVar7 + 0xc;
      } while (lVar13 != 0);
      if (puVar10 == puVar9 + uVar11 * 0xc) goto LAB_00fa88f0;
    }
    uVar3 = *(ushort *)((long)puVar10 + 0x2e);
    puVar7 = puVar10 + 6;
    if ((uVar3 >> 10 & 1) == 0) goto LAB_00fa8904;
LAB_00fa8858:
    puVar9 = *(uint **)(puVar7 + 2);
    if ((uVar3 & 0x1000) != 0) {
      puVar9 = puVar7;
    }
    sVar6 = strlen((char *)puVar9);
    if (0xffffffffffffffef < sVar6) {
                    /* try { // try from 00fa8cac to 00fa8cb3 has its CatchHandler @ 00fa8cd0 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_78);
    }
    if (sVar6 < 0x17) {
      puVar8 = (undefined1 *)((ulong)&local_78 | 1);
      local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar6 << 1));
      if (sVar6 != 0) goto LAB_00fa88b8;
    }
    else {
      uVar11 = sVar6 + 0x10 & 0xfffffffffffffff0;
      puVar8 = (undefined1 *)FUN_0068b3fc(uVar11);
      local_78 = uVar11 | 1;
      sStack_70 = sVar6;
      local_68 = puVar8;
LAB_00fa88b8:
      memcpy(puVar8,puVar9,sVar6);
    }
    puVar8[sVar6] = 0;
    bVar2 = (byte)param_1[3];
  }
  else {
LAB_00fa88f0:
    *param_3 = 1;
    uVar3 = *(ushort *)((long)param_2 + 0x16);
    puVar7 = param_2;
    if ((uVar3 >> 10 & 1) != 0) goto LAB_00fa8858;
LAB_00fa8904:
    *param_3 = 1;
    local_78 = 0;
    sStack_70 = 0;
    local_68 = (undefined1 *)0x0;
    bVar2 = (byte)param_1[3];
  }
  if ((bVar2 & 1) != 0) {
    free((void *)param_1[5]);
  }
  param_1[5] = (ulong)local_68;
  param_1[4] = sStack_70;
  param_1[3] = local_78;
  if (*(short *)((long)param_2 + 0x16) == 3) {
                    /* try { // try from 00fa8944 to 00fa8a4f has its CatchHandler @ 00fa8ccc */
    uVar4 = __strlen_chk("SerialNumber",0xd);
    uVar11 = (ulong)*param_2;
    puVar9 = *(uint **)(param_2 + 2);
    puVar7 = puVar9;
    if (*param_2 == 0) {
      uVar11 = 0;
LAB_00fa89e4:
      puVar10 = puVar7;
      if (puVar10 == puVar9 + uVar11 * 0xc) goto LAB_00fa8a98;
    }
    else {
      lVar13 = uVar11 * 0x30;
      puVar10 = puVar9 + uVar11 * 0xc;
      do {
        uVar1 = *puVar7;
        if ((*(ushort *)((long)puVar7 + 0x16) & 0x1000) != 0) {
          uVar1 = 0x15 - (int)*(char *)((long)puVar7 + 0x15);
        }
        if (uVar1 == uVar4) {
          puVar12 = *(uint **)(puVar7 + 2);
          if ((*(ushort *)((long)puVar7 + 0x16) & 0x1000) != 0) {
            puVar12 = puVar7;
          }
          if ((puVar12 == (uint *)0x385ec2) ||
             (iVar5 = memcmp("SerialNumber",puVar12,(ulong)uVar4), iVar5 == 0)) goto LAB_00fa89e4;
        }
        lVar13 = lVar13 + -0x30;
        puVar7 = puVar7 + 0xc;
      } while (lVar13 != 0);
      if (puVar10 == puVar9 + uVar11 * 0xc) goto LAB_00fa8a98;
    }
    uVar3 = *(ushort *)((long)puVar10 + 0x2e);
    puVar7 = puVar10 + 6;
    if ((uVar3 >> 10 & 1) == 0) goto LAB_00fa8aac;
LAB_00fa8a00:
    puVar9 = *(uint **)(puVar7 + 2);
    if ((uVar3 & 0x1000) != 0) {
      puVar9 = puVar7;
    }
    sVar6 = strlen((char *)puVar9);
    if (0xffffffffffffffef < sVar6) {
                    /* try { // try from 00fa8cb4 to 00fa8cbb has its CatchHandler @ 00fa8ccc */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_78);
    }
    if (sVar6 < 0x17) {
      puVar8 = (undefined1 *)((ulong)&local_78 | 1);
      local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar6 << 1));
      if (sVar6 != 0) goto LAB_00fa8a60;
    }
    else {
      uVar11 = sVar6 + 0x10 & 0xfffffffffffffff0;
      puVar8 = (undefined1 *)FUN_0068b3fc(uVar11);
      local_78 = uVar11 | 1;
      sStack_70 = sVar6;
      local_68 = puVar8;
LAB_00fa8a60:
      memcpy(puVar8,puVar9,sVar6);
    }
    puVar8[sVar6] = 0;
    bVar2 = (byte)param_1[6];
  }
  else {
LAB_00fa8a98:
    *param_3 = 1;
    uVar3 = *(ushort *)((long)param_2 + 0x16);
    puVar7 = param_2;
    if ((uVar3 >> 10 & 1) != 0) goto LAB_00fa8a00;
LAB_00fa8aac:
    *param_3 = 1;
    local_78 = 0;
    sStack_70 = 0;
    local_68 = (undefined1 *)0x0;
    bVar2 = (byte)param_1[6];
  }
  if ((bVar2 & 1) != 0) {
    free((void *)param_1[8]);
  }
  param_1[8] = (ulong)local_68;
  param_1[7] = sStack_70;
  param_1[6] = local_78;
  if (*(short *)((long)param_2 + 0x16) == 3) {
                    /* try { // try from 00fa8aec to 00fa8bf7 has its CatchHandler @ 00fa8cc8 */
    uVar4 = __strlen_chk("BuildSubType",0xd);
    uVar11 = (ulong)*param_2;
    puVar9 = *(uint **)(param_2 + 2);
    puVar7 = puVar9;
    if (*param_2 == 0) {
      uVar11 = 0;
LAB_00fa8b8c:
      puVar10 = puVar7;
      if (puVar10 == puVar9 + uVar11 * 0xc) goto LAB_00fa8c40;
    }
    else {
      lVar13 = uVar11 * 0x30;
      puVar10 = puVar9 + uVar11 * 0xc;
      do {
        uVar1 = *puVar7;
        if ((*(ushort *)((long)puVar7 + 0x16) & 0x1000) != 0) {
          uVar1 = 0x15 - (int)*(char *)((long)puVar7 + 0x15);
        }
        if (uVar1 == uVar4) {
          puVar12 = *(uint **)(puVar7 + 2);
          if ((*(ushort *)((long)puVar7 + 0x16) & 0x1000) != 0) {
            puVar12 = puVar7;
          }
          if ((puVar12 == (uint *)"BuildSubType") ||
             (iVar5 = memcmp("BuildSubType",puVar12,(ulong)uVar4), iVar5 == 0)) goto LAB_00fa8b8c;
        }
        lVar13 = lVar13 + -0x30;
        puVar7 = puVar7 + 0xc;
      } while (lVar13 != 0);
      if (puVar10 == puVar9 + uVar11 * 0xc) goto LAB_00fa8c40;
    }
    param_2 = puVar10 + 6;
    uVar3 = *(ushort *)((long)puVar10 + 0x2e);
  }
  else {
LAB_00fa8c40:
    *param_3 = 1;
    uVar3 = *(ushort *)((long)param_2 + 0x16);
  }
  if ((uVar3 >> 10 & 1) == 0) {
    *param_3 = 1;
    local_78 = 0;
    sStack_70 = 0;
    local_68 = (undefined1 *)0x0;
    bVar2 = (byte)param_1[9];
    goto joined_r0x00fa8c68;
  }
  puVar7 = *(uint **)(param_2 + 2);
  if ((uVar3 & 0x1000) != 0) {
    puVar7 = param_2;
  }
  sVar6 = strlen((char *)puVar7);
  if (0xffffffffffffffef < sVar6) {
                    /* try { // try from 00fa8cbc to 00fa8cc3 has its CatchHandler @ 00fa8cc8 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  if (sVar6 < 0x17) {
    puVar8 = (undefined1 *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar6 << 1));
    if (sVar6 != 0) goto LAB_00fa8c08;
  }
  else {
    uVar11 = sVar6 + 0x10 & 0xfffffffffffffff0;
    puVar8 = (undefined1 *)FUN_0068b3fc(uVar11);
    local_78 = uVar11 | 1;
    sStack_70 = sVar6;
    local_68 = puVar8;
LAB_00fa8c08:
    memcpy(puVar8,puVar7,sVar6);
  }
  puVar8[sVar6] = 0;
  bVar2 = (byte)param_1[9];
joined_r0x00fa8c68:
  if ((bVar2 & 1) != 0) {
    free((void *)param_1[0xb]);
  }
  param_1[0xb] = (ulong)local_68;
  param_1[10] = sStack_70;
  param_1[9] = local_78;
  return;
}


// ==== 00fa8d40  FUN_00fa8d40  size=3152

void FUN_00fa8d40(uint *param_1,uint *param_2,char *param_3)

{
  char *pcVar1;
  uint uVar2;
  char cVar3;
  byte bVar4;
  ushort uVar5;
  uint uVar6;
  int iVar7;
  size_t sVar8;
  void *pvVar9;
  ulong *puVar10;
  size_t sVar11;
  undefined1 *puVar12;
  uint *puVar13;
  uint *puVar14;
  ulong uVar15;
  ulong uVar16;
  uint *puVar17;
  uint *puVar18;
  uint *puVar19;
  long lVar20;
  char *pcVar21;
  ulong local_a8;
  size_t local_a0;
  void *local_98;
  ulong local_90;
  size_t sStack_88;
  void *local_80;
  ulong local_78;
  size_t local_70;
  undefined1 *local_68;
  
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  puVar13 = param_1 + 10;
  puVar13[0] = 0;
  puVar13[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(uint **)(param_1 + 8) = puVar13;
                    /* try { // try from 00fa8d7c to 00fa8d93 has its CatchHandler @ 00fa9a28 */
  uVar6 = __strlen_chk("Metadata",9);
  uVar15 = (ulong)*param_2;
  puVar13 = *(uint **)(param_2 + 2);
  if (*param_2 == 0) {
    return;
  }
  lVar20 = uVar15 * 0x30;
  puVar14 = puVar13;
  do {
    uVar2 = *puVar14;
    if ((*(ushort *)((long)puVar14 + 0x16) & 0x1000) != 0) {
      uVar2 = 0x15 - (int)*(char *)((long)puVar14 + 0x15);
    }
    if (uVar2 == uVar6) {
      puVar19 = *(uint **)(puVar14 + 2);
      if ((*(ushort *)((long)puVar14 + 0x16) & 0x1000) != 0) {
        puVar19 = puVar14;
      }
      puVar18 = puVar14;
      if ((puVar19 == (uint *)0x3accaf) ||
         (iVar7 = memcmp("Metadata",puVar19,(ulong)uVar6), iVar7 == 0)) break;
    }
    lVar20 = lVar20 + -0x30;
    puVar14 = puVar14 + 0xc;
    puVar18 = puVar13 + uVar15 * 0xc;
  } while (lVar20 != 0);
  if (puVar18 == puVar13 + uVar15 * 0xc) {
    return;
  }
  if (*(short *)((long)param_2 + 0x16) == 3) {
                    /* try { // try from 00fa8e5c to 00fa8e6f has its CatchHandler @ 00fa9a20 */
    uVar6 = __strlen_chk("Metadata",9);
    uVar15 = (ulong)*param_2;
    puVar13 = *(uint **)(param_2 + 2);
    if (*param_2 == 0) goto LAB_00fa8f0c;
    lVar20 = uVar15 * 0x30;
    puVar14 = puVar13;
    do {
      uVar2 = *puVar14;
      if ((*(ushort *)((long)puVar14 + 0x16) & 0x1000) != 0) {
        uVar2 = 0x15 - (int)*(char *)((long)puVar14 + 0x15);
      }
      if (uVar2 == uVar6) {
        puVar19 = *(uint **)(puVar14 + 2);
        if ((*(ushort *)((long)puVar14 + 0x16) & 0x1000) != 0) {
          puVar19 = puVar14;
        }
        puVar18 = puVar14;
        if ((puVar19 == (uint *)0x3accaf) ||
           (iVar7 = memcmp("Metadata",puVar19,(ulong)uVar6), iVar7 == 0)) break;
      }
      lVar20 = lVar20 + -0x30;
      puVar14 = puVar14 + 0xc;
      puVar18 = puVar13 + uVar15 * 0xc;
    } while (lVar20 != 0);
    if (puVar18 == puVar13 + uVar15 * 0xc) goto LAB_00fa8f0c;
    param_2 = puVar18 + 6;
    puVar13 = param_2;
    if (*(short *)((long)puVar18 + 0x2e) == 3) goto LAB_00fa8f50;
LAB_00fa9000:
    *param_3 = '\x01';
    param_2 = puVar13;
    if ((*(byte *)((long)puVar13 + 0x16) >> 5 & 1) != 0) goto LAB_00fa905c;
LAB_00fa9014:
    *param_3 = '\x01';
    *param_1 = 0;
    if (*(short *)((long)param_2 + 0x16) == 3) goto LAB_00fa9070;
LAB_00fa9120:
    *param_3 = '\x01';
    uVar5 = *(ushort *)((long)param_2 + 0x16);
    puVar13 = param_2;
  }
  else {
LAB_00fa8f0c:
    *param_3 = '\x01';
    puVar13 = param_2;
    if (*(short *)((long)param_2 + 0x16) != 3) goto LAB_00fa9000;
LAB_00fa8f50:
                    /* try { // try from 00fa8f50 to 00fa8f63 has its CatchHandler @ 00fa9a1c */
    uVar6 = __strlen_chk("AlgorithmVersion",0x11);
    uVar15 = (ulong)*param_2;
    puVar14 = *(uint **)(param_2 + 2);
    puVar13 = param_2;
    if (*param_2 == 0) goto LAB_00fa9000;
    lVar20 = uVar15 * 0x30;
    puVar19 = puVar14;
    do {
      uVar2 = *puVar19;
      if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
        uVar2 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
      }
      if (uVar2 == uVar6) {
        puVar18 = *(uint **)(puVar19 + 2);
        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
          puVar18 = puVar19;
        }
        puVar17 = puVar19;
        if ((puVar18 == (uint *)"AlgorithmVersion") ||
           (iVar7 = memcmp("AlgorithmVersion",puVar18,(ulong)uVar6), iVar7 == 0)) break;
      }
      lVar20 = lVar20 + -0x30;
      puVar19 = puVar19 + 0xc;
      puVar17 = puVar14 + uVar15 * 0xc;
    } while (lVar20 != 0);
    if (puVar17 == puVar14 + uVar15 * 0xc) goto LAB_00fa9000;
    puVar13 = puVar17 + 6;
    if ((*(byte *)((long)puVar17 + 0x2e) >> 5 & 1) == 0) goto LAB_00fa9014;
LAB_00fa905c:
    *param_1 = *puVar13;
    if (*(short *)((long)param_2 + 0x16) != 3) goto LAB_00fa9120;
LAB_00fa9070:
                    /* try { // try from 00fa9070 to 00fa9083 has its CatchHandler @ 00fa9a18 */
    uVar6 = __strlen_chk("Source",7);
    uVar15 = (ulong)*param_2;
    puVar13 = *(uint **)(param_2 + 2);
    if (*param_2 == 0) goto LAB_00fa9120;
    lVar20 = uVar15 * 0x30;
    puVar14 = puVar13;
    do {
      uVar2 = *puVar14;
      if ((*(ushort *)((long)puVar14 + 0x16) & 0x1000) != 0) {
        uVar2 = 0x15 - (int)*(char *)((long)puVar14 + 0x15);
      }
      if (uVar2 == uVar6) {
        puVar19 = *(uint **)(puVar14 + 2);
        if ((*(ushort *)((long)puVar14 + 0x16) & 0x1000) != 0) {
          puVar19 = puVar14;
        }
        puVar18 = puVar14;
        if ((puVar19 == (uint *)0x3a458e) ||
           (iVar7 = memcmp("Source",puVar19,(ulong)uVar6), iVar7 == 0)) break;
      }
      lVar20 = lVar20 + -0x30;
      puVar14 = puVar14 + 0xc;
      puVar18 = puVar13 + uVar15 * 0xc;
    } while (lVar20 != 0);
    if (puVar18 == puVar13 + uVar15 * 0xc) goto LAB_00fa9120;
    uVar5 = *(ushort *)((long)puVar18 + 0x2e);
    puVar13 = puVar18 + 6;
  }
  if ((uVar5 >> 10 & 1) == 0) {
    *param_3 = '\x01';
    local_78 = 0;
    local_70 = 0;
    local_68 = (undefined1 *)0x0;
    goto LAB_00fa9604;
  }
  puVar14 = *(uint **)(puVar13 + 2);
  if ((uVar5 & 0x1000) != 0) {
    puVar14 = puVar13;
  }
  sVar8 = strlen((char *)puVar14);
  if (0xffffffffffffffef < sVar8) {
                    /* try { // try from 00fa9970 to 00fa9977 has its CatchHandler @ 00fa9a24 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_78);
  }
  if (sVar8 < 0x17) {
    puVar12 = (undefined1 *)((ulong)&local_78 | 1);
    local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar8 << 1));
    if (sVar8 != 0) goto LAB_00fa91dc;
    *puVar12 = 0;
    cVar3 = *param_3;
  }
  else {
    uVar15 = sVar8 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00fa91c4 to 00fa91cb has its CatchHandler @ 00fa9a24 */
    puVar12 = (undefined1 *)FUN_0068b3fc(uVar15);
    local_78 = uVar15 | 1;
    local_70 = sVar8;
    local_68 = puVar12;
LAB_00fa91dc:
    memcpy(puVar12,puVar14,sVar8);
    puVar12[sVar8] = 0;
    cVar3 = *param_3;
  }
  if (cVar3 != '\0') goto LAB_00fa9604;
  sVar11 = (size_t)((byte)local_78 >> 1);
  sVar8 = sVar11;
  if ((local_78 & 1) != 0) {
    sVar8 = local_70;
  }
  if (sVar8 != 6) {
LAB_00fa9244:
    sVar8 = sVar11;
    if (((byte)local_78 & 1) != 0) {
      sVar8 = local_70;
    }
    bVar4 = (byte)local_78;
    if (sVar8 == 7) {
                    /* try { // try from 00fa9254 to 00fa926f has its CatchHandler @ 00fa99c0 */
      iVar7 = FUN_01912414(&local_78,0,0xffffffffffffffff,"Factory",7);
      if (iVar7 == 0) {
        uVar6 = 0;
        goto LAB_00fa9324;
      }
      sVar11 = (size_t)((byte)local_78 >> 1);
      bVar4 = (byte)local_78;
    }
    if ((bVar4 & 1) != 0) {
      sVar11 = local_70;
    }
                    /* try { // try from 00fa9294 to 00fa92af has its CatchHandler @ 00fa99b8 */
    if ((sVar11 == 5) &&
       (iVar7 = FUN_01912414(&local_78,0,0xffffffffffffffff,"Field",5), iVar7 == 0)) {
      uVar6 = 2;
      goto LAB_00fa9324;
    }
    if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
      sVar8 = local_78 >> 1 & 0x7f;
      puVar12 = (undefined1 *)((ulong)&local_78 | 1);
      if ((local_78 & 1) != 0) {
        sVar8 = local_70;
        puVar12 = local_68;
      }
                    /* try { // try from 00fa92e8 to 00fa9303 has its CatchHandler @ 00fa99bc */
      FUN_0069cf20(PTR_PTR_019a2ce8,1,"Unknown calibration source \'{}\'!",0x20,puVar12,sVar8);
    }
LAB_00fa9304:
    *param_3 = '\x01';
    goto LAB_00fa9604;
  }
                    /* try { // try from 00fa9214 to 00fa922f has its CatchHandler @ 00fa99c4 */
  iVar7 = FUN_01912414(&local_78,0,0xffffffffffffffff,"Online",6);
  if (iVar7 != 0) {
    sVar11 = (size_t)((byte)local_78 >> 1);
    goto LAB_00fa9244;
  }
  uVar6 = 1;
LAB_00fa9324:
  param_1[1] = uVar6;
  if (*param_3 != '\0') goto LAB_00fa9604;
                    /* try { // try from 00fa9330 to 00fa9343 has its CatchHandler @ 00fa99a4 */
  uVar6 = __strlen_chk("Tags",5);
  uVar15 = (ulong)*param_2;
  puVar13 = *(uint **)(param_2 + 2);
  if (*param_2 == 0) {
    uVar15 = 0;
    puVar14 = puVar13;
  }
  else {
    lVar20 = uVar15 * 0x30;
    puVar19 = puVar13;
    do {
      uVar2 = *puVar19;
      if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
        uVar2 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
      }
      if (uVar2 == uVar6) {
        puVar18 = *(uint **)(puVar19 + 2);
        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
          puVar18 = puVar19;
        }
        puVar14 = puVar19;
        if ((puVar18 == (uint *)0x37bf55) ||
           (iVar7 = memcmp("Tags",puVar18,(ulong)uVar6), iVar7 == 0)) break;
      }
      lVar20 = lVar20 + -0x30;
      puVar19 = puVar19 + 0xc;
      puVar14 = puVar13 + uVar15 * 0xc;
    } while (lVar20 != 0);
  }
  if (puVar14 != puVar13 + uVar15 * 0xc) {
    if (*(short *)((long)param_2 + 0x16) == 3) {
                    /* try { // try from 00fa93fc to 00fa940f has its CatchHandler @ 00fa9994 */
      uVar6 = __strlen_chk("Tags",5);
      uVar15 = (ulong)*param_2;
      puVar13 = *(uint **)(param_2 + 2);
      if (*param_2 == 0) {
        uVar15 = 0;
        puVar14 = puVar13;
      }
      else {
        lVar20 = uVar15 * 0x30;
        puVar19 = puVar13;
        do {
          uVar2 = *puVar19;
          if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
            uVar2 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
          }
          if (uVar2 == uVar6) {
            puVar18 = *(uint **)(puVar19 + 2);
            if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
              puVar18 = puVar19;
            }
            puVar14 = puVar19;
            if ((puVar18 == (uint *)0x37bf55) ||
               (iVar7 = memcmp("Tags",puVar18,(ulong)uVar6), iVar7 == 0)) break;
          }
          lVar20 = lVar20 + -0x30;
          puVar19 = puVar19 + 0xc;
          puVar14 = puVar13 + uVar15 * 0xc;
        } while (lVar20 != 0);
      }
      if (puVar14 == puVar13 + uVar15 * 0xc) goto LAB_00fa94c4;
      puVar13 = puVar14 + 6;
    }
    else {
LAB_00fa94c4:
      *param_3 = '\x01';
      puVar13 = param_2;
    }
    if (*(short *)((long)puVar13 + 0x16) != 4) goto LAB_00fa9304;
    if (*puVar13 != 0) {
      lVar20 = 0;
      uVar15 = 0;
      do {
        pcVar21 = (char *)(*(long *)(puVar13 + 2) + lVar20);
        if ((*(ushort *)(pcVar21 + 0x16) >> 10 & 1) == 0) {
          *param_3 = '\x01';
          local_90 = 0;
          sStack_88 = 0;
          local_80 = (void *)0x0;
          puVar10 = *(ulong **)(param_1 + 4);
          if (puVar10 < *(ulong **)(param_1 + 6)) goto LAB_00fa9504;
LAB_00fa95dc:
                    /* try { // try from 00fa95dc to 00fa95e7 has its CatchHandler @ 00fa99d0 */
          FUN_0086db1c(param_1 + 2,&local_90);
          if ((local_90 & 1) != 0) {
            free(local_80);
          }
        }
        else {
          pcVar1 = *(char **)(pcVar21 + 8);
          if ((*(ushort *)(pcVar21 + 0x16) & 0x1000) != 0) {
            pcVar1 = pcVar21;
          }
          sVar8 = strlen(pcVar1);
          if (0xffffffffffffffef < sVar8) {
                    /* try { // try from 00fa9978 to 00fa997f has its CatchHandler @ 00fa99c8 */
                    /* WARNING: Subroutine does not return */
            FUN_0191156c(&local_90);
          }
          if (sVar8 < 0x17) {
            local_90 = CONCAT71(local_90._1_7_,(char)((int)sVar8 << 1));
            pvVar9 = (void *)((ulong)&local_90 | 1);
            if (sVar8 != 0) goto LAB_00fa95bc;
          }
          else {
            uVar16 = sVar8 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00fa95a0 to 00fa95a7 has its CatchHandler @ 00fa99a8 */
            pvVar9 = (void *)FUN_0068b3fc(uVar16);
            local_90 = uVar16 | 1;
            sStack_88 = sVar8;
            local_80 = pvVar9;
LAB_00fa95bc:
            memcpy(pvVar9,pcVar1,sVar8);
          }
          *(undefined1 *)((long)pvVar9 + sVar8) = 0;
          puVar10 = *(ulong **)(param_1 + 4);
          if (*(ulong **)(param_1 + 6) <= puVar10) goto LAB_00fa95dc;
LAB_00fa9504:
          puVar10[2] = (ulong)local_80;
          puVar10[1] = sStack_88;
          *puVar10 = local_90;
          *(ulong **)(param_1 + 4) = puVar10 + 3;
        }
        uVar15 = uVar15 + 1;
        lVar20 = lVar20 + 0x18;
      } while (uVar15 < *puVar13);
    }
  }
  if (*param_3 != '\0') goto LAB_00fa9604;
                    /* try { // try from 00fa9634 to 00fa9647 has its CatchHandler @ 00fa99a4 */
  uVar6 = __strlen_chk("NamedTags",10);
  uVar15 = (ulong)*param_2;
  puVar13 = *(uint **)(param_2 + 2);
  if (*param_2 == 0) {
    uVar15 = 0;
    puVar14 = puVar13;
  }
  else {
    lVar20 = uVar15 * 0x30;
    puVar19 = puVar13;
    do {
      uVar2 = *puVar19;
      if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
        uVar2 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
      }
      if (uVar2 == uVar6) {
        puVar18 = *(uint **)(puVar19 + 2);
        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
          puVar18 = puVar19;
        }
        puVar14 = puVar19;
        if ((puVar18 == (uint *)"NamedTags") ||
           (iVar7 = memcmp("NamedTags",puVar18,(ulong)uVar6), iVar7 == 0)) break;
      }
      lVar20 = lVar20 + -0x30;
      puVar19 = puVar19 + 0xc;
      puVar14 = puVar13 + uVar15 * 0xc;
    } while (lVar20 != 0);
  }
  if (puVar14 == puVar13 + uVar15 * 0xc) goto LAB_00fa9604;
  if (*(short *)((long)param_2 + 0x16) == 3) {
                    /* try { // try from 00fa9700 to 00fa9713 has its CatchHandler @ 00fa9990 */
    uVar6 = __strlen_chk("NamedTags",10);
    uVar15 = (ulong)*param_2;
    puVar13 = *(uint **)(param_2 + 2);
    if (*param_2 == 0) {
      uVar15 = 0;
      puVar14 = puVar13;
    }
    else {
      lVar20 = uVar15 * 0x30;
      puVar19 = puVar13;
      do {
        uVar2 = *puVar19;
        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
          uVar2 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
        }
        if (uVar2 == uVar6) {
          puVar18 = *(uint **)(puVar19 + 2);
          if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
            puVar18 = puVar19;
          }
          puVar14 = puVar19;
          if ((puVar18 == (uint *)"NamedTags") ||
             (iVar7 = memcmp("NamedTags",puVar18,(ulong)uVar6), iVar7 == 0)) break;
        }
        lVar20 = lVar20 + -0x30;
        puVar19 = puVar19 + 0xc;
        puVar14 = puVar13 + uVar15 * 0xc;
      } while (lVar20 != 0);
    }
    if (puVar14 == puVar13 + uVar15 * 0xc) goto LAB_00fa97c8;
    param_2 = puVar14 + 6;
  }
  else {
LAB_00fa97c8:
    *param_3 = '\x01';
  }
  if (*param_2 != 0) {
    pcVar21 = (char *)(*(long *)(param_2 + 2) + 0x18);
    do {
      if ((*(ushort *)(pcVar21 + -2) >> 10 & 1) == 0) {
        *param_3 = '\x01';
        local_90 = 0;
        sStack_88 = 0;
        local_80 = (void *)0x0;
        uVar5 = *(ushort *)(pcVar21 + 0x16);
        if ((uVar5 >> 10 & 1) != 0) goto LAB_00fa98c8;
LAB_00fa983c:
        *param_3 = '\x01';
        local_a8 = 0;
        local_a0 = 0;
        local_98 = (void *)0x0;
      }
      else {
        pcVar1 = *(char **)(pcVar21 + -0x10);
        if ((*(ushort *)(pcVar21 + -2) & 0x1000) != 0) {
          pcVar1 = pcVar21 + -0x18;
        }
        sVar8 = strlen(pcVar1);
        if (0xffffffffffffffef < sVar8) {
                    /* try { // try from 00fa9988 to 00fa998f has its CatchHandler @ 00fa99ac */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_90);
        }
        if (sVar8 < 0x17) {
          local_90 = CONCAT71(local_90._1_7_,(char)((int)sVar8 << 1));
          pvVar9 = (void *)((ulong)&local_90 | 1);
          if (sVar8 != 0) goto LAB_00fa98ac;
        }
        else {
          uVar15 = sVar8 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00fa9894 to 00fa989b has its CatchHandler @ 00fa99a0 */
          pvVar9 = (void *)FUN_0068b3fc(uVar15);
          local_90 = uVar15 | 1;
          sStack_88 = sVar8;
          local_80 = pvVar9;
LAB_00fa98ac:
          memcpy(pvVar9,pcVar1,sVar8);
        }
        *(undefined1 *)((long)pvVar9 + sVar8) = 0;
        uVar5 = *(ushort *)(pcVar21 + 0x16);
        if ((uVar5 >> 10 & 1) == 0) goto LAB_00fa983c;
LAB_00fa98c8:
        pcVar1 = *(char **)(pcVar21 + 8);
        if ((uVar5 & 0x1000) != 0) {
          pcVar1 = pcVar21;
        }
        sVar8 = strlen(pcVar1);
        if (0xffffffffffffffef < sVar8) {
                    /* try { // try from 00fa9980 to 00fa9987 has its CatchHandler @ 00fa99b0 */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_a8);
        }
        if (sVar8 < 0x17) {
          local_a8 = CONCAT71(local_a8._1_7_,(char)((int)sVar8 << 1));
          pvVar9 = (void *)((ulong)&local_a8 | 1);
          if (sVar8 != 0) goto LAB_00fa9924;
        }
        else {
          uVar15 = sVar8 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00fa990c to 00fa9913 has its CatchHandler @ 00fa9998 */
          pvVar9 = (void *)FUN_0068b3fc(uVar15);
          local_a8 = uVar15 | 1;
          local_a0 = sVar8;
          local_98 = pvVar9;
LAB_00fa9924:
          memcpy(pvVar9,pcVar1,sVar8);
        }
        *(undefined1 *)((long)pvVar9 + sVar8) = 0;
      }
                    /* try { // try from 00fa9938 to 00fa994b has its CatchHandler @ 00fa99e0 */
      FUN_00fa9e98(param_1 + 8,&local_90,&local_90,&local_a8);
      if ((local_a8 & 1) != 0) {
        free(local_98);
      }
      if ((local_90 & 1) != 0) {
        free(local_80);
      }
      pcVar1 = pcVar21 + 0x18;
      pcVar21 = pcVar21 + 0x30;
    } while (pcVar1 != (char *)(*(long *)(param_2 + 2) + (ulong)*param_2 * 0x30));
  }
LAB_00fa9604:
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  return;
}


// ==== 00fa9a9c  FUN_00fa9a9c  size=1020

bool FUN_00fa9a9c(uint *param_1)

{
  int iVar1;
  long *plVar2;
  int *piVar3;
  uint uVar4;
  undefined *puVar5;
  long lVar6;
  long *plVar7;
  long *plVar8;
  ulong uVar9;
  long *plVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  
  puVar5 = PTR_DAT_0199a748;
  if (*(short *)((long)param_1 + 0x16) == 3) {
    uVar4 = *param_1;
    uVar9 = (ulong)uVar4;
    if (uVar4 == 0) {
      return false;
    }
    plVar10 = *(long **)(param_1 + 2);
    lVar6 = 0;
    plVar7 = plVar10;
    do {
      plVar8 = (long *)((long)plVar10 + lVar6);
      iVar1 = (int)*plVar8;
      if ((*(ushort *)((long)plVar8 + 0x16) & 0x1000) != 0) {
        iVar1 = 0x15 - *(char *)((long)plVar8 + 0x15);
      }
      if (iVar1 == 10) {
        plVar2 = (long *)plVar8[1];
        if ((*(ushort *)((long)plVar8 + 0x16) & 0x1000) != 0) {
          plVar2 = plVar8;
        }
        if (plVar2 == (long *)"FileFormat") {
          if ((long *)((long)plVar10 + lVar6) == plVar10 + uVar9 * 6) {
            return false;
          }
          goto LAB_00fa9b8c;
        }
        if (*plVar2 == 0x6d726f46656c6946 && (short)plVar2[1] == 0x7461) {
          if (plVar7 == plVar10 + uVar9 * 6) {
            return false;
          }
          goto LAB_00fa9b8c;
        }
      }
      lVar6 = lVar6 + 0x30;
      plVar7 = plVar7 + 6;
    } while (uVar9 * 0x30 - lVar6 != 0);
    if (plVar10 + uVar9 * 6 == plVar10 + uVar9 * 6) {
      return false;
    }
LAB_00fa9b8c:
    plVar7 = plVar10;
    if (uVar4 == 0) {
      uVar9 = 0;
LAB_00fa9c10:
      plVar8 = plVar7;
      if (plVar8 == plVar10 + uVar9 * 6) goto LAB_00fa9e80;
    }
    else {
      lVar6 = uVar9 * 0x30;
      plVar8 = plVar10 + uVar9 * 6;
      do {
        iVar1 = (int)*plVar7;
        if ((*(ushort *)((long)plVar7 + 0x16) & 0x1000) != 0) {
          iVar1 = 0x15 - *(char *)((long)plVar7 + 0x15);
        }
        if (iVar1 == 10) {
          plVar2 = (long *)plVar7[1];
          if ((*(ushort *)((long)plVar7 + 0x16) & 0x1000) != 0) {
            plVar2 = plVar7;
          }
          if ((plVar2 == (long *)"FileFormat") ||
             (*plVar2 == 0x6d726f46656c6946 && (short)plVar2[1] == 0x7461)) goto LAB_00fa9c10;
        }
        lVar6 = lVar6 + -0x30;
        plVar7 = plVar7 + 6;
      } while (lVar6 != 0);
      if (plVar8 == plVar10 + uVar9 * 6) goto LAB_00fa9e80;
    }
    uVar4 = *(uint *)(plVar8 + 3);
    uVar9 = (ulong)uVar4;
    piVar11 = (int *)plVar8[4];
    if (uVar4 == 0) {
      return false;
    }
    lVar6 = uVar9 * 0x30;
    piVar13 = piVar11;
    do {
      iVar1 = *piVar13;
      if ((*(ushort *)((long)piVar13 + 0x16) & 0x1000) != 0) {
        iVar1 = 0x15 - *(char *)((long)piVar13 + 0x15);
      }
      if (iVar1 == 7) {
        piVar12 = *(int **)(piVar13 + 2);
        if ((*(ushort *)((long)piVar13 + 0x16) & 0x1000) != 0) {
          piVar12 = piVar13;
        }
        if ((piVar12 == (int *)0x390db0) ||
           (*piVar12 == 0x73726556 && *(int *)((long)piVar12 + 3) == 0x6e6f6973)) {
          if (piVar13 == piVar11 + uVar9 * 0xc) {
            return false;
          }
          goto LAB_00fa9d18;
        }
      }
      lVar6 = lVar6 + -0x30;
      piVar13 = piVar13 + 0xc;
    } while (lVar6 != 0);
    if (piVar11 + uVar9 * 0xc == piVar11 + uVar9 * 0xc) {
      return false;
    }
LAB_00fa9d18:
    piVar13 = piVar11;
    if (uVar4 == 0) {
      uVar9 = 0;
LAB_00fa9d98:
      piVar12 = piVar13;
      if (piVar12 == piVar11 + uVar9 * 0xc) goto LAB_00fa9e80;
    }
    else {
      lVar6 = uVar9 * 0x30;
      piVar12 = piVar11 + uVar9 * 0xc;
      do {
        iVar1 = *piVar13;
        if ((*(ushort *)((long)piVar13 + 0x16) & 0x1000) != 0) {
          iVar1 = 0x15 - *(char *)((long)piVar13 + 0x15);
        }
        if (iVar1 == 7) {
          piVar3 = *(int **)(piVar13 + 2);
          if ((*(ushort *)((long)piVar13 + 0x16) & 0x1000) != 0) {
            piVar3 = piVar13;
          }
          if ((piVar3 == (int *)0x390db0) ||
             (*piVar3 == 0x73726556 && *(int *)((long)piVar3 + 3) == 0x6e6f6973)) goto LAB_00fa9d98;
        }
        lVar6 = lVar6 + -0x30;
        piVar13 = piVar13 + 0xc;
      } while (lVar6 != 0);
      if (piVar12 == piVar11 + uVar9 * 0xc) goto LAB_00fa9e80;
    }
    if ((*(byte *)((long)piVar12 + 0x2e) >> 5 & 1) != 0) {
      uVar9 = (ulong)*(uint *)(plVar8 + 3);
      piVar11 = (int *)plVar8[4];
      if (*(uint *)(plVar8 + 3) == 0) {
        uVar9 = 0;
        piVar13 = piVar11;
      }
      else {
        lVar6 = uVar9 * 0x30;
        piVar12 = piVar11;
        do {
          iVar1 = *piVar12;
          if ((*(ushort *)((long)piVar12 + 0x16) & 0x1000) != 0) {
            iVar1 = 0x15 - *(char *)((long)piVar12 + 0x15);
          }
          if (iVar1 == 7) {
            piVar3 = *(int **)(piVar12 + 2);
            if ((*(ushort *)((long)piVar12 + 0x16) & 0x1000) != 0) {
              piVar3 = piVar12;
            }
            piVar13 = piVar12;
            if ((piVar3 == (int *)0x390db0) ||
               (*piVar3 == 0x73726556 && *(int *)((long)piVar3 + 3) == 0x6e6f6973)) break;
          }
          lVar6 = lVar6 + -0x30;
          piVar12 = piVar12 + 0xc;
          piVar13 = piVar11 + uVar9 * 0xc;
        } while (lVar6 != 0);
      }
      if (piVar13 != piVar11 + uVar9 * 0xc) {
        return 2 < (uint)piVar13[6];
      }
LAB_00fa9e80:
      *(undefined8 *)PTR_DAT_0199a748 = 0;
      *(undefined8 *)(puVar5 + 8) = 0;
      *(undefined8 *)(puVar5 + 0x10) = 0;
      return false;
    }
  }
  return false;
}


// ==== 00fa9e98  FUN_00fa9e98  size=192

undefined1  [16]
FUN_00fa9e98(long *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  undefined8 local_38;
  
  puVar1 = (undefined8 *)FUN_0068d428(param_1,&local_38,param_2);
  puVar4 = (undefined8 *)*puVar1;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)FUN_0068b3fc(0x50);
                    /* try { // try from 00fa9ee4 to 00fa9eef has its CatchHandler @ 00fa9f70 */
    FUN_01911874(puVar4 + 4,param_3);
                    /* try { // try from 00fa9ef4 to 00fa9efb has its CatchHandler @ 00fa9f58 */
    FUN_01911874(puVar4 + 7,param_4);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = local_38;
    *puVar1 = puVar4;
    puVar3 = puVar4;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar3 = (undefined8 *)*puVar1;
    }
    FUN_0068b434(param_1[1],puVar3);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar5._8_8_ = uVar2;
  auVar5._0_8_ = puVar4;
  return auVar5;
}


// ==== 00fa9f84  FUN_00fa9f84  size=116

ulong FUN_00fa9f84(long param_1,undefined8 param_2)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  
  lVar3 = *(long *)(param_1 + 0x70) * 8;
  piVar1 = (int *)(param_1 + 0x20);
  piVar2 = piVar1;
  while( true ) {
    if (lVar3 == 0) {
      return 0xffffffff;
    }
    if ((*piVar2 == (int)param_2) && (piVar2[1] == (int)((ulong)param_2 >> 0x20))) break;
    lVar3 = lVar3 + -8;
    piVar2 = piVar2 + 2;
  }
  if (piVar2 == piVar1 + *(long *)(param_1 + 0x70) * 2) {
    return 0xffffffff;
  }
  return (ulong)((long)piVar2 - (long)piVar1) >> 3;
}


// ==== 00fa9ff8  FUN_00fa9ff8  size=484

void FUN_00fa9ff8(long param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  float fVar3;
  
  if (*(char *)(param_1 + 8) == '\0') {
    uVar2 = *(undefined8 *)(param_1 + 0x8b0);
    *(undefined8 *)(param_2 + 0x88) = *(undefined8 *)(param_1 + 0x8b8);
    *(undefined8 *)(param_2 + 0x80) = uVar2;
    *(undefined4 *)(param_2 + 0x90) = *(undefined4 *)(param_1 + 0x8c0);
    *(undefined4 *)(param_2 + 0x94) = *(undefined4 *)(param_1 + 0x8c4);
    *(undefined4 *)(param_2 + 0x98) = *(undefined4 *)(param_1 + 0x8c8);
    fVar3 = *(float *)(param_1 + 0x90c);
    if (((!NAN(fVar3 - fVar3)) && (!NAN(*(float *)(param_1 + 0x910) - *(float *)(param_1 + 0x910))))
       && (!NAN(*(float *)(param_1 + 0x914) - *(float *)(param_1 + 0x914)))) {
      if (*(char *)(param_2 + 0xa0) == '\0') {
        uVar1 = *(undefined4 *)(param_1 + 0x914);
        uVar2 = *(undefined8 *)(param_1 + 0x90c);
        *(undefined1 *)(param_2 + 0xa0) = 1;
        *(undefined4 *)(param_2 + 0xac) = uVar1;
        *(undefined8 *)(param_2 + 0xa4) = uVar2;
        if (*(long *)(param_1 + 0x880) == 0) {
          return;
        }
        goto LAB_00faa0a4;
      }
      *(float *)(param_2 + 0xa4) = fVar3;
      *(undefined4 *)(param_2 + 0xa8) = *(undefined4 *)(param_1 + 0x910);
      *(undefined4 *)(param_2 + 0xac) = *(undefined4 *)(param_1 + 0x914);
    }
    if (*(long *)(param_1 + 0x880) != 0) {
LAB_00faa0a4:
      *(undefined4 *)(param_2 + 0xb0) = *(undefined4 *)(param_1 + 0x400);
      *(undefined4 *)(param_2 + 0xb4) = *(undefined4 *)(param_1 + 0x404);
      *(undefined4 *)(param_2 + 0xb8) = *(undefined4 *)(param_1 + 0x408);
      *(undefined4 *)(param_2 + 0xbc) = *(undefined4 *)(param_1 + 0x40c);
      *(undefined4 *)(param_2 + 0xc0) = *(undefined4 *)(param_1 + 0x410);
      *(undefined4 *)(param_2 + 0xc4) = *(undefined4 *)(param_1 + 0x414);
      *(undefined4 *)(param_2 + 200) = *(undefined4 *)(param_1 + 0x418);
      *(undefined4 *)(param_2 + 0xcc) = *(undefined4 *)(param_1 + 0x41c);
      *(undefined4 *)(param_2 + 0xd0) = *(undefined4 *)(param_1 + 0x420);
      *(undefined4 *)(param_2 + 0xd4) = *(undefined4 *)(param_1 + 0x424);
      *(undefined4 *)(param_2 + 0xd8) = *(undefined4 *)(param_1 + 0x428);
      *(undefined4 *)(param_2 + 0xdc) = *(undefined4 *)(param_1 + 0x42c);
      uVar2 = *(undefined8 *)(param_1 + 0x430);
      *(undefined8 *)(param_2 + 0xe8) = *(undefined8 *)(param_1 + 0x438);
      *(undefined8 *)(param_2 + 0xe0) = uVar2;
      uVar2 = *(undefined8 *)(param_1 + 0x440);
      *(undefined8 *)(param_2 + 0xf8) = *(undefined8 *)(param_1 + 0x448);
      *(undefined8 *)(param_2 + 0xf0) = uVar2;
      *(undefined4 *)(param_2 + 0x100) = *(undefined4 *)(param_1 + 0x450);
      uVar2 = *(undefined8 *)(param_1 + 0x454);
      *(undefined8 *)(param_2 + 0x10c) = *(undefined8 *)(param_1 + 0x45c);
      *(undefined8 *)(param_2 + 0x104) = uVar2;
      uVar2 = *(undefined8 *)(param_1 + 0x464);
      *(undefined8 *)(param_2 + 0x11c) = *(undefined8 *)(param_1 + 0x46c);
      *(undefined8 *)(param_2 + 0x114) = uVar2;
      *(undefined4 *)(param_2 + 0x124) = *(undefined4 *)(param_1 + 0x474);
      uVar2 = *(undefined8 *)(param_1 + 0x478);
      *(undefined8 *)(param_2 + 0x130) = *(undefined8 *)(param_1 + 0x480);
      *(undefined8 *)(param_2 + 0x128) = uVar2;
      uVar2 = *(undefined8 *)(param_1 + 0x488);
      *(undefined8 *)(param_2 + 0x140) = *(undefined8 *)(param_1 + 0x490);
      *(undefined8 *)(param_2 + 0x138) = uVar2;
      *(undefined4 *)(param_2 + 0x148) = *(undefined4 *)(param_1 + 0x498);
      uVar2 = *(undefined8 *)(param_1 + 0x49c);
      *(undefined8 *)(param_2 + 0x154) = *(undefined8 *)(param_1 + 0x4a4);
      *(undefined8 *)(param_2 + 0x14c) = uVar2;
      *(undefined4 *)(param_2 + 0x15c) = *(undefined4 *)(param_1 + 0x4ac);
      *(undefined4 *)(param_2 + 0x160) = *(undefined4 *)(param_1 + 0x4b0);
      uVar2 = *(undefined8 *)(param_1 + 0x4b4);
      *(undefined8 *)(param_2 + 0x16c) = *(undefined8 *)(param_1 + 0x4bc);
      *(undefined8 *)(param_2 + 0x164) = uVar2;
      *(undefined4 *)(param_2 + 0x174) = *(undefined4 *)(param_1 + 0x4c4);
      *(undefined4 *)(param_2 + 0x178) = *(undefined4 *)(param_1 + 0x4c8);
      uVar2 = *(undefined8 *)(param_1 + 0x4cc);
      *(undefined8 *)(param_2 + 0x184) = *(undefined8 *)(param_1 + 0x4d4);
      *(undefined8 *)(param_2 + 0x17c) = uVar2;
      *(undefined4 *)(param_2 + 0x18c) = *(undefined4 *)(param_1 + 0x4dc);
      *(undefined4 *)(param_2 + 400) = *(undefined4 *)(param_1 + 0x4e0);
      *(undefined8 *)(param_2 + 0x194) = *(undefined8 *)(param_1 + 0x4e4);
      uVar2 = *(undefined8 *)(param_1 + 0x4f0);
      *(undefined8 *)(param_2 + 0x1a8) = *(undefined8 *)(param_1 + 0x4f8);
      *(undefined8 *)(param_2 + 0x1a0) = uVar2;
      *(undefined4 *)(param_2 + 0x1b0) = *(undefined4 *)(param_1 + 0x500);
      *(undefined4 *)(param_2 + 0x1b4) = *(undefined4 *)(param_1 + 0x504);
      *(undefined4 *)(param_2 + 0x1b8) = *(undefined4 *)(param_1 + 0x508);
      uVar2 = *(undefined8 *)(param_1 + 0x510);
      *(undefined4 *)(param_2 + 0x1c8) = *(undefined4 *)(param_1 + 0x518);
      *(undefined8 *)(param_2 + 0x1c0) = uVar2;
      return;
    }
  }
  return;
}


// ==== 00faa1dc  FUN_00faa1dc  size=768

bool FUN_00faa1dc(undefined4 param_1,long param_2,char *param_3,undefined8 param_4,long param_5,
                 undefined8 param_6,undefined8 *param_7)

{
  long lVar1;
  double dVar2;
  long extraout_x1;
  long lVar3;
  code *pcVar4;
  long lVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  undefined8 uVar10;
  long lVar11;
  undefined8 local_160;
  float local_158;
  undefined1 local_150;
  undefined7 uStack_14f;
  double dStack_148;
  double local_140;
  undefined4 local_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined4 local_118;
  long local_110;
  long lStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined1 local_d4;
  undefined1 auStack_d0 [8];
  long local_c8;
  undefined1 local_a8;
  long alStack_a0 [4];
  long *local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (*param_3 == '\0') {
    thunk_FUN_017c7f5c(&local_150);
    fVar6 = (float)((double)CONCAT71(uStack_14f,local_150) * -9.80665);
    fVar9 = (float)(dStack_148 * -9.80665);
    local_158 = (float)(local_140 * DAT_004186c8);
  }
  else {
    fVar6 = (float)*(undefined8 *)(param_3 + 4);
    fVar9 = (float)((ulong)*(undefined8 *)(param_3 + 4) >> 0x20);
    local_158 = *(float *)(param_3 + 0xc);
  }
  local_160 = CONCAT44(fVar9,fVar6);
  lVar11 = **(long **)(param_5 + 0x260);
  FUN_00fda81c(param_6,0);
  if (extraout_x1 < 0) {
LAB_00faa480:
    if (*(long *)(lVar1 + 0x28) == local_68) {
      return false;
    }
    goto LAB_00faa494;
  }
  lVar3 = (long)((double)lVar11 * 0.5);
  lVar11 = lVar3 + param_2;
  lVar5 = extraout_x1 - lVar11;
  if (lVar5 < 0x989681) {
    lVar11 = extraout_x1;
    if (lVar5 < 0xf4241) goto LAB_00faa480;
  }
  else {
    lVar11 = lVar11 + 10000000;
  }
  FUN_00fda47c(auStack_d0,param_6,0,(param_2 - lVar3) + -10000000,lVar11);
  if (local_c8 != 0) {
                    /* try { // try from 00faa314 to 00faa337 has its CatchHandler @ 00faa4dc */
    FUN_01402bcc(param_1,&local_150,(long)**(short **)(param_5 + 8),param_2,param_4,&local_160,
                 param_5 + 0x80,param_5 + 0x60,auStack_d0);
    dVar2 = (double)param_7[2];
    *param_7 = CONCAT71(uStack_14f,local_150);
    uVar7 = *(undefined4 *)(param_7 + 3);
    param_7[2] = local_140;
    *(undefined4 *)(param_7 + 3) = local_138;
    uVar10 = param_7[6];
    param_7[5] = uStack_128;
    param_7[4] = local_130;
    param_7[6] = local_120;
    uVar8 = *(undefined4 *)(param_7 + 7);
    *(undefined4 *)(param_7 + 7) = local_118;
    lVar11 = param_7[8];
    local_140 = dVar2;
    local_138 = uVar7;
    local_120 = uVar10;
    local_118 = uVar8;
    if (lVar11 != 0) {
      param_7[9] = lVar11;
      free(*(void **)(lVar11 + -8));
      param_7[8] = 0;
      param_7[9] = 0;
      param_7[10] = 0;
    }
    param_7[9] = lStack_108;
    param_7[8] = local_110;
    param_7[10] = local_100;
    local_110 = 0;
    lStack_108 = 0;
    local_100 = 0;
    lVar11 = param_7[0xb];
    if (lVar11 != 0) {
      param_7[0xc] = lVar11;
      free(*(void **)(lVar11 + -8));
      param_7[0xb] = 0;
      param_7[0xc] = 0;
      param_7[0xd] = 0;
    }
    param_7[0xc] = uStack_f0;
    param_7[0xb] = local_f8;
    param_7[0xd] = local_e8;
    local_f8 = 0;
    uStack_f0 = 0;
    local_e8 = 0;
    uVar10 = param_7[0xe];
    param_7[0xe] = local_e0;
    uVar7 = *(undefined4 *)(param_7 + 0xf);
    *(undefined4 *)(param_7 + 0xf) = local_d8;
    *(undefined1 *)((long)param_7 + 0x7c) = local_d4;
    local_e0 = uVar10;
    local_d8 = uVar7;
    if (local_110 != 0) {
      lStack_108 = local_110;
      free(*(void **)(local_110 + -8));
    }
  }
  local_150 = local_a8;
  if (local_80 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00faa4d8 to 00faa4db has its CatchHandler @ 00faa54c */
    FUN_0069f780();
  }
                    /* try { // try from 00faa45c to 00faa463 has its CatchHandler @ 00faa54c */
  (**(code **)(*local_80 + 0x30))(local_80,&local_150);
  if (alStack_a0 == local_80) {
    pcVar4 = *(code **)(*local_80 + 0x20);
LAB_00faa4a0:
    (*pcVar4)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar4 = *(code **)(*local_80 + 0x28);
    goto LAB_00faa4a0;
  }
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return local_c8 != 0;
  }
LAB_00faa494:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00faa560  FUN_00faa560  size=180

void FUN_00faa560(long param_1,long param_2,long param_3)

{
  int *piVar1;
  int *piVar2;
  long lVar3;
  long lVar4;
  int iVar5;
  long lVar6;
  int *piVar7;
  
  lVar3 = *(long *)(param_1 + 0x70);
  **(long **)(param_3 + 0x200) = lVar3;
  if (lVar3 != 0) {
    lVar4 = 0;
    piVar1 = (int *)(param_1 + 0x20);
    do {
      lVar6 = *(long *)(param_1 + 0x70) * 8;
      if (lVar6 != 0) {
        piVar2 = (int *)(*(long *)(param_2 + 0x9a0) + lVar4 * 8);
        piVar7 = piVar1;
        do {
          if ((*piVar7 == *piVar2) && (piVar7[1] == piVar2[1])) {
            if (piVar7 != piVar1 + *(long *)(param_1 + 0x70) * 2) {
              iVar5 = (int)((ulong)((long)piVar7 - (long)piVar1) >> 3);
              goto LAB_00faa580;
            }
            break;
          }
          lVar6 = lVar6 + -8;
          piVar7 = piVar7 + 2;
        } while (lVar6 != 0);
      }
      iVar5 = -1;
LAB_00faa580:
      *(undefined1 *)(*(long *)(param_3 + 0x1f0) + lVar4) = *(undefined1 *)(param_1 + iVar5 + 8);
      lVar4 = lVar4 + 1;
    } while (lVar4 != lVar3);
  }
  return;
}


// ==== 00faa614  FUN_00faa614  size=508

undefined1  [16] FUN_00faa614(undefined8 *param_1,undefined8 *param_2,long param_3)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  code *pcVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  undefined1 auVar14 [16];
  undefined1 local_a8 [8];
  long local_a0;
  ulong local_98;
  ulong local_90;
  ulong uStack_88;
  undefined1 local_78;
  long alStack_70 [4];
  long *local_50;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (param_3 == 0) {
    lVar13 = 0;
    local_98 = 0;
    uVar10 = 0x7fc00000;
    goto LAB_00faa7dc;
  }
  FUN_00fda47c(&local_a0,param_3,0,*param_1,*param_2);
  if (local_98 < 2) {
    lVar13 = 0;
  }
  else {
    uVar10 = local_98 - 1;
    if (uVar10 < 2) {
      lVar13 = 0;
      uVar8 = 1;
    }
    else {
      uVar8 = uVar10 | 1;
      uVar5 = uStack_88;
      lVar9 = 0;
      lVar12 = 0;
      uVar11 = uVar10 & 0xfffffffffffffffe;
      do {
        uVar1 = uVar5 + 1;
        uVar2 = 0;
        if (local_90 != 0) {
          uVar2 = uVar5 / local_90;
        }
        lVar13 = uVar5 - uVar2 * local_90;
        uVar5 = uVar5 + 2;
        uVar2 = 0;
        if (local_90 != 0) {
          uVar2 = uVar1 / local_90;
        }
        uVar3 = 0;
        if (local_90 != 0) {
          uVar3 = uVar5 / local_90;
        }
        lVar6 = *(long *)(local_a0 + (uVar1 - uVar2 * local_90) * 0x28);
        lVar13 = lVar6 - *(long *)(local_a0 + lVar13 * 0x28);
        lVar6 = *(long *)(local_a0 + (uVar5 - uVar3 * local_90) * 0x28) - lVar6;
        if (lVar13 <= lVar9) {
          lVar13 = lVar9;
        }
        if (lVar6 <= lVar12) {
          lVar6 = lVar12;
        }
        uVar11 = uVar11 - 2;
        lVar9 = lVar13;
        lVar12 = lVar6;
      } while (uVar11 != 0);
      if (lVar13 <= lVar6) {
        lVar13 = lVar6;
      }
      if (uVar10 == (uVar10 & 0xfffffffffffffffe)) goto LAB_00faa760;
    }
    uVar10 = uVar8 + uStack_88;
    lVar9 = local_98 - uVar8;
    lVar12 = lVar13;
    do {
      uVar11 = uVar10 - 1;
      uVar5 = 0;
      if (local_90 != 0) {
        uVar5 = uVar10 / local_90;
      }
      uVar8 = 0;
      if (local_90 != 0) {
        uVar8 = uVar11 / local_90;
      }
      lVar13 = uVar10 - uVar5 * local_90;
      uVar10 = uVar10 + 1;
      lVar13 = *(long *)(local_a0 + lVar13 * 0x28) -
               *(long *)(local_a0 + (uVar11 - uVar8 * local_90) * 0x28);
      if (lVar13 <= lVar12) {
        lVar13 = lVar12;
      }
      lVar9 = lVar9 + -1;
      lVar12 = lVar13;
    } while (lVar9 != 0);
  }
LAB_00faa760:
  if (local_98 == 0) {
    uVar10 = 0x7fc00000;
  }
  else {
    uVar10 = 0;
    if (local_90 != 0) {
      uVar10 = uStack_88 / local_90;
    }
    uVar10 = (ulong)*(uint *)(local_a0 + (uStack_88 - uVar10 * local_90) * 0x28 + 0x20);
  }
  local_a8[0] = local_78;
  if (local_50 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00faa808 to 00faa80b has its CatchHandler @ 00faa810 */
    FUN_0069f780();
  }
                    /* try { // try from 00faa7a8 to 00faa7af has its CatchHandler @ 00faa810 */
  (**(code **)(*local_50 + 0x30))(local_50,local_a8);
  if (alStack_70 == local_50) {
    pcVar7 = *(code **)(*local_50 + 0x20);
LAB_00faa7d4:
    (*pcVar7)();
  }
  else if (local_50 != (long *)0x0) {
    pcVar7 = *(code **)(*local_50 + 0x28);
    goto LAB_00faa7d4;
  }
  local_98 = local_98 & 0xffffffff;
LAB_00faa7dc:
  if (*(long *)(lVar4 + 0x28) == local_38) {
    auVar14._8_8_ = local_98 | uVar10 << 0x20;
    auVar14._0_8_ = lVar13;
    return auVar14;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00fab128  FUN_00fab128  size=1228

uint FUN_00fab128(long *param_1,undefined8 param_2)

{
  float *pfVar1;
  undefined4 *puVar2;
  ulong uVar3;
  void *__s;
  long lVar4;
  float *pfVar5;
  float *pfVar6;
  undefined1 auVar7 [16];
  int iVar8;
  uint uVar9;
  undefined8 uVar10;
  long lVar11;
  float *pfVar12;
  ulong uVar13;
  ulong uVar14;
  float *pfVar15;
  long lVar16;
  long lVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  ulong uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar27 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  long local_230;
  long lStack_228;
  long *local_218 [4];
  long *local_1f8 [2];
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  float local_1c8;
  long local_1c0;
  long lStack_1b8;
  long local_1b0;
  undefined1 auStack_78 [8];
  long local_70 [2];
  undefined8 local_60;
  long lStack_58;
  long local_48;
  
  FUN_00fab650();
  lVar16 = param_1[0x45e];
  iVar8 = FUN_00fabd38(param_1[2]);
  *(undefined4 *)(lVar16 + 0x4c) = 0;
  FUN_00fe1230(lVar16,0,(long)iVar8,1,0,1);
  FUN_00fabda8(param_1);
  FUN_00fb1134(param_1);
  if (param_1[0x463] != 0) {
    FUN_00facc14(param_1);
  }
  if (*param_1 == 0) {
    uVar9 = 1;
  }
  else {
    uVar9 = FUN_00fb3d2c(param_1);
  }
  iVar8 = FUN_00fabd38(param_1[2]);
  FUN_00d00fa4(local_218,param_2,(long)iVar8,1);
  lVar16 = *local_218[0];
  lVar4 = local_218[0][1];
  if (*(char *)((long)param_1 + 0x2329) != '\0') {
                    /* try { // try from 00fab1e4 to 00fab393 has its CatchHandler @ 00fab5f8 */
    FUN_00fafb74(param_1);
  }
  if ((char)param_1[0x465] != '\0') {
    lVar17 = param_1[0x45e];
    lVar20 = (long)*(int *)param_1[0x461];
    FUN_00fddef4(lVar17);
    local_48 = (*(long **)(lVar17 + 0x18))[2];
    lVar11 = ((long)*(int *)(lVar17 + 0x10) - (long)*(int *)(lVar17 + 0x4c)) + lVar20;
    local_70[0] = *(long *)(lVar17 + 0x28) + (long)*(int *)(lVar17 + 0x10) * 4 +
                  (long)*(int *)(lVar17 + 0x4c) * -4 + lVar20 * 4;
    local_1e8 = local_1f8;
    local_1e0 = local_70;
    local_1f8[0] = &local_1c0;
    lStack_58 = **(long **)(lVar17 + 0x18) + lVar11 * 4 + local_48 * lVar11 * 4;
    local_1d8 = auStack_78;
    local_60 = 9;
    local_1d0 = local_1f8[0];
    FUN_00fb0ea4(&local_1e8);
    lVar11 = (long)*(int *)(lVar17 + 0x10) * 4;
    pfVar12 = (float *)(*(long *)(lVar17 + 0x28) + lVar11 + (long)*(int *)(lVar17 + 0x4c) * -4 +
                       lVar20 * 4);
    pfVar15 = (float *)(*(long *)(lVar17 + 0x20) + lVar11 + (long)*(int *)(lVar17 + 0x4c) * -4 +
                       lVar20 * 4);
    local_1e8 = (long **)CONCAT44(pfVar15[1] / SQRT(pfVar12[1]),*pfVar15 / SQRT(*pfVar12));
    local_1e0 = (long *)CONCAT44(pfVar15[3] / SQRT(pfVar12[3]),pfVar15[2] / SQRT(pfVar12[2]));
    local_1d8 = (undefined1 *)CONCAT44(pfVar15[5] / SQRT(pfVar12[5]),pfVar15[4] / SQRT(pfVar12[4]));
    local_1d0 = (long *)CONCAT44(pfVar15[7] / SQRT(pfVar12[7]),pfVar15[6] / SQRT(pfVar12[6]));
    local_1c8 = pfVar15[8] / SQRT(pfVar12[8]);
    FUN_0101b154(&local_1c0,&local_1e8,local_70);
    local_1f8[0] = local_70;
    FUN_00fb0c5c(param_1[0x45e],local_1f8,(long)*(int *)param_1[0x461]);
  }
  local_1c0 = lVar16;
  lStack_1b8 = lVar4;
  FUN_00fdd614(param_1[0x45e],&local_1c0);
  uVar13 = local_218[0][1];
  lVar16 = uVar13 - 1;
  if (0 < (long)uVar13) {
    pfVar12 = (float *)*local_218[0];
    uVar14 = 0;
    do {
      if ((INFINITY <= ABS(pfVar12[uVar14])) && (ABS(pfVar12[uVar14]) <= INFINITY)) {
        if ((PTR_PTR_019a2c80[0x10] & 0xf) != 0) {
          uVar14 = uVar13 + 3;
          uVar21 = uVar13 + 7;
          if (-1 < (long)uVar13) {
            uVar14 = uVar13;
            uVar21 = uVar13;
          }
          if (uVar13 + 3 < 7) {
            fVar22 = *pfVar12 * *pfVar12;
            if (1 < (long)uVar13) {
              do {
                pfVar12 = pfVar12 + 1;
                lVar16 = lVar16 + -1;
                fVar22 = *pfVar12 + *pfVar12 * fVar22;
              } while (lVar16 != 0);
            }
          }
          else {
            fVar24 = (float)*(undefined8 *)(pfVar12 + 2);
            fVar25 = (float)((ulong)*(undefined8 *)(pfVar12 + 2) >> 0x20);
            fVar22 = (float)*(undefined8 *)pfVar12;
            fVar23 = (float)((ulong)*(undefined8 *)pfVar12 >> 0x20);
            uVar14 = uVar14 & 0xfffffffffffffffc;
            fVar22 = fVar22 * fVar22;
            fVar23 = fVar23 * fVar23;
            fVar24 = fVar24 * fVar24;
            fVar25 = fVar25 * fVar25;
            if (7 < (long)uVar13) {
              uVar21 = uVar21 & 0xfffffffffffffff8;
              fVar26 = pfVar12[4] * pfVar12[4];
              fVar28 = pfVar12[5] * pfVar12[5];
              fVar29 = pfVar12[6] * pfVar12[6];
              fVar30 = pfVar12[7] * pfVar12[7];
              if (0xf < (long)uVar13) {
                pfVar15 = pfVar12 + 0xc;
                lVar16 = 8;
                do {
                  pfVar1 = pfVar15 + -4;
                  pfVar5 = pfVar15 + -2;
                  pfVar6 = pfVar15 + 2;
                  uVar10 = *(undefined8 *)pfVar15;
                  lVar16 = lVar16 + 8;
                  pfVar15 = pfVar15 + 8;
                  fVar31 = (float)*(undefined8 *)pfVar1;
                  fVar32 = (float)((ulong)*(undefined8 *)pfVar1 >> 0x20);
                  fVar33 = (float)*(undefined8 *)pfVar5;
                  fVar34 = (float)((ulong)*(undefined8 *)pfVar5 >> 0x20);
                  fVar22 = fVar22 + fVar31 * fVar31;
                  fVar23 = fVar23 + fVar32 * fVar32;
                  fVar24 = fVar24 + fVar33 * fVar33;
                  fVar25 = fVar25 + fVar34 * fVar34;
                  fVar31 = (float)uVar10;
                  fVar32 = (float)((ulong)uVar10 >> 0x20);
                  fVar33 = (float)*(undefined8 *)pfVar6;
                  fVar34 = (float)((ulong)*(undefined8 *)pfVar6 >> 0x20);
                  fVar26 = fVar26 + fVar31 * fVar31;
                  fVar28 = fVar28 + fVar32 * fVar32;
                  fVar29 = fVar29 + fVar33 * fVar33;
                  fVar30 = fVar30 + fVar34 * fVar34;
                } while (lVar16 < (long)uVar21);
              }
              fVar22 = fVar26 + fVar22;
              fVar23 = fVar28 + fVar23;
              fVar24 = fVar29 + fVar24;
              fVar25 = fVar30 + fVar25;
              if ((long)uVar21 < (long)uVar14) {
                pfVar15 = pfVar12 + uVar21;
                fVar22 = fVar22 + *pfVar15 * *pfVar15;
                fVar23 = fVar23 + pfVar15[1] * pfVar15[1];
                fVar24 = fVar24 + pfVar15[2] * pfVar15[2];
                fVar25 = fVar25 + pfVar15[3] * pfVar15[3];
              }
            }
            auVar27._4_4_ = fVar23;
            auVar27._0_4_ = fVar22;
            auVar27._8_4_ = fVar24;
            auVar27._12_4_ = fVar25;
            auVar7._4_4_ = fVar23;
            auVar7._0_4_ = fVar22;
            auVar7._8_4_ = fVar24;
            auVar7._12_4_ = fVar25;
            auVar27 = NEON_ext(auVar27,auVar7,8,1);
            fVar22 = fVar22 + fVar23 + auVar27._0_4_ + auVar27._4_4_;
            if ((long)uVar14 < (long)uVar13) {
              lVar16 = (long)uVar13 % 4;
              pfVar12 = pfVar12 + uVar14;
              do {
                lVar16 = lVar16 + -1;
                fVar22 = *pfVar12 + *pfVar12 * fVar22;
                pfVar12 = pfVar12 + 1;
              } while (lVar16 != 0);
            }
          }
                    /* try { // try from 00fab4c8 to 00fab4e3 has its CatchHandler @ 00fab5f4 */
          FUN_006e05c4(SUB84((double)SQRT(fVar22),0),PTR_PTR_019a2c80,1,
                       "Failed with solution norm: {}",0x1d);
        }
        __s = (void *)*local_218[0];
        uVar14 = local_218[0][1];
        uVar13 = uVar14 + 3;
        if (-1 < (long)uVar14) {
          uVar13 = uVar14;
        }
        uVar21 = uVar13 & 0xfffffffffffffffc;
        if (3 < (long)uVar14) {
          uVar3 = uVar21;
          if ((long)uVar21 < 5) {
            uVar3 = 4;
          }
          memset(__s,0,uVar3 << 2);
        }
        if ((long)uVar21 < (long)uVar14) {
          memset((void *)((long)__s + uVar21 * 4),0,uVar14 * 4 + ((long)uVar13 >> 2) * -0x10);
        }
        puVar2 = (undefined4 *)(*local_218[0] + (long)*(int *)param_1[0x460] * 4);
        *puVar2 = (int)param_1[0xe];
        puVar2[1] = *(undefined4 *)((long)param_1 + 0x74);
        puVar2[2] = (int)param_1[0xf];
        break;
      }
      uVar14 = uVar14 + 1;
    } while (uVar13 != uVar14);
  }
  local_230 = *local_218[0];
  lStack_228 = local_218[0][1];
                    /* try { // try from 00fab580 to 00fab593 has its CatchHandler @ 00fab5f8 */
  FUN_00fad27c(param_1,&local_230);
  FUN_00fae340(param_1);
  plVar18 = local_218[0];
  local_218[0] = (long *)0x0;
  if (plVar18 != (long *)0x0) {
    lStack_1b8 = plVar18[-2];
    local_1c0 = plVar18[-3];
    local_1b0 = plVar18[-1];
    lVar16 = plVar18[-5];
    plVar18 = &local_1c0;
    do {
      plVar19 = (long *)plVar18[2];
                    /* try { // try from 00fab5c0 to 00fab5cf has its CatchHandler @ 00fab64c */
      uVar10 = FUN_007f0050(lVar16 + 8);
      FUN_016f194c(uVar10,plVar18);
      plVar18 = plVar19;
    } while (plVar19 != (long *)0x0);
  }
  return uVar9 & 1;
}


// ==== 00fab650  FUN_00fab650  size=1712

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fab650(long param_1)

{
  uint uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined8 uVar8;
  undefined *puVar9;
  bool bVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  int iVar15;
  float *pfVar16;
  undefined8 uVar17;
  ulong uVar18;
  long *plVar19;
  long *plVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  double dVar32;
  undefined1 auVar33 [16];
  float fVar34;
  undefined8 uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined8 local_230;
  ulong uStack_228;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined4 local_210;
  undefined8 *local_208;
  undefined8 uStack_200;
  undefined2 local_1f8;
  long local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  size_t local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined1 auStack_150 [16];
  long local_140;
  undefined1 local_138;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined1 local_f8;
  undefined1 auStack_f7 [15];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  size_t local_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 auStack_98 [16];
  long local_88;
  undefined1 local_80;
  undefined8 local_78;
  
  FUN_0104d6b0(*(undefined8 *)(param_1 + 0x10),param_1 + 0xc0);
  puVar9 = PTR_DAT_019a2958;
  plVar19 = *(long **)(param_1 + 0x10);
  iVar15 = *(int *)(plVar19[4] + (long)*(int *)PTR_DAT_019a2958 * 4);
  FUN_016de374(*plVar19 + (long)iVar15 * 0x40);
  FUN_016de198(plVar19 + 6,iVar15);
  lVar11 = (long)*(int *)(plVar19[4] + (long)*(int *)puVar9 * 4);
  FUN_01050a24(plVar19,lVar11,*(undefined4 *)(*plVar19 + lVar11 * 0x40 + 0x20));
  local_208 = (undefined8 *)0x0;
  uStack_200 = 0;
  local_1f8 = 0;
  FUN_0104c3fc(&local_128,&local_208,param_1 + 0xc0);
  if (local_c8 != 0) {
    memset(&uStack_a0,(uint)*(byte *)(param_1 + 0xa0),local_c8);
  }
  if (*(char *)(param_1 + 0x99) != '\0') {
    local_f8 = 1;
  }
  uVar17 = *(undefined8 *)(param_1 + 0x10);
  uStack_178 = uStack_c0;
  local_180 = local_c8;
  uStack_168 = uStack_b0;
  uStack_170 = uStack_b8;
  auVar33._1_15_ = auStack_f7;
  auVar33[0] = local_f8;
  uStack_198 = uStack_e0;
  local_1a0 = local_e8;
  uStack_188 = uStack_d0;
  uStack_190 = uStack_d8;
  uStack_158 = uStack_a0;
  local_160 = local_a8;
  uStack_1b8 = uStack_100;
  local_1c0 = local_108;
  uStack_1a8 = auStack_f7._7_8_;
  uStack_1b0 = auVar33._0_8_;
  uStack_1d8 = uStack_120;
  local_1e0 = local_128;
  uStack_1c8 = uStack_110;
  uStack_1d0 = uStack_118;
  local_140 = local_88;
  __memcpy_chk(auStack_150,auStack_98,local_88 * 3,0x20);
  local_138 = local_80;
                    /* try { // try from 00fab770 to 00fab77b has its CatchHandler @ 00fabd00 */
  FUN_0104d174(uVar17,&local_1e0);
  puVar9 = PTR_DAT_0199e030;
  uVar8 = _UNK_00415c78;
  uVar17 = _DAT_00415c70;
  local_140 = 0;
  plVar20 = *(long **)(param_1 + 0x10);
  plVar19 = plVar20 + 4;
  lVar12 = *plVar19;
  lVar11 = *plVar20;
  lVar14 = (long)*(int *)(lVar12 + (long)*(int *)PTR_DAT_0199e030 * 4);
  if (0 < *(int *)(lVar11 + lVar14 * 0x40 + 0x20)) {
    uVar18 = 0;
    do {
      uVar1 = *(uint *)(lVar11 + (long)*(int *)(lVar12 + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40
                       + 0x20);
      uVar13 = (ulong)uVar1;
      if ((int)uVar1 < 1) {
        fVar22 = 0.0;
        fVar23 = 0.0;
        fVar24 = 0.0;
        if (uVar18 == 0) goto LAB_00fabab8;
LAB_00fab7f0:
        lVar11 = lVar11 + lVar14 * 0x40;
        lVar14 = *(long *)(lVar11 + 0x10);
        lVar12 = *(long *)(lVar11 + 0x28);
        iVar15 = *(int *)(lVar11 + 0x30);
        lVar11 = *(long *)(param_1 + 0x20) + uVar18 * 0xc30;
        fVar29 = *(float *)(lVar11 + 0x10);
        fVar28 = *(float *)(lVar11 + 0x14);
        fVar31 = *(float *)(lVar11 + 0x18);
        fVar27 = *(float *)(lVar11 + 0x1c);
        lVar11 = lVar12 + (long)iVar15 * (long)*(int *)(lVar14 + uVar18 * 4 + -4);
        fVar34 = *(float *)(lVar11 + 0x10);
        fVar37 = *(float *)(lVar11 + 0x14);
        fVar38 = *(float *)(lVar11 + 0x18);
        fVar36 = *(float *)(lVar11 + 0x1c);
        fVar26 = ((fVar36 * fVar27 - fVar34 * fVar29) - fVar28 * fVar37) - fVar31 * fVar38;
        fVar30 = (fVar37 + fVar31 * (fVar27 + fVar34 * fVar36 * fVar29)) - fVar38 * fVar28;
        fVar25 = (fVar29 + fVar38 * (fVar27 + fVar37 * fVar36 * fVar28)) - fVar31 * fVar34;
        fVar29 = (fVar34 + fVar28 * (fVar27 + fVar38 * fVar36 * fVar31)) - fVar37 * fVar29;
        fVar28 = fVar30 * fVar30;
        fVar27 = fVar25 * fVar25;
        auVar4._4_4_ = fVar27;
        auVar4._0_4_ = fVar28;
        auVar4._8_4_ = fVar29 * fVar29;
        auVar4._12_4_ = fVar26 * fVar26;
        auVar5._4_4_ = fVar27;
        auVar5._0_4_ = fVar28;
        auVar5._8_4_ = fVar29 * fVar29;
        auVar5._12_4_ = fVar26 * fVar26;
        auVar33 = NEON_ext(auVar4,auVar5,8,1);
        fVar28 = SQRT(fVar28 + fVar27 + auVar33._0_4_ + auVar33._4_4_);
        fVar30 = fVar30 / fVar28;
        fVar25 = fVar25 / fVar28;
        fVar29 = fVar29 / fVar28;
        fVar26 = fVar26 / fVar28;
      }
      else {
        fVar23 = 0.0;
        fVar24 = 0.0;
        fVar22 = 0.0;
        plVar19 = (long *)(param_1 + 0x20);
        pfVar16 = (float *)(param_1 + 0xd8c);
        do {
          uVar13 = uVar13 - 1;
          fVar25 = -(float)*(undefined8 *)(pfVar16 + -3);
          fVar26 = -(float)((ulong)*(undefined8 *)(pfVar16 + -3) >> 0x20);
          fVar28 = -pfVar16[-1];
          fVar27 = *pfVar16;
          pfVar16 = pfVar16 + 0xcc;
          fVar29 = fVar25 * fVar25;
          fVar30 = fVar26 * fVar26;
          auVar6._4_4_ = fVar30;
          auVar6._0_4_ = fVar29;
          auVar6._8_4_ = fVar28 * fVar28;
          auVar6._12_4_ = fVar27 * fVar27;
          auVar7._4_4_ = fVar30;
          auVar7._0_4_ = fVar29;
          auVar7._8_4_ = fVar28 * fVar28;
          auVar7._12_4_ = fVar27 * fVar27;
          auVar33 = NEON_ext(auVar6,auVar7,8,1);
          lVar12 = *plVar19 + uVar18 * 0xc30;
          fVar29 = SQRT(fVar29 + fVar30 + auVar33._0_4_ + auVar33._4_4_);
          fVar34 = *(float *)(lVar12 + 0x40);
          uVar35 = *(undefined8 *)(lVar12 + 0x38);
          fVar25 = fVar25 / fVar29;
          fVar26 = fVar26 / fVar29;
          fVar28 = fVar28 / fVar29;
          fVar27 = fVar27 / fVar29;
          fVar30 = (float)uVar35;
          fVar36 = (float)((ulong)uVar35 >> 0x20);
          auVar2._4_4_ = fVar26;
          auVar2._0_4_ = fVar25;
          auVar2._8_4_ = fVar28;
          auVar2._12_4_ = fVar27;
          auVar3._4_4_ = fVar26;
          auVar3._0_4_ = fVar25;
          auVar3._8_4_ = fVar28;
          auVar3._12_4_ = fVar27;
          auVar33 = NEON_ext(auVar2,auVar3,8,1);
          fVar38 = fVar36 * fVar25;
          dVar32 = (double)CONCAT44(fVar30 * fVar28,fVar34 * fVar26) -
                   (double)CONCAT44(fVar34 * fVar25,fVar36 * auVar33._0_4_);
          fVar37 = fVar38 - fVar30 * fVar26;
          fVar31 = SUB84(dVar32,0);
          fVar29 = (float)((ulong)dVar32 >> 0x20);
          fVar31 = fVar31 + fVar31;
          fVar29 = fVar29 + fVar29;
          fVar37 = fVar37 + fVar37;
          uVar35 = NEON_ext(CONCAT44(fVar29,fVar31),
                            CONCAT44((fVar38 - fVar38) + (fVar38 - fVar38),fVar37),4,1);
          dVar32 = (double)CONCAT44(fVar28 * fVar31,fVar26 * fVar37) -
                   (double)CONCAT44(fVar25 * (float)((ulong)uVar35 >> 0x20),
                                    auVar33._0_4_ * (float)uVar35);
          fVar23 = fVar23 + fVar30 + fVar31 * fVar27 + SUB84(dVar32,0);
          fVar24 = fVar24 + fVar36 + fVar29 * fVar27 + (float)((ulong)dVar32 >> 0x20);
          fVar22 = fVar22 + (fVar25 * fVar29 - fVar26 * fVar31) + fVar34 + fVar27 * fVar37;
          plVar19 = plVar19 + 2;
        } while (uVar13 != 0);
        if (uVar18 != 0) goto LAB_00fab7f0;
LAB_00fabab8:
        lVar11 = lVar11 + lVar14 * 0x40;
        lVar14 = *(long *)(lVar11 + 0x10);
        lVar12 = *(long *)(lVar11 + 0x28);
        iVar15 = *(int *)(lVar11 + 0x30);
        fVar29 = (float)uVar8;
        fVar26 = (float)((ulong)uVar8 >> 0x20);
        fVar30 = (float)uVar17;
        fVar25 = (float)((ulong)uVar17 >> 0x20);
      }
      fVar28 = 1.0 / (float)(int)uVar1;
      uVar35 = CONCAT44(fVar24 * fVar28,fVar23 * fVar28);
      lVar12 = lVar12 + (long)iVar15 * (long)*(int *)(lVar14 + uVar18 * 4);
      *(ulong *)(lVar12 + 0x18) = CONCAT44(fVar26,fVar29);
      *(ulong *)(lVar12 + 0x10) = CONCAT44(fVar25,fVar30);
      *(undefined8 *)(lVar12 + 0x20) = 0;
      *(undefined4 *)(lVar12 + 0x28) = 0;
      *(undefined8 *)(lVar12 + 0x30) = 0;
      *(undefined4 *)(lVar12 + 0x38) = 0;
      *(undefined8 *)(lVar12 + 0x3c) = uVar35;
      *(float *)(lVar12 + 0x44) = fVar22 * fVar28;
      *(undefined8 *)(lVar12 + 0x48) = 0;
      *(undefined4 *)(lVar12 + 0x50) = 0;
      *(ulong *)(lVar12 + 0xa8) = CONCAT44(fVar26,fVar29);
      *(ulong *)(lVar12 + 0xa0) = CONCAT44(fVar25,fVar30);
      *(undefined8 *)(lVar12 + 0xb0) = 0;
      *(undefined4 *)(lVar12 + 0xb8) = 0;
      *(undefined8 *)(lVar12 + 0xc0) = 0;
      *(undefined4 *)(lVar12 + 200) = 0;
      *(undefined8 *)(lVar12 + 0xcc) = uVar35;
      *(float *)(lVar12 + 0xd4) = fVar22 * fVar28;
      *(undefined8 *)(lVar12 + 0xd8) = 0;
      *(undefined4 *)(lVar12 + 0xe0) = 0;
      FUN_00f4b6b8();
      plVar19 = *(long **)(param_1 + 0x10);
      iVar15 = *(int *)puVar9;
      bVar10 = uVar18 != 0;
      uVar21 = 6;
      if (!bVar10) {
        uVar21 = 3;
      }
      lVar11 = *plVar19 + (long)*(int *)(plVar19[4] + (long)iVar15 * 4) * 0x40;
      lVar11 = *(long *)(lVar11 + 0x28) +
               (long)*(int *)(lVar11 + 0x30) * (long)*(int *)(*(long *)(lVar11 + 0x10) + uVar18 * 4)
      ;
      *(bool *)(lVar11 + 0x54) = bVar10;
      *(undefined4 *)(lVar11 + 0x55) = 0x100;
      *(bool *)(lVar11 + 0xe4) = bVar10;
      *(undefined4 *)(lVar11 + 0xe5) = 0x100;
      FUN_016de068(plVar19 + 6,*(undefined4 *)(plVar19[4] + (long)iVar15 * 4),uVar18 & 0xffffffff,
                   uVar21);
      FUN_01050a24(plVar19,*(undefined4 *)(plVar19[4] + (long)*(int *)puVar9 * 4),
                   uVar18 & 0xffffffff);
      plVar20 = *(long **)(param_1 + 0x10);
      uVar18 = uVar18 + 1;
      lVar12 = plVar20[4];
      lVar11 = *plVar20;
      lVar14 = (long)*(int *)(lVar12 + (long)*(int *)puVar9 * 4);
    } while ((long)uVar18 < (long)*(int *)(lVar11 + lVar14 * 0x40 + 0x20));
    plVar19 = plVar20 + 4;
  }
  puVar9 = PTR_DAT_019a2960;
  if (*(char *)(param_1 + 9000) != '\0') {
    local_208 = &local_230;
    local_230 = 0;
    uStack_228 = uStack_228 & 0xffffffff00000000;
    local_1f0 = 0;
    uStack_1e8 = 0;
    uStack_200 = 3;
    local_78 = 1;
    uVar21 = *(undefined4 *)
              (*plVar20 + (long)*(int *)(*plVar19 + (long)*(int *)PTR_DAT_019a2960 * 4) * 0x40 +
              0x20);
                    /* try { // try from 00fabb20 to 00fabb6f has its CatchHandler @ 00fabd14 */
    lVar11 = FUN_00fae564(plVar20,uVar21,0,&local_78,&local_208);
    FUN_016de068(plVar20 + 6,*(undefined4 *)(*plVar19 + (long)*(int *)puVar9 * 4),uVar21,
                 *(undefined4 *)(lVar11 + 0x30));
    FUN_01050a24(plVar20,*(undefined4 *)(*plVar19 + (long)*(int *)puVar9 * 4),uVar21);
    *(long *)(param_1 + 0x2310) = lVar11;
    if (local_1f0 != 0) {
      free(*(void **)(local_1f0 + -8));
    }
    plVar19 = *(long **)(param_1 + 0x10);
    local_208 = &local_230;
    local_210 = 0;
    local_1f0 = 0;
    uStack_1e8 = 0;
    uStack_200 = 9;
    uStack_228 = 0;
    local_230 = 0;
    uStack_218 = 0;
    uStack_220 = 0;
    local_78 = 2;
    uVar21 = *(undefined4 *)
              (*plVar19 + (long)*(int *)(plVar19[4] + (long)*(int *)puVar9 * 4) * 0x40 + 0x20);
                    /* try { // try from 00fabbc4 to 00fabc13 has its CatchHandler @ 00fabd10 */
    lVar11 = FUN_00fae564(plVar19,uVar21,0,&local_78,&local_208);
    FUN_016de068(plVar19 + 6,*(undefined4 *)(plVar19[4] + (long)*(int *)puVar9 * 4),uVar21,
                 *(undefined4 *)(lVar11 + 0x30));
    FUN_01050a24(plVar19,*(undefined4 *)(plVar19[4] + (long)*(int *)puVar9 * 4),uVar21);
    *(long *)(param_1 + 0x2308) = lVar11;
    if (local_1f0 != 0) {
      free(*(void **)(local_1f0 + -8));
    }
  }
  if (*(char *)(param_1 + 0x2329) != '\0') {
    plVar19 = *(long **)(param_1 + 0x10);
    local_208 = &local_230;
    local_230 = 0;
    uStack_228 = uStack_228 & 0xffffffff00000000;
    local_1f0 = 0;
    uStack_1e8 = 0;
    uStack_200 = 3;
    local_78 = 3;
    uVar21 = *(undefined4 *)
              (*plVar19 + (long)*(int *)(plVar19[4] + (long)*(int *)puVar9 * 4) * 0x40 + 0x20);
                    /* try { // try from 00fabc68 to 00fabcb7 has its CatchHandler @ 00fabd0c */
    lVar11 = FUN_00fae564(plVar19,uVar21,0,&local_78,&local_208);
    FUN_016de068(plVar19 + 6,*(undefined4 *)(plVar19[4] + (long)*(int *)puVar9 * 4),uVar21,
                 *(undefined4 *)(lVar11 + 0x30));
    FUN_01050a24(plVar19,*(undefined4 *)(plVar19[4] + (long)*(int *)puVar9 * 4),uVar21);
    *(long *)(param_1 + 0x2300) = lVar11;
    if (local_1f0 != 0) {
      free(*(void **)(local_1f0 + -8));
    }
  }
  FUN_010527f0(*(long *)(param_1 + 0x10) + 0x50,0);
  return;
}


// ==== 00fabd38  FUN_00fabd38  size=112

int FUN_00fabd38(long param_1)

{
  int iVar1;
  long lVar2;
  long local_30;
  long lStack_28;
  int *local_18;
  
  lVar2 = *(long *)(param_1 + 0x30);
  if ((lVar2 != -1) && ((*(long *)(param_1 + 0x38) != 0 || (lVar2 == 0)))) {
    iVar1 = *(int *)(*(long *)(param_1 + 0x38) + lVar2 * 4 + -4);
    if ((iVar1 != -2) && ((*(long *)(param_1 + 0x48) != 0 || (iVar1 == -1)))) {
      FUN_016dde8c(&local_30);
      return local_18[*(int *)(lStack_28 + local_30 * 4 + -4)] - *local_18;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00fabda8  FUN_00fabda8  size=604

/* WARNING: Type propagation algorithm not settling */

void FUN_00fabda8(long param_1)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  ulong uVar4;
  char cVar5;
  long lVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined *puVar11;
  int iVar12;
  int iVar13;
  int *piVar14;
  ulong uVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  ulong uVar21;
  float fVar22;
  double dVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float *pfStack_238;
  long lStack_230;
  undefined8 uStack_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  float fStack_200;
  float fStack_1f0;
  float fStack_1ec;
  float fStack_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float fStack_1d8;
  float fStack_1d4;
  float fStack_1d0;
  undefined8 uStack_1c8;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  float fStack_1a8;
  undefined8 uStack_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  float fStack_188;
  undefined1 auStack_178 [16];
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  float fStack_148;
  int **local_140;
  undefined8 local_138;
  undefined8 local_130;
  long lStack_128;
  float *local_120;
  undefined8 uStack_118;
  int *local_110;
  int **ppiStack_108;
  undefined1 auStack_e0 [56];
  long local_a8;
  
  puVar11 = PTR_DAT_0199e030;
  lVar6 = tpidr_el0;
  local_a8 = *(long *)(lVar6 + 0x28);
  lVar16 = **(long **)(param_1 + 0x10) +
           (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)PTR_DAT_0199e030 * 4) *
           0x40;
  piVar14 = (int *)(*(long *)(lVar16 + 0x28) +
                   (long)*(int *)(lVar16 + 0x30) * (long)**(int **)(lVar16 + 0x10));
  FUN_00f36bb4(&local_140,*(undefined8 *)(param_1 + 0x22f0),3,
               *piVar14 +
               ((uint)*(byte *)((long)piVar14 + 0x55) + (uint)*(byte *)(piVar14 + 0x15)) * 3,0,0,0);
  pfVar2 = local_120;
  lVar16 = **(long **)(param_1 + 0x10) +
           (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)puVar11 * 4) * 0x40;
  piVar14 = (int *)(*(long *)(lVar16 + 0x28) +
                   (long)*(int *)(lVar16 + 0x30) * (long)**(int **)(lVar16 + 0x10));
  iVar12 = *piVar14 + ((uint)*(byte *)((long)piVar14 + 0x55) + (uint)*(byte *)(piVar14 + 0x15)) * 3;
  if (iVar12 < 0) {
    iVar12 = local_138._4_4_;
  }
  else {
    iVar13 = iVar12;
    if (*local_110 <= iVar12) {
      iVar13 = *local_110;
    }
    *local_110 = iVar13;
    iVar13 = iVar12;
    if (local_110[1] <= iVar12) {
      iVar13 = local_110[1];
    }
    local_110[1] = iVar13;
    iVar13 = iVar12;
    if (local_110[2] <= iVar12) {
      iVar13 = local_110[2];
    }
    local_110[2] = iVar13;
    iVar12 = iVar12 - local_130._4_4_;
  }
  pfVar1 = (float *)((long)local_140 + (long)iVar12 * 4);
  fVar22 = 1.0 / *(float *)(param_1 + 0x80);
  *pfVar1 = fVar22;
  pfVar1[(long)(int)local_130 + 1] = fVar22;
  pfVar1[(long)(int)local_130 * 2 + 2] = fVar22;
  uVar20 = (ulong)(int)local_138;
  uVar15 = uVar20;
  if ((((ulong)local_120 & 3) == 0) &&
     (uVar15 = (ulong)-((uint)local_120 >> 2) & 3, (long)uVar20 <= (long)uVar15)) {
    uVar15 = uVar20;
  }
  uVar21 = uVar20 - uVar15;
  uVar4 = uVar21 + 3;
  if (-1 < (long)uVar21) {
    uVar4 = uVar21;
  }
  if (0 < (long)uVar15) {
    memset(local_120,0,uVar15 << 2);
  }
  lVar16 = (uVar4 & 0xfffffffffffffffc) + uVar15;
  if (3 < (long)uVar21) {
    lVar3 = lVar16;
    if ((long)uVar21 < 8) {
      lVar3 = uVar15 + 4;
    }
    memset(pfVar2 + uVar15,0,(lVar3 + ~uVar15) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar16 < (long)uVar20) {
    memset(pfVar2 + lVar16,0,((long)uVar21 % 4) * 4);
    FUN_00f3714c(&local_140);
    cVar5 = *(char *)(param_1 + 0x99);
  }
  else {
    FUN_00f3714c(&local_140);
    cVar5 = *(char *)(param_1 + 0x99);
  }
  if (cVar5 != '\0') {
    FUN_0192a994(*(undefined8 *)(param_1 + 0x10));
    return;
  }
  if (*(char *)(param_1 + 0xa0) == '\0') {
    lVar16 = *(long *)(param_1 + 0x2320);
    cVar5 = *(char *)(lVar16 + 0x60);
  }
  else {
    plVar17 = *(long **)(param_1 + 0x10);
    lVar16 = *plVar17 + (long)*(int *)(plVar17[4] + (long)*(int *)PTR_DAT_019a2978 * 4) * 0x40;
    iVar12 = *(int *)(*(long *)(lVar16 + 0x28) +
                     (long)*(int *)(lVar16 + 0x30) * (long)**(int **)(lVar16 + 0x10));
    FUN_00f36bb4(&local_140,*(undefined8 *)(param_1 + 0x22f0),(int)plVar17[0xb] * 3,iVar12,0,0,0);
    pfVar2 = local_120;
    if (iVar12 < 0) {
      iVar12 = local_138._4_4_;
    }
    else {
      iVar13 = iVar12;
      if (*local_110 <= iVar12) {
        iVar13 = *local_110;
      }
      *local_110 = iVar13;
      iVar13 = iVar12;
      if (local_110[1] <= iVar12) {
        iVar13 = local_110[1];
      }
      local_110[1] = iVar13;
      iVar13 = iVar12;
      if (local_110[2] <= iVar12) {
        iVar13 = local_110[2];
      }
      local_110[2] = iVar13;
      iVar12 = iVar12 - local_130._4_4_;
    }
    pfVar1 = (float *)((long)local_140 + (long)iVar12 * 4);
    fVar22 = 1.0 / *(float *)(param_1 + 0xa4);
    *pfVar1 = fVar22;
    pfVar1[(long)(int)local_130 + 1] = fVar22;
    pfVar1[(long)(int)local_130 * 2 + 2] = fVar22;
    uVar20 = (ulong)(int)local_138;
    uVar15 = uVar20;
    if ((((ulong)local_120 & 3) == 0) &&
       (uVar15 = (ulong)-((uint)local_120 >> 2) & 3, (long)uVar20 <= (long)uVar15)) {
      uVar15 = uVar20;
    }
    uVar21 = uVar20 - uVar15;
    uVar4 = uVar21 + 3;
    if (-1 < (long)uVar21) {
      uVar4 = uVar21;
    }
    if (0 < (long)uVar15) {
      memset(local_120,0,uVar15 << 2);
    }
    lVar16 = (uVar4 & 0xfffffffffffffffc) + uVar15;
    if (3 < (long)uVar21) {
      lVar3 = lVar16;
      if ((long)uVar21 < 8) {
        lVar3 = uVar15 + 4;
      }
      memset(pfVar2 + uVar15,0,(lVar3 + ~uVar15) * 4 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar16 < (long)uVar20) {
      memset(pfVar2 + lVar16,0,((long)uVar21 % 4) * 4);
    }
    FUN_00f3714c(&local_140);
    lVar16 = *(long *)(param_1 + 0x2320);
    cVar5 = *(char *)(lVar16 + 0x60);
  }
  if (cVar5 != '\0') {
    uStack_160._4_4_ = (undefined4)((ulong)uStack_160 >> 0x20);
    lVar3 = **(long **)(param_1 + 0x10) +
            (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)puVar11 * 4) * 0x40;
    lVar19 = (long)*(int *)(lVar3 + 0x20);
    do {
      if (lVar19 < 1) {
        lVar18 = *(long *)(lVar3 + 0x28);
        iVar12 = *(int *)(lVar3 + 0x30);
        piVar14 = (int *)0x0;
        break;
      }
      lVar18 = *(long *)(lVar3 + 0x28);
      iVar12 = *(int *)(lVar3 + 0x30);
      piVar14 = (int *)(lVar18 + (long)iVar12 * (long)(*(int **)(lVar3 + 0x10))[lVar19 + -1]);
      lVar19 = lVar19 + -1;
    } while (piVar14[0x4e] != *(int *)(lVar16 + 0x78));
    fVar28 = -(float)*(undefined8 *)(lVar16 + 0x80);
    fVar29 = -(float)((ulong)*(undefined8 *)(lVar16 + 0x80) >> 0x20);
    fVar31 = -*(float *)(lVar16 + 0x88);
    fVar30 = *(float *)(lVar16 + 0x8c);
    fVar22 = fVar28 * fVar28;
    fVar36 = fVar29 * fVar29;
    fVar27 = (float)(*(long *)(piVar14 + 0x180) -
                    *(long *)(lVar18 + (long)iVar12 * (long)**(int **)(lVar3 + 0x10) + 0x600)) /
             1e+09;
    auVar33._4_4_ = fVar36;
    auVar33._0_4_ = fVar22;
    auVar33._8_4_ = fVar31 * fVar31;
    auVar33._12_4_ = fVar30 * fVar30;
    auVar34._4_4_ = fVar36;
    auVar34._0_4_ = fVar22;
    auVar34._8_4_ = fVar31 * fVar31;
    auVar34._12_4_ = fVar30 * fVar30;
    auVar33 = NEON_ext(auVar33,auVar34,8,1);
    fVar25 = *(float *)(lVar16 + 0x90);
    fVar22 = SQRT(fVar22 + fVar36 + auVar33._0_4_ + auVar33._4_4_);
    fVar28 = fVar28 / fVar22;
    fVar29 = fVar29 / fVar22;
    fVar31 = fVar31 / fVar22;
    fVar30 = fVar30 / fVar22;
    fVar32 = (float)((ulong)*(undefined8 *)(lVar16 + 0x94) >> 0x20);
    auVar7._4_4_ = fVar29;
    auVar7._0_4_ = fVar28;
    auVar7._8_4_ = fVar31;
    auVar7._12_4_ = fVar30;
    auVar8._4_4_ = fVar29;
    auVar8._0_4_ = fVar28;
    auVar8._8_4_ = fVar31;
    auVar8._12_4_ = fVar30;
    auVar33 = NEON_ext(auVar7,auVar8,8,1);
    fVar22 = (float)*(undefined8 *)(lVar16 + 0x94);
    auVar9._4_4_ = fVar29;
    auVar9._0_4_ = fVar28;
    auVar9._8_4_ = fVar31;
    auVar9._12_4_ = fVar30;
    auVar10._4_4_ = fVar29;
    auVar10._0_4_ = fVar28;
    auVar10._8_4_ = fVar31;
    auVar10._12_4_ = fVar30;
    auVar34 = NEON_ext(auVar9,auVar10,4,1);
    fVar26 = fVar25 * fVar29 - fVar22 * fVar28;
    fVar26 = fVar26 + fVar26;
    dVar23 = (double)CONCAT44(fVar32 * fVar28,fVar22 * auVar33._0_4_) -
             (double)CONCAT44(fVar25 * auVar34._4_4_,fVar32 * auVar34._0_4_);
    fVar36 = SUB84(dVar23,0);
    fVar24 = (float)((ulong)dVar23 >> 0x20);
    fVar36 = fVar36 + fVar36;
    fVar24 = fVar24 + fVar24;
    dVar23 = (double)CONCAT44(auVar34._4_4_ * fVar36,auVar34._0_4_ * fVar26) -
             (double)CONCAT44(fVar28 * fVar26,auVar33._0_4_ * fVar24);
    fStack_188 = (fVar28 * fVar24 - fVar29 * fVar36) + (fVar26 * fVar30 - fVar32);
    fVar36 = -fVar25 + fVar36 * fVar30 + SUB84(dVar23,0);
    fVar22 = -fVar22 + fVar24 * fVar30 + (float)((ulong)dVar23 >> 0x20);
    uStack_198 = CONCAT44(fVar30,fVar31);
    uStack_1a0 = CONCAT44(fVar29,fVar28);
    uStack_190 = CONCAT44(fVar22,fVar36);
    fVar24 = (float)piVar14[4];
    fVar25 = (float)piVar14[5];
    fVar26 = (float)piVar14[6];
    fVar35 = (float)piVar14[7];
    fVar37 = fVar25 + fVar25;
    fVar39 = fVar26 + fVar26;
    fStack_1b4 = (fVar24 + fVar24) * fVar35;
    fVar32 = fVar24 * (fVar24 + fVar24);
    fVar27 = *(float *)(param_1 + 0x8c) +
             fVar27 * fVar27 * *(float *)(param_1 + 0x8c) *
             (*(float *)(lVar16 + 0xf4) + *(float *)(lVar16 + 0x110) + *(float *)(lVar16 + 300));
    fStack_1bc = fVar24 * fVar37 - fVar39 * fVar35;
    uStack_1c8._4_4_ = fVar24 * fVar37 + fVar39 * fVar35;
    fStack_1b0 = fVar24 * fVar39 + fVar37 * fVar35;
    fStack_1c0 = fVar24 * fVar39 - fVar37 * fVar35;
    fStack_1ac = fVar25 * fVar39 - fStack_1b4;
    fStack_1b4 = fVar25 * fVar39 + fStack_1b4;
    fStack_1a8 = 1.0 - (fVar32 + fVar25 * fVar37);
    uStack_1c8._0_4_ = 1.0 - (fVar25 * fVar37 + fVar26 * fVar39);
    fStack_1b8 = 1.0 - (fVar32 + fVar26 * fVar39);
    fVar35 = (float)uStack_1c8 + fVar36 * (fStack_1bc + fVar22 * fStack_1b0 * fStack_188);
    local_138 = (undefined1 *)(lVar16 + 0xa0);
    local_140 = (int **)&uStack_1c8;
    fVar37 = fVar36 + uStack_1c8._4_4_ * (fVar22 + fStack_1b8 * fStack_188 * fStack_1ac);
    fVar36 = fVar36 + fStack_1c0 * (fVar22 + fStack_1b4 * fStack_188 * fStack_1a8);
    local_120 = (float *)0x0;
    uStack_118 = 0;
    local_110 = (int *)&DAT_00000006;
    lStack_128 = (long)local_138;
    ppiStack_108 = local_140;
    FUN_00fae7c8(&fStack_1f0,&local_140,&uStack_168);
    fVar22 = fVar27 * -fVar36;
    fVar32 = fVar27 * fVar37;
    fVar38 = fVar27 * 0.0;
    fVar25 = fVar27 * -fVar35;
    fVar39 = fVar27 * fVar35;
    fVar40 = fVar38 * 0.0;
    fVar24 = fVar27 * fVar36;
    fVar26 = fVar27 * -fVar37;
    fStack_1e4 = fStack_1e4 + fVar36 * fVar38 + (fVar22 * 0.0 - fVar35 * fVar32);
    fStack_1f0 = fStack_1f0 + fVar40 + (fVar37 * fVar32 - fVar36 * fVar22);
    fStack_1d8 = fStack_1d8 + ((fVar22 + fVar35 * fVar32 * 0.0) - fVar37 * fVar38);
    fStack_1ec = fStack_1ec + fVar24 + (fVar37 * fVar25 - fVar36 * fVar38) * 0.0;
    fStack_1e8 = fStack_1e8 + fVar26 + (fVar37 * fVar38 - fVar39 * fVar36) * 0.0;
    fStack_1e0 = fStack_1e0 + fVar24 + fVar36 * (fVar40 - fVar25 * fVar35);
    fStack_1dc = fStack_1dc + fVar26 + fVar36 * (fVar39 * 0.0 - fVar35 * fVar38);
    fStack_1d4 = fStack_1d4 + ((fVar25 + fVar35 * fVar38 * 0.0) - fVar24 * fVar37);
    fStack_1d0 = fStack_1d0 + ((fVar39 + fVar35 * fVar40) - fVar26 * fVar37);
    uStack_168 = (undefined8 *)CONCAT44(fStack_1ec,fStack_1f0);
    uStack_160 = (float *)CONCAT44(uStack_160._4_4_,fStack_1e8);
    uStack_158 = (undefined8 *)CONCAT44(fStack_1dc,fStack_1e0);
    fStack_148 = fStack_1d0;
    FUN_00bfa004(&uStack_168,&pfStack_238,auStack_178);
    fStack_200 = 0.0;
    uStack_218 = 0;
    uStack_220 = 0;
    uStack_208 = 0;
    uStack_210 = 0;
    *(undefined4 *)((long)&uStack_220 + (long)(int)pfStack_238 * 0xc) = 0x3f800000;
    lStack_128 = 3;
    local_130 = 3;
    local_120 = (float *)0x3;
    *(undefined4 *)((long)&uStack_220 + (long)(int)lStack_230 * 0xc + 4) = 0x3f800000;
    *(undefined4 *)((long)&uStack_218 + (long)(int)lStack_230 * 0xc) = 0x3f800000;
    local_140 = &local_110;
    local_138 = auStack_e0;
    FUN_00bfab9c(3,3,&uStack_168,3,&uStack_220,3,&local_140);
    lVar16 = **(long **)(param_1 + 0x10) +
             (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)puVar11 * 4) * 0x40;
    if (piVar14 ==
        (int *)(*(long *)(lVar16 + 0x28) +
               (long)*(int *)(lVar16 + 0x30) * (long)**(int **)(lVar16 + 0x10))) {
      iVar12 = 0;
    }
    else {
      iVar12 = *piVar14;
    }
    FUN_00f36bb4(&local_140,*(undefined8 *)(param_1 + 0x22f0),3,iVar12,0,0,0);
    lVar16 = **(long **)(param_1 + 0x10) +
             (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)puVar11 * 4) * 0x40;
    if (piVar14 !=
        (int *)(*(long *)(lVar16 + 0x28) +
               (long)*(int *)(lVar16 + 0x30) * (long)**(int **)(lVar16 + 0x10))) {
      iVar12 = *piVar14;
      iVar13 = local_138._4_4_;
      if (-1 < iVar12) {
        iVar13 = iVar12;
        if (*local_110 <= iVar12) {
          iVar13 = *local_110;
        }
        *local_110 = iVar13;
        iVar13 = iVar12;
        if (local_110[1] <= iVar12) {
          iVar13 = local_110[1];
        }
        local_110[1] = iVar13;
        iVar13 = iVar12;
        if (local_110[2] <= iVar12) {
          iVar13 = local_110[2];
        }
        local_110[2] = iVar13;
        iVar13 = iVar12 - local_130._4_4_;
      }
      lVar16 = (long)(int)local_130;
      pfVar2 = (float *)((long)local_140 + (long)iVar13 * 4);
      *pfVar2 = -(float)uStack_220;
      pfVar1 = pfVar2 + lVar16;
      pfVar2[1] = -uStack_218._4_4_;
      pfVar2[2] = -(float)uStack_208;
      *pfVar1 = -uStack_220._4_4_;
      pfVar1[1] = -(float)uStack_210;
      pfVar1[2] = -uStack_208._4_4_;
      pfVar2[lVar16 * 2] = -(float)uStack_218;
      *(float *)((long)pfVar2 + (lVar16 << 3 | 4U)) = -uStack_210._4_4_;
      (pfVar2 + lVar16 * 2)[2] = -fStack_200;
    }
    iVar12 = **(int **)(param_1 + 0x2310);
    iVar13 = local_138._4_4_;
    if (-1 < iVar12) {
      iVar13 = iVar12;
      if (*local_110 <= iVar12) {
        iVar13 = *local_110;
      }
      *local_110 = iVar13;
      iVar13 = iVar12;
      if (local_110[1] <= iVar12) {
        iVar13 = local_110[1];
      }
      local_110[1] = iVar13;
      iVar13 = iVar12;
      if (local_110[2] <= iVar12) {
        iVar13 = local_110[2];
      }
      local_110[2] = iVar13;
      iVar13 = iVar12 - local_130._4_4_;
    }
    lVar16 = (long)(int)local_130;
    pfVar2 = (float *)((long)local_140 + (long)iVar13 * 4);
    *pfVar2 = (float)uStack_220;
    pfVar1 = pfVar2 + lVar16;
    pfVar2[1] = uStack_218._4_4_;
    pfVar2[2] = (float)uStack_208;
    *pfVar1 = uStack_220._4_4_;
    pfVar1[1] = (float)uStack_210;
    pfVar1[2] = uStack_208._4_4_;
    uStack_160 = (float *)&uStack_1c8;
    pfVar2[lVar16 * 2] = (float)uStack_218;
    *(float *)((long)pfVar2 + (lVar16 << 3 | 4U)) = uStack_210._4_4_;
    uStack_168 = &uStack_220;
    (pfVar2 + lVar16 * 2)[2] = fStack_200;
    lStack_230 = (long)(int)local_138;
    pfStack_238 = local_120;
    uStack_158 = &uStack_190;
    FUN_00faea14(&pfStack_238,&uStack_168,auStack_178);
    FUN_00f3714c(&local_140);
    FUN_00f36bb4(&local_140,*(undefined8 *)(param_1 + 0x22f0),9,0,0,0,0);
    fVar22 = 1.0 / SQRT(fVar27);
    iVar12 = **(int **)(param_1 + 0x2308);
    if (iVar12 < 0) {
      iVar12 = local_138._4_4_;
    }
    else {
      iVar13 = iVar12;
      if (*local_110 <= iVar12) {
        iVar13 = *local_110;
      }
      *local_110 = iVar13;
      iVar13 = iVar12;
      if (local_110[1] <= iVar12) {
        iVar13 = local_110[1];
      }
      local_110[1] = iVar13;
      iVar13 = iVar12;
      if (local_110[2] <= iVar12) {
        iVar13 = local_110[2];
      }
      local_110[2] = iVar13;
      iVar13 = iVar12;
      if (local_110[3] <= iVar12) {
        iVar13 = local_110[3];
      }
      local_110[3] = iVar13;
      iVar13 = iVar12;
      if (local_110[4] <= iVar12) {
        iVar13 = local_110[4];
      }
      local_110[4] = iVar13;
      iVar13 = iVar12;
      if (local_110[5] <= iVar12) {
        iVar13 = local_110[5];
      }
      local_110[5] = iVar13;
      iVar13 = iVar12;
      if (local_110[6] <= iVar12) {
        iVar13 = local_110[6];
      }
      local_110[6] = iVar13;
      iVar13 = iVar12;
      if (local_110[7] <= iVar12) {
        iVar13 = local_110[7];
      }
      local_110[7] = iVar13;
      iVar13 = iVar12;
      if (local_110[8] <= iVar12) {
        iVar13 = local_110[8];
      }
      local_110[8] = iVar13;
      iVar12 = iVar12 - local_130._4_4_;
    }
    uStack_158 = (undefined8 *)(long)(int)local_130;
    lStack_230 = CONCAT44(lStack_230._4_4_,fVar22);
    uStack_168 = (undefined8 *)((long)local_140 + (long)iVar12 * 4);
    FUN_00faecac(&uStack_168,&pfStack_238,auStack_178);
    fVar25 = fVar29 + fVar29;
    fVar36 = fVar31 + fVar31;
    fVar27 = (fVar28 + fVar28) * fVar28;
    fVar32 = (fVar28 + fVar28) * fVar30;
    fVar39 = fVar36 * fVar28 + fVar25 * fVar30;
    fVar35 = fVar36 * fVar28 - fVar25 * fVar30;
    fVar37 = fVar25 * fVar28 - fVar36 * fVar30;
    fVar26 = fVar25 * fVar28 + fVar36 * fVar30;
    fVar28 = fVar36 * fVar29 - fVar32;
    fVar32 = fVar36 * fVar29 + fVar32;
    fVar24 = 1.0 - (fVar27 + fVar25 * fVar29);
    fVar25 = 1.0 - (fVar25 * fVar29 + fVar36 * fVar31);
    fVar36 = 1.0 - (fVar27 + fVar36 * fVar31);
    *local_120 = fVar22 * ((float)uStack_1c8 + fVar25 * (fStack_1bc + fVar26 * fStack_1b0 * fVar35))
    ;
    local_120[1] = fVar22 * ((float)uStack_1c8 +
                            fVar37 * (fStack_1bc + fVar36 * fStack_1b0 * fVar32));
    local_120[2] = fVar22 * ((float)uStack_1c8 +
                            fVar39 * (fStack_1bc + fVar28 * fStack_1b0 * fVar24));
    local_120[3] = fVar22 * (fVar25 + uStack_1c8._4_4_ * (fVar26 + fStack_1b8 * fVar35 * fStack_1ac)
                            );
    local_120[4] = fVar22 * (uStack_1c8._4_4_ + fVar37 * (fStack_1b8 + fVar36 * fStack_1ac * fVar32)
                            );
    local_120[5] = fVar22 * (uStack_1c8._4_4_ + fVar39 * (fStack_1b8 + fVar28 * fStack_1ac * fVar24)
                            );
    local_120[(long)(int)local_138 + -3] =
         fVar22 * (fVar25 + fStack_1c0 * (fVar26 + fStack_1b4 * fVar35 * fStack_1a8));
    local_120[(long)(int)local_138 + -2] =
         fVar22 * (fStack_1c0 + fVar37 * (fStack_1b4 + fVar36 * fStack_1a8 * fVar32));
    local_120[(long)(int)local_138 + -1] =
         fVar22 * (fStack_1c0 + fVar39 * (fStack_1b4 + fVar28 * fStack_1a8 * fVar24));
    FUN_00f3714c(&local_140);
  }
  if (*(long *)(lVar6 + 0x28) != local_a8) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fac004  FUN_00fac004  size=3064

void FUN_00fac004(long *param_1)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  ulong uVar4;
  char cVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  int iVar10;
  int iVar11;
  ulong uVar12;
  long *plVar13;
  long lVar14;
  int *in_x9;
  long lVar15;
  long lVar16;
  long unaff_x19;
  int *piVar17;
  long unaff_x21;
  int *unaff_x22;
  ulong uVar18;
  ulong uVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  int iStack0000000000000018;
  int iStack0000000000000020;
  undefined4 uStack0000000000000024;
  float fStack0000000000000030;
  float fStack0000000000000034;
  float fStack0000000000000038;
  float fStack000000000000003c;
  float fStack0000000000000040;
  float fStack0000000000000044;
  float fStack0000000000000048;
  float fStack000000000000004c;
  float in_stack_00000050;
  float fStack0000000000000060;
  float fStack0000000000000064;
  float fStack0000000000000068;
  float fStack000000000000006c;
  float fStack0000000000000070;
  float fStack0000000000000074;
  float fStack0000000000000078;
  float fStack000000000000007c;
  float in_stack_00000080;
  float fStack0000000000000088;
  float fStack000000000000008c;
  float fStack0000000000000090;
  float fStack0000000000000094;
  float fStack0000000000000098;
  float fStack000000000000009c;
  float fStack00000000000000a0;
  float fStack00000000000000a4;
  float in_stack_000000a8;
  undefined8 in_stack_000000b0;
  undefined8 in_stack_000000b8;
  undefined8 in_stack_000000c0;
  float in_stack_000000c8;
  undefined8 *in_stack_000000e8;
  undefined8 *in_stack_000000f0;
  undefined8 *in_stack_000000f8;
  float in_stack_00000108;
  undefined8 *in_stack_00000110;
  int iStack0000000000000118;
  int iStack000000000000011c;
  int iStack0000000000000120;
  int iStack0000000000000124;
  long in_stack_00000128;
  float *in_stack_00000130;
  undefined8 in_stack_00000138;
  int *in_stack_00000140;
  undefined8 *in_stack_00000148;
  long in_stack_000001a8;
  
  lVar14 = *param_1 + (long)*(int *)(param_1[4] + (long)*in_x9 * 4) * 0x40;
  iVar10 = *(int *)(*(long *)(lVar14 + 0x28) +
                   (long)*(int *)(lVar14 + 0x30) * (long)**(int **)(lVar14 + 0x10));
  FUN_00f36bb4(&stack0x00000110,*(undefined8 *)(unaff_x19 + 0x22f0),3,iVar10,0,0,0);
  pfVar2 = in_stack_00000130;
  if (iVar10 < 0) {
    iVar10 = iStack000000000000011c;
  }
  else {
    iVar11 = iVar10;
    if (*in_stack_00000140 <= iVar10) {
      iVar11 = *in_stack_00000140;
    }
    *in_stack_00000140 = iVar11;
    iVar11 = iVar10;
    if (in_stack_00000140[1] <= iVar10) {
      iVar11 = in_stack_00000140[1];
    }
    in_stack_00000140[1] = iVar11;
    iVar11 = iVar10;
    if (in_stack_00000140[2] <= iVar10) {
      iVar11 = in_stack_00000140[2];
    }
    in_stack_00000140[2] = iVar11;
    iVar10 = iVar10 - iStack0000000000000124;
  }
  pfVar1 = (float *)((long)in_stack_00000110 + (long)iVar10 * 4);
  fVar20 = 1.0 / *(float *)(unaff_x19 + 0x9c);
  *pfVar1 = fVar20;
  pfVar1[(long)iStack0000000000000120 + 1] = fVar20;
  pfVar1[(long)iStack0000000000000120 * 2 + 2] = fVar20;
  uVar18 = (ulong)iStack0000000000000118;
  uVar12 = uVar18;
  if ((((ulong)in_stack_00000130 & 3) == 0) &&
     (uVar12 = (ulong)-((uint)in_stack_00000130 >> 2) & 3, (long)uVar18 <= (long)uVar12)) {
    uVar12 = uVar18;
  }
  uVar19 = uVar18 - uVar12;
  uVar4 = uVar19 + 3;
  if (-1 < (long)uVar19) {
    uVar4 = uVar19;
  }
  if (0 < (long)uVar12) {
    memset(in_stack_00000130,0,uVar12 << 2);
  }
  lVar14 = (uVar4 & 0xfffffffffffffffc) + uVar12;
  if (3 < (long)uVar19) {
    lVar3 = lVar14;
    if ((long)uVar19 < 8) {
      lVar3 = uVar12 + 4;
    }
    memset(pfVar2 + uVar12,0,(lVar3 + ~uVar12) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar14 < (long)uVar18) {
    memset(pfVar2 + lVar14,0,((long)uVar19 % 4) * 4);
  }
  FUN_00f3714c(&stack0x00000110);
  if (*(char *)(unaff_x19 + 0xa0) == '\0') {
    lVar14 = *(long *)(unaff_x19 + 0x2320);
    cVar5 = *(char *)(lVar14 + 0x60);
  }
  else {
    plVar13 = *(long **)(unaff_x19 + 0x10);
    lVar14 = *plVar13 + (long)*(int *)(plVar13[4] + (long)*(int *)PTR_DAT_019a2978 * 4) * 0x40;
    iVar10 = *(int *)(*(long *)(lVar14 + 0x28) +
                     (long)*(int *)(lVar14 + 0x30) * (long)**(int **)(lVar14 + 0x10));
    FUN_00f36bb4(&stack0x00000110,*(undefined8 *)(unaff_x19 + 0x22f0),(int)plVar13[0xb] * 3,iVar10,0
                 ,0,0);
    pfVar2 = in_stack_00000130;
    if (iVar10 < 0) {
      iVar10 = iStack000000000000011c;
    }
    else {
      iVar11 = iVar10;
      if (*in_stack_00000140 <= iVar10) {
        iVar11 = *in_stack_00000140;
      }
      *in_stack_00000140 = iVar11;
      iVar11 = iVar10;
      if (in_stack_00000140[1] <= iVar10) {
        iVar11 = in_stack_00000140[1];
      }
      in_stack_00000140[1] = iVar11;
      iVar11 = iVar10;
      if (in_stack_00000140[2] <= iVar10) {
        iVar11 = in_stack_00000140[2];
      }
      in_stack_00000140[2] = iVar11;
      iVar10 = iVar10 - iStack0000000000000124;
    }
    pfVar1 = (float *)((long)in_stack_00000110 + (long)iVar10 * 4);
    fVar20 = 1.0 / *(float *)(unaff_x19 + 0xa4);
    *pfVar1 = fVar20;
    pfVar1[(long)iStack0000000000000120 + 1] = fVar20;
    pfVar1[(long)iStack0000000000000120 * 2 + 2] = fVar20;
    uVar18 = (ulong)iStack0000000000000118;
    uVar12 = uVar18;
    if ((((ulong)in_stack_00000130 & 3) == 0) &&
       (uVar12 = (ulong)-((uint)in_stack_00000130 >> 2) & 3, (long)uVar18 <= (long)uVar12)) {
      uVar12 = uVar18;
    }
    uVar19 = uVar18 - uVar12;
    uVar4 = uVar19 + 3;
    if (-1 < (long)uVar19) {
      uVar4 = uVar19;
    }
    if (0 < (long)uVar12) {
      memset(in_stack_00000130,0,uVar12 << 2);
    }
    lVar14 = (uVar4 & 0xfffffffffffffffc) + uVar12;
    if (3 < (long)uVar19) {
      lVar3 = lVar14;
      if ((long)uVar19 < 8) {
        lVar3 = uVar12 + 4;
      }
      memset(pfVar2 + uVar12,0,(lVar3 + ~uVar12) * 4 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar14 < (long)uVar18) {
      memset(pfVar2 + lVar14,0,((long)uVar19 % 4) * 4);
    }
    FUN_00f3714c(&stack0x00000110);
    lVar14 = *(long *)(unaff_x19 + 0x2320);
    cVar5 = *(char *)(lVar14 + 0x60);
  }
  if (cVar5 != '\0') {
    lVar3 = **(long **)(unaff_x19 + 0x10) +
            (long)*(int *)((*(long **)(unaff_x19 + 0x10))[4] + (long)*unaff_x22 * 4) * 0x40;
    lVar16 = (long)*(int *)(lVar3 + 0x20);
    do {
      if (lVar16 < 1) {
        lVar15 = *(long *)(lVar3 + 0x28);
        iVar10 = *(int *)(lVar3 + 0x30);
        piVar17 = (int *)0x0;
        break;
      }
      lVar15 = *(long *)(lVar3 + 0x28);
      iVar10 = *(int *)(lVar3 + 0x30);
      piVar17 = (int *)(lVar15 + (long)iVar10 * (long)(*(int **)(lVar3 + 0x10))[lVar16 + -1]);
      lVar16 = lVar16 + -1;
    } while (piVar17[0x4e] != *(int *)(lVar14 + 0x78));
    fVar26 = -(float)*(undefined8 *)(lVar14 + 0x80);
    fVar27 = -(float)((ulong)*(undefined8 *)(lVar14 + 0x80) >> 0x20);
    fVar29 = -*(float *)(lVar14 + 0x88);
    fVar28 = *(float *)(lVar14 + 0x8c);
    fVar20 = fVar26 * fVar26;
    fVar34 = fVar27 * fVar27;
    fVar25 = (float)(*(long *)(piVar17 + 0x180) -
                    *(long *)(lVar15 + (long)iVar10 * (long)**(int **)(lVar3 + 0x10) + 0x600)) /
             1e+09;
    auVar31._4_4_ = fVar34;
    auVar31._0_4_ = fVar20;
    auVar31._8_4_ = fVar29 * fVar29;
    auVar31._12_4_ = fVar28 * fVar28;
    auVar32._4_4_ = fVar34;
    auVar32._0_4_ = fVar20;
    auVar32._8_4_ = fVar29 * fVar29;
    auVar32._12_4_ = fVar28 * fVar28;
    auVar31 = NEON_ext(auVar31,auVar32,8,1);
    fVar23 = *(float *)(lVar14 + 0x90);
    fVar20 = SQRT(fVar20 + fVar34 + auVar31._0_4_ + auVar31._4_4_);
    fVar26 = fVar26 / fVar20;
    fVar27 = fVar27 / fVar20;
    fVar29 = fVar29 / fVar20;
    fVar28 = fVar28 / fVar20;
    fVar30 = (float)((ulong)*(undefined8 *)(lVar14 + 0x94) >> 0x20);
    auVar6._4_4_ = fVar27;
    auVar6._0_4_ = fVar26;
    auVar6._8_4_ = fVar29;
    auVar6._12_4_ = fVar28;
    auVar7._4_4_ = fVar27;
    auVar7._0_4_ = fVar26;
    auVar7._8_4_ = fVar29;
    auVar7._12_4_ = fVar28;
    auVar31 = NEON_ext(auVar6,auVar7,8,1);
    fVar20 = (float)*(undefined8 *)(lVar14 + 0x94);
    auVar8._4_4_ = fVar27;
    auVar8._0_4_ = fVar26;
    auVar8._8_4_ = fVar29;
    auVar8._12_4_ = fVar28;
    auVar9._4_4_ = fVar27;
    auVar9._0_4_ = fVar26;
    auVar9._8_4_ = fVar29;
    auVar9._12_4_ = fVar28;
    auVar32 = NEON_ext(auVar8,auVar9,4,1);
    fVar24 = fVar23 * fVar27 - fVar20 * fVar26;
    fVar24 = fVar24 + fVar24;
    dVar21 = (double)CONCAT44(fVar30 * fVar26,fVar20 * auVar31._0_4_) -
             (double)CONCAT44(fVar23 * auVar32._4_4_,fVar30 * auVar32._0_4_);
    fVar34 = SUB84(dVar21,0);
    fVar22 = (float)((ulong)dVar21 >> 0x20);
    fVar34 = fVar34 + fVar34;
    fVar22 = fVar22 + fVar22;
    dVar21 = (double)CONCAT44(auVar32._4_4_ * fVar34,auVar32._0_4_ * fVar24) -
             (double)CONCAT44(fVar26 * fVar24,auVar31._0_4_ * fVar22);
    in_stack_000000c8 = (fVar26 * fVar22 - fVar27 * fVar34) + (fVar24 * fVar28 - fVar30);
    fVar34 = -fVar23 + fVar34 * fVar28 + SUB84(dVar21,0);
    fVar20 = -fVar20 + fVar22 * fVar28 + (float)((ulong)dVar21 >> 0x20);
    in_stack_000000b8 = CONCAT44(fVar28,fVar29);
    in_stack_000000b0 = CONCAT44(fVar27,fVar26);
    in_stack_000000c0 = CONCAT44(fVar20,fVar34);
    fVar22 = (float)piVar17[4];
    fVar23 = (float)piVar17[5];
    fVar24 = (float)piVar17[6];
    fVar33 = (float)piVar17[7];
    fVar35 = fVar23 + fVar23;
    fVar37 = fVar24 + fVar24;
    fStack000000000000009c = (fVar22 + fVar22) * fVar33;
    fVar30 = fVar22 * (fVar22 + fVar22);
    fVar25 = *(float *)(unaff_x19 + 0x8c) +
             fVar25 * fVar25 * *(float *)(unaff_x19 + 0x8c) *
             (*(float *)(lVar14 + 0xf4) + *(float *)(lVar14 + 0x110) + *(float *)(lVar14 + 300));
    fStack0000000000000094 = fVar22 * fVar35 - fVar37 * fVar33;
    fStack000000000000008c = fVar22 * fVar35 + fVar37 * fVar33;
    fStack00000000000000a0 = fVar22 * fVar37 + fVar35 * fVar33;
    fStack0000000000000090 = fVar22 * fVar37 - fVar35 * fVar33;
    fStack00000000000000a4 = fVar23 * fVar37 - fStack000000000000009c;
    fStack000000000000009c = fVar23 * fVar37 + fStack000000000000009c;
    in_stack_000000a8 = 1.0 - (fVar30 + fVar23 * fVar35);
    fStack0000000000000088 = 1.0 - (fVar23 * fVar35 + fVar24 * fVar37);
    fStack0000000000000098 = 1.0 - (fVar30 + fVar24 * fVar37);
    fVar33 = fStack0000000000000088 +
             fVar34 * (fStack0000000000000094 + fVar20 * fStack00000000000000a0 * in_stack_000000c8)
    ;
    _iStack0000000000000118 = (undefined1 *)(lVar14 + 0xa0);
    in_stack_00000110 = (undefined8 *)&stack0x00000088;
    fVar35 = fVar34 + fStack000000000000008c *
                      (fVar20 + fStack0000000000000098 * in_stack_000000c8 * fStack00000000000000a4)
    ;
    fVar34 = fVar34 + fStack0000000000000090 *
                      (fVar20 + fStack000000000000009c * in_stack_000000c8 * in_stack_000000a8);
    in_stack_00000130 = (float *)0x0;
    in_stack_00000138 = 0;
    in_stack_00000140 = (int *)&DAT_00000006;
    in_stack_00000128 = (long)_iStack0000000000000118;
    in_stack_00000148 = in_stack_00000110;
    FUN_00fae7c8(&stack0x00000060,&stack0x00000110,&stack0x000000e8);
    fVar20 = fVar25 * -fVar34;
    fVar30 = fVar25 * fVar35;
    fVar36 = fVar25 * 0.0;
    fVar23 = fVar25 * -fVar33;
    fVar37 = fVar25 * fVar33;
    fVar38 = fVar36 * 0.0;
    fVar22 = fVar25 * fVar34;
    fVar24 = fVar25 * -fVar35;
    fStack000000000000006c =
         fStack000000000000006c + fVar34 * fVar36 + (fVar20 * 0.0 - fVar33 * fVar30);
    fStack0000000000000060 = fStack0000000000000060 + fVar38 + (fVar35 * fVar30 - fVar34 * fVar20);
    fStack0000000000000078 =
         fStack0000000000000078 + ((fVar20 + fVar33 * fVar30 * 0.0) - fVar35 * fVar36);
    fStack0000000000000064 =
         fStack0000000000000064 + fVar22 + (fVar35 * fVar23 - fVar34 * fVar36) * 0.0;
    fStack0000000000000068 =
         fStack0000000000000068 + fVar24 + (fVar35 * fVar36 - fVar37 * fVar34) * 0.0;
    fStack0000000000000070 = fStack0000000000000070 + fVar22 + fVar34 * (fVar38 - fVar23 * fVar33);
    fStack0000000000000074 =
         fStack0000000000000074 + fVar24 + fVar34 * (fVar37 * 0.0 - fVar33 * fVar36);
    fStack000000000000007c =
         fStack000000000000007c + ((fVar23 + fVar33 * fVar36 * 0.0) - fVar22 * fVar35);
    in_stack_00000080 = in_stack_00000080 + ((fVar37 + fVar33 * fVar38) - fVar24 * fVar35);
    in_stack_000000e8 = (undefined8 *)CONCAT44(fStack0000000000000064,fStack0000000000000060);
    in_stack_000000f0 = (undefined8 *)CONCAT44(in_stack_000000f0._4_4_,fStack0000000000000068);
    in_stack_000000f8 = (undefined8 *)CONCAT44(fStack0000000000000074,fStack0000000000000070);
    in_stack_00000108 = in_stack_00000080;
    FUN_00bfa004(&stack0x000000e8,&stack0x00000018,&stack0x000000d8);
    in_stack_00000050 = 0.0;
    _fStack0000000000000038 = 0;
    _fStack0000000000000030 = 0;
    _fStack0000000000000048 = 0;
    _fStack0000000000000040 = 0;
    *(undefined4 *)((long)&stack0x00000030 + (long)iStack0000000000000018 * 0xc) = 0x3f800000;
    in_stack_00000128 = 3;
    _iStack0000000000000120 = 3;
    in_stack_00000130 = (float *)0x3;
    *(undefined4 *)((long)&stack0x00000030 + (long)iStack0000000000000020 * 0xc + 4) = 0x3f800000;
    *(undefined4 *)((long)&stack0x00000038 + (long)iStack0000000000000020 * 0xc) = 0x3f800000;
    in_stack_00000110 = &stack0x00000140;
    _iStack0000000000000118 = &stack0x00000170;
    FUN_00bfab9c(3,3,&stack0x000000e8,3,&stack0x00000030,3,&stack0x00000110);
    lVar14 = **(long **)(unaff_x19 + 0x10) +
             (long)*(int *)((*(long **)(unaff_x19 + 0x10))[4] + (long)*unaff_x22 * 4) * 0x40;
    if (piVar17 ==
        (int *)(*(long *)(lVar14 + 0x28) +
               (long)*(int *)(lVar14 + 0x30) * (long)**(int **)(lVar14 + 0x10))) {
      iVar10 = 0;
    }
    else {
      iVar10 = *piVar17;
    }
    FUN_00f36bb4(&stack0x00000110,*(undefined8 *)(unaff_x19 + 0x22f0),3,iVar10,0,0,0);
    lVar14 = **(long **)(unaff_x19 + 0x10) +
             (long)*(int *)((*(long **)(unaff_x19 + 0x10))[4] + (long)*unaff_x22 * 4) * 0x40;
    if (piVar17 !=
        (int *)(*(long *)(lVar14 + 0x28) +
               (long)*(int *)(lVar14 + 0x30) * (long)**(int **)(lVar14 + 0x10))) {
      iVar10 = *piVar17;
      iVar11 = iStack000000000000011c;
      if (-1 < iVar10) {
        iVar11 = iVar10;
        if (*in_stack_00000140 <= iVar10) {
          iVar11 = *in_stack_00000140;
        }
        *in_stack_00000140 = iVar11;
        iVar11 = iVar10;
        if (in_stack_00000140[1] <= iVar10) {
          iVar11 = in_stack_00000140[1];
        }
        in_stack_00000140[1] = iVar11;
        iVar11 = iVar10;
        if (in_stack_00000140[2] <= iVar10) {
          iVar11 = in_stack_00000140[2];
        }
        in_stack_00000140[2] = iVar11;
        iVar11 = iVar10 - iStack0000000000000124;
      }
      lVar14 = (long)iStack0000000000000120;
      pfVar2 = (float *)((long)in_stack_00000110 + (long)iVar11 * 4);
      *pfVar2 = -fStack0000000000000030;
      pfVar1 = pfVar2 + lVar14;
      pfVar2[1] = -fStack000000000000003c;
      pfVar2[2] = -fStack0000000000000048;
      *pfVar1 = -fStack0000000000000034;
      pfVar1[1] = -fStack0000000000000040;
      pfVar1[2] = -fStack000000000000004c;
      pfVar2[lVar14 * 2] = -fStack0000000000000038;
      *(float *)((long)pfVar2 + (lVar14 << 3 | 4U)) = -fStack0000000000000044;
      (pfVar2 + lVar14 * 2)[2] = -in_stack_00000050;
    }
    iVar10 = **(int **)(unaff_x19 + 0x2310);
    iVar11 = iStack000000000000011c;
    if (-1 < iVar10) {
      iVar11 = iVar10;
      if (*in_stack_00000140 <= iVar10) {
        iVar11 = *in_stack_00000140;
      }
      *in_stack_00000140 = iVar11;
      iVar11 = iVar10;
      if (in_stack_00000140[1] <= iVar10) {
        iVar11 = in_stack_00000140[1];
      }
      in_stack_00000140[1] = iVar11;
      iVar11 = iVar10;
      if (in_stack_00000140[2] <= iVar10) {
        iVar11 = in_stack_00000140[2];
      }
      in_stack_00000140[2] = iVar11;
      iVar11 = iVar10 - iStack0000000000000124;
    }
    lVar14 = (long)iStack0000000000000120;
    pfVar2 = (float *)((long)in_stack_00000110 + (long)iVar11 * 4);
    *pfVar2 = fStack0000000000000030;
    pfVar1 = pfVar2 + lVar14;
    pfVar2[1] = fStack000000000000003c;
    pfVar2[2] = fStack0000000000000048;
    *pfVar1 = fStack0000000000000034;
    pfVar1[1] = fStack0000000000000040;
    pfVar1[2] = fStack000000000000004c;
    in_stack_000000f0 = (undefined8 *)&stack0x00000088;
    pfVar2[lVar14 * 2] = fStack0000000000000038;
    *(float *)((long)pfVar2 + (lVar14 << 3 | 4U)) = fStack0000000000000044;
    in_stack_000000e8 = (undefined8 *)&stack0x00000030;
    (pfVar2 + lVar14 * 2)[2] = in_stack_00000050;
    _iStack0000000000000020 = (long)iStack0000000000000118;
    _iStack0000000000000018 = in_stack_00000130;
                    /* try { // try from 00fac938 to 00fac947 has its CatchHandler @ 00facc00 */
    in_stack_000000f8 = &stack0x000000c0;
    FUN_00faea14(&stack0x00000018,&stack0x000000e8,&stack0x000000d8);
    FUN_00f3714c(&stack0x00000110);
    FUN_00f36bb4(&stack0x00000110,*(undefined8 *)(unaff_x19 + 0x22f0),9,0,0,0,0);
    fVar20 = 1.0 / SQRT(fVar25);
    iVar10 = **(int **)(unaff_x19 + 0x2308);
    if (iVar10 < 0) {
      iVar10 = iStack000000000000011c;
    }
    else {
      iVar11 = iVar10;
      if (*in_stack_00000140 <= iVar10) {
        iVar11 = *in_stack_00000140;
      }
      *in_stack_00000140 = iVar11;
      iVar11 = iVar10;
      if (in_stack_00000140[1] <= iVar10) {
        iVar11 = in_stack_00000140[1];
      }
      in_stack_00000140[1] = iVar11;
      iVar11 = iVar10;
      if (in_stack_00000140[2] <= iVar10) {
        iVar11 = in_stack_00000140[2];
      }
      in_stack_00000140[2] = iVar11;
      iVar11 = iVar10;
      if (in_stack_00000140[3] <= iVar10) {
        iVar11 = in_stack_00000140[3];
      }
      in_stack_00000140[3] = iVar11;
      iVar11 = iVar10;
      if (in_stack_00000140[4] <= iVar10) {
        iVar11 = in_stack_00000140[4];
      }
      in_stack_00000140[4] = iVar11;
      iVar11 = iVar10;
      if (in_stack_00000140[5] <= iVar10) {
        iVar11 = in_stack_00000140[5];
      }
      in_stack_00000140[5] = iVar11;
      iVar11 = iVar10;
      if (in_stack_00000140[6] <= iVar10) {
        iVar11 = in_stack_00000140[6];
      }
      in_stack_00000140[6] = iVar11;
      iVar11 = iVar10;
      if (in_stack_00000140[7] <= iVar10) {
        iVar11 = in_stack_00000140[7];
      }
      in_stack_00000140[7] = iVar11;
      iVar11 = iVar10;
      if (in_stack_00000140[8] <= iVar10) {
        iVar11 = in_stack_00000140[8];
      }
      in_stack_00000140[8] = iVar11;
      iVar10 = iVar10 - iStack0000000000000124;
    }
    in_stack_000000f8 = (undefined8 *)(long)iStack0000000000000120;
    _iStack0000000000000020 = CONCAT44(uStack0000000000000024,fVar20);
    in_stack_000000e8 = (undefined8 *)((long)in_stack_00000110 + (long)iVar10 * 4);
                    /* try { // try from 00faca64 to 00faca73 has its CatchHandler @ 00facbfc */
    FUN_00faecac(&stack0x000000e8,&stack0x00000018,&stack0x000000d8);
    fVar23 = fVar27 + fVar27;
    fVar34 = fVar29 + fVar29;
    fVar25 = (fVar26 + fVar26) * fVar26;
    fVar30 = (fVar26 + fVar26) * fVar28;
    fVar37 = fVar34 * fVar26 + fVar23 * fVar28;
    fVar33 = fVar34 * fVar26 - fVar23 * fVar28;
    fVar35 = fVar23 * fVar26 - fVar34 * fVar28;
    fVar24 = fVar23 * fVar26 + fVar34 * fVar28;
    fVar26 = fVar34 * fVar27 - fVar30;
    fVar30 = fVar34 * fVar27 + fVar30;
    fVar22 = 1.0 - (fVar25 + fVar23 * fVar27);
    fVar23 = 1.0 - (fVar23 * fVar27 + fVar34 * fVar29);
    fVar34 = 1.0 - (fVar25 + fVar34 * fVar29);
    *in_stack_00000130 =
         fVar20 * (fStack0000000000000088 +
                  fVar23 * (fStack0000000000000094 + fVar24 * fStack00000000000000a0 * fVar33));
    in_stack_00000130[1] =
         fVar20 * (fStack0000000000000088 +
                  fVar35 * (fStack0000000000000094 + fVar34 * fStack00000000000000a0 * fVar30));
    in_stack_00000130[2] =
         fVar20 * (fStack0000000000000088 +
                  fVar37 * (fStack0000000000000094 + fVar26 * fStack00000000000000a0 * fVar22));
    in_stack_00000130[3] =
         fVar20 * (fVar23 + fStack000000000000008c *
                            (fVar24 + fStack0000000000000098 * fVar33 * fStack00000000000000a4));
    in_stack_00000130[4] =
         fVar20 * (fStack000000000000008c +
                  fVar35 * (fStack0000000000000098 + fVar34 * fStack00000000000000a4 * fVar30));
    in_stack_00000130[5] =
         fVar20 * (fStack000000000000008c +
                  fVar37 * (fStack0000000000000098 + fVar26 * fStack00000000000000a4 * fVar22));
    in_stack_00000130[(long)iStack0000000000000118 + -3] =
         fVar20 * (fVar23 + fStack0000000000000090 *
                            (fVar24 + fStack000000000000009c * fVar33 * in_stack_000000a8));
    in_stack_00000130[(long)iStack0000000000000118 + -2] =
         fVar20 * (fStack0000000000000090 +
                  fVar35 * (fStack000000000000009c + fVar34 * in_stack_000000a8 * fVar30));
    in_stack_00000130[(long)iStack0000000000000118 + -1] =
         fVar20 * (fStack0000000000000090 +
                  fVar37 * (fStack000000000000009c + fVar26 * in_stack_000000a8 * fVar22));
    FUN_00f3714c(&stack0x00000110);
  }
  if (*(long *)(unaff_x21 + 0x28) == in_stack_000001a8) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00facc14  FUN_00facc14  size=1612

void FUN_00facc14(long param_1)

{
  float *pfVar1;
  float *pfVar2;
  long lVar3;
  char cVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  int iVar7;
  ulong *puVar8;
  long lVar9;
  undefined4 *puVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined4 *puVar15;
  ulong uVar16;
  int *piVar17;
  ulong uVar18;
  undefined8 *puVar19;
  long lVar20;
  undefined8 *puVar21;
  ulong uVar22;
  ulong uVar23;
  ulong uVar24;
  int iVar25;
  int iVar26;
  int *piVar27;
  float fVar28;
  undefined8 uVar29;
  float fVar30;
  undefined4 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  undefined4 *local_138;
  long lStack_130;
  float local_120;
  float local_11c;
  float local_118;
  float local_114;
  float local_110;
  float local_10c;
  float local_108;
  float local_104;
  float local_100;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_d8;
  int local_d4;
  int local_d0;
  int local_cc;
  undefined1 auStack_c8 [12];
  undefined4 local_bc;
  long local_b8;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  undefined4 *local_98;
  int *local_88;
  
  puVar6 = PTR_DAT_0199e030;
  puVar8 = *(ulong **)(param_1 + 0x2318);
  if (*puVar8 != 0) {
    uVar23 = 0;
    do {
      uVar24 = puVar8[1];
      lVar9 = **(long **)(param_1 + 0x10) +
              (long)*(int *)((*(long **)(param_1 + 0x10))[4] + (long)*(int *)puVar6 * 4) * 0x40;
      lVar12 = (long)*(int *)(lVar9 + 0x20);
      do {
        if (lVar12 < 1) {
          piVar27 = (int *)0x0;
          break;
        }
        piVar27 = (int *)(*(long *)(lVar9 + 0x28) +
                         (long)*(int *)(lVar9 + 0x30) *
                         (long)*(int *)(*(long *)(lVar9 + 0x10) + lVar12 * 4 + -4));
        lVar12 = lVar12 + -1;
      } while (piVar27[0x4e] != *(int *)(uVar24 + uVar23 * 0x38));
      lVar12 = (long)*(int *)(lVar9 + 0x20);
      do {
        if (lVar12 < 1) {
          piVar17 = (int *)0x0;
          cVar4 = (char)piVar27[0x15];
          goto joined_r0x00facd3c;
        }
        piVar17 = (int *)(*(long *)(lVar9 + 0x28) +
                         (long)*(int *)(lVar9 + 0x30) *
                         (long)*(int *)(*(long *)(lVar9 + 0x10) + lVar12 * 4 + -4));
        lVar12 = lVar12 + -1;
      } while (piVar17[0x4e] != *(int *)(uVar24 + uVar23 * 0x38 + 4));
      cVar4 = (char)piVar27[0x15];
joined_r0x00facd3c:
      if (cVar4 == '\0') {
        iVar26 = 0x7fffffff;
        if ((char)piVar17[0x15] == '\0') goto LAB_00facd4c;
LAB_00facd2c:
        iVar25 = *piVar17;
      }
      else {
        iVar26 = *piVar27;
        if ((char)piVar17[0x15] != '\0') goto LAB_00facd2c;
LAB_00facd4c:
        iVar25 = 0x7fffffff;
      }
      iVar7 = iVar25;
      if (iVar26 <= iVar25) {
        iVar7 = iVar26;
      }
      FUN_00f36bb4(&local_b8,*(undefined8 *)(param_1 + 0x22f0),3,iVar7,0,0,0);
      lVar9 = uVar24 + uVar23 * 0x38;
      local_f8 = *(undefined4 *)(lVar9 + 0x14);
      local_f4 = *(undefined4 *)(lVar9 + 0x18);
      local_f0 = *(undefined4 *)(lVar9 + 0x1c);
      local_e8 = *(undefined4 *)(lVar9 + 0x24);
      local_e4 = *(undefined4 *)(lVar9 + 0x28);
      local_d8 = *(undefined4 *)(lVar9 + 0x34);
                    /* try { // try from 00facda8 to 00facdb7 has its CatchHandler @ 00fad268 */
      local_bc = FUN_00faed90(&local_f8,&local_d4,auStack_c8);
      fVar28 = (float)piVar27[4];
      fVar30 = (float)piVar27[5];
      fVar34 = (float)piVar27[6];
      fVar35 = (float)piVar27[7];
      fVar37 = fVar30 + fVar30;
      fVar38 = fVar34 + fVar34;
      local_104 = (fVar28 + fVar28) * fVar35;
      fVar36 = fVar28 * (fVar28 + fVar28);
      local_11c = fVar28 * fVar37 - fVar38 * fVar35;
      local_118 = fVar28 * fVar38 + fVar37 * fVar35;
      local_114 = fVar28 * fVar37 + fVar38 * fVar35;
      local_10c = fVar30 * fVar38 - local_104;
      local_108 = fVar28 * fVar38 - fVar37 * fVar35;
      local_104 = fVar30 * fVar38 + local_104;
      local_120 = 1.0 - (fVar30 * fVar37 + fVar34 * fVar38);
      local_110 = 1.0 - (fVar36 + fVar34 * fVar38);
      local_100 = 1.0 - (fVar36 + fVar30 * fVar37);
                    /* try { // try from 00face38 to 00face47 has its CatchHandler @ 00fad264 */
      FUN_00faf918(&local_f8,&local_d4,&local_120);
      if (iVar26 != 0x7fffffff) {
        iVar7 = local_ac;
        if (-1 < iVar26) {
          iVar7 = iVar26;
          if (*local_88 <= iVar26) {
            iVar7 = *local_88;
          }
          *local_88 = iVar7;
          iVar7 = iVar26;
          if (local_88[1] <= iVar26) {
            iVar7 = local_88[1];
          }
          local_88[1] = iVar7;
          iVar7 = iVar26;
          if (local_88[2] <= iVar26) {
            iVar7 = local_88[2];
          }
          local_88[2] = iVar7;
          iVar7 = iVar26 - local_a4;
        }
        lVar9 = (long)local_a8;
        pfVar1 = (float *)(local_b8 + (long)iVar7 * 4);
        *pfVar1 = -local_120;
        pfVar2 = pfVar1 + lVar9;
        pfVar1[1] = -local_114;
        pfVar1[2] = -local_108;
        *pfVar2 = -local_11c;
        pfVar2[1] = -local_110;
        pfVar2[2] = -local_104;
        pfVar1[lVar9 * 2] = -local_118;
        *(float *)((long)pfVar1 + (lVar9 << 3 | 4U)) = -local_10c;
        (pfVar1 + lVar9 * 2)[2] = -local_100;
      }
      if (iVar25 != 0x7fffffff) {
        iVar26 = local_ac;
        if (-1 < iVar25) {
          iVar26 = iVar25;
          if (*local_88 <= iVar25) {
            iVar26 = *local_88;
          }
          *local_88 = iVar26;
          iVar26 = iVar25;
          if (local_88[1] <= iVar25) {
            iVar26 = local_88[1];
          }
          local_88[1] = iVar26;
          iVar26 = iVar25;
          if (local_88[2] <= iVar25) {
            iVar26 = local_88[2];
          }
          local_88[2] = iVar26;
          iVar26 = iVar25 - local_a4;
        }
        pfVar1 = (float *)(local_b8 + (long)iVar26 * 4);
        lVar9 = (long)local_a8;
        *pfVar1 = local_120;
        pfVar2 = pfVar1 + lVar9;
        pfVar1[1] = local_114;
        pfVar1[2] = local_108;
        *pfVar2 = local_11c;
        pfVar2[1] = local_110;
        pfVar2[2] = local_104;
        pfVar1[lVar9 * 2] = local_118;
        *(float *)((long)pfVar1 + (lVar9 << 3 | 4U)) = local_10c;
        (pfVar1 + lVar9 * 2)[2] = local_100;
      }
      uVar11 = (ulong)local_b0;
      uVar13 = uVar11;
      if ((((ulong)local_98 & 3) == 0) &&
         (uVar13 = (ulong)-((uint)local_98 >> 2) & 3, (long)uVar11 <= (long)uVar13)) {
        uVar13 = uVar11;
      }
      uVar16 = uVar11 - uVar13;
      uVar14 = uVar16 + 3;
      if (-1 < (long)uVar16) {
        uVar14 = uVar16;
      }
      if (0 < (long)uVar13) {
        if (uVar13 < 8) {
LAB_00fad054:
          uVar18 = 0;
        }
        else {
          puVar10 = (undefined4 *)(uVar24 + uVar23 * 0x38 + 8);
          if ((local_98 < puVar10 + uVar13) && (puVar10 < local_98 + uVar13)) goto LAB_00fad054;
          uVar18 = uVar13 & 0xfffffffffffffff8;
          puVar19 = (undefined8 *)(local_98 + 4);
          puVar21 = (undefined8 *)(uVar24 + uVar23 * 0x38 + 0x18);
          uVar22 = uVar18;
          do {
            puVar5 = puVar21 + -1;
            uVar29 = puVar21[-2];
            uVar33 = puVar21[1];
            uVar32 = *puVar21;
            uVar22 = uVar22 - 8;
            puVar21 = puVar21 + 4;
            puVar19[-1] = *puVar5;
            puVar19[-2] = uVar29;
            puVar19[1] = uVar33;
            *puVar19 = uVar32;
            puVar19 = puVar19 + 4;
          } while (uVar22 != 0);
          if (uVar13 == uVar18) goto LAB_00fad080;
        }
        lVar9 = uVar13 - uVar18;
        puVar10 = (undefined4 *)(uVar24 + uVar23 * 0x38 + uVar18 * 4 + 8);
        puVar15 = local_98 + uVar18;
        do {
          lVar9 = lVar9 + -1;
          *puVar15 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar15 = puVar15 + 1;
        } while (lVar9 != 0);
      }
LAB_00fad080:
      lVar9 = (uVar14 & 0xfffffffffffffffc) + uVar13;
      if (3 < (long)uVar16) {
        puVar19 = (undefined8 *)(uVar24 + uVar23 * 0x38 + uVar13 * 4 + 8);
        puVar21 = (undefined8 *)(local_98 + uVar13);
        uVar18 = uVar13;
        do {
          uVar29 = *puVar19;
          uVar18 = uVar18 + 4;
          puVar21[1] = puVar19[1];
          *puVar21 = uVar29;
          puVar19 = puVar19 + 2;
          puVar21 = puVar21 + 2;
        } while ((long)uVar18 < lVar9);
      }
      if (lVar9 < (long)uVar11) {
        uVar16 = (long)uVar16 % 4;
        if (7 < uVar16) {
          lVar3 = uVar13 + (uVar14 & 0xfffffffffffffffc);
          lVar20 = lVar3 * 4;
          lVar12 = uVar24 + uVar23 * 0x38 + 8;
          if (((undefined4 *)(lVar12 + uVar11 * 4) <= local_98 + lVar3) ||
             (local_98 + uVar11 <= (undefined4 *)(lVar12 + lVar20))) {
            uVar14 = uVar16 & 0xfffffffffffffff8;
            puVar19 = (undefined8 *)(local_98 + lVar3 + 4);
            lVar9 = lVar9 + uVar14;
            puVar21 = (undefined8 *)(lVar20 + uVar24 + uVar23 * 0x38 + 0x18);
            uVar13 = uVar14;
            do {
              puVar5 = puVar21 + -1;
              uVar29 = puVar21[-2];
              uVar33 = puVar21[1];
              uVar32 = *puVar21;
              uVar13 = uVar13 - 8;
              puVar21 = puVar21 + 4;
              puVar19[-1] = *puVar5;
              puVar19[-2] = uVar29;
              puVar19[1] = uVar33;
              *puVar19 = uVar32;
              puVar19 = puVar19 + 4;
            } while (uVar13 != 0);
            if (uVar16 == uVar14) goto LAB_00fad168;
          }
        }
        lVar12 = uVar11 - lVar9;
        puVar10 = local_98 + lVar9;
        puVar15 = (undefined4 *)(uVar24 + uVar23 * 0x38 + lVar9 * 4 + 8);
        do {
          lVar12 = lVar12 + -1;
          *puVar10 = *puVar15;
          puVar10 = puVar10 + 1;
          puVar15 = puVar15 + 1;
        } while (lVar12 != 0);
      }
LAB_00fad168:
      lStack_130 = (long)local_b0;
      local_138 = local_98;
      if (local_d4 != 0) {
        uVar31 = *local_98;
        *local_98 = local_98[local_d4];
        local_98[local_d4] = uVar31;
      }
      if (local_d0 != 1) {
        uVar31 = local_98[1];
        local_98[1] = local_98[local_d0];
        local_98[local_d0] = uVar31;
      }
      if (local_cc != 2) {
        uVar31 = local_98[2];
        local_98[2] = local_98[local_cc];
        local_98[local_cc] = uVar31;
      }
                    /* try { // try from 00fad1d8 to 00fad1e3 has its CatchHandler @ 00fad260 */
      FUN_00fafa48(&local_f8,&local_138);
      FUN_00f3714c(&local_b8);
      puVar8 = *(ulong **)(param_1 + 0x2318);
      uVar23 = uVar23 + 1;
    } while (uVar23 < *puVar8);
  }
  return;
}


