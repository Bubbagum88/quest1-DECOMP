// libvrshellkeyboardv2 decompiled by Ghidra; functions in address order

// ==== 00011eac  entry  size=24

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_00018164)((int)&DAT_00011eb8 + DAT_00011eb8);
  return;
}


// ==== 00011ebc  FUN_00011ebc  size=4

void FUN_00011ebc(void)

{
  return;
}


// ==== 00011f00  FUN_00011f00  size=22

undefined * FUN_00011f00(int param_1)

{
  if (param_1 - 1U < 3) {
    return *(undefined **)(DAT_00011f18 + 0x11f0c + (param_1 - 1U) * 4);
  }
  return &UNK_00011f16 + DAT_00011f1c;
}


// ==== 00011f20  FUN_00011f20  size=20

byte * FUN_00011f20(byte *param_1)

{
  if ((*param_1 & 1) != 0) {
    operator_delete(*(void **)(param_1 + 8));
  }
  return param_1;
}


// ==== 00011f34  FUN_00011f34  size=54

int * FUN_00011f34(int *param_1,byte *param_2,int param_3)

{
  int iVar1;
  undefined4 auStack_1c [2];
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0x3f800000;
  if (param_3 != 0) {
    iVar1 = param_3 << 4;
    do {
      FUN_0001392c(auStack_1c,param_1,param_2,param_2);
      iVar1 = iVar1 + -0x10;
      param_2 = param_2 + 0x10;
    } while (iVar1 != 0);
  }
  return param_1;
}


// ==== 00011fd2  FUN_00011fd2  size=256

uint * FUN_00011fd2(byte *param_1,byte *param_2,uint *param_3)

{
  byte bVar1;
  uint uVar2;
  uint *puVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 < param_2) {
    do {
      uVar2 = (uint)*param_1;
      if ((char)*param_1 < '\0') {
        if ((uVar2 & 0xe0) != 0xc0) {
          if ((uVar2 & 0xf0) == 0xe0) {
            pbVar4 = param_1 + 2;
            bVar1 = *pbVar4;
            uVar2 = (uVar2 & 0xf) << 0xc | (param_1[1] & 0x3f) << 6;
          }
          else {
            if ((uVar2 & 0xf8) != 0xf0) goto LAB_00012016;
            pbVar4 = param_1 + 3;
            bVar1 = *pbVar4;
            uVar2 = (uVar2 & 7) << 0x12 | (param_1[1] & 0x3f) << 0xc | (param_1[2] & 0x3f) << 6;
          }
          uVar2 = uVar2 + (bVar1 & 0x3f);
          bVar1 = (byte)*param_3;
          param_1 = pbVar4;
          goto joined_r0x000120c6;
        }
        param_1 = param_1 + 1;
        uVar2 = *param_1 & 0x3f | (uVar2 & 0x1f) << 6;
        bVar1 = (byte)*param_3;
        if ((bVar1 & 1) != 0) goto LAB_00012044;
LAB_0001201e:
        uVar6 = 1;
        if (bVar1 >> 1 == 1) {
LAB_00012052:
          uVar5 = uVar6;
          FUN_00013ff8(param_3,uVar5,1,uVar5,uVar5,0,0);
          if ((*param_3 & 1) != 0) goto LAB_00011ff0;
        }
        else {
          uVar5 = (uint)(bVar1 >> 1);
        }
        *(char *)param_3 = (char)(uVar5 << 1) + '\x02';
        puVar3 = param_3 + 1;
      }
      else {
LAB_00012016:
        bVar1 = (byte)*param_3;
joined_r0x000120c6:
        if ((bVar1 & 1) == 0) goto LAB_0001201e;
LAB_00012044:
        uVar5 = param_3[1];
        uVar6 = (*param_3 & 0xfffffffe) - 1;
        if (uVar5 == uVar6) goto LAB_00012052;
LAB_00011ff0:
        puVar3 = (uint *)param_3[2];
        param_3[1] = uVar5 + 1;
      }
      param_1 = param_1 + 1;
      puVar3[uVar5] = uVar2;
      puVar3[uVar5 + 1] = 0;
    } while (param_1 < param_2);
  }
  return param_3;
}


// ==== 000121f8  FUN_000121f8  size=142

undefined4 * FUN_000121f8(undefined4 *param_1,int param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  void *pvVar3;
  uint uVar4;
  void *pvVar5;
  int iVar6;
  void *pvVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 != 0) {
    if (0xfffffff < param_3) {
      uVar2 = std::__ndk1::__vector_base_common<true>::__throw_length_error();
      pvVar5 = (void *)*param_1;
      if (pvVar5 != (void *)0x0) {
        pvVar7 = (void *)param_1[1];
        pvVar3 = pvVar5;
        if (pvVar7 != pvVar5) {
          do {
            if ((*(byte *)((int)pvVar7 + -0xc) & 1) != 0) {
              operator_delete(*(void **)((int)pvVar7 + -4));
            }
            pvVar7 = (void *)((int)pvVar7 + -0x10);
          } while (pvVar5 != pvVar7);
          pvVar3 = (void *)*param_1;
        }
        param_1[1] = pvVar5;
        operator_delete(pvVar3);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar2);
    }
    uVar4 = param_3 << 4;
    puVar1 = (undefined4 *)operator_new(uVar4);
    iVar6 = param_2 + 4;
    *param_1 = puVar1;
    param_1[1] = puVar1;
    param_1[2] = puVar1 + param_3 * 4;
    do {
      *puVar1 = *(undefined4 *)(iVar6 + -4);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)(puVar1 + 1));
      iVar6 = iVar6 + 0x10;
      uVar4 = uVar4 - 0x10;
      puVar1 = puVar1 + 4;
    } while (uVar4 != 0);
    param_1[1] = puVar1;
  }
  return param_1;
}


// ==== 0001228a  FUN_0001228a  size=48

void FUN_0001228a(undefined4 *param_1)

{
  undefined4 local_20;
  basic_string local_1c [8];
  void *local_14;
  
  local_20 = 3;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_1c);
  FUN_000121f8(param_1,(int)&local_20,1);
  if (((byte)local_1c[0] & 1) != 0) {
    operator_delete(local_14);
  }
  return;
}


// ==== 0001230a  FUN_0001230a  size=116

void FUN_0001230a(undefined4 *param_1,int param_2,byte *param_3)

{
  undefined8 uVar1;
  byte *pbVar2;
  uint uVar3;
  uint local_28;
  uint uStack_24;
  undefined4 local_20;
  void *local_1c;
  
  uVar3 = *(uint *)(param_3 + 4);
  pbVar2 = *(byte **)(param_3 + 8);
  local_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  if ((*param_3 & 1) == 0) {
    uVar3 = (uint)(*param_3 >> 1);
    pbVar2 = param_3 + 1;
  }
  FUN_00011fd2(pbVar2,pbVar2 + uVar3,&local_28);
  if ((*(byte *)(param_2 + 4) & 1) != 0) {
    operator_delete(*(void **)(param_2 + 0xc));
  }
  *(undefined4 *)(param_2 + 0xc) = local_20;
  uVar1 = CONCAT44(uStack_24,local_28);
  local_28 = 2;
  *(undefined8 *)(param_2 + 4) = uVar1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)&uStack_24);
  FUN_000121f8(param_1,(int)&local_28,1);
  if ((uStack_24 & 1) != 0) {
    operator_delete(local_1c);
  }
  return;
}


// ==== 000125ac  FUN_000125ac  size=2408

void FUN_000125ac(undefined4 *param_1,int param_2,int param_3)

{
  bool bVar1;
  byte *pbVar2;
  byte bVar3;
  void *pvVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  int iVar8;
  uint **ppuVar9;
  undefined4 uVar10;
  byte *pbVar11;
  uint uVar12;
  uint uVar13;
  uint *puVar14;
  uint **ppuVar15;
  uint **ppuVar16;
  uint *puVar17;
  uint **ppuVar18;
  uint *extraout_r3;
  uint *extraout_r3_00;
  uint *puVar19;
  uint uVar20;
  uint *puVar21;
  int iVar22;
  int iVar23;
  undefined8 *puVar24;
  undefined8 *puVar25;
  undefined8 uVar26;
  uint *local_9c;
  uint *local_98;
  uint *local_94;
  uint *local_90;
  uint *local_80;
  uint *local_78;
  uint *puStack_74;
  uint **local_70;
  uint *local_6c;
  undefined4 local_68;
  uint local_64;
  undefined4 uStack_60;
  void *local_5c;
  uint local_58;
  uint local_54;
  uint *puStack_50;
  uint *local_4c;
  uint local_48;
  uint *puStack_44;
  uint *local_40;
  void *local_3c;
  void *local_38;
  undefined4 uStack_34;
  byte local_30 [4];
  uint local_2c;
  uint *puStack_28;
  
  iVar23 = DAT_00012948;
  local_2c = 0;
  local_30[0] = 0;
  local_38 = (void *)0x0;
  uStack_34 = 0;
  iVar22 = 0;
  local_40 = (uint *)0x0;
  local_3c = (void *)0x0;
  pbVar2 = (byte *)(param_2 + 4);
  bVar3 = *pbVar2;
  local_9c = &local_2c;
  if ((bVar3 & 1) == 0) {
    local_80 = (uint *)(param_2 + 8);
  }
  else {
    local_80 = *(uint **)(param_2 + 0xc);
  }
  local_98 = (uint *)(param_2 + 8);
  pbVar11 = (byte *)(DAT_00012948 + 0x125f2);
  local_94 = (uint *)0x0;
  local_90 = (uint *)0x0;
LAB_00012616:
  local_4c = local_80;
  if ((bVar3 & 1) == 0) {
    if (local_80 == (uint *)((bVar3 & 0x7ffffffe) * 2 + (int)local_98)) goto LAB_00012a7c;
    uVar5 = (uint)(bVar3 >> 1);
    puVar6 = local_98;
  }
  else {
    if (local_80 == (uint *)(*(int *)(param_2 + 0xc) + *(int *)(param_2 + 8) * 4)) {
      uVar5 = *(uint *)(param_2 + 8);
      local_78 = *(uint **)(param_2 + 0xc);
      goto LAB_00012a86;
    }
    uVar5 = *(uint *)(param_2 + 8);
    puVar6 = *(uint **)(param_2 + 0xc);
  }
  puVar19 = local_80 + 1;
  puVar21 = (uint *)*local_80;
  if (puVar19 == puVar6 + uVar5) {
    puVar6 = (uint *)0x0;
  }
  else {
    puVar6 = (uint *)*puVar19;
  }
  uVar5 = *(uint *)(iVar23 + 0x1260e);
  puVar14 = *(uint **)(iVar23 + 0x12612);
  if ((*(byte *)(iVar23 + 0x1260a) & 1) == 0) {
    uVar5 = (uint)(*(byte *)(iVar23 + 0x1260a) >> 1);
    puVar14 = (uint *)(iVar23 + 0x1260e);
  }
  puVar17 = puVar14;
  if (uVar5 == 0) {
    uVar5 = 0xffffffff;
  }
  else {
    do {
      if ((uint *)*puVar17 == puVar21) goto LAB_00012686;
      uVar5 = uVar5 - 1;
      puVar17 = puVar17 + 1;
    } while (uVar5 != 0);
    puVar17 = (uint *)0x0;
LAB_00012686:
    uVar5 = (int)puVar17 - (int)puVar14 >> 2;
    if (puVar17 == (uint *)0x0) {
      uVar5 = 0xffffffff;
    }
  }
  uVar12 = *(uint *)(iVar23 + 0x12602);
  puVar14 = *(uint **)(iVar23 + 0x12606);
  if ((*(byte *)(iVar23 + 0x125fe) & 1) == 0) {
    uVar12 = (uint)(*(byte *)(iVar23 + 0x125fe) >> 1);
    puVar14 = (uint *)(iVar23 + 0x12602);
  }
  puVar17 = puVar14;
  if (uVar12 == 0) {
    uVar12 = 0xffffffff;
  }
  else {
    do {
      if ((uint *)*puVar17 == puVar21) goto LAB_000126c4;
      uVar12 = uVar12 - 1;
      puVar17 = puVar17 + 1;
    } while (uVar12 != 0);
    puVar17 = (uint *)0x0;
LAB_000126c4:
    uVar12 = (int)puVar17 - (int)puVar14 >> 2;
    if (puVar17 == (uint *)0x0) {
      uVar12 = 0xffffffff;
    }
  }
  uVar13 = *(uint *)(iVar23 + 0x125f6);
  puVar14 = *(uint **)(iVar23 + 0x125fa);
  if ((*pbVar11 & 1) == 0) {
    uVar13 = (uint)(*pbVar11 >> 1);
    puVar14 = (uint *)(iVar23 + 0x125f6);
  }
  puVar17 = puVar14;
  if (uVar13 == 0) {
    uVar13 = 0xffffffff;
  }
  else {
    do {
      if ((uint *)*puVar17 == puVar21) goto LAB_00012702;
      uVar13 = uVar13 - 1;
      puVar17 = puVar17 + 1;
    } while (uVar13 != 0);
    puVar17 = (uint *)0x0;
LAB_00012702:
    uVar13 = (int)puVar17 - (int)puVar14 >> 2;
    if (puVar17 == (uint *)0x0) {
      uVar13 = 0xffffffff;
    }
  }
  bVar1 = uVar13 + 1 < 2;
  local_40 = local_80;
  if ((0x7fffffff < (uVar12 & uVar5)) && (0x7fffffff < uVar13 || bVar1)) {
    FUN_000133c4(param_2,iVar22,(uint)local_94,(int)local_90,(uint *)local_30,&local_3c,
                 (int *)&local_4c);
    FUN_00013190(param_2,(uint *)local_30,(uint)puVar21,&local_3c,(int *)&local_4c);
    goto LAB_0001260c;
  }
  if ((int)uVar12 < 0) {
LAB_000127c2:
    if (iVar22 != 2) goto LAB_000127c6;
LAB_000127f0:
    if (0x7fffffff < uVar13 || bVar1) {
      FUN_000133c4(param_2,2,(uint)local_94,(int)local_90,(uint *)local_30,&local_3c,
                   (int *)&local_40);
      uVar5 = *(uint *)(iVar23 + 0x1260e);
      puVar6 = *(uint **)(iVar23 + 0x12612);
      if ((*(byte *)(iVar23 + 0x1260a) & 1) == 0) {
        uVar5 = (uint)(*(byte *)(iVar23 + 0x1260a) >> 1);
        puVar6 = (uint *)(iVar23 + 0x1260e);
      }
      if (uVar5 != 0) {
        uVar12 = 0;
        do {
          if (*(uint **)((int)puVar6 + uVar12) == puVar21) {
            if (uVar12 < 0x80000000) goto LAB_000127d6;
            break;
          }
          uVar12 = uVar12 + 4;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      FUN_00013190(param_2,(uint *)local_30,(uint)puVar21,&local_3c,(int *)&local_4c);
      goto LAB_0001260c;
    }
    if (-1 < (int)uVar5) {
      uVar5 = *(uint *)(iVar23 + 0x12602);
      puVar19 = *(uint **)(iVar23 + 0x12606);
      if ((*(byte *)(iVar23 + 0x125fe) & 1) == 0) {
        uVar5 = (uint)(*(byte *)(iVar23 + 0x125fe) >> 1);
        puVar19 = (uint *)(iVar23 + 0x12602);
      }
      if (uVar5 != 0) {
        iVar22 = 0;
        uVar12 = uVar5;
        do {
          if (*(uint **)((int)puVar19 + iVar22) == puVar6) {
            if (-1 < iVar22) {
              uVar12 = *(uint *)(iVar23 + 0x1260e);
              local_80 = local_80 + -1;
              puVar6 = *(uint **)(iVar23 + 0x12612);
              if ((*(byte *)(iVar23 + 0x1260a) & 1) == 0) {
                uVar12 = (uint)(*(byte *)(iVar23 + 0x1260a) >> 1);
                puVar6 = (uint *)(iVar23 + 0x1260e);
              }
              puVar14 = puVar6;
              puVar21 = puVar19;
              if (uVar12 != 0) goto LAB_00012918;
              iVar22 = 0xa9b4;
              goto LAB_00012a12;
            }
            break;
          }
          iVar22 = iVar22 + 4;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
    }
    local_70 = (uint **)operator_new(0x10);
    local_70[2] = (uint *)0x0;
    puStack_74 = (uint *)0x2;
    *local_70 = puVar21;
    local_70[1] = puVar6;
    local_78 = (uint *)0x5;
    piVar7 = FUN_00014394((int *)(iVar23 + 0x1262a),(byte *)&local_78);
    puVar19 = extraout_r3;
    if (((uint)local_78 & 1) != 0) {
      operator_delete(local_70);
      puVar19 = extraout_r3_00;
    }
    if (piVar7 != (int *)0x0) {
      puVar19 = (uint *)piVar7[5];
    }
    if (piVar7 != (int *)0x0 && puVar19 != (uint *)0x0) {
      if ((*pbVar2 & 1) == 0) {
        uVar5 = (uint)(*pbVar2 >> 1);
        puVar14 = local_98;
      }
      else {
        uVar5 = *(uint *)(param_2 + 8);
        puVar14 = *(uint **)(param_2 + 0xc);
      }
      if (local_80 + 2 == puVar14 + uVar5) {
        uVar5 = 0;
      }
      else {
        uVar5 = local_80[2];
      }
      uVar12 = *(uint *)(iVar23 + 0x1260e);
      puVar14 = *(uint **)(iVar23 + 0x12612);
      if ((*(byte *)(iVar23 + 0x1260a) & 1) == 0) {
        uVar12 = (uint)(*(byte *)(iVar23 + 0x1260a) >> 1);
        puVar14 = (uint *)(iVar23 + 0x1260e);
      }
      if (uVar12 != 0) {
        iVar22 = 0;
        do {
          if (*(uint **)((int)puVar14 + iVar22) == puVar6) {
            if (-1 < iVar22) {
              uVar12 = *(uint *)(iVar23 + 0x12602);
              puVar6 = *(uint **)(iVar23 + 0x12606);
              if ((*(byte *)(iVar23 + 0x125fe) & 1) == 0) {
                uVar12 = (uint)(*(byte *)(iVar23 + 0x125fe) >> 1);
                puVar6 = (uint *)(iVar23 + 0x12602);
              }
              if (uVar12 != 0) {
                uVar13 = 0;
                goto LAB_000129fe;
              }
            }
            break;
          }
          iVar22 = iVar22 + 4;
          uVar12 = uVar12 - 1;
        } while (uVar12 != 0);
      }
      goto LAB_00012a58;
    }
    goto LAB_00012a60;
  }
  local_70 = (uint **)operator_new(0x10);
  local_70[1] = puVar6;
  local_70[2] = (uint *)0x0;
  puStack_74 = (uint *)0x2;
  *local_70 = puVar21;
  local_78 = (uint *)0x5;
  piVar7 = FUN_00014394((int *)(iVar23 + 0x12616),(byte *)&local_78);
  if (((uint)local_78 & 1) != 0) {
    operator_delete(local_70);
  }
  if (piVar7 != (int *)0x0) {
    if ((uint *)piVar7[5] != (uint *)0x0) {
      puVar21 = (uint *)piVar7[5];
      local_80 = puVar19;
      local_4c = puVar19;
    }
    goto LAB_000127c2;
  }
  if (iVar22 == 2) goto LAB_000127f0;
LAB_000127c6:
  if (iVar22 == 1) {
    if ((int)uVar12 < 0) {
      FUN_000133c4(param_2,1,(uint)local_94,(int)local_90,(uint *)local_30,&local_3c,
                   (int *)&local_40);
      uVar5 = *(uint *)(iVar23 + 0x1260e);
      puVar6 = *(uint **)(iVar23 + 0x12612);
      if ((*(byte *)(iVar23 + 0x1260a) & 1) == 0) {
        uVar5 = (uint)(*(byte *)(iVar23 + 0x1260a) >> 1);
        puVar6 = (uint *)(iVar23 + 0x1260e);
      }
      if (uVar5 != 0) {
        uVar12 = 0;
        do {
          if (*(uint **)((int)puVar6 + uVar12) == puVar21) {
            if (uVar12 < 0x80000000) goto LAB_000127d6;
            break;
          }
          uVar12 = uVar12 + 4;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      FUN_00013190(param_2,(uint *)local_30,(uint)puVar21,&local_3c,(int *)&local_4c);
      goto LAB_0001260c;
    }
    iVar22 = 2;
    local_90 = puVar21;
  }
  else if (iVar22 == 0) {
    if ((int)uVar5 < 0) {
      FUN_00013190(param_2,(uint *)local_30,(uint)puVar21,&local_3c,(int *)&local_4c);
      goto LAB_0001260c;
    }
LAB_000127d6:
    iVar22 = 1;
    local_94 = puVar21;
  }
  goto LAB_0001260e;
  while( true ) {
    uVar12 = uVar12 - 1;
    puVar14 = puVar14 + 1;
    if (uVar12 == 0) break;
LAB_00012918:
    if ((uint *)*puVar14 == local_94) goto LAB_0001292a;
  }
  puVar14 = (uint *)0x0;
LAB_0001292a:
  iVar22 = ((int)puVar14 - (int)puVar6 >> 2) * 0x24c + 0xac00;
  if (puVar14 == (uint *)0x0) {
    iVar22 = 0xa9b4;
  }
LAB_00012a12:
  do {
    if ((uint *)*puVar21 == local_90) goto LAB_00012a24;
    uVar5 = uVar5 - 1;
    puVar21 = puVar21 + 1;
  } while (uVar5 != 0);
  puVar21 = (uint *)0x0;
LAB_00012a24:
  iVar8 = ((int)puVar21 - (int)puVar19 >> 2) * 0x1c;
  if (puVar21 == (uint *)0x0) {
    iVar8 = -0x1c;
  }
  local_4c = local_80;
  FUN_00013190(param_2,(uint *)local_30,iVar8 + iVar22,&local_3c,(int *)&local_4c);
  goto LAB_0001260c;
  while( true ) {
    uVar13 = uVar13 + 4;
    uVar12 = uVar12 - 1;
    if (uVar12 == 0) break;
LAB_000129fe:
    if (*(uint *)((int)puVar6 + uVar13) == uVar5) {
      if (uVar13 < 0x80000000) goto LAB_00012a60;
      break;
    }
  }
LAB_00012a58:
  local_80 = local_80 + 1;
  puVar21 = puVar19;
  local_4c = local_80;
LAB_00012a60:
  uVar5 = FUN_000132d4(param_2,(int)local_94,(int)local_90,(int)puVar21);
  FUN_00013190(param_2,(uint *)local_30,uVar5,&local_3c,(int *)&local_4c);
LAB_0001260c:
  iVar22 = 0;
LAB_0001260e:
  bVar3 = *pbVar2;
  local_80 = local_80 + 1;
  goto LAB_00012616;
LAB_00012a7c:
  uVar5 = (uint)(bVar3 >> 1);
  local_78 = local_98;
LAB_00012a86:
  local_78 = local_78 + uVar5;
  FUN_000133c4(param_2,iVar22,(uint)local_94,(int)local_90,(uint *)local_30,&local_3c,
               (int *)&local_78);
  pvVar4 = local_3c;
  if (param_3 != 0) {
    if ((*pbVar2 & 1) == 0) {
      *pbVar2 = 0;
    }
    else {
      **(undefined4 **)(param_2 + 0xc) = 0;
    }
    *local_98 = 0;
    puStack_74 = (uint *)0x0;
    local_70 = (uint **)0x0;
    local_6c = (uint *)0x0;
    local_78 = (uint *)0x1;
    puVar6 = puStack_28;
    uVar5 = local_2c;
    if ((local_30[0] & 1) == 0) {
      uVar5 = (uint)(local_30[0] >> 1);
      puVar6 = local_9c;
    }
    if (uVar5 != 0) {
      iVar23 = uVar5 << 2;
      ppuVar9 = &puStack_74;
      do {
        ppuVar9 = (uint **)FUN_00014174(*puVar6,ppuVar9);
        iVar23 = iVar23 + -4;
        puVar6 = puVar6 + 1;
      } while (iVar23 != 0);
    }
    FUN_000121f8(param_1,(int)&local_78,1);
    puVar6 = local_6c;
    puVar21 = puStack_74;
    goto joined_r0x00012e72;
  }
  uVar5 = (int)local_38 - (int)local_3c >> 3;
  if (uVar5 < 5) {
    puStack_74 = (uint *)0x0;
    local_70 = (uint **)0x0;
    local_6c = (uint *)0x0;
    local_78 = (uint *)0x2;
    puVar6 = puStack_28;
    uVar5 = local_2c;
    if ((local_30[0] & 1) == 0) {
      uVar5 = (uint)(local_30[0] >> 1);
      puVar6 = local_9c;
    }
    if (uVar5 != 0) {
      iVar23 = uVar5 << 2;
      ppuVar9 = &puStack_74;
      do {
        ppuVar9 = (uint **)FUN_00014174(*puVar6,ppuVar9);
        iVar23 = iVar23 + -4;
        puVar6 = puVar6 + 1;
      } while (iVar23 != 0);
    }
    FUN_000121f8(param_1,(int)&local_78,1);
    puVar6 = local_6c;
    puVar21 = puStack_74;
    goto joined_r0x00012e72;
  }
  iVar23 = uVar5 - 5;
  bVar3 = *pbVar2;
  uVar5 = *(uint *)((int)local_3c + iVar23 * 8);
  if ((bVar3 & 1) == 0) {
    if (uVar5 <= bVar3 >> 1) {
      uVar12 = (uint)(bVar3 >> 1);
      goto LAB_00012b8c;
    }
LAB_00012e9a:
    std::__ndk1::__basic_string_common<true>::__throw_out_of_range();
LAB_00012ea0:
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
LAB_00012ea6:
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  else {
    uVar12 = *local_98;
    if (uVar12 < uVar5) goto LAB_00012e9a;
    local_98 = *(uint **)(param_2 + 0xc);
LAB_00012b8c:
    puVar6 = (uint *)(uVar12 - uVar5);
    if ((uint *)0x3fffffef < puVar6) goto LAB_00012ea0;
    if (puVar6 < (uint *)0x2) {
      local_78 = (uint *)CONCAT31(local_78._1_3_,(char)puVar6 * '\x02');
      ppuVar9 = &puStack_74;
      if (puVar6 != (uint *)0x0) goto joined_r0x00012be0;
    }
    else {
      ppuVar9 = (uint **)operator_new(((uint)(puVar6 + 1) & 0xfffffffc) << 2);
      local_78 = (uint *)((uint)(puVar6 + 1) & 0xfffffffc | 1);
      puStack_74 = puVar6;
      local_70 = ppuVar9;
joined_r0x00012be0:
      ppuVar16 = (uint **)(local_98 + uVar5);
      ppuVar18 = ppuVar9;
      puVar21 = puVar6;
      if (((uint *)0x3 < puVar6) &&
         ((ppuVar15 = (uint **)(local_98 + uVar5), local_98 + uVar12 <= ppuVar9 ||
          (ppuVar16 = ppuVar15, ppuVar9 + (int)puVar6 <= ppuVar15)))) {
        puVar19 = (uint *)((uint)puVar6 & 0xfffffffc);
        iVar22 = 0;
        ppuVar16 = ppuVar15 + (int)puVar19;
        puVar21 = puVar19;
        do {
          puVar24 = (undefined8 *)((int)ppuVar15 + iVar22);
          puVar21 = puVar21 + -1;
          uVar26 = puVar24[1];
          puVar25 = (undefined8 *)((int)ppuVar9 + iVar22);
          iVar22 = iVar22 + 0x10;
          *puVar25 = *puVar24;
          puVar25[1] = uVar26;
        } while (puVar21 != (uint *)0x0);
        ppuVar18 = ppuVar9 + (int)puVar19;
        puVar21 = (uint *)((uint)puVar6 & 3);
        if (puVar6 == puVar19) goto LAB_00012c34;
      }
      do {
        puVar21 = (uint *)((int)puVar21 - 1);
        *ppuVar18 = *ppuVar16;
        ppuVar16 = ppuVar16 + 1;
        ppuVar18 = ppuVar18 + 1;
      } while (puVar21 != (uint *)0x0);
    }
LAB_00012c34:
    ppuVar9[(int)puVar6] = (uint *)0x0;
    if ((*pbVar2 & 1) != 0) {
      operator_delete(*(void **)(param_2 + 0xc));
    }
    *(uint ***)(param_2 + 0xc) = local_70;
    *(ulonglong *)pbVar2 = CONCAT44(puStack_74,local_78);
    puVar6 = (uint *)((int)pvVar4 + iVar23 * 8 + 4);
    uVar12 = *puVar6;
    uVar5 = local_2c;
    puVar21 = puStack_28;
    if ((local_30[0] & 1) == 0) {
      uVar5 = (uint)(local_30[0] >> 1);
      puVar21 = local_9c;
    }
    if (uVar12 <= uVar5) {
      uVar5 = uVar12;
    }
    if (0x3fffffef < uVar5) goto LAB_00012ea6;
    if (uVar5 < 2) {
      local_4c = (uint *)CONCAT31(local_4c._1_3_,(char)(uVar5 << 1));
      puVar19 = &local_48;
      if (uVar5 != 0) goto joined_r0x00012cb0;
    }
    else {
      uVar12 = uVar5 + 4 & 0xfffffffc;
      puVar19 = (uint *)operator_new(uVar12 << 2);
      local_48 = uVar5;
      local_4c = (uint *)(uVar12 | 1);
      puStack_44 = puVar19;
joined_r0x00012cb0:
      puVar14 = puVar19;
      uVar12 = uVar5;
      if ((3 < uVar5) && ((puVar21 + uVar5 <= puVar19 || (puVar19 + uVar5 <= puVar21)))) {
        uVar13 = uVar5 & 0xfffffffc;
        iVar23 = 0;
        uVar12 = uVar13;
        do {
          puVar24 = (undefined8 *)((int)puVar21 + iVar23);
          uVar12 = uVar12 - 4;
          uVar26 = puVar24[1];
          puVar25 = (undefined8 *)((int)puVar19 + iVar23);
          iVar23 = iVar23 + 0x10;
          *puVar25 = *puVar24;
          puVar25[1] = uVar26;
        } while (uVar12 != 0);
        puVar14 = puVar19 + uVar13;
        uVar12 = uVar5 & 3;
        puVar21 = puVar21 + uVar13;
        if (uVar5 == uVar13) goto LAB_00012d02;
      }
      do {
        uVar12 = uVar12 - 1;
        *puVar14 = *puVar21;
        puVar14 = puVar14 + 1;
        puVar21 = puVar21 + 1;
      } while (uVar12 != 0);
    }
LAB_00012d02:
    puVar19[uVar5] = 0;
    uVar5 = *puVar6;
    if ((local_30[0] & 1) == 0) {
      if (uVar5 <= local_30[0] >> 1) {
        uVar12 = (uint)(local_30[0] >> 1);
LAB_00012d2c:
        uVar13 = uVar12 - uVar5;
        if (0x3fffffef < uVar13) goto LAB_00012eb2;
        if (uVar13 < 2) {
          local_58 = CONCAT31(local_58._1_3_,(char)uVar13 * '\x02');
          puVar6 = &local_54;
          if (uVar13 != 0) goto joined_r0x00012d76;
        }
        else {
          uVar20 = uVar13 + 4 & 0xfffffffc;
          puVar6 = (uint *)operator_new(uVar20 << 2);
          local_58 = uVar20 | 1;
          local_54 = uVar13;
          puStack_50 = puVar6;
joined_r0x00012d76:
          puVar21 = local_9c + uVar5;
          puVar19 = puVar6;
          uVar20 = uVar13;
          if ((3 < uVar13) &&
             ((puVar14 = local_9c + uVar5, local_9c + uVar12 <= puVar6 ||
              (puVar21 = puVar14, puVar6 + uVar13 <= puVar14)))) {
            uVar12 = uVar13 & 0xfffffffc;
            iVar23 = 0;
            puVar21 = puVar14 + uVar12;
            uVar5 = uVar12;
            do {
              puVar24 = (undefined8 *)((int)puVar14 + iVar23);
              uVar5 = uVar5 - 4;
              uVar26 = puVar24[1];
              puVar25 = (undefined8 *)((int)puVar6 + iVar23);
              iVar23 = iVar23 + 0x10;
              *puVar25 = *puVar24;
              puVar25[1] = uVar26;
            } while (uVar5 != 0);
            puVar19 = puVar6 + uVar12;
            uVar20 = uVar13 & 3;
            if (uVar13 == uVar12) goto LAB_00012dc8;
          }
          do {
            uVar20 = uVar20 - 1;
            *puVar19 = *puVar21;
            puVar21 = puVar21 + 1;
            puVar19 = puVar19 + 1;
          } while (uVar20 != 0);
        }
LAB_00012dc8:
        puVar21 = local_4c;
        puVar6[uVar13] = 0;
        local_78 = (uint *)0x1;
        puStack_74 = (uint *)0x0;
        local_70 = (uint **)0x0;
        local_6c = (uint *)0x0;
        puVar6 = puStack_44;
        uVar5 = local_48;
        if (((uint)puVar21 & 1) == 0) {
          uVar5 = (uint)puVar21 >> 1 & 0x7f;
          puVar6 = &local_48;
        }
        if (uVar5 != 0) {
          iVar23 = uVar5 << 2;
          ppuVar9 = &puStack_74;
          do {
            ppuVar9 = (uint **)FUN_00014174(*puVar6,ppuVar9);
            iVar23 = iVar23 + -4;
            puVar6 = puVar6 + 1;
          } while (iVar23 != 0);
        }
        local_68 = 2;
        local_64 = 0;
        uStack_60 = 0;
        local_5c = (void *)0x0;
        puVar6 = puStack_50;
        uVar5 = local_54;
        if ((local_58 & 1) == 0) {
          uVar5 = local_58 >> 1 & 0x7f;
          puVar6 = &local_54;
        }
        if (uVar5 != 0) {
          iVar23 = uVar5 << 2;
          puVar21 = &local_64;
          do {
            puVar21 = (uint *)FUN_00014174(*puVar6,puVar21);
            iVar23 = iVar23 + -4;
            puVar6 = puVar6 + 1;
          } while (iVar23 != 0);
        }
        FUN_000121f8(param_1,(int)&local_78,2);
        if ((local_64 & 1) != 0) {
          operator_delete(local_5c);
        }
        if (((uint)puStack_74 & 1) != 0) {
          operator_delete(local_6c);
        }
        puVar6 = puStack_44;
        puVar21 = local_4c;
        if ((local_58 & 1) != 0) {
          operator_delete(puStack_50);
          puVar6 = puStack_44;
          puVar21 = local_4c;
        }
joined_r0x00012e72:
        if (((uint)puVar21 & 1) != 0) {
          operator_delete(puVar6);
        }
        if (local_3c != (void *)0x0) {
          local_38 = local_3c;
          operator_delete(local_3c);
        }
        if ((local_30[0] & 1) != 0) {
          operator_delete(puStack_28);
        }
        return;
      }
    }
    else if (uVar5 <= local_2c) {
      local_9c = puStack_28;
      uVar12 = local_2c;
      goto LAB_00012d2c;
    }
  }
  std::__ndk1::__basic_string_common<true>::__throw_out_of_range();
LAB_00012eb2:
  uVar10 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
  if (((byte)local_64 & 1) != 0) {
    operator_delete(local_5c);
  }
  if (((uint)puStack_74 & 1) != 0) {
    operator_delete(local_6c);
  }
  if ((local_58 & 1) != 0) {
    operator_delete(puStack_50);
  }
  if (((uint)local_4c & 1) != 0) {
    operator_delete(puStack_44);
  }
  if (local_3c != (void *)0x0) {
    local_38 = local_3c;
    operator_delete(local_3c);
  }
  if ((local_30[0] & 1) != 0) {
    operator_delete(puStack_28);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar10);
}


// ==== 00013104  FUN_00013104  size=116

void FUN_00013104(undefined4 *param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  undefined4 local_20;
  basic_string local_1c [8];
  void *local_14;
  
  if (param_3 == 6) {
    bVar1 = *(byte *)(param_2 + 4);
    if ((bVar1 & 1) == 0) {
      if (1 < bVar1) {
        iVar2 = (bVar1 >> 1) - 1;
        *(char *)(param_2 + 4) = (char)iVar2 * '\x02';
        pcVar3 = (char *)(param_2 + 4) + iVar2 * 4 + 4;
LAB_0001313e:
        pcVar3[0] = '\0';
        pcVar3[1] = '\0';
        pcVar3[2] = '\0';
        pcVar3[3] = '\0';
        FUN_000125ac(param_1,param_2,0);
        return;
      }
    }
    else if (*(int *)(param_2 + 8) != 0) {
      iVar2 = *(int *)(param_2 + 8) + -1;
      *(int *)(param_2 + 8) = iVar2;
      pcVar3 = (char *)(*(int *)(param_2 + 0xc) + iVar2 * 4);
      goto LAB_0001313e;
    }
  }
  local_20 = 3;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_1c);
  FUN_000121f8(param_1,(int)&local_20,1);
  if (((byte)local_1c[0] & 1) != 0) {
    operator_delete(local_14);
  }
  return;
}


// ==== 00013190  FUN_00013190  size=320

void FUN_00013190(int param_1,uint *param_2,uint param_3,undefined4 *param_4,int *param_5)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  int iVar4;
  void *__dest;
  uint *puVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  void *__src;
  uint uVar9;
  size_t __n;
  
  bVar3 = (byte)*param_2;
  if ((bVar3 & 1) == 0) {
    uVar8 = 1;
    if (bVar3 >> 1 == 1) {
LAB_000131c2:
      uVar9 = uVar8;
      FUN_00013ff8(param_2,uVar9,1,uVar9,uVar9,0,0);
      if ((*param_2 & 1) != 0) goto LAB_000131ec;
    }
    else {
      uVar9 = (uint)(bVar3 >> 1);
    }
    puVar5 = param_2 + 1;
    *(char *)param_2 = (char)(uVar9 << 1) + '\x02';
  }
  else {
    uVar9 = param_2[1];
    uVar8 = (*param_2 & 0xfffffffe) - 1;
    if (uVar9 == uVar8) goto LAB_000131c2;
LAB_000131ec:
    puVar5 = (uint *)param_2[2];
    param_2[1] = uVar9 + 1;
  }
  puVar5[uVar9] = param_3;
  puVar5[uVar9 + 1] = 0;
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    iVar7 = param_1 + 8;
  }
  else {
    iVar7 = *(int *)(param_1 + 0xc);
  }
  piVar6 = (int *)param_4[1];
  uVar8 = param_2[1];
  if (((byte)*param_2 & 1) == 0) {
    uVar8 = (uint)(byte)((byte)*param_2 >> 1);
  }
  iVar7 = (*param_5 + 4) - iVar7 >> 2;
  if (piVar6 < (int *)param_4[2]) {
    *piVar6 = iVar7;
    piVar6[1] = uVar8;
    param_4[1] = piVar6 + 2;
    return;
  }
  __src = (void *)*param_4;
  __n = (int)piVar6 - (int)__src;
  iVar1 = (int)__n >> 3;
  uVar9 = iVar1 + 1;
  if (uVar9 < 0x20000000) {
    iVar4 = (int)param_4[2] - (int)__src;
    uVar2 = iVar4 >> 2;
    if (uVar9 <= uVar2) {
      uVar9 = uVar2;
    }
    if (0xffffffe < (uint)(iVar4 >> 3)) {
      uVar9 = 0x1fffffff;
    }
    if (uVar9 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (0x1fffffff < uVar9) goto LAB_000132c8;
      __dest = operator_new(uVar9 << 3);
    }
    *(int *)((int)__dest + iVar1 * 8) = iVar7;
    *(uint *)((int)__dest + iVar1 * 8 + 4) = uVar8;
    if (0 < (int)__n) {
      memcpy(__dest,__src,__n);
      __src = (void *)*param_4;
    }
    *param_4 = __dest;
    param_4[1] = (int)__dest + iVar1 * 8 + 8;
    param_4[2] = (void *)((int)__dest + uVar9 * 8);
    if (__src != (void *)0x0) {
      (*(code *)PTR_operator_delete_00018170)(__src);
      return;
    }
    return;
  }
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_000132c8:
                    /* WARNING: Subroutine does not return */
  FUN_000138d8((char *)(DAT_000132d0 + 0x132ce));
}


// ==== 000132d4  FUN_000132d4  size=236

int FUN_000132d4(undefined4 param_1,int param_2,int param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  
  uVar5 = *(uint *)(DAT_000133c0 + 0x132f8);
  puVar2 = *(uint **)(DAT_000133c0 + 0x132fc);
  if ((*(byte *)(DAT_000133c0 + 0x132f4) & 1) == 0) {
    uVar5 = (uint)(*(byte *)(DAT_000133c0 + 0x132f4) >> 1);
    puVar2 = (uint *)(DAT_000133c0 + 0x132f8);
  }
  puVar1 = puVar2;
  if (uVar5 == 0) {
    iVar6 = 0xa9b4;
  }
  else {
    do {
      if (*puVar1 == param_2) goto LAB_00013304;
      uVar5 = uVar5 - 1;
      puVar1 = puVar1 + 1;
    } while (uVar5 != 0);
    puVar1 = (uint *)0x0;
LAB_00013304:
    iVar6 = ((int)puVar1 - (int)puVar2 >> 2) * 0x24c + 0xac00;
    if (puVar1 == (uint *)0x0) {
      iVar6 = 0xa9b4;
    }
  }
  uVar5 = *(uint *)(DAT_000133c0 + 0x132ec);
  puVar2 = *(uint **)(DAT_000133c0 + 0x132f0);
  if ((*(byte *)(DAT_000133c0 + 0x132e8) & 1) == 0) {
    uVar5 = (uint)(*(byte *)(DAT_000133c0 + 0x132e8) >> 1);
    puVar2 = (uint *)(DAT_000133c0 + 0x132ec);
  }
  puVar1 = puVar2;
  if (uVar5 == 0) {
    iVar3 = -0x1c;
  }
  else {
    do {
      if (*puVar1 == param_3) goto LAB_0001334e;
      uVar5 = uVar5 - 1;
      puVar1 = puVar1 + 1;
    } while (uVar5 != 0);
    puVar1 = (uint *)0x0;
LAB_0001334e:
    iVar3 = ((int)puVar1 - (int)puVar2 >> 2) * 0x1c;
    if (puVar1 == (uint *)0x0) {
      iVar3 = -0x1c;
    }
  }
  uVar5 = *(uint *)(DAT_000133c0 + 0x132e0);
  puVar2 = *(uint **)(DAT_000133c0 + 0x132e4);
  if ((*(byte *)(DAT_000133c0 + 0x132dc) & 1) == 0) {
    uVar5 = (uint)(*(byte *)(DAT_000133c0 + 0x132dc) >> 1);
    puVar2 = (uint *)(DAT_000133c0 + 0x132e0);
  }
  puVar1 = puVar2;
  if (uVar5 == 0) {
    iVar4 = -1;
  }
  else {
    do {
      if (*puVar1 == param_4) goto LAB_0001339c;
      uVar5 = uVar5 - 1;
      puVar1 = puVar1 + 1;
    } while (uVar5 != 0);
    puVar1 = (uint *)0x0;
LAB_0001339c:
    iVar4 = (int)puVar1 - (int)puVar2 >> 2;
    if (puVar1 == (uint *)0x0) {
      iVar4 = -1;
    }
  }
  if (iVar4 + 1U < 2) {
    iVar4 = -1;
  }
  return iVar3 + iVar6 + iVar4;
}


// ==== 000133c4  FUN_000133c4  size=224

void FUN_000133c4(int param_1,int param_2,uint param_3,int param_4,uint *param_5,undefined4 *param_6
                 ,int *param_7)

{
  int iVar1;
  uint *puVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int *piVar6;
  int local_24;
  int local_20;
  
  if (param_2 == 2) {
    uVar3 = *(uint *)(DAT_000134a4 + 0x13412);
    puVar4 = *(uint **)(DAT_000134a4 + 0x13416);
    if ((*(byte *)(DAT_000134a4 + 0x1340e) & 1) == 0) {
      uVar3 = (uint)(*(byte *)(DAT_000134a4 + 0x1340e) >> 1);
      puVar4 = (uint *)(DAT_000134a4 + 0x13412);
    }
    puVar2 = puVar4;
    if (uVar3 == 0) {
      iVar1 = 0xa9b4;
    }
    else {
      do {
        if (*puVar2 == param_3) goto LAB_00013420;
        uVar3 = uVar3 - 1;
        puVar2 = puVar2 + 1;
      } while (uVar3 != 0);
      puVar2 = (uint *)0x0;
LAB_00013420:
      iVar1 = ((int)puVar2 - (int)puVar4 >> 2) * 0x24c + 0xac00;
      if (puVar2 == (uint *)0x0) {
        iVar1 = 0xa9b4;
      }
    }
    uVar3 = *(uint *)(DAT_000134a4 + 0x13406);
    puVar4 = *(uint **)(DAT_000134a4 + 0x1340a);
    if ((*(byte *)(DAT_000134a4 + 0x13402) & 1) == 0) {
      uVar3 = (uint)(*(byte *)(DAT_000134a4 + 0x13402) >> 1);
      puVar4 = (uint *)(DAT_000134a4 + 0x13406);
    }
    puVar2 = puVar4;
    if (uVar3 == 0) {
      iVar5 = -0x1c;
    }
    else {
      do {
        if (*puVar2 == param_4) goto LAB_0001346a;
        uVar3 = uVar3 - 1;
        puVar2 = puVar2 + 1;
      } while (uVar3 != 0);
      puVar2 = (uint *)0x0;
LAB_0001346a:
      iVar5 = ((int)puVar2 - (int)puVar4 >> 2) * 0x1c;
      if (puVar2 == (uint *)0x0) {
        iVar5 = -0x1c;
      }
    }
    param_3 = iVar1 + iVar5;
    local_24 = *param_7 + -4;
    piVar6 = &local_24;
  }
  else {
    if (param_2 != 1) {
      return;
    }
    local_20 = *param_7 + -4;
    piVar6 = &local_20;
  }
  FUN_00013190(param_1,param_5,param_3,param_6,piVar6);
  return;
}


// ==== 000134a8  FUN_000134a8  size=186

void FUN_000134a8(undefined4 *param_1,int param_2,byte *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  uint local_28;
  uint uStack_24;
  undefined4 local_20;
  void *local_1c;
  
  uVar4 = *(uint *)(param_3 + 4);
  bVar1 = *param_3;
  uVar5 = uVar4;
  if ((bVar1 & 1) == 0) {
    uVar5 = (uint)(bVar1 >> 1);
  }
  if (uVar5 == 1) {
    iVar2 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_3,0,(char *)0xffffffff,DAT_00013594 + 0x134cc);
    if (iVar2 == 0) {
      local_28 = 1;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)&uStack_24);
      FUN_000121f8(param_1,(int)&local_28,1);
      goto LAB_00013534;
    }
    bVar1 = *param_3;
    uVar4 = *(uint *)(param_3 + 4);
  }
  pbVar3 = *(byte **)(param_3 + 8);
  local_28 = 0;
  uStack_24 = 0;
  local_20 = 0;
  if ((bVar1 & 1) == 0) {
    pbVar3 = param_3 + 1;
    uVar4 = (uint)(bVar1 >> 1);
  }
  FUN_00011fd2(pbVar3,pbVar3 + uVar4,&local_28);
  if ((*(byte *)(param_2 + 4) & 1) != 0) {
    operator_delete(*(void **)(param_2 + 0xc));
  }
  *(undefined4 *)(param_2 + 0xc) = local_20;
  *(ulonglong *)(param_2 + 4) = CONCAT44(uStack_24,local_28);
  local_28 = 2;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)&uStack_24);
  FUN_000121f8(param_1,(int)&local_28,1);
LAB_00013534:
  if ((uStack_24 & 1) != 0) {
    operator_delete(local_1c);
  }
  return;
}


// ==== 00013598  FUN_00013598  size=332

void FUN_00013598(undefined4 *param_1,int param_2,int param_3,byte *param_4)

{
  byte bVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  uint *puVar5;
  uint *puVar6;
  uint local_30 [2];
  void *local_28;
  undefined4 local_20;
  basic_string local_1c [8];
  void *local_14;
  
  if (param_3 == 9) {
    uVar4 = *(uint *)(param_4 + 4);
    if ((*param_4 & 1) == 0) {
      uVar4 = (uint)(*param_4 >> 1);
    }
    if ((uVar4 == 1) &&
       (iVar2 = std::__ndk1::
                basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                compare((uint)param_4,0,(char *)0xffffffff,DAT_00013730 + 0x135e0), iVar2 == 0)) {
      FUN_00013734(param_1,param_2);
      return;
    }
    if ((*(byte *)(param_2 + 4) & 1) == 0) {
      *(undefined1 *)(param_2 + 4) = 0;
    }
    else {
      **(undefined4 **)(param_2 + 0xc) = 0;
    }
    *(undefined4 *)(param_2 + 8) = 0;
    local_20 = 1;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_1c);
    FUN_000121f8(param_1,(int)&local_20,1);
  }
  else {
    if (param_3 == 6) {
      bVar1 = *(byte *)(param_2 + 4);
      if ((bVar1 & 1) == 0) {
        if (bVar1 < 2) {
LAB_0001368a:
          local_20 = 3;
          std::__ndk1::
          basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
          basic_string(local_1c);
          FUN_000121f8(param_1,(int)&local_20,1);
          goto LAB_000136c6;
        }
        iVar2 = (bVar1 >> 1) - 1;
        *(char *)(param_2 + 4) = (char)iVar2 * '\x02';
        pcVar3 = (char *)(param_2 + 4) + iVar2 * 4 + 4;
      }
      else {
        if (*(int *)(param_2 + 8) == 0) goto LAB_0001368a;
        iVar2 = *(int *)(param_2 + 8) + -1;
        *(int *)(param_2 + 8) = iVar2;
        pcVar3 = (char *)(*(int *)(param_2 + 0xc) + iVar2 * 4);
      }
      pcVar3[0] = '\0';
      pcVar3[1] = '\0';
      pcVar3[2] = '\0';
      pcVar3[3] = '\0';
      uVar4 = *(uint *)(param_2 + 8);
      local_30[0] = 0;
      local_30[1] = 0;
      local_28 = (void *)0x0;
      puVar6 = *(uint **)(param_2 + 0xc);
      if ((*(byte *)(param_2 + 4) & 1) == 0) {
        uVar4 = (uint)(*(byte *)(param_2 + 4) >> 1);
        puVar6 = (uint *)(param_2 + 8);
      }
      if (uVar4 != 0) {
        puVar5 = local_30;
        iVar2 = uVar4 << 2;
        do {
          puVar5 = (uint *)FUN_00014174(*puVar6,puVar5);
          iVar2 = iVar2 + -4;
          puVar6 = puVar6 + 1;
        } while (iVar2 != 0);
      }
      local_20 = 2;
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(local_1c);
      FUN_000121f8(param_1,(int)&local_20,1);
      if (((byte)local_1c[0] & 1) != 0) {
        operator_delete(local_14);
      }
      local_14 = local_28;
      if ((local_30[0] & 1) == 0) {
        return;
      }
      goto LAB_000136d0;
    }
    local_20 = 3;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_1c);
    FUN_000121f8(param_1,(int)&local_20,1);
  }
LAB_000136c6:
  if (((byte)local_1c[0] & 1) == 0) {
    return;
  }
LAB_000136d0:
  operator_delete(local_14);
  return;
}


// ==== 00013734  FUN_00013734  size=148

void FUN_00013734(undefined4 *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint local_38 [2];
  void *local_30;
  undefined4 local_28;
  basic_string local_24 [8];
  void *local_1c;
  
  puVar3 = local_38;
  puVar1 = (uint *)(param_2 + 8);
  uVar2 = *puVar1;
  local_38[0] = 0;
  local_38[1] = 0;
  local_30 = (void *)0x0;
  puVar5 = *(uint **)(param_2 + 0xc);
  if ((*(byte *)(param_2 + 4) & 1) == 0) {
    uVar2 = (uint)(*(byte *)(param_2 + 4) >> 1);
    puVar5 = puVar1;
  }
  if (uVar2 != 0) {
    iVar4 = uVar2 << 2;
    do {
      puVar3 = (uint *)FUN_00014174(*puVar5,puVar3);
      iVar4 = iVar4 + -4;
      puVar5 = puVar5 + 1;
    } while (iVar4 != 0);
  }
  local_28 = 1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_24);
  FUN_000121f8(param_1,(int)&local_28,1);
  if (((byte)local_24[0] & 1) != 0) {
    operator_delete(local_1c);
  }
  if ((local_38[0] & 1) != 0) {
    operator_delete(local_30);
  }
  if ((*(byte *)(param_2 + 4) & 1) != 0) {
    **(undefined4 **)(param_2 + 0xc) = 0;
    *puVar1 = 0;
    return;
  }
  *(undefined1 *)(param_2 + 4) = 0;
  *puVar1 = 0;
  return;
}


// ==== 00013818  FUN_00013818  size=34

void FUN_00013818(undefined4 *param_1)

{
  *param_1 = DAT_0001383c + 0x1382c;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    operator_delete((void *)param_1[3]);
  }
  (*(code *)PTR_operator_delete_00018170)(param_1);
  return;
}


// ==== 00013840  FUN_00013840  size=28

undefined4 * FUN_00013840(undefined4 *param_1)

{
  *param_1 = DAT_0001385c + 0x13854;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    operator_delete((void *)param_1[3]);
  }
  return param_1;
}


// ==== 00013860  FUN_00013860  size=34

void FUN_00013860(undefined4 *param_1)

{
  *param_1 = DAT_00013884 + 0x13874;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    operator_delete((void *)param_1[3]);
  }
  (*(code *)PTR_operator_delete_00018170)(param_1);
  return;
}


// ==== 00013888  FUN_00013888  size=28

undefined4 * FUN_00013888(undefined4 *param_1)

{
  *param_1 = DAT_000138a4 + 0x1389c;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    operator_delete((void *)param_1[3]);
  }
  return param_1;
}


// ==== 000138a8  FUN_000138a8  size=46

void FUN_000138a8(undefined4 *param_1)

{
  *param_1 = DAT_000138cc + 0x138bc;
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    operator_delete((void *)param_1[3]);
  }
  (*(code *)PTR_operator_delete_00018170)(param_1);
  return;
}


// ==== 000138d0  FUN_000138d0  size=8

void FUN_000138d0(void)

{
  __cxa_begin_catch();
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 000138d8  FUN_000138d8  size=36

void FUN_000138d8(char *param_1)

{
  logic_error *plVar1;
  
  plVar1 = (logic_error *)__cxa_allocate_exception(8);
  FUN_00013914(plVar1,param_1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar1,*(undefined4 *)(DAT_0001390c + 0x138f2),*(undefined4 *)(DAT_00013910 + 0x138f4)
             );
}


// ==== 00013914  FUN_00013914  size=18

void FUN_00013914(logic_error *param_1,char *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)std::logic_error::logic_error(param_1,param_2);
  *piVar1 = *(int *)(DAT_00013928 + 0x13920) + 8;
  return;
}


// ==== 0001392c  FUN_0001392c  size=720

void FUN_0001392c(undefined4 *param_1,int *param_2,byte *param_3,byte *param_4)

{
  byte bVar1;
  int *piVar2;
  uint *puVar3;
  float extraout_r0;
  int *piVar4;
  byte *pbVar5;
  uint *puVar6;
  uint uVar7;
  byte *extraout_r1;
  byte *pbVar8;
  byte *extraout_r1_00;
  byte *extraout_r1_01;
  byte *extraout_r1_02;
  uint *puVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  int *unaff_r8;
  uint uVar13;
  bool bVar14;
  int *local_30 [3];
  
  bVar1 = *param_3;
  puVar6 = (uint *)(param_3 + 4);
  uVar13 = *puVar6;
  if ((bVar1 & 1) == 0) {
    uVar13 = (uint)(bVar1 >> 1);
  }
  uVar7 = 0;
  if (uVar13 != 0) {
    uVar7 = uVar13 << 2;
    iVar10 = uVar13 * -4;
    puVar3 = *(uint **)(param_3 + 8);
    if ((bVar1 & 1) == 0) {
      puVar3 = puVar6;
    }
    do {
      iVar10 = iVar10 + 4;
      uVar7 = uVar7 * 0x5bd1e995 ^
              (*puVar3 * 0x5bd1e995 ^ *puVar3 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar3 = puVar3 + 1;
    } while (iVar10 != 0);
  }
  pbVar12 = (byte *)param_2[1];
  uVar7 = (uVar7 ^ uVar7 >> 0xd) * 0x5bd1e995;
  pbVar11 = (byte *)(uVar7 ^ uVar7 >> 0xf);
  pbVar5 = param_3;
  if (pbVar12 != (byte *)0x0) {
    uVar7 = (int)pbVar12 - ((uint)pbVar12 >> 1 & 0x55555555);
    uVar7 = (uVar7 & 0x33333333) + (uVar7 >> 2 & 0x33333333);
    uVar7 = (uVar7 + (uVar7 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar7 < 2) {
      pbVar5 = (byte *)((uint)pbVar11 & (uint)(pbVar12 + -1));
    }
    else {
      pbVar5 = pbVar11;
      if (pbVar12 <= pbVar11) {
        FUN_00016aac((uint)pbVar11,(uint)pbVar12);
        unaff_r8 = (int *)(bVar1 & 1);
        pbVar5 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*param_2 + (int)pbVar5 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r8 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r8 != (int *)0x0) {
      puVar3 = *(uint **)(param_3 + 8);
      if ((bVar1 & 1) == 0) {
        puVar3 = puVar6;
      }
      if (uVar7 < 2) {
        do {
          pbVar8 = (byte *)unaff_r8[1];
          bVar14 = pbVar8 != pbVar11;
          if (bVar14) {
            pbVar8 = (byte *)((uint)pbVar8 & (uint)(pbVar12 + -1));
          }
          if (bVar14 && pbVar8 != pbVar5) break;
          uVar7 = unaff_r8[3];
          bVar1 = *(byte *)(unaff_r8 + 2);
          if ((bVar1 & 1) == 0) {
            uVar7 = (uint)(bVar1 >> 1);
          }
          if (uVar7 == uVar13) {
            if (uVar13 == 0) {
LAB_00013bb6:
              *(undefined1 *)(param_1 + 1) = 0;
              *param_1 = unaff_r8;
              return;
            }
            puVar6 = (uint *)unaff_r8[4];
            uVar7 = uVar13;
            puVar9 = puVar3;
            if ((bVar1 & 1) == 0) {
              puVar6 = (uint *)(unaff_r8 + 3);
            }
            while (*puVar9 == *puVar6) {
              uVar7 = uVar7 - 1;
              puVar6 = puVar6 + 1;
              puVar9 = puVar9 + 1;
              if (uVar7 == 0) goto LAB_00013bb6;
            }
          }
          unaff_r8 = (int *)*unaff_r8;
        } while (unaff_r8 != (int *)0x0);
      }
      else {
        do {
          pbVar8 = (byte *)unaff_r8[1];
          if (pbVar8 != pbVar11) {
            if (pbVar12 <= pbVar8) {
              FUN_00016aac((uint)pbVar8,(uint)pbVar12);
              pbVar8 = extraout_r1_01;
            }
            if (pbVar8 != pbVar5) break;
          }
          uVar7 = unaff_r8[3];
          bVar1 = *(byte *)(unaff_r8 + 2);
          if ((bVar1 & 1) == 0) {
            uVar7 = (uint)(bVar1 >> 1);
          }
          if (uVar7 == uVar13) {
            if (uVar13 == 0) goto LAB_00013bb6;
            puVar6 = (uint *)unaff_r8[4];
            uVar7 = uVar13;
            puVar9 = puVar3;
            if ((bVar1 & 1) == 0) {
              puVar6 = (uint *)(unaff_r8 + 3);
            }
            while (*puVar9 == *puVar6) {
              uVar7 = uVar7 - 1;
              puVar6 = puVar6 + 1;
              puVar9 = puVar9 + 1;
              if (uVar7 == 0) goto LAB_00013bb6;
            }
          }
          unaff_r8 = (int *)*unaff_r8;
        } while (unaff_r8 != (int *)0x0);
      }
    }
  }
  FUN_00013c26(local_30,(int)param_2,pbVar11,param_4);
  if ((pbVar12 == (byte *)0x0) ||
     ((int)((uint)((float)param_2[4] * (float)pbVar12 < (float)(param_2[3] + 1)) << 0x1f) < 0)) {
    if (pbVar12 < (byte *)0x3) {
      uVar13 = 1;
    }
    else {
      uVar13 = (uint)pbVar12 & (uint)(pbVar12 + -1);
      if (uVar13 != 0) {
        uVar13 = 1;
      }
    }
    ceilf((float)(param_2[3] + 1) / (float)param_2[4]);
    uVar13 = uVar13 | (int)pbVar12 << 1;
    uVar7 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar13 < uVar7) {
      uVar13 = uVar7;
    }
    FUN_00013d18(param_2,uVar13);
    pbVar12 = (byte *)param_2[1];
    if (((uint)pbVar12 & (uint)(pbVar12 + -1)) == 0) {
      pbVar5 = (byte *)((uint)pbVar11 & (uint)(pbVar12 + -1));
    }
    else {
      pbVar5 = pbVar11;
      if (pbVar12 <= pbVar11) {
        FUN_00016aac((uint)pbVar11,(uint)pbVar12);
        pbVar5 = extraout_r1_00;
      }
    }
  }
  piVar2 = local_30[0];
  piVar4 = *(int **)(*param_2 + (int)pbVar5 * 4);
  if (piVar4 == (int *)0x0) {
    piVar4 = param_2 + 2;
    *local_30[0] = *piVar4;
    *piVar4 = (int)local_30[0];
    *(int **)(*param_2 + (int)pbVar5 * 4) = piVar4;
    if (*local_30[0] != 0) {
      pbVar5 = *(byte **)(*local_30[0] + 4);
      if (((uint)pbVar12 & (uint)(pbVar12 + -1)) == 0) {
        pbVar5 = (byte *)((uint)pbVar5 & (uint)(pbVar12 + -1));
      }
      else if (pbVar12 <= pbVar5) {
        FUN_00016aac((uint)pbVar5,(uint)pbVar12);
        pbVar5 = extraout_r1_02;
      }
      *(int **)(*param_2 + (int)pbVar5 * 4) = piVar2;
    }
  }
  else {
    *local_30[0] = *piVar4;
    *piVar4 = (int)local_30[0];
  }
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = local_30[0];
  return;
}


// ==== 00013c26  FUN_00013c26  size=242

void FUN_00013c26(undefined4 *param_1,int param_2,undefined4 param_3,byte *param_4)

{
  byte bVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  uint uVar8;
  undefined8 *puVar9;
  uint uVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  puVar2 = (undefined4 *)operator_new(0x18);
  bVar1 = *param_4;
  *(undefined1 *)(param_1 + 2) = 0;
  *param_1 = puVar2;
  param_1[1] = param_2 + 8;
  if ((bVar1 & 1) == 0) {
    uVar12 = *(undefined8 *)param_4;
    puVar2[4] = *(undefined4 *)(param_4 + 8);
    *(undefined8 *)(puVar2 + 2) = uVar12;
    goto LAB_00013cc6;
  }
  uVar8 = *(uint *)(param_4 + 4);
  puVar9 = *(undefined8 **)(param_4 + 8);
  if (uVar8 < 2) {
    *(char *)(puVar2 + 2) = (char)(uVar8 << 1);
    puVar3 = (undefined8 *)(puVar2 + 3);
    if (uVar8 + 1 < 4) goto LAB_00013cb4;
LAB_00013ca4:
    uVar10 = uVar8 + 1;
    if ((puVar3 < (undefined8 *)((int)puVar9 + uVar10 * 4)) &&
       (puVar9 < (undefined8 *)((int)puVar3 + uVar10 * 4))) goto LAB_00013cb4;
    uVar11 = uVar10 & 0xfffffffc;
    iVar6 = uVar10 - uVar11;
    puVar7 = (undefined8 *)((int)puVar9 + uVar11 * 4);
    puVar5 = (undefined8 *)((int)puVar3 + uVar11 * 4);
    uVar8 = uVar11;
    do {
      uVar12 = *puVar9;
      uVar13 = puVar9[1];
      puVar9 = puVar9 + 2;
      uVar8 = uVar8 - 4;
      *puVar3 = uVar12;
      puVar3[1] = uVar13;
      puVar3 = puVar3 + 2;
    } while (uVar8 != 0);
    if (uVar10 == uVar11) goto LAB_00013cc6;
  }
  else {
    if (0x3fffffef < uVar8) {
      uVar4 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
      *param_1 = 0;
      operator_delete(puVar2);
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar4);
    }
    uVar10 = uVar8 + 4 & 0xfffffffc;
    puVar3 = (undefined8 *)operator_new(uVar10 << 2);
    puVar2[2] = uVar10 | 1;
    puVar2[3] = uVar8;
    puVar2[4] = puVar3;
    if (3 < uVar8 + 1) goto LAB_00013ca4;
LAB_00013cb4:
    iVar6 = uVar8 + 1;
    puVar5 = puVar3;
    puVar7 = puVar9;
  }
  do {
    iVar6 = iVar6 + -1;
    *(undefined4 *)puVar5 = *(undefined4 *)puVar7;
    puVar5 = (undefined8 *)((int)puVar5 + 4);
    puVar7 = (undefined8 *)((int)puVar7 + 4);
  } while (iVar6 != 0);
LAB_00013cc6:
  *(undefined1 *)(param_1 + 2) = 1;
  uVar4 = *(undefined4 *)(param_4 + 0xc);
  *puVar2 = 0;
  puVar2[1] = param_3;
  puVar2[5] = uVar4;
  return;
}


// ==== 00013d18  FUN_00013d18  size=730

void FUN_00013d18(int *param_1,uint param_2)

{
  byte bVar1;
  float extraout_r0;
  void *pvVar2;
  void *pvVar3;
  uint uVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  int *piVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  uint *puVar13;
  uint *puVar14;
  int *piVar15;
  uint uVar16;
  uint uVar17;
  
  if (param_2 == 1) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__ndk1::__next_prime(param_2);
  }
  uVar12 = param_1[1];
  if (param_2 <= uVar12) {
    if (uVar12 <= param_2) {
      return;
    }
    ceilf((float)(uint)param_1[3] / (float)param_1[4]);
    uVar17 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if ((uVar12 < 3) ||
       (uVar4 = uVar12 - (uVar12 >> 1 & 0x55555555),
       uVar4 = (uVar4 & 0x33333333) + (uVar4 >> 2 & 0x33333333),
       1 < (uVar4 + (uVar4 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18)) {
      uVar17 = std::__ndk1::__next_prime(uVar17);
    }
    else if (1 < uVar17) {
      uVar17 = 1 << (0x20U - LZCOUNT(uVar17 - 1) & 0xff);
    }
    if (param_2 < uVar17) {
      param_2 = uVar17;
    }
    if (uVar12 <= param_2) {
      return;
    }
  }
  if (param_2 == 0) {
    pvVar2 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar2 != (void *)0x0) {
      operator_delete(pvVar2);
    }
    param_1[1] = 0;
  }
  else {
    if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_000138d8((char *)(DAT_00013ff4 + 0x13ff0));
    }
    pvVar2 = operator_new(param_2 << 2);
    pvVar3 = (void *)*param_1;
    *param_1 = (int)pvVar2;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    uVar12 = 0;
    param_1[1] = param_2;
    do {
      *(undefined4 *)(*param_1 + uVar12 * 4) = 0;
      uVar12 = uVar12 + 1;
    } while (uVar12 < param_2);
    piVar10 = (int *)param_1[2];
    if (piVar10 != (int *)0x0) {
      uVar12 = piVar10[1];
      uVar17 = param_2 - (param_2 >> 1 & 0x55555555);
      uVar17 = (uVar17 & 0x33333333) + (uVar17 >> 2 & 0x33333333);
      uVar17 = (uVar17 + (uVar17 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar17 < 2) {
        uVar12 = uVar12 & param_2 - 1;
      }
      else if (param_2 <= uVar12) {
        FUN_00016aac(uVar12,param_2);
        uVar12 = extraout_r1;
      }
      *(int **)(*param_1 + uVar12 * 4) = param_1 + 2;
      if ((int *)*piVar10 != (int *)0x0) {
        piVar11 = (int *)*piVar10;
        do {
          uVar4 = piVar11[1];
          if (uVar17 < 2) {
            uVar4 = uVar4 & param_2 - 1;
          }
          else if (param_2 <= uVar4) {
            FUN_00016aac(uVar4,param_2);
            uVar4 = extraout_r1_00;
          }
          if (uVar4 != uVar12) {
            if (*(int *)(*param_1 + uVar4 * 4) == 0) {
              *(int **)(*param_1 + uVar4 * 4) = piVar10;
              uVar12 = uVar4;
            }
            else {
              piVar6 = (int *)*piVar11;
              piVar15 = piVar11;
              if (piVar6 == (int *)0x0) {
                piVar8 = (int *)0x0;
              }
              else {
                puVar9 = (uint *)(piVar11 + 3);
                uVar16 = *puVar9;
                bVar1 = *(byte *)(piVar11 + 2);
                if ((bVar1 & 1) == 0) {
                  uVar16 = (uint)(bVar1 >> 1);
                }
                if (uVar16 == 0) {
                  uVar16 = piVar6[3];
                  if ((*(byte *)(piVar6 + 2) & 1) == 0) {
                    uVar16 = (uint)(*(byte *)(piVar6 + 2) >> 1);
                  }
                  while (piVar8 = piVar6, uVar16 == 0) {
                    piVar6 = (int *)*piVar8;
                    piVar15 = piVar8;
                    if (piVar6 == (int *)0x0) {
                      piVar8 = (int *)0x0;
                      break;
                    }
                    uVar16 = piVar6[3];
                    if ((*(byte *)(piVar6 + 2) & 1) == 0) {
                      uVar16 = (uint)(*(byte *)(piVar6 + 2) >> 1);
                    }
                  }
                }
                else if ((bVar1 & 1) == 0) {
                  while( true ) {
                    uVar7 = piVar6[3];
                    bVar1 = *(byte *)(piVar6 + 2);
                    if ((bVar1 & 1) == 0) {
                      uVar7 = (uint)(bVar1 >> 1);
                    }
                    piVar8 = piVar6;
                    if (uVar16 != uVar7) break;
                    uVar7 = uVar16;
                    puVar14 = (uint *)piVar6[4];
                    puVar13 = puVar9;
                    if ((bVar1 & 1) == 0) {
                      puVar14 = (uint *)(piVar6 + 3);
                    }
                    do {
                      if (*puVar14 != *puVar13) goto LAB_00013fc8;
                      uVar7 = uVar7 - 1;
                      puVar14 = puVar14 + 1;
                      puVar13 = puVar13 + 1;
                    } while (uVar7 != 0);
                    piVar5 = (int *)*piVar6;
                    piVar8 = (int *)0x0;
                    piVar15 = piVar6;
                    piVar6 = piVar5;
                    if (piVar5 == (int *)0x0) break;
                  }
                }
                else {
                  while( true ) {
                    uVar7 = piVar6[3];
                    bVar1 = *(byte *)(piVar6 + 2);
                    if ((bVar1 & 1) == 0) {
                      uVar7 = (uint)(bVar1 >> 1);
                    }
                    piVar8 = piVar6;
                    if (uVar16 != uVar7) break;
                    puVar14 = (uint *)piVar11[4];
                    uVar7 = uVar16;
                    puVar9 = (uint *)piVar6[4];
                    if ((bVar1 & 1) == 0) {
                      puVar9 = (uint *)(piVar6 + 3);
                    }
                    do {
                      if (*puVar9 != *puVar14) goto LAB_00013fc8;
                      puVar14 = puVar14 + 1;
                      uVar7 = uVar7 - 1;
                      puVar9 = puVar9 + 1;
                    } while (uVar7 != 0);
                    piVar5 = (int *)*piVar6;
                    piVar15 = piVar6;
                    piVar8 = (int *)0x0;
                    piVar6 = piVar5;
                    if (piVar5 == (int *)0x0) break;
                  }
                }
              }
LAB_00013fc8:
              *piVar10 = (int)piVar8;
              *piVar15 = **(int **)(*param_1 + uVar4 * 4);
              **(undefined4 **)(*param_1 + uVar4 * 4) = piVar11;
              piVar11 = piVar10;
            }
          }
          piVar15 = (int *)*piVar11;
          piVar10 = piVar11;
          piVar11 = piVar15;
        } while (piVar15 != (int *)0x0);
      }
    }
  }
  return;
}


// ==== 00013ff8  FUN_00013ff8  size=376

void FUN_00013ff8(uint *param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6,
                 int param_7)

{
  uint uVar1;
  uint *puVar2;
  uint *puVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  bool bVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  uVar10 = 0x3fffffef;
  if (0x3fffffef - param_2 < param_3) {
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
LAB_00014168:
                    /* WARNING: Subroutine does not return */
    FUN_000138d8((char *)(DAT_00014170 + 0x1416e));
  }
  if ((*param_1 & 1) == 0) {
    puVar9 = param_1 + 1;
  }
  else {
    puVar9 = (uint *)param_1[2];
  }
  if (param_2 < 0x1fffffe7) {
    uVar1 = param_3 + param_2;
    if (uVar1 < param_2 << 1) {
      uVar1 = param_2 << 1;
    }
    uVar10 = uVar1 + 4 & 0xfffffffc;
    if (uVar1 < 2) {
      uVar10 = 2;
    }
    if (0x3fffffff < uVar10) goto LAB_00014168;
  }
  puVar2 = (uint *)operator_new(uVar10 << 2);
  if (param_5 != 0) {
    puVar3 = puVar2;
    uVar1 = param_5;
    puVar4 = puVar9;
    if ((3 < param_5) && ((puVar9 + param_5 <= puVar2 || (puVar2 + param_5 <= puVar9)))) {
      uVar8 = param_5 & 0xfffffffc;
      uVar1 = param_5 & 3;
      uVar5 = uVar8;
      puVar3 = puVar9;
      puVar4 = puVar2;
      do {
        uVar12 = *(undefined8 *)puVar3;
        uVar13 = *(undefined8 *)(puVar3 + 2);
        puVar3 = puVar3 + 4;
        uVar5 = uVar5 - 4;
        *(undefined8 *)puVar4 = uVar12;
        *(undefined8 *)(puVar4 + 2) = uVar13;
        puVar4 = puVar4 + 4;
      } while (uVar5 != 0);
      puVar3 = puVar2 + uVar8;
      puVar4 = puVar9 + uVar8;
      if (uVar8 == param_5) goto LAB_000140c0;
    }
    do {
      uVar1 = uVar1 - 1;
      *puVar3 = *puVar4;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar1 != 0);
  }
LAB_000140c0:
  uVar1 = (param_4 - param_6) - param_5;
  if (uVar1 != 0) {
    puVar4 = puVar9 + param_5 + param_6;
    puVar3 = puVar2 + param_5 + param_7;
    if ((3 < uVar1) &&
       ((puVar9 + param_4 <= puVar2 + param_7 + param_5 ||
        (puVar2 + ((param_7 + param_4) - param_6) <= puVar4)))) {
      uVar8 = uVar1 & 0xfffffffc;
      puVar7 = puVar2 + param_5 + param_7;
      puVar6 = puVar4 + uVar8;
      puVar3 = puVar3 + uVar8;
      uVar5 = uVar8;
      do {
        uVar12 = *(undefined8 *)puVar4;
        uVar13 = *(undefined8 *)(puVar4 + 2);
        puVar4 = puVar4 + 4;
        uVar5 = uVar5 - 4;
        *(undefined8 *)puVar7 = uVar12;
        *(undefined8 *)(puVar7 + 2) = uVar13;
        puVar7 = puVar7 + 4;
      } while (uVar5 != 0);
      bVar11 = uVar1 == uVar8;
      uVar1 = uVar1 & 3;
      puVar4 = puVar6;
      if (bVar11) goto LAB_00014110;
    }
    do {
      uVar1 = uVar1 - 1;
      *puVar3 = *puVar4;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar1 != 0);
  }
LAB_00014110:
  if (param_2 != 1) {
    operator_delete(puVar9);
  }
  *param_1 = uVar10 | 1;
  param_1[2] = (uint)puVar2;
  return;
}


// ==== 00014174  FUN_00014174  size=140

undefined4 FUN_00014174(uint param_1,undefined4 param_2)

{
  char cVar1;
  
  cVar1 = (char)param_2;
  if (0x7f < param_1) {
    if (param_1 >> 0xb == 0) {
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(cVar1);
    }
    else {
      if (param_1 >> 0x10 == 0) {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::push_back(cVar1);
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::push_back(cVar1);
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::push_back(cVar1);
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      push_back(cVar1);
    }
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  push_back(cVar1);
  return param_2;
}


// ==== 00014200  FUN_00014200  size=402

byte * FUN_00014200(uint *param_1,uint param_2,uint param_3,int param_4,uint param_5,int param_6,
                   int param_7,void *param_8)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  int *piVar4;
  uint *puVar5;
  byte *pbVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint *puVar7;
  int iVar8;
  uint *extraout_r2;
  uint *puVar9;
  uint uVar10;
  int unaff_r4;
  uint *unaff_r5;
  uint uVar11;
  uint uVar12;
  uint unaff_r6;
  uint *unaff_r8;
  uint *unaff_r11;
  uint uVar13;
  undefined4 unaff_pc;
  bool bVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  ulonglong uVar18;
  undefined1 auStack_30 [4];
  uint *local_2c;
  int local_28;
  
  bVar15 = param_3 <= 0x3fffffee - param_2;
  bVar14 = 0x3fffffee - param_2 == param_3;
  if (bVar15) {
    if ((*param_1 & 1) == 0) {
      unaff_r11 = param_1 + 1;
    }
    else {
      unaff_r11 = (uint *)param_1[2];
    }
    local_28 = param_4;
    if (param_2 < 0x1fffffe7) {
      uVar2 = param_3 + param_2;
      if (uVar2 < param_2 << 1) {
        uVar2 = param_2 << 1;
      }
      uVar11 = uVar2 + 4 & 0xfffffffc;
      if (uVar2 < 2) {
        uVar11 = 2;
      }
      if (0x3fffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
        FUN_000138d8((char *)(iRam00014390 + 0x1425a));
      }
    }
    else {
      uVar11 = 0x3fffffef;
    }
    unaff_r8 = (uint *)operator_new(uVar11 << 2);
    if (param_5 != 0) {
      puVar5 = unaff_r8;
      uVar2 = param_5;
      puVar7 = unaff_r11;
      if ((3 < param_5) && ((unaff_r11 + param_5 <= unaff_r8 || (unaff_r8 + param_5 <= unaff_r11))))
      {
        uVar12 = param_5 & 0xfffffffc;
        uVar2 = param_5 & 3;
        uVar10 = uVar12;
        do {
          uVar16 = *(undefined8 *)puVar7;
          uVar17 = *(undefined8 *)(puVar7 + 2);
          puVar7 = puVar7 + 4;
          uVar10 = uVar10 - 4;
          *(undefined8 *)puVar5 = uVar16;
          *(undefined8 *)(puVar5 + 2) = uVar17;
          puVar5 = puVar5 + 4;
        } while (uVar10 != 0);
        puVar5 = unaff_r8 + uVar12;
        puVar7 = unaff_r11 + uVar12;
        if (uVar12 == param_5) goto LAB_000142c6;
      }
      do {
        uVar2 = uVar2 - 1;
        *puVar5 = *puVar7;
        puVar5 = puVar5 + 1;
        puVar7 = puVar7 + 1;
      } while (uVar2 != 0);
    }
LAB_000142c6:
    local_2c = param_1;
    if (param_7 != 0) {
      memcpy(unaff_r8 + param_5,param_8,param_7 << 2);
    }
    param_1 = (uint *)(local_28 - param_6);
    uVar2 = (int)param_1 - param_5;
    unaff_r4 = param_7;
    if (uVar2 == 0) goto LAB_0001432e;
    unaff_r5 = unaff_r11 + param_5 + param_6;
    uVar18 = CONCAT44(uVar2,unaff_r8 + param_5 + param_7);
    if (3 < uVar2) {
      puVar7 = unaff_r5;
      if (unaff_r8 + param_7 + param_5 < unaff_r11 + local_28) {
        puVar5 = unaff_r8 + ((local_28 + param_7) - param_6);
        goto LAB_00014318;
      }
      goto LAB_00014358;
    }
  }
  else {
    uVar11 = 0x14391;
    uVar18 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    pbVar6 = (byte *)(uVar18 >> 0x20);
    pbVar3 = (byte *)uVar18;
    puVar5 = extraout_r2;
    param_5 = unaff_r6;
    if (!bVar15 || bVar14) {
      VectorTableLookup(auStack_30,unaff_pc,2);
      bVar1 = *pbVar6;
      puVar5 = (uint *)(pbVar6 + 4);
      uVar2 = *puVar5;
      uVar11 = 0;
      if ((bVar1 & 1) == 0) {
        uVar2 = (uint)(bVar1 >> 1);
      }
      if (uVar2 != 0) {
        uVar11 = uVar2 << 2;
        iVar8 = uVar2 * -4;
        puVar7 = *(uint **)(pbVar6 + 8);
        if ((bVar1 & 1) == 0) {
          puVar7 = puVar5;
        }
        do {
          iVar8 = iVar8 + 4;
          uVar11 = uVar11 * 0x5bd1e995 ^
                   (*puVar7 * 0x5bd1e995 ^ *puVar7 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
          puVar7 = puVar7 + 1;
        } while (iVar8 != 0);
      }
      uVar10 = *(uint *)(pbVar3 + 4);
      if (uVar10 != 0) {
        uVar11 = (uVar11 ^ uVar11 >> 0xd) * 0x5bd1e995;
        uVar11 = uVar11 ^ uVar11 >> 0xf;
        uVar12 = uVar10 - (uVar10 >> 1 & 0x55555555);
        uVar12 = (uVar12 & 0x33333333) + (uVar12 >> 2 & 0x33333333);
        uVar12 = (uVar12 + (uVar12 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
        if (uVar12 < 2) {
          uVar13 = uVar11 & uVar10 - 1;
        }
        else {
          uVar13 = uVar11;
          if (uVar10 <= uVar11) {
            FUN_00016aac(uVar11,uVar10);
            uVar13 = extraout_r1;
          }
        }
        piVar4 = *(int **)(*(int *)pbVar3 + uVar13 * 4);
        if (piVar4 != (int *)0x0) {
          pbVar3 = (byte *)*piVar4;
        }
        if (piVar4 != (int *)0x0 && pbVar3 != (byte *)0x0) {
          puVar7 = *(uint **)(pbVar6 + 8);
          if ((bVar1 & 1) == 0) {
            puVar7 = puVar5;
          }
          if (uVar12 < 2) {
            do {
              if (uVar11 == *(uint *)(pbVar3 + 4)) {
                uVar12 = *(uint *)(pbVar3 + 0xc);
                bVar1 = pbVar3[8];
                if ((bVar1 & 1) == 0) {
                  uVar12 = (uint)(bVar1 >> 1);
                }
                if (uVar12 == uVar2) {
                  if (uVar2 == 0) {
                    return pbVar3;
                  }
                  puVar5 = *(uint **)(pbVar3 + 0x10);
                  uVar12 = uVar2;
                  puVar9 = puVar7;
                  if ((bVar1 & 1) == 0) {
                    puVar5 = (uint *)(pbVar3 + 0xc);
                  }
                  while (*puVar9 == *puVar5) {
                    uVar12 = uVar12 - 1;
                    puVar5 = puVar5 + 1;
                    puVar9 = puVar9 + 1;
                    if (uVar12 == 0) {
                      return pbVar3;
                    }
                  }
                }
              }
              else if ((*(uint *)(pbVar3 + 4) & uVar10 - 1) != uVar13) {
                return (byte *)0x0;
              }
              pbVar3 = *(byte **)pbVar3;
            } while (pbVar3 != (byte *)0x0);
          }
          else {
            do {
              uVar12 = *(uint *)(pbVar3 + 4);
              if (uVar11 == uVar12) {
                uVar12 = *(uint *)(pbVar3 + 0xc);
                bVar1 = pbVar3[8];
                if ((bVar1 & 1) == 0) {
                  uVar12 = (uint)(bVar1 >> 1);
                }
                if (uVar12 == uVar2) {
                  if (uVar2 == 0) {
                    return pbVar3;
                  }
                  puVar5 = *(uint **)(pbVar3 + 0x10);
                  uVar12 = uVar2;
                  puVar9 = puVar7;
                  if ((bVar1 & 1) == 0) {
                    puVar5 = (uint *)(pbVar3 + 0xc);
                  }
                  while (*puVar9 == *puVar5) {
                    uVar12 = uVar12 - 1;
                    puVar5 = puVar5 + 1;
                    puVar9 = puVar9 + 1;
                    if (uVar12 == 0) {
                      return pbVar3;
                    }
                  }
                }
              }
              else {
                if (uVar10 <= uVar12) {
                  FUN_00016aac(uVar12,uVar10);
                  uVar12 = extraout_r1_00;
                }
                if (uVar12 != uVar13) {
                  return (byte *)0x0;
                }
              }
              pbVar3 = *(byte **)pbVar3;
            } while (pbVar3 != (byte *)0x0);
          }
          return (byte *)0x0;
        }
      }
      return (byte *)0x0;
    }
LAB_00014318:
    puVar7 = unaff_r5;
    if (puVar5 <= unaff_r5) {
LAB_00014358:
      uVar10 = (uint)(uVar18 >> 0x20);
      uVar12 = uVar10 & 0xfffffffc;
      puVar5 = unaff_r8 + param_5 + unaff_r4;
      unaff_r5 = puVar7 + uVar12;
      uVar18 = CONCAT44(uVar10,(int)uVar18 + uVar12 * 4) & 0x3ffffffff;
      uVar2 = uVar12;
      do {
        uVar16 = *(undefined8 *)puVar7;
        uVar17 = *(undefined8 *)(puVar7 + 2);
        puVar7 = puVar7 + 4;
        uVar2 = uVar2 - 4;
        *(undefined8 *)puVar5 = uVar16;
        *(undefined8 *)(puVar5 + 2) = uVar17;
        puVar5 = puVar5 + 4;
      } while (uVar2 != 0);
      unaff_r4 = param_7;
      if (uVar10 == uVar12) goto LAB_0001432e;
    }
  }
  do {
    puVar5 = (uint *)uVar18;
    iVar8 = (int)(uVar18 >> 0x20) + -1;
    uVar18 = CONCAT44(iVar8,puVar5 + 1);
    *puVar5 = *unaff_r5;
    unaff_r5 = unaff_r5 + 1;
  } while (iVar8 != 0);
LAB_0001432e:
  if (param_2 != 1) {
    operator_delete(unaff_r11);
    unaff_r4 = param_7;
  }
  pbVar3 = (byte *)((int)param_1 + unaff_r4);
  unaff_r8[(int)pbVar3] = 0;
  *local_2c = uVar11 | 1;
  local_2c[1] = (uint)pbVar3;
  local_2c[2] = (uint)unaff_r8;
  return pbVar3;
}


// ==== 00014394  FUN_00014394  size=398

int * FUN_00014394(int *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  uint *puVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint *puVar6;
  uint *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  bVar1 = *param_2;
  puVar4 = (uint *)(param_2 + 4);
  uVar10 = *puVar4;
  uVar5 = 0;
  if ((bVar1 & 1) == 0) {
    uVar10 = (uint)(bVar1 >> 1);
  }
  if (uVar10 != 0) {
    uVar5 = uVar10 << 2;
    iVar8 = uVar10 * -4;
    puVar6 = *(uint **)(param_2 + 8);
    if ((bVar1 & 1) == 0) {
      puVar6 = puVar4;
    }
    do {
      iVar8 = iVar8 + 4;
      uVar5 = uVar5 * 0x5bd1e995 ^
              (*puVar6 * 0x5bd1e995 ^ *puVar6 * 0x5bd1e995 >> 0x18) * 0x5bd1e995;
      puVar6 = puVar6 + 1;
    } while (iVar8 != 0);
  }
  uVar9 = param_1[1];
  if (uVar9 != 0) {
    uVar5 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    uVar5 = uVar5 ^ uVar5 >> 0xf;
    uVar2 = uVar9 - (uVar9 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar11 = uVar5 & uVar9 - 1;
    }
    else {
      uVar11 = uVar5;
      if (uVar9 <= uVar5) {
        FUN_00016aac(uVar5,uVar9);
        uVar11 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*param_1 + uVar11 * 4);
    if (piVar3 != (int *)0x0) {
      param_1 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && param_1 != (int *)0x0) {
      puVar6 = *(uint **)(param_2 + 8);
      if ((bVar1 & 1) == 0) {
        puVar6 = puVar4;
      }
      if (uVar2 < 2) {
        do {
          if (uVar5 == param_1[1]) {
            uVar2 = param_1[3];
            bVar1 = *(byte *)(param_1 + 2);
            if ((bVar1 & 1) == 0) {
              uVar2 = (uint)(bVar1 >> 1);
            }
            if (uVar2 == uVar10) {
              if (uVar10 == 0) {
                return param_1;
              }
              puVar4 = (uint *)param_1[4];
              uVar2 = uVar10;
              puVar7 = puVar6;
              if ((bVar1 & 1) == 0) {
                puVar4 = (uint *)(param_1 + 3);
              }
              while (*puVar7 == *puVar4) {
                uVar2 = uVar2 - 1;
                puVar4 = puVar4 + 1;
                puVar7 = puVar7 + 1;
                if (uVar2 == 0) {
                  return param_1;
                }
              }
            }
          }
          else if ((param_1[1] & uVar9 - 1) != uVar11) {
            return (int *)0x0;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar2 = param_1[1];
          if (uVar5 == uVar2) {
            uVar2 = param_1[3];
            bVar1 = *(byte *)(param_1 + 2);
            if ((bVar1 & 1) == 0) {
              uVar2 = (uint)(bVar1 >> 1);
            }
            if (uVar2 == uVar10) {
              if (uVar10 == 0) {
                return param_1;
              }
              puVar4 = (uint *)param_1[4];
              uVar2 = uVar10;
              puVar7 = puVar6;
              if ((bVar1 & 1) == 0) {
                puVar4 = (uint *)(param_1 + 3);
              }
              while (*puVar7 == *puVar4) {
                uVar2 = uVar2 - 1;
                puVar4 = puVar4 + 1;
                puVar7 = puVar7 + 1;
                if (uVar2 == 0) {
                  return param_1;
                }
              }
            }
          }
          else {
            if (uVar9 <= uVar2) {
              FUN_00016aac(uVar2,uVar9);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar11) {
              return (int *)0x0;
            }
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      return (int *)0x0;
    }
  }
  return (int *)0x0;
}


// ==== 00014524  _INIT_0  size=1080

void _INIT_0(void)

{
  int iVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  uint local_d4 [2];
  undefined4 *local_cc;
  undefined4 local_c8;
  uint local_c4;
  undefined4 uStack_c0;
  undefined4 *local_bc;
  undefined4 local_b8;
  uint local_b4;
  undefined4 local_b0;
  undefined4 *local_ac;
  undefined4 local_a8;
  uint local_a4;
  undefined4 uStack_a0;
  undefined4 *local_9c;
  undefined4 local_98;
  uint local_94;
  undefined4 local_90;
  undefined4 *local_8c;
  undefined4 local_88;
  uint local_84;
  undefined4 uStack_80;
  undefined4 *local_7c;
  undefined4 local_78;
  uint local_74;
  undefined4 local_70;
  undefined4 *local_6c;
  undefined4 local_68;
  uint local_64;
  undefined4 uStack_60;
  undefined4 *local_5c;
  undefined4 local_58;
  uint local_54;
  undefined4 local_50;
  undefined4 *local_4c;
  undefined4 local_48;
  uint local_44;
  undefined4 uStack_40;
  undefined4 *local_3c;
  undefined4 local_38;
  uint local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  
  pvVar3 = operator_new(0x80);
  iVar1 = DAT_000145fc;
  puVar6 = (undefined4 *)(DAT_000145fc + 0x1453c);
  pvVar4 = (void *)(DAT_00014600 + 0x14540);
  *puVar6 = 0x21;
  *(undefined4 *)(iVar1 + 0x14540) = 0x1c;
  *(void **)(iVar1 + 0x14544) = pvVar3;
  memcpy(pvVar3,pvVar4,0x70);
  iVar5 = DAT_00014608;
  iVar7 = DAT_00014604 + 0x1455a;
  *(undefined4 *)((int)pvVar3 + 0x70) = 0;
  iVar5 = iVar5 + 0x14560;
  __cxa_atexit(iVar7,puVar6,iVar5);
  pvVar3 = operator_new(0x60);
  pvVar4 = (void *)(DAT_0001460c + 0x14578);
  *(undefined4 *)(iVar1 + 0x14548) = 0x19;
  *(undefined4 *)(iVar1 + 0x1454c) = 0x15;
  *(void **)(iVar1 + 0x14550) = pvVar3;
  memcpy(pvVar3,pvVar4,0x54);
  *(undefined4 *)((int)pvVar3 + 0x54) = 0;
  __cxa_atexit(iVar7,(undefined4 *)(iVar1 + 0x14548),iVar5);
  pvVar3 = operator_new(0x50);
  iVar2 = DAT_00014610;
  *(undefined4 *)(iVar1 + 0x14554) = 0x15;
  *(undefined4 *)(iVar1 + 0x14558) = 0x13;
  *(void **)(iVar1 + 0x1455c) = pvVar3;
  memcpy(pvVar3,(void *)(iVar2 + 0x145ae),0x4c);
  *(undefined4 *)((int)pvVar3 + 0x4c) = 0;
  __cxa_atexit(iVar7,(undefined4 *)(iVar1 + 0x14554),iVar5);
  local_cc = (undefined4 *)operator_new(0x10);
  *local_cc = 0x3157;
  local_cc[1] = 0x314f;
  local_cc[2] = 0;
  local_d4[1] = 2;
  local_d4[0] = 5;
  local_c8 = 0x3158;
  local_bc = (undefined4 *)operator_new(0x10);
  local_bc[2] = 0;
  *local_bc = 0x3157;
  local_bc[1] = 0x3150;
  local_c4 = 5;
  uStack_c0 = 2;
  local_b8 = 0x3159;
  local_ac = (undefined4 *)operator_new(0x10);
  *local_ac = 0x3157;
  local_ac[1] = 0x3163;
  local_ac[2] = 0;
  local_b0 = 2;
  local_b4 = 5;
  local_a8 = 0x315a;
  local_9c = (undefined4 *)operator_new(0x10);
  local_9c[2] = 0;
  *local_9c = 0x315c;
  local_9c[1] = 0x3153;
  local_a4 = 5;
  uStack_a0 = 2;
  local_98 = 0x315d;
  local_8c = (undefined4 *)operator_new(0x10);
  *local_8c = 0x315c;
  local_8c[1] = 0x3154;
  local_8c[2] = 0;
  local_90 = 2;
  local_94 = 5;
  local_88 = 0x315e;
  local_7c = (undefined4 *)operator_new(0x10);
  *local_7c = 0x315c;
  local_7c[1] = 0x3163;
  local_7c[2] = 0;
  local_84 = 5;
  uStack_80 = 2;
  local_78 = 0x315f;
  local_6c = (undefined4 *)operator_new(0x10);
  *local_6c = 0x3161;
  local_6c[1] = 0x3163;
  local_70 = 2;
  local_6c[2] = 0;
  local_74 = 5;
  local_68 = 0x3162;
  FUN_00011f34((int *)(iVar1 + 0x14560),(byte *)local_d4,7);
  if ((local_74 & 1) != 0) {
    operator_delete(local_6c);
  }
  if ((local_84 & 1) != 0) {
    operator_delete(local_7c);
  }
  if ((local_94 & 1) != 0) {
    operator_delete(local_8c);
  }
  if ((local_a4 & 1) != 0) {
    operator_delete(local_9c);
  }
  if ((local_b4 & 1) != 0) {
    operator_delete(local_ac);
  }
  if ((local_c4 & 1) != 0) {
    operator_delete(local_bc);
  }
  if ((local_d4[0] & 1) != 0) {
    operator_delete(local_cc);
  }
  __cxa_atexit(DAT_00014ab4 + 0x1474e,(int *)(iVar1 + 0x14560),DAT_00014ab8 + 0x14750);
  local_cc = (undefined4 *)operator_new(0x10);
  *local_cc = 0x3131;
  local_cc[1] = 0x3145;
  local_cc[2] = 0;
  local_d4[1] = 2;
  local_d4[0] = 5;
  local_c8 = 0x3133;
  local_bc = (undefined4 *)operator_new(0x10);
  local_bc[2] = 0;
  *local_bc = 0x3134;
  local_bc[1] = 0x3148;
  local_c4 = 5;
  uStack_c0 = 2;
  local_b8 = 0x3135;
  local_ac = (undefined4 *)operator_new(0x10);
  *local_ac = 0x3134;
  local_ac[1] = 0x314e;
  local_ac[2] = 0;
  local_b0 = 2;
  local_b4 = 5;
  local_a8 = 0x3136;
  local_9c = (undefined4 *)operator_new(0x10);
  *local_9c = 0x3139;
  local_9c[1] = 0x3131;
  local_9c[2] = 0;
  local_a4 = 5;
  uStack_a0 = 2;
  local_98 = 0x313a;
  local_8c = (undefined4 *)operator_new(0x10);
  *local_8c = 0x3139;
  local_8c[1] = 0x3141;
  local_8c[2] = 0;
  local_90 = 2;
  local_94 = 5;
  local_88 = 0x313b;
  local_7c = (undefined4 *)operator_new(0x10);
  local_7c[2] = 0;
  *local_7c = 0x3139;
  local_7c[1] = 0x3142;
  local_84 = 5;
  uStack_80 = 2;
  local_78 = 0x313c;
  local_6c = (undefined4 *)operator_new(0x10);
  *local_6c = 0x3139;
  local_6c[1] = 0x3145;
  local_6c[2] = 0;
  local_70 = 2;
  local_74 = 5;
  local_68 = 0x313d;
  local_5c = (undefined4 *)operator_new(0x10);
  local_5c[2] = 0;
  *local_5c = 0x3139;
  local_5c[1] = 0x314c;
  local_64 = 5;
  uStack_60 = 2;
  local_58 = 0x313e;
  local_4c = (undefined4 *)operator_new(0x10);
  *local_4c = 0x3139;
  local_4c[1] = 0x314d;
  local_4c[2] = 0;
  local_50 = 2;
  local_54 = 5;
  local_48 = 0x313f;
  local_3c = (undefined4 *)operator_new(0x10);
  *local_3c = 0x3139;
  local_3c[1] = 0x314e;
  local_3c[2] = 0;
  local_44 = 5;
  uStack_40 = 2;
  local_38 = 0x3140;
  local_2c = (undefined4 *)operator_new(0x10);
  *local_2c = 0x3142;
  local_2c[1] = 0x3145;
  local_30 = 2;
  local_2c[2] = 0;
  local_34 = 5;
  local_28 = 0x3144;
  FUN_00011f34((int *)(iVar1 + 0x14574),(byte *)local_d4,0xb);
  if ((local_34 & 1) != 0) {
    operator_delete(local_2c);
  }
  if ((local_44 & 1) != 0) {
    operator_delete(local_3c);
  }
  if ((local_54 & 1) != 0) {
    operator_delete(local_4c);
  }
  if ((local_64 & 1) != 0) {
    operator_delete(local_5c);
  }
  if ((local_74 & 1) != 0) {
    operator_delete(local_6c);
  }
  if ((local_84 & 1) != 0) {
    operator_delete(local_7c);
  }
  if ((local_94 & 1) != 0) {
    operator_delete(local_8c);
  }
  if ((local_a4 & 1) != 0) {
    operator_delete(local_9c);
  }
  if ((local_b4 & 1) != 0) {
    operator_delete(local_ac);
  }
  if ((local_c4 & 1) != 0) {
    operator_delete(local_bc);
  }
  if ((local_d4[0] & 1) != 0) {
    operator_delete(local_cc);
  }
  __cxa_atexit(DAT_00014abc + 0x1496a,(int *)(iVar1 + 0x14574),DAT_00014ac0 + 0x1496c);
  return;
}


// ==== 00014ac4  FUN_00014ac4  size=484

undefined4 FUN_00014ac4(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  
  uVar2 = *(uint *)(param_1 + 4);
  bVar1 = *param_1;
  uVar4 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar4 = (uint)(bVar1 >> 1);
  }
  if (uVar4 == 6) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,DAT_00014ccc + 0x14ae2);
    if (iVar3 == 0) {
      return 1;
    }
    bVar1 = *param_1;
    uVar2 = *(uint *)(param_1 + 4);
  }
  uVar4 = (uint)(bVar1 >> 1);
  uVar5 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar5 = uVar4;
  }
  if (uVar5 == 10) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,DAT_00014cd0 + 0x14b14);
    if (iVar3 == 0) {
      return 2;
    }
    bVar1 = *param_1;
    uVar2 = *(uint *)(param_1 + 4);
    uVar4 = (uint)(bVar1 >> 1);
  }
  uVar5 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar5 = uVar4;
  }
  if (uVar5 == 0xb) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,DAT_00014cd4 + 0x14b44);
    if (iVar3 == 0) {
      return 3;
    }
    bVar1 = *param_1;
    uVar2 = *(uint *)(param_1 + 4);
    uVar4 = (uint)(bVar1 >> 1);
  }
  uVar5 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar5 = uVar4;
  }
  if (uVar5 == 8) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,DAT_00014cd8 + 0x14b74);
    if (iVar3 == 0) {
      return 4;
    }
    bVar1 = *param_1;
    uVar2 = *(uint *)(param_1 + 4);
    uVar4 = (uint)(bVar1 >> 1);
  }
  uVar5 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar5 = uVar4;
  }
  if (uVar5 == 10) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,DAT_00014cdc + 0x14ba2);
    if (iVar3 == 0) {
      return 5;
    }
    bVar1 = *param_1;
    uVar2 = *(uint *)(param_1 + 4);
    uVar4 = (uint)(bVar1 >> 1);
  }
  uVar5 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar5 = uVar4;
  }
  if (uVar5 == 9) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,DAT_00014ce0 + 0x14bd0);
    if (iVar3 == 0) {
      return 6;
    }
    bVar1 = *param_1;
    uVar2 = *(uint *)(param_1 + 4);
    uVar4 = (uint)(bVar1 >> 1);
  }
  uVar5 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar5 = uVar4;
  }
  if (uVar5 == 5) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,DAT_00014ce4 + 0x14bfe);
    if (iVar3 == 0) {
      return 7;
    }
    bVar1 = *param_1;
    uVar2 = *(uint *)(param_1 + 4);
    uVar4 = (uint)(bVar1 >> 1);
  }
  uVar5 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar5 = uVar4;
  }
  if (uVar5 == 7) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,DAT_00014ce8 + 0x14c2c);
    if (iVar3 == 0) {
      return 8;
    }
    bVar1 = *param_1;
    uVar2 = *(uint *)(param_1 + 4);
    uVar4 = (uint)(bVar1 >> 1);
  }
  if ((bVar1 & 1) != 0) {
    uVar4 = uVar2;
  }
  if (uVar4 == 0xd) {
    uVar6 = 0;
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,DAT_00014cec + 0x14c56);
    if (iVar3 == 0) {
      uVar6 = 9;
    }
    return uVar6;
  }
  return 0;
}


// ==== 00014cf0  FUN_00014cf0  size=110

int FUN_00014cf0(byte *param_1)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  
  uVar2 = *(uint *)(param_1 + 4);
  bVar1 = *param_1;
  uVar4 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar4 = (uint)(bVar1 >> 1);
  }
  if (uVar4 == 4) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,DAT_00014d68 + 0x14d0e);
    if (iVar3 == 0) {
      return 1;
    }
    bVar1 = *param_1;
    uVar2 = *(uint *)(param_1 + 4);
  }
  uVar4 = (uint)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar4 = uVar2;
  }
  if (uVar4 == 7) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,DAT_00014d6c + 0x14d38);
    return (uint)(iVar3 == 0) << 1;
  }
  return 0;
}


// ==== 00014d70  src_PanelUtil_JNI__00014d70  size=906

AndroidPanelApp *
src_PanelUtil_JNI__00014d70
          (AndroidPanelApp *param_1,int *param_2,undefined4 param_3,undefined4 param_4,char *param_5
          )

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  byte *pbVar6;
  int *piVar7;
  undefined4 *puVar8;
  int *piVar9;
  void *pvVar10;
  int *piVar11;
  AndroidPanelApp *pAVar12;
  undefined4 uVar13;
  uint local_40;
  undefined1 uStack_3c;
  undefined2 local_3b;
  undefined1 uStack_39;
  undefined1 uStack_38;
  undefined1 local_37;
  undefined2 uStack_36;
  uint *local_30;
  int local_2c [2];
  
  uVar13 = 0;
  AndroidPanelApp::AndroidPanelApp(param_1);
  pAVar12 = param_1 + 0x90;
  *(int *)param_1 = DAT_0001511c + 0x14da2;
  *(undefined2 *)(param_1 + 0xa4) = 0;
  *(undefined8 *)pAVar12 = 0;
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0xac) = 0;
  *(undefined4 *)(param_1 + 0xb0) = 0;
  *(int **)(param_1 + 0xb8) = param_2;
  *(undefined4 *)(param_1 + 0xa0) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  uVar4 = (**(code **)(*param_2 + 0x54))(param_2,param_3);
  piVar11 = *(int **)(param_1 + 0xb8);
  *(undefined4 *)(param_1 + 0xb4) = uVar4;
  uVar4 = (**(code **)(*piVar11 + 0x7c))(piVar11);
  piVar9 = *(int **)(param_1 + 0xb8);
  iVar5 = (**(code **)(*piVar9 + 0x84))
                    (piVar9,uVar4,DAT_00015120 + 0x14de6,DAT_00015124 + 0x14dec,param_5,uVar13);
  pbVar6 = (byte *)(**(code **)(*piVar9 + 0x3c))(piVar9);
  if (pbVar6 == (byte *)0x0) {
    if (iVar5 == 0) {
      param_5 = (char *)(DAT_00015130 + 0x14e14);
      FUN_00016a84((char *)(DAT_0001512c + 0x14e12),(char *)(DAT_00015128 + 0x14e10),
                   (char *)(DAT_0001512c + 0x14e12),0x1e3);
    }
    piVar9 = *(int **)(param_1 + 0xb8);
    *(int *)(param_1 + 0xbc) = iVar5;
    iVar5 = (**(code **)(*piVar9 + 0x84))
                      (piVar9,uVar4,DAT_00015134 + 0x14e30,DAT_00015138 + 0x14e36,param_5);
    pbVar6 = (byte *)(**(code **)(*piVar9 + 0x3c))(piVar9);
    if (pbVar6 == (byte *)0x0) {
      if (iVar5 == 0) {
        FUN_00016a84((char *)(DAT_00015140 + 0x14e5a),(char *)(DAT_0001513c + 0x14e58),
                     (char *)(DAT_00015140 + 0x14e5a),0x1e3);
      }
      *(int *)(param_1 + 0xc0) = iVar5;
      piVar9 = (int *)operator_new(4);
      iVar5 = DAT_0001514c + 0x14e80;
      *piVar9 = *(int *)(DAT_00015148 + 0x14e7c) + 8;
      uStack_3c = 0x70;
      local_40 = 0x6d69730c;
      local_3b = 0x656c;
      uStack_39 = 0;
      local_30 = &local_40;
      FUN_00015d90(local_2c,(int *)pAVar12,(byte *)&local_40,iVar5,&local_30);
      piVar7 = *(int **)(local_2c[0] + 0x14);
      *(int **)(local_2c[0] + 0x14) = piVar9;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
      }
      if ((local_40 & 1) != 0) {
        operator_delete((void *)CONCAT22(uStack_36,CONCAT11(local_37,uStack_38)));
      }
      piVar9 = (int *)operator_new(0x10);
      iVar5 = DAT_00015154;
      piVar7 = (int *)(DAT_00015150 + 0x14eea);
      piVar9[2] = 0;
      piVar9[3] = 0;
      uStack_39 = 0;
      *piVar9 = *piVar7 + 8;
      piVar9[1] = 0;
      uStack_3c = 0x65;
      local_40 = 0x726f6b0c;
      local_3b = 0x6e61;
      local_30 = &local_40;
      FUN_00015d90(local_2c,(int *)pAVar12,(byte *)&local_40,iVar5 + 0x14ef0,&local_30);
      piVar7 = *(int **)(local_2c[0] + 0x14);
      *(int **)(local_2c[0] + 0x14) = piVar9;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
      }
      if ((local_40 & 1) != 0) {
        operator_delete((void *)CONCAT22(uStack_36,CONCAT11(local_37,uStack_38)));
      }
      piVar9 = (int *)operator_new(0x10);
      iVar5 = DAT_0001515c;
      piVar7 = (int *)(DAT_00015158 + 0x14f56);
      piVar9[2] = 0;
      piVar9[3] = 0;
      local_37 = 0;
      *piVar9 = *piVar7 + 8;
      piVar9[1] = 0;
      local_3b = 0x656e;
      uStack_39 = 0x73;
      uStack_38 = 0x65;
      local_40 = 0x70616a10;
      uStack_3c = 0x61;
      local_30 = &local_40;
      FUN_00015d90(local_2c,(int *)pAVar12,(byte *)&local_40,iVar5 + 0x14f5c,&local_30);
      piVar7 = *(int **)(local_2c[0] + 0x14);
      *(int **)(local_2c[0] + 0x14) = piVar9;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
      }
      if ((local_40 & 1) != 0) {
        operator_delete((void *)CONCAT22(uStack_36,CONCAT11(local_37,uStack_38)));
      }
      piVar9 = (int *)operator_new(0x10);
      piVar7 = (int *)(DAT_00015160 + 0x14fc4);
      piVar9[2] = 0;
      piVar9[3] = 0;
      *piVar9 = *piVar7 + 8;
      piVar9[1] = 0;
      puVar8 = (undefined4 *)operator_new(0x20);
      uStack_38 = SUB41(puVar8,0);
      local_37 = (undefined1)((uint)puVar8 >> 8);
      uStack_36 = (undefined2)((uint)puVar8 >> 0x10);
      uVar13 = *(undefined4 *)(DAT_00015164 + 0x14fde);
      uVar1 = *(undefined4 *)(DAT_00015164 + 0x14fe2);
      uVar2 = *(undefined4 *)(DAT_00015164 + 0x14fe6);
      uVar3 = *(undefined4 *)(DAT_00015164 + 0x14fea);
      iVar5 = DAT_00015168 + 0x14fe8;
      *(undefined8 *)((int)puVar8 + 0xf) = *(undefined8 *)(DAT_00015164 + 0x14fed);
      *puVar8 = uVar13;
      puVar8[1] = uVar1;
      puVar8[4] = uVar2;
      puVar8[5] = uVar3;
      uStack_3c = 0x17;
      local_3b = 0;
      uStack_39 = 0;
      *(undefined1 *)((int)puVar8 + 0x17) = 0;
      local_40 = 0x21;
      local_30 = &local_40;
      FUN_00015d90(local_2c,(int *)pAVar12,(byte *)&local_40,iVar5,&local_30);
      piVar7 = *(int **)(local_2c[0] + 0x14);
      *(int **)(local_2c[0] + 0x14) = piVar9;
      if (piVar7 != (int *)0x0) {
        (**(code **)(*piVar7 + 4))();
      }
      if ((local_40 & 1) != 0) {
        operator_delete((void *)CONCAT22(uStack_36,CONCAT11(local_37,uStack_38)));
      }
      (**(code **)(*piVar11 + 0x5c))(piVar11,uVar4);
      return param_1;
    }
  }
  else {
    (**(code **)(*piVar9 + 0x40))(piVar9);
    (**(code **)(*piVar9 + 0x44))(piVar9);
    src_PanelUtil_JNI__00015c30(piVar9);
  }
  (**(code **)(*piVar9 + 0x40))(piVar9);
  (**(code **)(*piVar9 + 0x44))(piVar9);
  src_PanelUtil_JNI__00015c30(piVar9);
  uVar13 = FUN_000138d0();
  if ((local_40 & 1) != 0) {
    operator_delete((void *)CONCAT22(uStack_36,CONCAT11(local_37,uStack_38)));
  }
  (**(code **)(*piVar9 + 4))(piVar9);
  (**(code **)(*piVar11 + 0x5c))(piVar11,uVar4);
  if ((*pbVar6 & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0xb0));
  }
  puVar8 = (undefined4 *)*(void **)(param_1 + 0x98);
  while (puVar8 != (undefined4 *)0x0) {
    piVar9 = (int *)puVar8[5];
    pvVar10 = (void *)*puVar8;
    puVar8[5] = 0;
    if (piVar9 != (int *)0x0) {
      (**(code **)(*piVar9 + 4))();
    }
    if ((*(byte *)(puVar8 + 2) & 1) != 0) {
      operator_delete((void *)puVar8[4]);
    }
    operator_delete(puVar8);
    puVar8 = (undefined4 *)pvVar10;
  }
  pvVar10 = *(void **)pAVar12;
  *(undefined4 *)pAVar12 = 0;
  if (pvVar10 != (void *)0x0) {
    operator_delete(pvVar10);
  }
  AndroidPanelApp::~AndroidPanelApp(param_1);
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar13);
}


// ==== 0001516c  FUN_0001516c  size=120

void FUN_0001516c(AndroidPanelApp *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  void *pvVar3;
  
  *(int *)param_1 = DAT_000151d8 + 0x15184;
  if (((byte)param_1[0xa8] & 1) != 0) {
    operator_delete(*(void **)(param_1 + 0xb0));
  }
  puVar1 = (undefined4 *)*(void **)(param_1 + 0x98);
  while (puVar1 != (undefined4 *)0x0) {
    piVar2 = (int *)puVar1[5];
    pvVar3 = (void *)*puVar1;
    puVar1[5] = 0;
    if (piVar2 != (int *)0x0) {
      (**(code **)(*piVar2 + 4))();
    }
    if ((*(byte *)(puVar1 + 2) & 1) != 0) {
      operator_delete((void *)puVar1[4]);
    }
    operator_delete(puVar1);
    puVar1 = (undefined4 *)pvVar3;
  }
  pvVar3 = *(void **)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x90) = 0;
  if (pvVar3 != (void *)0x0) {
    operator_delete(pvVar3);
  }
  (*(code *)PTR__AndroidPanelApp_000181bc)(param_1);
  return;
}


// ==== 000151ea  FUN_000151ea  size=48

void FUN_000151ea(int param_1)

{
  (**(code **)(**(int **)(param_1 + 0xb8) + 0x58))
            (*(int **)(param_1 + 0xb8),*(undefined4 *)(param_1 + 0xb4));
  (*(code *)PTR_Destroy_000181c0)(param_1);
  return;
}


// ==== 00015278  FUN_00015278  size=278

undefined4 FUN_00015278(char *param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  char *pcVar3;
  int *piVar4;
  int *piVar5;
  undefined4 uVar6;
  byte *pbVar7;
  char *pcVar8;
  byte local_30 [8];
  void *local_28;
  
  piVar4 = (int *)param_2[1];
  if ((int *)*param_2 == piVar4) {
    uVar6 = 0;
  }
  else {
    piVar5 = (int *)*param_2 + 3;
    pcVar8 = param_1 + 0xa9;
    pbVar7 = (byte *)(param_1 + 0xa8);
    uVar6 = 0;
    do {
      iVar2 = piVar5[-3];
      if (iVar2 == 3) {
        pcVar3 = pcVar8;
        if ((*pbVar7 & 1) != 0) {
          pcVar3 = *(char **)(param_1 + 0xb0);
        }
        if ((*(byte *)(piVar5 + -2) & 1) == 0) {
          iVar2 = (int)piVar5 + -7;
        }
        else {
          iVar2 = *piVar5;
        }
        FUN_000168e8((int *)local_30,(char *)(DAT_000153b0 + 0x152c2),pcVar3,iVar2);
        AndroidPanelApp::QueueRawCommand(param_1);
LAB_000152d6:
        if ((local_30[0] & 1) != 0) {
          operator_delete(local_28);
        }
        uVar6 = 1;
      }
      else {
        if (iVar2 == 2) {
          pcVar3 = pcVar8;
          if ((*pbVar7 & 1) != 0) {
            pcVar3 = *(char **)(param_1 + 0xb0);
          }
          if ((*(byte *)(piVar5 + -2) & 1) == 0) {
            iVar2 = (int)piVar5 + -7;
          }
          else {
            iVar2 = *piVar5;
          }
          FUN_000168e8((int *)local_30,(char *)(DAT_000153ac + 0x1536a),pcVar3,iVar2);
          AndroidPanelApp::QueueRawCommand(param_1);
          goto LAB_000152d6;
        }
        if (iVar2 == 1) {
          pcVar3 = pcVar8;
          if ((*pbVar7 & 1) != 0) {
            pcVar3 = *(char **)(param_1 + 0xb0);
          }
          if ((*(byte *)(piVar5 + -2) & 1) == 0) {
            iVar2 = (int)piVar5 + -7;
          }
          else {
            iVar2 = *piVar5;
          }
          FUN_000168e8((int *)local_30,(char *)(DAT_000153a8 + 0x15332),pcVar3,iVar2);
          AndroidPanelApp::QueueRawCommand(param_1);
          goto LAB_000152d6;
        }
      }
      FUN_000153b4((int)param_1,piVar5[-3],(byte *)(piVar5 + -2));
      piVar1 = piVar5 + 1;
      piVar5 = piVar5 + 4;
    } while (piVar1 != piVar4);
  }
  return uVar6;
}


// ==== 000153b4  FUN_000153b4  size=240

void FUN_000153b4(int param_1,int param_2,byte *param_3)

{
  undefined *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int *unaff_r6;
  int *piVar6;
  
  piVar6 = *(int **)(param_1 + 0xb8);
  puVar1 = FUN_00011f00(param_2);
  iVar2 = (**(code **)(*piVar6 + 0x29c))(piVar6,puVar1);
  iVar3 = (**(code **)(*piVar6 + 0x3c))(piVar6);
  if (iVar3 == 0) {
    unaff_r6 = *(int **)(param_1 + 0xb8);
    pbVar5 = *(byte **)(param_3 + 8);
    if ((*param_3 & 1) == 0) {
      pbVar5 = param_3 + 1;
    }
    param_3 = (byte *)(**(code **)(*unaff_r6 + 0x29c))(unaff_r6,pbVar5);
    iVar3 = (**(code **)(*unaff_r6 + 0x3c))(unaff_r6);
    if (iVar3 == 0) {
      FUN_00015764(*(int **)(param_1 + 0xb8));
      if (param_3 != (byte *)0x0) {
        (**(code **)(*unaff_r6 + 0x5c))(unaff_r6,param_3);
      }
      if (iVar2 != 0) {
        (**(code **)(*piVar6 + 0x5c))(piVar6,iVar2);
      }
      return;
    }
  }
  else {
    (**(code **)(*piVar6 + 0x40))(piVar6);
    (**(code **)(*piVar6 + 0x44))(piVar6);
    src_PanelUtil_JNI__00015c30(piVar6);
  }
  (**(code **)(*unaff_r6 + 0x40))(unaff_r6);
  (**(code **)(*unaff_r6 + 0x44))(unaff_r6);
  src_PanelUtil_JNI__00015c30(unaff_r6);
  FUN_000138d0();
  uVar4 = FUN_000138d0();
  if (param_3 != (byte *)0x0) {
    (**(code **)(*unaff_r6 + 0x5c))(unaff_r6,param_3);
  }
  if (iVar2 != 0) {
    (**(code **)(*piVar6 + 0x5c))(piVar6,iVar2);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar4);
}


// ==== 000154ae  FUN_000154ae  size=222

undefined4
FUN_000154ae(char *param_1,byte *param_2,undefined4 param_3,int param_4,int param_5,
            undefined4 param_6)

{
  void *pvVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar4;
  undefined4 extraout_r2;
  undefined4 extraout_r2_00;
  undefined4 uVar5;
  undefined4 extraout_r3;
  undefined4 extraout_r3_00;
  undefined4 uVar6;
  void *local_24;
  void *local_20;
  
  if (param_5 == 2) {
    piVar2 = (int *)src_KeyboardPanelApp__000155e4((int)param_1,param_2);
    (**(code **)(*piVar2 + 0x14))(&local_24,piVar2,param_4,param_3);
    uVar3 = FUN_00015278(param_1,(int *)&local_24);
    pvVar1 = local_24;
    uVar4 = extraout_r1;
    uVar5 = extraout_r2;
    uVar6 = extraout_r3;
    if (local_24 != (void *)0x0) {
      for (; local_20 != pvVar1; local_20 = (void *)((int)local_20 + -0x10)) {
        if ((*(byte *)((int)local_20 + -0xc) & 1) != 0) {
          operator_delete(*(void **)((int)local_20 + -4));
        }
      }
      local_20 = pvVar1;
      operator_delete(local_24);
      uVar4 = extraout_r1_00;
      uVar5 = extraout_r2_00;
      uVar6 = extraout_r3_00;
    }
    if (param_4 == 8) {
      FUN_000156b0(param_1,uVar4,uVar5,uVar6);
      return 1;
    }
  }
  else if (param_5 == 1) {
    piVar2 = (int *)src_KeyboardPanelApp__000155e4((int)param_1,param_2);
    (**(code **)(*piVar2 + 0x10))(&local_24,piVar2,param_3,param_6);
    uVar3 = FUN_00015278(param_1,(int *)&local_24);
    pvVar1 = local_24;
    if (local_24 != (void *)0x0) {
      for (; local_20 != pvVar1; local_20 = (void *)((int)local_20 + -0x10)) {
        if ((*(byte *)((int)local_20 + -0xc) & 1) != 0) {
          operator_delete(*(void **)((int)local_20 + -4));
        }
      }
      local_20 = pvVar1;
      operator_delete(local_24);
      return uVar3;
    }
  }
  else {
    uVar3 = 0;
  }
  return uVar3;
}


// ==== 000155e4  src_KeyboardPanelApp__000155e4  size=164

undefined4 src_KeyboardPanelApp__000155e4(int param_1,byte *param_2)

{
  int *piVar1;
  byte *pbVar2;
  undefined4 uVar3;
  uint local_2c;
  undefined1 uStack_28;
  undefined2 local_27;
  undefined1 local_25;
  void *local_24;
  uint *local_1c;
  byte *local_18 [2];
  
  if (*(char *)(param_1 + 0xa5) != '\0') {
    piVar1 = FUN_00016384((int *)(param_1 + 0x90),param_2);
    if (piVar1 != (int *)0x0) {
      local_18[0] = param_2;
      FUN_0001652a(&local_2c,(int *)(param_1 + 0x90),param_2);
      return *(undefined4 *)(local_2c + 0x14);
    }
    pbVar2 = *(byte **)(param_2 + 8);
    if ((uint)*param_2 << 0x1f == 0) {
      pbVar2 = param_2 + 1;
    }
    FUN_00016a60((char *)(DAT_000156a4 + 0x1562e),(char *)(DAT_000156a8 + 0x15634),pbVar2,
                 (uint)*param_2 << 0x1f);
  }
  local_1c = &local_2c;
  uStack_28 = 0x70;
  local_2c = 0x6d69730c;
  local_27 = 0x656c;
  local_25 = 0;
  FUN_00015d90(local_18,(int *)(param_1 + 0x90),(byte *)local_1c,DAT_000156ac + 0x1565a,&local_1c);
  uVar3 = *(undefined4 *)(local_18[0] + 0x14);
  if ((local_2c & 1) == 0) {
    return uVar3;
  }
  operator_delete(local_24);
  return uVar3;
}


// ==== 000156b0  FUN_000156b0  size=170

void FUN_000156b0(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  char *pcVar3;
  int *piVar4;
  byte local_1c [8];
  void *local_14;
  
  if (param_1[0xa4] != '\0') {
    return;
  }
  if ((param_1[0xa8] & 1U) == 0) {
    pcVar3 = param_1 + 0xa9;
  }
  else {
    pcVar3 = *(char **)(param_1 + 0xb0);
  }
  FUN_000168e8((int *)local_1c,(char *)(DAT_0001575c + 0x156da),pcVar3,param_4);
  AndroidPanelApp::QueueRawCommand(param_1);
  if ((local_1c[0] & 1) != 0) {
    operator_delete(local_14);
  }
  AndroidPanelApp::QueueRawCommand(param_1);
  FUN_00015764(*(int **)(param_1 + 0xb8));
  piVar4 = *(int **)(param_1 + 0xb8);
  iVar1 = (**(code **)(*piVar4 + 0x3c))(piVar4);
  if (iVar1 != 0) {
    (**(code **)(*piVar4 + 0x40))(piVar4);
    (**(code **)(*piVar4 + 0x44))(piVar4);
    uVar2 = src_PanelUtil_JNI__00015c30(piVar4);
    if ((local_1c[0] & 1) != 0) {
      operator_delete(local_14);
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar2);
  }
  param_1[0xa4] = '\x01';
  return;
}


// ==== 00015764  FUN_00015764  size=30

void FUN_00015764(int *param_1)

{
  (**(code **)(*param_1 + 0xf8))();
  return;
}


// ==== 00015782  Java_com_oculus_panelapp_keyboardv2_KeyboardPanelApp_nativeCreateInstance  size=42

AndroidPanelApp *
Java_com_oculus_panelapp_keyboardv2_KeyboardPanelApp_nativeCreateInstance
          (int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5)

{
  AndroidPanelApp *pAVar1;
  
  pAVar1 = (AndroidPanelApp *)operator_new(0xc4);
  src_PanelUtil_JNI__00014d70(pAVar1,param_1,param_2,param_3,param_5);
  return pAVar1;
}


// ==== 000157ba  Java_com_oculus_panelapp_keyboardv2_KeyboardPanelApp_nativeOnAction  size=146

void Java_com_oculus_panelapp_keyboardv2_KeyboardPanelApp_nativeOnAction
               (int *param_1,undefined4 param_2,char *param_3,undefined4 param_4,undefined4 param_5,
               undefined4 param_6,undefined4 param_7,undefined4 param_8,int param_9)

{
  int iVar1;
  int iVar2;
  byte local_40 [8];
  void *local_38;
  byte local_34 [8];
  void *local_2c;
  byte local_28 [8];
  void *local_20;
  byte local_1c [8];
  void *local_14;
  
  src_PanelUtil_JNI__0001589c(local_1c,param_1,param_5);
  src_PanelUtil_JNI__0001589c(local_28,param_1,param_6);
  src_PanelUtil_JNI__0001589c(local_34,param_1,param_7);
  iVar1 = FUN_00014ac4(local_34);
  src_PanelUtil_JNI__0001589c(local_40,param_1,param_8);
  iVar2 = FUN_00014cf0(local_40);
  if (param_9 != 0) {
    param_9 = 1;
  }
  FUN_000154ae(param_3,local_1c,local_28,iVar1,iVar2,param_9);
  if ((local_40[0] & 1) != 0) {
    operator_delete(local_38);
  }
  if ((local_34[0] & 1) != 0) {
    operator_delete(local_2c);
  }
  if ((local_28[0] & 1) != 0) {
    operator_delete(local_20);
  }
  if ((local_1c[0] & 1) != 0) {
    operator_delete(local_14);
  }
  return;
}


// ==== 0001589c  src_PanelUtil_JNI__0001589c  size=258

void src_PanelUtil_JNI__0001589c(byte *param_1,int *param_2,undefined4 param_3)

{
  char *__s;
  int iVar1;
  size_t __n;
  undefined4 uVar2;
  undefined1 *puVar3;
  byte *__dest;
  uint uVar4;
  byte local_2c;
  undefined1 auStack_2b [7];
  undefined1 *local_24;
  
  __s = (char *)(**(code **)(*param_2 + 0x2a4))(param_2,param_3,0);
  iVar1 = (**(code **)(*param_2 + 0x3c))(param_2);
  if (iVar1 != 0) {
    (**(code **)(*param_2 + 0x40))(param_2);
    (**(code **)(*param_2 + 0x44))(param_2);
    src_PanelUtil_JNI__00015a48(&local_2c,param_2);
    puVar3 = local_24;
    if ((local_2c & 1) == 0) {
      puVar3 = auStack_2b;
    }
    FUN_00016a60((char *)(DAT_000159ac + 0x158f2),(char *)(DAT_000159b0 + 0x158f4),puVar3,
                 DAT_000159b4 + 0x158fa);
    if ((local_2c & 1) != 0) {
      operator_delete(local_24);
    }
    (**(code **)(*param_2 + 0x5c))(param_2,iVar1);
LAB_00015914:
    param_1[0] = 0;
    param_1[1] = 0;
    return;
  }
  if (__s == (char *)0x0) goto LAB_00015914;
  __n = strlen(__s);
  if (0xffffffef < __n) {
    uVar2 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
    if ((*param_1 & 1) != 0) {
      operator_delete(*(void **)(param_1 + 8));
    }
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar2);
  }
  if (__n < 0xb) {
    __dest = param_1 + 1;
    *param_1 = (byte)(__n << 1);
    if (__n == 0) goto LAB_00015964;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffff0;
    __dest = (byte *)operator_new(uVar4);
    *(uint *)param_1 = uVar4 + 1;
    *(size_t *)(param_1 + 4) = __n;
    *(byte **)(param_1 + 8) = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00015964:
  __dest[__n] = 0;
  (**(code **)(*param_2 + 0x2a8))(param_2,param_3,__s);
  return;
}


// ==== 000159b8  Java_com_oculus_panelapp_keyboardv2_KeyboardPanelApp_nativeSetEnvironment  size=86

void Java_com_oculus_panelapp_keyboardv2_KeyboardPanelApp_nativeSetEnvironment
               (int *param_1,undefined4 param_2,int param_3,undefined4 param_4,int param_5,
               undefined4 param_6)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> bVar1;
  uint uVar2;
  undefined4 extraout_r2;
  undefined4 extraout_r3;
  bool bVar3;
  basic_string local_1c [8];
  void *local_14;
  
  src_PanelUtil_JNI__0001589c((byte *)local_1c,param_1,param_6);
  if (param_5 != 0) {
    param_5 = 1;
  }
  *(char *)(param_3 + 0xa5) = (char)param_5;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_3 + 0xa8),local_1c);
  bVar1 = *(basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           (param_3 + 0xa8);
  bVar3 = ((byte)bVar1 & 1) == 0;
  if (bVar3) {
    bVar1 = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>)
            ((byte)bVar1 >> 1);
  }
  uVar2 = (uint)(byte)bVar1;
  if (!bVar3) {
    uVar2 = *(uint *)(param_3 + 0xac);
  }
  if (uVar2 == 0) {
    FUN_00016a84((char *)(DAT_00015a24 + 0x159f8),(char *)(DAT_00015a28 + 0x159fa),extraout_r2,
                 extraout_r3);
  }
  if (((byte)local_1c[0] & 1) != 0) {
    operator_delete(local_14);
  }
  return;
}


// ==== 00015a2c  Java_com_oculus_panelapp_keyboardv2_KeyboardPanelApp_nativeResetIme  size=26

void Java_com_oculus_panelapp_keyboardv2_KeyboardPanelApp_nativeResetIme
               (undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  
  for (puVar1 = *(undefined4 **)(param_3 + 0x98); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    (**(code **)(*(int *)puVar1[5] + 8))();
  }
  return;
}


// ==== 00015a48  src_PanelUtil_JNI__00015a48  size=444

void src_PanelUtil_JNI__00015a48(byte *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  char *__s;
  size_t __n;
  undefined4 uVar3;
  uint uVar4;
  byte *__dest;
  
  iVar1 = (**(code **)(*param_2 + 0x18))(param_2,DAT_00015c04 + 0x15a5e);
  if (iVar1 == 0) {
    iVar2 = DAT_00015c18 + 0x15aa0;
    FUN_00016a84((char *)(DAT_00015c14 + 0x15a9e),(char *)(DAT_00015c10 + 0x15a9c),
                 (char *)(DAT_00015c14 + 0x15a9e),0x14e);
    iVar2 = (**(code **)(*param_2 + 0x84))
                      (param_2,0,DAT_00015c1c + 0x15ab8,DAT_00015c20 + 0x15aba,iVar2);
    if (iVar2 == 0) goto LAB_00015ac0;
LAB_00015a7c:
    (**(code **)(*param_2 + 0x5c))(param_2,iVar1);
  }
  else {
    iVar2 = (**(code **)(*param_2 + 0x84))
                      (param_2,iVar1,DAT_00015c08 + 0x15a74,DAT_00015c0c + 0x15a76);
    if (iVar2 != 0) goto LAB_00015a7c;
LAB_00015ac0:
    FUN_00016a84((char *)(DAT_00015c28 + 0x15ad0),(char *)(DAT_00015c24 + 0x15ace),
                 (char *)(DAT_00015c28 + 0x15ad0),0x151);
    (**(code **)(*param_2 + 0x5c))(param_2,iVar1);
  }
  iVar1 = FUN_00015d54(param_2);
  iVar2 = (**(code **)(*param_2 + 0x3c))(param_2);
  if (iVar2 != 0) {
    (**(code **)(*param_2 + 0x40))(param_2);
    (**(code **)(*param_2 + 0x44))(param_2);
    (**(code **)(*param_2 + 0x5c))(param_2,iVar2);
LAB_00015b14:
    param_1[1] = 0x28;
    param_1[2] = 0x6e;
    param_1[3] = 0x75;
    param_1[4] = 0x6c;
    *param_1 = 0xc;
    param_1[5] = 0x6c;
    param_1[6] = 0x29;
    param_1[7] = 0;
    return;
  }
  if (iVar1 == 0) goto LAB_00015b14;
  __s = (char *)(**(code **)(*param_2 + 0x2a4))(param_2,iVar1,0);
  iVar2 = (**(code **)(*param_2 + 0x3c))(param_2);
  if (iVar2 == 0) {
    if (__s != (char *)0x0) {
      __n = strlen(__s);
      if (0xffffffef < __n) {
        uVar3 = std::__ndk1::__basic_string_common<true>::__throw_length_error();
        if ((*param_1 & 1) != 0) {
          operator_delete(*(void **)(param_1 + 8));
        }
                    /* WARNING: Subroutine does not return */
        _Unwind_Resume(uVar3);
      }
      if (__n < 0xb) {
        __dest = param_1 + 1;
        *param_1 = (byte)(__n << 1);
        if (__n != 0) goto LAB_00015bb6;
      }
      else {
        uVar4 = __n + 0x10 & 0xfffffff0;
        __dest = (byte *)operator_new(uVar4);
        *(uint *)param_1 = uVar4 + 1;
        *(size_t *)(param_1 + 4) = __n;
        *(byte **)(param_1 + 8) = __dest;
LAB_00015bb6:
        memcpy(__dest,__s,__n);
      }
      __dest[__n] = 0;
      (**(code **)(*param_2 + 0x2a8))(param_2,iVar1,__s);
      goto LAB_00015bd4;
    }
  }
  else {
    (**(code **)(*param_2 + 0x40))(param_2);
    (**(code **)(*param_2 + 0x44))(param_2);
    (**(code **)(*param_2 + 0x5c))(param_2,iVar2);
  }
  param_1[0] = 0;
  param_1[1] = 0;
LAB_00015bd4:
  (**(code **)(*param_2 + 0x5c))(param_2,iVar1);
  return;
}


// ==== 00015c30  src_PanelUtil_JNI__00015c30  size=230

/* WARNING: Control flow encountered bad instruction data */

void src_PanelUtil_JNI__00015c30(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,iRam00015d14 + 0x15c44);
  if (iVar1 == 0) {
    iVar2 = DAT_00015d28 + 0x15c5c;
    FUN_00016a84((char *)(DAT_00015d24 + 0x15c5a),(char *)(DAT_00015d20 + 0x15c58),
                 (char *)(DAT_00015d24 + 0x15c5a),0x125);
    iVar2 = (**(code **)(*param_1 + 0x1c4))
                      (param_1,0,DAT_00015d2c + 0x15c74,DAT_00015d30 + 0x15c76,iVar2);
  }
  else {
    iVar2 = (**(code **)(*param_1 + 0x1c4))
                      (param_1,iVar1,DAT_00015d18 + 0x15c8c,DAT_00015d1c + 0x15c8e);
  }
  if (iVar2 == 0) {
    FUN_00016a84((char *)(DAT_00015d38 + 0x15ca4),(char *)(DAT_00015d34 + 0x15ca2),
                 (char *)(DAT_00015d38 + 0x15ca4),0x129);
  }
  iVar1 = (**(code **)(*param_1 + 0x84))
                    (param_1,iVar1,DAT_00015d40 + 0x15cbc,DAT_00015d44 + 0x15cbe);
  if (iVar1 == 0) {
    FUN_00016a84((char *)(DAT_00015d4c + 0x15cd2),(char *)(DAT_00015d48 + 0x15cd0),
                 (char *)(DAT_00015d4c + 0x15cd2),0x12d);
    FUN_00015d72(param_1);
    FUN_00015764(param_1);
    _Exit(10);
  }
  FUN_00015d72(param_1);
  FUN_00015764(param_1);
  _Exit(10);
  SendEvent();
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


// ==== 00015d54  FUN_00015d54  size=30

void FUN_00015d54(int *param_1)

{
  (**(code **)(*param_1 + 0x8c))();
  return;
}


// ==== 00015d72  FUN_00015d72  size=30

void FUN_00015d72(int *param_1)

{
  (**(code **)(*param_1 + 0x1cc))();
  return;
}


// ==== 00015d90  FUN_00015d90  size=742

void FUN_00015d90(undefined4 *param_1,int *param_2,byte *param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  byte bVar1;
  size_t __n;
  int *piVar2;
  size_t sVar3;
  undefined8 *puVar4;
  float extraout_r0;
  int *piVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar7;
  uint uVar8;
  int iVar9;
  byte *pbVar10;
  byte *__s2;
  bool bVar11;
  float fVar12;
  undefined8 uVar13;
  uint local_28;
  
  uVar8 = *(uint *)(param_3 + 4);
  pbVar10 = *(byte **)(param_3 + 8);
  uVar6 = uVar8;
  __n = uVar8;
  __s2 = pbVar10;
  if ((*param_3 & 1) == 0) {
    uVar8 = (uint)(*param_3 >> 1);
    pbVar10 = param_3 + 1;
    uVar6 = uVar8;
    __n = uVar8;
    __s2 = pbVar10;
  }
  for (; 3 < uVar8; uVar8 = uVar8 - 4) {
    iVar9 = *(int *)pbVar10;
    pbVar10 = pbVar10 + 4;
    uVar6 = uVar6 * 0x5bd1e995 ^
            (iVar9 * 0x5bd1e995 ^ (uint)(iVar9 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
  }
  if (uVar8 == 1) {
LAB_00015df6:
    uVar6 = (uVar6 ^ *pbVar10) * 0x5bd1e995;
  }
  else {
    if (uVar8 == 2) {
LAB_00015df0:
      uVar6 = uVar6 ^ (uint)pbVar10[1] << 8;
      goto LAB_00015df6;
    }
    if (uVar8 == 3) {
      uVar6 = uVar6 ^ (uint)pbVar10[2] << 0x10;
      goto LAB_00015df0;
    }
  }
  uVar7 = param_2[1];
  uVar8 = (uVar6 ^ uVar6 >> 0xd) * 0x5bd1e995;
  uVar8 = uVar8 ^ uVar8 >> 0xf;
  if (uVar7 != 0) {
    uVar6 = uVar7 - (uVar7 >> 1 & 0x55555555);
    uVar6 = (uVar6 & 0x33333333) + (uVar6 >> 2 & 0x33333333);
    uVar6 = (uVar6 + (uVar6 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar6 < 2) {
      local_28 = uVar8 & uVar7 - 1;
    }
    else {
      local_28 = uVar8;
      if (uVar7 <= uVar8) {
        FUN_00016aac(uVar8,uVar7);
        local_28 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*param_2 + local_28 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if (uVar6 < 2) {
        do {
          uVar6 = piVar2[1];
          bVar11 = uVar6 != uVar8;
          if (bVar11) {
            uVar6 = uVar6 & uVar7 - 1;
          }
          if (bVar11 && uVar6 != local_28) break;
          bVar1 = *(byte *)(piVar2 + 2);
          sVar3 = piVar2[3];
          if ((bVar1 & 1) == 0) {
            sVar3 = (size_t)(bVar1 >> 1);
          }
          if (sVar3 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) {
LAB_00016036:
                *(undefined1 *)(param_1 + 1) = 0;
                *param_1 = piVar2;
                return;
              }
              uVar6 = 0;
              while (*(byte *)((int)piVar2 + uVar6 + 9) == __s2[uVar6]) {
                uVar6 = uVar6 + 1;
                if (bVar1 >> 1 == uVar6) goto LAB_00016036;
              }
            }
            else if ((__n == 0) || (iVar9 = memcmp((void *)piVar2[4],__s2,__n), iVar9 == 0))
            goto LAB_00016036;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        do {
          uVar6 = piVar2[1];
          if (uVar6 != uVar8) {
            if (uVar7 <= uVar6) {
              FUN_00016aac(uVar6,uVar7);
              uVar6 = extraout_r1_01;
            }
            if (uVar6 != local_28) break;
          }
          bVar1 = *(byte *)(piVar2 + 2);
          sVar3 = piVar2[3];
          if ((bVar1 & 1) == 0) {
            sVar3 = (size_t)(bVar1 >> 1);
          }
          if (sVar3 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) goto LAB_00016036;
              uVar6 = 0;
              while (*(byte *)((int)piVar2 + uVar6 + 9) == __s2[uVar6]) {
                uVar6 = uVar6 + 1;
                if (bVar1 >> 1 == uVar6) goto LAB_00016036;
              }
            }
            else if ((__n == 0) || (iVar9 = memcmp((void *)piVar2[4],__s2,__n), iVar9 == 0))
            goto LAB_00016036;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    }
  }
  piVar2 = (int *)operator_new(0x18);
  puVar4 = (undefined8 *)*param_5;
  uVar13 = *puVar4;
  piVar2[4] = *(int *)(puVar4 + 1);
  *(undefined8 *)(piVar2 + 2) = uVar13;
  *(undefined4 *)puVar4 = 0;
  *(undefined4 *)((int)puVar4 + 4) = 0;
  *(undefined4 *)(puVar4 + 1) = 0;
  iVar9 = param_2[3];
  fVar12 = (float)param_2[4];
  *piVar2 = 0;
  piVar2[1] = uVar8;
  piVar2[5] = 0;
  if ((uVar7 == 0) || ((int)((uint)(fVar12 * (float)uVar7 < (float)(iVar9 + 1)) << 0x1f) < 0)) {
    if (uVar7 < 3) {
      uVar6 = 1;
    }
    else {
      uVar6 = uVar7 & uVar7 - 1;
      if (uVar6 != 0) {
        uVar6 = 1;
      }
    }
    ceilf((float)(iVar9 + 1) / fVar12);
    uVar6 = uVar6 | uVar7 << 1;
    uVar7 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar6 < uVar7) {
      uVar6 = uVar7;
    }
    FUN_0001609e(param_2,uVar6);
    uVar7 = param_2[1];
    if ((uVar7 & uVar7 - 1) == 0) {
      local_28 = uVar8 & uVar7 - 1;
    }
    else {
      local_28 = uVar8;
      if (uVar7 <= uVar8) {
        FUN_00016aac(uVar8,uVar7);
        local_28 = extraout_r1_00;
      }
    }
  }
  iVar9 = *param_2;
  piVar5 = *(int **)(iVar9 + local_28 * 4);
  if (piVar5 == (int *)0x0) {
    piVar5 = param_2 + 2;
    *piVar2 = *piVar5;
    *piVar5 = (int)piVar2;
    *(int **)(iVar9 + local_28 * 4) = piVar5;
    if (*piVar2 == 0) goto LAB_0001605c;
    uVar8 = *(uint *)(*piVar2 + 4);
    if ((uVar7 & uVar7 - 1) == 0) {
      uVar8 = uVar8 & uVar7 - 1;
    }
    else if (uVar7 <= uVar8) {
      FUN_00016aac(uVar8,uVar7);
      uVar8 = extraout_r1_02;
    }
    piVar5 = (int *)(*param_2 + uVar8 * 4);
  }
  else {
    *piVar2 = *piVar5;
  }
  *piVar5 = (int)piVar2;
LAB_0001605c:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = piVar2;
  return;
}


// ==== 0001609e  FUN_0001609e  size=734

void FUN_0001609e(int *param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  float extraout_r0;
  void *pvVar3;
  void *pvVar4;
  int *piVar5;
  char *pcVar6;
  int iVar7;
  uint uVar8;
  uint extraout_r1;
  uint extraout_r1_00;
  char *pcVar9;
  byte *__s2;
  byte *pbVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  size_t __n;
  int *piVar16;
  int *piVar17;
  uint uVar18;
  
  if (param_2 == 1) {
    param_2 = 2;
  }
  else if ((param_2 & param_2 - 1) != 0) {
    param_2 = std::__ndk1::__next_prime(param_2);
  }
  uVar15 = param_1[1];
  if (param_2 <= uVar15) {
    if (uVar15 <= param_2) {
      return;
    }
    ceilf((float)(uint)param_1[3] / (float)param_1[4]);
    uVar18 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if ((uVar15 < 3) ||
       (uVar8 = uVar15 - (uVar15 >> 1 & 0x55555555),
       uVar8 = (uVar8 & 0x33333333) + (uVar8 >> 2 & 0x33333333),
       1 < (uVar8 + (uVar8 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18)) {
      uVar18 = std::__ndk1::__next_prime(uVar18);
    }
    else if (1 < uVar18) {
      uVar18 = 1 << (0x20U - LZCOUNT(uVar18 - 1) & 0xff);
    }
    if (param_2 < uVar18) {
      param_2 = uVar18;
    }
    if (uVar15 <= param_2) {
      return;
    }
  }
  if (param_2 == 0) {
    pvVar3 = (void *)*param_1;
    *param_1 = 0;
    if (pvVar3 != (void *)0x0) {
      operator_delete(pvVar3);
    }
    param_1[1] = 0;
  }
  else {
    if (0x3fffffff < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_000138d8((char *)(DAT_00016380 + 0x1637c));
    }
    pvVar3 = operator_new(param_2 << 2);
    pvVar4 = (void *)*param_1;
    *param_1 = (int)pvVar3;
    if (pvVar4 != (void *)0x0) {
      operator_delete(pvVar4);
    }
    uVar15 = 0;
    param_1[1] = param_2;
    do {
      *(undefined4 *)(*param_1 + uVar15 * 4) = 0;
      uVar15 = uVar15 + 1;
    } while (uVar15 < param_2);
    piVar12 = (int *)param_1[2];
    if (piVar12 != (int *)0x0) {
      uVar15 = piVar12[1];
      uVar18 = param_2 - (param_2 >> 1 & 0x55555555);
      uVar18 = (uVar18 & 0x33333333) + (uVar18 >> 2 & 0x33333333);
      uVar18 = (uVar18 + (uVar18 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar18 < 2) {
        uVar15 = uVar15 & param_2 - 1;
      }
      else if (param_2 <= uVar15) {
        FUN_00016aac(uVar15,param_2);
        uVar15 = extraout_r1;
      }
      *(int **)(*param_1 + uVar15 * 4) = param_1 + 2;
      if ((int *)*piVar12 != (int *)0x0) {
        piVar13 = (int *)*piVar12;
        do {
          uVar8 = piVar13[1];
          if (uVar18 < 2) {
            uVar8 = uVar8 & param_2 - 1;
          }
          else if (param_2 <= uVar8) {
            FUN_00016aac(uVar8,param_2);
            uVar8 = extraout_r1_00;
          }
          if (uVar8 != uVar15) {
            if (*(int *)(*param_1 + uVar8 * 4) == 0) {
              *(int **)(*param_1 + uVar8 * 4) = piVar12;
              uVar15 = uVar8;
            }
            else {
              piVar5 = (int *)*piVar13;
              piVar17 = piVar13;
              if (piVar5 == (int *)0x0) {
                piVar5 = (int *)0x0;
              }
              else {
                bVar1 = *(byte *)(piVar13 + 2);
                __n = piVar13[3];
                if ((bVar1 & 1) == 0) {
                  __n = (size_t)(bVar1 >> 1);
                }
                if ((bVar1 & 1) == 0) {
                  piVar16 = piVar5;
                  do {
                    piVar11 = piVar16;
                    bVar2 = *(byte *)(piVar11 + 2);
                    uVar14 = piVar11[3];
                    if ((bVar2 & 1) == 0) {
                      uVar14 = (uint)(bVar2 >> 1);
                    }
                    piVar5 = piVar11;
                    if (__n != uVar14) break;
                    if (__n != 0) {
                      pcVar6 = (char *)piVar11[4];
                      pcVar9 = (char *)((int)piVar13 + 9);
                      uVar14 = (uint)(bVar1 >> 1);
                      if ((bVar2 & 1) == 0) {
                        pcVar6 = (char *)((int)piVar11 + 9);
                      }
                      do {
                        if (*pcVar9 != *pcVar6) goto LAB_0001634e;
                        pcVar6 = pcVar6 + 1;
                        uVar14 = uVar14 - 1;
                        pcVar9 = pcVar9 + 1;
                      } while (uVar14 != 0);
                    }
                    piVar5 = (int *)0x0;
                    piVar16 = (int *)*piVar11;
                    piVar17 = piVar11;
                  } while ((int *)*piVar11 != (int *)0x0);
                }
                else {
                  pbVar10 = (byte *)(piVar5 + 2);
                  bVar1 = *pbVar10;
                  uVar14 = piVar5[3];
                  if ((bVar1 & 1) == 0) {
                    uVar14 = (uint)(bVar1 >> 1);
                  }
                  if (__n == 0) {
                    while (piVar16 = piVar5, piVar5 = piVar16, uVar14 == 0) {
                      piVar5 = (int *)*piVar16;
                      piVar17 = piVar16;
                      if (piVar5 == (int *)0x0) {
                        piVar5 = (int *)0x0;
                        break;
                      }
                      uVar14 = piVar5[3];
                      if ((*(byte *)(piVar5 + 2) & 1) == 0) {
                        uVar14 = (uint)(*(byte *)(piVar5 + 2) >> 1);
                      }
                    }
                  }
                  else if (__n == uVar14) {
                    pvVar3 = (void *)piVar13[4];
                    do {
                      piVar16 = piVar5;
                      __s2 = (byte *)piVar16[4];
                      if ((bVar1 & 1) != 1) {
                        __s2 = pbVar10 + 1;
                      }
                      iVar7 = memcmp(pvVar3,__s2,__n);
                      piVar5 = piVar16;
                      if (iVar7 != 0) break;
                      piVar5 = (int *)*piVar16;
                      piVar17 = piVar16;
                      if (piVar5 == (int *)0x0) {
                        piVar5 = (int *)0x0;
                        break;
                      }
                      pbVar10 = (byte *)(piVar5 + 2);
                      bVar1 = *pbVar10;
                      uVar14 = piVar5[3];
                      if ((bVar1 & 1) == 0) {
                        uVar14 = (uint)(bVar1 >> 1);
                      }
                    } while (__n == uVar14);
                  }
                }
              }
LAB_0001634e:
              *piVar12 = (int)piVar5;
              *piVar17 = **(int **)(*param_1 + uVar8 * 4);
              **(undefined4 **)(*param_1 + uVar8 * 4) = piVar13;
              piVar13 = piVar12;
            }
          }
          piVar17 = (int *)*piVar13;
          piVar12 = piVar13;
          piVar13 = piVar17;
        } while (piVar17 != (int *)0x0);
      }
    }
  }
  return;
}


// ==== 00016384  FUN_00016384  size=422

int * FUN_00016384(int *param_1,byte *param_2)

{
  byte bVar1;
  size_t __n;
  uint uVar2;
  int *piVar3;
  size_t sVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar6;
  byte *pbVar7;
  byte *__s2;
  int iVar8;
  uint uVar9;
  
  uVar6 = *(uint *)(param_2 + 4);
  pbVar7 = *(byte **)(param_2 + 8);
  uVar5 = uVar6;
  __n = uVar6;
  __s2 = pbVar7;
  if ((*param_2 & 1) == 0) {
    uVar6 = (uint)(*param_2 >> 1);
    pbVar7 = param_2 + 1;
    uVar5 = uVar6;
    __n = uVar6;
    __s2 = pbVar7;
  }
  for (; 3 < uVar6; uVar6 = uVar6 - 4) {
    iVar8 = *(int *)pbVar7;
    pbVar7 = pbVar7 + 4;
    uVar5 = uVar5 * 0x5bd1e995 ^
            (iVar8 * 0x5bd1e995 ^ (uint)(iVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
  }
  if (uVar6 != 1) {
    if (uVar6 != 2) {
      if (uVar6 != 3) goto LAB_000163ec;
      uVar5 = uVar5 ^ (uint)pbVar7[2] << 0x10;
    }
    uVar5 = uVar5 ^ (uint)pbVar7[1] << 8;
  }
  uVar5 = (uVar5 ^ *pbVar7) * 0x5bd1e995;
LAB_000163ec:
  uVar6 = param_1[1];
  if (uVar6 != 0) {
    uVar5 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
    uVar5 = uVar5 ^ uVar5 >> 0xf;
    uVar2 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar9 = uVar5 & uVar6 - 1;
    }
    else {
      uVar9 = uVar5;
      if (uVar6 <= uVar5) {
        FUN_00016aac(uVar5,uVar6);
        uVar9 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*param_1 + uVar9 * 4);
    if (piVar3 != (int *)0x0) {
      param_1 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (param_1[1] == uVar5) {
            bVar1 = *(byte *)(param_1 + 2);
            sVar4 = param_1[3];
            if ((bVar1 & 1) == 0) {
              sVar4 = (size_t)(bVar1 >> 1);
            }
            if (sVar4 == __n) {
              if ((bVar1 & 1) == 0) {
                if (__n == 0) {
                  return param_1;
                }
                uVar2 = 0;
                while (*(byte *)((int)param_1 + uVar2 + 9) == __s2[uVar2]) {
                  uVar2 = uVar2 + 1;
                  if (bVar1 >> 1 == uVar2) {
                    return param_1;
                  }
                }
              }
              else {
                if (__n == 0) {
                  return param_1;
                }
                iVar8 = memcmp((void *)param_1[4],__s2,__n);
                if (iVar8 == 0) {
                  return param_1;
                }
              }
            }
          }
          else if ((param_1[1] & uVar6 - 1) != uVar9) {
            return (int *)0x0;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar2 = param_1[1];
          if (uVar2 == uVar5) {
            bVar1 = *(byte *)(param_1 + 2);
            sVar4 = param_1[3];
            if ((bVar1 & 1) == 0) {
              sVar4 = (size_t)(bVar1 >> 1);
            }
            if (sVar4 == __n) {
              if ((bVar1 & 1) == 0) {
                if (__n == 0) {
                  return param_1;
                }
                uVar2 = 0;
                while (*(byte *)((int)param_1 + uVar2 + 9) == __s2[uVar2]) {
                  uVar2 = uVar2 + 1;
                  if (bVar1 >> 1 == uVar2) {
                    return param_1;
                  }
                }
              }
              else {
                if (__n == 0) {
                  return param_1;
                }
                iVar8 = memcmp((void *)param_1[4],__s2,__n);
                if (iVar8 == 0) {
                  return param_1;
                }
              }
            }
          }
          else {
            if (uVar6 <= uVar2) {
              FUN_00016aac(uVar2,uVar6);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar9) {
              return (int *)0x0;
            }
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
  return (int *)0x0;
}


// ==== 0001652a  FUN_0001652a  size=730

void FUN_0001652a(undefined4 *param_1,int *param_2,byte *param_3)

{
  byte bVar1;
  size_t __n;
  int *piVar2;
  size_t sVar3;
  float extraout_r0;
  int *piVar4;
  uint uVar5;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar6;
  uint uVar7;
  int iVar8;
  byte *pbVar9;
  byte *__s2;
  bool bVar10;
  float fVar11;
  uint local_28;
  
  uVar7 = *(uint *)(param_3 + 4);
  pbVar9 = *(byte **)(param_3 + 8);
  uVar5 = uVar7;
  __n = uVar7;
  __s2 = pbVar9;
  if ((*param_3 & 1) == 0) {
    uVar7 = (uint)(*param_3 >> 1);
    pbVar9 = param_3 + 1;
    uVar5 = uVar7;
    __n = uVar7;
    __s2 = pbVar9;
  }
  for (; 3 < uVar7; uVar7 = uVar7 - 4) {
    iVar8 = *(int *)pbVar9;
    pbVar9 = pbVar9 + 4;
    uVar5 = uVar5 * 0x5bd1e995 ^
            (iVar8 * 0x5bd1e995 ^ (uint)(iVar8 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
  }
  if (uVar7 == 1) {
LAB_00016590:
    uVar5 = (uVar5 ^ *pbVar9) * 0x5bd1e995;
  }
  else {
    if (uVar7 == 2) {
LAB_0001658a:
      uVar5 = uVar5 ^ (uint)pbVar9[1] << 8;
      goto LAB_00016590;
    }
    if (uVar7 == 3) {
      uVar5 = uVar5 ^ (uint)pbVar9[2] << 0x10;
      goto LAB_0001658a;
    }
  }
  uVar6 = param_2[1];
  uVar7 = (uVar5 ^ uVar5 >> 0xd) * 0x5bd1e995;
  uVar7 = uVar7 ^ uVar7 >> 0xf;
  if (uVar6 != 0) {
    uVar5 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar5 = (uVar5 & 0x33333333) + (uVar5 >> 2 & 0x33333333);
    uVar5 = (uVar5 + (uVar5 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar5 < 2) {
      local_28 = uVar7 & uVar6 - 1;
    }
    else {
      local_28 = uVar7;
      if (uVar6 <= uVar7) {
        FUN_00016aac(uVar7,uVar6);
        local_28 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*param_2 + local_28 * 4);
    if ((piVar2 != (int *)0x0) && (piVar2 = (int *)*piVar2, piVar2 != (int *)0x0)) {
      if (uVar5 < 2) {
        do {
          uVar5 = piVar2[1];
          bVar10 = uVar5 != uVar7;
          if (bVar10) {
            uVar5 = uVar5 & uVar6 - 1;
          }
          if (bVar10 && uVar5 != local_28) break;
          bVar1 = *(byte *)(piVar2 + 2);
          sVar3 = piVar2[3];
          if ((bVar1 & 1) == 0) {
            sVar3 = (size_t)(bVar1 >> 1);
          }
          if (sVar3 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) {
LAB_000167c4:
                *(undefined1 *)(param_1 + 1) = 0;
                *param_1 = piVar2;
                return;
              }
              uVar5 = 0;
              while (*(byte *)((int)piVar2 + uVar5 + 9) == __s2[uVar5]) {
                uVar5 = uVar5 + 1;
                if (bVar1 >> 1 == uVar5) goto LAB_000167c4;
              }
            }
            else if ((__n == 0) || (iVar8 = memcmp((void *)piVar2[4],__s2,__n), iVar8 == 0))
            goto LAB_000167c4;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      else {
        do {
          uVar5 = piVar2[1];
          if (uVar5 != uVar7) {
            if (uVar6 <= uVar5) {
              FUN_00016aac(uVar5,uVar6);
              uVar5 = extraout_r1_01;
            }
            if (uVar5 != local_28) break;
          }
          bVar1 = *(byte *)(piVar2 + 2);
          sVar3 = piVar2[3];
          if ((bVar1 & 1) == 0) {
            sVar3 = (size_t)(bVar1 >> 1);
          }
          if (sVar3 == __n) {
            if ((bVar1 & 1) == 0) {
              if (__n == 0) goto LAB_000167c4;
              uVar5 = 0;
              while (*(byte *)((int)piVar2 + uVar5 + 9) == __s2[uVar5]) {
                uVar5 = uVar5 + 1;
                if (bVar1 >> 1 == uVar5) goto LAB_000167c4;
              }
            }
            else if ((__n == 0) || (iVar8 = memcmp((void *)piVar2[4],__s2,__n), iVar8 == 0))
            goto LAB_000167c4;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
    }
  }
  piVar2 = (int *)operator_new(0x18);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(piVar2 + 2));
  iVar8 = param_2[3];
  fVar11 = (float)param_2[4];
  piVar2[5] = 0;
  *piVar2 = 0;
  piVar2[1] = uVar7;
  if ((uVar6 == 0) || ((int)((uint)(fVar11 * (float)uVar6 < (float)(iVar8 + 1)) << 0x1f) < 0)) {
    if (uVar6 < 3) {
      uVar5 = 1;
    }
    else {
      uVar5 = uVar6 & uVar6 - 1;
      if (uVar5 != 0) {
        uVar5 = 1;
      }
    }
    ceilf((float)(iVar8 + 1) / fVar11);
    uVar5 = uVar5 | uVar6 << 1;
    uVar6 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar5 < uVar6) {
      uVar5 = uVar6;
    }
    FUN_0001609e(param_2,uVar5);
    uVar6 = param_2[1];
    if ((uVar6 & uVar6 - 1) == 0) {
      local_28 = uVar7 & uVar6 - 1;
    }
    else {
      local_28 = uVar7;
      if (uVar6 <= uVar7) {
        FUN_00016aac(uVar7,uVar6);
        local_28 = extraout_r1_00;
      }
    }
  }
  iVar8 = *param_2;
  piVar4 = *(int **)(iVar8 + local_28 * 4);
  if (piVar4 == (int *)0x0) {
    piVar4 = param_2 + 2;
    *piVar2 = *piVar4;
    *piVar4 = (int)piVar2;
    *(int **)(iVar8 + local_28 * 4) = piVar4;
    if (*piVar2 == 0) goto LAB_000167ea;
    uVar7 = *(uint *)(*piVar2 + 4);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar7 = uVar7 & uVar6 - 1;
    }
    else if (uVar6 <= uVar7) {
      FUN_00016aac(uVar7,uVar6);
      uVar7 = extraout_r1_02;
    }
    piVar4 = (int *)(*param_2 + uVar7 * 4);
  }
  else {
    *piVar2 = *piVar4;
  }
  *piVar4 = (int)piVar2;
LAB_000167ea:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = piVar2;
  return;
}


// ==== 00016830  src_StringHelpers__00016830  size=178

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x000168e2) */

void src_StringHelpers__00016830(int *param_1,char *param_2,__gnuc_va_list param_3)

{
  uint uVar1;
  size_t sVar2;
  char *pcVar3;
  char *__s;
  size_t sVar4;
  size_t sVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r2;
  char *__format;
  undefined4 extraout_r2_00;
  char cVar8;
  undefined4 extraout_r3;
  __gnuc_va_list __arg;
  void *__dest;
  undefined1 *puVar9;
  uint unaff_r6;
  int *piVar10;
  char acStack_1324 [512];
  undefined1 auStack_1124 [128];
  char acStack_10a4 [128];
  int iStack_1024;
  char acStack_1020 [4096];
  int local_20;
  
  piVar10 = *(int **)(iRam000168dc + 0x16848);
  local_20 = *piVar10;
  uVar1 = vsnprintf(acStack_1020,0x1000,param_2,param_3);
  if (uVar1 >> 0xc != 0) {
    FUN_00016a60((char *)(iRam000168e0 + 0x16886),(char *)(DAT_000168e4 + 0x16888),extraout_r2,
                 extraout_r3);
    puVar9 = (undefined1 *)((int)param_1 + 1);
    *(undefined1 *)param_1 = 0;
    goto LAB_000168b4;
  }
  sVar2 = strlen(acStack_1020);
  if (0xffffffef < sVar2) {
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
    uVar1 = ~unaff_r6;
    piVar10 = *(int **)(iRam00016a2c + 0x16918);
    iStack_1024 = *piVar10;
    sVar2 = strlen(__s);
    sVar4 = sVar2;
    if (0 < (int)sVar2) {
      sVar4 = 1;
    }
    while (sVar5 = sVar2, 1 < (int)sVar5) {
      cVar8 = __s[sVar5 - 1];
      sVar2 = sVar5 - 1;
      if ((cVar8 == '\\') || (cVar8 == '/')) goto LAB_0001694e;
    }
    cVar8 = __s[sVar4 - 1];
    sVar5 = sVar4;
    sVar2 = sVar4 - 1;
LAB_0001694e:
    pcVar3 = acStack_10a4;
    if (cVar8 == '\\' || cVar8 == '/') {
      sVar2 = sVar5;
    }
    iVar6 = 0;
    do {
      cVar8 = __s[iVar6 + sVar2];
      if (cVar8 == '\0' || cVar8 == '.') goto LAB_00016970;
      pcVar3[iVar6] = cVar8;
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0x7f);
    iVar6 = 0x7f;
LAB_00016970:
    pcVar3[iVar6] = '\0';
    uVar7 = **(undefined4 **)(iRam00016a30 + 0x1697a);
    FUN_00016a44(auStack_1124,0x80,*(undefined4 **)(iRam00016a30 + 0x1697a),iRam00016a34 + 0x1697e);
    iVar6 = vsnprintf((char *)0x0,0,__format,__arg);
    if (uVar1 == 6) {
      vsnprintf(acStack_1324,0x200,__format,__arg);
      __android_log_assert
                (DAT_00016a3c + 0x16a26,auStack_1124,DAT_00016a40 + 0x16a28,acStack_1324,uVar7,
                 pcVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    if (iVar6 < 0x200) {
      __android_log_vprint(uVar1,auStack_1124,__format,__arg);
    }
    else {
      pcVar3 = (char *)malloc(iVar6 + 1U);
      if (pcVar3 == (char *)0x0) {
        FUN_00016a44(0,0xffffffff,extraout_r2_00,DAT_00016a38 + 0x169e8);
        __android_log_write(5,auStack_1124,acStack_1324);
      }
      else {
        vsnprintf(pcVar3,iVar6 + 1U,__format,__arg);
        __android_log_write(uVar1,auStack_1124,pcVar3);
        free(pcVar3);
      }
    }
    if (*piVar10 != iStack_1024) {
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    return;
  }
  if (sVar2 < 0xb) {
    __dest = (void *)((int)param_1 + 1);
    *(char *)param_1 = (char)(sVar2 << 1);
    if (sVar2 != 0) goto LAB_000168a8;
  }
  else {
    uVar1 = sVar2 + 0x10 & 0xfffffff0;
    __dest = operator_new(uVar1);
    *param_1 = uVar1 + 1;
    param_1[1] = sVar2;
    param_1[2] = (int)__dest;
LAB_000168a8:
    memcpy(__dest,acStack_1020,sVar2);
  }
  puVar9 = (undefined1 *)((int)__dest + sVar2);
LAB_000168b4:
  *puVar9 = 0;
  if (*piVar10 != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 000168e8  FUN_000168e8  size=28

void FUN_000168e8(int *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_8 = param_3;
  uStack_4 = param_4;
  src_StringHelpers__00016830(param_1,param_2,&local_8);
  return;
}


// ==== 00016904  FUN_00016904  size=306

/* WARNING: Control flow encountered bad instruction data */

void FUN_00016904(int param_1,char *param_2,char *param_3,__gnuc_va_list param_4)

{
  size_t sVar1;
  char *pcVar2;
  size_t sVar3;
  size_t sVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_r2;
  char cVar7;
  int *piVar8;
  char acStack_320 [512];
  undefined1 auStack_120 [128];
  char local_a0 [128];
  int local_20;
  
  piVar8 = *(int **)(iRam00016a2c + 0x16918);
  local_20 = *piVar8;
  sVar1 = strlen(param_2);
  sVar3 = sVar1;
  if (0 < (int)sVar1) {
    sVar3 = 1;
  }
  while (sVar4 = sVar1, 1 < (int)sVar4) {
    cVar7 = param_2[sVar4 - 1];
    sVar1 = sVar4 - 1;
    if ((cVar7 == '\\') || (cVar7 == '/')) goto LAB_0001694e;
  }
  cVar7 = param_2[sVar3 - 1];
  sVar4 = sVar3;
  sVar1 = sVar3 - 1;
LAB_0001694e:
  pcVar2 = local_a0;
  if (cVar7 == '\\' || cVar7 == '/') {
    sVar1 = sVar4;
  }
  iVar5 = 0;
  do {
    cVar7 = param_2[iVar5 + sVar1];
    if (cVar7 == '\0' || cVar7 == '.') goto LAB_00016970;
    pcVar2[iVar5] = cVar7;
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x7f);
  iVar5 = 0x7f;
LAB_00016970:
  pcVar2[iVar5] = '\0';
  uVar6 = **(undefined4 **)(iRam00016a30 + 0x1697a);
  FUN_00016a44(auStack_120,0x80,*(undefined4 **)(iRam00016a30 + 0x1697a),iRam00016a34 + 0x1697e);
  iVar5 = vsnprintf((char *)0x0,0,param_3,param_4);
  if (param_1 == 6) {
    vsnprintf(acStack_320,0x200,param_3,param_4);
    __android_log_assert
              (DAT_00016a3c + 0x16a26,auStack_120,DAT_00016a40 + 0x16a28,acStack_320,uVar6,pcVar2);
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  if (iVar5 < 0x200) {
    __android_log_vprint(param_1,auStack_120,param_3,param_4);
  }
  else {
    pcVar2 = (char *)malloc(iVar5 + 1U);
    if (pcVar2 == (char *)0x0) {
      FUN_00016a44(0,0xffffffff,extraout_r2,DAT_00016a38 + 0x169e8);
      __android_log_write(5,auStack_120,acStack_320);
    }
    else {
      vsnprintf(pcVar2,iVar5 + 1U,param_3,param_4);
      __android_log_write(param_1,auStack_120,pcVar2);
      free(pcVar2);
    }
  }
  if (*piVar8 != local_20) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00016a44  FUN_00016a44  size=28

void FUN_00016a44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  __vsnprintf_chk(param_1,0x80,0,param_2,param_4,&stack0x00000000);
  return;
}


// ==== 00016a60  FUN_00016a60  size=36

void FUN_00016a60(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_8 = param_3;
  uStack_4 = param_4;
  FUN_00016904(5,param_1,param_2,&local_8);
  return;
}


// ==== 00016a84  FUN_00016a84  size=36

void FUN_00016a84(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_8;
  undefined4 uStack_4;
  
  local_8 = param_3;
  uStack_4 = param_4;
  FUN_00016904(6,param_1,param_2,&local_8);
  return;
}


// ==== 00016aac  FUN_00016aac  size=16

void FUN_00016aac(uint param_1,uint param_2)

{
  uint local_8;
  
  FUN_00016abc(param_1,param_2,&local_8);
  return;
}


// ==== 00016abc  FUN_00016abc  size=76

uint FUN_00016abc(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 != 1) {
    if (param_2 <= param_1) {
                    /* WARNING: Could not recover jumptable at 0x00016aec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)(&UNK_00016ca1 + (LZCOUNT(param_2) - LZCOUNT(param_1)) * -0xe))();
      return uVar1;
    }
    *param_3 = param_1;
    return 0;
  }
  *param_3 = 0;
  return param_1;
}


