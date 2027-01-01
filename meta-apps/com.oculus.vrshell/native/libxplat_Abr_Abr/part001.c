// libxplat_Abr_Abr decompiled by Ghidra; functions in address order

// ==== 00010d38  entry  size=24

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_000137a8)((int)&DAT_00010d44 + DAT_00010d44);
  return;
}


// ==== 00010d48  FUN_00010d48  size=4

void FUN_00010d48(void)

{
  return;
}


// ==== 00010d8c  FUN_00010d8c  size=36

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00010d8c(char *param_1)

{
  logic_error *plVar1;
  
  plVar1 = (logic_error *)__cxa_allocate_exception(8);
  FUN_00010dc8(plVar1,param_1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar1,*(undefined4 *)(_LAB_00010dc0 + 0x10da6),
              *(undefined4 *)(_LAB_00010dc4 + 0x10da8));
}


// ==== 00010dc8  FUN_00010dc8  size=18

void FUN_00010dc8(logic_error *param_1,char *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)std::logic_error::logic_error(param_1,param_2);
  *piVar1 = *(int *)(DAT_00010ddc + 0x10dd4) + 8;
  return;
}


// ==== 00010de0  facebook::abr::WeightedMeanBandwidthEstimator::WeightedMeanBandwidthEstimator  size=156

/* facebook::abr::WeightedMeanBandwidthEstimator::WeightedMeanBandwidthEstimator(std::__ndk1::function<std::__ndk1::chrono::time_point<std::__ndk1::chrono::steady_clock,
   std::__ndk1::chrono::duration<long long, std::__ndk1::ratio<1ll, 1000000000ll> > > ()>) */

WeightedMeanBandwidthEstimator * __thiscall
facebook::abr::WeightedMeanBandwidthEstimator::WeightedMeanBandwidthEstimator
          (WeightedMeanBandwidthEstimator *this,int param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 *puVar3;
  
  piVar1 = (int *)(DAT_00010e80 + 0x10df0);
  (this->data).offset_0x0 = 0;
  (this->data).offset_0x8 = 0;
  iVar2 = *piVar1;
  (this->data).offset_0x10 = 0;
  (this->data).offset_0x14 = 0;
  this->vftablePtr = (WeightedMeanBandwidthEstimator_vftable *)(iVar2 + 8);
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    (this->data).offset_0x2c = 0;
  }
  else if (param_1 == iVar2) {
    puVar3 = &(this->data).field_0x1c;
    (this->data).offset_0x2c = (int)puVar3;
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(*(int **)(param_1 + 0x10),puVar3);
  }
  else {
    (this->data).offset_0x2c = iVar2;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_0001229c(&(this->data).field_0x34,0x30,0xff);
  (this->data).offset_0x94 = 0;
  (this->data).offset_0x98 = 0x3ff00000;
  (this->data).offset_0x88 = 0x3fd00000;
  (this->data).offset_0x8c = 0xffffffff;
  (this->data).offset_0x90 = 0;
  (this->data).offset_0x68 = 0;
  (this->data).offset_0x6c = 0x14;
  (this->data).offset_0x70 = 0;
  (this->data).offset_0x74 = 10;
  (this->data).offset_0x80 = 0x3fb99999;
  (this->data).offset_0x84 = 0;
  (this->data).offset_0x64 = 0;
  (this->data).offset_0x78 = 20000;
  (this->data).offset_0x7c = 0x9999999a;
  return this;
}


// ==== 00010e84  FUN_00010e84  size=112

undefined4 * FUN_00010e84(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  bool bVar8;
  
  puVar5 = (undefined4 *)param_1[1];
  puVar7 = (undefined4 *)param_1[2];
  param_1[5] = 0;
  iVar1 = (int)puVar7 - (int)puVar5;
  while (uVar3 = iVar1 >> 2, 2 < uVar3) {
    operator_delete((void *)*puVar5);
    puVar7 = (undefined4 *)param_1[2];
    puVar5 = (undefined4 *)(param_1[1] + 4);
    param_1[1] = puVar5;
    iVar1 = (int)puVar7 - (int)puVar5;
  }
  if (uVar3 == 1) {
    uVar2 = 0x24;
  }
  else {
    if (uVar3 != 2) goto LAB_00010ebe;
    uVar2 = 0x49;
  }
  param_1[4] = uVar2;
LAB_00010ebe:
  if (puVar5 != puVar7) {
    do {
      puVar6 = puVar5 + 1;
      operator_delete((void *)*puVar5);
      puVar5 = puVar6;
    } while (puVar7 != puVar6);
    uVar4 = param_1[1];
    uVar3 = param_1[2];
    bVar8 = uVar3 != uVar4;
    if (bVar8) {
      uVar4 = (uVar3 - uVar4) - 4;
    }
    if (bVar8) {
      uVar3 = uVar3 + ~(uVar4 >> 2) * 4;
    }
    if (bVar8) {
      param_1[2] = uVar3;
    }
  }
  if ((void *)*param_1 != (void *)0x0) {
    operator_delete((void *)*param_1);
  }
  return param_1;
}


// ==== 00010ef4  facebook::abr::WeightedMeanBandwidthEstimator::enqueueSample  size=470

/* WARNING: Removing unreachable block (ram,0x00011688) */
/* WARNING: Unknown calling convention: __cdecl -- yet parameter storage is locked */
/* facebook::abr::WeightedMeanBandwidthEstimator::enqueueSample(unsigned long long, unsigned long
   long, unsigned long long) */

void __cdecl
facebook::abr::WeightedMeanBandwidthEstimator::enqueueSample
          (int param_1,undefined4 param_2,uint param_3_00,uint param_4,uint param_5,uint param_6,
          uint param_7,uint param_8)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  uint *puVar4;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  float *pfVar5;
  float *pfVar6;
  void *extraout_r0_07;
  uint uVar7;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  char cVar16;
  undefined4 uVar17;
  uint in_r12;
  int iVar18;
  int iVar19;
  uint unaff_lr;
  int iVar20;
  bool bVar21;
  undefined4 uVar22;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  double __x;
  double __x_00;
  double __x_01;
  double __x_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  undefined8 uVar30;
  double dStack_128;
  double dStack_120;
  char *pcStack_118;
  void *pvStack_100;
  void *pvStack_f4;
  uint uStack_80;
  int iStack_7c;
  uint uStack_48;
  uint local_44;
  
  bVar21 = param_3_00 == 0 && param_4 == 0;
  if (param_3_00 != 0 || param_4 != 0) {
    bVar21 = param_5 == 0 && param_6 == 0;
    unaff_lr = param_5;
    in_r12 = param_6;
  }
  if ((bVar21) || (param_8 < in_r12 || in_r12 - param_8 < (uint)(param_7 <= unaff_lr))) {
    return;
  }
  iVar20 = *(int *)(param_1 + 0x90);
  if (iVar20 < 1) {
    if (param_4 == 0 && (*(uint *)(param_1 + 0x7c) <= param_3_00) <= param_4) {
      return;
    }
  }
  else {
    iVar18 = *(int *)(param_1 + 0x6c);
    if (param_4 == 0 && (*(uint *)(param_1 + 0x7c) <= param_3_00) <= param_4) {
      iVar19 = iVar18;
      if (iVar18 < iVar20) {
        iVar19 = iVar18 + 1;
      }
      if (iVar18 < iVar20) {
        *(int *)(param_1 + 0x6c) = iVar19;
      }
      if (iVar19 < iVar20) {
        return;
      }
    }
    else if (0 < iVar18) {
      *(int *)(param_1 + 0x6c) = iVar18 + -1;
    }
  }
  if (*(int **)(param_1 + 0x30) == (int *)0x0) {
    iVar20 = FUN_00011764();
    if (*(uint *)(iVar20 + 0x78) < *(uint *)(iVar20 + 0x18)) {
      do {
        if (*(int **)(iVar20 + 0x30) == (int *)0x0) {
          iVar20 = FUN_00011764();
          pvStack_f4 = *(void **)(iVar20 + 0x18);
          if (pvStack_f4 == (void *)0x0) goto LAB_00011662;
          uVar22 = FUN_000110cc(iVar20);
          dVar23 = (double)CONCAT44(extraout_s1,uVar22);
          pvStack_f4 = (void *)(uint)*(byte *)(iVar20 + 0x68);
          if (pvStack_f4 == (void *)0x0) goto LAB_00011662;
          uVar8 = *(uint *)(iVar20 + 0x18);
          pvStack_f4 = (void *)0x0;
          uVar22 = extraout_s2;
          uVar12 = extraout_s3;
          if (uVar8 != 0) {
            if (0x3fffffff < uVar8) {
              uVar22 = std::__ndk1::__vector_base_common<true>::__throw_length_error();
              if (pvStack_100 != (void *)0x0) {
                operator_delete(pvStack_100);
              }
                    /* WARNING: Subroutine does not return */
              _Unwind_Resume(uVar22);
            }
            pvStack_f4 = operator_new(uVar8 << 2);
            uVar22 = FUN_000122a8(pvStack_f4,uVar8 << 2);
            dVar23 = (double)CONCAT44(extraout_s1_00,uVar22);
            uVar22 = extraout_s2_00;
            uVar12 = extraout_s3_00;
          }
          pvStack_100 = (void *)0x0;
          if (uVar8 == 0) {
            if (*(char *)(iVar20 + 0x94) == '\0') goto LAB_000112cc;
            cVar16 = '\x01';
          }
          else {
            pvStack_100 = operator_new(uVar8 << 2);
            uVar22 = FUN_000122a8(pvStack_100,uVar8 << 2);
            dVar23 = (double)CONCAT44(extraout_s1_01,uVar22);
            cVar16 = *(char *)(iVar20 + 0x94);
            if (cVar16 == '\0') {
              cVar16 = '\0';
              dStack_128 = 0.5;
              dStack_120 = 0.5;
              goto LAB_00011306;
            }
            dVar24 = 0.0;
            uVar7 = *(uint *)(iVar20 + 0x14);
            dVar25 = 0.0;
            uVar9 = uVar8;
            do {
              uVar13 = uVar7 / 0x49;
              uVar11 = uVar7 % 0x49;
              uVar7 = uVar7 + 1;
              iVar18 = *(int *)(*(int *)(iVar20 + 8) + uVar13 * 4) + uVar11 * 0x38;
              dVar28 = *(double *)(iVar18 + 0x30);
              dVar27 = *(double *)(iVar18 + 0x28);
              if (dVar24 < dVar28) {
                dVar24 = dVar28;
              }
              if (dVar25 < dVar27) {
                dVar25 = dVar27;
              }
              uVar9 = uVar9 - 1;
              uVar22 = extraout_s2_01;
              uVar12 = extraout_s3_01;
            } while (uVar9 != 0);
          }
          dVar23 = fmax(dVar23,(double)CONCAT44(uVar12,uVar22));
          dVar23 = fmax(dVar23,(double)CONCAT44(extraout_s3_02,extraout_s2_02));
          dStack_120 = (double)CONCAT44(extraout_r1_00,extraout_r0_00) * 0.5;
          dStack_128 = (double)CONCAT44(extraout_r1,extraout_r0) * 0.5;
          if (uVar8 == 0) {
LAB_000112cc:
            dVar24 = 0.0;
            uVar8 = 0;
            dVar25 = 0.0;
          }
          else {
LAB_00011306:
            pcStack_118 = (char *)(iVar20 + 0x94);
            uVar9 = 1;
            iVar18 = 0;
            dVar25 = 0.0;
            dVar24 = 0.0;
            while( true ) {
              uVar11 = (uVar8 + *(int *)(iVar20 + 0x14)) - 1;
              uVar8 = (*(int *)(iVar20 + 0x14) + uVar9) - 1;
              uVar7 = uVar8 % 0x49;
              iVar10 = *(int *)(*(int *)(iVar20 + 8) + (uVar8 / 0x49) * 4);
              iVar19 = *(int *)(*(int *)(iVar20 + 8) + (uVar11 / 0x49) * 4) + (uVar11 % 0x49) * 0x38
              ;
              uVar8 = *(uint *)(iVar19 + 0x18);
              iVar15 = iVar10 + uVar7 * 0x38;
              uVar30 = FUN_00011dec(uVar8 - *(uint *)(iVar15 + 0x18),
                                    (*(int *)(iVar19 + 0x1c) - *(int *)(iVar15 + 0x1c)) -
                                    (uint)(uVar8 < *(uint *)(iVar15 + 0x18)),1000000,0);
              FUN_00011ca0((int)uVar30,(int)((ulonglong)uVar30 >> 0x20));
              uVar17 = *(undefined4 *)(iVar10 + uVar7 * 0x38);
              uVar22 = *(undefined4 *)(iVar15 + 0x10);
              uVar12 = *(undefined4 *)(iVar15 + 0x14);
              uVar14 = *(undefined4 *)(iVar15 + 4);
              if (cVar16 == '\0') {
                exp(__x);
                dVar23 = FUN_00011cd8(uVar22,uVar12);
                dVar28 = SQRT((double)(((ulonglong)dVar23 & 0xffffffff00000000) +
                                      ((ulonglong)dVar23 & 0xffffffff)));
                exp(__x_01);
                dVar27 = dVar28 * (double)CONCAT44(extraout_r1_04,extraout_r0_04);
                dVar28 = dVar28 * (double)CONCAT44(extraout_r1_03,extraout_r0_03);
              }
              else {
                dVar27 = *(double *)(iVar15 + 0x28);
                dVar26 = *(double *)(iVar15 + 0x30);
                dVar23 = FUN_00011cd8(uVar22,uVar12);
                dVar29 = SQRT((double)(((ulonglong)dVar23 & 0xffffffff00000000) +
                                      ((ulonglong)dVar23 & 0xffffffff)));
                dVar23 = exp(__x_00);
                exp(dVar23);
                dVar28 = (1.0 / (dVar27 / dStack_128 + 1.0)) *
                         dVar29 * (double)CONCAT44(extraout_r1_02,extraout_r0_02);
                dVar27 = (1.0 / (dVar26 / dStack_120 + 1.0)) *
                         dVar29 * (double)CONCAT44(extraout_r1_01,extraout_r0_01);
              }
              FUN_00011cd8(uVar17,uVar14);
              dVar23 = log(__x_02);
              dVar23 = log(dVar23);
              dVar23 = (double)CONCAT44((int)((ulonglong)dVar23 >> 0x20),(float)dVar28);
              dVar24 = dVar24 + dVar28;
              dVar25 = dVar25 + dVar27;
              *(float *)((int)pvStack_f4 + iVar18) = (float)dVar28;
              *(float *)((int)pvStack_100 + iVar18) = (float)dVar27;
              uVar8 = *(uint *)(iVar20 + 0x18);
              if (uVar8 <= uVar9) break;
              iVar18 = iVar18 + 4;
              uVar9 = uVar9 + 1;
              cVar16 = *pcStack_118;
            }
          }
          dVar23 = exp(dVar23);
          exp(dVar23);
          if (uVar8 == 0) {
            dVar27 = 0.0;
            dVar23 = 0.0;
          }
          else {
            iVar19 = *(int *)(iVar20 + 8);
            dVar23 = 0.0;
            dVar27 = 0.0;
            uVar9 = *(uint *)(iVar20 + 0x14);
            iVar18 = 0;
            do {
              iVar10 = *(int *)(iVar19 + (uVar9 / 0x49) * 4);
              iVar15 = iVar10 + (uVar9 % 0x49) * 0x38;
              dVar29 = FUN_00011cd8(*(undefined4 *)(iVar10 + (uVar9 % 0x49) * 0x38),
                                    *(undefined4 *)(iVar15 + 4));
              pfVar5 = (float *)((int)pvStack_100 + iVar18);
              uVar9 = uVar9 + 1;
              dVar28 = *(double *)(iVar15 + 0x20) - (double)CONCAT44(extraout_r1_05,extraout_r0_05);
              uVar8 = uVar8 - 1;
              dVar29 = (double)(((ulonglong)dVar29 & 0xffffffff00000000) +
                               ((ulonglong)dVar29 & 0xffffffff)) -
                       (double)CONCAT44(extraout_r1_06,extraout_r0_06);
              pfVar6 = (float *)((int)pvStack_f4 + iVar18);
              iVar18 = iVar18 + 4;
              dVar23 = dVar23 + (dVar28 * dVar28 * (double)*pfVar5) / dVar25;
              dVar27 = dVar27 + (dVar29 * dVar29 * (double)*pfVar6) / dVar24;
            } while (uVar8 != 0);
          }
          *(undefined1 *)(iVar20 + 0x68) = 0;
          uVar30 = FUN_00011c24(SUB84(dVar25,0),(int)((ulonglong)dVar25 >> 0x20));
          *(undefined8 *)(iVar20 + 0x58) = uVar30;
          uVar30 = FUN_00011c24(extraout_r0_05,extraout_r1_05);
          *(undefined8 *)(iVar20 + 0x50) = uVar30;
          uVar30 = FUN_00011c24(SUB84(dVar24,0),(int)((ulonglong)dVar24 >> 0x20));
          *(undefined8 *)(iVar20 + 0x40) = uVar30;
          uVar30 = FUN_00011c24(extraout_r0_06,extraout_r1_06);
          *(undefined8 *)(iVar20 + 0x38) = uVar30;
          uVar30 = FUN_00011c24(SUB84(SQRT(dVar23),0),(int)((ulonglong)SQRT(dVar23) >> 0x20));
          *(undefined8 *)(iVar20 + 0x60) = uVar30;
          uVar30 = FUN_00011c24(SUB84(SQRT(dVar27),0),(int)((ulonglong)SQRT(dVar27) >> 0x20));
          *(undefined8 *)(iVar20 + 0x48) = uVar30;
          if (pvStack_100 != (void *)0x0) {
            operator_delete(pvStack_100);
          }
          if (pvStack_f4 != (void *)0x0) {
            operator_delete(pvStack_f4);
            pvStack_f4 = extraout_r0_07;
          }
LAB_00011662:
                    /* WARNING: Could not recover jumptable at 0x0001166a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          FUN_00011180((int)pvStack_f4);
          return;
        }
        (**(code **)(**(int **)(iVar20 + 0x30) + 0x18))(&uStack_80);
        uVar8 = *(uint *)(iVar20 + 0x14);
        lVar1 = (ulonglong)*(uint *)(iVar20 + 0x70) * 1000000000;
        iVar19 = *(int *)(iVar20 + 0x74) * 1000000000 + (int)((ulonglong)lVar1 >> 0x20);
        iVar18 = (*(undefined4 **)(iVar20 + 8))[uVar8 / 0x49] + (uVar8 % 0x49) * 0x38;
        uVar9 = *(uint *)(iVar18 + 0x18);
        iVar18 = (iStack_7c - *(int *)(iVar18 + 0x1c)) - (uint)(uStack_80 < uVar9);
        bVar21 = (uint)lVar1 < uStack_80 - uVar9;
        if ((int)((iVar19 - iVar18) - (uint)bVar21) < 0 ==
            (SBORROW4(iVar19,iVar18) != SBORROW4(iVar19 - iVar18,(uint)bVar21))) {
          return;
        }
        uVar9 = *(int *)(iVar20 + 0x18) - 1;
        *(uint *)(iVar20 + 0x14) = uVar8 + 1;
        *(uint *)(iVar20 + 0x18) = uVar9;
        if (0x91 < uVar8 + 1) {
          operator_delete((void *)**(undefined4 **)(iVar20 + 8));
          uVar9 = *(uint *)(iVar20 + 0x18);
          *(int *)(iVar20 + 8) = *(int *)(iVar20 + 8) + 4;
          *(int *)(iVar20 + 0x14) = *(int *)(iVar20 + 0x14) + -0x49;
        }
        *(undefined1 *)(iVar20 + 0x68) = 1;
      } while (*(uint *)(iVar20 + 0x78) < uVar9);
    }
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x30) + 0x18))(&uStack_48);
  fVar2 = (float)FUN_00011d08(param_7 - param_5,(param_8 - param_6) - (uint)(param_7 < param_5));
  fVar3 = (float)FUN_00011d08(param_3_00,param_4);
  dVar24 = 0.0;
  iVar20 = *(int *)(param_1 + 0x18);
  dVar23 = (double)((fVar3 * fRam000110c8) / fVar2);
  if (*(char *)(param_1 + 0x94) != '\0') {
    if (iVar20 != 0) {
      uVar8 = (*(int *)(param_1 + 0x14) + iVar20) - 1;
      uVar9 = uVar8 % 0x49;
      iVar19 = *(int *)(*(int *)(param_1 + 8) + (uVar8 / 0x49) * 4);
      iVar18 = param_5 - *(int *)(iVar19 + uVar9 * 0x38);
      if (iVar18 < 0) {
        iVar18 = -iVar18;
      }
      dVar24 = ABS(dVar23 - *(double *)(iVar19 + uVar9 * 0x38 + 0x20));
      dVar25 = (double)(longlong)iVar18;
      goto LAB_00011026;
    }
    iVar20 = 0;
  }
  dVar25 = 0.0;
LAB_00011026:
  iVar18 = *(int *)(param_1 + 8);
  iVar19 = *(int *)(param_1 + 0xc);
  uVar9 = iVar19 - iVar18;
  uVar8 = iVar20 + *(int *)(param_1 + 0x14);
  if (uVar9 != 0) {
    uVar9 = ((int)uVar9 >> 2) * 0x49 - 1;
  }
  if (uVar9 == uVar8) {
    FUN_000117a8((int *)(param_1 + 4));
    iVar18 = *(int *)(param_1 + 8);
    iVar19 = *(int *)(param_1 + 0xc);
    uVar8 = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18);
  }
  if (iVar19 == iVar18) {
    puVar4 = (uint *)0x0;
  }
  else {
    puVar4 = (uint *)(*(int *)(iVar18 + (uVar8 / 0x49) * 4) + (uVar8 % 0x49) * 0x38);
  }
  *puVar4 = param_5;
  puVar4[1] = param_6;
  puVar4[2] = param_7;
  puVar4[3] = param_8;
  *(double *)(puVar4 + 8) = dVar23;
  *(double *)(puVar4 + 10) = dVar25;
  *(double *)(puVar4 + 0xc) = dVar24;
  puVar4[4] = param_3_00;
  puVar4[5] = param_4;
  puVar4[6] = uStack_48;
  puVar4[7] = local_44;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  FUN_000110cc(param_1);
  *(undefined1 *)(param_1 + 0x68) = 1;
  return;
}


// ==== 000110cc  FUN_000110cc  size=180

/* WARNING: Removing unreachable block (ram,0x00011688) */

void FUN_000110cc(int param_1)

{
  longlong lVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  float *pfVar2;
  float *pfVar3;
  void *extraout_r0_07;
  uint uVar4;
  uint uVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  char cVar15;
  undefined4 uVar16;
  int iVar17;
  bool bVar18;
  undefined4 uVar19;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  double dVar20;
  double __x;
  double __x_00;
  double __x_01;
  double __x_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined8 uVar27;
  double dStack_d8;
  double dStack_d0;
  char *pcStack_c8;
  void *pvStack_b0;
  void *pvStack_a4;
  uint local_30;
  int iStack_2c;
  
  if (*(uint *)(param_1 + 0x78) < *(uint *)(param_1 + 0x18)) {
    do {
      if (*(int **)(param_1 + 0x30) == (int *)0x0) {
        iVar10 = FUN_00011764();
        pvStack_a4 = *(void **)(iVar10 + 0x18);
        if (pvStack_a4 == (void *)0x0) goto LAB_00011662;
        uVar19 = FUN_000110cc(iVar10);
        dVar20 = (double)CONCAT44(extraout_s1,uVar19);
        pvStack_a4 = (void *)(uint)*(byte *)(iVar10 + 0x68);
        if (pvStack_a4 == (void *)0x0) goto LAB_00011662;
        uVar4 = *(uint *)(iVar10 + 0x18);
        pvStack_a4 = (void *)0x0;
        uVar19 = extraout_s2;
        uVar9 = extraout_s3;
        if (uVar4 != 0) {
          if (0x3fffffff < uVar4) {
            uVar19 = std::__ndk1::__vector_base_common<true>::__throw_length_error();
            if (pvStack_b0 != (void *)0x0) {
              operator_delete(pvStack_b0);
            }
                    /* WARNING: Subroutine does not return */
            _Unwind_Resume(uVar19);
          }
          pvStack_a4 = operator_new(uVar4 << 2);
          uVar19 = FUN_000122a8(pvStack_a4,uVar4 << 2);
          dVar20 = (double)CONCAT44(extraout_s1_00,uVar19);
          uVar19 = extraout_s2_00;
          uVar9 = extraout_s3_00;
        }
        pvStack_b0 = (void *)0x0;
        if (uVar4 == 0) {
          if (*(char *)(iVar10 + 0x94) == '\0') goto LAB_000112cc;
          cVar15 = '\x01';
        }
        else {
          pvStack_b0 = operator_new(uVar4 << 2);
          uVar19 = FUN_000122a8(pvStack_b0,uVar4 << 2);
          dVar20 = (double)CONCAT44(extraout_s1_01,uVar19);
          cVar15 = *(char *)(iVar10 + 0x94);
          if (cVar15 == '\0') {
            cVar15 = '\0';
            dStack_d8 = 0.5;
            dStack_d0 = 0.5;
            goto LAB_00011306;
          }
          dVar21 = 0.0;
          uVar5 = *(uint *)(iVar10 + 0x14);
          dVar23 = 0.0;
          uVar11 = uVar4;
          do {
            uVar12 = uVar5 / 0x49;
            uVar8 = uVar5 % 0x49;
            uVar5 = uVar5 + 1;
            iVar7 = *(int *)(*(int *)(iVar10 + 8) + uVar12 * 4) + uVar8 * 0x38;
            dVar25 = *(double *)(iVar7 + 0x30);
            dVar24 = *(double *)(iVar7 + 0x28);
            if (dVar21 < dVar25) {
              dVar21 = dVar25;
            }
            if (dVar23 < dVar24) {
              dVar23 = dVar24;
            }
            uVar11 = uVar11 - 1;
            uVar19 = extraout_s2_01;
            uVar9 = extraout_s3_01;
          } while (uVar11 != 0);
        }
        dVar20 = fmax(dVar20,(double)CONCAT44(uVar9,uVar19));
        dVar20 = fmax(dVar20,(double)CONCAT44(extraout_s3_02,extraout_s2_02));
        dStack_d0 = (double)CONCAT44(extraout_r1_00,extraout_r0_00) * 0.5;
        dStack_d8 = (double)CONCAT44(extraout_r1,extraout_r0) * 0.5;
        if (uVar4 == 0) {
LAB_000112cc:
          dVar21 = 0.0;
          uVar4 = 0;
          dVar23 = 0.0;
        }
        else {
LAB_00011306:
          pcStack_c8 = (char *)(iVar10 + 0x94);
          uVar11 = 1;
          iVar7 = 0;
          dVar23 = 0.0;
          dVar21 = 0.0;
          while( true ) {
            uVar8 = (uVar4 + *(int *)(iVar10 + 0x14)) - 1;
            uVar4 = (*(int *)(iVar10 + 0x14) + uVar11) - 1;
            uVar5 = uVar4 % 0x49;
            iVar6 = *(int *)(*(int *)(iVar10 + 8) + (uVar4 / 0x49) * 4);
            iVar17 = *(int *)(*(int *)(iVar10 + 8) + (uVar8 / 0x49) * 4) + (uVar8 % 0x49) * 0x38;
            uVar4 = *(uint *)(iVar17 + 0x18);
            iVar14 = iVar6 + uVar5 * 0x38;
            uVar27 = FUN_00011dec(uVar4 - *(uint *)(iVar14 + 0x18),
                                  (*(int *)(iVar17 + 0x1c) - *(int *)(iVar14 + 0x1c)) -
                                  (uint)(uVar4 < *(uint *)(iVar14 + 0x18)),1000000,0);
            FUN_00011ca0((int)uVar27,(int)((ulonglong)uVar27 >> 0x20));
            uVar16 = *(undefined4 *)(iVar6 + uVar5 * 0x38);
            uVar19 = *(undefined4 *)(iVar14 + 0x10);
            uVar9 = *(undefined4 *)(iVar14 + 0x14);
            uVar13 = *(undefined4 *)(iVar14 + 4);
            if (cVar15 == '\0') {
              exp(__x);
              dVar20 = FUN_00011cd8(uVar19,uVar9);
              dVar25 = SQRT((double)(((ulonglong)dVar20 & 0xffffffff00000000) +
                                    ((ulonglong)dVar20 & 0xffffffff)));
              exp(__x_01);
              dVar24 = dVar25 * (double)CONCAT44(extraout_r1_04,extraout_r0_04);
              dVar25 = dVar25 * (double)CONCAT44(extraout_r1_03,extraout_r0_03);
            }
            else {
              dVar24 = *(double *)(iVar14 + 0x28);
              dVar22 = *(double *)(iVar14 + 0x30);
              dVar20 = FUN_00011cd8(uVar19,uVar9);
              dVar26 = SQRT((double)(((ulonglong)dVar20 & 0xffffffff00000000) +
                                    ((ulonglong)dVar20 & 0xffffffff)));
              dVar20 = exp(__x_00);
              exp(dVar20);
              dVar25 = (1.0 / (dVar24 / dStack_d8 + 1.0)) *
                       dVar26 * (double)CONCAT44(extraout_r1_02,extraout_r0_02);
              dVar24 = (1.0 / (dVar22 / dStack_d0 + 1.0)) *
                       dVar26 * (double)CONCAT44(extraout_r1_01,extraout_r0_01);
            }
            FUN_00011cd8(uVar16,uVar13);
            dVar20 = log(__x_02);
            dVar20 = log(dVar20);
            dVar20 = (double)CONCAT44((int)((ulonglong)dVar20 >> 0x20),(float)dVar25);
            dVar21 = dVar21 + dVar25;
            dVar23 = dVar23 + dVar24;
            *(float *)((int)pvStack_a4 + iVar7) = (float)dVar25;
            *(float *)((int)pvStack_b0 + iVar7) = (float)dVar24;
            uVar4 = *(uint *)(iVar10 + 0x18);
            if (uVar4 <= uVar11) break;
            iVar7 = iVar7 + 4;
            uVar11 = uVar11 + 1;
            cVar15 = *pcStack_c8;
          }
        }
        dVar20 = exp(dVar20);
        exp(dVar20);
        if (uVar4 == 0) {
          dVar24 = 0.0;
          dVar20 = 0.0;
        }
        else {
          iVar17 = *(int *)(iVar10 + 8);
          dVar20 = 0.0;
          dVar24 = 0.0;
          uVar11 = *(uint *)(iVar10 + 0x14);
          iVar7 = 0;
          do {
            iVar6 = *(int *)(iVar17 + (uVar11 / 0x49) * 4);
            iVar14 = iVar6 + (uVar11 % 0x49) * 0x38;
            dVar26 = FUN_00011cd8(*(undefined4 *)(iVar6 + (uVar11 % 0x49) * 0x38),
                                  *(undefined4 *)(iVar14 + 4));
            pfVar2 = (float *)((int)pvStack_b0 + iVar7);
            uVar11 = uVar11 + 1;
            dVar25 = *(double *)(iVar14 + 0x20) - (double)CONCAT44(extraout_r1_05,extraout_r0_05);
            uVar4 = uVar4 - 1;
            dVar26 = (double)(((ulonglong)dVar26 & 0xffffffff00000000) +
                             ((ulonglong)dVar26 & 0xffffffff)) -
                     (double)CONCAT44(extraout_r1_06,extraout_r0_06);
            pfVar3 = (float *)((int)pvStack_a4 + iVar7);
            iVar7 = iVar7 + 4;
            dVar20 = dVar20 + (dVar25 * dVar25 * (double)*pfVar2) / dVar23;
            dVar24 = dVar24 + (dVar26 * dVar26 * (double)*pfVar3) / dVar21;
          } while (uVar4 != 0);
        }
        *(undefined1 *)(iVar10 + 0x68) = 0;
        uVar27 = FUN_00011c24(SUB84(dVar23,0),(int)((ulonglong)dVar23 >> 0x20));
        *(undefined8 *)(iVar10 + 0x58) = uVar27;
        uVar27 = FUN_00011c24(extraout_r0_05,extraout_r1_05);
        *(undefined8 *)(iVar10 + 0x50) = uVar27;
        uVar27 = FUN_00011c24(SUB84(dVar21,0),(int)((ulonglong)dVar21 >> 0x20));
        *(undefined8 *)(iVar10 + 0x40) = uVar27;
        uVar27 = FUN_00011c24(extraout_r0_06,extraout_r1_06);
        *(undefined8 *)(iVar10 + 0x38) = uVar27;
        uVar27 = FUN_00011c24(SUB84(SQRT(dVar20),0),(int)((ulonglong)SQRT(dVar20) >> 0x20));
        *(undefined8 *)(iVar10 + 0x60) = uVar27;
        uVar27 = FUN_00011c24(SUB84(SQRT(dVar24),0),(int)((ulonglong)SQRT(dVar24) >> 0x20));
        *(undefined8 *)(iVar10 + 0x48) = uVar27;
        if (pvStack_b0 != (void *)0x0) {
          operator_delete(pvStack_b0);
        }
        if (pvStack_a4 != (void *)0x0) {
          operator_delete(pvStack_a4);
          pvStack_a4 = extraout_r0_07;
        }
LAB_00011662:
                    /* WARNING: Could not recover jumptable at 0x0001166a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        FUN_00011180((int)pvStack_a4);
        return;
      }
      (**(code **)(**(int **)(param_1 + 0x30) + 0x18))(&local_30);
      uVar4 = *(uint *)(param_1 + 0x14);
      lVar1 = (ulonglong)*(uint *)(param_1 + 0x70) * 1000000000;
      iVar7 = *(int *)(param_1 + 0x74) * 1000000000 + (int)((ulonglong)lVar1 >> 0x20);
      iVar10 = (*(undefined4 **)(param_1 + 8))[uVar4 / 0x49] + (uVar4 % 0x49) * 0x38;
      uVar11 = *(uint *)(iVar10 + 0x18);
      iVar10 = (iStack_2c - *(int *)(iVar10 + 0x1c)) - (uint)(local_30 < uVar11);
      bVar18 = (uint)lVar1 < local_30 - uVar11;
      if ((int)((iVar7 - iVar10) - (uint)bVar18) < 0 ==
          (SBORROW4(iVar7,iVar10) != SBORROW4(iVar7 - iVar10,(uint)bVar18))) {
        return;
      }
      uVar11 = *(int *)(param_1 + 0x18) - 1;
      *(uint *)(param_1 + 0x14) = uVar4 + 1;
      *(uint *)(param_1 + 0x18) = uVar11;
      if (0x91 < uVar4 + 1) {
        operator_delete((void *)**(undefined4 **)(param_1 + 8));
        uVar11 = *(uint *)(param_1 + 0x18);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 4;
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -0x49;
      }
      *(undefined1 *)(param_1 + 0x68) = 1;
    } while (*(uint *)(param_1 + 0x78) < uVar11);
  }
  return;
}


// ==== 00011180  FUN_00011180  size=1298

/* WARNING: Removing unreachable block (ram,0x00011688) */

void FUN_00011180(int param_1)

{
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  undefined4 extraout_r0_02;
  undefined4 extraout_r0_03;
  undefined4 extraout_r0_04;
  undefined4 extraout_r0_05;
  undefined4 extraout_r0_06;
  float *pfVar1;
  float *pfVar2;
  uint uVar3;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined4 uVar11;
  int iVar12;
  char cVar13;
  undefined4 uVar14;
  int iVar15;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar16;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  double dVar17;
  double __x;
  double __x_00;
  double __x_01;
  double __x_02;
  undefined4 extraout_s2;
  undefined4 extraout_s2_00;
  undefined4 extraout_s2_01;
  undefined4 extraout_s2_02;
  undefined4 extraout_s3;
  undefined4 extraout_s3_00;
  undefined4 extraout_s3_01;
  undefined4 extraout_s3_02;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined8 uVar24;
  undefined8 local_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined4 local_80;
  undefined4 local_74;
  
  if (*(int *)(param_1 + 0x18) == 0) goto LAB_00011662;
  uVar16 = FUN_000110cc(param_1);
  dVar17 = (double)CONCAT44(extraout_s1,uVar16);
  if (*(char *)(param_1 + 0x68) == '\0') goto LAB_00011662;
  uVar8 = *(uint *)(param_1 + 0x18);
  local_74 = (void *)0x0;
  uVar16 = extraout_s2;
  uVar7 = extraout_s3;
  if (uVar8 != 0) {
    if (0x3fffffff < uVar8) {
      uVar16 = std::__ndk1::__vector_base_common<true>::__throw_length_error();
      if (local_80 != (void *)0x0) {
        operator_delete(local_80);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar16);
    }
    local_74 = operator_new(uVar8 << 2);
    uVar16 = FUN_000122a8(local_74,uVar8 << 2);
    dVar17 = (double)CONCAT44(extraout_s1_00,uVar16);
    uVar16 = extraout_s2_00;
    uVar7 = extraout_s3_00;
  }
  local_80 = (void *)0x0;
  if (uVar8 == 0) {
    if (*(char *)(param_1 + 0x94) != '\0') {
      cVar13 = '\x01';
      goto LAB_00011286;
    }
LAB_000112cc:
    dVar18 = 0.0;
    uVar8 = 0;
    dVar20 = 0.0;
  }
  else {
    local_80 = operator_new(uVar8 << 2);
    uVar16 = FUN_000122a8(local_80,uVar8 << 2);
    dVar17 = (double)CONCAT44(extraout_s1_01,uVar16);
    cVar13 = *(char *)(param_1 + 0x94);
    if (cVar13 == '\0') {
      cVar13 = '\0';
      local_a8 = 0.5;
      local_a0 = 0.5;
    }
    else {
      dVar18 = 0.0;
      uVar3 = *(uint *)(param_1 + 0x14);
      dVar20 = 0.0;
      uVar5 = uVar8;
      do {
        uVar9 = uVar3 / 0x49;
        uVar6 = uVar3 % 0x49;
        uVar3 = uVar3 + 1;
        iVar10 = *(int *)(*(int *)(param_1 + 8) + uVar9 * 4) + uVar6 * 0x38;
        dVar22 = *(double *)(iVar10 + 0x30);
        dVar21 = *(double *)(iVar10 + 0x28);
        if (dVar18 < dVar22) {
          dVar18 = dVar22;
        }
        if (dVar20 < dVar21) {
          dVar20 = dVar21;
        }
        uVar5 = uVar5 - 1;
        uVar16 = extraout_s2_01;
        uVar7 = extraout_s3_01;
      } while (uVar5 != 0);
LAB_00011286:
      dVar17 = fmax(dVar17,(double)CONCAT44(uVar7,uVar16));
      dVar17 = fmax(dVar17,(double)CONCAT44(extraout_s3_02,extraout_s2_02));
      local_a0 = (double)CONCAT44(extraout_r1_00,extraout_r0_00) * 0.5;
      local_a8 = (double)CONCAT44(extraout_r1,extraout_r0) * 0.5;
      if (uVar8 == 0) goto LAB_000112cc;
    }
    local_98 = (char *)(param_1 + 0x94);
    uVar5 = 1;
    iVar10 = 0;
    dVar20 = 0.0;
    dVar18 = 0.0;
    while( true ) {
      uVar6 = (uVar8 + *(int *)(param_1 + 0x14)) - 1;
      uVar8 = (*(int *)(param_1 + 0x14) + uVar5) - 1;
      uVar3 = uVar8 % 0x49;
      iVar4 = *(int *)(*(int *)(param_1 + 8) + (uVar8 / 0x49) * 4);
      iVar15 = *(int *)(*(int *)(param_1 + 8) + (uVar6 / 0x49) * 4) + (uVar6 % 0x49) * 0x38;
      uVar8 = *(uint *)(iVar15 + 0x18);
      iVar12 = iVar4 + uVar3 * 0x38;
      uVar24 = FUN_00011dec(uVar8 - *(uint *)(iVar12 + 0x18),
                            (*(int *)(iVar15 + 0x1c) - *(int *)(iVar12 + 0x1c)) -
                            (uint)(uVar8 < *(uint *)(iVar12 + 0x18)),1000000,0);
      FUN_00011ca0((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
      uVar14 = *(undefined4 *)(iVar4 + uVar3 * 0x38);
      uVar16 = *(undefined4 *)(iVar12 + 0x10);
      uVar7 = *(undefined4 *)(iVar12 + 0x14);
      uVar11 = *(undefined4 *)(iVar12 + 4);
      if (cVar13 == '\0') {
        exp(__x);
        dVar17 = FUN_00011cd8(uVar16,uVar7);
        dVar22 = SQRT((double)(((ulonglong)dVar17 & 0xffffffff00000000) +
                              ((ulonglong)dVar17 & 0xffffffff)));
        exp(__x_01);
        dVar21 = dVar22 * (double)CONCAT44(extraout_r1_04,extraout_r0_04);
        dVar22 = dVar22 * (double)CONCAT44(extraout_r1_03,extraout_r0_03);
      }
      else {
        dVar21 = *(double *)(iVar12 + 0x28);
        dVar19 = *(double *)(iVar12 + 0x30);
        dVar17 = FUN_00011cd8(uVar16,uVar7);
        dVar23 = SQRT((double)(((ulonglong)dVar17 & 0xffffffff00000000) +
                              ((ulonglong)dVar17 & 0xffffffff)));
        dVar17 = exp(__x_00);
        exp(dVar17);
        dVar22 = (1.0 / (dVar21 / local_a8 + 1.0)) *
                 dVar23 * (double)CONCAT44(extraout_r1_02,extraout_r0_02);
        dVar21 = (1.0 / (dVar19 / local_a0 + 1.0)) *
                 dVar23 * (double)CONCAT44(extraout_r1_01,extraout_r0_01);
      }
      FUN_00011cd8(uVar14,uVar11);
      dVar17 = log(__x_02);
      dVar17 = log(dVar17);
      dVar17 = (double)CONCAT44((int)((ulonglong)dVar17 >> 0x20),(float)dVar22);
      dVar18 = dVar18 + dVar22;
      dVar20 = dVar20 + dVar21;
      *(float *)((int)local_74 + iVar10) = (float)dVar22;
      *(float *)((int)local_80 + iVar10) = (float)dVar21;
      uVar8 = *(uint *)(param_1 + 0x18);
      if (uVar8 <= uVar5) break;
      iVar10 = iVar10 + 4;
      uVar5 = uVar5 + 1;
      cVar13 = *local_98;
    }
  }
  dVar17 = exp(dVar17);
  exp(dVar17);
  if (uVar8 == 0) {
    dVar21 = 0.0;
    dVar17 = 0.0;
  }
  else {
    iVar15 = *(int *)(param_1 + 8);
    dVar17 = 0.0;
    dVar21 = 0.0;
    uVar5 = *(uint *)(param_1 + 0x14);
    iVar10 = 0;
    do {
      iVar4 = *(int *)(iVar15 + (uVar5 / 0x49) * 4);
      iVar12 = iVar4 + (uVar5 % 0x49) * 0x38;
      dVar23 = FUN_00011cd8(*(undefined4 *)(iVar4 + (uVar5 % 0x49) * 0x38),
                            *(undefined4 *)(iVar12 + 4));
      pfVar1 = (float *)((int)local_80 + iVar10);
      uVar5 = uVar5 + 1;
      dVar22 = *(double *)(iVar12 + 0x20) - (double)CONCAT44(extraout_r1_05,extraout_r0_05);
      uVar8 = uVar8 - 1;
      dVar23 = (double)(((ulonglong)dVar23 & 0xffffffff00000000) + ((ulonglong)dVar23 & 0xffffffff))
               - (double)CONCAT44(extraout_r1_06,extraout_r0_06);
      pfVar2 = (float *)((int)local_74 + iVar10);
      iVar10 = iVar10 + 4;
      dVar17 = dVar17 + (dVar22 * dVar22 * (double)*pfVar1) / dVar20;
      dVar21 = dVar21 + (dVar23 * dVar23 * (double)*pfVar2) / dVar18;
    } while (uVar8 != 0);
  }
  *(undefined1 *)(param_1 + 0x68) = 0;
  uVar24 = FUN_00011c24(SUB84(dVar20,0),(int)((ulonglong)dVar20 >> 0x20));
  *(undefined8 *)(param_1 + 0x58) = uVar24;
  uVar24 = FUN_00011c24(extraout_r0_05,extraout_r1_05);
  *(undefined8 *)(param_1 + 0x50) = uVar24;
  uVar24 = FUN_00011c24(SUB84(dVar18,0),(int)((ulonglong)dVar18 >> 0x20));
  *(undefined8 *)(param_1 + 0x40) = uVar24;
  uVar24 = FUN_00011c24(extraout_r0_06,extraout_r1_06);
  *(undefined8 *)(param_1 + 0x38) = uVar24;
  uVar24 = FUN_00011c24(SUB84(SQRT(dVar17),0),(int)((ulonglong)SQRT(dVar17) >> 0x20));
  *(undefined8 *)(param_1 + 0x60) = uVar24;
  uVar24 = FUN_00011c24(SUB84(SQRT(dVar21),0),(int)((ulonglong)SQRT(dVar21) >> 0x20));
  *(undefined8 *)(param_1 + 0x48) = uVar24;
  if (local_80 != (void *)0x0) {
    operator_delete(local_80);
  }
  if (local_74 != (void *)0x0) {
    operator_delete(local_74);
  }
LAB_00011662:
                    /* WARNING: Could not recover jumptable at 0x0001166a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}


// ==== 000116a0  facebook::abr::WeightedMeanBandwidthEstimator::vfunction3  size=56

void __thiscall
facebook::abr::WeightedMeanBandwidthEstimator::vfunction3
          (WeightedMeanBandwidthEstimator *this,int param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  FUN_00011180(param_1);
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  uVar2 = *(undefined8 *)(param_1 + 0x40);
  uVar3 = *(undefined8 *)(param_1 + 0x58);
  uVar4 = *(undefined8 *)(param_1 + 0x60);
  uVar5 = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)((int)&(this->data).offset_0x8 + 4) = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)&(this->data).offset_0x14 = uVar5;
  *(undefined8 *)this = uVar1;
  *(undefined8 *)((int)&(this->data).offset_0x0 + 4) = uVar2;
  *(undefined8 *)&(this->data).field_0x1c = uVar3;
  *(undefined8 *)&(this->data).field_0x24 = uVar4;
  return;
}


// ==== 000116d8  facebook::abr::WeightedMeanBandwidthEstimator::getSettingsRef  size=4

/* facebook::abr::WeightedMeanBandwidthEstimator::getSettingsRef() */

WeightedMeanBandwidthEstimator * __thiscall
facebook::abr::WeightedMeanBandwidthEstimator::getSettingsRef(WeightedMeanBandwidthEstimator *this)

{
  return (WeightedMeanBandwidthEstimator *)&(this->data).offset_0x6c;
}


// ==== 000116dc  facebook::abr::WeightedMeanBandwidthEstimator::getNumOfSamples  size=4

/* facebook::abr::WeightedMeanBandwidthEstimator::getNumOfSamples() */

undefined4 __thiscall
facebook::abr::WeightedMeanBandwidthEstimator::getNumOfSamples(WeightedMeanBandwidthEstimator *this)

{
  return (this->data).offset_0x14;
}


// ==== 000116e0  facebook::abr::WeightedMeanBandwidthEstimator::useLowPassFilterWithMultiplier  size=12

/* WARNING: Unknown calling convention: __cdecl -- yet parameter storage is locked */
/* facebook::abr::WeightedMeanBandwidthEstimator::useLowPassFilterWithMultiplier(double) */

void __cdecl
facebook::abr::WeightedMeanBandwidthEstimator::useLowPassFilterWithMultiplier
          (int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  *(undefined4 *)(param_1 + 0x98) = param_3;
  *(undefined4 *)(param_1 + 0x9c) = param_4;
  *(undefined1 *)(param_1 + 0x94) = 1;
  return;
}


// ==== 000116ec  facebook::abr::WeightedMeanBandwidthEstimator::WeightedMeanBandwidthEstimator  size=48

WeightedMeanBandwidthEstimator * __thiscall
facebook::abr::WeightedMeanBandwidthEstimator::WeightedMeanBandwidthEstimator
          (WeightedMeanBandwidthEstimator *this)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)(this->data).offset_0x2c;
  this->vftablePtr =
       (WeightedMeanBandwidthEstimator_vftable *)(*(int *)(DAT_0001171c + 0x116f6) + 8);
  if ((int *)&(this->data).field_0x1c == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_00011712;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_00011712:
  FUN_00010e84((undefined4 *)&this->data);
  return this;
}


// ==== 00011720  facebook::abr::WeightedMeanBandwidthEstimator::~WeightedMeanBandwidthEstimator  size=66

void __thiscall
facebook::abr::WeightedMeanBandwidthEstimator::~WeightedMeanBandwidthEstimator
          (WeightedMeanBandwidthEstimator *this)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)(this->data).offset_0x2c;
  this->vftablePtr =
       (WeightedMeanBandwidthEstimator_vftable *)(*(int *)(DAT_00011758 + 0x1172a) + 8);
  if ((int *)&(this->data).field_0x1c == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_00011746;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_00011746:
  FUN_00010e84((undefined4 *)&this->data);
  (*(code *)PTR_operator_delete_000137cc)(this);
  return;
}


// ==== 00011764  FUN_00011764  size=38

void FUN_00011764(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)__cxa_allocate_exception(4);
  uVar2 = *(undefined4 *)(DAT_00011790 + 0x11778);
  uVar3 = *(undefined4 *)(DAT_00011794 + 0x1177a);
  *piVar1 = *(int *)(DAT_0001178c + 0x11776) + 8;
                    /* WARNING: Subroutine does not return */
  __cxa_throw(piVar1,uVar2,uVar3);
}


// ==== 000117a8  FUN_000117a8  size=298

void FUN_000117a8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  void *pvVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  void *local_2c;
  void *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  void *local_1c;
  int *local_18;
  
  if (0x48 < (uint)param_1[4]) {
    param_1[4] = param_1[4] - 0x49;
LAB_000117b8:
    local_28 = *(void **)param_1[1];
    param_1[1] = (int)((undefined4 *)param_1[1] + 1);
    FUN_000118dc(param_1,&local_28);
    return;
  }
  iVar1 = param_1[3] - *param_1;
  pvVar4 = (void *)(param_1[2] - param_1[1] >> 2);
  if (pvVar4 < (void *)(iVar1 >> 2)) {
    if (param_1[3] == param_1[2]) {
      local_28 = operator_new(0xff8);
      FUN_00011a94(param_1,&local_28);
      goto LAB_000117b8;
    }
    local_28 = operator_new(0xff8);
    FUN_000118dc(param_1,&local_28);
  }
  else {
    uVar6 = iVar1 >> 1;
    local_18 = param_1 + 3;
    if (iVar1 == 0) {
      uVar6 = 1;
    }
    if (0x3fffffff < uVar6) {
      uVar2 = FUN_00010d8c((char *)(DAT_000118d8 + 0x118a0));
      operator_delete(pvVar4);
      if (local_20 != local_24) {
        local_20 = (undefined4 *)((int)local_20 + ~(((int)local_20 - (int)local_24) - 4U >> 2) * 4);
      }
      if (local_28 != (void *)0x0) {
        operator_delete(local_28);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar2);
    }
    local_28 = operator_new(uVar6 << 2);
    local_24 = (undefined4 *)((int)local_28 + (int)pvVar4 * 4);
    local_1c = (void *)((int)local_28 + uVar6 * 4);
    local_20 = local_24;
    local_2c = operator_new(0xff8);
    FUN_000118dc(&local_28,&local_2c);
    puVar5 = (undefined4 *)param_1[2];
    puVar7 = puVar5 + 1;
    while (puVar5 != (undefined4 *)param_1[1]) {
      puVar7 = puVar7 + -1;
      puVar5 = puVar5 + -1;
      FUN_00011a94((int *)&local_28,puVar5);
    }
    puVar3 = (undefined4 *)param_1[2];
    iVar1 = param_1[3];
    pvVar4 = (void *)*param_1;
    *param_1 = (int)local_28;
    param_1[1] = (int)local_24;
    param_1[2] = (int)local_20;
    param_1[3] = (int)local_1c;
    if (puVar3 != puVar5) {
      local_28 = (void *)((int)puVar3 - (int)puVar7);
    }
    local_20 = puVar3;
    if (puVar3 != puVar5) {
      local_20 = puVar3 + ~((uint)local_28 >> 2);
    }
    if (pvVar4 != (void *)0x0) {
      local_28 = pvVar4;
      local_24 = puVar5;
      local_1c = (void *)iVar1;
      operator_delete(pvVar4);
      return;
    }
  }
  return;
}


// ==== 000118dc  FUN_000118dc  size=440

int FUN_000118dc(undefined4 *param_1,undefined4 *param_2)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  undefined8 *puVar5;
  void *pvVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined4 *__dest;
  uint uVar9;
  size_t sVar10;
  uint uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  double dVar23;
  
  puVar14 = (undefined8 *)param_1[2];
  if (puVar14 != (undefined8 *)param_1[3]) goto LAB_00011a2c;
  puVar12 = (undefined8 *)*param_1;
  puVar13 = (undefined8 *)param_1[1];
  if (puVar12 < puVar13) {
    sVar10 = (int)puVar14 - (int)puVar13;
    iVar3 = (((int)puVar13 - (int)puVar12 >> 2) + 1) / 2;
    __dest = (undefined4 *)((int)puVar13 + iVar3 * -4);
    if (sVar10 != 0) {
      memmove(__dest,puVar13,sVar10);
      puVar13 = (undefined8 *)param_1[1];
    }
    puVar14 = (undefined8 *)((int)__dest + sVar10);
    param_1[1] = (undefined4 *)((int)puVar13 + iVar3 * -4);
    param_1[2] = puVar14;
    goto LAB_00011a2c;
  }
  uVar11 = (int)puVar14 - (int)puVar12 >> 1;
  if ((int)puVar14 - (int)puVar12 == 0) {
    uVar11 = 1;
  }
  if (0x3fffffff < uVar11) {
    FUN_00010d8c((char *)(iRam00011a90 + 0x11a8e));
    uVar21 = func_0x00273a92();
    piVar4 = (int *)uVar21;
    puVar13 = (undefined8 *)piVar4[1];
    puVar14 = puVar13;
    if (puVar13 != (undefined8 *)*piVar4) goto LAB_00011c04;
    uVar9 = piVar4[2];
    uVar11 = piVar4[3];
    if (uVar9 < uVar11) {
      sVar10 = uVar9 - (int)puVar13;
      iVar3 = (((int)(uVar11 - uVar9) >> 2) + 1) / 2;
      puVar14 = (undefined8 *)(uVar9 + iVar3 * 4);
      if (sVar10 != 0) {
        puVar14 = (undefined8 *)((int)puVar14 - sVar10);
        memmove(puVar14,puVar13,sVar10);
        uVar9 = piVar4[2];
      }
      piVar4[1] = (int)puVar14;
      piVar4[2] = uVar9 + iVar3 * 4;
      goto LAB_00011c04;
    }
    uVar17 = (int)(uVar11 - (int)puVar13) >> 1;
    if (uVar11 - (int)puVar13 == 0) {
      uVar17 = 1;
    }
    if (0x3fffffff < uVar17) {
      FUN_00010d8c((char *)(iRam00011c20 + 0x11c1e));
      dVar23 = (double)func_0x000e3c22();
      if ((int)((uint)(dVar23 < 0.0) << 0x1f) < 0) {
        uVar21 = FUN_00011c50(SUB84(-dVar23,0),(int)((ulonglong)-dVar23 >> 0x20));
        return -(int)uVar21;
      }
      if (0.0 < dVar23) {
        dVar23 = dVar23 + (double)((uint)(0.0 < dVar23 * DAT_00011c90) *
                                  (int)(longlong)(dVar23 * DAT_00011c90)) * DAT_00011c98;
        return (uint)(0.0 < dVar23) * (int)(longlong)dVar23;
      }
      return 0;
    }
    uVar11 = uVar9 - (int)puVar13;
    uVar2 = uVar17 + 3 >> 2;
    pvVar1 = operator_new(uVar17 << 2);
    puVar14 = (undefined8 *)((int)pvVar1 + uVar2 * 4);
    puVar12 = puVar14;
    if (uVar11 != 0) {
      puVar12 = (undefined8 *)((int)puVar14 + uVar11);
      uVar7 = uVar11 | (int)uVar11 >> 0x1f;
      uVar9 = (int)puVar13 - uVar9;
      uVar19 = 1;
      if ((int)uVar7 < 1) {
        uVar19 = uVar7;
      }
      uVar20 = uVar11;
      if ((int)uVar11 < (int)uVar9) {
        uVar20 = uVar9;
      }
      uVar19 = (uVar20 >> 2) * uVar19 * 4 - 4;
      puVar5 = puVar13;
      puVar16 = puVar14;
      if (uVar19 != 0) {
        uVar20 = 1;
        if ((int)uVar7 < 1) {
          uVar20 = uVar7;
        }
        uVar18 = uVar11;
        if ((int)uVar11 < (int)uVar9) {
          uVar18 = uVar9;
        }
        iVar3 = uVar20 * (uVar18 >> 2);
        uVar20 = uVar17 + 3 & 0xfffffffc;
        if (((undefined4 *)((int)puVar13 + iVar3 * 4) <= (undefined4 *)((int)pvVar1 + uVar20)) ||
           ((undefined8 *)(uVar20 + iVar3 * 4 + (int)pvVar1) <= puVar13)) {
          uVar20 = (uVar19 >> 2) + 1;
          uVar18 = uVar20 & 0xfffffffe;
          puVar5 = (undefined8 *)((int)puVar13 + uVar18 * 4);
          puVar16 = (undefined8 *)((int)puVar14 + uVar18 * 4);
          puVar8 = puVar13;
          uVar19 = uVar18;
          puVar15 = puVar14;
          do {
            uVar22 = *puVar8;
            puVar8 = puVar8 + 1;
            uVar19 = uVar19 - 2;
            *puVar15 = uVar22;
            puVar15 = puVar15 + 1;
          } while (uVar19 != 0);
          if (uVar20 == uVar18) goto LAB_00011bec;
        }
      }
      uVar19 = 1;
      if ((int)uVar7 < 1) {
        uVar19 = uVar7;
      }
      if ((int)uVar11 < (int)uVar9) {
        uVar11 = uVar9;
      }
      do {
        puVar8 = (undefined8 *)((int)puVar16 + 4);
        *(undefined4 *)puVar16 = *(undefined4 *)puVar5;
        puVar5 = (undefined8 *)((int)puVar5 + 4);
        puVar16 = puVar8;
      } while ((undefined8 *)(uVar19 * (uVar11 >> 2) * 4 + uVar2 * 4 + (int)pvVar1) != puVar8);
    }
LAB_00011bec:
    *piVar4 = (int)pvVar1;
    piVar4[1] = (int)puVar14;
    piVar4[2] = (int)puVar12;
    piVar4[3] = (int)((int)pvVar1 + uVar17 * 4);
    if (puVar13 != (undefined8 *)0x0) {
      operator_delete(puVar13);
      puVar14 = (undefined8 *)piVar4[1];
    }
LAB_00011c04:
    *(undefined4 *)((int)puVar14 + -4) = *(undefined4 *)((ulonglong)uVar21 >> 0x20);
    iVar3 = piVar4[1];
    piVar4[1] = iVar3 + -4;
    return iVar3 + -4;
  }
  uVar9 = (int)puVar14 - (int)puVar13;
  pvVar1 = operator_new(uVar11 << 2);
  puVar16 = (undefined8 *)((int)pvVar1 + (uVar11 >> 2) * 4);
  pvVar6 = (void *)((int)pvVar1 + uVar11 * 4);
  puVar5 = puVar16;
  if (uVar9 == 0) {
LAB_00011a16:
    *param_1 = pvVar1;
    param_1[1] = puVar16;
    param_1[2] = puVar5;
    param_1[3] = pvVar6;
    puVar14 = puVar5;
  }
  else {
    uVar19 = uVar9 | (int)uVar9 >> 0x1f;
    uVar2 = (int)puVar13 - (int)puVar14;
    uVar17 = 1;
    if ((int)uVar19 < 1) {
      uVar17 = uVar19;
    }
    uVar7 = uVar9;
    if ((int)uVar9 < (int)uVar2) {
      uVar7 = uVar2;
    }
    puVar5 = (undefined8 *)((int)puVar16 + uVar9);
    uVar17 = (uVar7 >> 2) * uVar17 * 4 - 4;
    puVar14 = puVar16;
    if (uVar17 == 0) {
LAB_000119e8:
      uVar17 = 1;
      if ((int)uVar19 < 1) {
        uVar17 = uVar19;
      }
      if ((int)uVar9 < (int)uVar2) {
        uVar9 = uVar2;
      }
      do {
        puVar8 = (undefined8 *)((int)puVar14 + 4);
        *(undefined4 *)puVar14 = *(undefined4 *)puVar13;
        puVar14 = puVar8;
        puVar13 = (undefined8 *)((int)puVar13 + 4);
      } while ((undefined8 *)(uVar17 * (uVar9 >> 2) * 4 + (uVar11 >> 2) * 4 + (int)pvVar1) != puVar8
              );
      goto LAB_00011a16;
    }
    uVar7 = 1;
    if ((int)uVar19 < 1) {
      uVar7 = uVar19;
    }
    uVar20 = uVar9;
    if ((int)uVar9 < (int)uVar2) {
      uVar20 = uVar2;
    }
    iVar3 = (uVar20 >> 2) * uVar7;
    if (((undefined4 *)((int)pvVar1 + (uVar11 & 0xfffffffc)) <
         (undefined4 *)((int)puVar13 + iVar3 * 4)) &&
       (puVar13 < (undefined8 *)((uVar11 & 0xfffffffc) + iVar3 * 4 + (int)pvVar1)))
    goto LAB_000119e8;
    uVar20 = (uVar17 >> 2) + 1;
    uVar7 = uVar20 & 0xfffffffe;
    puVar8 = (undefined8 *)((int)puVar13 + uVar7 * 4);
    uVar17 = uVar7;
    do {
      uVar21 = *puVar13;
      puVar13 = puVar13 + 1;
      uVar17 = uVar17 - 2;
      *puVar14 = uVar21;
      puVar14 = puVar14 + 1;
    } while (uVar17 != 0);
    puVar14 = (undefined8 *)((int)puVar16 + uVar7 * 4);
    puVar13 = puVar8;
    if (uVar20 != uVar7) goto LAB_000119e8;
    *param_1 = pvVar1;
    param_1[1] = puVar16;
    param_1[2] = puVar5;
    param_1[3] = pvVar6;
    puVar14 = puVar5;
  }
  if (puVar12 != (undefined8 *)0x0) {
    operator_delete(puVar12);
    puVar14 = (undefined8 *)param_1[2];
  }
LAB_00011a2c:
  *(undefined4 *)puVar14 = *param_2;
  iVar3 = param_1[2];
  param_1[2] = iVar3 + 4;
  return iVar3 + 4;
}


// ==== 00011a94  FUN_00011a94  size=400

int FUN_00011a94(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  void *pvVar2;
  int iVar3;
  undefined8 *puVar4;
  uint uVar5;
  size_t __n;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined8 *puVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *__src;
  undefined8 *__dest;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  double dVar17;
  
  __src = (undefined8 *)param_1[1];
  __dest = __src;
  if (__src != (undefined8 *)*param_1) goto LAB_00011c04;
  uVar7 = param_1[2];
  uVar1 = param_1[3];
  if (uVar7 < uVar1) {
    __n = uVar7 - (int)__src;
    iVar3 = (((int)(uVar1 - uVar7) >> 2) + 1) / 2;
    __dest = (undefined8 *)(uVar7 + iVar3 * 4);
    if (__n != 0) {
      __dest = (undefined8 *)((int)__dest - __n);
      memmove(__dest,__src,__n);
      uVar7 = param_1[2];
    }
    param_1[1] = (int)__dest;
    param_1[2] = uVar7 + iVar3 * 4;
    goto LAB_00011c04;
  }
  uVar10 = (int)(uVar1 - (int)__src) >> 1;
  if (uVar1 - (int)__src == 0) {
    uVar10 = 1;
  }
  if (0x3fffffff < uVar10) {
    FUN_00010d8c((char *)(iRam00011c20 + 0x11c1e));
    dVar17 = (double)func_0x000e3c22();
    if ((int)((uint)(dVar17 < 0.0) << 0x1f) < 0) {
      uVar16 = FUN_00011c50(SUB84(-dVar17,0),(int)((ulonglong)-dVar17 >> 0x20));
      return -(int)uVar16;
    }
    if (dVar17 <= 0.0) {
      return 0;
    }
    dVar17 = dVar17 + (double)((uint)(0.0 < dVar17 * DAT_00011c90) *
                              (int)(longlong)(dVar17 * DAT_00011c90)) * DAT_00011c98;
    return (uint)(0.0 < dVar17) * (int)(longlong)dVar17;
  }
  uVar1 = uVar7 - (int)__src;
  uVar6 = uVar10 + 3 >> 2;
  pvVar2 = operator_new(uVar10 << 2);
  __dest = (undefined8 *)((int)pvVar2 + uVar6 * 4);
  puVar4 = __dest;
  if (uVar1 != 0) {
    puVar4 = (undefined8 *)((int)__dest + uVar1);
    uVar5 = uVar1 | (int)uVar1 >> 0x1f;
    uVar7 = (int)__src - uVar7;
    uVar14 = 1;
    if ((int)uVar5 < 1) {
      uVar14 = uVar5;
    }
    uVar8 = uVar1;
    if ((int)uVar1 < (int)uVar7) {
      uVar8 = uVar7;
    }
    uVar14 = (uVar8 >> 2) * uVar14 * 4 - 4;
    puVar9 = __src;
    puVar11 = __dest;
    if (uVar14 != 0) {
      uVar8 = 1;
      if ((int)uVar5 < 1) {
        uVar8 = uVar5;
      }
      uVar15 = uVar1;
      if ((int)uVar1 < (int)uVar7) {
        uVar15 = uVar7;
      }
      iVar3 = uVar8 * (uVar15 >> 2);
      uVar8 = uVar10 + 3 & 0xfffffffc;
      if (((undefined4 *)((int)__src + iVar3 * 4) <= (undefined4 *)((int)pvVar2 + uVar8)) ||
         ((undefined8 *)(uVar8 + iVar3 * 4 + (int)pvVar2) <= __src)) {
        uVar8 = (uVar14 >> 2) + 1;
        uVar15 = uVar8 & 0xfffffffe;
        puVar9 = (undefined8 *)((int)__src + uVar15 * 4);
        puVar11 = (undefined8 *)((int)__dest + uVar15 * 4);
        puVar12 = __src;
        uVar14 = uVar15;
        puVar13 = __dest;
        do {
          uVar16 = *puVar12;
          puVar12 = puVar12 + 1;
          uVar14 = uVar14 - 2;
          *puVar13 = uVar16;
          puVar13 = puVar13 + 1;
        } while (uVar14 != 0);
        if (uVar8 == uVar15) goto LAB_00011bec;
      }
    }
    uVar14 = 1;
    if ((int)uVar5 < 1) {
      uVar14 = uVar5;
    }
    if ((int)uVar1 < (int)uVar7) {
      uVar1 = uVar7;
    }
    do {
      puVar12 = (undefined8 *)((int)puVar11 + 4);
      *(undefined4 *)puVar11 = *(undefined4 *)puVar9;
      puVar9 = (undefined8 *)((int)puVar9 + 4);
      puVar11 = puVar12;
    } while ((undefined8 *)(uVar14 * (uVar1 >> 2) * 4 + uVar6 * 4 + (int)pvVar2) != puVar12);
  }
LAB_00011bec:
  *param_1 = (int)pvVar2;
  param_1[1] = (int)__dest;
  param_1[2] = (int)puVar4;
  param_1[3] = (int)((int)pvVar2 + uVar10 * 4);
  if (__src != (undefined8 *)0x0) {
    operator_delete(__src);
    __dest = (undefined8 *)param_1[1];
  }
LAB_00011c04:
  *(undefined4 *)((int)__dest + -4) = *param_2;
  iVar3 = param_1[1];
  param_1[1] = iVar3 + -4;
  return iVar3 + -4;
}


// ==== 00011c24  FUN_00011c24  size=44

undefined8 FUN_00011c24(undefined4 param_1,undefined4 param_2)

{
  double dVar1;
  uint uVar2;
  undefined8 uVar3;
  
  if ((int)((uint)((double)CONCAT44(param_2,param_1) < 0.0) << 0x1f) < 0) {
    dVar1 = -(double)CONCAT44(param_2,param_1);
    uVar3 = FUN_00011c50(SUB84(dVar1,0),(int)((ulonglong)dVar1 >> 0x20));
    return CONCAT44(-(uint)((int)uVar3 != 0) - (int)((ulonglong)uVar3 >> 0x20),-(int)uVar3);
  }
  dVar1 = (double)CONCAT44(param_2,param_1);
  if (0.0 < dVar1) {
    uVar2 = (uint)(0.0 < dVar1 * DAT_00011c90) * (int)(longlong)(dVar1 * DAT_00011c90);
    dVar1 = dVar1 + (double)uVar2 * DAT_00011c98;
    return CONCAT44(uVar2,(uint)(0.0 < dVar1) * (int)(longlong)dVar1);
  }
  return 0;
}


// ==== 00011c50  FUN_00011c50  size=58

undefined8 FUN_00011c50(undefined4 param_1,undefined4 param_2)

{
  double dVar1;
  uint uVar2;
  
  dVar1 = (double)CONCAT44(param_2,param_1);
  if (0.0 < dVar1) {
    uVar2 = (uint)(0.0 < dVar1 * DAT_00011c90) * (int)(longlong)(dVar1 * DAT_00011c90);
    dVar1 = dVar1 + (double)uVar2 * DAT_00011c98;
    return CONCAT44(uVar2,(uint)(0.0 < dVar1) * (int)(longlong)dVar1);
  }
  return 0;
}


// ==== 00011ca0  FUN_00011ca0  size=40

double FUN_00011ca0(undefined4 param_1,int param_2)

{
  return DAT_00011cd0 + (double)(longlong)param_2 * DAT_00011cc8 +
         (double)CONCAT44(0x43300000,param_1);
}


// ==== 00011cd8  FUN_00011cd8  size=38

double FUN_00011cd8(undefined4 param_1,undefined4 param_2)

{
  return (double)CONCAT44(0x45300000,param_2) + DAT_00011d00 + (double)CONCAT44(0x43300000,param_1);
}


// ==== 00011d08  FUN_00011d08  size=224

int FUN_00011d08(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 == 0 && param_2 == 0) {
    return DAT_00011de8;
  }
  uVar2 = LZCOUNT(param_1) + 0x20;
  if (param_2 != 0) {
    uVar2 = LZCOUNT(param_2);
  }
  uVar1 = uVar2 ^ 0x3f;
  if (uVar2 < 0x28) {
    uVar6 = 0x40 - uVar2;
    if (uVar6 != 0x1a) {
      if (uVar6 == 0x19) {
        param_1 = param_1 << 1;
      }
      else {
        uVar4 = param_1 >> (0x26 - uVar2 & 0xff) | param_2 << (0x20 - (0x26 - uVar2) & 0xff);
        uVar5 = 6 - uVar2;
        if (-1 < (int)uVar5) {
          uVar4 = param_2 >> (uVar5 & 0xff);
        }
        uVar3 = uVar2 - 6;
        uVar5 = param_1 >> (uVar5 & 0xff) | param_2 << uVar2 + 0x1a;
        if (-1 < (int)uVar3) {
          uVar5 = param_1 << (uVar3 & 0xff);
        }
        uVar2 = param_1 << uVar2 + 0x1a;
        if (-1 < (int)uVar3) {
          uVar2 = 0;
        }
        uVar2 = uVar2 | uVar5;
        if (uVar2 != 0) {
          uVar2 = 1;
        }
        param_1 = uVar2 | uVar4;
      }
    }
    uVar4 = (param_1 | (param_1 << 0x1d) >> 0x1f) + 1;
    if ((int)(uVar4 * 0x20) < 0) {
      uVar4 = uVar4 >> 3;
      uVar1 = uVar6;
    }
    else {
      uVar4 = uVar4 >> 2;
    }
  }
  else {
    uVar4 = param_1 << (uVar2 - 0x28 & 0xff);
    if (-1 < (int)(uVar2 - 0x48)) {
      uVar4 = 0;
    }
  }
  return (uVar4 & 0x7fffff | uVar1 << 0x17) + 0x3f800000;
}


// ==== 00011dec  FUN_00011dec  size=20

void FUN_00011dec(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int local_10 [2];
  
  FUN_00011e00(param_1,param_2,param_3,param_4,local_10);
  return;
}


// ==== 00011e00  FUN_00011e00  size=116

void FUN_00011e00(uint param_1,uint param_2,uint param_3,uint param_4,int *param_5)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  undefined8 uVar4;
  uint local_20;
  uint uStack_1c;
  int local_14;
  
  uVar1 = (int)param_2 >> 0x1f;
  uVar2 = (int)param_4 >> 0x1f;
  piVar3 = *(int **)(DAT_00011e74 + 0x11e12);
  local_14 = *piVar3;
  uVar4 = FUN_00011e78((param_1 ^ uVar1) - uVar1,
                       ((param_2 ^ uVar1) - uVar1) - (uint)((param_1 ^ uVar1) < uVar1),
                       (param_3 ^ uVar2) - uVar2,
                       ((param_4 ^ uVar2) - uVar2) - (uint)((param_3 ^ uVar2) < uVar2),&local_20);
  *param_5 = (local_20 ^ uVar1) - uVar1;
  param_5[1] = ((uStack_1c ^ uVar1) - uVar1) - (uint)((local_20 ^ uVar1) < uVar1);
  uVar2 = (int)(param_4 ^ param_2) >> 0x1f;
  uVar1 = (uint)uVar4 ^ uVar2;
  if (*piVar3 != local_14) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1 - uVar2,
                     (((uint)((ulonglong)uVar4 >> 0x20) ^ uVar2) - uVar2) - (uint)(uVar1 < uVar2));
  }
  return;
}


// ==== 00011e78  FUN_00011e78  size=540

undefined8 FUN_00011e78(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  if (param_2 == 0) {
    if (param_4 != 0) {
      param_2 = 0;
      if (param_5 != (uint *)0x0) {
        *param_5 = param_1;
        param_5[1] = 0;
      }
      param_1 = 0;
      goto LAB_00012042;
    }
    if (param_5 != (uint *)0x0) {
      param_5[1] = 0;
      FUN_000122b0(param_1,param_3);
      *param_5 = extraout_r1;
    }
LAB_00011fae:
    param_1 = FUN_00012094(param_1,param_3);
    param_2 = 0;
    goto LAB_00012042;
  }
  if (param_3 == 0) {
    if (param_4 == 0) goto LAB_00012042;
    if (param_1 == 0) {
      param_1 = param_2;
      param_3 = param_4;
      if (param_5 != (uint *)0x0) {
        *param_5 = 0;
        FUN_000122b0(param_2,param_4);
        param_5[1] = extraout_r1_00;
      }
      goto LAB_00011fae;
    }
    if ((param_4 & param_4 - 1) == 0) {
      if (param_5 != (uint *)0x0) {
        *param_5 = param_1;
        param_5[1] = param_4 - 1 & param_2;
      }
      bVar2 = (byte)param_4;
      bVar3 = (byte)(param_4 >> 8);
      bVar4 = (byte)(param_4 >> 0x10);
      bVar1 = (byte)(param_4 >> 0x18);
      param_1 = param_2 >>
                LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                         << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                      bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                        0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                              bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                            bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                        (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                         << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                      bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8
                        | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
      param_2 = 0;
      goto LAB_00012042;
    }
    uVar6 = LZCOUNT(param_4) - LZCOUNT(param_2);
    if (uVar6 < 0x1f) {
      uVar5 = uVar6 + 1;
      goto LAB_00011fcc;
    }
  }
  else {
    if (param_4 == 0) {
      if ((param_3 & param_3 - 1) == 0) {
        if (param_5 != (uint *)0x0) {
          *param_5 = param_3 - 1 & param_1;
          param_5[1] = 0;
        }
        if (param_3 != 1) {
          bVar2 = (byte)param_3;
          bVar3 = (byte)(param_3 >> 8);
          bVar4 = (byte)(param_3 >> 0x10);
          bVar1 = (byte)(param_3 >> 0x18);
          uVar6 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                           bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                         bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                       bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                          (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                           bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                         bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                       bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                          (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                           bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                         bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                       bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                          (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
          iVar10 = param_2 << 1;
          param_2 = param_2 >> uVar6;
          param_1 = iVar10 << (~uVar6 & 0x1f) | param_1 >> (uVar6 & 0x1f);
        }
        goto LAB_00012042;
      }
      uVar5 = (LZCOUNT(param_3) - LZCOUNT(param_2)) + 0x21;
      if (uVar5 == 0x20) goto LAB_00011f8a;
      if (uVar5 < 0x20) {
        uVar11 = 0;
        uVar13 = param_1 << (0x20 - uVar5 & 0xff);
        uVar9 = param_2 << (0x20 - uVar5 & 0xff) | param_1 >> (uVar5 & 0xff);
        uVar7 = param_2 >> (uVar5 & 0xff);
        uVar6 = 0;
        if (uVar5 != 0) goto LAB_00011fe4;
      }
      else {
        uVar6 = (LZCOUNT(param_3) - LZCOUNT(param_2)) + 1;
        uVar13 = param_2 << (0x40 - uVar5 & 0xff) | param_1 >> (uVar6 & 0xff);
        uVar9 = param_2 >> (uVar6 & 0xff);
        uVar6 = param_1 << (0x40 - uVar5 & 0xff);
        uVar7 = 0;
LAB_00011fe4:
        uVar12 = 0;
        do {
          uVar7 = uVar7 << 1 | uVar9 >> 0x1f;
          uVar8 = uVar9 << 1 | uVar13 >> 0x1f;
          uVar11 = (int)(~uVar7 + param_4 + CARRY4(~uVar8,param_3)) >> 0x1f;
          uVar9 = uVar8 - (param_3 & uVar11);
          uVar7 = (uVar7 - (param_4 & uVar11)) - (uint)(uVar8 < (param_3 & uVar11));
          uVar11 = uVar11 & 1;
          uVar13 = uVar13 << 1 | uVar6 >> 0x1f;
          uVar6 = uVar12 | uVar6 << 1;
          uVar5 = uVar5 - 1;
          uVar12 = uVar11;
        } while (uVar5 != 0);
      }
      param_2 = uVar6 >> 0x1f | uVar13 << 1;
      param_1 = uVar6 * 2 + uVar11;
      if (param_5 != (uint *)0x0) {
        *param_5 = uVar9;
        param_5[1] = uVar7;
      }
      goto LAB_00012042;
    }
    uVar6 = LZCOUNT(param_4) - LZCOUNT(param_2);
    if (uVar6 < 0x20) {
      uVar5 = uVar6 + 1;
      if (uVar5 == 0x20) {
LAB_00011f8a:
        uVar7 = 0;
        uVar5 = 0x20;
        uVar9 = param_2;
        uVar13 = param_1;
      }
      else {
LAB_00011fcc:
        uVar7 = param_2 >> (uVar5 & 0xff);
        uVar9 = param_1 >> (uVar5 & 0xff) | param_2 << (0x1f - uVar6 & 0xff);
        uVar13 = param_1 << (0x1f - uVar6 & 0xff);
      }
      uVar6 = 0;
      goto LAB_00011fe4;
    }
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = param_1;
    param_5[1] = param_2;
  }
  param_1 = 0;
  param_2 = 0;
LAB_00012042:
  return CONCAT44(param_2,param_1);
}


// ==== 00012094  FUN_00012094  size=60

void FUN_00012094(uint param_1,uint param_2)

{
  if (param_2 == 0) {
    FUN_00012294();
    return;
  }
  if (param_2 != 1) {
    if (param_2 <= param_1) {
                    /* WARNING: Could not recover jumptable at 0x000120c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_00012283 + (LZCOUNT(param_2) - LZCOUNT(param_1)) * -0xe))();
      return;
    }
    return;
  }
  return;
}


// ==== 00012294  FUN_00012294  size=2

void FUN_00012294(void)

{
  return;
}


// ==== 0001229c  FUN_0001229c  size=10

void FUN_0001229c(void *param_1,size_t param_2,int param_3)

{
  (*DAT_000137f8)(param_1,param_3,param_2);
  return;
}


// ==== 000122a8  FUN_000122a8  size=20

void FUN_000122a8(void *param_1,size_t param_2)

{
  (*DAT_000137f8)(param_1,0,param_2);
  return;
}


// ==== 000122b0  FUN_000122b0  size=16

void FUN_000122b0(uint param_1,uint param_2)

{
  uint local_8;
  
  FUN_000122c0(param_1,param_2,&local_8);
  return;
}


// ==== 000122c0  FUN_000122c0  size=74

uint FUN_000122c0(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = FUN_00012294();
    return uVar1;
  }
  if (param_2 != 1) {
    if (param_2 <= param_1) {
                    /* WARNING: Could not recover jumptable at 0x000122f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)(&UNK_000124a5 + (LZCOUNT(param_2) - LZCOUNT(param_1)) * -0xe))();
      return uVar1;
    }
    *param_3 = param_1;
    return 0;
  }
  *param_3 = 0;
  return param_1;
}


