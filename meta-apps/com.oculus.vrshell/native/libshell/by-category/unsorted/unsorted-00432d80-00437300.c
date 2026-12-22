// unsorted part 38 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00432d80  FUN_00432d80  [none]
//   00432fb0  FUN_00432fb0  [none]
//   004331ba  FUN_004331ba  [none]
//   004333fa  FUN_004333fa  [none]
//   00433672  FUN_00433672  [none]
//   004337a8  FUN_004337a8  [none]
//   00433924  FUN_00433924  [none]
//   00433ab0  FUN_00433ab0  [none]
//   00433b8c  FUN_00433b8c  [none]
//   00433d28  FUN_00433d28  [none]
//   00433e9c  FUN_00433e9c  [none]
//   00433fd6  FUN_00433fd6  [none]
//   0043403c  FUN_0043403c  [none]
//   00434118  FUN_00434118  [none]
//   004347b4  FUN_004347b4  [none]
//   00434824  FUN_00434824  [none]
//   00434d60  FUN_00434d60  [none]
//   00434dd0  FUN_00434dd0  [none]
//   00434e40  FUN_00434e40  [none]
//   00435210  FUN_00435210  [none]
//   00435480  FUN_00435480  [none]
//   00435850  FUN_00435850  [none]
//   0043587c  FUN_0043587c  [none]
//   00435dc8  FUN_00435dc8  [none]
//   00435eb0  FUN_00435eb0  [none]
//   00435f88  FUN_00435f88  [none]
//   00436030  FUN_00436030  [none]
//   00436070  FUN_00436070  [none]
//   004363f0  FUN_004363f0  [none]
//   00436684  FUN_00436684  [none]
//   00436834  FUN_00436834  [none]
//   00436900  FUN_00436900  [none]
//   00436d60  FUN_00436d60  [none]
//   00437300  FUN_00437300  [none]

// ==== 00432d80  FUN_00432d80  size=488

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_00432d80(undefined1 (*param_1) [16],uint *param_2,undefined8 *param_3,undefined8 *param_4,
                 float *param_5,float *param_6)

{
  undefined8 uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint in_fpscr;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  
  uVar7 = *param_2;
  uVar4 = param_2[1];
  uVar5 = param_2[3] ^ uVar4;
  uVar3 = param_2[2] ^ uVar7;
  uVar8 = (uVar5 << 0xe | uVar3 >> 0x12) ^ (uVar7 << 0x17 | uVar4 >> 9) ^ uVar5;
  uVar9 = uVar8 ^ (uVar3 << 4 | uVar5 >> 0x1c);
  uVar5 = uVar3 >> 0x1c | uVar5 << 4;
  uVar6 = uVar3 ^ (uVar7 >> 9 | uVar4 << 0x17);
  uVar4 = uVar6 ^ uVar3 << 0xe;
  uVar3 = uVar4 ^ uVar5;
  fVar12 = ((float)(uVar4 + uVar5 & 0x7fffff | 0x3f800000) + -1.0 + 0.0) * 6.2831855;
  uVar5 = (uint)(fVar12 * 0.31830987);
  fVar13 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
  fVar12 = fVar12 + fVar13 * -3.1415927;
  fVar13 = fVar12 * fVar12;
  fVar15 = (float)(param_2[2] + uVar7 & 0x7fffff | 0x3f800000) + -1.0;
  fVar10 = fVar15 + fVar15 + -1.0;
  fVar11 = fVar13 * (fVar13 * (fVar13 * (fVar13 * (fVar13 * -2.0532989e-08 + 2.7040521e-06) +
                                        -0.00019812577) + 0.008332558) + -0.16666578) + 0.9999997;
  fVar14 = fVar13 * (fVar13 * (fVar13 * (fVar13 * (fVar13 * -2.2194179e-07 + 2.4253233e-05) +
                                        -0.001386275) + 0.041661035) + -0.4999956) + 0.99999946;
  fVar16 = SQRT(1.0 - fVar10 * fVar10);
  fVar15 = -fVar14;
  fVar13 = -(fVar12 * fVar11);
  if ((uVar5 & 1) == 0) {
    fVar15 = fVar14;
    fVar13 = fVar12 * fVar11;
  }
  param_2[3] = uVar3 << 4 | uVar9 >> 0x1c;
  fVar13 = fVar16 * fVar13;
  fVar16 = fVar16 * fVar15;
  *param_2 = (uVar4 >> 9 | uVar8 << 0x17) ^ uVar3 ^ uVar3 << 0xe;
  param_2[2] = uVar3 >> 0x1c | uVar9 << 4;
  param_2[1] = (uVar6 << 0x17 | uVar8 >> 9) ^ uVar9 ^ (uVar9 << 0xe | uVar3 >> 0x12);
  uVar2 = *(undefined4 *)param_1[1];
  uVar1 = CONCAT44(uVar2,uVar2);
  auVar17._8_8_ = uVar1;
  auVar17._0_8_ = uVar1;
  auVar18._4_4_ = fVar13;
  auVar18._0_4_ = fVar16;
  auVar18._8_4_ = fVar10;
  auVar18._12_4_ = 0;
  auVar18 = FloatVectorMult(auVar17,auVar18,2,0x20);
  auVar18 = FloatVectorAdd(*param_1,auVar18,2);
  *param_3 = auVar18._0_8_;
  param_3[1] = auVar18._8_8_;
  *param_4 = CONCAT44(fVar13,fVar16);
  param_4[1] = (ulonglong)(uint)fVar10;
  fVar15 = *(float *)param_1[1];
  fVar13 = 1.0 / (fVar15 * fVar15 * 12.566371);
  if (fVar15 == 0.0) {
    fVar13 = 0.07957747;
  }
  *param_5 = fVar13;
  param_5[1] = fVar13;
  param_5[2] = fVar13;
  param_5[3] = fVar13;
  *param_6 = fVar13;
  return;
}


// ==== 00432fb0  FUN_00432fb0  size=522

void FUN_00432fb0(undefined8 *param_1,undefined8 *param_2,undefined4 param_3,uint param_4,
                 undefined8 *param_5,int param_6)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 *puVar10;
  uint uVar11;
  undefined8 *puVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  if (1 < param_4) {
    if (param_4 == 2) {
      uVar1 = *(uint *)((int)param_1 + 4) & 0x40;
      if ((uVar1 < (*(uint *)(param_2 + -1) & 0x40)) ||
         (((*(uint *)(param_2 + -1) & 0x40) == uVar1 &&
          (*(float *)(param_1 + 1) < *(float *)((int)param_2 + -4))))) {
        uVar15 = *param_1;
        uVar4 = *(undefined4 *)(param_1 + 1);
        uVar14 = *(undefined8 *)((int)param_2 + -0xc);
        *(undefined4 *)(param_1 + 1) = *(undefined4 *)((int)param_2 + -4);
        *param_1 = uVar14;
        *(undefined8 *)((int)param_2 + -0xc) = uVar15;
        *(undefined4 *)((int)param_2 + -4) = uVar4;
        return;
      }
    }
    else if ((int)param_4 < 0x81) {
      puVar2 = param_1;
      if (param_1 != param_2) {
        puVar2 = (undefined8 *)((int)param_1 + 0xc);
      }
      if (param_1 != param_2 && puVar2 != param_2) {
        iVar9 = 0;
        puVar7 = param_1;
        do {
          puVar12 = puVar2;
          fVar13 = *(float *)((int)puVar7 + 0x14);
          uVar4 = *(undefined4 *)((int)puVar7 + 0xc);
          uVar1 = *(uint *)(puVar7 + 2);
          puVar2 = param_1;
          if (puVar12 != param_1) {
            uVar11 = uVar1 & 0x40;
            iVar3 = iVar9;
            puVar7 = puVar12;
            do {
              puVar8 = (undefined8 *)((int)param_1 + iVar3);
              uVar5 = *(uint *)((int)puVar8 + 4) & 0x40;
              if (uVar11 <= uVar5) {
                puVar2 = puVar7;
                if (uVar11 != uVar5) break;
                if (fVar13 <= *(float *)(puVar8 + 1)) {
                  puVar2 = (undefined8 *)((int)puVar8 + 0xc);
                  break;
                }
              }
              puVar7 = (undefined8 *)((int)puVar7 + -0xc);
              iVar3 = iVar3 + -0xc;
              *(undefined4 *)((int)puVar8 + 0x14) = *(undefined4 *)(puVar8 + 1);
              *(undefined8 *)((int)puVar8 + 0xc) = *puVar8;
              puVar2 = param_1;
            } while (iVar3 != -0xc);
          }
          iVar9 = iVar9 + 0xc;
          *(float *)(puVar2 + 1) = fVar13;
          *(undefined4 *)puVar2 = uVar4;
          *(uint *)((int)puVar2 + 4) = uVar1;
          puVar2 = (undefined8 *)((int)puVar12 + 0xc);
          puVar7 = puVar12;
        } while ((undefined8 *)((int)puVar12 + 0xc) != param_2);
      }
    }
    else {
      uVar1 = param_4 >> 1;
      puVar6 = (undefined4 *)((int)param_1 + uVar1 * 0xc);
      if (param_6 < (int)param_4) {
        FUN_00432fb0(param_1,puVar6,param_3,uVar1,param_5,param_6);
        FUN_00432fb0(puVar6,param_2,param_3,param_4 - uVar1,param_5,param_6);
        FUN_004333fa(param_1,puVar6,param_2,param_3,uVar1,param_4 - uVar1,param_5,param_6);
        return;
      }
      FUN_004331ba(param_1,puVar6,param_3,uVar1,param_5);
      puVar12 = (undefined8 *)((int)param_5 + uVar1 * 0xc);
      FUN_004331ba(puVar6,param_2,param_3,param_4 - uVar1,puVar12);
      puVar7 = (undefined8 *)((int)param_5 + param_4 * 0xc);
      puVar2 = puVar12;
      do {
        while( true ) {
          puVar8 = param_1;
          if (puVar2 == puVar7) {
            if (param_5 == puVar12) {
              return;
            }
            iVar9 = 0;
            do {
              puVar2 = (undefined8 *)((int)param_5 + iVar9);
              puVar7 = (undefined8 *)((int)puVar8 + iVar9);
              iVar9 = iVar9 + 0xc;
              uVar14 = *puVar2;
              *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(puVar2 + 1);
              *puVar7 = uVar14;
            } while ((int)puVar12 - (int)param_5 != iVar9);
            return;
          }
          uVar1 = *(uint *)((int)param_5 + 4) & 0x40;
          uVar11 = *(uint *)((int)puVar2 + 4) & 0x40;
          if ((uVar1 < uVar11) ||
             ((uVar11 == uVar1 && (*(float *)(param_5 + 1) < *(float *)(puVar2 + 1))))) break;
          uVar14 = *param_5;
          puVar10 = param_5 + 1;
          param_5 = (undefined8 *)((int)param_5 + 0xc);
          *(undefined4 *)(puVar8 + 1) = *(undefined4 *)puVar10;
          *puVar8 = uVar14;
          param_1 = (undefined8 *)((int)puVar8 + 0xc);
          if (param_5 == puVar12) goto LAB_00433100;
        }
        uVar14 = *puVar2;
        puVar10 = puVar2 + 1;
        puVar2 = (undefined8 *)((int)puVar2 + 0xc);
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)puVar10;
        *puVar8 = uVar14;
        param_1 = (undefined8 *)((int)puVar8 + 0xc);
      } while (param_5 != puVar12);
LAB_00433100:
      if (puVar2 != puVar7) {
        iVar9 = 0;
        do {
          puVar12 = (undefined8 *)((int)puVar2 + iVar9);
          puVar10 = (undefined8 *)((int)puVar8 + iVar9 + 0xc);
          iVar9 = iVar9 + 0xc;
          uVar14 = *puVar12;
          *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(puVar12 + 1);
          *puVar10 = uVar14;
        } while ((int)puVar7 - (int)puVar2 != iVar9);
      }
    }
  }
  return;
}


// ==== 004331ba  FUN_004331ba  size=576

void FUN_004331ba(undefined8 *param_1,undefined8 *param_2,undefined4 param_3,uint param_4,
                 undefined8 *param_5)

{
  undefined8 *puVar1;
  uint uVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  
  if (param_4 != 0) {
    if (param_4 == 2) {
      uVar2 = *(uint *)((int)param_1 + 4) & 0x40;
      if (((*(uint *)(param_2 + -1) & 0x40) <= uVar2) &&
         (((*(uint *)(param_2 + -1) & 0x40) != uVar2 ||
          (*(float *)((int)param_2 + -4) <= *(float *)(param_1 + 1))))) {
        uVar10 = *param_1;
        *(undefined4 *)(param_5 + 1) = *(undefined4 *)(param_1 + 1);
        *param_5 = uVar10;
        uVar10 = *(undefined8 *)((int)param_2 + -0xc);
        *(undefined4 *)((int)param_5 + 0x14) = *(undefined4 *)((int)param_2 + -4);
        *(undefined8 *)((int)param_5 + 0xc) = uVar10;
        return;
      }
      uVar10 = *(undefined8 *)((int)param_2 + -0xc);
      *(undefined4 *)(param_5 + 1) = *(undefined4 *)((int)param_2 + -4);
      *param_5 = uVar10;
      uVar10 = *param_1;
      *(undefined4 *)((int)param_5 + 0x14) = *(undefined4 *)(param_1 + 1);
      *(undefined8 *)((int)param_5 + 0xc) = uVar10;
      return;
    }
    if (param_4 == 1) {
      uVar10 = *param_1;
      *(undefined4 *)(param_5 + 1) = *(undefined4 *)(param_1 + 1);
      *param_5 = uVar10;
      return;
    }
    if ((int)param_4 < 9) {
      if (param_1 != param_2) {
        uVar10 = *param_1;
        *(undefined4 *)(param_5 + 1) = *(undefined4 *)(param_1 + 1);
        *param_5 = uVar10;
        if ((undefined8 *)((int)param_1 + 0xc) != param_2) {
          iVar8 = 0;
          puVar4 = (undefined8 *)((int)param_1 + 0xc);
          puVar5 = param_5;
          do {
            puVar1 = puVar4;
            puVar9 = (undefined8 *)((int)puVar5 + 0xc);
            uVar2 = *(uint *)((int)puVar5 + 4) & 0x40;
            if ((uVar2 < (*(uint *)(param_1 + 2) & 0x40)) ||
               ((puVar4 = puVar9, (*(uint *)(param_1 + 2) & 0x40) == uVar2 &&
                (*(float *)(puVar5 + 1) < *(float *)((int)param_1 + 0x14))))) {
              *(undefined4 *)((int)puVar5 + 0x14) = *(undefined4 *)(puVar5 + 1);
              *puVar9 = *puVar5;
              iVar3 = iVar8;
              puVar4 = param_5;
              if (puVar5 != param_5) {
                do {
                  puVar7 = (undefined8 *)((int)param_5 + iVar3);
                  if (((*(uint *)(param_1 + 2) & 0x40) <= (*(uint *)(puVar7 + -1) & 0x40)) &&
                     ((puVar4 = puVar7,
                      (*(uint *)(param_1 + 2) & 0x40) != (*(uint *)(puVar7 + -1) & 0x40) ||
                      (puVar4 = puVar5,
                      *(float *)((int)param_1 + 0x14) <= *(float *)((int)puVar7 + -4))))) break;
                  puVar5 = (undefined8 *)((int)puVar5 + -0xc);
                  iVar3 = iVar3 + -0xc;
                  *(undefined4 *)(puVar7 + 1) = *(undefined4 *)((int)puVar7 + -4);
                  *puVar7 = *(undefined8 *)((int)puVar7 + -0xc);
                  puVar4 = param_5;
                } while (iVar3 != 0);
              }
            }
            iVar8 = iVar8 + 0xc;
            uVar10 = *puVar1;
            *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar1 + 1);
            *puVar4 = uVar10;
            puVar4 = (undefined8 *)((int)puVar1 + 0xc);
            param_1 = puVar1;
            puVar5 = puVar9;
          } while ((undefined8 *)((int)puVar1 + 0xc) != param_2);
        }
      }
    }
    else {
      uVar2 = param_4 >> 1;
      puVar5 = (undefined8 *)((int)param_1 + uVar2 * 0xc);
      FUN_00432fb0(param_1,puVar5,param_3,uVar2,param_5,uVar2);
      iVar8 = param_4 - (param_4 >> 1);
      FUN_00432fb0(puVar5,param_2,param_3,iVar8,(int)param_5 + uVar2 * 0xc,iVar8);
      puVar4 = puVar5;
      do {
        while( true ) {
          puVar1 = param_5;
          if (puVar4 == param_2) {
            if (param_1 == puVar5) {
              return;
            }
            iVar8 = 0;
            do {
              puVar4 = (undefined8 *)((int)param_1 + iVar8);
              puVar9 = (undefined8 *)((int)puVar1 + iVar8);
              iVar8 = iVar8 + 0xc;
              uVar10 = *puVar4;
              *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar4 + 1);
              *puVar9 = uVar10;
            } while ((int)puVar5 - (int)param_1 != iVar8);
            return;
          }
          uVar2 = *(uint *)((int)param_1 + 4) & 0x40;
          uVar6 = *(uint *)((int)puVar4 + 4) & 0x40;
          if ((uVar2 < uVar6) ||
             ((uVar6 == uVar2 && (*(float *)(param_1 + 1) < *(float *)(puVar4 + 1))))) break;
          uVar10 = *param_1;
          puVar9 = param_1 + 1;
          param_1 = (undefined8 *)((int)param_1 + 0xc);
          *(undefined4 *)(puVar1 + 1) = *(undefined4 *)puVar9;
          *puVar1 = uVar10;
          param_5 = (undefined8 *)((int)puVar1 + 0xc);
          if (param_1 == puVar5) goto LAB_004333b0;
        }
        uVar10 = *puVar4;
        puVar9 = puVar4 + 1;
        puVar4 = (undefined8 *)((int)puVar4 + 0xc);
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)puVar9;
        *puVar1 = uVar10;
        param_5 = (undefined8 *)((int)puVar1 + 0xc);
      } while (param_1 != puVar5);
LAB_004333b0:
      if (puVar4 != param_2) {
        iVar8 = 0;
        do {
          puVar5 = (undefined8 *)((int)puVar4 + iVar8);
          puVar9 = (undefined8 *)((int)puVar1 + iVar8 + 0xc);
          iVar8 = iVar8 + 0xc;
          uVar10 = *puVar5;
          *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(puVar5 + 1);
          *puVar9 = uVar10;
        } while ((int)param_2 - (int)puVar4 != iVar8);
      }
    }
  }
  return;
}


// ==== 004333fa  FUN_004333fa  size=632

void FUN_004333fa(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4,
                 int param_5,int param_6,undefined4 param_7,int param_8)

{
  int iVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  do {
    if (param_6 == 0) {
      return;
    }
    iVar1 = param_6 - param_8;
    iVar6 = param_6;
    if (param_8 < param_6) {
      iVar1 = param_5 - param_8;
      iVar6 = param_5;
    }
    if (iVar6 == param_8 || iVar1 < 0 != SBORROW4(iVar6,param_8)) {
      FUN_00433672(param_1,param_2,param_3,param_4,param_5,param_6,param_7);
      return;
    }
    if (param_5 == 0) {
      return;
    }
    uVar10 = -param_5;
    uVar4 = *(uint *)((int)param_2 + 4) & 0x40;
    iVar1 = 0;
    while( true ) {
      puVar8 = (undefined8 *)((int)param_1 + iVar1);
      uVar7 = *(uint *)((int)puVar8 + 4) & 0x40;
      if ((uVar7 < uVar4) ||
         ((uVar4 == uVar7 && (*(float *)(puVar8 + 1) < *(float *)(param_2 + 1))))) break;
      bVar13 = 0xfffffffe < uVar10;
      uVar10 = uVar10 + 1;
      iVar1 = iVar1 + 0xc;
      if (bVar13) {
        return;
      }
    }
    if ((int)-uVar10 < param_6) {
      iVar6 = param_6 / 2;
      puVar12 = (undefined8 *)((int)param_2 + iVar6 * 0xc);
      puVar11 = puVar8;
      if ((int)param_2 - (int)param_1 != iVar1) {
        uVar7 = *(uint *)((int)puVar12 + 4) & 0x40;
        uVar4 = (((int)param_2 - (int)param_1) - iVar1 >> 2) * -0x55555555;
        do {
          while( true ) {
            uVar5 = uVar4 >> 1;
            uVar9 = *(uint *)((int)puVar11 + uVar5 * 0xc + 4) & 0x40;
            if ((uVar9 < uVar7) ||
               ((uVar7 == uVar9 &&
                (*(float *)((int)puVar11 + uVar5 * 0xc + 8) < *(float *)(puVar12 + 1))))) break;
            uVar4 = uVar4 + ~uVar5;
            puVar11 = (undefined8 *)((int)puVar11 + uVar5 * 0xc + 0xc);
            if (uVar4 == 0) goto LAB_00433564;
          }
          uVar4 = uVar5;
        } while (uVar5 != 0);
      }
LAB_00433564:
      param_5 = ((int)puVar11 + (-iVar1 - (int)param_1) >> 2) * -0x55555555;
    }
    else {
      if (uVar10 == 0xffffffff) {
        uVar14 = *puVar8;
        uVar3 = *(undefined4 *)(puVar8 + 1);
        uVar15 = *param_2;
        *(undefined4 *)(puVar8 + 1) = *(undefined4 *)(param_2 + 1);
        *puVar8 = uVar15;
        *(undefined4 *)(param_2 + 1) = uVar3;
        *param_2 = uVar14;
        return;
      }
      param_5 = (int)-uVar10 / 2;
      puVar11 = (undefined8 *)((int)param_1 + iVar1 + param_5 * 0xc);
      puVar12 = param_2;
      if ((int)param_3 - (int)param_2 != 0) {
        uVar7 = *(uint *)((int)puVar11 + 4) & 0x40;
        uVar4 = ((int)param_3 - (int)param_2 >> 2) * -0x55555555;
        do {
          while( true ) {
            uVar5 = uVar4 >> 1;
            uVar9 = *(uint *)((int)puVar12 + uVar5 * 0xc + 4) & 0x40;
            if ((uVar7 < uVar9) ||
               ((uVar9 == uVar7 &&
                (*(float *)(puVar11 + 1) < *(float *)((int)puVar12 + uVar5 * 0xc + 8))))) break;
            uVar4 = uVar5;
            if (uVar5 == 0) goto LAB_00433584;
          }
          uVar4 = uVar4 + ~uVar5;
          puVar12 = (undefined8 *)((int)puVar12 + uVar5 * 0xc + 0xc);
        } while (uVar4 != 0);
      }
LAB_00433584:
      iVar6 = ((int)puVar12 - (int)param_2 >> 2) * -0x55555555;
    }
    puVar2 = puVar12;
    if ((puVar11 != param_2) && (puVar2 = puVar11, param_2 != puVar12)) {
      puVar2 = (undefined8 *)FUN_004337a8(puVar11,param_2,puVar12);
    }
    if (iVar6 + param_5 < (int)((param_6 - (iVar6 + param_5)) - uVar10)) {
      FUN_004333fa(puVar8,puVar11,puVar2,param_4,param_5,iVar6,param_7,param_8);
      param_2 = puVar12;
      param_1 = puVar2;
      param_6 = param_6 - iVar6;
      param_5 = -(param_5 + uVar10);
    }
    else {
      FUN_004333fa(puVar2,puVar12,param_3,param_4,-(param_5 + uVar10),param_6 - iVar6,param_7,
                   param_8);
      param_2 = puVar11;
      param_1 = puVar8;
      param_6 = iVar6;
      param_3 = puVar2;
    }
  } while( true );
}


// ==== 00433672  FUN_00433672  size=310

void FUN_00433672(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3,undefined4 param_4,
                 int param_5,int param_6,undefined8 *param_7)

{
  size_t __n;
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  uint uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  
  if (param_6 < param_5) {
    if (param_2 != param_3) {
      iVar1 = 0;
      do {
        puVar6 = (undefined8 *)((int)param_2 + iVar1);
        puVar3 = (undefined8 *)((int)param_7 + iVar1);
        iVar1 = iVar1 + 0xc;
        uVar9 = *puVar6;
        *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar6 + 1);
        *puVar3 = uVar9;
      } while ((int)param_3 - (int)param_2 != iVar1);
      if (iVar1 != 0) {
        puVar3 = (undefined8 *)((int)param_7 + iVar1);
        do {
          puVar6 = (undefined8 *)((int)param_3 + -0xc);
          if (param_2 == param_1) {
            iVar1 = 0;
            do {
              puVar8 = (undefined8 *)((int)puVar3 + iVar1 + -0xc);
              puVar2 = (undefined8 *)((int)puVar6 + iVar1);
              iVar1 = iVar1 + -0xc;
              uVar9 = *puVar8;
              *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(puVar8 + 1);
              *puVar2 = uVar9;
            } while ((int)param_7 - (int)puVar3 != iVar1);
            return;
          }
          puVar2 = (undefined8 *)((int)param_2 + -0xc);
          puVar8 = puVar2;
          if (((*(uint *)(puVar3 + -1) & 0x40) <= (*(uint *)(param_2 + -1) & 0x40)) &&
             (((*(uint *)(puVar3 + -1) & 0x40) != (*(uint *)(param_2 + -1) & 0x40) ||
              (*(float *)((int)puVar3 + -4) <= *(float *)((int)param_2 + -4))))) {
            puVar3 = (undefined8 *)((int)puVar3 + -0xc);
            puVar2 = param_2;
            puVar8 = puVar3;
          }
          uVar9 = *puVar8;
          *(undefined4 *)((int)param_3 + -4) = *(undefined4 *)(puVar8 + 1);
          *puVar6 = uVar9;
          param_2 = puVar2;
          param_3 = puVar6;
        } while (puVar3 != param_7);
      }
    }
  }
  else if (param_1 != param_2) {
    iVar1 = 0;
    puVar3 = param_1;
    do {
      puVar2 = (undefined8 *)((int)param_7 + iVar1);
      uVar9 = *puVar3;
      puVar6 = puVar3 + 1;
      puVar3 = (undefined8 *)((int)puVar3 + 0xc);
      iVar1 = iVar1 + 0xc;
      *(undefined4 *)(puVar2 + 1) = *(undefined4 *)puVar6;
      *puVar2 = uVar9;
    } while (param_2 != puVar3);
    if (iVar1 != 0) {
      puVar3 = param_7;
      do {
        if (param_2 == param_3) {
          __n = (int)param_7 + (iVar1 - (int)puVar3);
          if (__n == 0) {
            return;
          }
          memmove(param_1,puVar3,__n);
          return;
        }
        uVar4 = *(uint *)((int)puVar3 + 4) & 0x40;
        uVar7 = *(uint *)((int)param_2 + 4) & 0x40;
        if ((uVar4 < uVar7) ||
           ((uVar7 == uVar4 && (*(float *)(puVar3 + 1) < *(float *)(param_2 + 1))))) {
          uVar9 = *param_2;
          uVar5 = *(undefined4 *)(param_2 + 1);
          param_2 = (undefined8 *)((int)param_2 + 0xc);
        }
        else {
          uVar9 = *puVar3;
          uVar5 = *(undefined4 *)(puVar3 + 1);
          puVar3 = (undefined8 *)((int)puVar3 + 0xc);
        }
        *(undefined4 *)(param_1 + 1) = uVar5;
        *param_1 = uVar9;
        param_1 = (undefined8 *)((int)param_1 + 0xc);
      } while ((int)puVar3 - (int)param_7 != iVar1);
    }
  }
  return;
}


// ==== 004337a8  FUN_004337a8  size=378

undefined8 * FUN_004337a8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  int iVar5;
  int extraout_r1;
  undefined4 uVar6;
  size_t sVar7;
  undefined8 *puVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if ((undefined8 *)((int)param_1 + 0xc) == param_2) {
    uVar13 = *param_1;
    sVar7 = (int)param_3 - (int)param_2;
    uVar6 = *(undefined4 *)(param_1 + 1);
    if (sVar7 != 0) {
      memmove(param_1,param_2,sVar7);
    }
    param_1 = (undefined8 *)((int)param_1 + sVar7);
    *(undefined4 *)(param_1 + 1) = uVar6;
    *param_1 = uVar13;
    return param_1;
  }
  if ((undefined8 *)((int)param_2 + 0xc) == param_3) {
    uVar6 = *(undefined4 *)((int)param_3 + -4);
    uVar13 = *(undefined8 *)((int)param_3 + -0xc);
    sVar7 = (int)param_3 + (-0xc - (int)param_1);
    if (sVar7 != 0) {
      param_3 = (undefined8 *)((int)param_3 - sVar7);
      memmove(param_3,param_1,sVar7);
    }
    *(undefined4 *)(param_1 + 1) = uVar6;
    *param_1 = uVar13;
    return param_3;
  }
  iVar2 = (int)param_3 - (int)param_2 >> 2;
  iVar3 = (int)param_2 - (int)param_1 >> 2;
  iVar12 = iVar3 * -0x55555555;
  iVar9 = iVar12;
  iVar1 = iVar2 * -0x55555555;
  if (iVar12 + iVar2 * 0x55555555 != 0) {
    do {
      iVar5 = iVar1;
      FUN_00579ee0(iVar9);
      iVar9 = iVar5;
      iVar1 = extraout_r1;
    } while (extraout_r1 != 0);
    if (iVar5 != 0) {
      puVar11 = (undefined8 *)((int)param_1 + iVar5 * 0xc);
      do {
        uVar13 = *(undefined8 *)((int)puVar11 + -0xc);
        uVar6 = *(undefined4 *)((int)puVar11 + -4);
        puVar11 = (undefined8 *)((int)puVar11 + -0xc);
        puVar4 = puVar11;
        puVar10 = (undefined8 *)((int)puVar11 + iVar3 * 4);
        do {
          puVar8 = puVar10;
          uVar14 = *puVar8;
          iVar9 = (int)param_3 - (int)puVar8 >> 2;
          *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar8 + 1);
          *puVar4 = uVar14;
          puVar10 = (undefined8 *)((int)param_1 + (iVar12 + iVar9 * 0x55555555) * 0xc);
          if (iVar12 < iVar9 * -0x55555555) {
            puVar10 = (undefined8 *)((int)puVar8 + iVar3 * 4);
          }
          puVar4 = puVar8;
        } while (puVar10 != puVar11);
        *(undefined4 *)(puVar8 + 1) = uVar6;
        *puVar8 = uVar13;
      } while (puVar11 != param_1);
    }
    return (undefined8 *)((int)param_1 + iVar2 * 4);
  }
  puVar11 = param_2;
  if (param_1 != param_2) {
    do {
      uVar13 = *puVar11;
      uVar14 = *param_1;
      uVar6 = *(undefined4 *)(param_1 + 1);
      *(undefined4 *)(param_1 + 1) = *(undefined4 *)(puVar11 + 1);
      *param_1 = uVar13;
      param_1 = (undefined8 *)((int)param_1 + 0xc);
      *puVar11 = uVar14;
      *(undefined4 *)(puVar11 + 1) = uVar6;
      puVar11 = (undefined8 *)((int)puVar11 + 0xc);
    } while (param_2 != param_1);
    return param_2;
  }
  return param_1;
}


// ==== 00433924  FUN_00433924  size=388

void FUN_00433924(uint *param_1,uint param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  if (param_1[2] < param_2) {
    iVar1 = (*DAT_006869a0)(param_2 * 0x130 + 0x43);
    puVar7 = (undefined8 *)(iVar1 + 0x43U & 0xffffffc0);
    *(int *)((int)puVar7 - 4) = iVar1;
    if (param_1[2] != 0) {
      puVar2 = (undefined8 *)*param_1;
      uVar5 = param_1[1];
      if (uVar5 != 0) {
        puVar3 = puVar2;
        puVar6 = puVar7;
        do {
          uVar8 = puVar3[1];
          *puVar6 = *puVar3;
          puVar6[1] = uVar8;
          uVar8 = puVar3[3];
          puVar6[2] = puVar3[2];
          puVar6[3] = uVar8;
          uVar8 = puVar3[5];
          puVar6[4] = puVar3[4];
          puVar6[5] = uVar8;
          uVar8 = puVar3[7];
          puVar6[6] = puVar3[6];
          puVar6[7] = uVar8;
          uVar8 = puVar3[9];
          puVar6[8] = puVar3[8];
          puVar6[9] = uVar8;
          uVar8 = puVar3[0xb];
          puVar6[10] = puVar3[10];
          puVar6[0xb] = uVar8;
          uVar8 = puVar3[0xd];
          puVar6[0xc] = puVar3[0xc];
          puVar6[0xd] = uVar8;
          uVar8 = puVar3[0xf];
          puVar6[0xe] = puVar3[0xe];
          puVar6[0xf] = uVar8;
          uVar8 = puVar3[0x11];
          puVar6[0x10] = puVar3[0x10];
          puVar6[0x11] = uVar8;
          uVar8 = puVar3[0x13];
          puVar6[0x12] = puVar3[0x12];
          puVar6[0x13] = uVar8;
          uVar8 = puVar3[0x15];
          puVar6[0x14] = puVar3[0x14];
          puVar6[0x15] = uVar8;
          *(undefined4 *)(puVar6 + 0x16) = *(undefined4 *)(puVar3 + 0x16);
          uVar8 = puVar3[0x19];
          uVar9 = puVar3[0x1a];
          uVar10 = puVar3[0x1b];
          uVar11 = puVar3[0x1c];
          uVar12 = puVar3[0x1d];
          uVar13 = puVar3[0x1e];
          puVar6[0x18] = puVar3[0x18];
          puVar6[0x19] = uVar8;
          puVar6[0x1a] = uVar9;
          puVar6[0x1b] = uVar10;
          puVar6[0x1c] = uVar11;
          puVar6[0x1d] = uVar12;
          puVar6[0x1e] = uVar13;
          uVar8 = puVar3[0x21];
          puVar6[0x20] = puVar3[0x20];
          puVar6[0x21] = uVar8;
          puVar4 = puVar3 + 0x26;
          uVar8 = puVar3[0x22];
          uVar9 = puVar3[0x23];
          puVar6[0x24] = puVar3[0x24];
          puVar6[0x22] = uVar8;
          puVar6[0x23] = uVar9;
          puVar3 = puVar4;
          puVar6 = puVar6 + 0x26;
        } while (puVar4 != puVar2 + uVar5 * 0x26);
        puVar2 = (undefined8 *)*param_1;
      }
      (*SUB_006869a4)(*(undefined4 *)((int)puVar2 - 4));
    }
    param_1[2] = param_2;
    *param_1 = (uint)puVar7;
  }
  return;
}


// ==== 00433ab0  FUN_00433ab0  size=210

void FUN_00433ab0(uint *param_1,uint param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  
  if (param_1[2] < param_2) {
    iVar1 = (*DAT_006869a0)(param_2 * 0x70 + 0x13);
    puVar7 = (undefined8 *)(iVar1 + 0x13U & 0xfffffff0);
    *(int *)((int)puVar7 - 4) = iVar1;
    if (param_1[2] != 0) {
      puVar2 = (undefined8 *)*param_1;
      uVar5 = param_1[1];
      if (uVar5 != 0) {
        puVar3 = puVar2;
        puVar6 = puVar7;
        do {
          uVar8 = puVar3[1];
          *puVar6 = *puVar3;
          puVar6[1] = uVar8;
          uVar8 = puVar3[3];
          puVar6[2] = puVar3[2];
          puVar6[3] = uVar8;
          uVar8 = puVar3[5];
          puVar6[4] = puVar3[4];
          puVar6[5] = uVar8;
          uVar8 = puVar3[7];
          puVar6[6] = puVar3[6];
          puVar6[7] = uVar8;
          uVar8 = puVar3[9];
          puVar6[8] = puVar3[8];
          puVar6[9] = uVar8;
          uVar8 = puVar3[0xb];
          puVar6[10] = puVar3[10];
          puVar6[0xb] = uVar8;
          puVar4 = puVar3 + 0xe;
          uVar8 = puVar3[0xd];
          puVar6[0xc] = puVar3[0xc];
          puVar6[0xd] = uVar8;
          puVar3 = puVar4;
          puVar6 = puVar6 + 0xe;
        } while (puVar4 != puVar2 + uVar5 * 0xe);
        puVar2 = (undefined8 *)*param_1;
      }
      (*SUB_006869a4)(*(undefined4 *)((int)puVar2 - 4));
    }
    param_1[2] = param_2;
    *param_1 = (uint)puVar7;
  }
  return;
}


// ==== 00433b8c  FUN_00433b8c  size=408

void FUN_00433b8c(undefined4 param_1,float param_2,int param_3,int param_4,float param_5)

{
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float extraout_s1;
  float extraout_s1_00;
  float fVar7;
  float fVar8;
  int local_70;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  undefined4 local_38;
  undefined1 local_34;
  
  if (*(int *)(param_3 + 0x19c) << 0x1e < 0) {
    local_4c = *(float *)(param_4 + 0x228);
    iVar3 = param_4 + 0x2e0;
    local_50 = local_4c * 300.0;
    uStack_60 = *(undefined4 *)(param_3 + 0x24);
    local_5c = *(undefined4 *)(param_3 + 0x28);
    local_48 = *(float *)(param_3 + 0x90) * local_4c;
    local_34 = 1;
    iVar5 = *(int *)(param_3 + 0x640);
    local_3c = 1.0;
    local_4c = local_4c * 5.0;
    local_44 = 1.0;
    local_40 = 1.0;
    local_64 = *(undefined4 *)(param_3 + 8);
    local_58 = 3;
    local_70 = param_4 + 0x120;
    local_6c = *(undefined4 *)(param_4 + 0x2dc);
    local_38 = *(undefined4 *)(param_4 + 0x310);
    local_54 = 100;
    local_68 = iVar3;
    fVar7 = local_3c;
    if (*(int *)(param_3 + 0x19c) << 0x18 < 0) {
      fVar8 = 1.0;
      fVar7 = fVar8;
      if (*(float *)(param_3 + 0x174) != 0.0) {
        powf(param_5 / *(float *)(param_3 + 0x174),param_2);
        fVar7 = 1.0 - extraout_r0;
        param_2 = extraout_s1;
      }
      local_44 = fVar7;
      if (*(float *)(param_3 + 0x16c) != 0.0) {
        powf(param_5 / *(float *)(param_3 + 0x16c),param_2);
        fVar8 = 1.0 - extraout_r0_00;
        param_2 = extraout_s1_00;
      }
      local_40 = fVar8;
      fVar7 = 1.0;
      if (*(float *)(param_3 + 0x170) != 0.0) {
        powf(param_5 / *(float *)(param_3 + 0x170),param_2);
        fVar7 = 1.0 - extraout_r0_01;
      }
    }
    local_3c = fVar7;
    FUN_004792b8(&local_70,iVar5 + 400);
    FUN_004fb2c8(iVar3,*(undefined4 *)(param_4 + 0x310));
  }
  else {
    iVar5 = *(int *)(param_4 + 0x14c);
    if (iVar5 != 0) {
      iVar3 = 0;
      iVar4 = 0;
      do {
        iVar6 = *(int *)(*(int *)(param_4 + 0x148) + iVar3 * 0x140 + 0x118);
        if (iVar6 != 0) {
          iVar1 = iVar6;
          puVar2 = (undefined4 *)(*(int *)(param_4 + 0x178) + iVar4 * 4);
          do {
            FUN_00432cc0(*puVar2);
            iVar1 = iVar1 + -1;
            puVar2 = puVar2 + 1;
          } while (iVar1 != 0);
        }
        iVar3 = iVar3 + 1;
        iVar4 = iVar4 + iVar6;
      } while (iVar3 != iVar5);
    }
  }
  return;
}


// ==== 00433d28  FUN_00433d28  size=364

void FUN_00433d28(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  bool bVar8;
  
  if ((*(ushort *)(param_1 + 0x19c) & 0x401) == 0) {
    iVar5 = *(int *)(param_2 + 0x5c);
    if (iVar5 != 0) {
      piVar2 = *(int **)(param_2 + 0x58);
      if (param_4 == 0) {
        do {
          iVar1 = *piVar2;
          iVar5 = iVar5 + -1;
          *(undefined1 *)(iVar1 + 0xf0) = 0;
          *(undefined4 *)(iVar1 + 0xec) = 0;
          *(undefined4 *)(iVar1 + 0xd8) = 0;
          *(undefined4 *)(iVar1 + 0xdc) = 0;
          *(undefined4 *)(iVar1 + 200) = 0;
          *(undefined4 *)(iVar1 + 0xcc) = 0;
          *(undefined4 *)(iVar1 + 0xd0) = 0;
          *(undefined4 *)(iVar1 + 0xc0) = 0;
          *(undefined4 *)(iVar1 + 0xb8) = 0;
          piVar2 = piVar2 + 1;
        } while (iVar5 != 0);
      }
      else {
        do {
          iVar1 = *piVar2;
          iVar5 = iVar5 + -1;
          *(undefined1 *)(iVar1 + 0x130) = 0;
          *(undefined4 *)(iVar1 + 300) = 0;
          *(undefined4 *)(iVar1 + 0x118) = 0;
          *(undefined4 *)(iVar1 + 0x11c) = 0;
          *(undefined4 *)(iVar1 + 0x108) = 0;
          *(undefined4 *)(iVar1 + 0x10c) = 0;
          *(undefined4 *)(iVar1 + 0x110) = 0;
          *(undefined4 *)(iVar1 + 0x100) = 0;
          *(undefined4 *)(iVar1 + 0xf8) = 0;
          *(undefined1 *)(iVar1 + 0xf0) = 0;
          *(undefined4 *)(iVar1 + 0xec) = 0;
          *(undefined4 *)(iVar1 + 0xd8) = 0;
          *(undefined4 *)(iVar1 + 0xdc) = 0;
          *(undefined4 *)(iVar1 + 200) = 0;
          *(undefined4 *)(iVar1 + 0xcc) = 0;
          *(undefined4 *)(iVar1 + 0xd0) = 0;
          *(undefined4 *)(iVar1 + 0xc0) = 0;
          *(undefined4 *)(iVar1 + 0xb8) = 0;
          piVar2 = piVar2 + 1;
        } while (iVar5 != 0);
      }
    }
  }
  else {
    FUN_00433e9c(param_1,param_2,param_2);
    iVar5 = 0;
    if (param_4 != 0) {
      iVar5 = *(int *)(param_2 + 0x5c);
    }
    if (param_4 != 0 && iVar5 != 0) {
      puVar6 = *(undefined4 **)(param_2 + 0x58);
      do {
        while( true ) {
          pbVar7 = (byte *)*puVar6;
          iVar1 = (uint)*pbVar7 << 0x1f;
          bVar8 = iVar1 == 0;
          if (bVar8) {
            iVar1 = *(int *)(param_2 + 0x2d8);
          }
          if (bVar8 && iVar1 == 0) break;
          uVar4 = *(uint *)(pbVar7 + 0xb8);
          if (*(uint *)(pbVar7 + 0xfc) < uVar4) {
            if (*(int *)(pbVar7 + 0xf4) != 0) {
              (*SUB_006869a4)(*(undefined4 *)(*(int *)(pbVar7 + 0xf4) + -4));
            }
            iVar1 = (*DAT_006869a0)(uVar4 + 0x13);
            uVar3 = iVar1 + 0x13U & 0xfffffff0;
            *(int *)(uVar3 - 4) = iVar1;
            *(uint *)(pbVar7 + 0xf4) = uVar3;
            *(uint *)(pbVar7 + 0xfc) = uVar4;
          }
          *(uint *)(pbVar7 + 0xf8) = uVar4;
          if (*(void **)(pbVar7 + 0xb4) != (void *)0x0) {
            memcpy(*(void **)(pbVar7 + 0xf4),*(void **)(pbVar7 + 0xb4),*(size_t *)(pbVar7 + 0xb8));
          }
          pbVar7[0x130] = pbVar7[0xf0];
          *(undefined8 *)(pbVar7 + 0x120) = *(undefined8 *)(pbVar7 + 0xe0);
          *(undefined8 *)(pbVar7 + 0x128) = *(undefined8 *)(pbVar7 + 0xe8);
          *(undefined8 *)(pbVar7 + 0x110) = *(undefined8 *)(pbVar7 + 0xd0);
          *(undefined8 *)(pbVar7 + 0x118) = *(undefined8 *)(pbVar7 + 0xd8);
          *(undefined8 *)(pbVar7 + 0x100) = *(undefined8 *)(pbVar7 + 0xc0);
          *(undefined8 *)(pbVar7 + 0x108) = *(undefined8 *)(pbVar7 + 200);
          puVar6 = puVar6 + 1;
          iVar5 = iVar5 + -1;
          if (iVar5 == 0) {
            return;
          }
        }
        *(undefined4 *)(pbVar7 + 0x118) = *(undefined4 *)(pbVar7 + 0xd8);
        puVar6 = puVar6 + 1;
        iVar5 = iVar5 + -1;
      } while (iVar5 != 0);
    }
  }
  return;
}


// ==== 00433e9c  FUN_00433e9c  size=314

int FUN_00433e9c(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int local_58;
  int local_54;
  int local_50;
  int iStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  int local_40;
  float local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  
  iVar3 = *(int *)(param_3 + 0x2c);
  local_3c = *(float *)(param_1 + 0x90) * *(float *)(param_3 + 0x108);
  uStack_44 = *(undefined4 *)(param_1 + 0x24);
  fVar10 = *(float *)(param_2 + 0x324);
  fVar8 = *(float *)(param_1 + 0x184);
  local_48 = *(undefined4 *)(param_1 + 8);
  local_38 = *(undefined4 *)(param_1 + 0x80);
  uStack_34 = *(undefined4 *)(param_1 + 0x84);
  if (iVar3 != 0) {
    fVar11 = (float)VectorUnsignedToFloat
                              (*(undefined4 *)(param_1 + 0x138),(byte)(in_fpscr >> 0x16) & 3);
    iVar4 = 0;
    iVar1 = 0;
    local_58 = param_3;
    do {
      local_54 = *(int *)(param_3 + 0x28) + iVar1 * 0x140;
      piVar5 = (int *)(*(int *)(param_3 + 0x58) + iVar4 * 4);
      iVar7 = *(int *)(local_54 + 0x118);
      iVar2 = iVar7;
      if ((*(byte *)(local_54 + 0x11c) & 0x44) == 0) {
        for (; iVar2 != 0; iVar2 = iVar2 + -1) {
          iVar6 = *piVar5;
          *(undefined1 *)(iVar6 + 0xf0) = 0;
          *(undefined4 *)(iVar6 + 0xec) = 0;
          *(undefined4 *)(iVar6 + 0xd8) = 0;
          *(undefined4 *)(iVar6 + 0xdc) = 0;
          *(undefined4 *)(iVar6 + 200) = 0;
          *(undefined4 *)(iVar6 + 0xcc) = 0;
          *(undefined4 *)(iVar6 + 0xd0) = 0;
          *(undefined4 *)(iVar6 + 0xc0) = 0;
          *(undefined4 *)(iVar6 + 0xb8) = 0;
          piVar5 = piVar5 + 1;
        }
      }
      else if (iVar7 != 0) {
        fVar9 = fVar10 * fVar8 * fVar11 * *(float *)(*(int *)(local_54 + 0x110) + 0x80);
        iVar6 = iVar4 * 0x130 + *(int *)(param_3 + 0x10);
        do {
          while (iStack_4c = *piVar5, (*(ushort *)(iVar6 + 0x124) & 0x204) == 0) {
            *(undefined1 *)(iStack_4c + 0xf0) = 0;
            *(undefined4 *)(iStack_4c + 0xec) = 0;
            *(undefined4 *)(iStack_4c + 0xd8) = 0;
            *(undefined4 *)(iStack_4c + 0xdc) = 0;
            *(undefined4 *)(iStack_4c + 200) = 0;
            *(undefined4 *)(iStack_4c + 0xcc) = 0;
            *(undefined4 *)(iStack_4c + 0xd0) = 0;
            *(undefined4 *)(iStack_4c + 0xc0) = 0;
            *(undefined4 *)(iStack_4c + 0xb8) = 0;
            iVar6 = iVar6 + 0x130;
            piVar5 = piVar5 + 1;
            iVar2 = iVar2 + -1;
            if (iVar2 == 0) goto LAB_00433ef6;
          }
          local_50 = iVar6;
          local_40 = (uint)(0.0 < fVar9) * (int)fVar9;
          thunk_FUN_00460510(&local_58);
          iVar6 = iVar6 + 0x130;
          piVar5 = piVar5 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
      }
LAB_00433ef6:
      iVar1 = iVar1 + 1;
      iVar4 = iVar4 + iVar7;
    } while (iVar1 != iVar3);
  }
  return iVar3;
}


// ==== 00433fd6  FUN_00433fd6  size=102

void FUN_00433fd6(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((int)((uint)*(byte *)(param_1 + 0x19c) << 0x1e) < 0) {
    FUN_0043403c(param_1,param_2,param_2 + 0x120);
    return;
  }
  iVar5 = *(int *)(param_2 + 0x14c);
  if (iVar5 != 0) {
    iVar3 = 0;
    iVar4 = 0;
    do {
      iVar6 = *(int *)(*(int *)(param_2 + 0x148) + iVar3 * 0x140 + 0x118);
      if (iVar6 != 0) {
        puVar1 = (undefined4 *)(*(int *)(param_2 + 0x178) + iVar4 * 4);
        iVar2 = iVar6;
        do {
          FUN_00432cc0(*puVar1);
          iVar2 = iVar2 + -1;
          puVar1 = puVar1 + 1;
        } while (iVar2 != 0);
      }
      iVar3 = iVar3 + 1;
      iVar4 = iVar4 + iVar6;
    } while (iVar3 != iVar5);
  }
  return;
}


// ==== 0043403c  FUN_0043403c  size=200

void FUN_0043403c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  code *pcVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  
  pcVar4 = (code *)0x434dd1;
  if (((int)((uint)*(byte *)(param_1 + 0x19d) << 0x19) < 0) && (*(int *)(param_1 + 0x144) != 0)) {
    uVar7 = *(uint *)(param_3 + 0x14);
    uVar5 = *(uint *)(param_3 + 0x110);
    if (uVar5 < uVar7) {
      piVar6 = (int *)(param_3 + 0x10c);
      if (*(uint *)(param_3 + 0x114) < uVar7) {
        FUN_00435eb0(piVar6,uVar7,param_3,0x434dd1);
        uVar5 = *(uint *)(param_3 + 0x110);
      }
      if (uVar5 < uVar7) {
        iVar1 = uVar7 - uVar5;
        iVar2 = uVar5 << 4;
        do {
          iVar1 = iVar1 + -1;
          puVar3 = (undefined4 *)(*piVar6 + iVar2);
          iVar2 = iVar2 + 0x10;
          *puVar3 = 0;
          puVar3[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
          puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
          puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        } while (iVar1 != 0);
      }
      else if (uVar5 != uVar7) {
        iVar1 = uVar5 * 0x10;
        do {
          iVar1 = iVar1 + -0x10;
          if (*(int *)(*piVar6 + iVar1) != 0) {
            (*SUB_006869a4)(*(undefined4 *)(*(int *)(*piVar6 + iVar1) + -4));
          }
          uVar5 = uVar5 - 1;
        } while (uVar7 < uVar5);
      }
      *(uint *)(param_3 + 0x110) = uVar7;
    }
    FUN_00434118(param_1,param_2,param_3,0x4347b5,0);
    pcVar4 = (code *)0x434d61;
  }
  FUN_00434824(param_1,param_2,param_3,pcVar4,0);
  return;
}


// ==== 00434118  FUN_00434118  size=1650

void FUN_00434118(int param_1,int param_2,int param_3,code *param_4,uint param_5)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  float extraout_r0;
  int *piVar5;
  int iVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint *puVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint in_fpscr;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  int local_bc;
  int local_a8;
  int local_80;
  int iStack_7c;
  int local_78;
  int local_74;
  int local_70;
  undefined4 uStack_6c;
  int local_68;
  int local_64;
  uint local_60;
  undefined4 *puStack_5c;
  uint local_58;
  undefined4 local_54;
  undefined4 uStack_50;
  float local_4c;
  float local_48;
  
  FUN_00434e40(param_1,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14),
               *(undefined4 *)(param_1 + 0x144),param_2,param_3);
  iVar14 = 0x180;
  uVar20 = *(uint *)(param_3 + 0x14);
  fVar25 = *(float *)(param_2 + 0x328) * *(float *)(param_1 + 0x184);
  iVar21 = *(int *)(param_3 + 0x2c);
  uVar18 = *(uint *)(param_1 + 0x15c);
  uVar19 = uVar18;
  if (uVar18 == 0) {
    uVar18 = 1;
    uVar19 = uVar18;
  }
  do {
    iVar9 = *(int *)(param_1 + 0x640);
    iVar11 = iVar9 + iVar14;
    if (*(uint *)(iVar11 + 8) < uVar20) {
      if (*(int *)(iVar9 + iVar14) != 0) {
        (*SUB_006869a4)();
      }
      uVar1 = (*DAT_006869a0)(uVar20 << 3);
      *(undefined4 *)(iVar9 + iVar14) = uVar1;
      *(uint *)(iVar11 + 8) = uVar20;
    }
    iVar14 = iVar14 + 0x288;
    uVar18 = uVar18 - 1;
    *(uint *)(iVar11 + 4) = uVar20;
  } while (uVar18 != 0);
  puVar2 = *(undefined4 **)(param_2 + 0x360);
  iVar9 = param_2 + 0x360;
  iVar14 = iVar9;
  if (puVar2 != (undefined4 *)0x0) {
    iVar14 = *(int *)(param_2 + 0x364);
  }
  if (puVar2 != (undefined4 *)0x0 && iVar14 != 0) {
    iVar14 = iVar14 * 0x54;
    do {
      (**(code **)*puVar2)(puVar2);
      iVar14 = iVar14 + -0x54;
      puVar2 = puVar2 + 0x15;
    } while (iVar14 != 0);
  }
  *(undefined4 *)(param_2 + 0x364) = 0;
  if ((1 < uVar19) && (uVar20 * uVar19 != 0)) {
    FUN_00435f88(iVar9);
  }
  local_bc = 0;
  local_54 = *(undefined4 *)(param_1 + 8);
  local_48 = *(float *)(param_1 + 0x90) * *(float *)(param_3 + 0x108);
  local_70 = 0;
  local_80 = param_3;
  if (iVar21 != 0) {
    iVar14 = 0;
    if (1 < uVar19) {
      iVar14 = param_1 + 0x688;
    }
    fVar26 = (float)VectorUnsignedToFloat(uVar19,(byte)(in_fpscr >> 0x16) & 3);
    local_a8 = 0;
    piVar5 = (int *)(param_1 + ((int)param_5 >> 1));
    local_bc = 0;
    iVar11 = 0;
    do {
      iVar12 = *(int *)(param_3 + 0x28) + iVar11 * 0x140;
      if ((int)((uint)*(byte *)(iVar12 + 0x11c) << 0x1c) < 0) {
        iVar15 = *(int *)(iVar12 + 0x118);
        if (iVar15 == 0) {
          iVar15 = 0;
        }
        else {
          iVar22 = 0;
          iVar3 = *(int *)(param_3 + 0x10);
          do {
            iVar4 = iVar22 * 0x130 + local_a8 * 0x130 + iVar3;
            if ((int)((uint)*(byte *)(iVar4 + 0x124) << 0x1c) < 0) {
              fVar23 = (float)VectorUnsignedToFloat
                                        (*(undefined4 *)(param_1 + 0x144),
                                         (byte)(in_fpscr >> 0x16) & 3);
              fVar24 = (float)VectorUnsignedToFloat
                                        (*(undefined4 *)(param_1 + 0x148),
                                         (byte)(in_fpscr >> 0x16) & 3);
              fVar27 = (float)VectorUnsignedToFloat
                                        (*(undefined4 *)(param_1 + 0x14c),
                                         (byte)(in_fpscr >> 0x16) & 3);
              fVar23 = fVar25 * fVar23;
              fVar24 = fVar25 * fVar24;
              puVar2 = (undefined4 *)((uint)(0.0 < fVar23) * (int)fVar23);
              if (fVar27 < fVar24) {
                fVar27 = fVar24;
              }
              local_68 = iVar22 + local_a8;
              in_fpscr = in_fpscr & 0xfffffff | (uint)(*(float *)(iVar4 + 0xcc) == 0.0) << 0x1e;
              local_74 = *(int *)(param_3 + 0x58) + local_68 * 4;
              puVar16 = (uint *)(*(int *)(param_3 + 0x10c) + local_68 * 0x10);
              uStack_6c = 1;
              if ((byte)(in_fpscr >> 0x1e) == 0) {
                fVar27 = fVar27 / *(float *)(iVar4 + 0xcc);
              }
              uVar18 = (uint)(0.0 < fVar27) * (int)fVar27;
              if (1 < uVar19) {
                local_74 = 0;
              }
              uStack_50 = *(undefined4 *)(iVar4 + 0xc0);
              uVar20 = *(uint *)(param_1 + 8);
              local_4c = *(float *)(iVar4 + 200) / fVar27;
              iStack_7c = iVar4;
              local_78 = iVar12;
              local_70 = iVar14;
              local_64 = local_68;
              puStack_5c = puVar2;
              if (uVar20 < 5) {
                uVar10 = (int)puVar2 * 0x60 + 0x10;
                uVar20 = puVar16[3];
                uVar13 = uVar10 * uVar18;
                if (uVar20 <= uVar13 && uVar13 - uVar20 != 0) {
                  if (*puVar16 != 0) {
                    (*SUB_006869a4)(*(undefined4 *)(*puVar16 - 4));
                  }
                  iVar4 = (*DAT_006869a0)(uVar13 + 0x13);
                  uVar20 = iVar4 + 0x13U & 0xfffffff0;
                  *(int *)(uVar20 - 4) = iVar4;
                  *puVar16 = uVar20;
                  puVar16[3] = uVar13;
                }
                puVar16[2] = uVar10;
                puVar16[1] = uVar18;
                if (uVar18 == 0) goto LAB_004342ca;
                puVar2 = (undefined4 *)*puVar16;
                *puVar2 = 0;
                if (uVar18 != 1) {
                  puVar2 = (undefined4 *)0x1;
                  do {
                    iVar4 = (int)puVar2 * puVar16[2];
                    puVar2 = (undefined4 *)((int)puVar2 + 1);
                    *(undefined4 *)(*puVar16 + iVar4) = 0;
                  } while (uVar18 - (int)puVar2 != 0);
                }
              }
              else if (uVar20 < 9) {
                uVar10 = (int)puVar2 * 0x70 + 0x10;
                uVar20 = puVar16[3];
                uVar13 = uVar10 * uVar18;
                if (uVar20 <= uVar13 && uVar13 - uVar20 != 0) {
                  if (*puVar16 != 0) {
                    (*SUB_006869a4)(*(undefined4 *)(*puVar16 - 4));
                  }
                  iVar4 = (*DAT_006869a0)(uVar13 + 0x13);
                  uVar20 = iVar4 + 0x13U & 0xfffffff0;
                  *(int *)(uVar20 - 4) = iVar4;
                  *puVar16 = uVar20;
                  puVar16[3] = uVar13;
                }
                puVar16[2] = uVar10;
                puVar16[1] = uVar18;
                if (uVar18 == 0) goto LAB_004342ca;
                puVar2 = (undefined4 *)*puVar16;
                *puVar2 = 0;
                if (uVar18 != 1) {
                  puVar2 = (undefined4 *)0x1;
                  do {
                    iVar4 = (int)puVar2 * puVar16[2];
                    puVar2 = (undefined4 *)((int)puVar2 + 1);
                    *(undefined4 *)(*puVar16 + iVar4) = 0;
                  } while (uVar18 - (int)puVar2 != 0);
                }
              }
              else if (uVar20 < 0xd) {
                uVar10 = (int)puVar2 * 0x80 + 0x10;
                uVar13 = uVar10 * uVar18;
                uVar20 = puVar16[3];
                if (uVar20 <= uVar13 && uVar13 - uVar20 != 0) {
                  if (*puVar16 != 0) {
                    (*SUB_006869a4)(*(undefined4 *)(*puVar16 - 4));
                  }
                  iVar4 = (*DAT_006869a0)(uVar13 + 0x13);
                  uVar20 = iVar4 + 0x13U & 0xfffffff0;
                  *(int *)(uVar20 - 4) = iVar4;
                  *puVar16 = uVar20;
                  puVar16[3] = uVar13;
                }
                puVar16[2] = uVar10;
                puVar16[1] = uVar18;
                if (uVar18 == 0) goto LAB_004342ca;
                puVar2 = (undefined4 *)*puVar16;
                *puVar2 = 0;
                if (uVar18 != 1) {
                  puVar2 = (undefined4 *)0x1;
                  do {
                    iVar4 = (int)puVar2 * puVar16[2];
                    puVar2 = (undefined4 *)((int)puVar2 + 1);
                    *(undefined4 *)(*puVar16 + iVar4) = 0;
                  } while (uVar18 - (int)puVar2 != 0);
                }
              }
              if (uVar18 != 0) {
                puVar2 = puStack_5c;
              }
              if (uVar18 != 0 && puVar2 != (undefined4 *)0x0) {
                ceilf(fVar27 / fVar26);
                uVar20 = 0;
                uVar10 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
                if (uVar19 < 2) {
                  uVar17 = 1;
                  iVar4 = 0x180;
                  uVar13 = uVar18;
                  do {
                    local_60 = uVar10;
                    if (uVar13 < uVar10) {
                      local_60 = uVar13;
                    }
                    iVar8 = *(int *)(*(int *)(param_1 + 0x640) + iVar4);
                    *(undefined4 *)(iVar8 + local_64 * 8) = 0;
                    *(uint *)(iVar8 + local_64 * 8 + 4) = (int)puStack_5c * local_60;
                    pcVar7 = param_4;
                    if ((param_5 & 1) != 0) {
                      pcVar7 = *(code **)(param_4 + *piVar5);
                    }
                    local_58 = uVar20;
                    (*pcVar7)(piVar5,&local_80);
                    if (uVar19 <= uVar17) break;
                    uVar20 = uVar20 + uVar10;
                    uVar13 = uVar13 - uVar10;
                    iVar4 = iVar4 + 0x288;
                    uVar17 = uVar17 + 1;
                  } while (uVar20 < uVar18);
                }
                else {
                  iVar4 = 0x180;
                  uVar17 = 0;
                  uVar13 = uVar18;
                  do {
                    local_60 = uVar10;
                    if (uVar13 < uVar10) {
                      local_60 = uVar13;
                    }
                    iVar8 = *(int *)(*(int *)(param_1 + 0x640) + iVar4);
                    *(undefined4 *)(iVar8 + local_64 * 8) = 0;
                    *(uint *)(iVar8 + local_64 * 8 + 4) = (int)puStack_5c * local_60;
                    iVar8 = *(int *)(param_2 + 0x364);
                    local_58 = uVar20;
                    if (iVar8 == *(int *)(param_2 + 0x368)) {
                      iVar6 = iVar8 << 1;
                      if (iVar8 == 0) {
                        iVar6 = 8;
                      }
                      FUN_00435f88(iVar9,iVar6);
                      iVar8 = *(int *)(param_2 + 0x364);
                    }
                    iVar6 = iVar8 * 0x54 + *(int *)(param_2 + 0x360);
                    *(undefined ***)(*(int *)(param_2 + 0x360) + iVar8 * 0x54) =
                         &PTR_FUN_0019220e_1_0058f440;
                    *(int *)(iVar6 + 4) = param_2 + 0x36c;
                    *(undefined4 *)(iVar6 + 8) = 0x3f800000;
                    *(int *)(iVar6 + 0xc) = param_1;
                    *(ulonglong *)(iVar6 + 0x10) = CONCAT44(iStack_7c,local_80);
                    *(ulonglong *)(iVar6 + 0x18) = CONCAT44(local_74,local_78);
                    *(ulonglong *)(iVar6 + 0x20) = CONCAT44(uStack_6c,local_70);
                    *(ulonglong *)(iVar6 + 0x28) = CONCAT44(local_64,local_68);
                    *(ulonglong *)(iVar6 + 0x30) = CONCAT44(puStack_5c,local_60);
                    *(ulonglong *)(iVar6 + 0x38) = CONCAT44(local_54,local_58);
                    *(code **)(iVar6 + 0x4c) = param_4;
                    *(uint *)(iVar6 + 0x50) = param_5;
                    *(ulonglong *)(iVar6 + 0x3c) = CONCAT44(uStack_50,local_54);
                    *(ulonglong *)(iVar6 + 0x44) = CONCAT44(local_48,local_4c);
                    iVar8 = *(int *)(param_2 + 0x364);
                    *(int *)(param_2 + 0x364) = iVar8 + 1;
                    FUN_0053844c(param_1 + 0x5e8,iVar8 * 0x54 + *(int *)(param_2 + 0x360));
                    uVar17 = uVar17 + 1;
                    if (uVar17 < uVar19) {
                      uVar20 = uVar20 + uVar10;
                      uVar13 = uVar13 - uVar10;
                      iVar4 = iVar4 + 0x288;
                    }
                  } while (uVar17 < uVar19 && uVar20 < uVar18);
                  local_bc = local_bc + uVar17;
                }
              }
            }
LAB_004342ca:
            iVar22 = iVar22 + 1;
          } while (iVar22 != iVar15);
        }
      }
      else {
        iVar15 = *(int *)(iVar12 + 0x118);
      }
      iVar11 = iVar11 + 1;
      local_a8 = local_a8 + iVar15;
    } while (iVar11 != iVar21);
  }
  if (1 < uVar19) {
    FUN_00435210(param_1,*(undefined4 *)(param_1 + 0x640),uVar19,local_bc,param_2,param_3);
  }
  if (iVar21 != 0) {
    iVar14 = 0;
    iVar9 = 0;
    do {
      iVar11 = *(int *)(param_3 + 0x28) + iVar9 * 0x140;
      if ((int)((uint)*(byte *)(iVar11 + 0x11c) << 0x1c) < 0) {
        iVar11 = *(int *)(iVar11 + 0x118);
        if (iVar11 == 0) {
          iVar11 = 0;
        }
        else {
          iVar15 = 0;
          iVar12 = *(int *)(param_3 + 0x10);
          do {
            iVar3 = iVar15 * 0x130 + iVar14 * 0x130 + iVar12;
            if ((int)((uint)*(byte *)(iVar3 + 0x124) << 0x1c) < 0) {
              iVar4 = 0;
              iVar22 = 0;
              piVar5 = (int *)(*(int *)(param_1 + 0x640) + 0x180);
              uVar18 = uVar19;
              do {
                iVar8 = *piVar5;
                piVar5 = piVar5 + 0xa2;
                uVar18 = uVar18 - 1;
                iVar22 = iVar22 + *(int *)(iVar8 + (iVar15 + iVar14) * 8);
                iVar4 = iVar4 + *(int *)(iVar8 + (iVar15 + iVar14) * 8 + 4);
              } while (uVar18 != 0);
              fVar25 = 0.0;
              if (iVar4 != 0) {
                fVar26 = (float)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
                fVar25 = (float)VectorUnsignedToFloat(iVar22,(byte)(in_fpscr >> 0x16) & 3);
                fVar25 = fVar25 / fVar26;
              }
              *(float *)(iVar3 + 0xcc) = fVar25;
            }
            iVar15 = iVar15 + 1;
          } while (iVar15 != iVar11);
        }
      }
      else {
        iVar11 = *(int *)(iVar11 + 0x118);
      }
      iVar9 = iVar9 + 1;
      iVar14 = iVar14 + iVar11;
    } while (iVar9 != iVar21);
  }
  return;
}


// ==== 004347b4  FUN_004347b4  size=112

void FUN_004347b4(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_2 + 0xc) != 0) {
    thunk_FUN_00471840(param_2,*(int *)(param_1 + 0x640) + 0x148);
    return;
  }
  iVar2 = FUN_00538320(param_1 + 0x5e8);
  if (iVar2 == -1) {
    return;
  }
  iVar2 = iVar2 * 0x288 + *(int *)(param_1 + 0x640);
  thunk_FUN_00471840(param_2,iVar2 + 0x148);
  FUN_00537b3a(*(undefined4 *)(param_2 + 0x10));
  piVar3 = (int *)(iVar2 + 0x10);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  DataMemoryBarrier(0x1b);
  FUN_00537b34(*(undefined4 *)(param_2 + 0x10));
  FUN_00537b42(*(undefined4 *)(param_2 + 0x10));
  return;
}


// ==== 00434824  FUN_00434824  size=1320

void FUN_00434824(int param_1,int param_2,int param_3,code *param_4,uint param_5)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  float extraout_r0;
  int *piVar5;
  uint extraout_r1;
  int extraout_r1_00;
  int iVar6;
  code *pcVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  uint in_fpscr;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int local_c8;
  uint local_98;
  int local_88;
  int iStack_84;
  int iStack_80;
  int local_7c;
  int local_78;
  undefined4 uStack_74;
  int local_70;
  uint local_6c;
  uint local_68;
  int iStack_64;
  uint local_60;
  undefined4 local_5c;
  undefined4 uStack_58;
  float local_54;
  float local_50;
  
  FUN_00435480(param_1,*(undefined4 *)(param_3 + 0x28),*(undefined4 *)(param_3 + 0x2c),
               *(undefined4 *)(param_1 + 0x13c),param_2,param_3);
  fVar21 = *(float *)(param_1 + 0x184);
  fVar23 = *(float *)(param_2 + 0x328);
  uVar18 = *(uint *)(param_3 + 0x2c);
  uVar11 = *(uint *)(param_1 + 0x15c);
  iVar8 = 0x180;
  uVar12 = uVar11;
  if (uVar11 == 0) {
    uVar11 = 1;
    uVar12 = uVar11;
  }
  do {
    iVar16 = *(int *)(param_1 + 0x640);
    iVar15 = iVar16 + iVar8;
    if (*(uint *)(iVar15 + 8) < uVar18) {
      if (*(int *)(iVar16 + iVar8) != 0) {
        (*SUB_006869a4)();
      }
      uVar2 = (*DAT_006869a0)(uVar18 << 3);
      *(undefined4 *)(iVar16 + iVar8) = uVar2;
      *(uint *)(iVar15 + 8) = uVar18;
    }
    *(uint *)(iVar15 + 4) = uVar18;
    iVar8 = iVar8 + 0x288;
    uVar11 = uVar11 - 1;
  } while (uVar11 != 0);
  puVar3 = *(undefined4 **)(param_2 + 0x360);
  iVar15 = param_2 + 0x360;
  iVar8 = iVar15;
  if (puVar3 != (undefined4 *)0x0) {
    iVar8 = *(int *)(param_2 + 0x364);
  }
  if (puVar3 != (undefined4 *)0x0 && iVar8 != 0) {
    iVar8 = iVar8 * 0x54;
    do {
      (**(code **)*puVar3)(puVar3);
      iVar8 = iVar8 + -0x54;
      puVar3 = puVar3 + 0x15;
    } while (iVar8 != 0);
  }
  *(undefined4 *)(param_2 + 0x364) = 0;
  if ((1 < uVar12) && (uVar12 * uVar18 != 0)) {
    FUN_00435f88(iVar15);
  }
  local_5c = *(undefined4 *)(param_1 + 8);
  local_50 = *(float *)(param_1 + 0x90) * *(float *)(param_3 + 0x108);
  local_78 = 0;
  local_88 = param_3;
  if (uVar18 == 0) {
    local_c8 = 0;
  }
  else {
    iVar16 = 0;
    uVar11 = 0;
    iVar8 = 0;
    if (1 < uVar12) {
      iVar16 = param_1 + 0x688;
    }
    fVar24 = (float)VectorUnsignedToFloat(uVar12,(byte)(in_fpscr >> 0x16) & 3);
    piVar5 = (int *)(param_1 + ((int)param_5 >> 1));
    local_c8 = 0;
    do {
      iVar4 = *(int *)(param_3 + 0x58);
      iVar9 = *(int *)(param_3 + 0x28) + uVar11 * 0x140;
      puVar3 = (undefined4 *)(iVar4 + iVar8 * 4);
      iVar6 = *(int *)(iVar9 + 0x118);
      iVar20 = iVar6;
      if ((int)((uint)*(byte *)(iVar9 + 0x11c) << 0x1c) < 0) {
        iVar20 = *(int *)(param_3 + 0x10);
        if (iVar6 != 0) {
          pbVar13 = (byte *)(iVar8 * 0x130 + iVar20 + 0x124);
          iVar20 = iVar6;
          do {
            if (-1 < (int)((uint)*pbVar13 << 0x1c)) {
              FUN_00432cc0(*puVar3);
            }
            pbVar13 = pbVar13 + 0x130;
            iVar20 = iVar20 + -1;
            puVar3 = puVar3 + 1;
          } while (iVar20 != 0);
          iVar20 = *(int *)(param_3 + 0x10);
          iVar4 = *(int *)(param_3 + 0x58);
        }
        local_7c = iVar4 + iVar8 * 4;
        fVar22 = (float)VectorUnsignedToFloat
                                  (*(undefined4 *)(param_1 + 0x140),(byte)(in_fpscr >> 0x16) & 3);
        fVar25 = (float)VectorUnsignedToFloat
                                  (*(undefined4 *)(param_1 + 0x150),(byte)(in_fpscr >> 0x16) & 3);
        iStack_80 = iVar8 * 0x130 + iVar20;
        fVar22 = fVar23 * fVar21 * *(float *)(*(int *)(iVar9 + 0x110) + 0x80) * fVar22;
        if (fVar25 < fVar22) {
          fVar25 = fVar22;
        }
        in_fpscr = in_fpscr & 0xfffffff | (uint)(*(float *)(iVar9 + 0xcc) == 0.0) << 0x1e;
        if ((byte)(in_fpscr >> 0x1e) == 0) {
          fVar25 = fVar25 / *(float *)(iVar9 + 0xcc);
        }
        uStack_74 = *(undefined4 *)(iVar9 + 0x118);
        iStack_64 = *(int *)(param_1 + 0x13c);
        if (1 < uVar12) {
          local_7c = 0;
        }
        uStack_58 = *(undefined4 *)(iVar9 + 0xc0);
        fVar22 = *(float *)(iVar9 + 200) / fVar25;
        iStack_84 = iVar9;
        local_78 = iVar16;
        local_70 = iVar8;
        local_6c = uVar11;
        ceilf(fVar25 / fVar24);
        uVar10 = extraout_r1;
        if (uVar12 != 0) {
          uVar10 = (uint)(0.0 < fVar25) * (int)fVar25;
          local_98 = uVar10;
        }
        local_54 = fVar22;
        if (uVar12 != 0 && uVar10 != 0) {
          uVar10 = 0;
          uVar14 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
          if (uVar12 < 2) {
            uVar19 = 1;
            iVar20 = 0x180;
            uVar17 = local_98;
            do {
              local_68 = uVar14;
              if (uVar17 < uVar14) {
                local_68 = uVar17;
              }
              iVar4 = *(int *)(*(int *)(param_1 + 0x640) + iVar20);
              *(undefined4 *)(iVar4 + uVar11 * 8) = 0;
              *(uint *)(iVar4 + uVar11 * 8 + 4) = iStack_64 * local_68;
              pcVar7 = param_4;
              if ((param_5 & 1) != 0) {
                pcVar7 = *(code **)(param_4 + *piVar5);
              }
              local_60 = uVar10;
              (*pcVar7)(piVar5,&local_88);
              if (uVar12 <= uVar19) break;
              uVar10 = uVar10 + uVar14;
              uVar17 = uVar17 - uVar14;
              iVar20 = iVar20 + 0x288;
              uVar19 = uVar19 + 1;
            } while (uVar10 < local_98);
          }
          else {
            iVar20 = 0x180;
            uVar19 = 0;
            uVar17 = local_98;
            do {
              local_68 = uVar14;
              if (uVar17 < uVar14) {
                local_68 = uVar17;
              }
              iVar4 = *(int *)(*(int *)(param_1 + 0x640) + iVar20);
              *(undefined4 *)(iVar4 + uVar11 * 8) = 0;
              *(uint *)(iVar4 + uVar11 * 8 + 4) = iStack_64 * local_68;
              iVar4 = *(int *)(param_2 + 0x364);
              local_60 = uVar10;
              if (iVar4 == *(int *)(param_2 + 0x368)) {
                iVar9 = iVar4 << 1;
                if (iVar4 == 0) {
                  iVar9 = 8;
                }
                FUN_00435f88(iVar15,iVar9);
                iVar4 = *(int *)(param_2 + 0x364);
              }
              iVar9 = iVar4 * 0x54 + *(int *)(param_2 + 0x360);
              *(undefined ***)(*(int *)(param_2 + 0x360) + iVar4 * 0x54) =
                   &PTR_FUN_0019220e_1_0058f440;
              *(int *)(iVar9 + 4) = param_2 + 0x36c;
              *(undefined4 *)(iVar9 + 8) = 0x3f800000;
              *(int *)(iVar9 + 0xc) = param_1;
              *(ulonglong *)(iVar9 + 0x10) = CONCAT44(iStack_84,local_88);
              *(ulonglong *)(iVar9 + 0x18) = CONCAT44(local_7c,iStack_80);
              *(ulonglong *)(iVar9 + 0x20) = CONCAT44(uStack_74,local_78);
              *(ulonglong *)(iVar9 + 0x28) = CONCAT44(local_6c,local_70);
              *(ulonglong *)(iVar9 + 0x30) = CONCAT44(iStack_64,local_68);
              *(ulonglong *)(iVar9 + 0x38) = CONCAT44(local_5c,local_60);
              *(code **)(iVar9 + 0x4c) = param_4;
              *(uint *)(iVar9 + 0x50) = param_5;
              *(ulonglong *)(iVar9 + 0x3c) = CONCAT44(uStack_58,local_5c);
              *(ulonglong *)(iVar9 + 0x44) = CONCAT44(local_50,local_54);
              iVar4 = *(int *)(param_2 + 0x364);
              *(int *)(param_2 + 0x364) = iVar4 + 1;
              FUN_0053844c(param_1 + 0x5e8,iVar4 * 0x54 + *(int *)(param_2 + 0x360));
              uVar19 = uVar19 + 1;
              uVar1 = uVar12;
              if (uVar19 < uVar12) {
                uVar10 = uVar10 + uVar14;
                uVar17 = uVar17 - uVar14;
                iVar20 = iVar20 + 0x288;
                uVar1 = local_98;
              }
            } while (uVar19 < uVar12 && uVar10 < uVar1);
            local_c8 = local_c8 + uVar19;
          }
        }
      }
      else {
        for (; iVar20 != 0; iVar20 = iVar20 + -1) {
          FUN_00432cc0(*puVar3);
          puVar3 = puVar3 + 1;
        }
      }
      iVar8 = iVar8 + iVar6;
      uVar11 = uVar11 + 1;
    } while (uVar11 != uVar18);
  }
  if (1 < uVar12) {
    FUN_00435210(param_1,*(undefined4 *)(param_1 + 0x640),uVar12,local_c8,param_2,param_3);
  }
  if (uVar18 != 0) {
    uVar11 = 0;
    do {
      iVar8 = *(int *)(param_2 + 0x28c);
      if (iVar8 != 0) {
        iVar20 = *(int *)(param_3 + 0x28) + uVar11 * 0x140;
        uVar14 = *(uint *)(iVar20 + 0x110);
        uVar10 = (uVar14 >> 2) * -0x7dc31149 ^ 0xfc459139;
        iVar15 = *(int *)(param_2 + 0x294);
        iVar16 = *(int *)(param_2 + 0x298);
        FUN_0057a3fc(uVar10,*(undefined4 *)(param_2 + 0x290));
        piVar5 = (int *)(iVar8 + extraout_r1_00 * 8);
LAB_00434ce8:
        iVar8 = piVar5[1];
        if (((iVar8 == -1) || (*(uint *)(iVar15 + iVar8 * 4) != uVar10)) ||
           (*(uint *)(iVar16 + iVar8 * 4) != uVar14)) goto LAB_00434ce2;
        iVar4 = 0;
        piVar5 = (int *)(*(int *)(param_1 + 0x640) + 0x180);
        iVar16 = 0;
        iVar15 = *(int *)(param_2 + 0x29c);
        uVar10 = uVar12;
        do {
          iVar6 = *piVar5;
          piVar5 = piVar5 + 0xa2;
          uVar10 = uVar10 - 1;
          iVar4 = iVar4 + *(int *)(iVar6 + uVar11 * 8);
          iVar16 = iVar16 + *(int *)(iVar6 + uVar11 * 8 + 4);
        } while (uVar10 != 0);
        fVar21 = 0.0;
        if (iVar16 != 0) {
          fVar23 = (float)VectorUnsignedToFloat(iVar16,(byte)(in_fpscr >> 0x16) & 3);
          fVar21 = (float)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          fVar21 = fVar21 / fVar23;
        }
        *(float *)(iVar20 + 0xcc) = fVar21;
        iVar15 = iVar8 * 0x2f0 + iVar15;
        fVar23 = *(float *)(iVar15 + 0x2dc);
        *(float *)(iVar15 + 0x2dc) = fVar23 + (fVar21 - fVar23) * 0.25;
      }
LAB_00434c96:
      uVar11 = uVar11 + 1;
    } while (uVar11 != uVar18);
  }
  return;
LAB_00434ce2:
  piVar5 = (int *)*piVar5;
  if (piVar5 == (int *)0x0) goto LAB_00434c96;
  goto LAB_00434ce8;
}


// ==== 00434d60  FUN_00434d60  size=112

void FUN_00434d60(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_2 + 0xc) != 0) {
    thunk_FUN_00474090(param_2,*(int *)(param_1 + 0x640) + 0x148);
    return;
  }
  iVar2 = FUN_00538320(param_1 + 0x5e8);
  if (iVar2 == -1) {
    return;
  }
  iVar2 = iVar2 * 0x288 + *(int *)(param_1 + 0x640);
  thunk_FUN_00474090(param_2,iVar2 + 0x148);
  FUN_00537b3a(*(undefined4 *)(param_2 + 0x10));
  piVar3 = (int *)(iVar2 + 0x10);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  DataMemoryBarrier(0x1b);
  FUN_00537b34(*(undefined4 *)(param_2 + 0x10));
  FUN_00537b42(*(undefined4 *)(param_2 + 0x10));
  return;
}


// ==== 00434dd0  FUN_00434dd0  size=112

void FUN_00434dd0(int param_1,int param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if (*(int *)(param_2 + 0xc) != 0) {
    thunk_FUN_00472e30(param_2,*(int *)(param_1 + 0x640) + 0x148);
    return;
  }
  iVar2 = FUN_00538320(param_1 + 0x5e8);
  if (iVar2 == -1) {
    return;
  }
  iVar2 = iVar2 * 0x288 + *(int *)(param_1 + 0x640);
  thunk_FUN_00472e30(param_2,iVar2 + 0x148);
  FUN_00537b3a(*(undefined4 *)(param_2 + 0x10));
  piVar3 = (int *)(iVar2 + 0x10);
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = *piVar3 + 1;
  DataMemoryBarrier(0x1b);
  FUN_00537b34(*(undefined4 *)(param_2 + 0x10));
  FUN_00537b42(*(undefined4 *)(param_2 + 0x10));
  return;
}


// ==== 00434e40  FUN_00434e40  size=954

void FUN_00434e40(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  byte bVar2;
  float extraout_r0;
  undefined4 *puVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint uVar19;
  int local_70;
  int iStack_6c;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint local_54;
  uint local_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float local_38;
  
  uVar10 = *(uint *)(param_1 + 0x15c);
  if (uVar10 == 0) {
    uVar10 = 1;
  }
  fVar15 = (float)VectorUnsignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
  ceilf(20.0 / fVar15);
  uVar19 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
  puVar3 = *(undefined4 **)(param_5 + 0x360);
  iVar6 = param_4 * 0x14;
  iVar7 = iVar6;
  if (puVar3 != (undefined4 *)0x0) {
    iVar7 = *(int *)(param_5 + 0x364);
  }
  if (puVar3 != (undefined4 *)0x0 && iVar7 != 0) {
    iVar7 = iVar7 * 0x54;
    do {
      (**(code **)*puVar3)(puVar3);
      iVar7 = iVar7 + -0x54;
      puVar3 = puVar3 + 0x15;
    } while (iVar7 != 0);
  }
  iVar7 = 0x180;
  *(undefined4 *)(param_5 + 0x364) = 0;
  local_70 = param_6;
  local_38 = *(float *)(param_1 + 0x90) * *(float *)(param_6 + 0x108);
  local_60 = 0;
  uVar11 = uVar10;
  iStack_4c = param_4;
  do {
    iVar14 = *(int *)(param_1 + 0x640);
    iVar12 = iVar14 + iVar7;
    if (*(uint *)(iVar12 + 8) < param_3) {
      if (*(int *)(iVar14 + iVar7) != 0) {
        (*SUB_006869a4)();
      }
      uVar4 = (*DAT_006869a0)(param_3 << 3);
      *(undefined4 *)(iVar14 + iVar7) = uVar4;
      *(uint *)(iVar12 + 8) = param_3;
    }
    iVar7 = iVar7 + 0x288;
    uVar11 = uVar11 - 1;
    *(uint *)(iVar12 + 4) = param_3;
  } while (uVar11 != 0);
  if (param_3 != 0) {
    uVar11 = 0;
    do {
      iVar7 = uVar11 * 0x130 + param_2;
      fVar15 = *(float *)(iVar7 + 0xcc);
      uVar13 = in_fpscr & 0xfffffff | (uint)(fVar15 < 0.1) << 0x1f | (uint)(fVar15 == 0.1) << 0x1e;
      in_fpscr = uVar13 | (uint)NAN(fVar15) << 0x1c;
      bVar2 = (byte)(uVar13 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        uStack_40 = *(undefined4 *)(iVar7 + 0xc0);
        iStack_6c = iVar7;
        local_54 = uVar11;
        if (uVar10 < 2) {
          iVar7 = 0x180;
          uVar8 = 0x14;
          uVar13 = uVar10;
          do {
            local_50 = uVar19;
            if (uVar8 < uVar19) {
              local_50 = uVar8;
            }
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x640) + iVar7) + uVar11 * 8) = 0;
            FUN_0043587c(&local_70,*(undefined4 *)(param_1 + 0x640));
            uVar8 = uVar8 - uVar19;
            iVar7 = iVar7 + 0x288;
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
        }
        else {
          iVar7 = 0x180;
          uVar8 = 0x14;
          uVar13 = uVar10;
          do {
            local_50 = uVar19;
            if (uVar8 < uVar19) {
              local_50 = uVar8;
            }
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x640) + iVar7) + uVar11 * 8) = 0;
            iVar12 = *(int *)(param_5 + 0x364);
            if (iVar12 == *(int *)(param_5 + 0x368)) {
              iVar14 = iVar12 << 1;
              if (iVar12 == 0) {
                iVar14 = 8;
              }
              FUN_00435f88((int *)(param_5 + 0x360),iVar14);
              iVar12 = *(int *)(param_5 + 0x364);
            }
            uVar8 = uVar8 - uVar19;
            iVar7 = iVar7 + 0x288;
            iVar14 = iVar12 * 0x54 + *(int *)(param_5 + 0x360);
            uVar13 = uVar13 - 1;
            *(undefined ***)(*(int *)(param_5 + 0x360) + iVar12 * 0x54) =
                 &PTR_FUN_0019220e_1_0058f440;
            *(int *)(iVar14 + 4) = param_5 + 0x36c;
            *(undefined4 *)(iVar14 + 8) = 0x3f800000;
            *(int *)(iVar14 + 0xc) = param_1;
            *(ulonglong *)(iVar14 + 0x10) = CONCAT44(iStack_6c,local_70);
            *(undefined8 *)(iVar14 + 0x18) = uStack_68;
            *(ulonglong *)(iVar14 + 0x20) = CONCAT44(uStack_5c,local_60);
            *(ulonglong *)(iVar14 + 0x28) = CONCAT44(local_54,uStack_58);
            *(undefined4 *)(iVar14 + 0x4c) = 0x435851;
            *(undefined4 *)(iVar14 + 0x50) = 0;
            *(ulonglong *)(iVar14 + 0x30) = CONCAT44(iStack_4c,local_50);
            *(ulonglong *)(iVar14 + 0x38) = CONCAT44(local_44,uStack_48);
            *(ulonglong *)(iVar14 + 0x3c) = CONCAT44(uStack_40,local_44);
            *(ulonglong *)(iVar14 + 0x44) = CONCAT44(local_38,uStack_3c);
            *(int *)(param_5 + 0x364) = *(int *)(param_5 + 0x364) + 1;
          } while (uVar13 != 0);
        }
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != param_3);
  }
  if ((1 < uVar10) && (iVar7 = *(int *)(param_5 + 0x364), iVar7 != 0)) {
    iVar12 = 0;
    do {
      FUN_0053844c(param_1 + 0x5e8,*(int *)(param_5 + 0x360) + iVar12);
      iVar12 = iVar12 + 0x54;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    DataMemoryBarrier(0x1b);
    piVar9 = (int *)(param_5 + 0x370);
    do {
      ExclusiveAccess(piVar9);
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + 1;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (0 < *(int *)(param_5 + 0x36c)) {
      iVar12 = param_5 + 0x374;
      FUN_00537b3a(iVar12);
      iVar7 = *(int *)(param_5 + 0x36c);
      DataMemoryBarrier(0x1b);
      while (0 < iVar7) {
        FUN_00537b2c(iVar12);
        iVar7 = *(int *)(param_5 + 0x36c);
        DataMemoryBarrier(0x1b);
      }
      FUN_00537b42(iVar12);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + -1;
    DataMemoryBarrier(0x1b);
  }
  if (param_3 != 0) {
    if (iVar6 == 0) {
      pfVar5 = (float *)(param_2 + 0xcc);
      do {
        fVar15 = *pfVar5;
        if (fVar15 <= 0.1) {
          if (2.0 < 1.0 / fVar15) {
            fVar15 = 1.0;
          }
          *pfVar5 = fVar15;
        }
        pfVar5 = pfVar5 + 0x4c;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
    }
    else {
      uVar19 = 0;
      fVar15 = (float)VectorUnsignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      do {
        iVar7 = uVar19 * 0x130 + param_2;
        fVar16 = *(float *)(iVar7 + 0xcc);
        uVar11 = in_fpscr & 0xfffffff;
        uVar13 = uVar11 | (uint)(fVar16 < 0.1) << 0x1f | (uint)(fVar16 == 0.1) << 0x1e;
        in_fpscr = uVar13 | (uint)NAN(fVar16) << 0x1c;
        bVar2 = (byte)(uVar13 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          piVar9 = (int *)(*(int *)(param_1 + 0x640) + 0x180);
          iVar6 = 0;
          uVar13 = uVar10;
          do {
            iVar12 = *piVar9;
            piVar9 = piVar9 + 0xa2;
            uVar13 = uVar13 - 1;
            iVar6 = iVar6 + *(int *)(iVar12 + uVar19 * 8);
          } while (uVar13 != 0);
          fVar17 = (float)VectorUnsignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
          fVar18 = (fVar17 / fVar15) / fVar16;
          uVar11 = uVar11 | (uint)(fVar18 < 2.0) << 0x1f | (uint)(fVar18 == 2.0) << 0x1e;
          in_fpscr = uVar11 | (uint)NAN(fVar18) << 0x1c;
          bVar2 = (byte)(uVar11 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar16 = fVar17 / fVar15;
          }
          *(float *)(iVar7 + 0xcc) = fVar16;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 != param_3);
    }
  }
  return;
}


// ==== 00435210  FUN_00435210  size=624

void FUN_00435210(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  param_1 = param_1 + 0x688;
  iVar7 = *(int *)(param_6 + 0x58);
  if (param_3 == 0) {
    FUN_00537b3a(param_1);
    if (param_4 != 0) {
      FUN_00537b2c(param_1);
      FUN_00537b42(param_1);
      FUN_00537b3a(param_1);
      do {
        FUN_00537b2c(param_1);
        FUN_00537b42(param_1);
        FUN_00537b3a(param_1);
      } while (param_4 != 0);
    }
  }
  else {
    iVar6 = 0;
    while( true ) {
      do {
        iVar8 = iVar6 * 0x288 + param_2;
        DataMemoryBarrier(0x1b);
        if (*(int *)(iVar8 + 0x17c) != 0) {
          iVar2 = 1 - *(int *)(iVar8 + 0x178);
          iVar5 = iVar8 + iVar2 * 0x10;
          iVar3 = *(int *)(iVar5 + 0x164);
          if (iVar3 != 0) {
            iVar2 = *(int *)(iVar5 + 0x158);
            iVar3 = iVar3 * 0x30;
            do {
              FUN_00436070(*(undefined4 *)(iVar7 + *(int *)(iVar2 + 0x24) * 4),iVar2);
              iVar3 = iVar3 + -0x30;
              iVar2 = iVar2 + 0x30;
            } while (iVar3 != 0);
            iVar2 = 1 - *(int *)(iVar8 + 0x178);
          }
          piVar4 = (int *)(iVar8 + 0x17c);
          *(undefined4 *)(iVar8 + iVar2 * 0x10 + 0x164) = 0;
          DataMemoryBarrier(0x1b);
          do {
            ExclusiveAccess(piVar4);
            bVar1 = (bool)hasExclusiveAccess(piVar4);
          } while (!bVar1);
          *piVar4 = *piVar4 + -1;
          DataMemoryBarrier(0x1b);
        }
        iVar6 = iVar6 + 1;
      } while (iVar6 != param_3);
      FUN_00537b3a(param_1);
      iVar8 = 0;
      piVar4 = (int *)(param_2 + 0x10);
      iVar6 = param_3;
      do {
        iVar2 = *piVar4;
        piVar4 = piVar4 + 0xa2;
        iVar6 = iVar6 + -1;
        DataMemoryBarrier(0x1b);
        iVar8 = iVar8 + iVar2;
      } while (iVar6 != 0);
      if (iVar8 == param_4) break;
      FUN_00537b2c(param_1);
      FUN_00537b42(param_1);
      iVar6 = 0;
    }
  }
  FUN_00537b42(param_1);
  DataMemoryBarrier(0x1b);
  piVar4 = (int *)(param_5 + 0x370);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + 1;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  if (0 < *(int *)(param_5 + 0x36c)) {
    iVar8 = param_5 + 0x374;
    FUN_00537b3a(iVar8);
    iVar6 = *(int *)(param_5 + 0x36c);
    DataMemoryBarrier(0x1b);
    while (0 < iVar6) {
      FUN_00537b2c(iVar8);
      iVar6 = *(int *)(param_5 + 0x36c);
      DataMemoryBarrier(0x1b);
    }
    FUN_00537b42(iVar8);
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar4);
    bVar1 = (bool)hasExclusiveAccess(piVar4);
  } while (!bVar1);
  *piVar4 = *piVar4 + -1;
  DataMemoryBarrier(0x1b);
  if (param_3 != 0) {
    iVar6 = 0;
    do {
      iVar8 = iVar6 * 0x288 + param_2;
      DataMemoryBarrier(0x1b);
      if (*(int *)(iVar8 + 0x17c) != 0) {
        iVar2 = 1 - *(int *)(iVar8 + 0x178);
        iVar5 = iVar8 + iVar2 * 0x10;
        iVar3 = *(int *)(iVar5 + 0x164);
        if (iVar3 != 0) {
          iVar2 = *(int *)(iVar5 + 0x158);
          iVar3 = iVar3 * 0x30;
          do {
            FUN_00436070(*(undefined4 *)(iVar7 + *(int *)(iVar2 + 0x24) * 4),iVar2);
            iVar3 = iVar3 + -0x30;
            iVar2 = iVar2 + 0x30;
          } while (iVar3 != 0);
          iVar2 = 1 - *(int *)(iVar8 + 0x178);
        }
        piVar4 = (int *)(iVar8 + 0x17c);
        *(undefined4 *)(iVar8 + iVar2 * 0x10 + 0x164) = 0;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          bVar1 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar1);
        *piVar4 = *piVar4 + -1;
        DataMemoryBarrier(0x1b);
      }
      iVar2 = *(int *)(iVar8 + 0x178);
      iVar5 = iVar8 + iVar2 * 0x10;
      iVar3 = *(int *)(iVar5 + 0x164);
      if (iVar3 != 0) {
        iVar2 = *(int *)(iVar5 + 0x158);
        iVar3 = iVar3 * 0x30;
        do {
          FUN_00436070(*(undefined4 *)(iVar7 + *(int *)(iVar2 + 0x24) * 4),iVar2);
          iVar3 = iVar3 + -0x30;
          iVar2 = iVar2 + 0x30;
        } while (iVar3 != 0);
        iVar2 = *(int *)(iVar8 + 0x178);
      }
      iVar6 = iVar6 + 1;
      *(undefined4 *)(iVar8 + iVar2 * 0x10 + 0x164) = 0;
      DataMemoryBarrier(0x1b);
      *(undefined4 *)(iVar8 + 0x10) = 0;
      DataMemoryBarrier(0x1b);
    } while (iVar6 != param_3);
  }
  return;
}


// ==== 00435480  FUN_00435480  size=954

void FUN_00435480(int param_1,int param_2,uint param_3,int param_4,int param_5,int param_6)

{
  bool bVar1;
  byte bVar2;
  float extraout_r0;
  undefined4 *puVar3;
  undefined4 uVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint in_fpscr;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  uint uVar19;
  int local_70;
  int iStack_6c;
  undefined8 uStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  uint local_54;
  uint local_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  float local_38;
  
  uVar10 = *(uint *)(param_1 + 0x15c);
  if (uVar10 == 0) {
    uVar10 = 1;
  }
  fVar15 = (float)VectorUnsignedToFloat(uVar10,(byte)(in_fpscr >> 0x16) & 3);
  ceilf(20.0 / fVar15);
  uVar19 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
  puVar3 = *(undefined4 **)(param_5 + 0x360);
  iVar6 = param_4 * 0x14;
  iVar7 = iVar6;
  if (puVar3 != (undefined4 *)0x0) {
    iVar7 = *(int *)(param_5 + 0x364);
  }
  if (puVar3 != (undefined4 *)0x0 && iVar7 != 0) {
    iVar7 = iVar7 * 0x54;
    do {
      (**(code **)*puVar3)(puVar3);
      iVar7 = iVar7 + -0x54;
      puVar3 = puVar3 + 0x15;
    } while (iVar7 != 0);
  }
  iVar7 = 0x180;
  *(undefined4 *)(param_5 + 0x364) = 0;
  local_70 = param_6;
  local_38 = *(float *)(param_1 + 0x90) * *(float *)(param_6 + 0x108);
  local_60 = 0;
  uVar11 = uVar10;
  iStack_4c = param_4;
  do {
    iVar14 = *(int *)(param_1 + 0x640);
    iVar12 = iVar14 + iVar7;
    if (*(uint *)(iVar12 + 8) < param_3) {
      if (*(int *)(iVar14 + iVar7) != 0) {
        (*SUB_006869a4)();
      }
      uVar4 = (*DAT_006869a0)(param_3 << 3);
      *(undefined4 *)(iVar14 + iVar7) = uVar4;
      *(uint *)(iVar12 + 8) = param_3;
    }
    iVar7 = iVar7 + 0x288;
    uVar11 = uVar11 - 1;
    *(uint *)(iVar12 + 4) = param_3;
  } while (uVar11 != 0);
  if (param_3 != 0) {
    uVar11 = 0;
    do {
      iVar7 = param_2 + uVar11 * 0x140;
      fVar15 = *(float *)(iVar7 + 0xcc);
      uVar13 = in_fpscr & 0xfffffff | (uint)(fVar15 < 0.1) << 0x1f | (uint)(fVar15 == 0.1) << 0x1e;
      in_fpscr = uVar13 | (uint)NAN(fVar15) << 0x1c;
      bVar2 = (byte)(uVar13 >> 0x18);
      if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
        uStack_40 = *(undefined4 *)(iVar7 + 0xc0);
        iStack_6c = iVar7;
        local_54 = uVar11;
        if (uVar10 < 2) {
          iVar7 = 0x180;
          uVar8 = 0x14;
          uVar13 = uVar10;
          do {
            local_50 = uVar19;
            if (uVar8 < uVar19) {
              local_50 = uVar8;
            }
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x640) + iVar7) + uVar11 * 8) = 0;
            FUN_0043587c(&local_70,*(undefined4 *)(param_1 + 0x640));
            uVar8 = uVar8 - uVar19;
            iVar7 = iVar7 + 0x288;
            uVar13 = uVar13 - 1;
          } while (uVar13 != 0);
        }
        else {
          iVar7 = 0x180;
          uVar8 = 0x14;
          uVar13 = uVar10;
          do {
            local_50 = uVar19;
            if (uVar8 < uVar19) {
              local_50 = uVar8;
            }
            *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x640) + iVar7) + uVar11 * 8) = 0;
            iVar12 = *(int *)(param_5 + 0x364);
            if (iVar12 == *(int *)(param_5 + 0x368)) {
              iVar14 = iVar12 << 1;
              if (iVar12 == 0) {
                iVar14 = 8;
              }
              FUN_00435f88((int *)(param_5 + 0x360),iVar14);
              iVar12 = *(int *)(param_5 + 0x364);
            }
            uVar8 = uVar8 - uVar19;
            iVar7 = iVar7 + 0x288;
            iVar14 = iVar12 * 0x54 + *(int *)(param_5 + 0x360);
            uVar13 = uVar13 - 1;
            *(undefined ***)(*(int *)(param_5 + 0x360) + iVar12 * 0x54) =
                 &PTR_FUN_0019220e_1_0058f440;
            *(int *)(iVar14 + 4) = param_5 + 0x36c;
            *(undefined4 *)(iVar14 + 8) = 0x3f800000;
            *(int *)(iVar14 + 0xc) = param_1;
            *(ulonglong *)(iVar14 + 0x10) = CONCAT44(iStack_6c,local_70);
            *(undefined8 *)(iVar14 + 0x18) = uStack_68;
            *(ulonglong *)(iVar14 + 0x20) = CONCAT44(uStack_5c,local_60);
            *(ulonglong *)(iVar14 + 0x28) = CONCAT44(local_54,uStack_58);
            *(undefined4 *)(iVar14 + 0x4c) = 0x435851;
            *(undefined4 *)(iVar14 + 0x50) = 0;
            *(ulonglong *)(iVar14 + 0x30) = CONCAT44(iStack_4c,local_50);
            *(ulonglong *)(iVar14 + 0x38) = CONCAT44(local_44,uStack_48);
            *(ulonglong *)(iVar14 + 0x3c) = CONCAT44(uStack_40,local_44);
            *(ulonglong *)(iVar14 + 0x44) = CONCAT44(local_38,uStack_3c);
            *(int *)(param_5 + 0x364) = *(int *)(param_5 + 0x364) + 1;
          } while (uVar13 != 0);
        }
      }
      uVar11 = uVar11 + 1;
    } while (uVar11 != param_3);
  }
  if ((1 < uVar10) && (iVar7 = *(int *)(param_5 + 0x364), iVar7 != 0)) {
    iVar12 = 0;
    do {
      FUN_0053844c(param_1 + 0x5e8,*(int *)(param_5 + 0x360) + iVar12);
      iVar12 = iVar12 + 0x54;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    DataMemoryBarrier(0x1b);
    piVar9 = (int *)(param_5 + 0x370);
    do {
      ExclusiveAccess(piVar9);
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + 1;
    DataMemoryBarrier(0x1b);
    DataMemoryBarrier(0x1b);
    if (0 < *(int *)(param_5 + 0x36c)) {
      iVar12 = param_5 + 0x374;
      FUN_00537b3a(iVar12);
      iVar7 = *(int *)(param_5 + 0x36c);
      DataMemoryBarrier(0x1b);
      while (0 < iVar7) {
        FUN_00537b2c(iVar12);
        iVar7 = *(int *)(param_5 + 0x36c);
        DataMemoryBarrier(0x1b);
      }
      FUN_00537b42(iVar12);
    }
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      bVar1 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar1);
    *piVar9 = *piVar9 + -1;
    DataMemoryBarrier(0x1b);
  }
  if (param_3 != 0) {
    if (iVar6 == 0) {
      pfVar5 = (float *)(param_2 + 0xcc);
      do {
        fVar15 = *pfVar5;
        if (fVar15 <= 0.1) {
          if (2.0 < 1.0 / fVar15) {
            fVar15 = 1.0;
          }
          *pfVar5 = fVar15;
        }
        pfVar5 = pfVar5 + 0x50;
        param_3 = param_3 - 1;
      } while (param_3 != 0);
    }
    else {
      uVar19 = 0;
      fVar15 = (float)VectorUnsignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
      do {
        iVar7 = param_2 + uVar19 * 0x140;
        fVar16 = *(float *)(iVar7 + 0xcc);
        uVar11 = in_fpscr & 0xfffffff;
        uVar13 = uVar11 | (uint)(fVar16 < 0.1) << 0x1f | (uint)(fVar16 == 0.1) << 0x1e;
        in_fpscr = uVar13 | (uint)NAN(fVar16) << 0x1c;
        bVar2 = (byte)(uVar13 >> 0x18);
        if ((bool)(bVar2 >> 6 & 1) || bVar2 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
          piVar9 = (int *)(*(int *)(param_1 + 0x640) + 0x180);
          iVar6 = 0;
          uVar13 = uVar10;
          do {
            iVar12 = *piVar9;
            piVar9 = piVar9 + 0xa2;
            uVar13 = uVar13 - 1;
            iVar6 = iVar6 + *(int *)(iVar12 + uVar19 * 8);
          } while (uVar13 != 0);
          fVar17 = (float)VectorUnsignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
          fVar18 = (fVar17 / fVar15) / fVar16;
          uVar11 = uVar11 | (uint)(fVar18 < 2.0) << 0x1f | (uint)(fVar18 == 2.0) << 0x1e;
          in_fpscr = uVar11 | (uint)NAN(fVar18) << 0x1c;
          bVar2 = (byte)(uVar11 >> 0x18);
          if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
            fVar16 = fVar17 / fVar15;
          }
          *(float *)(iVar7 + 0xcc) = fVar16;
        }
        uVar19 = uVar19 + 1;
      } while (uVar19 != param_3);
    }
  }
  return;
}


// ==== 00435850  FUN_00435850  size=42

void FUN_00435850(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = FUN_00538320(param_1 + 0x5e8);
  if (iVar1 != -1) {
    FUN_0043587c(param_2,iVar1 * 0x288 + *(int *)(param_1 + 0x640));
    return;
  }
  return;
}


// ==== 0043587c  FUN_0043587c  size=1270

/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0043587c(float param_1,undefined4 param_2,float param_3,float param_4,float param_5,
                 undefined4 *param_6,uint *param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [32];
  undefined1 auVar4 [32];
  undefined1 auVar5 [32];
  undefined1 auVar6 [32];
  undefined1 auVar7 [32];
  undefined1 auVar8 [32];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  byte bVar13;
  undefined1 auVar14 [16];
  float fVar15;
  uint uVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  code *pcVar23;
  uint uVar24;
  int iVar25;
  uint uVar26;
  uint uVar27;
  undefined4 *puVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  undefined8 *puVar32;
  uint uVar33;
  uint in_fpscr;
  float fVar34;
  float extraout_s0;
  float extraout_s0_00;
  float fVar35;
  float fVar36;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  float extraout_s2;
  float extraout_s2_00;
  float fVar37;
  float extraout_s3;
  float extraout_s3_00;
  float extraout_s3_01;
  float extraout_s3_02;
  float extraout_s3_03;
  float extraout_s4;
  float extraout_s4_00;
  undefined4 extraout_s5;
  float fVar38;
  undefined1 in_q4 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 in_q5 [16];
  undefined1 auVar43 [12];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 in_q6 [16];
  float fVar44;
  undefined1 in_q7 [16];
  undefined8 uVar45;
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined8 uVar50;
  undefined1 auVar49 [16];
  undefined1 auVar51 [16];
  undefined8 *local_130;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  float local_9c;
  int local_94;
  undefined8 local_90;
  undefined8 uStack_88;
  int local_78;
  undefined8 uStack_68;
  ulonglong uStack_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  
  uStack_68 = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  uStack_58 = in_q5._0_8_;
  uStack_50 = in_q5._8_8_;
  uStack_48 = in_q6._0_8_;
  uStack_40 = in_q6._8_8_;
  uStack_38 = in_q7._0_8_;
  uStack_30 = in_q7._8_8_;
  iVar21 = param_6[8];
  if (iVar21 == 0) {
    iVar25 = 0;
  }
  else {
    auVar46._8_8_ = 0;
    auVar46._0_8_ = uStack_60;
    auVar48 = auVar46 << 0x40;
    iVar22 = 0;
    iVar25 = 0;
    local_130 = &DAT_006d45d0;
    do {
      auVar43 = in_q5._4_12_;
      puVar28 = (undefined4 *)*param_6;
      DataMemoryBarrier(0x1b);
      if ((DAT_006d45f0 & 1) == 0) {
        iVar20 = __wrap___cxa_guard_acquire(param_1,param_2,param_3,param_4,param_5,&DAT_006d45f0);
        auVar43 = in_q5._4_12_;
        if (iVar20 != 0) {
          DAT_006d45e0 = 0;
          DAT_006d45e4 = 0;
          DAT_006d45e8 = 0;
          __wrap___cxa_guard_release(&DAT_006d45f0);
          auVar43 = in_q5._4_12_;
        }
      }
      uVar16 = param_6[9];
      local_a0 = param_6[0xe];
      fVar34 = (float)puVar28[0x41];
      in_q5._0_4_ = param_6[0xc];
      in_q5._4_12_ = auVar43;
      puVar32 = (undefined8 *)puVar28[0x3a];
      FUN_00436900(param_6[1],param_7,&local_c0,&local_b0);
      if (puVar32 == (undefined8 *)0x0) {
        puVar32 = local_130;
      }
      uVar31 = 0;
      param_1 = extraout_s0;
      param_2 = extraout_s1;
      param_3 = extraout_s2;
      param_4 = extraout_s3;
      param_5 = extraout_s4;
      if (uVar16 != 0) {
        auVar42._0_4_ = in_q5._0_4_;
        uVar31 = in_fpscr & 0xfffffff | (uint)(auVar42._0_4_ < 0.0) << 0x1f |
                 (uint)(auVar42._0_4_ == 0.0) << 0x1e;
        in_fpscr = uVar31 | (uint)NAN(auVar42._0_4_) << 0x1c;
        bVar13 = (byte)(uVar31 >> 0x18);
        uVar31 = 0;
        param_3 = extraout_s2;
        param_4 = extraout_s3;
        if (!(bool)(bVar13 >> 6 & 1) && bVar13 >> 7 == ((byte)(in_fpscr >> 0x1c) & 1)) {
          in_q5._8_4_ = (float)auVar48._4_4_;
          uVar18 = 1;
          do {
            uVar31 = uVar18;
            local_94 = -1;
            local_9c = (in_q5._0_4_ - in_q5._8_4_) * *(float *)(puVar32 + 3);
            (*(code *)*puVar28)(puVar28[3],&local_c0);
            fVar15 = local_9c;
            param_1 = extraout_s0_00;
            param_2 = extraout_s1_00;
            param_3 = extraout_s2_00;
            param_4 = extraout_s3_00;
            param_5 = extraout_s4_00;
            if (local_94 == -1) break;
            auVar47._8_8_ = uStack_88;
            auVar47._0_8_ = local_90;
            auVar46 = FloatVectorCompareEqual(auVar47,0,2);
            uVar45 = VectorPairwiseMin(auVar46._8_8_,auVar46._0_8_,4,1);
            uVar45 = VectorPairwiseMin(uVar45,uVar45,4,1);
            if ((int)uVar45 == 0) {
              auVar46 = FloatVectorMult(auVar47,auVar47,2,0x20);
              uVar45 = FloatVectorAdd(auVar46._8_8_,auVar46._0_8_,2);
              uVar45 = FloatVectorPairwiseAdd(uVar45,uVar45,2);
              uVar45 = CONCAT44((int)uVar45,(int)uVar45);
              auVar51._8_8_ = uVar45;
              auVar51._0_8_ = uVar45;
              auVar46 = VectorReciprocalSquareRootEstimate(auVar51,1);
              uVar17 = VectorGetElement(CONCAT44(extraout_s5,extraout_s4_00),0,4,0);
              auVar51 = VectorMultiply(auVar46,uVar17,4);
              auVar51 = VectorReciprocalSquareRootStep(auVar51,auVar46);
              auVar46 = FloatVectorMult(auVar46,auVar51,2,0x20);
              auVar46 = FloatVectorMult(auVar47,auVar46,2,0x20);
            }
            else {
              auVar46 = (undefined1  [16])0x0;
            }
            auVar49._8_8_ = uStack_a8;
            auVar49._0_8_ = local_b0;
            auVar47 = FloatVectorMult(auVar46,auVar49,2,0x20);
            local_90 = auVar46._0_8_;
            uStack_88 = auVar46._8_8_;
            auVar41._8_4_ = in_q5._8_4_;
            uVar45 = FloatVectorAdd(auVar47._8_8_,auVar47._0_8_,2);
            uVar45 = FloatVectorPairwiseAdd(uVar45,uVar45,2);
            fVar38 = (float)uVar45;
            uVar18 = in_fpscr & 0xfffffff | (uint)(fVar38 < 0.0) << 0x1f |
                     (uint)(fVar38 == 0.0) << 0x1e;
            in_fpscr = uVar18 | (uint)NAN(fVar38) << 0x1c;
            bVar13 = (byte)(uVar18 >> 0x18);
            if ((bool)(bVar13 >> 6 & 1) || bVar13 >> 7 != ((byte)(in_fpscr >> 0x1c) & 1)) {
              uVar17 = auVar46._0_4_;
            }
            else {
              auVar46 = FloatVectorNeg(auVar46,2,2);
              local_90 = auVar46._0_8_;
              uVar17 = auVar46._0_4_;
              uStack_88 = auVar46._8_8_;
            }
            fVar44 = auVar46._8_4_;
            auVar39._4_12_ = auVar48._4_12_;
            auVar39._0_4_ = -fVar44;
            auVar40._0_8_ = auVar39._0_8_;
            auVar40._8_4_ = uVar17;
            fVar38 = -auVar46._4_4_;
            fVar36 = auVar48._4_4_;
            auVar40._12_4_ = fVar36;
            auVar48 = FloatVectorMult(auVar40,auVar40,2,0x20);
            auVar10._4_4_ = fVar44;
            auVar10._0_4_ = fVar36;
            auVar10._8_4_ = fVar38;
            auVar10._12_4_ = fVar36;
            auVar11._4_4_ = fVar44;
            auVar11._0_4_ = fVar36;
            auVar11._8_4_ = fVar38;
            auVar11._12_4_ = fVar36;
            auVar47 = FloatVectorMult(auVar10,auVar11,2,0x20);
            uVar45 = FloatVectorAdd(auVar48._8_8_,auVar48._0_8_,2);
            uVar50 = FloatVectorAdd(auVar47._8_8_,auVar47._0_8_,2);
            uVar45 = FloatVectorPairwiseAdd(uVar45,uVar45,2);
            uVar50 = FloatVectorPairwiseAdd(uVar50,uVar50,2);
            uVar45 = FloatVectorCompareGreaterThan(uVar50,uVar45,2);
            uVar17 = CONCAT22((short)uVar45,(short)uVar45);
            auVar48 = VectorCopyLong(CONCAT44(uVar17,uVar17),2,0);
            auVar12._4_4_ = fVar44;
            auVar12._0_4_ = fVar36;
            auVar12._8_4_ = fVar38;
            auVar12._12_4_ = fVar36;
            auVar48 = VectorBitwiseSelect(auVar48,auVar12,auVar40);
            auVar47 = FloatVectorMult(auVar48,auVar48,2,0x20);
            uVar45 = FloatVectorAdd(auVar47._8_8_,auVar47._0_8_,2);
            uVar50 = FloatVectorPairwiseAdd(uVar45,uVar45,2);
            uVar45 = CONCAT44((int)uVar50,(int)uVar50);
            auVar1._8_8_ = uVar45;
            auVar1._0_8_ = uVar45;
            auVar47 = VectorReciprocalSquareRootEstimate(auVar1,1);
            uVar17 = VectorGetElement(uVar50,0,4,0);
            auVar51 = VectorMultiply(auVar47,uVar17,4);
            auVar51 = VectorReciprocalSquareRootStep(auVar51,auVar47);
            auVar47 = FloatVectorMult(auVar47,auVar51,2,0x20);
            in_q5 = FloatVectorMult(auVar47,auVar48,2,0x20);
            auVar3._16_16_ = in_q5;
            auVar3._0_16_ = in_q5;
            auVar4._0_16_ = auVar3._8_16_;
            VectorZip(auVar4._0_16_,4);
            auVar9._8_4_ = auVar46._0_4_;
            auVar9._0_8_ = auVar46._4_8_;
            auVar9._12_4_ = auVar46._12_4_;
            auVar47 = FloatVectorMult(auVar9,in_q5,2,0x20);
            auVar4._16_16_ = auVar4._0_16_;
            auVar48 = FloatVectorMult(auVar46,auVar4._12_16_,2,0x20);
            auVar48 = FloatVectorSub(auVar48,auVar47,2,0x20);
            auVar51 = FloatVectorMult(auVar48,auVar48,2,0x20);
            auVar5._16_16_ = auVar48;
            auVar5._0_16_ = auVar48;
            auVar47 = auVar5._8_16_;
            auVar6._16_16_ = auVar51;
            auVar6._0_16_ = auVar51;
            auVar48 = auVar6._8_16_;
            VectorZip(auVar48,4);
            auVar14._8_8_ = uStack_b8;
            auVar14._0_8_ = local_c0;
            uVar17 = VectorGetElement(CONCAT44(fVar44,local_9c),0,4,0);
            auVar51 = VectorMultiply(auVar49,uVar17,4);
            fVar38 = *(float *)((int)puVar32 + 0x14);
            auVar51 = FloatVectorAdd(auVar14,auVar51,2);
            VectorZip(auVar47,4);
            local_c0 = auVar51._0_8_;
            uStack_b8 = auVar51._8_8_;
            pcVar23 = (code *)puVar28[2];
            if (pcVar23 == (code *)0x0) {
              pcVar23 = *(code **)(local_78 + 0x10);
            }
            (*pcVar23)(&local_c0);
            DataMemoryBarrier(0x1b);
            param_4 = extraout_s3_01;
            if (((DAT_006d4670 & 1) == 0) &&
               (iVar20 = __wrap___cxa_guard_acquire(&DAT_006d4670), param_4 = extraout_s3_02,
               iVar20 != 0)) {
              DAT_006d4660 = 0;
              DAT_006d4664 = 0;
              DAT_006d4668 = 0;
              DAT_006d4640 = 0;
              DAT_006d4644 = 0;
              DAT_006d4648 = 0;
              __wrap___cxa_guard_release(&DAT_006d4670);
              param_4 = extraout_s3_03;
            }
            auVar7._16_16_ = auVar48;
            auVar7._0_16_ = auVar48;
            uVar30 = *param_7;
            uVar29 = param_7[1];
            uVar26 = param_7[3] ^ uVar29;
            uVar45 = FloatVectorAdd(auVar48._4_8_,auVar7._12_8_,2);
            uVar27 = param_7[2] ^ uVar30;
            uVar33 = uVar27 ^ (uVar30 >> 9 | uVar29 << 0x17);
            uVar50 = FloatVectorPairwiseAdd(uVar45,uVar45,2);
            param_2 = (undefined4)((ulonglong)uVar50 >> 0x20);
            uVar18 = uVar27 >> 0x1c | uVar26 << 4;
            uVar24 = uVar33 ^ uVar27 << 0xe;
            uVar45 = CONCAT44((int)uVar50,(int)uVar50);
            auVar2._8_8_ = uVar45;
            auVar2._0_8_ = uVar45;
            auVar51 = VectorReciprocalSquareRootEstimate(auVar2,1);
            uVar19 = uVar18 ^ uVar24;
            uVar17 = VectorGetElement(uVar50,0,4,0);
            auVar49 = VectorMultiply(auVar51,uVar17,4);
            auVar48._8_8_ = auVar40._8_8_;
            auVar48._0_8_ = auVar40._0_8_;
            auVar49 = VectorReciprocalSquareRootStep(auVar49,auVar51);
            auVar51 = FloatVectorMult(auVar51,auVar49,2,0x20);
            auVar8._16_16_ = auVar47;
            auVar8._0_16_ = auVar47;
            fVar35 = ((float)((uVar24 + uVar18 & 0x7fffff) + 0x3f800000) + -1.0 + fVar36) *
                     6.2831855;
            auVar47 = FloatVectorMult(auVar51,auVar8._12_16_,2,0x20);
            uVar18 = (uint)(fVar35 * 0.31830987);
            fVar37 = (float)VectorSignedToFloat(uVar18,(byte)(in_fpscr >> 0x16) & 3);
            fVar35 = fVar35 + fVar37 * -3.1415927;
            fVar35 = fVar35 * fVar35;
            fVar37 = fVar35 * (fVar35 * (fVar35 * (fVar35 * (fVar35 * -2.2194179e-07 + 2.4253233e-05
                                                            ) + -0.001386275) + 0.041661035) +
                              -0.4999956) + 0.99999946;
            fVar35 = -fVar37;
            if ((uVar18 & 1) == 0) {
              fVar35 = fVar37;
            }
            uVar29 = (uVar30 << 0x17 | uVar29 >> 9) ^ uVar26 ^ (uVar26 << 0xe | uVar27 >> 0x12);
            uVar18 = (uVar27 << 4 | uVar26 >> 0x1c) ^ uVar29;
            fVar36 = (float)((uVar30 + param_7[2] & 0x7fffff) + 0x3f800000) + -1.0 + fVar36;
            param_7[2] = uVar19 >> 0x1c | uVar18 << 4;
            param_7[3] = uVar19 << 4 | uVar18 >> 0x1c;
            *param_7 = (uVar24 >> 9 | uVar29 << 0x17) ^ uVar19 ^ uVar19 << 0xe;
            param_7[1] = (uVar18 << 0xe | uVar19 >> 0x12) ^ uVar18 ^ (uVar33 << 0x17 | uVar29 >> 9);
            param_1 = SQRT(fVar36);
            param_5 = param_1 * -0.16666578;
            param_1 = param_1 * fVar35;
            uVar17 = VectorGetElement(auVar46._0_8_,0,4,0);
            auVar51 = VectorMultiply(auVar46,uVar17,4);
            uVar17 = VectorGetElement(CONCAT44(param_2,param_1),0,4,0);
            auVar46 = VectorMultiply(auVar47,uVar17,4);
            auVar41._0_8_ = in_q5._0_8_;
            uVar17 = VectorGetElement(auVar41._0_8_,0,4,0);
            auVar47 = VectorMultiply(in_q5,uVar17,4);
            auVar46 = FloatVectorAdd(auVar47,auVar46,2);
            auVar46 = FloatVectorAdd(auVar51,auVar46,2);
            local_b0 = auVar46._0_8_;
            uStack_a8 = auVar46._8_8_;
            param_3 = SQRT(1.0 - fVar36);
            if (uVar16 <= uVar31) break;
            auVar41._12_4_ = in_q5._12_4_;
            auVar42._4_12_ = auVar41._4_12_;
            param_1 = fVar38 * fVar34 * fVar15;
            in_q5._0_8_ = auVar42._0_8_;
            in_q5._8_4_ = auVar41._8_4_ + param_1;
            in_q5._12_4_ = auVar41._12_4_;
            in_fpscr = in_fpscr & 0xfffffff | (uint)(in_q5._8_4_ < auVar42._0_4_) << 0x1f |
                       (uint)(in_q5._8_4_ == auVar42._0_4_) << 0x1e |
                       (uint)(auVar42._0_4_ <= in_q5._8_4_) << 0x1d;
            uVar18 = uVar31 + 1;
            param_3 = fVar38;
            param_4 = fVar44;
          } while ((int)in_fpscr < 0);
        }
      }
      iVar25 = iVar25 + uVar31;
      iVar22 = iVar22 + 1;
    } while (iVar22 != iVar21);
  }
  *(int *)(param_7[0x60] + param_6[7] * 8) = iVar25;
  return;
}


// ==== 00435dc8  FUN_00435dc8  size=230

void FUN_00435dc8(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_2 + 0x25c);
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + *(int *)(param_2 + 0x260) * 2;
    piVar2 = piVar4;
    do {
      if (piVar4[1] != -1) {
        do {
          iVar1 = *(int *)(*(int *)(param_2 + 0x26c) + piVar4[1] * 4);
          if (*(uint *)(param_2 + 0x310) <= *(uint *)(iVar1 + 0x2e0)) {
            FUN_00436d60(param_1,*(undefined4 *)(iVar1 + 0x2f0),iVar1,param_3,param_4,param_5);
          }
          do {
            piVar4 = (int *)*piVar4;
            while (piVar4 == (int *)0x0) {
              piVar4 = piVar2 + 2;
              piVar2 = piVar4;
              if (piVar4 == piVar3) goto LAB_00435e44;
            }
          } while (piVar4[1] == -1);
        } while( true );
      }
      piVar4 = (int *)*piVar4;
    } while ((piVar4 != (int *)0x0) || (piVar4 = piVar2 + 2, piVar2 = piVar4, piVar4 != piVar3));
  }
LAB_00435e44:
  piVar4 = *(int **)(param_2 + 0x28c);
  if (piVar4 != (int *)0x0) {
    piVar3 = piVar4 + *(int *)(param_2 + 0x290) * 2;
    piVar2 = piVar4;
    do {
      if (piVar4[1] != -1) {
        do {
          iVar1 = piVar4[1] * 0x2f0 + *(int *)(param_2 + 0x29c);
          FUN_00436d60(param_1,*(undefined4 *)(iVar1 + 0x2e4),iVar1,param_3,param_4,param_5);
          do {
            piVar4 = (int *)*piVar4;
            while (piVar4 == (int *)0x0) {
              piVar2 = piVar2 + 2;
              piVar4 = piVar2;
              if (piVar2 == piVar3) {
                return;
              }
            }
          } while (piVar4[1] == -1);
        } while( true );
      }
      piVar4 = (int *)*piVar4;
    } while ((piVar4 != (int *)0x0) || (piVar4 = piVar2 + 2, piVar2 = piVar4, piVar4 != piVar3));
  }
  return;
}


// ==== 00435eb0  FUN_00435eb0  size=202

void FUN_00435eb0(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  void *__dest;
  int iVar6;
  int iVar7;
  
  if ((uint)param_1[2] < param_2) {
    iVar1 = (*DAT_006869a0)(param_2 << 4);
    if (param_1[2] != 0) {
      iVar6 = *param_1;
      iVar2 = param_1[1];
      if (iVar2 != 0) {
        iVar7 = 0;
        do {
          iVar4 = iVar6 + iVar7;
          iVar5 = iVar1 + iVar7;
          iVar3 = *(int *)(iVar4 + 0xc);
          *(int *)(iVar5 + 0xc) = iVar3;
          *(undefined4 *)(iVar5 + 4) = *(undefined4 *)(iVar4 + 4);
          *(undefined4 *)(iVar5 + 8) = *(undefined4 *)(iVar4 + 8);
          if (*(int *)(iVar6 + iVar7) == 0) {
            *(undefined4 *)(iVar1 + iVar7) = 0;
            iVar3 = *(int *)(iVar6 + iVar7);
          }
          else {
            iVar5 = *(int *)(iVar4 + 4);
            iVar4 = *(int *)(iVar4 + 8);
            iVar3 = (*DAT_006869a0)(iVar3 + 0x13);
            __dest = (void *)(iVar3 + 0x13U & 0xfffffff0);
            *(int *)((int)__dest + -4) = iVar3;
            *(void **)(iVar1 + iVar7) = __dest;
            memcpy(__dest,*(void **)(iVar6 + iVar7),iVar4 * iVar5);
            iVar3 = *(int *)(iVar6 + iVar7);
          }
          if (iVar3 != 0) {
            (*SUB_006869a4)(*(undefined4 *)(iVar3 + -4));
          }
          iVar7 = iVar7 + 0x10;
        } while (iVar2 * 0x10 - iVar7 != 0);
        iVar6 = *param_1;
      }
      (*SUB_006869a4)(iVar6);
    }
    param_1[2] = param_2;
    *param_1 = iVar1;
  }
  return;
}


// ==== 00435f88  FUN_00435f88  size=150

void FUN_00435f88(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  
  if ((uint)param_1[2] < param_2) {
    puVar1 = (undefined4 *)(*DAT_006869a0)(param_2 * 0x54);
    if (param_1[2] != 0) {
      puVar5 = (undefined4 *)*param_1;
      if (param_1[1] != 0) {
        iVar4 = param_1[1] * 0x54;
        puVar3 = puVar1;
        do {
          *puVar3 = &DAT_0058f460;
          uVar2 = puVar5[1];
          puVar3[2] = puVar5[2];
          *puVar3 = &PTR_FUN_0019220e_1_0058f440;
          puVar3[1] = uVar2;
          memcpy(puVar3 + 3,puVar5 + 3,0x48);
          (**(code **)*puVar5)(puVar5);
          puVar3 = puVar3 + 0x15;
          iVar4 = iVar4 + -0x54;
          puVar5 = puVar5 + 0x15;
        } while (iVar4 != 0);
        puVar5 = (undefined4 *)*param_1;
      }
      (*SUB_006869a4)(puVar5);
    }
    param_1[2] = param_2;
    *param_1 = puVar1;
  }
  return;
}


// ==== 00436030  FUN_00436030  size=52

void FUN_00436030(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int *piVar1;
  code *UNRECOVERED_JUMPTABLE;
  uint unaff_lr;
  bool bVar2;
  
  bVar2 = *(int *)(param_1 + 0xc) == 0;
  if (!bVar2) {
    UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 0x4c);
    param_4 = *(uint *)(param_1 + 0x50);
    unaff_lr = param_4 & 1;
    bVar2 = unaff_lr == 0 && UNRECOVERED_JUMPTABLE == (code *)0x0;
  }
  if (!bVar2) {
    piVar1 = (int *)(*(int *)(param_1 + 0xc) + ((int)param_4 >> 1));
    if (unaff_lr != 0) {
      UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *piVar1);
    }
                    /* WARNING: Could not recover jumptable at 0x00436062. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE)(piVar1,param_1 + 0x10);
    return;
  }
  return;
}


// ==== 00436070  FUN_00436070  size=856

void FUN_00436070(byte *param_1,undefined1 (*param_2) [16])

{
  uint uVar1;
  int iVar2;
  undefined1 (*pauVar3) [16];
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  void *__dest;
  uint uVar9;
  uint *puVar10;
  byte *pbVar11;
  uint uVar12;
  undefined4 uVar13;
  float fVar14;
  int iVar15;
  float fVar16;
  undefined8 uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  
  fVar16 = *(float *)param_2[2] - *(float *)(param_1 + 0x118);
  if ((int)((uint)(fVar16 < 0.0) << 0x1f) < 0) {
    fVar16 = 0.0;
  }
  if ((*param_1 & 1) != 0) {
    pbVar11 = param_1 + 4;
    fVar14 = fVar16 * *(float *)(param_1 + 0x20);
    iVar6 = *(int *)(param_1 + 0x14);
    uVar1 = *(uint *)(param_1 + 8);
    iVar15 = (uint)(0.0 < fVar14) * (int)fVar14;
    uVar12 = (uint)(0.0 < fVar14 * *(float *)(param_1 + 0x1c)) *
             (int)(fVar14 * *(float *)(param_1 + 0x1c));
    if (uVar12 < uVar1) {
      puVar10 = (uint *)(*(int *)pbVar11 + uVar12 * 0xc);
      if (*(int *)(*(int *)pbVar11 + uVar12 * 0xc) == 0) {
        uVar1 = (puVar10[1] + 1) * (puVar10[1] + 1);
        uVar4 = uVar1 & 0x3ffffffc;
        if ((uVar1 & 3) != 0) {
          uVar4 = uVar4 + 4;
        }
        iVar7 = (uVar4 * 4 + 0x10) * iVar6;
        iVar2 = FUN_0042f710(*(undefined4 *)(param_1 + 0x10),iVar7 + 0x13);
        uVar1 = iVar2 + 0x13U & 0xfffffff0;
        *(int *)(uVar1 - 4) = iVar2;
        *puVar10 = uVar1;
        FUN_0057a3f4(uVar1,iVar7);
        puVar10[2] = 0x3f800000;
      }
    }
    else {
      uVar4 = uVar1;
      if ((uVar12 != 0xffffffff) && (uVar1 <= uVar12 + 1)) {
        FUN_0042f6ac(pbVar11);
        uVar1 = *(uint *)(param_1 + 8);
        uVar4 = uVar1;
      }
      for (; uVar1 <= uVar12; uVar1 = uVar1 + 1) {
        if (uVar4 == *(uint *)(param_1 + 0xc)) {
          iVar2 = uVar4 << 1;
          if (uVar4 == 0) {
            iVar2 = 8;
          }
          FUN_0042f6ac(pbVar11,iVar2);
          uVar4 = *(uint *)(param_1 + 8);
        }
        iVar2 = *(int *)(param_1 + 4);
        uVar5 = *(undefined4 *)(param_1 + 0x28);
        *(undefined4 *)(iVar2 + uVar4 * 0xc) = 0;
        iVar2 = iVar2 + uVar4 * 0xc;
        *(undefined4 *)(iVar2 + 4) = uVar5;
        *(undefined4 *)(iVar2 + 8) = 0x3f800000;
        iVar2 = *(int *)(param_1 + 8);
        *(uint *)(param_1 + 8) = iVar2 + 1U;
        uVar4 = iVar2 + 1U;
      }
      iVar2 = *(int *)(param_1 + 4);
      puVar10 = (uint *)(iVar2 + uVar12 * 0xc);
      uVar1 = (puVar10[1] + 1) * (puVar10[1] + 1);
      uVar4 = uVar1 & 0x3ffffffc;
      if ((uVar1 & 3) != 0) {
        uVar4 = uVar4 + 4;
      }
      iVar8 = (uVar4 * 4 + 0x10) * *(int *)(param_1 + 0x14);
      iVar7 = FUN_0042f710(*(undefined4 *)(param_1 + 0x10),iVar8 + 0x13);
      uVar1 = iVar7 + 0x13U & 0xfffffff0;
      *(int *)(uVar1 - 4) = iVar7;
      *(uint *)(iVar2 + uVar12 * 0xc) = uVar1;
      FUN_0057a3f4(uVar1,iVar8);
    }
    uVar4 = iVar15 + 1;
    uVar1 = *(uint *)(param_1 + 0x18);
    if (*(uint *)(param_1 + 0x18) < uVar4) {
      uVar1 = uVar4;
    }
    *(uint *)(param_1 + 0x18) = uVar1;
    if (*(int *)(param_2[2] + 8) == 0) {
      uVar17 = CONCAT44(puVar10[2],puVar10[2]);
      auVar19._8_8_ = uVar17;
      auVar19._0_8_ = uVar17;
      auVar18 = FloatVectorMult(*param_2,auVar19,2,0x20);
      pauVar3 = (undefined1 (*) [16])(*puVar10 + (iVar15 - iVar6 * uVar12) * 0x20);
      auVar19 = FloatVectorAdd(*pauVar3,auVar18,2);
      uVar17 = FloatVectorAdd(auVar18._8_8_,auVar18._0_8_,2);
      *(longlong *)*pauVar3 = auVar19._0_8_;
      *(longlong *)(*pauVar3 + 8) = auVar19._8_8_;
      fVar14 = *(float *)(param_2[1] + 4) * 0.48860252;
      FloatVectorPairwiseAdd(uVar17,uVar17,2);
      uVar5 = VectorGetElement(CONCAT44(fVar14,0x3e906ebb),0,4,0);
      auVar18._4_4_ = fVar14;
      auVar18._0_4_ = 0x3e906ebb;
      auVar18._8_4_ = *(float *)(param_2[1] + 8) * 0.48860252;
      auVar18._12_4_ = *(float *)param_2[1] * 0.48860252;
      auVar18 = VectorMultiply(auVar18,uVar5,4);
      auVar18 = FloatVectorAdd(pauVar3[1],auVar18,2);
      *(longlong *)pauVar3[1] = auVar18._0_8_;
      *(longlong *)(pauVar3[1] + 8) = auVar18._8_8_;
    }
  }
  uVar12 = (uint)(0.0 < fVar16 * *(float *)(param_1 + 0x40)) *
           (int)(fVar16 * *(float *)(param_1 + 0x40));
  uVar1 = uVar12 + 1;
  if (*(uint *)(param_1 + 0x38) <= uVar12) {
    uVar4 = 1;
    do {
      uVar9 = uVar4;
      uVar4 = uVar9 << 1;
    } while (uVar9 < uVar1);
    iVar6 = (*(int *)(param_1 + 0x3c) + 1) * (*(int *)(param_1 + 0x3c) + 1) * 0x10 + 0x10;
    if (uVar9 < 0x41) {
      uVar9 = 0x40;
    }
    iVar15 = FUN_0042f710(*(undefined4 *)(param_1 + 0x30),uVar9 * iVar6 + 0x13);
    __dest = (void *)(iVar15 + 0x13U & 0xfffffff0);
    *(int *)((int)__dest + -4) = iVar15;
    if (*(void **)(param_1 + 0x2c) != (void *)0x0) {
      memcpy(__dest,*(void **)(param_1 + 0x2c),*(int *)(param_1 + 0x34) * iVar6);
      FUN_0042e78c(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(*(int *)(param_1 + 0x2c) + -4));
    }
    *(void **)(param_1 + 0x2c) = __dest;
    *(uint *)(param_1 + 0x38) = uVar9;
  }
  uVar4 = *(uint *)(param_1 + 0x34);
  if (uVar4 <= uVar12) {
    iVar6 = (*(int *)(param_1 + 0x3c) + 1) * (*(int *)(param_1 + 0x3c) + 1) * 0x10 + 0x10;
    FUN_0057a3f4(iVar6 * uVar4 + *(int *)(param_1 + 0x2c),iVar6 * uVar1 - iVar6 * uVar4);
    uVar4 = *(uint *)(param_1 + 0x34);
  }
  if (uVar4 < uVar1) {
    uVar4 = uVar1;
  }
  *(uint *)(param_1 + 0x34) = uVar4;
  if (*(int *)(param_2[2] + 8) == 0) {
    uVar5 = VectorGetElement(*(undefined8 *)(param_1 + 0x44),0,4,0);
    auVar18 = VectorMultiply(*param_2,uVar5,4);
    uVar13 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x44) >> 0x20);
    pauVar3 = (undefined1 (*) [16])(*(int *)(param_1 + 0x2c) + uVar12 * 0x50);
    auVar19 = FloatVectorAdd(*pauVar3,auVar18,2);
    *(longlong *)*pauVar3 = auVar19._0_8_;
    *(longlong *)(*pauVar3 + 8) = auVar19._8_8_;
    auVar20._8_8_ = 0x3e906ebb3e906ebb;
    auVar20._0_8_ = 0x3e906ebb3e906ebb;
    auVar19 = FloatVectorMult(auVar18,auVar20,2,0x20);
    uVar5 = VectorGetElement(CONCAT44(uVar13,0x3efa2a1c),0,4,0);
    auVar21 = VectorMultiply(auVar18,uVar5,4);
    uVar17 = CONCAT44(uVar13,*(float *)(param_2[1] + 4) * 0.48860252);
    uVar5 = VectorGetElement(uVar17,0,4,0);
    auVar20 = VectorMultiply(auVar18,uVar5,4);
    auVar19 = FloatVectorAdd(auVar19,pauVar3[1],2);
    uVar5 = VectorGetElement(uVar17,0,4,0);
    auVar18 = VectorMultiply(auVar18,uVar5,4);
    auVar20 = FloatVectorAdd(pauVar3[3],auVar20,2);
    auVar21 = FloatVectorAdd(auVar21,pauVar3[4],2);
    auVar18 = FloatVectorAdd(auVar18,pauVar3[2],2);
    *(longlong *)pauVar3[1] = auVar19._0_8_;
    *(longlong *)(pauVar3[1] + 8) = auVar19._8_8_;
    *(longlong *)pauVar3[3] = auVar20._0_8_;
    *(longlong *)(pauVar3[3] + 8) = auVar20._8_8_;
    *(longlong *)pauVar3[4] = auVar21._0_8_;
    *(longlong *)(pauVar3[4] + 8) = auVar21._8_8_;
    *(longlong *)pauVar3[2] = auVar18._0_8_;
    *(longlong *)(pauVar3[2] + 8) = auVar18._8_8_;
    return;
  }
  FUN_004363f0(param_1 + 0x58,param_2,fVar16,*(undefined4 *)(param_1 + 0x1bc),
               *(undefined4 *)(param_1 + 0x44));
  return;
}


// ==== 004363f0  FUN_004363f0  size=622

void FUN_004363f0(int param_1,undefined1 (*param_2) [16],float param_3,undefined4 param_4,
                 float param_5)

{
  int *piVar1;
  undefined1 (*pauVar2) [16];
  uint uVar3;
  void *__dest;
  undefined8 *puVar4;
  undefined1 (*pauVar5) [16];
  int extraout_r1;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  void *__src;
  uint uVar10;
  float fVar11;
  undefined4 uVar12;
  undefined4 extraout_s1;
  undefined4 extraout_s1_00;
  undefined8 uVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  uint local_54;
  int iStack_50;
  undefined4 local_4c;
  float local_48;
  int local_44;
  
  uVar13 = FloatVectorAdd(SUB168(*param_2,8),SUB168(*param_2,0),2);
  iVar7 = *(int *)(param_2[2] + 8);
  iVar8 = *(int *)(param_1 + 0x14);
  uVar13 = FloatVectorPairwiseAdd(uVar13,uVar13,2);
  param_5 = (float)uVar13 * param_5;
  local_44 = iVar7;
  if (iVar8 != 0) {
    FUN_0057a3fc(iVar7,*(undefined4 *)(param_1 + 0x18));
    piVar1 = (int *)(iVar8 + extraout_r1 * 8);
    do {
      iVar8 = piVar1[1];
      if (((iVar8 != -1) && (*(int *)(*(int *)(param_1 + 0x1c) + iVar8 * 4) == iVar7)) &&
         (*(int *)(*(int *)(param_1 + 0x20) + iVar8 * 4) == iVar7)) {
        iVar6 = *(int *)(param_1 + 0x24) + iVar8 * 0x10;
        iVar7 = *(int *)(*(int *)(param_1 + 0x24) + iVar8 * 0x10);
        *(undefined4 *)(iVar6 + 8) = param_4;
        fVar11 = param_5 * param_3 + *(float *)(iVar6 + 0xc);
        *(float *)(iVar6 + 0xc) = fVar11;
        uVar12 = VectorGetElement(CONCAT44(extraout_s1,fVar11),0,4,0);
        auVar14 = VectorMultiply(*param_2,uVar12,4);
        pauVar2 = (undefined1 (*) [16])(*(int *)(param_1 + 0x44) + iVar7 * 0x50);
        auVar15 = FloatVectorAdd(*pauVar2,auVar14,2);
        *(longlong *)*pauVar2 = auVar15._0_8_;
        *(longlong *)(*pauVar2 + 8) = auVar15._8_8_;
        auVar15._8_8_ = 0x3e906ebb3e906ebb;
        auVar15._0_8_ = 0x3e906ebb3e906ebb;
        auVar15 = FloatVectorMult(auVar14,auVar15,2,0x20);
        pauVar5 = pauVar2 + 2;
        uVar12 = VectorGetElement(CONCAT44(extraout_s1,0x3efa2a1c),0,4,0);
        auVar18 = VectorMultiply(auVar14,uVar12,4);
        uVar12 = VectorGetElement(CONCAT44(extraout_s1,0x3efa2a1c),0,4,0);
        auVar17 = VectorMultiply(auVar14,uVar12,4);
        auVar16 = FloatVectorAdd(auVar15,pauVar2[1],2);
        auVar17 = FloatVectorAdd(pauVar2[3],auVar17,2);
        auVar18 = FloatVectorAdd(auVar18,pauVar2[4],2);
        auVar15 = *pauVar5;
        uVar12 = VectorGetElement(CONCAT44(extraout_s1,*(float *)(param_2[1] + 4) * 0.48860252),0,4,
                                  0);
        auVar14 = VectorMultiply(auVar14,uVar12,4);
        *(longlong *)pauVar2[1] = auVar16._0_8_;
        *(longlong *)(pauVar2[1] + 8) = auVar16._8_8_;
        *(longlong *)pauVar2[3] = auVar17._0_8_;
        *(longlong *)(pauVar2[3] + 8) = auVar17._8_8_;
        *(longlong *)pauVar2[4] = auVar18._0_8_;
        *(longlong *)(pauVar2[4] + 8) = auVar18._8_8_;
        auVar15 = FloatVectorAdd(auVar14,auVar15,2);
        goto LAB_0043664e;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x0);
  }
  iVar8 = *(int *)(param_1 + 0x54);
  if (iVar8 != 0) {
    uVar9 = *(uint *)(*(int *)(param_1 + 0x50) + iVar8 * 4 + -4);
    *(int *)(param_1 + 0x54) = iVar8 + -1;
    iStack_50 = iVar7;
    goto LAB_004365d0;
  }
  uVar9 = *(uint *)(param_1 + 0x48);
  uVar3 = *(uint *)(param_1 + 0x4c);
  if (uVar9 == uVar3) {
    if (uVar9 == 0) {
      uVar10 = 0xa00;
LAB_00436536:
      __src = *(void **)(param_1 + 0x44);
      iVar7 = (*DAT_006869a0)(uVar10 + 0x13);
      __dest = (void *)(iVar7 + 0x13U & 0xfffffff0);
      *(int *)((int)__dest + -4) = iVar7;
      *(void **)(param_1 + 0x44) = __dest;
      if (__src != (void *)0x0) {
        uVar3 = *(uint *)(param_1 + 0x48);
        if (uVar10 < *(uint *)(param_1 + 0x48)) {
          uVar3 = uVar10;
        }
        memcpy(__dest,__src,uVar3);
        (*SUB_006869a4)(*(undefined4 *)((int)__src + -4));
      }
      *(uint *)(param_1 + 0x4c) = uVar10;
      uVar3 = uVar10;
    }
    else {
      uVar10 = uVar9 << 1;
      uVar3 = uVar9;
      if (uVar9 < uVar9 << 1) goto LAB_00436536;
    }
    *(uint *)(param_1 + 0x48) = uVar10;
  }
  uVar10 = uVar9 + 0x50;
  if ((uVar3 < uVar10) && (*(int *)(param_1 + 0x44) != 0)) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x44) + -4));
    iVar7 = (*DAT_006869a0)(uVar9 + 99);
    uVar3 = iVar7 + 0x13U & 0xfffffff0;
    *(int *)(uVar3 - 4) = iVar7;
    *(uint *)(param_1 + 0x44) = uVar3;
    *(uint *)(param_1 + 0x4c) = uVar10;
  }
  *(uint *)(param_1 + 0x48) = uVar10;
  uVar9 = uVar9 / 0x50;
  iStack_50 = local_44;
LAB_004365d0:
  local_48 = param_5 * param_3;
  local_54 = uVar9;
  local_4c = param_4;
  uVar12 = FUN_00436684((int *)(param_1 + 0x14),iStack_50,&local_44,&local_54);
  uVar12 = VectorGetElement(CONCAT44(extraout_s1_00,uVar12),0,4,0);
  auVar15 = VectorMultiply(*param_2,uVar12,4);
  puVar4 = (undefined8 *)(*(int *)(param_1 + 0x44) + uVar9 * 0x50);
  *puVar4 = auVar15._0_8_;
  puVar4[1] = auVar15._8_8_;
  auVar14._8_8_ = 0x3e906ebb3e906ebb;
  auVar14._0_8_ = 0x3e906ebb3e906ebb;
  auVar16 = FloatVectorMult(auVar15,auVar14,2,0x20);
  uVar12 = VectorGetElement(CONCAT44(extraout_s1_00,0x3efa2a1c),0,4,0);
  auVar14 = VectorMultiply(auVar15,uVar12,4);
  uVar13 = CONCAT44(extraout_s1_00,*(float *)(param_2[1] + 4) * 0.48860252);
  puVar4[2] = auVar16._0_8_;
  puVar4[3] = auVar16._8_8_;
  pauVar5 = (undefined1 (*) [16])(puVar4 + 4);
  puVar4[8] = auVar14._0_8_;
  puVar4[9] = auVar14._8_8_;
  uVar12 = VectorGetElement(uVar13,0,4,0);
  auVar14 = VectorMultiply(auVar15,uVar12,4);
  uVar12 = VectorGetElement(uVar13,0,4,0);
  auVar15 = VectorMultiply(auVar15,uVar12,4);
  puVar4[6] = auVar14._0_8_;
  puVar4[7] = auVar14._8_8_;
LAB_0043664e:
  *(longlong *)*pauVar5 = auVar15._0_8_;
  *(longlong *)(*pauVar5 + 8) = auVar15._8_8_;
  return;
}


// ==== 00436684  FUN_00436684  size=414

int FUN_00436684(int *param_1,undefined4 param_2,undefined4 *param_3,undefined8 *param_4)

{
  int iVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int extraout_r1;
  int extraout_r1_00;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  uint in_fpscr;
  float fVar12;
  undefined8 uVar13;
  undefined4 *puVar6;
  
  iVar1 = param_1[6];
  if (iVar1 == 0) {
    iVar9 = param_1[8];
    if (iVar9 == param_1[0xb]) {
      iVar1 = iVar9 << 1;
      if (iVar9 == 0) {
        iVar1 = 8;
      }
      FUN_00436834(param_1,iVar1);
    }
  }
  else {
    iVar9 = *(int *)(param_1[5] + iVar1 * 4 + -4);
    param_1[6] = iVar1 + -1;
  }
  *(undefined4 *)(param_1[2] + iVar9 * 4) = param_2;
  *(undefined4 *)(param_1[3] + iVar9 * 4) = *param_3;
  uVar13 = param_4[1];
  puVar2 = (undefined8 *)(param_1[4] + iVar9 * 0x10);
  *puVar2 = *param_4;
  puVar2[1] = uVar13;
  iVar1 = param_1[8];
  param_1[8] = iVar1 + 1U;
  if (iVar1 + 1U <= (uint)param_1[9]) {
    iVar1 = *param_1;
    FUN_0057a3fc(param_2,param_1[1]);
    puVar4 = (undefined4 *)(iVar1 + extraout_r1 * 8);
    do {
      puVar5 = puVar4;
      if (puVar5[1] == -1) {
        puVar5[1] = iVar9;
        return param_1[4] + iVar9 * 0x10;
      }
      puVar4 = (undefined4 *)*puVar5;
    } while ((undefined4 *)*puVar5 != (undefined4 *)0x0);
    puVar4 = (undefined4 *)(*DAT_006869a0)(8);
    *puVar4 = 0;
    puVar4[1] = iVar9;
    *puVar5 = puVar4;
    goto LAB_00436760;
  }
  iVar1 = param_1[1];
  if (iVar1 == 0) {
    iVar1 = *param_1;
    iVar10 = 0x17;
    if (iVar1 != 0) goto LAB_0043678a;
  }
  else {
    piVar8 = (int *)*param_1;
    iVar10 = *(int *)(&DAT_00107fa0 + (0x20 - LZCOUNT(iVar1)) * 8);
    if (piVar8 != (int *)0x0) {
      piVar11 = piVar8 + iVar1 * 2;
      do {
        piVar3 = (int *)*piVar8;
        while (piVar3 != (int *)0x0) {
          piVar3 = (int *)*piVar3;
          (*SUB_006869a4)();
        }
        piVar8 = piVar8 + 2;
      } while (piVar8 != piVar11);
      iVar1 = *param_1;
LAB_0043678a:
      (*SUB_006869a4)(iVar1);
    }
  }
  param_1[1] = iVar10;
  puVar4 = (undefined4 *)(*DAT_006869a0)(iVar10 << 3);
  uVar7 = param_1[1];
  *param_1 = (int)puVar4;
  if ((uVar7 & 0x1fffffff) != 0) {
    puVar5 = puVar4;
    do {
      puVar6 = puVar5 + 2;
      *puVar5 = 0;
      puVar5[1] = 0xffffffff;
      puVar5 = puVar6;
    } while (puVar6 != puVar4 + uVar7 * 2);
    uVar7 = param_1[1];
  }
  fVar12 = (float)VectorUnsignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
  param_1[9] = (uint)(0.0 < (float)param_1[10] * fVar12) * (int)((float)param_1[10] * fVar12);
  if (param_1[0xb] != 0) {
    uVar7 = 0;
    do {
      iVar1 = *(int *)(param_1[2] + uVar7 * 4);
      if (iVar1 != 0) {
        iVar10 = *param_1;
        FUN_0057a3fc(iVar1,param_1[1]);
        puVar4 = (undefined4 *)(iVar10 + extraout_r1_00 * 8);
        do {
          puVar5 = puVar4;
          if (puVar5[1] == -1) {
            puVar5[1] = uVar7;
            goto LAB_004367e8;
          }
          puVar4 = (undefined4 *)*puVar5;
        } while ((undefined4 *)*puVar5 != (undefined4 *)0x0);
        puVar4 = (undefined4 *)(*DAT_006869a0)(8);
        *puVar4 = 0;
        puVar4[1] = uVar7;
        *puVar5 = puVar4;
      }
LAB_004367e8:
      uVar7 = uVar7 + 1;
    } while (uVar7 < (uint)param_1[0xb]);
  }
LAB_00436760:
  return param_1[4] + iVar9 * 0x10;
}


// ==== 00436834  FUN_00436834  size=194

void FUN_00436834(int param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar7 = param_2 << 2;
  iVar1 = (*DAT_006869a0)(iVar7);
  iVar2 = (*DAT_006869a0)(iVar7);
  iVar3 = (*DAT_006869a0)(param_2 << 4);
  if (*(int *)(param_1 + 0x10) == 0) {
    FUN_0057a3f4(iVar1,iVar7);
  }
  else {
    if (*(int *)(param_1 + 0x2c) == 0) {
      uVar5 = 0;
    }
    else {
      iVar7 = 0;
      uVar4 = 0;
      do {
        *(undefined4 *)(iVar1 + uVar4 * 4) = *(undefined4 *)(*(int *)(param_1 + 8) + uVar4 * 4);
        if (*(int *)(*(int *)(param_1 + 8) + uVar4 * 4) != 0) {
          *(undefined4 *)(iVar2 + uVar4 * 4) = *(undefined4 *)(*(int *)(param_1 + 0xc) + uVar4 * 4);
          puVar6 = (undefined8 *)(*(int *)(param_1 + 0x10) + iVar7);
          uVar8 = puVar6[1];
          *(undefined8 *)(iVar3 + iVar7) = *puVar6;
          ((undefined8 *)(iVar3 + iVar7))[1] = uVar8;
        }
        uVar5 = *(uint *)(param_1 + 0x2c);
        uVar4 = uVar4 + 1;
        iVar7 = iVar7 + 0x10;
      } while (uVar4 < uVar5);
    }
    if (uVar5 < param_2) {
      FUN_0057a3f4(iVar1 + uVar5 * 4,(param_2 - uVar5) * 4);
    }
    (*SUB_006869a4)(*(undefined4 *)(param_1 + 8));
    (*SUB_006869a4)(*(undefined4 *)(param_1 + 0xc));
    (*SUB_006869a4)(*(undefined4 *)(param_1 + 0x10));
  }
  *(uint *)(param_1 + 0x2c) = param_2;
  *(int *)(param_1 + 8) = iVar1;
  *(int *)(param_1 + 0xc) = iVar2;
  *(int *)(param_1 + 0x10) = iVar3;
  return;
}


// ==== 00436900  FUN_00436900  size=1024

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_00436900(undefined1 (*param_1) [16],uint *param_2,undefined1 (*param_3) [12],undefined8 *param_4
            ,undefined8 *param_5)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined1 (*pauVar12) [16];
  uint uVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint in_fpscr;
  float fVar17;
  undefined4 in_s4;
  float fVar18;
  undefined4 in_s5;
  longlong lVar19;
  undefined4 in_s6;
  float fVar21;
  undefined4 in_s7;
  uint uVar22;
  float fVar23;
  float extraout_s8;
  undefined4 in_s9;
  undefined4 extraout_s9;
  float fVar24;
  float fVar25;
  float extraout_s12;
  undefined4 in_s13;
  undefined4 extraout_s13;
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined8 uVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined4 local_44;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined1 auVar20 [12];
  
  lVar19 = CONCAT44(in_s5,in_s4);
  auVar29._8_4_ = in_s6;
  auVar29._0_8_ = lVar19;
  auVar29._12_4_ = in_s7;
  if (*(int *)param_1[0xd] == 1) {
    pauVar12 = *(undefined1 (**) [16])(param_1[0xd] + 8);
  }
  else {
    auVar5._4_8_ = auVar29._8_8_;
    auVar5._0_4_ = in_s5;
    auVar35._0_8_ = auVar5._0_8_ << 0x20;
    auVar35._8_4_ = in_s6;
    auVar35._12_4_ = in_s7;
    if (*(int *)param_1[0xd] == 0) {
      uVar11 = *param_2;
      uVar8 = param_2[1];
      uVar14 = param_2[3] ^ uVar8;
      uVar13 = param_2[2] ^ uVar11;
      uVar16 = (uVar11 << 0x17 | uVar8 >> 9) ^ uVar14 ^ (uVar14 << 0xe | uVar13 >> 0x12);
      uVar7 = (uVar11 >> 9 | uVar8 << 0x17) ^ uVar13;
      uVar8 = uVar13 >> 0x1c | uVar14 << 4;
      uVar10 = uVar7 ^ uVar13 << 0xe;
      uVar9 = uVar10 ^ uVar8;
      fVar21 = ((float)(uVar8 + uVar10 & 0x7fffff | 0x3f800000) + -1.0 + 0.0) * 6.2831855;
      uVar22 = (uint)(fVar21 * 0.31830987);
      fVar23 = (float)VectorSignedToFloat(uVar22,(byte)(in_fpscr >> 0x16) & 3);
      fVar21 = fVar21 + fVar23 * -3.1415927;
      fVar23 = fVar21 * fVar21;
      uVar8 = (uVar13 << 4 | uVar14 >> 0x1c) ^ uVar16;
      fVar24 = (float)(param_2[2] + uVar11 & 0x7fffff | 0x3f800000) + -1.0;
      fVar17 = fVar24 + fVar24 + -1.0;
      fVar18 = fVar23 * (fVar23 * (fVar23 * (fVar23 * (fVar23 * -2.0532989e-08 + 2.7040521e-06) +
                                            -0.00019812577) + 0.008332558) + -0.16666578) +
               0.9999997;
      fVar24 = fVar23 * (fVar23 * (fVar23 * (fVar23 * (fVar23 * -2.2194179e-07 + 2.4253233e-05) +
                                            -0.001386275) + 0.041661035) + -0.4999956) + 0.99999946;
      fVar25 = SQRT(1.0 - fVar17 * fVar17);
      fVar26 = -fVar24;
      fVar23 = -(fVar21 * fVar18);
      if ((uVar22 & 1) == 0) {
        fVar26 = fVar24;
        fVar23 = fVar21 * fVar18;
      }
      param_2[2] = uVar9 >> 0x1c | uVar8 << 4;
      param_2[3] = uVar9 << 4 | uVar8 >> 0x1c;
      fVar18 = fVar25 * fVar23;
      fVar25 = fVar25 * fVar26;
      *param_2 = (uVar10 >> 9 | uVar16 << 0x17) ^ uVar9 ^ uVar9 << 0xe;
      param_2[1] = uVar8 ^ (uVar7 << 0x17 | uVar16 >> 9) ^ (uVar8 << 0xe | uVar9 >> 0x12);
      *param_4 = CONCAT44(fVar18,fVar25);
      param_4[1] = (ulonglong)(uint)fVar17;
      uVar3 = VectorGetElement(CONCAT44(fVar18,fVar25),0,4,0);
      auVar36._4_4_ = fVar18;
      auVar36._0_4_ = fVar25;
      auVar36._8_4_ = fVar17;
      auVar36._12_4_ = 0;
      auVar29 = VectorMultiply(auVar36,uVar3,4);
      local_44 = 0x3da2f983;
      auVar29 = FloatVectorAdd(param_1[10],auVar29,2);
      auVar38._8_8_ = 0x3da2f9833da2f983;
      auVar38._0_8_ = 0x3da2f9833da2f983;
      uVar32 = auVar29._0_8_;
      *(undefined8 *)*param_3 = uVar32;
      *(longlong *)(*param_3 + 8) = auVar29._8_8_;
      goto LAB_00436c4c;
    }
    uVar7 = *param_2;
    uVar9 = param_2[1];
    uVar11 = param_2[2];
    uVar10 = uVar11 ^ uVar7;
    iVar15 = *(int *)(param_1[0xd] + 8);
    uVar8 = param_2[3] ^ uVar9;
    auVar6._4_8_ = auVar35._8_8_;
    auVar6._0_4_ = in_s5;
    auVar20._0_8_ = auVar6._0_8_ << 0x20;
    auVar20._8_4_ = in_s6;
    lVar19 = auVar20._4_8_ << 0x20;
    param_2[2] = uVar10 >> 0x1c | uVar8 << 4;
    param_2[3] = uVar10 << 4 | uVar8 >> 0x1c;
    *param_2 = (uVar7 >> 9 | uVar9 << 0x17) ^ uVar10 ^ uVar10 << 0xe;
    param_2[1] = uVar8 ^ (uVar7 << 0x17 | uVar9 >> 9) ^ (uVar8 << 0xe | uVar10 >> 0x12);
    fVar23 = (float)VectorUnsignedToFloat(*(undefined4 *)param_1[0xd],(byte)(in_fpscr >> 0x16) & 3);
    fVar23 = ((float)(uVar11 + uVar7 & 0x7fffff | 0x3f800000) + -1.0 + 0.0) * fVar23;
    pauVar12 = (undefined1 (*) [16])(iVar15 + (uint)(0.0 < fVar23) * (int)fVar23 * 0x70);
  }
  (**(code **)(pauVar12[4] + 4))(*(undefined4 *)pauVar12[4],param_2,param_3,param_4);
  uVar32 = CONCAT44(*(undefined4 *)(*param_3 + 4),*(undefined4 *)(*param_3 + 4));
  auVar27._8_8_ = uVar32;
  auVar27._0_8_ = uVar32;
  uVar3 = VectorGetElement(lVar19,0,4,0);
  auVar35 = VectorMultiply(*pauVar12,uVar3,4);
  auVar29 = FloatVectorMult(pauVar12[1],auVar27,2,0x20);
  uVar32 = CONCAT44(*(undefined4 *)(*param_3 + 8),*(undefined4 *)(*param_3 + 8));
  auVar33._8_8_ = uVar32;
  auVar33._0_8_ = uVar32;
  auVar29 = FloatVectorAdd(auVar35,auVar29,2);
  auVar35 = FloatVectorMult(pauVar12[2],auVar33,2,0x20);
  auVar29 = FloatVectorAdd(auVar29,auVar35,2);
  auVar29 = FloatVectorAdd(pauVar12[3],auVar29,2);
  *(longlong *)*param_3 = auVar29._0_8_;
  *(longlong *)(*param_3 + 8) = auVar29._8_8_;
  uVar3 = VectorGetElement(*param_4,0,4,0);
  auVar29 = VectorMultiply(*pauVar12,uVar3,4);
  uVar32 = CONCAT44(*(undefined4 *)((int)param_4 + 4),*(undefined4 *)((int)param_4 + 4));
  auVar30._8_8_ = uVar32;
  auVar30._0_8_ = uVar32;
  auVar35 = FloatVectorMult(pauVar12[1],auVar30,2,0x20);
  uVar32 = CONCAT44(*(undefined4 *)(param_4 + 1),*(undefined4 *)(param_4 + 1));
  auVar34._8_8_ = uVar32;
  auVar34._0_8_ = uVar32;
  auVar36 = FloatVectorMult(pauVar12[2],auVar34,2,0x20);
  auVar29 = FloatVectorAdd(auVar29,auVar35,2);
  auVar29 = FloatVectorAdd(auVar29,auVar36,2);
  auVar35 = FloatVectorMult(auVar29,auVar29,2,0x20);
  uVar32 = FloatVectorAdd(auVar35._8_8_,auVar35._0_8_,2);
  uVar32 = FloatVectorPairwiseAdd(uVar32,uVar32,2);
  uVar32 = CONCAT44((int)uVar32,(int)uVar32);
  auVar39._8_8_ = uVar32;
  auVar39._0_8_ = uVar32;
  auVar35 = VectorReciprocalSquareRootEstimate(auVar39,1);
  uVar3 = VectorGetElement(lVar19,0,4,0);
  auVar36 = VectorMultiply(auVar35,uVar3,4);
  auVar36 = VectorReciprocalSquareRootStep(auVar36,auVar35);
  auVar35 = FloatVectorMult(auVar35,auVar36,2,0x20);
  auVar29 = FloatVectorMult(auVar29,auVar35,2,0x20);
  auVar4._8_8_ = uStack_38;
  auVar4._0_8_ = local_40;
  *param_4 = auVar29._0_8_;
  param_4[1] = auVar29._8_8_;
  uVar32 = CONCAT44(*(undefined4 *)(pauVar12[4] + 8),*(undefined4 *)(pauVar12[4] + 8));
  auVar28._8_8_ = uVar32;
  auVar28._0_8_ = uVar32;
  auVar38 = FloatVectorMult(auVar4,auVar28,2,0x20);
  uVar32 = SUB128(*param_3,0);
  fVar24 = extraout_s8;
  in_s9 = extraout_s9;
  fVar23 = extraout_s12;
  in_s13 = extraout_s13;
LAB_00436c4c:
  uVar3 = VectorGetElement(CONCAT44(in_s9,fVar24),0,4,0);
  auVar35 = VectorMultiply(*param_1,uVar3,4);
  uVar3 = VectorGetElement(uVar32,0,4,0);
  auVar29 = VectorMultiply(param_1[1],uVar3,4);
  uVar3 = VectorGetElement(CONCAT44(in_s13,fVar23),0,4,0);
  auVar36 = VectorMultiply(param_1[2],uVar3,4);
  auVar29 = FloatVectorAdd(auVar35,auVar29,2);
  auVar29 = FloatVectorAdd(auVar29,auVar36,2);
  auVar29 = FloatVectorAdd(param_1[3],auVar29,2);
  *(longlong *)*param_3 = auVar29._0_8_;
  *(longlong *)(*param_3 + 8) = auVar29._8_8_;
  uVar32 = CONCAT44(*(undefined4 *)((int)param_4 + 4),*(undefined4 *)((int)param_4 + 4));
  auVar31._8_8_ = uVar32;
  auVar31._0_8_ = uVar32;
  auVar29 = FloatVectorMult(param_1[1],auVar31,2,0x20);
  uVar32 = CONCAT44(*(undefined4 *)(param_4 + 1),*(undefined4 *)(param_4 + 1));
  auVar37._8_8_ = uVar32;
  auVar37._0_8_ = uVar32;
  uVar3 = VectorGetElement(CONCAT44(in_s9,fVar24),0,4,0);
  auVar35 = VectorMultiply(*param_1,uVar3,4);
  auVar36 = FloatVectorMult(param_1[2],auVar37,2,0x20);
  auVar29 = FloatVectorAdd(auVar35,auVar29,2);
  auVar35 = FloatVectorAdd(auVar29,auVar36,2);
  auVar1._8_8_ = CONCAT44(local_44,local_44);
  auVar1._0_8_ = CONCAT44(local_44,local_44);
  auVar39 = VectorReciprocalEstimate(auVar1,1);
  auVar29 = FloatVectorMult(auVar35,auVar35,2,0x20);
  auVar36 = VectorReciprocalStep(auVar1,auVar39);
  uVar32 = FloatVectorAdd(auVar29._8_8_,auVar29._0_8_,2);
  uVar32 = FloatVectorPairwiseAdd(uVar32,uVar32,2);
  auVar29 = FloatVectorMult(auVar39,auVar36,2,0x20);
  uVar32 = CONCAT44((int)uVar32,(int)uVar32);
  auVar2._8_8_ = uVar32;
  auVar2._0_8_ = uVar32;
  auVar36 = VectorReciprocalSquareRootEstimate(auVar2,1);
  auVar29 = FloatVectorMult(auVar38,auVar29,2,0x20);
  uVar3 = VectorGetElement(CONCAT44(in_s9,fVar24),0,4,0);
  auVar38 = VectorMultiply(auVar36,uVar3,4);
  auVar38 = VectorReciprocalSquareRootStep(auVar38,auVar36);
  auVar36 = FloatVectorMult(auVar36,auVar38,2,0x20);
  auVar35 = FloatVectorMult(auVar35,auVar36,2,0x20);
  *param_4 = auVar35._0_8_;
  param_4[1] = auVar35._8_8_;
  *param_5 = auVar29._0_8_;
  param_5[1] = auVar29._8_8_;
  return local_44;
}


// ==== 00436d60  FUN_00436d60  size=1408

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x00436fb0 */
/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4
FUN_00436d60(int param_1,undefined4 param_2,int param_3,undefined4 *param_4,undefined4 param_5,
            float param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float extraout_r0;
  undefined1 (*pauVar4) [16];
  int iVar5;
  int iVar6;
  code *pcVar7;
  uint uVar8;
  undefined1 (*pauVar9) [16];
  undefined1 (*pauVar10) [16];
  float fVar11;
  float fVar12;
  undefined8 in_d0;
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s4_02;
  undefined8 extraout_d2;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined4 extraout_s5_02;
  undefined8 extraout_d4;
  undefined8 uVar15;
  undefined8 extraout_d4_00;
  undefined8 extraout_d4_01;
  undefined8 extraout_d4_02;
  undefined8 extraout_d4_03;
  undefined8 extraout_d6;
  undefined8 uVar16;
  undefined8 extraout_d6_00;
  undefined8 extraout_d6_01;
  undefined8 extraout_d6_02;
  undefined8 extraout_d6_03;
  undefined1 auVar17 [16];
  float fVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 (*local_c0) [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  float local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  int local_74;
  int local_58;
  undefined8 uVar13;
  undefined8 uVar14;
  
  fVar12 = (float)((ulonglong)in_d0 >> 0x20);
  uVar8 = *(uint *)(param_3 + 0x2d4);
  pauVar9 = (undefined1 (*) [16])(param_3 + 0x20);
  pauVar10 = (undefined1 (*) [16])(param_3 + 0x30);
  if (uVar8 == 0x28) {
    uVar8 = 0x27;
    *(undefined4 *)(param_3 + 0x2d4) = 0x27;
  }
  fVar11 = powf(param_6 / 5.0,fVar12);
  uVar13 = CONCAT44(fVar12,fVar11);
  if (uVar8 < 0x28) {
    fVar11 = *(float *)(param_1 + 0x90);
    auVar17 = (undefined1  [16])0x0;
    fVar12 = (float)param_4[0x42];
    fVar18 = 0.0;
    local_c0 = (undefined1 (*) [16])&DAT_006d4600;
    do {
      local_80 = fVar11 * fVar12;
      FUN_00437300(param_2,param_3 + 0x2d8,param_5,&local_a0);
      iVar5 = param_3 + *(int *)(param_3 + 0x2d0) * 0x10;
      *(undefined8 *)(iVar5 + 0x40) = local_a0;
      *(undefined8 *)(iVar5 + 0x48) = uStack_98;
      iVar5 = *(int *)(param_3 + 0x2d0) + 1;
      *(int *)(param_3 + 0x2d0) = iVar5;
      *(int *)(param_3 + 0x2d4) = *(int *)(param_3 + 0x2d4) + 1;
      if (iVar5 == 0x28) {
        *(undefined4 *)(param_3 + 0x2d0) = 0;
      }
      local_7c = 0x7f7fffff;
      local_74 = -1;
      (*(code *)*param_4)(param_4[3],&local_a0);
      uVar3 = uStack_78;
      uVar2 = local_7c;
      uVar14 = CONCAT44(extraout_s5,extraout_s4);
      uVar15 = extraout_d4_00;
      uVar16 = extraout_d6_00;
      if (local_74 != -1) {
        auVar19._8_8_ = uStack_88;
        auVar19._0_8_ = local_90;
        uVar1 = VectorGetElement(CONCAT44(uStack_78,local_7c),0,4,0);
        auVar19 = VectorMultiply(auVar19,uVar1,4);
        auVar20._8_8_ = uStack_98;
        auVar20._0_8_ = local_a0;
        auVar20 = FloatVectorAdd(auVar20,auVar19,2);
        iVar5 = param_3 + *(int *)(param_3 + 0x2d0) * 0x10;
        *(longlong *)(iVar5 + 0x40) = auVar20._0_8_;
        *(longlong *)(iVar5 + 0x48) = auVar20._8_8_;
        iVar5 = *(int *)(param_3 + 0x2d0) + 1;
        *(int *)(param_3 + 0x2d0) = iVar5;
        *(int *)(param_3 + 0x2d4) = *(int *)(param_3 + 0x2d4) + 1;
        if (iVar5 == 0x28) {
          *(undefined4 *)(param_3 + 0x2d0) = 0;
        }
        pcVar7 = (code *)param_4[2];
        if (pcVar7 == (code *)0x0) {
          pcVar7 = *(code **)(local_58 + 0x10);
        }
        iVar5 = (*pcVar7)(local_7c,uStack_78,local_74,&local_a0);
        uVar14 = CONCAT44(extraout_s5_00,extraout_s4_00);
        DataMemoryBarrier(0x1b);
        uVar15 = extraout_d4_01;
        uVar16 = extraout_d6_01;
        if ((DAT_006d4670 & 1) == 0) {
          iVar6 = __wrap___cxa_guard_acquire(&DAT_006d4670);
          uVar14 = CONCAT44(extraout_s5_01,extraout_s4_01);
          uVar15 = extraout_d4_02;
          uVar16 = extraout_d6_02;
          if (iVar6 != 0) {
            DAT_006d4660 = 0;
            DAT_006d4664 = 0;
            DAT_006d4668 = 0;
            DAT_006d4640 = 0;
            DAT_006d4644 = 0;
            DAT_006d4648 = 0;
            __wrap___cxa_guard_release(&DAT_006d4670);
            uVar14 = CONCAT44(extraout_s5_02,extraout_s4_02);
            uVar15 = extraout_d4_03;
            uVar16 = extraout_d6_03;
          }
        }
        uVar13 = CONCAT44(uVar3,uVar2);
        pauVar4 = *(undefined1 (**) [16])(iVar5 + 0x44);
        if (*(undefined1 (**) [16])(iVar5 + 0x44) == (undefined1 (*) [16])0x0) {
          pauVar4 = local_c0;
        }
        auVar17 = FloatVectorAdd(auVar17,*pauVar4,2);
      }
      fVar18 = fVar18 + 1.0;
    } while (*(uint *)(param_3 + 0x2d4) < 0x28);
    *(undefined4 *)(param_3 + 0x2d4) = 0x28;
    if (fVar18 != 0.0) {
      uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),1.0 / fVar18);
      uVar2 = VectorGetElement(auVar17._0_8_,0,4,0);
      auVar17 = VectorMultiply(auVar17,uVar2,4);
    }
  }
  else {
    auVar17 = (undefined1  [16])0x0;
    *(undefined4 *)(param_3 + 0x2d4) = 0x28;
    uVar14 = extraout_d2;
    uVar15 = extraout_d4;
    uVar16 = extraout_d6;
  }
  auVar21._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar21._0_8_ = 0x80000000800000;
  auVar20 = FloatVectorMax(~*(undefined1 (*) [16])(auVar21 << 0x40 | auVar21),
                           *(undefined1 (*) [16])(param_3 + 0x40),2,0x20);
  auVar23._8_8_ = 0x7f7fffff7f7fffff;
  auVar23._0_8_ = 0x7f7fffff7f7fffff;
  auVar19 = FloatVectorMin(auVar23,*(undefined1 (*) [16])(param_3 + 0x40),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x50),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x50),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x60),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x60),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x70),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x70),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x80),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x80),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x90),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x90),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0xa0),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0xa0),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0xb0),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0xb0),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0xc0),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0xc0),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0xd0),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0xd0),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0xe0),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0xe0),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0xf0),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0xf0),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x100),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x100),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x110),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x110),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x120),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x120),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x130),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x130),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x140),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x140),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x150),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x150),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x160),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x160),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x170),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x170),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x180),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x180),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 400),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 400),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x1a0),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x1a0),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x1b0),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x1b0),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x1c0),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x1c0),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x1d0),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x1d0),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x1e0),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x1e0),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x1f0),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x1f0),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x200),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x200),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x210),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x210),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x220),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x220),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x230),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x230),2,0x20);
  auVar20 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x240),2,0x20);
  auVar19 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x240),2,0x20);
  auVar21 = FloatVectorMax(auVar20,*(undefined1 (*) [16])(param_3 + 0x250),2,0x20);
  auVar20 = FloatVectorMin(auVar19,*(undefined1 (*) [16])(param_3 + 0x250),2,0x20);
  auVar23 = FloatVectorCompareEqual(*pauVar10,0,2);
  auVar19 = FloatVectorMax(auVar21,*(undefined1 (*) [16])(param_3 + 0x260),2,0x20);
  auVar20 = FloatVectorMin(auVar20,*(undefined1 (*) [16])(param_3 + 0x260),2,0x20);
  auVar21 = FloatVectorCompareEqual(*pauVar9,0,2);
  auVar19 = FloatVectorMax(auVar19,*(undefined1 (*) [16])(param_3 + 0x270),2,0x20);
  uVar22 = VectorPairwiseMin(SUB168(auVar23 & auVar21,8),SUB168(auVar23 & auVar21,0),4,1);
  auVar20 = FloatVectorMin(auVar20,*(undefined1 (*) [16])(param_3 + 0x270),2,0x20);
  auVar19 = FloatVectorMax(auVar19,*(undefined1 (*) [16])(param_3 + 0x280),2,0x20);
  uVar22 = VectorPairwiseMin(uVar22,uVar22,4,1);
  auVar20 = FloatVectorMin(auVar20,*(undefined1 (*) [16])(param_3 + 0x280),2,0x20);
  auVar19 = FloatVectorMax(auVar19,*(undefined1 (*) [16])(param_3 + 0x290),2,0x20);
  auVar20 = FloatVectorMin(auVar20,*(undefined1 (*) [16])(param_3 + 0x290),2,0x20);
  auVar19 = FloatVectorMax(auVar19,*(undefined1 (*) [16])(param_3 + 0x2a0),2,0x20);
  auVar20 = FloatVectorMin(auVar20,*(undefined1 (*) [16])(param_3 + 0x2a0),2,0x20);
  auVar19 = FloatVectorMax(auVar19,*(undefined1 (*) [16])(param_3 + 0x2b0),2,0x20);
  auVar20 = FloatVectorMin(auVar20,*(undefined1 (*) [16])(param_3 + 0x2b0),2,0x20);
  if ((int)uVar22 == 0) {
    uVar13 = CONCAT44((int)((ulonglong)uVar13 >> 0x20),1.0 - extraout_r0);
    uVar2 = VectorGetElement(uVar16,0,4,0);
    auVar23 = VectorMultiply(auVar19,uVar2,4);
    uVar2 = VectorGetElement(uVar15,0,4,0);
    auVar21 = VectorMultiply(auVar20,uVar2,4);
    uVar2 = VectorGetElement(auVar17._0_8_,0,4,0);
    auVar24 = VectorMultiply(auVar17,uVar2,4);
    uVar2 = VectorGetElement(uVar13,0,4,0);
    auVar20 = VectorMultiply(*pauVar9,uVar2,4);
    uVar2 = VectorGetElement(uVar14,0,4,0);
    auVar19 = VectorMultiply(*pauVar10,uVar2,4);
    uVar2 = VectorGetElement(auVar17._0_8_,0,4,0);
    auVar17 = VectorMultiply(*(undefined1 (*) [16])(param_3 + 0x2c0),uVar2,4);
    auVar20 = FloatVectorAdd(auVar21,auVar20,2);
    auVar19 = FloatVectorAdd(auVar23,auVar19,2);
    auVar17 = FloatVectorAdd(auVar24,auVar17,2);
    *(longlong *)*pauVar9 = auVar20._0_8_;
    *(longlong *)(param_3 + 0x28) = auVar20._8_8_;
    *(longlong *)*pauVar10 = auVar19._0_8_;
    *(longlong *)(param_3 + 0x38) = auVar19._8_8_;
  }
  else {
    *(longlong *)*pauVar10 = auVar19._0_8_;
    *(longlong *)(param_3 + 0x38) = auVar19._8_8_;
    *(longlong *)*pauVar9 = auVar20._0_8_;
    *(longlong *)(param_3 + 0x28) = auVar20._8_8_;
  }
  *(longlong *)(param_3 + 0x2c0) = auVar17._0_8_;
  *(longlong *)(param_3 + 0x2c8) = auVar17._8_8_;
  return (int)uVar13;
}


// ==== 00437300  FUN_00437300  size=922

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_00437300(undefined1 (*param_1) [16],uint *param_2,uint *param_3,undefined8 *param_4,
            undefined8 *param_5,undefined1 (*param_6) [16],undefined4 *param_7)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 (*pauVar11) [16];
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint in_fpscr;
  float fVar15;
  undefined4 uVar16;
  undefined8 in_d0;
  float fVar17;
  float extraout_s4;
  undefined4 in_s5;
  undefined4 extraout_s5;
  undefined8 in_d4;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined8 uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  
  if (*(int *)param_1[0xd] == 1) {
    pauVar11 = *(undefined1 (**) [16])(param_1[0xd] + 8);
  }
  else {
    if (*(int *)param_1[0xd] == 0) {
      uVar10 = *param_2;
      if (0x13 < uVar10) {
        uVar10 = 0;
      }
      *param_2 = uVar10 + 1;
      uVar4 = *param_3;
      uVar6 = param_3[1];
      uVar13 = param_3[2];
      uVar8 = param_3[3] ^ uVar6;
      uVar7 = uVar13 ^ uVar4;
      uVar14 = (uVar4 << 0x17 | uVar6 >> 9) ^ uVar8 ^ (uVar8 << 0xe | uVar7 >> 0x12);
      uVar9 = uVar7 >> 0x1c | uVar8 << 4;
      uVar8 = (uVar7 << 4 | uVar8 >> 0x1c) ^ uVar14;
      uVar6 = (uVar4 >> 9 | uVar6 << 0x17) ^ uVar7;
      uVar7 = uVar6 ^ uVar7 << 0xe;
      uVar12 = uVar7 ^ uVar9;
      param_3[2] = uVar12 >> 0x1c | uVar8 << 4;
      param_3[3] = uVar12 << 4 | uVar8 >> 0x1c;
      *param_3 = (uVar7 >> 9 | uVar14 << 0x17) ^ uVar12 ^ uVar12 << 0xe;
      param_3[1] = (uVar6 << 0x17 | uVar14 >> 9) ^ uVar8 ^ (uVar8 << 0xe | uVar12 >> 0x12);
      fVar15 = SQRT((float)(uVar4 + uVar13 & 0x7fffff | 0x3f800000) + -1.0 + 0.0);
      fVar17 = 1.0 - fVar15;
      uVar3 = VectorGetElement(CONCAT44(in_s5,fVar17),0,4,0);
      auVar21 = VectorMultiply(*(undefined1 (*) [16])
                                (&DAT_006cfe10 + (&DAT_006cfd10)[uVar10 * 3] * 2),uVar3,4);
      uVar3 = VectorGetElement(CONCAT44((int)((ulonglong)in_d0 >> 0x20),
                                        fVar15 * ((float)(uVar7 + uVar9 & 0x7fffff | 0x3f800000) +
                                                  -1.0 + 0.0)),0,4,0);
      auVar18 = VectorMultiply(*(undefined1 (*) [16])
                                (&DAT_006cfe10 + (&DAT_006cfd14)[uVar10 * 3] * 2),uVar3,4);
      uVar3 = VectorGetElement(in_d4,0,4,0);
      auVar23 = VectorMultiply(*(undefined1 (*) [16])
                                (&DAT_006cfe10 + *(int *)((int)&DAT_006cfd18 + uVar10 * 0xc) * 2),
                               uVar3,4);
      auVar18 = FloatVectorAdd(auVar21,auVar18,2);
      auVar18 = FloatVectorAdd(auVar23,auVar18,2);
      auVar21 = FloatVectorMult(auVar18,auVar18,2,0x20);
      uVar20 = FloatVectorAdd(auVar21._8_8_,auVar21._0_8_,2);
      uVar20 = FloatVectorPairwiseAdd(uVar20,uVar20,2);
      uVar20 = CONCAT44((int)uVar20,(int)uVar20);
      auVar1._8_8_ = uVar20;
      auVar1._0_8_ = uVar20;
      auVar21 = VectorReciprocalSquareRootEstimate(auVar1,1);
      uVar3 = VectorGetElement(CONCAT44(in_s5,fVar17),0,4,0);
      auVar23 = VectorMultiply(auVar21,uVar3,4);
      auVar23 = VectorReciprocalSquareRootStep(auVar23,auVar21);
      auVar21 = FloatVectorMult(auVar21,auVar23,2,0x20);
      auVar18 = FloatVectorMult(auVar21,auVar18,2,0x20);
      *param_5 = auVar18._0_8_;
      param_5[1] = auVar18._8_8_;
      uVar3 = VectorGetElement(*(undefined8 *)param_1[0xb],0,4,0);
      auVar18 = VectorMultiply(auVar18,uVar3,4);
      auVar18 = FloatVectorAdd(param_1[10],auVar18,2);
      *param_4 = auVar18._0_8_;
      param_4[1] = auVar18._8_8_;
      *(undefined8 *)*param_6 = 0x3da2f9833da2f983;
      *(undefined8 *)(*param_6 + 8) = 0x3da2f9833da2f983;
      *param_7 = 0x3da2f983;
      goto LAB_004375f8;
    }
    uVar10 = *param_3;
    uVar4 = param_3[1];
    uVar7 = param_3[2];
    uVar6 = uVar7 ^ uVar10;
    iVar5 = *(int *)(param_1[0xd] + 8);
    uVar8 = param_3[3] ^ uVar4;
    param_3[2] = uVar6 >> 0x1c | uVar8 << 4;
    param_3[3] = uVar6 << 4 | uVar8 >> 0x1c;
    *param_3 = (uVar10 >> 9 | uVar4 << 0x17) ^ uVar6 ^ uVar6 << 0xe;
    param_3[1] = (uVar10 << 0x17 | uVar4 >> 9) ^ uVar8 ^ (uVar8 << 0xe | uVar6 >> 0x12);
    fVar17 = (float)VectorUnsignedToFloat(*(undefined4 *)param_1[0xd],(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = ((float)(uVar7 + uVar10 & 0x7fffff | 0x3f800000) + -1.0 + 0.0) * fVar17;
    pauVar11 = (undefined1 (*) [16])(iVar5 + (uint)(0.0 < fVar17) * (int)fVar17 * 0x70);
  }
  (**(code **)(pauVar11[4] + 4))(*(undefined4 *)pauVar11[4],param_3,param_4,param_5,param_6,param_7)
  ;
  uVar20 = CONCAT44(*(undefined4 *)((int)param_4 + 4),*(undefined4 *)((int)param_4 + 4));
  auVar23._8_8_ = uVar20;
  auVar23._0_8_ = uVar20;
  uVar3 = VectorGetElement(*param_4,0,4,0);
  auVar18 = VectorMultiply(*pauVar11,uVar3,4);
  auVar21 = FloatVectorMult(pauVar11[1],auVar23,2,0x20);
  uVar20 = CONCAT44(*(undefined4 *)(param_4 + 1),*(undefined4 *)(param_4 + 1));
  auVar24._8_8_ = uVar20;
  auVar24._0_8_ = uVar20;
  auVar23 = FloatVectorMult(pauVar11[2],auVar24,2,0x20);
  auVar18 = FloatVectorAdd(auVar18,auVar21,2);
  auVar18 = FloatVectorAdd(auVar18,auVar23,2);
  auVar18 = FloatVectorAdd(pauVar11[3],auVar18,2);
  *param_4 = auVar18._0_8_;
  param_4[1] = auVar18._8_8_;
  uVar3 = VectorGetElement(*param_5,0,4,0);
  auVar18 = VectorMultiply(*pauVar11,uVar3,4);
  uVar20 = CONCAT44(*(undefined4 *)((int)param_5 + 4),*(undefined4 *)((int)param_5 + 4));
  auVar22._8_8_ = uVar20;
  auVar22._0_8_ = uVar20;
  auVar21 = FloatVectorMult(pauVar11[1],auVar22,2,0x20);
  uVar20 = CONCAT44(*(undefined4 *)(param_5 + 1),*(undefined4 *)(param_5 + 1));
  auVar25._8_8_ = uVar20;
  auVar25._0_8_ = uVar20;
  auVar23 = FloatVectorMult(pauVar11[2],auVar25,2,0x20);
  auVar18 = FloatVectorAdd(auVar18,auVar21,2);
  auVar21 = FloatVectorAdd(auVar18,auVar23,2);
  auVar18 = FloatVectorMult(auVar21,auVar21,2,0x20);
  uVar20 = FloatVectorAdd(auVar18._8_8_,auVar18._0_8_,2);
  uVar20 = FloatVectorPairwiseAdd(uVar20,uVar20,2);
  uVar20 = CONCAT44((int)uVar20,(int)uVar20);
  auVar18._8_8_ = uVar20;
  auVar18._0_8_ = uVar20;
  auVar18 = VectorReciprocalSquareRootEstimate(auVar18,1);
  uVar3 = VectorGetElement(CONCAT44(extraout_s5,extraout_s4),0,4,0);
  auVar23 = VectorMultiply(auVar18,uVar3,4);
  auVar23 = VectorReciprocalSquareRootStep(auVar23,auVar18);
  auVar18 = FloatVectorMult(auVar18,auVar23,2,0x20);
  auVar18 = FloatVectorMult(auVar21,auVar18,2,0x20);
  *param_5 = auVar18._0_8_;
  param_5[1] = auVar18._8_8_;
  uVar20 = CONCAT44(*(undefined4 *)(pauVar11[4] + 8),*(undefined4 *)(pauVar11[4] + 8));
  auVar21._8_8_ = uVar20;
  auVar21._0_8_ = uVar20;
  auVar18 = FloatVectorMult(*param_6,auVar21,2,0x20);
  *(longlong *)*param_6 = auVar18._0_8_;
  *(longlong *)(*param_6 + 8) = auVar18._8_8_;
  fVar17 = extraout_s4;
  in_s5 = extraout_s5;
LAB_004375f8:
  uVar20 = CONCAT44(*(undefined4 *)((int)param_4 + 4),*(undefined4 *)((int)param_4 + 4));
  auVar26._8_8_ = uVar20;
  auVar26._0_8_ = uVar20;
  auVar21 = FloatVectorMult(param_1[1],auVar26,2,0x20);
  uVar20 = CONCAT44(*(undefined4 *)(param_4 + 1),*(undefined4 *)(param_4 + 1));
  auVar27._8_8_ = uVar20;
  auVar27._0_8_ = uVar20;
  uVar3 = VectorGetElement(*param_4,0,4,0);
  auVar18 = VectorMultiply(*param_1,uVar3,4);
  auVar23 = FloatVectorMult(param_1[2],auVar27,2,0x20);
  auVar18 = FloatVectorAdd(auVar18,auVar21,2);
  auVar18 = FloatVectorAdd(auVar18,auVar23,2);
  auVar18 = FloatVectorAdd(param_1[3],auVar18,2);
  *param_4 = auVar18._0_8_;
  param_4[1] = auVar18._8_8_;
  uVar20 = CONCAT44(*(undefined4 *)((int)param_5 + 4),*(undefined4 *)((int)param_5 + 4));
  auVar19._8_8_ = uVar20;
  auVar19._0_8_ = uVar20;
  auVar18 = FloatVectorMult(param_1[1],auVar19,2,0x20);
  uVar20 = CONCAT44(*(undefined4 *)(param_5 + 1),*(undefined4 *)(param_5 + 1));
  auVar28._8_8_ = uVar20;
  auVar28._0_8_ = uVar20;
  uVar3 = VectorGetElement(CONCAT44(in_s5,fVar17),0,4,0);
  auVar21 = VectorMultiply(*param_1,uVar3,4);
  auVar23 = FloatVectorMult(param_1[2],auVar28,2,0x20);
  auVar18 = FloatVectorAdd(auVar21,auVar18,2);
  auVar18 = FloatVectorAdd(auVar18,auVar23,2);
  auVar21 = FloatVectorMult(auVar18,auVar18,2,0x20);
  uVar20 = FloatVectorAdd(auVar21._8_8_,auVar21._0_8_,2);
  uVar20 = FloatVectorPairwiseAdd(uVar20,uVar20,2);
  uVar16 = (undefined4)uVar20;
  auVar2._8_8_ = CONCAT44(uVar16,uVar16);
  auVar2._0_8_ = CONCAT44(uVar16,uVar16);
  auVar21 = VectorReciprocalSquareRootEstimate(auVar2,1);
  uVar3 = VectorGetElement(CONCAT44(in_s5,fVar17),0,4,0);
  auVar23 = VectorMultiply(auVar21,uVar3,4);
  auVar23 = VectorReciprocalSquareRootStep(auVar23,auVar21);
  auVar21 = FloatVectorMult(auVar21,auVar23,2,0x20);
  auVar18 = FloatVectorMult(auVar18,auVar21,2,0x20);
  *param_5 = auVar18._0_8_;
  param_5[1] = auVar18._8_8_;
  return uVar16;
}


