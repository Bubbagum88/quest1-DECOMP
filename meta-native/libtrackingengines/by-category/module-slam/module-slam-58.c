// module-slam part 58 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   009c1ef4  FUN_009c1ef4  [none]
//   009c257c  FUN_009c257c  [none]
//   009c2658  FUN_009c2658  [none]
//   009c2978  FUN_009c2978  [none]
//   009c2aec  FUN_009c2aec  [none]
//   009c2e00  FUN_009c2e00  [none]
//   009c3408  FUN_009c3408  [none]
//   009c3544  FUN_009c3544  [none]
//   009c35d4  FUN_009c35d4  [none]
//   009c386c  FUN_009c386c  [none]
//   009c3a40  FUN_009c3a40  [none]
//   009c3d74  FUN_009c3d74  [none]
//   009c4428  FUN_009c4428  [none]
//   009c44b8  FUN_009c44b8  [none]
//   009c4750  FUN_009c4750  [none]
//   009c4924  FUN_009c4924  [none]
//   009c4c58  FUN_009c4c58  [none]
//   009c4ce8  FUN_009c4ce8  [none]
//   009c4f80  FUN_009c4f80  [none]
//   009c5154  FUN_009c5154  [none]
//   009c5474  FUN_009c5474  [none]
//   009c5bf8  FUN_009c5bf8  [none]
//   009c5e04  FUN_009c5e04  [none]
//   009c5f2c  FUN_009c5f2c  [none]
//   009c6054  FUN_009c6054  [none]
//   009c617c  FUN_009c617c  [none]
//   009c62a4  FUN_009c62a4  [none]
//   009c6644  FUN_009c6644  [none]
//   009c684c  FUN_009c684c  [none]
//   009c699c  FUN_009c699c  [none]
//   009c7004  FUN_009c7004  [none]
//   009c7140  FUN_009c7140  [none]
//   009c7444  FUN_009c7444  [none]
//   009c7650  FUN_009c7650  [none]
//   009c7680  FUN_009c7680  [none]
//   009c769c  FUN_009c769c  [none]
//   009c76a4  FUN_009c76a4  [none]
//   009c76ec  FUN_009c76ec  [none]
//   009c76f8  FUN_009c76f8  [none]
//   009c7848  FUN_009c7848  [none]
//   009c79ac  FUN_009c79ac  [none]
//   009c7bb4  FUN_009c7bb4  [none]
//   009c7d10  FUN_009c7d10  [none]
//   009c7f10  FUN_009c7f10  [none]
//   009c7f40  FUN_009c7f40  [none]
//   009c7f5c  FUN_009c7f5c  [none]
//   009c7f64  FUN_009c7f64  [none]
//   009c7fac  FUN_009c7fac  [none]
//   009c7fb8  FUN_009c7fb8  [none]
//   009c8110  FUN_009c8110  [none]
//   009c8280  FUN_009c8280  [none]
//   009c85a0  FUN_009c85a0  [none]
//   009c87f4  FUN_009c87f4  [none]
//   009c8e98  FUN_009c8e98  [none]
//   009c8fd8  FUN_009c8fd8  [none]
//   009c96b8  FUN_009c96b8  [none]
//   009c9844  FUN_009c9844  [none]
//   009c9bb8  FUN_009c9bb8  [none]
//   009c9da8  FUN_009c9da8  [none]

// ==== 009c1ef4  FUN_009c1ef4  size=1552

long * FUN_009c1ef4(long *param_1,long param_2,byte *param_3)

{
  undefined *puVar1;
  ulong uVar2;
  byte *pbVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  byte bVar7;
  bool bVar8;
  char cVar9;
  long *plVar10;
  long lVar11;
  undefined8 uVar12;
  int iVar13;
  long lVar14;
  long lVar15;
  undefined8 *puVar16;
  ulong uVar17;
  long lVar18;
  ulong uVar19;
  undefined8 local_1c8;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar13 = *(int *)(param_3 + 0xac);
  if (iVar13 == -2) {
    lVar11 = 0xf;
  }
  else if ((iVar13 == -1) || (lVar11 = (long)iVar13, iVar13 == 0)) {
    local_1c8 = 0;
    bVar8 = true;
    bVar7 = param_3[0xb0];
    goto joined_r0x009c23e4;
  }
  bVar8 = false;
  local_1c8 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar11;
  bVar7 = param_3[0xb0];
joined_r0x009c23e4:
  if ((bVar7 & 1) == 0) {
    lVar14 = 0;
    uVar19 = 0;
    lVar18 = *(long *)PTR_PTR_01997930;
    lVar4 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar6 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    puVar1 = PTR_DAT_01997938 + 0x10;
    lVar11 = param_2;
    do {
      lVar15 = 0;
      uVar17 = uVar19;
      do {
        FUN_006bfa58(local_178,0x18);
                    /* try { // try from 009c249c to 009c24ab has its CatchHandler @ 009c251c */
        FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                     (long)param_1 + *(long *)(*param_1 + -0x18));
        FUN_018f9628(*(undefined8 *)(lVar11 + lVar15),local_178 + 2);
                    /* try { // try from 009c24ac to 009c24b7 has its CatchHandler @ 009c2518 */
        FUN_018fa158(local_190,apuStack_160);
        if ((local_190[0] & 1) == 0) {
          uVar19 = (ulong)(local_190[0] >> 1);
          if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar17) {
            uVar19 = uVar17;
          }
        }
        else {
          uVar19 = local_188;
          if ((long)local_188 <= (long)uVar17) {
            uVar19 = uVar17;
          }
          free(pvStack_180);
        }
        local_178[0] = lVar18;
        *(long *)((long)local_178 + *(long *)(lVar18 + -0x18)) = lVar4;
        local_178[2] = lVar6;
        apuStack_160[0] = puVar1;
        if ((local_120 & 1) != 0) {
          free(local_110);
        }
        FUN_018f6ec0(apuStack_160);
        FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
        thunk_FUN_018f67a0(auStack_f8);
        lVar15 = lVar15 + 8;
        uVar17 = uVar19;
      } while (lVar15 != 0x30);
      lVar11 = lVar11 + 0x30;
      lVar14 = lVar14 + 1;
    } while (lVar14 != 6);
  }
  else {
    uVar19 = 0;
  }
  lVar11 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar13 = *(int *)(lVar11 + 0x90);
  uVar12 = *(undefined8 *)(lVar11 + 0x18);
  if (iVar13 == -1) {
    FUN_018f668c(local_178,lVar11);
                    /* try { // try from 009c1f84 to 009c1fa3 has its CatchHandler @ 009c2504 */
    plVar10 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar9 = (**(code **)(*plVar10 + 0x38))(plVar10,0x20);
    FUN_0190cce0(local_178);
    iVar13 = (int)cVar9;
    *(int *)(lVar11 + 0x90) = iVar13;
  }
  uVar17 = *(ulong *)(param_3 + 8);
  pbVar5 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
    uVar17 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar5,uVar17);
  uVar17 = 0;
  pbVar5 = param_3 + 0x91;
  puVar16 = (undefined8 *)(param_2 + 0x90);
  do {
    if (uVar17 != 0) {
      uVar2 = (ulong)(param_3[0x78] >> 1);
      pbVar3 = param_3 + 0x79;
      if ((param_3[0x78] & 1) != 0) {
        uVar2 = *(ulong *)(param_3 + 0x80);
        pbVar3 = *(byte **)(param_3 + 0x88);
      }
      FUN_01910e40(param_1,pbVar3,uVar2);
    }
    uVar2 = (ulong)(param_3[0x30] >> 1);
    pbVar3 = param_3 + 0x31;
    if ((param_3[0x30] & 1) != 0) {
      uVar2 = *(ulong *)(param_3 + 0x38);
      pbVar3 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar3,uVar2);
    if (uVar19 == 0) {
      FUN_018f9628(puVar16[-0x12],param_1);
      uVar2 = (ulong)(param_3[0x90] >> 1);
      pbVar3 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar2 = *(ulong *)(param_3 + 0x98);
        pbVar3 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar3,uVar2);
      FUN_018f9628(puVar16[-0xc],param_1);
      uVar2 = (ulong)(param_3[0x90] >> 1);
      pbVar3 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar2 = *(ulong *)(param_3 + 0x98);
        pbVar3 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar3,uVar2);
      FUN_018f9628(puVar16[-6],param_1);
      uVar2 = (ulong)(param_3[0x90] >> 1);
      pbVar3 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar2 = *(ulong *)(param_3 + 0x98);
        pbVar3 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar3,uVar2);
      FUN_018f9628(*puVar16,param_1);
      uVar2 = (ulong)(param_3[0x90] >> 1);
      pbVar3 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar2 = *(ulong *)(param_3 + 0x98);
        pbVar3 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar3,uVar2);
      FUN_018f9628(puVar16[6],param_1);
      uVar2 = (ulong)(param_3[0x90] >> 1);
      pbVar3 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar2 = *(ulong *)(param_3 + 0x98);
        pbVar3 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar3,uVar2);
    }
    else {
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar19;
      FUN_018f9628(puVar16[-0x12],param_1);
      uVar2 = (ulong)(param_3[0x90] >> 1);
      pbVar3 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar2 = *(ulong *)(param_3 + 0x98);
        pbVar3 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar3,uVar2);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar19;
      FUN_018f9628(puVar16[-0xc],param_1);
      uVar2 = (ulong)(param_3[0x90] >> 1);
      pbVar3 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar2 = *(ulong *)(param_3 + 0x98);
        pbVar3 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar3,uVar2);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar19;
      FUN_018f9628(puVar16[-6],param_1);
      uVar2 = (ulong)(param_3[0x90] >> 1);
      pbVar3 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar2 = *(ulong *)(param_3 + 0x98);
        pbVar3 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar3,uVar2);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar19;
      FUN_018f9628(*puVar16,param_1);
      uVar2 = (ulong)(param_3[0x90] >> 1);
      pbVar3 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar2 = *(ulong *)(param_3 + 0x98);
        pbVar3 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar3,uVar2);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar19;
      FUN_018f9628(puVar16[6],param_1);
      uVar2 = (ulong)(param_3[0x90] >> 1);
      pbVar3 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar2 = *(ulong *)(param_3 + 0x98);
        pbVar3 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar3,uVar2);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar19;
    }
    FUN_018f9628(puVar16[0xc],param_1);
    uVar2 = (ulong)(param_3[0x48] >> 1);
    pbVar3 = param_3 + 0x49;
    if ((param_3[0x48] & 1) != 0) {
      uVar2 = *(ulong *)(param_3 + 0x50);
      pbVar3 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar3,uVar2);
    if (uVar17 < 5) {
      pbVar3 = param_3 + 0x61;
      uVar2 = (ulong)(param_3[0x60] >> 1);
      if ((param_3[0x60] & 1) != 0) {
        pbVar3 = *(byte **)(param_3 + 0x70);
        uVar2 = *(ulong *)(param_3 + 0x68);
      }
      FUN_01910e40(param_1,pbVar3,uVar2);
    }
    uVar17 = uVar17 + 1;
    puVar16 = puVar16 + 1;
  } while (uVar17 != 6);
  uVar17 = (ulong)(param_3[0x18] >> 1);
  pbVar5 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar17 = *(ulong *)(param_3 + 0x20);
    pbVar5 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar5,uVar17);
  if (!bVar8) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1c8;
  }
  if (uVar19 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar13;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar12;
  }
  return param_1;
}


// ==== 009c257c  FUN_009c257c  size=220

void FUN_009c257c(undefined8 param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  void *__src;
  size_t __n;
  ulong uVar4;
  ulong uVar5;
  
  puVar2 = (undefined8 *)param_2[1];
  if (puVar2 == (undefined8 *)param_2[2]) {
    __src = (void *)*param_2;
    __n = (long)puVar2 - (long)__src;
    uVar5 = (long)__n >> 3;
    uVar1 = uVar5 + 1;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_2);
    }
    if (uVar1 <= (ulong)((long)__n >> 2)) {
      uVar1 = (long)__n >> 2;
    }
    if (0xffffffffffffffe < uVar5) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar3 = 0;
      uVar4 = uVar5;
    }
    else {
      lVar3 = FUN_009b1504(param_2[3],uVar1 << 3,8);
      __src = (void *)*param_2;
      __n = param_2[1] - (long)__src;
      uVar4 = (long)__n >> 3;
    }
    puVar2 = (undefined8 *)(lVar3 + uVar5 * 8);
    *puVar2 = param_1;
    if (0 < (long)__n) {
      memcpy(puVar2 + -uVar4,__src,__n);
    }
    *param_2 = (long)(puVar2 + -uVar4);
    param_2[1] = (long)(puVar2 + 1);
    param_2[2] = lVar3 + uVar1 * 8;
  }
  else {
    *puVar2 = param_1;
    param_2[1] = (long)(puVar2 + 1);
  }
  return;
}


// ==== 009c2658  FUN_009c2658  size=800

void FUN_009c2658(double *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  double dVar10;
  double *local_ab0;
  long lStack_aa8;
  double *pdStack_aa0;
  long lStack_a98;
  double local_a90;
  long lStack_a88;
  undefined8 uStack_a80;
  undefined8 uStack_a78;
  long alStack_a70 [112];
  long *local_6f0;
  long *plStack_6e8;
  long *local_6e0;
  long lStack_6d8;
  long local_6d0;
  long lStack_6c8;
  long lStack_6c0;
  long lStack_6b8;
  long **local_6b0;
  undefined8 local_6a8;
  long *local_6a0;
  undefined8 local_698;
  double *local_690;
  long lStack_688;
  double *local_680;
  long lStack_678;
  double local_670;
  long alStack_668 [9];
  long *local_620;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if ((char)param_2[0x12a] == '\0') {
    FUN_0169b24c(&local_690,param_2 + 0x4c,*param_2 + 0x10,param_2[1] + 0x10,param_2 + 0x54,
                 param_2[2] + 8,alStack_a70);
  }
  else {
    FUN_0169b7b8();
  }
  plVar1 = param_2 + 4;
  local_6f0 = alStack_a70;
  lStack_aa8 = lStack_688;
  local_ab0 = local_690;
  lStack_a98 = lStack_678;
  pdStack_aa0 = local_680;
  lStack_a88 = alStack_668[0];
  local_a90 = local_670;
  uStack_a78 = alStack_668[2];
  uStack_a80 = alStack_668[1];
  plStack_6e8 = plVar1;
  local_6e0 = local_6f0;
  FUN_009c2978(&local_690,&local_6f0,alStack_a70);
  lVar6 = 0;
  do {
    uVar9 = *(undefined8 *)((long)&local_690 + lVar6);
    uVar8 = *(undefined8 *)((long)&lStack_678 + lVar6);
    uVar7 = *(undefined8 *)((long)&local_680 + lVar6);
    puVar4 = (undefined8 *)((long)param_2 + lVar6 + 800);
    lVar2 = lVar6 + 0x70;
    puVar4[-0xb] = *(undefined8 *)((long)&lStack_688 + lVar6);
    puVar4[-0xc] = uVar9;
    puVar4[-9] = uVar8;
    puVar4[-10] = uVar7;
    uVar9 = *(undefined8 *)((long)&local_670 + lVar6);
    uVar8 = *(undefined8 *)((long)alStack_668 + lVar6 + 0x10);
    uVar7 = *(undefined8 *)((long)alStack_668 + lVar6 + 8);
    puVar4[-7] = *(undefined8 *)((long)alStack_668 + lVar6);
    puVar4[-8] = uVar9;
    puVar4[-5] = uVar8;
    puVar4[-6] = uVar7;
    uVar9 = *(undefined8 *)((long)alStack_668 + lVar6 + 0x18);
    uVar8 = *(undefined8 *)((long)alStack_668 + lVar6 + 0x30);
    uVar7 = *(undefined8 *)((long)alStack_668 + lVar6 + 0x28);
    puVar4[-3] = *(undefined8 *)((long)alStack_668 + lVar6 + 0x20);
    puVar4[-4] = uVar9;
    puVar4[-1] = uVar8;
    puVar4[-2] = uVar7;
    uVar7 = *(undefined8 *)((long)alStack_668 + lVar6 + 0x38);
    puVar4[1] = *(undefined8 *)((long)alStack_668 + lVar6 + 0x40);
    *puVar4 = uVar7;
    lVar6 = lVar2;
  } while (lVar2 != 0x620);
  alStack_668[8] = 0;
  alStack_668[7] = 0;
  alStack_668[6] = 0;
  alStack_668[5] = 0;
  alStack_668[4] = 0;
  alStack_668[3] = 0;
  alStack_668[2] = 0;
  alStack_668[1] = 0;
  alStack_668[0] = 0;
  local_670 = 0.0;
  lStack_678 = 0;
  local_680 = (double *)0x0;
  lStack_688 = 0;
  local_690 = (double *)0x0;
  plStack_6e8 = (long *)param_2[0x45];
  local_6f0 = (long *)param_2[0x44];
  lStack_6d8 = param_2[0x47];
  local_6e0 = (long *)param_2[0x46];
  lStack_6c8 = param_2[0x49];
  local_6d0 = param_2[0x48];
  lStack_6b8 = param_2[0x4b];
  lStack_6c0 = param_2[0x4a];
  plVar3 = param_2 + 0x44;
  local_698 = 8;
  local_6a8 = 1;
  local_6b0 = (long **)&local_ab0;
  local_6a0 = plVar1;
  FUN_009beaa8(0xbff0000000000000,8,8,&local_6a0,&local_6b0,&local_6f0,1);
  local_6a0 = alStack_a70;
  local_698 = 8;
  local_6a8 = 1;
  local_6b0 = &local_6f0;
  FUN_009befc4(0x3ff0000000000000,0xe,8,&local_6a0,&local_6b0,&local_690,1);
  param_2[0x11d] = lStack_688;
  param_2[0x11c] = (long)local_690;
  param_2[0x11f] = lStack_678;
  param_2[0x11e] = (long)local_680;
  param_2[0x121] = alStack_668[0];
  param_2[0x120] = (long)local_670;
  param_2[0x123] = alStack_668[2];
  param_2[0x122] = alStack_668[1];
  param_2[0x125] = alStack_668[4];
  param_2[0x124] = alStack_668[3];
  param_2[0x127] = alStack_668[6];
  param_2[0x126] = alStack_668[5];
  param_2[0x129] = alStack_668[8];
  param_2[0x128] = alStack_668[7];
  alStack_668[0] = 0;
  local_670 = 0.0;
  alStack_668[2] = 0;
  alStack_668[1] = 0;
  alStack_668[4] = 0;
  alStack_668[3] = 0;
  alStack_668[6] = 0;
  alStack_668[5] = 0;
  plStack_6e8 = (long *)0x8;
  local_698 = 1;
  local_6f0 = plVar1;
  local_6a0 = (long *)&local_ab0;
  local_690 = (double *)&local_ab0;
  local_680 = &local_670;
  FUN_009beaa8(0x3ff0000000000000,8,8,&local_6f0,&local_6a0,&local_670,1);
  alStack_668[7] = 0x4000000000000000;
  dVar10 = (double)param_2[0x57] +
           local_690[2] * (local_680[2] - ((double)param_2[0x46] + (double)param_2[0x46])) +
           *local_690 * (*local_680 - ((double)param_2[0x44] + (double)param_2[0x44])) +
           local_690[6] * (local_680[6] - ((double)param_2[0x4a] + (double)param_2[0x4a])) +
           local_690[4] * (local_680[4] - ((double)param_2[0x48] + (double)param_2[0x48])) +
           local_690[3] * (local_680[3] - ((double)param_2[0x47] + (double)param_2[0x47])) +
           local_690[1] * (local_680[1] - ((double)param_2[0x45] + (double)param_2[0x45])) +
           local_690[7] * (local_680[7] - ((double)param_2[0x4b] + (double)param_2[0x4b])) +
           local_690[5] * (local_680[5] - ((double)param_2[0x49] + (double)param_2[0x49])) +
           DAT_00418260;
  local_620 = plVar3;
  if ((dVar10 < 0.0) && ((PTR_PTR_0199b528[0x10] & 0xf) != 0)) {
    FUN_009c3408(dVar10,PTR_PTR_0199b528,1,
                 "Negative IMUEdge cost: {}  costOffset: {}  \nlinearization_error:  {}\nB vec: {}\nH mat: {}\n"
                 ,0x59,&local_ab0,plVar3,plVar1);
  }
  *param_1 = ABS(dVar10);
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009c2978  FUN_009c2978  size=372

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009c2978(undefined8 *param_1,undefined8 *param_2,undefined8 param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_b40;
  undefined8 uStack_b38;
  undefined8 uStack_b30;
  undefined8 uStack_b28;
  undefined8 local_b20;
  undefined8 uStack_b18;
  undefined8 uStack_b10;
  undefined8 uStack_b08;
  undefined8 local_b00;
  undefined8 uStack_af8;
  undefined8 uStack_af0;
  undefined8 uStack_ae8;
  undefined8 local_ae0;
  undefined8 uStack_ad8;
  undefined1 auStack_7c0 [8];
  undefined8 *local_7b8;
  undefined8 *local_7b0 [2];
  undefined8 **local_7a0;
  undefined8 **local_798;
  undefined8 **local_790;
  undefined8 *puStack_788;
  undefined8 local_780;
  undefined8 auStack_770 [112];
  undefined1 auStack_3f0 [904];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_b40 = 0;
  *param_1 = 0;
  param_1[1] = 0;
  local_7b0[0] = param_1;
  local_7a0 = local_7b0;
  local_798 = (undefined8 **)&local_b40;
  local_790 = &local_7b8;
  puStack_788 = param_1;
  FUN_009bb2fc(&local_7a0);
  uVar2 = param_2[1];
  local_790 = (undefined8 **)auStack_7c0;
  local_7b0[0] = (undefined8 *)0x0;
  uStack_b38 = 0;
  local_b40 = 0;
  uStack_b28 = 0;
  uStack_b30 = 0;
  uStack_b18 = 0;
  local_b20 = 0;
  uStack_b08 = 0;
  uStack_b10 = 0;
  uStack_af8 = 0;
  local_b00 = 0;
  uStack_ae8 = 0;
  uStack_af0 = 0;
  uStack_ad8 = 0;
  local_ae0 = 0;
  local_7b8 = &local_b40;
  local_7a0 = &local_7b8;
  local_798 = local_7b0;
  puStack_788 = &local_b40;
  FUN_009c2aec(&local_7a0);
  puStack_788 = (undefined8 *)_UNK_00415348;
  local_790 = (undefined8 **)_DAT_00415340;
  local_780 = 8;
  local_7a0 = (undefined8 **)auStack_770;
  local_798 = (undefined8 **)auStack_3f0;
  FUN_009c2e00(0x3ff0000000000000,0xe,8,8,*param_2,8,uVar2,8,&local_b40,0xe,&local_7a0,0);
  puStack_788 = (undefined8 *)0xe;
  local_790 = (undefined8 **)0xe;
  local_780 = 8;
  local_7a0 = (undefined8 **)auStack_770;
  local_798 = (undefined8 **)auStack_3f0;
  FUN_009bf734(0x3ff0000000000000,0xe,0xe,8,&local_b40,0xe,param_3,8,param_1,0xe,&local_7a0,0);
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009c2aec  FUN_009c2aec  size=788

void FUN_009c2aec(undefined8 *param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x78) = uVar1;
  *(undefined8 *)(lVar2 + 0x70) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x88) = uVar1;
  *(undefined8 *)(lVar2 + 0x80) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x98) = uVar1;
  *(undefined8 *)(lVar2 + 0x90) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0xa8) = uVar1;
  *(undefined8 *)(lVar2 + 0xa0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0xb8) = uVar1;
  *(undefined8 *)(lVar2 + 0xb0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 200) = uVar1;
  *(undefined8 *)(lVar2 + 0xc0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0xd8) = uVar1;
  *(undefined8 *)(lVar2 + 0xd0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0xe8) = uVar1;
  *(undefined8 *)(lVar2 + 0xe0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0xf8) = uVar1;
  *(undefined8 *)(lVar2 + 0xf0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x108) = uVar1;
  *(undefined8 *)(lVar2 + 0x100) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x118) = uVar1;
  *(undefined8 *)(lVar2 + 0x110) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x128) = uVar1;
  *(undefined8 *)(lVar2 + 0x120) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x138) = uVar1;
  *(undefined8 *)(lVar2 + 0x130) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x148) = uVar1;
  *(undefined8 *)(lVar2 + 0x140) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x158) = uVar1;
  *(undefined8 *)(lVar2 + 0x150) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x168) = uVar1;
  *(undefined8 *)(lVar2 + 0x160) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x178) = uVar1;
  *(undefined8 *)(lVar2 + 0x170) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x188) = uVar1;
  *(undefined8 *)(lVar2 + 0x180) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x198) = uVar1;
  *(undefined8 *)(lVar2 + 400) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1a8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1a0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1b8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1b0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1c8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1c0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1d8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1d0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1e8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1e0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x1f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x1f0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x208) = uVar1;
  *(undefined8 *)(lVar2 + 0x200) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x218) = uVar1;
  *(undefined8 *)(lVar2 + 0x210) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x228) = uVar1;
  *(undefined8 *)(lVar2 + 0x220) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x238) = uVar1;
  *(undefined8 *)(lVar2 + 0x230) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x248) = uVar1;
  *(undefined8 *)(lVar2 + 0x240) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 600) = uVar1;
  *(undefined8 *)(lVar2 + 0x250) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x268) = uVar1;
  *(undefined8 *)(lVar2 + 0x260) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x278) = uVar1;
  *(undefined8 *)(lVar2 + 0x270) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x288) = uVar1;
  *(undefined8 *)(lVar2 + 0x280) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x298) = uVar1;
  *(undefined8 *)(lVar2 + 0x290) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2a8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2a0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2b8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2b0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2c8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2c0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2d8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2d0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2e8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2e0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x2f8) = uVar1;
  *(undefined8 *)(lVar2 + 0x2f0) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x308) = uVar1;
  *(undefined8 *)(lVar2 + 0x300) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x318) = uVar1;
  *(undefined8 *)(lVar2 + 0x310) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x328) = uVar1;
  *(undefined8 *)(lVar2 + 800) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x338) = uVar1;
  *(undefined8 *)(lVar2 + 0x330) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x348) = uVar1;
  *(undefined8 *)(lVar2 + 0x340) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x358) = uVar1;
  *(undefined8 *)(lVar2 + 0x350) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x368) = uVar1;
  *(undefined8 *)(lVar2 + 0x360) = uVar1;
  lVar2 = *(long *)*param_1;
  uVar1 = *(undefined8 *)param_1[1];
  *(undefined8 *)(lVar2 + 0x378) = uVar1;
  *(undefined8 *)(lVar2 + 0x370) = uVar1;
  return;
}


// ==== 009c2e00  FUN_009c2e00  size=1424

void FUN_009c2e00(undefined8 param_1,ulong param_2,ulong param_3,ulong param_4,long param_5,
                 long param_6,long param_7,long param_8,long param_9,long param_10,ulong *param_11)

{
  ulong uVar1;
  undefined1 *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  long local_190;
  undefined1 *local_188;
  undefined1 *local_180;
  ulong local_178;
  ulong local_170;
  uint local_164;
  long local_160;
  long local_158;
  long local_150;
  ulong local_148;
  ulong local_140;
  ulong local_138;
  long local_130;
  ulong local_128;
  long local_120;
  uint local_114;
  long local_110;
  long local_108;
  long local_100;
  ulong local_f8;
  long local_f0;
  ulong local_e8;
  long lStack_e0;
  long local_d8;
  long local_d0;
  long local_c8;
  long local_c0;
  undefined1 *local_b8;
  long local_b0;
  long local_a8;
  long lStack_a0;
  undefined1 auStack_98 [8];
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  long local_80;
  
  lVar10 = tpidr_el0;
  local_80 = *(long *)(lVar10 + 0x28);
  uVar11 = param_11[2];
  uVar8 = param_11[3];
  local_f8 = param_11[4];
  local_140 = uVar11;
  if ((long)param_2 <= (long)uVar11) {
    local_140 = param_2;
  }
  uVar12 = local_140 * local_f8;
  uVar1 = uVar8;
  if ((long)param_3 <= (long)uVar8) {
    uVar1 = param_3;
  }
  local_160 = param_7;
  local_120 = param_5;
  local_108 = param_9;
  local_f0 = param_6;
  local_d0 = param_8;
  if (uVar12 >> 0x3d != 0) goto LAB_009c3314;
  puVar6 = (undefined1 *)*param_11;
  plVar16 = &local_190;
  local_b8 = puVar6;
  if (puVar6 == (undefined1 *)0x0) {
    if (uVar12 < 0x4001) {
      local_b8 = (undefined1 *)((long)&local_190 - (uVar12 * 8 + 0x1e & 0xfffffffffffffff0));
      puVar6 = (undefined1 *)0x0;
      plVar16 = (long *)local_b8;
    }
    else {
      pvVar4 = malloc(uVar12 * 8 + 0x10);
      if (pvVar4 == (void *)0x0) {
LAB_009c3314:
        uVar5 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_b8 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_b8 + -8) = pvVar4;
      if (local_b8 == (undefined1 *)0x0) goto LAB_009c3314;
      puVar6 = (undefined1 *)*param_11;
      plVar16 = &local_190;
    }
  }
  puVar2 = local_b8;
  if (puVar6 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  local_170 = uVar1 * local_f8;
  if (local_170 >> 0x3d != 0) {
    uVar5 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 009c334c to 009c3363 has its CatchHandler @ 009c3394 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar7 = (undefined1 *)param_11[1];
  puVar6 = puVar7;
  if (puVar7 == (undefined1 *)0x0) {
    if (0x4000 < local_170) {
      local_148 = param_2;
      pvVar4 = malloc(local_170 * 8 + 0x10);
      if (pvVar4 != (void *)0x0) {
        puVar6 = (undefined1 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar6 + -8) = pvVar4;
        if (puVar6 != (undefined1 *)0x0) {
          puVar7 = (undefined1 *)param_11[1];
          param_2 = local_148;
          goto LAB_009c2f64;
        }
      }
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 009c3374 to 009c338b has its CatchHandler @ 009c3390 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    plVar16 = (long *)((long)plVar16 + -(local_170 * 8 + 0x1e & 0xfffffffffffffff0));
    puVar7 = (undefined1 *)0x0;
    puVar6 = (undefined1 *)plVar16;
  }
LAB_009c2f64:
  local_188 = puVar6;
  if (puVar7 != (undefined1 *)0x0) {
    local_188 = (undefined1 *)0x0;
  }
  local_190 = lVar10;
  local_180 = puVar2;
  local_178 = uVar12;
  if (0 < (long)param_2) {
    local_164 = (uint)((long)uVar8 < (long)param_3 ||
                      (local_f8 != param_4 || (long)param_2 <= (long)uVar11));
    local_100 = local_f8 << 3;
    local_150 = local_140 << 3;
    local_158 = local_f0 * local_140 * 8;
    local_d8 = local_d0 * uVar1 * 8;
    local_c8 = param_10 * uVar1 * 8;
    local_c0 = param_10;
    local_138 = 0;
    local_130 = local_120;
    local_148 = param_2;
    local_128 = param_4;
    do {
      uVar11 = local_138 + local_140;
      uVar8 = local_148;
      if ((long)uVar11 <= (long)local_148) {
        uVar8 = uVar11;
      }
      if (0 < (long)param_4) {
        local_b0 = uVar8 - local_138;
        if ((long)param_3 < 1) {
          lVar15 = 0;
          lVar10 = 0;
          lVar14 = local_130;
          uVar8 = local_f8;
          local_138 = uVar11;
          do {
            uVar11 = param_4;
            if ((long)uVar8 <= (long)param_4) {
              uVar11 = uVar8;
            }
            lStack_a0 = local_f0;
                    /* try { // try from 009c3254 to 009c326b has its CatchHandler @ 009c33a4 */
            local_a8 = lVar14;
            FUN_0070da84(auStack_88,local_b8,&local_a8,uVar11 + lVar15,local_b0,0,0);
            lVar10 = lVar10 + local_f8;
            uVar8 = uVar8 + local_f8;
            lVar15 = lVar15 - local_f8;
            lVar14 = lVar14 + local_100;
            uVar11 = local_138;
          } while (lVar10 < (long)param_4);
        }
        else {
          local_110 = local_138 * local_f0;
          local_114 = local_164 | local_138 == 0;
          uVar8 = 0;
          lVar10 = local_160;
          local_138 = uVar11;
          do {
            uVar11 = uVar8 + local_f8;
            local_a8 = local_120 + (uVar8 + local_110) * 8;
            if ((long)uVar11 <= (long)param_4) {
              param_4 = uVar11;
            }
            lVar14 = param_4 - uVar8;
            lStack_a0 = local_f0;
                    /* try { // try from 009c30e4 to 009c30ff has its CatchHandler @ 009c33a8 */
            FUN_0070da84(auStack_88,local_b8,&local_a8,lVar14,local_b0,0,0);
            local_e8 = uVar11;
            lStack_e0 = lVar10;
            if ((local_114 & 1) == 0) {
              lVar9 = 0;
              lVar10 = 0;
              uVar11 = uVar1;
              lVar15 = local_108;
              do {
                lVar13 = local_b0;
                puVar2 = local_b8;
                uVar8 = param_3;
                if ((long)uVar11 <= (long)param_3) {
                  uVar8 = uVar11;
                }
                lStack_a0 = local_c0;
                    /* try { // try from 009c31dc to 009c320f has its CatchHandler @ 009c33b4 */
                local_a8 = lVar15;
                *(undefined8 *)((long)plVar16 + -0x18) = 0;
                *(undefined8 *)((long)plVar16 + -0x10) = 0;
                *(undefined8 *)((long)plVar16 + -0x20) = 0xffffffffffffffff;
                FUN_0070dcc4(param_1,auStack_98,&local_a8,puVar2,puVar6,lVar13,lVar14,uVar8 + lVar9,
                             0xffffffffffffffff);
                lVar10 = lVar10 + uVar1;
                uVar11 = uVar11 + uVar1;
                lVar15 = lVar15 + local_c8;
                lVar9 = lVar9 - uVar1;
              } while (lVar10 < (long)param_3);
            }
            else {
              lVar13 = 0;
              lVar15 = 0;
              lVar9 = local_108;
              uVar11 = uVar1;
              do {
                uVar8 = param_3;
                if ((long)uVar11 <= (long)param_3) {
                  uVar8 = uVar11;
                }
                lStack_a0 = local_d0;
                    /* try { // try from 009c3130 to 009c314f has its CatchHandler @ 009c33b0 */
                local_a8 = lVar10;
                FUN_0070d760(auStack_90,puVar6,&local_a8,lVar14,uVar8 + lVar13,0,0);
                lVar3 = local_b0;
                puVar2 = local_b8;
                lStack_a0 = local_c0;
                    /* try { // try from 009c3158 to 009c318f has its CatchHandler @ 009c33ac */
                local_a8 = lVar9;
                *(undefined8 *)((long)plVar16 + -0x18) = 0;
                *(undefined8 *)((long)plVar16 + -0x10) = 0;
                *(undefined8 *)((long)plVar16 + -0x20) = 0xffffffffffffffff;
                FUN_0070dcc4(param_1,auStack_98,&local_a8,puVar2,puVar6,lVar3,lVar14,uVar8 + lVar13,
                             0xffffffffffffffff);
                lVar15 = lVar15 + uVar1;
                uVar11 = uVar11 + uVar1;
                lVar9 = lVar9 + local_c8;
                lVar13 = lVar13 - uVar1;
                lVar10 = lVar10 + local_d8;
              } while (lVar15 < (long)param_3);
            }
            lVar10 = lStack_e0 + local_100;
            uVar8 = local_e8;
            param_4 = local_128;
            uVar11 = local_138;
          } while ((long)local_e8 < (long)local_128);
        }
      }
      local_138 = uVar11;
      local_130 = local_130 + local_158;
      local_108 = local_108 + local_150;
    } while ((long)local_138 < (long)local_148);
  }
  if ((0x4000 < local_170) && (local_188 != (undefined1 *)0x0)) {
    free(*(void **)(local_188 + -8));
  }
  lVar10 = local_190;
  if ((0x4000 < local_178) && (local_180 != (undefined1 *)0x0)) {
    free(*(void **)(local_180 + -8));
  }
  if (*(long *)(lVar10 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 009c3408  FUN_009c3408  size=284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009c3408(undefined8 param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 *puStack_140;
  undefined *local_138;
  undefined1 *puStack_130;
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
  puStack_130 = (undefined1 *)&local_170;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  puStack_140 = &uStack_168;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_138 = PTR_FUN_0199b5d0;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  local_148 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_158 = 0;
  puStack_118 = PTR_FUN_0199b5e0;
  local_128 = PTR_FUN_0199b5d8;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 009c34b0 to 009c34df has its CatchHandler @ 009c3524 */
  local_170 = param_8;
  uStack_168 = param_7;
  local_160 = param_1;
  local_150 = param_2;
  local_120 = param_9;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_5,param_6,0xfffaa,&local_160,0);
  thunk_FUN_01849690(param_4,*param_3,param_3[1],local_e0,local_d8);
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


// ==== 009c3544  FUN_009c3544  size=144

void FUN_009c3544(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_009c35d4(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 009c35d4  FUN_009c35d4  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_009c35d4(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 009c3628 to 009c362f has its CatchHandler @ 009c3844 */
  local_290 = auStack_278;
  FUN_009c386c(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_009c37d4;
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
                    /* try { // try from 009c36ac to 009c383f has its CatchHandler @ 009c3848 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_009c3714:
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
    goto LAB_009c3714;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_009c37b0:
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
    goto LAB_009c37b0;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_009c37d4:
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


// ==== 009c386c  FUN_009c386c  size=388

void FUN_009c386c(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 009c38c4 to 009c38cf has its CatchHandler @ 009c3a14 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 009c38e8 to 009c38f3 has its CatchHandler @ 009c39f8 */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 009c38fc to 009c3907 has its CatchHandler @ 009c39f0 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 009c3908 to 009c393b has its CatchHandler @ 009c39fc */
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
                    /* try { // try from 009c3970 to 009c39bb has its CatchHandler @ 009c3a24 */
  FUN_009c3a40(&local_130,param_2);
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


// ==== 009c3a40  FUN_009c3a40  size=480

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_009c3a40(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ushort local_1a8 [8];
  void *local_198;
  ushort local_190 [8];
  void *local_180;
  ushort local_178 [8];
  void *local_168;
  ushort local_160 [8];
  void *local_150;
  ushort local_148;
  undefined1 local_146;
  void *local_138;
  ushort local_130;
  undefined1 local_12e;
  void *local_120;
  byte local_118 [16];
  void *local_108;
  byte local_100;
  void *local_f0;
  byte local_e8;
  void *local_d8;
  byte local_d0;
  void *local_c0;
  byte local_b8;
  void *local_a8;
  byte local_a0;
  void *local_90;
  byte local_88;
  void *local_78;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_58 = puVar2[1];
  local_60 = *puVar2;
  uStack_48 = puVar2[3];
  uStack_50 = puVar2[2];
  uStack_38 = puVar2[5];
  local_40 = puVar2[4];
  uStack_28 = puVar2[7];
  uStack_30 = puVar2[6];
  local_130 = 0x2002;
  local_12e = 0;
  local_148 = 0xa02;
  local_146 = 0;
  local_160[0] = 0;
  local_178[0] = 0;
  local_190[0] = 0;
  local_1a8[0] = 0;
                    /* try { // try from 009c3a90 to 009c3ac3 has its CatchHandler @ 009c3d08 */
  FUN_0092109c(local_118,0xffffffff,0,&local_130,&local_148,local_160,local_178,local_190,local_1a8,
               0x20);
                    /* try { // try from 009c3ac4 to 009c3ad3 has its CatchHandler @ 009c3c20 */
  uVar1 = FUN_009c3d74(param_1,&local_60,local_118);
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_e8 & 1) != 0) {
    free(local_d8);
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  if ((local_118[0] & 1) != 0) {
    free(local_108);
  }
  if ((local_1a8[0] & 1) != 0) {
    free(local_198);
  }
  if ((local_190[0] & 1) != 0) {
    free(local_180);
  }
  if ((local_178[0] & 1) != 0) {
    free(local_168);
  }
  if ((local_160[0] & 1) != 0) {
    free(local_150);
  }
  if ((local_148 & 1) != 0) {
    free(local_138);
  }
  if ((local_130 & 1) != 0) {
    free(local_120);
  }
  return uVar1;
}


// ==== 009c3d74  FUN_009c3d74  size=1596

long * FUN_009c3d74(long *param_1,undefined8 *param_2,byte *param_3)

{
  byte *pbVar1;
  undefined *puVar2;
  long lVar3;
  byte *pbVar4;
  long lVar5;
  byte bVar6;
  bool bVar7;
  char cVar8;
  long *plVar9;
  long lVar10;
  int iVar11;
  undefined8 uVar12;
  ulong uVar13;
  ulong uVar14;
  long lVar15;
  undefined8 local_1b0;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar11 = *(int *)(param_3 + 0xac);
  if (iVar11 == -2) {
    lVar10 = 0xf;
  }
  else if ((iVar11 == -1) || (lVar10 = (long)iVar11, iVar11 == 0)) {
    local_1b0 = 0;
    bVar7 = true;
    bVar6 = param_3[0xb0];
    goto joined_r0x009c42b4;
  }
  bVar7 = false;
  local_1b0 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar10;
  bVar6 = param_3[0xb0];
joined_r0x009c42b4:
  if ((bVar6 & 1) == 0) {
    lVar10 = 0;
    lVar15 = *(long *)PTR_PTR_01997930;
    lVar3 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar5 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    puVar2 = PTR_DAT_01997938 + 0x10;
    uVar14 = 0;
    do {
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 009c4348 to 009c4357 has its CatchHandler @ 009c43c8 */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f9628(*(undefined8 *)((long)param_2 + lVar10),local_178 + 2);
                    /* try { // try from 009c4358 to 009c4363 has its CatchHandler @ 009c43c4 */
      FUN_018fa158(local_190,apuStack_160);
      if ((local_190[0] & 1) == 0) {
        uVar13 = (ulong)(local_190[0] >> 1);
        if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar14) {
          uVar13 = uVar14;
        }
      }
      else {
        uVar13 = local_188;
        if ((long)local_188 <= (long)uVar14) {
          uVar13 = uVar14;
        }
        free(pvStack_180);
      }
      local_178[0] = lVar15;
      *(long *)((long)local_178 + *(long *)(lVar15 + -0x18)) = lVar3;
      local_178[2] = lVar5;
      apuStack_160[0] = puVar2;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_f8);
      lVar10 = lVar10 + 8;
      uVar14 = uVar13;
    } while (lVar10 != 0x40);
  }
  else {
    uVar13 = 0;
  }
  lVar10 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar11 = *(int *)(lVar10 + 0x90);
  uVar12 = *(undefined8 *)(lVar10 + 0x18);
  if (iVar11 == -1) {
    FUN_018f668c(local_178,lVar10);
                    /* try { // try from 009c3dfc to 009c3e1b has its CatchHandler @ 009c43b0 */
    plVar9 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar8 = (**(code **)(*plVar9 + 0x38))(plVar9,0x20);
    FUN_0190cce0(local_178);
    iVar11 = (int)cVar8;
    *(int *)(lVar10 + 0x90) = iVar11;
  }
  uVar14 = *(ulong *)(param_3 + 8);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
    uVar14 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar4,uVar14);
  uVar14 = (ulong)(param_3[0x30] >> 1);
  pbVar4 = param_3 + 0x31;
  if ((param_3[0x30] & 1) != 0) {
    uVar14 = *(ulong *)(param_3 + 0x38);
    pbVar4 = *(byte **)(param_3 + 0x40);
  }
  pbVar1 = param_3 + 0x91;
  FUN_01910e40(param_1,pbVar4,uVar14);
  if (uVar13 == 0) {
    FUN_018f9628(*param_2,param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f9628(param_2[1],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f9628(param_2[2],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f9628(param_2[3],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f9628(param_2[4],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f9628(param_2[5],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    FUN_018f9628(param_2[6],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar1 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar1,uVar14);
  }
  else {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f9628(*param_2,param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f9628(param_2[1],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f9628(param_2[2],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f9628(param_2[3],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f9628(param_2[4],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f9628(param_2[5],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    pbVar4 = pbVar1;
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar4 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar4,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
    FUN_018f9628(param_2[6],param_1);
    uVar14 = (ulong)(param_3[0x90] >> 1);
    if ((param_3[0x90] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x98);
      pbVar1 = *(byte **)(param_3 + 0xa0);
    }
    FUN_01910e40(param_1,pbVar1,uVar14);
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
  }
  FUN_018f9628(param_2[7],param_1);
  uVar14 = (ulong)(param_3[0x48] >> 1);
  pbVar4 = param_3 + 0x49;
  if ((param_3[0x48] & 1) != 0) {
    uVar14 = *(ulong *)(param_3 + 0x50);
    pbVar4 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar4,uVar14);
  uVar14 = (ulong)(param_3[0x18] >> 1);
  pbVar4 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar14 = *(ulong *)(param_3 + 0x20);
    pbVar4 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar4,uVar14);
  if (!bVar7) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1b0;
  }
  if (uVar13 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar11;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar12;
  }
  return param_1;
}


// ==== 009c4428  FUN_009c4428  size=144

void FUN_009c4428(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_009c44b8(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 009c44b8  FUN_009c44b8  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_009c44b8(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 009c450c to 009c4513 has its CatchHandler @ 009c4728 */
  local_290 = auStack_278;
  FUN_009c4750(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_009c46b8;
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
                    /* try { // try from 009c4590 to 009c4723 has its CatchHandler @ 009c472c */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_009c45f8:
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
    goto LAB_009c45f8;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_009c4694:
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
    goto LAB_009c4694;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_009c46b8:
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


// ==== 009c4750  FUN_009c4750  size=388

void FUN_009c4750(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 009c47a8 to 009c47b3 has its CatchHandler @ 009c48f8 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 009c47cc to 009c47d7 has its CatchHandler @ 009c48dc */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 009c47e0 to 009c47eb has its CatchHandler @ 009c48d4 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 009c47ec to 009c481f has its CatchHandler @ 009c48e0 */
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
                    /* try { // try from 009c4854 to 009c489f has its CatchHandler @ 009c4908 */
  FUN_009c4924(&local_130,param_2);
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


// ==== 009c4924  FUN_009c4924  size=480

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_009c4924(undefined8 param_1,long *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  ushort local_1a8 [8];
  void *local_198;
  ushort local_190 [8];
  void *local_180;
  ushort local_178 [8];
  void *local_168;
  ushort local_160 [8];
  void *local_150;
  ushort local_148;
  undefined1 local_146;
  void *local_138;
  ushort local_130;
  undefined1 local_12e;
  void *local_120;
  byte local_118 [16];
  void *local_108;
  byte local_100;
  void *local_f0;
  byte local_e8;
  void *local_d8;
  byte local_d0;
  void *local_c0;
  byte local_b8;
  void *local_a8;
  byte local_a0;
  void *local_90;
  byte local_88;
  void *local_78;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  
  puVar2 = (undefined8 *)*param_2;
  uStack_58 = puVar2[1];
  local_60 = *puVar2;
  uStack_48 = puVar2[3];
  uStack_50 = puVar2[2];
  uStack_38 = puVar2[5];
  local_40 = puVar2[4];
  uStack_28 = puVar2[7];
  uStack_30 = puVar2[6];
  local_130 = 0x2002;
  local_12e = 0;
  local_148 = 0xa02;
  local_146 = 0;
  local_160[0] = 0;
  local_178[0] = 0;
  local_190[0] = 0;
  local_1a8[0] = 0;
                    /* try { // try from 009c4974 to 009c49a7 has its CatchHandler @ 009c4bec */
  FUN_0092109c(local_118,0xffffffff,0,&local_130,&local_148,local_160,local_178,local_190,local_1a8,
               0x20);
                    /* try { // try from 009c49a8 to 009c49b7 has its CatchHandler @ 009c4b04 */
  uVar1 = FUN_009c3d74(param_1,&local_60,local_118);
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((local_e8 & 1) != 0) {
    free(local_d8);
  }
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  if ((local_118[0] & 1) != 0) {
    free(local_108);
  }
  if ((local_1a8[0] & 1) != 0) {
    free(local_198);
  }
  if ((local_190[0] & 1) != 0) {
    free(local_180);
  }
  if ((local_178[0] & 1) != 0) {
    free(local_168);
  }
  if ((local_160[0] & 1) != 0) {
    free(local_150);
  }
  if ((local_148 & 1) != 0) {
    free(local_138);
  }
  if ((local_130 & 1) != 0) {
    free(local_120);
  }
  return uVar1;
}


// ==== 009c4c58  FUN_009c4c58  size=144

void FUN_009c4c58(undefined8 param_1,long *param_2,undefined8 *param_3)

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
  uVar3 = FUN_009c4ce8(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 009c4ce8  FUN_009c4ce8  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_009c4ce8(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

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
                    /* try { // try from 009c4d3c to 009c4d43 has its CatchHandler @ 009c4f58 */
  local_290 = auStack_278;
  FUN_009c4f80(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_009c4ee8;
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
                    /* try { // try from 009c4dc0 to 009c4f53 has its CatchHandler @ 009c4f5c */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_009c4e28:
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
    goto LAB_009c4e28;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_009c4ec4:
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
    goto LAB_009c4ec4;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_009c4ee8:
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


// ==== 009c4f80  FUN_009c4f80  size=388

void FUN_009c4f80(undefined8 *param_1,undefined8 param_2,long param_3)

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
                    /* try { // try from 009c4fd8 to 009c4fe3 has its CatchHandler @ 009c5128 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar4 = *(long *)(local_130 + -0x18);
                    /* try { // try from 009c4ffc to 009c5007 has its CatchHandler @ 009c510c */
    FUN_01881648(auStack_140,&local_48);
    lVar2 = (long)apuStack_128 + lVar4 + -8;
                    /* try { // try from 009c5010 to 009c501b has its CatchHandler @ 009c5104 */
    FUN_018f668c(auStack_138,lVar2);
                    /* try { // try from 009c501c to 009c504f has its CatchHandler @ 009c5110 */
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
                    /* try { // try from 009c5084 to 009c50cf has its CatchHandler @ 009c5138 */
  FUN_009c5154(&local_130,param_2);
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


// ==== 009c5154  FUN_009c5154  size=460

/* WARNING: Type propagation algorithm not settling */

undefined8 FUN_009c5154(undefined8 param_1,undefined8 param_2)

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
                    /* try { // try from 009c5190 to 009c51c3 has its CatchHandler @ 009c5408 */
  FUN_0092109c(local_d8,0xffffffff,0,&local_f0,&local_108,local_120,local_138,local_150,local_168,
               0x20);
                    /* try { // try from 009c51c4 to 009c51d3 has its CatchHandler @ 009c5320 */
  uVar1 = FUN_009c5474(param_1,param_2,local_d8);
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


// ==== 009c5474  FUN_009c5474  size=1804

long * FUN_009c5474(long *param_1,long param_2,byte *param_3)

{
  undefined *puVar1;
  byte *pbVar2;
  ulong uVar3;
  long lVar4;
  byte *pbVar5;
  long lVar6;
  byte bVar7;
  bool bVar8;
  bool bVar9;
  char cVar10;
  long *plVar11;
  long lVar12;
  undefined8 uVar13;
  int iVar14;
  long lVar15;
  undefined8 *puVar16;
  long lVar17;
  long lVar18;
  undefined8 local_1d0;
  ulong local_198;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  iVar14 = *(int *)(param_3 + 0xac);
  if (iVar14 == -2) {
    lVar12 = 0xf;
  }
  else if ((iVar14 == -1) || (lVar12 = (long)iVar14, iVar14 == 0)) {
    local_1d0 = 0;
    bVar8 = true;
    bVar7 = param_3[0xb0];
    goto joined_r0x009c5a54;
  }
  bVar8 = false;
  local_1d0 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar12;
  bVar7 = param_3[0xb0];
joined_r0x009c5a54:
  if ((bVar7 & 1) == 0) {
    local_198 = 0;
    lVar15 = 0;
    lVar18 = *(long *)PTR_PTR_01997930;
    lVar4 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar6 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    puVar1 = PTR_DAT_01997938 + 0x10;
    lVar12 = param_2;
    do {
      lVar17 = 0;
      do {
        FUN_006bfa58(local_178,0x18);
                    /* try { // try from 009c5b08 to 009c5b17 has its CatchHandler @ 009c5b98 */
        FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                     (long)param_1 + *(long *)(*param_1 + -0x18));
        FUN_018f9628(*(undefined8 *)(lVar12 + lVar17),local_178 + 2);
                    /* try { // try from 009c5b18 to 009c5b23 has its CatchHandler @ 009c5b94 */
        FUN_018fa158(local_190,apuStack_160);
        if ((local_190[0] & 1) == 0) {
          uVar3 = (ulong)(local_190[0] >> 1);
          if ((long)(ulong)(local_190[0] >> 1) <= (long)local_198) {
            uVar3 = local_198;
          }
        }
        else {
          uVar3 = local_188;
          if ((long)local_188 <= (long)local_198) {
            uVar3 = local_198;
          }
          free(pvStack_180);
        }
        local_198 = uVar3;
        local_178[0] = lVar18;
        *(long *)((long)local_178 + *(long *)(lVar18 + -0x18)) = lVar4;
        local_178[2] = lVar6;
        apuStack_160[0] = puVar1;
        if ((local_120 & 1) != 0) {
          free(local_110);
        }
        FUN_018f6ec0(apuStack_160);
        FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
        thunk_FUN_018f67a0(auStack_f8);
        lVar17 = lVar17 + 8;
      } while (lVar17 != 0x40);
      lVar12 = lVar12 + 0x40;
      lVar15 = lVar15 + 1;
    } while (lVar15 != 8);
  }
  else {
    local_198 = 0;
  }
  lVar12 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar14 = *(int *)(lVar12 + 0x90);
  uVar13 = *(undefined8 *)(lVar12 + 0x18);
  if (iVar14 == -1) {
    FUN_018f668c(local_178,lVar12);
                    /* try { // try from 009c5504 to 009c5523 has its CatchHandler @ 009c5b80 */
    plVar11 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar10 = (**(code **)(*plVar11 + 0x38))(plVar11,0x20);
    FUN_0190cce0(local_178);
    iVar14 = (int)cVar10;
    *(int *)(lVar12 + 0x90) = iVar14;
  }
  uVar3 = *(ulong *)(param_3 + 8);
  pbVar5 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar5 = param_3 + 1;
    uVar3 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar5,uVar3);
  pbVar5 = param_3 + 0x91;
  puVar16 = (undefined8 *)(param_2 + 0x100);
  lVar12 = -8;
  do {
    if (lVar12 != -8) {
      pbVar2 = param_3 + 0x79;
      uVar3 = (ulong)(param_3[0x78] >> 1);
      if ((param_3[0x78] & 1) != 0) {
        pbVar2 = *(byte **)(param_3 + 0x88);
        uVar3 = *(ulong *)(param_3 + 0x80);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
    }
    uVar3 = (ulong)(param_3[0x30] >> 1);
    pbVar2 = param_3 + 0x31;
    if ((param_3[0x30] & 1) != 0) {
      uVar3 = *(ulong *)(param_3 + 0x38);
      pbVar2 = *(byte **)(param_3 + 0x40);
    }
    FUN_01910e40(param_1,pbVar2,uVar3);
    if (local_198 == 0) {
      FUN_018f9628(puVar16[-0x20],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      FUN_018f9628(puVar16[-0x18],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      FUN_018f9628(puVar16[-0x10],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      FUN_018f9628(puVar16[-8],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      FUN_018f9628(*puVar16,param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      FUN_018f9628(puVar16[8],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      FUN_018f9628(puVar16[0x10],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
    }
    else {
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = local_198;
      FUN_018f9628(puVar16[-0x20],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = local_198;
      FUN_018f9628(puVar16[-0x18],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = local_198;
      FUN_018f9628(puVar16[-0x10],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = local_198;
      FUN_018f9628(puVar16[-8],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = local_198;
      FUN_018f9628(*puVar16,param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = local_198;
      FUN_018f9628(puVar16[8],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = local_198;
      FUN_018f9628(puVar16[0x10],param_1);
      uVar3 = (ulong)(param_3[0x90] >> 1);
      pbVar2 = pbVar5;
      if ((param_3[0x90] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x98);
        pbVar2 = *(byte **)(param_3 + 0xa0);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
      *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
      *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = local_198;
    }
    FUN_018f9628(puVar16[0x18],param_1);
    uVar3 = (ulong)(param_3[0x48] >> 1);
    pbVar2 = param_3 + 0x49;
    if ((param_3[0x48] & 1) != 0) {
      uVar3 = *(ulong *)(param_3 + 0x50);
      pbVar2 = *(byte **)(param_3 + 0x58);
    }
    FUN_01910e40(param_1,pbVar2,uVar3);
    if (lVar12 + 8U < 7) {
      uVar3 = (ulong)(param_3[0x60] >> 1);
      pbVar2 = param_3 + 0x61;
      if ((param_3[0x60] & 1) != 0) {
        uVar3 = *(ulong *)(param_3 + 0x68);
        pbVar2 = *(byte **)(param_3 + 0x70);
      }
      FUN_01910e40(param_1,pbVar2,uVar3);
    }
    bVar9 = lVar12 != -1;
    lVar12 = lVar12 + 1;
    puVar16 = puVar16 + 1;
  } while (bVar9);
  uVar3 = (ulong)(param_3[0x18] >> 1);
  pbVar5 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar3 = *(ulong *)(param_3 + 0x20);
    pbVar5 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar5,uVar3);
  if (!bVar8) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1d0;
  }
  if (local_198 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar14;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar13;
  }
  return param_1;
}


// ==== 009c5bf8  FUN_009c5bf8  size=504

void FUN_009c5bf8(double param_1,long param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  long *plVar3;
  char *pcVar4;
  long lVar5;
  long *plVar6;
  double dVar7;
  double local_30;
  double local_28;
  double local_18;
  
  local_28 = param_1;
  if (DAT_00418628 <= param_1) {
    if (param_1 < DAT_004188c0) {
      local_18 = param_1 * 1000000.0;
      FUN_009c5f2c(*(undefined8 *)(param_2 + 8),&DAT_00408540,param_2,&local_18);
      goto LAB_009c5d04;
    }
    if (1.0 <= param_1) {
      uVar2 = *(undefined8 *)(param_2 + 8);
      if (param_1 < 1000.0) {
        FUN_009c6054(uVar2,"{}: {:3f} s  ",param_2,&local_28);
        goto LAB_009c5d04;
      }
      local_18 = param_1 / 60.0;
      pcVar4 = "{}: {:3f} min";
    }
    else {
      uVar2 = *(undefined8 *)(param_2 + 8);
      local_18 = param_1 * 1000.0;
      pcVar4 = "{}: {:3f} ms ";
    }
  }
  else {
    uVar2 = *(undefined8 *)(param_2 + 8);
    local_18 = param_1 * 1000000000.0;
    pcVar4 = "{}: {:3f} ns ";
  }
  FUN_009c5e04(uVar2,pcVar4,param_2,&local_18);
LAB_009c5d04:
  lVar5 = *(long *)(param_2 + 0x28);
  if (lVar5 != 0) {
    if (*(long *)(lVar5 + 0x10) == 0) {
      local_18 = 0.0;
    }
    else {
      local_18 = (double)(ulong)((*(long *)(lVar5 + 0x30) - *(long *)(lVar5 + 0x18)) +
                                *(long *)(lVar5 + 0x20)) * 0.0009765625 * 0.0009765625;
    }
    dVar7 = (double)NEON_ucvtf(*(undefined8 *)(param_2 + 0x30));
    local_30 = local_18 - dVar7 * 0.0009765625 * 0.0009765625;
    FUN_009c617c(*(undefined8 *)(param_2 + 8)," ({:3.2f} (+{:3.2f}) MB)\n",&local_18,&local_30);
    return;
  }
  plVar6 = *(long **)(param_2 + 8);
  FUN_018f668c(&local_18,(long)plVar6 + *(long *)(*plVar6 + -0x18));
                    /* try { // try from 009c5d54 to 009c5d73 has its CatchHandler @ 009c5df0 */
  plVar3 = (long *)FUN_0190cdc8(&local_18,PTR_DAT_01997f70);
  uVar1 = (**(code **)(*plVar3 + 0x38))(plVar3,10);
  FUN_0190cce0(&local_18);
  FUN_018f9c4c(plVar6,uVar1);
  FUN_018f7564(plVar6);
  return;
}


// ==== 009c5e04  FUN_009c5e04  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009c5e04(undefined8 param_1,char *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  size_t sVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined *local_270;
  undefined1 *local_268;
  ulong local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  sVar4 = strlen(param_2);
  puVar3 = PTR_DAT_01997380;
  local_290 = *param_3;
  local_280 = *param_4;
  uStack_288 = 0;
  uStack_278 = 0;
  local_270 = PTR_DAT_01997380 + 0x10;
  uStack_258 = _UNK_00416128;
  local_260 = _DAT_00416120;
                    /* try { // try from 009c5e78 to 009c5e8f has its CatchHandler @ 009c5f04 */
  local_268 = auStack_250;
  FUN_0068fde8(&local_270,param_2,sVar4,0xac,&local_290,0);
  puVar5 = local_268;
  uVar6 = local_260;
  do {
    uVar1 = uVar6;
    if (0x7ffffffffffffffe < uVar6) {
      uVar1 = 0x7fffffffffffffff;
    }
                    /* try { // try from 009c5ea0 to 009c5eaf has its CatchHandler @ 009c5f08 */
    FUN_018f9d38(param_1,puVar5,uVar1);
    uVar6 = uVar6 - uVar1;
    puVar5 = puVar5 + uVar1;
  } while (uVar6 != 0);
  local_270 = puVar3 + 0x10;
  if (local_268 != auStack_250) {
    free(local_268);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009c5f2c  FUN_009c5f2c  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009c5f2c(undefined8 param_1,char *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  size_t sVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined *local_270;
  undefined1 *local_268;
  ulong local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  sVar4 = strlen(param_2);
  puVar3 = PTR_DAT_01997380;
  local_290 = *param_3;
  local_280 = *param_4;
  uStack_288 = 0;
  uStack_278 = 0;
  local_270 = PTR_DAT_01997380 + 0x10;
  uStack_258 = _UNK_00416128;
  local_260 = _DAT_00416120;
                    /* try { // try from 009c5fa0 to 009c5fb7 has its CatchHandler @ 009c602c */
  local_268 = auStack_250;
  FUN_0068fde8(&local_270,param_2,sVar4,0xac,&local_290,0);
  puVar5 = local_268;
  uVar6 = local_260;
  do {
    uVar1 = uVar6;
    if (0x7ffffffffffffffe < uVar6) {
      uVar1 = 0x7fffffffffffffff;
    }
                    /* try { // try from 009c5fc8 to 009c5fd7 has its CatchHandler @ 009c6030 */
    FUN_018f9d38(param_1,puVar5,uVar1);
    uVar6 = uVar6 - uVar1;
    puVar5 = puVar5 + uVar1;
  } while (uVar6 != 0);
  local_270 = puVar3 + 0x10;
  if (local_268 != auStack_250) {
    free(local_268);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009c6054  FUN_009c6054  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009c6054(undefined8 param_1,char *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  size_t sVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined *local_270;
  undefined1 *local_268;
  ulong local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  sVar4 = strlen(param_2);
  puVar3 = PTR_DAT_01997380;
  local_290 = *param_3;
  local_280 = *param_4;
  uStack_288 = 0;
  uStack_278 = 0;
  local_270 = PTR_DAT_01997380 + 0x10;
  uStack_258 = _UNK_00416128;
  local_260 = _DAT_00416120;
                    /* try { // try from 009c60c8 to 009c60df has its CatchHandler @ 009c6154 */
  local_268 = auStack_250;
  FUN_0068fde8(&local_270,param_2,sVar4,0xac,&local_290,0);
  puVar5 = local_268;
  uVar6 = local_260;
  do {
    uVar1 = uVar6;
    if (0x7ffffffffffffffe < uVar6) {
      uVar1 = 0x7fffffffffffffff;
    }
                    /* try { // try from 009c60f0 to 009c60ff has its CatchHandler @ 009c6158 */
    FUN_018f9d38(param_1,puVar5,uVar1);
    uVar6 = uVar6 - uVar1;
    puVar5 = puVar5 + uVar1;
  } while (uVar6 != 0);
  local_270 = puVar3 + 0x10;
  if (local_268 != auStack_250) {
    free(local_268);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009c617c  FUN_009c617c  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009c617c(undefined8 param_1,char *param_2,undefined8 *param_3,undefined8 *param_4)

{
  ulong uVar1;
  long lVar2;
  undefined *puVar3;
  size_t sVar4;
  undefined1 *puVar5;
  ulong uVar6;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined8 uStack_278;
  undefined *local_270;
  undefined1 *local_268;
  ulong local_260;
  undefined8 uStack_258;
  undefined1 auStack_250 [504];
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  sVar4 = strlen(param_2);
  puVar3 = PTR_DAT_01997380;
  local_290 = *param_3;
  local_280 = *param_4;
  uStack_288 = 0;
  uStack_278 = 0;
  local_270 = PTR_DAT_01997380 + 0x10;
  uStack_258 = _UNK_00416128;
  local_260 = _DAT_00416120;
                    /* try { // try from 009c61f0 to 009c6207 has its CatchHandler @ 009c627c */
  local_268 = auStack_250;
  FUN_0068fde8(&local_270,param_2,sVar4,0xaa,&local_290,0);
  puVar5 = local_268;
  uVar6 = local_260;
  do {
    uVar1 = uVar6;
    if (0x7ffffffffffffffe < uVar6) {
      uVar1 = 0x7fffffffffffffff;
    }
                    /* try { // try from 009c6218 to 009c6227 has its CatchHandler @ 009c6280 */
    FUN_018f9d38(param_1,puVar5,uVar1);
    uVar6 = uVar6 - uVar1;
    puVar5 = puVar5 + uVar1;
  } while (uVar6 != 0);
  local_270 = puVar3 + 0x10;
  if (local_268 != auStack_250) {
    free(local_268);
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009c62a4  FUN_009c62a4  size=896

void FUN_009c62a4(long *param_1)

{
  long *plVar1;
  double dVar2;
  bool bVar3;
  long lVar4;
  undefined8 uVar5;
  int iVar6;
  ulong uVar7;
  long *plVar8;
  long *plVar9;
  long lVar10;
  double dVar11;
  double dVar12;
  long *local_78;
  long *local_70;
  undefined1 auStack_58 [8];
  
  dVar2 = DAT_00418348;
  plVar1 = param_1 + 6;
  plVar9 = (long *)param_1[5];
  while (plVar9 != plVar1) {
    plVar8 = (long *)plVar9[4];
    lVar4 = *plVar8;
    lVar10 = plVar8[1];
    if (lVar4 == lVar10) {
      dVar11 = 0.0;
      dVar12 = 1.0;
    }
    else {
      FUN_00753960(lVar4,lVar4 + (lVar10 - lVar4 >> 1 & 0xfffffffffffffff8U),lVar10,&local_78);
      uVar7 = plVar8[1] - *plVar8;
      iVar6 = (int)(uVar7 >> 3);
      if (iVar6 < 8) {
        iVar6 = 7;
      }
      dVar11 = *(double *)(*plVar8 + ((long)uVar7 >> 1 & 0xfffffffffffffff8U)) * dVar2;
      dVar12 = (double)(iVar6 + -6);
    }
    dVar12 = 5.0 / dVar12 + 1.0;
    dVar11 = dVar11 * dVar12 * dVar12;
    dVar12 = (double)plVar8[7];
    if (dVar11 <= (double)plVar8[7]) {
      dVar12 = dVar11;
    }
    if (dVar12 <= (double)plVar8[6]) {
      dVar12 = (double)plVar8[6];
    }
    plVar8[4] = (long)dVar11;
    plVar8[5] = (long)dVar12;
    plVar8 = (long *)plVar9[1];
    if ((long *)plVar9[1] == (long *)0x0) {
      plVar8 = plVar9 + 2;
      bVar3 = *(long **)*plVar8 != plVar9;
      plVar9 = (long *)*plVar8;
      if (bVar3) {
        do {
          lVar4 = *plVar8;
          plVar8 = (long *)(lVar4 + 0x10);
          plVar9 = (long *)*plVar8;
        } while (*plVar9 != lVar4);
      }
    }
    else {
      do {
        plVar9 = plVar8;
        plVar8 = (long *)*plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
    }
  }
  lVar4 = *param_1;
  if (lVar4 != 0) {
    if ((ulong)param_1[8] < 5) {
      plVar9 = (long *)param_1[5];
      if (plVar9 != plVar1) {
        while( true ) {
          lVar10 = plVar9[4];
          FUN_01910e40(lVar4,&DAT_00409a09,9);
          uVar5 = FUN_018f9628(*(undefined8 *)(lVar10 + 0x20));
          FUN_01910e40(uVar5,&DAT_004099ed,4);
          uVar5 = FUN_018f9628(*(undefined8 *)(lVar10 + 0x28));
          FUN_01910e40(uVar5,")",1);
          FUN_018f7564();
          plVar8 = (long *)plVar9[1];
          if ((long *)plVar9[1] == (long *)0x0) {
            plVar8 = plVar9 + 2;
            bVar3 = *(long **)*plVar8 != plVar9;
            plVar9 = (long *)*plVar8;
            if (bVar3) {
              do {
                lVar4 = *plVar8;
                plVar8 = (long *)(lVar4 + 0x10);
                plVar9 = (long *)*plVar8;
              } while (*plVar9 != lVar4);
            }
          }
          else {
            do {
              plVar9 = plVar8;
              plVar8 = (long *)*plVar9;
            } while ((long *)*plVar9 != (long *)0x0);
          }
          if (plVar9 == plVar1) break;
          lVar4 = *param_1;
        }
      }
    }
    else {
      FUN_009c684c(&local_78,param_1[5],plVar1);
                    /* try { // try from 009c63f0 to 009c652f has its CatchHandler @ 009c6624 */
      FUN_009c699c(local_78,local_70,auStack_58);
      FUN_01910e40(*param_1," min:",5);
      lVar4 = *local_78;
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x20));
      FUN_01910e40(uVar5,&DAT_004099ed,4);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x28));
      FUN_01910e40(uVar5,")",1);
      FUN_018f7564();
      FUN_01910e40(*param_1," med:",5);
      lVar4 = *(long *)((long)local_78 +
                       ((long)local_70 - (long)local_78 >> 1 & 0xfffffffffffffff8U));
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x20));
      FUN_01910e40(uVar5,&DAT_004099ed,4);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x28));
      FUN_01910e40(uVar5,")",1);
      FUN_018f7564();
      FUN_01910e40(*param_1," max:",5);
      lVar4 = *(long *)((long)local_70 + -8);
      FUN_01910e40(*param_1,&DAT_00409a09,9);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x20));
      FUN_01910e40(uVar5,&DAT_004099ed,4);
      uVar5 = FUN_018f9628(*(undefined8 *)(lVar4 + 0x28));
      FUN_01910e40(uVar5,")",1);
      FUN_018f7564();
      if (local_78 != (long *)0x0) {
        local_70 = local_78;
        free(local_78);
      }
    }
  }
  return;
}


// ==== 009c6644  FUN_009c6644  size=516

undefined1  [16] FUN_009c6644(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  double *pdVar7;
  int *piVar8;
  long lVar9;
  undefined8 *puVar10;
  long lVar11;
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double local_130 [16];
  undefined *local_b0;
  long lStack_a8;
  undefined1 *local_a0;
  undefined **local_90;
  long local_78;
  
  pdVar7 = local_130;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 5) * -0x3333333333333333) <
      0x41)) {
    puVar2 = *(undefined8 **)(param_1 + 0x10);
    dVar13 = 0.0;
    for (puVar10 = *(undefined8 **)(param_1 + 8); puVar10 != puVar2; puVar10 = puVar10 + 0x14) {
      FUN_009be238(local_130,*puVar10);
      FUN_009c7848(puVar10 + 3);
      dVar13 = dVar13 + local_130[0] * 0.5;
    }
  }
  else {
    lVar9 = 0;
    lVar11 = 0x60;
    puVar1 = PTR_DAT_0199b5e8 + 0x10;
    do {
      puVar10 = (undefined8 *)((long)piVar8 + lVar11);
      plVar4 = (long *)*puVar10;
      *puVar10 = 0;
      local_b0 = puVar1;
      lStack_a8 = param_1;
      local_90 = &local_b0;
      if (puVar10 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_009c6728:
        local_a0 = (undefined1 *)local_130;
        (*pcVar5)();
      }
      else {
        local_a0 = (undefined1 *)local_130;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_009c6728;
        }
      }
      if (local_90 == (undefined **)0x0) {
        *puVar10 = 0;
      }
      else if (&local_b0 == local_90) {
        *(undefined8 *)((long)piVar8 + lVar11) = puVar10 + -4;
                    /* try { // try from 009c6764 to 009c6767 has its CatchHandler @ 009c6848 */
        (**(code **)(*local_90 + 0x18))(local_90,(undefined8 *)((long)piVar8 + lVar11) + -4);
      }
      else {
        *puVar10 = local_90;
        local_90 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_b0 == local_90) {
        pcVar5 = *(code **)(*local_90 + 0x20);
LAB_009c66d0:
        (*pcVar5)();
      }
      else if (local_90 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_90 + 0x28);
        goto LAB_009c66d0;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar9 = lVar9 + 1;
      lVar11 = lVar11 + 0x30;
    } while (lVar9 < *piVar8);
    FUN_009b4958(piVar8);
    dVar14 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    dVar13 = 0.0;
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        dVar14 = dVar14 + *pdVar7;
        pdVar7 = pdVar7 + 1;
        dVar13 = dVar14;
      } while (uVar6 != 0);
    }
  }
  dVar14 = (double)FUN_009c7444(param_1 + 0x50);
  if (*(long *)(lVar3 + 0x28) == local_78) {
    auVar12._0_8_ = dVar13 + dVar14;
    auVar12._8_8_ = 0;
    return auVar12;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009c684c  FUN_009c684c  size=304

void FUN_009c684c(long *param_1,long *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != param_3) {
    plVar2 = param_2;
    uVar1 = 0;
    do {
      uVar6 = uVar1;
      plVar3 = (long *)plVar2[1];
      if ((long *)plVar2[1] == (long *)0x0) {
        plVar3 = plVar2 + 2;
        plVar4 = (long *)*plVar3;
        if ((long *)*plVar4 != plVar2) {
          do {
            lVar5 = *plVar3;
            plVar3 = (long *)(lVar5 + 0x10);
            plVar4 = (long *)*plVar3;
          } while (*plVar4 != lVar5);
        }
      }
      else {
        do {
          plVar4 = plVar3;
          plVar3 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      uVar1 = uVar6 + 1;
      plVar2 = plVar4;
    } while (plVar4 != param_3);
    if (0x1ffffffffffffffe < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 009c68ec to 009c697b has its CatchHandler @ 009c697c */
    plVar2 = (long *)FUN_0068b3fc(uVar1 * 8);
    *param_1 = (long)plVar2;
    param_1[1] = (long)plVar2;
    param_1[2] = (long)(plVar2 + uVar1);
    do {
      *plVar2 = param_2[4];
      plVar3 = (long *)param_2[1];
      if ((long *)param_2[1] == (long *)0x0) {
        plVar3 = param_2 + 2;
        plVar4 = (long *)*plVar3;
        if ((long *)*plVar4 != param_2) {
          do {
            lVar5 = *plVar3;
            plVar3 = (long *)(lVar5 + 0x10);
            plVar4 = (long *)*plVar3;
          } while (*plVar4 != lVar5);
        }
      }
      else {
        do {
          plVar4 = plVar3;
          plVar3 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      plVar2 = plVar2 + 1;
      param_2 = plVar4;
    } while (plVar4 != param_3);
    param_1[1] = (long)plVar2;
  }
  return;
}


// ==== 009c699c  FUN_009c699c  size=1640

void FUN_009c699c(long *param_1,long *param_2,undefined8 param_3)

{
  long lVar1;
  int iVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long lVar11;
  long lVar12;
  long *plVar13;
  long *plVar14;
  double dVar15;
  
LAB_009c69c0:
  plVar7 = param_2 + -1;
  plVar13 = param_1;
LAB_009c69cc:
  param_1 = plVar13;
  lVar8 = (long)param_2 - (long)param_1;
  uVar4 = lVar8 >> 3;
  switch(uVar4) {
  case 0:
  case 1:
    goto switchD_009c6d8c_caseD_0;
  case 2:
    lVar8 = *param_1;
    if (*(double *)(param_2[-1] + 0x20) < *(double *)(lVar8 + 0x20)) {
      *param_1 = param_2[-1];
      param_2[-1] = lVar8;
      return;
    }
    return;
  case 3:
    lVar8 = *param_1;
    lVar9 = param_1[1];
    lVar11 = param_2[-1];
    dVar15 = *(double *)(lVar9 + 0x20);
    if (*(double *)(lVar8 + 0x20) <= dVar15) {
      if (dVar15 <= *(double *)(lVar11 + 0x20)) {
        return;
      }
      param_1[1] = lVar11;
      param_2[-1] = lVar9;
      lVar8 = *param_1;
      if (*(double *)(param_1[1] + 0x20) < *(double *)(lVar8 + 0x20)) {
        *param_1 = param_1[1];
        param_1[1] = lVar8;
        return;
      }
      return;
    }
    if (*(double *)(lVar11 + 0x20) < dVar15) {
      *param_1 = lVar11;
      param_2[-1] = lVar8;
      return;
    }
    *param_1 = lVar9;
    param_1[1] = lVar8;
    if (*(double *)(param_2[-1] + 0x20) < *(double *)(lVar8 + 0x20)) {
      param_1[1] = param_2[-1];
      param_2[-1] = lVar8;
      return;
    }
    return;
  case 4:
    FUN_009c7004(param_1,param_1 + 1,param_1 + 2,plVar7,param_3);
    return;
  case 5:
    plVar13 = param_1 + 2;
    plVar7 = param_1 + 3;
    FUN_009c7004(param_1,param_1 + 1,plVar13,plVar7,param_3);
    lVar8 = param_1[3];
    if (*(double *)(lVar8 + 0x20) <= *(double *)(param_2[-1] + 0x20)) {
      return;
    }
    *plVar7 = param_2[-1];
    param_2[-1] = lVar8;
    lVar8 = *plVar7;
    lVar9 = *plVar13;
    if (*(double *)(lVar9 + 0x20) <= *(double *)(lVar8 + 0x20)) {
      return;
    }
    *plVar13 = lVar8;
    *plVar7 = lVar9;
    lVar9 = param_1[1];
    if (*(double *)(lVar9 + 0x20) <= *(double *)(lVar8 + 0x20)) {
      return;
    }
    lVar11 = *param_1;
    param_1[1] = lVar8;
    param_1[2] = lVar9;
    if (*(double *)(lVar11 + 0x20) <= *(double *)(lVar8 + 0x20)) {
      return;
    }
    *param_1 = lVar8;
    param_1[1] = lVar11;
    return;
  default:
    if (0xf7 < lVar8) {
      uVar3 = uVar4;
      if ((long)uVar4 < 0) {
        uVar3 = uVar4 + 1;
      }
      plVar13 = (long *)((long)param_1 + (uVar3 & 0x3ffffffffffffffe) * 4);
      if (lVar8 < 0x1f39) {
        lVar9 = *plVar13;
        lVar8 = *param_1;
        lVar11 = *plVar7;
        dVar15 = *(double *)(lVar9 + 0x20);
        if (*(double *)(lVar8 + 0x20) <= dVar15) {
          if (dVar15 <= *(double *)(lVar11 + 0x20)) {
            iVar2 = 0;
          }
          else {
            *plVar13 = lVar11;
            *plVar7 = lVar9;
            lVar8 = *param_1;
            if (*(double *)(lVar8 + 0x20) <= *(double *)(*plVar13 + 0x20)) goto LAB_009c6b68;
            *param_1 = *plVar13;
            *plVar13 = lVar8;
LAB_009c6b58:
            iVar2 = 2;
          }
        }
        else if (dVar15 <= *(double *)(lVar11 + 0x20)) {
          *param_1 = lVar9;
          *plVar13 = lVar8;
          if (*(double *)(*plVar7 + 0x20) < *(double *)(lVar8 + 0x20)) {
            *plVar13 = *plVar7;
            *plVar7 = lVar8;
            goto LAB_009c6b58;
          }
LAB_009c6b68:
          iVar2 = 1;
        }
        else {
          *param_1 = lVar11;
          *plVar7 = lVar8;
          iVar2 = 1;
        }
      }
      else {
        uVar3 = uVar4 + 3;
        if (-1 < (long)uVar4) {
          uVar3 = uVar4;
        }
        lVar8 = (uVar3 & 0x7ffffffffffffffc) * 2;
        plVar6 = (long *)((long)param_1 + lVar8);
        plVar10 = (long *)((long)plVar13 + lVar8);
        iVar2 = FUN_009c7004(param_1,plVar6,plVar13,plVar10,param_3);
        lVar8 = *plVar10;
        if (*(double *)(*plVar7 + 0x20) < *(double *)(lVar8 + 0x20)) {
          *plVar10 = *plVar7;
          *plVar7 = lVar8;
          lVar8 = *plVar13;
          if (*(double *)(lVar8 + 0x20) <= *(double *)(*plVar10 + 0x20)) {
            iVar2 = iVar2 + 1;
          }
          else {
            *plVar13 = *plVar10;
            *plVar10 = lVar8;
            lVar8 = *plVar6;
            if (*(double *)(lVar8 + 0x20) <= *(double *)(*plVar13 + 0x20)) {
              iVar2 = iVar2 + 2;
            }
            else {
              *plVar6 = *plVar13;
              *plVar13 = lVar8;
              lVar8 = *param_1;
              if (*(double *)(lVar8 + 0x20) <= *(double *)(*plVar6 + 0x20)) {
                iVar2 = iVar2 + 3;
              }
              else {
                *param_1 = *plVar6;
                *plVar6 = lVar8;
                iVar2 = iVar2 + 4;
              }
            }
          }
        }
      }
      lVar8 = *param_1;
      dVar15 = *(double *)(lVar8 + 0x20);
      plVar6 = param_2 + -2;
      plVar10 = plVar13;
      if (*(double *)(*plVar13 + 0x20) <= dVar15) break;
      plVar6 = param_1 + 1;
      plVar5 = plVar7;
      if (plVar7 <= plVar6) goto LAB_009c6bdc;
      goto LAB_009c6bfc;
    }
    lVar8 = *param_1;
    lVar9 = param_1[1];
    lVar12 = param_1[2];
    dVar15 = *(double *)(lVar9 + 0x20);
    lVar11 = lVar12;
    if (*(double *)(lVar8 + 0x20) <= dVar15) {
      if (*(double *)(lVar12 + 0x20) < dVar15) {
        param_1[1] = lVar12;
        param_1[2] = lVar9;
        lVar11 = lVar9;
        if (*(double *)(lVar12 + 0x20) < *(double *)(lVar8 + 0x20)) {
          *param_1 = lVar12;
          param_1[1] = lVar8;
        }
      }
    }
    else {
      if (dVar15 <= *(double *)(lVar12 + 0x20)) {
        *param_1 = lVar9;
        param_1[1] = lVar8;
        if (*(double *)(lVar8 + 0x20) <= *(double *)(lVar12 + 0x20)) goto LAB_009c6f70;
        param_1[1] = lVar12;
      }
      else {
        *param_1 = lVar12;
      }
      param_1[2] = lVar8;
      lVar11 = lVar8;
    }
LAB_009c6f70:
    if (param_1 + 3 == param_2) {
      return;
    }
    lVar8 = 0x18;
    plVar13 = param_1 + 3;
    goto LAB_009c6f80;
  }
  while (plVar5 = plVar6, param_1 != plVar5) {
    plVar6 = plVar5 + -1;
    if (*(double *)(*plVar5 + 0x20) < *(double *)(*plVar13 + 0x20)) goto code_r0x009c6bc4;
  }
  plVar6 = param_1 + 1;
  if (*(double *)(*plVar7 + 0x20) <= dVar15) {
    if (plVar6 == plVar7) {
      return;
    }
    plVar6 = param_1 + 2;
    while (lVar8 = plVar6[-1], *(double *)(lVar8 + 0x20) <= dVar15) {
      plVar6 = plVar6 + 1;
      if (param_2 == plVar6) {
        return;
      }
    }
    plVar6[-1] = *plVar7;
    *plVar7 = lVar8;
  }
  plVar10 = plVar7;
  if (plVar6 == plVar7) {
    return;
  }
  while( true ) {
    do {
      plVar13 = plVar6;
      plVar6 = plVar13 + 1;
      lVar8 = *plVar13;
    } while (*(double *)(lVar8 + 0x20) <= *(double *)(*param_1 + 0x20));
    do {
      plVar10 = plVar10 + -1;
    } while (*(double *)(*param_1 + 0x20) < *(double *)(*plVar10 + 0x20));
    if (plVar10 <= plVar13) break;
    *plVar13 = *plVar10;
    *plVar10 = lVar8;
  }
  goto LAB_009c69cc;
code_r0x009c6bc4:
  *param_1 = *plVar5;
  *plVar5 = lVar8;
  iVar2 = iVar2 + 1;
  plVar6 = param_1 + 1;
  if (plVar6 < plVar5) {
LAB_009c6bfc:
    while( true ) {
      plVar13 = plVar10;
      plVar14 = plVar6 + -1;
      do {
        plVar6 = plVar14;
        plVar14 = plVar6 + 1;
        lVar8 = *plVar14;
      } while (*(double *)(lVar8 + 0x20) < *(double *)(*plVar13 + 0x20));
      plVar6 = plVar6 + 2;
      do {
        plVar5 = plVar5 + -1;
      } while (*(double *)(*plVar13 + 0x20) <= *(double *)(*plVar5 + 0x20));
      if (plVar5 < plVar14) break;
      *plVar14 = *plVar5;
      *plVar5 = lVar8;
      iVar2 = iVar2 + 1;
      plVar10 = plVar5;
      if (plVar13 != plVar14) {
        plVar10 = plVar13;
      }
    }
    if (plVar14 == plVar13) goto LAB_009c6c64;
  }
  else {
LAB_009c6bdc:
    plVar14 = param_1 + 1;
    if (plVar14 == plVar13) goto LAB_009c6c64;
  }
  lVar8 = *plVar14;
  if (*(double *)(*plVar13 + 0x20) < *(double *)(lVar8 + 0x20)) {
    iVar2 = iVar2 + 1;
    *plVar14 = *plVar13;
    *plVar13 = lVar8;
  }
LAB_009c6c64:
  if (iVar2 == 0) {
    uVar4 = FUN_009c7140(param_1,plVar14,param_3);
    uVar3 = FUN_009c7140(plVar14 + 1,param_2,param_3);
    if ((uVar3 & 1) != 0) goto LAB_009c6d6c;
    plVar13 = plVar14 + 1;
    if ((uVar4 & 1) != 0) goto LAB_009c69cc;
  }
  if ((long)param_2 - (long)plVar14 <= (long)plVar14 - (long)param_1) {
    FUN_009c699c(plVar14 + 1,param_2,param_3);
    param_2 = plVar14;
    goto LAB_009c69c0;
  }
  FUN_009c699c(param_1,plVar14,param_3);
  plVar13 = plVar14 + 1;
  goto LAB_009c69cc;
LAB_009c6d6c:
  param_2 = plVar14;
  if ((uVar4 & 1) != 0) {
    return;
  }
  goto LAB_009c69c0;
LAB_009c6f80:
  lVar12 = *plVar13;
  lVar9 = lVar8;
  if (*(double *)(lVar12 + 0x20) < *(double *)(lVar11 + 0x20)) {
    do {
      lVar1 = lVar9 + -8;
      *(long *)((long)param_1 + lVar9) = lVar11;
      plVar7 = param_1;
      if (lVar1 == 0) goto LAB_009c6fcc;
      lVar11 = *(long *)((long)param_1 + lVar9 + -0x10);
      lVar9 = lVar1;
    } while (*(double *)(lVar12 + 0x20) < *(double *)(lVar11 + 0x20));
    plVar7 = (long *)((long)param_1 + lVar1);
LAB_009c6fcc:
    *plVar7 = lVar12;
  }
  if (plVar13 + 1 == param_2) {
switchD_009c6d8c_caseD_0:
    return;
  }
  lVar11 = *plVar13;
  lVar8 = lVar8 + 8;
  plVar13 = plVar13 + 1;
  goto LAB_009c6f80;
}


// ==== 009c7004  FUN_009c7004  size=316

int FUN_009c7004(long *param_1,long *param_2,long *param_3,long *param_4)

{
  int iVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  double dVar5;
  
  lVar4 = *param_2;
  lVar3 = *param_1;
  lVar2 = *param_3;
  dVar5 = *(double *)(lVar4 + 0x20);
  if (*(double *)(lVar3 + 0x20) <= dVar5) {
    if (dVar5 <= *(double *)(lVar2 + 0x20)) {
      iVar1 = 0;
      lVar3 = lVar2;
    }
    else {
      *param_2 = lVar2;
      *param_3 = lVar4;
      lVar3 = *param_1;
      if (*(double *)(lVar3 + 0x20) <= *(double *)(*param_2 + 0x20)) {
        iVar1 = 1;
        lVar3 = lVar4;
      }
      else {
        *param_1 = *param_2;
        *param_2 = lVar3;
        iVar1 = 2;
        lVar3 = *param_3;
      }
    }
  }
  else if (dVar5 <= *(double *)(lVar2 + 0x20)) {
    *param_1 = lVar4;
    *param_2 = lVar3;
    lVar2 = *param_3;
    if (*(double *)(lVar3 + 0x20) <= *(double *)(lVar2 + 0x20)) {
      iVar1 = 1;
      lVar3 = lVar2;
    }
    else {
      iVar1 = 2;
      *param_2 = lVar2;
      *param_3 = lVar3;
    }
  }
  else {
    *param_1 = lVar2;
    *param_3 = lVar3;
    iVar1 = 1;
  }
  if (*(double *)(*param_4 + 0x20) < *(double *)(lVar3 + 0x20)) {
    *param_3 = *param_4;
    *param_4 = lVar3;
    lVar3 = *param_2;
    if (*(double *)(lVar3 + 0x20) <= *(double *)(*param_3 + 0x20)) {
      return iVar1 + 1;
    }
    *param_2 = *param_3;
    *param_3 = lVar3;
    lVar3 = *param_1;
    if (*(double *)(lVar3 + 0x20) <= *(double *)(*param_2 + 0x20)) {
      return iVar1 + 2;
    }
    iVar1 = iVar1 + 3;
    *param_1 = *param_2;
    *param_2 = lVar3;
  }
  return iVar1;
}


// ==== 009c7140  FUN_009c7140  size=772

uint FUN_009c7140(ulong *param_1,ulong *param_2,undefined8 param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  ulong *puVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  double dVar12;
  
  uVar2 = 1;
  switch((long)param_2 - (long)param_1 >> 3) {
  case 0:
  case 1:
    goto switchD_009c7180_caseD_0;
  case 2:
    uVar6 = *param_1;
    if (*(double *)(param_2[-1] + 0x20) < *(double *)(uVar6 + 0x20)) {
      *param_1 = param_2[-1];
      param_2[-1] = uVar6;
      uVar2 = 1;
      goto switchD_009c7180_caseD_0;
    }
    break;
  case 3:
    uVar6 = *param_1;
    uVar10 = param_1[1];
    uVar3 = param_2[-1];
    dVar12 = *(double *)(uVar10 + 0x20);
    if (dVar12 < *(double *)(uVar6 + 0x20)) {
      if (dVar12 <= *(double *)(uVar3 + 0x20)) {
        *param_1 = uVar10;
        param_1[1] = uVar6;
        if (*(double *)(uVar6 + 0x20) <= *(double *)(param_2[-1] + 0x20)) break;
        param_1[1] = param_2[-1];
      }
      else {
        *param_1 = uVar3;
      }
      param_2[-1] = uVar6;
      uVar2 = 1;
      goto switchD_009c7180_caseD_0;
    }
    if (*(double *)(uVar3 + 0x20) < dVar12) {
      param_1[1] = uVar3;
      param_2[-1] = uVar10;
      uVar6 = *param_1;
      if (*(double *)(param_1[1] + 0x20) < *(double *)(uVar6 + 0x20)) {
        *param_1 = param_1[1];
        param_1[1] = uVar6;
        uVar2 = 1;
        goto switchD_009c7180_caseD_0;
      }
    }
    break;
  case 4:
    FUN_009c7004(param_1,param_1 + 1,param_1 + 2,param_2 + -1,param_3);
    uVar2 = 1;
    goto switchD_009c7180_caseD_0;
  case 5:
    puVar8 = param_1 + 2;
    puVar4 = param_1 + 3;
    FUN_009c7004(param_1,param_1 + 1,puVar8,puVar4,param_3);
    uVar6 = param_1[3];
    if (*(double *)(param_2[-1] + 0x20) < *(double *)(uVar6 + 0x20)) {
      *puVar4 = param_2[-1];
      param_2[-1] = uVar6;
      uVar6 = *puVar4;
      uVar10 = *puVar8;
      if (*(double *)(uVar6 + 0x20) < *(double *)(uVar10 + 0x20)) {
        *puVar8 = uVar6;
        *puVar4 = uVar10;
        uVar10 = param_1[1];
        if (*(double *)(uVar6 + 0x20) < *(double *)(uVar10 + 0x20)) {
          uVar3 = *param_1;
          param_1[1] = uVar6;
          param_1[2] = uVar10;
          if (*(double *)(uVar6 + 0x20) < *(double *)(uVar3 + 0x20)) {
            *param_1 = uVar6;
            param_1[1] = uVar3;
          }
        }
      }
    }
    break;
  default:
    uVar6 = *param_1;
    uVar10 = param_1[1];
    uVar7 = param_1[2];
    dVar12 = *(double *)(uVar10 + 0x20);
    uVar3 = uVar7;
    if (*(double *)(uVar6 + 0x20) <= dVar12) {
      if (*(double *)(uVar7 + 0x20) < dVar12) {
        param_1[1] = uVar7;
        param_1[2] = uVar10;
        uVar3 = uVar10;
        if (*(double *)(uVar7 + 0x20) < *(double *)(uVar6 + 0x20)) {
          *param_1 = uVar7;
          param_1[1] = uVar6;
        }
      }
    }
    else {
      if (dVar12 <= *(double *)(uVar7 + 0x20)) {
        *param_1 = uVar10;
        param_1[1] = uVar6;
        if (*(double *)(uVar6 + 0x20) <= *(double *)(uVar7 + 0x20)) goto joined_r0x009c7380;
        param_1[1] = uVar7;
      }
      else {
        *param_1 = uVar7;
      }
      param_1[2] = uVar6;
      uVar3 = uVar6;
    }
joined_r0x009c7380:
    if (param_1 + 3 != param_2) {
      uVar6 = 0;
      lVar9 = 0x18;
      puVar8 = param_1 + 3;
      do {
        uVar10 = *puVar8;
        lVar11 = lVar9;
        if (*(double *)(uVar10 + 0x20) < *(double *)(uVar3 + 0x20)) {
          do {
            lVar1 = lVar11 + -8;
            *(ulong *)((long)param_1 + lVar11) = uVar3;
            puVar4 = param_1;
            if (lVar1 == 0) goto LAB_009c73d8;
            uVar3 = *(ulong *)((long)param_1 + lVar11 + -0x10);
            lVar11 = lVar1;
          } while (*(double *)(uVar10 + 0x20) < *(double *)(uVar3 + 0x20));
          puVar4 = (ulong *)((long)param_1 + lVar1);
LAB_009c73d8:
          uVar2 = (int)uVar6 + 1;
          uVar6 = (ulong)uVar2;
          *puVar4 = uVar10;
          if (uVar2 == 8) {
            uVar2 = 0;
            uVar5 = (uint)(puVar8 + 1 == param_2);
            goto LAB_009c742c;
          }
        }
        if (puVar8 + 1 == param_2) break;
        uVar3 = *puVar8;
        lVar9 = lVar9 + 8;
        puVar8 = puVar8 + 1;
      } while( true );
    }
    uVar5 = (uint)uVar6;
    uVar2 = 1;
LAB_009c742c:
    uVar2 = uVar2 | uVar5;
    goto switchD_009c7180_caseD_0;
  }
  uVar2 = 1;
switchD_009c7180_caseD_0:
  return uVar2 & 1;
}


// ==== 009c7444  FUN_009c7444  size=520

undefined1  [16] FUN_009c7444(long param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long *plVar4;
  code *pcVar5;
  ulong uVar6;
  double *pdVar7;
  int *piVar8;
  undefined8 *puVar9;
  long lVar10;
  long lVar11;
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double local_130 [16];
  undefined *local_b0;
  long lStack_a8;
  undefined1 *local_a0;
  undefined **local_90;
  long local_78;
  
  pdVar7 = local_130;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  piVar8 = *(int **)(param_1 + 0x48);
  if (((piVar8 == (int *)0x0) || (*piVar8 < 2)) ||
     ((ulong)((*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) * 0x34f72c234f72c235) < 0x41
     )) {
    puVar2 = *(undefined8 **)(param_1 + 0x10);
    dVar13 = 0.0;
    for (puVar9 = *(undefined8 **)(param_1 + 8); puVar9 != puVar2; puVar9 = puVar9 + 0x1d) {
      FUN_009c2658(local_130,*puVar9);
      FUN_009c8110(puVar9 + 3);
      dVar13 = dVar13 + local_130[0] * 0.5;
    }
  }
  else {
    lVar10 = 0;
    lVar11 = 0x60;
    puVar1 = PTR_DAT_0199b5f0 + 0x10;
    do {
      puVar9 = (undefined8 *)((long)piVar8 + lVar11);
      plVar4 = (long *)*puVar9;
      *puVar9 = 0;
      local_b0 = puVar1;
      lStack_a8 = param_1;
      local_90 = &local_b0;
      if (puVar9 + -4 == plVar4) {
        pcVar5 = *(code **)(*plVar4 + 0x20);
LAB_009c7530:
        local_a0 = (undefined1 *)local_130;
        (*pcVar5)();
      }
      else {
        local_a0 = (undefined1 *)local_130;
        if (plVar4 != (long *)0x0) {
          pcVar5 = *(code **)(*plVar4 + 0x28);
          goto LAB_009c7530;
        }
      }
      if (local_90 == (undefined **)0x0) {
        *puVar9 = 0;
      }
      else if (&local_b0 == local_90) {
        *(undefined8 *)((long)piVar8 + lVar11) = puVar9 + -4;
                    /* try { // try from 009c756c to 009c756f has its CatchHandler @ 009c764c */
        (**(code **)(*local_90 + 0x18))(local_90,(undefined8 *)((long)piVar8 + lVar11) + -4);
      }
      else {
        *puVar9 = local_90;
        local_90 = (undefined **)0x0;
      }
      piVar8[2] = piVar8[2] + 1;
      if (&local_b0 == local_90) {
        pcVar5 = *(code **)(*local_90 + 0x20);
LAB_009c74d8:
        (*pcVar5)();
      }
      else if (local_90 != (undefined **)0x0) {
        pcVar5 = *(code **)(*local_90 + 0x28);
        goto LAB_009c74d8;
      }
      piVar8 = *(int **)(param_1 + 0x48);
      lVar10 = lVar10 + 1;
      lVar11 = lVar11 + 0x30;
    } while (lVar10 < *piVar8);
    FUN_009b4958(piVar8);
    dVar14 = 0.0;
    uVar6 = (ulong)**(uint **)(param_1 + 0x48);
    dVar13 = 0.0;
    if (0 < (int)**(uint **)(param_1 + 0x48)) {
      do {
        uVar6 = uVar6 - 1;
        dVar14 = dVar14 + *pdVar7;
        pdVar7 = pdVar7 + 1;
        dVar13 = dVar14;
      } while (uVar6 != 0);
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_78) {
    auVar12._0_8_ = dVar13 + 0.0;
    auVar12._8_8_ = 0;
    return auVar12;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 009c7650  FUN_009c7650  size=48

void FUN_009c7650(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b5e8 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 009c7680  FUN_009c7680  size=28

void FUN_009c7680(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b5e8 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 009c769c  FUN_009c769c  size=8

void FUN_009c769c(long param_1)

{
  FUN_009c76f8(param_1 + 8);
  return;
}


// ==== 009c76a4  FUN_009c76a4  size=72

long FUN_009c76a4(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b5f8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b5f8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009c76ec  FUN_009c76ec  size=12

undefined * FUN_009c76ec(void)

{
  return PTR_PTR_0199b600;
}


// ==== 009c76f8  FUN_009c76f8  size=336

void FUN_009c76f8(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  double dVar13;
  double local_78;
  
  lVar8 = *param_1;
  iVar3 = *param_2;
  lVar4 = *(long *)(lVar8 + 8);
  lVar5 = *(long *)(lVar8 + 0x10);
  if (lVar5 - lVar4 == 0) {
    dVar13 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar11 = iVar3 << 6;
    uVar9 = 0;
    dVar13 = 0.0;
    uVar6 = (lVar5 - lVar4 >> 5) * -0x3333333333333333;
    lVar10 = (long)iVar11;
    do {
      uVar1 = uVar9 + lVar10 + 0x40;
      if ((long)(int)uVar6 <= (long)uVar1) {
        uVar1 = uVar6;
      }
      lVar12 = (long)(int)uVar1;
      if ((long)(uVar9 + lVar10) < lVar12) {
        puVar7 = (undefined8 *)(lVar4 + (long)iVar11 * 0xa0);
        FUN_009be238(&local_78,*puVar7);
        FUN_009c7848(puVar7 + 3);
        uVar6 = (long)iVar11 | 1;
        dVar13 = dVar13 + local_78 * 0.5;
        if ((long)uVar6 < lVar12) {
          lVar4 = (long)iVar11 * 0xa0;
          do {
            lVar4 = lVar4 + 0xa0;
            puVar7 = (undefined8 *)(*(long *)(lVar8 + 8) + lVar4);
            FUN_009be238(&local_78,*puVar7);
            FUN_009c7848(puVar7 + 3);
            uVar6 = uVar6 + 1;
            dVar13 = dVar13 + local_78 * 0.5;
          } while ((long)uVar6 < lVar12);
        }
        lVar4 = *(long *)(lVar8 + 8);
        lVar5 = *(long *)(lVar8 + 0x10);
      }
      uVar9 = uVar9 + (long)(iVar2 * 0x40);
      uVar6 = (lVar5 - lVar4 >> 5) * -0x3333333333333333;
      iVar11 = iVar11 + iVar2 * 0x40;
    } while (uVar9 <= uVar6 && uVar6 - uVar9 != 0);
  }
  *(double *)(param_1[1] + (long)iVar3 * 8) = dVar13;
  return;
}


// ==== 009c7848  FUN_009c7848  size=356

void FUN_009c7848(long *param_1)

{
  double *pdVar1;
  double *pdVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  
  if (*(char *)param_1[1] == '\0') {
    uVar5 = param_1[0xd];
    for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 & 1) {
      uVar3 = FUN_0192a5e0(1,uVar5);
    }
    lVar4 = *param_1;
    pdVar1 = (double *)param_1[0xe];
    pdVar2 = (double *)param_1[0xf];
    dVar6 = *(double *)(lVar4 + 0x1b0);
    dVar8 = *(double *)(lVar4 + 0x1c8);
    dVar7 = *(double *)(lVar4 + 0x1c0);
    dVar10 = *(double *)(lVar4 + 0x1d8);
    dVar9 = *(double *)(lVar4 + 0x1d0);
    dVar12 = *(double *)(lVar4 + 0x218);
    dVar11 = *(double *)(lVar4 + 0x210);
    dVar14 = *(double *)(lVar4 + 0x228);
    dVar13 = *(double *)(lVar4 + 0x220);
    dVar16 = *(double *)(lVar4 + 0x238);
    dVar15 = *(double *)(lVar4 + 0x230);
    dVar18 = *(double *)(lVar4 + 0x278);
    dVar17 = *(double *)(lVar4 + 0x270);
    dVar20 = *(double *)(lVar4 + 0x288);
    dVar19 = *(double *)(lVar4 + 0x280);
    dVar22 = *(double *)(lVar4 + 0x298);
    dVar21 = *(double *)(lVar4 + 0x290);
    dVar24 = *(double *)(lVar4 + 0x2d8);
    dVar23 = *(double *)(lVar4 + 0x2d0);
    dVar26 = *(double *)(lVar4 + 0x2e8);
    dVar25 = *(double *)(lVar4 + 0x2e0);
    dVar28 = *(double *)(lVar4 + 0x2f8);
    dVar27 = *(double *)(lVar4 + 0x2f0);
    dVar30 = *(double *)(lVar4 + 0x338);
    dVar29 = *(double *)(lVar4 + 0x330);
    dVar32 = *(double *)(lVar4 + 0x348);
    dVar31 = *(double *)(lVar4 + 0x340);
    dVar34 = *(double *)(lVar4 + 0x358);
    dVar33 = *(double *)(lVar4 + 0x350);
    dVar36 = *(double *)(lVar4 + 0x398);
    dVar35 = *(double *)(lVar4 + 0x390);
    dVar38 = *(double *)(lVar4 + 0x3a8);
    dVar37 = *(double *)(lVar4 + 0x3a0);
    dVar40 = *(double *)(lVar4 + 0x3b8);
    dVar39 = *(double *)(lVar4 + 0x3b0);
    dVar44 = *(double *)(lVar4 + 0x638);
    dVar43 = *(double *)(lVar4 + 0x630);
    dVar46 = *(double *)(lVar4 + 0x648);
    dVar45 = *(double *)(lVar4 + 0x640);
    dVar42 = *(double *)(lVar4 + 0x658);
    dVar41 = *(double *)(lVar4 + 0x650);
    pdVar1[1] = *(double *)(lVar4 + 0x1b8) + pdVar1[1];
    *pdVar1 = dVar6 + *pdVar1;
    pdVar1[3] = dVar8 + pdVar1[3];
    pdVar1[2] = dVar7 + pdVar1[2];
    pdVar1[5] = dVar10 + pdVar1[5];
    pdVar1[4] = dVar9 + pdVar1[4];
    pdVar1[7] = dVar12 + pdVar1[7];
    pdVar1[6] = dVar11 + pdVar1[6];
    pdVar1[9] = dVar14 + pdVar1[9];
    pdVar1[8] = dVar13 + pdVar1[8];
    pdVar1[0xb] = dVar16 + pdVar1[0xb];
    pdVar1[10] = dVar15 + pdVar1[10];
    pdVar1[0xd] = dVar18 + pdVar1[0xd];
    pdVar1[0xc] = dVar17 + pdVar1[0xc];
    pdVar1[0xf] = dVar20 + pdVar1[0xf];
    pdVar1[0xe] = dVar19 + pdVar1[0xe];
    pdVar1[0x11] = dVar22 + pdVar1[0x11];
    pdVar1[0x10] = dVar21 + pdVar1[0x10];
    pdVar1[0x13] = dVar24 + pdVar1[0x13];
    pdVar1[0x12] = dVar23 + pdVar1[0x12];
    pdVar1[0x15] = dVar26 + pdVar1[0x15];
    pdVar1[0x14] = dVar25 + pdVar1[0x14];
    pdVar1[0x17] = dVar28 + pdVar1[0x17];
    pdVar1[0x16] = dVar27 + pdVar1[0x16];
    pdVar1[0x19] = dVar30 + pdVar1[0x19];
    pdVar1[0x18] = dVar29 + pdVar1[0x18];
    pdVar1[0x1b] = dVar32 + pdVar1[0x1b];
    pdVar1[0x1a] = dVar31 + pdVar1[0x1a];
    pdVar1[0x1d] = dVar34 + pdVar1[0x1d];
    pdVar1[0x1c] = dVar33 + pdVar1[0x1c];
    pdVar1[0x1f] = dVar36 + pdVar1[0x1f];
    pdVar1[0x1e] = dVar35 + pdVar1[0x1e];
    pdVar1[0x21] = dVar38 + pdVar1[0x21];
    pdVar1[0x20] = dVar37 + pdVar1[0x20];
    pdVar1[0x23] = dVar40 + pdVar1[0x23];
    pdVar1[0x22] = dVar39 + pdVar1[0x22];
    pdVar2[1] = dVar44 + pdVar2[1];
    *pdVar2 = dVar43 + *pdVar2;
    pdVar2[3] = dVar46 + pdVar2[3];
    pdVar2[2] = dVar45 + pdVar2[2];
    pdVar2[5] = dVar42 + pdVar2[5];
    pdVar2[4] = dVar41 + pdVar2[4];
    FUN_009c79ac(param_1 + 4,1,0,(int)param_1[2],0);
    if ((undefined4 *)param_1[0xd] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0xd] = 0;
      FUN_009c7bb4(param_1 + 4);
      return;
    }
  }
  FUN_009c7bb4(param_1 + 4);
  return;
}


// ==== 009c79ac  FUN_009c79ac  size=520

void FUN_009c79ac(long *param_1,int param_2,int param_3,int param_4,int param_5)

{
  long lVar1;
  double *pdVar2;
  long local_150 [2];
  double local_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  double local_40;
  double dStack_38;
  double local_30;
  double dStack_28;
  undefined1 auStack_18 [8];
  
  lVar1 = *param_1 + (long)param_5 * 8;
  dStack_138 = *(double *)(lVar1 + 0x3f8);
  local_140 = *(double *)(lVar1 + 0x3f0);
  dStack_128 = *(double *)(lVar1 + 0x408);
  local_130 = *(double *)(lVar1 + 0x400);
  dStack_118 = *(double *)(lVar1 + 0x418);
  local_120 = *(double *)(lVar1 + 0x410);
  dStack_108 = *(double *)(lVar1 + 0x458);
  local_110 = *(double *)(lVar1 + 0x450);
  dStack_f8 = *(double *)(lVar1 + 0x468);
  local_100 = *(double *)(lVar1 + 0x460);
  dStack_e8 = *(double *)(lVar1 + 0x478);
  local_f0 = *(double *)(lVar1 + 0x470);
  dStack_d8 = *(double *)(lVar1 + 0x4b8);
  local_e0 = *(double *)(lVar1 + 0x4b0);
  dStack_c8 = *(double *)(lVar1 + 0x4c8);
  local_d0 = *(double *)(lVar1 + 0x4c0);
  dStack_b8 = *(double *)(lVar1 + 0x4d8);
  local_c0 = *(double *)(lVar1 + 0x4d0);
  dStack_a8 = *(double *)(lVar1 + 0x518);
  local_b0 = *(double *)(lVar1 + 0x510);
  dStack_98 = *(double *)(lVar1 + 0x528);
  local_a0 = *(double *)(lVar1 + 0x520);
  dStack_88 = *(double *)(lVar1 + 0x538);
  local_90 = *(double *)(lVar1 + 0x530);
  dStack_78 = *(double *)(lVar1 + 0x578);
  local_80 = *(double *)(lVar1 + 0x570);
  dStack_68 = *(double *)(lVar1 + 0x588);
  local_70 = *(double *)(lVar1 + 0x580);
  dStack_58 = *(double *)(lVar1 + 0x598);
  local_60 = *(double *)(lVar1 + 0x590);
  dStack_48 = *(double *)(lVar1 + 0x5d8);
  local_50 = *(double *)(lVar1 + 0x5d0);
  dStack_38 = *(double *)(lVar1 + 0x5e8);
  local_40 = *(double *)(lVar1 + 0x5e0);
  dStack_28 = *(double *)(lVar1 + 0x5f8);
  local_30 = *(double *)(lVar1 + 0x5f0);
  if (*(char *)param_1[1] != '\0') {
    return;
  }
  if ((0 < param_2) && ((param_2 != 1 || ((int)param_1[2] <= param_4)))) {
    local_150[0] = param_1[(long)param_3 + 8];
    FUN_009c7d10(local_150,&local_140,auStack_18);
    return;
  }
  pdVar2 = (double *)param_1[(long)param_3 + 8];
  pdVar2[1] = dStack_138 + pdVar2[1];
  *pdVar2 = local_140 + *pdVar2;
  pdVar2[3] = dStack_128 + pdVar2[3];
  pdVar2[2] = local_130 + pdVar2[2];
  pdVar2[5] = dStack_118 + pdVar2[5];
  pdVar2[4] = local_120 + pdVar2[4];
  pdVar2[7] = dStack_108 + pdVar2[7];
  pdVar2[6] = local_110 + pdVar2[6];
  pdVar2[9] = dStack_f8 + pdVar2[9];
  pdVar2[8] = local_100 + pdVar2[8];
  pdVar2[0xb] = dStack_e8 + pdVar2[0xb];
  pdVar2[10] = local_f0 + pdVar2[10];
  pdVar2[0xd] = dStack_d8 + pdVar2[0xd];
  pdVar2[0xc] = local_e0 + pdVar2[0xc];
  pdVar2[0xf] = dStack_c8 + pdVar2[0xf];
  pdVar2[0xe] = local_d0 + pdVar2[0xe];
  pdVar2[0x11] = dStack_b8 + pdVar2[0x11];
  pdVar2[0x10] = local_c0 + pdVar2[0x10];
  pdVar2[0x13] = dStack_a8 + pdVar2[0x13];
  pdVar2[0x12] = local_b0 + pdVar2[0x12];
  pdVar2[0x15] = dStack_98 + pdVar2[0x15];
  pdVar2[0x14] = local_a0 + pdVar2[0x14];
  pdVar2[0x17] = dStack_88 + pdVar2[0x17];
  pdVar2[0x16] = local_90 + pdVar2[0x16];
  pdVar2[0x19] = dStack_78 + pdVar2[0x19];
  pdVar2[0x18] = local_80 + pdVar2[0x18];
  pdVar2[0x1b] = dStack_68 + pdVar2[0x1b];
  pdVar2[0x1a] = local_70 + pdVar2[0x1a];
  pdVar2[0x1d] = dStack_58 + pdVar2[0x1d];
  pdVar2[0x1c] = local_60 + pdVar2[0x1c];
  pdVar2[0x1f] = dStack_48 + pdVar2[0x1f];
  pdVar2[0x1e] = local_50 + pdVar2[0x1e];
  pdVar2[0x21] = dStack_38 + pdVar2[0x21];
  pdVar2[0x20] = local_40 + pdVar2[0x20];
  pdVar2[0x23] = dStack_28 + pdVar2[0x23];
  pdVar2[0x22] = local_30 + pdVar2[0x22];
  return;
}


// ==== 009c7bb4  FUN_009c7bb4  size=348

void FUN_009c7bb4(long *param_1)

{
  double *pdVar1;
  double *pdVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  
  if (*(char *)param_1[1] == '\0') {
    uVar5 = param_1[5];
    for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 & 1) {
      uVar3 = FUN_0192a5e0(1,uVar5);
    }
    lVar4 = *param_1;
    pdVar1 = (double *)param_1[6];
    pdVar2 = (double *)param_1[7];
    dVar6 = *(double *)(lVar4 + 0x420);
    dVar8 = *(double *)(lVar4 + 0x438);
    dVar7 = *(double *)(lVar4 + 0x430);
    dVar10 = *(double *)(lVar4 + 0x448);
    dVar9 = *(double *)(lVar4 + 0x440);
    dVar12 = *(double *)(lVar4 + 0x488);
    dVar11 = *(double *)(lVar4 + 0x480);
    dVar14 = *(double *)(lVar4 + 0x498);
    dVar13 = *(double *)(lVar4 + 0x490);
    dVar16 = *(double *)(lVar4 + 0x4a8);
    dVar15 = *(double *)(lVar4 + 0x4a0);
    dVar18 = *(double *)(lVar4 + 0x4e8);
    dVar17 = *(double *)(lVar4 + 0x4e0);
    dVar20 = *(double *)(lVar4 + 0x4f8);
    dVar19 = *(double *)(lVar4 + 0x4f0);
    dVar22 = *(double *)(lVar4 + 0x508);
    dVar21 = *(double *)(lVar4 + 0x500);
    dVar24 = *(double *)(lVar4 + 0x548);
    dVar23 = *(double *)(lVar4 + 0x540);
    dVar26 = *(double *)(lVar4 + 0x558);
    dVar25 = *(double *)(lVar4 + 0x550);
    dVar28 = *(double *)(lVar4 + 0x568);
    dVar27 = *(double *)(lVar4 + 0x560);
    dVar30 = *(double *)(lVar4 + 0x5a8);
    dVar29 = *(double *)(lVar4 + 0x5a0);
    dVar32 = *(double *)(lVar4 + 0x5b8);
    dVar31 = *(double *)(lVar4 + 0x5b0);
    dVar34 = *(double *)(lVar4 + 0x5c8);
    dVar33 = *(double *)(lVar4 + 0x5c0);
    dVar36 = *(double *)(lVar4 + 0x608);
    dVar35 = *(double *)(lVar4 + 0x600);
    dVar38 = *(double *)(lVar4 + 0x618);
    dVar37 = *(double *)(lVar4 + 0x610);
    dVar40 = *(double *)(lVar4 + 0x628);
    dVar39 = *(double *)(lVar4 + 0x620);
    dVar44 = *(double *)(lVar4 + 0x668);
    dVar43 = *(double *)(lVar4 + 0x660);
    dVar46 = *(double *)(lVar4 + 0x678);
    dVar45 = *(double *)(lVar4 + 0x670);
    dVar42 = *(double *)(lVar4 + 0x688);
    dVar41 = *(double *)(lVar4 + 0x680);
    pdVar1[1] = *(double *)(lVar4 + 0x428) + pdVar1[1];
    *pdVar1 = dVar6 + *pdVar1;
    pdVar1[3] = dVar8 + pdVar1[3];
    pdVar1[2] = dVar7 + pdVar1[2];
    pdVar1[5] = dVar10 + pdVar1[5];
    pdVar1[4] = dVar9 + pdVar1[4];
    pdVar1[7] = dVar12 + pdVar1[7];
    pdVar1[6] = dVar11 + pdVar1[6];
    pdVar1[9] = dVar14 + pdVar1[9];
    pdVar1[8] = dVar13 + pdVar1[8];
    pdVar1[0xb] = dVar16 + pdVar1[0xb];
    pdVar1[10] = dVar15 + pdVar1[10];
    pdVar1[0xd] = dVar18 + pdVar1[0xd];
    pdVar1[0xc] = dVar17 + pdVar1[0xc];
    pdVar1[0xf] = dVar20 + pdVar1[0xf];
    pdVar1[0xe] = dVar19 + pdVar1[0xe];
    pdVar1[0x11] = dVar22 + pdVar1[0x11];
    pdVar1[0x10] = dVar21 + pdVar1[0x10];
    pdVar1[0x13] = dVar24 + pdVar1[0x13];
    pdVar1[0x12] = dVar23 + pdVar1[0x12];
    pdVar1[0x15] = dVar26 + pdVar1[0x15];
    pdVar1[0x14] = dVar25 + pdVar1[0x14];
    pdVar1[0x17] = dVar28 + pdVar1[0x17];
    pdVar1[0x16] = dVar27 + pdVar1[0x16];
    pdVar1[0x19] = dVar30 + pdVar1[0x19];
    pdVar1[0x18] = dVar29 + pdVar1[0x18];
    pdVar1[0x1b] = dVar32 + pdVar1[0x1b];
    pdVar1[0x1a] = dVar31 + pdVar1[0x1a];
    pdVar1[0x1d] = dVar34 + pdVar1[0x1d];
    pdVar1[0x1c] = dVar33 + pdVar1[0x1c];
    pdVar1[0x1f] = dVar36 + pdVar1[0x1f];
    pdVar1[0x1e] = dVar35 + pdVar1[0x1e];
    pdVar1[0x21] = dVar38 + pdVar1[0x21];
    pdVar1[0x20] = dVar37 + pdVar1[0x20];
    pdVar1[0x23] = dVar40 + pdVar1[0x23];
    pdVar1[0x22] = dVar39 + pdVar1[0x22];
    pdVar2[1] = dVar44 + pdVar2[1];
    *pdVar2 = dVar43 + *pdVar2;
    pdVar2[3] = dVar46 + pdVar2[3];
    pdVar2[2] = dVar45 + pdVar2[2];
    pdVar2[5] = dVar42 + pdVar2[5];
    pdVar2[4] = dVar41 + pdVar2[4];
    if ((undefined4 *)param_1[5] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[5] = 0;
      return;
    }
  }
  return;
}


// ==== 009c7d10  FUN_009c7d10  size=512

void FUN_009c7d10(long *param_1,double *param_2)

{
  double *pdVar1;
  
  pdVar1 = (double *)*param_1;
  *pdVar1 = *param_2 + *pdVar1;
  pdVar1[1] = param_2[6] + pdVar1[1];
  pdVar1[2] = param_2[0xc] + pdVar1[2];
  pdVar1[3] = param_2[0x12] + pdVar1[3];
  pdVar1[4] = param_2[0x18] + pdVar1[4];
  pdVar1[5] = param_2[0x1e] + pdVar1[5];
  pdVar1[6] = param_2[1] + pdVar1[6];
  pdVar1[7] = param_2[7] + pdVar1[7];
  pdVar1[8] = param_2[0xd] + pdVar1[8];
  pdVar1[9] = param_2[0x13] + pdVar1[9];
  pdVar1[10] = param_2[0x19] + pdVar1[10];
  pdVar1[0xb] = param_2[0x1f] + pdVar1[0xb];
  pdVar1[0xc] = param_2[2] + pdVar1[0xc];
  pdVar1[0xd] = param_2[8] + pdVar1[0xd];
  pdVar1[0xe] = param_2[0xe] + pdVar1[0xe];
  pdVar1[0xf] = param_2[0x14] + pdVar1[0xf];
  pdVar1[0x10] = param_2[0x1a] + pdVar1[0x10];
  pdVar1[0x11] = param_2[0x20] + pdVar1[0x11];
  pdVar1[0x12] = param_2[3] + pdVar1[0x12];
  pdVar1[0x13] = param_2[9] + pdVar1[0x13];
  pdVar1[0x14] = param_2[0xf] + pdVar1[0x14];
  pdVar1[0x15] = param_2[0x15] + pdVar1[0x15];
  pdVar1[0x16] = param_2[0x1b] + pdVar1[0x16];
  pdVar1[0x17] = param_2[0x21] + pdVar1[0x17];
  pdVar1[0x18] = param_2[4] + pdVar1[0x18];
  pdVar1[0x19] = param_2[10] + pdVar1[0x19];
  pdVar1[0x1a] = param_2[0x10] + pdVar1[0x1a];
  pdVar1[0x1b] = param_2[0x16] + pdVar1[0x1b];
  pdVar1[0x1c] = param_2[0x1c] + pdVar1[0x1c];
  pdVar1[0x1d] = param_2[0x22] + pdVar1[0x1d];
  pdVar1[0x1e] = param_2[5] + pdVar1[0x1e];
  pdVar1[0x1f] = param_2[0xb] + pdVar1[0x1f];
  pdVar1[0x20] = param_2[0x11] + pdVar1[0x20];
  pdVar1[0x21] = param_2[0x17] + pdVar1[0x21];
  pdVar1[0x22] = param_2[0x1d] + pdVar1[0x22];
  pdVar1[0x23] = param_2[0x23] + pdVar1[0x23];
  return;
}


// ==== 009c7f10  FUN_009c7f10  size=48

void FUN_009c7f10(long param_1)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x18);
  *plVar1 = (long)(PTR_DAT_0199b5f0 + 0x10);
  lVar2 = *(long *)(param_1 + 8);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar2;
  return;
}


// ==== 009c7f40  FUN_009c7f40  size=28

void FUN_009c7f40(long param_1,long *param_2)

{
  long lVar1;
  
  *param_2 = (long)(PTR_DAT_0199b5f0 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[2] = *(long *)(param_1 + 0x10);
  param_2[1] = lVar1;
  return;
}


// ==== 009c7f5c  FUN_009c7f5c  size=8

void FUN_009c7f5c(long param_1)

{
  FUN_009c7fb8(param_1 + 8);
  return;
}


// ==== 009c7f64  FUN_009c7f64  size=72

long FUN_009c7f64(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b608) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_ZN9optimizer11CostStorageIdNS_8t_0199b608),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 009c7fac  FUN_009c7fac  size=12

undefined * FUN_009c7fac(void)

{
  return PTR_PTR_0199b610;
}


// ==== 009c7fb8  FUN_009c7fb8  size=344

void FUN_009c7fb8(long *param_1,int *param_2,int *param_3)

{
  ulong uVar1;
  int iVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  double dVar13;
  double local_78;
  
  lVar8 = *param_1;
  iVar3 = *param_2;
  lVar4 = *(long *)(lVar8 + 8);
  lVar5 = *(long *)(lVar8 + 0x10);
  if (lVar5 - lVar4 == 0) {
    dVar13 = 0.0;
  }
  else {
    iVar2 = *param_3;
    iVar11 = iVar3 << 6;
    uVar9 = 0;
    dVar13 = 0.0;
    uVar6 = (lVar5 - lVar4 >> 3) * 0x34f72c234f72c235;
    lVar10 = (long)iVar11;
    do {
      uVar1 = uVar9 + lVar10 + 0x40;
      if ((long)(int)uVar6 <= (long)uVar1) {
        uVar1 = uVar6;
      }
      lVar12 = (long)(int)uVar1;
      if ((long)(uVar9 + lVar10) < lVar12) {
        puVar7 = (undefined8 *)(lVar4 + (long)iVar11 * 0xe8);
        FUN_009c2658(&local_78,*puVar7);
        FUN_009c8110(puVar7 + 3);
        uVar6 = (long)iVar11 | 1;
        dVar13 = dVar13 + local_78 * 0.5;
        if ((long)uVar6 < lVar12) {
          lVar4 = (long)iVar11 * 0xe8;
          do {
            lVar4 = lVar4 + 0xe8;
            puVar7 = (undefined8 *)(*(long *)(lVar8 + 8) + lVar4);
            FUN_009c2658(&local_78,*puVar7);
            FUN_009c8110(puVar7 + 3);
            uVar6 = uVar6 + 1;
            dVar13 = dVar13 + local_78 * 0.5;
          } while ((long)uVar6 < lVar12);
        }
        lVar4 = *(long *)(lVar8 + 8);
        lVar5 = *(long *)(lVar8 + 0x10);
      }
      uVar9 = uVar9 + (long)(iVar2 * 0x40);
      uVar6 = (lVar5 - lVar4 >> 3) * 0x34f72c234f72c235;
      iVar11 = iVar11 + iVar2 * 0x40;
    } while (uVar9 <= uVar6 && uVar6 - uVar9 != 0);
  }
  *(double *)(param_1[1] + (long)iVar3 * 8) = dVar13;
  return;
}


// ==== 009c8110  FUN_009c8110  size=368

void FUN_009c8110(long *param_1)

{
  double *pdVar1;
  double *pdVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  
  if (*(char *)param_1[1] == '\0') {
    uVar5 = param_1[0x16];
    for (uVar3 = uVar5; uVar3 != 0; uVar3 = uVar3 & 1) {
      uVar3 = FUN_0192a5e0(1,uVar5);
    }
    lVar4 = *param_1;
    pdVar1 = (double *)param_1[0x17];
    pdVar2 = (double *)param_1[0x18];
    dVar6 = *(double *)(lVar4 + 0x2c0);
    dVar8 = *(double *)(lVar4 + 0x2d8);
    dVar7 = *(double *)(lVar4 + 0x2d0);
    dVar10 = *(double *)(lVar4 + 0x2e8);
    dVar9 = *(double *)(lVar4 + 0x2e0);
    dVar12 = *(double *)(lVar4 + 0x338);
    dVar11 = *(double *)(lVar4 + 0x330);
    dVar14 = *(double *)(lVar4 + 0x348);
    dVar13 = *(double *)(lVar4 + 0x340);
    dVar16 = *(double *)(lVar4 + 0x358);
    dVar15 = *(double *)(lVar4 + 0x350);
    dVar18 = *(double *)(lVar4 + 0x3a8);
    dVar17 = *(double *)(lVar4 + 0x3a0);
    dVar20 = *(double *)(lVar4 + 0x3b8);
    dVar19 = *(double *)(lVar4 + 0x3b0);
    dVar22 = *(double *)(lVar4 + 0x3c8);
    dVar21 = *(double *)(lVar4 + 0x3c0);
    dVar24 = *(double *)(lVar4 + 0x418);
    dVar23 = *(double *)(lVar4 + 0x410);
    dVar26 = *(double *)(lVar4 + 0x428);
    dVar25 = *(double *)(lVar4 + 0x420);
    dVar28 = *(double *)(lVar4 + 0x438);
    dVar27 = *(double *)(lVar4 + 0x430);
    dVar30 = *(double *)(lVar4 + 0x488);
    dVar29 = *(double *)(lVar4 + 0x480);
    dVar32 = *(double *)(lVar4 + 0x498);
    dVar31 = *(double *)(lVar4 + 0x490);
    dVar34 = *(double *)(lVar4 + 0x4a8);
    dVar33 = *(double *)(lVar4 + 0x4a0);
    dVar36 = *(double *)(lVar4 + 0x4f8);
    dVar35 = *(double *)(lVar4 + 0x4f0);
    dVar38 = *(double *)(lVar4 + 0x508);
    dVar37 = *(double *)(lVar4 + 0x500);
    dVar40 = *(double *)(lVar4 + 0x518);
    dVar39 = *(double *)(lVar4 + 0x510);
    dVar44 = *(double *)(lVar4 + 0x8e8);
    dVar43 = *(double *)(lVar4 + 0x8e0);
    dVar46 = *(double *)(lVar4 + 0x8f8);
    dVar45 = *(double *)(lVar4 + 0x8f0);
    dVar42 = *(double *)(lVar4 + 0x908);
    dVar41 = *(double *)(lVar4 + 0x900);
    pdVar1[1] = *(double *)(lVar4 + 0x2c8) + pdVar1[1];
    *pdVar1 = dVar6 + *pdVar1;
    pdVar1[3] = dVar8 + pdVar1[3];
    pdVar1[2] = dVar7 + pdVar1[2];
    pdVar1[5] = dVar10 + pdVar1[5];
    pdVar1[4] = dVar9 + pdVar1[4];
    pdVar1[7] = dVar12 + pdVar1[7];
    pdVar1[6] = dVar11 + pdVar1[6];
    pdVar1[9] = dVar14 + pdVar1[9];
    pdVar1[8] = dVar13 + pdVar1[8];
    pdVar1[0xb] = dVar16 + pdVar1[0xb];
    pdVar1[10] = dVar15 + pdVar1[10];
    pdVar1[0xd] = dVar18 + pdVar1[0xd];
    pdVar1[0xc] = dVar17 + pdVar1[0xc];
    pdVar1[0xf] = dVar20 + pdVar1[0xf];
    pdVar1[0xe] = dVar19 + pdVar1[0xe];
    pdVar1[0x11] = dVar22 + pdVar1[0x11];
    pdVar1[0x10] = dVar21 + pdVar1[0x10];
    pdVar1[0x13] = dVar24 + pdVar1[0x13];
    pdVar1[0x12] = dVar23 + pdVar1[0x12];
    pdVar1[0x15] = dVar26 + pdVar1[0x15];
    pdVar1[0x14] = dVar25 + pdVar1[0x14];
    pdVar1[0x17] = dVar28 + pdVar1[0x17];
    pdVar1[0x16] = dVar27 + pdVar1[0x16];
    pdVar1[0x19] = dVar30 + pdVar1[0x19];
    pdVar1[0x18] = dVar29 + pdVar1[0x18];
    pdVar1[0x1b] = dVar32 + pdVar1[0x1b];
    pdVar1[0x1a] = dVar31 + pdVar1[0x1a];
    pdVar1[0x1d] = dVar34 + pdVar1[0x1d];
    pdVar1[0x1c] = dVar33 + pdVar1[0x1c];
    pdVar1[0x1f] = dVar36 + pdVar1[0x1f];
    pdVar1[0x1e] = dVar35 + pdVar1[0x1e];
    pdVar1[0x21] = dVar38 + pdVar1[0x21];
    pdVar1[0x20] = dVar37 + pdVar1[0x20];
    pdVar1[0x23] = dVar40 + pdVar1[0x23];
    pdVar1[0x22] = dVar39 + pdVar1[0x22];
    pdVar2[1] = dVar44 + pdVar2[1];
    *pdVar2 = dVar43 + *pdVar2;
    pdVar2[3] = dVar46 + pdVar2[3];
    pdVar2[2] = dVar45 + pdVar2[2];
    pdVar2[5] = dVar42 + pdVar2[5];
    pdVar2[4] = dVar41 + pdVar2[4];
    FUN_009c8280(param_1 + 4,1,0,(int)param_1[2],0);
    if ((undefined4 *)param_1[0x16] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0x16] = 0;
      FUN_009c85a0(param_1 + 4);
      return;
    }
  }
  FUN_009c85a0(param_1 + 4);
  return;
}


// ==== 009c8280  FUN_009c8280  size=800

void FUN_009c8280(long *param_1,int param_2,int param_3,int param_4,int param_5)

{
  long lVar1;
  char cVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  long local_170 [2];
  double local_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double local_140;
  double dStack_138;
  double local_130;
  double dStack_128;
  double local_120;
  double dStack_118;
  double local_110;
  double dStack_108;
  double local_100;
  double dStack_f8;
  double local_f0;
  double dStack_e8;
  double local_e0;
  double dStack_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double local_50;
  double dStack_48;
  undefined1 auStack_38 [8];
  
  lVar1 = *param_1 + (long)param_5 * 8;
  dStack_158 = *(double *)(lVar1 + 0x568);
  local_160 = *(double *)(lVar1 + 0x560);
  dStack_148 = *(double *)(lVar1 + 0x578);
  local_150 = *(double *)(lVar1 + 0x570);
  dStack_138 = *(double *)(lVar1 + 0x588);
  local_140 = *(double *)(lVar1 + 0x580);
  dStack_128 = *(double *)(lVar1 + 0x5d8);
  local_130 = *(double *)(lVar1 + 0x5d0);
  dStack_118 = *(double *)(lVar1 + 0x5e8);
  local_120 = *(double *)(lVar1 + 0x5e0);
  dStack_108 = *(double *)(lVar1 + 0x5f8);
  local_110 = *(double *)(lVar1 + 0x5f0);
  dStack_f8 = *(double *)(lVar1 + 0x648);
  local_100 = *(double *)(lVar1 + 0x640);
  dStack_e8 = *(double *)(lVar1 + 0x658);
  local_f0 = *(double *)(lVar1 + 0x650);
  dStack_d8 = *(double *)(lVar1 + 0x668);
  local_e0 = *(double *)(lVar1 + 0x660);
  dStack_c8 = *(double *)(lVar1 + 0x6b8);
  local_d0 = *(double *)(lVar1 + 0x6b0);
  dStack_b8 = *(double *)(lVar1 + 0x6c8);
  local_c0 = *(double *)(lVar1 + 0x6c0);
  dStack_a8 = *(double *)(lVar1 + 0x6d8);
  local_b0 = *(double *)(lVar1 + 0x6d0);
  dStack_98 = *(double *)(lVar1 + 0x728);
  local_a0 = *(double *)(lVar1 + 0x720);
  dStack_88 = *(double *)(lVar1 + 0x738);
  local_90 = *(double *)(lVar1 + 0x730);
  dStack_78 = *(double *)(lVar1 + 0x748);
  local_80 = *(double *)(lVar1 + 0x740);
  dStack_68 = *(double *)(lVar1 + 0x798);
  local_70 = *(double *)(lVar1 + 0x790);
  dStack_58 = *(double *)(lVar1 + 0x7a8);
  local_60 = *(double *)(lVar1 + 0x7a0);
  dStack_48 = *(double *)(lVar1 + 0x7b8);
  local_50 = *(double *)(lVar1 + 0x7b0);
  if (*(char *)param_1[1] == '\0') {
    if ((0 < param_2) && ((param_2 != 1 || ((int)param_1[2] <= param_4)))) {
      local_170[0] = param_1[(long)param_3 + 0x11];
      FUN_009c7d10(local_170,&local_160,auStack_38);
      cVar2 = *(char *)param_1[5];
      goto joined_r0x009c8584;
    }
    pdVar3 = (double *)param_1[(long)param_3 + 0x11];
    pdVar3[1] = dStack_158 + pdVar3[1];
    *pdVar3 = local_160 + *pdVar3;
    pdVar3[3] = dStack_148 + pdVar3[3];
    pdVar3[2] = local_150 + pdVar3[2];
    pdVar3[5] = dStack_138 + pdVar3[5];
    pdVar3[4] = local_140 + pdVar3[4];
    pdVar3[7] = dStack_128 + pdVar3[7];
    pdVar3[6] = local_130 + pdVar3[6];
    pdVar3[9] = dStack_118 + pdVar3[9];
    pdVar3[8] = local_120 + pdVar3[8];
    pdVar3[0xb] = dStack_108 + pdVar3[0xb];
    pdVar3[10] = local_110 + pdVar3[10];
    pdVar3[0xd] = dStack_f8 + pdVar3[0xd];
    pdVar3[0xc] = local_100 + pdVar3[0xc];
    pdVar3[0xf] = dStack_e8 + pdVar3[0xf];
    pdVar3[0xe] = local_f0 + pdVar3[0xe];
    pdVar3[0x11] = dStack_d8 + pdVar3[0x11];
    pdVar3[0x10] = local_e0 + pdVar3[0x10];
    pdVar3[0x13] = dStack_c8 + pdVar3[0x13];
    pdVar3[0x12] = local_d0 + pdVar3[0x12];
    pdVar3[0x15] = dStack_b8 + pdVar3[0x15];
    pdVar3[0x14] = local_c0 + pdVar3[0x14];
    pdVar3[0x17] = dStack_a8 + pdVar3[0x17];
    pdVar3[0x16] = local_b0 + pdVar3[0x16];
    pdVar3[0x19] = dStack_98 + pdVar3[0x19];
    pdVar3[0x18] = local_a0 + pdVar3[0x18];
    pdVar3[0x1b] = dStack_88 + pdVar3[0x1b];
    pdVar3[0x1a] = local_90 + pdVar3[0x1a];
    pdVar3[0x1d] = dStack_78 + pdVar3[0x1d];
    pdVar3[0x1c] = local_80 + pdVar3[0x1c];
    pdVar3[0x1f] = dStack_68 + pdVar3[0x1f];
    pdVar3[0x1e] = local_70 + pdVar3[0x1e];
    pdVar3[0x21] = dStack_58 + pdVar3[0x21];
    pdVar3[0x20] = local_60 + pdVar3[0x20];
    pdVar3[0x23] = dStack_48 + pdVar3[0x23];
    pdVar3[0x22] = local_50 + pdVar3[0x22];
  }
  cVar2 = *(char *)param_1[5];
joined_r0x009c8584:
  if (cVar2 == '\0') {
    lVar1 = param_1[4] + (long)param_5 * 8;
    dVar13 = *(double *)(lVar1 + 0x808);
    dVar12 = *(double *)(lVar1 + 0x800);
    dVar15 = *(double *)(lVar1 + 0x818);
    dVar14 = *(double *)*(undefined1 (*) [16])(lVar1 + 0x810);
    dVar11 = *(double *)(lVar1 + 0x828);
    dVar10 = *(double *)*(undefined1 (*) [16])(lVar1 + 0x820);
    dVar9 = *(double *)(lVar1 + 0x878);
    dVar8 = *(double *)*(undefined1 (*) [16])(lVar1 + 0x870);
    dVar7 = *(double *)(lVar1 + 0x888);
    dVar6 = *(double *)*(undefined1 (*) [16])(lVar1 + 0x880);
    dVar5 = *(double *)(lVar1 + 0x898);
    dVar4 = *(double *)(lVar1 + 0x890);
    if ((param_2 < 0) || ((param_2 == 0 && (param_4 < (int)param_1[6])))) {
      pdVar3 = (double *)param_1[(long)param_3 + 0xc];
      pdVar3[1] = dVar13 + pdVar3[1];
      *pdVar3 = dVar12 + *pdVar3;
      pdVar3[3] = dVar15 + pdVar3[3];
      pdVar3[2] = dVar14 + pdVar3[2];
      pdVar3[5] = dVar11 + pdVar3[5];
      pdVar3[4] = dVar10 + pdVar3[4];
      pdVar3[7] = dVar9 + pdVar3[7];
      pdVar3[6] = dVar8 + pdVar3[6];
      pdVar3[9] = dVar7 + pdVar3[9];
      pdVar3[8] = dVar6 + pdVar3[8];
      pdVar3[0xb] = dVar5 + pdVar3[0xb];
      pdVar3[10] = dVar4 + pdVar3[10];
    }
    else {
      pdVar3 = (double *)param_1[(long)param_3 + 0xc];
      auVar16 = NEON_ext(*(undefined1 (*) [16])(lVar1 + 0x870),*(undefined1 (*) [16])(lVar1 + 0x810)
                         ,8,1);
      auVar17 = NEON_ext(*(undefined1 (*) [16])(lVar1 + 0x880),*(undefined1 (*) [16])(lVar1 + 0x820)
                         ,8,1);
      *pdVar3 = dVar12 + *pdVar3;
      pdVar3[2] = dVar13 + pdVar3[2];
      pdVar3[1] = dVar8 + pdVar3[1];
      pdVar3[4] = auVar16._8_8_ + pdVar3[4];
      pdVar3[3] = auVar16._0_8_ + pdVar3[3];
      pdVar3[6] = dVar15 + pdVar3[6];
      pdVar3[5] = dVar6 + pdVar3[5];
      pdVar3[8] = auVar17._8_8_ + pdVar3[8];
      pdVar3[7] = auVar17._0_8_ + pdVar3[7];
      pdVar3[10] = dVar11 + pdVar3[10];
      pdVar3[9] = dVar4 + pdVar3[9];
      pdVar3[0xb] = dVar5 + pdVar3[0xb];
    }
  }
  return;
}


// ==== 009c85a0  FUN_009c85a0  size=596

void FUN_009c85a0(long *param_1)

{
  double *pdVar1;
  double dVar2;
  ulong uVar3;
  long lVar4;
  double *pdVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  double dVar48;
  
  if (*(char *)param_1[1] == '\0') {
    uVar6 = param_1[0xe];
    for (uVar3 = uVar6; uVar3 != 0; uVar3 = uVar3 & 1) {
      uVar3 = FUN_0192a5e0(1,uVar6);
    }
    lVar4 = *param_1;
    pdVar5 = (double *)param_1[0xf];
    pdVar1 = (double *)param_1[0x10];
    dVar2 = *(double *)(lVar4 + 0x590);
    dVar9 = *(double *)(lVar4 + 0x5a8);
    dVar8 = *(double *)(lVar4 + 0x5a0);
    dVar13 = *(double *)(lVar4 + 0x5b8);
    dVar12 = *(double *)(lVar4 + 0x5b0);
    dVar15 = *(double *)(lVar4 + 0x608);
    dVar14 = *(double *)(lVar4 + 0x600);
    dVar17 = *(double *)(lVar4 + 0x618);
    dVar16 = *(double *)(lVar4 + 0x610);
    dVar19 = *(double *)(lVar4 + 0x628);
    dVar18 = *(double *)(lVar4 + 0x620);
    dVar21 = *(double *)(lVar4 + 0x678);
    dVar20 = *(double *)(lVar4 + 0x670);
    dVar23 = *(double *)(lVar4 + 0x688);
    dVar22 = *(double *)(lVar4 + 0x680);
    dVar25 = *(double *)(lVar4 + 0x698);
    dVar24 = *(double *)(lVar4 + 0x690);
    dVar10 = *(double *)(lVar4 + 0x6e0);
    dVar11 = *(double *)(lVar4 + 0x6e8);
    dVar28 = *(double *)(lVar4 + 0x6f8);
    dVar27 = *(double *)(lVar4 + 0x6f0);
    dVar30 = *(double *)(lVar4 + 0x708);
    dVar29 = *(double *)(lVar4 + 0x700);
    dVar32 = *(double *)(lVar4 + 0x758);
    dVar31 = *(double *)(lVar4 + 0x750);
    dVar34 = *(double *)(lVar4 + 0x768);
    dVar33 = *(double *)(lVar4 + 0x760);
    dVar36 = *(double *)(lVar4 + 0x778);
    dVar35 = *(double *)(lVar4 + 0x770);
    dVar38 = *(double *)(lVar4 + 0x7c8);
    dVar37 = *(double *)(lVar4 + 0x7c0);
    dVar40 = *(double *)(lVar4 + 0x7d8);
    dVar39 = *(double *)(lVar4 + 2000);
    dVar42 = *(double *)(lVar4 + 0x7e8);
    dVar41 = *(double *)(lVar4 + 0x7e0);
    dVar46 = *(double *)(lVar4 + 0x918);
    dVar45 = *(double *)(lVar4 + 0x910);
    dVar48 = *(double *)(lVar4 + 0x928);
    dVar47 = *(double *)(lVar4 + 0x920);
    dVar44 = *(double *)(lVar4 + 0x938);
    dVar43 = *(double *)(lVar4 + 0x930);
    pdVar5[1] = *(double *)(lVar4 + 0x598) + pdVar5[1];
    *pdVar5 = dVar2 + *pdVar5;
    pdVar5[3] = dVar9 + pdVar5[3];
    pdVar5[2] = dVar8 + pdVar5[2];
    pdVar5[5] = dVar13 + pdVar5[5];
    pdVar5[4] = dVar12 + pdVar5[4];
    pdVar5[7] = dVar15 + pdVar5[7];
    pdVar5[6] = dVar14 + pdVar5[6];
    pdVar5[9] = dVar17 + pdVar5[9];
    pdVar5[8] = dVar16 + pdVar5[8];
    pdVar5[0xb] = dVar19 + pdVar5[0xb];
    pdVar5[10] = dVar18 + pdVar5[10];
    pdVar5[0xd] = dVar21 + pdVar5[0xd];
    pdVar5[0xc] = dVar20 + pdVar5[0xc];
    pdVar5[0xf] = dVar23 + pdVar5[0xf];
    pdVar5[0xe] = dVar22 + pdVar5[0xe];
    pdVar5[0x11] = dVar25 + pdVar5[0x11];
    pdVar5[0x10] = dVar24 + pdVar5[0x10];
    pdVar5[0x13] = dVar11 + pdVar5[0x13];
    pdVar5[0x12] = dVar10 + pdVar5[0x12];
    pdVar5[0x15] = dVar28 + pdVar5[0x15];
    pdVar5[0x14] = dVar27 + pdVar5[0x14];
    pdVar5[0x17] = dVar30 + pdVar5[0x17];
    pdVar5[0x16] = dVar29 + pdVar5[0x16];
    pdVar5[0x19] = dVar32 + pdVar5[0x19];
    pdVar5[0x18] = dVar31 + pdVar5[0x18];
    pdVar5[0x1b] = dVar34 + pdVar5[0x1b];
    pdVar5[0x1a] = dVar33 + pdVar5[0x1a];
    pdVar5[0x1d] = dVar36 + pdVar5[0x1d];
    pdVar5[0x1c] = dVar35 + pdVar5[0x1c];
    pdVar5[0x1f] = dVar38 + pdVar5[0x1f];
    pdVar5[0x1e] = dVar37 + pdVar5[0x1e];
    pdVar5[0x21] = dVar40 + pdVar5[0x21];
    pdVar5[0x20] = dVar39 + pdVar5[0x20];
    pdVar5[0x23] = dVar42 + pdVar5[0x23];
    pdVar5[0x22] = dVar41 + pdVar5[0x22];
    pdVar1[1] = dVar46 + pdVar1[1];
    *pdVar1 = dVar45 + *pdVar1;
    pdVar1[3] = dVar48 + pdVar1[3];
    pdVar1[2] = dVar47 + pdVar1[2];
    pdVar1[5] = dVar44 + pdVar1[5];
    pdVar1[4] = dVar43 + pdVar1[4];
    if (*(char *)param_1[5] == '\0') {
      lVar4 = param_1[4];
      pdVar5 = (double *)param_1[0xd];
      dVar2 = *(double *)(lVar4 + 0x838);
      dVar10 = *(double *)(lVar4 + 0x848);
      dVar8 = *(double *)*(undefined1 (*) [16])(lVar4 + 0x8a0);
      dVar11 = *(double *)(lVar4 + 0x858);
      dVar9 = *(double *)*(undefined1 (*) [16])(lVar4 + 0x8b0);
      dVar13 = *(double *)(lVar4 + 0x8c8);
      dVar12 = *(double *)(lVar4 + 0x8c0);
      auVar26 = NEON_ext(*(undefined1 (*) [16])(lVar4 + 0x8a0),*(undefined1 (*) [16])(lVar4 + 0x840)
                         ,8,1);
      auVar7 = NEON_ext(*(undefined1 (*) [16])(lVar4 + 0x8b0),*(undefined1 (*) [16])(lVar4 + 0x850),
                        8,1);
      *pdVar5 = *(double *)(lVar4 + 0x830) + *pdVar5;
      pdVar5[2] = dVar2 + pdVar5[2];
      pdVar5[1] = dVar8 + pdVar5[1];
      pdVar5[4] = auVar26._8_8_ + pdVar5[4];
      pdVar5[3] = auVar26._0_8_ + pdVar5[3];
      pdVar5[6] = dVar10 + pdVar5[6];
      pdVar5[5] = dVar9 + pdVar5[5];
      pdVar5[8] = auVar7._8_8_ + pdVar5[8];
      pdVar5[7] = auVar7._0_8_ + pdVar5[7];
      pdVar5[10] = dVar11 + pdVar5[10];
      pdVar5[9] = dVar12 + pdVar5[9];
      pdVar5[0xb] = dVar13 + pdVar5[0xb];
    }
    if ((undefined4 *)param_1[0xe] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[0xe] = 0;
    }
  }
  if (*(char *)param_1[5] == '\0') {
    uVar6 = param_1[9];
    for (uVar3 = uVar6; uVar3 != 0; uVar3 = uVar3 & 1) {
      uVar3 = FUN_0192a5e0(1,uVar6);
    }
    lVar4 = param_1[4];
    pdVar5 = (double *)param_1[10];
    pdVar1 = (double *)param_1[0xb];
    dVar2 = *(double *)(lVar4 + 0x860);
    dVar9 = *(double *)(lVar4 + 0x8d8);
    dVar8 = *(double *)(lVar4 + 0x8d0);
    dVar11 = *(double *)(lVar4 + 0x948);
    dVar10 = *(double *)(lVar4 + 0x940);
    pdVar5[1] = *(double *)(lVar4 + 0x868) + pdVar5[1];
    *pdVar5 = dVar2 + *pdVar5;
    pdVar5[3] = dVar9 + pdVar5[3];
    pdVar5[2] = dVar8 + pdVar5[2];
    pdVar1[1] = dVar11 + pdVar1[1];
    *pdVar1 = dVar10 + *pdVar1;
    if ((undefined4 *)param_1[9] != (undefined4 *)0x0) {
      *(undefined4 *)param_1[9] = 0;
      return;
    }
  }
  return;
}


// ==== 009c87f4  FUN_009c87f4  size=1700

undefined8 FUN_009c87f4(undefined8 *param_1,long *param_2)

{
  void *pvVar1;
  long lVar2;
  int iVar3;
  char cVar4;
  int iVar5;
  double *pdVar6;
  double *pdVar7;
  byte bVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  ulong uVar12;
  ulong uVar13;
  double *pdVar14;
  long lVar15;
  double *pdVar16;
  double *pdVar17;
  void *pvVar18;
  long lVar19;
  void *pvVar20;
  void *pvVar21;
  ulong uVar22;
  void *pvVar23;
  ulong uVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  long local_98;
  ulong uStack_90;
  undefined8 local_88;
  long *local_80;
  undefined8 uStack_78;
  long local_68;
  
  *(undefined1 *)(param_1 + 0x2b) = 0;
  iVar5 = *(int *)(param_1 + 5);
  lVar19 = (long)iVar5;
  iVar3 = *(int *)(param_1 + 8);
  uVar9 = (**(code **)(*(long *)param_1[7] + 0x68))();
  if (((uVar9 & 1) == 0) || (iVar3 == 0)) {
    lVar19 = *(long *)param_1[1];
    lVar15 = ((long *)param_1[1])[1] - lVar19 >> 3;
    bVar8 = FUN_009c8fd8(param_1 + 0x2df,*param_1,0);
    uVar11 = DAT_00418990;
    lVar10 = param_1[0x2ea];
    param_1[0x2ed] = lVar15;
    param_1[0x2ea] = lVar15;
    param_1[0x2ec] = lVar15;
    param_1[0x2eb] = 1;
    param_1[0x2f0] = uVar11;
    *(undefined1 *)(param_1 + 0x2f1) = 1;
    param_1[0x2ee] = lVar19;
    uVar11 = FUN_009c8e98(param_1 + 0x191,param_2,bVar8 & 1 | lVar10 != lVar15);
    return uVar11;
  }
  lVar10 = param_1[7];
  lVar15 = (long)iVar3;
  pvVar20 = *(void **)param_1[1];
  uVar9 = lVar15 * 6;
  uVar22 = lVar19 * 2;
  cVar4 = *(char *)(*(long *)(lVar10 + 0x10) + 1);
  pvVar23 = (void *)((long)pvVar20 + lVar19 * 0x10);
  if (iVar5 == 0) {
    if (cVar4 == '\0') goto LAB_009c8e7c;
    FUN_009c9844(lVar10,param_1[0x10]);
    pvVar20 = (void *)(*param_2 + lVar19 * 0x10);
    uVar22 = (ulong)pvVar20 >> 3 & 1;
    if ((long)(uVar22 + lVar15 * -6) < 0 == SBORROW8(uVar22,uVar9) || ((ulong)pvVar20 & 7) != 0) {
      uVar22 = uVar9;
    }
    uVar13 = uVar9 - uVar22;
    uVar12 = uVar13;
    if ((long)uVar13 < 0) {
      uVar12 = uVar13 + 1;
    }
    if (0 < (long)uVar22) {
      memset(pvVar20,0,uVar22 << 3);
    }
    lVar19 = (uVar12 & 0xfffffffffffffffe) + uVar22;
    if (1 < (long)uVar13) {
      lVar10 = lVar19;
      if ((long)uVar13 < 4) {
        lVar10 = uVar22 + 2;
      }
      memset((void *)((long)pvVar20 + uVar22 * 8),0,
             (lVar10 + ~uVar22) * 8 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar19 + lVar15 * -6 < 0 == SBORROW8(lVar19,uVar9)) goto LAB_009c8e48;
    pvVar18 = (void *)((long)pvVar20 + lVar19 * 8);
  }
  else {
    if (cVar4 == '\0') {
LAB_009c8e7c:
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Dense inverse not implemented.",0x1e);
    }
    FUN_009c9844(lVar10,param_1[0x10]);
    local_98 = param_1[10];
    uStack_90 = param_1[0x10];
    local_88 = **(undefined8 **)(local_98 + 8);
    FUN_009cc4c8(&local_98,param_1[0x13]);
    local_98 = param_1[0x13];
    uStack_90 = param_1[0xd];
    local_88 = **(undefined8 **)(local_98 + 8);
    FUN_009d5728(&local_98,param_1[0x16]);
    local_98 = param_1[4];
    uStack_90 = param_1[0x16];
    FUN_009de04c(&local_98,param_1[0x19]);
    pvVar18 = (void *)param_1[0x27];
    *(undefined1 *)(param_1 + 0x2b) = 1;
    pvVar21 = (void *)param_1[0x1b];
    uVar12 = (ulong)pvVar18 >> 3 & 1;
    if ((long)(uVar12 + lVar19 * -2) < 0 == SBORROW8(uVar12,uVar22) || ((ulong)pvVar18 & 7) != 0) {
      uVar12 = uVar22;
    }
    uVar24 = uVar22 - uVar12;
    uVar13 = uVar24;
    if ((long)uVar24 < 0) {
      uVar13 = uVar24 + 1;
    }
    if (0 < (long)uVar12) {
      memset(pvVar18,0,uVar12 << 3);
    }
    lVar10 = (uVar13 & 0xfffffffffffffffe) + uVar12;
    if (1 < (long)uVar24) {
      lVar15 = lVar10;
      if ((long)uVar24 < 4) {
        lVar15 = uVar12 + 2;
      }
      memset((void *)((long)pvVar18 + uVar12 * 8),0,
             (lVar15 + ~uVar12) * 8 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar10 + lVar19 * -2 < 0 != SBORROW8(lVar10,uVar22)) {
      memset((void *)((long)pvVar18 + lVar10 * 8),0,((long)uVar24 % 2) * 8);
    }
    FUN_009e18d4(param_1[0x13],pvVar18,pvVar23);
    if (0 < iVar5) {
      uVar12 = uVar22;
      if ((long)uVar22 < 2) {
        uVar12 = 1;
      }
      if (uVar12 < 4) {
        uVar13 = 0;
LAB_009c8b64:
        lVar15 = uVar13 * 8;
        lVar10 = uVar12 - uVar13;
        pdVar14 = (double *)((long)pvVar20 + lVar15);
        pdVar16 = (double *)((long)pvVar18 + lVar15);
        pdVar17 = (double *)((long)pvVar21 + lVar15);
        do {
          lVar10 = lVar10 + -1;
          *pdVar17 = *pdVar14 - *pdVar16;
          pdVar14 = pdVar14 + 1;
          pdVar16 = pdVar16 + 1;
          pdVar17 = pdVar17 + 1;
        } while (lVar10 != 0);
      }
      else {
        lVar10 = uVar12 * 8;
        uVar13 = 0;
        if ((pvVar21 < (void *)((long)pvVar20 + lVar10) &&
             pvVar20 < (void *)((long)pvVar21 + lVar10)) ||
           (pvVar21 < (void *)((long)pvVar18 + lVar10) && pvVar18 < (void *)((long)pvVar21 + lVar10)
           )) goto LAB_009c8b64;
        uVar13 = uVar12 & 0x7ffffffffffffffc;
        pdVar14 = (double *)((long)pvVar20 + 0x10);
        pdVar16 = (double *)((long)pvVar18 + 0x10);
        pdVar17 = (double *)((long)pvVar21 + 0x10);
        uVar24 = uVar13;
        do {
          pdVar6 = pdVar14 + -1;
          dVar25 = pdVar14[-2];
          dVar27 = pdVar14[1];
          dVar26 = *pdVar14;
          pdVar7 = pdVar16 + -1;
          dVar28 = pdVar16[-2];
          dVar30 = pdVar16[1];
          dVar29 = *pdVar16;
          pdVar14 = pdVar14 + 4;
          pdVar16 = pdVar16 + 4;
          uVar24 = uVar24 - 4;
          pdVar17[-1] = *pdVar6 - *pdVar7;
          pdVar17[-2] = dVar25 - dVar28;
          pdVar17[1] = dVar27 - dVar30;
          *pdVar17 = dVar26 - dVar29;
          pdVar17 = pdVar17 + 4;
        } while (uVar24 != 0);
        if (uVar12 != uVar13) goto LAB_009c8b64;
      }
      if (0 < iVar5) {
        local_98 = *param_2;
        uStack_78 = 0;
        local_68 = param_2[1];
        uStack_90 = uVar22;
        local_80 = param_2;
        bVar8 = FUN_009e2278(param_1 + 0x17a,param_1 + 0x18,0);
        uVar11 = DAT_00418990;
        uVar12 = param_1[0x185];
        param_1[0x188] = uVar22;
        param_1[0x185] = uVar22;
        param_1[0x187] = uVar22;
        param_1[0x186] = 1;
        *(undefined1 *)(param_1 + 0x18c) = 1;
        param_1[0x18b] = uVar11;
        param_1[0x189] = pvVar21;
        uVar12 = FUN_009e2138(param_1 + 0x2c,&local_98,bVar8 & 1 | uVar12 != uVar22);
        if ((uVar12 & 1) == 0) {
          return 0;
        }
      }
    }
    pvVar18 = (void *)param_1[0x23];
    pvVar21 = (void *)param_1[0x1f];
    uVar12 = (ulong)pvVar18 >> 3 & 1;
    if ((long)uVar9 <= (long)uVar12 || ((ulong)pvVar18 & 7) != 0) {
      uVar12 = uVar9;
    }
    lVar10 = *param_2;
    uVar24 = uVar9 - uVar12;
    uVar13 = uVar24;
    if ((long)uVar24 < 0) {
      uVar13 = uVar24 + 1;
    }
    if (0 < (long)uVar12) {
      memset(pvVar18,0,uVar12 << 3);
    }
    lVar15 = (uVar13 & 0xfffffffffffffffe) + uVar12;
    if (1 < (long)uVar24) {
      lVar2 = lVar15;
      if ((long)uVar24 < 4) {
        lVar2 = uVar12 + 2;
      }
      memset((void *)((long)pvVar18 + uVar12 * 8),0,
             (lVar2 + ~uVar12) * 8 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar15 < (long)uVar9) {
      memset((void *)((long)pvVar18 + lVar15 * 8),0,((long)uVar24 % 2) * 8);
    }
    FUN_009e2890(param_1[0xd],pvVar18,lVar10);
    if (0 < iVar3) {
      uVar12 = uVar9;
      if ((long)uVar9 < 2) {
        uVar12 = 1;
      }
      if (uVar12 < 4) {
        uVar13 = 0;
      }
      else {
        pvVar1 = (void *)((long)pvVar21 + uVar12 * 8);
        uVar13 = 0;
        if (((void *)((long)pvVar20 + (uVar12 + uVar22) * 8) <= pvVar21 || pvVar1 <= pvVar23) &&
           ((void *)((long)pvVar18 + uVar12 * 8) <= pvVar21 || pvVar1 <= pvVar18)) {
          uVar13 = uVar12 & 0x7ffffffffffffffc;
          pdVar14 = (double *)((long)pvVar18 + 0x10);
          pdVar16 = (double *)((long)pvVar20 + lVar19 * 0x10 + 0x10);
          pdVar17 = (double *)((long)pvVar21 + 0x10);
          uVar24 = uVar13;
          do {
            pdVar6 = pdVar16 + -1;
            dVar25 = pdVar16[-2];
            dVar27 = pdVar16[1];
            dVar26 = *pdVar16;
            pdVar7 = pdVar14 + -1;
            dVar28 = pdVar14[-2];
            dVar30 = pdVar14[1];
            dVar29 = *pdVar14;
            pdVar16 = pdVar16 + 4;
            pdVar14 = pdVar14 + 4;
            uVar24 = uVar24 - 4;
            pdVar17[-1] = *pdVar6 - *pdVar7;
            pdVar17[-2] = dVar25 - dVar28;
            pdVar17[1] = dVar27 - dVar30;
            *pdVar17 = dVar26 - dVar29;
            pdVar17 = pdVar17 + 4;
          } while (uVar24 != 0);
          if (uVar12 == uVar13) goto LAB_009c8db0;
        }
      }
      lVar10 = uVar12 - uVar13;
      pdVar14 = (double *)((long)pvVar20 + (uVar13 + uVar22) * 8);
      pdVar16 = (double *)((long)pvVar18 + uVar13 * 8);
      pdVar17 = (double *)((long)pvVar21 + uVar13 * 8);
      do {
        lVar10 = lVar10 + -1;
        *pdVar17 = *pdVar14 - *pdVar16;
        pdVar14 = pdVar14 + 1;
        pdVar16 = pdVar16 + 1;
        pdVar17 = pdVar17 + 1;
      } while (lVar10 != 0);
    }
LAB_009c8db0:
    pvVar20 = (void *)(*param_2 + lVar19 * 0x10);
    uVar22 = (ulong)pvVar20 >> 3 & 1;
    if ((long)uVar9 <= (long)uVar22 || ((ulong)pvVar20 & 7) != 0) {
      uVar22 = uVar9;
    }
    uVar13 = uVar9 - uVar22;
    uVar12 = uVar13;
    if ((long)uVar13 < 0) {
      uVar12 = uVar13 + 1;
    }
    if (0 < (long)uVar22) {
      memset(pvVar20,0,uVar22 << 3);
    }
    lVar19 = (uVar12 & 0xfffffffffffffffe) + uVar22;
    if (1 < (long)uVar13) {
      lVar10 = lVar19;
      if ((long)uVar13 < 4) {
        lVar10 = uVar22 + 2;
      }
      memset((void *)((long)pvVar20 + uVar22 * 8),0,
             (lVar10 + ~uVar22) * 8 + 0x10 & 0xfffffffffffffff0);
    }
    pvVar23 = pvVar21;
    if ((long)uVar9 <= lVar19) goto LAB_009c8e48;
    pvVar18 = (void *)((long)pvVar20 + lVar19 * 8);
  }
  memset(pvVar18,0,(long)uVar13 % 2 << 3);
LAB_009c8e48:
  FUN_009cb960(param_1[0x10],pvVar20,pvVar23);
  return 1;
}


// ==== 009c8e98  FUN_009c8e98  size=312

bool FUN_009c8e98(long param_1,long *param_2,ulong param_3)

{
  bool bVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  double *pdVar5;
  long local_28;
  
  lVar4 = *(long *)(param_1 + 0xb18);
  if ((lVar4 == 0) || ((param_3 & 1) != 0)) {
    uVar3 = FUN_017d7e30(param_1 + 0xa70,param_1 + 8);
    lVar4 = *(long *)(param_1 + 0xb18);
    *(undefined8 *)(param_1 + 0xb18) = uVar3;
    if (lVar4 != 0) {
                    /* try { // try from 009c8edc to 009c8ee3 has its CatchHandler @ 009c8fd4 */
      local_28 = lVar4;
      FUN_017dcc00(&local_28,*(undefined8 *)(param_1 + 0xb20));
    }
    *(long *)(param_1 + 0xb20) = param_1 + 8;
    if (*(int *)(param_1 + 0x7bc) != 0) {
      return false;
    }
    lVar4 = *(long *)(param_1 + 0xb18);
  }
  lVar2 = param_1 + 8;
  FUN_017e2c74(param_1 + 0xa70,lVar4,lVar2);
  if (*(int *)(param_1 + 0x7bc) == 0) {
    uVar3 = FUN_017edbd4(0,*(undefined8 *)(param_1 + 0xb18),param_1 + 0xac8,lVar2);
    lVar4 = *(long *)(param_1 + 0xb08);
    *(undefined8 *)(param_1 + 0xb08) = uVar3;
    if (lVar4 != 0) {
                    /* try { // try from 009c8f4c to 009c8f53 has its CatchHandler @ 009c8fd0 */
      local_28 = lVar4;
      FUN_017dc248(&local_28,*(undefined8 *)(param_1 + 0xb10));
    }
    *(long *)(param_1 + 0xb10) = lVar2;
    if (*(int *)(param_1 + 0x7bc) == 0) {
      memcpy((void *)*param_2,*(void **)(*(long *)(param_1 + 0xb08) + 0x20),
             *(long *)(param_1 + 0xac8) << 3);
      lVar4 = param_2[1];
      if (lVar4 < 1) {
        return true;
      }
      pdVar5 = (double *)*param_2;
      do {
        lVar4 = lVar4 + -1;
        bVar1 = !NAN(*pdVar5);
        if (NAN(*pdVar5)) {
          return bVar1;
        }
        pdVar5 = pdVar5 + 1;
      } while (lVar4 != 0);
      return bVar1;
    }
  }
  return false;
}


// ==== 009c8fd8  FUN_009c8fd8  size=1724

int FUN_009c8fd8(long *param_1,long param_2,uint param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  ulong uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  long lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int *extraout_x1;
  int *extraout_x1_00;
  int *extraout_x1_01;
  int *extraout_x1_02;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  int *piVar16;
  double *pdVar17;
  int iVar18;
  int *piVar19;
  long lVar20;
  long lVar21;
  int *piVar22;
  int *piVar23;
  double *pdVar24;
  double *pdVar25;
  int iVar26;
  undefined1 auVar27 [16];
  ulong local_a8;
  int local_9c;
  long local_98;
  long lStack_90;
  long local_88;
  undefined8 local_80;
  long lStack_78;
  long local_70;
  
  iVar26 = *(int *)(param_2 + 0x28);
  lVar21 = (long)*(int *)(param_2 + 0x30) * 6;
  uVar3 = (long)*(int *)(param_2 + 0x38) * 6 + (long)*(int *)(param_2 + 0x30) * 2;
  iVar9 = (**(code **)(**(long **)(param_2 + 8) + 0x58))();
  iVar10 = (**(code **)(**(long **)(param_2 + 0x18) + 0x58))(*(long **)(param_2 + 0x18));
  iVar11 = (**(code **)(**(long **)(param_2 + 0x20) + 0x58))(*(long **)(param_2 + 0x20));
  uVar13 = (long)(iVar9 << 2) + (long)(iVar10 * 0xc) + (long)(iVar11 * 0x24);
  if ((ulong)param_1[2] < uVar13) {
    if ((param_1[2] != 0) && ((void *)param_1[6] != (void *)0x0)) {
      free((void *)param_1[6]);
      if ((void *)param_1[4] != (void *)0x0) {
        free((void *)param_1[4]);
      }
    }
    lVar14 = uVar13 * 8;
    if (uVar13 >> 0x3d != 0) {
      lVar14 = -1;
    }
    lVar20 = thunk_FUN_0068b3fc(lVar14);
    lVar14 = uVar13 * 4;
    param_1[6] = lVar20;
    if (uVar13 >> 0x3e != 0) {
      lVar14 = -1;
    }
    lVar14 = thunk_FUN_0068b3fc(lVar14);
    param_1[4] = lVar14;
    uVar12 = param_1[1];
    lVar21 = lVar21 + (long)iVar26 * 2;
    if (uVar12 < uVar3) goto LAB_009c90f4;
LAB_009c908c:
    if (*param_1 == lVar21) {
LAB_009c912c:
      if ((param_1[1] == uVar3) && (param_1[2] == uVar13)) {
        iVar26 = 0;
        goto LAB_009c9158;
      }
    }
  }
  else {
    uVar12 = param_1[1];
    lVar21 = lVar21 + (long)iVar26 * 2;
    if (uVar3 <= uVar12) goto LAB_009c908c;
LAB_009c90f4:
    if ((uVar12 != 0) && ((void *)param_1[3] != (void *)0x0)) {
      free((void *)param_1[3]);
    }
    lVar14 = (uVar3 | 1) << 2;
    if (uVar3 >> 0x3e != 0) {
      lVar14 = -1;
    }
    lVar14 = thunk_FUN_0068b3fc(lVar14);
    param_1[3] = lVar14;
    if (*param_1 == lVar21) goto LAB_009c912c;
  }
  iVar26 = 1;
  *param_1 = lVar21;
  param_1[1] = uVar3;
  param_1[2] = uVar13;
LAB_009c9158:
  piVar19 = (int *)param_1[3];
  piVar23 = (int *)param_1[4];
  pdVar24 = (double *)param_1[6];
  bVar5 = false;
  lVar21 = 0;
  iVar9 = 0;
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  bVar6 = true;
  do {
    piVar16 = (int *)(param_2 + lVar21 * 4 + 0x30);
    iVar10 = *piVar16;
    uVar15 = 6;
    if (!bVar5) {
      uVar15 = 0;
    }
    uVar4 = 2;
    if (!bVar6) {
      uVar4 = uVar15;
    }
    if (0 < iVar10) {
      lVar21 = param_2 + lVar21 * 8;
      puVar1 = (undefined8 *)(lVar21 + 8);
      puVar2 = (undefined8 *)(lVar21 + 0x18);
      local_9c = 0;
      do {
        if (uVar4 != 0) {
          local_a8 = 0;
          do {
            if ((iVar26 == 0) && (*piVar19 == iVar9)) {
              iVar26 = 0;
            }
            else {
              iVar26 = 1;
              *piVar19 = iVar9;
            }
            if (bVar6) {
              auVar27 = (**(code **)(*(long *)*puVar1 + 0x80))((long *)*puVar1,local_9c,2,uVar4);
              piVar22 = auVar27._8_8_;
              (**(code **)(*(long *)*puVar1 + 0x88))((long *)*puVar1,local_9c,2,uVar4);
              if (piVar22 != extraout_x1) {
                lVar21 = auVar27._0_8_ >> 0x20;
                do {
                  local_80 = *(undefined8 *)(piVar22 + 2);
                  lStack_78 = (long)auVar27._0_4_;
                  local_70 = lVar21;
                  FUN_009c96b8(&local_98,&local_80);
                  lVar8 = local_88;
                  lVar20 = lStack_90;
                  lVar14 = local_98;
                  local_80 = *(undefined8 *)(piVar22 + 2);
                    /* try { // try from 009c9338 to 009c9343 has its CatchHandler @ 009c9694 */
                  lStack_78 = (long)auVar27._0_4_;
                  local_70 = lVar21;
                  FUN_009c96b8(&local_98,&local_80);
                  iVar10 = *piVar22;
                  if (local_98 != 0) {
                    free(*(void **)(local_98 + -8));
                  }
                  uVar15 = (uint)local_a8;
                  if (!(bool)(bVar6 & iVar10 == local_9c)) {
                    uVar15 = 0;
                  }
                  if (((uVar15 < 2) && (0 < lVar20)) && (0 < lVar8)) {
                    uVar13 = (ulong)uVar15;
                    lVar20 = local_a8 + lVar8 * uVar13;
                    iVar10 = iVar10 * 2;
                    if ((param_3 & 1) == 0) {
                      pdVar17 = (double *)(lVar14 + lVar20 * 8);
                      pdVar25 = pdVar24;
                      do {
                        iVar11 = iVar10 + (int)uVar13;
                        pdVar24 = pdVar25 + 1;
                        *pdVar25 = *pdVar17;
                        if ((iVar26 == 0) && (iVar11 == *piVar23)) {
                          iVar26 = 0;
                        }
                        else {
                          iVar26 = 1;
                          *piVar23 = iVar11;
                        }
                        uVar13 = uVar13 + 1;
                        piVar23 = piVar23 + 1;
                        pdVar17 = pdVar17 + lVar8;
                        pdVar25 = pdVar24;
                      } while (uVar13 != 2);
                      iVar9 = (iVar9 + 2) - uVar15;
                    }
                    else {
                      pdVar17 = (double *)(lVar14 + lVar20 * 8);
                      pdVar25 = pdVar24;
                      do {
                        pdVar24 = pdVar25;
                        if (*pdVar17 != 0.0) {
                          iVar11 = iVar10 + (int)uVar13;
                          pdVar24 = pdVar25 + 1;
                          *pdVar25 = *pdVar17;
                          if ((iVar26 == 0) && (iVar11 == *piVar23)) {
                            iVar26 = 0;
                          }
                          else {
                            iVar26 = 1;
                            *piVar23 = iVar11;
                          }
                          piVar23 = piVar23 + 1;
                          iVar9 = iVar9 + 1;
                        }
                        uVar13 = uVar13 + 1;
                        pdVar17 = pdVar17 + lVar8;
                        pdVar25 = pdVar24;
                      } while (uVar13 != 2);
                    }
LAB_009c92d8:
                    free(*(void **)(lVar14 + -8));
                  }
                  else if (lVar14 != 0) goto LAB_009c92d8;
                  piVar22 = piVar22 + 4;
                  (**(code **)(*(long *)*puVar1 + 0x88))((long *)*puVar1,local_9c,2,uVar4);
                } while (piVar22 != extraout_x1_00);
              }
            }
            iVar10 = *(int *)(param_2 + 0x28);
            auVar27 = (**(code **)(*(long *)*puVar2 + 0x80))((long *)*puVar2,local_9c,6,uVar4);
            piVar22 = auVar27._8_8_;
            (**(code **)(*(long *)*puVar2 + 0x88))((long *)*puVar2,local_9c,6,uVar4);
            if (piVar22 != extraout_x1_01) {
              lVar21 = auVar27._0_8_ >> 0x20;
              iVar10 = iVar10 * 2;
              do {
                local_80 = *(undefined8 *)(piVar22 + 2);
                lStack_78 = (long)auVar27._0_4_;
                local_70 = lVar21;
                FUN_009c96b8(&local_98,&local_80);
                lVar8 = local_88;
                lVar20 = lStack_90;
                lVar14 = local_98;
                local_80 = *(undefined8 *)(piVar22 + 2);
                    /* try { // try from 009c952c to 009c9537 has its CatchHandler @ 009c96a0 */
                lStack_78 = (long)auVar27._0_4_;
                local_70 = lVar21;
                FUN_009c96b8(&local_98,&local_80);
                iVar11 = *piVar22;
                if (local_98 != 0) {
                  free(*(void **)(local_98 + -8));
                }
                uVar15 = (uint)local_a8;
                if (!(bool)(bVar5 & iVar11 == local_9c)) {
                  uVar15 = 0;
                }
                if (((uVar15 < 6) && (0 < lVar20)) && (0 < lVar8)) {
                  uVar13 = (ulong)uVar15;
                  if ((param_3 & 1) == 0) {
                    pdVar17 = (double *)(lVar14 + (local_a8 + lVar8 * uVar13) * 8);
                    pdVar25 = pdVar24;
                    do {
                      iVar18 = iVar10 + iVar11 * 6 + (int)uVar13;
                      pdVar24 = pdVar25 + 1;
                      *pdVar25 = *pdVar17;
                      if ((iVar26 == 0) && (iVar18 == *piVar23)) {
                        iVar26 = 0;
                      }
                      else {
                        iVar26 = 1;
                        *piVar23 = iVar18;
                      }
                      uVar13 = uVar13 + 1;
                      piVar23 = piVar23 + 1;
                      pdVar17 = pdVar17 + lVar8;
                      pdVar25 = pdVar24;
                    } while (uVar13 != 6);
                    iVar9 = (iVar9 + 6) - uVar15;
                  }
                  else {
                    pdVar17 = (double *)(lVar14 + (local_a8 + lVar8 * uVar13) * 8);
                    pdVar25 = pdVar24;
                    do {
                      pdVar24 = pdVar25;
                      if (*pdVar17 != 0.0) {
                        iVar18 = iVar10 + iVar11 * 6 + (int)uVar13;
                        pdVar24 = pdVar25 + 1;
                        *pdVar25 = *pdVar17;
                        if ((iVar26 == 0) && (iVar18 == *piVar23)) {
                          iVar26 = 0;
                        }
                        else {
                          iVar26 = 1;
                          *piVar23 = iVar18;
                        }
                        piVar23 = piVar23 + 1;
                        iVar9 = iVar9 + 1;
                      }
                      uVar13 = uVar13 + 1;
                      pdVar17 = pdVar17 + lVar8;
                      pdVar25 = pdVar24;
                    } while (uVar13 != 6);
                  }
LAB_009c94cc:
                  free(*(void **)(lVar14 + -8));
                }
                else if (lVar14 != 0) goto LAB_009c94cc;
                piVar22 = piVar22 + 4;
                (**(code **)(*(long *)*puVar2 + 0x88))((long *)*puVar2,local_9c,6,uVar4);
              } while (piVar22 != extraout_x1_02);
            }
            local_a8 = local_a8 + 1;
            piVar19 = piVar19 + 1;
          } while (local_a8 != uVar4);
          iVar10 = *piVar16;
        }
        local_9c = local_9c + 1;
      } while (local_9c < iVar10);
    }
    bVar5 = true;
    lVar21 = 1;
    bVar7 = !bVar6;
    bVar6 = false;
    if (bVar7) {
      *piVar19 = iVar9;
      return iVar26;
    }
  } while( true );
}


// ==== 009c96b8  FUN_009c96b8  size=368

void FUN_009c96b8(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  long lVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar3 = param_2[2];
  if ((param_2[1] != 0) && (lVar3 != 0)) {
    lVar4 = 0;
    if (lVar3 != 0) {
      lVar4 = 0x7fffffffffffffff / lVar3;
    }
    if (lVar4 < param_2[1]) {
      uVar2 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 009c9810 to 009c9827 has its CatchHandler @ 009c9828 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 009c96f0 to 009c971f has its CatchHandler @ 009c9828 */
  FUN_0070f3e4(param_1);
  puVar9 = (undefined8 *)*param_2;
  lVar3 = param_2[1];
  lVar4 = param_2[2];
  if ((param_1[1] != lVar3) || (param_1[2] != lVar4)) {
    FUN_0070f3e4(param_1);
    lVar3 = param_1[1];
    lVar4 = param_1[2];
  }
  puVar5 = (undefined8 *)*param_1;
  uVar6 = lVar3 * lVar4;
  uVar7 = uVar6;
  if ((long)uVar6 < 0) {
    uVar7 = uVar6 + 1;
  }
  uVar7 = uVar7 & 0xfffffffffffffffe;
  if (1 < (long)uVar6) {
    lVar3 = 0;
    puVar11 = puVar5;
    puVar13 = puVar9;
    do {
      uVar2 = *puVar13;
      lVar3 = lVar3 + 2;
      puVar11[1] = puVar13[1];
      *puVar11 = uVar2;
      puVar11 = puVar11 + 2;
      puVar13 = puVar13 + 2;
    } while (lVar3 < (long)uVar7);
  }
  if ((long)uVar7 < (long)uVar6) {
    uVar10 = (long)uVar6 % 2;
    uVar8 = uVar7;
    if (3 < uVar10) {
      if ((puVar9 + uVar6 <= puVar5 + uVar7) || (puVar5 + uVar6 <= puVar9 + uVar7)) {
        uVar12 = uVar10 & 0xfffffffffffffffc;
        uVar8 = uVar7 + uVar12;
        puVar13 = puVar5 + uVar7 + 2;
        puVar11 = puVar9 + uVar7 + 2;
        uVar7 = uVar12;
        do {
          puVar1 = puVar11 + -1;
          uVar2 = puVar11[-2];
          uVar15 = puVar11[1];
          uVar14 = *puVar11;
          uVar7 = uVar7 - 4;
          puVar11 = puVar11 + 4;
          puVar13[-1] = *puVar1;
          puVar13[-2] = uVar2;
          puVar13[1] = uVar15;
          *puVar13 = uVar14;
          puVar13 = puVar13 + 4;
        } while (uVar7 != 0);
        if (uVar10 == uVar12) {
          return;
        }
      }
    }
    lVar3 = uVar6 - uVar8;
    puVar5 = puVar5 + uVar8;
    puVar9 = puVar9 + uVar8;
    do {
      lVar3 = lVar3 + -1;
      *puVar5 = *puVar9;
      puVar5 = puVar5 + 1;
      puVar9 = puVar9 + 1;
    } while (lVar3 != 0);
  }
  return;
}


// ==== 009c9844  FUN_009c9844  size=884

void FUN_009c9844(long param_1,long param_2)

{
  long lVar1;
  ulong uVar2;
  uint *puVar3;
  undefined1 *puVar4;
  uint *puVar5;
  long lVar6;
  uint *puVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  undefined1 auStack_410 [296];
  undefined1 local_2e8;
  undefined1 *local_2e0;
  undefined1 *puStack_2d8;
  undefined8 local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  undefined1 auStack_2b0 [288];
  undefined1 auStack_190 [296];
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  if (*(char *)(*(long *)(param_2 + 0x10) + 1) == '\0') {
    uVar2 = (ulong)((*(long **)(param_1 + 0x20))[1] - **(long **)(param_1 + 0x20)) >> 5;
  }
  else {
    uVar2 = (ulong)((*(long **)(param_1 + 0x20))[1] - **(long **)(param_1 + 0x20)) >> 5;
    if (((int)((ulong)((*(long **)(param_2 + 0x20))[1] - **(long **)(param_2 + 0x20)) >> 5) ==
         (int)uVar2) &&
       ((int)((ulong)((*(long **)(param_2 + 0x28))[1] - **(long **)(param_2 + 0x28)) >> 5) ==
        (int)((ulong)((*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28)) >> 5)))
    goto LAB_009c9914;
  }
  uVar8 = (ulong)((*(long **)(param_1 + 0x28))[1] - **(long **)(param_1 + 0x28)) >> 5;
  uVar9 = uVar2;
  if (*(int *)(param_2 + 0x30) == 0) {
    uVar9 = uVar8 & 0xffffffff;
    uVar8 = uVar2;
  }
  FUN_009b4d04(*(long *)(param_2 + 0x10),uVar8 & 0xffffffff,uVar9);
LAB_009c9914:
  lVar6 = **(long **)(param_1 + 0x20);
  if (0 < (int)((ulong)((*(long **)(param_1 + 0x20))[1] - lVar6) >> 5)) {
    uVar2 = 0;
    do {
      puVar3 = *(uint **)(lVar6 + uVar2 * 0x20);
      lVar6 = lVar6 + uVar2 * 0x20;
      if (*(char *)(*(long *)(param_1 + 0x10) + 2) == '\0') {
        puVar7 = puVar3;
        do {
          puVar3 = puVar7;
          if (puVar3 == *(uint **)(lVar6 + 8)) goto LAB_009c9ac4;
          puVar7 = puVar3 + 4;
        } while (uVar2 != *puVar3);
LAB_009c9a90:
        puVar4 = *(undefined1 **)(puVar3 + 2);
        if (puVar4 == (undefined1 *)0x0) goto LAB_009c9ac4;
      }
      else {
        puVar7 = *(uint **)(lVar6 + 8);
        lVar6 = (long)puVar7 - (long)puVar3;
        if (lVar6 != 0) {
          uVar8 = lVar6 >> 4;
          puVar5 = puVar3;
          do {
            uVar9 = uVar8 >> 1;
            puVar3 = puVar5 + uVar9 * 4 + 4;
            uVar8 = uVar8 + ~uVar9;
            if ((long)uVar2 <= (long)(int)puVar5[uVar9 * 4]) {
              puVar3 = puVar5;
              uVar8 = uVar9;
            }
            puVar5 = puVar3;
          } while (uVar8 != 0);
        }
        if ((puVar3 != puVar7) && (uVar2 == *puVar3)) goto LAB_009c9a90;
LAB_009c9ac4:
        puVar4 = (undefined1 *)
                 FUN_009b9c7c(*(long *)(param_1 + 0x10),uVar2 & 0xffffffff,uVar2 & 0xffffffff);
      }
      local_2e8 = 0;
      local_2e0 = puVar4;
      FUN_009c9bb8(auStack_410,&local_2e0);
      puVar3 = *(uint **)(**(long **)(param_2 + 0x20) + uVar2 * 0x20);
      lVar6 = **(long **)(param_2 + 0x20) + uVar2 * 0x20;
      if (*(char *)(*(long *)(param_2 + 0x10) + 2) == '\0') {
        puVar7 = puVar3;
        do {
          puVar3 = puVar7;
          if (puVar3 == *(uint **)(lVar6 + 8)) goto LAB_009c9950;
          puVar7 = puVar3 + 4;
        } while (uVar2 != *puVar3);
LAB_009c9b4c:
        puVar10 = *(undefined8 **)(puVar3 + 2);
        if (puVar10 == (undefined8 *)0x0) goto LAB_009c9950;
      }
      else {
        puVar7 = *(uint **)(lVar6 + 8);
        lVar6 = (long)puVar7 - (long)puVar3;
        if (lVar6 != 0) {
          uVar8 = lVar6 >> 4;
          puVar5 = puVar3;
          do {
            uVar9 = uVar8 >> 1;
            puVar3 = puVar5 + uVar9 * 4 + 4;
            uVar8 = uVar8 + ~uVar9;
            if ((long)uVar2 <= (long)(int)puVar5[uVar9 * 4]) {
              puVar3 = puVar5;
              uVar8 = uVar9;
            }
            puVar5 = puVar3;
          } while (uVar8 != 0);
        }
        if ((puVar3 != puVar7) && (uVar2 == *puVar3)) goto LAB_009c9b4c;
LAB_009c9950:
        puVar10 = (undefined8 *)
                  FUN_009b9c7c(*(long *)(param_2 + 0x10),uVar2 & 0xffffffff,uVar2 & 0xffffffff);
      }
      *puVar10 = 0x3ff0000000000000;
      puVar10[2] = 0;
      puVar10[1] = 0;
      puVar10[4] = 0;
      puVar10[3] = 0;
      puVar10[6] = 0;
      puVar10[5] = 0;
      puVar10[7] = 0x3ff0000000000000;
      puVar10[9] = 0;
      puVar10[8] = 0;
      puVar10[0xb] = 0;
      puVar10[10] = 0;
      puVar10[0xd] = 0;
      puVar10[0xc] = 0;
      puVar10[0xe] = 0x3ff0000000000000;
      puVar10[0x10] = 0;
      puVar10[0xf] = 0;
      puVar10[0x12] = 0;
      puVar10[0x11] = 0;
      puVar10[0x14] = 0;
      puVar10[0x13] = 0;
      puVar10[0x15] = 0x3ff0000000000000;
      puVar10[0x17] = 0;
      puVar10[0x16] = 0;
      puVar10[0x19] = 0;
      puVar10[0x18] = 0;
      puVar10[0x1b] = 0;
      puVar10[0x1a] = 0;
      puVar10[0x1c] = 0x3ff0000000000000;
      puVar10[0x1e] = 0;
      puVar10[0x1d] = 0;
      puVar10[0x20] = 0;
      puVar10[0x1f] = 0;
      puVar10[0x22] = 0;
      puVar10[0x21] = 0;
      puVar10[0x23] = 0x3ff0000000000000;
      uStack_2c8 = 6;
      local_2d0 = 6;
      local_2c0 = 6;
      local_2e0 = auStack_2b0;
      puStack_2d8 = auStack_190;
      FUN_009ca300(6,6,auStack_410,6,puVar10,6,&local_2e0);
      uStack_2c8 = 6;
      local_2d0 = 6;
      local_2c0 = 6;
      local_2e0 = auStack_2b0;
      puStack_2d8 = auStack_190;
      FUN_009cad0c(6,6,auStack_410,6,puVar10,6,&local_2e0);
      uVar2 = uVar2 + 1;
      lVar6 = **(long **)(param_1 + 0x20);
    } while ((long)uVar2 < (long)(int)((ulong)((*(long **)(param_1 + 0x20))[1] - lVar6) >> 5));
  }
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 009c9bb8  FUN_009c9bb8  size=496

undefined8 * FUN_009c9bb8(undefined8 *param_1,long *param_2)

{
  double *pdVar1;
  undefined8 *puVar2;
  ulong uVar3;
  double *pdVar4;
  long lVar5;
  double *pdVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  puVar2 = (undefined8 *)*param_2;
  if (param_1 != puVar2) {
    uVar10 = *puVar2;
    param_1[1] = puVar2[1];
    *param_1 = uVar10;
    uVar10 = puVar2[2];
    param_1[3] = puVar2[3];
    param_1[2] = uVar10;
    uVar10 = puVar2[4];
    param_1[5] = puVar2[5];
    param_1[4] = uVar10;
    uVar10 = puVar2[6];
    param_1[7] = puVar2[7];
    param_1[6] = uVar10;
    uVar10 = puVar2[8];
    param_1[9] = puVar2[9];
    param_1[8] = uVar10;
    uVar10 = puVar2[10];
    param_1[0xb] = puVar2[0xb];
    param_1[10] = uVar10;
    uVar10 = puVar2[0xc];
    param_1[0xd] = puVar2[0xd];
    param_1[0xc] = uVar10;
    uVar10 = puVar2[0xe];
    param_1[0xf] = puVar2[0xf];
    param_1[0xe] = uVar10;
    uVar10 = puVar2[0x10];
    param_1[0x11] = puVar2[0x11];
    param_1[0x10] = uVar10;
    uVar10 = puVar2[0x12];
    param_1[0x13] = puVar2[0x13];
    param_1[0x12] = uVar10;
    uVar10 = puVar2[0x14];
    param_1[0x15] = puVar2[0x15];
    param_1[0x14] = uVar10;
    uVar10 = puVar2[0x16];
    param_1[0x17] = puVar2[0x17];
    param_1[0x16] = uVar10;
    uVar10 = puVar2[0x18];
    param_1[0x19] = puVar2[0x19];
    param_1[0x18] = uVar10;
    uVar10 = puVar2[0x1a];
    param_1[0x1b] = puVar2[0x1b];
    param_1[0x1a] = uVar10;
    uVar10 = puVar2[0x1c];
    param_1[0x1d] = puVar2[0x1d];
    param_1[0x1c] = uVar10;
    uVar10 = puVar2[0x1e];
    param_1[0x1f] = puVar2[0x1f];
    param_1[0x1e] = uVar10;
    uVar10 = puVar2[0x20];
    param_1[0x21] = puVar2[0x21];
    param_1[0x20] = uVar10;
    uVar10 = puVar2[0x22];
    param_1[0x23] = puVar2[0x23];
    param_1[0x22] = uVar10;
  }
  uVar3 = 0;
  pdVar4 = (double *)(param_1 + 6);
  dVar11 = 0.0;
  lVar5 = 5;
  param_1[0x24] = 0;
  do {
    dVar12 = ABS((double)param_1[uVar3 * 7]);
    pdVar6 = pdVar4;
    lVar8 = lVar5;
    if (uVar3 == 5) {
      pdVar6 = (double *)(param_1 + 0x1e);
      uVar9 = 4;
      uVar7 = 4;
      dVar13 = ABS(*pdVar6);
      dVar14 = ABS((double)param_1[0x1f]);
LAB_009c9cbc:
      dVar13 = ABS((double)param_1[uVar3 * 6 + 2]) + dVar13;
      dVar14 = ABS((double)param_1[uVar3 * 6 + 3]) + dVar14;
      if (uVar9 < uVar7) {
        dVar13 = dVar13 + ABS((double)param_1[uVar3 * 6 + uVar9]);
        dVar14 = dVar14 + ABS((double)(param_1 + uVar3 * 6 + uVar9)[1]);
      }
LAB_009c9d44:
      dVar13 = dVar13 + dVar14;
      if (uVar7 < uVar3) {
        do {
          pdVar1 = pdVar6 + uVar7;
          uVar7 = uVar7 + 1;
          dVar13 = dVar13 + ABS(*pdVar1);
        } while (uVar3 != uVar7);
      }
    }
    else {
      do {
        lVar8 = lVar8 + -1;
        dVar12 = dVar12 + ABS(*pdVar6);
        pdVar6 = pdVar6 + 6;
      } while (lVar8 != 0);
      if (uVar3 == 0) {
        dVar13 = 0.0;
      }
      else {
        pdVar6 = (double *)(param_1 + uVar3 * 6);
        if (uVar3 != 1) {
          uVar7 = uVar3 & 0x7ffffffffffffffe;
          dVar13 = ABS(*pdVar6);
          dVar14 = ABS(pdVar6[1]);
          if (3 < uVar3) {
            uVar9 = uVar3 & 0x7ffffffffffffffc;
            goto LAB_009c9cbc;
          }
          goto LAB_009c9d44;
        }
        dVar13 = ABS(*pdVar6);
      }
    }
    dVar12 = dVar12 + dVar13;
    if (dVar11 < dVar12) {
      param_1[0x24] = dVar12;
      dVar11 = dVar12;
    }
    uVar3 = uVar3 + 1;
    lVar5 = lVar5 + -1;
    pdVar4 = pdVar4 + 7;
    if (uVar3 == 6) {
      *(undefined1 *)(param_1 + 0x25) = 1;
      lVar5 = FUN_009c9da8(param_1);
      *(uint *)((long)param_1 + 300) = (uint)(lVar5 != -1);
      return param_1;
    }
  } while( true );
}


// ==== 009c9da8  FUN_009c9da8  size=504

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_009c9da8(long param_1)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  double *pdVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  long local_100;
  ulong uStack_f8;
  ulong local_f0;
  long lStack_e8;
  ulong local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  double *local_c8;
  ulong local_b8;
  long lStack_b0;
  ulong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  double *local_90;
  ulong local_88;
  long local_78;
  ulong uStack_70;
  ulong local_68;
  undefined8 uStack_60;
  undefined1 auStack_58 [8];
  
  uVar3 = _UNK_00416a88;
  uVar2 = _DAT_00416a80;
  uVar7 = 0;
  lVar8 = param_1;
  do {
    local_100 = uVar7 * 0x30 + 0x30;
    uStack_f8 = 5 - uVar7;
    uVar1 = uVar7 + 1;
    local_90 = (double *)(param_1 + uVar7 * 8 + local_100);
    uStack_60 = 1;
    dVar9 = *(double *)(param_1 + uVar7 * 0x38);
    local_c8 = (double *)(param_1 + uVar7 * 0x30);
    if (uVar7 != 0) {
      if (uVar7 == 1) {
        dVar10 = *local_c8 * *local_c8;
      }
      else {
        uVar6 = uVar7 & 0x7ffffffffffffffe;
        dVar10 = *local_c8 * *local_c8;
        dVar11 = local_c8[1] * local_c8[1];
        if (3 < uVar7) {
          dVar10 = dVar10 + local_c8[2] * local_c8[2];
          dVar11 = dVar11 + local_c8[3] * local_c8[3];
          if ((uVar7 & 0x7ffffffffffffffc) < uVar6) {
            dVar13 = (local_c8 + (uVar7 & 0x7ffffffffffffffc))[1];
            dVar12 = local_c8[uVar7 & 0x7ffffffffffffffc];
            dVar10 = dVar10 + dVar12 * dVar12;
            dVar11 = dVar11 + dVar13 * dVar13;
          }
        }
        dVar10 = dVar10 + dVar11;
        if (uVar6 < uVar7) {
          do {
            dVar11 = *(double *)(lVar8 + uVar6 * 8);
            uVar6 = uVar6 + 1;
            dVar10 = dVar10 + dVar11 * dVar11;
          } while (uVar7 != uVar6);
        }
      }
      dVar9 = dVar9 - dVar10;
    }
    if (dVar9 <= 0.0) {
      return uVar7;
    }
    dVar9 = SQRT(dVar9);
    *(double *)(param_1 + uVar7 * 0x38) = dVar9;
    local_88 = uStack_f8;
    if (uVar7 - 1 < 4) {
      local_100 = param_1 + local_100;
      uStack_d0 = uVar3;
      local_d8 = uVar2;
      uStack_98 = uVar3;
      local_a0 = uVar2;
      local_f0 = uVar7;
      lStack_e8 = param_1;
      local_e0 = uVar1;
      local_b8 = uVar7;
      lStack_b0 = param_1;
      local_a8 = uVar7;
      local_78 = param_1;
      uStack_70 = uVar1;
      local_68 = uVar7;
      FUN_009c9fa0(&local_90,&local_100,auStack_58);
    }
    if ((uVar7 < 5) && (0 < (long)local_88)) {
      if (local_88 < 3) {
        uVar6 = 0;
      }
      else {
        uVar6 = local_88 & 0xfffffffffffffffe;
        uVar7 = uVar6;
        pdVar5 = local_90;
        do {
          uVar7 = uVar7 - 2;
          *pdVar5 = *pdVar5 / dVar9;
          pdVar5[6] = pdVar5[6] / dVar9;
          pdVar5 = pdVar5 + 0xc;
        } while (uVar7 != 0);
        if (local_88 == uVar6) goto LAB_009c9dec;
      }
      lVar4 = local_88 - uVar6;
      pdVar5 = local_90 + uVar6 * 6;
      do {
        lVar4 = lVar4 + -1;
        *pdVar5 = *pdVar5 / dVar9;
        pdVar5 = pdVar5 + 6;
      } while (lVar4 != 0);
    }
LAB_009c9dec:
    lVar8 = lVar8 + 0x30;
    uVar7 = uVar1;
    if (uVar1 == 6) {
      return 0xffffffffffffffff;
    }
  } while( true );
}


