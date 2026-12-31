/* 00010d38  entry */

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_000137a8)((int)&DAT_00010d44 + DAT_00010d44);
  return;
}



/* 00010d48  FUN_00010d48 */

void FUN_00010d48(void)

{
  return;
}



/* 00010d4c  _FINI_0 */

void _FINI_0(void)

{
  return;
}



/* 00010d8c  FUN_00010d8c */

void FUN_00010d8c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  
  uVar1 = __wrap___cxa_allocate_exception(8);
  FUN_00010dc8();
  uVar2 = __wrap___cxa_throw(uVar1,*(undefined4 *)(iRam00010dc0 + 0x10da6),
                             *(undefined4 *)(iRam00010dc4 + 0x10da8));
  __wrap___cxa_free_exception(uVar1);
  uVar1 = __wrap__Unwind_Resume(uVar2);
  piVar3 = (int *)__wrap__ZNSt11logic_errorC2EPKc(uVar1);
  *piVar3 = *(int *)(DAT_00010ddc + 0x10dd4) + 8;
  return;
}



/* 00010dc8  FUN_00010dc8 */

void FUN_00010dc8(void)

{
  int *piVar1;
  
  piVar1 = (int *)__wrap__ZNSt11logic_errorC2EPKc();
  *piVar1 = *(int *)(DAT_00010ddc + 0x10dd4) + 8;
  return;
}



/* 00010de0  WeightedMeanBandwidthEstimator */

/* facebook::abr::WeightedMeanBandwidthEstimator::WeightedMeanBandwidthEstimator(std::__ndk1::function<std::__ndk1::chrono::time_point<std::__ndk1::chrono::steady_clock,
   std::__ndk1::chrono::duration<long long, std::__ndk1::ratio<1ll, 1000000000ll> > > ()>) */

WeightedMeanBandwidthEstimator * __thiscall
facebook::abr::WeightedMeanBandwidthEstimator::WeightedMeanBandwidthEstimator
          (WeightedMeanBandwidthEstimator *this,int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)(DAT_00010e80 + 0x10df0);
  *(undefined8 *)(this + 4) = 0;
  *(undefined8 *)(this + 0xc) = 0;
  iVar2 = *piVar1;
  *(undefined4 *)(this + 0x14) = 0;
  *(undefined4 *)(this + 0x18) = 0;
  *(int *)this = iVar2 + 8;
  iVar2 = *(int *)(param_1 + 0x10);
  if (iVar2 == 0) {
    *(undefined4 *)(this + 0x30) = 0;
  }
  else if (param_1 == iVar2) {
    *(WeightedMeanBandwidthEstimator **)(this + 0x30) = this + 0x20;
    (**(code **)(**(int **)(param_1 + 0x10) + 0xc))(*(int **)(param_1 + 0x10),this + 0x20);
  }
  else {
    *(int *)(this + 0x30) = iVar2;
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  FUN_0001229c(this + 0x38,0x30,0xff);
  *(undefined4 *)(this + 0x98) = 0;
  *(undefined4 *)(this + 0x9c) = 0x3ff00000;
  *(undefined4 *)(this + 0x8c) = 0x3fd00000;
  *(undefined4 *)(this + 0x90) = 0xffffffff;
  this[0x94] = (WeightedMeanBandwidthEstimator)0x0;
  *(undefined4 *)(this + 0x6c) = 0;
  *(undefined4 *)(this + 0x70) = 0x14;
  *(undefined4 *)(this + 0x74) = 0;
  *(undefined4 *)(this + 0x78) = 10;
  *(undefined4 *)(this + 0x84) = 0x3fb99999;
  *(undefined4 *)(this + 0x88) = 0;
  this[0x68] = (WeightedMeanBandwidthEstimator)0x0;
  *(undefined4 *)(this + 0x7c) = 20000;
  *(undefined4 *)(this + 0x80) = 0x9999999a;
  return this;
}



/* 00010e84  FUN_00010e84 */

int * FUN_00010e84(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  bool bVar7;
  
  puVar4 = (undefined4 *)param_1[1];
  puVar6 = (undefined4 *)param_1[2];
  param_1[5] = 0;
  iVar1 = (int)puVar6 - (int)puVar4;
  while (uVar2 = iVar1 >> 2, 2 < uVar2) {
    __wrap__ZdlPv(*puVar4);
    puVar6 = (undefined4 *)param_1[2];
    puVar4 = (undefined4 *)(param_1[1] + 4);
    param_1[1] = (int)puVar4;
    iVar1 = (int)puVar6 - (int)puVar4;
  }
  if (uVar2 == 1) {
    iVar1 = 0x24;
  }
  else {
    if (uVar2 != 2) goto LAB_00010ebe;
    iVar1 = 0x49;
  }
  param_1[4] = iVar1;
LAB_00010ebe:
  if (puVar4 != puVar6) {
    do {
      puVar5 = puVar4 + 1;
      __wrap__ZdlPv(*puVar4);
      puVar4 = puVar5;
    } while (puVar6 != puVar5);
    uVar3 = param_1[1];
    uVar2 = param_1[2];
    bVar7 = uVar2 != uVar3;
    if (bVar7) {
      uVar3 = (uVar2 - uVar3) - 4;
    }
    if (bVar7) {
      uVar2 = uVar2 + ~(uVar3 >> 2) * 4;
    }
    if (bVar7) {
      param_1[2] = uVar2;
    }
  }
  if (*param_1 != 0) {
    __wrap__ZdlPv();
  }
  return param_1;
}



/* 00010ef4  enqueueSample */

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
  undefined8 *puVar7;
  uint uVar8;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  int iVar16;
  char cVar17;
  undefined4 uVar18;
  uint in_r12;
  int iVar19;
  int iVar20;
  uint unaff_lr;
  int iVar21;
  bool bVar22;
  undefined4 uVar23;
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
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  undefined8 uVar29;
  double dVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  double dVar34;
  undefined8 uVar35;
  double dStack_128;
  double dStack_120;
  char *pcStack_118;
  void *pvStack_100;
  void *pvStack_f4;
  uint uStack_80;
  int iStack_7c;
  uint uStack_48;
  uint local_44;
  
  bVar22 = param_3_00 == 0 && param_4 == 0;
  if (param_3_00 != 0 || param_4 != 0) {
    bVar22 = param_5 == 0 && param_6 == 0;
    unaff_lr = param_5;
    in_r12 = param_6;
  }
  if ((bVar22) || (param_8 < in_r12 || in_r12 - param_8 < (uint)(param_7 <= unaff_lr))) {
    return;
  }
  iVar21 = *(int *)(param_1 + 0x90);
  if (iVar21 < 1) {
    if (param_4 == 0 && (*(uint *)(param_1 + 0x7c) <= param_3_00) <= param_4) {
      return;
    }
  }
  else {
    iVar19 = *(int *)(param_1 + 0x6c);
    if (param_4 == 0 && (*(uint *)(param_1 + 0x7c) <= param_3_00) <= param_4) {
      iVar20 = iVar19;
      if (iVar19 < iVar21) {
        iVar20 = iVar19 + 1;
      }
      if (iVar19 < iVar21) {
        *(int *)(param_1 + 0x6c) = iVar20;
      }
      if (iVar20 < iVar21) {
        return;
      }
    }
    else if (0 < iVar19) {
      *(int *)(param_1 + 0x6c) = iVar19 + -1;
    }
  }
  if (*(int **)(param_1 + 0x30) == (int *)0x0) {
    iVar21 = FUN_00011764();
    if (*(uint *)(iVar21 + 0x78) < *(uint *)(iVar21 + 0x18)) {
      do {
        if (*(int **)(iVar21 + 0x30) == (int *)0x0) {
          iVar21 = FUN_00011764();
          if (*(int *)(iVar21 + 0x18) == 0) {
            return;
          }
          uVar23 = FUN_000110cc(iVar21);
          dVar24 = (double)CONCAT44(extraout_s1,uVar23);
          if (*(char *)(iVar21 + 0x68) == '\0') {
            return;
          }
          uVar9 = *(uint *)(iVar21 + 0x18);
          pvStack_f4 = (void *)0x0;
          uVar23 = extraout_s2;
          uVar13 = extraout_s3;
          if (uVar9 != 0) {
            if (0x3fffffff < uVar9) {
              uVar23 = std::__ndk1::__vector_base_common<true>::__throw_length_error();
              if (pvStack_100 != (void *)0x0) {
                __wrap__ZdlPv();
              }
              uVar35 = __wrap__Unwind_Resume(uVar23);
              iVar21 = (int)((ulonglong)uVar35 >> 0x20);
              puVar7 = (undefined8 *)uVar35;
              FUN_00011180(iVar21);
              uVar35 = *(undefined8 *)(iVar21 + 0x38);
              uVar29 = *(undefined8 *)(iVar21 + 0x40);
              uVar31 = *(undefined8 *)(iVar21 + 0x58);
              uVar32 = *(undefined8 *)(iVar21 + 0x60);
              uVar33 = *(undefined8 *)(iVar21 + 0x50);
              puVar7[2] = *(undefined8 *)(iVar21 + 0x48);
              puVar7[3] = uVar33;
              *puVar7 = uVar35;
              puVar7[1] = uVar29;
              puVar7[4] = uVar31;
              puVar7[5] = uVar32;
                    /* WARNING: Could not recover jumptable at 0x000116d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              (*(code *)0x11695)();
              return;
            }
            pvStack_f4 = (void *)__wrap__Znwj(uVar9 << 2);
            uVar23 = FUN_000122a8(pvStack_f4,uVar9 << 2);
            dVar24 = (double)CONCAT44(extraout_s1_00,uVar23);
            uVar23 = extraout_s2_00;
            uVar13 = extraout_s3_00;
          }
          pvStack_100 = (void *)0x0;
          if (uVar9 == 0) {
            if (*(char *)(iVar21 + 0x94) == '\0') goto LAB_000112cc;
            cVar17 = '\x01';
          }
          else {
            pvStack_100 = (void *)__wrap__Znwj(uVar9 << 2);
            uVar23 = FUN_000122a8(pvStack_100,uVar9 << 2);
            dVar24 = (double)CONCAT44(extraout_s1_01,uVar23);
            cVar17 = *(char *)(iVar21 + 0x94);
            if (cVar17 == '\0') {
              cVar17 = '\0';
              dStack_128 = 0.5;
              dStack_120 = 0.5;
              goto LAB_00011306;
            }
            dVar25 = 0.0;
            uVar8 = *(uint *)(iVar21 + 0x14);
            dVar26 = 0.0;
            uVar10 = uVar9;
            do {
              uVar14 = uVar8 / 0x49;
              uVar12 = uVar8 % 0x49;
              uVar8 = uVar8 + 1;
              iVar19 = *(int *)(*(int *)(iVar21 + 8) + uVar14 * 4) + uVar12 * 0x38;
              dVar30 = *(double *)(iVar19 + 0x30);
              dVar28 = *(double *)(iVar19 + 0x28);
              if (dVar25 < dVar30) {
                dVar25 = dVar30;
              }
              if (dVar26 < dVar28) {
                dVar26 = dVar28;
              }
              uVar10 = uVar10 - 1;
              uVar23 = extraout_s2_01;
              uVar13 = extraout_s3_01;
            } while (uVar10 != 0);
          }
          dVar24 = fmax(dVar24,(double)CONCAT44(uVar13,uVar23));
          dVar24 = fmax(dVar24,(double)CONCAT44(extraout_s3_02,extraout_s2_02));
          dStack_120 = (double)CONCAT44(extraout_r1_00,extraout_r0_00) * 0.5;
          dStack_128 = (double)CONCAT44(extraout_r1,extraout_r0) * 0.5;
          if (uVar9 == 0) {
LAB_000112cc:
            dVar25 = 0.0;
            uVar9 = 0;
            dVar26 = 0.0;
          }
          else {
LAB_00011306:
            pcStack_118 = (char *)(iVar21 + 0x94);
            uVar10 = 1;
            iVar19 = 0;
            dVar26 = 0.0;
            dVar25 = 0.0;
            while( true ) {
              uVar12 = (uVar9 + *(int *)(iVar21 + 0x14)) - 1;
              uVar9 = (*(int *)(iVar21 + 0x14) + uVar10) - 1;
              uVar8 = uVar9 % 0x49;
              iVar11 = *(int *)(*(int *)(iVar21 + 8) + (uVar9 / 0x49) * 4);
              iVar20 = *(int *)(*(int *)(iVar21 + 8) + (uVar12 / 0x49) * 4) + (uVar12 % 0x49) * 0x38
              ;
              uVar9 = *(uint *)(iVar20 + 0x18);
              iVar16 = iVar11 + uVar8 * 0x38;
              uVar35 = FUN_00011dec(uVar9 - *(uint *)(iVar16 + 0x18),
                                    (*(int *)(iVar20 + 0x1c) - *(int *)(iVar16 + 0x1c)) -
                                    (uint)(uVar9 < *(uint *)(iVar16 + 0x18)),1000000,0);
              FUN_00011ca0((int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
              uVar18 = *(undefined4 *)(iVar11 + uVar8 * 0x38);
              uVar23 = *(undefined4 *)(iVar16 + 0x10);
              uVar13 = *(undefined4 *)(iVar16 + 0x14);
              uVar15 = *(undefined4 *)(iVar16 + 4);
              if (cVar17 == '\0') {
                exp(__x);
                dVar24 = FUN_00011cd8(uVar23,uVar13);
                dVar30 = SQRT((double)(((ulonglong)dVar24 & 0xffffffff00000000) +
                                      ((ulonglong)dVar24 & 0xffffffff)));
                exp(__x_01);
                dVar28 = dVar30 * (double)CONCAT44(extraout_r1_04,extraout_r0_04);
                dVar30 = dVar30 * (double)CONCAT44(extraout_r1_03,extraout_r0_03);
              }
              else {
                dVar28 = *(double *)(iVar16 + 0x28);
                dVar27 = *(double *)(iVar16 + 0x30);
                dVar24 = FUN_00011cd8(uVar23,uVar13);
                dVar34 = SQRT((double)(((ulonglong)dVar24 & 0xffffffff00000000) +
                                      ((ulonglong)dVar24 & 0xffffffff)));
                dVar24 = exp(__x_00);
                exp(dVar24);
                dVar30 = (1.0 / (dVar28 / dStack_128 + 1.0)) *
                         dVar34 * (double)CONCAT44(extraout_r1_02,extraout_r0_02);
                dVar28 = (1.0 / (dVar27 / dStack_120 + 1.0)) *
                         dVar34 * (double)CONCAT44(extraout_r1_01,extraout_r0_01);
              }
              FUN_00011cd8(uVar18,uVar15);
              dVar24 = log(__x_02);
              dVar24 = log(dVar24);
              dVar24 = (double)CONCAT44((int)((ulonglong)dVar24 >> 0x20),(float)dVar30);
              dVar25 = dVar25 + dVar30;
              dVar26 = dVar26 + dVar28;
              *(float *)((int)pvStack_f4 + iVar19) = (float)dVar30;
              *(float *)((int)pvStack_100 + iVar19) = (float)dVar28;
              uVar9 = *(uint *)(iVar21 + 0x18);
              if (uVar9 <= uVar10) break;
              iVar19 = iVar19 + 4;
              uVar10 = uVar10 + 1;
              cVar17 = *pcStack_118;
            }
          }
          dVar24 = exp(dVar24);
          exp(dVar24);
          if (uVar9 == 0) {
            dVar28 = 0.0;
            dVar24 = 0.0;
          }
          else {
            iVar20 = *(int *)(iVar21 + 8);
            dVar24 = 0.0;
            dVar28 = 0.0;
            uVar10 = *(uint *)(iVar21 + 0x14);
            iVar19 = 0;
            do {
              iVar11 = *(int *)(iVar20 + (uVar10 / 0x49) * 4);
              iVar16 = iVar11 + (uVar10 % 0x49) * 0x38;
              dVar34 = FUN_00011cd8(*(undefined4 *)(iVar11 + (uVar10 % 0x49) * 0x38),
                                    *(undefined4 *)(iVar16 + 4));
              pfVar5 = (float *)((int)pvStack_100 + iVar19);
              uVar10 = uVar10 + 1;
              dVar30 = *(double *)(iVar16 + 0x20) - (double)CONCAT44(extraout_r1_05,extraout_r0_05);
              uVar9 = uVar9 - 1;
              dVar34 = (double)(((ulonglong)dVar34 & 0xffffffff00000000) +
                               ((ulonglong)dVar34 & 0xffffffff)) -
                       (double)CONCAT44(extraout_r1_06,extraout_r0_06);
              pfVar6 = (float *)((int)pvStack_f4 + iVar19);
              iVar19 = iVar19 + 4;
              dVar24 = dVar24 + (dVar30 * dVar30 * (double)*pfVar5) / dVar26;
              dVar28 = dVar28 + (dVar34 * dVar34 * (double)*pfVar6) / dVar25;
            } while (uVar9 != 0);
          }
          *(undefined1 *)(iVar21 + 0x68) = 0;
          uVar35 = FUN_00011c24(SUB84(dVar26,0),(int)((ulonglong)dVar26 >> 0x20));
          *(undefined8 *)(iVar21 + 0x58) = uVar35;
          uVar35 = FUN_00011c24(extraout_r0_05,extraout_r1_05);
          *(undefined8 *)(iVar21 + 0x50) = uVar35;
          uVar35 = FUN_00011c24(SUB84(dVar25,0),(int)((ulonglong)dVar25 >> 0x20));
          *(undefined8 *)(iVar21 + 0x40) = uVar35;
          uVar35 = FUN_00011c24(extraout_r0_06,extraout_r1_06);
          *(undefined8 *)(iVar21 + 0x38) = uVar35;
          uVar35 = FUN_00011c24(SUB84(SQRT(dVar24),0),(int)((ulonglong)SQRT(dVar24) >> 0x20));
          *(undefined8 *)(iVar21 + 0x60) = uVar35;
          uVar35 = FUN_00011c24(SUB84(SQRT(dVar28),0),(int)((ulonglong)SQRT(dVar28) >> 0x20));
          *(undefined8 *)(iVar21 + 0x48) = uVar35;
          if (pvStack_100 != (void *)0x0) {
            __wrap__ZdlPv(pvStack_100);
          }
          if (pvStack_f4 != (void *)0x0) {
            __wrap__ZdlPv();
          }
          return;
        }
        (**(code **)(**(int **)(iVar21 + 0x30) + 0x18))(&uStack_80);
        uVar9 = *(uint *)(iVar21 + 0x14);
        lVar1 = (ulonglong)*(uint *)(iVar21 + 0x70) * 1000000000;
        iVar20 = *(int *)(iVar21 + 0x74) * 1000000000 + (int)((ulonglong)lVar1 >> 0x20);
        iVar19 = (*(undefined4 **)(iVar21 + 8))[uVar9 / 0x49] + (uVar9 % 0x49) * 0x38;
        uVar10 = *(uint *)(iVar19 + 0x18);
        iVar19 = (iStack_7c - *(int *)(iVar19 + 0x1c)) - (uint)(uStack_80 < uVar10);
        bVar22 = (uint)lVar1 < uStack_80 - uVar10;
        if ((int)((iVar20 - iVar19) - (uint)bVar22) < 0 ==
            (SBORROW4(iVar20,iVar19) != SBORROW4(iVar20 - iVar19,(uint)bVar22))) {
          return;
        }
        uVar10 = *(int *)(iVar21 + 0x18) - 1;
        *(uint *)(iVar21 + 0x14) = uVar9 + 1;
        *(uint *)(iVar21 + 0x18) = uVar10;
        if (0x91 < uVar9 + 1) {
          __wrap__ZdlPv(**(undefined4 **)(iVar21 + 8));
          uVar10 = *(uint *)(iVar21 + 0x18);
          *(int *)(iVar21 + 8) = *(int *)(iVar21 + 8) + 4;
          *(int *)(iVar21 + 0x14) = *(int *)(iVar21 + 0x14) + -0x49;
        }
        *(undefined1 *)(iVar21 + 0x68) = 1;
      } while (*(uint *)(iVar21 + 0x78) < uVar10);
    }
    return;
  }
  (**(code **)(**(int **)(param_1 + 0x30) + 0x18))(&uStack_48);
  fVar2 = (float)FUN_00011d08(param_7 - param_5,(param_8 - param_6) - (uint)(param_7 < param_5));
  fVar3 = (float)FUN_00011d08(param_3_00,param_4);
  dVar25 = 0.0;
  iVar21 = *(int *)(param_1 + 0x18);
  dVar24 = (double)((fVar3 * fRam000110c8) / fVar2);
  if (*(char *)(param_1 + 0x94) != '\0') {
    if (iVar21 != 0) {
      uVar9 = (*(int *)(param_1 + 0x14) + iVar21) - 1;
      uVar10 = uVar9 % 0x49;
      iVar20 = *(int *)(*(int *)(param_1 + 8) + (uVar9 / 0x49) * 4);
      iVar19 = param_5 - *(int *)(iVar20 + uVar10 * 0x38);
      if (iVar19 < 0) {
        iVar19 = -iVar19;
      }
      dVar25 = ABS(dVar24 - *(double *)(iVar20 + uVar10 * 0x38 + 0x20));
      dVar26 = (double)(longlong)iVar19;
      goto LAB_00011026;
    }
    iVar21 = 0;
  }
  dVar26 = 0.0;
LAB_00011026:
  iVar19 = *(int *)(param_1 + 8);
  iVar20 = *(int *)(param_1 + 0xc);
  uVar10 = iVar20 - iVar19;
  uVar9 = iVar21 + *(int *)(param_1 + 0x14);
  if (uVar10 != 0) {
    uVar10 = ((int)uVar10 >> 2) * 0x49 - 1;
  }
  if (uVar10 == uVar9) {
    FUN_000117a8((uint *)(param_1 + 4));
    iVar19 = *(int *)(param_1 + 8);
    iVar20 = *(int *)(param_1 + 0xc);
    uVar9 = *(int *)(param_1 + 0x14) + *(int *)(param_1 + 0x18);
  }
  if (iVar20 == iVar19) {
    puVar4 = (uint *)0x0;
  }
  else {
    puVar4 = (uint *)(*(int *)(iVar19 + (uVar9 / 0x49) * 4) + (uVar9 % 0x49) * 0x38);
  }
  *puVar4 = param_5;
  puVar4[1] = param_6;
  puVar4[2] = param_7;
  puVar4[3] = param_8;
  *(double *)(puVar4 + 8) = dVar24;
  *(double *)(puVar4 + 10) = dVar26;
  *(double *)(puVar4 + 0xc) = dVar25;
  puVar4[4] = param_3_00;
  puVar4[5] = param_4;
  puVar4[6] = uStack_48;
  puVar4[7] = local_44;
  *(int *)(param_1 + 0x18) = *(int *)(param_1 + 0x18) + 1;
  FUN_000110cc(param_1);
  *(undefined1 *)(param_1 + 0x68) = 1;
  return;
}



/* 000110cc  FUN_000110cc */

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
  undefined8 *puVar4;
  uint uVar5;
  uint uVar6;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  undefined4 uVar14;
  int iVar15;
  char cVar16;
  undefined4 uVar17;
  int iVar18;
  bool bVar19;
  undefined4 uVar20;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  double dVar21;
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
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined8 uVar26;
  double dVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  double dVar31;
  undefined8 uVar32;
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
        iVar11 = FUN_00011764();
        if (*(int *)(iVar11 + 0x18) == 0) {
          return;
        }
        uVar20 = FUN_000110cc(iVar11);
        dVar21 = (double)CONCAT44(extraout_s1,uVar20);
        if (*(char *)(iVar11 + 0x68) == '\0') {
          return;
        }
        uVar5 = *(uint *)(iVar11 + 0x18);
        pvStack_a4 = (void *)0x0;
        uVar20 = extraout_s2;
        uVar10 = extraout_s3;
        if (uVar5 != 0) {
          if (0x3fffffff < uVar5) {
            uVar20 = std::__ndk1::__vector_base_common<true>::__throw_length_error();
            if (pvStack_b0 != (void *)0x0) {
              __wrap__ZdlPv();
            }
            uVar32 = __wrap__Unwind_Resume(uVar20);
            iVar11 = (int)((ulonglong)uVar32 >> 0x20);
            puVar4 = (undefined8 *)uVar32;
            FUN_00011180(iVar11);
            uVar32 = *(undefined8 *)(iVar11 + 0x38);
            uVar26 = *(undefined8 *)(iVar11 + 0x40);
            uVar28 = *(undefined8 *)(iVar11 + 0x58);
            uVar29 = *(undefined8 *)(iVar11 + 0x60);
            uVar30 = *(undefined8 *)(iVar11 + 0x50);
            puVar4[2] = *(undefined8 *)(iVar11 + 0x48);
            puVar4[3] = uVar30;
            *puVar4 = uVar32;
            puVar4[1] = uVar26;
            puVar4[4] = uVar28;
            puVar4[5] = uVar29;
                    /* WARNING: Could not recover jumptable at 0x000116d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*(code *)0x11695)();
            return;
          }
          pvStack_a4 = (void *)__wrap__Znwj(uVar5 << 2);
          uVar20 = FUN_000122a8(pvStack_a4,uVar5 << 2);
          dVar21 = (double)CONCAT44(extraout_s1_00,uVar20);
          uVar20 = extraout_s2_00;
          uVar10 = extraout_s3_00;
        }
        pvStack_b0 = (void *)0x0;
        if (uVar5 == 0) {
          if (*(char *)(iVar11 + 0x94) == '\0') goto LAB_000112cc;
          cVar16 = '\x01';
        }
        else {
          pvStack_b0 = (void *)__wrap__Znwj(uVar5 << 2);
          uVar20 = FUN_000122a8(pvStack_b0,uVar5 << 2);
          dVar21 = (double)CONCAT44(extraout_s1_01,uVar20);
          cVar16 = *(char *)(iVar11 + 0x94);
          if (cVar16 == '\0') {
            cVar16 = '\0';
            dStack_d8 = 0.5;
            dStack_d0 = 0.5;
            goto LAB_00011306;
          }
          dVar22 = 0.0;
          uVar6 = *(uint *)(iVar11 + 0x14);
          dVar24 = 0.0;
          uVar12 = uVar5;
          do {
            uVar13 = uVar6 / 0x49;
            uVar9 = uVar6 % 0x49;
            uVar6 = uVar6 + 1;
            iVar8 = *(int *)(*(int *)(iVar11 + 8) + uVar13 * 4) + uVar9 * 0x38;
            dVar27 = *(double *)(iVar8 + 0x30);
            dVar25 = *(double *)(iVar8 + 0x28);
            if (dVar22 < dVar27) {
              dVar22 = dVar27;
            }
            if (dVar24 < dVar25) {
              dVar24 = dVar25;
            }
            uVar12 = uVar12 - 1;
            uVar20 = extraout_s2_01;
            uVar10 = extraout_s3_01;
          } while (uVar12 != 0);
        }
        dVar21 = fmax(dVar21,(double)CONCAT44(uVar10,uVar20));
        dVar21 = fmax(dVar21,(double)CONCAT44(extraout_s3_02,extraout_s2_02));
        dStack_d0 = (double)CONCAT44(extraout_r1_00,extraout_r0_00) * 0.5;
        dStack_d8 = (double)CONCAT44(extraout_r1,extraout_r0) * 0.5;
        if (uVar5 == 0) {
LAB_000112cc:
          dVar22 = 0.0;
          uVar5 = 0;
          dVar24 = 0.0;
        }
        else {
LAB_00011306:
          pcStack_c8 = (char *)(iVar11 + 0x94);
          uVar12 = 1;
          iVar8 = 0;
          dVar24 = 0.0;
          dVar22 = 0.0;
          while( true ) {
            uVar9 = (uVar5 + *(int *)(iVar11 + 0x14)) - 1;
            uVar5 = (*(int *)(iVar11 + 0x14) + uVar12) - 1;
            uVar6 = uVar5 % 0x49;
            iVar7 = *(int *)(*(int *)(iVar11 + 8) + (uVar5 / 0x49) * 4);
            iVar18 = *(int *)(*(int *)(iVar11 + 8) + (uVar9 / 0x49) * 4) + (uVar9 % 0x49) * 0x38;
            uVar5 = *(uint *)(iVar18 + 0x18);
            iVar15 = iVar7 + uVar6 * 0x38;
            uVar32 = FUN_00011dec(uVar5 - *(uint *)(iVar15 + 0x18),
                                  (*(int *)(iVar18 + 0x1c) - *(int *)(iVar15 + 0x1c)) -
                                  (uint)(uVar5 < *(uint *)(iVar15 + 0x18)),1000000,0);
            FUN_00011ca0((int)uVar32,(int)((ulonglong)uVar32 >> 0x20));
            uVar17 = *(undefined4 *)(iVar7 + uVar6 * 0x38);
            uVar20 = *(undefined4 *)(iVar15 + 0x10);
            uVar10 = *(undefined4 *)(iVar15 + 0x14);
            uVar14 = *(undefined4 *)(iVar15 + 4);
            if (cVar16 == '\0') {
              exp(__x);
              dVar21 = FUN_00011cd8(uVar20,uVar10);
              dVar27 = SQRT((double)(((ulonglong)dVar21 & 0xffffffff00000000) +
                                    ((ulonglong)dVar21 & 0xffffffff)));
              exp(__x_01);
              dVar25 = dVar27 * (double)CONCAT44(extraout_r1_04,extraout_r0_04);
              dVar27 = dVar27 * (double)CONCAT44(extraout_r1_03,extraout_r0_03);
            }
            else {
              dVar25 = *(double *)(iVar15 + 0x28);
              dVar23 = *(double *)(iVar15 + 0x30);
              dVar21 = FUN_00011cd8(uVar20,uVar10);
              dVar31 = SQRT((double)(((ulonglong)dVar21 & 0xffffffff00000000) +
                                    ((ulonglong)dVar21 & 0xffffffff)));
              dVar21 = exp(__x_00);
              exp(dVar21);
              dVar27 = (1.0 / (dVar25 / dStack_d8 + 1.0)) *
                       dVar31 * (double)CONCAT44(extraout_r1_02,extraout_r0_02);
              dVar25 = (1.0 / (dVar23 / dStack_d0 + 1.0)) *
                       dVar31 * (double)CONCAT44(extraout_r1_01,extraout_r0_01);
            }
            FUN_00011cd8(uVar17,uVar14);
            dVar21 = log(__x_02);
            dVar21 = log(dVar21);
            dVar21 = (double)CONCAT44((int)((ulonglong)dVar21 >> 0x20),(float)dVar27);
            dVar22 = dVar22 + dVar27;
            dVar24 = dVar24 + dVar25;
            *(float *)((int)pvStack_a4 + iVar8) = (float)dVar27;
            *(float *)((int)pvStack_b0 + iVar8) = (float)dVar25;
            uVar5 = *(uint *)(iVar11 + 0x18);
            if (uVar5 <= uVar12) break;
            iVar8 = iVar8 + 4;
            uVar12 = uVar12 + 1;
            cVar16 = *pcStack_c8;
          }
        }
        dVar21 = exp(dVar21);
        exp(dVar21);
        if (uVar5 == 0) {
          dVar25 = 0.0;
          dVar21 = 0.0;
        }
        else {
          iVar18 = *(int *)(iVar11 + 8);
          dVar21 = 0.0;
          dVar25 = 0.0;
          uVar12 = *(uint *)(iVar11 + 0x14);
          iVar8 = 0;
          do {
            iVar7 = *(int *)(iVar18 + (uVar12 / 0x49) * 4);
            iVar15 = iVar7 + (uVar12 % 0x49) * 0x38;
            dVar31 = FUN_00011cd8(*(undefined4 *)(iVar7 + (uVar12 % 0x49) * 0x38),
                                  *(undefined4 *)(iVar15 + 4));
            pfVar2 = (float *)((int)pvStack_b0 + iVar8);
            uVar12 = uVar12 + 1;
            dVar27 = *(double *)(iVar15 + 0x20) - (double)CONCAT44(extraout_r1_05,extraout_r0_05);
            uVar5 = uVar5 - 1;
            dVar31 = (double)(((ulonglong)dVar31 & 0xffffffff00000000) +
                             ((ulonglong)dVar31 & 0xffffffff)) -
                     (double)CONCAT44(extraout_r1_06,extraout_r0_06);
            pfVar3 = (float *)((int)pvStack_a4 + iVar8);
            iVar8 = iVar8 + 4;
            dVar21 = dVar21 + (dVar27 * dVar27 * (double)*pfVar2) / dVar24;
            dVar25 = dVar25 + (dVar31 * dVar31 * (double)*pfVar3) / dVar22;
          } while (uVar5 != 0);
        }
        *(undefined1 *)(iVar11 + 0x68) = 0;
        uVar32 = FUN_00011c24(SUB84(dVar24,0),(int)((ulonglong)dVar24 >> 0x20));
        *(undefined8 *)(iVar11 + 0x58) = uVar32;
        uVar32 = FUN_00011c24(extraout_r0_05,extraout_r1_05);
        *(undefined8 *)(iVar11 + 0x50) = uVar32;
        uVar32 = FUN_00011c24(SUB84(dVar22,0),(int)((ulonglong)dVar22 >> 0x20));
        *(undefined8 *)(iVar11 + 0x40) = uVar32;
        uVar32 = FUN_00011c24(extraout_r0_06,extraout_r1_06);
        *(undefined8 *)(iVar11 + 0x38) = uVar32;
        uVar32 = FUN_00011c24(SUB84(SQRT(dVar21),0),(int)((ulonglong)SQRT(dVar21) >> 0x20));
        *(undefined8 *)(iVar11 + 0x60) = uVar32;
        uVar32 = FUN_00011c24(SUB84(SQRT(dVar25),0),(int)((ulonglong)SQRT(dVar25) >> 0x20));
        *(undefined8 *)(iVar11 + 0x48) = uVar32;
        if (pvStack_b0 != (void *)0x0) {
          __wrap__ZdlPv(pvStack_b0);
        }
        if (pvStack_a4 != (void *)0x0) {
          __wrap__ZdlPv();
        }
        return;
      }
      (**(code **)(**(int **)(param_1 + 0x30) + 0x18))(&local_30);
      uVar5 = *(uint *)(param_1 + 0x14);
      lVar1 = (ulonglong)*(uint *)(param_1 + 0x70) * 1000000000;
      iVar8 = *(int *)(param_1 + 0x74) * 1000000000 + (int)((ulonglong)lVar1 >> 0x20);
      iVar11 = (*(undefined4 **)(param_1 + 8))[uVar5 / 0x49] + (uVar5 % 0x49) * 0x38;
      uVar12 = *(uint *)(iVar11 + 0x18);
      iVar11 = (iStack_2c - *(int *)(iVar11 + 0x1c)) - (uint)(local_30 < uVar12);
      bVar19 = (uint)lVar1 < local_30 - uVar12;
      if ((int)((iVar8 - iVar11) - (uint)bVar19) < 0 ==
          (SBORROW4(iVar8,iVar11) != SBORROW4(iVar8 - iVar11,(uint)bVar19))) {
        return;
      }
      uVar12 = *(int *)(param_1 + 0x18) - 1;
      *(uint *)(param_1 + 0x14) = uVar5 + 1;
      *(uint *)(param_1 + 0x18) = uVar12;
      if (0x91 < uVar5 + 1) {
        __wrap__ZdlPv(**(undefined4 **)(param_1 + 8));
        uVar12 = *(uint *)(param_1 + 0x18);
        *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 4;
        *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + -0x49;
      }
      *(undefined1 *)(param_1 + 0x68) = 1;
    } while (*(uint *)(param_1 + 0x78) < uVar12);
  }
  return;
}



/* 00011180  FUN_00011180 */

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
  undefined8 *puVar3;
  uint uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  undefined4 extraout_r1_04;
  undefined4 extraout_r1_05;
  undefined4 extraout_r1_06;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  char cVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined4 extraout_s1_01;
  double dVar18;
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
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined8 uVar23;
  double dVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  double dVar28;
  undefined8 uVar29;
  double local_a8;
  double local_a0;
  char *local_98;
  void *local_80;
  void *local_74;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    return;
  }
  uVar17 = FUN_000110cc(param_1);
  dVar18 = (double)CONCAT44(extraout_s1,uVar17);
  if (*(char *)(param_1 + 0x68) == '\0') {
    return;
  }
  uVar9 = *(uint *)(param_1 + 0x18);
  local_74 = (void *)0x0;
  uVar17 = extraout_s2;
  uVar8 = extraout_s3;
  if (uVar9 != 0) {
    if (0x3fffffff < uVar9) {
      uVar17 = std::__ndk1::__vector_base_common<true>::__throw_length_error();
      if (local_80 != (void *)0x0) {
        __wrap__ZdlPv();
      }
      uVar29 = __wrap__Unwind_Resume(uVar17);
      iVar11 = (int)((ulonglong)uVar29 >> 0x20);
      puVar3 = (undefined8 *)uVar29;
      FUN_00011180(iVar11);
      uVar29 = *(undefined8 *)(iVar11 + 0x38);
      uVar23 = *(undefined8 *)(iVar11 + 0x40);
      uVar25 = *(undefined8 *)(iVar11 + 0x58);
      uVar26 = *(undefined8 *)(iVar11 + 0x60);
      uVar27 = *(undefined8 *)(iVar11 + 0x50);
      puVar3[2] = *(undefined8 *)(iVar11 + 0x48);
      puVar3[3] = uVar27;
      *puVar3 = uVar29;
      puVar3[1] = uVar23;
      puVar3[4] = uVar25;
      puVar3[5] = uVar26;
                    /* WARNING: Could not recover jumptable at 0x000116d6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)0x11695)();
      return;
    }
    local_74 = (void *)__wrap__Znwj(uVar9 << 2);
    uVar17 = FUN_000122a8(local_74,uVar9 << 2);
    dVar18 = (double)CONCAT44(extraout_s1_00,uVar17);
    uVar17 = extraout_s2_00;
    uVar8 = extraout_s3_00;
  }
  local_80 = (void *)0x0;
  if (uVar9 == 0) {
    if (*(char *)(param_1 + 0x94) != '\0') {
      cVar14 = '\x01';
      goto LAB_00011286;
    }
LAB_000112cc:
    dVar19 = 0.0;
    uVar9 = 0;
    dVar21 = 0.0;
  }
  else {
    local_80 = (void *)__wrap__Znwj(uVar9 << 2);
    uVar17 = FUN_000122a8(local_80,uVar9 << 2);
    dVar18 = (double)CONCAT44(extraout_s1_01,uVar17);
    cVar14 = *(char *)(param_1 + 0x94);
    if (cVar14 == '\0') {
      cVar14 = '\0';
      local_a8 = 0.5;
      local_a0 = 0.5;
    }
    else {
      dVar19 = 0.0;
      uVar4 = *(uint *)(param_1 + 0x14);
      dVar21 = 0.0;
      uVar6 = uVar9;
      do {
        uVar10 = uVar4 / 0x49;
        uVar7 = uVar4 % 0x49;
        uVar4 = uVar4 + 1;
        iVar11 = *(int *)(*(int *)(param_1 + 8) + uVar10 * 4) + uVar7 * 0x38;
        dVar24 = *(double *)(iVar11 + 0x30);
        dVar22 = *(double *)(iVar11 + 0x28);
        if (dVar19 < dVar24) {
          dVar19 = dVar24;
        }
        if (dVar21 < dVar22) {
          dVar21 = dVar22;
        }
        uVar6 = uVar6 - 1;
        uVar17 = extraout_s2_01;
        uVar8 = extraout_s3_01;
      } while (uVar6 != 0);
LAB_00011286:
      dVar18 = fmax(dVar18,(double)CONCAT44(uVar8,uVar17));
      dVar18 = fmax(dVar18,(double)CONCAT44(extraout_s3_02,extraout_s2_02));
      local_a0 = (double)CONCAT44(extraout_r1_00,extraout_r0_00) * 0.5;
      local_a8 = (double)CONCAT44(extraout_r1,extraout_r0) * 0.5;
      if (uVar9 == 0) goto LAB_000112cc;
    }
    local_98 = (char *)(param_1 + 0x94);
    uVar6 = 1;
    iVar11 = 0;
    dVar21 = 0.0;
    dVar19 = 0.0;
    while( true ) {
      uVar7 = (uVar9 + *(int *)(param_1 + 0x14)) - 1;
      uVar9 = (*(int *)(param_1 + 0x14) + uVar6) - 1;
      uVar4 = uVar9 % 0x49;
      iVar5 = *(int *)(*(int *)(param_1 + 8) + (uVar9 / 0x49) * 4);
      iVar16 = *(int *)(*(int *)(param_1 + 8) + (uVar7 / 0x49) * 4) + (uVar7 % 0x49) * 0x38;
      uVar9 = *(uint *)(iVar16 + 0x18);
      iVar13 = iVar5 + uVar4 * 0x38;
      uVar29 = FUN_00011dec(uVar9 - *(uint *)(iVar13 + 0x18),
                            (*(int *)(iVar16 + 0x1c) - *(int *)(iVar13 + 0x1c)) -
                            (uint)(uVar9 < *(uint *)(iVar13 + 0x18)),1000000,0);
      FUN_00011ca0((int)uVar29,(int)((ulonglong)uVar29 >> 0x20));
      uVar15 = *(undefined4 *)(iVar5 + uVar4 * 0x38);
      uVar17 = *(undefined4 *)(iVar13 + 0x10);
      uVar8 = *(undefined4 *)(iVar13 + 0x14);
      uVar12 = *(undefined4 *)(iVar13 + 4);
      if (cVar14 == '\0') {
        exp(__x);
        dVar18 = FUN_00011cd8(uVar17,uVar8);
        dVar24 = SQRT((double)(((ulonglong)dVar18 & 0xffffffff00000000) +
                              ((ulonglong)dVar18 & 0xffffffff)));
        exp(__x_01);
        dVar22 = dVar24 * (double)CONCAT44(extraout_r1_04,extraout_r0_04);
        dVar24 = dVar24 * (double)CONCAT44(extraout_r1_03,extraout_r0_03);
      }
      else {
        dVar22 = *(double *)(iVar13 + 0x28);
        dVar20 = *(double *)(iVar13 + 0x30);
        dVar18 = FUN_00011cd8(uVar17,uVar8);
        dVar28 = SQRT((double)(((ulonglong)dVar18 & 0xffffffff00000000) +
                              ((ulonglong)dVar18 & 0xffffffff)));
        dVar18 = exp(__x_00);
        exp(dVar18);
        dVar24 = (1.0 / (dVar22 / local_a8 + 1.0)) *
                 dVar28 * (double)CONCAT44(extraout_r1_02,extraout_r0_02);
        dVar22 = (1.0 / (dVar20 / local_a0 + 1.0)) *
                 dVar28 * (double)CONCAT44(extraout_r1_01,extraout_r0_01);
      }
      FUN_00011cd8(uVar15,uVar12);
      dVar18 = log(__x_02);
      dVar18 = log(dVar18);
      dVar18 = (double)CONCAT44((int)((ulonglong)dVar18 >> 0x20),(float)dVar24);
      dVar19 = dVar19 + dVar24;
      dVar21 = dVar21 + dVar22;
      *(float *)((int)local_74 + iVar11) = (float)dVar24;
      *(float *)((int)local_80 + iVar11) = (float)dVar22;
      uVar9 = *(uint *)(param_1 + 0x18);
      if (uVar9 <= uVar6) break;
      iVar11 = iVar11 + 4;
      uVar6 = uVar6 + 1;
      cVar14 = *local_98;
    }
  }
  dVar18 = exp(dVar18);
  exp(dVar18);
  if (uVar9 == 0) {
    dVar22 = 0.0;
    dVar18 = 0.0;
  }
  else {
    iVar16 = *(int *)(param_1 + 8);
    dVar18 = 0.0;
    dVar22 = 0.0;
    uVar6 = *(uint *)(param_1 + 0x14);
    iVar11 = 0;
    do {
      iVar5 = *(int *)(iVar16 + (uVar6 / 0x49) * 4);
      iVar13 = iVar5 + (uVar6 % 0x49) * 0x38;
      dVar28 = FUN_00011cd8(*(undefined4 *)(iVar5 + (uVar6 % 0x49) * 0x38),
                            *(undefined4 *)(iVar13 + 4));
      pfVar1 = (float *)((int)local_80 + iVar11);
      uVar6 = uVar6 + 1;
      dVar24 = *(double *)(iVar13 + 0x20) - (double)CONCAT44(extraout_r1_05,extraout_r0_05);
      uVar9 = uVar9 - 1;
      dVar28 = (double)(((ulonglong)dVar28 & 0xffffffff00000000) + ((ulonglong)dVar28 & 0xffffffff))
               - (double)CONCAT44(extraout_r1_06,extraout_r0_06);
      pfVar2 = (float *)((int)local_74 + iVar11);
      iVar11 = iVar11 + 4;
      dVar18 = dVar18 + (dVar24 * dVar24 * (double)*pfVar1) / dVar21;
      dVar22 = dVar22 + (dVar28 * dVar28 * (double)*pfVar2) / dVar19;
    } while (uVar9 != 0);
  }
  *(undefined1 *)(param_1 + 0x68) = 0;
  uVar29 = FUN_00011c24(SUB84(dVar21,0),(int)((ulonglong)dVar21 >> 0x20));
  *(undefined8 *)(param_1 + 0x58) = uVar29;
  uVar29 = FUN_00011c24(extraout_r0_05,extraout_r1_05);
  *(undefined8 *)(param_1 + 0x50) = uVar29;
  uVar29 = FUN_00011c24(SUB84(dVar19,0),(int)((ulonglong)dVar19 >> 0x20));
  *(undefined8 *)(param_1 + 0x40) = uVar29;
  uVar29 = FUN_00011c24(extraout_r0_06,extraout_r1_06);
  *(undefined8 *)(param_1 + 0x38) = uVar29;
  uVar29 = FUN_00011c24(SUB84(SQRT(dVar18),0),(int)((ulonglong)SQRT(dVar18) >> 0x20));
  *(undefined8 *)(param_1 + 0x60) = uVar29;
  uVar29 = FUN_00011c24(SUB84(SQRT(dVar22),0),(int)((ulonglong)SQRT(dVar22) >> 0x20));
  *(undefined8 *)(param_1 + 0x48) = uVar29;
  if (local_80 != (void *)0x0) {
    __wrap__ZdlPv(local_80);
  }
  if (local_74 != (void *)0x0) {
    __wrap__ZdlPv();
  }
  return;
}



/* 000116d8  getSettingsRef */

/* facebook::abr::WeightedMeanBandwidthEstimator::getSettingsRef() */

WeightedMeanBandwidthEstimator * __thiscall
facebook::abr::WeightedMeanBandwidthEstimator::getSettingsRef(WeightedMeanBandwidthEstimator *this)

{
  return this + 0x70;
}



/* 000116dc  getNumOfSamples */

/* facebook::abr::WeightedMeanBandwidthEstimator::getNumOfSamples() */

undefined4 __thiscall
facebook::abr::WeightedMeanBandwidthEstimator::getNumOfSamples(WeightedMeanBandwidthEstimator *this)

{
  return *(undefined4 *)(this + 0x18);
}



/* 000116e0  useLowPassFilterWithMultiplier */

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



/* 000116ec  FUN_000116ec */

undefined4 * FUN_000116ec(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[0xc];
  *param_1 = *(int *)(DAT_0001171c + 0x116f6) + 8;
  if (param_1 + 8 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_00011712;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_00011712:
  FUN_00010e84(param_1 + 1);
  return param_1;
}



/* 00011720  FUN_00011720 */

void FUN_00011720(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[0xc];
  *param_1 = *(int *)(DAT_00011758 + 0x1172a) + 8;
  if (param_1 + 8 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_00011746;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_00011746:
  FUN_00010e84(param_1 + 1);
  (*(code *)PTR___wrap__ZdlPv_000137cc)(param_1);
  return;
}



/* 00011764  FUN_00011764 */

void FUN_00011764(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)__wrap___cxa_allocate_exception(4);
  uVar2 = *(undefined4 *)(iRam00011790 + 0x11778);
  uVar3 = *(undefined4 *)(iRam00011794 + 0x1177a);
  *piVar1 = *(int *)(iRam0001178c + 0x11776) + 8;
  __wrap___cxa_throw(piVar1,uVar2,uVar3);
  __wrap__ZNSt9exceptionD2Ev(0x1a);
  (*(code *)PTR___wrap__ZdlPv_000137cc)();
  return;
}



/* 000117a8  FUN_000117a8 */

int FUN_000117a8(uint *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined4 *puVar12;
  uint uVar13;
  size_t sVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  double dVar27;
  undefined4 local_2c;
  uint local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  uint local_1c;
  uint *local_18;
  
  if (0x48 < param_1[4]) {
    param_1[4] = param_1[4] - 0x49;
LAB_000117b8:
    local_28 = *(uint *)param_1[1];
    param_1[1] = (uint)((uint *)param_1[1] + 1);
    iVar1 = FUN_000118dc((int *)param_1,&local_28);
    return iVar1;
  }
  iVar1 = param_1[3] - *param_1;
  uVar11 = (int)(param_1[2] - param_1[1]) >> 2;
  if (uVar11 < (uint)(iVar1 >> 2)) {
    if (param_1[3] != param_1[2]) {
      local_28 = __wrap__Znwj(0xff8);
      iVar1 = FUN_000118dc((int *)param_1,&local_28);
      return iVar1;
    }
    local_28 = __wrap__Znwj(0xff8);
    FUN_00011a94((int *)param_1,&local_28);
    goto LAB_000117b8;
  }
  uVar13 = iVar1 >> 1;
  local_18 = param_1 + 3;
  if (iVar1 == 0) {
    uVar13 = 1;
  }
  if (uVar13 < 0x40000000) {
    local_28 = __wrap__Znwj(uVar13 << 2);
    local_24 = (undefined4 *)(local_28 + uVar11 * 4);
    local_1c = local_28 + uVar13 * 4;
    local_20 = local_24;
    local_2c = __wrap__Znwj(0xff8);
    FUN_000118dc((int *)&local_28,&local_2c);
    puVar12 = (undefined4 *)param_1[2];
    puVar15 = puVar12 + 1;
    while (puVar12 != (undefined4 *)param_1[1]) {
      puVar15 = puVar15 + -1;
      puVar12 = puVar12 + -1;
      FUN_00011a94((int *)&local_28,puVar12);
    }
    puVar5 = (undefined4 *)param_1[2];
    uVar13 = param_1[3];
    uVar11 = *param_1;
    *param_1 = local_28;
    param_1[1] = (uint)local_24;
    param_1[2] = (uint)local_20;
    param_1[3] = local_1c;
    if (puVar5 != puVar12) {
      local_28 = (int)puVar5 - (int)puVar15;
    }
    local_20 = puVar5;
    if (puVar5 != puVar12) {
      local_20 = puVar5 + ~(local_28 >> 2);
    }
    if (uVar11 == 0) {
      return 0;
    }
    local_28 = uVar11;
    local_24 = puVar12;
    local_1c = uVar13;
    iVar1 = __wrap__ZdlPv();
    return iVar1;
  }
  uVar2 = FUN_00010d8c();
  __wrap__ZdlPv(uVar11);
  if (local_20 != local_24) {
    local_20 = (undefined4 *)((int)local_20 + ~(((int)local_20 - (int)local_24) - 4U >> 2) * 4);
  }
  if (local_28 != 0) {
    __wrap__ZdlPv();
  }
  __wrap__Unwind_Resume(uVar2);
  uVar26 = func_0xffc618da();
  piVar3 = (int *)uVar26;
  puVar18 = (undefined8 *)piVar3[2];
  if (puVar18 != (undefined8 *)piVar3[3]) goto LAB_00011a2c;
  puVar16 = (undefined8 *)*piVar3;
  puVar17 = (undefined8 *)piVar3[1];
  if (puVar16 < puVar17) {
    sVar14 = (int)puVar18 - (int)puVar17;
    iVar1 = (((int)puVar17 - (int)puVar16 >> 2) + 1) / 2;
    puVar12 = (undefined4 *)((int)puVar17 + iVar1 * -4);
    if (sVar14 != 0) {
      memmove(puVar12,puVar17,sVar14);
      puVar17 = (undefined8 *)piVar3[1];
    }
    puVar18 = (undefined8 *)((int)puVar12 + sVar14);
    piVar3[1] = (int)((int)puVar17 + iVar1 * -4);
    piVar3[2] = (int)puVar18;
    goto LAB_00011a2c;
  }
  uVar11 = (int)puVar18 - (int)puVar16 >> 1;
  if ((int)puVar18 - (int)puVar16 == 0) {
    uVar11 = 1;
  }
  if (0x3fffffff < uVar11) {
    FUN_00010d8c();
    uVar26 = func_0x00273a92();
    piVar3 = (int *)uVar26;
    puVar17 = (undefined8 *)piVar3[1];
    puVar18 = puVar17;
    if (puVar17 != (undefined8 *)*piVar3) goto LAB_00011c04;
    uVar13 = piVar3[2];
    uVar11 = piVar3[3];
    if (uVar13 < uVar11) {
      sVar14 = uVar13 - (int)puVar17;
      iVar1 = (((int)(uVar11 - uVar13) >> 2) + 1) / 2;
      puVar18 = (undefined8 *)(uVar13 + iVar1 * 4);
      if (sVar14 != 0) {
        puVar18 = (undefined8 *)((int)puVar18 - sVar14);
        memmove(puVar18,puVar17,sVar14);
        uVar13 = piVar3[2];
      }
      piVar3[1] = (int)puVar18;
      piVar3[2] = uVar13 + iVar1 * 4;
      goto LAB_00011c04;
    }
    uVar21 = (int)(uVar11 - (int)puVar17) >> 1;
    if (uVar11 - (int)puVar17 == 0) {
      uVar21 = 1;
    }
    if (0x3fffffff < uVar21) {
      FUN_00010d8c();
      dVar27 = (double)func_0x000e3c22();
      if ((int)((uint)(dVar27 < 0.0) << 0x1f) < 0) {
        uVar26 = FUN_00011c50(SUB84(-dVar27,0),(int)((ulonglong)-dVar27 >> 0x20));
        return -(int)uVar26;
      }
      if (dVar27 <= 0.0) {
        return 0;
      }
      dVar27 = dVar27 + (double)((uint)(0.0 < dVar27 * DAT_00011c90) *
                                (int)(longlong)(dVar27 * DAT_00011c90)) * DAT_00011c98;
      return (uint)(0.0 < dVar27) * (int)(longlong)dVar27;
    }
    uVar11 = uVar13 - (int)puVar17;
    uVar4 = uVar21 + 3 >> 2;
    iVar1 = __wrap__Znwj(uVar21 << 2);
    puVar18 = (undefined8 *)(iVar1 + uVar4 * 4);
    puVar16 = puVar18;
    if (uVar11 != 0) {
      puVar16 = (undefined8 *)((int)puVar18 + uVar11);
      uVar8 = uVar11 | (int)uVar11 >> 0x1f;
      uVar13 = (int)puVar17 - uVar13;
      uVar23 = 1;
      if ((int)uVar8 < 1) {
        uVar23 = uVar8;
      }
      uVar24 = uVar11;
      if ((int)uVar11 < (int)uVar13) {
        uVar24 = uVar13;
      }
      uVar23 = (uVar24 >> 2) * uVar23 * 4 - 4;
      puVar6 = puVar17;
      puVar20 = puVar18;
      if (uVar23 != 0) {
        uVar24 = 1;
        if ((int)uVar8 < 1) {
          uVar24 = uVar8;
        }
        uVar22 = uVar11;
        if ((int)uVar11 < (int)uVar13) {
          uVar22 = uVar13;
        }
        iVar7 = uVar24 * (uVar22 >> 2);
        uVar24 = uVar21 + 3 & 0xfffffffc;
        if (((undefined4 *)((int)puVar17 + iVar7 * 4) <= (undefined4 *)(iVar1 + uVar24)) ||
           ((undefined8 *)(uVar24 + iVar7 * 4 + iVar1) <= puVar17)) {
          uVar24 = (uVar23 >> 2) + 1;
          uVar22 = uVar24 & 0xfffffffe;
          puVar6 = (undefined8 *)((int)puVar17 + uVar22 * 4);
          puVar20 = (undefined8 *)((int)puVar18 + uVar22 * 4);
          puVar10 = puVar17;
          uVar23 = uVar22;
          puVar19 = puVar18;
          do {
            uVar25 = *puVar10;
            puVar10 = puVar10 + 1;
            uVar23 = uVar23 - 2;
            *puVar19 = uVar25;
            puVar19 = puVar19 + 1;
          } while (uVar23 != 0);
          if (uVar24 == uVar22) goto LAB_00011bec;
        }
      }
      uVar23 = 1;
      if ((int)uVar8 < 1) {
        uVar23 = uVar8;
      }
      if ((int)uVar11 < (int)uVar13) {
        uVar11 = uVar13;
      }
      do {
        puVar10 = (undefined8 *)((int)puVar20 + 4);
        *(undefined4 *)puVar20 = *(undefined4 *)puVar6;
        puVar6 = (undefined8 *)((int)puVar6 + 4);
        puVar20 = puVar10;
      } while ((undefined8 *)(uVar23 * (uVar11 >> 2) * 4 + uVar4 * 4 + iVar1) != puVar10);
    }
LAB_00011bec:
    *piVar3 = iVar1;
    piVar3[1] = (int)puVar18;
    piVar3[2] = (int)puVar16;
    piVar3[3] = iVar1 + uVar21 * 4;
    if (puVar17 != (undefined8 *)0x0) {
      __wrap__ZdlPv(puVar17);
      puVar18 = (undefined8 *)piVar3[1];
    }
LAB_00011c04:
    *(undefined4 *)((int)puVar18 + -4) = *(undefined4 *)((ulonglong)uVar26 >> 0x20);
    iVar1 = piVar3[1];
    piVar3[1] = iVar1 + -4;
    return iVar1 + -4;
  }
  uVar13 = (int)puVar18 - (int)puVar17;
  iVar1 = __wrap__Znwj(uVar11 << 2);
  puVar20 = (undefined8 *)(iVar1 + (uVar11 >> 2) * 4);
  iVar7 = iVar1 + uVar11 * 4;
  puVar6 = puVar20;
  if (uVar13 == 0) {
LAB_00011a16:
    *piVar3 = iVar1;
    piVar3[1] = (int)puVar20;
    piVar3[2] = (int)puVar6;
    piVar3[3] = iVar7;
    puVar18 = puVar6;
  }
  else {
    uVar23 = uVar13 | (int)uVar13 >> 0x1f;
    uVar4 = (int)puVar17 - (int)puVar18;
    uVar21 = 1;
    if ((int)uVar23 < 1) {
      uVar21 = uVar23;
    }
    uVar8 = uVar13;
    if ((int)uVar13 < (int)uVar4) {
      uVar8 = uVar4;
    }
    puVar6 = (undefined8 *)((int)puVar20 + uVar13);
    uVar21 = (uVar8 >> 2) * uVar21 * 4 - 4;
    puVar18 = puVar20;
    if (uVar21 == 0) {
LAB_000119e8:
      uVar21 = 1;
      if ((int)uVar23 < 1) {
        uVar21 = uVar23;
      }
      if ((int)uVar13 < (int)uVar4) {
        uVar13 = uVar4;
      }
      do {
        puVar10 = (undefined8 *)((int)puVar18 + 4);
        *(undefined4 *)puVar18 = *(undefined4 *)puVar17;
        puVar18 = puVar10;
        puVar17 = (undefined8 *)((int)puVar17 + 4);
      } while ((undefined8 *)(uVar21 * (uVar13 >> 2) * 4 + (uVar11 >> 2) * 4 + iVar1) != puVar10);
      goto LAB_00011a16;
    }
    uVar8 = 1;
    if ((int)uVar23 < 1) {
      uVar8 = uVar23;
    }
    uVar24 = uVar13;
    if ((int)uVar13 < (int)uVar4) {
      uVar24 = uVar4;
    }
    iVar9 = (uVar24 >> 2) * uVar8;
    if (((undefined4 *)(iVar1 + (uVar11 & 0xfffffffc)) < (undefined4 *)((int)puVar17 + iVar9 * 4))
       && (puVar17 < (undefined8 *)((uVar11 & 0xfffffffc) + iVar9 * 4 + iVar1))) goto LAB_000119e8;
    uVar24 = (uVar21 >> 2) + 1;
    uVar8 = uVar24 & 0xfffffffe;
    puVar10 = (undefined8 *)((int)puVar17 + uVar8 * 4);
    uVar21 = uVar8;
    do {
      uVar25 = *puVar17;
      puVar17 = puVar17 + 1;
      uVar21 = uVar21 - 2;
      *puVar18 = uVar25;
      puVar18 = puVar18 + 1;
    } while (uVar21 != 0);
    puVar18 = (undefined8 *)((int)puVar20 + uVar8 * 4);
    puVar17 = puVar10;
    if (uVar24 != uVar8) goto LAB_000119e8;
    *piVar3 = iVar1;
    piVar3[1] = (int)puVar20;
    piVar3[2] = (int)puVar6;
    piVar3[3] = iVar7;
    puVar18 = puVar6;
  }
  if (puVar16 != (undefined8 *)0x0) {
    __wrap__ZdlPv(puVar16);
    puVar18 = (undefined8 *)piVar3[2];
  }
LAB_00011a2c:
  *(undefined4 *)puVar18 = *(undefined4 *)((ulonglong)uVar26 >> 0x20);
  iVar1 = piVar3[2];
  piVar3[2] = iVar1 + 4;
  return iVar1 + 4;
}



/* 000118dc  FUN_000118dc */

int FUN_000118dc(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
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
    iVar2 = (((int)puVar13 - (int)puVar12 >> 2) + 1) / 2;
    __dest = (undefined4 *)((int)puVar13 + iVar2 * -4);
    if (sVar10 != 0) {
      memmove(__dest,puVar13,sVar10);
      puVar13 = (undefined8 *)param_1[1];
    }
    puVar14 = (undefined8 *)((int)__dest + sVar10);
    param_1[1] = (int)((int)puVar13 + iVar2 * -4);
    param_1[2] = (int)puVar14;
    goto LAB_00011a2c;
  }
  uVar11 = (int)puVar14 - (int)puVar12 >> 1;
  if ((int)puVar14 - (int)puVar12 == 0) {
    uVar11 = 1;
  }
  if (0x3fffffff < uVar11) {
    FUN_00010d8c();
    uVar21 = func_0x00273a92();
    piVar3 = (int *)uVar21;
    puVar13 = (undefined8 *)piVar3[1];
    puVar14 = puVar13;
    if (puVar13 != (undefined8 *)*piVar3) goto LAB_00011c04;
    uVar9 = piVar3[2];
    uVar11 = piVar3[3];
    if (uVar9 < uVar11) {
      sVar10 = uVar9 - (int)puVar13;
      iVar2 = (((int)(uVar11 - uVar9) >> 2) + 1) / 2;
      puVar14 = (undefined8 *)(uVar9 + iVar2 * 4);
      if (sVar10 != 0) {
        puVar14 = (undefined8 *)((int)puVar14 - sVar10);
        memmove(puVar14,puVar13,sVar10);
        uVar9 = piVar3[2];
      }
      piVar3[1] = (int)puVar14;
      piVar3[2] = uVar9 + iVar2 * 4;
      goto LAB_00011c04;
    }
    uVar17 = (int)(uVar11 - (int)puVar13) >> 1;
    if (uVar11 - (int)puVar13 == 0) {
      uVar17 = 1;
    }
    if (0x3fffffff < uVar17) {
      FUN_00010d8c();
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
    uVar1 = uVar17 + 3 >> 2;
    iVar2 = __wrap__Znwj(uVar17 << 2);
    puVar14 = (undefined8 *)(iVar2 + uVar1 * 4);
    puVar12 = puVar14;
    if (uVar11 != 0) {
      puVar12 = (undefined8 *)((int)puVar14 + uVar11);
      uVar6 = uVar11 | (int)uVar11 >> 0x1f;
      uVar9 = (int)puVar13 - uVar9;
      uVar19 = 1;
      if ((int)uVar6 < 1) {
        uVar19 = uVar6;
      }
      uVar20 = uVar11;
      if ((int)uVar11 < (int)uVar9) {
        uVar20 = uVar9;
      }
      uVar19 = (uVar20 >> 2) * uVar19 * 4 - 4;
      puVar4 = puVar13;
      puVar16 = puVar14;
      if (uVar19 != 0) {
        uVar20 = 1;
        if ((int)uVar6 < 1) {
          uVar20 = uVar6;
        }
        uVar18 = uVar11;
        if ((int)uVar11 < (int)uVar9) {
          uVar18 = uVar9;
        }
        iVar5 = uVar20 * (uVar18 >> 2);
        uVar20 = uVar17 + 3 & 0xfffffffc;
        if (((undefined4 *)((int)puVar13 + iVar5 * 4) <= (undefined4 *)(iVar2 + uVar20)) ||
           ((undefined8 *)(uVar20 + iVar5 * 4 + iVar2) <= puVar13)) {
          uVar20 = (uVar19 >> 2) + 1;
          uVar18 = uVar20 & 0xfffffffe;
          puVar4 = (undefined8 *)((int)puVar13 + uVar18 * 4);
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
      if ((int)uVar6 < 1) {
        uVar19 = uVar6;
      }
      if ((int)uVar11 < (int)uVar9) {
        uVar11 = uVar9;
      }
      do {
        puVar8 = (undefined8 *)((int)puVar16 + 4);
        *(undefined4 *)puVar16 = *(undefined4 *)puVar4;
        puVar4 = (undefined8 *)((int)puVar4 + 4);
        puVar16 = puVar8;
      } while ((undefined8 *)(uVar19 * (uVar11 >> 2) * 4 + uVar1 * 4 + iVar2) != puVar8);
    }
LAB_00011bec:
    *piVar3 = iVar2;
    piVar3[1] = (int)puVar14;
    piVar3[2] = (int)puVar12;
    piVar3[3] = iVar2 + uVar17 * 4;
    if (puVar13 != (undefined8 *)0x0) {
      __wrap__ZdlPv(puVar13);
      puVar14 = (undefined8 *)piVar3[1];
    }
LAB_00011c04:
    *(undefined4 *)((int)puVar14 + -4) = *(undefined4 *)((ulonglong)uVar21 >> 0x20);
    iVar2 = piVar3[1];
    piVar3[1] = iVar2 + -4;
    return iVar2 + -4;
  }
  uVar9 = (int)puVar14 - (int)puVar13;
  iVar2 = __wrap__Znwj(uVar11 << 2);
  puVar16 = (undefined8 *)(iVar2 + (uVar11 >> 2) * 4);
  iVar5 = iVar2 + uVar11 * 4;
  puVar4 = puVar16;
  if (uVar9 == 0) {
LAB_00011a16:
    *param_1 = iVar2;
    param_1[1] = (int)puVar16;
    param_1[2] = (int)puVar4;
    param_1[3] = iVar5;
    puVar14 = puVar4;
  }
  else {
    uVar19 = uVar9 | (int)uVar9 >> 0x1f;
    uVar1 = (int)puVar13 - (int)puVar14;
    uVar17 = 1;
    if ((int)uVar19 < 1) {
      uVar17 = uVar19;
    }
    uVar6 = uVar9;
    if ((int)uVar9 < (int)uVar1) {
      uVar6 = uVar1;
    }
    puVar4 = (undefined8 *)((int)puVar16 + uVar9);
    uVar17 = (uVar6 >> 2) * uVar17 * 4 - 4;
    puVar14 = puVar16;
    if (uVar17 == 0) {
LAB_000119e8:
      uVar17 = 1;
      if ((int)uVar19 < 1) {
        uVar17 = uVar19;
      }
      if ((int)uVar9 < (int)uVar1) {
        uVar9 = uVar1;
      }
      do {
        puVar8 = (undefined8 *)((int)puVar14 + 4);
        *(undefined4 *)puVar14 = *(undefined4 *)puVar13;
        puVar14 = puVar8;
        puVar13 = (undefined8 *)((int)puVar13 + 4);
      } while ((undefined8 *)(uVar17 * (uVar9 >> 2) * 4 + (uVar11 >> 2) * 4 + iVar2) != puVar8);
      goto LAB_00011a16;
    }
    uVar6 = 1;
    if ((int)uVar19 < 1) {
      uVar6 = uVar19;
    }
    uVar20 = uVar9;
    if ((int)uVar9 < (int)uVar1) {
      uVar20 = uVar1;
    }
    iVar7 = (uVar20 >> 2) * uVar6;
    if (((undefined4 *)(iVar2 + (uVar11 & 0xfffffffc)) < (undefined4 *)((int)puVar13 + iVar7 * 4))
       && (puVar13 < (undefined8 *)((uVar11 & 0xfffffffc) + iVar7 * 4 + iVar2))) goto LAB_000119e8;
    uVar20 = (uVar17 >> 2) + 1;
    uVar6 = uVar20 & 0xfffffffe;
    puVar8 = (undefined8 *)((int)puVar13 + uVar6 * 4);
    uVar17 = uVar6;
    do {
      uVar21 = *puVar13;
      puVar13 = puVar13 + 1;
      uVar17 = uVar17 - 2;
      *puVar14 = uVar21;
      puVar14 = puVar14 + 1;
    } while (uVar17 != 0);
    puVar14 = (undefined8 *)((int)puVar16 + uVar6 * 4);
    puVar13 = puVar8;
    if (uVar20 != uVar6) goto LAB_000119e8;
    *param_1 = iVar2;
    param_1[1] = (int)puVar16;
    param_1[2] = (int)puVar4;
    param_1[3] = iVar5;
    puVar14 = puVar4;
  }
  if (puVar12 != (undefined8 *)0x0) {
    __wrap__ZdlPv(puVar12);
    puVar14 = (undefined8 *)param_1[2];
  }
LAB_00011a2c:
  *(undefined4 *)puVar14 = *param_2;
  iVar2 = param_1[2];
  param_1[2] = iVar2 + 4;
  return iVar2 + 4;
}



/* 00011a94  FUN_00011a94 */

int FUN_00011a94(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 *puVar3;
  uint uVar4;
  size_t __n;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  int iVar10;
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
  uVar6 = param_1[2];
  uVar1 = param_1[3];
  if (uVar6 < uVar1) {
    __n = uVar6 - (int)__src;
    iVar2 = (((int)(uVar1 - uVar6) >> 2) + 1) / 2;
    __dest = (undefined8 *)(uVar6 + iVar2 * 4);
    if (__n != 0) {
      __dest = (undefined8 *)((int)__dest - __n);
      memmove(__dest,__src,__n);
      uVar6 = param_1[2];
    }
    param_1[1] = (int)__dest;
    param_1[2] = uVar6 + iVar2 * 4;
    goto LAB_00011c04;
  }
  uVar9 = (int)(uVar1 - (int)__src) >> 1;
  if (uVar1 - (int)__src == 0) {
    uVar9 = 1;
  }
  if (0x3fffffff < uVar9) {
    FUN_00010d8c();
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
  uVar1 = uVar6 - (int)__src;
  uVar5 = uVar9 + 3 >> 2;
  iVar2 = __wrap__Znwj(uVar9 << 2);
  __dest = (undefined8 *)(iVar2 + uVar5 * 4);
  puVar3 = __dest;
  if (uVar1 != 0) {
    puVar3 = (undefined8 *)((int)__dest + uVar1);
    uVar4 = uVar1 | (int)uVar1 >> 0x1f;
    uVar6 = (int)__src - uVar6;
    uVar14 = 1;
    if ((int)uVar4 < 1) {
      uVar14 = uVar4;
    }
    uVar7 = uVar1;
    if ((int)uVar1 < (int)uVar6) {
      uVar7 = uVar6;
    }
    uVar14 = (uVar7 >> 2) * uVar14 * 4 - 4;
    puVar8 = __src;
    puVar11 = __dest;
    if (uVar14 != 0) {
      uVar7 = 1;
      if ((int)uVar4 < 1) {
        uVar7 = uVar4;
      }
      uVar15 = uVar1;
      if ((int)uVar1 < (int)uVar6) {
        uVar15 = uVar6;
      }
      iVar10 = uVar7 * (uVar15 >> 2);
      uVar7 = uVar9 + 3 & 0xfffffffc;
      if (((undefined4 *)((int)__src + iVar10 * 4) <= (undefined4 *)(iVar2 + uVar7)) ||
         ((undefined8 *)(uVar7 + iVar10 * 4 + iVar2) <= __src)) {
        uVar7 = (uVar14 >> 2) + 1;
        uVar15 = uVar7 & 0xfffffffe;
        puVar8 = (undefined8 *)((int)__src + uVar15 * 4);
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
        if (uVar7 == uVar15) goto LAB_00011bec;
      }
    }
    uVar14 = 1;
    if ((int)uVar4 < 1) {
      uVar14 = uVar4;
    }
    if ((int)uVar1 < (int)uVar6) {
      uVar1 = uVar6;
    }
    do {
      puVar12 = (undefined8 *)((int)puVar11 + 4);
      *(undefined4 *)puVar11 = *(undefined4 *)puVar8;
      puVar8 = (undefined8 *)((int)puVar8 + 4);
      puVar11 = puVar12;
    } while ((undefined8 *)(uVar14 * (uVar1 >> 2) * 4 + uVar5 * 4 + iVar2) != puVar12);
  }
LAB_00011bec:
  *param_1 = iVar2;
  param_1[1] = (int)__dest;
  param_1[2] = (int)puVar3;
  param_1[3] = iVar2 + uVar9 * 4;
  if (__src != (undefined8 *)0x0) {
    __wrap__ZdlPv(__src);
    __dest = (undefined8 *)param_1[1];
  }
LAB_00011c04:
  *(undefined4 *)((int)__dest + -4) = *param_2;
  iVar2 = param_1[1];
  param_1[1] = iVar2 + -4;
  return iVar2 + -4;
}



/* 00011c24  FUN_00011c24 */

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



/* 00011c50  FUN_00011c50 */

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



/* 00011ca0  FUN_00011ca0 */

double FUN_00011ca0(undefined4 param_1,int param_2)

{
  return DAT_00011cd0 + (double)(longlong)param_2 * DAT_00011cc8 +
         (double)CONCAT44(0x43300000,param_1);
}



/* 00011cd8  FUN_00011cd8 */

double FUN_00011cd8(undefined4 param_1,undefined4 param_2)

{
  return (double)CONCAT44(0x45300000,param_2) + DAT_00011d00 + (double)CONCAT44(0x43300000,param_1);
}



/* 00011d08  FUN_00011d08 */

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



/* 00011dec  FUN_00011dec */

void FUN_00011dec(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int local_10 [2];
  
  FUN_00011e00(param_1,param_2,param_3,param_4,local_10);
  return;
}



/* 00011e00  FUN_00011e00 */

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



/* 00011e78  FUN_00011e78 */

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



/* 00012094  FUN_00012094 */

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



/* 00012294  FUN_00012294 */

void FUN_00012294(void)

{
  return;
}



/* 00012298  memmove */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* 0001229c  FUN_0001229c */

void FUN_0001229c(void *param_1,size_t param_2,int param_3)

{
  (*DAT_000137f8)(param_1,param_3,param_2);
  return;
}



/* 000122a8  FUN_000122a8 */

void FUN_000122a8(void *param_1,size_t param_2)

{
  (*DAT_000137f8)(param_1,0,param_2);
  return;
}



/* 000122b0  FUN_000122b0 */

void FUN_000122b0(uint param_1,uint param_2)

{
  uint local_8;
  
  FUN_000122c0(param_1,param_2,&local_8);
  return;
}



/* 000122c0  FUN_000122c0 */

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



/* 000124dc  memmove */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* 00012550  __wrap___cxa_allocate_exception */

void __wrap___cxa_allocate_exception(void)

{
  (*(code *)PTR___wrap___cxa_allocate_exception_000137b4)();
  return;
}



/* 00012560  __wrap___cxa_throw */

void __wrap___cxa_throw(void)

{
  (*(code *)PTR___wrap___cxa_throw_000137b8)();
  return;
}



/* 00012570  __wrap___cxa_free_exception */

void __wrap___cxa_free_exception(void)

{
  (*(code *)PTR___wrap___cxa_free_exception_000137bc)();
  return;
}



/* 00012580  __wrap__Unwind_Resume */

void __wrap__Unwind_Resume(void)

{
  (*(code *)PTR___wrap__Unwind_Resume_000137c0)();
  return;
}



/* 000125a0  __wrap__ZNSt11logic_errorC2EPKc */

void __wrap__ZNSt11logic_errorC2EPKc(void)

{
  (*(code *)PTR___wrap__ZNSt11logic_errorC2EPKc_000137c8)();
  return;
}



/* 000125b0  __wrap__ZdlPv */

void __wrap__ZdlPv(void)

{
  (*(code *)PTR___wrap__ZdlPv_000137cc)();
  return;
}



/* 000125c0  __wrap__Znwj */

void __wrap__Znwj(void)

{
  (*(code *)PTR___wrap__Znwj_000137d0)();
  return;
}



/* 000125d0  fmax */

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x000125d8 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double fmax(double __x,double __y)

{
  (*(code *)PTR_fmax_000137d4)(SUB84(__x,0),(int)((ulonglong)__x >> 0x20),SUB84(__y,0));
  return __x;
}



/* 000125e0  exp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double exp(double __x)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  
  uVar1 = (*(code *)PTR_exp_000137d8)(SUB84(__x,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}



/* 000125f0  log */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double log(double __x)

{
  undefined4 uVar1;
  undefined4 extraout_s1;
  
  uVar1 = (*(code *)PTR_log_000137dc)(SUB84(__x,0));
  return (double)CONCAT44(extraout_s1,uVar1);
}



/* 00012600  __throw_length_error */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__vector_base_common<true>::__throw_length_error(void)

{
  (*(code *)PTR___throw_length_error_000137e0)();
  return;
}



/* 00012630  __wrap__ZNSt9exceptionD2Ev */

void __wrap__ZNSt9exceptionD2Ev(void)

{
  (*(code *)PTR___wrap__ZNSt9exceptionD2Ev_000137ec)();
  return;
}



/* 00012640  __stack_chk_fail */

void __stack_chk_fail(void)

{
  (*(code *)PTR___stack_chk_fail_000137f0)();
  return;
}



/* 00012650  memmove */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memmove_000137f4)(__dest);
  return pvVar1;
}



/* 00015000  __cxa_atexit */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015004  __cxa_finalize */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015008  __register_atfork */

/* WARNING: Control flow encountered bad instruction data */

void __register_atfork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001500c  __throw_length_error */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__vector_base_common<true>::__throw_length_error(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015010  exp */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double exp(double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015014  fmax */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double fmax(double __x,double __y)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015018  log */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double log(double __x)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015020  __wrap___cxa_begin_catch */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_begin_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001502c  __wrap___cxa_allocate_exception */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_allocate_exception(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015030  __wrap__ZdlPv */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZdlPv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015034  __wrap__ZNKSt9exception4whatEv */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZNKSt9exception4whatEv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015038  __wrap__ZNSt9exceptionD2Ev */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZNSt9exceptionD2Ev(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015040  __wrap___gxx_personality_v0 */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015044  __wrap__Unwind_Resume */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__Unwind_Resume(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015048  __wrap___cxa_throw */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_throw(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001504c  __wrap___cxa_free_exception */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_free_exception(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015050  __wrap__Znwj */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__Znwj(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015054  __wrap__ZSt9terminatev */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZSt9terminatev(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001505c  __wrap__ZNSt11logic_errorC2EPKc */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZNSt11logic_errorC2EPKc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015060  __wrap__ZNSt12length_errorD1Ev */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZNSt12length_errorD1Ev(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015064  __stack_chk_fail */

/* WARNING: Control flow encountered bad instruction data */

void __stack_chk_fail(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001506c  memmove */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 00015070  memset */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



