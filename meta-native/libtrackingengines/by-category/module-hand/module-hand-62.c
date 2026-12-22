// module-hand part 62 of 63. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0185bcac  FUN_0185bcac  [none]
//   0185bdac  FUN_0185bdac  [none]
//   0185bf44  FUN_0185bf44  [none]
//   0185c458  FUN_0185c458  [none]
//   0185c4dc  FUN_0185c4dc  [none]
//   0185c5c4  FUN_0185c5c4  [none]
//   0185c774  FUN_0185c774  [none]
//   0185c9c8  FUN_0185c9c8  [none]
//   0185ce34  FUN_0185ce34  [none]
//   0185cfe4  FUN_0185cfe4  [none]
//   0185d0d0  FUN_0185d0d0  [none]
//   0185d274  FUN_0185d274  [none]
//   0185d37c  FUN_0185d37c  [none]
//   0185d39c  FUN_0185d39c  [none]
//   0185d3e8  FUN_0185d3e8  [none]
//   0185d498  FUN_0185d498  [none]
//   0185d4b8  FUN_0185d4b8  [none]
//   0185d6e8  FUN_0185d6e8  [none]
//   0185d714  FUN_0185d714  [none]
//   0185d8f4  FUN_0185d8f4  [none]
//   0185db10  FUN_0185db10  [none]
//   0185dc20  FUN_0185dc20  [none]
//   0185dc88  FUN_0185dc88  [none]
//   0185dce0  FUN_0185dce0  [none]
//   0185df20  FUN_0185df20  [none]
//   0185e3cc  FUN_0185e3cc  [none]
//   0185e46c  FUN_0185e46c  [none]
//   0185e84c  FUN_0185e84c  [none]
//   0185eb64  FUN_0185eb64  [none]
//   0185f698  FUN_0185f698  [none]
//   018b040c  FUN_018b040c  [none]
//   018b0b2c  FUN_018b0b2c  [none]
//   018b0cd4  FUN_018b0cd4  [none]
//   018b0d4c  FUN_018b0d4c  [none]
//   018b0e04  FUN_018b0e04  [none]
//   018b0ed8  FUN_018b0ed8  [none]
//   018f3780  FUN_018f3780  [none]
//   018f3aa0  FUN_018f3aa0  [none]
//   018f3b30  FUN_018f3b30  [none]
//   018f3bc0  FUN_018f3bc0  [none]
//   018f3c74  FUN_018f3c74  [none]
//   018f3d10  FUN_018f3d10  [none]
//   018f7ff4  FUN_018f7ff4  [none]
//   018fa6c8  FUN_018fa6c8  [none]
//   0190cd20  FUN_0190cd20  [none]
//   019110d0  FUN_019110d0  [none]
//   01911130  FUN_01911130  [none]
//   01911148  FUN_01911148  [none]
//   01911200  FUN_01911200  [none]
//   01911a64  FUN_01911a64  [none]
//   00b4db10  map::at  [tag]
//   00e9d51c  map::at  [tag]
//   00dfb4f4  nimble::core  [tag]
//   00e08138  nimble::core  [tag]
//   01718c90  std::is_sorted  [tag]
//   016e2174  string_view::substr  [tag]

// ==== 0185bcac  FUN_0185bcac  size=256

void FUN_0185bcac(undefined8 *param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 local_44;
  
  uVar2 = param_2[2];
  uVar8 = param_2[1];
  uVar7 = *param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = uVar2;
  param_1[1] = uVar8;
  *param_1 = uVar7;
  puVar4 = param_1 + 3;
  *puVar4 = 0;
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  local_44 = param_3;
  FUN_0185bdac(puVar4,((long)(param_2[4] - param_2[3]) >> 4) * -0x5555555555555555);
  lVar3 = param_2[3];
  if (param_2[4] != lVar3) {
    lVar5 = 0;
    uVar6 = 0;
    do {
      puVar1 = (undefined8 *)param_1[4];
      if (puVar1 < (undefined8 *)param_1[5]) {
        *(undefined8 *)((long)puVar1 + 0x24) = 0;
        *(undefined8 *)((long)puVar1 + 0x1c) = 0;
        puVar1[1] = 0;
        *puVar1 = 0;
        puVar1[3] = 0;
        puVar1[2] = 0;
        FUN_0185b8c8(puVar1,lVar3 + lVar5,local_44,1);
        param_1[4] = puVar1 + 6;
      }
      else {
        FUN_0185d714(puVar4,lVar3 + lVar5,&local_44);
      }
      lVar3 = param_2[3];
      uVar6 = uVar6 + 1;
      lVar5 = lVar5 + 0x30;
    } while (uVar6 < (ulong)((param_2[4] - lVar3 >> 4) * -0x5555555555555555));
  }
  return;
}


// ==== 0185bdac  FUN_0185bdac  size=408

void FUN_0185bdac(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  long lVar6;
  long lVar7;
  void *__ptr;
  long lVar8;
  long lVar9;
  undefined8 *__ptr_00;
  long lVar10;
  
  __ptr_00 = (undefined8 *)*param_1;
  if ((ulong)((param_1[2] - (long)__ptr_00 >> 4) * -0x5555555555555555) < param_2) {
    if (0x555555555555555 < param_2) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar10 = param_1[1];
    lVar7 = FUN_0068b3fc(param_2 * 0x30);
    lVar6 = lVar10 - (long)__ptr_00;
    lVar1 = lVar7 + lVar6;
    lVar2 = lVar7 + param_2 * 0x30;
    if (lVar6 == 0) {
      *param_1 = lVar1;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
    }
    else {
      lVar8 = 0;
      lVar9 = lVar7 + (lVar6 >> 4) * 0x10;
      do {
        lVar3 = lVar9 + lVar8;
        *(undefined8 *)(lVar3 + -0x28) = 0;
        *(undefined8 *)(lVar3 + -0x30) = 0;
        *(undefined8 *)(lVar3 + -0xc) = 0;
        *(undefined8 *)(lVar3 + -0x14) = 0;
        *(undefined8 *)(lVar3 + -0x18) = 0;
        *(undefined8 *)(lVar3 + -0x20) = 0;
        if (lVar10 != lVar9) {
          *(undefined8 *)(lVar3 + -0xc) = 0;
          *(undefined8 *)(lVar3 + -0x14) = 0;
          *(undefined8 *)(lVar3 + -0x28) = 0;
          *(undefined8 *)(lVar3 + -0x30) = 0;
          *(undefined8 *)(lVar3 + -0x18) = 0;
          *(undefined8 *)(lVar3 + -0x20) = 0;
          lVar4 = lVar10 + lVar8;
          *(undefined8 *)(lVar3 + -0x30) = *(undefined8 *)(lVar4 + -0x30);
          *(undefined8 *)(lVar3 + -0x28) = *(undefined8 *)(lVar4 + -0x28);
          *(undefined8 *)(lVar3 + -0x20) = *(undefined8 *)(lVar4 + -0x20);
          *(undefined4 *)(lVar3 + -0x18) = *(undefined4 *)(lVar4 + -0x18);
          *(undefined4 *)(lVar3 + -0x14) = *(undefined4 *)(lVar4 + -0x14);
          *(undefined4 *)(lVar3 + -0x10) = *(undefined4 *)(lVar4 + -0x10);
          *(undefined4 *)(lVar3 + -0xc) = *(undefined4 *)(lVar4 + -0xc);
          *(undefined4 *)(lVar3 + -8) = *(undefined4 *)(lVar4 + -8);
          *(undefined8 *)(lVar4 + -0xc) = 0;
          *(undefined8 *)(lVar4 + -0x14) = 0;
          *(undefined8 *)(lVar4 + -0x28) = 0;
          *(undefined8 *)(lVar4 + -0x30) = 0;
          *(undefined8 *)(lVar4 + -0x18) = 0;
          *(undefined8 *)(lVar4 + -0x20) = 0;
        }
        lVar8 = lVar8 + -0x30;
      } while ((long)__ptr_00 - lVar10 != lVar8);
      __ptr_00 = (undefined8 *)*param_1;
      puVar5 = (undefined8 *)param_1[1];
      *param_1 = lVar7 + (lVar6 >> 4) * 0x10 + lVar8;
      param_1[1] = lVar1;
      param_1[2] = lVar2;
      while (puVar5 != __ptr_00) {
        __ptr = (void *)puVar5[-6];
        if (__ptr != (void *)0x0) {
          free(__ptr);
        }
        *(undefined8 *)((long)puVar5 + -0xc) = 0;
        *(undefined8 *)((long)puVar5 + -0x14) = 0;
        puVar5[-5] = 0;
        puVar5[-6] = 0;
        puVar5[-3] = 0;
        puVar5[-4] = 0;
        puVar5 = puVar5 + -6;
      }
    }
    if (__ptr_00 != (undefined8 *)0x0) {
      free(__ptr_00);
      return;
    }
  }
  return;
}


// ==== 0185bf44  FUN_0185bf44  size=1300

void FUN_0185bf44(undefined8 *param_1,undefined8 *param_2,long param_3,ulong param_4,
                 undefined8 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  ulong uVar9;
  void *__src;
  void **ppvVar10;
  undefined8 *puVar11;
  void *pvVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  ulong uVar18;
  int iVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  uint local_a4;
  void *local_a0;
  void *pvStack_98;
  void *local_90;
  int local_88;
  uint local_84;
  int iStack_80;
  undefined8 uStack_7c;
  int local_6c;
  uint local_68;
  int iStack_64;
  
  uVar8 = param_2[2];
  uVar21 = param_2[1];
  uVar20 = *param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[2] = uVar8;
  param_1[1] = uVar21;
  *param_1 = uVar20;
  puVar16 = param_1 + 3;
  *puVar16 = 0;
  param_1[6] = *param_5;
  param_1[7] = 0xffefffffffffffff;
  uVar14 = (int)((ulong)param_2[1] >> 0x18) - 1;
  if ((uVar14 & 0xff) < 0xb) {
    local_a4 = *(uint *)(&DAT_004ec124 + (long)(char)uVar14 * 4);
  }
  else {
    local_a4 = 0;
  }
  FUN_0185bdac(puVar16,(ulong)param_2[1] >> 0x20 & 0xff);
  uVar6 = param_2[1];
  if ((uVar6 & 0xff00000000) != 0) {
    uVar9 = (ulong)local_a4;
    uVar18 = 0;
    do {
      uVar6 = FUN_0185b2e8(uVar6,*(undefined4 *)param_2,*(undefined4 *)((long)param_2 + 4),
                           uVar18 & 0xffffffff,&iStack_64,&local_68,&local_6c,0,0);
      uVar14 = local_68;
      if ((uVar6 & 1) == 0) {
        uStack_7c = 0;
        iStack_80 = 0;
        pvStack_98 = (void *)0x0;
        local_a0 = (void *)0x0;
        local_88 = 0;
        local_84 = 0;
        local_90 = (void *)0x0;
        puVar11 = (undefined8 *)FUN_0068b3fc(0x30);
        puVar11[1] = 0;
        *puVar11 = 0;
        puVar11[3] = 0;
        puVar11[2] = 0;
        *(undefined8 *)((long)puVar11 + 0x24) = 0;
        *(undefined8 *)((long)puVar11 + 0x1c) = 0;
        FUN_0185b8c8(puVar11,&local_a0,5,1);
        puVar15 = (undefined8 *)*puVar16;
        if (puVar15 != (undefined8 *)0x0) {
          puVar17 = (undefined8 *)param_1[4];
          puVar7 = puVar15;
          if (puVar17 != puVar15) {
            do {
              puVar7 = puVar17 + -6;
              if ((void *)*puVar7 != (void *)0x0) {
                free((void *)*puVar7);
              }
              *(undefined8 *)((long)puVar17 + -0xc) = 0;
              *(undefined8 *)((long)puVar17 + -0x14) = 0;
              puVar17[-5] = 0;
              puVar17[-6] = 0;
              puVar17[-3] = 0;
              puVar17[-4] = 0;
              puVar17 = puVar7;
            } while (puVar15 != puVar7);
            puVar7 = (undefined8 *)*puVar16;
          }
          param_1[4] = puVar15;
          free(puVar7);
        }
        param_1[3] = puVar11;
        param_1[4] = puVar11 + 6;
        param_1[5] = puVar11 + 6;
      }
      else {
        if (uVar18 < param_4) {
          puVar11 = (undefined8 *)(param_3 + uVar18 * 0x18);
          __src = (void *)puVar11[1];
          if (__src == (void *)0x0) {
            pvVar12 = (void *)*puVar11;
            if (pvVar12 != (void *)0x0) {
              iVar19 = *(int *)(param_3 + uVar18 * 0x18 + 0x10);
              if (iVar19 == 1) {
                uVar13 = *(undefined4 *)(param_3 + uVar18 * 0x18 + 0x14);
                local_90 = (void *)0x0;
                pvStack_98 = pvVar12;
                goto LAB_0185c1d0;
              }
              goto LAB_0185c1f4;
            }
            iVar19 = *(int *)(param_3 + uVar18 * 0x18 + 0x14);
            uVar14 = local_68 * local_a4 * (iVar19 + local_6c * iStack_64);
            uStack_7c = CONCAT44(iVar19,local_a4);
            goto joined_r0x0185c2ac;
          }
          iVar19 = *(int *)(param_3 + uVar18 * 0x18 + 0x10);
          if (iVar19 == 1) {
            uVar13 = *(undefined4 *)(param_3 + uVar18 * 0x18 + 0x14);
            pvStack_98 = __src;
            local_90 = __src;
LAB_0185c1d0:
            local_88 = iStack_64;
            local_a0 = (void *)0x0;
            iStack_80 = local_6c;
            local_84 = local_68;
            uStack_7c = CONCAT44(uVar13,local_a4);
            ppvVar10 = (void **)param_1[4];
            if ((void **)param_1[5] <= ppvVar10) goto LAB_0185bffc;
            goto LAB_0185c2cc;
          }
          pvVar12 = (void *)*puVar11;
LAB_0185c1f4:
          iVar2 = *(int *)(param_3 + uVar18 * 0x18 + 0x14);
          if (pvVar12 != (void *)0x0) {
            __src = pvVar12;
          }
          iVar3 = local_6c * iStack_64;
          iVar1 = 0;
          if (iVar19 != 2) {
            iVar1 = iVar2;
          }
          iStack_80 = local_6c;
          uVar4 = local_68 * local_a4 * (iVar1 + iVar3);
          local_88 = iStack_64;
          local_84 = local_68;
          uStack_7c = CONCAT44(iVar1,local_a4);
          if (uVar4 == 0) {
            pvVar12 = (void *)0x0;
            local_a0 = (void *)0x0;
          }
          else {
            local_a0 = malloc(uVar9 + uVar4);
            if (local_a0 == (void *)0x0) {
              pvVar12 = (void *)0x0;
            }
            else {
              uVar6 = 0;
              if (uVar9 != 0) {
                uVar6 = (ulong)local_a0 / uVar9;
              }
              uVar6 = uVar9 + (uVar6 * uVar9 - (long)local_a0);
              uVar5 = 0;
              if (uVar9 != 0) {
                uVar5 = uVar6 / uVar9;
              }
              pvVar12 = (void *)((long)local_a0 + (uVar6 - uVar5 * uVar9));
            }
          }
          uVar4 = (iVar3 + iVar2) * local_a4;
          pvStack_98 = pvVar12;
          local_90 = pvVar12;
          if ((iVar1 == iVar2) && (iVar19 == 8 || iVar1 == 0)) {
            memcpy(pvVar12,__src,(ulong)(uVar4 * uVar14));
          }
          else if (uVar14 != 0) {
            uVar14 = 0;
            do {
              memcpy(pvVar12,__src,(ulong)(iVar3 * local_a4));
              uVar14 = uVar14 + 1;
              __src = (void *)((long)__src + (ulong)uVar4);
              pvVar12 = (void *)((long)pvVar12 +
                                (ulong)(uint)((uStack_7c._4_4_ + iStack_80 * local_88) *
                                             (int)uStack_7c));
            } while (uVar14 < local_84);
          }
          ppvVar10 = (void **)param_1[4];
          if ((void **)param_1[5] <= ppvVar10) {
            FUN_0185d8f4(puVar16,&local_a0);
            goto joined_r0x0185c430;
          }
          *(undefined8 *)((long)ppvVar10 + 0x24) = 0;
          *(undefined8 *)((long)ppvVar10 + 0x1c) = 0;
          ppvVar10[1] = (void *)0x0;
          *ppvVar10 = (void *)0x0;
          ppvVar10[3] = (void *)0x0;
          ppvVar10[2] = (void *)0x0;
          if (ppvVar10 != &local_a0) goto LAB_0185c2e0;
        }
        else {
          uVar14 = iStack_64 * local_a4 * local_68 * local_6c;
          uStack_7c = (ulong)local_a4;
joined_r0x0185c2ac:
          if (uVar14 == 0) {
            iStack_80 = local_6c;
            local_84 = local_68;
            local_88 = iStack_64;
            pvStack_98 = (void *)0x0;
            local_a0 = (void *)0x0;
          }
          else {
            iStack_80 = local_6c;
            local_84 = local_68;
            local_88 = iStack_64;
            local_a0 = malloc(uVar9 + uVar14);
            if (local_a0 == (void *)0x0) {
              pvStack_98 = (void *)0x0;
            }
            else {
              uVar6 = 0;
              if (uVar9 != 0) {
                uVar6 = (ulong)local_a0 / uVar9;
              }
              uVar6 = uVar9 + (uVar6 * uVar9 - (long)local_a0);
              uVar5 = 0;
              if (uVar9 != 0) {
                uVar5 = uVar6 / uVar9;
              }
              pvStack_98 = (void *)((long)local_a0 + (uVar6 - uVar5 * uVar9));
            }
          }
          ppvVar10 = (void **)param_1[4];
          local_90 = pvStack_98;
          if ((void **)param_1[5] <= ppvVar10) {
LAB_0185bffc:
            FUN_0185d8f4(puVar16,&local_a0);
            goto joined_r0x0185c430;
          }
LAB_0185c2cc:
          *(undefined8 *)((long)ppvVar10 + 0x24) = 0;
          *(undefined8 *)((long)ppvVar10 + 0x1c) = 0;
          ppvVar10[1] = (void *)0x0;
          *ppvVar10 = (void *)0x0;
          ppvVar10[3] = (void *)0x0;
          ppvVar10[2] = (void *)0x0;
          if (ppvVar10 != &local_a0) {
LAB_0185c2e0:
            *(undefined8 *)((long)ppvVar10 + 0x24) = 0;
            *(undefined8 *)((long)ppvVar10 + 0x1c) = 0;
            ppvVar10[1] = (void *)0x0;
            *ppvVar10 = (void *)0x0;
            ppvVar10[3] = (void *)0x0;
            ppvVar10[2] = (void *)0x0;
            *ppvVar10 = local_a0;
            ppvVar10[1] = pvStack_98;
            ppvVar10[2] = local_90;
            *(int *)(ppvVar10 + 3) = local_88;
            *(uint *)((long)ppvVar10 + 0x1c) = local_84;
            *(int *)(ppvVar10 + 4) = iStack_80;
            *(int *)((long)ppvVar10 + 0x24) = (int)uStack_7c;
            *(int *)(ppvVar10 + 5) = uStack_7c._4_4_;
            uStack_7c = 0;
            iStack_80 = 0;
            pvStack_98 = (void *)0x0;
            local_a0 = (void *)0x0;
            local_88 = 0;
            local_84 = 0;
            local_90 = (void *)0x0;
          }
        }
        param_1[4] = ppvVar10 + 6;
      }
joined_r0x0185c430:
      if (local_a0 != (void *)0x0) {
        free(local_a0);
      }
      uVar6 = param_2[1];
      uVar18 = uVar18 + 1;
    } while (uVar18 < (uVar6 >> 0x20 & 0xff));
  }
  return;
}


// ==== 0185c458  FUN_0185c458  size=132

void FUN_0185c458(long param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  puVar2 = *(undefined8 **)(param_1 + 0x18);
  if (puVar2 == (undefined8 *)0x0) {
    return;
  }
  puVar3 = *(undefined8 **)(param_1 + 0x20);
  puVar1 = puVar2;
  if (puVar3 != puVar2) {
    do {
      puVar1 = puVar3 + -6;
      if ((void *)*puVar1 != (void *)0x0) {
        free((void *)*puVar1);
      }
      *(undefined8 *)((long)puVar3 + -0xc) = 0;
      *(undefined8 *)((long)puVar3 + -0x14) = 0;
      puVar3[-5] = 0;
      puVar3[-6] = 0;
      puVar3[-3] = 0;
      puVar3[-4] = 0;
      puVar3 = puVar1;
    } while (puVar2 != puVar1);
    puVar1 = *(undefined8 **)(param_1 + 0x18);
  }
  *(undefined8 **)(param_1 + 0x20) = puVar2;
  free(puVar1);
  return;
}


// ==== 0185c4dc  FUN_0185c4dc  size=232

void FUN_0185c4dc(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  void *local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 uStack_50;
  undefined8 uStack_4c;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  uStack_4c = 0;
  uStack_50 = 0;
  uStack_68 = 0;
  local_70 = (void *)0x0;
  uStack_58 = 0;
  local_54 = 0;
  uStack_60 = 0;
  puVar1 = (undefined8 *)FUN_0068b3fc(0x30);
  puVar1[1] = 0;
  *puVar1 = 0;
  puVar1[3] = 0;
  puVar1[2] = 0;
  *(undefined8 *)((long)puVar1 + 0x24) = 0;
  *(undefined8 *)((long)puVar1 + 0x1c) = 0;
  FUN_0185b8c8(puVar1,&local_70,5,1);
  puVar3 = (undefined8 *)param_1[3];
  if (puVar3 != (undefined8 *)0x0) {
    puVar4 = (undefined8 *)param_1[4];
    puVar2 = puVar3;
    if (puVar4 != puVar3) {
      do {
        puVar2 = puVar4 + -6;
        if ((void *)*puVar2 != (void *)0x0) {
          free((void *)*puVar2);
        }
        *(undefined8 *)((long)puVar4 + -0xc) = 0;
        *(undefined8 *)((long)puVar4 + -0x14) = 0;
        puVar4[-5] = 0;
        puVar4[-6] = 0;
        puVar4[-3] = 0;
        puVar4[-4] = 0;
        puVar4 = puVar2;
      } while (puVar3 != puVar2);
      puVar2 = (undefined8 *)param_1[3];
    }
    param_1[4] = puVar3;
    free(puVar2);
  }
  param_1[3] = puVar1;
  param_1[4] = puVar1 + 6;
  param_1[5] = puVar1 + 6;
  if (local_70 != (void *)0x0) {
    free(local_70);
  }
  param_1[7] = 0xffefffffffffffff;
  param_1[6] = 0xffefffffffffffff;
  return;
}


// ==== 0185c5c4  FUN_0185c5c4  size=432

undefined8 FUN_0185c5c4(undefined8 *param_1,undefined8 *param_2,ulong param_3)

{
  undefined8 *puVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 local_44;
  
  if (param_1 != param_2) {
    lVar2 = param_2[3];
    if (((*(int *)(lVar2 + 0x18) == 0) || (*(int *)(lVar2 + 0x1c) == 0)) ||
       (*(int *)(lVar2 + 0x20) == 0)) {
      return 0;
    }
    uVar8 = param_2[1];
    uVar7 = *param_2;
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
    param_1[1] = uVar8;
    *param_1 = uVar7;
    if ((param_3 & 1) != 0) {
      param_1[6] = param_2[6];
      param_1[7] = param_2[7];
    }
    lVar2 = param_2[3];
    if (param_2[4] == lVar2) {
      uVar3 = 0;
    }
    else {
      lVar5 = 0;
      uVar6 = 0;
      do {
        puVar1 = (undefined8 *)param_1[4];
        if (uVar6 < (ulong)(((long)puVar1 - param_1[3] >> 4) * -0x5555555555555555)) {
          FUN_0185b8c8(param_1[3] + lVar5,lVar2 + lVar5,2,1);
        }
        else {
          local_44 = 2;
          if (puVar1 < (undefined8 *)param_1[5]) {
            *(undefined8 *)((long)puVar1 + 0x24) = 0;
            *(undefined8 *)((long)puVar1 + 0x1c) = 0;
            puVar1[1] = 0;
            *puVar1 = 0;
            puVar1[3] = 0;
            puVar1[2] = 0;
            FUN_0185b8c8(puVar1,lVar2 + lVar5,2,1);
            param_1[4] = puVar1 + 6;
          }
          else {
            FUN_0185d714(param_1 + 3,lVar2 + lVar5,&local_44);
          }
        }
        lVar2 = param_2[3];
        uVar6 = uVar6 + 1;
        lVar5 = lVar5 + 0x30;
        uVar3 = (param_2[4] - lVar2 >> 4) * -0x5555555555555555;
      } while (uVar6 < uVar3);
    }
    uVar6 = ((long)param_1[4] - param_1[3] >> 4) * -0x5555555555555555;
    if (uVar3 <= uVar6 && uVar6 - uVar3 != 0) {
      puVar4 = (undefined8 *)(param_1[3] + uVar3 * 0x30);
      puVar1 = (undefined8 *)param_1[4];
      while (puVar1 != puVar4) {
        __ptr = (void *)puVar1[-6];
        if (__ptr != (void *)0x0) {
          free(__ptr);
        }
        *(undefined8 *)((long)puVar1 + -0xc) = 0;
        *(undefined8 *)((long)puVar1 + -0x14) = 0;
        puVar1[-5] = 0;
        puVar1[-6] = 0;
        puVar1[-3] = 0;
        puVar1[-4] = 0;
        puVar1 = puVar1 + -6;
      }
      param_1[4] = puVar4;
    }
  }
  return 1;
}


// ==== 0185c774  FUN_0185c774  size=596

undefined8 FUN_0185c774(uint *param_1,uint param_2,uint param_3,int *param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  ulong uVar12;
  ulong uVar13;
  int iVar14;
  int iVar15;
  
  uVar2 = *param_1;
  if (uVar2 == 0) {
    return 0;
  }
  uVar3 = param_1[1];
  if (uVar3 == 0) {
    return 0;
  }
  uVar12 = *(ulong *)(param_1 + 2);
  if (uVar12 == 0) {
    return 0;
  }
  if (param_1[4] == 0) {
    return 0;
  }
  iVar15 = *param_4;
  if (iVar15 == 0) {
    return 0;
  }
  iVar14 = param_4[1];
  if (iVar14 == 0) {
    return 0;
  }
  uVar13 = *(ulong *)(param_4 + 2);
  if (uVar13 == 0) {
    return 0;
  }
  if (param_4[4] == 0) {
    return 0;
  }
  if (uVar12 != uVar13) {
    if ((uVar12 & 0xff00000000) == 0) {
      return 0;
    }
    if ((uVar12 & 0xff000000) == 0) {
      return 0;
    }
    if ((uVar12 & 0xff0000) == 0) {
      return 0;
    }
    if ((uVar13 & 0xff00000000) == 0) {
      return 0;
    }
    if ((uVar13 & 0xff000000) == 0) {
      return 0;
    }
    if ((uVar13 & 0xff0000) == 0) {
      return 0;
    }
    if (((uVar12 & 0xffff) != 0) && ((uVar13 & 0xffff) != 0)) {
      return 0;
    }
    if (((uint)(uVar12 >> 0x18) & 0xff) != (uint)uVar13 >> 0x18) {
      return 0;
    }
    iVar7 = FUN_0185b134(uVar12);
    iVar8 = FUN_0185b134(uVar13);
    if (iVar7 != iVar8) {
      return 0;
    }
  }
  if ((uVar12 & 0xff00000000) == 0x100000000) {
    uVar1 = -param_2;
    if (-1 < (int)param_2) {
      uVar1 = param_2;
    }
    uVar10 = (uint)(uVar12 >> 0x28) & 0xff;
    uVar4 = 0;
    if (uVar10 != 0) {
      uVar4 = uVar1 / uVar10;
    }
    if (uVar1 == uVar4 * uVar10) {
      uVar1 = -param_3;
      if (-1 < (int)param_3) {
        uVar1 = param_3;
      }
      uVar10 = (ushort)(uVar12 >> 0x30) & 0xff;
      uVar4 = 0;
      if ((uVar12 & 0xff000000000000) != 0) {
        uVar4 = uVar1 / uVar10;
      }
      if (uVar1 == uVar4 * uVar10) {
        if ((param_5 & 1) != 0) {
          *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_4 + 0xc);
          *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_4 + 0xe);
          iVar15 = *param_4;
          iVar14 = param_4[1];
        }
        uVar1 = param_2 & ((int)param_2 >> 0x1f ^ 0xffffffffU);
        uVar4 = uVar2;
        if ((int)(iVar15 + param_2) <= (int)uVar2) {
          uVar4 = iVar15 + param_2;
        }
        if ((int)(iVar14 + param_3) <= (int)uVar3) {
          uVar3 = iVar14 + param_3;
        }
        if (uVar4 - uVar1 != 0 && (int)uVar1 <= (int)uVar4) {
          uVar10 = param_3 & ((int)param_3 >> 0x1f ^ 0xffffffffU);
          if ((int)uVar10 < (int)uVar3) {
            if (uVar3 != uVar10) {
              lVar9 = *(long *)(param_1 + 6);
              iVar7 = *(int *)(lVar9 + 0x18);
              iVar15 = *(int *)(lVar9 + 0x20);
              iVar14 = *(int *)(lVar9 + 0x24);
              iVar8 = iVar15 * iVar7 * iVar14;
              uVar5 = 0;
              if (uVar2 != 0) {
                uVar5 = (iVar8 * (uVar4 - uVar1)) / uVar2;
              }
              uVar4 = 0;
              if (uVar2 != 0) {
                uVar4 = (iVar8 * (uVar1 - param_2)) / uVar2;
              }
              uVar6 = 0;
              if (uVar2 != 0) {
                uVar6 = (iVar8 * uVar1) / uVar2;
              }
              while( true ) {
                lVar11 = *(long *)(param_4 + 6);
                memcpy((void *)(*(long *)(lVar9 + 0x10) + (ulong)uVar6 +
                               (ulong)(iVar14 * uVar10 * (*(int *)(lVar9 + 0x28) + iVar15 * iVar7)))
                       ,(void *)(*(long *)(lVar11 + 8) + (ulong)uVar4 +
                                (ulong)(*(int *)(lVar11 + 0x24) * (uVar10 - param_3) *
                                       (*(int *)(lVar11 + 0x28) +
                                       *(int *)(lVar11 + 0x20) * *(int *)(lVar11 + 0x18)))),
                       (ulong)uVar5);
                if (uVar3 - 1 == uVar10) break;
                lVar9 = *(long *)(param_1 + 6);
                uVar10 = uVar10 + 1;
                iVar7 = *(int *)(lVar9 + 0x18);
                iVar15 = *(int *)(lVar9 + 0x20);
                iVar14 = *(int *)(lVar9 + 0x24);
              }
            }
            return 1;
          }
          return 1;
        }
        return 1;
      }
    }
  }
  return 0;
}


// ==== 0185c9c8  FUN_0185c9c8  size=1132

void FUN_0185c9c8(int *param_1,int *param_2,ulong param_3,ulong param_4,long *param_5,
                 undefined8 *param_6,long param_7)

{
  long lVar1;
  void **ppvVar2;
  long lVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  ulong uVar7;
  ulong uVar8;
  bool bVar9;
  bool bVar10;
  void *__ptr;
  undefined8 *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  ulong uVar14;
  int *piVar15;
  int iVar16;
  int *piVar17;
  long lVar18;
  ulong uVar19;
  long *plVar20;
  long lVar21;
  undefined8 *puVar22;
  undefined8 *puVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  void *local_90;
  void *pvStack_88;
  void *local_80;
  int local_78;
  int local_74;
  int iStack_70;
  undefined8 uStack_6c;
  int local_5c;
  undefined8 local_58;
  
  *(undefined8 *)(param_1 + 0xc) = *param_6;
  if ((((*param_2 == 0) || (param_2[1] == 0)) || (uVar14 = *(ulong *)(param_2 + 2), uVar14 == 0)) ||
     (param_2[4] == 0)) {
    FUN_0185c4dc(param_1);
    return;
  }
  if (((*param_1 == *param_2) && (param_1[1] == param_2[1])) && (*(ulong *)(param_1 + 2) == uVar14))
  {
    bVar9 = param_1[4] != param_2[4];
  }
  else {
    bVar9 = true;
  }
  if ((param_3 & 1) != 0) {
    if (*(long **)(param_1 + 6) != *(long **)(param_1 + 8)) {
      plVar20 = *(long **)(param_1 + 6);
      do {
        lVar21 = *plVar20;
        if (lVar21 == 0) break;
        bVar10 = *(long **)(param_1 + 8) + -6 != plVar20;
        plVar20 = plVar20 + 6;
      } while (bVar10);
      if (lVar21 == 0) {
        bVar9 = true;
      }
    }
  }
  if ((param_4 & 1) == 0) {
    lVar21 = *(long *)(param_1 + 6);
    lVar18 = *(long *)(param_1 + 8);
  }
  else {
    lVar3 = *(long *)(param_1 + 8);
    lVar21 = *(long *)(param_1 + 6);
    lVar18 = lVar21;
    for (lVar1 = lVar21; lVar1 != lVar3; lVar1 = lVar1 + 0x30) {
      lVar18 = lVar3;
      if (*(long *)(lVar1 + 0x10) == 0) {
        bVar9 = true;
        break;
      }
    }
  }
  piVar15 = (int *)*param_5;
  uVar19 = (lVar18 - lVar21 >> 4) * -0x5555555555555555;
  bVar9 = (bool)(bVar9 | uVar19 - (uVar14 >> 0x20 & 0xff) != 0);
  if (piVar15 != (int *)param_5[1]) {
    uVar14 = param_5[1] - (long)piVar15 >> 2;
    if (uVar14 <= uVar19) {
      uVar19 = uVar14;
    }
    if (bVar9) {
      bVar9 = true;
    }
    else {
      piVar17 = (int *)(lVar21 + 0x28);
      lVar21 = -uVar19;
      do {
        lVar18 = lVar21;
        if (lVar18 == 0) break;
        iVar16 = *piVar15;
        iVar4 = *piVar17;
        piVar15 = piVar15 + 1;
        piVar17 = piVar17 + 0xc;
        lVar21 = lVar18 + 1;
      } while (iVar16 == iVar4);
      bVar9 = lVar18 != 0;
    }
  }
  if (param_7 != 0) {
    *(bool *)param_7 = bVar9;
  }
  if (bVar9) {
    piVar15 = param_1 + 6;
    FUN_0185c4dc(param_1);
    puVar11 = *(undefined8 **)(param_1 + 6);
    bVar5 = *(byte *)(param_2 + 3);
    puVar22 = *(undefined8 **)(param_1 + 8);
    while (puVar22 != puVar11) {
      __ptr = (void *)puVar22[-6];
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      *(undefined8 *)((long)puVar22 + -0xc) = 0;
      *(undefined8 *)((long)puVar22 + -0x14) = 0;
      puVar22[-5] = 0;
      puVar22[-6] = 0;
      puVar22[-3] = 0;
      puVar22[-4] = 0;
      puVar22 = puVar22 + -6;
    }
    *(undefined8 **)(param_1 + 8) = puVar11;
    FUN_0185bdac(piVar15,(ulong)bVar5);
    uVar25 = *(undefined8 *)(param_2 + 2);
    uVar24 = *(undefined8 *)param_2;
    param_1[4] = param_2[4];
    *(undefined8 *)(param_1 + 2) = uVar25;
    *(undefined8 *)param_1 = uVar24;
    local_58 = 0;
    local_5c = 0;
    if (bVar5 != 0) {
      uVar14 = 0;
      do {
        uVar19 = FUN_0185b2e8(*(undefined8 *)(param_2 + 2),*param_2,param_2[1],uVar14 & 0xffffffff,
                              (long)&local_58 + 4,&local_58,&local_5c,0,0);
        if ((uVar19 & 1) == 0) {
          uStack_6c = 0;
          iStack_70 = 0;
          pvStack_88 = (void *)0x0;
          local_90 = (void *)0x0;
          local_78 = 0;
          local_74 = 0;
          local_80 = (void *)0x0;
          puVar11 = (undefined8 *)FUN_0068b3fc(0x30);
          puVar11[1] = 0;
          *puVar11 = 0;
          puVar11[3] = 0;
          puVar11[2] = 0;
          *(undefined8 *)((long)puVar11 + 0x24) = 0;
          *(undefined8 *)((long)puVar11 + 0x1c) = 0;
          FUN_0185b8c8(puVar11,&local_90,5,1);
          puVar22 = *(undefined8 **)piVar15;
          if (puVar22 != (undefined8 *)0x0) {
            puVar23 = *(undefined8 **)(param_1 + 8);
            puVar12 = puVar22;
            if (puVar23 != puVar22) {
              do {
                puVar12 = puVar23 + -6;
                if ((void *)*puVar12 != (void *)0x0) {
                  free((void *)*puVar12);
                }
                *(undefined8 *)((long)puVar23 + -0xc) = 0;
                *(undefined8 *)((long)puVar23 + -0x14) = 0;
                puVar23[-5] = 0;
                puVar23[-6] = 0;
                puVar23[-3] = 0;
                puVar23[-4] = 0;
                puVar23 = puVar12;
              } while (puVar22 != puVar12);
              puVar12 = *(undefined8 **)piVar15;
            }
            *(undefined8 **)(param_1 + 8) = puVar22;
            free(puVar12);
          }
          *(undefined8 **)(param_1 + 6) = puVar11;
          *(undefined8 **)(param_1 + 8) = puVar11 + 6;
          *(undefined8 **)(param_1 + 10) = puVar11 + 6;
          if (local_90 == (void *)0x0) {
            return;
          }
          free(local_90);
          return;
        }
        uVar13 = *(byte *)((long)param_2 + 0xb) - 1;
        if (uVar13 < 0xb) {
          uVar13 = *(uint *)(&DAT_004ec124 + (long)(char)uVar13 * 4);
        }
        else {
          uVar13 = 0;
        }
        if (uVar14 < (ulong)(param_5[1] - *param_5 >> 2)) {
          iVar16 = *(int *)(*param_5 + uVar14 * 4);
        }
        else {
          iVar16 = 0;
        }
        local_78 = local_58._4_4_;
        local_74 = (int)local_58;
        uVar6 = (int)local_58 * uVar13 * (iVar16 + local_5c * local_58._4_4_);
        iStack_70 = local_5c;
        uStack_6c = CONCAT44(iVar16,uVar13);
        if (uVar6 == 0) {
          pvStack_88 = (void *)0x0;
          local_90 = (void *)0x0;
        }
        else {
          uVar19 = (ulong)uVar13;
          local_90 = malloc(uVar19 + uVar6);
          if (local_90 == (void *)0x0) {
            pvStack_88 = (void *)0x0;
          }
          else {
            uVar7 = 0;
            if (uVar19 != 0) {
              uVar7 = (ulong)local_90 / uVar19;
            }
            uVar7 = uVar19 + (uVar7 * uVar19 - (long)local_90);
            uVar8 = 0;
            if (uVar19 != 0) {
              uVar8 = uVar7 / uVar19;
            }
            pvStack_88 = (void *)((long)local_90 + (uVar7 - uVar8 * uVar19));
          }
        }
        ppvVar2 = *(void ***)(param_1 + 8);
        local_80 = pvStack_88;
        if (ppvVar2 < *(void ***)(param_1 + 10)) {
          *(undefined8 *)((long)ppvVar2 + 0x24) = 0;
          *(undefined8 *)((long)ppvVar2 + 0x1c) = 0;
          ppvVar2[1] = (void *)0x0;
          *ppvVar2 = (void *)0x0;
          ppvVar2[3] = (void *)0x0;
          ppvVar2[2] = (void *)0x0;
          if (ppvVar2 != &local_90) {
            *(undefined8 *)((long)ppvVar2 + 0x24) = 0;
            *(undefined8 *)((long)ppvVar2 + 0x1c) = 0;
            ppvVar2[1] = (void *)0x0;
            *ppvVar2 = (void *)0x0;
            ppvVar2[3] = (void *)0x0;
            ppvVar2[2] = (void *)0x0;
            *ppvVar2 = local_90;
            ppvVar2[1] = pvStack_88;
            ppvVar2[2] = pvStack_88;
            *(int *)(ppvVar2 + 3) = local_78;
            *(int *)((long)ppvVar2 + 0x1c) = local_74;
            *(int *)(ppvVar2 + 4) = iStack_70;
            *(undefined4 *)((long)ppvVar2 + 0x24) = (undefined4)uStack_6c;
            *(undefined4 *)(ppvVar2 + 5) = uStack_6c._4_4_;
            uStack_6c = 0;
            iStack_70 = 0;
            local_90 = (void *)0x0;
            local_78 = 0;
            local_74 = 0;
            local_80 = (void *)0x0;
          }
          *(void ***)(param_1 + 8) = ppvVar2 + 6;
          pvStack_88 = local_80;
        }
        else {
          FUN_0185d8f4(piVar15,&local_90);
        }
        if (local_90 != (void *)0x0) {
          free(local_90);
        }
        uVar14 = uVar14 + 1;
      } while (bVar5 != uVar14);
    }
  }
  return;
}


// ==== 0185ce34  FUN_0185ce34  size=432

undefined8 * FUN_0185ce34(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  void *local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined8 uStack_5c;
  
  if (param_1 != param_2) {
    FUN_0185c4dc(param_1);
    uVar6 = param_2[1];
    uVar5 = *param_2;
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
    param_1[1] = uVar6;
    *param_1 = uVar5;
    puVar1 = param_1 + 3;
    puVar3 = (undefined8 *)*puVar1;
    if (puVar3 != (undefined8 *)0x0) {
      puVar4 = (undefined8 *)param_1[4];
      puVar2 = puVar3;
      if (puVar4 != puVar3) {
        do {
          puVar2 = puVar4 + -6;
          if ((void *)*puVar2 != (void *)0x0) {
            free((void *)*puVar2);
          }
          *(undefined8 *)((long)puVar4 + -0xc) = 0;
          *(undefined8 *)((long)puVar4 + -0x14) = 0;
          puVar4[-5] = 0;
          puVar4[-6] = 0;
          puVar4[-3] = 0;
          puVar4[-4] = 0;
          puVar4 = puVar2;
        } while (puVar3 != puVar2);
        puVar2 = (undefined8 *)*puVar1;
      }
      param_1[4] = puVar3;
      free(puVar2);
      *puVar1 = 0;
      param_1[4] = 0;
      param_1[5] = 0;
    }
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
    *param_2 = 0;
    param_2[1] = 0;
    *(undefined4 *)(param_2 + 2) = 0;
    uStack_5c = 0;
    uStack_60 = 0;
    uStack_78 = 0;
    local_80 = (void *)0x0;
    uStack_68 = 0;
    local_64 = 0;
    uStack_70 = 0;
    puVar1 = (undefined8 *)FUN_0068b3fc(0x30);
    puVar1[1] = 0;
    *puVar1 = 0;
    puVar1[3] = 0;
    puVar1[2] = 0;
    *(undefined8 *)((long)puVar1 + 0x24) = 0;
    *(undefined8 *)((long)puVar1 + 0x1c) = 0;
    FUN_0185b8c8(puVar1,&local_80,5,1);
    puVar3 = (undefined8 *)param_2[3];
    if (puVar3 != (undefined8 *)0x0) {
      puVar4 = (undefined8 *)param_2[4];
      puVar2 = puVar3;
      if (puVar4 != puVar3) {
        do {
          puVar2 = puVar4 + -6;
          if ((void *)*puVar2 != (void *)0x0) {
            free((void *)*puVar2);
          }
          *(undefined8 *)((long)puVar4 + -0xc) = 0;
          *(undefined8 *)((long)puVar4 + -0x14) = 0;
          puVar4[-5] = 0;
          puVar4[-6] = 0;
          puVar4[-3] = 0;
          puVar4[-4] = 0;
          puVar4 = puVar2;
        } while (puVar3 != puVar2);
        puVar2 = (undefined8 *)param_2[3];
      }
      param_2[4] = puVar3;
      free(puVar2);
    }
    param_2[3] = puVar1;
    param_2[4] = puVar1 + 6;
    param_2[5] = puVar1 + 6;
    if (local_80 != (void *)0x0) {
      free(local_80);
    }
    param_1[6] = param_2[6];
    param_1[7] = param_2[7];
    param_2[7] = 0xffefffffffffffff;
    param_2[6] = 0xffefffffffffffff;
  }
  return param_1;
}


// ==== 0185cfe4  FUN_0185cfe4  size=236

bool FUN_0185cfe4(long param_1,int param_2,ulong param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  long lVar5;
  void *__s;
  long *plVar6;
  uint uVar7;
  ulong uVar8;
  
  lVar5 = *(long *)(param_1 + 0x18);
  plVar6 = (long *)(lVar5 + (param_3 & 0xffffffff) * 0x30 + 0x10);
  __s = (void *)*plVar6;
  if (__s != (void *)0x0) {
    param_3 = param_3 & 0xffffffff;
    iVar2 = *(int *)(lVar5 + param_3 * 0x30 + 0x28);
    if ((iVar2 == 0) || ((param_4 & 1) == 0)) {
      lVar5 = lVar5 + param_3 * 0x30;
      memset(__s,param_2,
             (ulong)(uint)((iVar2 + *(int *)(lVar5 + 0x20) * *(int *)(lVar5 + 0x18)) *
                           *(int *)(lVar5 + 0x24) * *(int *)(lVar5 + 0x1c)));
    }
    else {
      lVar5 = lVar5 + param_3 * 0x30;
      if (*(uint *)(lVar5 + 0x1c) != 0) {
        iVar1 = *(int *)(lVar5 + 0x24);
        uVar7 = 0;
        iVar3 = *(int *)(lVar5 + 0x20) * *(int *)(lVar5 + 0x18);
        pvVar4 = __s;
        for (uVar8 = 1;
            memset((void *)((long)pvVar4 + (ulong)uVar7),param_2,(ulong)(uint)(iVar3 * iVar1)),
            uVar8 < *(uint *)(lVar5 + 0x1c); uVar8 = uVar8 + 1) {
          pvVar4 = (void *)*plVar6;
          uVar7 = uVar7 + iVar1 * (iVar3 + iVar2);
        }
      }
    }
  }
  return __s != (void *)0x0;
}


// ==== 0185d0d0  FUN_0185d0d0  size=420

undefined8 * FUN_0185d0d0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  void *__ptr;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 local_44;
  
  if ((((param_1 != param_2) && (lVar2 = param_2[3], *(int *)(lVar2 + 0x18) != 0)) &&
      (*(int *)(lVar2 + 0x1c) != 0)) && (*(int *)(lVar2 + 0x20) != 0)) {
    uVar8 = param_2[1];
    uVar7 = *param_2;
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
    param_1[1] = uVar8;
    *param_1 = uVar7;
    lVar2 = param_2[3];
    if (param_2[4] == lVar2) {
      uVar3 = 0;
    }
    else {
      lVar5 = 0;
      uVar6 = 0;
      do {
        puVar1 = (undefined8 *)param_1[4];
        if (uVar6 < (ulong)(((long)puVar1 - param_1[3] >> 4) * -0x5555555555555555)) {
          FUN_0185b8c8(param_1[3] + lVar5,lVar2 + lVar5,3,1);
        }
        else {
          local_44 = 3;
          if (puVar1 < (undefined8 *)param_1[5]) {
            *(undefined8 *)((long)puVar1 + 0x24) = 0;
            *(undefined8 *)((long)puVar1 + 0x1c) = 0;
            puVar1[1] = 0;
            *puVar1 = 0;
            puVar1[3] = 0;
            puVar1[2] = 0;
            FUN_0185b8c8(puVar1,lVar2 + lVar5,3,1);
            param_1[4] = puVar1 + 6;
          }
          else {
            FUN_0185d714(param_1 + 3,lVar2 + lVar5,&local_44);
          }
        }
        lVar2 = param_2[3];
        uVar6 = uVar6 + 1;
        lVar5 = lVar5 + 0x30;
        uVar3 = (param_2[4] - lVar2 >> 4) * -0x5555555555555555;
      } while (uVar6 < uVar3);
    }
    uVar6 = ((long)param_1[4] - param_1[3] >> 4) * -0x5555555555555555;
    if (uVar3 <= uVar6 && uVar6 - uVar3 != 0) {
      puVar4 = (undefined8 *)(param_1[3] + uVar3 * 0x30);
      puVar1 = (undefined8 *)param_1[4];
      while (puVar1 != puVar4) {
        __ptr = (void *)puVar1[-6];
        if (__ptr != (void *)0x0) {
          free(__ptr);
        }
        *(undefined8 *)((long)puVar1 + -0xc) = 0;
        *(undefined8 *)((long)puVar1 + -0x14) = 0;
        puVar1[-5] = 0;
        puVar1[-6] = 0;
        puVar1[-3] = 0;
        puVar1[-4] = 0;
        puVar1 = puVar1 + -6;
      }
      param_1[4] = puVar4;
    }
    param_1[6] = param_2[6];
    param_1[7] = param_2[7];
  }
  return param_1;
}


// ==== 0185d274  FUN_0185d274  size=264

/* WARNING: Removing unreachable block (ram,0x0185d30c) */

bool FUN_0185d274(ulong *param_1,undefined8 param_2,uint param_3,int *param_4,undefined4 param_5)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  uint uVar4;
  int local_24;
  undefined1 auStack_18 [4];
  int local_14;
  
  uVar3 = *param_1;
  bVar2 = false;
  switch(uVar3 >> 0x18 & 0xff) {
  case 0:
    goto switchD_0185d2b0_caseD_0;
  case 1:
  case 2:
    uVar4 = param_3 / 1;
    if (param_3 != uVar4) goto LAB_0185d300;
    goto LAB_0185d318;
  case 3:
  case 4:
  case 9:
    uVar4 = param_3 / 2;
    param_3 = param_3 % 2;
    break;
  case 5:
  case 6:
  case 10:
    uVar4 = param_3 / 4;
    param_3 = param_3 % 4;
    break;
  case 7:
  case 8:
  case 0xb:
    uVar4 = param_3 / 8;
    param_3 = param_3 % 8;
    break;
  default:
    uVar4 = 0;
    if (param_3 == 0) goto LAB_0185d318;
    goto LAB_0185d300;
  }
  if (param_3 == 0) {
LAB_0185d318:
    local_14 = 0;
    local_24 = 0;
    uVar3 = FUN_0185b2e8(uVar3,param_2,uVar3 >> 0x30 & 0xff,param_5,&local_14,auStack_18,&local_24,0
                         ,0);
    bVar2 = false;
    if ((uVar3 & 1) != 0) {
      uVar1 = local_24 * local_14;
      if (uVar1 <= uVar4) {
        *param_4 = uVar4 - uVar1;
      }
      bVar2 = uVar1 <= uVar4;
    }
  }
  else {
LAB_0185d300:
    bVar2 = false;
  }
switchD_0185d2b0_caseD_0:
  return bVar2;
}


// ==== 0185d37c  FUN_0185d37c  size=32

void FUN_0185d37c(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[3] = 0;
  param_1[7] = 0xffefffffffffffff;
  param_1[6] = 0xffefffffffffffff;
  return;
}


// ==== 0185d39c  FUN_0185d39c  size=76

void FUN_0185d39c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_2[1];
  uVar1 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar2;
  *param_1 = uVar1;
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  *param_2 = 0;
  param_2[1] = 0;
  *(undefined4 *)(param_2 + 2) = 0;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[3] = 0;
  return;
}


// ==== 0185d3e8  FUN_0185d3e8  size=176

void FUN_0185d3e8(undefined8 *param_1,undefined8 *param_2,void *param_3,uint param_4)

{
  void *__dest;
  uint uVar1;
  void *pvVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = param_2[1];
  uVar3 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar4;
  *param_1 = uVar3;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[7] = 0xffefffffffffffff;
  param_1[6] = 0xffefffffffffffff;
  if ((param_4 & 1) == 0) {
    param_1[4] = param_3;
  }
  else {
    uVar1 = FUN_0185b7ac(param_1);
    if (uVar1 != 0) {
      pvVar2 = malloc((ulong)uVar1 + 0x10);
      if (pvVar2 != (void *)0x0) {
        __dest = (void *)((long)pvVar2 + ((ulong)(uint)-(int)pvVar2 & 0xf));
        param_1[3] = pvVar2;
        param_1[4] = __dest;
        memcpy(__dest,param_3,(ulong)uVar1);
        return;
      }
      param_1[3] = 0;
      param_1[4] = 0;
      return;
    }
  }
  return;
}


// ==== 0185d498  FUN_0185d498  size=32

void FUN_0185d498(long param_1)

{
  if (*(void **)(param_1 + 0x18) != (void *)0x0) {
    free(*(void **)(param_1 + 0x18));
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  return;
}


// ==== 0185d4b8  FUN_0185d4b8  size=560

void FUN_0185d4b8(int *param_1,int *param_2,ulong param_3,ulong param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int local_5c;
  undefined8 local_58;
  
  iVar9 = *param_2;
  if ((((iVar9 == 0) || (iVar8 = param_2[1], iVar8 == 0)) ||
      (uVar7 = *(ulong *)(param_2 + 2), uVar7 == 0)) || (param_2[4] == 0)) {
    if (*(void **)(param_1 + 6) != (void *)0x0) {
      free(*(void **)(param_1 + 6));
      param_1[6] = 0;
      param_1[7] = 0;
    }
    param_1[8] = 0;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
LAB_0185d65c:
    uVar13 = *(undefined8 *)(param_2 + 2);
    uVar12 = *(undefined8 *)param_2;
    param_1[4] = param_2[4];
    *(undefined8 *)(param_1 + 2) = uVar13;
    *(undefined8 *)param_1 = uVar12;
    param_1[0xe] = -1;
    param_1[0xf] = -0x100001;
    param_1[0xc] = -1;
    param_1[0xd] = -0x100001;
    return;
  }
  if (((*(long *)(param_1 + 6) != 0) || ((param_3 & 1) == 0)) &&
     ((*(long *)(param_1 + 8) != 0 || ((param_4 & 1) == 0)))) {
    if (((*param_1 == iVar9) && (param_1[1] == iVar8)) &&
       ((*(ulong *)(param_1 + 2) == uVar7 && (param_1[4] == param_2[4])))) {
      return;
    }
    uVar2 = FUN_0185b7ac(param_1);
    uVar3 = FUN_0185b7ac(param_2);
    if (uVar3 <= uVar2) goto LAB_0185d65c;
    iVar9 = *param_2;
    iVar8 = param_2[1];
    uVar7 = *(ulong *)(param_2 + 2);
  }
  iVar1 = param_2[4];
  uVar2 = (int)(uVar7 >> 0x18) - 1;
  iVar10 = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xe] = -1;
  param_1[0xf] = -0x100001;
  param_1[0xc] = -1;
  param_1[0xd] = -0x100001;
  if ((uVar2 & 0xff) < 0xb) {
    iVar10 = *(int *)(&DAT_004ec124 + (long)(char)uVar2 * 4);
  }
  local_58 = 0;
  local_5c = 0;
  if ((uVar7 & 0xff00000000) == 0) {
    pvVar5 = *(void **)(param_1 + 6);
joined_r0x0185d69c:
    uVar11 = 0;
    if (pvVar5 == (void *)0x0) goto LAB_0185d6a0;
LAB_0185d620:
    free(pvVar5);
    if (uVar11 != 0) {
      pvVar5 = malloc((ulong)uVar11 + 0x10);
joined_r0x0185d6b0:
      if (pvVar5 == (void *)0x0) {
        lVar6 = 0;
      }
      else {
        lVar6 = (long)pvVar5 + ((ulong)(uint)-(int)pvVar5 & 0xf);
      }
      goto LAB_0185d6c4;
    }
  }
  else {
    uVar3 = (uint)(uVar7 >> 0x20) & 0xff;
    uVar2 = 0;
    uVar11 = 0;
    if (uVar3 < 2) {
      uVar3 = 1;
    }
    do {
      uVar4 = FUN_0185b2e8(uVar7,iVar9,iVar8,uVar2,(long)&local_58 + 4,&local_58,&local_5c,0,0);
      if ((uVar4 & 1) == 0) {
        pvVar5 = *(void **)(param_1 + 6);
        goto joined_r0x0185d69c;
      }
      uVar2 = uVar2 + 1;
      uVar11 = uVar11 + local_58._4_4_ * iVar10 * (int)local_58 * local_5c;
    } while (uVar3 != uVar2);
    pvVar5 = *(void **)(param_1 + 6);
    if (pvVar5 != (void *)0x0) goto LAB_0185d620;
LAB_0185d6a0:
    if (uVar11 != 0) {
      pvVar5 = malloc((ulong)uVar11 + 0x10);
      goto joined_r0x0185d6b0;
    }
  }
  lVar6 = 0;
  pvVar5 = (void *)0x0;
LAB_0185d6c4:
  *(void **)(param_1 + 6) = pvVar5;
  *(long *)(param_1 + 8) = lVar6;
  *param_1 = iVar9;
  param_1[1] = iVar8;
  *(ulong *)(param_1 + 2) = uVar7;
  param_1[4] = iVar1;
  return;
}


// ==== 0185d6e8  FUN_0185d6e8  size=44

void FUN_0185d6e8(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  if ((void *)param_1[3] != (void *)0x0) {
    free((void *)param_1[3]);
    param_1[3] = 0;
  }
  param_1[4] = 0;
  param_1[5] = 0;
  return;
}


// ==== 0185d714  FUN_0185d714  size=480

void FUN_0185d714(long *param_1,undefined8 param_2,undefined4 *param_3)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  void *__ptr;
  long lVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *__ptr_00;
  
  lVar6 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar6 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - *param_1 >> 4;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x30);
  }
  uVar3 = *param_3;
  puVar8 = (undefined8 *)(lVar4 + lVar6 * 0x10);
  lVar4 = lVar4 + uVar1 * 0x30;
  *(undefined8 *)((long)puVar8 + 0x24) = 0;
  *(undefined8 *)((long)puVar8 + 0x1c) = 0;
  puVar8[1] = 0;
  *puVar8 = 0;
  puVar8[3] = 0;
  puVar8[2] = 0;
  FUN_0185b8c8(puVar8,param_2,uVar3,1);
  __ptr_00 = (undefined8 *)*param_1;
  puVar2 = (undefined8 *)param_1[1];
  if (puVar2 == __ptr_00) {
    *param_1 = (long)puVar8;
    param_1[1] = (long)(puVar8 + 6);
    param_1[2] = lVar4;
  }
  else {
    lVar6 = 0;
    do {
      puVar7 = (undefined8 *)((long)puVar8 + lVar6 + -0x30);
      *(undefined8 *)((long)puVar8 + lVar6 + -0x28) = 0;
      *puVar7 = 0;
      *(undefined8 *)((long)puVar8 + lVar6 + -0xc) = 0;
      *(undefined8 *)((long)puVar8 + lVar6 + -0x14) = 0;
      *(undefined8 *)((long)puVar8 + lVar6 + -0x18) = 0;
      *(undefined8 *)((long)puVar8 + lVar6 + -0x20) = 0;
      if (puVar2 != puVar8) {
        *(undefined8 *)((long)puVar8 + lVar6 + -0xc) = 0;
        *(undefined8 *)((long)puVar8 + lVar6 + -0x14) = 0;
        *(undefined8 *)((long)puVar8 + lVar6 + -0x28) = 0;
        *puVar7 = 0;
        *(undefined8 *)((long)puVar8 + lVar6 + -0x18) = 0;
        *(undefined8 *)((long)puVar8 + lVar6 + -0x20) = 0;
        *(undefined8 *)((long)puVar8 + lVar6 + -0x30) =
             *(undefined8 *)((long)puVar2 + lVar6 + -0x30);
        *(undefined8 *)((long)puVar8 + lVar6 + -0x28) =
             *(undefined8 *)((long)puVar2 + lVar6 + -0x28);
        *(undefined8 *)((long)puVar8 + lVar6 + -0x20) =
             *(undefined8 *)((long)puVar2 + lVar6 + -0x20);
        *(undefined4 *)((long)puVar8 + lVar6 + -0x18) =
             *(undefined4 *)((long)puVar2 + lVar6 + -0x18);
        *(undefined4 *)((long)puVar8 + lVar6 + -0x14) =
             *(undefined4 *)((long)puVar2 + lVar6 + -0x14);
        *(undefined4 *)((long)puVar8 + lVar6 + -0x10) =
             *(undefined4 *)((long)puVar2 + lVar6 + -0x10);
        *(undefined4 *)((long)puVar8 + lVar6 + -0xc) = *(undefined4 *)((long)puVar2 + lVar6 + -0xc);
        *(undefined4 *)((long)puVar8 + lVar6 + -8) = *(undefined4 *)((long)puVar2 + lVar6 + -8);
        *(undefined8 *)((long)puVar2 + lVar6 + -0xc) = 0;
        *(undefined8 *)((long)puVar2 + lVar6 + -0x14) = 0;
        *(undefined8 *)((long)puVar2 + lVar6 + -0x28) = 0;
        *(undefined8 *)((long)puVar2 + lVar6 + -0x30) = 0;
        *(undefined8 *)((long)puVar2 + lVar6 + -0x18) = 0;
        *(undefined8 *)((long)puVar2 + lVar6 + -0x20) = 0;
      }
      lVar6 = lVar6 + -0x30;
    } while ((long)__ptr_00 - (long)puVar2 != lVar6);
    __ptr_00 = (undefined8 *)*param_1;
    puVar2 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar8 + lVar6;
    param_1[1] = (long)(puVar8 + 6);
    param_1[2] = lVar4;
    while (puVar2 != __ptr_00) {
      __ptr = (void *)puVar2[-6];
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      *(undefined8 *)((long)puVar2 + -0xc) = 0;
      *(undefined8 *)((long)puVar2 + -0x14) = 0;
      puVar2[-5] = 0;
      puVar2[-6] = 0;
      puVar2[-3] = 0;
      puVar2[-4] = 0;
      puVar2 = puVar2 + -6;
    }
  }
  if (__ptr_00 != (undefined8 *)0x0) {
    free(__ptr_00);
    return;
  }
  return;
}


// ==== 0185d8f4  FUN_0185d8f4  size=540

void FUN_0185d8f4(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  void *__ptr;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *__ptr_00;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  puVar7 = (undefined8 *)*param_1;
  __ptr_00 = (undefined8 *)param_1[1];
  lVar3 = (long)__ptr_00 - (long)puVar7 >> 4;
  uVar1 = lVar3 * -0x5555555555555555 + 1;
  if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - (long)puVar7 >> 4;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0x555555555555555;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0x30);
  }
  puVar2 = (undefined8 *)(lVar4 + lVar3 * 0x10);
  *(undefined8 *)((long)puVar2 + 0x24) = 0;
  *(undefined8 *)((long)puVar2 + 0x1c) = 0;
  puVar2[1] = 0;
  *puVar2 = 0;
  puVar2[3] = 0;
  puVar2[2] = 0;
  if (puVar2 != param_2) {
    lVar3 = lVar4 + lVar3 * 0x10;
    *(undefined4 *)(lVar3 + 0x28) = 0;
    *(undefined8 *)(lVar3 + 0x20) = 0;
    *(undefined8 *)(lVar3 + 0x18) = 0;
    *(undefined8 *)(lVar3 + 0x10) = 0;
    *(undefined8 *)(lVar3 + 8) = 0;
    uVar8 = *param_2;
    puVar2[1] = param_2[1];
    *puVar2 = uVar8;
    *(undefined8 *)(lVar3 + 0x10) = param_2[2];
    uVar8 = param_2[3];
    *(undefined8 *)(lVar3 + 0x20) = param_2[4];
    *(undefined8 *)(lVar3 + 0x18) = uVar8;
    *(undefined4 *)(lVar3 + 0x28) = *(undefined4 *)(param_2 + 5);
    *(undefined8 *)((long)param_2 + 0x24) = 0;
    *(undefined8 *)((long)param_2 + 0x1c) = 0;
    param_2[1] = 0;
    *param_2 = 0;
    param_2[3] = 0;
    param_2[2] = 0;
    puVar7 = (undefined8 *)*param_1;
    __ptr_00 = (undefined8 *)param_1[1];
  }
  lVar4 = lVar4 + uVar1 * 0x30;
  if (__ptr_00 == puVar7) {
    *param_1 = (long)puVar2;
    param_1[1] = (long)(puVar2 + 6);
    param_1[2] = lVar4;
  }
  else {
    lVar3 = 0;
    do {
      puVar6 = (undefined8 *)((long)puVar2 + lVar3 + -0x30);
      *(undefined8 *)((long)puVar2 + lVar3 + -0x28) = 0;
      *puVar6 = 0;
      *(undefined8 *)((long)puVar2 + lVar3 + -0xc) = 0;
      *(undefined8 *)((long)puVar2 + lVar3 + -0x14) = 0;
      *(undefined8 *)((long)puVar2 + lVar3 + -0x18) = 0;
      *(undefined8 *)((long)puVar2 + lVar3 + -0x20) = 0;
      if (__ptr_00 != puVar2) {
        *(undefined8 *)((long)puVar2 + lVar3 + -0xc) = 0;
        *(undefined8 *)((long)puVar2 + lVar3 + -0x14) = 0;
        *(undefined8 *)((long)puVar2 + lVar3 + -0x28) = 0;
        *puVar6 = 0;
        *(undefined8 *)((long)puVar2 + lVar3 + -0x18) = 0;
        *(undefined8 *)((long)puVar2 + lVar3 + -0x20) = 0;
        *(undefined8 *)((long)puVar2 + lVar3 + -0x30) =
             *(undefined8 *)((long)__ptr_00 + lVar3 + -0x30);
        *(undefined8 *)((long)puVar2 + lVar3 + -0x28) =
             *(undefined8 *)((long)__ptr_00 + lVar3 + -0x28);
        *(undefined8 *)((long)puVar2 + lVar3 + -0x20) =
             *(undefined8 *)((long)__ptr_00 + lVar3 + -0x20);
        *(undefined4 *)((long)puVar2 + lVar3 + -0x18) =
             *(undefined4 *)((long)__ptr_00 + lVar3 + -0x18);
        *(undefined4 *)((long)puVar2 + lVar3 + -0x14) =
             *(undefined4 *)((long)__ptr_00 + lVar3 + -0x14);
        *(undefined4 *)((long)puVar2 + lVar3 + -0x10) =
             *(undefined4 *)((long)__ptr_00 + lVar3 + -0x10);
        *(undefined4 *)((long)puVar2 + lVar3 + -0xc) =
             *(undefined4 *)((long)__ptr_00 + lVar3 + -0xc);
        *(undefined4 *)((long)puVar2 + lVar3 + -8) = *(undefined4 *)((long)__ptr_00 + lVar3 + -8);
        *(undefined8 *)((long)__ptr_00 + lVar3 + -0xc) = 0;
        *(undefined8 *)((long)__ptr_00 + lVar3 + -0x14) = 0;
        *(undefined8 *)((long)__ptr_00 + lVar3 + -0x28) = 0;
        *(undefined8 *)((long)__ptr_00 + lVar3 + -0x30) = 0;
        *(undefined8 *)((long)__ptr_00 + lVar3 + -0x18) = 0;
        *(undefined8 *)((long)__ptr_00 + lVar3 + -0x20) = 0;
      }
      lVar3 = lVar3 + -0x30;
    } while ((long)puVar7 - (long)__ptr_00 != lVar3);
    __ptr_00 = (undefined8 *)*param_1;
    puVar7 = (undefined8 *)param_1[1];
    *param_1 = (long)puVar2 + lVar3;
    param_1[1] = (long)(puVar2 + 6);
    param_1[2] = lVar4;
    while (puVar7 != __ptr_00) {
      __ptr = (void *)puVar7[-6];
      if (__ptr != (void *)0x0) {
        free(__ptr);
      }
      *(undefined8 *)((long)puVar7 + -0xc) = 0;
      *(undefined8 *)((long)puVar7 + -0x14) = 0;
      puVar7[-5] = 0;
      puVar7[-6] = 0;
      puVar7[-3] = 0;
      puVar7[-4] = 0;
      puVar7 = puVar7 + -6;
    }
  }
  if (__ptr_00 != (undefined8 *)0x0) {
    free(__ptr_00);
    return;
  }
  return;
}


// ==== 0185db10  FUN_0185db10  size=272

pthread_mutex_t * FUN_0185db10(void)

{
  int iVar1;
  pthread_mutex_t *__mutex;
  pthread_mutexattr_t apStack_28 [2];
  
  if (DAT_01a54680 != (pthread_mutex_t *)0x0) {
    return DAT_01a54680;
  }
  if (((DAT_01a54688 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a54688), iVar1 != 0)) {
    pthread_mutexattr_init(apStack_28);
    pthread_mutexattr_settype(apStack_28,1);
    pthread_mutex_init((pthread_mutex_t *)&DAT_01a54690,apStack_28);
    __cxa_atexit(FUN_007f4ab0,&DAT_01a54690,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a54688);
  }
  pthread_mutex_lock((pthread_mutex_t *)&DAT_01a54690);
  if (DAT_01a54680 == (pthread_mutex_t *)0x0) {
    __mutex = (pthread_mutex_t *)FUN_0068b3fc(0x40);
    pthread_mutexattr_init(apStack_28);
    pthread_mutexattr_settype(apStack_28,1);
    pthread_mutex_init(__mutex,apStack_28);
    __mutex[1].__align = 0;
    *(undefined8 *)((long)__mutex + 0x30) = 0;
    *(undefined8 *)((long)__mutex + 0x38) = 0;
    DAT_01a54680 = __mutex;
    FUN_0068b1c0(PTR_FUN_019a9b50);
  }
  pthread_mutex_unlock((pthread_mutex_t *)&DAT_01a54690);
  return DAT_01a54680;
}


// ==== 0185dc20  FUN_0185dc20  size=104

void FUN_0185dc20(void)

{
  uint uVar1;
  pthread_mutex_t *__mutex;
  ulong uVar2;
  void *__ptr;
  undefined8 *puVar3;
  
  __mutex = (pthread_mutex_t *)FUN_0185db10();
  uVar1 = pthread_mutex_lock(__mutex);
  uVar2 = (ulong)uVar1;
  puVar3 = *(undefined8 **)((long)__mutex + 0x30);
  if (puVar3 != (undefined8 *)__mutex[1].__align) {
    do {
      puVar3 = puVar3 + -1;
      uVar2 = (*(code *)*puVar3)(uVar2);
    } while (puVar3 != (undefined8 *)__mutex[1].__align);
  }
  *(undefined8 **)((long)__mutex + 0x30) = puVar3;
  pthread_mutex_unlock(__mutex);
  __ptr = (void *)__mutex[1].__align;
  if (__ptr != (void *)0x0) {
    *(void **)((long)__mutex + 0x30) = __ptr;
    free(__ptr);
  }
  pthread_mutex_destroy(__mutex);
  free(__mutex);
  return;
}


// ==== 0185dc88  FUN_0185dc88  size=88

int FUN_0185dc88(pthread_mutex_t *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  int iVar2;
  
  pthread_mutex_lock(param_1);
  puVar1 = *(undefined8 **)((long)param_1 + 0x30);
  if (puVar1 != *(undefined8 **)((long)param_1 + 0x38)) {
    *puVar1 = *param_2;
    *(undefined8 **)((long)param_1 + 0x30) = puVar1 + 1;
    iVar2 = pthread_mutex_unlock(param_1);
    return iVar2;
  }
  FUN_0185dce0(param_1 + 1,param_2);
  iVar2 = pthread_mutex_unlock(param_1);
  return iVar2;
}


// ==== 0185dce0  FUN_0185dce0  size=224

void FUN_0185dce0(undefined8 *param_1,undefined8 *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *__src;
  void *__dest;
  ulong uVar3;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 3) + 1;
  if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar3 = param_1[2] - (long)__src >> 2;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0xffffffffffffffe < (ulong)(param_1[2] - (long)__src >> 3)) {
    uVar1 = 0x1fffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 3);
  }
  puVar2 = (undefined8 *)((long)__dest + ((long)__n >> 3) * 8);
  *puVar2 = *param_2;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 1;
  param_1[2] = (void *)((long)__dest + uVar1 * 8);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 0185df20  FUN_0185df20  size=1164

uint FUN_0185df20(void)

{
  long *plVar1;
  long lVar2;
  bool bVar3;
  ulong uVar4;
  undefined *puVar5;
  byte bVar6;
  long *__ptr;
  bool bVar7;
  undefined4 uVar8;
  char *__s;
  long *plVar9;
  size_t __n;
  long *plVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  undefined *puVar14;
  ulong uVar15;
  long *plVar16;
  uint local_1d4;
  byte local_1d0;
  char acStack_1cf [5];
  undefined2 uStack_1ca;
  char cStack_1c8;
  char acStack_1c7 [5];
  undefined1 local_1c2;
  undefined1 uStack_1c1;
  long *local_1c0;
  undefined *local_1b8 [2];
  undefined1 auStack_1a8 [16];
  int aiStack_198 [26];
  undefined8 uStack_130;
  undefined4 auStack_128 [10];
  undefined *local_100 [19];
  long local_68;
  
  plVar16 = (long *)PTR_PTR_01998fe8;
  puVar5 = PTR_DAT_01998fe0;
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  puVar14 = PTR_DAT_01998fe0 + 0x40;
  local_1b8[0] = *(undefined **)(PTR_PTR_01998fe8 + 8);
  local_100[0] = puVar14;
  *(undefined8 *)((long)local_1b8 + *(long *)(local_1b8[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01998fe8 + 0x10);
  local_1b8[1] = (undefined *)0x0;
  lVar12 = *(long *)(local_1b8[0] + -0x18);
  FUN_018f68dc((long)local_1b8 + lVar12,auStack_1a8);
  local_1b8[0] = puVar5 + 0x18;
  *(undefined8 *)((long)&uStack_130 + lVar12) = 0;
  *(undefined4 *)((long)auStack_128 + lVar12) = 0xffffffff;
  local_100[0] = puVar14;
  FUN_018fa89c(auStack_1a8);
  local_1d0 = 0x1a;
  acStack_1cf[0] = s_failed_to_parse_processor_inform_0038e1fd[0x2b];
  acStack_1cf[1] = s_failed_to_parse_processor_inform_0038e1fd[0x2c];
  acStack_1cf[2] = s_failed_to_parse_processor_inform_0038e1fd[0x2d];
  acStack_1cf[3] = s_failed_to_parse_processor_inform_0038e1fd[0x2e];
  acStack_1cf[4] = s_failed_to_parse_processor_inform_0038e1fd[0x2f];
  uStack_1ca = (undefined2)s_failed_to_parse_processor_inform_0038e1fd._48_3_;
  cStack_1c8 = SUB31(s_failed_to_parse_processor_inform_0038e1fd._48_3_,2);
  acStack_1c7[0] = s_failed_to_parse_processor_inform_0038e1fd[0x33];
  acStack_1c7[1] = s_failed_to_parse_processor_inform_0038e1fd[0x34];
  acStack_1c7[2] = s_failed_to_parse_processor_inform_0038e1fd[0x35];
  acStack_1c7[3] = s_failed_to_parse_processor_inform_0038e1fd[0x36];
  acStack_1c7[4] = s_failed_to_parse_processor_inform_0038e1fd[0x37];
  local_1c2 = 0;
  FUN_018fa6c8(local_1b8,(ulong)&local_1d0 | 1,4);
  if ((local_1d0 & 1) != 0) {
    free(local_1c0);
  }
  puVar14 = local_1b8[0];
  if (*(int *)((long)aiStack_198 + *(long *)(local_1b8[0] + -0x18)) == 0) {
    __s = (char *)FUN_0068b3fc(0x2801);
    memset(__s + 1,0,0x2800);
    puVar5 = PTR_DAT_01997f70;
    local_1d4 = 0;
    plVar16 = (long *)((ulong)&local_1d0 | 1);
LAB_0185e068:
    *__s = '\0';
    FUN_018f668c(&local_1d0,(long)local_1b8 + *(long *)(puVar14 + -0x18));
    plVar9 = (long *)FUN_0190cdc8(&local_1d0,puVar5);
    uVar8 = (**(code **)(*plVar9 + 0x38))(plVar9,10);
    FUN_0190cce0(&local_1d0);
    FUN_018f7ff4(local_1b8,__s,0x2800,uVar8);
    __n = strlen(__s);
    if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_1d0);
    }
    if (__n < 0x17) {
      local_1d0 = (byte)((int)__n << 1);
      plVar9 = plVar16;
      if (__n != 0) goto LAB_0185e108;
    }
    else {
      uVar15 = __n + 0x10 & 0xfffffffffffffff0;
      plVar9 = (long *)FUN_0068b3fc(uVar15);
      local_1d0 = (byte)uVar15 | 1;
      cStack_1c8 = (char)__n;
      acStack_1c7 = SUB85(__n >> 8,0);
      local_1c2 = (undefined1)(__n >> 0x30);
      uStack_1c1 = (undefined1)(__n >> 0x38);
      acStack_1cf = SUB85(uVar15 >> 8,0);
      uStack_1ca = (undefined2)(uVar15 >> 0x30);
      local_1c0 = plVar9;
LAB_0185e108:
      memcpy(plVar9,__s,__n);
    }
    __ptr = local_1c0;
    bVar6 = local_1d0;
    *(undefined1 *)((long)plVar9 + __n) = 0;
    plVar9 = plVar16;
    uVar15 = (ulong)(local_1d0 >> 1);
    if ((local_1d0 & 1) != 0) {
      plVar9 = local_1c0;
      uVar15 = CONCAT17(uStack_1c1,CONCAT16(local_1c2,CONCAT51(acStack_1c7,cStack_1c8)));
    }
    if (7 < (long)uVar15) {
      plVar1 = (long *)((long)plVar9 + uVar15);
      plVar10 = plVar9;
      uVar13 = uVar15;
      while (plVar10 = (long *)memchr(plVar10,0x46,uVar13 - 7), plVar11 = plVar9, uVar4 = uVar15,
            plVar10 != (long *)0x0) {
        if (*plVar10 == 0x7365727574616546) {
          if (((plVar10 != plVar1) && (plVar10 == plVar9)) &&
             (plVar10 = plVar9, uVar13 = uVar15, 4 < (long)uVar15)) goto LAB_0185e1a8;
          break;
        }
        plVar10 = (long *)((long)plVar10 + 1);
        uVar13 = (long)plVar1 - (long)plVar10;
        if ((long)uVar13 < 8) break;
      }
joined_r0x0185e21c:
      do {
        if (((long)uVar4 < 8) ||
           (plVar10 = (long *)memchr(plVar11,0x46,uVar4 - 7), plVar10 == (long *)0x0))
        goto LAB_0185e254;
        if (*plVar10 == 0x7365727574616546) {
          bVar3 = true;
          if ((plVar10 != plVar1) && (plVar11 = plVar9, plVar10 == plVar9)) {
            while ((plVar10 = plVar1, 2 < (long)uVar15 &&
                   ((plVar11 = (long *)memchr(plVar11,0x61,uVar15 - 2), plVar11 != (long *)0x0 &&
                    (plVar10 = plVar11,
                    (short)*plVar11 != 0x6561 || *(char *)((long)plVar11 + 2) != 's'))))) {
              uVar15 = (long)plVar1 - ((long)plVar11 + 1);
              plVar11 = (long *)((long)plVar11 + 1);
            }
            bVar7 = (long)plVar10 - (long)plVar9 == -1;
            bVar3 = plVar10 == plVar1 || bVar7;
            if (plVar10 != plVar1 && !bVar7) {
              local_1d4 = local_1d4 | 0x400;
            }
          }
          goto joined_r0x0185e260;
        }
        plVar11 = (long *)((long)plVar10 + 1);
        uVar4 = (long)plVar1 - ((long)plVar10 + 1);
      } while( true );
    }
    bVar3 = true;
    goto joined_r0x0185e260;
  }
  local_1d4 = 0;
LAB_0185e338:
  local_1b8[0] = (undefined *)*plVar16;
  *(long *)((long)local_1b8 + *(long *)(local_1b8[0] + -0x18)) = plVar16[3];
  FUN_018fa9bc(auStack_1a8);
  FUN_0068f824(local_1b8,plVar16 + 1);
  thunk_FUN_018f67a0(local_100);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return local_1d4;
LAB_0185e1a8:
  plVar10 = (long *)memchr(plVar10,0x61,uVar13 - 4);
  if (plVar10 == (long *)0x0) goto joined_r0x0185e21c;
  if ((int)*plVar10 == 0x6d697361 && *(char *)((long)plVar10 + 4) == 'd') {
    if ((plVar10 != plVar1) && ((long)plVar10 - (long)plVar9 != -1)) {
      bVar3 = false;
      local_1d4 = local_1d4 | 0x200;
      goto joined_r0x0185e260;
    }
    goto joined_r0x0185e21c;
  }
  uVar13 = (long)plVar1 - ((long)plVar10 + 1);
  plVar10 = (long *)((long)plVar10 + 1);
  if ((long)uVar13 < 5) goto joined_r0x0185e21c;
  goto LAB_0185e1a8;
LAB_0185e254:
  bVar3 = true;
joined_r0x0185e260:
  if ((bVar6 & 1) != 0) {
    free(__ptr);
  }
  if ((!bVar3) ||
     (puVar14 = local_1b8[0], *(int *)((long)aiStack_198 + *(long *)(local_1b8[0] + -0x18)) != 0))
  goto LAB_0185e31c;
  goto LAB_0185e068;
LAB_0185e31c:
  free(__s);
  plVar16 = (long *)PTR_PTR_01998fe8;
  goto LAB_0185e338;
}


// ==== 0185e3cc  FUN_0185e3cc  size=160

void FUN_0185e3cc(uint *param_1,int param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *param_1 * 0x343fd + 0x269ec3;
  *param_1 = uVar1;
  if (param_2 == 1) {
    uVar1 = uVar1 >> 0x10 & 1;
    *param_3 = uVar1;
    *param_4 = uVar1 ^ 1;
    return;
  }
  uVar2 = uVar1 >> 0x10 & 0x7fff;
  uVar1 = param_2 + 1;
  uVar3 = 0;
  if (uVar1 != 0) {
    uVar3 = uVar2 / uVar1;
  }
  *param_3 = uVar2 - uVar3 * uVar1;
  do {
    uVar2 = *param_1 * 0x343fd + 0x269ec3;
    *param_1 = uVar2;
    uVar2 = uVar2 >> 0x10 & 0x7fff;
    uVar3 = 0;
    if (uVar1 != 0) {
      uVar3 = uVar2 / uVar1;
    }
    uVar2 = uVar2 - uVar3 * uVar1;
    *param_4 = uVar2;
    if (*param_3 != uVar2) {
      return;
    }
    uVar2 = *param_1 * 0x343fd + 0x269ec3;
    *param_1 = uVar2;
    uVar2 = uVar2 >> 0x10 & 0x7fff;
    uVar3 = 0;
    if (uVar1 != 0) {
      uVar3 = uVar2 / uVar1;
    }
    uVar2 = uVar2 - uVar3 * uVar1;
    *param_3 = uVar2;
  } while (uVar2 == *param_4);
  return;
}


// ==== 0185e46c  FUN_0185e46c  size=316

void FUN_0185e46c(uint *param_1,int param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *param_1 * 0x343fd + 0x269ec3;
  *param_1 = uVar3;
  if (param_2 == 2) {
    *param_3 = (uVar3 >> 0x10 & 0x7fff) % 3;
    do {
      uVar3 = *param_1 * 0x343fd + 0x269ec3;
      *param_1 = uVar3;
      uVar3 = (uVar3 >> 0x10 & 0x7fff) % 3;
      *param_4 = uVar3;
    } while (*param_3 == uVar3);
    do {
      do {
        uVar3 = *param_1 * 0x343fd + 0x269ec3;
        *param_1 = uVar3;
        uVar3 = (uVar3 >> 0x10 & 0x7fff) % 3;
        *param_5 = uVar3;
      } while (*param_3 == uVar3);
    } while (*param_4 == uVar3);
  }
  else {
    uVar1 = param_2 + 1;
    while( true ) {
      uVar3 = uVar3 >> 0x10 & 0x7fff;
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar3 / uVar1;
      }
      *param_3 = uVar3 - uVar2 * uVar1;
      uVar3 = *param_1 * 0x343fd + 0x269ec3;
      *param_1 = uVar3;
      uVar3 = uVar3 >> 0x10 & 0x7fff;
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar3 / uVar1;
      }
      *param_4 = uVar3 - uVar2 * uVar1;
      uVar3 = *param_1 * 0x343fd + 0x269ec3;
      *param_1 = uVar3;
      uVar3 = uVar3 >> 0x10 & 0x7fff;
      uVar2 = 0;
      if (uVar1 != 0) {
        uVar2 = uVar3 / uVar1;
      }
      uVar3 = uVar3 - uVar2 * uVar1;
      *param_5 = uVar3;
      if (((*param_4 != uVar3) && (*param_3 != uVar3)) && (*param_3 != *param_4)) break;
      uVar3 = *param_1 * 0x343fd + 0x269ec3;
      *param_1 = uVar3;
    }
  }
  return;
}


// ==== 0185e84c  FUN_0185e84c  size=288

/* WARNING: Type propagation algorithm not settling */

void FUN_0185e84c(undefined8 param_1,undefined4 param_2)

{
  undefined *puVar1;
  undefined **ppuVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  undefined *local_158 [9];
  ulong local_110;
  undefined8 uStack_108;
  void *local_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined *local_e8 [3];
  undefined8 uStack_d0;
  undefined4 auStack_c8 [30];
  
  puVar4 = PTR_PTR_01997f68;
  puVar3 = PTR_DAT_01997f60;
  puVar1 = PTR_DAT_01997f60 + 0x40;
  local_158[0] = *(undefined **)(PTR_PTR_01997f68 + 8);
  ppuVar2 = local_158 + 1;
  local_e8[0] = puVar1;
  *(undefined8 *)((long)local_158 + *(long *)(local_158[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997f68 + 0x10);
  lVar5 = *(long *)(local_158[0] + -0x18);
  FUN_018f68dc((long)local_158 + lVar5,ppuVar2);
  local_158[0] = puVar3 + 0x18;
  *(undefined8 *)((long)&uStack_d0 + lVar5) = 0;
  *(undefined4 *)((long)auStack_c8 + lVar5) = 0xffffffff;
  local_e8[0] = puVar1;
  FUN_018f6ed4(ppuVar2);
  puVar1 = PTR_DAT_01997938 + 0x10;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = (void *)0x0;
  local_f0 = 0x10;
  local_158[1] = puVar1;
  FUN_018f9028(local_158,param_2);
  FUN_018fa158(param_1,ppuVar2);
  local_158[0] = *(undefined **)puVar4;
  *(undefined8 *)((long)local_158 + *(long *)(local_158[0] + -0x18)) =
       *(undefined8 *)(puVar4 + 0x18);
  local_158[1] = puVar1;
  if ((local_110 & 1) != 0) {
    free(local_100);
  }
  FUN_018f6ec0(ppuVar2);
  FUN_0068f824(local_158,puVar4 + 8);
  thunk_FUN_018f67a0(local_e8);
  return;
}


// ==== 0185eb64  FUN_0185eb64  size=196

void FUN_0185eb64(ulong *param_1,byte *param_2)

{
  size_t __n;
  wchar_t *__pwcs;
  ulong __n_00;
  byte *pbVar1;
  ulong uVar2;
  
  if ((*param_2 & 1) == 0) {
    __n_00 = (ulong)(*param_2 >> 1);
  }
  else {
    __n_00 = *(ulong *)(param_2 + 8);
    if (0xffffffffffffffef < __n_00) {
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(param_1);
    }
  }
  if (__n_00 < 0x17) {
    pbVar1 = (byte *)((long)param_1 + 1);
    *(byte *)param_1 = (byte)((int)__n_00 << 1);
    if (__n_00 == 0) goto LAB_0185ebe0;
  }
  else {
    uVar2 = __n_00 + 0x10 & 0xfffffffffffffff0;
    pbVar1 = (byte *)FUN_0068b3fc(uVar2);
    param_1[1] = __n_00;
    param_1[2] = (ulong)pbVar1;
    *param_1 = uVar2 | 1;
  }
  memset(pbVar1,0x20,__n_00);
LAB_0185ebe0:
  pbVar1[__n_00] = 0;
  pbVar1 = (byte *)param_1[2];
  if ((*param_1 & 1) == 0) {
    pbVar1 = (byte *)((long)param_1 + 1);
  }
  __n = (ulong)(*param_2 >> 1);
  __pwcs = (wchar_t *)(param_2 + 4);
  if ((*param_2 & 1) != 0) {
    __n = *(size_t *)(param_2 + 8);
    __pwcs = *(wchar_t **)(param_2 + 0x10);
  }
  wcstombs((char *)pbVar1,__pwcs,__n);
  return;
}


// ==== 0185f698  FUN_0185f698  size=16

uint FUN_0185f698(long param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  if (uVar1 < 2) {
    uVar1 = 1;
  }
  return uVar1;
}


// ==== 018b040c  FUN_018b040c  size=868

void FUN_018b040c(float param_1,float *param_2,long param_3,ulong param_4,long param_5,long param_6,
                 long param_7)

{
  long lVar1;
  bool bVar2;
  undefined8 *puVar3;
  float *pfVar4;
  long lVar5;
  byte bVar6;
  long lVar7;
  ulong uVar8;
  long lVar9;
  float *pfVar10;
  float *pfVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  float *pfVar15;
  void *__s;
  int iVar16;
  long *plVar17;
  float fVar18;
  int iVar19;
  int iVar23;
  undefined8 uVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  float fVar29;
  float afStack_80 [2];
  undefined8 local_78;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  
  lVar5 = tpidr_el0;
  local_78 = *(long *)(lVar5 + 0x28);
  pfVar11 = afStack_80 + param_5 * -4;
  plVar17 = (long *)((long)pfVar11 - (param_5 * 8 + 0xfU & 0xfffffffffffffff0));
  uVar8 = param_5 * 8 * (param_5 + 1) & 0xfffffffffffffff0;
  __s = (void *)((long)plVar17 - uVar8);
  memset(__s,0,uVar8);
  if (param_4 != 0) {
    uVar8 = 0;
    iVar16 = (int)param_4;
    do {
      if (param_5 != 0) {
        bVar6 = (byte)uVar8;
        bVar20 = (byte)(uVar8 >> 8);
        bVar21 = (byte)(uVar8 >> 0x10);
        bVar22 = (byte)(uVar8 >> 0x18);
        iVar19 = CONCAT13(bVar22 | UNK_00414933,
                          CONCAT12(bVar21 | UNK_00414932,
                                   CONCAT11(bVar20 | UNK_00414931,bVar6 | DAT_00414930)));
        iVar23 = CONCAT13(bVar22 | UNK_0041493b,
                          CONCAT12(bVar21 | UNK_0041493a,
                                   CONCAT11(bVar20 | UNK_00414939,bVar6 | UNK_00414938)));
        bVar2 = iVar16 <= (int)(CONCAT17(bVar22 | UNK_0041493f,
                                         CONCAT16(bVar21 | UNK_0041493e,
                                                  CONCAT15(bVar20 | UNK_0041493d,
                                                           CONCAT14(bVar6 | UNK_0041493c,iVar23))))
                               >> 0x20);
        if ((int)(CONCAT17(bVar22 | UNK_00414937,
                           CONCAT16(bVar21 | UNK_00414936,
                                    CONCAT15(bVar20 | UNK_00414935,
                                             CONCAT14(bVar6 | UNK_00414934,iVar19)))) >> 0x20) <
            iVar16) {
          lVar13 = 0;
          lVar9 = 0;
          do {
            puVar3 = (undefined8 *)(param_3 + (uVar8 + lVar13 * param_6) * 4);
            uVar27 = puVar3[1];
            uVar24 = *puVar3;
            fVar18 = (float)uVar27;
            fVar25 = (float)((ulong)uVar27 >> 0x20);
            if (iVar16 <= iVar23) {
              fVar18 = 0.0;
            }
            if (bVar2) {
              fVar25 = 0.0;
            }
            fVar29 = (float)uVar24;
            if (iVar16 <= iVar19) {
              fVar29 = 0.0;
            }
            fVar26 = (float)((ulong)uVar24 >> 0x20);
            lVar12 = lVar9;
            if (-1 < (int)((uint)(byte)((byte)(-(uint)(fVar18 == 0.0) >> 0x18) &
                                        (byte)(-(uint)(fVar29 == 0.0) >> 0x18) &
                                       (byte)(-(uint)(fVar25 == 0.0) >> 0x18) &
                                       (byte)(-(uint)(fVar26 == 0.0) >> 0x18)) << 0x18)) {
              lVar12 = lVar9 + 1;
              *(ulong *)(pfVar11 + lVar9 * 4 + 2) = CONCAT44(fVar25,fVar18);
              *(ulong *)(pfVar11 + lVar9 * 4) = CONCAT44(fVar26,fVar29);
              plVar17[lVar9] = lVar13;
              if (lVar9 == -1) {
                lVar12 = 0;
              }
              else {
                plVar14 = plVar17;
                pfVar10 = pfVar11;
                lVar9 = lVar12;
                do {
                  uVar24 = *(undefined8 *)pfVar10;
                  lVar9 = lVar9 + -1;
                  lVar7 = (*plVar14 + ((ulong)((lVar13 + 1) * lVar13) >> 1)) * 0x10;
                  puVar3 = (undefined8 *)((long)__s + lVar7);
                  uVar28 = puVar3[1];
                  uVar27 = *puVar3;
                  puVar3 = (undefined8 *)((long)__s + lVar7);
                  puVar3[1] = CONCAT44((float)((ulong)uVar28 >> 0x20) +
                                       fVar25 * (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20)
                                       ,(float)uVar28 + fVar18 * (float)*(undefined8 *)(pfVar10 + 2)
                                      );
                  *puVar3 = CONCAT44((float)((ulong)uVar27 >> 0x20) +
                                     fVar26 * (float)((ulong)uVar24 >> 0x20),
                                     (float)uVar27 + fVar29 * (float)uVar24);
                  plVar14 = plVar14 + 1;
                  pfVar10 = pfVar10 + 4;
                } while (lVar9 != 0);
              }
            }
            lVar13 = lVar13 + 1;
            lVar9 = lVar12;
          } while (lVar13 != param_5);
        }
        else {
          lVar13 = 0;
          lVar9 = 0;
          do {
            puVar3 = (undefined8 *)(param_3 + (uVar8 + lVar13 * param_6) * 4);
            uVar24 = puVar3[1];
            fVar18 = (float)uVar24;
            fVar25 = (float)((ulong)uVar24 >> 0x20);
            if (iVar16 <= iVar23) {
              fVar18 = 0.0;
            }
            if (bVar2) {
              fVar25 = 0.0;
            }
            fVar29 = (float)*puVar3;
            if (iVar16 <= iVar19) {
              fVar29 = 0.0;
            }
            lVar12 = lVar9;
            if (-1 < (int)((uint)(byte)((byte)(-(uint)(fVar18 == 0.0) >> 0x18) &
                                        (byte)(-(uint)(fVar29 == 0.0) >> 0x18) &
                                       (byte)(-(uint)(fVar25 == 0.0) >> 0x18)) << 0x18)) {
              lVar12 = lVar9 + 1;
              *(ulong *)(pfVar11 + lVar9 * 4 + 2) = CONCAT44(fVar25,fVar18);
              *(ulong *)(pfVar11 + lVar9 * 4) = (ulong)(uint)fVar29;
              plVar17[lVar9] = lVar13;
              if (lVar9 == -1) {
                lVar12 = 0;
              }
              else {
                plVar14 = plVar17;
                pfVar10 = pfVar11;
                lVar9 = lVar12;
                do {
                  uVar24 = *(undefined8 *)pfVar10;
                  lVar9 = lVar9 + -1;
                  lVar7 = (*plVar14 + ((ulong)((lVar13 + 1) * lVar13) >> 1)) * 0x10;
                  puVar3 = (undefined8 *)((long)__s + lVar7);
                  uVar28 = puVar3[1];
                  uVar27 = *puVar3;
                  puVar3 = (undefined8 *)((long)__s + lVar7);
                  puVar3[1] = CONCAT44((float)((ulong)uVar28 >> 0x20) +
                                       fVar25 * (float)((ulong)*(undefined8 *)(pfVar10 + 2) >> 0x20)
                                       ,(float)uVar28 + fVar18 * (float)*(undefined8 *)(pfVar10 + 2)
                                      );
                  *puVar3 = CONCAT44((float)((ulong)uVar27 >> 0x20) +
                                     (float)((ulong)uVar24 >> 0x20) * 0.0,
                                     (float)uVar27 + fVar29 * (float)uVar24);
                  plVar14 = plVar14 + 1;
                  pfVar10 = pfVar10 + 4;
                } while (lVar9 != 0);
              }
            }
            lVar13 = lVar13 + 1;
            lVar9 = lVar12;
          } while (lVar13 != param_5);
        }
      }
      uVar8 = uVar8 + 4;
    } while (uVar8 < param_4);
  }
  if (param_5 != 0) {
    lVar9 = 0;
    lVar13 = 0;
    pfVar10 = param_2;
    pfVar11 = param_2;
    do {
      if (lVar9 == 0) {
        lVar12 = 0;
      }
      else {
        lVar12 = lVar9 * param_7;
        lVar7 = 0;
        pfVar15 = pfVar11;
        do {
          pfVar4 = (float *)((long)__s + lVar7 * 0x10 + lVar13 * 0x10);
          lVar1 = lVar7 + 1;
          fVar18 = param_1 * (*pfVar4 + pfVar4[1] + pfVar4[2] + pfVar4[3]);
          pfVar10[lVar7] = pfVar10[lVar7] + fVar18;
          *pfVar15 = fVar18 + *pfVar15;
          pfVar15 = pfVar15 + param_7;
          lVar7 = lVar1;
        } while (lVar9 != lVar1);
        lVar13 = lVar13 + lVar1;
      }
      pfVar15 = (float *)((long)__s + lVar13 * 0x10);
      lVar12 = lVar12 + lVar9;
      lVar9 = lVar9 + 1;
      lVar13 = lVar13 + 1;
      pfVar11 = pfVar11 + 1;
      pfVar10 = pfVar10 + param_7;
      param_2[lVar12] =
           param_2[lVar12] + param_1 * (*pfVar15 + pfVar15[1] + pfVar15[2] + pfVar15[3]);
    } while (lVar9 != param_5);
  }
  if (*(long *)(lVar5 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 018b0b2c  FUN_018b0b2c  size=368

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined * FUN_018b0b2c(void)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong local_60;
  ulong local_58;
  ulong local_50;
  ulong local_48;
  byte local_40;
  undefined7 uStack_3f;
  char cStack_38;
  undefined4 uStack_37;
  undefined1 uStack_33;
  undefined2 uStack_32;
  void *local_30;
  undefined8 uStack_28;
  undefined1 auStack_18 [8];
  
  if (((DAT_01a65d10 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a65d10), iVar1 != 0)) {
    local_40 = 0x18;
    uStack_37 = 0x6d6f646e;
    uStack_3f = (undefined7)s_Unable_to_read_from__dev_urandom_00392667._20_8_;
    cStack_38 = SUB81(s_Unable_to_read_from__dev_urandom_00392667._20_8_,7);
    uStack_33 = 0;
                    /* try { // try from 018b0b9c to 018b0ba7 has its CatchHandler @ 018b0c9c */
    FUN_01910f98(auStack_18,&local_40);
    if ((local_40 & 1) != 0) {
      free(local_30);
    }
                    /* try { // try from 018b0bb8 to 018b0c53 has its CatchHandler @ 018b0cb4 */
    uVar2 = FUN_0191104c(auStack_18);
    uVar3 = FUN_0191104c(auStack_18);
    local_60 = uVar2 & 0xffffffff | (uVar3 & 0xffffffff) << 4;
    uVar2 = FUN_0191104c(auStack_18);
    uVar3 = FUN_0191104c(auStack_18);
    local_58 = uVar2 & 0xffffffff | (uVar3 & 0xffffffff) << 4;
    uVar2 = FUN_0191104c(auStack_18);
    uVar3 = FUN_0191104c(auStack_18);
    local_50 = uVar2 & 0xffffffff | (uVar3 & 0xffffffff) << 4;
    uVar2 = FUN_0191104c(auStack_18);
    uVar3 = FUN_0191104c(auStack_18);
    local_48 = uVar2 & 0xffffffff | (uVar3 & 0xffffffff) << 4;
    FUN_018b0e04(&local_40,&local_60);
    uRam0000000001a65d48 = CONCAT26(uStack_32,CONCAT15(uStack_33,CONCAT41(uStack_37,cStack_38)));
    _DAT_01a65d40 = CONCAT71(uStack_3f,local_40);
    DAT_01a65d38 = 0;
    uRam0000000001a65d30 = 0;
    _DAT_01a65d28 = 0;
    uRam0000000001a65d20 = 0;
    _DAT_01a65d18 = 0;
    uRam0000000001a65d58 = uStack_28;
    _DAT_01a65d50 = local_30;
    FUN_01911034(auStack_18);
    __cxa_atexit(PTR_thunk_FUN_01910d74_019a9fe0,&DAT_01a65d18,&PTR_LOOP_0192cc20);
    FUN_01921464(&DAT_01a65d10);
  }
  return &DAT_01a65d18;
}


// ==== 018b0cd4  FUN_018b0cd4  size=120

void FUN_018b0cd4(void)

{
  byte *pbVar1;
  undefined8 uVar2;
  undefined1 *puVar3;
  undefined1 auStack_30 [32];
  
  pbVar1 = (byte *)FUN_0192a04c(&DAT_019b1930);
  if ((*pbVar1 & 1) == 0) {
    FUN_018b0b2c();
    FUN_018b0d4c(auStack_30,&DAT_01a65d18);
    uVar2 = FUN_0192a04c(&DAT_019b1910);
    FUN_018b0e04(uVar2,auStack_30);
    puVar3 = (undefined1 *)FUN_0192a04c(&DAT_019b1930);
    *puVar3 = 1;
  }
  FUN_0192a04c(&DAT_019b1910);
  return;
}


// ==== 018b0d4c  FUN_018b0d4c  size=164

void FUN_018b0d4c(undefined8 *param_1,long param_2)

{
  long lVar1;
  undefined8 uVar2;
  
  lVar1 = param_2 + 0x28;
  FUN_01910b30();
                    /* try { // try from 018b0d68 to 018b0d6f has its CatchHandler @ 018b0df0 */
  uVar2 = FUN_018b0ed8(lVar1);
  FUN_01910b6c(param_2);
  *param_1 = uVar2;
  FUN_01910b30(param_2);
                    /* try { // try from 018b0d88 to 018b0d8f has its CatchHandler @ 018b0df0 */
  uVar2 = FUN_018b0ed8(lVar1);
  FUN_01910b6c(param_2);
  param_1[1] = uVar2;
  FUN_01910b30(param_2);
                    /* try { // try from 018b0da8 to 018b0daf has its CatchHandler @ 018b0df0 */
  uVar2 = FUN_018b0ed8(lVar1);
  FUN_01910b6c(param_2);
  param_1[2] = uVar2;
  FUN_01910b30(param_2);
                    /* try { // try from 018b0dc8 to 018b0dcf has its CatchHandler @ 018b0df0 */
  uVar2 = FUN_018b0ed8(lVar1);
  FUN_01910b6c(param_2);
  param_1[3] = uVar2;
  return;
}


// ==== 018b0e04  FUN_018b0e04  size=212

void FUN_018b0e04(ulong *param_1,ulong *param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  
  uVar1 = param_2[1];
  uVar2 = param_2[2];
  uVar6 = param_2[3];
  uVar3 = uVar2 + uVar1 * -0x61c8864680b583eb + 0x3c6ef372fe94f82a;
  uVar4 = uVar3 + *param_2 * -0x61c8864680b583eb + 0x9e3779b97f4a7c15;
  uVar5 = uVar4 + uVar6 * -0x61c8864680b583eb + 0x9e3779b97f4a7c15;
  uVar7 = (uVar2 + 0x9e3779b97f4a7c15 ^ uVar2 + 0x9e3779b97f4a7c15 >> 0x1e) * -0x40a7b892e31b1a47;
  uVar3 = (uVar3 ^ uVar3 >> 0x1e) * -0x40a7b892e31b1a47;
  uVar4 = (uVar4 ^ uVar4 >> 0x1e) * -0x40a7b892e31b1a47;
  uVar5 = (uVar5 ^ uVar5 >> 0x1e) * -0x40a7b892e31b1a47;
  uVar8 = (uVar7 ^ uVar7 >> 0x1b) * -0x6b2fb644ecceee15;
  uVar3 = (uVar3 ^ uVar3 >> 0x1b) * -0x6b2fb644ecceee15;
  uVar7 = (uVar4 ^ uVar4 >> 0x1b) * -0x6b2fb644ecceee15;
  uVar4 = (uVar5 ^ uVar5 >> 0x1b) * -0x6b2fb644ecceee15;
  *param_1 = uVar8 ^ *param_2 ^ uVar8 >> 0x1f;
  param_1[1] = uVar4 ^ uVar1 ^ uVar4 >> 0x1f;
  param_1[2] = uVar7 ^ uVar2 ^ uVar7 >> 0x1f;
  param_1[3] = uVar3 ^ uVar6 ^ uVar3 >> 0x1f;
  return;
}


// ==== 018b0ed8  FUN_018b0ed8  size=60

long FUN_018b0ed8(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  
  uVar1 = param_1[1];
  uVar2 = param_1[2] ^ *param_1;
  uVar3 = param_1[3] ^ uVar1;
  *param_1 = uVar3 ^ *param_1;
  param_1[1] = uVar2 ^ uVar1;
  param_1[2] = uVar2 ^ uVar1 << 0x11;
  param_1[3] = uVar3 >> 0x13 | uVar3 << 0x2d;
  return (uVar1 * 5 >> 0x39 | uVar1 * 0x280) * 9;
}


// ==== 018f3780  FUN_018f3780  size=800

void FUN_018f3780(uint *param_1,uint *param_2,undefined8 param_3)

{
  ulong uVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulong uVar6;
  uint *puVar7;
  uint *puVar8;
  ulong uVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  
LAB_018f379c:
  puVar11 = param_2 + -1;
  puVar7 = param_1;
LAB_018f37a4:
  param_1 = puVar7;
  uVar9 = (long)param_2 - (long)param_1;
  uVar6 = (long)uVar9 >> 2;
  switch(uVar6) {
  case 0:
  case 1:
    goto switchD_018f39d4_caseD_0;
  case 2:
    uVar3 = *param_1;
    if (uVar3 <= param_2[-1]) {
      return;
    }
    *param_1 = param_2[-1];
    param_2[-1] = uVar3;
    return;
  case 3:
    FUN_018f3aa0(param_1,param_1 + 1,puVar11,param_3);
    return;
  case 4:
    FUN_018f3b30(param_1,param_1 + 1,param_1 + 2,puVar11,param_3);
    return;
  case 5:
    FUN_018f3bc0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,puVar11,param_3);
    return;
  default:
    if ((long)uVar9 < 0x7c) {
      FUN_018f3c74(param_1,param_2,param_3);
      return;
    }
    uVar1 = uVar6;
    if ((long)uVar6 < 0) {
      uVar1 = uVar6 + 1;
    }
    puVar7 = (uint *)((long)param_1 + (uVar1 & 0x7ffffffffffffffe) * 2);
    if (uVar9 < 0xf9d) {
      iVar5 = FUN_018f3aa0(param_1,puVar7,puVar11,param_3);
    }
    else {
      uVar9 = uVar6 + 3;
      if (-1 < (long)uVar6) {
        uVar9 = uVar6;
      }
      iVar5 = FUN_018f3bc0(param_1,(long)param_1 + (uVar9 & 0xfffffffffffffffc),puVar7,
                           (long)puVar7 + (uVar9 & 0xfffffffffffffffc),puVar11,param_3);
    }
    uVar3 = *param_1;
    puVar8 = puVar11;
    if (*puVar7 <= uVar3) break;
    goto LAB_018f3858;
  }
  while (puVar8 = puVar8 + -1, puVar8 != param_1) {
    if (*puVar8 < *puVar7) goto code_r0x018f384c;
  }
  puVar8 = param_1 + 1;
  puVar7 = puVar8;
  if (*puVar11 <= uVar3) {
    while( true ) {
      if (puVar7 == puVar11) {
        return;
      }
      uVar4 = *puVar7;
      if (uVar3 < uVar4) break;
      puVar7 = puVar7 + 1;
    }
    puVar8 = puVar7 + 1;
    *puVar7 = *puVar11;
    *puVar11 = uVar4;
  }
  puVar10 = puVar11;
  if (puVar8 == puVar11) {
    return;
  }
  while( true ) {
    do {
      puVar7 = puVar8;
      puVar8 = puVar7 + 1;
      uVar3 = *puVar7;
    } while (uVar3 <= *param_1);
    do {
      puVar10 = puVar10 + -1;
    } while (*param_1 < *puVar10);
    if (puVar10 <= puVar7) break;
    *puVar7 = *puVar10;
    *puVar10 = uVar3;
  }
  goto LAB_018f37a4;
code_r0x018f384c:
  iVar5 = iVar5 + 1;
  *param_1 = *puVar8;
  *puVar8 = uVar3;
LAB_018f3858:
  puVar10 = param_1 + 1;
  puVar12 = puVar10;
  if (puVar10 < puVar8) {
    while( true ) {
      do {
        puVar10 = puVar12;
        puVar12 = puVar10 + 1;
        uVar3 = *puVar10;
      } while (uVar3 < *puVar7);
      do {
        puVar8 = puVar8 + -1;
      } while (*puVar7 <= *puVar8);
      if (puVar8 < puVar10) break;
      iVar5 = iVar5 + 1;
      puVar2 = puVar8;
      if (puVar10 != puVar7) {
        puVar2 = puVar7;
      }
      *puVar10 = *puVar8;
      *puVar8 = uVar3;
      puVar7 = puVar2;
    }
  }
  if (puVar10 != puVar7) {
    uVar3 = *puVar10;
    if (*puVar7 < uVar3) {
      iVar5 = iVar5 + 1;
      *puVar10 = *puVar7;
      *puVar7 = uVar3;
    }
  }
  if (iVar5 == 0) {
    uVar6 = FUN_018f3d10(param_1,puVar10,param_3);
    uVar9 = FUN_018f3d10(puVar10 + 1,param_2,param_3);
    if ((uVar9 & 1) != 0) goto LAB_018f39b4;
    puVar7 = puVar10 + 1;
    if ((uVar6 & 1) != 0) goto LAB_018f37a4;
  }
  if ((long)param_2 - (long)puVar10 <= (long)puVar10 - (long)param_1) {
    FUN_018f3780(puVar10 + 1,param_2,param_3);
    param_2 = puVar10;
    goto LAB_018f379c;
  }
  FUN_018f3780(param_1,puVar10,param_3);
  puVar7 = puVar10 + 1;
  goto LAB_018f37a4;
LAB_018f39b4:
  param_2 = puVar10;
  if ((uVar6 & 1) != 0) {
switchD_018f39d4_caseD_0:
    return;
  }
  goto LAB_018f379c;
}


// ==== 018f3aa0  FUN_018f3aa0  size=144

undefined4 FUN_018f3aa0(uint *param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  uVar1 = *param_2;
  uVar2 = *param_1;
  uVar3 = *param_3;
  if (uVar1 < uVar2) {
    if (uVar3 < uVar1) {
      uVar4 = 1;
      *param_1 = uVar3;
    }
    else {
      *param_1 = uVar1;
      *param_2 = uVar2;
      if (uVar2 <= *param_3) goto LAB_018f3b24;
      uVar4 = 2;
      *param_2 = *param_3;
    }
    *param_3 = uVar2;
  }
  else {
    if (uVar1 <= uVar3) {
      return 0;
    }
    *param_2 = uVar3;
    *param_3 = uVar1;
    uVar1 = *param_1;
    if (*param_2 < uVar1) {
      *param_1 = *param_2;
      *param_2 = uVar1;
      return 2;
    }
LAB_018f3b24:
    uVar4 = 1;
  }
  return uVar4;
}


// ==== 018f3b30  FUN_018f3b30  size=144

ulong FUN_018f3b30(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = FUN_018f3aa0();
  uVar1 = *param_3;
  if (*param_4 < uVar1) {
    *param_3 = *param_4;
    *param_4 = uVar1;
    uVar1 = *param_2;
    iVar2 = (int)uVar3;
    if (*param_3 < uVar1) {
      *param_2 = *param_3;
      *param_3 = uVar1;
      uVar1 = *param_1;
      if (*param_2 < uVar1) {
        uVar3 = (ulong)(iVar2 + 3);
        *param_1 = *param_2;
        *param_2 = uVar1;
      }
      else {
        uVar3 = (ulong)(iVar2 + 2);
      }
    }
    else {
      uVar3 = (ulong)(iVar2 + 1);
    }
  }
  return uVar3;
}


// ==== 018f3bc0  FUN_018f3bc0  size=180

ulong FUN_018f3bc0(uint *param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  int iVar2;
  ulong uVar3;
  
  uVar3 = FUN_018f3b30();
  uVar1 = *param_4;
  if (*param_5 < uVar1) {
    *param_4 = *param_5;
    *param_5 = uVar1;
    uVar1 = *param_3;
    iVar2 = (int)uVar3;
    if (*param_4 < uVar1) {
      *param_3 = *param_4;
      *param_4 = uVar1;
      uVar1 = *param_2;
      if (*param_3 < uVar1) {
        *param_2 = *param_3;
        *param_3 = uVar1;
        uVar1 = *param_1;
        if (*param_2 < uVar1) {
          uVar3 = (ulong)(iVar2 + 4);
          *param_1 = *param_2;
          *param_2 = uVar1;
        }
        else {
          uVar3 = (ulong)(iVar2 + 3);
        }
      }
      else {
        uVar3 = (ulong)(iVar2 + 2);
      }
    }
    else {
      uVar3 = (ulong)(iVar2 + 1);
    }
  }
  return uVar3;
}


// ==== 018f3c74  FUN_018f3c74  size=156

void FUN_018f3c74(uint *param_1,uint *param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  long lVar7;
  uint *puVar8;
  
  FUN_018f3aa0(param_1,param_1 + 1,param_1 + 2,param_3);
  if (param_1 + 3 != param_2) {
    lVar3 = 0xc;
    puVar6 = param_1 + 3;
    puVar8 = param_1 + 2;
    do {
      puVar4 = puVar6;
      uVar1 = *puVar4;
      uVar5 = *puVar8;
      lVar7 = lVar3;
      if (uVar1 < uVar5) {
        do {
          lVar2 = lVar7 + -4;
          *(uint *)((long)param_1 + lVar7) = uVar5;
          puVar6 = param_1;
          if (lVar2 == 0) goto LAB_018f3cf0;
          uVar5 = *(uint *)((long)param_1 + lVar7 + -8);
          lVar7 = lVar2;
        } while (uVar1 < uVar5);
        puVar6 = (uint *)((long)param_1 + lVar2);
LAB_018f3cf0:
        *puVar6 = uVar1;
      }
      lVar3 = lVar3 + 4;
      puVar6 = puVar4 + 1;
      puVar8 = puVar4;
    } while (puVar4 + 1 != param_2);
  }
  return;
}


// ==== 018f3d10  FUN_018f3d10  size=356

bool FUN_018f3d10(uint *param_1,uint *param_2,undefined8 param_3)

{
  uint uVar1;
  long lVar2;
  int iVar3;
  long lVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  long lVar8;
  uint *puVar9;
  
  switch((long)param_2 - (long)param_1 >> 2) {
  case 0:
  case 1:
    break;
  case 2:
    uVar1 = *param_1;
    if (param_2[-1] < uVar1) {
      *param_1 = param_2[-1];
      param_2[-1] = uVar1;
      return true;
    }
    break;
  case 3:
    FUN_018f3aa0(param_1,param_1 + 1,param_2 + -1,param_3);
    break;
  case 4:
    FUN_018f3b30(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    break;
  case 5:
    FUN_018f3bc0(param_1,param_1 + 1,param_1 + 2,param_1 + 3,param_2 + -1);
    break;
  default:
    FUN_018f3aa0(param_1,param_1 + 1,param_1 + 2,param_3);
    if (param_1 + 3 != param_2) {
      iVar3 = 0;
      lVar4 = 0xc;
      puVar7 = param_1 + 3;
      puVar9 = param_1 + 2;
      do {
        puVar5 = puVar7;
        uVar1 = *puVar5;
        uVar6 = *puVar9;
        lVar8 = lVar4;
        if (uVar1 < uVar6) {
          do {
            lVar2 = lVar8 + -4;
            *(uint *)((long)param_1 + lVar8) = uVar6;
            puVar7 = param_1;
            if (lVar2 == 0) goto LAB_018f3de4;
            uVar6 = *(uint *)((long)param_1 + lVar8 + -8);
            lVar8 = lVar2;
          } while (uVar1 < uVar6);
          puVar7 = (uint *)((long)param_1 + lVar2);
LAB_018f3de4:
          iVar3 = iVar3 + 1;
          *puVar7 = uVar1;
          if (iVar3 == 8) {
            return puVar5 + 1 == param_2;
          }
        }
        lVar4 = lVar4 + 4;
        puVar7 = puVar5 + 1;
        puVar9 = puVar5;
      } while (puVar5 + 1 != param_2);
    }
  }
  return true;
}


// ==== 018f7ff4  FUN_018f7ff4  size=384

long * FUN_018f7ff4(long *param_1,undefined1 *param_2,long param_3,uint param_4)

{
  long lVar1;
  uint uVar2;
  long *plVar3;
  uint uVar4;
  byte local_38 [8];
  
  param_1[1] = 0;
  FUN_018f73e4(local_38,param_1,1);
  uVar4 = (uint)local_38[0];
  if (local_38[0] != 0) {
    while( true ) {
      plVar3 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
      if ((byte *)plVar3[3] == (byte *)plVar3[4]) {
                    /* try { // try from 018f8060 to 018f8063 has its CatchHandler @ 018f8180 */
        uVar4 = (**(code **)(*plVar3 + 0x48))();
        if (uVar4 == 0xffffffff) {
          uVar4 = 2;
          goto LAB_018f8128;
        }
      }
      else {
        uVar4 = (uint)*(byte *)plVar3[3];
      }
      if ((uVar4 & 0xff) == (param_4 & 0xff)) {
        plVar3 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
        if (plVar3[3] == plVar3[4]) {
                    /* try { // try from 018f8114 to 018f8117 has its CatchHandler @ 018f8174 */
          (**(code **)(*plVar3 + 0x50))();
        }
        else {
          plVar3[3] = plVar3[3] + 1;
        }
        uVar4 = 0;
        param_1[1] = param_1[1] + 1;
        goto LAB_018f8128;
      }
      if (param_3 + -1 <= param_1[1]) break;
      *param_2 = (char)uVar4;
      plVar3 = *(long **)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x28);
      if (plVar3[3] == plVar3[4]) {
                    /* try { // try from 018f80bc to 018f80bf has its CatchHandler @ 018f8178 */
        (**(code **)(*plVar3 + 0x50))();
      }
      else {
        plVar3[3] = plVar3[3] + 1;
      }
      param_1[1] = param_1[1] + 1;
      param_2 = param_2 + 1;
    }
    uVar4 = 4;
  }
LAB_018f8128:
  if (0 < param_3) {
    *param_2 = 0;
  }
  lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
  uVar2 = uVar4 | 4;
  if (param_1[1] != 0) {
    uVar2 = uVar4;
  }
  FUN_018f6838(lVar1,*(uint *)(lVar1 + 0x20) | uVar2);
  return param_1;
}


// ==== 018fa6c8  FUN_018fa6c8  size=64

void FUN_018fa6c8(long *param_1,undefined8 param_2,uint param_3)

{
  long lVar1;
  long lVar2;
  uint uVar3;
  
  lVar2 = FUN_018fa708(param_1 + 2,param_2,param_3 | 8);
  lVar1 = (long)param_1 + *(long *)(*param_1 + -0x18);
  if (lVar2 == 0) {
    uVar3 = *(uint *)(lVar1 + 0x20) | 4;
  }
  else {
    uVar3 = 0;
  }
  FUN_018f6838(lVar1,uVar3);
  return;
}


// ==== 0190cd20  FUN_0190cd20  size=16

void FUN_0190cd20(undefined8 param_1,long *param_2)

{
  FUN_01911874(param_1,*param_2 + 0x130);
  return;
}


// ==== 019110d0  FUN_019110d0  size=96

void FUN_019110d0(long *param_1,int param_2)

{
  undefined *puVar1;
  char *pcVar2;
  
  if (param_2 - 1U < 0x11) {
    pcVar2 = &DAT_004efae4 + *(int *)(&DAT_004efae4 + (long)(int)(param_2 - 1U) * 4);
  }
  else {
    pcVar2 = "Unknown error type";
  }
  FUN_019114c0(param_1,pcVar2);
  puVar1 = PTR_DAT_019aa3f0;
  *(int *)(param_1 + 2) = param_2;
  *param_1 = (long)(puVar1 + 0x10);
  return;
}


// ==== 01911130  FUN_01911130  size=24

void FUN_01911130(void *param_1)

{
  thunk_FUN_019237ac();
  free(param_1);
  return;
}


// ==== 01911148  FUN_01911148  size=156

void FUN_01911148(undefined8 *param_1,char *param_2)

{
  undefined **ppuVar1;
  int iVar2;
  undefined **ppuVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar4 = 0x6f;
  ppuVar3 = &PTR_s_A_01991ad8;
  do {
    uVar5 = uVar4 >> 1;
    iVar2 = strcmp(ppuVar3[uVar5 * 2],param_2);
    uVar4 = uVar4 + (uVar4 >> 1 ^ 0xffffffffffffffff);
    ppuVar1 = ppuVar3 + uVar5 * 2 + 2;
    if (-1 < iVar2) {
      uVar4 = uVar5;
      ppuVar1 = ppuVar3;
    }
    ppuVar3 = ppuVar1;
  } while (uVar4 != 0);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((ppuVar3 != &PTR_s_alnum_019921c8) && (iVar2 = strcmp(param_2,*ppuVar3), iVar2 == 0)) {
                    /* try { // try from 019111c8 to 019111cf has its CatchHandler @ 019111e4 */
    FUN_01911a64(param_1,*(undefined1 *)(ppuVar3 + 1));
  }
  return;
}


// ==== 01911200  FUN_01911200  size=188

ushort FUN_01911200(char *param_1,uint param_2)

{
  undefined **ppuVar1;
  ushort uVar2;
  int iVar3;
  undefined **ppuVar4;
  ulong uVar5;
  ulong uVar6;
  
  uVar5 = 0xf;
  ppuVar4 = &PTR_s_alnum_019921c8;
  do {
    uVar6 = uVar5 >> 1;
    iVar3 = strcmp(ppuVar4[uVar6 * 2],param_1);
    uVar5 = uVar5 + (uVar5 >> 1 ^ 0xffffffffffffffff);
    ppuVar1 = ppuVar4 + uVar6 * 2 + 2;
    if (-1 < iVar3) {
      uVar5 = uVar6;
      ppuVar1 = ppuVar4;
    }
    ppuVar4 = ppuVar1;
  } while (uVar5 != 0);
  if ((ppuVar4 == (undefined **)&DAT_019922b8) || (iVar3 = strcmp(param_1,*ppuVar4), iVar3 != 0)) {
    uVar2 = 0;
  }
  else {
    uVar2 = *(ushort *)(ppuVar4 + 1);
    if (uVar2 == 0x8000) {
      uVar2 = 0x8078;
    }
    else if ((uVar2 & 0x18) != 0 && ((param_2 ^ 0xffffffff) & 1) == 0) {
      uVar2 = uVar2 | 0x20;
    }
  }
  return uVar2;
}


// ==== 01911a64  FUN_01911a64  size=48

void FUN_01911a64(byte *param_1,byte param_2)

{
  byte *pbVar1;
  
  if ((*param_1 & 1) == 0) {
    pbVar1 = param_1 + 1;
    *param_1 = 2;
  }
  else {
    pbVar1 = *(byte **)(param_1 + 0x10);
    param_1[8] = 1;
    param_1[9] = 0;
    param_1[10] = 0;
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
  }
  *pbVar1 = param_2;
  pbVar1[1] = 0;
  return;
}


// ==== 00b4db10  FUN_00b4db10  size=152

undefined4 FUN_00b4db10(byte param_1)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  
  if (DAT_019c35d0 != (undefined8 *)0x0) {
    puVar2 = &DAT_019c35d0;
    puVar3 = DAT_019c35d0;
    do {
      bVar1 = *(byte *)((long)puVar3 + 0x1c) < param_1;
      if (!bVar1) {
        puVar2 = puVar3;
      }
      puVar3 = (undefined8 *)puVar3[bVar1];
    } while (puVar3 != (undefined8 *)0x0);
    if (((undefined8 **)puVar2 != &DAT_019c35d0) &&
       (puVar3 = DAT_019c35d0, *(byte *)((long)puVar2 + 0x1c) <= param_1)) {
      do {
        while (*(byte *)((long)puVar3 + 0x1c) <= param_1) {
          if (param_1 <= *(byte *)((long)puVar3 + 0x1c)) {
            if (puVar3 != (undefined8 *)0x0) {
              return *(undefined4 *)(puVar3 + 4);
            }
            goto LAB_00b4db9c;
          }
          puVar3 = (undefined8 *)puVar3[1];
          if (puVar3 == (undefined8 *)0x0) goto LAB_00b4db9c;
        }
        puVar3 = (undefined8 *)*puVar3;
      } while (puVar3 != (undefined8 *)0x0);
LAB_00b4db9c:
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("map::at:  key not found");
    }
  }
  return 0;
}


// ==== 00e9d51c  FUN_00e9d51c  size=348

long FUN_00e9d51c(char *param_1,undefined8 param_2)

{
  long *plVar1;
  undefined8 uVar2;
  size_t __n;
  void *__dest;
  undefined8 *puVar3;
  char *__s;
  ulong uVar4;
  ulong local_68;
  size_t local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined1 auStack_28 [8];
  
  if (*param_1 == '\x01') {
                    /* try { // try from 00e9d544 to 00e9d54f has its CatchHandler @ 00e9d67c */
    plVar1 = (long *)FUN_0068d428(*(undefined8 *)(param_1 + 8),auStack_28,param_2);
    if (*plVar1 == 0) {
                    /* try { // try from 00e9d670 to 00e9d67b has its CatchHandler @ 00e9d67c */
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("map::at:  key not found");
    }
    return *plVar1 + 0x38;
  }
  uVar2 = FUN_01920e78(0x20);
  if ((ulong)(long)*param_1 < 10) {
    __s = (&PTR_s_null_0192f7e8)[*param_1];
  }
  else {
    __s = "number";
  }
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00e9d5b0 to 00e9d5eb has its CatchHandler @ 00e9d7a0 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_68);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00e9d60c;
  }
  else {
    uVar4 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (void *)FUN_0068b3fc(uVar4);
    local_68 = uVar4 | 1;
    local_60 = __n;
    pvStack_58 = __dest;
  }
  memcpy(__dest,__s,__n);
LAB_00e9d60c:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00e9d610 to 00e9d623 has its CatchHandler @ 00e9d778 */
  puVar3 = (undefined8 *)FUN_019120fc(&local_68,0,"cannot use at() with ");
  local_40 = puVar3[2];
  uStack_48 = puVar3[1];
  local_50 = *puVar3;
  puVar3[1] = 0;
  puVar3[2] = 0;
  *puVar3 = 0;
                    /* try { // try from 00e9d640 to 00e9d66b has its CatchHandler @ 00e9d760 */
  FUN_006dc2c0(uVar2,0x130,&local_50);
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar2,PTR_DAT_01997f88,PTR_FUN_01997f90);
}


// ==== 00dfb4f4  FUN_00dfb4f4  size=2568

void FUN_00dfb4f4(long *param_1,long *param_2,long *param_3,long *param_4,byte param_5)

{
  undefined *puVar1;
  long lVar2;
  long *plVar3;
  byte **ppbVar4;
  uint uVar5;
  int iVar6;
  long *plVar7;
  long *plVar8;
  ulong *puVar9;
  int *piVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  undefined8 uVar14;
  void *__s;
  ulong uVar15;
  undefined4 *puVar16;
  ulong uVar17;
  byte **ppbVar18;
  long *plVar19;
  byte **ppbVar20;
  undefined *puVar21;
  long lVar22;
  long lVar23;
  byte *local_148;
  long *local_140;
  long *local_138;
  long local_130;
  long *local_128;
  long local_120;
  byte local_114 [4];
  long *local_110;
  long *local_108;
  long *local_100;
  long *local_f8;
  ulong local_f0;
  long local_e8;
  ulong local_e0;
  undefined1 auStack_d8 [16];
  long *local_c8;
  long local_c0;
  long *local_b8;
  byte **local_b0;
  byte **local_a8;
  char *local_a0;
  long *local_98;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_114[0] = param_5 & 1;
  plVar13 = param_1;
  if ((DAT_019cbcb8 & 1) == 0) goto LAB_00dfbe0c;
  do {
    plVar8 = DAT_019cbcb0;
    puVar21 = PTR___tls_init_019a1c90;
    if (PTR___tls_init_019a1c90 == (undefined *)0x0) {
      plVar7 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
      local_130 = *plVar7;
      local_128 = plVar8;
      local_120 = FUN_018f5418();
    }
    else {
      nimble::perf::Timer::_timer_stack::__tls_init();
      plVar7 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
      local_130 = *plVar7;
      local_128 = plVar8;
      local_120 = FUN_018f5418();
      nimble::perf::Timer::_timer_stack::__tls_init();
    }
    plVar8 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    *plVar8 = (long)&local_130;
    lVar12 = param_4[1];
    if ((*param_4 == 1) && (lVar12 == 1)) {
      puVar9 = (ulong *)*param_3;
      if ((puVar9[1] == (ulong)*(uint *)(param_2 + 0x50)) &&
         (*puVar9 == (ulong)*(uint *)((long)param_2 + 0x284))) {
                    /* try { // try from 00dfb5e8 to 00dfb62b has its CatchHandler @ 00dfbf94 */
        FUN_00dfc278(plVar13,puVar9,param_4);
        goto LAB_00dfbb24;
      }
      lVar12 = 1;
    }
    uVar15 = lVar12 * *param_4 * param_4[2] * param_4[3];
    uVar17 = param_2[0x47] - param_2[0x46];
    plVar8 = param_2 + 0x46;
    if (uVar15 < uVar17 || uVar15 - uVar17 == 0) {
      if (uVar15 < uVar17) {
        param_2[0x47] = param_2[0x46] + uVar15;
      }
    }
    else {
      FUN_0075a96c(plVar8,uVar15 - uVar17);
    }
    plVar7 = param_4 + 1;
    lVar23 = *param_4;
    lVar22 = param_4[3];
    lVar12 = param_4[2];
    param_4 = param_2 + 0x42;
    param_2[0x43] = *plVar7;
    *param_4 = lVar23;
    param_2[0x45] = lVar22;
    param_2[0x44] = lVar12;
    if (local_114[0] == 0) {
      lVar22 = *param_3;
      lVar23 = param_3[1];
      lVar12 = lVar22;
      if (lVar22 != lVar23) goto LAB_00dfb698;
    }
    else {
      lVar22 = *param_3;
      lVar23 = param_3[1];
      if ((lVar23 - lVar22 >> 3) * -0x3333333333333333 - (param_2[0x52] - param_2[0x51] >> 2) != 0)
      {
        uVar14 = FUN_01920e78(0x10);
                    /* try { // try from 00dfbecc to 00dfbed7 has its CatchHandler @ 00dfbf84 */
        FUN_019114c0(uVar14,
                     "Can\'t map canonical camera index to input index, mapping information is wrong."
                    );
                    /* try { // try from 00dfbed8 to 00dfbeef has its CatchHandler @ 00dfbf94 */
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar14,PTR_PTR_01998008,PTR_FUN_01998010);
      }
      lVar12 = lVar22;
      if (lVar22 != lVar23) {
LAB_00dfb698:
        do {
          if ((*(long *)(lVar12 + 0x18) != 1) || (*(long *)(lVar12 + 0x10) != *(long *)(lVar12 + 8))
             ) {
            uVar14 = FUN_01920e78(0x10);
                    /* try { // try from 00dfbdc8 to 00dfbdd3 has its CatchHandler @ 00dfc204 */
            FUN_019114c0(uVar14,"Expect input to CNNBBoxDetectionPolicy is contiguous span!");
                    /* try { // try from 00dfbdd4 to 00dfbdeb has its CatchHandler @ 00dfc1fc */
                    /* WARNING: Subroutine does not return */
            FUN_01920f9c(uVar14,PTR_PTR_01998008,PTR_FUN_01998010);
          }
          lVar12 = lVar12 + 0x28;
        } while (lVar23 != lVar12);
      }
    }
    local_148 = local_114;
    uVar15 = (lVar23 - lVar22 >> 3) * -0x3333333333333333;
    local_140 = param_2;
    local_138 = param_3;
    if ((uVar15 < 2) || ((DAT_019cbca5 & 1) == 0)) {
      if (param_3[1] != lVar22) {
        uVar15 = 0;
        if (local_114[0] == 0) goto LAB_00dfba94;
        do {
          uVar5 = *(uint *)(local_140[0x51] + (uVar15 & 0xffffffff) * 4);
          while( true ) {
            puVar16 = (undefined4 *)(*local_138 + (ulong)uVar5 * 0x28);
                    /* try { // try from 00dfbac8 to 00dfbad7 has its CatchHandler @ 00dfc1f8 */
            FUN_00dfc6cc(*(undefined8 *)(puVar16 + 8),
                         local_140[0x46] +
                         uVar15 * *(uint *)(local_140 + 0x50) *
                         (ulong)*(uint *)((long)local_140 + 0x284),puVar16[2],*puVar16,
                         (ulong)*(uint *)(local_140 + 0x50),
                         (ulong)*(uint *)((long)local_140 + 0x284),0,0,0);
            uVar15 = uVar15 + 1;
            if ((ulong)((param_3[1] - *param_3 >> 3) * -0x3333333333333333) <= uVar15)
            goto LAB_00dfbb08;
            if (*local_148 != 0) break;
LAB_00dfba94:
            uVar5 = (uint)uVar15;
          }
        } while( true );
      }
LAB_00dfbb08:
      DAT_019cbca5 = 1;
LAB_00dfbb14:
                    /* try { // try from 00dfbb14 to 00dfbb23 has its CatchHandler @ 00dfbfb0 */
      FUN_00dfdb10(plVar13,plVar8,param_4);
LAB_00dfbb24:
      lVar12 = FUN_018f5418();
      lVar12 = lVar12 - local_120;
                    /* try { // try from 00dfbb30 to 00dfbb3b has its CatchHandler @ 00dfbfb4 */
      FUN_00df3068(local_128,lVar12);
      if (local_130 == 0) {
        lVar12 = 0;
      }
      else {
        FUN_0192a880(lVar12,*(long *)(local_130 + 8) + 0x48);
        lVar12 = local_130;
      }
      if (puVar21 != (undefined *)0x0) {
        nimble::perf::Timer::_timer_stack::__tls_init();
      }
      plVar13 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
      *plVar13 = lVar12;
      if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      return;
    }
                    /* try { // try from 00dfb6f0 to 00dfb6fb has its CatchHandler @ 00dfbf88 */
    param_2 = (long *)FUN_00eb2720();
    lVar12 = FUN_00fd5068();
    piVar10 = (int *)FUN_0192a04c(PTR_DAT_01999cc8);
    if ((lVar12 == 0) || (0 < *piVar10)) {
      uVar17 = 0;
      do {
        if (*local_148 == 0) {
          uVar5 = (uint)uVar17;
        }
        else {
          uVar5 = *(uint *)(local_140[0x51] + (uVar17 & 0xffffffff) * 4);
        }
        puVar16 = (undefined4 *)(*local_138 + (ulong)uVar5 * 0x28);
                    /* try { // try from 00dfbc04 to 00dfbc13 has its CatchHandler @ 00dfc0e0 */
        FUN_00dfc6cc(*(undefined8 *)(puVar16 + 8),
                     local_140[0x46] +
                     uVar17 * *(uint *)(local_140 + 0x50) *
                     (ulong)*(uint *)((long)local_140 + 0x284),puVar16[2],*puVar16,
                     (ulong)*(uint *)(local_140 + 0x50),(ulong)*(uint *)((long)local_140 + 0x284),0,
                     0,0);
        uVar17 = uVar17 + 1;
      } while (uVar15 - uVar17 != 0);
      goto LAB_00dfbb14;
    }
    if (uVar15 < 2) {
      if (*local_148 == 0) {
        uVar15 = 0;
      }
      else {
        uVar15 = (ulong)*(uint *)local_140[0x51];
      }
      puVar16 = (undefined4 *)(*local_138 + uVar15 * 0x28);
                    /* try { // try from 00dfbd34 to 00dfbd43 has its CatchHandler @ 00dfbf88 */
      FUN_00dfc6cc(*(undefined8 *)(puVar16 + 8),local_140[0x46],puVar16[2],*puVar16,
                   (int)local_140[0x50],*(undefined4 *)((long)local_140 + 0x284),0,0,0);
      goto LAB_00dfbb14;
    }
    uVar17 = uVar15 - 1;
    local_108 = (long *)0x0;
    local_100 = (long *)0x0;
    local_f8 = (long *)0x0;
    if (uVar17 >> 0x3d != 0) {
                    /* try { // try from 00dfbef0 to 00dfbefb has its CatchHandler @ 00dfbf74 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00dfb73c to 00dfb73f has its CatchHandler @ 00dfbf74 */
    local_108 = (long *)FUN_0068b3fc(uVar17 * 8);
    local_f8 = local_108 + uVar17;
    puVar1 = PTR_DAT_01997920 + 0x10;
    ppbVar20 = (byte **)0x1;
    param_1 = plVar13;
    local_100 = local_108;
    while( true ) {
      plVar7 = (long *)((long)param_2 + *(long *)(*param_2 + -0x48));
      uVar5 = (**(code **)(*plVar7 + 0x28))(plVar7);
      local_f0 = (ulong)~uVar5 & 1 | (ulong)plVar7;
                    /* try { // try from 00dfb7b0 to 00dfb7bb has its CatchHandler @ 00dfbfb8 */
      FUN_007c95a8(&local_e8,&local_f0);
                    /* try { // try from 00dfb7bc to 00dfb7c3 has its CatchHandler @ 00dfbfc0 */
      param_3 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00dfb7c8 to 00dfb7d3 has its CatchHandler @ 00dfbfc8 */
      FUN_00fd852c(param_3,1,2);
      *param_3 = (long)puVar1;
      if (local_e8 == 0) break;
                    /* try { // try from 00dfb7e0 to 00dfb7e7 has its CatchHandler @ 00dfbfd8 */
      FUN_00fd84d0(param_3);
      local_c8 = param_3;
      if (local_e8 == 0) goto LAB_00dfbe08;
                    /* try { // try from 00dfb7f4 to 00dfb7f7 has its CatchHandler @ 00dfbfe0 */
      param_1 = (long *)FUN_00fd8478();
      local_e0 = 0;
      if (param_1 == (long *)0x0) {
        local_e0 = 0;
      }
      else {
        uVar5 = (**(code **)(*param_1 + 0x28))(param_1);
        local_e0 = (ulong)param_1 | (ulong)~uVar5 & 1;
      }
      FUN_00fd7768(auStack_d8,&local_e0);
      if (local_c8 == (long *)0x0) {
LAB_00dfbe00:
                    /* try { // try from 00dfbe00 to 00dfbe03 has its CatchHandler @ 00dfc010 */
        FUN_006b48cc();
        break;
      }
      FUN_00fd781c(local_c8 + 0xb,auStack_d8);
      FUN_00fd77b8(auStack_d8);
      plVar7 = (long *)(local_e0 & 0xfffffffffffffffc);
      if ((plVar7 != (long *)0x0) && (uVar17 = local_e0 & 3, local_e0 = 0, uVar17 == 0)) {
        (**(code **)(*plVar7 + 0x30))();
      }
      local_110 = local_c8;
      lVar12 = local_e8;
      local_c8 = (long *)0x0;
      if ((local_e8 == 0) || ((*(byte *)(local_e8 + 0x50) & 0x6c) != 0)) {
                    /* try { // try from 00dfbdf4 to 00dfbdff has its CatchHandler @ 00dfc0e4 */
        FUN_006b6680();
LAB_00dfbdf8:
        FUN_006b48cc();
        goto LAB_00dfbe00;
      }
      if (local_e8 == 0) goto LAB_00dfbdf8;
                    /* try { // try from 00dfb8a8 to 00dfb8ab has its CatchHandler @ 00dfbfe8 */
      plVar7 = (long *)FUN_01002a1c();
      local_c0 = *plVar7;
      local_b8 = (long *)plVar7[1];
      if (local_b8 != (long *)0x0) {
        FUN_0192a820(1,local_b8 + 1);
      }
      uVar17 = FUN_00fd844c(param_3);
      param_1 = (long *)(uVar17 & 0xffffffff);
      local_a0 = (char *)((ulong)local_a0 & 0xffffffffffffff00);
      local_98 = (long *)0x0;
      plVar7 = param_3;
      if ((uVar17 & 1) == 0) {
        uVar11 = FUN_00fd844c(param_3);
        if ((uVar11 & 1) == 0) {
          local_a8 = &local_148;
          plVar7 = (long *)0x0;
          local_a0 = (char *)CONCAT71(local_a0._1_7_,1);
          local_b0 = ppbVar20;
          local_98 = param_3;
          goto LAB_00dfb924;
        }
        local_80 = FUN_00dfd6a0;
        local_78 = FUN_00dfda24;
        uVar11 = FUN_00fd844c(param_3);
        if ((uVar11 & 1) == 0) {
                    /* try { // try from 00dfb934 to 00dfb93b has its CatchHandler @ 00dfbf80 */
          FUN_006bf548(param_3);
        }
        else {
                    /* try { // try from 00dfb900 to 00dfb907 has its CatchHandler @ 00dfbf7c */
          FUN_006bf548(param_3);
        }
        plVar7 = (long *)0x0;
      }
      else {
LAB_00dfb924:
        local_80 = FUN_00dfd6a0;
        local_78 = FUN_00dfda24;
      }
                    /* try { // try from 00dfb940 to 00dfb953 has its CatchHandler @ 00dfc058 */
      FUN_00fd8658(lVar12,&local_b0,&local_c0,1);
      if (local_78 != (code *)0x0) {
        (*local_78)(1,&local_b0,0);
      }
      plVar19 = local_b8;
      if ((local_b8 != (long *)0x0) &&
         (lVar12 = FUN_0192a880(0xffffffffffffffff,local_b8 + 1), lVar12 == 0)) {
        (**(code **)(*plVar19 + 0x10))(plVar19);
        FUN_01910a4c(plVar19);
      }
      if (plVar7 != (long *)0x0) {
        uVar11 = FUN_00fd844c(plVar7);
        if ((uVar11 & 1) == 0) {
          if ((uVar17 & 1) == 0) {
            FUN_00fd90b4(plVar7);
          }
                    /* try { // try from 00dfb9b8 to 00dfb9bf has its CatchHandler @ 00dfbf90 */
          FUN_006bf548(plVar7);
        }
        else {
          if ((uVar17 & 1) == 0) {
            FUN_00fd90b4(plVar7);
          }
                    /* try { // try from 00dfb9a0 to 00dfb9a7 has its CatchHandler @ 00dfbf8c */
          FUN_006bf548(plVar7);
        }
      }
                    /* try { // try from 00dfb9e4 to 00dfb9e7 has its CatchHandler @ 00dfbff4 */
      FUN_006b4a24(local_c8);
      if (local_c8 != (long *)0x0) {
        FUN_00fd90b4();
      }
      if (local_e8 != 0) {
        FUN_00fd90b4();
        local_e8 = 0;
      }
      plVar7 = (long *)(local_f0 & 0xfffffffffffffffc);
      if ((plVar7 == (long *)0x0) || (uVar17 = local_f0 & 3, local_f0 = 0, uVar17 != 0)) {
        if (local_100 < local_f8) goto LAB_00dfb76c;
LAB_00dfba28:
                    /* try { // try from 00dfba28 to 00dfba33 has its CatchHandler @ 00dfbf98 */
        FUN_007c9484(&local_108,&local_110);
        if (local_110 != (long *)0x0) {
          FUN_00fd90b4();
        }
      }
      else {
        (**(code **)(*plVar7 + 0x30))();
        if (local_f8 <= local_100) goto LAB_00dfba28;
LAB_00dfb76c:
        *local_100 = (long)local_110;
        local_100 = local_100 + 1;
      }
      puVar21 = PTR___tls_init_019a1c90;
      ppbVar20 = (byte **)((long)ppbVar20 + 1);
      if (uVar15 - (long)ppbVar20 == 0) {
        uVar5 = (uint)*local_148;
        if (*local_148 != 0) {
          uVar5 = *(uint *)local_140[0x51];
        }
        puVar16 = (undefined4 *)(*local_138 + (ulong)uVar5 * 0x28);
                    /* try { // try from 00dfbc90 to 00dfbc9f has its CatchHandler @ 00dfbf74 */
        FUN_00dfc6cc(*(undefined8 *)(puVar16 + 8),local_140[0x46],puVar16[2],*puVar16,
                     (int)local_140[0x50],*(undefined4 *)((long)local_140 + 0x284),0,0,0);
                    /* try { // try from 00dfbca4 to 00dfbcab has its CatchHandler @ 00dfbf70 */
        FUN_007c9cdc(&local_c0,local_108,local_100);
                    /* try { // try from 00dfbcac to 00dfbcb7 has its CatchHandler @ 00dfbf3c */
        FUN_007c9304(&local_b0,&local_c0);
        ppbVar20 = local_b0;
        ppbVar18 = local_a8;
        if (local_b0 != (byte **)0x0) {
          while (ppbVar4 = ppbVar18, ppbVar4 != ppbVar20) {
            ppbVar18 = ppbVar4 + -2;
            if (*(int *)ppbVar18 == 1) {
              FUN_018f5594(ppbVar4 + -1);
            }
          }
          local_a8 = ppbVar20;
          free(local_b0);
        }
                    /* try { // try from 00dfbd58 to 00dfbd5b has its CatchHandler @ 00dfbf38 */
        FUN_007cabc8(local_c0);
        if (local_c0 != 0) {
          FUN_00fd90b4();
        }
        plVar7 = local_108;
        plVar19 = local_100;
        if (local_108 != (long *)0x0) {
          while (plVar3 = plVar19, plVar3 != plVar7) {
            plVar19 = plVar3 + -1;
            if (*plVar19 != 0) {
              FUN_00fd90b4();
              plVar3[-1] = 0;
            }
          }
          local_100 = plVar7;
          free(local_108);
        }
        goto LAB_00dfbb14;
      }
    }
                    /* try { // try from 00dfbe04 to 00dfbe07 has its CatchHandler @ 00dfc008 */
    FUN_006b48cc();
LAB_00dfbe08:
                    /* try { // try from 00dfbe08 to 00dfbe0b has its CatchHandler @ 00dfc000 */
    FUN_006b48cc();
LAB_00dfbe0c:
    iVar6 = FUN_0192134c(&DAT_019cbcb8);
    plVar13 = param_1;
    if (iVar6 != 0) {
                    /* try { // try from 00dfbe1c to 00dfbe23 has its CatchHandler @ 00dfbf20 */
      plVar8 = (long *)FUN_0068b3fc(0x78);
      local_b0 = (byte **)0x38bafe;
      local_a8 = (byte **)CONCAT44(local_a8._4_4_,0x83);
      local_a0 = "buildInputImageTensorb";
      local_98 = (long *)0x373c93;
                    /* try { // try from 00dfbe50 to 00dfbe5f has its CatchHandler @ 00dfbf10 */
      FUN_01800c94(plVar8,"detection-buildInputImageTensor",&local_b0);
      puVar21 = PTR_DAT_019a1ca0;
      plVar8[8] = 0;
      plVar8[7] = 0;
      plVar8[10] = 0;
      plVar8[9] = 0;
      plVar8[0xc] = 0;
      plVar8[0xb] = 0;
      *plVar8 = (long)(puVar21 + 0x10);
      plVar8[0xd] = 0;
                    /* try { // try from 00dfbe84 to 00dfbe8b has its CatchHandler @ 00dfbf00 */
      __s = (void *)FUN_0068b3fc(800);
      plVar8[0xb] = (long)__s;
      plVar8[0xd] = (long)__s + 800;
      memset(__s,0,800);
      DAT_019cbcb0 = plVar8;
      plVar8[0xc] = (long)__s + 800;
      *(undefined4 *)(plVar8 + 0xe) = 0;
      FUN_01921464(&DAT_019cbcb8);
    }
  } while( true );
}


// ==== 00e08138  FUN_00e08138  size=456

void FUN_00e08138(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined8 param_4)

{
  char *pcVar1;
  undefined *puVar2;
  int iVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long *plVar7;
  void *__s;
  char *local_50;
  long *local_48;
  char *local_40;
  char *pcStack_38;
  
  if (((DAT_019cbeb0 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_019cbeb0), iVar3 != 0)) {
                    /* try { // try from 00e0825c to 00e08263 has its CatchHandler @ 00e08320 */
    plVar7 = (long *)FUN_0068b3fc(0x78);
    local_50 = "arvr/projects/nimble/common/MonoHandDetection/CNNHandRegressionSeacliffNoResize.cpp"
    ;
    local_48 = (long *)CONCAT44(local_48._4_4_,0x101);
    local_40 = "buildInputImageTensorb";
    pcStack_38 = 
    "nimble::core::ASpan4b nimble::MonoHandDetection::CNNHandRegressionSeacliffNoResize::buildInputImageTensorb(const std::vector<nimble::core::ASpan2b> &, const Math::tensor::indices_t<4> &) const"
    ;
                    /* try { // try from 00e08290 to 00e0829f has its CatchHandler @ 00e08310 */
    FUN_01800c94(plVar7,"detection-buildInputImageTensor",&local_50);
    puVar2 = PTR_DAT_019a1ca0;
    plVar7[8] = 0;
    plVar7[7] = 0;
    plVar7[10] = 0;
    plVar7[9] = 0;
    plVar7[0xc] = 0;
    plVar7[0xb] = 0;
    *plVar7 = (long)(puVar2 + 0x10);
    plVar7[0xd] = 0;
                    /* try { // try from 00e082c4 to 00e082cb has its CatchHandler @ 00e08300 */
    __s = (void *)FUN_0068b3fc(800);
    plVar7[0xb] = (long)__s;
    plVar7[0xd] = (long)__s + 800;
    memset(__s,0,800);
    DAT_019cbea8 = plVar7;
    plVar7[0xc] = (long)__s + 800;
    *(undefined4 *)(plVar7 + 0xe) = 0;
    FUN_01921464(&DAT_019cbeb0);
  }
  plVar7 = DAT_019cbea8;
  puVar2 = PTR___tls_init_019a1c90;
  if (PTR___tls_init_019a1c90 == (undefined *)0x0) {
    plVar4 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_50 = (char *)*plVar4;
    local_48 = plVar7;
    local_40 = (char *)FUN_018f5418();
  }
  else {
    nimble::perf::Timer::_timer_stack::__tls_init();
    plVar4 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
    local_50 = (char *)*plVar4;
    local_48 = plVar7;
    local_40 = (char *)FUN_018f5418();
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  uVar5 = FUN_0192a04c(PTR_DAT_019a1c98);
  *(char ***)uVar5 = &local_50;
                    /* try { // try from 00e081d4 to 00e081df has its CatchHandler @ 00e0833c */
  FUN_00dfc278(param_1,*param_3,param_4);
  lVar6 = FUN_018f5418();
  lVar6 = lVar6 - (long)local_40;
                    /* try { // try from 00e081ec to 00e081f7 has its CatchHandler @ 00e08338 */
  FUN_00df3068(local_48,lVar6);
  if (local_50 == (char *)0x0) {
    pcVar1 = (char *)0x0;
  }
  else {
    FUN_0192a880(lVar6,*(long *)(local_50 + 8) + 0x48);
    pcVar1 = local_50;
  }
  if (puVar2 != (undefined *)0x0) {
    nimble::perf::Timer::_timer_stack::__tls_init();
  }
  plVar7 = (long *)FUN_0192a04c(PTR_DAT_019a1c98);
  *plVar7 = (long)pcVar1;
  return;
}


// ==== 01718c90  FUN_01718c90  size=540

void FUN_01718c90(float param_1,float *param_2,float *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  char *pcVar4;
  uint *puVar5;
  uint *puVar6;
  uint uVar7;
  uint *puVar8;
  uint local_38;
  float local_34;
  
  if (param_3 == param_2) {
    pcVar4 = "&rhs != this";
LAB_01718e98:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,pcVar4,&DAT_0040e0d9,0);
  }
  *param_2 = *param_3 + param_1 * *param_2;
  param_2[1] = param_3[1] + param_1 * param_2[1];
  param_2[2] = param_3[2] + param_1 * param_2[2];
  puVar8 = *(uint **)(param_3 + 4);
  puVar1 = *(uint **)(param_3 + 6);
  if ((puVar8 != puVar1) && (puVar3 = puVar8 + 2, puVar3 != puVar1)) {
    uVar7 = *puVar8;
    do {
      uVar2 = *puVar3;
      if ((uVar2 < uVar7) || ((uVar2 <= uVar7 && ((float)puVar3[1] < (float)puVar3[-1])))) {
        if (puVar1 != puVar3) {
          pcVar4 = "std::is_sorted(rhs.weights.begin(), rhs.weights.end())";
          goto LAB_01718e98;
        }
        break;
      }
      puVar3 = puVar3 + 2;
      uVar7 = uVar2;
    } while (puVar1 != puVar3);
  }
  puVar3 = *(uint **)(param_2 + 4);
  puVar5 = *(uint **)(param_2 + 6);
  if ((puVar3 != puVar5) && (puVar6 = puVar3 + 2, puVar6 != puVar5)) {
    uVar7 = *puVar3;
    do {
      uVar2 = *puVar6;
      if ((uVar2 < uVar7) || ((uVar2 <= uVar7 && ((float)puVar6[1] < (float)puVar6[-1])))) {
        if (puVar5 != puVar6) {
          pcVar4 = "std::is_sorted(weights.begin(), weights.end())";
          goto LAB_01718e98;
        }
        break;
      }
      puVar6 = puVar6 + 2;
      uVar7 = uVar2;
    } while (puVar5 != puVar6);
  }
  if (puVar8 == puVar1) {
    return;
  }
  puVar1 = puVar5;
  if (puVar3 == puVar5) goto LAB_01718e14;
  do {
    do {
      if (*puVar8 <= *puVar3) {
        puVar1 = puVar3;
        if (puVar5 != puVar3) {
          local_38 = *puVar8;
          if (local_38 < *puVar3) goto LAB_01718e1c;
          puVar3[1] = (uint)((float)puVar8[1] + param_1 * (float)puVar3[1]);
          puVar8 = puVar8 + 2;
          if (puVar8 != *(uint **)(param_3 + 6)) goto LAB_01718e4c;
          return;
        }
        break;
      }
      puVar3 = puVar3 + 2;
      puVar1 = puVar5;
    } while (puVar5 != puVar3);
LAB_01718e14:
    do {
      puVar3 = puVar1;
      local_38 = *puVar8;
LAB_01718e1c:
      local_34 = (float)puVar8[1] * param_1;
      puVar3 = (uint *)FUN_01714d30(param_2 + 4,puVar3,&local_38);
      puVar8 = puVar8 + 2;
      if (puVar8 == *(uint **)(param_3 + 6)) {
        return;
      }
LAB_01718e4c:
      puVar5 = *(uint **)(param_2 + 6);
      puVar3 = puVar3 + 2;
      puVar1 = puVar5;
    } while (puVar3 == puVar5);
  } while( true );
}


// ==== 016e2174  FUN_016e2174  size=460

void FUN_016e2174(long *param_1,long param_2,ulong param_3,char param_4)

{
  long *plVar1;
  ulong uVar2;
  char *pcVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long local_40;
  ulong uStack_38;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_3 == 0) {
    uVar4 = 1;
  }
  else {
    if (param_3 == 1) {
      uVar2 = 0;
      uVar5 = 0;
LAB_016e2200:
      lVar7 = param_3 - uVar2;
      pcVar3 = (char *)(param_2 + uVar2);
      do {
        if (*pcVar3 == param_4) {
          uVar5 = uVar5 + 1;
        }
        lVar7 = lVar7 + -1;
        pcVar3 = pcVar3 + 1;
      } while (lVar7 != 0);
    }
    else {
      uVar2 = param_3 & 0xfffffffffffffffe;
      lVar7 = 0;
      lVar6 = 0;
      pcVar3 = (char *)(param_2 + 1);
      uVar4 = uVar2;
      do {
        if (pcVar3[-1] == param_4) {
          lVar7 = lVar7 + 1;
        }
        if (*pcVar3 == param_4) {
          lVar6 = lVar6 + 1;
        }
        uVar4 = uVar4 - 2;
        pcVar3 = pcVar3 + 2;
      } while (uVar4 != 0);
      uVar5 = lVar6 + lVar7;
      if (param_3 != uVar2) goto LAB_016e2200;
    }
    uVar4 = uVar5 + 1;
    if (0xfffffffffffffffe < uVar5) goto LAB_016e2240;
    if (uVar4 >> 0x3c != 0) {
                    /* try { // try from 016e2334 to 016e233f has its CatchHandler @ 016e2340 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
  }
                    /* try { // try from 016e2230 to 016e2233 has its CatchHandler @ 016e2340 */
  lVar7 = FUN_0068b3fc(uVar4 << 4);
  *param_1 = lVar7;
  param_1[1] = lVar7;
  param_1[2] = lVar7 + uVar4 * 0x10;
LAB_016e2240:
  if (param_3 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = 0;
    uVar2 = 0;
    do {
      while (*(char *)(param_2 + uVar2) == param_4) {
        if (param_3 < uVar4) {
                    /* try { // try from 016e2328 to 016e2333 has its CatchHandler @ 016e234c */
                    /* WARNING: Subroutine does not return */
          FUN_006e0d34("string_view::substr");
        }
        plVar1 = (long *)param_1[1];
        local_40 = param_2 + uVar4;
        uStack_38 = param_3 - uVar4;
        if (uVar2 - uVar4 <= param_3 - uVar4) {
          uStack_38 = uVar2 - uVar4;
        }
        if (plVar1 < (long *)param_1[2]) {
          plVar1[1] = uStack_38;
          *plVar1 = local_40;
          param_1[1] = (long)(plVar1 + 2);
        }
        else {
                    /* try { // try from 016e22a4 to 016e22af has its CatchHandler @ 016e2348 */
          FUN_00732258(param_1,&local_40);
        }
        uVar4 = uVar2 + 1;
        uVar2 = uVar4;
        if (uVar4 == param_3) goto LAB_016e22c0;
      }
      uVar2 = uVar2 + 1;
    } while (uVar2 != param_3);
LAB_016e22c0:
    if (param_3 < uVar4) {
                    /* try { // try from 016e22c8 to 016e2313 has its CatchHandler @ 016e2344 */
                    /* WARNING: Subroutine does not return */
      FUN_006e0d34("string_view::substr");
    }
  }
  plVar1 = (long *)param_1[1];
  local_40 = param_2 + uVar4;
  uStack_38 = param_3 - uVar4;
  if (plVar1 < (long *)param_1[2]) {
    plVar1[1] = uStack_38;
    *plVar1 = local_40;
    param_1[1] = (long)(plVar1 + 2);
  }
  else {
    FUN_00732258(param_1,&local_40);
  }
  return;
}


