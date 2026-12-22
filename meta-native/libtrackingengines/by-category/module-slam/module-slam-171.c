// module-slam part 171 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f54eac  FUN_00f54eac  [none]
//   00f5dee8  FUN_00f5dee8  [none]
//   00f5e1a8  FUN_00f5e1a8  [none]
//   00f5e3c8  FUN_00f5e3c8  [none]
//   00f5e9b4  FUN_00f5e9b4  [none]
//   00f5ebcc  FUN_00f5ebcc  [none]
//   00f5f5c8  FUN_00f5f5c8  [none]
//   00f5f714  FUN_00f5f714  [none]
//   00f5f7a4  FUN_00f5f7a4  [none]
//   00f5fa3c  FUN_00f5fa3c  [none]
//   00f5fc10  FUN_00f5fc10  [none]
//   00f5ff30  FUN_00f5ff30  [none]
//   00f605b0  FUN_00f605b0  [none]
//   00f607f0  FUN_00f607f0  [none]
//   00f6098c  FUN_00f6098c  [none]
//   00f60a58  FUN_00f60a58  [none]
//   00f60b7c  FUN_00f60b7c  [none]
//   00f60ff4  FUN_00f60ff4  [none]
//   00f63030  FUN_00f63030  [none]
//   00f63420  FUN_00f63420  [none]
//   00f63810  FUN_00f63810  [none]
//   00f639dc  FUN_00f639dc  [none]
//   00f63cfc  FUN_00f63cfc  [none]
//   00f63e84  FUN_00f63e84  [none]
//   00f642dc  FUN_00f642dc  [none]
//   00f64490  FUN_00f64490  [none]
//   00f6468c  FUN_00f6468c  [none]

// ==== 00f54eac  FUN_00f54eac  size=1428

/* WARNING: Type propagation algorithm not settling */

undefined4
FUN_00f54eac(undefined8 param_1,byte *param_2,long *param_3,undefined8 *param_4,undefined8 *param_5,
            undefined8 *param_6)

{
  int iVar1;
  ulong uVar2;
  byte *pbVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  byte *pbVar12;
  byte *pbVar13;
  ulong local_220;
  undefined8 uStack_218;
  void *local_210;
  ulong uStack_208;
  undefined8 uStack_200;
  void *local_1f8;
  undefined8 local_1f0;
  ulong local_1e0;
  undefined8 uStack_1d8;
  void *local_1d0;
  ulong local_1c8;
  undefined8 local_1c0;
  void *pvStack_1b8;
  ulong local_1b0;
  undefined8 uStack_1a8;
  void *local_1a0;
  ulong uStack_198;
  undefined8 uStack_190;
  void *local_188;
  undefined8 local_180;
  byte *pbStack_178;
  byte *local_170;
  undefined8 local_168;
  undefined8 *local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  ulong local_140;
  undefined8 uStack_138;
  void *local_130;
  ulong uStack_128;
  undefined8 uStack_120;
  void *local_118;
  undefined8 local_110;
  ulong local_100;
  undefined8 uStack_f8;
  void *local_f0;
  ulong local_e8;
  undefined8 local_e0;
  void *pvStack_d8;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  ulong uStack_b8;
  undefined8 uStack_b0;
  void *local_a8;
  undefined8 local_a0;
  byte *pbStack_98;
  byte *local_90;
  undefined8 local_88;
  undefined8 *local_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  local_80 = &local_78;
  local_78 = 0;
  uStack_70 = 0;
  pbStack_98 = (byte *)0x0;
  local_a0 = 0;
  local_88 = 0;
  local_90 = (byte *)0x0;
  uStack_b8 = 0;
  local_c0 = (void *)0x0;
  local_a8 = (void *)0x0;
  uStack_b0 = 0;
  pvStack_d8 = (void *)0x0;
  local_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_f8 = 0;
  local_100 = 0;
  local_e8 = 0;
  local_f0 = (void *)0x0;
  uStack_128 = 0;
  local_130 = (void *)0x0;
  local_118 = (void *)0x0;
  uStack_120 = 0;
  uStack_138 = 0;
  local_140 = 0;
                    /* try { // try from 00f54f08 to 00f54f1f has its CatchHandler @ 00f555d4 */
  uVar2 = FUN_00f92394(param_1,&local_140,&local_100,&local_a0,param_3,0);
  if ((uVar2 & 1) == 0) {
    uVar10 = 0;
    goto joined_r0x00f54f84;
  }
  if (param_5 != (undefined8 *)0x0) {
    *param_5 = local_110;
    puVar8 = param_5 + 1;
    pbVar12 = (byte *)*puVar8;
    puVar11 = (undefined8 *)((ulong)&local_a0 | 8);
    if (pbVar12 != (byte *)0x0) {
      pbVar3 = (byte *)param_5[2];
      pbVar13 = pbVar12;
      if (pbVar3 != pbVar12) {
        do {
          pbVar13 = pbVar3 + -0x18;
          if ((*pbVar13 & 1) != 0) {
            free(*(void **)(pbVar3 + -8));
          }
          pbVar3 = pbVar13;
        } while (pbVar12 != pbVar13);
        pbVar13 = (byte *)*puVar8;
      }
      param_5[2] = pbVar12;
      free(pbVar13);
      *puVar8 = 0;
      param_5[2] = 0;
      param_5[3] = 0;
    }
    param_5[2] = local_90;
    param_5[1] = pbStack_98;
    param_5[3] = local_88;
    *puVar11 = 0;
    puVar11[1] = 0;
    puVar11[2] = 0;
  }
  uVar2 = (ulong)(*param_2 >> 1);
  if ((*param_2 & 1) != 0) {
    uVar2 = *(ulong *)(param_2 + 8);
  }
  if (uVar2 == 0) {
    puVar11 = param_4 + 1;
    FUN_00c00564(param_4,*puVar11);
    *param_4 = puVar11;
    param_4[2] = 0;
    *puVar11 = 0;
  }
  else {
    local_160 = &local_158;
    local_158 = 0;
    uStack_150 = 0;
    pbStack_178 = (byte *)0x0;
    local_180 = 0;
    local_168 = 0;
    local_170 = (byte *)0x0;
    uStack_198 = 0;
    local_1a0 = (void *)0x0;
    local_188 = (void *)0x0;
    uStack_190 = 0;
    pvStack_1b8 = (void *)0x0;
    local_1c0 = 0;
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_1d8 = 0;
    local_1e0 = 0;
    local_1c8 = 0;
    local_1d0 = (void *)0x0;
    uStack_208 = 0;
    local_210 = (void *)0x0;
    local_1f8 = (void *)0x0;
    uStack_200 = 0;
    uStack_218 = 0;
    local_220 = 0;
                    /* try { // try from 00f55100 to 00f5520b has its CatchHandler @ 00f55440 */
    uVar2 = FUN_00f92394(param_2,&local_220,&local_1e0,&local_180,param_4,0);
    if ((uVar2 & 1) == 0) {
LAB_00f5520c:
      puVar11 = param_4 + 1;
      FUN_00c00564(param_4,*puVar11);
      *param_4 = puVar11;
      param_4[2] = 0;
      *puVar11 = 0;
    }
    else {
      if ((int)local_180 != 3) {
        if ((PTR_PTR_019a2b10[0x10] & 0xe) != 0) {
          thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a2b10,*(undefined8 *)(PTR_PTR_019a2b10 + 8)
                             ,"Discarding online calibration as algorithm version is out of date.",
                             0x42);
        }
        goto LAB_00f5520c;
      }
      if (param_3[2] != param_4[2]) {
        if ((PTR_PTR_019a2b10[0x10] & 0xe) != 0) {
          thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a2b10,*(undefined8 *)(PTR_PTR_019a2b10 + 8)
                             ,
                             "Could not find the same amount of cameras in the online calibration as factory."
                             ,0x4f);
        }
        goto LAB_00f5520c;
      }
      plVar4 = (long *)*param_3;
      if (plVar4 != param_3 + 1) {
        puVar11 = param_4 + 1;
        if ((undefined8 *)*puVar11 == (undefined8 *)0x0) {
          plVar5 = plVar4 + 4;
LAB_00f55158:
          if ((PTR_PTR_019a2b10[0x10] & 0xe) != 0) {
            FUN_006e48d0(PTR_PTR_019a2b10,2,"Could not find online calibration for camera {}",0x2f,
                         (long)(int)*plVar5);
          }
          goto LAB_00f5520c;
        }
        do {
          plVar5 = plVar4 + 4;
          iVar1 = (int)*plVar5;
          puVar8 = puVar11;
          puVar9 = (undefined8 *)*puVar11;
          do {
            if (iVar1 <= *(int *)(puVar9 + 4)) {
              puVar8 = puVar9;
            }
            puVar9 = (undefined8 *)puVar9[*(int *)(puVar9 + 4) < iVar1];
          } while (puVar9 != (undefined8 *)0x0);
          if ((puVar8 == puVar11) || (iVar1 < *(int *)(puVar8 + 4))) goto LAB_00f55158;
          plVar5 = (long *)plVar4[1];
          if ((long *)plVar4[1] == (long *)0x0) {
            plVar5 = plVar4 + 2;
            plVar6 = (long *)*plVar5;
            if ((long *)*plVar6 != plVar4) {
              do {
                lVar7 = *plVar5;
                plVar5 = (long *)(lVar7 + 0x10);
                plVar6 = (long *)*plVar5;
              } while (*plVar6 != lVar7);
            }
          }
          else {
            do {
              plVar6 = plVar5;
              plVar5 = (long *)*plVar6;
            } while ((long *)*plVar6 != (long *)0x0);
          }
          plVar4 = plVar6;
        } while (plVar6 != param_3 + 1);
      }
      if (param_6 != (undefined8 *)0x0) {
        *param_6 = local_1f0;
        puVar8 = param_6 + 1;
        pbVar12 = (byte *)*puVar8;
        puVar11 = (undefined8 *)((ulong)&local_180 | 8);
        if (pbVar12 != (byte *)0x0) {
          pbVar3 = (byte *)param_6[2];
          pbVar13 = pbVar12;
          if (pbVar3 != pbVar12) {
            do {
              pbVar13 = pbVar3 + -0x18;
              if ((*pbVar13 & 1) != 0) {
                free(*(void **)(pbVar3 + -8));
              }
              pbVar3 = pbVar13;
            } while (pbVar12 != pbVar13);
            pbVar13 = (byte *)*puVar8;
          }
          param_6[2] = pbVar12;
          free(pbVar13);
          *puVar8 = 0;
          param_6[2] = 0;
          param_6[3] = 0;
        }
        param_6[2] = local_170;
        param_6[1] = pbStack_178;
        param_6[3] = local_168;
        *puVar11 = 0;
        puVar11[1] = 0;
        puVar11[2] = 0;
      }
    }
    if ((uStack_208 & 1) != 0) {
      free(local_1f8);
    }
    if ((local_220 & 1) != 0) {
      free(local_210);
    }
    if ((uStack_198 & 1) != 0) {
      free(local_188);
    }
    if ((local_1b0 & 1) != 0) {
      free(local_1a0);
    }
    if ((local_1c8 & 1) != 0) {
      free(pvStack_1b8);
    }
    if ((local_1e0 & 1) != 0) {
      free(local_1d0);
    }
    FUN_006db894(&local_160,local_158);
    pbVar12 = pbStack_178;
    pbVar13 = local_170;
    if (pbStack_178 != (byte *)0x0) {
      while (pbVar3 = pbVar13, pbVar3 != pbVar12) {
        pbVar13 = pbVar3 + -0x18;
        if ((*pbVar13 & 1) != 0) {
          free(*(void **)(pbVar3 + -8));
        }
      }
      local_170 = pbVar12;
      free(pbStack_178);
    }
  }
  uVar10 = 1;
joined_r0x00f54f84:
  if ((uStack_128 & 1) != 0) {
    free(local_118);
  }
  if ((local_140 & 1) != 0) {
    free(local_130);
  }
  if ((uStack_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_e8 & 1) != 0) {
    free(pvStack_d8);
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  FUN_006db894(&local_80,local_78);
  pbVar12 = pbStack_98;
  pbVar13 = local_90;
  if (pbStack_98 != (byte *)0x0) {
    while (pbVar3 = pbVar13, pbVar3 != pbVar12) {
      pbVar13 = pbVar3 + -0x18;
      if ((*pbVar13 & 1) != 0) {
        free(*(void **)(pbVar3 + -8));
      }
    }
    local_90 = pbVar12;
    free(pbStack_98);
  }
  return uVar10;
}


// ==== 00f5dee8  FUN_00f5dee8  size=600

void FUN_00f5dee8(undefined8 *param_1,long param_2,long param_3,long param_4,long param_5,
                 long param_6,long param_7,long param_8,long param_9,undefined8 param_10)

{
  byte *pbVar1;
  byte *pbVar2;
  time_t tVar3;
  byte *pbVar4;
  long local_118;
  long lStack_110;
  long local_108;
  long lStack_100;
  long local_f8;
  long lStack_f0;
  long local_e8;
  long lStack_e0;
  long local_d8;
  long lStack_d0;
  long local_c8;
  long lStack_c0;
  long local_b8;
  long lStack_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  long lStack_90;
  undefined1 local_88 [4];
  undefined8 local_84;
  undefined8 local_78;
  byte *local_70;
  byte *local_68;
  undefined8 local_60;
  undefined8 *puStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_78 = DAT_00418188;
  puStack_58 = &local_50;
  local_60 = 0;
  local_50 = 0;
  uStack_48 = 0;
  local_70 = (byte *)0x0;
  local_68 = (byte *)0x0;
  local_84 = DAT_00417ef0;
  local_88[0] = 1;
  if ((param_3 == 0) || (param_5 == 0)) {
    if (param_5 == 0) {
      if (param_3 == 0) {
        *param_1 = 0;
        param_1[1] = 0;
        param_1[2] = 0;
      }
      else if (param_4 == 0) {
        tVar3 = time((time_t *)0x0);
        FUN_00fd0cb0(param_1,param_10,param_3,local_88,&local_78,tVar3,0);
      }
      else {
        lStack_110 = param_7 + param_6 * 0x18;
        local_118 = param_7;
        local_108 = lStack_110;
        lStack_100 = param_7;
        local_f8 = lStack_110;
        lStack_f0 = param_7;
        FUN_00f5e1a8(&local_70,&lStack_100,&local_118);
        tVar3 = time((time_t *)0x0);
        FUN_00fd0860(param_1,param_10,param_4,param_3,local_88,&local_78,tVar3,0);
      }
    }
    else {
      lStack_e0 = param_9 + param_8 * 0x18;
      local_e8 = param_9;
      local_d8 = lStack_e0;
      lStack_d0 = param_9;
      local_c8 = lStack_e0;
      lStack_c0 = param_9;
      FUN_00f5e1a8(&local_70,&lStack_d0,&local_e8);
      if (param_2 == 0) {
        tVar3 = time((time_t *)0x0);
        FUN_00fccc08(param_1,param_10,param_5,&local_78,local_88,tVar3,0);
      }
      else {
        tVar3 = time((time_t *)0x0);
        FUN_00fd0860(param_1,param_10,param_5,param_2,local_88,&local_78,tVar3,0);
      }
    }
  }
  else {
    lStack_b0 = param_9 + param_8 * 0x18;
                    /* try { // try from 00f5df6c to 00f5e0c7 has its CatchHandler @ 00f5e140 */
    local_b8 = param_9;
    local_a8 = lStack_b0;
    lStack_a0 = param_9;
    local_98 = lStack_b0;
    lStack_90 = param_9;
    FUN_00f5e1a8(&local_70,&lStack_a0,&local_b8);
    tVar3 = time((time_t *)0x0);
    FUN_00fd0860(param_1,param_10,param_5,param_3,local_88,&local_78,tVar3,0);
  }
  FUN_006db894(&puStack_58,local_50);
  pbVar2 = local_70;
  pbVar4 = local_68;
  if (local_70 != (byte *)0x0) {
    while (pbVar1 = pbVar4, pbVar1 != pbVar2) {
      pbVar4 = pbVar1 + -0x18;
      if ((*pbVar4 & 1) != 0) {
        free(*(void **)(pbVar1 + -8));
      }
    }
    local_68 = pbVar2;
    free(local_70);
  }
  return;
}


// ==== 00f5e1a8  FUN_00f5e1a8  size=528

void FUN_00f5e1a8(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  byte *pbVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  byte *pbVar6;
  long lVar7;
  byte *pbVar8;
  ulong uVar9;
  
  lVar7 = *(long *)(param_2 + 0x10);
  lVar1 = param_1[2];
  pbVar6 = (byte *)*param_1;
  lVar5 = lVar1 - (long)pbVar6 >> 3;
  uVar9 = (*(long *)(param_3 + 0x10) - lVar7 >> 3) * -0x5555555555555555;
  if (uVar9 < (ulong)(lVar5 * -0x5555555555555555) || uVar9 + lVar5 * 0x5555555555555555 == 0) {
    lVar4 = param_1[1] - (long)pbVar6 >> 3;
    lVar1 = lVar7 + (param_1[1] - (long)pbVar6);
    lVar5 = lVar1;
    if (uVar9 < (ulong)(lVar4 * -0x5555555555555555) || uVar9 + lVar4 * 0x5555555555555555 == 0) {
      lVar5 = *(long *)(param_3 + 0x10);
    }
    for (; lVar7 != lVar5; lVar7 = lVar7 + 0x18) {
      FUN_01912554(pbVar6,lVar7);
      pbVar6 = pbVar6 + 0x18;
    }
    if (uVar9 < (ulong)(lVar4 * -0x5555555555555555) || uVar9 + lVar4 * 0x5555555555555555 == 0) {
      pbVar8 = (byte *)param_1[1];
      while (pbVar2 = pbVar8, pbVar2 != pbVar6) {
        pbVar8 = pbVar2 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
      }
    }
    else {
      lVar7 = *(long *)(param_3 + 0x10);
      pbVar6 = (byte *)param_1[1];
      while (lVar5 != lVar7) {
                    /* try { // try from 00f5e290 to 00f5e29b has its CatchHandler @ 00f5e3b8 */
        FUN_01911874(pbVar6,lVar1);
        pbVar6 = pbVar6 + 0x18;
        lVar1 = lVar1 + 0x18;
        lVar5 = lVar1;
      }
    }
LAB_00f5e394:
    param_1[1] = pbVar6;
    return;
  }
  if (pbVar6 != (byte *)0x0) {
    pbVar2 = (byte *)param_1[1];
    pbVar8 = pbVar6;
    if (pbVar2 != pbVar6) {
      do {
        pbVar8 = pbVar2 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
        pbVar2 = pbVar8;
      } while (pbVar6 != pbVar8);
      pbVar8 = (byte *)*param_1;
    }
    param_1[1] = pbVar6;
    free(pbVar8);
    lVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0xaaaaaaaaaaaaaab) {
    uVar3 = (lVar1 >> 3) * 0x5555555555555556;
    if (uVar9 <= uVar3) {
      uVar9 = uVar3;
    }
    if (0x555555555555554 < (ulong)((lVar1 >> 3) * -0x5555555555555555)) {
      uVar9 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar9 < 0xaaaaaaaaaaaaaab) {
      pbVar6 = (byte *)FUN_0068b3fc(uVar9 * 0x18);
      *param_1 = pbVar6;
      param_1[1] = pbVar6;
      param_1[2] = pbVar6 + uVar9 * 0x18;
      lVar1 = *(long *)(param_3 + 0x10);
      for (lVar7 = *(long *)(param_2 + 0x10); lVar7 != lVar1; lVar7 = lVar7 + 0x18) {
                    /* try { // try from 00f5e378 to 00f5e383 has its CatchHandler @ 00f5e3c0 */
        FUN_01911874(pbVar6,lVar7);
        pbVar6 = pbVar6 + 0x18;
      }
      goto LAB_00f5e394;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00f5e3c8  FUN_00f5e3c8  size=1452

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f5e3c8(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  char *pcVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  char cVar8;
  char cVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  char *pcVar13;
  undefined8 uVar14;
  char *pcVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined4 *puVar21;
  long lVar22;
  undefined8 *puVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  undefined1 auVar34 [16];
  float fVar35;
  
  uVar14 = _UNK_00415c78;
  uVar7 = _DAT_00415c70;
  cVar9 = '\x01';
  param_1[2] = 0;
  *param_1 = 0xffffffffffffffff;
  param_1[1] = 0;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[10] = 0;
  *(undefined4 *)(param_1 + 0xb) = 0;
  param_1[0x34] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x3a) = 0;
  param_1[0xcc] = 0;
  *(undefined1 *)(param_1 + 0xce) = 0;
  *(undefined1 *)(param_1 + 0xd0) = 0;
  *(undefined1 *)((long)param_1 + 0x69a) = 1;
  param_1[0xd6] = 0;
  param_1[0xe1] = 0;
  param_1[5] = uVar14;
  param_1[4] = uVar7;
  param_1[9] = uVar14;
  param_1[8] = uVar7;
  *(undefined1 *)(param_1 + 0xd2) = *(undefined1 *)(param_2 + 0x39);
  *(uint *)((long)param_1 + 0x694) = (uint)(*(char *)(param_2 + 0x38) == '\0');
  *(undefined1 *)(param_1 + 0xd3) = *(undefined1 *)(param_2 + 0x3b);
  *(undefined1 *)((long)param_1 + 0x699) = *(undefined1 *)(param_2 + 0x3c);
  pcVar1 = *(char **)(param_2 + 0x1a8);
  pcVar15 = *(char **)(param_2 + 0x1b0);
  if (pcVar1 != pcVar15) {
    pcVar13 = pcVar1;
    cVar8 = '\x01';
    do {
      cVar9 = *pcVar13;
      if (cVar9 == '\x03') {
        *(undefined1 *)((long)param_1 + 0x69a) = 3;
        uVar16 = (long)pcVar15 - (long)pcVar1;
        param_1[0xd6] = uVar16;
        goto joined_r0x00f5e4fc;
      }
      pcVar13 = pcVar13 + 1;
      if (cVar9 != '\x02') {
        cVar9 = cVar8;
      }
      cVar8 = cVar9;
    } while (pcVar15 != pcVar13);
  }
  *(char *)((long)param_1 + 0x69a) = cVar9;
  uVar16 = (long)pcVar15 - (long)pcVar1;
  param_1[0xd6] = uVar16;
joined_r0x00f5e4fc:
  if (uVar16 == 0) {
    uVar16 = 0;
  }
  else {
    if ((uVar16 < 8) ||
       ((param_1 + 0xd4 < pcVar15 && (pcVar1 < (char *)((long)param_1 + uVar16 + 0x6a0))))) {
      uVar5 = 0;
LAB_00f5e4d0:
      do {
        *(char *)((long)param_1 + uVar5 + 0x6a0) = pcVar1[uVar5];
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar16);
    }
    else if (uVar16 < 0x20) {
      uVar12 = 0;
LAB_00f5e940:
      uVar5 = uVar16 & 0xfffffffffffffff8;
      lVar10 = uVar12 - uVar5;
      pcVar15 = pcVar1 + uVar12;
      puVar6 = (undefined8 *)((long)param_1 + uVar12 + 0x6a0);
      do {
        lVar10 = lVar10 + 8;
        *puVar6 = *(undefined8 *)pcVar15;
        pcVar15 = pcVar15 + 8;
        puVar6 = puVar6 + 1;
      } while (lVar10 != 0);
      if (uVar16 != uVar5) goto LAB_00f5e4d0;
    }
    else {
      uVar12 = uVar16 & 0xffffffffffffffe0;
      puVar6 = param_1 + 0xd6;
      pcVar15 = pcVar1 + 0x10;
      uVar5 = uVar12;
      do {
        pcVar13 = pcVar15 + -8;
        uVar7 = *(undefined8 *)(pcVar15 + -0x10);
        uVar27 = *(undefined8 *)(pcVar15 + 8);
        uVar14 = *(undefined8 *)pcVar15;
        uVar5 = uVar5 - 0x20;
        pcVar15 = pcVar15 + 0x20;
        puVar6[-1] = *(undefined8 *)pcVar13;
        puVar6[-2] = uVar7;
        puVar6[1] = uVar27;
        *puVar6 = uVar14;
        puVar6 = puVar6 + 4;
      } while (uVar5 != 0);
      if (uVar16 != uVar12) {
        uVar5 = uVar12;
        if ((uVar16 & 0x18) == 0) goto LAB_00f5e4d0;
        goto LAB_00f5e940;
      }
    }
    uVar16 = param_1[0xe1];
  }
  puVar6 = *(undefined8 **)(param_2 + 400);
  lVar10 = *(long *)(param_2 + 0x198);
  uVar12 = lVar10 - (long)puVar6;
  uVar17 = (long)uVar12 >> 3;
  uVar5 = uVar17;
  if (uVar16 <= uVar17) {
    uVar5 = uVar16;
  }
  if (uVar5 != 0) {
    if ((uVar5 < 4) || ((param_1 + 0xd7 < puVar6 + uVar5 && (puVar6 < param_1 + uVar5 + 0xd7)))) {
      uVar20 = 0;
    }
    else {
      uVar20 = uVar5 & 0xfffffffffffffffc;
      puVar11 = puVar6 + 2;
      puVar23 = param_1 + 0xd9;
      uVar18 = uVar20;
      do {
        puVar2 = puVar11 + -1;
        uVar7 = puVar11[-2];
        uVar27 = puVar11[1];
        uVar14 = *puVar11;
        puVar11 = puVar11 + 4;
        uVar18 = uVar18 - 4;
        puVar23[-1] = *puVar2;
        puVar23[-2] = uVar7;
        puVar23[1] = uVar27;
        *puVar23 = uVar14;
        puVar23 = puVar23 + 4;
      } while (uVar18 != 0);
      if (uVar5 == uVar20) goto LAB_00f5e570;
    }
    lVar22 = uVar5 - uVar20;
    puVar11 = param_1 + uVar20 + 0xd7;
    puVar23 = puVar6 + uVar20;
    do {
      lVar22 = lVar22 + -1;
      *puVar11 = *puVar23;
      puVar11 = puVar11 + 1;
      puVar23 = puVar23 + 1;
    } while (lVar22 != 0);
  }
LAB_00f5e570:
  param_1[0xe1] = uVar17;
  if (uVar16 < uVar17) {
    uVar16 = (long)puVar6 - lVar10;
    uVar17 = uVar12;
    if ((long)uVar12 < 0) {
      uVar17 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar17) {
      uVar17 = 1;
    }
    if ((long)uVar16 <= (long)uVar12) {
      uVar16 = uVar12;
    }
    uVar16 = uVar16 >> 3;
    uVar20 = uVar17 * uVar16 - uVar5;
    uVar12 = uVar5;
    if ((3 < uVar20) &&
       ((puVar6 + uVar17 * uVar16 <= param_1 + uVar5 + 0xd7 ||
        (param_1 + uVar17 * uVar16 + 0xd7 <= puVar6 + uVar5)))) {
      uVar18 = uVar20 & 0xfffffffffffffffc;
      puVar11 = param_1 + uVar5 + 0xd9;
      uVar12 = uVar5 + uVar18;
      puVar23 = puVar6 + uVar5 + 2;
      uVar5 = uVar18;
      do {
        puVar2 = puVar23 + -1;
        uVar7 = puVar23[-2];
        uVar27 = puVar23[1];
        uVar14 = *puVar23;
        uVar5 = uVar5 - 4;
        puVar23 = puVar23 + 4;
        puVar11[-1] = *puVar2;
        puVar11[-2] = uVar7;
        puVar11[1] = uVar27;
        *puVar11 = uVar14;
        puVar11 = puVar11 + 4;
      } while (uVar5 != 0);
      if (uVar20 == uVar18) goto LAB_00f5e640;
    }
    lVar10 = uVar17 * uVar16 - uVar12;
    puVar6 = puVar6 + uVar12;
    puVar11 = param_1 + uVar12 + 0xd7;
    do {
      lVar10 = lVar10 + -1;
      *puVar11 = *puVar6;
      puVar6 = puVar6 + 1;
      puVar11 = puVar11 + 1;
    } while (lVar10 != 0);
  }
LAB_00f5e640:
  *param_1 = *(undefined8 *)(param_2 + 0x28);
  uVar7 = *(undefined8 *)(param_2 + 0x170);
  param_1[5] = *(undefined8 *)(param_2 + 0x178);
  param_1[4] = uVar7;
  param_1[6] = *(undefined8 *)(param_2 + 0x180);
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 0x188);
  uVar14 = *(undefined8 *)(param_2 + 0x10);
  param_1[2] = *(undefined8 *)(param_2 + 0x18);
  param_1[1] = uVar14;
  uVar14 = *param_3;
  uVar17 = param_1[0x34];
  param_1[9] = param_3[1];
  param_1[8] = uVar14;
  param_1[10] = param_3[2];
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_3 + 3);
  lVar10 = *(long *)(param_2 + 0x1c0);
  lVar22 = *(long *)(param_2 + 0x1c8);
  uVar5 = lVar22 - lVar10;
  uVar12 = (long)uVar5 >> 5;
  uVar16 = uVar12;
  if (uVar17 <= uVar12) {
    uVar16 = uVar17;
  }
  if (uVar16 != 0) {
    lVar19 = -uVar16;
    puVar21 = (undefined4 *)(lVar10 + 0x18);
    puVar6 = param_1 + 0xf;
    do {
      uVar14 = *(undefined8 *)(puVar21 + -6);
      bVar4 = lVar19 != -1;
      lVar19 = lVar19 + 1;
      puVar6[-2] = *(undefined8 *)(puVar21 + -4);
      puVar6[-3] = uVar14;
      *(undefined4 *)(puVar6 + -1) = puVar21[-2];
      *(undefined4 *)((long)puVar6 + -4) = puVar21[-1];
      *(undefined4 *)puVar6 = *puVar21;
      puVar21 = puVar21 + 8;
      puVar6 = puVar6 + 4;
    } while (bVar4);
  }
  param_1[0x34] = uVar12;
  if (uVar17 < uVar12) {
    uVar12 = uVar5;
    if ((long)uVar5 < 0) {
      uVar12 = 0xffffffffffffffff;
    }
    uVar17 = lVar10 - lVar22;
    if (0 < (long)uVar12) {
      uVar12 = 1;
    }
    if ((long)uVar17 <= (long)uVar5) {
      uVar17 = uVar5;
    }
    lVar22 = uVar12 * (uVar17 >> 5) - uVar16;
    puVar6 = (undefined8 *)(lVar10 + uVar16 * 0x20 + 0x10);
    puVar11 = param_1 + uVar16 * 4 + 0xe;
    do {
      uVar14 = puVar6[-2];
      lVar22 = lVar22 + -1;
      puVar11[-1] = puVar6[-1];
      puVar11[-2] = uVar14;
      uVar14 = *puVar6;
      *(undefined4 *)(puVar11 + 1) = *(undefined4 *)(puVar6 + 1);
      *puVar11 = uVar14;
      puVar6 = puVar6 + 4;
      puVar11 = puVar11 + 4;
    } while (lVar22 != 0);
  }
  fVar26 = *(float *)(param_2 + 0x14c);
  if (((!NAN(fVar26 - fVar26)) && (fVar28 = *(float *)(param_2 + 0x150), !NAN(fVar28 - fVar28))) &&
     (fVar29 = *(float *)(param_2 + 0x154), !NAN(fVar29 - fVar29))) {
    fVar24 = -(float)uVar7;
    fVar30 = -(float)*(undefined8 *)(param_2 + 0x174);
    fVar32 = -(float)((ulong)*(undefined8 *)(param_2 + 0x174) >> 0x20);
    fVar25 = *(float *)(param_2 + 0x17c);
    fVar31 = fVar24 * fVar24;
    fVar33 = fVar30 * fVar30;
    auVar34._4_4_ = fVar33;
    auVar34._0_4_ = fVar31;
    auVar34._8_4_ = fVar32 * fVar32;
    auVar34._12_4_ = fVar25 * fVar25;
    auVar3._4_4_ = fVar33;
    auVar3._0_4_ = fVar31;
    auVar3._8_4_ = fVar32 * fVar32;
    auVar3._12_4_ = fVar25 * fVar25;
    auVar34 = NEON_ext(auVar34,auVar3,8,1);
    fVar31 = SQRT(fVar31 + fVar33 + auVar34._0_4_ + auVar34._4_4_);
    fVar24 = fVar24 / fVar31;
    fVar30 = fVar30 / fVar31;
    fVar32 = fVar32 / fVar31;
    fVar25 = fVar25 / fVar31;
    fVar31 = fVar29 * fVar30 - fVar28 * fVar32;
    fVar33 = fVar26 * fVar32 - fVar29 * fVar24;
    fVar35 = fVar28 * fVar24 - fVar26 * fVar30;
    fVar31 = fVar31 + fVar31;
    fVar33 = fVar33 + fVar33;
    fVar35 = fVar35 + fVar35;
    *(float *)((long)param_1 + 0x1b4) =
         fVar26 + fVar31 * fVar25 + (fVar35 * fVar30 - fVar33 * fVar32);
    *(float *)(param_1 + 0x37) = fVar28 + fVar33 * fVar25 + (fVar31 * fVar32 - fVar35 * fVar24);
    *(float *)((long)param_1 + 0x1bc) =
         (fVar33 * fVar24 - fVar31 * fVar30) + fVar29 + fVar35 * fVar25;
    if (*(char *)(param_1 + 0x36) == '\0') {
      *(undefined1 *)(param_1 + 0x36) = 1;
    }
  }
  if (*(long *)(param_2 + 0xd0) != *(long *)(param_2 + 0xd8)) {
    FUN_00d09450(param_1 + 0x3c);
  }
  if (*(char *)(param_2 + 0x10c) != '\0') {
    if (*(char *)(param_1 + 0xce) == '\0') {
      uVar7 = *(undefined8 *)(param_2 + 0x110);
      *(undefined4 *)((long)param_1 + 0x67c) = *(undefined4 *)(param_2 + 0x118);
      *(undefined8 *)((long)param_1 + 0x674) = uVar7;
      *(undefined1 *)(param_1 + 0xce) = 1;
      cVar9 = *(char *)(param_1 + 0xd0);
    }
    else {
      *(undefined8 *)((long)param_1 + 0x674) = *(undefined8 *)(param_2 + 0x110);
      *(undefined4 *)((long)param_1 + 0x67c) = *(undefined4 *)(param_2 + 0x118);
      cVar9 = *(char *)(param_1 + 0xd0);
    }
    if (cVar9 == '\0') {
      uVar7 = *(undefined8 *)(param_2 + 0x11c);
      *(undefined4 *)((long)param_1 + 0x68c) = *(undefined4 *)(param_2 + 0x124);
      *(undefined8 *)((long)param_1 + 0x684) = uVar7;
      *(undefined1 *)(param_1 + 0xd0) = 1;
      return;
    }
    *(undefined8 *)((long)param_1 + 0x684) = *(undefined8 *)(param_2 + 0x11c);
    *(undefined4 *)((long)param_1 + 0x68c) = *(undefined4 *)(param_2 + 0x124);
  }
  return;
}


// ==== 00f5e9b4  FUN_00f5e9b4  size=536

undefined8 FUN_00f5e9b4(long *param_1,ulong *param_2)

{
  float *pfVar1;
  double *pdVar2;
  double *pdVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  float *pfVar7;
  float *pfVar8;
  undefined8 uVar9;
  float *pfVar10;
  float *__ptr;
  void *__ptr_00;
  float *pfVar11;
  long lVar12;
  double dVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  __ptr_00 = (void *)*param_2;
  param_2[1] = (ulong)__ptr_00;
  uVar5 = param_1[1] - *param_1;
  if ((ulong)((long)(param_2[2] - (long)__ptr_00) >> 4) < (ulong)((long)uVar5 >> 5)) {
    if ((long)uVar5 < 0) {
LAB_00f5ebc0:
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    uVar4 = FUN_0068b3fc(uVar5 >> 1);
    *param_2 = uVar4;
    param_2[1] = uVar4;
    param_2[2] = uVar4 + ((long)uVar5 >> 5) * 0x10;
    if (__ptr_00 != (void *)0x0) {
      free(__ptr_00);
    }
  }
  pdVar2 = (double *)*param_1;
  pdVar3 = (double *)param_1[1];
  do {
    if (pdVar2 == pdVar3) {
      return 1;
    }
    dVar13 = ABS(*pdVar2);
    if ((dVar13 == INFINITY) || (NAN(dVar13))) {
LAB_00f5eabc:
      param_2[1] = *param_2;
      return 0;
    }
    dVar13 = ABS(pdVar2[1]);
    if ((dVar13 == INFINITY) || (NAN(dVar13))) goto LAB_00f5eabc;
    dVar13 = ABS(pdVar2[2]);
    if ((dVar13 == INFINITY) || (NAN(dVar13))) goto LAB_00f5eabc;
    dVar13 = ABS(pdVar2[3]);
    if ((INFINITY <= dVar13) && (dVar13 <= INFINITY)) goto LAB_00f5eabc;
    __ptr = (float *)param_2[1];
    fVar17 = (float)*pdVar2;
    fVar16 = (float)pdVar2[1];
    fVar15 = (float)pdVar2[2];
    fVar14 = (float)pdVar2[3];
    if (__ptr < (float *)param_2[2]) {
      *__ptr = fVar17;
      __ptr[1] = fVar16;
      __ptr[2] = fVar15;
      __ptr[3] = fVar14;
      param_2[1] = (ulong)(__ptr + 4);
    }
    else {
      pfVar11 = (float *)*param_2;
      lVar12 = (long)__ptr - (long)pfVar11 >> 4;
      uVar5 = lVar12 + 1;
      if (uVar5 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(param_2);
      }
      lVar6 = (long)param_2[2] - (long)pfVar11;
      uVar4 = lVar6 >> 3;
      if (uVar5 <= uVar4) {
        uVar5 = uVar4;
      }
      if (0x7fffffffffffffe < (ulong)(lVar6 >> 4)) {
        uVar5 = 0xfffffffffffffff;
      }
      if (uVar5 == 0) {
        lVar6 = 0;
      }
      else {
        if (uVar5 >> 0x3c != 0) goto LAB_00f5ebc0;
        lVar6 = FUN_0068b3fc(uVar5 << 4);
      }
      pfVar1 = (float *)(lVar6 + lVar12 * 0x10);
      *pfVar1 = fVar17;
      pfVar1[1] = fVar16;
      pfVar1[2] = fVar15;
      pfVar1[3] = fVar14;
      pfVar7 = pfVar1;
      pfVar8 = pfVar1;
      if (__ptr != pfVar11) {
        do {
          pfVar10 = __ptr + -4;
          pfVar8 = pfVar7 + -4;
          *pfVar8 = *pfVar10;
          uVar9 = *(undefined8 *)(__ptr + -3);
          pfVar7[-1] = __ptr[-1];
          *(undefined8 *)(pfVar7 + -3) = uVar9;
          pfVar7 = pfVar8;
          __ptr = pfVar10;
        } while (pfVar11 != pfVar10);
        __ptr = (float *)*param_2;
      }
      *param_2 = (ulong)pfVar8;
      param_2[1] = (ulong)(pfVar1 + 4);
      param_2[2] = lVar6 + uVar5 * 0x10;
      if (__ptr != (float *)0x0) {
        free(__ptr);
      }
    }
    pdVar2 = pdVar2 + 4;
  } while( true );
}


// ==== 00f5ebcc  FUN_00f5ebcc  size=376

undefined8 FUN_00f5ebcc(long *param_1,long *param_2)

{
  double *pdVar1;
  float *pfVar2;
  long lVar3;
  void *__ptr;
  float *pfVar4;
  ulong uVar5;
  float fVar6;
  double local_50;
  double dStack_48;
  double local_40;
  double local_38;
  
  __ptr = (void *)*param_2;
  param_2[1] = (long)__ptr;
  uVar5 = param_1[1] - *param_1 >> 4;
  if ((ulong)(param_2[2] - (long)__ptr >> 5) < uVar5) {
    if (uVar5 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc((param_1[1] - *param_1) * 2);
    *param_2 = lVar3;
    param_2[1] = lVar3;
    param_2[2] = lVar3 + uVar5 * 0x20;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
  pfVar4 = (float *)*param_1;
  pfVar2 = (float *)param_1[1];
  do {
    if (pfVar4 == pfVar2) {
      return 1;
    }
    while( true ) {
      fVar6 = ABS(*pfVar4);
      if (((((fVar6 == INFINITY) || (NAN(fVar6))) || (ABS(pfVar4[1]) == INFINITY)) ||
          ((NAN(ABS(pfVar4[1])) || (ABS(pfVar4[2]) == INFINITY)))) ||
         ((NAN(ABS(pfVar4[2])) || ((ABS(pfVar4[3]) == INFINITY || (NAN(ABS(pfVar4[3])))))))) {
        param_2[1] = *param_2;
        return 0;
      }
      local_50 = (double)*pfVar4;
      dStack_48 = (double)pfVar4[1];
      local_40 = (double)pfVar4[2];
      local_38 = (double)pfVar4[3];
      pdVar1 = (double *)param_2[1];
      if ((double *)param_2[2] <= pdVar1) break;
      pdVar1[1] = dStack_48;
      *pdVar1 = local_50;
      pdVar1[3] = local_38;
      pdVar1[2] = local_40;
      param_2[1] = (long)(pdVar1 + 4);
      pfVar4 = pfVar4 + 4;
      if (pfVar4 == pfVar2) {
        return 1;
      }
    }
    FUN_007a4828(param_2,&local_50);
    pfVar4 = pfVar4 + 4;
  } while( true );
}


// ==== 00f5f5c8  FUN_00f5f5c8  size=300

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f5f5c8(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 *local_180;
  undefined *puStack_178;
  undefined8 *local_170;
  undefined *puStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined *local_148;
  undefined8 *puStack_140;
  undefined *local_138;
  undefined8 uStack_130;
  undefined *local_128;
  undefined8 local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_180 = &uStack_188;
  puStack_178 = PTR_FUN_019a23e8;
  local_f0 = &local_e8;
  local_170 = &local_190;
  puStack_140 = &local_198;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_168 = PTR_FUN_019a23e8;
  local_158 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_148 = PTR_FUN_019a2c18;
  local_138 = PTR_FUN_019a23e8;
  uStack_130 = param_10;
  local_120 = param_11;
  puStack_118 = PTR_FUN_01999590;
  local_128 = PTR_FUN_019a2c18;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00f5f680 to 00f5f6af has its CatchHandler @ 00f5f6f4 */
  local_198 = param_9;
  local_190 = param_7;
  uStack_188 = param_6;
  local_160 = param_1;
  uStack_150 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_4,param_5,0xffffaff,&local_180,0);
  thunk_FUN_01849690(param_3,*param_2,param_2[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f5f714  FUN_00f5f714  size=144

void FUN_00f5f714(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00f5f7a4(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00f5f7a4  FUN_00f5f7a4  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00f5f7a4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 00f5f7f8 to 00f5f7ff has its CatchHandler @ 00f5fa14 */
  local_290 = auStack_278;
  FUN_00f5fa3c(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00f5f9a4;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 00f5f87c to 00f5fa0f has its CatchHandler @ 00f5fa18 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00f5f8e4:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_00f5f8e4;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00f5f980:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_00f5f980;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00f5f9a4:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00f5fa3c  FUN_00f5fa3c  size=388

void FUN_00f5fa3c(undefined8 *param_1,undefined8 param_2,long param_3)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00f5fa94 to 00f5fa9f has its CatchHandler @ 00f5fbe4 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00f5fab8 to 00f5fac3 has its CatchHandler @ 00f5fbc8 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 00f5facc to 00f5fad7 has its CatchHandler @ 00f5fbc0 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 00f5fad8 to 00f5fb0b has its CatchHandler @ 00f5fbcc */
    FUN_018f6604(auStack_38,lVar2,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar5 = *(long **)((long)local_108 + lVar4);
    if (plVar5 != (long *)0x0) {
      (**(code **)(*plVar5 + 0x10))(plVar5,auStack_140);
      FUN_0190cccc(auStack_40,plVar5 + 1);
      FUN_0190cce8(plVar5 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 00f5fb40 to 00f5fb8b has its CatchHandler @ 00f5fbf4 */
  FUN_00f5fc10(&local_130,param_2);
  lVar2 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar2 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar2 + -8,*(undefined4 *)((long)auStack_110 + lVar2));
  uVar1 = param_1[2];
  uVar3 = param_1[3];
  if (uVar3 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar3 = param_1[3];
  }
  if (uVar1 <= uVar3) {
    uVar3 = uVar1;
  }
  param_1[2] = uVar3;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 00f5fc10  FUN_00f5fc10  size=460

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_00f5fc10(undefined8 param_1,undefined8 param_2)

{
  undefined8 uVar1;
  ushort local_168 [8];
  void *local_158;
  ushort local_150 [8];
  void *local_140;
  ushort local_138 [8];
  void *local_128;
  ushort local_120 [8];
  void *local_110;
  ushort local_108;
  undefined1 local_106;
  void *local_f8;
  ushort local_f0;
  undefined1 local_ee;
  void *local_e0;
  byte local_d8 [16];
  void *local_c8;
  byte local_c0;
  void *local_b0;
  byte local_a8;
  void *local_98;
  byte local_90;
  void *local_80;
  byte local_78;
  void *local_68;
  byte local_60;
  void *local_50;
  byte local_48;
  void *local_38;
  
  local_ee = 0;
  local_106 = 0;
  local_120[0] = 0;
  local_138[0] = 0;
  local_150[0] = 0;
  local_f0 = 0x2002;
  local_108 = 0xa02;
  local_168[0] = 0;
                    /* try { // try from 00f5fc4c to 00f5fc7f has its CatchHandler @ 00f5fec4 */
  FUN_0092109c(local_d8,0xffffffff,0,&local_f0,&local_108,local_120,local_138,local_150,local_168,
               0x20);
                    /* try { // try from 00f5fc80 to 00f5fc8f has its CatchHandler @ 00f5fddc */
  uVar1 = FUN_00f5ff30(param_1,param_2,local_d8);
  if ((local_48 & 1) != 0) {
    free(local_38);
  }
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  if ((local_78 & 1) != 0) {
    free(local_68);
  }
  if ((local_90 & 1) != 0) {
    free(local_80);
  }
  if ((local_a8 & 1) != 0) {
    free(local_98);
  }
  if ((local_c0 & 1) != 0) {
    free(local_b0);
  }
  if ((local_d8[0] & 1) != 0) {
    free(local_c8);
  }
  if ((local_168[0] & 1) != 0) {
    free(local_158);
  }
  if ((local_150[0] & 1) != 0) {
    free(local_140);
  }
  if ((local_138[0] & 1) != 0) {
    free(local_128);
  }
  if ((local_120[0] & 1) != 0) {
    free(local_110);
  }
  if ((local_108 & 1) != 0) {
    free(local_f8);
  }
  if ((local_f0 & 1) != 0) {
    free(local_e0);
  }
  return uVar1;
}


// ==== 00f5ff30  FUN_00f5ff30  size=1544

long * FUN_00f5ff30(long *param_1,long param_2,byte *param_3)

{
  undefined *puVar1;
  byte *pbVar2;
  long lVar3;
  byte *pbVar4;
  long lVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  long *plVar9;
  long lVar10;
  undefined8 uVar11;
  int iVar12;
  ulong uVar13;
  undefined4 *puVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  undefined8 local_1c0;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar12 = *(int *)(param_3 + 0xac);
  if (iVar12 == -2) {
    lVar10 = 6;
  }
  else if ((iVar12 == -1) || (lVar10 = (long)iVar12, iVar12 == 0)) {
    local_1c0 = 0;
    bVar7 = true;
    bVar6 = param_3[0xb0];
    goto joined_r0x00f602b4;
  }
  bVar7 = false;
  local_1c0 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar10;
  bVar6 = param_3[0xb0];
joined_r0x00f602b4:
  if ((bVar6 & 1) == 0) {
    lVar10 = 0;
    uVar16 = 0;
    lVar15 = *(long *)PTR_PTR_01997930;
    lVar3 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar5 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    plVar9 = local_178 + 2;
    puVar1 = PTR_DAT_01997938 + 0x10;
    do {
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00f60348 to 00f6035b has its CatchHandler @ 00f60550 */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f94a8(*(undefined4 *)(param_2 + lVar10),plVar9);
                    /* try { // try from 00f6035c to 00f60367 has its CatchHandler @ 00f6054c */
      FUN_018fa158(local_190,apuStack_160);
      if ((local_190[0] & 1) == 0) {
        uVar13 = (ulong)(local_190[0] >> 1);
        if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar16) {
          uVar13 = uVar16;
        }
      }
      else {
        uVar13 = local_188;
        if ((long)local_188 <= (long)uVar16) {
          uVar13 = uVar16;
        }
        free(pvStack_180);
      }
      local_178[0] = lVar15;
      *(long *)((long)local_178 + *(long *)(lVar15 + -0x18)) = lVar3;
      local_178[2] = lVar5;
      apuStack_160[0] = puVar1;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_f8);
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00f603fc to 00f60413 has its CatchHandler @ 00f60550 */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f94a8(*(undefined4 *)(param_2 + lVar10 + 4),plVar9);
                    /* try { // try from 00f60414 to 00f6041f has its CatchHandler @ 00f6054c */
      FUN_018fa158(local_190,apuStack_160);
      if ((local_190[0] & 1) == 0) {
        uVar17 = (ulong)(local_190[0] >> 1);
        if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar13) {
          uVar17 = uVar13;
        }
      }
      else {
        uVar17 = local_188;
        if ((long)local_188 <= (long)uVar13) {
          uVar17 = uVar13;
        }
        free(pvStack_180);
      }
      local_178[0] = lVar15;
      *(long *)((long)local_178 + *(long *)(lVar15 + -0x18)) = lVar3;
      apuStack_160[0] = PTR_DAT_01997938 + 0x10;
      local_178[2] = lVar5;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_f8);
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00f604bc to 00f604d3 has its CatchHandler @ 00f60550 */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f94a8(*(undefined4 *)(param_2 + lVar10 + 8),plVar9);
                    /* try { // try from 00f604d4 to 00f604df has its CatchHandler @ 00f6054c */
      FUN_018fa158(local_190,apuStack_160);
      if ((local_190[0] & 1) == 0) {
        uVar16 = (ulong)(local_190[0] >> 1);
        if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar17) {
          uVar16 = uVar17;
        }
      }
      else {
        uVar16 = local_188;
        if ((long)local_188 <= (long)uVar17) {
          uVar16 = uVar17;
        }
        free(pvStack_180);
      }
      local_178[0] = lVar15;
      *(long *)((long)local_178 + *(long *)(lVar15 + -0x18)) = lVar3;
      apuStack_160[0] = PTR_DAT_01997938 + 0x10;
      local_178[2] = lVar5;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_f8);
      lVar10 = lVar10 + 0xc;
    } while (lVar10 != 0x24);
  }
  else {
    uVar16 = 0;
  }
  lVar10 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar12 = *(int *)(lVar10 + 0x90);
  uVar11 = *(undefined8 *)(lVar10 + 0x18);
  if (iVar12 == -1) {
    FUN_018f668c(local_178,lVar10);
                    /* try { // try from 00f5ffb8 to 00f5ffd7 has its CatchHandler @ 00f60538 */
    plVar9 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar8 = (**(code **)(*plVar9 + 0x38))(plVar9,0x20);
    FUN_0190cce0(local_178);
    iVar12 = (int)cVar8;
    *(int *)(lVar10 + 0x90) = iVar12;
  }
  uVar13 = *(ulong *)(param_3 + 8);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
    uVar13 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  uVar13 = 0;
  pbVar4 = param_3 + 0x91;
  puVar14 = (undefined4 *)(param_2 + 0xc);
  do {
    if (uVar13 != 0) {
      uVar17 = (ulong)(param_3[0x78] >> 1);
      pbVar2 = param_3 + 0x79;
      if ((param_3[0x78] & 1) != 0) {
        uVar17 = *(ulong *)(param_3 + 0x80);
        pbVar2 = *(byte **)(param_3 + 0x88);
      }
      FUN_01910e40(param_1,pbVar2,uVar17);
    }
    uVar17 = (ulong)(param_3[0x30] >> 1);
    pbVar2 = param_3 + 0x31;
    if ((param_3[0x30] & 1) != 0) {
      uVar17 = *(ulong *)(param_3 + 0x38);
      pbVar2 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar2,uVar17);
    if (uVar16 == 0) {
      FUN_018f94a8(puVar14[-3],param_1);
      uVar17 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar4;
      if ((param_3[0x90] & 1) != 0) {
        uVar17 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar17);
      FUN_018f94a8(*puVar14,param_1);
      uVar17 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar4;
      if ((param_3[0x90] & 1) != 0) {
        uVar17 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar17);
    }
    else {
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar16;
      FUN_018f94a8(puVar14[-3],param_1);
      uVar17 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar4;
      if ((param_3[0x90] & 1) != 0) {
        uVar17 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar17);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar16;
      FUN_018f94a8(*puVar14,param_1);
      uVar17 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar4;
      if ((param_3[0x90] & 1) != 0) {
        uVar17 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar17);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar16;
    }
    FUN_018f94a8(puVar14[3],param_1);
    uVar17 = (ulong)(param_3[0x48] >> 1);
    pbVar2 = param_3 + 0x49;
    if ((param_3[0x48] & 1) != 0) {
      uVar17 = *(ulong *)(param_3 + 0x50);
      pbVar2 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar2,uVar17);
    if (uVar13 < 2) {
      pbVar2 = param_3 + 0x61;
      uVar17 = (ulong)(param_3[0x60] >> 1);
      if ((param_3[0x60] & 1) != 0) {
        pbVar2 = *(byte **)(param_3 + 0x70);
        uVar17 = *(ulong *)(param_3 + 0x68);
      }
      FUN_01910e40(param_1,pbVar2,uVar17);
    }
    uVar13 = uVar13 + 1;
    puVar14 = puVar14 + 1;
  } while (uVar13 != 3);
  uVar13 = (ulong)(param_3[0x18] >> 1);
  pbVar4 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x20);
    pbVar4 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  if (!bVar7) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1c0;
  }
  if (uVar16 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar12;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar11;
  }
  return param_1;
}


// ==== 00f605b0  FUN_00f605b0  size=260

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f605b0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_160;
  undefined *puStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined *puStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  puStack_158 = PTR_FUN_019a2c18;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_148 = 0;
  puStack_138 = PTR_FUN_019a2c18;
  uStack_128 = 0;
  local_120 = param_9;
  puStack_118 = PTR_FUN_01999590;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00f60640 to 00f6066f has its CatchHandler @ 00f606b4 */
  local_160 = param_5;
  local_150 = param_6;
  local_140 = param_7;
  local_130 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf4f4f,&local_160,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f607f0  FUN_00f607f0  size=412

void FUN_00f607f0(long param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  ushort uVar9;
  
  lVar6 = param_2[4];
  lVar7 = *param_2;
  lVar2 = lVar7 + (long)*(int *)(lVar6 + (long)*(int *)PTR_DAT_019a2980 * 4) * 0x40;
  iVar3 = *(int *)(lVar2 + 0x20);
  if (iVar3 != 0) {
    uVar8 = 0;
    do {
      uVar4 = uVar8 << 2;
      uVar5 = uVar8 >> 0x1f;
      uVar1 = uVar8 + 1;
      uVar8 = uVar1 & 0xffffffff;
      *(undefined1 *)
       (*(long *)(lVar2 + 0x28) +
        (long)*(int *)(lVar2 + 0x30) *
        (long)*(int *)(*(long *)(lVar2 + 0x10) + (-uVar5 & 0xfffffffc00000000 | uVar4)) + 0x330) =
           *(undefined1 *)(param_1 + 0x178);
    } while (iVar3 != (int)uVar1);
    lVar6 = param_2[4];
    lVar7 = *param_2;
  }
  lVar2 = lVar7 + (long)*(int *)(lVar6 + (long)*(int *)PTR_DAT_019a2978 * 4) * 0x40;
  iVar3 = *(int *)(lVar2 + 0x20);
  if (iVar3 != 0) {
    uVar8 = 0;
    do {
      uVar4 = uVar8 << 2;
      uVar5 = uVar8 >> 0x1f;
      uVar1 = uVar8 + 1;
      uVar8 = uVar1 & 0xffffffff;
      *(undefined1 *)
       (*(long *)(lVar2 + 0x28) +
        (long)*(int *)(lVar2 + 0x30) *
        (long)*(int *)(*(long *)(lVar2 + 0x10) + (-uVar5 & 0xfffffffc00000000 | uVar4)) + 0x80) =
           *(undefined1 *)(param_1 + 0x179);
    } while (iVar3 != (int)uVar1);
    lVar6 = param_2[4];
    lVar7 = *param_2;
  }
  lVar7 = lVar7 + (long)*(int *)(lVar6 + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40;
  iVar3 = *(int *)(lVar7 + 0x20);
  if (iVar3 != 0) {
    uVar8 = 0;
    do {
      lVar6 = (long)*(int *)(lVar7 + 0x30) *
              (long)*(int *)(*(long *)(lVar7 + 0x10) +
                            (-(uVar8 >> 0x1f) & 0xfffffffc00000000 | uVar8 << 2));
      lVar2 = *(long *)(lVar7 + 0x28) + 0x6f4;
      *(undefined2 *)(lVar2 + lVar6) = 0;
      uVar9 = 0;
      if (*(char *)(param_1 + 0x17c) != '\0') {
        uVar9 = 0xc;
      }
      *(ushort *)(lVar2 + lVar6) = uVar9;
      if (*(char *)(param_1 + 0x17d) != '\0') {
        uVar9 = uVar9 | 0x30;
        *(ushort *)(lVar2 + lVar6) = uVar9;
      }
      if (*(char *)(param_1 + 0x17e) != '\0') {
        uVar9 = uVar9 | 0x40;
        *(ushort *)(lVar2 + lVar6) = uVar9;
      }
      if (*(char *)(param_1 + 0x17a) != '\0') {
        uVar9 = uVar9 | 1;
        *(ushort *)(lVar2 + lVar6) = uVar9;
      }
      if (*(char *)(param_1 + 0x17b) != '\0') {
        uVar9 = uVar9 | 0x80;
        *(ushort *)(lVar2 + lVar6) = uVar9;
      }
      if (*(char *)(param_1 + 0x17f) != '\0') {
        *(ushort *)(lVar2 + lVar6) = uVar9 | 0x100;
      }
      uVar1 = uVar8 + 1;
      uVar8 = uVar1 & 0xffffffff;
    } while (iVar3 != (int)uVar1);
  }
  return;
}


// ==== 00f6098c  FUN_00f6098c  size=204

void FUN_00f6098c(long *param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  lVar6 = param_1[4];
  lVar7 = *param_1;
  lVar2 = lVar7 + (long)*(int *)(lVar6 + (long)*(int *)PTR_DAT_019a2980 * 4) * 0x40;
  iVar3 = *(int *)(lVar2 + 0x20);
  if (iVar3 != 0) {
    uVar8 = 0;
    do {
      uVar4 = uVar8 << 2;
      uVar5 = uVar8 >> 0x1f;
      uVar1 = uVar8 + 1;
      uVar8 = uVar1 & 0xffffffff;
      *(undefined1 *)
       (*(long *)(lVar2 + 0x28) +
        (long)*(int *)(lVar2 + 0x30) *
        (long)*(int *)(*(long *)(lVar2 + 0x10) + (-uVar5 & 0xfffffffc00000000 | uVar4)) + 0x330) = 1
      ;
    } while (iVar3 != (int)uVar1);
    lVar6 = param_1[4];
    lVar7 = *param_1;
  }
  lVar7 = lVar7 + (long)*(int *)(lVar6 + (long)*(int *)PTR_DAT_019a2978 * 4) * 0x40;
  iVar3 = *(int *)(lVar7 + 0x20);
  if (iVar3 != 0) {
    uVar8 = 0;
    do {
      uVar4 = uVar8 << 2;
      uVar5 = uVar8 >> 0x1f;
      uVar1 = uVar8 + 1;
      uVar8 = uVar1 & 0xffffffff;
      *(undefined1 *)
       (*(long *)(lVar7 + 0x28) +
        (long)*(int *)(lVar7 + 0x30) *
        (long)*(int *)(*(long *)(lVar7 + 0x10) + (-uVar5 & 0xfffffffc00000000 | uVar4)) + 0x80) = 1;
    } while (iVar3 != (int)uVar1);
  }
  return;
}


// ==== 00f60a58  FUN_00f60a58  size=292

void FUN_00f60a58(long *param_1)

{
  ulong uVar1;
  long lVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  
  lVar6 = param_1[4];
  lVar7 = *param_1;
  lVar2 = lVar7 + (long)*(int *)(lVar6 + (long)*(int *)PTR_DAT_019a2980 * 4) * 0x40;
  iVar3 = *(int *)(lVar2 + 0x20);
  if (iVar3 != 0) {
    uVar8 = 0;
    do {
      uVar4 = uVar8 << 2;
      uVar5 = uVar8 >> 0x1f;
      uVar1 = uVar8 + 1;
      uVar8 = uVar1 & 0xffffffff;
      *(undefined1 *)
       (*(long *)(lVar2 + 0x28) +
        (long)*(int *)(lVar2 + 0x30) *
        (long)*(int *)(*(long *)(lVar2 + 0x10) + (-uVar5 & 0xfffffffc00000000 | uVar4)) + 0x330) = 0
      ;
    } while (iVar3 != (int)uVar1);
    lVar6 = param_1[4];
    lVar7 = *param_1;
  }
  lVar2 = lVar7 + (long)*(int *)(lVar6 + (long)*(int *)PTR_DAT_019a2978 * 4) * 0x40;
  iVar3 = *(int *)(lVar2 + 0x20);
  if (iVar3 != 0) {
    uVar8 = 0;
    do {
      uVar4 = uVar8 << 2;
      uVar5 = uVar8 >> 0x1f;
      uVar1 = uVar8 + 1;
      uVar8 = uVar1 & 0xffffffff;
      *(undefined1 *)
       (*(long *)(lVar2 + 0x28) +
        (long)*(int *)(lVar2 + 0x30) *
        (long)*(int *)(*(long *)(lVar2 + 0x10) + (-uVar5 & 0xfffffffc00000000 | uVar4)) + 0x80) = 0;
    } while (iVar3 != (int)uVar1);
    lVar6 = param_1[4];
    lVar7 = *param_1;
  }
  lVar7 = lVar7 + (long)*(int *)(lVar6 + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40;
  iVar3 = *(int *)(lVar7 + 0x20);
  if (iVar3 != 0) {
    uVar8 = 0;
    do {
      uVar4 = uVar8 << 2;
      uVar5 = uVar8 >> 0x1f;
      uVar1 = uVar8 + 1;
      uVar8 = uVar1 & 0xffffffff;
      *(undefined2 *)
       (*(long *)(lVar7 + 0x28) +
        (long)*(int *)(lVar7 + 0x30) *
        (long)*(int *)(*(long *)(lVar7 + 0x10) + (-uVar5 & 0xfffffffc00000000 | uVar4)) + 0x6f4) = 0
      ;
    } while (iVar3 != (int)uVar1);
  }
  return;
}


// ==== 00f60b7c  FUN_00f60b7c  size=1124

int FUN_00f60b7c(undefined8 param_1,long param_2,uint param_3,long param_4,long *param_5,
                undefined8 param_6)

{
  undefined4 uVar1;
  int iVar2;
  char cVar3;
  ulong uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  int iVar10;
  undefined4 *puVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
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
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined1 auStack_d0 [72];
  long local_88;
  uint local_80;
  uint uStack_7c;
  int local_78;
  
  local_88 = *param_5;
  local_80 = *(uint *)(param_5 + 1);
  uStack_7c = *(uint *)((long)param_5 + 0xc);
  local_78 = (int)param_5[2];
  puVar11 = (undefined4 *)param_5[0xe];
  uVar1 = *puVar11;
  if (local_78 == 0) {
    uVar7 = 0xffffffff;
    if (local_80 == 0xffffffff) goto LAB_00f60ec0;
  }
  else {
    uVar7 = *(uint *)(*(long *)(local_88 + 0x10) + (ulong)uStack_7c * 0x50 + 0x44);
    if (uVar7 == local_80) goto LAB_00f60ec0;
  }
  lVar8 = *(long *)(puVar11 + 4);
  fVar14 = (float)puVar11[0x14];
  fVar13 = (float)puVar11[0x15];
  fVar12 = (float)puVar11[0x16];
  lVar9 = *(long *)(puVar11 + 0x1c);
  fVar21 = *(float *)(lVar8 + 0x10);
  fVar19 = *(float *)(lVar8 + 0x14);
  fVar25 = *(float *)(lVar8 + 0x18);
  fVar26 = *(float *)(lVar8 + 0x1c);
  fVar17 = (float)puVar11[0x2d];
  fVar15 = (float)puVar11[0x2e];
  fVar18 = (float)puVar11[0x2c];
  fVar35 = fVar13 * fVar21 - fVar19 * fVar14;
  fVar24 = *(float *)(lVar9 + 0xa0);
  fVar23 = *(float *)(lVar9 + 0xa4);
  fVar27 = *(float *)(lVar9 + 0xa8);
  fVar28 = *(float *)(lVar9 + 0xac);
  fVar31 = fVar19 * fVar12 - fVar25 * fVar13;
  fVar33 = fVar25 * fVar14 - fVar12 * fVar21;
  fVar35 = fVar35 + fVar35;
  fVar31 = fVar31 + fVar31;
  fVar33 = fVar33 + fVar33;
  fVar20 = fVar23 * fVar15 - fVar27 * fVar17;
  fVar22 = fVar27 * fVar18 - fVar15 * fVar24;
  fVar36 = fVar17 * fVar24 - fVar23 * fVar18;
  fVar20 = fVar20 + fVar20;
  fVar22 = fVar22 + fVar22;
  fVar36 = fVar36 + fVar36;
  fVar16 = *(float *)(lVar8 + 0x20) + fVar26 + fVar31 * fVar14 + (fVar19 * fVar35 - fVar25 * fVar33)
  ;
  fVar25 = *(float *)(lVar8 + 0x24) + fVar26 + fVar33 * fVar13 + (fVar25 * fVar31 - fVar21 * fVar35)
  ;
  fVar19 = *(float *)(lVar8 + 0x28) + (fVar21 * fVar33 - fVar19 * fVar31) + fVar26 + fVar35 * fVar12
  ;
  fVar18 = *(float *)(lVar9 + 0xb0) + fVar28 + fVar20 * fVar18 + (fVar23 * fVar36 - fVar27 * fVar22)
  ;
  fVar17 = *(float *)(lVar9 + 0xb4) + fVar28 + fVar22 * fVar17 + (fVar27 * fVar20 - fVar24 * fVar36)
  ;
  fVar15 = *(float *)(lVar9 + 0xb8) + (fVar24 * fVar22 - fVar23 * fVar20) + fVar28 + fVar36 * fVar15
  ;
  uVar5 = local_80;
  do {
    lVar9 = *(long *)(local_88 + 0x10) + (ulong)uVar5 * 0x50;
    lVar9 = *(long *)(lVar9 + 0x28) + (ulong)*(byte *)(lVar9 + 0x34) * 0x20;
    fVar20 = *(float *)(lVar9 + 0x2a4);
    fVar22 = *(float *)(lVar9 + 0x2a8);
    fVar23 = *(float *)(lVar9 + 0x2a0);
    fVar28 = *(float *)(lVar9 + 0x334);
    fVar30 = fVar25 * fVar23 - fVar16 * fVar20;
    fVar36 = fVar19 * fVar20 - fVar25 * fVar22;
    fVar29 = fVar16 * fVar22 - fVar19 * fVar23;
    fVar30 = fVar30 + fVar30;
    fVar31 = *(float *)(lVar9 + 0x338);
    fVar33 = *(float *)(lVar9 + 0x330);
    fVar36 = fVar36 + fVar36;
    fVar29 = fVar29 + fVar29;
    fVar27 = *(float *)(lVar9 + 0x2ac);
    fVar24 = fVar17 * fVar33 - fVar18 * fVar28;
    fVar35 = *(float *)(lVar9 + 0x33c);
    fVar32 = fVar15 * fVar28 - fVar17 * fVar31;
    fVar34 = fVar18 * fVar31 - fVar15 * fVar33;
    fVar24 = fVar24 + fVar24;
    fVar32 = fVar32 + fVar32;
    fVar34 = fVar34 + fVar34;
    fVar21 = *(float *)(lVar9 + 0x2b8) +
             (fVar23 * fVar29 - fVar20 * fVar36) + fVar27 + fVar30 * fVar19;
    fVar26 = *(float *)(lVar9 + 0x348) +
             (fVar33 * fVar34 - fVar28 * fVar32) + fVar35 + fVar24 * fVar15;
    fVar20 = *(float *)(lVar9 + 0x2b0) +
             fVar27 + fVar36 * fVar16 + (fVar20 * fVar30 - fVar22 * fVar29);
    fVar27 = *(float *)(lVar9 + 0x2b4) +
             fVar27 + fVar29 * fVar25 + (fVar22 * fVar36 - fVar23 * fVar30);
    fVar22 = *(float *)(lVar9 + 0x340) +
             fVar35 + fVar32 * fVar18 + (fVar28 * fVar24 - fVar31 * fVar34);
    fVar23 = *(float *)(lVar9 + 0x344) +
             fVar35 + fVar34 * fVar17 + (fVar31 * fVar32 - fVar33 * fVar24);
    if (ABS((fVar20 + fVar22 * (fVar27 + fVar23 * fVar21 * fVar26)) /
            (SQRT(fVar20 + fVar20 * (fVar27 + fVar27 * fVar21 * fVar21)) *
            SQRT(fVar22 + fVar22 * (fVar23 + fVar23 * fVar26 * fVar26)))) <
        *(float *)(param_2 + 0x1c4)) {
      if (*(char *)(param_2 + 0x1c8) == '\0') {
        return -2;
      }
      puVar11[0x2c] = fVar14;
      puVar11[0x2d] = fVar13;
      puVar11[0x2e] = fVar12;
      *(undefined8 *)(puVar11 + 0x1e) = *(undefined8 *)(puVar11 + 6);
      *(undefined8 *)(puVar11 + 0x26) = *(undefined8 *)(puVar11 + 0xe);
      *(undefined8 *)(puVar11 + 0x24) = *(undefined8 *)(puVar11 + 0xc);
      *(long *)(puVar11 + 0x1c) = lVar8;
      puVar11[0x20] = puVar11[8];
      *(undefined8 *)(puVar11 + 0x28) = *(undefined8 *)(puVar11 + 0x10);
      puVar11[0x2a] = puVar11[0x12];
      *(undefined8 *)(puVar11 + 0x2f) = *(undefined8 *)(puVar11 + 0x17);
      puVar11[0x31] = puVar11[0x19];
      FUN_00fdcf88(param_6,uVar1,3);
      break;
    }
    uVar5 = *(uint *)(*(long *)(local_88 + 0x10) + (ulong)uVar5 * 0x50 + 0x44);
  } while (uVar7 != uVar5);
LAB_00f60ec0:
  iVar2 = (int)param_5[2];
  cVar3 = *(char *)(param_2 + 0x1a6);
  iVar10 = iVar2 * 2;
  uVar6 = 0;
  if (cVar3 != '\0') {
    uVar6 = 3;
  }
  FUN_00f36bb4(auStack_d0,param_6,iVar10,uVar1,uVar6,1,0);
                    /* try { // try from 00f60f08 to 00f60fa3 has its CatchHandler @ 00f60fe0 */
  uVar4 = FUN_00f60ff4(*(undefined4 *)(param_2 + 0x238),*(undefined4 *)(param_2 + 0x234),puVar11 + 4
                       ,puVar11 + 0x1c,&local_88,param_1,uVar1,0,cVar3,param_3 & 1,auStack_d0);
  if ((uVar4 & 1) == 0) {
    FUN_00f36fbc(auStack_d0);
    iVar10 = -3;
  }
  else {
    if (iVar2 < 0x33) {
      fVar12 = *(float *)(param_4 + (long)(iVar10 + -1) * 4);
    }
    else {
      fVar12 = SQRT((float)(iVar2 << 2)) +
               ((*(float *)(param_4 + 0x18c) + -100.0) / 14.142136) * (float)iVar10;
    }
    uVar4 = FUN_00fea278(fVar12,param_6,auStack_d0);
    if ((uVar4 & 1) == 0) {
      FUN_00f36fbc(auStack_d0);
      iVar10 = -1;
    }
  }
  FUN_00f3714c(auStack_d0);
  return iVar10;
}


// ==== 00f60ff4  FUN_00f60ff4  size=8252

/* WARNING: Removing unreachable block (ram,0x00f62774) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f60ff4(float param_1,float param_2,long *param_3,long *param_4,long *param_5,long param_6
                 ,int param_7,uint param_8,char param_9,uint param_10,long *param_11)

{
  undefined1 (*pauVar1) [16];
  float *pfVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte bVar10;
  long lVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 (*pauVar18) [16];
  bool bVar19;
  float *pfVar20;
  float *pfVar22;
  int iVar23;
  long *plVar24;
  undefined8 uVar25;
  long lVar26;
  float *pfVar27;
  float *pfVar28;
  ulong uVar29;
  long lVar30;
  uint uVar31;
  ulong uVar32;
  undefined1 (*pauVar33) [16];
  undefined8 *puVar34;
  long lVar35;
  int iVar36;
  ulong uVar37;
  int iVar38;
  long lVar39;
  uint uVar40;
  int iVar41;
  float *pfVar42;
  float *pfVar43;
  long lVar44;
  float *pfVar45;
  ulong uVar46;
  long lVar47;
  long lVar48;
  ulong uVar49;
  int iVar50;
  long lVar51;
  ulong uVar52;
  int iVar53;
  int *piVar54;
  int *piVar55;
  int *piVar56;
  float fVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [16];
  undefined1 auVar66 [16];
  float fVar67;
  undefined1 auVar68 [16];
  undefined1 auVar69 [16];
  undefined1 auVar70 [16];
  undefined1 auVar71 [16];
  undefined1 auVar72 [16];
  ulong uVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  float fVar81;
  float fVar82;
  float fVar83;
  float fVar84;
  float fVar85;
  float fVar86;
  float fVar87;
  float fVar88;
  float fVar89;
  float fVar90;
  float fVar91;
  float fVar92;
  float fVar93;
  float fVar94;
  float fVar95;
  float fVar96;
  float fVar97;
  float fVar98;
  float fVar99;
  float fVar100;
  float fVar101;
  float fVar102;
  float fVar103;
  undefined8 local_3d0;
  undefined8 uStack_3c8;
  float fStack_3c0;
  float fStack_3bc;
  undefined8 uStack_3b8;
  float local_3b0;
  float fStack_3ac;
  undefined8 uStack_3a8;
  undefined8 uStack_3a0;
  undefined8 uStack_398;
  float local_350;
  float fStack_34c;
  undefined8 uStack_348;
  float local_334;
  undefined8 local_330;
  undefined8 uStack_328;
  float local_2f8;
  float local_2f4;
  int local_2e0;
  ulong local_280;
  float local_270;
  float local_26c;
  float local_268;
  undefined8 local_260;
  undefined8 uStack_258;
  float local_250;
  float fStack_24c;
  float local_248;
  float local_240;
  float local_23c;
  float local_238;
  float local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 *local_208;
  undefined8 local_1f8;
  float local_1f0;
  ulong local_1e8;
  undefined8 local_1d8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  ulong uStack_1a8;
  undefined8 local_1a0;
  long local_198;
  ulong local_190;
  ulong local_188;
  long local_180;
  long local_178;
  ulong local_170;
  long local_168;
  ulong local_160;
  undefined8 local_150;
  long local_148;
  ulong local_140;
  undefined8 local_138;
  undefined8 local_130;
  ulong local_128;
  long local_120;
  undefined8 local_118;
  ulong local_110;
  long local_c0;
  long local_a8;
  float *pfVar21;
  
  lVar11 = tpidr_el0;
  local_a8 = *(long *)(lVar11 + 0x28);
  lVar26 = *param_5;
  uVar7 = *(uint *)(param_5 + 2);
  uVar49 = (ulong)*(uint *)(param_5 + 1);
  if (uVar7 == 0) {
    uVar40 = 0xffffffff;
  }
  else {
    uVar40 = *(uint *)(*(long *)(lVar26 + 0x10) + (ulong)*(uint *)((long)param_5 + 0xc) * 0x50 +
                      0x44);
  }
  if (uVar40 == *(uint *)(param_5 + 1)) {
    local_2e0 = 0x7fffffff;
  }
  else {
    lVar35 = *param_3;
    fVar67 = *(float *)((long)param_3 + 0x44);
    fVar75 = *(float *)(param_3 + 9);
    piVar55 = (int *)*param_4;
    fVar79 = *(float *)(param_3 + 8);
    fVar82 = *(float *)(lVar35 + 0x10);
    fVar81 = *(float *)(lVar35 + 0x14);
    fVar90 = *(float *)(lVar35 + 0x18);
    fVar93 = *(float *)(lVar35 + 0x1c);
    fVar74 = *(float *)((long)param_4 + 0x44);
    fVar57 = *(float *)(param_4 + 9);
    fVar77 = *(float *)(param_4 + 8);
    fVar88 = (float)piVar55[0x28];
    fVar85 = (float)piVar55[0x29];
    fVar96 = (float)piVar55[0x2a];
    fVar98 = (float)piVar55[0x2b];
    fVar101 = fVar90 * fVar79 - fVar75 * fVar82;
    fVar100 = fVar81 * fVar75 - fVar90 * fVar67;
    fVar103 = fVar67 * fVar82 - fVar81 * fVar79;
    fVar101 = fVar101 + fVar101;
    fVar100 = fVar100 + fVar100;
    fVar103 = fVar103 + fVar103;
    fVar94 = fVar85 * fVar57 - fVar96 * fVar74;
    fVar83 = fVar96 * fVar77 - fVar57 * fVar88;
    fVar102 = fVar74 * fVar88 - fVar85 * fVar77;
    fVar94 = fVar94 + fVar94;
    fVar83 = fVar83 + fVar83;
    fVar102 = fVar102 + fVar102;
    fVar57 = (float)piVar55[0x2e] + (fVar88 * fVar83 - fVar85 * fVar94) + fVar98 + fVar102 * fVar57;
    piVar54 = *(int **)(*(long *)(lVar26 + 0x10) + uVar49 * 0x50 + 0x28);
    lVar44 = *(long *)(lVar26 + 0x10);
    fVar84 = *(float *)(lVar35 + 0x24) +
             fVar93 + fVar101 * fVar67 + (fVar90 * fVar100 - fVar82 * fVar103);
    fVar67 = (float)piVar55[0x2c] + fVar98 + fVar94 * fVar77 + (fVar85 * fVar102 - fVar96 * fVar83);
    iVar53 = param_7;
    if (param_9 != '\0' && 1 < uVar7) {
      iVar53 = -1;
    }
    fVar77 = *(float *)(lVar35 + 0x20) +
             fVar93 + fVar100 * fVar79 + (fVar81 * fVar103 - fVar90 * fVar101);
    fVar75 = *(float *)(lVar35 + 0x28) +
             (fVar82 * fVar101 - fVar81 * fVar100) + fVar93 + fVar103 * fVar75;
    fVar74 = (float)piVar55[0x2d] + fVar98 + fVar83 * fVar74 + (fVar96 * fVar94 - fVar88 * fVar102);
    local_280 = 0;
    local_2e0 = 0x7fffffff;
    do {
      pfVar27 = (float *)(lVar44 + uVar49 * 0x50);
      uVar46 = (ulong)*(byte *)(pfVar27 + 0xd);
      if ((param_10 & 1) == 0) {
        plVar24 = (long *)(piVar54 + uVar46 * 8 + 0xa8);
        local_260 = (float *)*plVar24;
        uStack_258 = plVar24[1];
        local_248 = *(float *)(plVar24 + 3);
        fStack_24c = (float)((ulong)plVar24[2] >> 0x20);
        local_250 = (float)plVar24[2];
      }
      else {
        FUN_00f63030(&local_260,param_6,piVar54,uVar46);
      }
      fVar81 = fVar77 * (float)uStack_258 - fVar75 * (float)local_260;
      fVar79 = fVar75 * local_260._4_4_ - fVar84 * (float)uStack_258;
      fVar82 = fVar84 * (float)local_260 - fVar77 * local_260._4_4_;
      fVar81 = fVar81 + fVar81;
      fVar79 = fVar79 + fVar79;
      fVar82 = fVar82 + fVar82;
      fVar83 = local_248 +
               ((float)local_260 * fVar81 - local_260._4_4_ * fVar79) +
               uStack_258._4_4_ + fVar82 * fVar75;
      fVar88 = fStack_24c +
               uStack_258._4_4_ + fVar81 * fVar84 +
               ((float)uStack_258 * fVar79 - (float)local_260 * fVar82);
      fVar85 = local_250 +
               uStack_258._4_4_ + fVar79 * fVar77 +
               (local_260._4_4_ * fVar82 - (float)uStack_258 * fVar81);
      fVar81 = SQRT(fVar85 + fVar85 * (fVar88 + fVar88 * fVar83 * fVar83));
      fVar82 = 1.0 / fVar81;
      local_268 = fVar83 * fVar82;
      fVar79 = fVar82;
      if (local_268 <= 0.0) {
        fVar79 = -1.0 / fVar81;
      }
      local_270 = fVar85 * fVar82;
      local_26c = fVar88 * fVar82;
      if ((fVar79 < param_1) || (param_2 < fVar79)) {
LAB_00f62780:
        FUN_00f36fbc(param_11);
LAB_00f62788:
        uVar25 = 0;
        if (*(long *)(lVar11 + 0x28) == local_a8) {
          return;
        }
        goto LAB_00f627a0;
      }
      if ((param_8 & 1) == 0) {
        if (0.001 < ABS(local_268)) {
          lVar35 = **(long **)(param_6 + 0x68) +
                   (long)*(int *)((*(long **)(param_6 + 0x68))[4] +
                                 (long)*(int *)PTR_DAT_019a2980 * 4) * 0x40;
          plVar24 = *(long **)(*(long *)(lVar35 + 0x28) +
                               (long)*(int *)(*(long *)(lVar35 + 0x10) + uVar46 * 4) *
                               (long)*(int *)(lVar35 + 0x30) + 0x20);
          local_1f8 = &local_270;
          local_220 = (undefined8 *)0x0;
          local_210 = (float *)0x2;
          local_1c0 = (float *)0x0;
          uStack_1a8 = DAT_00412ae0._8_8_;
          local_1b0 = (long)DAT_00412ae0;
          (**(code **)(*plVar24 + 0xe8))(&local_1d8,plVar24,&local_1f8,&local_220,&local_1c0);
          local_2f8 = (float)local_1d8;
          local_2f4 = local_1d8._4_4_;
          if ((param_10 & 1) == 0) {
            plVar24 = (long *)(piVar54 + uVar46 * 8 + 0xcc);
            local_1c0 = (float *)*plVar24;
            uStack_1b8 = plVar24[1];
            local_1b0 = plVar24[2];
                    /* WARNING: Ignoring partial resolution of indirect */
            uStack_1a8._0_4_ = (float)(int)plVar24[3];
          }
          else {
            FUN_00f63420(&local_1c0,param_6,piVar54,uVar46);
          }
          fVar79 = fVar57 * local_1c0._4_4_ - fVar74 * (float)uStack_1b8;
          fVar88 = fVar74 * (float)local_1c0 - fVar67 * local_1c0._4_4_;
          fVar79 = fVar79 + fVar79;
          fVar81 = fVar67 * (float)uStack_1b8 - fVar57 * (float)local_1c0;
          fVar88 = fVar88 + fVar88;
          fVar81 = fVar81 + fVar81;
          local_260 = local_1c0;
          fVar83 = (float)uStack_1a8 +
                   (fVar81 * (float)local_1c0 - fVar79 * local_1c0._4_4_) +
                   fVar57 + fVar88 * uStack_1b8._4_4_;
          fVar85 = (float)local_1b0 +
                   fVar67 + fVar79 * uStack_1b8._4_4_ +
                   (fVar88 * local_1c0._4_4_ - fVar81 * (float)uStack_1b8);
          fVar88 = local_1b0._4_4_ +
                   fVar74 + fVar81 * uStack_1b8._4_4_ +
                   (fVar79 * (float)uStack_1b8 - fVar88 * (float)local_1c0);
          local_250 = (float)local_1b0;
          fVar79 = 1.0;
          if (fVar83 <= 0.0) {
            fVar79 = -1.0;
          }
          fVar79 = fVar79 / SQRT(fVar85 + fVar85 * (fVar88 + fVar88 * fVar83 * fVar83));
          fStack_24c = local_1b0._4_4_;
          local_248 = (float)uStack_1a8;
          if ((param_1 <= fVar79) && (fVar79 <= param_2)) goto LAB_00f615ec;
        }
        goto LAB_00f62780;
      }
LAB_00f615ec:
      lVar35 = **(long **)(param_6 + 0x68) +
               (long)*(int *)((*(long **)(param_6 + 0x68))[4] + (long)*(int *)PTR_DAT_019a2980 * 4)
               * 0x40;
      piVar56 = (int *)(*(long *)(lVar35 + 0x28) +
                       (long)*(int *)(lVar35 + 0x30) *
                       (long)*(int *)(*(long *)(lVar35 + 0x10) + uVar46 * 4));
      uVar8 = piVar56[200];
      uVar31 = (uint)*(byte *)((long)piVar56 + 0x1a2);
      iVar23 = uVar8 - uVar31;
      if (*(char *)((long)piVar56 + 0x1a1) != '\0') {
        iVar23 = iVar23 + piVar56[0x9d];
      }
      iVar41 = *piVar56;
      local_c0 = (long)iVar23;
      if (ABS(local_268) <= 0.001) {
LAB_00f612d0:
        FUN_00f36fbc(param_11);
        goto LAB_00f62788;
      }
      local_1d8 = &local_270;
      local_1f8 = &local_240;
      local_210 = (float *)0;
      if (uVar8 != uVar31) {
        local_210 = (float *)local_c0;
      }
      local_220 = (undefined8 *)0x0;
      if (uVar8 != uVar31) {
        local_220 = &local_1c0;
      }
      local_1e8 = 2;
      local_208 = (undefined8 *)0x2;
      uVar29 = -(local_280 >> 0x1f) & 0xfffffffe00000000 | local_280 << 1;
      (**(code **)(**(long **)(piVar56 + 0x6c) + 0xe8))
                (&local_228,*(long **)(piVar56 + 0x6c),&local_1d8,&local_1f8,&local_220);
      fVar81 = local_224;
      fVar79 = local_228;
      iVar23 = piVar56[200];
      iVar50 = (int)(local_280 << 1);
      iVar9 = local_2e0;
      if (iVar23 == 0) {
code_r0x00f61c94:
        lVar35 = lVar44 + uVar49 * 0x50;
        local_220 = (undefined8 *)
                    CONCAT44(local_240 +
                             *(float *)(lVar35 + 4) * local_23c * *(float *)(lVar35 + 0xc),
                             *pfVar27 + local_240 * *(float *)(lVar35 + 8) * local_23c);
        uStack_218 = (undefined8 *)
                     CONCAT44(local_238 +
                              *(float *)(lVar35 + 4) * local_234 * *(float *)(lVar35 + 0xc),
                              *pfVar27 + local_238 * *(float *)(lVar35 + 8) * local_234);
        local_210 = (float *)CONCAT44(local_230 +
                                      *(float *)(lVar35 + 4) * local_22c * *(float *)(lVar35 + 0xc),
                                      *pfVar27 + local_230 * *(float *)(lVar35 + 8) * local_22c);
        if (iVar23 < 0) goto LAB_00f612d0;
        if ((iVar23 != 0) && (iVar9 = iVar41, local_2e0 <= iVar41)) {
          iVar9 = local_2e0;
        }
      }
      else {
        if (iVar41 < 0) {
          iVar36 = *(int *)((long)param_11 + 0xc);
          iVar38 = iVar23;
        }
        else {
          lVar35 = (long)iVar50;
          do {
            lVar30 = lVar35 * 4;
            lVar35 = lVar35 + 1;
            iVar38 = *(int *)(param_11[6] + lVar30);
            iVar36 = iVar41;
            if (iVar38 <= iVar41) {
              iVar36 = iVar38;
            }
            *(int *)(param_11[6] + lVar30) = iVar36;
          } while (lVar35 < iVar50 + 2);
          iVar36 = iVar41 - *(int *)((long)param_11 + 0x14);
          iVar38 = piVar56[200];
        }
        lVar35 = *param_11;
        lVar39 = (long)(int)param_11[2];
        bVar10 = *(byte *)((long)piVar56 + 0x1a2);
        lVar30 = lVar39 * uVar29;
        uVar8 = iVar38 - (uint)bVar10;
        pfVar43 = (float *)(lVar35 + (long)iVar36 * 4 + lVar30 * 4);
        if (0 < (int)uVar8) {
          uVar32 = (ulong)uVar8;
          if (uVar8 < 2) {
            uVar32 = 1;
          }
          lVar51 = (long)iVar36;
          pfVar2 = (float *)(lVar44 + uVar49 * 0x50 + 8);
          uVar37 = 0;
          if (uVar32 < 8) {
LAB_00f6178c:
            lVar47 = uVar37 - uVar32;
            pfVar42 = (float *)(((ulong)&local_1c0 | 4) + uVar37 * 8);
            pfVar45 = (float *)(lVar35 + (uVar37 + lVar51 + lVar30) * 4);
            do {
              pfVar28 = pfVar42 + -1;
              fVar90 = *pfVar42;
              bVar19 = lVar47 != -1;
              lVar47 = lVar47 + 1;
              pfVar42 = pfVar42 + 2;
              *pfVar45 = *pfVar27 + *pfVar28 * *pfVar2 * fVar90;
              pfVar45 = pfVar45 + 1;
            } while (bVar19);
          }
          else {
            pfVar42 = (float *)(lVar35 + (uVar32 + lVar51 + lVar30) * 4);
            if ((pfVar43 < (float *)(lVar44 + uVar49 * 0x50 + 9) && pfVar2 < pfVar42) ||
               (pfVar43 < (float *)((long)&local_1c0 + uVar32 * 2 * 4) && &local_1c0 < pfVar42))
            goto LAB_00f6178c;
            fVar90 = *pfVar27;
            fVar93 = *pfVar2;
            uVar37 = uVar32 & 0xfffffff8;
            puVar34 = (undefined8 *)(lVar35 + (lVar51 + lVar30) * 4 + 0x10);
            uVar52 = uVar37;
            pfVar42 = (float *)&local_1a0;
            do {
              fVar94 = *pfVar42;
              fVar101 = pfVar42[1];
              fVar96 = pfVar42[2];
              fVar102 = pfVar42[3];
              fVar98 = pfVar42[4];
              fVar103 = pfVar42[5];
              fVar100 = pfVar42[6];
              fVar76 = pfVar42[7];
              fVar78 = pfVar42[-8];
              fVar80 = pfVar42[-7];
              fVar86 = pfVar42[-6];
              fVar89 = pfVar42[-5];
              pfVar20 = pfVar42 + -4;
              pfVar28 = pfVar42 + -3;
              pfVar45 = pfVar42 + -2;
              pfVar21 = pfVar42 + -1;
              pfVar42 = pfVar42 + 0x10;
              uVar52 = uVar52 - 8;
              puVar34[-1] = CONCAT44(fVar93 * *pfVar21 + fVar90 * *pfVar45,
                                     fVar93 * *pfVar28 + fVar90 * *pfVar20);
              puVar34[-2] = CONCAT44(fVar93 * fVar89 + fVar90 * fVar86,
                                     fVar93 * fVar80 + fVar90 * fVar78);
              puVar34[1] = CONCAT44(fVar93 * fVar76 + fVar90 * fVar100,
                                    fVar93 * fVar103 + fVar90 * fVar98);
              *puVar34 = CONCAT44(fVar93 * fVar102 + fVar90 * fVar96,
                                  fVar93 * fVar101 + fVar90 * fVar94);
              puVar34 = puVar34 + 4;
            } while (uVar52 != 0);
            if (uVar32 != uVar37) goto LAB_00f6178c;
          }
          lVar47 = lVar44 + uVar49 * 0x50;
          pfVar2 = (float *)(lVar47 + 4);
          pfVar42 = (float *)(lVar47 + 0xc);
          if (uVar32 < 8) {
            uVar37 = 0;
LAB_00f617e8:
            lVar47 = uVar37 - uVar32;
            pfVar45 = (float *)(((ulong)&local_1c0 | 4) + uVar37 * 8);
            pfVar28 = (float *)(lVar35 + (uVar37 + lVar51 + lVar39 + lVar30) * 4);
            do {
              pfVar20 = pfVar45 + -1;
              fVar90 = *pfVar45;
              bVar19 = lVar47 != -1;
              lVar47 = lVar47 + 1;
              pfVar45 = pfVar45 + 2;
              *pfVar28 = *pfVar2 + *pfVar20 * *pfVar42 * fVar90;
              pfVar28 = pfVar28 + 1;
            } while (bVar19);
          }
          else {
            pfVar45 = (float *)(lVar35 + (lVar51 + lVar39 + lVar30) * 4);
            pfVar28 = (float *)(lVar35 + (uVar32 + lVar51 + lVar39 + lVar30) * 4);
            uVar37 = 0;
            if ((pfVar45 < (float *)(lVar44 + uVar49 * 0x50 + 0xd) && pfVar42 < pfVar28) ||
               (pfVar45 < (float *)((long)&local_1c0 + uVar32 * 2 * 4) && &local_1c0 < pfVar28))
            goto LAB_00f617e8;
            fVar90 = *pfVar2;
            fVar93 = *pfVar42;
            uVar37 = uVar32 & 0xfffffff8;
            puVar34 = (undefined8 *)(lVar35 + (lVar51 + lVar39 + lVar30) * 4 + 0x10);
            uVar52 = uVar37;
            pfVar45 = (float *)&local_1a0;
            do {
              fVar94 = *pfVar45;
              fVar101 = pfVar45[1];
              fVar96 = pfVar45[2];
              fVar102 = pfVar45[3];
              fVar98 = pfVar45[4];
              fVar103 = pfVar45[5];
              fVar100 = pfVar45[6];
              fVar76 = pfVar45[7];
              fVar78 = pfVar45[-8];
              fVar80 = pfVar45[-7];
              fVar86 = pfVar45[-6];
              fVar89 = pfVar45[-5];
              pfVar20 = pfVar45 + -4;
              pfVar21 = pfVar45 + -3;
              pfVar28 = pfVar45 + -2;
              pfVar22 = pfVar45 + -1;
              pfVar45 = pfVar45 + 0x10;
              uVar52 = uVar52 - 8;
              puVar34[-1] = CONCAT44(fVar93 * *pfVar22 + fVar90 * *pfVar28,
                                     fVar93 * *pfVar21 + fVar90 * *pfVar20);
              puVar34[-2] = CONCAT44(fVar93 * fVar89 + fVar90 * fVar86,
                                     fVar93 * fVar80 + fVar90 * fVar78);
              puVar34[1] = CONCAT44(fVar93 * fVar76 + fVar90 * fVar100,
                                    fVar93 * fVar103 + fVar90 * fVar98);
              *puVar34 = CONCAT44(fVar93 * fVar102 + fVar90 * fVar96,
                                  fVar93 * fVar101 + fVar90 * fVar94);
              puVar34 = puVar34 + 4;
            } while (uVar52 != 0);
            if (uVar32 != uVar37) goto LAB_00f617e8;
          }
          bVar10 = *(byte *)((long)piVar56 + 0x1a2);
        }
        if ((bVar10 == 0) || ((param_10 & 1) == 0)) goto code_r0x00f61c94;
        iVar36 = piVar56[0x99];
        fVar93 = (float)piVar56[0x98];
        fVar90 = local_224 / (float)(iVar36 >> 0x10) + -0.5;
        fVar94 = fVar93 * fVar90;
        uVar32 = CONCAT44(0,fVar94);
        uVar25 = 0;
        if (ABS(fVar94) <= 1.0) {
          auVar58._8_8_ = 0;
          auVar58._0_8_ = uVar32;
          FUN_014611b8(&local_220,auVar58,piVar54 + 0x50);
          auVar59._8_8_ = uVar25;
          auVar59._0_8_ = uVar32;
          FUN_00f63810(&local_1f8,auVar59,piVar54);
          fVar94 = (float)piVar54[uVar46 * 8 + 0x84];
          fVar76 = (float)piVar54[uVar46 * 8 + 0x87];
          fVar101 = (float)piVar54[uVar46 * 8 + 0x88];
          fVar98 = (float)piVar54[uVar46 * 8 + 0x89];
          fVar100 = (float)piVar54[uVar46 * 8 + 0x8a];
          fVar78 = -fVar94;
          fVar102 = (float)*(undefined8 *)(piVar54 + uVar46 * 8 + 0x85);
          fVar86 = -fVar102;
          fVar103 = (float)((ulong)*(undefined8 *)(piVar54 + uVar46 * 8 + 0x85) >> 0x20);
          fVar80 = -fVar103;
          fVar96 = fVar78 * fVar78;
          fVar89 = fVar86 * fVar86;
          auVar63._4_4_ = fVar89;
          auVar63._0_4_ = fVar96;
          auVar63._8_4_ = fVar80 * fVar80;
          auVar63._12_4_ = fVar76 * fVar76;
          auVar69._4_4_ = fVar89;
          auVar69._0_4_ = fVar96;
          auVar69._8_4_ = fVar80 * fVar80;
          auVar69._12_4_ = fVar76 * fVar76;
          auVar63 = NEON_ext(auVar63,auVar69,8,1);
          fVar89 = SQRT(fVar96 + fVar89 + auVar63._0_4_ + auVar63._4_4_);
          fVar78 = fVar78 / fVar89;
          fVar86 = fVar86 / fVar89;
          fVar80 = fVar80 / fVar89;
          fVar89 = fVar76 / fVar89;
          fVar92 = local_268 * fVar86 - local_26c * fVar80;
          fVar99 = local_26c * fVar78 - local_270 * fVar86;
          fVar92 = fVar92 + fVar92;
          fVar97 = local_270 * fVar80 - local_268 * fVar78;
          fVar99 = fVar99 + fVar99;
          fVar91 = fVar98 * fVar80 - fVar100 * fVar86;
          fVar95 = fVar100 * fVar78 - fVar101 * fVar80;
          fVar87 = fVar101 * fVar86 - fVar98 * fVar78;
          fVar97 = fVar97 + fVar97;
          fVar91 = fVar91 + fVar91;
          fVar95 = fVar95 + fVar95;
          fVar87 = fVar87 + fVar87;
          fVar96 = 1.0 / fVar82;
          fVar98 = fVar96 * ((fVar91 * fVar80 - fVar87 * fVar78) + (fVar95 * fVar89 - fVar98) +
                            local_26c + fVar97 * fVar89 + (fVar92 * fVar80 - fVar99 * fVar78));
          fVar101 = fVar96 * ((fVar91 * fVar89 - fVar101) + (fVar87 * fVar86 - fVar95 * fVar80) +
                             local_270 + fVar92 * fVar89 + (fVar99 * fVar86 - fVar97 * fVar80));
          fVar96 = fVar96 * ((fVar97 * fVar78 - fVar92 * fVar86) + local_268 + fVar99 * fVar89 +
                            (fVar95 * fVar78 - fVar91 * fVar86) + (fVar87 * fVar89 - fVar100));
          fVar100 = local_1f0 + ((float)local_220 * fVar98 - local_220._4_4_ * fVar101);
          fVar78 = (float)local_1f8 + (local_220._4_4_ * fVar96 - (float)uStack_218 * fVar98);
          fVar98 = local_1f8._4_4_ + ((float)uStack_218 * fVar101 - (float)local_220 * fVar96);
          fVar101 = fVar100 * fVar102 - fVar98 * fVar103;
          fVar86 = fVar78 * fVar103 - fVar100 * fVar94;
          fVar80 = fVar94 * fVar98 - fVar78 * fVar102;
          fVar101 = fVar101 + fVar101;
          fVar86 = fVar86 + fVar86;
          fVar80 = fVar80 + fVar80;
          fVar96 = (fVar94 * fVar86 - fVar101 * fVar102) + fVar76 + fVar80 * fVar100;
          fVar98 = (fVar101 * fVar103 - fVar80 * fVar94) + fVar76 + fVar86 * fVar98;
          lVar35 = lVar44 + uVar49 * 0x50;
          fVar100 = fVar76 + fVar101 * fVar78 + (fVar80 * fVar102 - fVar86 * fVar103);
          fVar94 = (local_234 * -fVar82 * fVar98 - local_22c * fVar82 * fVar96) -
                   fVar100 * local_23c * fVar82;
          fVar90 = fVar90 / (1.0 - fVar94 * (fVar93 / (float)(iVar36 >> 0x10)));
          fVar94 = fVar94 * fVar90;
          fVar90 = ((local_238 * -fVar82 * fVar98 - local_230 * fVar82 * fVar96) -
                   fVar100 * local_240 * fVar82) * fVar90;
          pfVar43[(long)iVar23 + -1] = fVar90 + *pfVar27 * fVar94 * *(float *)(lVar35 + 8);
          (pfVar43 + (long)iVar23 + -1)[lVar39] =
               fVar90 + *(float *)(lVar35 + 4) * fVar94 * *(float *)(lVar35 + 0xc);
          goto code_r0x00f61c94;
        }
      }
      local_2e0 = iVar9;
      fVar96 = SUB84(uStack_218,0);
      fVar98 = (float)((ulong)uStack_218 >> 0x20);
      fVar90 = SUB84(local_220,0) * fVar82;
      fVar93 = (float)((ulong)local_220 >> 0x20) * fVar82;
      fVar94 = fVar96 * fVar82;
      fVar82 = fVar98 * fVar82;
      lVar44 = lVar44 + uVar49 * 0x50;
      local_210 = (float *)CONCAT44(fVar82,fVar94);
      local_220 = (undefined8 *)CONCAT44(fVar93,fVar90);
      if ((param_8 & 1) == 0) {
        fVar79 = local_2f8;
        fVar81 = local_2f4;
      }
      fVar81 = *(float *)(lVar44 + 0x24) - fVar81;
      fVar79 = *(float *)(lVar44 + 0x20) - fVar79;
      pfVar43 = (float *)(param_11[4] + (long)iVar50 * 4);
      *pfVar43 = *pfVar27 + fVar79 * *(float *)(lVar44 + 8) * fVar81;
      pfVar43[1] = *(float *)(lVar44 + 4) + fVar79 * *(float *)(lVar44 + 0xc) * fVar81;
      fVar79 = 0.0;
      if ((param_10 & 1) != 0) {
        lVar35 = **(long **)(param_6 + 0x68) +
                 (long)*(int *)((*(long **)(param_6 + 0x68))[4] + (long)*(int *)PTR_DAT_019a2980 * 4
                               ) * 0x40;
        lVar35 = *(long *)(lVar35 + 0x28) +
                 (long)*(int *)(lVar35 + 0x30) *
                 (long)*(int *)(*(long *)(lVar35 + 0x10) + uVar46 * 4);
        fVar81 = *(float *)(lVar35 + 0x260);
        if (fVar81 != 0.0) {
          fVar79 = fVar81 * (*(float *)(lVar44 + 0x24) / (float)(int)*(short *)(lVar35 + 0x266) +
                            -0.5);
        }
      }
      if ((int)local_280 == 0) {
        lVar44 = *param_4;
        fVar81 = *(float *)(param_4 + 4);
        fVar100 = *(float *)((long)param_4 + 0x24);
        fVar76 = *(float *)(param_4 + 5);
        fVar78 = *(float *)((long)param_4 + 0x2c);
        fVar80 = *(float *)((long)param_4 + 0x54);
        fVar86 = *(float *)(lVar44 + 0xa0);
        fVar89 = *(float *)(lVar44 + 0xa4);
        fVar95 = *(float *)(lVar44 + 0xa8);
        fVar91 = *(float *)(lVar44 + 0xac);
        fVar103 = ((fVar91 * fVar78 - fVar86 * fVar81) - fVar100 * fVar89) - fVar76 * fVar95;
        fVar101 = (fVar89 + fVar76 * (fVar78 + fVar86 * fVar91 * fVar81)) - fVar95 * fVar100;
        fVar102 = (fVar81 + fVar95 * (fVar78 + fVar89 * fVar91 * fVar100)) - fVar76 * fVar86;
        fVar81 = (fVar86 + fVar100 * (fVar78 + fVar95 * fVar91 * fVar76)) - fVar89 * fVar81;
        auVar68._0_4_ = fVar101 * fVar101;
        auVar68._4_4_ = fVar102 * fVar102;
        auVar68._8_4_ = fVar81 * fVar81;
        auVar68._12_4_ = fVar103 * fVar103;
        auVar63 = NEON_ext(auVar68,auVar68,8,1);
        fVar100 = SQRT(auVar68._0_4_ + auVar68._4_4_ + auVar63._0_4_ + auVar63._4_4_);
        fVar101 = fVar101 / fVar100;
        fVar102 = fVar102 / fVar100;
        fVar81 = fVar81 / fVar100;
        fVar103 = fVar103 / fVar100;
        fVar76 = fVar102 + fVar102;
        fVar86 = fVar81 + fVar81;
        fVar97 = fVar80 * -fVar80;
        fVar95 = (fVar101 + fVar101) * fVar103;
        fVar100 = (fVar101 + fVar101) * fVar101;
        fVar92 = fVar76 * fVar101 + fVar86 * fVar103;
        fVar91 = fVar80 * -*(float *)(param_4 + 10);
        fVar89 = fVar80 * -*(float *)((long)param_4 + 0x4c);
        fVar87 = fVar86 * fVar102 + fVar95;
        fVar78 = 1.0 - (fVar76 * fVar102 + fVar86 * fVar81);
        fVar81 = 1.0 - (fVar100 + fVar86 * fVar81);
        local_330 = CONCAT44(fVar80 * fVar87,fVar80 * fVar81);
        uStack_328 = CONCAT44(fVar89 + fVar92 * (fVar97 + (fVar86 * fVar102 - fVar95) *
                                                          fVar91 * fVar81),
                              fVar89 + fVar78 * (fVar91 + (fVar76 * fVar101 - fVar86 * fVar103) *
                                                          fVar97 * (fVar86 * fVar101 +
                                                                   fVar76 * fVar103)));
        local_350 = fVar78 * fVar80;
        fStack_34c = fVar92 * fVar80;
        local_334 = fVar89 + (fVar86 * fVar101 - fVar76 * fVar103) *
                             (fVar91 + fVar87 * fVar97 * (1.0 - (fVar100 + fVar76 * fVar102)));
        if (piVar55 != piVar54) {
          uStack_3a0 = (ulong)(uint)((float)piVar55[0x2e] - fVar57) << 0x20;
          fStack_3bc = fVar57 - (float)piVar54[0x2e];
          local_3d0 = (ulong)(uint)(fVar67 - (float)piVar54[0x2c]) << 0x20;
          uStack_398 = CONCAT44(-((float)piVar55[0x2e] - fVar57),-((float)piVar55[0x2d] - fVar74));
          uStack_3c8 = CONCAT44(-(fVar67 - (float)piVar54[0x2c]),fVar74 - (float)piVar54[0x2d]);
          uStack_3a8 = CONCAT44(-((float)piVar55[0x2c] - fVar67),(float)piVar55[0x2d] - fVar74);
          _local_3b0 = CONCAT44(-fStack_3bc,-(fVar74 - (float)piVar54[0x2d]));
          fStack_3c0 = 0.0;
        }
      }
      iVar23 = *piVar54;
      bVar19 = *(char *)((long)piVar54 + 0xe6) != '\0';
      lVar44 = (long)iVar50;
      lVar35 = local_280 << 0x21;
      if (iVar53 < 0) {
        iVar41 = *(int *)((long)param_11 + 0xc);
      }
      else {
        lVar30 = lVar44;
        do {
          lVar39 = lVar30 * 4;
          lVar30 = lVar30 + 1;
          iVar9 = *(int *)(param_11[6] + lVar39);
          iVar41 = iVar53;
          if (iVar9 <= iVar53) {
            iVar41 = iVar9;
          }
          *(int *)(param_11[6] + lVar39) = iVar41;
        } while (lVar30 < lVar35 + 0x200000000 >> 0x20);
        iVar41 = iVar53 - *(int *)((long)param_11 + 0x14);
      }
      fVar80 = local_260._4_4_ + local_260._4_4_;
      fVar103 = (float)uStack_258 + (float)uStack_258;
      fVar101 = ((float)local_260 + (float)local_260) * uStack_258._4_4_;
      fVar86 = (float)local_260 * ((float)local_260 + (float)local_260);
      fVar100 = (float)local_260 * fVar80 - fVar103 * uStack_258._4_4_;
      fVar78 = (float)local_260 * fVar80 + fVar103 * uStack_258._4_4_;
      fVar102 = (float)local_260 * fVar103 + fVar80 * uStack_258._4_4_;
      fVar81 = (float)local_260 * fVar103 - fVar80 * uStack_258._4_4_;
      fVar89 = local_260._4_4_ * fVar103 - fVar101;
      fVar101 = local_260._4_4_ * fVar103 + fVar101;
      fVar76 = 1.0 - (local_260._4_4_ * fVar80 + (float)uStack_258 * fVar103);
      fVar103 = 1.0 - (fVar86 + (float)uStack_258 * fVar103);
      fVar80 = 1.0 - (fVar86 + local_260._4_4_ * fVar80);
      fVar86 = fVar90 + fVar76 * (fVar96 + fVar78 * fVar81 * fVar94);
      fVar76 = fVar76 + fVar93 * (fVar78 + fVar98 * fVar81 * fVar82);
      fVar81 = fVar90 + fVar100 * (fVar96 + fVar103 * fVar101 * fVar94);
      fVar100 = fVar100 + fVar93 * (fVar103 + fVar98 * fVar101 * fVar82);
      fVar90 = fVar90 + fVar102 * (fVar96 + fVar89 * fVar80 * fVar94);
      fVar102 = fVar102 + fVar93 * (fVar89 + fVar98 * fVar80 * fVar82);
      fVar82 = (float)((ulong)local_330 >> 0x20);
      pfVar27 = (float *)(*param_11 + (long)iVar41 * 4 + (long)((int)param_11[2] * iVar50) * 4);
      fVar93 = (float)((ulong)uStack_328 >> 0x20);
      pfVar43 = pfVar27 + (int)param_11[2];
      fVar94 = (float)((ulong)uStack_348 >> 0x20);
      *pfVar27 = fVar90 * (float)uStack_348 + fVar81 * fStack_34c + fVar86 * local_350;
      pfVar27[1] = fVar90 * fVar82 + fVar81 * (float)local_330 + fVar86 * fVar94;
      pfVar27[2] = local_334 * fVar90 + fVar81 * fVar93 + fVar86 * (float)uStack_328;
      *pfVar43 = fVar102 * (float)uStack_348 + fVar100 * fStack_34c + fVar76 * local_350;
      pfVar43[1] = fVar102 * fVar82 + fVar100 * (float)local_330 + fVar76 * fVar94;
      pfVar43[2] = local_334 * fVar102 + fVar100 * fVar93 + fVar76 * (float)uStack_328;
      if (piVar55 == piVar54) {
        if (fVar79 != 0.0 && bVar19) {
          iVar41 = *piVar55;
          if (iVar41 < 0) {
            iVar41 = *(int *)((long)param_11 + 0xc);
          }
          else {
            lVar30 = lVar44;
            do {
              lVar39 = lVar30 * 4;
              lVar30 = lVar30 + 1;
              iVar36 = *(int *)(param_11[6] + lVar39);
              iVar9 = iVar41;
              if (iVar36 <= iVar41) {
                iVar9 = iVar36;
              }
              *(int *)(param_11[6] + lVar39) = iVar9;
            } while (lVar30 < lVar35 + 0x200000000 >> 0x20);
            iVar41 = iVar41 - *(int *)((long)param_11 + 0x14);
          }
          lVar39 = param_11[2];
          fVar82 = fVar79 * -(float)piVar54[0x30];
          fVar93 = fVar79 * -(float)piVar54[0x31];
          fVar94 = fVar79 * -(float)piVar54[0x32];
          lVar30 = *param_11 + (long)iVar41 * 4 + (long)((int)lVar39 * iVar50) * 4;
          *(float *)(lVar30 + 0xc) = fVar86 + (fVar81 * fVar94 - fVar90 * fVar93) * 0.0;
          *(float *)(lVar30 + 0x10) = (fVar81 + fVar90 * fVar82 * 0.0) - fVar94 * fVar86;
          *(float *)(lVar30 + 0x14) = fVar86 + fVar93 * (fVar90 * 0.0 - fVar81 * fVar82);
          pfVar27 = (float *)(lVar30 + 0xc) + (int)lVar39;
          *pfVar27 = fVar76 + (fVar100 * fVar94 - fVar102 * fVar93) * 0.0;
          pfVar27[1] = (fVar100 + fVar102 * fVar82 * 0.0) - fVar94 * fVar76;
          pfVar27[2] = fVar76 + fVar93 * (fVar102 * 0.0 - fVar100 * fVar82);
          goto LAB_00f6257c;
        }
      }
      else {
        iVar41 = *piVar55;
        if (iVar41 < 0) {
          iVar41 = *(int *)((long)param_11 + 0xc);
        }
        else {
          lVar30 = lVar44;
          do {
            lVar39 = lVar30 * 4;
            lVar30 = lVar30 + 1;
            iVar36 = *(int *)(param_11[6] + lVar39);
            iVar9 = iVar41;
            if (iVar36 <= iVar41) {
              iVar9 = iVar36;
            }
            *(int *)(param_11[6] + lVar39) = iVar9;
          } while (lVar30 < lVar35 + 0x200000000 >> 0x20);
          iVar41 = iVar41 - *(int *)((long)param_11 + 0x14);
        }
        iVar9 = (int)param_11[2];
        fVar82 = fVar90 * 0.0;
        pfVar27 = (float *)(*param_11 + (long)iVar41 * 4 + (long)(iVar9 * iVar50) * 4);
        fVar94 = (float)((ulong)_local_3b0 >> 0x20);
        *pfVar27 = fVar86;
        pfVar27[1] = fVar81;
        pfVar27[2] = fVar90;
        pfVar27[iVar9] = fVar76;
        pfVar27[(long)iVar9 + 1] = fVar100;
        pfVar27[(long)iVar9 + 2] = fVar102;
        pfVar43 = pfVar27 + 3;
        *pfVar43 = fVar90 * (float)uStack_398 + fVar81 * uStack_3a0._4_4_ +
                   fVar86 * (float)uStack_3a0;
        fVar96 = (float)((ulong)uStack_3a8 >> 0x20);
        pfVar27[4] = fVar90 * fVar94 + fVar81 * (float)_local_3b0 + fVar86 * uStack_398._4_4_;
        pfVar27[5] = fVar82 + fVar81 * fVar96 + fVar86 * (float)uStack_3a8;
        fVar93 = fVar102 * 0.0;
        pfVar43[iVar9] =
             fVar102 * (float)uStack_398 + fVar100 * uStack_3a0._4_4_ + fVar76 * (float)uStack_3a0;
        pfVar43[(long)iVar9 + 1] =
             fVar102 * fVar94 + fVar100 * (float)_local_3b0 + fVar76 * uStack_398._4_4_;
        pfVar43[(long)iVar9 + 2] = fVar93 + fVar100 * fVar96 + fVar76 * (float)uStack_3a8;
        if (iVar23 < 0) {
          iVar41 = *(int *)((long)param_11 + 0xc);
        }
        else {
          lVar30 = lVar44;
          do {
            lVar39 = lVar30 * 4;
            lVar30 = lVar30 + 1;
            iVar9 = *(int *)(param_11[6] + lVar39);
            iVar41 = iVar23;
            if (iVar9 <= iVar23) {
              iVar41 = iVar9;
            }
            *(int *)(param_11[6] + lVar39) = iVar41;
          } while (lVar30 < lVar35 + 0x200000000 >> 0x20);
          iVar41 = iVar23 - *(int *)((long)param_11 + 0x14);
        }
        lVar51 = (long)(int)param_11[2];
        pfVar27 = (float *)(*param_11 + (long)iVar41 * 4 + (long)((int)param_11[2] * iVar50) * 4);
        pfVar27[2] = -fVar90;
        fVar94 = (float)((ulong)uStack_3b8 >> 0x20);
        lVar30 = lVar51 + 1;
        *pfVar27 = -fVar86;
        pfVar27[1] = -fVar81;
        pfVar27[lVar51] = -fVar76;
        pfVar27[lVar30] = -fVar100;
        lVar39 = lVar51 + 2;
        pfVar27[lVar39] = -fVar102;
        pfVar43 = pfVar27 + 3;
        *pfVar43 = fVar90 * (float)uStack_3b8 + fVar81 * fStack_3bc + fVar86 * fStack_3c0;
        pfVar27[4] = fVar90 * local_3d0._4_4_ + fVar81 * (float)local_3d0 + fVar86 * fVar94;
        pfVar27[5] = fVar82 + fVar81 * uStack_3c8._4_4_ + fVar86 * (float)uStack_3c8;
        pfVar43[lVar51] = fVar102 * (float)uStack_3b8 + fVar100 * fStack_3bc + fVar76 * fStack_3c0;
        pfVar43[lVar30] = fVar102 * local_3d0._4_4_ + fVar100 * (float)local_3d0 + fVar76 * fVar94;
        pfVar43[lVar39] = fVar93 + fVar100 * uStack_3c8._4_4_ + fVar76 * (float)uStack_3c8;
        if (fVar79 != 0.0 && bVar19) {
          fVar94 = fVar79 * (float)piVar54[0x30];
          fVar96 = fVar79 * (float)piVar54[0x31];
          fVar98 = fVar79 * (float)piVar54[0x32];
          *pfVar43 = *pfVar43 - (fVar86 + (fVar81 * fVar98 - fVar90 * fVar96) * 0.0);
          pfVar27[4] = pfVar27[4] - ((fVar81 + fVar90 * fVar94 * 0.0) - fVar98 * fVar86);
          pfVar27[5] = pfVar27[5] - (fVar86 + fVar96 * (fVar82 - fVar94 * fVar81));
          pfVar43[lVar51] = pfVar43[lVar51] - (fVar76 + (fVar100 * fVar98 - fVar102 * fVar96) * 0.0)
          ;
          pfVar43[lVar30] = pfVar43[lVar30] - ((fVar100 + fVar102 * fVar94 * 0.0) - fVar98 * fVar76)
          ;
          pfVar43[lVar39] = pfVar43[lVar39] - (fVar76 + fVar96 * (fVar93 - fVar94 * fVar100));
LAB_00f6257c:
          iVar23 = iVar23 + ((uint)*(byte *)((long)piVar54 + 0xe5) + (uint)*(byte *)(piVar54 + 0x39)
                            ) * 3;
          if (iVar23 < 0) {
            iVar23 = *(int *)((long)param_11 + 0xc);
          }
          else {
            do {
              lVar30 = lVar44 * 4;
              lVar44 = lVar44 + 1;
              iVar9 = *(int *)(param_11[6] + lVar30);
              iVar41 = iVar23;
              if (iVar9 <= iVar23) {
                iVar41 = iVar9;
              }
              *(int *)(param_11[6] + lVar30) = iVar41;
            } while (lVar44 < lVar35 + 0x200000000 >> 0x20);
            iVar23 = iVar23 - *(int *)((long)param_11 + 0x14);
          }
          lVar44 = param_11[2];
          fVar79 = -fVar79;
          pfVar27 = (float *)(*param_11 + (long)iVar23 * 4 + (long)((int)lVar44 * iVar50) * 4);
          *pfVar27 = fVar86 * fVar79;
          pfVar27[1] = fVar81 * fVar79;
          pfVar27[2] = fVar90 * fVar79;
          pfVar27 = pfVar27 + (int)lVar44;
          *pfVar27 = fVar76 * fVar79;
          pfVar27[1] = fVar100 * fVar79;
          pfVar27[2] = fVar102 * fVar79;
        }
      }
      uVar25 = *(undefined8 *)(piVar54 + uVar46 * 8 + 0x84);
      fVar96 = (float)piVar54[uVar46 * 8 + 0x88];
      fVar90 = -(float)uVar25;
      fVar93 = -(float)((ulong)uVar25 >> 0x20);
      fVar79 = -(float)piVar54[uVar46 * 8 + 0x86];
      fVar94 = (float)piVar54[uVar46 * 8 + 0x87];
      fVar82 = (float)piVar54[uVar46 * 8 + 0x89];
      fVar81 = (float)piVar54[uVar46 * 8 + 0x8a];
      fVar98 = fVar90 * fVar90;
      fVar100 = fVar93 * fVar93;
      auVar16._4_4_ = fVar100;
      auVar16._0_4_ = fVar98;
      auVar16._8_4_ = fVar79 * fVar79;
      auVar16._12_4_ = fVar94 * fVar94;
      auVar17._4_4_ = fVar100;
      auVar17._0_4_ = fVar98;
      auVar17._8_4_ = fVar79 * fVar79;
      auVar17._12_4_ = fVar94 * fVar94;
      auVar63 = NEON_ext(auVar16,auVar17,8,1);
      fVar98 = SQRT(fVar98 + fVar100 + auVar63._0_4_ + auVar63._4_4_);
      fVar90 = fVar90 / fVar98;
      fVar93 = fVar93 / fVar98;
      fVar79 = fVar79 / fVar98;
      fVar94 = fVar94 / fVar98;
      fVar102 = fVar83 * fVar93 - fVar88 * fVar79;
      fVar76 = fVar88 * fVar90 - fVar85 * fVar93;
      fVar102 = fVar102 + fVar102;
      fVar103 = fVar85 * fVar79 - fVar83 * fVar90;
      fVar76 = fVar76 + fVar76;
      fVar98 = fVar82 * fVar79 - fVar81 * fVar93;
      fVar100 = fVar81 * fVar90 - fVar96 * fVar79;
      fVar101 = fVar96 * fVar93 - fVar82 * fVar90;
      fVar103 = fVar103 + fVar103;
      fVar98 = fVar98 + fVar98;
      fVar100 = fVar100 + fVar100;
      fVar101 = fVar101 + fVar101;
      local_1c0 = (float *)CONCAT44((fVar98 * fVar79 - fVar101 * fVar90) +
                                    (fVar100 * fVar94 - fVar82) +
                                    fVar88 + fVar103 * fVar94 + (fVar102 * fVar79 - fVar76 * fVar90)
                                    ,(fVar98 * fVar94 - fVar96) +
                                     (fVar101 * fVar93 - fVar100 * fVar79) +
                                     fVar85 + fVar102 * fVar94 +
                                     (fVar76 * fVar93 - fVar103 * fVar79));
      uStack_1b8 = CONCAT44(uStack_1b8._4_4_,
                            (fVar103 * fVar90 - fVar102 * fVar93) + fVar83 + fVar76 * fVar94 +
                            (fVar100 * fVar90 - fVar98 * fVar93) + (fVar101 * fVar94 - fVar81));
      iVar23 = local_2e0;
      if ((*(int *)(param_6 + 100) != 0) &&
         (iVar23 = FUN_00f639dc(param_6 + 0x50,&local_220,&local_1c0,uVar46,uVar29,piVar54,param_11)
         , local_2e0 <= iVar23)) {
        iVar23 = local_2e0;
      }
      local_2e0 = iVar23;
      local_280 = (ulong)((int)local_280 + 1);
      lVar44 = *(long *)(lVar26 + 0x10);
      uVar8 = *(uint *)(lVar44 + uVar49 * 0x50 + 0x44);
      uVar49 = (ulong)uVar8;
    } while (uVar40 != uVar8);
  }
  if (param_9 == '\0' || 1 >= uVar7) goto LAB_00f62fec;
  if (param_9 != '\x01') {
    local_2e0 = 0x7fffffff;
  }
  local_1d8 = (float *)CONCAT44(local_1d8._4_4_,local_2e0);
  pfVar27 = (float *)param_11[6];
  uVar7 = *(uint *)(param_11 + 1);
  uVar46 = (ulong)(int)uVar7;
  uVar49 = uVar46;
  if ((((ulong)pfVar27 & 3) == 0) &&
     (uVar49 = (ulong)-((uint)pfVar27 >> 2) & 3, (long)uVar46 <= (long)uVar49)) {
    uVar49 = uVar46;
  }
  uVar37 = uVar46 - uVar49;
  uVar29 = uVar37 + 3;
  uVar32 = uVar37 + 7;
  if (-1 < (long)uVar37) {
    uVar29 = uVar37;
    uVar32 = uVar37;
  }
  uVar52 = (ulong)uVar7;
  if (uVar37 + 3 < 7) {
    fVar57 = *pfVar27;
    if (1 < (int)uVar7) {
      uVar49 = uVar46 - 1;
      if (uVar49 < 8) {
        uVar32 = 1;
      }
      else {
        uVar37 = uVar49 & 0xfffffffffffffff8;
        auVar62._0_8_ = CONCAT44(fVar57,fVar57);
        auVar62._8_4_ = fVar57;
        auVar62._12_4_ = fVar57;
        uVar32 = uVar37 | 1;
        pauVar33 = (undefined1 (*) [16])(pfVar27 + 5);
        auVar72._8_8_ = auVar62._8_8_;
        auVar72._0_8_ = auVar62._0_8_;
        uVar29 = uVar37;
        do {
          pauVar1 = pauVar33 + -1;
          pauVar18 = pauVar33 + -1;
          auVar63 = *pauVar33;
          uVar29 = uVar29 - 8;
          pauVar33 = pauVar33 + 2;
          auVar12._12_4_ = (int)((ulong)*(undefined8 *)((long)*pauVar18 + 8) >> 0x20);
          auVar12._0_12_ = *(undefined1 (*) [12])*pauVar1;
          auVar62 = NEON_smin(auVar12,auVar62,4);
          auVar72 = NEON_smin(auVar63,auVar72,4);
        } while (uVar29 != 0);
        auVar63 = NEON_smin(auVar62,auVar72,4);
        fVar57 = (float)NEON_sminv(auVar63,4);
        if (uVar49 == uVar37) goto LAB_00f62970;
      }
      lVar26 = uVar46 - uVar32;
      pfVar27 = pfVar27 + uVar32;
      fVar67 = fVar57;
      do {
        fVar57 = *pfVar27;
        if ((int)fVar67 <= (int)*pfVar27) {
          fVar57 = fVar67;
        }
        lVar26 = lVar26 + -1;
        pfVar27 = pfVar27 + 1;
        fVar67 = fVar57;
      } while (lVar26 != 0);
    }
  }
  else {
    auVar63 = *(undefined1 (*) [16])(pfVar27 + uVar49);
    uVar29 = uVar29 & 0xfffffffffffffffc;
    if (7 < (long)uVar37) {
      auVar69 = *(undefined1 (*) [16])(pfVar27 + uVar49 + 4);
      lVar26 = (uVar32 & 0xfffffffffffffff8) + uVar49;
      if (0xf < (long)uVar37) {
        lVar44 = uVar49 + 8;
        pauVar33 = (undefined1 (*) [16])(pfVar27 + uVar49 + 0xc);
        do {
          pauVar1 = pauVar33 + -1;
          pauVar18 = pauVar33 + -1;
          auVar58 = *pauVar33;
          lVar44 = lVar44 + 8;
          pauVar33 = pauVar33 + 2;
          auVar13._12_4_ = (int)((ulong)*(undefined8 *)((long)*pauVar18 + 8) >> 0x20);
          auVar13._0_12_ = *(undefined1 (*) [12])*pauVar1;
          auVar63 = NEON_smin(auVar63,auVar13,4);
          auVar69 = NEON_smin(auVar69,auVar58,4);
        } while (lVar44 < lVar26);
      }
      auVar63 = NEON_smin(auVar63,auVar69,4);
      if ((long)(uVar32 & 0xfffffffffffffff8) < (long)uVar29) {
        auVar63 = NEON_smin(auVar63,*(undefined1 (*) [16])(pfVar27 + lVar26),4);
      }
    }
    auVar69 = NEON_ext(auVar63,auVar63,8,1);
    uVar25 = NEON_sminp(auVar63._0_8_,auVar69._0_8_,4);
    uVar25 = NEON_sminp(uVar25,uVar25,4);
    lVar26 = uVar29 + uVar49;
    fVar57 = (float)uVar25;
    if (0 < (long)uVar49) {
      if (uVar49 < 8) {
        uVar73 = 0;
      }
      else {
        uVar73 = uVar49 & 0xfffffffffffffff8;
        auVar60._0_8_ = CONCAT44(fVar57,fVar57);
        auVar60._8_4_ = fVar57;
        auVar60._12_4_ = fVar57;
        pauVar33 = (undefined1 (*) [16])(pfVar27 + 4);
        auVar70._8_8_ = auVar60._8_8_;
        auVar70._0_8_ = auVar60._0_8_;
        uVar32 = uVar73;
        do {
          pauVar1 = pauVar33 + -1;
          pauVar18 = pauVar33 + -1;
          auVar63 = *pauVar33;
          uVar32 = uVar32 - 8;
          pauVar33 = pauVar33 + 2;
          auVar15._12_4_ = (int)((ulong)*(undefined8 *)((long)*pauVar18 + 8) >> 0x20);
          auVar15._0_12_ = *(undefined1 (*) [12])*pauVar1;
          auVar60 = NEON_smin(auVar15,auVar60,4);
          auVar70 = NEON_smin(auVar63,auVar70,4);
        } while (uVar32 != 0);
        auVar63 = NEON_smin(auVar60,auVar70,4);
        fVar57 = (float)NEON_sminv(auVar63,4);
        if (uVar49 == uVar73) goto LAB_00f62894;
      }
      lVar44 = uVar49 - uVar73;
      pfVar43 = pfVar27 + uVar73;
      fVar67 = fVar57;
      do {
        fVar57 = *pfVar43;
        if ((int)fVar67 <= (int)*pfVar43) {
          fVar57 = fVar67;
        }
        lVar44 = lVar44 + -1;
        pfVar43 = pfVar43 + 1;
        fVar67 = fVar57;
      } while (lVar44 != 0);
    }
LAB_00f62894:
    if (lVar26 < (long)uVar46) {
      uVar37 = (long)uVar37 % 4;
      fVar67 = fVar57;
      if (7 < uVar37) {
        uVar32 = uVar37 & 0xfffffffffffffff8;
        auVar61._0_8_ = CONCAT44(fVar57,fVar57);
        auVar61._8_4_ = fVar57;
        auVar61._12_4_ = fVar57;
        lVar26 = lVar26 + uVar32;
        pauVar33 = (undefined1 (*) [16])(pfVar27 + uVar49 + uVar29 + 4);
        auVar71._8_8_ = auVar61._8_8_;
        auVar71._0_8_ = auVar61._0_8_;
        uVar49 = uVar32;
        do {
          pauVar1 = pauVar33 + -1;
          pauVar18 = pauVar33 + -1;
          auVar63 = *pauVar33;
          uVar49 = uVar49 - 8;
          pauVar33 = pauVar33 + 2;
          auVar14._12_4_ = (int)((ulong)*(undefined8 *)((long)*pauVar18 + 8) >> 0x20);
          auVar14._0_12_ = *(undefined1 (*) [12])*pauVar1;
          auVar61 = NEON_smin(auVar14,auVar61,4);
          auVar71 = NEON_smin(auVar63,auVar71,4);
        } while (uVar49 != 0);
        auVar63 = NEON_smin(auVar61,auVar71,4);
        fVar57 = (float)NEON_sminv(auVar63,4);
        fVar67 = fVar57;
        if (uVar37 == uVar32) goto LAB_00f62970;
      }
      do {
        pfVar43 = pfVar27 + lVar26;
        lVar26 = lVar26 + 1;
        fVar57 = *pfVar43;
        if ((int)fVar67 <= (int)*pfVar43) {
          fVar57 = fVar67;
        }
        fVar67 = fVar57;
      } while (lVar26 < (long)uVar46);
    }
  }
LAB_00f62970:
  local_240 = fVar57;
  iVar23 = (int)param_11[2];
  fVar67 = (float)(*(int *)((long)param_11 + 0xc) + *(int *)((long)param_11 + 0x14));
  local_270 = fVar67;
  iVar41 = (int)fVar67 - (int)fVar57;
  lVar39 = *param_11;
  lVar26 = (long)(int)param_11[3] + (long)*(int *)((long)param_11 + 0xc);
  uVar29 = (ulong)iVar23;
  lVar30 = lVar26 - (iVar41 + 3);
  uVar49 = lVar39 + lVar30 * 4;
  iVar53 = iVar41 + 6;
  uVar31 = (uint)uVar49 >> 2;
  fVar74 = (float)(uVar31 & 3);
  uVar40 = (int)fVar74 + iVar53;
  lVar44 = param_11[4];
  lVar35 = param_11[5];
  uVar8 = uVar40 + 3;
  if (-1 < (int)uVar40) {
    uVar8 = uVar40;
  }
  local_1c0 = (float *)(uVar49 & 0xfffffffffffffff0);
  local_1b0 = (long)(int)(uVar8 & 0xfffffffc);
  local_1a0 = CONCAT44(local_1a0._4_4_,uVar31) & 0xffffffff00000003;
  if (1 < (int)uVar7) {
    lVar47 = uVar52 - 2;
    lVar51 = 4;
    iVar50 = iVar23;
    while( true ) {
      local_210 = (float *)(long)(int)local_1b0;
      local_220 = (undefined8 *)(uVar49 + (long)iVar50 * 4 + (long)(int)fVar74 * -4);
      FUN_00d019d0((int)fVar74 + iVar41,&local_1c0,&local_220,lVar35,lVar35 + lVar51,lVar44,
                   lVar44 + lVar51);
      if (lVar47 == 0) break;
      lVar47 = lVar47 + -1;
      lVar51 = lVar51 + 4;
      iVar50 = iVar50 + iVar23;
      fVar74 = (float)local_1a0;
    }
  }
  uVar32 = uVar49 + uVar29 * 4;
  local_1c0 = (float *)(uVar32 & 0xfffffffffffffff0);
  uVar31 = (uint)uVar32 >> 2;
  fVar74 = (float)(uVar31 & 3);
  uVar40 = (int)fVar74 + iVar53;
  uVar8 = uVar40 + 3;
  if (-1 < (int)uVar40) {
    uVar8 = uVar40;
  }
  local_1b0 = (long)(int)(uVar8 & 0xfffffffc);
  local_1a0 = CONCAT44(local_1a0._4_4_,uVar31) & 0xffffffff00000003;
  if (2 < (int)uVar7) {
    lVar51 = lVar44 + 8;
    lVar47 = lVar35 + 8;
    iVar50 = iVar23 << 1;
    lVar48 = uVar52 - 3;
    while( true ) {
      local_210 = (float *)(long)(int)local_1b0;
      local_220 = (undefined8 *)(uVar49 + (long)iVar50 * 4 + (long)(int)fVar74 * -4);
      FUN_00d019d0(iVar41 + 1 + (int)fVar74,&local_1c0,&local_220,lVar35 + 4,lVar47,lVar44 + 4,
                   lVar51);
      if (lVar48 == 0) break;
      lVar48 = lVar48 + -1;
      lVar51 = lVar51 + 4;
      lVar47 = lVar47 + 4;
      iVar50 = iVar50 + iVar23;
      fVar74 = (float)local_1a0;
    }
  }
  uVar32 = uVar49 + uVar29 * 8;
  uVar31 = (uint)uVar32 >> 2;
  fVar74 = (float)(uVar31 & 3);
  uVar40 = (int)fVar74 + iVar53;
  uVar8 = uVar40 + 3;
  if (-1 < (int)uVar40) {
    uVar8 = uVar40;
  }
  local_1a0 = CONCAT44(local_1a0._4_4_,uVar31) & 0xffffffff00000003;
  local_1c0 = (float *)(uVar32 & 0xfffffffffffffff0);
  local_1b0 = (long)(int)(uVar8 & 0xfffffffc);
  if (3 < (int)uVar7) {
    lVar48 = uVar52 - 4;
    lVar51 = lVar44 + 0xc;
    iVar53 = iVar23 << 1;
    lVar47 = lVar35 + 0xc;
    while( true ) {
      iVar53 = iVar23 + iVar53;
      local_210 = (float *)(long)(int)local_1b0;
      local_220 = (undefined8 *)(uVar49 + (long)iVar53 * 4 + (long)(int)fVar74 * -4);
      FUN_00d019d0(iVar41 + 2 + (int)fVar74,&local_1c0,&local_220,lVar35 + 8,lVar47,lVar44 + 8,
                   lVar51);
      if (lVar48 == 0) break;
      lVar48 = lVar48 + -1;
      lVar51 = lVar51 + 4;
      lVar47 = lVar47 + 4;
      fVar74 = (float)local_1a0;
    }
  }
  local_180 = (long)(iVar41 + 3);
  local_178 = lVar39;
  pfVar27 = &local_270;
  if (local_2e0 <= (int)fVar67) {
    pfVar27 = (float *)&local_1d8;
  }
  pfVar43 = &local_240;
  if ((int)fVar57 <= local_2e0) {
    pfVar43 = pfVar27;
  }
  uVar32 = (ulong)(int)(uVar7 - 3);
  fVar67 = *pfVar43;
  local_120 = uVar46 - uVar32;
  local_1f8 = (float *)(uVar49 + local_120 * uVar29 * 4);
  local_220 = &local_1f8;
  uStack_218 = &local_260;
  local_210 = &local_228;
  local_208 = &local_1c0;
  local_1b0 = (long)((int)fVar67 - (int)fVar57);
  local_130 = 0;
  local_138 = 0;
  local_150 = 0;
  local_118 = 0;
  local_260 = (float *)((ulong)local_260 & 0xffffffff00000000);
  local_1d8 = (float *)CONCAT44(local_1d8._4_4_,fVar67);
  local_1e8 = uVar29;
  local_1c0 = local_1f8;
  uStack_1b8 = uVar32;
  uStack_1a8 = uVar49;
  local_1a0 = uVar46;
  local_198 = local_1b0;
  local_190 = uVar49;
  local_188 = uVar46;
  local_170 = uVar46;
  local_168 = lVar26;
  local_160 = uVar29;
  local_148 = lVar30;
  local_140 = uVar29;
  local_128 = uVar29;
  local_110 = uVar29;
  FUN_00f63cfc(&local_220);
  if (param_7 == -1) {
    uVar46 = param_11[6];
    uVar29 = (ulong)-((uint)uVar46 >> 2) & 3;
    uVar49 = uVar29;
    if ((uVar46 & 3) != 0) {
      uVar49 = 3;
    }
    if (uVar49 != 0) {
      uVar37 = (ulong)((int)uVar49 + 1) & 6;
      pfVar27 = (float *)(uVar46 + 4);
      uVar52 = _DAT_0040ef10;
      uVar73 = _UNK_0040ef18;
      do {
        if (uVar52 <= uVar49 - 1) {
          pfVar27[-1] = fVar57;
        }
        if (uVar73 <= uVar49 - 1) {
          *pfVar27 = fVar57;
        }
        uVar52 = uVar52 + 2;
        uVar73 = uVar73 + 2;
        uVar37 = uVar37 - 2;
        pfVar27 = pfVar27 + 2;
      } while (uVar37 != 0);
      if (uVar49 == 3) goto LAB_00f62ed0;
    }
    lVar26 = uVar29 << 2;
    do {
      *(float *)(uVar46 + lVar26) = fVar57;
      lVar26 = lVar26 + 4;
    } while (lVar26 != 0xc);
  }
  else {
    lVar47 = *param_11;
    lVar44 = (long)*(int *)((long)param_11 + 0xc);
    lVar35 = (long)*(int *)((long)param_11 + 0x14);
    lVar26 = lVar47 + lVar44 * 4;
    lVar30 = lVar35;
    lVar39 = lVar47;
    lVar51 = lVar44;
    if (-1 < param_7) {
      iVar23 = *(int *)param_11[6];
      iVar53 = param_7;
      if (iVar23 <= param_7) {
        iVar53 = iVar23;
      }
      *(int *)param_11[6] = iVar53;
      iVar23 = *(int *)(param_11[6] + 4);
      iVar53 = param_7;
      if (iVar23 <= param_7) {
        iVar53 = iVar23;
      }
      *(int *)(param_11[6] + 4) = iVar53;
      iVar23 = *(int *)(param_11[6] + 8);
      iVar53 = param_7;
      if (iVar23 <= param_7) {
        iVar53 = iVar23;
      }
      *(int *)(param_11[6] + 8) = iVar53;
      lVar30 = (long)(int)param_11[2];
      lVar39 = *param_11;
      lVar51 = (long)param_7 - (long)(int)param_11[3];
    }
    puVar3 = (undefined4 *)(lVar39 + lVar51 * 4);
    puVar4 = (undefined4 *)(lVar26 + lVar35 * 4);
    puVar5 = puVar3 + lVar30;
    *puVar3 = *(undefined4 *)(lVar47 + lVar44 * 4);
    puVar6 = (undefined4 *)(lVar26 + lVar35 * 8);
    puVar3[1] = *(undefined4 *)(lVar26 + 4);
    puVar3[2] = *(undefined4 *)(lVar26 + 8);
    *puVar5 = *puVar4;
    puVar5[1] = puVar4[1];
    puVar5[2] = puVar4[2];
    local_220 = &local_1f8;
    puVar3[lVar30 * 2] = *puVar6;
    local_210 = &local_228;
    *(undefined4 *)((long)puVar3 + (lVar30 << 3 | 4U)) =
         *(undefined4 *)(lVar26 + (lVar35 << 3 | 4U));
    uStack_218 = &local_260;
    local_208 = &local_1c0;
    (puVar3 + lVar30 * 2)[2] = puVar6[2];
    uStack_1b8 = (ulong)(int)param_11[1];
    local_1b0 = (long)(int)param_11[3];
    local_1e8 = (ulong)(int)param_11[2];
    local_1f8 = (float *)(*param_11 + (long)(int)param_11[2] * 4);
    local_260 = (float *)((ulong)local_260 & 0xffffffff00000000);
    local_1c0 = local_1f8;
    uStack_1a8 = local_1e8;
    FUN_00f37ce0(&local_220);
    *(int *)(param_11[6] + 4) = *(int *)(param_11[6] + 4) + 1;
    *(int *)(param_11[6] + 8) = *(int *)(param_11[6] + 8) + 2;
    fVar67 = (float)local_1d8;
  }
LAB_00f62ed0:
  lVar26 = param_11[6];
  uVar49 = uVar32;
  if (((lVar26 + 0xcU & 3) == 0) &&
     (uVar49 = (ulong)-((uint)(lVar26 + 0xcU) >> 2) & 3, (long)uVar32 <= (long)uVar49)) {
    uVar49 = uVar32;
  }
  uVar29 = uVar32 - uVar49;
  uVar46 = uVar29 + 3;
  if (-1 < (long)uVar29) {
    uVar46 = uVar29;
  }
  if (0 < (long)uVar49) {
    if (uVar49 < 8) {
      uVar52 = 0;
    }
    else {
      uVar52 = uVar49 & 0xfffffffffffffff8;
      auVar64._0_8_ = CONCAT44(fVar67,fVar67);
      auVar64._8_4_ = fVar67;
      auVar64._12_4_ = fVar67;
      puVar34 = (undefined8 *)(lVar26 + 0x1c);
      uVar37 = uVar52;
      do {
        puVar34[-1] = auVar64._8_8_;
        puVar34[-2] = auVar64._0_8_;
        puVar34[1] = auVar64._8_8_;
        *puVar34 = auVar64._0_8_;
        uVar37 = uVar37 - 8;
        puVar34 = puVar34 + 4;
      } while (uVar37 != 0);
      if (uVar49 == uVar52) goto LAB_00f62f60;
    }
    lVar44 = uVar49 - uVar52;
    pfVar27 = (float *)(lVar26 + uVar52 * 4 + 0xc);
    do {
      lVar44 = lVar44 + -1;
      *pfVar27 = fVar67;
      pfVar27 = pfVar27 + 1;
    } while (lVar44 != 0);
  }
LAB_00f62f60:
  lVar44 = (uVar46 & 0xfffffffffffffffc) + uVar49;
  if (3 < (long)uVar29) {
    auVar65._0_8_ = CONCAT44(fVar67,fVar67);
    auVar65._8_4_ = fVar67;
    auVar65._12_4_ = fVar67;
    puVar34 = (undefined8 *)(lVar26 + uVar49 * 4 + 0xc);
    uVar37 = uVar49;
    do {
      uVar37 = uVar37 + 4;
      puVar34[1] = auVar65._8_8_;
      *puVar34 = auVar65._0_8_;
      puVar34 = puVar34 + 2;
    } while ((long)uVar37 < lVar44);
  }
  if (lVar44 < (long)uVar32) {
    uVar29 = (long)uVar29 % 4;
    if (7 < uVar29) {
      uVar37 = uVar29 & 0xfffffffffffffff8;
      auVar66._0_8_ = CONCAT44(fVar67,fVar67);
      auVar66._8_4_ = fVar67;
      auVar66._12_4_ = fVar67;
      lVar44 = lVar44 + uVar37;
      puVar34 = (undefined8 *)(lVar26 + (uVar49 + (uVar46 & 0xfffffffffffffffc)) * 4 + 0x1c);
      uVar49 = uVar37;
      do {
        puVar34[-1] = auVar66._8_8_;
        puVar34[-2] = auVar66._0_8_;
        puVar34[1] = auVar66._8_8_;
        *puVar34 = auVar66._0_8_;
        uVar49 = uVar49 - 8;
        puVar34 = puVar34 + 4;
      } while (uVar49 != 0);
      if (uVar29 == uVar37) goto LAB_00f62fec;
    }
    lVar35 = uVar32 - lVar44;
    pfVar27 = (float *)(lVar26 + lVar44 * 4 + 0xc);
    do {
      lVar35 = lVar35 + -1;
      *pfVar27 = fVar67;
      pfVar27 = pfVar27 + 1;
    } while (lVar35 != 0);
  }
LAB_00f62fec:
  uVar25 = 1;
  if (*(long *)(lVar11 + 0x28) == local_a8) {
    return;
  }
LAB_00f627a0:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar25);
}


// ==== 00f63030  FUN_00f63030  size=1008

void FUN_00f63030(undefined8 *param_1,float param_2,long param_3,long param_4,ulong param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  float fVar21;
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
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  double dVar46;
  float fVar47;
  undefined1 auVar48 [16];
  float fVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  double dVar52;
  undefined1 local_50 [8];
  float local_48;
  float local_40;
  undefined8 local_3c;
  
  lVar16 = **(long **)(param_3 + 0x68) +
           (long)*(int *)((*(long **)(param_3 + 0x68))[4] + (long)*(int *)PTR_DAT_019a2980 * 4) *
           0x40;
  param_5 = param_5 & 0xff;
  lVar16 = *(long *)(lVar16 + 0x28) +
           (long)*(int *)(lVar16 + 0x30) * (long)*(int *)(*(long *)(lVar16 + 0x10) + param_5 * 4);
  if (*(float *)(lVar16 + 0xd0) * (param_2 / (float)(int)*(short *)(lVar16 + 0xd6) + -0.5) == 0.0) {
    param_4 = param_4 + param_5 * 0x20;
    uVar15 = *(undefined8 *)(param_4 + 0x2a0);
    param_1[1] = *(undefined8 *)(param_4 + 0x2a8);
    *param_1 = uVar15;
    uVar15 = *(undefined8 *)(param_4 + 0x2b0);
    *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_4 + 0x2b8);
    param_1[2] = uVar15;
  }
  else {
    lVar16 = param_4 + param_5 * 0x20;
    FUN_01461558(local_50,param_4 + 0x140,param_4 + 0x30,param_4 + 0x10);
    fVar23 = -local_50._0_4_;
    fVar25 = -local_50._4_4_;
    local_48 = -local_48;
    fVar27 = *(float *)((ulong)local_50 | 0xc);
    fVar18 = *(float *)(lVar16 + 0x18c);
    fVar28 = fVar23 * fVar23;
    fVar30 = fVar25 * fVar25;
    auVar7._4_4_ = fVar30;
    auVar7._0_4_ = fVar28;
    auVar7._8_4_ = local_48 * local_48;
    auVar7._12_4_ = fVar27 * fVar27;
    auVar8._4_4_ = fVar30;
    auVar8._0_4_ = fVar28;
    auVar8._8_4_ = local_48 * local_48;
    auVar8._12_4_ = fVar27 * fVar27;
    auVar50 = NEON_ext(auVar7,auVar8,8,1);
    fVar17 = *(float *)(lVar16 + 0x180);
    fVar34 = -(float)*(undefined8 *)(param_4 + 0x10);
    fVar36 = -(float)((ulong)*(undefined8 *)(param_4 + 0x10) >> 0x20);
    fVar41 = -*(float *)(param_4 + 0x18);
    fVar28 = SQRT(fVar28 + fVar30 + auVar50._0_4_ + auVar50._4_4_);
    fVar38 = *(float *)(param_4 + 0x1c);
    auVar51._0_4_ = fVar23 / fVar28;
    auVar51._4_4_ = fVar25 / fVar28;
    auVar51._8_4_ = local_48 / fVar28;
    auVar51._12_4_ = fVar27 / fVar28;
    fVar25 = (float)*(undefined8 *)(lVar16 + 0x184);
    fVar27 = (float)((ulong)*(undefined8 *)(lVar16 + 0x184) >> 0x20);
    auVar50 = NEON_ext(auVar51,auVar51,8,1);
    fVar20 = auVar50._0_4_;
    dVar19 = (double)CONCAT44(auVar51._4_4_ * fVar18 + fVar25 * auVar51._12_4_ +
                              fVar27 * auVar51._0_4_,
                              auVar51._0_4_ * fVar18 + fVar17 * auVar51._12_4_ + fVar25 * fVar20) -
             (double)CONCAT44(fVar17 * auVar51._8_4_,auVar51._4_4_ * fVar27);
    fVar29 = SUB84(dVar19,0);
    fVar31 = (float)((ulong)dVar19 >> 0x20);
    fVar28 = fVar34 * fVar34;
    fVar26 = fVar36 * fVar36;
    fVar30 = (float)((ulong)local_3c >> 0x20);
    auVar1._4_4_ = fVar26;
    auVar1._0_4_ = fVar28;
    auVar1._8_4_ = fVar41 * fVar41;
    auVar1._12_4_ = fVar38 * fVar38;
    auVar2._4_4_ = fVar26;
    auVar2._0_4_ = fVar28;
    auVar2._8_4_ = fVar41 * fVar41;
    auVar2._12_4_ = fVar38 * fVar38;
    auVar50 = NEON_ext(auVar1,auVar2,8,1);
    fVar23 = (float)local_3c;
    fVar21 = local_40 * auVar51._4_4_ - fVar23 * auVar51._0_4_;
    fVar24 = SQRT(fVar28 + fVar26 + auVar50._0_4_ + auVar50._4_4_);
    dVar19 = (double)CONCAT44(fVar30 * auVar51._0_4_,fVar23 * fVar20) -
             (double)CONCAT44(local_40 * auVar51._8_4_,fVar30 * auVar51._4_4_);
    fVar28 = SUB84(dVar19,0);
    fVar26 = (float)((ulong)dVar19 >> 0x20);
    fVar28 = fVar28 + fVar28;
    fVar26 = fVar26 + fVar26;
    fVar34 = fVar34 / fVar24;
    fVar36 = fVar36 / fVar24;
    fVar41 = fVar41 / fVar24;
    fVar38 = fVar38 / fVar24;
    fVar21 = fVar21 + fVar21;
    dVar19 = (double)CONCAT44(auVar51._8_4_ * fVar28,auVar51._4_4_ * fVar21) -
             (double)CONCAT44(auVar51._0_4_ * fVar21,fVar20 * fVar26);
    fVar45 = (auVar51._0_4_ * fVar26 - auVar51._4_4_ * fVar28) + (fVar21 * auVar51._12_4_ - fVar30);
    fVar35 = -local_40 + fVar28 * auVar51._12_4_ + SUB84(dVar19,0);
    fVar37 = -fVar23 + fVar26 * auVar51._12_4_ + (float)((ulong)dVar19 >> 0x20);
    fVar44 = fVar17 * fVar37 - fVar25 * fVar35;
    dVar19 = (double)CONCAT44(fVar27 * fVar35,fVar25 * fVar45) -
             (double)CONCAT44(fVar17 * fVar45,fVar27 * fVar37);
    fVar30 = (float)*(undefined8 *)(param_4 + 0x24);
    fVar20 = (float)((ulong)*(undefined8 *)(param_4 + 0x24) >> 0x20);
    fVar44 = fVar44 + fVar44;
    fVar26 = SUB84(dVar19,0);
    fVar26 = fVar26 + fVar26;
    fVar24 = (float)((ulong)dVar19 >> 0x20);
    fVar24 = fVar24 + fVar24;
    fVar39 = *(float *)(param_4 + 0x20);
    fVar21 = ((fVar18 * auVar51._12_4_ - fVar17 * auVar51._0_4_) - fVar25 * auVar51._4_4_) -
             auVar51._8_4_ * fVar27;
    dVar52 = (double)CONCAT44(fVar27 * fVar26,fVar25 * fVar44) -
             (double)CONCAT44(fVar17 * fVar44,fVar27 * fVar24);
    auVar3._4_4_ = fVar36;
    auVar3._0_4_ = fVar34;
    auVar3._8_4_ = fVar41;
    auVar3._12_4_ = fVar38;
    auVar4._4_4_ = fVar36;
    auVar4._0_4_ = fVar34;
    auVar4._8_4_ = fVar41;
    auVar4._12_4_ = fVar38;
    auVar50 = NEON_ext(auVar3,auVar4,8,1);
    fVar49 = auVar50._0_4_;
    auVar5._4_4_ = fVar36;
    auVar5._0_4_ = fVar34;
    auVar5._8_4_ = fVar41;
    auVar5._12_4_ = fVar38;
    auVar6._4_4_ = fVar36;
    auVar6._0_4_ = fVar34;
    auVar6._8_4_ = fVar41;
    auVar6._12_4_ = fVar38;
    auVar50 = NEON_ext(auVar5,auVar6,4,1);
    fVar23 = fVar39 * fVar36 - fVar30 * fVar34;
    fVar42 = auVar50._0_4_;
    fVar43 = auVar50._4_4_;
    dVar19 = (double)CONCAT44(fVar20 * fVar34,fVar30 * fVar49) -
             (double)CONCAT44(fVar39 * fVar43,fVar20 * fVar42);
    fVar28 = SUB84(dVar19,0);
    fVar32 = (float)((ulong)dVar19 >> 0x20);
    fVar40 = (auVar51._12_4_ * fVar27 + fVar18 * auVar51._8_4_ + fVar17 * auVar51._4_4_) -
             auVar51._0_4_ * fVar25;
    fVar28 = fVar28 + fVar28;
    fVar32 = fVar32 + fVar32;
    fVar23 = fVar23 + fVar23;
    dVar19 = (double)CONCAT44(fVar43 * fVar28,fVar42 * fVar23) -
             (double)CONCAT44(fVar34 * fVar23,fVar49 * fVar32);
    fVar27 = fVar29 * fVar29;
    fVar33 = fVar31 * fVar31;
    fVar22 = (fVar34 * fVar32 - fVar36 * fVar28) + (fVar23 * fVar38 - fVar20);
    fVar28 = -fVar39 + fVar28 * fVar38 + SUB84(dVar19,0);
    fVar20 = -fVar30 + fVar32 * fVar38 + (float)((ulong)dVar19 >> 0x20);
    auVar13._4_4_ = fVar33;
    auVar13._0_4_ = fVar27;
    auVar13._8_4_ = fVar40 * fVar40;
    auVar13._12_4_ = fVar21 * fVar21;
    auVar14._4_4_ = fVar33;
    auVar14._0_4_ = fVar27;
    auVar14._8_4_ = fVar40 * fVar40;
    auVar14._12_4_ = fVar21 * fVar21;
    auVar50 = NEON_ext(auVar13,auVar14,8,1);
    fVar23 = SQRT(fVar27 + fVar33 + auVar50._0_4_ + auVar50._4_4_);
    fVar29 = fVar29 / fVar23;
    fVar31 = fVar31 / fVar23;
    fVar40 = fVar40 / fVar23;
    fVar21 = fVar21 / fVar23;
    fVar32 = *(float *)(lVar16 + 0x198);
    auVar9._4_4_ = fVar31;
    auVar9._0_4_ = fVar29;
    auVar9._8_4_ = fVar40;
    auVar9._12_4_ = fVar21;
    auVar10._4_4_ = fVar31;
    auVar10._0_4_ = fVar29;
    auVar10._8_4_ = fVar40;
    auVar10._12_4_ = fVar21;
    auVar50 = NEON_ext(auVar9,auVar10,4,1);
    auVar11._4_4_ = fVar31;
    auVar11._0_4_ = fVar29;
    auVar11._8_4_ = fVar40;
    auVar11._12_4_ = fVar21;
    auVar12._4_4_ = fVar31;
    auVar12._0_4_ = fVar29;
    auVar12._8_4_ = fVar40;
    auVar12._12_4_ = fVar21;
    auVar48 = NEON_ext(auVar11,auVar12,8,1);
    fVar33 = auVar50._0_4_;
    fVar39 = auVar50._4_4_;
    fVar47 = auVar48._0_4_;
    dVar19 = (double)CONCAT44(fVar39 * fVar28,fVar33 * fVar22) -
             (double)CONCAT44(fVar29 * fVar22,fVar47 * fVar20);
    dVar46 = (double)CONCAT44(fVar36 * fVar21 + fVar31 * fVar38 + fVar39 * fVar34,
                              fVar34 * fVar21 + fVar29 * fVar38 + fVar33 * fVar49) -
             (double)CONCAT44(fVar29 * fVar43,fVar47 * fVar42);
    fVar42 = fVar29 * fVar20 - fVar31 * fVar28;
    fVar42 = fVar42 + fVar42;
    fVar30 = SUB84(dVar19,0);
    fVar23 = (float)((ulong)dVar19 >> 0x20);
    fVar30 = fVar30 + fVar30;
    fVar23 = fVar23 + fVar23;
    fVar27 = (fVar21 * fVar41 + fVar40 * fVar38 + fVar29 * fVar36) - fVar31 * fVar34;
    fVar41 = ((fVar21 * fVar38 - fVar29 * fVar34) - fVar31 * fVar36) - fVar40 * fVar41;
    dVar19 = (double)CONCAT44(fVar39 * fVar30,fVar33 * fVar42) -
             (double)CONCAT44(fVar29 * fVar42,fVar47 * fVar23);
    fVar38 = SUB84(dVar46,0);
    fVar34 = fVar38 * fVar38;
    fVar40 = (float)((ulong)dVar46 >> 0x20);
    fVar36 = fVar40 * fVar40;
    auVar50._4_4_ = fVar36;
    auVar50._0_4_ = fVar34;
    auVar50._8_4_ = fVar27 * fVar27;
    auVar50._12_4_ = fVar41 * fVar41;
    auVar48._4_4_ = fVar36;
    auVar48._0_4_ = fVar34;
    auVar48._8_4_ = fVar27 * fVar27;
    auVar48._12_4_ = fVar41 * fVar41;
    auVar50 = NEON_ext(auVar50,auVar48,8,1);
    param_1[2] = CONCAT44((float)((ulong)*(undefined8 *)(lVar16 + 400) >> 0x20) +
                          fVar37 + fVar24 * fVar18 + (float)((ulong)dVar52 >> 0x20) +
                          fVar20 + fVar23 * fVar21 + (float)((ulong)dVar19 >> 0x20),
                          (float)*(undefined8 *)(lVar16 + 400) +
                          fVar35 + fVar26 * fVar18 + SUB84(dVar52,0) +
                          fVar28 + fVar30 * fVar21 + SUB84(dVar19,0));
    fVar28 = SQRT(fVar34 + fVar36 + auVar50._0_4_ + auVar50._4_4_);
    param_1[1] = CONCAT44(fVar41 / fVar28,fVar27 / fVar28);
    *param_1 = CONCAT44(fVar40 / fVar28,fVar38 / fVar28);
    *(float *)(param_1 + 3) =
         fVar32 + (fVar17 * fVar24 - fVar25 * fVar26) + fVar18 + fVar44 * fVar45 +
         (fVar29 * fVar23 - fVar31 * fVar30) + fVar22 + fVar42 * fVar21;
  }
  return;
}


// ==== 00f63420  FUN_00f63420  size=1008

void FUN_00f63420(undefined8 *param_1,float param_2,long param_3,long param_4,ulong param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined8 uVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  float fVar21;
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
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  double dVar46;
  float fVar47;
  undefined1 auVar48 [16];
  float fVar49;
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  double dVar52;
  undefined1 local_50 [8];
  float local_48;
  float local_40;
  undefined8 local_3c;
  
  lVar16 = **(long **)(param_3 + 0x68) +
           (long)*(int *)((*(long **)(param_3 + 0x68))[4] + (long)*(int *)PTR_DAT_019a2980 * 4) *
           0x40;
  param_5 = param_5 & 0xff;
  lVar16 = *(long *)(lVar16 + 0x28) +
           (long)*(int *)(lVar16 + 0x30) * (long)*(int *)(*(long *)(lVar16 + 0x10) + param_5 * 4);
  if (*(float *)(lVar16 + 0x260) * (param_2 / (float)(int)*(short *)(lVar16 + 0x266) + -0.5) == 0.0)
  {
    param_4 = param_4 + param_5 * 0x20;
    uVar15 = *(undefined8 *)(param_4 + 0x330);
    param_1[1] = *(undefined8 *)(param_4 + 0x338);
    *param_1 = uVar15;
    uVar15 = *(undefined8 *)(param_4 + 0x340);
    *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_4 + 0x348);
    param_1[2] = uVar15;
  }
  else {
    lVar16 = param_4 + param_5 * 0x20;
    FUN_01461558(local_50,param_4 + 0x140,param_4 + 0xc0,param_4 + 0xa0);
    fVar23 = -local_50._0_4_;
    fVar25 = -local_50._4_4_;
    local_48 = -local_48;
    fVar27 = *(float *)((ulong)local_50 | 0xc);
    fVar18 = *(float *)(lVar16 + 0x21c);
    fVar28 = fVar23 * fVar23;
    fVar30 = fVar25 * fVar25;
    auVar7._4_4_ = fVar30;
    auVar7._0_4_ = fVar28;
    auVar7._8_4_ = local_48 * local_48;
    auVar7._12_4_ = fVar27 * fVar27;
    auVar8._4_4_ = fVar30;
    auVar8._0_4_ = fVar28;
    auVar8._8_4_ = local_48 * local_48;
    auVar8._12_4_ = fVar27 * fVar27;
    auVar50 = NEON_ext(auVar7,auVar8,8,1);
    fVar17 = *(float *)(lVar16 + 0x210);
    fVar34 = -(float)*(undefined8 *)(param_4 + 0xa0);
    fVar36 = -(float)((ulong)*(undefined8 *)(param_4 + 0xa0) >> 0x20);
    fVar41 = -*(float *)(param_4 + 0xa8);
    fVar28 = SQRT(fVar28 + fVar30 + auVar50._0_4_ + auVar50._4_4_);
    fVar38 = *(float *)(param_4 + 0xac);
    auVar51._0_4_ = fVar23 / fVar28;
    auVar51._4_4_ = fVar25 / fVar28;
    auVar51._8_4_ = local_48 / fVar28;
    auVar51._12_4_ = fVar27 / fVar28;
    fVar25 = (float)*(undefined8 *)(lVar16 + 0x214);
    fVar27 = (float)((ulong)*(undefined8 *)(lVar16 + 0x214) >> 0x20);
    auVar50 = NEON_ext(auVar51,auVar51,8,1);
    fVar20 = auVar50._0_4_;
    dVar19 = (double)CONCAT44(auVar51._4_4_ * fVar18 + fVar25 * auVar51._12_4_ +
                              fVar27 * auVar51._0_4_,
                              auVar51._0_4_ * fVar18 + fVar17 * auVar51._12_4_ + fVar25 * fVar20) -
             (double)CONCAT44(fVar17 * auVar51._8_4_,auVar51._4_4_ * fVar27);
    fVar29 = SUB84(dVar19,0);
    fVar31 = (float)((ulong)dVar19 >> 0x20);
    fVar28 = fVar34 * fVar34;
    fVar26 = fVar36 * fVar36;
    fVar30 = (float)((ulong)local_3c >> 0x20);
    auVar1._4_4_ = fVar26;
    auVar1._0_4_ = fVar28;
    auVar1._8_4_ = fVar41 * fVar41;
    auVar1._12_4_ = fVar38 * fVar38;
    auVar2._4_4_ = fVar26;
    auVar2._0_4_ = fVar28;
    auVar2._8_4_ = fVar41 * fVar41;
    auVar2._12_4_ = fVar38 * fVar38;
    auVar50 = NEON_ext(auVar1,auVar2,8,1);
    fVar23 = (float)local_3c;
    fVar21 = local_40 * auVar51._4_4_ - fVar23 * auVar51._0_4_;
    fVar24 = SQRT(fVar28 + fVar26 + auVar50._0_4_ + auVar50._4_4_);
    dVar19 = (double)CONCAT44(fVar30 * auVar51._0_4_,fVar23 * fVar20) -
             (double)CONCAT44(local_40 * auVar51._8_4_,fVar30 * auVar51._4_4_);
    fVar28 = SUB84(dVar19,0);
    fVar26 = (float)((ulong)dVar19 >> 0x20);
    fVar28 = fVar28 + fVar28;
    fVar26 = fVar26 + fVar26;
    fVar34 = fVar34 / fVar24;
    fVar36 = fVar36 / fVar24;
    fVar41 = fVar41 / fVar24;
    fVar38 = fVar38 / fVar24;
    fVar21 = fVar21 + fVar21;
    dVar19 = (double)CONCAT44(auVar51._8_4_ * fVar28,auVar51._4_4_ * fVar21) -
             (double)CONCAT44(auVar51._0_4_ * fVar21,fVar20 * fVar26);
    fVar45 = (auVar51._0_4_ * fVar26 - auVar51._4_4_ * fVar28) + (fVar21 * auVar51._12_4_ - fVar30);
    fVar35 = -local_40 + fVar28 * auVar51._12_4_ + SUB84(dVar19,0);
    fVar37 = -fVar23 + fVar26 * auVar51._12_4_ + (float)((ulong)dVar19 >> 0x20);
    fVar44 = fVar17 * fVar37 - fVar25 * fVar35;
    dVar19 = (double)CONCAT44(fVar27 * fVar35,fVar25 * fVar45) -
             (double)CONCAT44(fVar17 * fVar45,fVar27 * fVar37);
    fVar30 = (float)*(undefined8 *)(param_4 + 0xb4);
    fVar20 = (float)((ulong)*(undefined8 *)(param_4 + 0xb4) >> 0x20);
    fVar44 = fVar44 + fVar44;
    fVar26 = SUB84(dVar19,0);
    fVar26 = fVar26 + fVar26;
    fVar24 = (float)((ulong)dVar19 >> 0x20);
    fVar24 = fVar24 + fVar24;
    fVar39 = *(float *)(param_4 + 0xb0);
    fVar21 = ((fVar18 * auVar51._12_4_ - fVar17 * auVar51._0_4_) - fVar25 * auVar51._4_4_) -
             auVar51._8_4_ * fVar27;
    dVar52 = (double)CONCAT44(fVar27 * fVar26,fVar25 * fVar44) -
             (double)CONCAT44(fVar17 * fVar44,fVar27 * fVar24);
    auVar3._4_4_ = fVar36;
    auVar3._0_4_ = fVar34;
    auVar3._8_4_ = fVar41;
    auVar3._12_4_ = fVar38;
    auVar4._4_4_ = fVar36;
    auVar4._0_4_ = fVar34;
    auVar4._8_4_ = fVar41;
    auVar4._12_4_ = fVar38;
    auVar50 = NEON_ext(auVar3,auVar4,8,1);
    fVar49 = auVar50._0_4_;
    auVar5._4_4_ = fVar36;
    auVar5._0_4_ = fVar34;
    auVar5._8_4_ = fVar41;
    auVar5._12_4_ = fVar38;
    auVar6._4_4_ = fVar36;
    auVar6._0_4_ = fVar34;
    auVar6._8_4_ = fVar41;
    auVar6._12_4_ = fVar38;
    auVar50 = NEON_ext(auVar5,auVar6,4,1);
    fVar23 = fVar39 * fVar36 - fVar30 * fVar34;
    fVar42 = auVar50._0_4_;
    fVar43 = auVar50._4_4_;
    dVar19 = (double)CONCAT44(fVar20 * fVar34,fVar30 * fVar49) -
             (double)CONCAT44(fVar39 * fVar43,fVar20 * fVar42);
    fVar28 = SUB84(dVar19,0);
    fVar32 = (float)((ulong)dVar19 >> 0x20);
    fVar40 = (auVar51._12_4_ * fVar27 + fVar18 * auVar51._8_4_ + fVar17 * auVar51._4_4_) -
             auVar51._0_4_ * fVar25;
    fVar28 = fVar28 + fVar28;
    fVar32 = fVar32 + fVar32;
    fVar23 = fVar23 + fVar23;
    dVar19 = (double)CONCAT44(fVar43 * fVar28,fVar42 * fVar23) -
             (double)CONCAT44(fVar34 * fVar23,fVar49 * fVar32);
    fVar27 = fVar29 * fVar29;
    fVar33 = fVar31 * fVar31;
    fVar22 = (fVar34 * fVar32 - fVar36 * fVar28) + (fVar23 * fVar38 - fVar20);
    fVar28 = -fVar39 + fVar28 * fVar38 + SUB84(dVar19,0);
    fVar20 = -fVar30 + fVar32 * fVar38 + (float)((ulong)dVar19 >> 0x20);
    auVar13._4_4_ = fVar33;
    auVar13._0_4_ = fVar27;
    auVar13._8_4_ = fVar40 * fVar40;
    auVar13._12_4_ = fVar21 * fVar21;
    auVar14._4_4_ = fVar33;
    auVar14._0_4_ = fVar27;
    auVar14._8_4_ = fVar40 * fVar40;
    auVar14._12_4_ = fVar21 * fVar21;
    auVar50 = NEON_ext(auVar13,auVar14,8,1);
    fVar23 = SQRT(fVar27 + fVar33 + auVar50._0_4_ + auVar50._4_4_);
    fVar29 = fVar29 / fVar23;
    fVar31 = fVar31 / fVar23;
    fVar40 = fVar40 / fVar23;
    fVar21 = fVar21 / fVar23;
    fVar32 = *(float *)(lVar16 + 0x228);
    auVar9._4_4_ = fVar31;
    auVar9._0_4_ = fVar29;
    auVar9._8_4_ = fVar40;
    auVar9._12_4_ = fVar21;
    auVar10._4_4_ = fVar31;
    auVar10._0_4_ = fVar29;
    auVar10._8_4_ = fVar40;
    auVar10._12_4_ = fVar21;
    auVar50 = NEON_ext(auVar9,auVar10,4,1);
    auVar11._4_4_ = fVar31;
    auVar11._0_4_ = fVar29;
    auVar11._8_4_ = fVar40;
    auVar11._12_4_ = fVar21;
    auVar12._4_4_ = fVar31;
    auVar12._0_4_ = fVar29;
    auVar12._8_4_ = fVar40;
    auVar12._12_4_ = fVar21;
    auVar48 = NEON_ext(auVar11,auVar12,8,1);
    fVar33 = auVar50._0_4_;
    fVar39 = auVar50._4_4_;
    fVar47 = auVar48._0_4_;
    dVar19 = (double)CONCAT44(fVar39 * fVar28,fVar33 * fVar22) -
             (double)CONCAT44(fVar29 * fVar22,fVar47 * fVar20);
    dVar46 = (double)CONCAT44(fVar36 * fVar21 + fVar31 * fVar38 + fVar39 * fVar34,
                              fVar34 * fVar21 + fVar29 * fVar38 + fVar33 * fVar49) -
             (double)CONCAT44(fVar29 * fVar43,fVar47 * fVar42);
    fVar42 = fVar29 * fVar20 - fVar31 * fVar28;
    fVar42 = fVar42 + fVar42;
    fVar30 = SUB84(dVar19,0);
    fVar23 = (float)((ulong)dVar19 >> 0x20);
    fVar30 = fVar30 + fVar30;
    fVar23 = fVar23 + fVar23;
    fVar27 = (fVar21 * fVar41 + fVar40 * fVar38 + fVar29 * fVar36) - fVar31 * fVar34;
    fVar41 = ((fVar21 * fVar38 - fVar29 * fVar34) - fVar31 * fVar36) - fVar40 * fVar41;
    dVar19 = (double)CONCAT44(fVar39 * fVar30,fVar33 * fVar42) -
             (double)CONCAT44(fVar29 * fVar42,fVar47 * fVar23);
    fVar38 = SUB84(dVar46,0);
    fVar34 = fVar38 * fVar38;
    fVar40 = (float)((ulong)dVar46 >> 0x20);
    fVar36 = fVar40 * fVar40;
    auVar50._4_4_ = fVar36;
    auVar50._0_4_ = fVar34;
    auVar50._8_4_ = fVar27 * fVar27;
    auVar50._12_4_ = fVar41 * fVar41;
    auVar48._4_4_ = fVar36;
    auVar48._0_4_ = fVar34;
    auVar48._8_4_ = fVar27 * fVar27;
    auVar48._12_4_ = fVar41 * fVar41;
    auVar50 = NEON_ext(auVar50,auVar48,8,1);
    param_1[2] = CONCAT44((float)((ulong)*(undefined8 *)(lVar16 + 0x220) >> 0x20) +
                          fVar37 + fVar24 * fVar18 + (float)((ulong)dVar52 >> 0x20) +
                          fVar20 + fVar23 * fVar21 + (float)((ulong)dVar19 >> 0x20),
                          (float)*(undefined8 *)(lVar16 + 0x220) +
                          fVar35 + fVar26 * fVar18 + SUB84(dVar52,0) +
                          fVar28 + fVar30 * fVar21 + SUB84(dVar19,0));
    fVar28 = SQRT(fVar34 + fVar36 + auVar50._0_4_ + auVar50._4_4_);
    param_1[1] = CONCAT44(fVar41 / fVar28,fVar27 / fVar28);
    *param_1 = CONCAT44(fVar40 / fVar28,fVar38 / fVar28);
    *(float *)(param_1 + 3) =
         fVar32 + (fVar17 * fVar24 - fVar25 * fVar26) + fVar18 + fVar44 * fVar45 +
         (fVar29 * fVar23 - fVar31 * fVar30) + fVar22 + fVar42 * fVar21;
  }
  return;
}


// ==== 00f63810  FUN_00f63810  size=460

void FUN_00f63810(undefined8 *param_1,undefined4 param_2,long param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined8 uVar12;
  float fVar14;
  float fVar15;
  undefined1 auVar13 [16];
  float fVar16;
  float fVar17;
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  float fVar21;
  double dVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 local_50 [8];
  float local_48;
  undefined1 local_40 [8];
  float local_38;
  
  FUN_01461ca8(local_40,param_3 + 0x140);
  fVar8 = -local_40._0_4_;
  fVar9 = -local_40._4_4_;
  local_38 = -local_38;
  fVar10 = *(float *)((ulong)local_40 | 0xc);
  uVar12 = *(undefined8 *)(param_3 + 0xa0);
  fVar16 = fVar8 * fVar8;
  fVar17 = fVar9 * fVar9;
  fVar11 = -(float)uVar12;
  fVar14 = -(float)((ulong)uVar12 >> 0x20);
  auVar3._4_4_ = fVar17;
  auVar3._0_4_ = fVar16;
  auVar3._8_4_ = local_38 * local_38;
  auVar3._12_4_ = fVar10 * fVar10;
  auVar4._4_4_ = fVar17;
  auVar4._0_4_ = fVar16;
  auVar4._8_4_ = local_38 * local_38;
  auVar4._12_4_ = fVar10 * fVar10;
  auVar19 = NEON_ext(auVar3,auVar4,8,1);
  fVar18 = -*(float *)(param_3 + 0xa8);
  fVar15 = *(float *)(param_3 + 0xac);
  fVar16 = SQRT(fVar16 + fVar17 + auVar19._0_4_ + auVar19._4_4_);
  fVar17 = fVar11 * fVar11;
  fVar21 = fVar14 * fVar14;
  auVar5._4_4_ = fVar21;
  auVar5._0_4_ = fVar17;
  auVar5._8_4_ = fVar18 * fVar18;
  auVar5._12_4_ = fVar15 * fVar15;
  auVar6._4_4_ = fVar21;
  auVar6._0_4_ = fVar17;
  auVar6._8_4_ = fVar18 * fVar18;
  auVar6._12_4_ = fVar15 * fVar15;
  auVar19 = NEON_ext(auVar5,auVar6,8,1);
  fVar17 = SQRT(fVar17 + fVar21 + auVar19._0_4_ + auVar19._4_4_);
  fVar8 = fVar8 / fVar16;
  fVar9 = fVar9 / fVar16;
  local_38 = local_38 / fVar16;
  fVar10 = fVar10 / fVar16;
  auVar13._0_4_ = fVar11 / fVar17;
  auVar13._4_4_ = fVar14 / fVar17;
  auVar13._8_4_ = fVar18 / fVar17;
  auVar13._12_4_ = fVar15 / fVar17;
  auVar23 = NEON_ext(auVar13,auVar13,8,1);
  auVar19._4_4_ = fVar9;
  auVar19._0_4_ = fVar8;
  auVar19._8_4_ = local_38;
  auVar19._12_4_ = fVar10;
  auVar20._4_4_ = fVar9;
  auVar20._0_4_ = fVar8;
  auVar20._8_4_ = local_38;
  auVar20._12_4_ = fVar10;
  auVar20 = NEON_ext(auVar19,auVar20,4,1);
  auVar24._4_4_ = fVar9;
  auVar24._0_4_ = fVar8;
  auVar24._8_4_ = local_38;
  auVar24._12_4_ = fVar10;
  auVar1._4_4_ = fVar9;
  auVar1._0_4_ = fVar8;
  auVar1._8_4_ = local_38;
  auVar1._12_4_ = fVar10;
  auVar19 = NEON_ext(auVar24,auVar1,8,1);
  auVar24 = NEON_ext(auVar13,auVar13,4,1);
  dVar22 = (double)CONCAT44(auVar13._4_4_ * fVar10 + fVar9 * auVar13._12_4_ +
                            auVar20._4_4_ * auVar13._0_4_,
                            auVar13._0_4_ * fVar10 + fVar8 * auVar13._12_4_ +
                            auVar20._0_4_ * auVar23._0_4_) -
           (double)CONCAT44(fVar8 * auVar24._4_4_,auVar19._0_4_ * auVar24._0_4_);
  fVar15 = (fVar10 * auVar13._8_4_ + local_38 * auVar13._12_4_ + fVar8 * auVar13._4_4_) -
           fVar9 * auVar13._0_4_;
  fVar14 = ((fVar10 * auVar13._12_4_ - fVar8 * auVar13._0_4_) - fVar9 * auVar13._4_4_) -
           local_38 * auVar13._8_4_;
  fVar9 = SUB84(dVar22,0);
  fVar8 = fVar9 * fVar9;
  fVar11 = (float)((ulong)dVar22 >> 0x20);
  fVar10 = fVar11 * fVar11;
  auVar23._4_4_ = fVar10;
  auVar23._0_4_ = fVar8;
  auVar23._8_4_ = fVar15 * fVar15;
  auVar23._12_4_ = fVar14 * fVar14;
  auVar2._4_4_ = fVar10;
  auVar2._0_4_ = fVar8;
  auVar2._8_4_ = fVar15 * fVar15;
  auVar2._12_4_ = fVar14 * fVar14;
  auVar19 = NEON_ext(auVar23,auVar2,8,1);
  fVar8 = SQRT(fVar8 + fVar10 + auVar19._0_4_ + auVar19._4_4_);
  fVar9 = fVar9 / fVar8;
  fVar11 = fVar11 / fVar8;
  fVar14 = fVar14 / fVar8;
  auVar7._12_4_ = fVar14;
  auVar7._8_4_ = fVar15 / fVar8;
  auVar7._4_4_ = fVar11;
  auVar7._0_4_ = fVar9;
  FUN_014612bc(local_50,param_2,param_3 + 0x140,param_3 + 0xc0,(undefined8 *)(param_3 + 0xa0));
  fVar10 = local_50._0_4_;
  fVar15 = local_50._4_4_;
  auVar19 = NEON_ext(auVar7,auVar7,4,1);
  auVar20 = NEON_ext(auVar7,auVar7,8,1);
  dVar22 = (double)CONCAT44(fVar10 * auVar19._4_4_,local_48 * auVar19._0_4_) -
           (double)CONCAT44(local_48 * fVar9,fVar15 * auVar20._0_4_);
  fVar17 = fVar15 * fVar9 - fVar10 * fVar11;
  fVar16 = SUB84(dVar22,0);
  fVar8 = (float)((ulong)dVar22 >> 0x20);
  fVar16 = fVar16 + fVar16;
  fVar8 = fVar8 + fVar8;
  fVar17 = fVar17 + fVar17;
  dVar22 = (double)CONCAT44(auVar19._4_4_ * fVar16,auVar19._0_4_ * fVar17) -
           (double)CONCAT44(fVar9 * fVar17,auVar20._0_4_ * fVar8);
  *param_1 = CONCAT44(fVar15 + fVar8 * fVar14 + (float)((ulong)dVar22 >> 0x20),
                      fVar10 + fVar16 * fVar14 + SUB84(dVar22,0));
  *(float *)(param_1 + 1) = (fVar9 * fVar8 - fVar11 * fVar16) + local_48 + fVar17 * fVar14;
  return;
}


// ==== 00f639dc  FUN_00f639dc  size=800

void FUN_00f639dc(long *param_1,undefined8 *param_2,float *param_3,ulong param_4,int param_5,
                 long param_6,long *param_7)

{
  undefined8 *puVar1;
  long lVar2;
  uint uVar3;
  undefined8 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 auVar7 [16];
  int iVar8;
  int *piVar9;
  long lVar10;
  long lVar11;
  int iVar12;
  float *pfVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar21;
  undefined1 auVar20 [16];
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
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  
  fVar23 = (float)param_2[1];
  fVar25 = (float)((ulong)param_2[1] >> 0x20);
  uVar15 = param_2[2];
  iVar8 = 0x7fffffff;
  lVar10 = *(long *)*param_1 +
           (long)*(int *)(((long *)*param_1)[4] + (long)*(int *)PTR_DAT_019a2978 * 4) * 0x40;
  piVar9 = (int *)(*(long *)(lVar10 + 0x28) +
                  (long)*(int *)(lVar10 + 0x30) *
                  (long)*(int *)(*(long *)(lVar10 + 0x10) + (param_4 & 0xff) * 4));
  fVar17 = (float)*param_2;
  fVar18 = (float)((ulong)*param_2 >> 0x20);
  while( true ) {
    lVar10 = *(long *)(piVar9 + 0x1e);
    auVar20._4_4_ = fVar18;
    auVar20._0_4_ = fVar17;
    auVar20._8_4_ = fVar23;
    auVar20._12_4_ = fVar25;
    auVar7._4_4_ = fVar18;
    auVar7._0_4_ = fVar17;
    auVar7._8_4_ = fVar23;
    auVar7._12_4_ = fVar25;
    auVar20 = NEON_ext(auVar20,auVar7,8,1);
    iVar5 = 0;
    if (*(char *)((long)piVar9 + 0x11) != '\0') {
      iVar5 = 3;
    }
    iVar12 = 0;
    if ((char)piVar9[4] != '\0') {
      iVar12 = 3;
    }
    uVar3 = iVar12 + iVar5;
    fVar14 = (float)uVar15;
    fVar16 = (float)((ulong)uVar15 >> 0x20);
    fVar19 = auVar20._0_4_;
    fVar21 = auVar20._4_4_;
    if (uVar3 != 0) {
      iVar5 = *piVar9;
      lVar11 = (long)param_5;
      if (iVar5 < 0) {
        iVar12 = *(int *)((long)param_7 + 0xc);
      }
      else {
        do {
          lVar2 = lVar11 + 1;
          iVar6 = *(int *)(param_7[6] + lVar11 * 4);
          iVar12 = iVar5;
          if (iVar6 <= iVar5) {
            iVar12 = iVar6;
          }
          *(int *)(param_7[6] + lVar11 * 4) = iVar12;
          lVar11 = lVar2;
        } while (lVar2 < param_5 + 2);
        iVar12 = iVar5 - *(int *)((long)param_7 + 0x14);
      }
      if (iVar8 <= iVar5) {
        iVar5 = iVar8;
      }
      iVar6 = (int)param_7[2];
      pfVar13 = (float *)(param_6 + 0x210 + ((ulong)((int)lVar10 + 0x9c) & 0xff) * 0x20);
      if (99 < lVar10 - 100U) {
        pfVar13 = (float *)(param_6 + 0x450 + ((ulong)((int)lVar10 + 0x38) & 0xff) * 0x20);
      }
      fVar31 = param_3[1];
      fVar29 = param_3[2];
      fVar32 = *param_3;
      fVar30 = *pfVar13;
      fVar33 = pfVar13[1];
      fVar34 = pfVar13[2];
      fVar35 = pfVar13[3];
      fVar22 = pfVar13[4];
      fVar24 = pfVar13[5];
      fVar26 = pfVar13[6];
      puVar1 = (undefined8 *)(*param_7 + (long)iVar12 * 4 + (long)(iVar6 * param_5) * 4);
      if ((char)piVar9[0x10] != '\0') {
        puVar4 = (undefined8 *)((long)puVar1 + (long)iVar6 * 4);
        *(float *)(puVar1 + 1) = fVar14;
        *puVar1 = CONCAT44(fVar19,fVar17);
        *puVar4 = CONCAT44(fVar21,fVar18);
        *(float *)(puVar4 + 1) = fVar16;
      }
      iVar8 = iVar5;
      if (*(char *)((long)piVar9 + 0x41) != '\0') {
        fVar36 = fVar33 * fVar29 - fVar34 * fVar31;
        fVar38 = fVar34 * fVar32 - fVar29 * fVar30;
        fVar39 = fVar31 * fVar30 - fVar33 * fVar32;
        fVar36 = fVar36 + fVar36;
        fVar38 = fVar38 + fVar38;
        fVar39 = fVar39 + fVar39;
        fVar28 = (float)piVar9[0x14];
        fVar27 = (float)piVar9[0x15];
        fVar37 = (float)piVar9[0x16];
        fVar40 = (float)piVar9[0x17];
        fVar26 = fVar26 + (fVar30 * fVar38 - fVar33 * fVar36) + fVar35 + fVar39 * fVar29;
        fVar22 = fVar22 + fVar35 + fVar36 * fVar32 + (fVar33 * fVar39 - fVar34 * fVar38);
        fVar24 = fVar24 + fVar35 + fVar38 * fVar31 + (fVar34 * fVar36 - fVar30 * fVar39);
        fVar29 = fVar24 * fVar37 - fVar26 * fVar27;
        fVar30 = fVar26 * fVar28 - fVar22 * fVar37;
        fVar31 = fVar22 * fVar27 - fVar24 * fVar28;
        fVar29 = fVar29 + fVar29;
        fVar30 = fVar30 + fVar30;
        fVar31 = fVar31 + fVar31;
        fVar26 = (fVar28 * fVar30 - fVar27 * fVar29) + (fVar40 * fVar31 - fVar26);
        fVar22 = (fVar40 * fVar29 - fVar22) + (fVar27 * fVar31 - fVar37 * fVar30);
        fVar24 = (fVar37 * fVar29 - fVar28 * fVar31) + (fVar40 * fVar30 - fVar24);
        pfVar13 = (float *)((long)puVar1 + (ulong)uVar3 * 4 + -0xc);
        *pfVar13 = (fVar26 * fVar23 - fVar24 * fVar14) + fVar17 * 0.0;
        pfVar13 = pfVar13 + iVar6;
        *(float *)((long)puVar1 + (ulong)uVar3 * 4 + -8) =
             (fVar22 * fVar14 + fVar23 * 0.0) - fVar26 * fVar17;
        *(float *)((long)puVar1 + (ulong)uVar3 * 4 + -4) =
             (fVar14 * 0.0 - fVar22 * fVar23) + fVar24 * fVar17;
        *pfVar13 = (fVar26 * fVar25 - fVar24 * fVar16) + fVar18 * 0.0;
        pfVar13[1] = (fVar22 * fVar16 + fVar25 * 0.0) - fVar26 * fVar18;
        pfVar13[2] = (fVar16 * 0.0 - fVar22 * fVar25) + fVar24 * fVar18;
      }
    }
    if (lVar10 == 200) break;
    fVar23 = (float)piVar9[0x14];
    fVar25 = (float)piVar9[0x15];
    fVar26 = (float)piVar9[0x16];
    fVar22 = (float)piVar9[0x17];
    piVar9 = *(int **)(piVar9 + 0x22);
    fVar32 = fVar25 + fVar25;
    fVar33 = fVar26 + fVar26;
    fVar24 = (fVar23 + fVar23) * fVar22;
    fVar31 = fVar23 * (fVar23 + fVar23);
    fVar35 = fVar23 * fVar32 - fVar33 * fVar22;
    fVar27 = fVar23 * fVar33 + fVar32 * fVar22;
    fVar30 = fVar23 * fVar32 + fVar33 * fVar22;
    fVar34 = fVar25 * fVar33 - fVar24;
    fVar22 = fVar23 * fVar33 - fVar32 * fVar22;
    fVar24 = fVar25 * fVar33 + fVar24;
    fVar29 = 1.0 - (fVar31 + fVar26 * fVar33);
    fVar33 = 1.0 - (fVar25 * fVar32 + fVar26 * fVar33);
    fVar26 = 1.0 - (fVar31 + fVar25 * fVar32);
    fVar23 = fVar14 * fVar24 + fVar19 * fVar29 + fVar17 * fVar35;
    fVar25 = fVar16 * fVar24 + fVar21 * fVar29 + fVar18 * fVar35;
    uVar15 = CONCAT44(fVar16 * fVar26 + fVar21 * fVar34 + fVar18 * fVar27,
                      fVar14 * fVar26 + fVar19 * fVar34 + fVar17 * fVar27);
    fVar17 = fVar14 * fVar22 + fVar19 * fVar30 + fVar17 * fVar33;
    fVar18 = fVar16 * fVar22 + fVar21 * fVar30 + fVar18 * fVar33;
  }
  return;
}


// ==== 00f63cfc  FUN_00f63cfc  size=392

void FUN_00f63cfc(long *param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong *puVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  
  puVar8 = (ulong *)param_1[3];
  if ((*puVar8 & 3) == 0) {
    uVar5 = puVar8[1];
    if (0 < (long)uVar5) {
      uVar3 = puVar8[0x16];
      uVar9 = puVar8[2];
      uVar10 = (ulong)-((uint)*puVar8 >> 2) & 3;
      uVar7 = 0;
      if ((long)uVar9 <= (long)uVar10) {
        uVar10 = uVar9;
      }
      do {
        if (0 < (long)uVar10) {
          uVar12 = 0;
          do {
            lVar4 = uVar12 + uVar7 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 1;
            *(undefined4 *)(*(long *)*param_1 + lVar4 * 4) = *(undefined4 *)param_1[1];
          } while (uVar10 != uVar12);
        }
        uVar11 = uVar9 - uVar10 & 0xfffffffffffffffc;
        lVar4 = uVar11 + uVar10;
        uVar12 = uVar10;
        if (0 < (long)uVar11) {
          do {
            uVar2 = *(undefined4 *)param_1[1];
            lVar6 = uVar12 + uVar7 * ((long *)*param_1)[2];
            uVar12 = uVar12 + 4;
            puVar1 = (undefined8 *)(*(long *)*param_1 + lVar6 * 4);
            puVar1[1] = CONCAT44(uVar2,uVar2);
            *puVar1 = CONCAT44(uVar2,uVar2);
          } while ((long)uVar12 < lVar4);
        }
        for (; lVar4 < (long)uVar9; lVar4 = lVar4 + 1) {
          *(undefined4 *)(*(long *)*param_1 + (lVar4 + uVar7 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)param_1[1];
        }
        uVar12 = (long)(uVar10 + ((ulong)(uint)-(int)uVar3 & 3)) % 4;
        uVar7 = uVar7 + 1;
        uVar10 = uVar9;
        if ((long)uVar12 <= (long)uVar9) {
          uVar10 = uVar12;
        }
      } while (uVar7 != uVar5);
    }
  }
  else if (0 < (long)puVar8[1]) {
    lVar4 = 0;
    do {
      if (0 < (long)puVar8[2]) {
        lVar6 = 0;
        do {
          *(undefined4 *)(*(long *)*param_1 + (lVar6 + lVar4 * ((long *)*param_1)[2]) * 4) =
               *(undefined4 *)param_1[1];
          puVar8 = (ulong *)param_1[3];
          lVar6 = lVar6 + 1;
        } while (lVar6 < (long)puVar8[2]);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 < (long)puVar8[1]);
  }
  return;
}


// ==== 00f63e84  FUN_00f63e84  size=1112

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f63e84(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 *param_4,
                 long param_5,long param_6,float *param_7,undefined8 param_8,undefined8 param_9,
                 undefined4 *param_10,long *param_11)

{
  ulong uVar1;
  int iVar2;
  long lVar3;
  bool bVar4;
  undefined *puVar5;
  long lVar6;
  float *pfVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined4 *puVar11;
  size_t __n;
  ulong uVar12;
  ulong uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined8 local_180;
  undefined4 local_178;
  undefined8 local_174;
  undefined4 local_16c;
  undefined8 local_168;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined1 local_158;
  undefined8 local_120;
  undefined1 local_118;
  undefined1 auStack_110 [40];
  ulong local_e8;
  undefined8 local_e0;
  undefined1 local_d4 [4];
  undefined8 local_d0 [2];
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined4 local_80;
  float local_7c;
  float local_78;
  float local_74;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  uVar12 = *(ulong *)(param_5 + 0x21d8);
  uVar10 = 0;
  if ((long)uVar12 < 1) {
    uVar10 = uVar12;
  }
  uVar13 = uVar12 - uVar10;
  uVar1 = uVar13 + 3;
  if (-1 < (long)uVar13) {
    uVar1 = uVar13;
  }
  __n = uVar10 * 4;
  local_e8 = uVar12;
  if (0 < (long)uVar10) {
    memcpy(auStack_110,(void *)(param_5 + 0x21c0),__n);
  }
  lVar6 = (uVar1 & 0xfffffffffffffffc) + uVar10;
  if (3 < (long)uVar13) {
    lVar9 = lVar6;
    if (lVar6 <= (long)(uVar10 + 4)) {
      lVar9 = uVar10 + 4;
    }
    memcpy(auStack_110 + __n,(void *)(__n + param_5 + 0x21c0),
           (lVar9 + ~uVar10) * 4 + 0x10 & 0xfffffffffffffff0);
  }
  if (lVar6 < (long)uVar12) {
    memcpy(auStack_110 + lVar6 * 4,
           (void *)(((long)uVar1 >> 2) * 0x10 + uVar10 * 4 + param_5 + 0x21c0),
           ((long)uVar13 % 4) * 4);
  }
  uStack_198 = param_1[1];
  local_1a0 = *param_1;
  local_188 = *(undefined4 *)(param_1 + 3);
  local_190 = param_1[2];
  local_178 = *(undefined4 *)(param_1 + 5);
  local_180 = param_1[4];
  local_16c = *(undefined4 *)((long)param_1 + 0x34);
  local_174 = *(undefined8 *)((long)param_1 + 0x2c);
  local_168 = param_1[7];
  local_158 = *(undefined1 *)(param_1 + 9);
  local_160 = *(undefined4 *)(param_1 + 8);
  uStack_15c = *(undefined4 *)((long)param_1 + 0x44);
  local_120 = 0;
  local_118 = 1;
  if (*(long *)(param_5 + 0xbc0) * 0x2f0 != 0) {
    lVar6 = *(long *)(param_5 + 0xbc0) * 0x2f0;
    pfVar7 = (float *)(param_5 + 0x2d0);
    do {
      if (*pfVar7 != 0.0) {
        local_1b0 = param_4[4];
        uStack_1c8 = param_4[1];
        local_1d0 = *param_4;
        uStack_1b8 = param_4[3];
        uStack_1c0 = param_4[2];
        bVar4 = true;
        goto LAB_00f64048;
      }
      lVar6 = lVar6 + -0x2f0;
      pfVar7 = pfVar7 + 0xbc;
    } while (lVar6 != 0);
  }
  bVar4 = false;
  uStack_1c8 = 0;
  local_1d0 = 0;
  uStack_1b8 = 0;
  uStack_1c0 = 0;
LAB_00f64048:
  local_e0 = CONCAT44(local_e0._4_4_,param_2);
  local_d4[0] = 0;
  local_d0[0] = param_3;
  FUN_00f6c288(param_11,&local_e0,local_d0,&local_1a0,local_d4,&local_1d0);
  FUN_010527f0(param_11 + 10,1);
  puVar5 = PTR_DAT_0199e030;
  if (bVar4) {
    lVar6 = *param_11 + (long)*(int *)(param_11[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    lVar6 = *(long *)(lVar6 + 0x28) +
            (long)*(int *)(lVar6 + 0x30) *
            (long)*(int *)(*(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 0x20) * 4 + -4);
    FUN_0146063c(lVar6 + 0x140,
                 *(long *)(lVar6 + 0x600) + (long)(*(float *)(param_5 + 0xcb8) * 1e+09),
                 param_5 + 0xbd0,param_7);
  }
  if (*(char *)(param_6 + 0x3ac) != '\0') {
    local_b0 = 0;
    local_a8 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_88 = 0;
    uStack_90 = 0;
    local_d0[0] = CONCAT71(local_d0[0]._1_7_,*(undefined1 *)(param_6 + 0x198));
    uStack_b8 = _UNK_00415c78;
    local_c0 = _DAT_00415c70;
    local_80 = 0;
    local_78 = param_7[1];
    local_74 = param_7[2];
    local_7c = *param_7;
    fVar15 = local_7c + local_7c * (local_78 + local_78 * local_74 * local_74);
    if (0.0 < fVar15) {
      fVar15 = SQRT(fVar15);
      local_7c = local_7c / fVar15;
      local_78 = local_78 / fVar15;
      local_74 = local_74 / fVar15;
    }
    lVar6 = *param_11 + (long)*(int *)(param_11[4] + (long)*(int *)puVar5 * 4) * 0x40;
    local_e0 = *(undefined8 *)
                (*(long *)(lVar6 + 0x28) +
                 (long)*(int *)(lVar6 + 0x30) *
                 (long)*(int *)(*(long *)(lVar6 + 0x10) + (long)*(int *)(lVar6 + 0x20) * 4 + -4) +
                0x600);
    FUN_00f6c0d4(param_11,&local_e0,local_d0);
  }
  lVar8 = param_11[4];
  lVar9 = *param_11;
  lVar6 = lVar9 + (long)*(int *)(lVar8 + (long)*(int *)PTR_DAT_019a2980 * 4) * 0x40;
  iVar2 = *(int *)(lVar6 + 0x20);
  if (iVar2 != 0) {
    uVar10 = 0;
    puVar11 = param_10;
    do {
      uVar14 = *puVar11;
      uVar12 = uVar10 + 1;
      lVar9 = *(long *)(lVar6 + 0x28) +
              (long)*(int *)(lVar6 + 0x30) *
              (long)*(int *)(*(long *)(lVar6 + 0x10) +
                            (-(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2));
      uVar10 = uVar12 & 0xffffffff;
      *(undefined4 *)(lVar9 + 0x198) = uVar14;
      *(undefined4 *)(lVar9 + 0x328) = uVar14;
      puVar11 = puVar11 + 1;
    } while (iVar2 != (int)uVar12);
    lVar8 = param_11[4];
    lVar9 = *param_11;
  }
  lVar9 = lVar9 + (long)*(int *)(lVar8 + (long)*(int *)PTR_DAT_019a2978 * 4) * 0x40;
  iVar2 = *(int *)(lVar9 + 0x20);
  if (iVar2 != 0) {
    uVar10 = 0;
    do {
      lVar6 = *(long *)(lVar9 + 0x28) +
              (long)*(int *)(lVar9 + 0x30) *
              (long)*(int *)(*(long *)(lVar9 + 0x10) +
                            (-(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2));
      lVar8 = *(long *)(lVar6 + 0x70);
      if (lVar8 - 100U < 100) {
        *(undefined4 *)(lVar6 + 0x98) = param_10[(ulong)((int)lVar8 + 0x9c) & 0xff];
      }
      uVar12 = uVar10 + 1;
      uVar10 = uVar12 & 0xffffffff;
    } while (iVar2 != (int)uVar12);
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f642dc  FUN_00f642dc  size=436

void FUN_00f642dc(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 *param_4,
                 long param_5,undefined8 param_6,undefined8 param_7,byte param_8,undefined8 param_9,
                 undefined8 param_10,long *param_11)

{
  bool bVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  undefined8 local_a4;
  undefined4 local_9c;
  undefined8 local_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined1 local_88;
  undefined8 local_50;
  undefined1 local_48;
  undefined8 local_38;
  undefined4 local_28;
  byte local_24 [4];
  
  uStack_c8 = param_1[1];
  local_d0 = *param_1;
  local_b8 = *(undefined4 *)(param_1 + 3);
  local_c0 = param_1[2];
  local_a8 = *(undefined4 *)(param_1 + 5);
  local_b0 = param_1[4];
  local_9c = *(undefined4 *)((long)param_1 + 0x34);
  local_a4 = *(undefined8 *)((long)param_1 + 0x2c);
  local_98 = param_1[7];
  local_88 = *(undefined1 *)(param_1 + 9);
  local_90 = *(undefined4 *)(param_1 + 8);
  uStack_8c = *(undefined4 *)((long)param_1 + 0x44);
  local_50 = 0;
  local_48 = 1;
  if (*(long *)(param_5 + 0xbc0) * 0x2f0 != 0) {
    lVar2 = *(long *)(param_5 + 0xbc0) * 0x2f0;
    pfVar3 = (float *)(param_5 + 0x2d0);
    do {
      if (*pfVar3 != 0.0) {
        local_e0 = param_4[4];
        uStack_f8 = param_4[1];
        local_100 = *param_4;
        uStack_e8 = param_4[3];
        uStack_f0 = param_4[2];
        bVar1 = true;
        goto LAB_00f643a8;
      }
      lVar2 = lVar2 + -0x2f0;
      pfVar3 = pfVar3 + 0xbc;
    } while (lVar2 != 0);
  }
  bVar1 = false;
  uStack_f8 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
LAB_00f643a8:
  local_24[0] = param_8 & 1;
  local_38 = param_3;
  local_28 = param_2;
  FUN_00f6c288(param_11,&local_28,&local_38,&local_d0,local_24,&local_100);
  FUN_010527f0(param_11 + 10,1);
  if (bVar1) {
    lVar2 = *param_11 + (long)*(int *)(param_11[4] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    lVar4 = *param_11 + (long)*(int *)(param_11[4] + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40;
    lVar4 = *(long *)(lVar4 + 0x28) + (long)*(int *)(lVar4 + 0x30) * (long)**(int **)(lVar4 + 0x10);
    lVar2 = *(long *)(lVar2 + 0x28) +
            (long)*(int *)(lVar2 + 0x30) *
            (long)*(int *)(*(long *)(lVar2 + 0x10) + (long)*(int *)(lVar2 + 0x20) * 4 + -4);
    FUN_0146063c(lVar2 + 0x140,*(long *)(lVar2 + 0x600) + (long)(*(float *)(lVar4 + 0xf8) * 1e+09),
                 lVar4 + 0x10,param_7);
  }
  return;
}


// ==== 00f64490  FUN_00f64490  size=508

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f64490(undefined4 param_1,undefined8 param_2,undefined8 *param_3,long param_4,
                 long param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,long *param_9
                 )

{
  bool bVar1;
  bool bVar2;
  long lVar3;
  long lVar4;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 uStack_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined1 auStack_1e0 [16];
  undefined1 local_1d0 [8];
  undefined4 local_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a0;
  undefined8 uStack_188;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 uStack_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [16];
  long local_120;
  undefined1 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 local_dc;
  undefined8 local_d8;
  undefined4 local_d0;
  undefined2 uStack_cc;
  undefined1 uStack_ca;
  undefined1 uStack_c9;
  undefined1 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 auStack_80 [16];
  long local_70;
  undefined1 local_68;
  
  lVar3 = param_9[4];
  lVar4 = *param_9;
  if (((*(int *)(lVar4 + (long)*(int *)(lVar3 + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40 + 0x20)
        == 0) &&
      (*(int *)(lVar4 + (long)*(int *)(lVar3 + (long)*(int *)PTR_DAT_019a2978 * 4) * 0x40 + 0x20) ==
       0)) && (*(int *)(lVar4 + (long)*(int *)(lVar3 + (long)*(int *)PTR_DAT_019a2980 * 4) * 0x40 +
                       0x20) == 0)) {
    FUN_0104c3fc(&local_110,param_5 + 0x34,param_4);
    uStack_158 = uStack_a8;
    local_160 = local_b0;
    uStack_148 = uStack_98;
    uStack_150 = uStack_a0;
    uStack_168 = uStack_b8;
    uStack_170 = uStack_c0;
    uStack_138 = uStack_88;
    local_140 = local_90;
    local_1a0 = local_f0;
    uStack_188 = local_d8;
    uStack_1b8 = uStack_108;
    local_1c0 = local_110;
    uStack_1b0 = local_100;
    local_120 = local_70;
    __memcpy_chk(auStack_130,auStack_80,local_70 * 3,0x20);
    local_118 = local_68;
    FUN_0104cf80(param_9,&local_1c0,param_4);
    local_120 = 0;
  }
  FUN_01497168(param_3,param_2,param_4 + 0xbd0,local_1d0,auStack_1e0);
  local_f8 = 0;
  uStack_e8 = 0;
  local_100 = 0;
  local_f0 = 0;
  local_d8 = 0;
  local_d0 = 0;
  uStack_e4 = local_1d0._0_4_;
  uStack_e0 = local_1d0._4_4_;
  uStack_cc = 0x101;
  bVar1 = 1 < *(ulong *)(param_4 + 0x1890);
  bVar2 = *(char *)(param_5 + 0x180) == '\0';
  uStack_ca = 1;
  uStack_c9 = bVar1 && bVar2;
  uStack_c8 = bVar1 && !bVar2;
  local_dc = local_1c8;
  uStack_108 = _UNK_00415c78;
  local_110 = _DAT_00415c70;
  local_1f0 = param_3[4];
  uStack_208 = param_3[1];
  local_210 = *param_3;
  uStack_1f8 = param_3[3];
  uStack_200 = param_3[2];
  FUN_00f63e84(&local_110,param_1,param_2,&local_210,param_4,param_5,param_6);
  return;
}


// ==== 00f6468c  FUN_00f6468c  size=4616

void FUN_00f6468c(float param_1,undefined8 param_2,ulong param_3,undefined8 *param_4,
                 undefined8 *param_5,long param_6,ulong param_7,undefined8 param_8,int param_9,
                 undefined8 param_10,undefined8 param_11,ulong param_12,long *param_13,byte param_14
                 ,long *param_15,undefined8 param_16,long param_17,long param_18)

{
  float *pfVar1;
  ulong uVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  long lVar8;
  bool bVar9;
  undefined *puVar10;
  undefined1 uVar11;
  long lVar12;
  char *pcVar13;
  ulong uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  long lVar18;
  long lVar19;
  float *pfVar20;
  long lVar21;
  ulong uVar22;
  undefined8 *puVar23;
  long *****ppppplVar24;
  ulong uVar25;
  int *piVar26;
  int *piVar27;
  float fVar28;
  undefined8 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  undefined4 uVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  int local_1208;
  int local_1204;
  long **local_1200 [2];
  ulong local_11f0;
  ulong uStack_11e8;
  long **local_11d8;
  int local_11d0;
  int iStack_11cc;
  int iStack_11c8;
  int iStack_11c4;
  void *local_11b8;
  int *local_11a8;
  ulong local_e50;
  ulong uStack_e48;
  undefined8 local_ad0;
  ulong uStack_ac8;
  undefined8 local_ac0;
  undefined8 uStack_ab8;
  undefined8 uStack_ab0;
  undefined8 uStack_aa8;
  undefined8 local_aa0;
  long ****local_a90;
  ulong local_a88;
  ulong uStack_a80;
  ulong local_a78;
  long local_a68;
  undefined8 local_a60;
  undefined8 local_a58;
  long ****local_a50;
  long **local_a48;
  int *local_a40;
  long ****local_a38;
  long *local_a30;
  long *plStack_a28;
  long local_a18;
  undefined8 local_a10;
  long *local_a08;
  undefined8 local_a00;
  undefined8 local_9f8;
  undefined8 local_9f0;
  undefined8 local_9e8;
  long *local_9e0;
  long lStack_9d8;
  undefined8 local_9c8;
  undefined8 local_9c0;
  long *local_9b8;
  long **local_9b0;
  ulong local_9a8;
  int local_9a0;
  long local_998;
  int *local_988;
  long *local_970;
  long local_968;
  long local_960;
  long local_958;
  undefined8 local_950;
  long ***local_930;
  long ****local_928;
  long ****local_920;
  long **local_918;
  long ****local_910;
  undefined8 local_228;
  ulong uStack_220;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_78;
  
  puVar10 = PTR_DAT_0199e030;
  lVar8 = tpidr_el0;
  local_78 = *(long *)(lVar8 + 0x28);
  uVar15 = (uint)*(byte *)(param_7 + 0x198);
  if (uVar15 == 3) {
    if (param_18 == 0) {
      pcVar13 = "(externalPreintData) != nullptr";
LAB_00f65828:
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(1,pcVar13,&DAT_0040e0d9,0);
    }
  }
  else if (param_18 != 0) {
    pcVar13 = "!(externalPreintData)";
    goto LAB_00f65828;
  }
  lVar19 = param_15[4];
  lVar21 = *param_15;
  lVar12 = lVar21 + (long)*(int *)(lVar19 + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  lVar18 = *(long *)(lVar12 + 0x28) +
           (long)*(int *)(lVar12 + 0x30) *
           (long)*(int *)(*(long *)(lVar12 + 0x10) + (long)(*(int *)(lVar12 + 0x20) + -1) * 4);
  iVar17 = *(int *)(lVar18 + 0x138);
  if (iVar17 == (int)param_3) {
    lVar18 = *(long *)(lVar12 + 0x28) +
             (long)*(int *)(*(long *)(lVar12 + 0x10) + (long)(*(int *)(lVar12 + 0x20) + -2) * 4) *
             (long)*(int *)(lVar12 + 0x30);
  }
  uVar14 = param_7;
  if (5 < uVar15) {
LAB_00f65858:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19,param_6,uVar14);
  }
  ppppplVar24 = (long *****)((long *)*param_13)[1];
  if ((param_14 & 1) == 0) {
    uStack_88 = 0;
    local_90 = 0;
    uStack_98 = 0;
    local_a0 = 0;
    uStack_a8 = 0;
    local_b0 = 0;
    uStack_b8 = 0;
    local_c0 = 0;
    uStack_c8 = 0;
    local_d0 = 0;
    uStack_d8 = 0;
    local_e0 = 0;
    uStack_e8 = 0;
    local_f0 = 0;
    uStack_f8 = 0;
    local_100 = 0;
    uStack_108 = 0;
    local_110 = 0;
    uStack_118 = 0;
    local_120 = 0;
    uStack_128 = 0;
    local_130 = 0;
    uStack_138 = 0;
    local_140 = 0;
    uStack_148 = 0;
    local_150 = 0;
    uStack_158 = 0;
    local_160 = 0;
    uStack_168 = 0;
    local_170 = 0;
    uStack_178 = 0;
    local_180 = 0;
    uStack_188 = 0;
    local_190 = 0;
    uStack_198 = 0;
    local_1a0 = 0;
    uStack_1a8 = 0;
    local_1b0 = 0;
    uStack_1b8 = 0;
    local_1c0 = 0;
    uStack_1c8 = 0;
    local_1d0 = 0;
    uStack_1d8 = 0;
    local_1e0 = 0;
    uStack_1e8 = 0;
    local_1f0 = 0;
    uStack_1f8 = 0;
    local_200 = 0;
    uStack_208 = 0;
    local_210 = 0;
  }
  else {
    uVar14 = (ulong)*(uint *)(lVar21 + (long)*(int *)(lVar19 + (long)*(int *)PTR_DAT_019a2970 * 4) *
                                       0x40 + 0x20);
    if (uVar15 < 4) {
      lVar21 = lVar21 + (long)*(int *)(lVar19 + (long)*(int *)PTR_DAT_019a2968 * 4) * 0x40;
      lVar12 = *(long *)(lVar21 + 0x28) +
               (long)*(int *)(lVar21 + 0x30) * (long)**(int **)(lVar21 + 0x10) + 0x70;
      lVar21 = *(long *)(lVar18 + 0x4d0);
    }
    else {
      if (1 < uVar15 - 4) goto LAB_00f65858;
      lVar12 = 0;
      lVar21 = *(long *)(lVar18 + 0x4d0);
    }
    if (lVar21 == -1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4(param_2,param_3,lVar12);
    }
    FUN_00f65918(&local_210,(float)((long)ppppplVar24 - *(long *)*param_13) / 1e+09,lVar18 + 0xa0,
                 param_4,lVar12,lVar21,lVar18 + 0x450);
  }
  if (iVar17 == (int)param_3) {
    uVar29 = *param_4;
    lVar12 = *param_15 + (long)*(int *)(param_15[4] + (long)*(int *)puVar10 * 4) * 0x40;
    lVar12 = *(long *)(lVar12 + 0x28) +
             (long)*(int *)(lVar12 + 0x30) *
             (long)*(int *)(*(long *)(lVar12 + 0x10) + (long)*(int *)(lVar12 + 0x20) * 4 + -4);
    *(undefined8 *)(lVar12 + 0x18) = param_4[1];
    *(undefined8 *)(lVar12 + 0x10) = uVar29;
    *(undefined4 *)(lVar12 + 0x20) = *(undefined4 *)(param_4 + 2);
    *(undefined4 *)(lVar12 + 0x24) = *(undefined4 *)((long)param_4 + 0x14);
    *(undefined4 *)(lVar12 + 0x28) = *(undefined4 *)(param_4 + 3);
    *(undefined4 *)(lVar12 + 0x30) = *(undefined4 *)(param_4 + 4);
    *(undefined4 *)(lVar12 + 0x34) = *(undefined4 *)((long)param_4 + 0x24);
    *(undefined4 *)(lVar12 + 0x38) = *(undefined4 *)(param_4 + 5);
    *(undefined4 *)(lVar12 + 0x3c) = *(undefined4 *)((long)param_4 + 0x2c);
    *(undefined4 *)(lVar12 + 0x40) = *(undefined4 *)(param_4 + 6);
    *(undefined4 *)(lVar12 + 0x44) = *(undefined4 *)((long)param_4 + 0x34);
    *(undefined4 *)(lVar12 + 0x48) = *(undefined4 *)(param_4 + 7);
    *(undefined4 *)(lVar12 + 0x4c) = *(undefined4 *)((long)param_4 + 0x3c);
    *(undefined4 *)(lVar12 + 0x50) = *(undefined4 *)(param_4 + 8);
    uVar29 = *param_4;
    *(undefined8 *)(lVar12 + 0xa8) = param_4[1];
    *(undefined8 *)(lVar12 + 0xa0) = uVar29;
    *(undefined4 *)(lVar12 + 0xb0) = *(undefined4 *)(param_4 + 2);
    *(undefined4 *)(lVar12 + 0xb4) = *(undefined4 *)((long)param_4 + 0x14);
    *(undefined4 *)(lVar12 + 0xb8) = *(undefined4 *)(param_4 + 3);
    *(undefined4 *)(lVar12 + 0xc0) = *(undefined4 *)(param_4 + 4);
    *(undefined4 *)(lVar12 + 0xc4) = *(undefined4 *)((long)param_4 + 0x24);
    *(undefined4 *)(lVar12 + 200) = *(undefined4 *)(param_4 + 5);
    *(undefined4 *)(lVar12 + 0xcc) = *(undefined4 *)((long)param_4 + 0x2c);
    *(undefined4 *)(lVar12 + 0xd0) = *(undefined4 *)(param_4 + 6);
    *(undefined4 *)(lVar12 + 0xd4) = *(undefined4 *)((long)param_4 + 0x34);
    *(undefined4 *)(lVar12 + 0xd8) = *(undefined4 *)(param_4 + 7);
    *(undefined4 *)(lVar12 + 0xdc) = *(undefined4 *)((long)param_4 + 0x3c);
    *(undefined4 *)(lVar12 + 0xe0) = *(undefined4 *)(param_4 + 8);
    FUN_00f4b6b8();
    if (*(long *)(param_6 + 0xbc0) * 0x2f0 != 0) {
      lVar12 = *(long *)(param_6 + 0xbc0) * 0x2f0;
      pfVar20 = (float *)(param_6 + 0x2d0);
      do {
        if (*pfVar20 != 0.0) {
          lVar12 = *param_15 + (long)*(int *)(param_15[4] + (long)*(int *)puVar10 * 4) * 0x40;
          lVar21 = *param_15 +
                   (long)*(int *)(param_15[4] + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40;
          lVar21 = *(long *)(lVar21 + 0x28) +
                   (long)*(int *)(lVar21 + 0x30) * (long)**(int **)(lVar21 + 0x10);
          lVar12 = *(long *)(lVar12 + 0x28) +
                   (long)*(int *)(lVar12 + 0x30) *
                   (long)*(int *)(*(long *)(lVar12 + 0x10) + (long)*(int *)(lVar12 + 0x20) * 4 + -4)
          ;
          FUN_0146063c(lVar12 + 0x140,
                       *(long *)(lVar12 + 0x600) + (long)(*(float *)(lVar21 + 0xf8) * 1e+09),
                       lVar21 + 0x10,param_8);
          break;
        }
        lVar12 = lVar12 + -0x2f0;
        pfVar20 = pfVar20 + 0xbc;
      } while (lVar12 != 0);
    }
  }
  else {
    local_aa0 = param_5[4];
    uStack_ab8 = param_5[1];
    local_ac0 = *param_5;
    uStack_aa8 = param_5[3];
    uStack_ab0 = param_5[2];
    FUN_00f642dc(param_4,param_3 & 0xffffffff,ppppplVar24,&local_ac0,param_6,param_7,param_8,
                 param_9 == 0,param_10,param_11,param_15);
  }
  lVar12 = *param_15 + (long)*(int *)(param_15[4] + (long)*(int *)puVar10 * 4) * 0x40;
  piVar26 = (int *)(*(long *)(lVar12 + 0x28) +
                   (long)*(int *)(lVar12 + 0x30) *
                   (long)*(int *)(*(long *)(lVar12 + 0x10) +
                                 (long)(*(int *)(lVar12 + 0x20) + -2) * 4));
  piVar27 = (int *)(*(long *)(lVar12 + 0x28) +
                   (long)*(int *)(*(long *)(lVar12 + 0x10) +
                                 (long)(*(int *)(lVar12 + 0x20) + -1) * 4) *
                   (long)*(int *)(lVar12 + 0x30));
  if (param_12 != 0) {
    bVar3 = *(byte *)((long)piVar27 + 0x55);
    bVar4 = *(byte *)((long)piVar27 + 0x56);
    bVar5 = *(byte *)((long)piVar27 + 0x57);
    bVar6 = *(byte *)(piVar27 + 0x15);
    bVar7 = *(byte *)(piVar27 + 0x16);
    uVar14 = 0;
    puVar23 = &local_210;
    do {
      if (uVar14 == 0) {
        FUN_00f6962c(&local_a00,param_16,
                     ((uint)bVar3 + (uint)bVar6 + (uint)bVar4 + (uint)bVar5 + (uint)bVar7) * 3,
                     *piVar27,*piVar26);
      }
      else {
                    /* try { // try from 00f64bd0 to 00f64bff has its CatchHandler @ 00f65900 */
        FUN_00f36bb4(&local_a00,param_16,9,*piVar26,0,0,0);
      }
      local_968 = (long)(int)local_9f8;
      local_ad0 = 0;
      uStack_ac8 = 0;
      local_970 = local_9e0;
      if ((param_14 & 1) != 0) {
        uStack_ac8 = (ulong)*(int *)(param_13[uVar14] + 0x3dc);
        local_a50 = (long ****)(param_13[uVar14] + 0x524);
        local_ad0 = 9;
        local_930 = &local_9b0;
        local_928 = (long ****)&local_a50;
        local_920 = (long ****)&local_a90;
                    /* try { // try from 00f64c6c to 00f64c73 has its CatchHandler @ 00f658f8 */
        local_9b0 = (long **)&local_11d8;
        local_9a8 = uStack_ac8;
        local_918 = (long **)&local_11d8;
        FUN_00f6ca24(&local_930);
        local_11f0 = uStack_ac8;
        uStack_11e8 = uStack_ac8;
                    /* try { // try from 00f64c8c to 00f64d4f has its CatchHandler @ 00f65904 */
        local_1200[0] = (long **)&local_11d8;
        FUN_013ed1a0(param_13[uVar14] + 0x70,param_13[uVar14] + 0x10,puVar23,param_8,0,local_1200);
      }
      lVar21 = *param_15;
      lVar18 = param_15[4];
      lVar12 = lVar21 + (long)*(int *)(lVar18 + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40;
      lVar12 = *(long *)(lVar12 + 0x28) +
               (long)*(int *)(lVar12 + 0x30) * (long)*(int *)(*(long *)(lVar12 + 0x10) + uVar14 * 4)
      ;
      if (uVar15 == 3) {
        lVar21 = lVar21 + (long)*(int *)(lVar18 + (long)*(int *)PTR_DAT_019a29a8 * 4) * 0x40;
        FUN_00f65c70(piVar26,piVar27,lVar12,
                     *(long *)(lVar21 + 0x28) +
                     (long)*(int *)(lVar21 + 0x30) * (long)**(int **)(lVar21 + 0x10),
                     param_13[uVar14],param_18,uVar14 & 0xff,1,1,&local_a00,&local_970);
      }
      else {
        if (*(byte *)(param_7 + 0x198) < 4) {
          lVar19 = lVar21 + (long)*(int *)(lVar18 + (long)*(int *)PTR_DAT_019a2968 * 4) * 0x40;
          lVar19 = *(long *)(lVar19 + 0x28) +
                   (long)*(int *)(lVar19 + 0x30) * (long)**(int **)(lVar19 + 0x10);
          if (uVar14 == 0) goto LAB_00f64e04;
LAB_00f64d98:
          lVar21 = lVar21 + (long)*(int *)(lVar18 + (long)*(int *)PTR_DAT_019a2978 * 4) * 0x40;
          lVar21 = *(long *)(lVar21 + 0x28) +
                   (long)*(int *)(lVar21 + 0x30) *
                   (long)*(int *)(*(long *)(lVar21 + 0x10) +
                                 (long)(int)((int)param_15[0xb] + (uint)(byte)uVar14 + -1) * 4);
          if ((param_14 & 1) == 0) goto LAB_00f64e0c;
LAB_00f64dd4:
          memcpy(&local_930,&local_11d8,0x708);
          uStack_220 = uStack_ac8;
          local_228 = local_ad0;
        }
        else {
          if (1 < *(byte *)(param_7 + 0x198) - 4) {
                    /* try { // try from 00f6583c to 00f65857 has its CatchHandler @ 00f658d4 */
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
          }
          lVar19 = 0;
          if (uVar14 != 0) goto LAB_00f64d98;
LAB_00f64e04:
          lVar21 = 0;
          if ((param_14 & 1) != 0) goto LAB_00f64dd4;
LAB_00f64e0c:
          local_a88 = (ulong)*(int *)(param_13[uVar14] + 0x3dc);
          local_9b0 = (long **)(param_13[uVar14] + 0x524);
          local_228 = 9;
          local_a50 = (long ****)&local_a90;
          local_a48 = (long **)&local_9b0;
          local_a90 = &local_930;
          local_a40 = &local_1208;
                    /* try { // try from 00f64e54 to 00f64ebf has its CatchHandler @ 00f658fc */
          local_a38 = local_a90;
          uStack_220 = local_a88;
          FUN_00f6ca24(&local_a50);
        }
        lVar18 = param_13[uVar14];
        FUN_00f67178(*(undefined4 *)(param_7 + 0x288),*(undefined4 *)(param_7 + 0x28c),param_2,
                     piVar26,piVar27,lVar12,lVar19,lVar21,&local_930,lVar18 + 0x70,lVar18 + 0x10,
                     lVar18 + 0x3e0,param_8,uVar14 & 0xff,param_6,1,&local_a00,&local_970);
      }
      if (uVar14 == 0) {
        local_9c0._5_1_ = (undefined1)((ulong)local_9c0 >> 0x28);
        uVar11 = local_9c0._5_1_;
                    /* try { // try from 00f64ed0 to 00f64eff has its CatchHandler @ 00f65904 */
        FUN_00fe9870(param_16,&local_a00,*piVar27,uVar11);
        local_9c0._0_5_ = CONCAT14(1,(undefined4)local_9c0);
        if (param_17 != 0) {
          FUN_00f435ac(param_16,param_17,*piVar27,9);
          *(int *)(param_17 + 0x144) = piVar27[0x4e];
        }
      }
      FUN_00f3714c(&local_a00);
      uVar14 = uVar14 + 1;
      puVar23 = puVar23 + 0xc;
    } while (param_12 != uVar14);
  }
  if (0.0 < param_1) {
                    /* try { // try from 00f64f10 to 00f64f2b has its CatchHandler @ 00f658c8 */
    FUN_00f36bb4(&local_11d8,param_16,3,*piVar27,0,0,0);
    fVar28 = (float)piVar27[0x28];
    fVar30 = (float)piVar27[0x29];
    fVar31 = (float)piVar27[0x2a];
    fVar32 = (float)piVar27[0x2b];
    fVar35 = fVar30 + fVar30;
    fVar36 = fVar31 + fVar31;
    fVar38 = (fVar28 + fVar28) * fVar32;
    fVar34 = fVar28 * (fVar28 + fVar28);
    fVar41 = fVar28 * fVar35 - fVar36 * fVar32;
    fVar33 = fVar28 * fVar35 + fVar36 * fVar32;
    fVar40 = fVar28 * fVar36 + fVar35 * fVar32;
    fVar28 = fVar28 * fVar36 - fVar35 * fVar32;
    fVar39 = fVar30 * fVar36 - fVar38;
    fVar38 = fVar30 * fVar36 + fVar38;
    fVar32 = 1.0 - (fVar30 * fVar35 + fVar31 * fVar36);
    fVar31 = 1.0 - (fVar34 + fVar31 * fVar36);
    fVar30 = 1.0 - (fVar34 + fVar30 * fVar35);
    local_9e8 = (long ****)CONCAT44(fVar39,fVar40);
    local_9f8 = CONCAT44(fVar41,fVar28);
    local_a00 = (long ****)CONCAT44(fVar33,fVar32);
    local_9f0 = CONCAT44(fVar38,fVar31);
    local_9e0 = (long *)CONCAT44(local_9e0._4_4_,fVar30);
    param_1 = 1.0 / param_1;
    iVar17 = *piVar27 +
             ((uint)*(byte *)((long)piVar27 + 0x55) + (uint)*(byte *)(piVar27 + 0x15)) * 3;
    iVar16 = iStack_11cc;
    if (-1 < iVar17) {
      iVar16 = iVar17;
      if (*local_11a8 <= iVar17) {
        iVar16 = *local_11a8;
      }
      *local_11a8 = iVar16;
      iVar16 = iVar17;
      if (local_11a8[1] <= iVar17) {
        iVar16 = local_11a8[1];
      }
      local_11a8[1] = iVar16;
      iVar16 = iVar17;
      if (local_11a8[2] <= iVar17) {
        iVar16 = local_11a8[2];
      }
      local_11a8[2] = iVar16;
      iVar16 = iVar17 - iStack_11c4;
    }
    lVar12 = (long)iStack_11c8;
    pfVar20 = (float *)((long)local_11d8 + (long)iVar16 * 4);
    *pfVar20 = param_1 * fVar32;
    pfVar1 = pfVar20 + lVar12;
    pfVar20[1] = param_1 * fVar33;
    pfVar20[2] = param_1 * fVar28;
    *pfVar1 = param_1 * fVar41;
    pfVar1[1] = param_1 * fVar31;
    pfVar1[2] = param_1 * fVar38;
    pfVar20[lVar12 * 2] = param_1 * fVar40;
    *(float *)((long)pfVar20 + (lVar12 << 3 | 4U)) = param_1 * fVar39;
    (pfVar20 + lVar12 * 2)[2] = param_1 * fVar30;
    local_a50 = (long ****)((ulong)local_a50 & 0xffffffff00000000);
    fVar28 = (float)*(undefined8 *)(piVar27 + 0x31);
    fVar30 = (float)((ulong)*(undefined8 *)(piVar27 + 0x31) >> 0x20);
    *(float *)((ulong)&local_a50 | 4) = fVar30;
    local_a48 = (long **)CONCAT44(-fVar30,-fVar28);
    local_a30 = (long *)((ulong)local_a30 & 0xffffffff00000000);
    local_a38 = (long ****)CONCAT44(-(float)piVar27[0x30],fVar28);
    local_a40 = (int *)((ulong)(uint)piVar27[0x30] << 0x20);
    iVar17 = 0;
    if ((char)piVar27[0x15] != '\0') {
      iVar17 = 3;
    }
    iVar17 = iVar17 + *piVar27;
    if (-1 < iVar17) {
      iVar16 = iVar17;
      if (*local_11a8 <= iVar17) {
        iVar16 = *local_11a8;
      }
      *local_11a8 = iVar16;
      iVar16 = iVar17;
      if (local_11a8[1] <= iVar17) {
        iVar16 = local_11a8[1];
      }
      local_11a8[1] = iVar16;
      iVar16 = iVar17;
      if (local_11a8[2] <= iVar17) {
        iVar16 = local_11a8[2];
      }
      local_11a8[2] = iVar16;
      iStack_11cc = iVar17 - iStack_11c4;
    }
    local_960 = (long)iStack_11c8;
    local_920 = (long ****)&local_a00;
    local_910 = (long ****)&local_a50;
    local_970 = (long *)((long)local_11d8 + (long)iStack_11cc * 4);
    local_928 = (long ****)CONCAT44(local_928._4_4_,param_1);
                    /* try { // try from 00f6517c to 00f6518b has its CatchHandler @ 00f658b4 */
    FUN_00f76060(&local_970,&local_930,&local_9b0);
    uVar22 = (ulong)local_11d0;
    uVar14 = uVar22;
    if ((((ulong)local_11b8 & 3) == 0) &&
       (uVar14 = (ulong)-((uint)local_11b8 >> 2) & 3, (long)uVar22 <= (long)uVar14)) {
      uVar14 = uVar22;
    }
    uVar25 = uVar22 - uVar14;
    uVar2 = uVar25 + 3;
    if (-1 < (long)uVar25) {
      uVar2 = uVar25;
    }
    if (0 < (long)uVar14) {
      memset(local_11b8,0,uVar14 << 2);
    }
    lVar12 = (uVar2 & 0xfffffffffffffffc) + uVar14;
    if (3 < (long)uVar25) {
      lVar21 = lVar12;
      if ((long)uVar25 < 8) {
        lVar21 = uVar14 + 4;
      }
      memset((void *)((long)local_11b8 + uVar14 * 4),0,
             (lVar21 + ~uVar14) * 4 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar12 < (long)uVar22) {
      memset((void *)((long)local_11b8 + lVar12 * 4),0,((long)uVar25 % 4) * 4);
    }
    FUN_00f3714c(&local_11d8);
  }
  puVar10 = PTR_DAT_0199e030;
  if (*(char *)((long)piVar26 + 0x131) == '\0') {
    local_1208 = *piVar26 +
                 ((uint)*(byte *)((long)piVar26 + 0x55) + (uint)*(byte *)(piVar26 + 0x15)) * 3;
    local_1204 = (*piVar27 - *piVar26) +
                 ((uint)*(byte *)((long)piVar26 + 0x55) + (uint)*(byte *)(piVar26 + 0x15)) * -3;
  }
  else {
    local_1208 = *piVar26;
    local_1204 = ((uint)*(byte *)((long)piVar26 + 0x55) + (uint)*(byte *)(piVar26 + 0x15) +
                  (uint)*(byte *)((long)piVar26 + 0x56) + (uint)*(byte *)((long)piVar26 + 0x57) +
                 (uint)*(byte *)(piVar26 + 0x16)) * 3;
  }
                    /* try { // try from 00f652bc to 00f652d3 has its CatchHandler @ 00f658d0 */
  FUN_00fdecd8(param_16,1,&local_1208,1,0);
  iVar17 = *(int *)puVar10;
  lVar12 = *param_15 + (long)*(int *)(param_15[4] + (long)iVar17 * 4) * 0x40;
  uVar14 = (long)*(int *)(lVar12 + 0x20) - 2;
  if (*(char *)((long)piVar26 + 0x131) == '\0') {
    lVar12 = *(long *)(lVar12 + 0x28) +
             (long)*(int *)(lVar12 + 0x30) * (long)*(int *)(*(long *)(lVar12 + 0x10) + uVar14 * 4);
    *(undefined1 *)(lVar12 + 0x58) = 0;
    *(undefined4 *)(lVar12 + 0x54) = 0x101;
    *(undefined1 *)(lVar12 + 0xe8) = 0;
    *(undefined4 *)(lVar12 + 0xe4) = 0x101;
                    /* try { // try from 00f65358 to 00f6537b has its CatchHandler @ 00f658cc */
    FUN_016de068(param_15 + 6,*(undefined4 *)(param_15[4] + (long)iVar17 * 4),uVar14 & 0xffffffff,6)
    ;
    FUN_01050a24(param_15,*(undefined4 *)(param_15[4] + (long)*(int *)puVar10 * 4),
                 uVar14 & 0xffffffff);
  }
  else {
                    /* try { // try from 00f652fc to 00f6531f has its CatchHandler @ 00f658d8 */
    FUN_00f470bc(param_15,uVar14 & 0xffffffff);
    FUN_01050a24(param_15,*(undefined4 *)(param_15[4] + (long)*(int *)puVar10 * 4),
                 uVar14 & 0xffffffff);
  }
  puVar10 = PTR_DAT_019a2968;
  if (*(byte *)(param_7 + 0x198) < 4) {
    if (uVar15 != 3) {
      lVar12 = *param_15 + (long)*(int *)(param_15[4] + (long)*(int *)PTR_DAT_019a2968 * 4) * 0x40;
      piVar26 = (int *)(*(long *)(lVar12 + 0x28) +
                       (long)*(int *)(lVar12 + 0x30) * (long)**(int **)(lVar12 + 0x10));
      bVar3 = *(byte *)(piVar26 + 4);
      if (5 < bVar3) {
                    /* try { // try from 00f65874 to 00f6588f has its CatchHandler @ 00f658d8 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
      }
      bVar9 = false;
      uVar15 = 3;
      switch(bVar3) {
      case 0:
        break;
      case 1:
        bVar9 = false;
        uVar15 = 9;
        break;
      case 2:
        bVar9 = false;
        uVar15 = 0xf;
        break;
      default:
        uVar15 = 0;
        bVar9 = true;
        break;
      case 4:
        bVar9 = false;
        uVar15 = 4;
      }
      iVar17 = *piVar26;
      uVar37 = *(undefined4 *)(*param_13 + 0x50);
      uVar14 = (ulong)uVar15;
      FUN_00f699fc(&local_970,param_2,uVar14,uVar14,1);
                    /* try { // try from 00f65474 to 00f6548b has its CatchHandler @ 00f658ac */
      FUN_00f69ac0(&local_9b0,param_2,uVar14,uVar14,1);
      if (bVar9) {
        local_a00 = (long ****)*local_970;
        local_9b8 = (long *)local_970[1];
        lStack_9d8 = local_970[2];
        local_9c0 = 0;
        local_9f0 = 0;
        local_9f8 = 0;
        local_a50 = (long ****)*local_9b0;
        local_a08 = local_9b0[1];
        plStack_a28 = local_9b0[2];
        local_a18 = 0;
        local_a48 = (long **)0x0;
        local_a40 = (int *)0x0;
        local_a38 = local_a50;
        local_9e8 = local_a00;
      }
      else {
        *(int *)(local_968 + local_958 * 0x18) = iVar17;
        iVar16 = (int)local_958;
        if (local_958 == 0) {
          lVar12 = 0;
        }
        else {
          lVar12 = local_968 + (long)(iVar16 + -1) * 0x18;
          lVar12 = (long)(*(int *)(lVar12 + 8) + (int)*(short *)(lVar12 + 0x10));
        }
        *(long *)(local_968 + local_958 * 0x18 + 8) = lVar12;
        *(short *)(local_968 + local_958 * 0x18 + 0x10) = (short)uVar15;
        local_958 = local_958 + 1;
        local_960 = CONCAT44(local_960._4_4_,(int)local_960 + uVar15);
        lVar12 = local_968 + (long)iVar16 * 0x18;
        lStack_9d8 = local_970[2];
        local_9b8 = (long *)local_970[1];
        local_9c0 = (long)*(int *)(lVar12 + 8);
        local_9f0 = (long)*(short *)(lVar12 + 0x10);
        local_9e8 = (long ****)*local_970;
        local_a00 = (long ****)((long)local_9e8 + local_9c0 * (long)local_9b8 * 4);
        local_9f8 = local_950;
        *(int *)(local_9a8 + local_998 * 0x18) = iVar17;
        if (local_998 == 0) {
          lVar12 = 0;
        }
        else {
          lVar12 = local_9a8 + (long)((int)local_998 + -1) * 0x18;
          lVar12 = (long)(*(int *)(lVar12 + 8) + (int)*(short *)(lVar12 + 0x10));
        }
        *(long *)(local_9a8 + local_998 * 0x18 + 8) = lVar12;
        *(short *)(local_9a8 + local_998 * 0x18 + 0x10) = (short)uVar15;
        lVar12 = local_9a8 + (long)(int)local_998 * 0x18;
        local_9a0 = local_9a0 + uVar15;
        local_998 = local_998 + 1;
        lVar21 = *(long *)(lVar12 + 8);
        local_a38 = (long ****)*local_9b0;
        plStack_a28 = local_9b0[2];
        local_a08 = local_9b0[1];
        local_a48 = (long **)(long)*(short *)(lVar12 + 0x10);
        local_a18 = (long)(int)lVar21;
        local_a50 = (long ****)((long)local_a38 + ((lVar21 << 0x20) >> 0x1e));
        local_a40 = local_988;
      }
      local_9c8 = 0;
      local_a10 = 0;
      lVar12 = *param_15 + (long)*(int *)(param_15[4] + (long)*(int *)puVar10 * 4) * 0x40;
                    /* try { // try from 00f656c8 to 00f6572b has its CatchHandler @ 00f658dc */
      local_e50 = uVar14;
      uStack_e48 = uVar14;
      local_a30 = local_a08;
      local_9e0 = local_9b8;
      FUN_00f69b84(&local_930,uVar37,
                   *(long *)(lVar12 + 0x28) +
                   (long)*(int *)(lVar12 + 0x30) * (long)**(int **)(lVar12 + 0x10) + 0x10);
      lVar12 = *param_15 + (long)*(int *)(param_15[4] + (long)*(int *)puVar10 * 4) * 0x40;
      FUN_00f69d94(uVar37,*(undefined4 *)(param_7 + 0x19c),*(undefined4 *)(param_7 + 0x1a0),
                   *(long *)(lVar12 + 0x28) +
                   (long)*(int *)(lVar12 + 0x30) * (long)**(int **)(lVar12 + 0x10) + 0x10,&local_930
                   ,&local_a00,&local_a50,&local_11d8);
      local_a60 = 0;
      local_a58 = 0;
      local_a68 = 0;
      uStack_a80 = uStack_e48;
      local_a88 = local_e50;
      local_a78 = local_e50;
                    /* try { // try from 00f65754 to 00f6576b has its CatchHandler @ 00f65894 */
      local_a90 = (long ****)&local_11d8;
      FUN_00fec27c(param_16,&local_970,&local_9b0,&local_a90,(long)iVar17,0);
      if (local_a68 != 0) {
        free(*(void **)(local_a68 + -8));
      }
                    /* try { // try from 00f65780 to 00f657d3 has its CatchHandler @ 00f658dc */
      local_a90 = (long ****)ppppplVar24;
      FUN_00f6c0d4(param_15,&local_a90,&local_930);
      iVar17 = *(int *)(param_15[4] + (long)*(int *)puVar10 * 4);
      FUN_016dddd4(*param_15 + (long)iVar17 * 0x40,0);
      FUN_016de0fc(param_15 + 6,iVar17,0);
      FUN_01050a24(param_15,*(undefined4 *)(param_15[4] + (long)*(int *)puVar10 * 4),0);
      FUN_00f6ade8(&local_9b0);
      FUN_00f6aea8(&local_970);
    }
  }
  else if (1 < *(byte *)(param_7 + 0x198) - 4) {
                    /* try { // try from 00f65414 to 00f65473 has its CatchHandler @ 00f658d8 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
  }
  if (*(long *)(lVar8 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


