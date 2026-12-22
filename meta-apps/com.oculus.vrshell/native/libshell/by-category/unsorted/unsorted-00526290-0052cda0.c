// unsorted part 82 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00526290  FUN_00526290  [none]
//   005265d4  FUN_005265d4  [none]
//   005265f8  FUN_005265f8  [none]
//   00526614  FUN_00526614  [none]
//   00526764  FUN_00526764  [none]
//   005267a4  FUN_005267a4  [none]
//   00526b60  FUN_00526b60  [none]
//   00526d70  FUN_00526d70  [none]
//   00527160  FUN_00527160  [none]
//   00527220  FUN_00527220  [none]
//   005272a6  FUN_005272a6  [none]
//   00527378  FUN_00527378  [none]
//   005273d8  FUN_005273d8  [none]
//   00527a22  FUN_00527a22  [none]
//   00527b04  FUN_00527b04  [none]
//   00528270  FUN_00528270  [none]
//   005282d0  FUN_005282d0  [none]
//   0052843e  FUN_0052843e  [none]
//   0052850a  FUN_0052850a  [none]
//   00528540  FUN_00528540  [none]
//   005289d6  FUN_005289d6  [none]
//   00528c08  FUN_00528c08  [none]
//   0052938a  FUN_0052938a  [none]
//   005293ae  FUN_005293ae  [none]
//   00529410  FUN_00529410  [none]
//   00529520  FUN_00529520  [none]
//   00529680  FUN_00529680  [none]
//   00529896  FUN_00529896  [none]
//   00529d3a  FUN_00529d3a  [none]
//   0052abe4  FUN_0052abe4  [none]
//   0052b14e  FUN_0052b14e  [none]
//   0052b238  FUN_0052b238  [none]
//   0052b3b2  FUN_0052b3b2  [none]
//   0052b402  FUN_0052b402  [none]
//   0052b520  FUN_0052b520  [none]
//   0052b56c  FUN_0052b56c  [none]
//   0052b5ec  FUN_0052b5ec  [none]
//   0052bcdc  FUN_0052bcdc  [none]
//   0052bd7e  FUN_0052bd7e  [none]
//   0052bf34  FUN_0052bf34  [none]
//   0052c174  FUN_0052c174  [none]
//   0052c4a8  FUN_0052c4a8  [none]
//   0052c65c  FUN_0052c65c  [none]
//   0052c870  FUN_0052c870  [none]
//   0052c8d8  FUN_0052c8d8  [none]
//   0052ca70  FUN_0052ca70  [none]
//   0052cda0  FUN_0052cda0  [none]

// ==== 00526290  FUN_00526290  size=748

undefined4
FUN_00526290(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,uint param_7,
            uint param_8,int param_9)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  char *__string;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  uint uVar9;
  undefined8 *puVar10;
  undefined8 *__ptr;
  int iVar11;
  int unaff_r6;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  
  if (param_1 == 0) {
    FUN_005256b8();
    return 0xffffffff;
  }
  iVar13 = param_1 + 0x1b0;
  *(undefined4 *)(param_1 + 0x520) = 0;
  if ((((int)((uint)*(byte *)(param_1 + 0x524) << 0x1e) < 0) && ((int)param_8 < 0xc)) &&
     (param_2 != 0)) {
    if (param_3 != 0) {
      unaff_r6 = param_4;
    }
    if ((param_3 == 0 || param_4 == 0) || ((int)(param_6 | param_5 | param_7 | param_8) < 0))
    goto LAB_005262ea;
    if (param_9 << 0x1c < 0) {
      __string = "JSIMD_FORCEMMX=1";
LAB_00526360:
      putenv(__string);
    }
    else {
      if (param_9 << 0x1b < 0) {
        __string = "JSIMD_FORCESSE=1";
        goto LAB_00526360;
      }
      if (param_9 << 0x1a < 0) {
        __string = "JSIMD_FORCESSE2=1";
        goto LAB_00526360;
      }
    }
    iVar5 = setjmp((__jmp_buf_tag *)(param_1 + 0x41c));
    if (iVar5 == 0) {
      FUN_00533448(iVar13,param_2,param_3);
      FUN_0050c7d0(iVar13,1);
      if (param_8 < 0xc) {
        *(undefined4 *)(param_1 + 0x1dc) = *(undefined4 *)(&DAT_0018d07c + param_8 * 4);
        if (param_9 << 0x14 < 0) {
          *(undefined4 *)(param_1 + 0x1f8) = 1;
        }
        if (param_9 << 0x17 < 0) {
          *(undefined4 *)(param_1 + 0x1fc) = 0;
        }
        uVar14 = *(uint *)(param_1 + 0x1cc);
        uVar6 = *(uint *)(param_1 + 0x1d0);
        if (param_7 == 0) {
          param_7 = uVar6;
        }
        if (param_5 == 0) {
          param_5 = uVar14;
        }
        iVar5 = 0;
        do {
          iVar15 = (&DAT_0018cfa0)[iVar5 * 2];
          iVar11 = (&DAT_0018cfa4)[iVar5 * 2];
          iVar7 = FUN_00579970(iVar15 * uVar14 + iVar11 + -1,iVar11);
          if ((iVar7 <= (int)param_5) &&
             (iVar7 = FUN_00579970(iVar15 * uVar6 + iVar11 + -1,iVar11), iVar7 <= (int)param_7)) {
            *(int *)(param_1 + 0x1e0) = iVar15;
            *(int *)(param_1 + 0x1e4) = iVar11;
            FUN_0050cb08(iVar13);
            if (param_6 == 0) {
              param_6 = *(int *)(param_1 + 0x220) * *(int *)(&DAT_0018cf70 + param_8 * 4);
            }
            uVar6 = *(uint *)(param_1 + 0x224);
            __ptr = malloc(uVar6 << 2);
            if (__ptr == (undefined8 *)0x0) goto LAB_005262ea;
            if ((int)uVar6 < 1) goto LAB_00526566;
            if (param_9 << 0x1e < 0) {
              if (uVar6 < 4) {
                uVar14 = 0;
                goto LAB_0052652c;
              }
              uVar14 = uVar6 & 0xfffffffc;
              auVar17._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
              auVar17._0_8_ = 0x400000004;
              auVar18._8_8_ = 0x300000002;
              auVar18._0_8_ = 0x100000000;
              auVar3._8_8_ = CONCAT44(param_6,param_6);
              auVar3._0_8_ = CONCAT44(param_6,param_6);
              auVar4._8_8_ = CONCAT44(uVar6,uVar6);
              auVar4._0_8_ = CONCAT44(uVar6,uVar6);
              uVar9 = uVar14;
              puVar10 = __ptr;
              do {
                auVar19._8_8_ = ~auVar18._8_8_;
                auVar19._0_8_ = ~auVar18._0_8_;
                uVar9 = uVar9 - 4;
                auVar19 = VectorAdd(auVar4,auVar19,4);
                auVar18 = VectorAdd(auVar18,*(undefined1 (*) [16])(auVar17 << 0x40 | auVar17),4);
                auVar19 = VectorMultiplyAccumulate(auVar19,auVar3,4,0);
                *puVar10 = auVar19._0_8_;
                puVar10[1] = auVar19._8_8_;
                puVar10 = puVar10 + 2;
              } while (uVar9 != 0);
              if (uVar6 != uVar14) {
LAB_0052652c:
                iVar7 = uVar6 - uVar14;
                iVar5 = param_6 * (iVar7 + -1) + unaff_r6;
                piVar8 = (int *)((int)__ptr + uVar14 * 4);
                do {
                  *piVar8 = iVar5;
                  iVar7 = iVar7 + -1;
                  iVar5 = iVar5 - param_6;
                  piVar8 = piVar8 + 1;
                } while (iVar7 != 0);
              }
            }
            else {
              if (uVar6 < 4) {
                uVar14 = 0;
                goto LAB_005264c8;
              }
              uVar14 = uVar6 & 0xfffffffc;
              auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
              auVar1._0_8_ = 0x400000004;
              auVar16._8_8_ = 0x300000002;
              auVar16._0_8_ = 0x100000000;
              auVar2._8_8_ = CONCAT44(param_6,param_6);
              auVar2._0_8_ = CONCAT44(param_6,param_6);
              uVar9 = uVar14;
              puVar10 = __ptr;
              do {
                uVar9 = uVar9 - 4;
                auVar17 = VectorMultiplyAccumulate(auVar16,auVar2,4,0);
                auVar16 = VectorAdd(auVar16,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
                *puVar10 = auVar17._0_8_;
                puVar10[1] = auVar17._8_8_;
                puVar10 = puVar10 + 2;
              } while (uVar9 != 0);
              if (uVar6 != uVar14) {
LAB_005264c8:
                iVar7 = uVar6 - uVar14;
                iVar5 = param_6 * uVar14 + unaff_r6;
                piVar8 = (int *)((int)__ptr + uVar14 * 4);
                do {
                  *piVar8 = iVar5;
                  iVar7 = iVar7 + -1;
                  iVar5 = iVar5 + param_6;
                  piVar8 = piVar8 + 1;
                } while (iVar7 != 0);
              }
            }
LAB_00526566:
            while (uVar14 = *(uint *)(param_1 + 0x23c), uVar14 < uVar6) {
              FUN_0050cc44(iVar13,(void *)((int)__ptr + uVar14 * 4),uVar6 - uVar14);
              uVar6 = *(uint *)(param_1 + 0x224);
            }
            FUN_0050ca20(iVar13);
            uVar12 = 0;
            goto LAB_005262f8;
          }
          iVar5 = iVar5 + 1;
        } while (iVar5 != 0x10);
        FUN_005256b8();
        __ptr = (undefined8 *)0x0;
        uVar12 = 0xffffffff;
        goto LAB_005262f8;
      }
      goto LAB_005262ea;
    }
  }
  else {
LAB_005262ea:
    FUN_005256b8();
  }
  __ptr = (undefined8 *)0x0;
  uVar12 = 0xffffffff;
LAB_005262f8:
  if (200 < *(int *)(param_1 + 0x1c4)) {
    thunk_FUN_0050ca9e();
  }
  if (__ptr != (undefined8 *)0x0) {
    free(__ptr);
  }
  if (*(int *)(param_1 + 0x520) != 0) {
    uVar12 = 0xffffffff;
  }
  return uVar12;
}


// ==== 005265d4  FUN_005265d4  size=18

void FUN_005265d4(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 8))();
                    /* WARNING: Subroutine does not return */
  longjmp((__jmp_buf_tag *)(iVar1 + 0x84),1);
}


// ==== 005265f8  FUN_005265f8  size=26

void FUN_005265f8(int *param_1,uint param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  (**(code **)(iVar1 + 0x184))();
  if (0x7fffffff < param_2) {
    *(undefined4 *)(iVar1 + 0x188) = 1;
  }
  return;
}


// ==== 00526614  FUN_00526614  size=328

void FUN_00526614(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_1[5] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  iVar1 = param_1[0x16];
  if (iVar1 == 0) {
    iVar1 = FUN_0050cade(param_1);
    param_1[0x16] = iVar1;
  }
  iVar2 = 0;
  if (param_3 == 0) {
    while( true ) {
      iVar3 = (param_2 * (&DAT_0018d0ac)[iVar2] + 0x32) / 100;
      if (iVar3 < 2) {
        iVar3 = 1;
      }
      if (0x7ffe < iVar3) {
        iVar3 = 0x7fff;
      }
      *(short *)(iVar1 + iVar2 * 2) = (short)iVar3;
      if (iVar2 == 0x3f) break;
      iVar2 = iVar2 + 1;
      iVar1 = param_1[0x16];
    }
  }
  else {
    while( true ) {
      iVar3 = (param_2 * (&DAT_0018d0ac)[iVar2] + 0x32) / 100;
      if (iVar3 < 2) {
        iVar3 = 1;
      }
      if (0xfe < iVar3) {
        iVar3 = 0xff;
      }
      *(short *)(iVar1 + iVar2 * 2) = (short)iVar3;
      if (iVar2 == 0x3f) break;
      iVar2 = iVar2 + 1;
      iVar1 = param_1[0x16];
    }
  }
  *(undefined4 *)(param_1[0x16] + 0x80) = 0;
  if (param_1[5] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  iVar1 = param_1[0x17];
  if (iVar1 == 0) {
    iVar1 = FUN_0050cade(param_1);
    param_1[0x17] = iVar1;
  }
  iVar2 = 0;
  if (param_3 == 0) {
    while( true ) {
      iVar3 = (param_2 * (&DAT_0018d1ac)[iVar2] + 0x32) / 100;
      if (iVar3 < 2) {
        iVar3 = 1;
      }
      if (0x7ffe < iVar3) {
        iVar3 = 0x7fff;
      }
      *(short *)(iVar1 + iVar2 * 2) = (short)iVar3;
      if (iVar2 == 0x3f) break;
      iVar2 = iVar2 + 1;
      iVar1 = param_1[0x17];
    }
  }
  else {
    while( true ) {
      iVar3 = (param_2 * (&DAT_0018d1ac)[iVar2] + 0x32) / 100;
      if (iVar3 < 2) {
        iVar3 = 1;
      }
      if (0xfe < iVar3) {
        iVar3 = 0xff;
      }
      *(short *)(iVar1 + iVar2 * 2) = (short)iVar3;
      if (iVar2 == 0x3f) break;
      iVar2 = iVar2 + 1;
      iVar1 = param_1[0x17];
    }
  }
  *(undefined4 *)(param_1[0x17] + 0x80) = 0;
  return;
}


// ==== 00526764  FUN_00526764  size=62

void FUN_00526764(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (param_2 < 2) {
    param_2 = 1;
  }
  if (99 < param_2) {
    param_2 = 100;
  }
  if (param_2 < 0x32) {
    uVar1 = FUN_00579998(5000);
    FUN_00526614(param_1,uVar1,param_3);
    return;
  }
  FUN_00526614(param_1,param_2 * -2 + 200,param_3);
  return;
}


// ==== 005267a4  FUN_005267a4  size=842

void FUN_005267a4(int *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  
  if (param_1[5] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  if (param_1[0x15] == 0) {
    iVar3 = (**(code **)param_1[1])(param_1,0,0x370);
    param_1[0x15] = iVar3;
  }
  param_1[0x12] = 8;
  param_1[0xe] = 1;
  param_1[0xf] = 1;
  FUN_00526614(param_1,0x32,1);
  iVar3 = 0xb4;
  iVar6 = param_1[4];
  if (iVar6 == 0) {
    iVar3 = 0x78;
  }
  FUN_00515b20(param_1,(int)param_1 + iVar3,&DAT_0018d2ac,&DAT_0018d2bd);
  iVar5 = 0xc4;
  if (iVar6 == 0) {
    iVar5 = 0x88;
  }
  FUN_00515b20(param_1,(int)param_1 + iVar5,&DAT_0018d2e6,&DAT_0018d2f7);
  FUN_00515b20(param_1,(int)param_1 + iVar3 + 4,&DAT_0018d2c9,&DAT_0018d2da);
  FUN_00515b20(param_1,(int)param_1 + iVar5 + 4,&DAT_0018d399,&DAT_0018d3aa);
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar5 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined2 *)(param_1 + 0x3e) = 0x101;
  param_1[0x26] = 0;
  param_1[0x27] = iVar3;
  param_1[0x28] = iVar6;
  param_1[0x29] = iVar5;
  param_1[0x32] = 0;
  param_1[0x33] = iVar3;
  param_1[0x34] = iVar6;
  param_1[0x35] = iVar5;
  param_1[0x39] = 0;
  param_1[0x3a] = iVar3;
  param_1[0x3b] = iVar6;
  param_1[0x3c] = iVar5;
  param_1[0x2a] = 0x1010101;
  param_1[0x2b] = 0x1010101;
  param_1[0x2c] = 0x1010101;
  param_1[0x2d] = 0x1010101;
  param_1[0x2e] = 0x5050505;
  param_1[0x2f] = 0x5050505;
  param_1[0x30] = 0x5050505;
  param_1[0x31] = 0x5050505;
  param_1[0x3f] = 0x10001;
  *(undefined1 *)((int)param_1 + 0xfa) = 0;
  param_1[0x36] = (uint)(8 < param_1[0x12]);
  param_1[0x37] = 0;
  param_1[0x38] = 1;
  switch(param_1[10]) {
  case 0:
    break;
  case 1:
    if (param_1[5] != 100) {
      *(undefined4 *)(*param_1 + 0x14) = 0x15;
      *(int *)(*param_1 + 0x18) = param_1[5];
      (**(code **)*param_1)(param_1);
    }
    puVar4 = (undefined4 *)param_1[0x15];
    param_1[0x40] = 0;
    param_1[0x3d] = 1;
    param_1[0x13] = 1;
    param_1[0x14] = 1;
    puVar4[6] = 0;
    *puVar4 = 1;
    *(undefined8 *)(puVar4 + 2) = 0x100000001;
    *(undefined8 *)(puVar4 + 4) = 0;
    return;
  case 2:
  case 3:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    if (param_1[5] != 100) {
      *(undefined4 *)(*param_1 + 0x14) = 0x15;
      *(int *)(*param_1 + 0x18) = param_1[5];
      (**(code **)*param_1)(param_1);
    }
    puVar4 = (undefined4 *)param_1[0x15];
    param_1[0x40] = 0;
    param_1[0x3d] = 1;
    param_1[0x13] = 3;
    param_1[0x14] = 3;
    puVar4[6] = 0;
    *puVar4 = 1;
    *(undefined8 *)(puVar4 + 2) = 0x200000002;
    *(undefined8 *)(puVar4 + 4) = 0;
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0x100000001;
    auVar1 = auVar1 << 0x40 | auVar1;
    iVar3 = param_1[0x15];
    *(undefined4 *)(iVar3 + 0x70) = 1;
    *(undefined4 *)(iVar3 + 0x58) = 2;
    *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)auVar1;
    *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar3 + 0x68) = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
    iVar3 = param_1[0x15];
    *(undefined4 *)(iVar3 + 200) = 1;
    *(undefined4 *)(iVar3 + 0xb0) = 3;
    *(undefined4 *)(iVar3 + 0xb8) = *(undefined4 *)auVar1;
    *(undefined4 *)(iVar3 + 0xbc) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar3 + 0xc0) = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar3 + 0xc4) = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
    return;
  case 4:
    if (param_1[5] != 100) {
      *(undefined4 *)(*param_1 + 0x14) = 0x15;
      *(int *)(*param_1 + 0x18) = param_1[5];
      (**(code **)*param_1)(param_1);
    }
    puVar4 = (undefined4 *)param_1[0x15];
    param_1[0x40] = 1;
    param_1[0x13] = 4;
    param_1[0x14] = 4;
    param_1[0x3d] = 0;
    *puVar4 = 0x43;
    puVar4[6] = 0;
    *(undefined8 *)(puVar4 + 2) = 0x100000001;
    *(undefined8 *)(puVar4 + 4) = 0;
    iVar3 = param_1[0x15];
    *(undefined4 *)(iVar3 + 0x58) = 0x4d;
    *(undefined4 *)(iVar3 + 0x70) = 0;
    *(undefined8 *)(iVar3 + 0x60) = 0x100000001;
    *(undefined8 *)(iVar3 + 0x68) = 0;
    iVar3 = param_1[0x15];
    *(undefined4 *)(iVar3 + 200) = 0;
    *(undefined4 *)(iVar3 + 0xb0) = 0x59;
    *(undefined8 *)(iVar3 + 0xb8) = 0x100000001;
    *(undefined8 *)(iVar3 + 0xc0) = 0;
    iVar3 = param_1[0x15];
    *(undefined4 *)(iVar3 + 0x120) = 0;
    *(undefined4 *)(iVar3 + 0x108) = 0x4b;
    *(undefined8 *)(iVar3 + 0x110) = 0x100000001;
    *(undefined8 *)(iVar3 + 0x118) = 0;
    return;
  case 5:
    if (param_1[5] != 100) {
      *(undefined4 *)(*param_1 + 0x14) = 0x15;
      *(int *)(*param_1 + 0x18) = param_1[5];
      (**(code **)*param_1)(param_1);
    }
    puVar4 = (undefined4 *)param_1[0x15];
    auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar2._0_8_ = 0x100000001;
    auVar2 = auVar2 << 0x40 | auVar2;
    param_1[0x13] = 4;
    param_1[0x14] = 5;
    param_1[0x40] = 1;
    param_1[0x3d] = 0;
    puVar4[6] = 0;
    *puVar4 = 1;
    *(undefined8 *)(puVar4 + 2) = 0x200000002;
    *(undefined8 *)(puVar4 + 4) = 0;
    iVar3 = param_1[0x15];
    *(undefined4 *)(iVar3 + 0x70) = 1;
    *(undefined4 *)(iVar3 + 0x58) = 2;
    *(undefined4 *)(iVar3 + 0x60) = *(undefined4 *)auVar2;
    *(undefined4 *)(iVar3 + 100) = *(undefined4 *)(auVar2 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar3 + 0x68) = *(undefined4 *)(auVar2 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar3 + 0x6c) = *(undefined4 *)(auVar2 + (undefined1  [16])0xc);
    iVar3 = param_1[0x15];
    *(undefined4 *)(iVar3 + 200) = 1;
    *(undefined4 *)(iVar3 + 0xb0) = 3;
    *(undefined4 *)(iVar3 + 0xb8) = *(undefined4 *)auVar2;
    *(undefined4 *)(iVar3 + 0xbc) = *(undefined4 *)(auVar2 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar3 + 0xc0) = *(undefined4 *)(auVar2 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar3 + 0xc4) = *(undefined4 *)(auVar2 + (undefined1  [16])0xc);
    iVar3 = param_1[0x15];
    *(undefined4 *)(iVar3 + 0x120) = 0;
    *(undefined4 *)(iVar3 + 0x108) = 4;
    *(undefined8 *)(iVar3 + 0x110) = 0x200000002;
    *(undefined8 *)(iVar3 + 0x118) = 0;
    return;
  default:
    *(undefined4 *)(*param_1 + 0x14) = 10;
                    /* WARNING: Could not recover jumptable at 0x00526afa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)(param_1);
    return;
  }
  if (param_1[5] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  param_1[0x13] = param_1[9];
  param_1[0x14] = 0;
  param_1[0x40] = 0;
  param_1[0x3d] = 0;
  if (9 < param_1[9] - 1U) {
    *(undefined4 *)(*param_1 + 0x14) = 0x1b;
    *(int *)(*param_1 + 0x18) = param_1[0x13];
    *(undefined4 *)(*param_1 + 0x1c) = 10;
    (**(code **)*param_1)(param_1);
    if (param_1[0x13] < 1) {
      return;
    }
  }
  iVar6 = 0;
  iVar3 = 0;
  do {
    iVar5 = param_1[0x15];
    *(int *)(iVar5 + iVar3) = iVar6;
    iVar5 = iVar5 + iVar3;
    iVar3 = iVar3 + 0x58;
    *(undefined4 *)(iVar5 + 0x18) = 0;
    iVar6 = iVar6 + 1;
    *(undefined8 *)(iVar5 + 8) = 0x100000001;
    *(undefined8 *)(iVar5 + 0x10) = 0;
  } while (iVar6 < param_1[0x13]);
  return;
}


// ==== 00526b60  FUN_00526b60  size=488

void FUN_00526b60(int *param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (param_1[5] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  param_1[0x40] = 0;
  param_1[0x3d] = 0;
  param_1[0x14] = param_2;
  switch(param_2) {
  case 0:
    break;
  case 1:
    puVar3 = (undefined4 *)param_1[0x15];
    param_1[0x13] = 1;
    param_1[0x3d] = 1;
    puVar3[6] = 0;
    *puVar3 = 1;
    *(undefined8 *)(puVar3 + 2) = 0x100000001;
    *(undefined8 *)(puVar3 + 4) = 0;
    return;
  case 2:
    param_1[0x13] = 3;
    puVar3 = (undefined4 *)param_1[0x15];
    param_1[0x40] = 1;
    *puVar3 = 0x52;
    puVar3[6] = 0;
    *(undefined8 *)(puVar3 + 2) = 0x100000001;
    *(undefined8 *)(puVar3 + 4) = 0;
    iVar4 = param_1[0x15];
    *(undefined4 *)(iVar4 + 0x70) = 0;
    *(undefined4 *)(iVar4 + 0x58) = 0x47;
    *(undefined8 *)(iVar4 + 0x60) = 0x100000001;
    *(undefined8 *)(iVar4 + 0x68) = 0;
    iVar4 = param_1[0x15];
    *(undefined4 *)(iVar4 + 200) = 0;
    *(undefined4 *)(iVar4 + 0xb0) = 0x42;
    *(undefined8 *)(iVar4 + 0xb8) = 0x100000001;
    *(undefined8 *)(iVar4 + 0xc0) = 0;
    return;
  case 3:
    puVar3 = (undefined4 *)param_1[0x15];
    param_1[0x13] = 3;
    param_1[0x3d] = 1;
    puVar3[6] = 0;
    *puVar3 = 1;
    *(undefined8 *)(puVar3 + 2) = 0x200000002;
    *(undefined8 *)(puVar3 + 4) = 0;
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0x100000001;
    auVar1 = auVar1 << 0x40 | auVar1;
    iVar4 = param_1[0x15];
    *(undefined4 *)(iVar4 + 0x70) = 1;
    *(undefined4 *)(iVar4 + 0x58) = 2;
    *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)auVar1;
    *(undefined4 *)(iVar4 + 100) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar4 + 0x68) = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar4 + 0x6c) = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
    iVar4 = param_1[0x15];
    *(undefined4 *)(iVar4 + 0xb0) = 3;
    *(undefined4 *)(iVar4 + 200) = 1;
    *(undefined4 *)(iVar4 + 0xb8) = *(undefined4 *)auVar1;
    *(undefined4 *)(iVar4 + 0xbc) = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar4 + 0xc0) = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar4 + 0xc4) = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
    return;
  case 4:
    param_1[0x13] = 4;
    puVar3 = (undefined4 *)param_1[0x15];
    param_1[0x40] = 1;
    *puVar3 = 0x43;
    puVar3[6] = 0;
    *(undefined8 *)(puVar3 + 2) = 0x100000001;
    *(undefined8 *)(puVar3 + 4) = 0;
    iVar4 = param_1[0x15];
    *(undefined4 *)(iVar4 + 0x58) = 0x4d;
    *(undefined4 *)(iVar4 + 0x70) = 0;
    *(undefined8 *)(iVar4 + 0x60) = 0x100000001;
    *(undefined8 *)(iVar4 + 0x68) = 0;
    iVar4 = param_1[0x15];
    *(undefined4 *)(iVar4 + 200) = 0;
    *(undefined4 *)(iVar4 + 0xb0) = 0x59;
    *(undefined8 *)(iVar4 + 0xb8) = 0x100000001;
    *(undefined8 *)(iVar4 + 0xc0) = 0;
    iVar4 = param_1[0x15];
    *(undefined4 *)(iVar4 + 0x120) = 0;
    *(undefined4 *)(iVar4 + 0x108) = 0x4b;
    *(undefined8 *)(iVar4 + 0x110) = 0x100000001;
    *(undefined8 *)(iVar4 + 0x118) = 0;
    return;
  case 5:
    puVar3 = (undefined4 *)param_1[0x15];
    param_1[0x13] = 4;
    auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar2._0_8_ = 0x100000001;
    auVar2 = auVar2 << 0x40 | auVar2;
    param_1[0x40] = 1;
    puVar3[6] = 0;
    *puVar3 = 1;
    *(undefined8 *)(puVar3 + 2) = 0x200000002;
    *(undefined8 *)(puVar3 + 4) = 0;
    iVar4 = param_1[0x15];
    *(undefined4 *)(iVar4 + 0x70) = 1;
    *(undefined4 *)(iVar4 + 0x58) = 2;
    *(undefined4 *)(iVar4 + 0x60) = *(undefined4 *)auVar2;
    *(undefined4 *)(iVar4 + 100) = *(undefined4 *)(auVar2 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar4 + 0x68) = *(undefined4 *)(auVar2 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar4 + 0x6c) = *(undefined4 *)(auVar2 + (undefined1  [16])0xc);
    iVar4 = param_1[0x15];
    *(undefined4 *)(iVar4 + 200) = 1;
    *(undefined4 *)(iVar4 + 0xb0) = 3;
    *(undefined4 *)(iVar4 + 0xb8) = *(undefined4 *)auVar2;
    *(undefined4 *)(iVar4 + 0xbc) = *(undefined4 *)(auVar2 + (undefined1  [16])0x4);
    *(undefined4 *)(iVar4 + 0xc0) = *(undefined4 *)(auVar2 + (undefined1  [16])0x8);
    *(undefined4 *)(iVar4 + 0xc4) = *(undefined4 *)(auVar2 + (undefined1  [16])0xc);
    iVar4 = param_1[0x15];
    *(undefined4 *)(iVar4 + 0x108) = 4;
    *(undefined4 *)(iVar4 + 0x120) = 0;
    *(undefined8 *)(iVar4 + 0x110) = 0x200000002;
    *(undefined8 *)(iVar4 + 0x118) = 0;
    return;
  default:
    *(undefined4 *)(*param_1 + 0x14) = 0xb;
                    /* WARNING: Could not recover jumptable at 0x00526cf6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)(param_1);
    return;
  }
  param_1[0x13] = param_1[9];
  if (9 < param_1[9] - 1U) {
    *(undefined4 *)(*param_1 + 0x14) = 0x1b;
    *(int *)(*param_1 + 0x18) = param_1[0x13];
    *(undefined4 *)(*param_1 + 0x1c) = 10;
    (**(code **)*param_1)(param_1);
    if (param_1[0x13] < 1) {
      return;
    }
  }
  iVar4 = 0;
  iVar5 = 0;
  do {
    iVar6 = param_1[0x15];
    *(int *)(iVar6 + iVar4) = iVar5;
    iVar6 = iVar6 + iVar4;
    iVar4 = iVar4 + 0x58;
    *(undefined4 *)(iVar6 + 0x18) = 0;
    iVar5 = iVar5 + 1;
    *(undefined8 *)(iVar6 + 8) = 0x100000001;
    *(undefined8 *)(iVar6 + 0x10) = 0;
  } while (iVar5 < param_1[0x13]);
  return;
}


// ==== 00526d70  FUN_00526d70  size=864

void FUN_00526d70(int *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint *puVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  
  uVar9 = param_1[0x13];
  if (param_1[5] != 100) {
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    *(int *)(*param_1 + 0x18) = param_1[5];
    (**(code **)*param_1)(param_1);
  }
  if (uVar9 == 3) {
    if (param_1[0x14] == 3) {
      iVar10 = 10;
      puVar3 = (uint *)param_1[0x6a];
    }
    else {
LAB_00526db6:
      iVar10 = uVar9 * 4 + 2;
      puVar3 = (uint *)param_1[0x6a];
    }
    if (puVar3 == (uint *)0x0) goto LAB_00526dc8;
LAB_00526dc0:
    if (param_1[0x6b] < iVar10) goto LAB_00526dc8;
  }
  else {
    if ((int)uVar9 < 5) goto LAB_00526db6;
    iVar10 = uVar9 * 6;
    puVar3 = (uint *)param_1[0x6a];
    if (puVar3 != (uint *)0x0) goto LAB_00526dc0;
LAB_00526dc8:
    iVar5 = iVar10;
    if (iVar10 < 0xb) {
      iVar5 = 10;
    }
    param_1[0x6b] = iVar5;
    puVar3 = (uint *)(**(code **)param_1[1])(param_1,0,iVar5 * 0x24);
    param_1[0x6a] = (int)puVar3;
  }
  puVar6 = puVar3 + 5;
  param_1[0x32] = iVar10;
  param_1[0x33] = (int)puVar3;
  if (uVar9 == 3) {
    iVar10 = param_1[0x14];
    puVar6[0] = 0;
    puVar6[1] = 0;
    puVar3[7] = 0;
    puVar3[8] = 1;
    puVar3[0xe] = 1;
    puVar3[0xf] = 5;
    puVar3[0x10] = 0;
    puVar3[0x11] = 2;
    puVar3[0] = 3;
    puVar3[1] = 0;
    puVar3[2] = 1;
    puVar3[3] = 2;
    puVar3[9] = 1;
    puVar3[0x12] = 1;
    puVar3[10] = 0;
    if (iVar10 == 3) {
      puVar3[0x1b] = 1;
      puVar3[0x1c] = 1;
      puVar3[0x13] = 2;
      puVar3[0x3f] = 1;
      puVar3[0x40] = 2;
      puVar3[0x24] = 1;
      puVar3[0x25] = 0;
      puVar3[0x17] = 1;
      puVar3[0x18] = 0x3f;
      puVar3[0x19] = 0;
      puVar3[0x1a] = 1;
      puVar3[0x20] = 1;
      puVar3[0x21] = 0x3f;
      puVar3[0x22] = 0;
      puVar3[0x23] = 1;
      puVar3[0x29] = 6;
      puVar3[0x2a] = 0x3f;
      puVar3[0x2b] = 0;
      puVar3[0x2c] = 2;
      puVar3[0x3b] = 0;
      puVar3[0x3c] = 0;
      puVar3[0x3d] = 1;
      puVar3[0x3e] = 0;
      puVar3[0x36] = 3;
      puVar3[0x37] = 0;
      puVar3[0x38] = 1;
      puVar3[0x39] = 2;
      puVar3[0x32] = 1;
      puVar3[0x33] = 0x3f;
      puVar3[0x34] = 2;
      puVar3[0x35] = 1;
      puVar3[0x44] = 1;
      puVar3[0x45] = 0x3f;
      puVar3[0x46] = 1;
      puVar3[0x47] = 0;
      puVar3[0x2d] = 1;
      puVar3[0x2e] = 0;
      puVar3[0x48] = 1;
      puVar3[0x49] = 1;
      puVar3[0x4d] = 1;
      puVar3[0x4e] = 0x3f;
      puVar3[0x4f] = 1;
      puVar3[0x50] = 0;
      puVar3[0x56] = 1;
      puVar3[0x57] = 0x3f;
      puVar3[0x58] = 1;
      puVar3[0x59] = 0;
      puVar3[0x51] = 1;
      puVar3[0x52] = 0;
      return;
    }
    puVar3[0x17] = 1;
    puVar3[0x18] = 5;
    puVar3[0x19] = 0;
    puVar3[0x1a] = 2;
    puVar3[0x20] = 1;
    puVar3[0x21] = 5;
    puVar3[0x22] = 0;
    puVar3[0x23] = 2;
    puVar3[0x29] = 6;
    puVar3[0x2a] = 0x3f;
    puVar3[0x2b] = 0;
    puVar3[0x2c] = 2;
    puVar3[0x32] = 6;
    puVar3[0x33] = 0x3f;
    puVar3[0x34] = 0;
    puVar3[0x35] = 2;
    puVar3[0x3b] = 6;
    puVar3[0x3c] = 0x3f;
    puVar3[0x3d] = 0;
    puVar3[0x3e] = 2;
    puVar3[0x44] = 1;
    puVar3[0x45] = 0x3f;
    puVar3[0x46] = 2;
    puVar3[0x47] = 1;
    puVar3[0x4d] = 1;
    puVar3[0x4e] = 0x3f;
    puVar3[0x4f] = 2;
    puVar3[0x50] = 1;
    puVar3[0x5f] = 0;
    puVar3[0x60] = 0;
    puVar3[0x61] = 1;
    puVar3[0x62] = 0;
    puVar3[0x5a] = 3;
    puVar3[0x5b] = 0;
    puVar3[0x5c] = 1;
    puVar3[0x5d] = 2;
    puVar3[0x56] = 1;
    puVar3[0x57] = 0x3f;
    puVar3[0x58] = 2;
    puVar3[0x59] = 1;
    puVar3[0x68] = 1;
    puVar3[0x69] = 0x3f;
    puVar3[0x6a] = 1;
    puVar3[0x6b] = 0;
    puVar3[0x13] = 1;
    puVar3[0x1b] = 1;
    puVar3[0x1c] = 2;
    puVar3[0x24] = 1;
    puVar3[0x25] = 0;
    puVar3[0x2d] = 1;
    puVar3[0x2e] = 1;
    puVar3[0x36] = 1;
    puVar3[0x37] = 2;
    puVar3[0x3f] = 1;
    puVar3[0x40] = 0;
    puVar3[0x48] = 1;
    puVar3[0x49] = 1;
    puVar3[0x71] = 1;
    puVar3[0x72] = 0x3f;
    puVar3[0x73] = 1;
    puVar3[0x74] = 0;
    puVar3[0x7a] = 1;
    puVar3[0x7b] = 0x3f;
    puVar3[0x7c] = 1;
    puVar3[0x7d] = 0;
    puVar3[0x51] = 1;
    puVar3[0x52] = 2;
    puVar3[99] = 1;
    puVar3[100] = 0;
    puVar3[0x6c] = 1;
    puVar3[0x6d] = 1;
    puVar3[0x75] = 1;
    puVar3[0x76] = 2;
    return;
  }
  if ((int)uVar9 < 5) {
    *puVar3 = uVar9;
    if (0 < (int)uVar9) {
      if (uVar9 < 4) {
        uVar8 = 0;
      }
      else {
        auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar1._0_8_ = 0x400000004;
        auVar11._8_8_ = 0x300000002;
        auVar11._0_8_ = 0x100000000;
        uVar8 = uVar9 & 0xfffffffc;
        puVar4 = puVar3 + 1;
        uVar7 = uVar8;
        do {
          *(longlong *)puVar4 = auVar11._0_8_;
          *(longlong *)(puVar4 + 2) = auVar11._8_8_;
          puVar4 = puVar4 + 4;
          auVar11 = VectorAdd(auVar11,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4);
          uVar7 = uVar7 - 4;
        } while (uVar7 != 0);
        if (uVar9 == uVar8) goto LAB_00527056;
      }
      do {
        puVar3[uVar8 + 1] = uVar8;
        uVar8 = uVar8 + 1;
      } while (uVar9 != uVar8);
    }
LAB_00527056:
    puVar4 = puVar3 + 9;
    puVar6[0] = 0;
    puVar6[1] = 0;
    puVar3[7] = 0;
    puVar3[8] = 1;
    if ((int)uVar9 < 1) goto LAB_00527066;
LAB_00526f98:
    uVar7 = 0;
    do {
      *puVar4 = 1;
      puVar4[1] = uVar7;
      uVar7 = uVar7 + 1;
      puVar3 = puVar4 + 9;
      puVar4[5] = 1;
      puVar4[6] = 5;
      puVar4[7] = 0;
      puVar4[8] = 2;
      puVar4 = puVar3;
    } while (uVar9 != uVar7);
    uVar7 = 0;
    do {
      *puVar3 = 1;
      puVar3[1] = uVar7;
      uVar7 = uVar7 + 1;
      puVar4 = puVar3 + 9;
      puVar3[5] = 6;
      puVar3[6] = 0x3f;
      puVar3[7] = 0;
      puVar3[8] = 2;
      puVar3 = puVar4;
    } while (uVar9 != uVar7);
    uVar7 = 0;
    do {
      puVar3 = puVar4;
      *puVar3 = 1;
      puVar3[1] = uVar7;
      uVar7 = uVar7 + 1;
      puVar4 = puVar3 + 9;
      puVar3[5] = 1;
      puVar3[6] = 0x3f;
      puVar3[7] = 2;
      puVar3[8] = 1;
    } while (uVar9 != uVar7);
    if (4 < (int)uVar9) {
      uVar7 = 0;
      do {
        *puVar4 = 1;
        puVar4[1] = uVar7;
        uVar7 = uVar7 + 1;
        puVar3 = puVar4 + 9;
        puVar4[5] = 0;
        puVar4[6] = 0;
        puVar4[7] = 1;
        puVar4[8] = 0;
        puVar4 = puVar3;
      } while (uVar9 != uVar7);
      goto joined_r0x00527024;
    }
    *puVar4 = uVar9;
    if (0 < (int)uVar9) {
      if (uVar9 < 4) {
        uVar8 = 0;
      }
      else {
        auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
        auVar2._0_8_ = 0x400000004;
        auVar12._8_8_ = 0x300000002;
        auVar12._0_8_ = 0x100000000;
        uVar8 = uVar9 & 0xfffffffc;
        puVar3 = puVar3 + 10;
        uVar7 = uVar8;
        do {
          *(longlong *)puVar3 = auVar12._0_8_;
          *(longlong *)(puVar3 + 2) = auVar12._8_8_;
          puVar3 = puVar3 + 4;
          auVar12 = VectorAdd(auVar12,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),4);
          uVar7 = uVar7 - 4;
        } while (uVar7 != 0);
        if (uVar9 == uVar8) goto LAB_0052709c;
      }
      puVar3 = puVar4 + uVar8;
      do {
        puVar3 = puVar3 + 1;
        *puVar3 = uVar8;
        uVar8 = uVar8 + 1;
      } while (uVar9 != uVar8);
    }
  }
  else {
    uVar7 = 0;
    do {
      *puVar3 = 1;
      puVar3[1] = uVar7;
      uVar7 = uVar7 + 1;
      puVar4 = puVar3 + 9;
      puVar3[5] = 0;
      puVar3[6] = 0;
      puVar3[7] = 0;
      puVar3[8] = 1;
      puVar3 = puVar4;
    } while (uVar9 != uVar7);
    if (0 < (int)uVar9) goto LAB_00526f98;
LAB_00527066:
    *puVar4 = uVar9;
  }
LAB_0052709c:
  puVar3 = puVar4 + 9;
  puVar4[5] = 0;
  puVar4[6] = 0;
  puVar4[7] = 1;
  puVar4[8] = 0;
joined_r0x00527024:
  if (0 < (int)uVar9) {
    uVar7 = 0;
    do {
      *puVar3 = 1;
      puVar3[1] = uVar7;
      uVar7 = uVar7 + 1;
      puVar3[5] = 1;
      puVar3[6] = 0x3f;
      puVar3[7] = 1;
      puVar3[8] = 0;
      puVar3 = puVar3 + 9;
    } while (uVar9 != uVar7);
  }
  return;
}


// ==== 00527160  FUN_00527160  size=186

void FUN_00527160(int *param_1,int param_2,int param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  int iVar4;
  
  param_1[1] = 0;
  if (param_2 != 0x50) {
    *(undefined4 *)(*param_1 + 0x14) = 0xd;
    *(undefined4 *)(*param_1 + 0x18) = 0x50;
    *(int *)(*param_1 + 0x1c) = param_2;
    (**(code **)*param_1)(param_1);
  }
  if (param_3 != 0x1b0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x16;
    *(undefined4 *)(*param_1 + 0x18) = 0x1b0;
    *(int *)(*param_1 + 0x1c) = param_3;
    (**(code **)*param_1)(param_1);
  }
  iVar3 = *param_1;
  iVar4 = param_1[3];
  FUN_0057a3f4(param_1,0x1b0);
  param_1[3] = iVar4;
  param_1[4] = 0;
  *param_1 = iVar3;
  FUN_0051e28c(param_1);
  iVar3 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar4 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar1._0_8_ = 0x6400000064;
  auVar1 = auVar1 << 0x40 | auVar1;
  param_1[0x15] = 0;
  param_1[0x16] = iVar3;
  param_1[0x17] = iVar4;
  param_1[0x18] = iVar2;
  param_1[0x1e] = 0;
  param_1[0x1f] = iVar3;
  param_1[0x20] = iVar4;
  param_1[0x21] = iVar2;
  param_1[0x1a] = *(int *)auVar1;
  param_1[0x1b] = *(int *)(auVar1 + (undefined1  [16])0x4);
  param_1[0x1c] = *(int *)(auVar1 + (undefined1  [16])0x8);
  param_1[0x1d] = *(int *)(auVar1 + (undefined1  [16])0xc);
  param_1[0x5e] = 8;
  param_1[0x5f] = (int)&DAT_0018ce00;
  param_1[0x22] = 0;
  param_1[0x23] = iVar3;
  param_1[0x24] = iVar4;
  param_1[0x25] = iVar2;
  param_1[0xc] = 0;
  param_1[0xd] = 0x3ff00000;
  param_1[6] = 0;
  param_1[2] = 0;
  param_1[0x19] = 0;
  param_1[0x6a] = 0;
  param_1[0x60] = 0x3f;
  param_1[5] = 100;
  return;
}


// ==== 00527220  FUN_00527220  size=134

void FUN_00527220(int param_1,undefined4 param_2)

{
  if (*(int *)(param_1 + 0x58) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x5c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x5c) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x60) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 100) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 100) + 0x80) = param_2;
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x78) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x88) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x7c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x7c) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x8c) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x8c) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x80) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x80) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x90) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x84) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x84) + 0x114) = param_2;
  }
  if (*(int *)(param_1 + 0x94) != 0) {
    *(undefined4 *)(*(int *)(param_1 + 0x94) + 0x114) = param_2;
  }
  return;
}


// ==== 005272a6  FUN_005272a6  size=210

void FUN_005272a6(int *param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  int iVar3;
  uint uVar4;
  
  if (param_1[5] - 0x65U < 2) {
    if ((uint)param_1[0x41] < (uint)param_1[8]) {
      *(undefined4 *)(*param_1 + 0x14) = 0x45;
      (**(code **)*param_1)(param_1);
    }
    pcVar2 = *(code **)(param_1[0x61] + 8);
  }
  else {
    if (param_1[5] == 0x67) goto LAB_005272ec;
    *(undefined4 *)(*param_1 + 0x14) = 0x15;
    *(int *)(*param_1 + 0x18) = param_1[5];
    pcVar2 = *(code **)*param_1;
  }
  (*pcVar2)(param_1);
LAB_005272ec:
  puVar1 = (undefined4 *)param_1[0x61];
  iVar3 = puVar1[4];
  while (iVar3 == 0) {
    (*(code *)*puVar1)(param_1);
    if (param_1[0x47] != 0) {
      uVar4 = 0;
      do {
        if (param_1[2] != 0) {
          *(uint *)(param_1[2] + 4) = uVar4;
          *(int *)(param_1[2] + 8) = param_1[0x47];
          (**(code **)param_1[2])(param_1);
        }
        iVar3 = (**(code **)(param_1[100] + 4))(param_1,0);
        if (iVar3 == 0) {
          *(undefined4 *)(*param_1 + 0x14) = 0x19;
          (**(code **)*param_1)(param_1);
        }
        uVar4 = uVar4 + 1;
      } while (uVar4 < (uint)param_1[0x47]);
    }
    (**(code **)(param_1[0x61] + 8))(param_1);
    puVar1 = (undefined4 *)param_1[0x61];
    iVar3 = puVar1[4];
  }
  (**(code **)(param_1[0x65] + 0xc))(param_1);
  (**(code **)(param_1[6] + 0x10))(param_1);
  FUN_0050ca9e(param_1);
  return;
}


// ==== 00527378  FUN_00527378  size=66

void FUN_00527378(int param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0x20);
  *(undefined4 **)(param_1 + 0x194) = puVar1;
  *puVar1 = 0x5273d9;
  puVar1[1] = 0x527a23;
  puVar1[2] = 0x527b05;
  puVar1[3] = 0x528271;
  puVar1[4] = 0x5282d1;
  puVar1[5] = 0x52843f;
  puVar1[6] = 0x52850b;
  puVar1[7] = 0;
  return;
}


// ==== 005273d8  FUN_005273d8  size=1610

void FUN_005273d8(int *param_1)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined1 *puVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  
  piVar3 = param_1 + 6;
  puVar2 = (undefined4 *)*piVar3;
  iVar6 = param_1[0x65];
  puVar4 = (undefined1 *)*puVar2;
  *puVar2 = puVar4 + 1;
  *puVar4 = 0xff;
  iVar5 = puVar2[1];
  puVar2[1] = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)*piVar3;
  puVar4 = (undefined1 *)*puVar2;
  *puVar2 = puVar4 + 1;
  *puVar4 = 0xd8;
  iVar5 = puVar2[1];
  puVar2[1] = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  *(undefined4 *)(iVar6 + 0x1c) = 0;
  if (param_1[0x3d] != 0) {
    puVar2 = (undefined4 *)*piVar3;
    puVar4 = (undefined1 *)*puVar2;
    *puVar2 = puVar4 + 1;
    *puVar4 = 0xff;
    iVar5 = puVar2[1];
    puVar2[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar2 = (undefined4 *)*piVar3;
    puVar4 = (undefined1 *)*puVar2;
    *puVar2 = puVar4 + 1;
    *puVar4 = 0xe0;
    iVar5 = puVar2[1];
    puVar2[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar2 = (undefined4 *)*piVar3;
    puVar4 = (undefined1 *)*puVar2;
    *puVar2 = puVar4 + 1;
    *puVar4 = 0;
    iVar5 = puVar2[1];
    puVar2[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar2 = (undefined4 *)*piVar3;
    puVar4 = (undefined1 *)*puVar2;
    *puVar2 = puVar4 + 1;
    *puVar4 = 0x10;
    iVar5 = puVar2[1];
    puVar2[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar2 = (undefined4 *)*piVar3;
    puVar4 = (undefined1 *)*puVar2;
    *puVar2 = puVar4 + 1;
    *puVar4 = 0x4a;
    iVar5 = puVar2[1];
    puVar2[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar2 = (undefined4 *)*piVar3;
    puVar4 = (undefined1 *)*puVar2;
    *puVar2 = puVar4 + 1;
    *puVar4 = 0x46;
    iVar5 = puVar2[1];
    puVar2[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar2 = (undefined4 *)*piVar3;
    puVar4 = (undefined1 *)*puVar2;
    *puVar2 = puVar4 + 1;
    *puVar4 = 0x49;
    iVar5 = puVar2[1];
    puVar2[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar2 = (undefined4 *)*piVar3;
    puVar4 = (undefined1 *)*puVar2;
    *puVar2 = puVar4 + 1;
    *puVar4 = 0x46;
    iVar5 = puVar2[1];
    puVar2[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar2 = (undefined4 *)*piVar3;
    puVar4 = (undefined1 *)*puVar2;
    *puVar2 = puVar4 + 1;
    *puVar4 = 0;
    iVar5 = puVar2[1];
    puVar2[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar2 = (undefined4 *)param_1[6];
    iVar5 = param_1[0x3e];
    puVar4 = (undefined1 *)*puVar2;
    *puVar2 = puVar4 + 1;
    *puVar4 = (char)iVar5;
    iVar5 = puVar2[1];
    puVar2[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar2 = (undefined4 *)param_1[6];
    uVar7 = *(undefined1 *)((int)param_1 + 0xf9);
    puVar4 = (undefined1 *)*puVar2;
    *puVar2 = puVar4 + 1;
    *puVar4 = uVar7;
    iVar5 = puVar2[1];
    puVar2[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar2 = (undefined4 *)param_1[6];
    uVar7 = *(undefined1 *)((int)param_1 + 0xfa);
    puVar4 = (undefined1 *)*puVar2;
    *puVar2 = puVar4 + 1;
    *puVar4 = uVar7;
    iVar5 = puVar2[1];
    puVar2[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar2 = (undefined4 *)param_1[6];
    iVar5 = param_1[0x3f];
    puVar4 = (undefined1 *)*puVar2;
    *puVar2 = puVar4 + 1;
    *puVar4 = (char)((ushort)(short)iVar5 >> 8);
    iVar6 = puVar2[1];
    puVar2[1] = iVar6 + -1;
    if ((iVar6 + -1 == 0) && (iVar6 = (*(code *)puVar2[3])(param_1), iVar6 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar2 = (undefined4 *)*piVar3;
    puVar4 = (undefined1 *)*puVar2;
    *puVar2 = puVar4 + 1;
    *puVar4 = (char)(short)iVar5;
    iVar5 = puVar2[1];
    puVar2[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar2 = (undefined4 *)param_1[6];
    uVar1 = *(undefined2 *)((int)param_1 + 0xfe);
    puVar4 = (undefined1 *)*puVar2;
    *puVar2 = puVar4 + 1;
    *puVar4 = (char)((ushort)uVar1 >> 8);
    iVar5 = puVar2[1];
    puVar2[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar2 = (undefined4 *)*piVar3;
    puVar4 = (undefined1 *)*puVar2;
    *puVar2 = puVar4 + 1;
    *puVar4 = (char)uVar1;
    iVar5 = puVar2[1];
    puVar2[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar2 = (undefined4 *)*piVar3;
    puVar4 = (undefined1 *)*puVar2;
    *puVar2 = puVar4 + 1;
    *puVar4 = 0;
    iVar5 = puVar2[1];
    puVar2[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar2 = (undefined4 *)*piVar3;
    puVar4 = (undefined1 *)*puVar2;
    *puVar2 = puVar4 + 1;
    *puVar4 = 0;
    iVar5 = puVar2[1];
    puVar2[1] = iVar5 + -1;
    if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
      iVar5 = param_1[0x40];
      goto joined_r0x0052773e;
    }
  }
  iVar5 = param_1[0x40];
joined_r0x0052773e:
  if (iVar5 == 0) {
    return;
  }
  puVar2 = (undefined4 *)*piVar3;
  puVar4 = (undefined1 *)*puVar2;
  *puVar2 = puVar4 + 1;
  *puVar4 = 0xff;
  iVar5 = puVar2[1];
  puVar2[1] = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)*piVar3;
  puVar4 = (undefined1 *)*puVar2;
  *puVar2 = puVar4 + 1;
  *puVar4 = 0xee;
  iVar5 = puVar2[1];
  puVar2[1] = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)*piVar3;
  puVar4 = (undefined1 *)*puVar2;
  *puVar2 = puVar4 + 1;
  *puVar4 = 0;
  iVar5 = puVar2[1];
  puVar2[1] = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)*piVar3;
  puVar4 = (undefined1 *)*puVar2;
  *puVar2 = puVar4 + 1;
  *puVar4 = 0xe;
  iVar5 = puVar2[1];
  puVar2[1] = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)*piVar3;
  puVar4 = (undefined1 *)*puVar2;
  *puVar2 = puVar4 + 1;
  *puVar4 = 0x41;
  iVar5 = puVar2[1];
  puVar2[1] = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)*piVar3;
  puVar4 = (undefined1 *)*puVar2;
  *puVar2 = puVar4 + 1;
  *puVar4 = 100;
  iVar5 = puVar2[1];
  puVar2[1] = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)*piVar3;
  puVar4 = (undefined1 *)*puVar2;
  *puVar2 = puVar4 + 1;
  *puVar4 = 0x6f;
  iVar5 = puVar2[1];
  puVar2[1] = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)*piVar3;
  puVar4 = (undefined1 *)*puVar2;
  *puVar2 = puVar4 + 1;
  *puVar4 = 0x62;
  iVar5 = puVar2[1];
  puVar2[1] = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)*piVar3;
  puVar4 = (undefined1 *)*puVar2;
  *puVar2 = puVar4 + 1;
  *puVar4 = 0x65;
  iVar5 = puVar2[1];
  puVar2[1] = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)*piVar3;
  puVar4 = (undefined1 *)*puVar2;
  *puVar2 = puVar4 + 1;
  *puVar4 = 0;
  iVar5 = puVar2[1];
  puVar2[1] = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)*piVar3;
  puVar4 = (undefined1 *)*puVar2;
  *puVar2 = puVar4 + 1;
  *puVar4 = 100;
  iVar5 = puVar2[1];
  puVar2[1] = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)*piVar3;
  puVar4 = (undefined1 *)*puVar2;
  *puVar2 = puVar4 + 1;
  *puVar4 = 0;
  iVar5 = puVar2[1];
  puVar2[1] = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)*piVar3;
  puVar4 = (undefined1 *)*puVar2;
  *puVar2 = puVar4 + 1;
  *puVar4 = 0;
  iVar5 = puVar2[1];
  puVar2[1] = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)*piVar3;
  puVar4 = (undefined1 *)*puVar2;
  *puVar2 = puVar4 + 1;
  *puVar4 = 0;
  iVar5 = puVar2[1];
  puVar2[1] = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar2 = (undefined4 *)*piVar3;
  puVar4 = (undefined1 *)*puVar2;
  *puVar2 = puVar4 + 1;
  *puVar4 = 0;
  iVar5 = puVar2[1];
  puVar2[1] = iVar5 + -1;
  if ((iVar5 + -1 == 0) && (iVar5 = (*(code *)puVar2[3])(param_1), iVar5 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
    iVar5 = param_1[0x14];
  }
  else {
    iVar5 = param_1[0x14];
  }
  if (iVar5 == 5) {
    piVar3 = (int *)*piVar3;
    puVar4 = (undefined1 *)*piVar3;
    *piVar3 = (int)(puVar4 + 1);
    uVar7 = 2;
  }
  else {
    uVar7 = iVar5 == 3;
    piVar3 = (int *)*piVar3;
    puVar4 = (undefined1 *)*piVar3;
    *piVar3 = (int)(puVar4 + 1);
  }
  *puVar4 = uVar7;
  iVar5 = piVar3[1];
  piVar3[1] = iVar5 + -1;
  if (iVar5 + -1 == 0) {
    iVar5 = (*(code *)piVar3[3])(param_1);
    if (iVar5 == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
                    /* WARNING: Could not recover jumptable at 0x00527a20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*param_1)(param_1);
      return;
    }
    return;
  }
  return;
}


// ==== 00527a22  FUN_00527a22  size=864

void FUN_00527a22(int *param_1)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 uVar5;
  undefined1 *puVar6;
  int *piVar7;
  undefined4 uVar8;
  int iVar9;
  char *pcVar10;
  int iVar11;
  int iVar12;
  bool bVar13;
  
  iVar2 = param_1[0x13];
  if (iVar2 < 1) {
    iVar11 = 0;
    iVar12 = param_1[0x35];
  }
  else {
    iVar11 = 0;
    iVar12 = 0;
    puVar3 = (undefined4 *)(param_1[0x15] + 0x10);
    do {
      iVar2 = FUN_00528540(param_1,*puVar3);
      iVar11 = iVar11 + iVar2;
      iVar2 = param_1[0x13];
      iVar12 = iVar12 + 1;
      puVar3 = puVar3 + 0x16;
    } while (iVar12 < iVar2);
    iVar12 = param_1[0x35];
  }
  if (iVar12 != 0) {
LAB_00527a5c:
    uVar5 = 0xca;
    if (param_1[0x42] == 0) {
      uVar5 = 0xc9;
    }
    goto LAB_00528758;
  }
  if (param_1[0x42] == 0) {
    if (param_1[0x12] == 8) {
      if (iVar2 < 1) {
        bVar1 = true;
      }
      else {
        piVar7 = (int *)(param_1[0x15] + 0x14);
        bVar1 = true;
        do {
          iVar9 = *piVar7;
          bVar13 = SBORROW4(iVar9,1);
          iVar12 = iVar9 + -1;
          if (iVar9 < 2) {
            bVar13 = SBORROW4(piVar7[1],2);
            iVar12 = piVar7[1] + -2;
          }
          if (iVar12 < 0 == bVar13) {
            bVar1 = false;
          }
          iVar2 = iVar2 + -1;
          piVar7 = piVar7 + 0x16;
        } while (iVar2 != 0);
      }
      if (iVar11 == 0 || !bVar1) goto LAB_00527ab2;
      *(undefined4 *)(*param_1 + 0x14) = 0x4d;
      (**(code **)(*param_1 + 4))(param_1,0);
      if (param_1[0x35] != 0) goto LAB_00527a5c;
      if (param_1[0x42] != 0) goto LAB_00527ab8;
    }
    else {
      bVar1 = false;
LAB_00527ab2:
      if (param_1[0x42] != 0) goto LAB_00527ab8;
      if (bVar1) {
        uVar5 = 0xc0;
        goto LAB_00528758;
      }
    }
    uVar5 = 0xc1;
  }
  else {
LAB_00527ab8:
    uVar5 = 0xc2;
  }
LAB_00528758:
  puVar3 = (undefined4 *)param_1[6];
  puVar6 = (undefined1 *)*puVar3;
  *puVar3 = puVar6 + 1;
  *puVar6 = 0xff;
  iVar2 = puVar3[1];
  puVar3[1] = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar3[3])(param_1), iVar2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar3 = (undefined4 *)param_1[6];
  puVar6 = (undefined1 *)*puVar3;
  *puVar3 = puVar6 + 1;
  *puVar6 = uVar5;
  iVar2 = puVar3[1];
  puVar3[1] = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar3[3])(param_1), iVar2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar3 = (undefined4 *)param_1[6];
  iVar11 = param_1[0x13] * 3 + 8;
  puVar6 = (undefined1 *)*puVar3;
  *puVar3 = puVar6 + 1;
  *puVar6 = (char)((uint)iVar11 >> 8);
  iVar2 = puVar3[1];
  puVar3[1] = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar3[3])(param_1), iVar2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar3 = (undefined4 *)param_1[6];
  puVar6 = (undefined1 *)*puVar3;
  *puVar3 = puVar6 + 1;
  *puVar6 = (char)iVar11;
  iVar2 = puVar3[1];
  puVar3[1] = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar3[3])(param_1), iVar2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  iVar2 = param_1[0x11];
  if (iVar2 < 0x10000) {
    iVar2 = param_1[0x10];
  }
  if (0xffff < iVar2) {
    *(undefined4 *)(*param_1 + 0x14) = 0x2a;
    *(undefined4 *)(*param_1 + 0x18) = 0xffff;
    (**(code **)*param_1)(param_1);
  }
  puVar3 = (undefined4 *)param_1[6];
  iVar2 = param_1[0x12];
  puVar6 = (undefined1 *)*puVar3;
  *puVar3 = puVar6 + 1;
  *puVar6 = (char)iVar2;
  iVar2 = puVar3[1];
  puVar3[1] = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar3[3])(param_1), iVar2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar3 = (undefined4 *)param_1[6];
  iVar11 = param_1[0x11];
  puVar6 = (undefined1 *)*puVar3;
  *puVar3 = puVar6 + 1;
  *puVar6 = (char)((uint)iVar11 >> 8);
  iVar2 = puVar3[1];
  puVar3[1] = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar3[3])(param_1), iVar2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar3 = (undefined4 *)param_1[6];
  puVar6 = (undefined1 *)*puVar3;
  *puVar3 = puVar6 + 1;
  *puVar6 = (char)iVar11;
  iVar2 = puVar3[1];
  puVar3[1] = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar3[3])(param_1), iVar2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar3 = (undefined4 *)param_1[6];
  iVar11 = param_1[0x10];
  puVar6 = (undefined1 *)*puVar3;
  *puVar3 = puVar6 + 1;
  *puVar6 = (char)((uint)iVar11 >> 8);
  iVar2 = puVar3[1];
  puVar3[1] = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar3[3])(param_1), iVar2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar3 = (undefined4 *)param_1[6];
  puVar6 = (undefined1 *)*puVar3;
  *puVar3 = puVar6 + 1;
  *puVar6 = (char)iVar11;
  iVar2 = puVar3[1];
  puVar3[1] = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar3[3])(param_1), iVar2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar3 = (undefined4 *)param_1[6];
  iVar2 = param_1[0x13];
  puVar6 = (undefined1 *)*puVar3;
  *puVar3 = puVar6 + 1;
  *puVar6 = (char)iVar2;
  iVar2 = puVar3[1];
  puVar3[1] = iVar2 + -1;
  if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar3[3])(param_1), iVar2 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  if (0 < param_1[0x13]) {
    puVar3 = (undefined4 *)param_1[0x15];
    iVar2 = 0;
    do {
      puVar4 = (undefined4 *)param_1[6];
      uVar8 = *puVar3;
      puVar6 = (undefined1 *)*puVar4;
      *puVar4 = puVar6 + 1;
      *puVar6 = (char)uVar8;
      iVar11 = puVar4[1];
      puVar4[1] = iVar11 + -1;
      if ((iVar11 + -1 == 0) && (iVar11 = (*(code *)puVar4[3])(param_1), iVar11 == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x19;
        (**(code **)*param_1)(param_1);
      }
      puVar4 = (undefined4 *)param_1[6];
      iVar11 = puVar3[2];
      uVar8 = puVar3[3];
      pcVar10 = (char *)*puVar4;
      *puVar4 = pcVar10 + 1;
      *pcVar10 = (char)uVar8 + (char)(iVar11 << 4);
      iVar11 = puVar4[1];
      puVar4[1] = iVar11 + -1;
      if ((iVar11 + -1 == 0) && (iVar11 = (*(code *)puVar4[3])(param_1), iVar11 == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x19;
        (**(code **)*param_1)(param_1);
      }
      puVar4 = (undefined4 *)param_1[6];
      uVar8 = puVar3[4];
      puVar6 = (undefined1 *)*puVar4;
      *puVar4 = puVar6 + 1;
      *puVar6 = (char)uVar8;
      iVar11 = puVar4[1];
      puVar4[1] = iVar11 + -1;
      if ((iVar11 + -1 == 0) && (iVar11 = (*(code *)puVar4[3])(param_1), iVar11 == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x19;
        (**(code **)*param_1)(param_1);
      }
      iVar2 = iVar2 + 1;
      puVar3 = puVar3 + 0x16;
    } while (iVar2 < param_1[0x13]);
  }
  return;
}


// ==== 00527b04  FUN_00527b04  size=1894

void FUN_00527b04(int *param_1)

{
  undefined1 uVar1;
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  char cVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  char *pcVar9;
  char cVar10;
  undefined4 uVar11;
  char cVar12;
  char cVar13;
  char cVar14;
  int iVar15;
  undefined4 *puVar16;
  char cVar17;
  char cVar18;
  int iVar19;
  char cVar20;
  char cVar21;
  int iVar22;
  char cVar23;
  int iVar24;
  bool bVar25;
  char local_84;
  char local_80;
  char local_7c;
  char local_78;
  char local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  iVar19 = param_1[0x65];
  if (param_1[0x35] == 0) {
    if (0 < param_1[0x48]) {
      iVar3 = 0;
      do {
        iVar6 = param_1[0x5a];
        iVar15 = param_1[iVar3 + 0x49];
        bVar25 = iVar6 == 0;
        if (bVar25) {
          iVar6 = param_1[0x5c];
        }
        if (bVar25 && iVar6 == 0) {
          FUN_005289d6(param_1,*(undefined4 *)(iVar15 + 0x14),0);
          iVar6 = param_1[0x5b];
        }
        else {
          iVar6 = param_1[0x5b];
        }
        if (iVar6 != 0) {
          FUN_005289d6(param_1,*(undefined4 *)(iVar15 + 0x18),1);
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[0x48]);
    }
    goto LAB_00527f34;
  }
  iVar3 = param_1[0x48];
  local_38 = 0;
  uStack_34 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_2c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_48 = 0;
  uStack_44 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_40 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_3c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  if (iVar3 < 1) {
LAB_00527b66:
    iVar3 = 0;
    local_74 = '\0';
    local_78 = '\0';
    local_7c = '\0';
    local_54 = 0;
    local_58 = 0;
    local_5c = 0;
    local_60 = 0;
    local_64 = 0;
    local_68 = 0;
    local_6c = 0;
    iVar6 = 0;
    local_70 = 0;
    iVar24 = 0;
    iVar22 = 0;
    iVar15 = 0;
  }
  else {
    iVar6 = param_1[0x5b];
    if (param_1[0x5a] != 0) {
      if (iVar6 != 0) {
        iVar6 = 0;
        do {
          iVar15 = iVar6 + 0x49;
          iVar6 = iVar6 + 1;
          *(undefined1 *)((int)&local_48 + *(int *)(param_1[iVar15] + 0x18)) = 1;
        } while (iVar6 < iVar3);
      }
      goto LAB_00527b66;
    }
    if (iVar3 < 2) {
      iVar3 = 1;
    }
    if (param_1[0x5c] == 0) {
      piVar7 = param_1 + 0x49;
      do {
        iVar15 = *piVar7;
        piVar7 = piVar7 + 1;
        *(undefined1 *)((int)&local_38 + *(int *)(iVar15 + 0x14)) = 1;
        if (iVar6 != 0) {
          *(undefined1 *)((int)&local_48 + *(int *)(iVar15 + 0x18)) = 1;
        }
        iVar3 = iVar3 + -1;
      } while (iVar3 != 0);
      local_74 = (char)((uint)local_2c >> 0x18);
      local_78 = (char)((uint)local_2c >> 0x10);
      local_7c = (char)((uint)local_2c >> 8);
      local_84 = (char)local_38;
      local_80 = (char)((uint)local_38 >> 8);
      cVar12 = (char)local_2c;
      cVar2 = local_30._3_1_;
      cVar18 = local_30._2_1_;
      cVar17 = local_30._1_1_;
      cVar5 = (char)local_30;
      cVar13 = local_38._2_1_;
      cVar23 = local_38._3_1_;
      cVar10 = uStack_34._3_1_;
      cVar20 = uStack_34._2_1_;
      cVar14 = uStack_34._1_1_;
      cVar21 = (char)uStack_34;
    }
    else {
      if (iVar6 != 0) {
        piVar7 = param_1 + 0x49;
        do {
          iVar3 = iVar3 + -1;
          *(undefined1 *)((int)&local_48 + *(int *)(*piVar7 + 0x18)) = 1;
          piVar7 = piVar7 + 1;
        } while (iVar3 != 0);
      }
      local_74 = '\0';
      local_78 = '\0';
      local_7c = '\0';
      local_80 = '\0';
      local_84 = '\0';
      cVar12 = '\0';
      cVar2 = '\0';
      cVar18 = '\0';
      cVar17 = '\0';
      cVar5 = '\0';
      cVar13 = '\0';
      cVar23 = '\0';
      cVar10 = '\0';
      cVar20 = '\0';
      cVar14 = '\0';
      cVar21 = '\0';
    }
    iVar6 = (int)cVar2;
    local_54 = (int)cVar18;
    local_58 = (int)cVar17;
    local_5c = (int)cVar5;
    local_60 = (int)cVar10;
    local_64 = (int)cVar20;
    local_68 = (int)cVar14;
    local_6c = (int)cVar21;
    local_70 = (int)cVar23;
    iVar3 = (int)cVar12;
    iVar24 = (int)cVar13;
    iVar22 = (int)local_80;
    iVar15 = (int)local_84;
  }
  iVar3 = (int)local_3c._3_1_ +
          (int)local_74 +
          (int)local_3c._2_1_ +
          (int)local_78 +
          (int)local_3c._1_1_ +
          (int)local_7c +
          (int)(char)local_3c +
          local_54 + iVar6 + iVar3 + local_58 + local_5c + local_60 + local_64 + local_68 + local_6c
          + local_70 + iVar24 + iVar22 + iVar15 + (int)(char)local_48 + (int)local_48._1_1_ +
          (int)local_48._2_1_ + (int)local_48._3_1_ + (int)(char)uStack_44 + (int)uStack_44._1_1_ +
          (int)uStack_44._2_1_ + (int)uStack_44._3_1_ + (int)(char)local_40 + (int)local_40._1_1_ +
          (int)local_40._2_1_ + (int)local_40._3_1_;
  if (iVar3 != 0) {
    puVar4 = (undefined4 *)param_1[6];
    puVar8 = (undefined1 *)*puVar4;
    *puVar4 = puVar8 + 1;
    *puVar8 = 0xff;
    iVar6 = puVar4[1];
    puVar4[1] = iVar6 + -1;
    if ((iVar6 + -1 == 0) && (iVar6 = (*(code *)puVar4[3])(param_1), iVar6 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar4 = (undefined4 *)param_1[6];
    puVar8 = (undefined1 *)*puVar4;
    *puVar4 = puVar8 + 1;
    *puVar8 = 0xcc;
    iVar6 = puVar4[1];
    puVar4[1] = iVar6 + -1;
    if ((iVar6 + -1 == 0) && (iVar6 = (*(code *)puVar4[3])(param_1), iVar6 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar4 = (undefined4 *)param_1[6];
    puVar8 = (undefined1 *)*puVar4;
    *puVar4 = puVar8 + 1;
    iVar6 = iVar3 * 2 + 2;
    *puVar8 = (char)((uint)iVar6 >> 8);
    iVar3 = puVar4[1];
    puVar4[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar4[3])(param_1), iVar3 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar4 = (undefined4 *)param_1[6];
    puVar8 = (undefined1 *)*puVar4;
    *puVar4 = puVar8 + 1;
    *puVar8 = (char)iVar6;
    iVar3 = puVar4[1];
    puVar4[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar4[3])(param_1), iVar3 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    iVar3 = 0;
    do {
      if (*(char *)((int)&local_38 + iVar3) == '\0') {
LAB_00527eb6:
        cVar12 = *(char *)((int)&local_48 + iVar3);
      }
      else {
        puVar4 = (undefined4 *)param_1[6];
        pcVar9 = (char *)*puVar4;
        *puVar4 = pcVar9 + 1;
        *pcVar9 = (char)iVar3;
        iVar6 = puVar4[1];
        puVar4[1] = iVar6 + -1;
        if ((iVar6 + -1 == 0) && (iVar6 = (*(code *)puVar4[3])(param_1), iVar6 == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x19;
          (**(code **)*param_1)(param_1);
        }
        puVar4 = (undefined4 *)param_1[6];
        cVar12 = *(char *)((int)param_1 + iVar3 + 0x98);
        cVar2 = *(char *)((int)param_1 + iVar3 + 0xa8);
        pcVar9 = (char *)*puVar4;
        *puVar4 = pcVar9 + 1;
        *pcVar9 = cVar12 + cVar2 * '\x10';
        iVar6 = puVar4[1];
        puVar4[1] = iVar6 + -1;
        if ((iVar6 + -1 != 0) || (iVar6 = (*(code *)puVar4[3])(param_1), iVar6 != 0))
        goto LAB_00527eb6;
        *(undefined4 *)(*param_1 + 0x14) = 0x19;
        (**(code **)*param_1)(param_1);
        cVar12 = *(char *)((int)&local_48 + iVar3);
      }
      if (cVar12 != '\0') {
        puVar4 = (undefined4 *)param_1[6];
        pcVar9 = (char *)*puVar4;
        *puVar4 = pcVar9 + 1;
        *pcVar9 = (char)iVar3 + '\x10';
        iVar6 = puVar4[1];
        puVar4[1] = iVar6 + -1;
        if ((iVar6 + -1 == 0) && (iVar6 = (*(code *)puVar4[3])(param_1), iVar6 == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x19;
          (**(code **)*param_1)(param_1);
        }
        puVar4 = (undefined4 *)param_1[6];
        uVar1 = *(undefined1 *)((int)param_1 + iVar3 + 0xb8);
        puVar8 = (undefined1 *)*puVar4;
        *puVar4 = puVar8 + 1;
        *puVar8 = uVar1;
        iVar6 = puVar4[1];
        puVar4[1] = iVar6 + -1;
        if ((iVar6 + -1 == 0) && (iVar6 = (*(code *)puVar4[3])(param_1), iVar6 == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x19;
          (**(code **)*param_1)(param_1);
        }
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0x10);
  }
LAB_00527f34:
  if (param_1[0x3b] != *(int *)(iVar19 + 0x1c)) {
    puVar4 = (undefined4 *)param_1[6];
    puVar8 = (undefined1 *)*puVar4;
    *puVar4 = puVar8 + 1;
    *puVar8 = 0xff;
    iVar3 = puVar4[1];
    puVar4[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar4[3])(param_1), iVar3 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar4 = (undefined4 *)param_1[6];
    puVar8 = (undefined1 *)*puVar4;
    *puVar4 = puVar8 + 1;
    *puVar8 = 0xdd;
    iVar3 = puVar4[1];
    puVar4[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar4[3])(param_1), iVar3 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar4 = (undefined4 *)param_1[6];
    puVar8 = (undefined1 *)*puVar4;
    *puVar4 = puVar8 + 1;
    *puVar8 = 0;
    iVar3 = puVar4[1];
    puVar4[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar4[3])(param_1), iVar3 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar4 = (undefined4 *)param_1[6];
    puVar8 = (undefined1 *)*puVar4;
    *puVar4 = puVar8 + 1;
    *puVar8 = 4;
    iVar3 = puVar4[1];
    puVar4[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar4[3])(param_1), iVar3 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar4 = (undefined4 *)param_1[6];
    iVar6 = param_1[0x3b];
    puVar8 = (undefined1 *)*puVar4;
    *puVar4 = puVar8 + 1;
    *puVar8 = (char)((uint)iVar6 >> 8);
    iVar3 = puVar4[1];
    puVar4[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar4[3])(param_1), iVar3 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar4 = (undefined4 *)param_1[6];
    puVar8 = (undefined1 *)*puVar4;
    *puVar4 = puVar8 + 1;
    *puVar8 = (char)iVar6;
    iVar3 = puVar4[1];
    puVar4[1] = iVar3 + -1;
    if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar4[3])(param_1), iVar3 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    *(int *)(iVar19 + 0x1c) = param_1[0x3b];
  }
  puVar4 = (undefined4 *)param_1[6];
  puVar8 = (undefined1 *)*puVar4;
  *puVar4 = puVar8 + 1;
  *puVar8 = 0xff;
  iVar19 = puVar4[1];
  puVar4[1] = iVar19 + -1;
  if ((iVar19 + -1 == 0) && (iVar19 = (*(code *)puVar4[3])(param_1), iVar19 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar4 = (undefined4 *)param_1[6];
  puVar8 = (undefined1 *)*puVar4;
  *puVar4 = puVar8 + 1;
  *puVar8 = 0xda;
  iVar19 = puVar4[1];
  puVar4[1] = iVar19 + -1;
  if ((iVar19 + -1 == 0) && (iVar19 = (*(code *)puVar4[3])(param_1), iVar19 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar4 = (undefined4 *)param_1[6];
  iVar19 = param_1[0x48];
  puVar8 = (undefined1 *)*puVar4;
  *puVar4 = puVar8 + 1;
  iVar3 = iVar19 * 2 + 6;
  *puVar8 = (char)((uint)iVar3 >> 8);
  iVar19 = puVar4[1];
  puVar4[1] = iVar19 + -1;
  if ((iVar19 + -1 == 0) && (iVar19 = (*(code *)puVar4[3])(param_1), iVar19 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar4 = (undefined4 *)param_1[6];
  puVar8 = (undefined1 *)*puVar4;
  *puVar4 = puVar8 + 1;
  *puVar8 = (char)iVar3;
  iVar19 = puVar4[1];
  puVar4[1] = iVar19 + -1;
  if ((iVar19 + -1 == 0) && (iVar19 = (*(code *)puVar4[3])(param_1), iVar19 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar4 = (undefined4 *)param_1[6];
  iVar19 = param_1[0x48];
  puVar8 = (undefined1 *)*puVar4;
  *puVar4 = puVar8 + 1;
  *puVar8 = (char)iVar19;
  iVar19 = puVar4[1];
  puVar4[1] = iVar19 + -1;
  if ((iVar19 + -1 == 0) && (iVar19 = (*(code *)puVar4[3])(param_1), iVar19 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  if (0 < param_1[0x48]) {
    iVar19 = 0;
    do {
      puVar4 = (undefined4 *)param_1[6];
      puVar16 = (undefined4 *)param_1[iVar19 + 0x49];
      puVar8 = (undefined1 *)*puVar4;
      uVar11 = *puVar16;
      *puVar4 = puVar8 + 1;
      *puVar8 = (char)uVar11;
      iVar3 = puVar4[1];
      puVar4[1] = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar4[3])(param_1), iVar3 == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x19;
        (**(code **)*param_1)(param_1);
        if (param_1[0x5a] != 0) goto LAB_00528166;
LAB_0052817e:
        if (param_1[0x5c] == 0) {
          iVar3 = puVar16[5];
        }
        else {
          iVar3 = 0;
        }
      }
      else {
        if (param_1[0x5a] == 0) goto LAB_0052817e;
LAB_00528166:
        iVar3 = 0;
      }
      if (param_1[0x5b] == 0) {
        cVar12 = '\0';
      }
      else {
        cVar12 = (char)puVar16[6];
      }
      puVar4 = (undefined4 *)param_1[6];
      pcVar9 = (char *)*puVar4;
      *puVar4 = pcVar9 + 1;
      *pcVar9 = cVar12 + (char)(iVar3 << 4);
      iVar3 = puVar4[1];
      puVar4[1] = iVar3 + -1;
      if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar4[3])(param_1), iVar3 == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x19;
        (**(code **)*param_1)(param_1);
      }
      iVar19 = iVar19 + 1;
    } while (iVar19 < param_1[0x48]);
  }
  puVar4 = (undefined4 *)param_1[6];
  iVar19 = param_1[0x5a];
  puVar8 = (undefined1 *)*puVar4;
  *puVar4 = puVar8 + 1;
  *puVar8 = (char)iVar19;
  iVar19 = puVar4[1];
  puVar4[1] = iVar19 + -1;
  if ((iVar19 + -1 == 0) && (iVar19 = (*(code *)puVar4[3])(param_1), iVar19 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar4 = (undefined4 *)param_1[6];
  iVar19 = param_1[0x5b];
  puVar8 = (undefined1 *)*puVar4;
  *puVar4 = puVar8 + 1;
  *puVar8 = (char)iVar19;
  iVar19 = puVar4[1];
  puVar4[1] = iVar19 + -1;
  if ((iVar19 + -1 == 0) && (iVar19 = (*(code *)puVar4[3])(param_1), iVar19 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar4 = (undefined4 *)param_1[6];
  iVar19 = param_1[0x5c];
  iVar3 = param_1[0x5d];
  pcVar9 = (char *)*puVar4;
  *puVar4 = pcVar9 + 1;
  *pcVar9 = (char)iVar3 + (char)(iVar19 << 4);
  iVar19 = puVar4[1];
  puVar4[1] = iVar19 + -1;
  if ((iVar19 + -1 == 0) && (iVar19 = (*(code *)puVar4[3])(param_1), iVar19 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    if ((int)__stack_chk_guard == local_28) {
                    /* WARNING: Could not recover jumptable at 0x0052826e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*param_1)(param_1);
      return;
    }
  }
  else if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00528270  FUN_00528270  size=96

void FUN_00528270(int *param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar1;
  *puVar1 = puVar2 + 1;
  *puVar2 = 0xff;
  iVar3 = puVar1[1];
  puVar1[1] = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar1[3])(param_1), iVar3 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar1 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar1;
  *puVar1 = puVar2 + 1;
  *puVar2 = 0xd9;
  iVar3 = puVar1[1];
  puVar1[1] = iVar3 + -1;
  if (iVar3 + -1 != 0) {
    return;
  }
  iVar3 = (*(code *)puVar1[3])(param_1);
  if (iVar3 != 0) {
    return;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x19;
                    /* WARNING: Could not recover jumptable at 0x005282ce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}


// ==== 005282d0  FUN_005282d0  size=366

void FUN_005282d0(int *param_1)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  puVar1 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar1;
  *puVar1 = puVar2 + 1;
  *puVar2 = 0xff;
  iVar3 = puVar1[1];
  puVar1[1] = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar1[3])(param_1), iVar3 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar1 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar1;
  *puVar1 = puVar2 + 1;
  *puVar2 = 0xd8;
  iVar3 = puVar1[1];
  puVar1[1] = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar1[3])(param_1), iVar3 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  if (param_1[0x16] != 0) {
    FUN_00528540(param_1,0);
  }
  if (param_1[0x17] != 0) {
    FUN_00528540(param_1,1);
  }
  if (param_1[0x18] != 0) {
    FUN_00528540(param_1,2);
  }
  if (param_1[0x19] != 0) {
    FUN_00528540(param_1,3);
  }
  if (param_1[0x35] == 0) {
    if (param_1[0x1e] != 0) {
      FUN_005289d6(param_1,0,0);
    }
    if (param_1[0x22] != 0) {
      FUN_005289d6(param_1,0,1);
    }
    if (param_1[0x1f] != 0) {
      FUN_005289d6(param_1,1,0);
    }
    if (param_1[0x23] != 0) {
      FUN_005289d6(param_1,1,1);
    }
    if (param_1[0x20] != 0) {
      FUN_005289d6(param_1,2,0);
    }
    if (param_1[0x24] != 0) {
      FUN_005289d6(param_1,2,1);
    }
    if (param_1[0x21] != 0) {
      FUN_005289d6(param_1,3,0);
    }
    if (param_1[0x25] != 0) {
      FUN_005289d6(param_1,3,1);
    }
  }
  puVar1 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar1;
  *puVar1 = puVar2 + 1;
  *puVar2 = 0xff;
  iVar3 = puVar1[1];
  puVar1[1] = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar1[3])(param_1), iVar3 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar1 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar1;
  *puVar1 = puVar2 + 1;
  *puVar2 = 0xd9;
  iVar3 = puVar1[1];
  puVar1[1] = iVar3 + -1;
  if (iVar3 + -1 == 0) {
    iVar3 = (*(code *)puVar1[3])(param_1);
    if (iVar3 == 0) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
                    /* WARNING: Could not recover jumptable at 0x0052843c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*param_1)(param_1);
      return;
    }
    return;
  }
  return;
}


// ==== 0052843e  FUN_0052843e  size=204

void FUN_0052843e(int *param_1,undefined1 param_2,uint param_3)

{
  undefined4 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  
  if (0xfffd < param_3) {
    *(undefined4 *)(*param_1 + 0x14) = 0xc;
    (**(code **)*param_1)(param_1);
  }
  puVar1 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar1;
  *puVar1 = puVar2 + 1;
  *puVar2 = 0xff;
  iVar3 = puVar1[1];
  puVar1[1] = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar1[3])(param_1), iVar3 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar1 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar1;
  *puVar1 = puVar2 + 1;
  *puVar2 = param_2;
  iVar3 = puVar1[1];
  puVar1[1] = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar1[3])(param_1), iVar3 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar1 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar1;
  *puVar1 = puVar2 + 1;
  *puVar2 = (char)(param_3 + 2 >> 8);
  iVar3 = puVar1[1];
  puVar1[1] = iVar3 + -1;
  if ((iVar3 + -1 == 0) && (iVar3 = (*(code *)puVar1[3])(param_1), iVar3 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar1 = (undefined4 *)param_1[6];
  puVar2 = (undefined1 *)*puVar1;
  *puVar1 = puVar2 + 1;
  *puVar2 = (char)(param_3 + 2);
  iVar3 = puVar1[1];
  puVar1[1] = iVar3 + -1;
  if (iVar3 + -1 != 0) {
    return;
  }
  iVar3 = (*(code *)puVar1[3])(param_1);
  if (iVar3 != 0) {
    return;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x19;
                    /* WARNING: Could not recover jumptable at 0x00528508. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}


// ==== 0052850a  FUN_0052850a  size=52

void FUN_0052850a(int *param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  
  puVar1 = (undefined4 *)param_1[6];
  puVar3 = (undefined1 *)*puVar1;
  *puVar1 = puVar3 + 1;
  *puVar3 = param_2;
  iVar2 = puVar1[1];
  puVar1[1] = iVar2 + -1;
  if (iVar2 + -1 != 0) {
    return;
  }
  iVar2 = (*(code *)puVar1[3])(param_1);
  if (iVar2 != 0) {
    return;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x19;
                    /* WARNING: Could not recover jumptable at 0x0052853c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1);
  return;
}


// ==== 00528540  FUN_00528540  size=530

char FUN_00528540(int *param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 *puVar5;
  char *pcVar6;
  int iVar7;
  undefined1 uVar8;
  char cVar9;
  int iVar10;
  
  iVar10 = param_1[param_2 + 0x16];
  if (iVar10 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x36;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
  }
  cVar9 = '\0';
  iVar2 = 0;
  do {
    iVar7 = iVar2 * 2;
    iVar2 = iVar2 + 1;
    if (0xff < *(ushort *)(iVar10 + iVar7)) {
      cVar9 = '\x01';
    }
  } while (iVar2 != 0x40);
  if (*(int *)(iVar10 + 0x80) == 0) {
    puVar3 = (undefined4 *)param_1[6];
    puVar5 = (undefined1 *)*puVar3;
    *puVar3 = puVar5 + 1;
    *puVar5 = 0xff;
    iVar2 = puVar3[1];
    puVar3[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar3[3])(param_1), iVar2 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar3 = (undefined4 *)param_1[6];
    puVar5 = (undefined1 *)*puVar3;
    *puVar3 = puVar5 + 1;
    *puVar5 = 0xdb;
    iVar2 = puVar3[1];
    puVar3[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar3[3])(param_1), iVar2 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar3 = (undefined4 *)param_1[6];
    puVar5 = (undefined1 *)*puVar3;
    *puVar3 = puVar5 + 1;
    *puVar5 = 0;
    iVar2 = puVar3[1];
    puVar3[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar3[3])(param_1), iVar2 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    piVar4 = (int *)param_1[6];
    puVar5 = (undefined1 *)*piVar4;
    *piVar4 = (int)(puVar5 + 1);
    uVar8 = 0x83;
    if (cVar9 == '\0') {
      uVar8 = 0x43;
    }
    *puVar5 = uVar8;
    iVar2 = piVar4[1];
    piVar4[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)piVar4[3])(param_1), iVar2 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    puVar3 = (undefined4 *)param_1[6];
    pcVar6 = (char *)*puVar3;
    *puVar3 = pcVar6 + 1;
    *pcVar6 = (char)param_2 + cVar9 * '\x10';
    iVar2 = puVar3[1];
    puVar3[1] = iVar2 + -1;
    if ((iVar2 + -1 == 0) && (iVar2 = (*(code *)puVar3[3])(param_1), iVar2 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    iVar2 = 0;
    if (cVar9 == '\0') {
      do {
        puVar3 = (undefined4 *)param_1[6];
        puVar5 = (undefined1 *)*puVar3;
        uVar8 = *(undefined1 *)(iVar10 + (&DAT_0018ce00)[iVar2] * 2);
        *puVar3 = puVar5 + 1;
        *puVar5 = uVar8;
        iVar7 = puVar3[1];
        puVar3[1] = iVar7 + -1;
        if ((iVar7 + -1 == 0) && (iVar7 = (*(code *)puVar3[3])(param_1), iVar7 == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x19;
          (**(code **)*param_1)(param_1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x40);
    }
    else {
      do {
        puVar3 = (undefined4 *)param_1[6];
        uVar1 = *(undefined2 *)(iVar10 + (&DAT_0018ce00)[iVar2] * 2);
        puVar5 = (undefined1 *)*puVar3;
        *puVar3 = puVar5 + 1;
        *puVar5 = (char)((ushort)uVar1 >> 8);
        iVar7 = puVar3[1];
        puVar3[1] = iVar7 + -1;
        if ((iVar7 + -1 == 0) && (iVar7 = (*(code *)puVar3[3])(param_1), iVar7 == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x19;
          (**(code **)*param_1)(param_1);
        }
        puVar3 = (undefined4 *)param_1[6];
        puVar5 = (undefined1 *)*puVar3;
        *puVar3 = puVar5 + 1;
        *puVar5 = (char)uVar1;
        iVar7 = puVar3[1];
        puVar3[1] = iVar7 + -1;
        if ((iVar7 + -1 == 0) && (iVar7 = (*(code *)puVar3[3])(param_1), iVar7 == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x19;
          (**(code **)*param_1)(param_1);
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 != 0x40);
    }
    *(undefined4 *)(iVar10 + 0x80) = 1;
    return cVar9;
  }
  return cVar9;
}


// ==== 005289d6  FUN_005289d6  size=562

void FUN_005289d6(int *param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  int iVar18;
  undefined4 *puVar19;
  undefined1 *puVar20;
  int iVar21;
  undefined1 *puVar22;
  int iVar23;
  int iVar24;
  
  iVar24 = param_2 + 0x22;
  if (param_3 == 0) {
    iVar24 = param_2 + 0x1e;
  }
  iVar24 = param_1[iVar24];
  if (param_3 != 0) {
    param_2 = param_2 + 0x10;
  }
  if (iVar24 == 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x34;
    *(int *)(*param_1 + 0x18) = param_2;
    (**(code **)*param_1)(param_1);
    iVar18 = iRam00000114;
  }
  else {
    iVar18 = *(int *)(iVar24 + 0x114);
  }
  if (iVar18 != 0) {
    return;
  }
  puVar19 = (undefined4 *)param_1[6];
  puVar20 = (undefined1 *)*puVar19;
  *puVar19 = puVar20 + 1;
  *puVar20 = 0xff;
  iVar18 = puVar19[1];
  puVar19[1] = iVar18 + -1;
  if ((iVar18 + -1 == 0) && (iVar18 = (*(code *)puVar19[3])(param_1), iVar18 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar19 = (undefined4 *)param_1[6];
  puVar20 = (undefined1 *)*puVar19;
  *puVar19 = puVar20 + 1;
  *puVar20 = 0xc4;
  iVar18 = puVar19[1];
  puVar19[1] = iVar18 + -1;
  if ((iVar18 + -1 == 0) && (iVar18 = (*(code *)puVar19[3])(param_1), iVar18 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  bVar2 = *(byte *)(iVar24 + 0x10);
  bVar3 = *(byte *)(iVar24 + 0xf);
  bVar4 = *(byte *)(iVar24 + 0xe);
  bVar5 = *(byte *)(iVar24 + 0xd);
  bVar6 = *(byte *)(iVar24 + 0xc);
  bVar7 = *(byte *)(iVar24 + 0xb);
  bVar8 = *(byte *)(iVar24 + 10);
  bVar9 = *(byte *)(iVar24 + 9);
  bVar10 = *(byte *)(iVar24 + 1);
  bVar11 = *(byte *)(iVar24 + 2);
  bVar12 = *(byte *)(iVar24 + 3);
  bVar13 = *(byte *)(iVar24 + 4);
  bVar14 = *(byte *)(iVar24 + 5);
  bVar15 = *(byte *)(iVar24 + 6);
  bVar16 = *(byte *)(iVar24 + 7);
  bVar17 = *(byte *)(iVar24 + 8);
  puVar19 = (undefined4 *)param_1[6];
  puVar20 = (undefined1 *)*puVar19;
  *puVar19 = puVar20 + 1;
  iVar23 = (uint)bVar10 + (uint)bVar11 + (uint)bVar12 + (uint)bVar13 + (uint)bVar14 + (uint)bVar15 +
           (uint)bVar16 + (uint)bVar17 + (uint)bVar9 + (uint)bVar8 + (uint)bVar7 + (uint)bVar6 +
           (uint)bVar5 + (uint)bVar4 + (uint)bVar3 + (uint)bVar2;
  *puVar20 = (char)((uint)(iVar23 + 0x13) >> 8);
  iVar18 = puVar19[1];
  puVar19[1] = iVar18 + -1;
  if ((iVar18 + -1 == 0) && (iVar18 = (*(code *)puVar19[3])(param_1), iVar18 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar19 = (undefined4 *)param_1[6];
  puVar20 = (undefined1 *)*puVar19;
  *puVar19 = puVar20 + 1;
  *puVar20 = (char)(iVar23 + 0x13);
  iVar18 = puVar19[1];
  puVar19[1] = iVar18 + -1;
  if ((iVar18 + -1 == 0) && (iVar18 = (*(code *)puVar19[3])(param_1), iVar18 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar19 = (undefined4 *)param_1[6];
  puVar20 = (undefined1 *)*puVar19;
  *puVar19 = puVar20 + 1;
  *puVar20 = (char)param_2;
  iVar18 = puVar19[1];
  puVar19[1] = iVar18 + -1;
  if ((iVar18 + -1 == 0) && (iVar18 = (*(code *)puVar19[3])(param_1), iVar18 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  iVar18 = 0;
  do {
    puVar19 = (undefined4 *)param_1[6];
    uVar1 = *(undefined1 *)(iVar24 + 1 + iVar18);
    puVar20 = (undefined1 *)*puVar19;
    *puVar19 = puVar20 + 1;
    *puVar20 = uVar1;
    iVar21 = puVar19[1];
    puVar19[1] = iVar21 + -1;
    if ((iVar21 + -1 == 0) && (iVar21 = (*(code *)puVar19[3])(param_1), iVar21 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
    }
    iVar18 = iVar18 + 1;
  } while (iVar18 != 0x10);
  if (iVar23 != 0) {
    puVar20 = (undefined1 *)(iVar24 + 0x11);
    do {
      puVar19 = (undefined4 *)param_1[6];
      uVar1 = *puVar20;
      puVar22 = (undefined1 *)*puVar19;
      *puVar19 = puVar22 + 1;
      *puVar22 = uVar1;
      iVar18 = puVar19[1];
      puVar19[1] = iVar18 + -1;
      if ((iVar18 + -1 == 0) && (iVar18 = (*(code *)puVar19[3])(param_1), iVar18 == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x19;
        (**(code **)*param_1)(param_1);
      }
      puVar20 = puVar20 + 1;
      iVar23 = iVar23 + -1;
    } while (iVar23 != 0);
  }
  *(undefined4 *)(iVar24 + 0x114) = 1;
  return;
}


// ==== 00528c08  FUN_00528c08  size=1566

/* WARNING: Type propagation algorithm not settling */

void FUN_00528c08(int *param_1,int param_2)

{
  int *piVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int *piVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  bool bVar18;
  uint local_a50 [640];
  int local_50 [11];
  
  puVar3 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x28);
  iVar8 = 0x52938b;
  param_1[0x61] = (int)puVar3;
  *puVar3 = &LAB_00529238_1;
  puVar3[1] = 0x52938b;
  puVar3[2] = 0x5293af;
  puVar3[4] = 0;
  if (param_2 == 0) {
    iVar8 = param_1[7];
    iVar4 = param_1[8];
    param_1[0x45] = 8;
    param_1[0x46] = 8;
    param_1[0x10] = iVar8;
    param_1[0x11] = iVar4;
  }
  else {
    iVar4 = param_1[0x11];
  }
  if (iVar4 != 0) {
    iVar8 = param_1[0x10];
  }
  if (iVar4 != 0 && iVar8 != 0) {
    iVar13 = param_1[0x13];
    bVar18 = iVar13 == 1;
    iVar8 = iVar13;
    if (0 < iVar13) {
      iVar8 = param_1[9];
    }
    iVar6 = iVar13 + -1;
    if (iVar13 >= 1) {
      bVar18 = iVar8 == 0;
      iVar6 = iVar8;
    }
    if (!bVar18 && iVar6 < 0 == (iVar13 < 1 && SBORROW4(iVar13,1))) goto LAB_00528c72;
  }
  *(undefined4 *)(*param_1 + 0x14) = 0x21;
  (**(code **)*param_1)(param_1);
  iVar4 = param_1[0x11];
LAB_00528c72:
  if ((iVar4 < 0xffdd) && (param_1[0x10] < 0xffdd)) {
    iVar8 = param_1[0x12];
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x2a;
    *(undefined4 *)(*param_1 + 0x18) = 0xffdc;
    (**(code **)*param_1)(param_1);
    iVar8 = param_1[0x12];
  }
  if (iVar8 == 8) {
    iVar8 = param_1[0x13];
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x10;
    *(int *)(*param_1 + 0x18) = param_1[0x12];
    (**(code **)*param_1)(param_1);
    iVar8 = param_1[0x13];
  }
  if (iVar8 < 0xb) {
    param_1[0x43] = 1;
    param_1[0x44] = 1;
  }
  else {
    *(undefined4 *)(*param_1 + 0x14) = 0x1b;
    *(int *)(*param_1 + 0x18) = param_1[0x13];
    *(undefined4 *)(*param_1 + 0x1c) = 10;
    (**(code **)*param_1)(param_1);
    iVar8 = param_1[0x13];
    param_1[0x43] = 1;
    param_1[0x44] = 1;
  }
  iVar4 = 1;
  if (0 < iVar8) {
    iVar6 = 0;
    iVar13 = 1;
    piVar9 = (int *)(param_1[0x15] + 8);
    iVar4 = 1;
    do {
      iVar17 = *piVar9;
      if ((3 < iVar17 - 1U) || (iVar16 = iVar4, 3 < piVar9[1] - 1U)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x13;
        (**(code **)*param_1)(param_1);
        iVar8 = param_1[0x13];
        iVar13 = param_1[0x43];
        iVar17 = *piVar9;
        iVar16 = param_1[0x44];
      }
      if (iVar13 <= iVar17) {
        iVar13 = iVar17;
      }
      param_1[0x43] = iVar13;
      iVar6 = iVar6 + 1;
      piVar1 = piVar9 + 1;
      piVar9 = piVar9 + 0x16;
      iVar4 = *piVar1;
      if (*piVar1 < iVar16) {
        iVar4 = iVar16;
      }
      param_1[0x44] = iVar4;
    } while (iVar6 < iVar8);
    if (0 < iVar8) {
      iVar8 = 0;
      puVar11 = (undefined4 *)(param_1[0x15] + 0x34);
      do {
        puVar11[-0xc] = iVar8;
        puVar11[-4] = 8;
        puVar11[-3] = 8;
        uVar7 = FUN_005255f4(param_1[0x10] * puVar11[-0xb],param_1[0x43] << 3);
        puVar11[-6] = uVar7;
        uVar7 = FUN_005255f4(puVar11[-10] * param_1[0x11],param_1[0x44] << 3);
        puVar11[-5] = uVar7;
        uVar7 = FUN_005255f4(puVar11[-0xb] * param_1[0x10],param_1[0x43]);
        puVar11[-2] = uVar7;
        uVar7 = FUN_005255f4(puVar11[-10] * param_1[0x11],param_1[0x44]);
        puVar11[-1] = uVar7;
        iVar8 = iVar8 + 1;
        *puVar11 = 1;
        puVar11 = puVar11 + 0x16;
      } while (iVar8 < param_1[0x13]);
      iVar4 = param_1[0x44];
    }
  }
  iVar8 = FUN_005255f4(param_1[0x11],iVar4 << 3);
  piVar9 = (int *)param_1[0x33];
  param_1[0x47] = iVar8;
  if (piVar9 == (int *)0x0) {
    param_1[0x32] = 1;
    param_1[0x42] = 0;
  }
  else {
    if (param_1[0x32] < 1) {
      *(undefined4 *)(*param_1 + 0x14) = 0x14;
      *(undefined4 *)(*param_1 + 0x18) = 0;
      (**(code **)*param_1)(param_1);
      piVar9 = (int *)param_1[0x33];
    }
    iVar8 = piVar9[5];
    bVar18 = iVar8 == 0;
    if (bVar18) {
      iVar8 = piVar9[6];
    }
    if (bVar18 && iVar8 == 0x3f) {
      iVar8 = 0;
      param_1[0x42] = 0;
      if (0 < param_1[0x13]) {
        FUN_0057a3f4(local_50,param_1[0x13] << 2);
        iVar8 = 0;
      }
    }
    else {
      iVar8 = 1;
      param_1[0x42] = 1;
      if (0 < param_1[0x13]) {
        FUN_0057a3e8(local_a50,param_1[0x13] << 8,0xff);
        iVar8 = 1;
      }
    }
    if (0 < param_1[0x32]) {
      iVar8 = 1;
      do {
        iVar4 = *piVar9;
        if (iVar4 - 1U < 4) {
LAB_00528eb6:
          if ((piVar9[1] < 0) || (param_1[0x13] <= piVar9[1])) {
            *(undefined4 *)(*param_1 + 0x14) = 0x14;
            *(int *)(*param_1 + 0x18) = iVar8;
            (**(code **)*param_1)(param_1);
          }
          if (iVar4 == 1) {
            bVar18 = true;
          }
          else {
            uVar10 = 0;
            do {
              iVar13 = piVar9[uVar10 + 2];
              if ((iVar13 < 0) || (param_1[0x13] <= iVar13)) {
                *(undefined4 *)(*param_1 + 0x14) = 0x14;
                *(int *)(*param_1 + 0x18) = iVar8;
                (**(code **)*param_1)(param_1);
                iVar6 = piVar9[uVar10 + 1];
              }
              else {
                iVar6 = piVar9[uVar10 + 1];
              }
              if (iVar13 <= iVar6) {
                *(undefined4 *)(*param_1 + 0x14) = 0x14;
                *(int *)(*param_1 + 0x18) = iVar8;
                (**(code **)*param_1)(param_1);
              }
              uVar10 = uVar10 + 1;
            } while (iVar4 - 1U != uVar10);
            bVar18 = true;
          }
        }
        else {
          *(undefined4 *)(*param_1 + 0x14) = 0x1b;
          *(int *)(*param_1 + 0x18) = iVar4;
          *(undefined4 *)(*param_1 + 0x1c) = 4;
          (**(code **)*param_1)(param_1);
          if (0 < iVar4) goto LAB_00528eb6;
          bVar18 = false;
        }
        uVar5 = piVar9[7];
        uVar10 = piVar9[5];
        iVar13 = piVar9[6];
        uVar12 = piVar9[8];
        if (param_1[0x42] == 0) {
          if (iVar13 == 0x3f) {
            uVar10 = uVar10 | uVar5;
          }
          if (iVar13 != 0x3f || (uVar10 != 0 || uVar12 != 0)) {
            *(undefined4 *)(*param_1 + 0x14) = 0x12;
            *(int *)(*param_1 + 0x18) = iVar8;
            (**(code **)*param_1)(param_1);
          }
          if (bVar18) {
            iVar13 = 0;
            do {
              iVar6 = piVar9[iVar13 + 1];
              if (local_50[iVar6] != 0) {
                *(undefined4 *)(*param_1 + 0x14) = 0x14;
                *(int *)(*param_1 + 0x18) = iVar8;
                (**(code **)*param_1)(param_1);
              }
              iVar13 = iVar13 + 1;
              local_50[iVar6] = 1;
            } while (iVar4 != iVar13);
          }
        }
        else {
          if (uVar10 < 0x40) {
            uVar2 = uVar12;
            if (uVar12 < 0xb) {
              uVar2 = uVar5;
            }
            if (((10 < uVar2) || (iVar13 < (int)uVar10)) || (0x3f < iVar13)) goto LAB_00528f78;
          }
          else {
LAB_00528f78:
            *(undefined4 *)(*param_1 + 0x14) = 0x12;
            *(int *)(*param_1 + 0x18) = iVar8;
            (**(code **)*param_1)(param_1);
          }
          if (uVar10 == 0) {
            if (iVar13 != 0) goto LAB_00528f9a;
          }
          else if (iVar4 != 1) {
LAB_00528f9a:
            *(undefined4 *)(*param_1 + 0x14) = 0x12;
            *(int *)(*param_1 + 0x18) = iVar8;
            (**(code **)*param_1)(param_1);
          }
          if (bVar18) {
            iVar17 = 0;
            iVar6 = (iVar13 - uVar10) + 1;
            do {
              iVar16 = piVar9[iVar17 + 1];
              if ((uVar10 != 0) && ((int)local_a50[iVar16 * 0x40] < 0)) {
                *(undefined4 *)(*param_1 + 0x14) = 0x12;
                *(int *)(*param_1 + 0x18) = iVar8;
                (**(code **)*param_1)(param_1);
              }
              if ((int)uVar10 <= iVar13) {
                if (uVar12 == uVar5 - 1) {
                  if (uVar5 == 0) {
                    iVar15 = iVar6;
                    puVar14 = local_a50 + uVar10 + iVar16 * 0x40;
                    do {
                      if (0 < (int)*puVar14) {
                        *(undefined4 *)(*param_1 + 0x14) = 0x12;
                        *(int *)(*param_1 + 0x18) = iVar8;
                        (**(code **)*param_1)(param_1);
                      }
                      *puVar14 = uVar12;
                      iVar15 = iVar15 + -1;
                      puVar14 = puVar14 + 1;
                    } while (iVar15 != 0);
                  }
                  else {
                    puVar14 = local_a50 + uVar10 + iVar16 * 0x40;
                    iVar16 = iVar6;
                    do {
                      if (((int)*puVar14 < 0) || (uVar5 != *puVar14)) {
                        *(undefined4 *)(*param_1 + 0x14) = 0x12;
                        *(int *)(*param_1 + 0x18) = iVar8;
                        (**(code **)*param_1)(param_1);
                      }
                      *puVar14 = uVar12;
                      iVar16 = iVar16 + -1;
                      puVar14 = puVar14 + 1;
                    } while (iVar16 != 0);
                  }
                }
                else if (uVar5 == 0) {
                  iVar15 = iVar6;
                  puVar14 = local_a50 + uVar10 + iVar16 * 0x40;
                  do {
                    if (-1 < (int)*puVar14) {
                      *(undefined4 *)(*param_1 + 0x14) = 0x12;
                      *(int *)(*param_1 + 0x18) = iVar8;
                      (**(code **)*param_1)(param_1);
                    }
                    *puVar14 = uVar12;
                    iVar15 = iVar15 + -1;
                    puVar14 = puVar14 + 1;
                  } while (iVar15 != 0);
                }
                else {
                  puVar14 = local_a50 + uVar10 + iVar16 * 0x40;
                  iVar16 = iVar6;
                  do {
                    *(undefined4 *)(*param_1 + 0x14) = 0x12;
                    *(int *)(*param_1 + 0x18) = iVar8;
                    (**(code **)*param_1)(param_1);
                    *puVar14 = uVar12;
                    iVar16 = iVar16 + -1;
                    puVar14 = puVar14 + 1;
                  } while (iVar16 != 0);
                }
              }
              iVar17 = iVar17 + 1;
            } while (iVar17 != iVar4);
          }
        }
        piVar9 = piVar9 + 9;
        bVar18 = iVar8 < param_1[0x32];
        iVar8 = iVar8 + 1;
      } while (bVar18);
      iVar8 = param_1[0x42];
    }
    iVar4 = param_1[0x13];
    if (iVar8 == 0) {
      if (0 < iVar4) {
        iVar8 = 0;
        do {
          if (local_50[iVar8] == 0) {
            *(undefined4 *)(*param_1 + 0x14) = 0x2e;
            (**(code **)*param_1)(param_1);
            iVar4 = param_1[0x13];
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar4);
      }
    }
    else if (0 < iVar4) {
      puVar14 = local_a50;
      iVar8 = 0;
      do {
        if (0x7fffffff < *puVar14) {
          *(undefined4 *)(*param_1 + 0x14) = 0x2e;
          (**(code **)*param_1)(param_1);
          iVar4 = param_1[0x13];
        }
        iVar8 = iVar8 + 1;
        puVar14 = puVar14 + 0x40;
      } while (iVar8 < iVar4);
    }
    if ((param_1[0x42] != 0) && (param_1[0x35] == 0)) {
      param_1[0x36] = 1;
    }
  }
  if (param_2 == 0) {
    uVar7 = 0;
  }
  else if (param_1[0x36] == 0) {
    uVar7 = 2;
  }
  else {
    uVar7 = 1;
  }
  puVar3[5] = uVar7;
  puVar3[6] = 0;
  puVar3[8] = 0;
  iVar8 = param_1[0x32];
  iVar4 = param_1[0x36];
  puVar3[9] = "libjpeg-turbo version 1.5.0 (build 1)";
  puVar3[7] = iVar8 << (iVar4 != 0);
  return;
}


// ==== 0052938a  FUN_0052938a  size=36

void FUN_0052938a(int param_1)

{
  *(undefined4 *)(*(int *)(param_1 + 0x184) + 0xc) = 0;
  (**(code **)(*(int *)(param_1 + 0x194) + 4))(param_1);
                    /* WARNING: Could not recover jumptable at 0x005293ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x194) + 8))(param_1);
  return;
}


// ==== 005293ae  FUN_005293ae  size=86

void FUN_005293ae(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0x184);
  (**(code **)(*(int *)(param_1 + 0x1a4) + 8))(param_1);
  iVar1 = *(int *)(iVar2 + 0x14);
  if (iVar1 == 2) {
    if (*(int *)(param_1 + 0xd8) != 0) {
      *(undefined4 *)(iVar2 + 0x14) = 1;
    }
  }
  else {
    if (iVar1 == 1) {
      *(undefined4 *)(iVar2 + 0x14) = 2;
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
      return;
    }
    if ((iVar1 != 0) || (*(undefined4 *)(iVar2 + 0x14) = 2, *(int *)(param_1 + 0xd8) != 0)) {
      *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
      return;
    }
  }
  *(int *)(iVar2 + 0x20) = *(int *)(iVar2 + 0x20) + 1;
  *(int *)(iVar2 + 0x18) = *(int *)(iVar2 + 0x18) + 1;
  return;
}


// ==== 00529410  FUN_00529410  size=256

void FUN_00529410(int *param_1)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  
  iVar3 = param_1[0x33];
  if (iVar3 != 0) {
    iVar6 = *(int *)(param_1[0x61] + 0x20);
    param_1[0x48] = *(int *)(iVar3 + iVar6 * 0x24);
    piVar4 = (int *)(iVar3 + iVar6 * 0x24);
    if (0 < *(int *)(iVar3 + iVar6 * 0x24)) {
      iVar3 = param_1[0x15];
      iVar6 = 0;
      do {
        param_1[iVar6 + 0x49] = piVar4[iVar6 + 1] * 0x58 + iVar3;
        iVar6 = iVar6 + 1;
      } while (iVar6 < *piVar4);
    }
    param_1[0x5a] = piVar4[5];
    param_1[0x5b] = piVar4[6];
    param_1[0x5c] = piVar4[7];
    param_1[0x5d] = piVar4[8];
    return;
  }
  uVar5 = param_1[0x13];
  if (4 < (int)uVar5) {
    *(undefined4 *)(*param_1 + 0x14) = 0x1b;
    *(int *)(*param_1 + 0x18) = param_1[0x13];
    *(undefined4 *)(*param_1 + 0x1c) = 4;
    (**(code **)*param_1)(param_1);
    uVar5 = param_1[0x13];
  }
  param_1[0x48] = uVar5;
  if (0 < (int)uVar5) {
    iVar3 = param_1[0x15];
    if (uVar5 < 4) {
      uVar8 = 0;
    }
    else {
      uVar8 = uVar5 & 0xfffffffc;
      auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar1._0_8_ = 0x5800000058;
      auVar9._8_8_ = 0x300000002;
      auVar9._0_8_ = 0x100000000;
      auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar2._0_8_ = 0x400000004;
      piVar4 = param_1 + 0x49;
      uVar7 = uVar8;
      do {
        uVar7 = uVar7 - 4;
        auVar10 = VectorMultiplyAccumulate
                            (auVar9,*(undefined1 (*) [16])(auVar1 << 0x40 | auVar1),4,0);
        auVar9 = VectorAdd(auVar9,*(undefined1 (*) [16])(auVar2 << 0x40 | auVar2),4);
        *(longlong *)piVar4 = auVar10._0_8_;
        *(longlong *)(piVar4 + 2) = auVar10._8_8_;
        piVar4 = piVar4 + 4;
      } while (uVar7 != 0);
      if (uVar5 == uVar8) goto LAB_005294fc;
    }
    iVar6 = uVar5 - uVar8;
    iVar3 = uVar8 * 0x58 + iVar3;
    piVar4 = param_1 + uVar8 + 0x49;
    do {
      *piVar4 = iVar3;
      iVar3 = iVar3 + 0x58;
      iVar6 = iVar6 + -1;
      piVar4 = piVar4 + 1;
    } while (iVar6 != 0);
  }
LAB_005294fc:
  param_1[0x5a] = 0;
  param_1[0x5b] = 0x3f;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  return;
}


// ==== 00529520  FUN_00529520  size=332

void FUN_00529520(int *param_1)

{
  int iVar1;
  int extraout_r1;
  int extraout_r1_00;
  int extraout_r1_01;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (param_1[0x48] == 1) {
    iVar4 = param_1[0x49];
    param_1[0x4d] = *(int *)(iVar4 + 0x1c);
    param_1[0x4e] = *(int *)(iVar4 + 0x20);
    iVar2 = *(int *)(iVar4 + 0xc);
    *(undefined8 *)(iVar4 + 0x38) = 0x100000001;
    *(undefined8 *)(iVar4 + 0x40) = 0x800000001;
    *(undefined4 *)(iVar4 + 0x48) = 1;
    FUN_0057a3fc(*(undefined4 *)(iVar4 + 0x20),iVar2);
    iVar1 = extraout_r1;
    if (extraout_r1 == 0) {
      iVar1 = iVar2;
    }
    *(int *)(iVar4 + 0x4c) = iVar1;
    param_1[0x4f] = 1;
    param_1[0x50] = 0;
  }
  else {
    if (3 < param_1[0x48] - 1U) {
      *(undefined4 *)(*param_1 + 0x14) = 0x1b;
      *(int *)(*param_1 + 0x18) = param_1[0x48];
      *(undefined4 *)(*param_1 + 0x1c) = 4;
      (**(code **)*param_1)(param_1);
    }
    iVar1 = FUN_005255f4(param_1[0x10],param_1[0x43] << 3);
    param_1[0x4d] = iVar1;
    iVar1 = FUN_005255f4(param_1[0x11],param_1[0x44] << 3);
    param_1[0x4e] = iVar1;
    param_1[0x4f] = 0;
    if (0 < param_1[0x48]) {
      iVar1 = 0;
      do {
        iVar5 = param_1[iVar1 + 0x49];
        iVar3 = *(int *)(iVar5 + 8);
        iVar7 = *(int *)(iVar5 + 0xc);
        uVar6 = *(undefined4 *)(iVar5 + 0x20);
        *(int *)(iVar5 + 0x38) = iVar3;
        *(int *)(iVar5 + 0x3c) = iVar7;
        iVar4 = iVar7 * iVar3;
        *(int *)(iVar5 + 0x44) = iVar3 << 3;
        FUN_0057a3fc(*(undefined4 *)(iVar5 + 0x1c),iVar3);
        iVar2 = extraout_r1_00;
        if (extraout_r1_00 == 0) {
          iVar2 = iVar3;
        }
        *(int *)(iVar5 + 0x48) = iVar2;
        FUN_0057a3fc(uVar6,iVar7);
        iVar2 = extraout_r1_01;
        if (extraout_r1_01 == 0) {
          iVar2 = iVar7;
        }
        *(int *)(iVar5 + 0x4c) = iVar2;
        *(int *)(iVar5 + 0x40) = iVar4;
        if (10 < iVar7 * iVar3 + param_1[0x4f]) {
          *(undefined4 *)(*param_1 + 0x14) = 0xe;
          (**(code **)*param_1)(param_1);
        }
        if (0 < iVar4) {
          iVar4 = iVar4 + 1;
          do {
            iVar2 = param_1[0x4f];
            iVar4 = iVar4 + -1;
            param_1[0x4f] = iVar2 + 1;
            param_1[iVar2 + 0x50] = iVar1;
          } while (1 < iVar4);
        }
        iVar1 = iVar1 + 1;
      } while (iVar1 < param_1[0x48]);
    }
  }
  if (0 < param_1[0x3c]) {
    iVar2 = param_1[0x4d] * param_1[0x3c];
    iVar1 = 0xffff;
    if (iVar2 < 0xffff) {
      iVar1 = iVar2;
    }
    param_1[0x3b] = iVar1;
  }
  return;
}


// ==== 00529680  FUN_00529680  size=466

void FUN_00529680(int *param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  undefined1 *puVar4;
  uint uVar5;
  bool bVar6;
  
  puVar1 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0xc);
  param_1[0x66] = (int)puVar1;
  *puVar1 = &DAT_00529895;
  switch(param_1[10]) {
  case 1:
    if (param_1[9] != 1) {
LAB_005296c8:
      *(undefined4 *)(*param_1 + 0x14) = 10;
      (**(code **)*param_1)(param_1);
    }
    break;
  case 2:
  case 6:
  case 7:
  case 8:
  case 9:
  case 10:
  case 0xb:
  case 0xc:
  case 0xd:
  case 0xe:
  case 0xf:
    if (param_1[9] != *(int *)(&DAT_0018c7bc + param_1[10] * 4)) goto LAB_005296c8;
    break;
  case 3:
    if (param_1[9] != 3) goto LAB_005296c8;
    break;
  case 4:
  case 5:
    if (param_1[9] != 4) goto LAB_005296c8;
    break;
  default:
    if (param_1[9] < 1) goto LAB_005296c8;
  }
  switch(param_1[0x14]) {
  case 1:
    if (param_1[0x13] != 1) {
      *(undefined4 *)(*param_1 + 0x14) = 0xb;
      (**(code **)*param_1)(param_1);
    }
    iVar3 = param_1[10];
    if (9 < iVar3 - 6U) {
      if (iVar3 == 3) {
LAB_0052981c:
        puVar1[1] = 0x529897;
        return;
      }
      if (iVar3 != 2) {
        if (iVar3 != 1) goto LAB_00529856;
        goto LAB_0052981c;
      }
    }
    iVar3 = FUN_00521960();
    if (iVar3 != 0) {
      puVar1[1] = &DAT_005219a5;
      return;
    }
    puVar4 = &LAB_00529a60_1;
    break;
  case 2:
    if (param_1[0x13] != 3) {
      *(undefined4 *)(*param_1 + 0x14) = 0xb;
      (**(code **)*param_1)(param_1);
    }
    uVar2 = param_1[10];
    bVar6 = (0x10c4U >> (uVar2 & 0xff) & 1) != 0;
    uVar5 = 0;
    if (bVar6) {
      uVar5 = 0x33c4 >> (uVar2 & 0xff);
    }
    if ((!bVar6 || (uVar5 & 1) == 0) || ((0x144U >> (uVar2 & 0xff) & 1) == 0)) {
      if ((uVar2 - 6 < 10) || (uVar2 == 2)) {
        puVar1[1] = &LAB_00529fa8_1;
        return;
      }
LAB_00529856:
      *(undefined4 *)(*param_1 + 0x14) = 0x1c;
                    /* WARNING: Could not recover jumptable at 0x00529866. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)*param_1)(param_1);
      return;
    }
    goto LAB_00529848;
  case 3:
    if (param_1[0x13] != 3) {
      *(undefined4 *)(*param_1 + 0x14) = 0xb;
      (**(code **)*param_1)(param_1);
    }
    iVar3 = param_1[10];
    if (9 < iVar3 - 6U) {
      if (iVar3 == 3) goto LAB_00529848;
      if (iVar3 != 2) goto LAB_00529856;
    }
    iVar3 = FUN_005218bc();
    if (iVar3 != 0) {
      puVar1[1] = &LAB_0052196c_1;
      return;
    }
    puVar4 = (undefined1 *)0x52abe5;
    break;
  case 4:
    if (param_1[0x13] != 4) {
      *(undefined4 *)(*param_1 + 0x14) = 0xb;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[10] != 4) goto LAB_00529856;
    goto LAB_00529848;
  case 5:
    if (param_1[0x13] != 4) {
      *(undefined4 *)(*param_1 + 0x14) = 0xb;
      (**(code **)*param_1)(param_1);
    }
    if (param_1[10] == 5) goto LAB_00529848;
    if (param_1[10] != 4) goto LAB_00529856;
    puVar4 = (undefined1 *)0x52b14f;
    break;
  default:
    if ((param_1[0x14] != param_1[10]) || (param_1[0x13] != param_1[9])) {
      *(undefined4 *)(*param_1 + 0x14) = 0x1c;
      (**(code **)*param_1)(param_1);
    }
LAB_00529848:
    puVar1[1] = 0x529d3b;
    return;
  }
  *puVar1 = &LAB_005298e0_1;
  puVar1[1] = puVar4;
  return;
}


// ==== 00529896  FUN_00529896  size=68

void FUN_00529896(int param_1,undefined4 *param_2,int *param_3,int param_4,int param_5)

{
  bool bVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int iVar7;
  
  if ((0 < param_5) && (iVar7 = *(int *)(param_1 + 0x1c), iVar7 != 0)) {
    iVar3 = *(int *)(param_1 + 0x24);
    do {
      puVar4 = (undefined1 *)*param_2;
      puVar5 = *(undefined1 **)(*param_3 + param_4 * 4);
      iVar6 = iVar7;
      do {
        uVar2 = *puVar4;
        puVar4 = puVar4 + iVar3;
        *puVar5 = uVar2;
        iVar6 = iVar6 + -1;
        puVar5 = puVar5 + 1;
      } while (iVar6 != 0);
      param_4 = param_4 + 1;
      param_2 = param_2 + 1;
      bVar1 = 1 < param_5;
      param_5 = param_5 + -1;
    } while (bVar1);
  }
  return;
}


// ==== 00529d3a  FUN_00529d3a  size=620

void FUN_00529d3a(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  uint uVar4;
  int iVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined1 *puVar9;
  undefined8 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  undefined8 *puVar15;
  undefined8 *puVar16;
  uint uVar17;
  int *piVar18;
  bool bVar19;
  bool bVar20;
  char cVar21;
  undefined1 *puVar22;
  longlong lVar24;
  undefined8 in_d16;
  undefined8 in_d17;
  undefined8 in_d18;
  undefined8 in_d19;
  undefined8 in_d20;
  undefined8 in_d21;
  int local_54;
  uint local_50;
  int local_4c;
  undefined8 *puVar23;
  
  piVar18 = &local_54;
  iVar12 = *(int *)(param_1 + 0x4c);
  uVar17 = *(uint *)(param_1 + 0x1c);
  if (iVar12 == 3) {
    if ((0 < param_5) && (uVar17 != 0)) {
      local_4c = uVar17 * 3;
      local_50 = uVar17 & 0xfffffff0;
      local_54 = (uVar17 & 0xfffffff0) * 3;
      do {
        puVar13 = *(undefined8 **)(param_3[1] + param_4 * 4);
        uVar4 = 0;
        puVar15 = *(undefined8 **)(param_3[2] + param_4 * 4);
        puVar2 = *(undefined8 **)(*param_3 + param_4 * 4);
        puVar16 = (undefined8 *)*param_2;
        if (uVar17 < 0x10) {
LAB_00529f14:
          iVar12 = uVar17 - uVar4;
          puVar1 = (undefined1 *)((int)puVar2 + uVar4);
          puVar9 = (undefined1 *)((int)puVar13 + uVar4);
          puVar11 = (undefined1 *)((int)puVar15 + uVar4);
          do {
            iVar12 = iVar12 + -1;
            *puVar1 = *(undefined1 *)puVar16;
            *puVar9 = *(undefined1 *)((int)puVar16 + 1);
            *puVar11 = *(undefined1 *)((int)puVar16 + 2);
            puVar1 = puVar1 + 1;
            puVar9 = puVar9 + 1;
            puVar11 = puVar11 + 1;
            puVar16 = (undefined8 *)((int)puVar16 + 3);
          } while (iVar12 != 0);
        }
        else {
          puVar10 = (undefined8 *)((int)puVar15 + uVar17);
          piVar18[4] = (uint)(puVar16 < puVar10);
          puVar8 = (undefined8 *)((int)puVar13 + uVar17);
          puVar3 = (undefined8 *)(piVar18[2] + (int)puVar16);
          piVar18[3] = (uint)(puVar15 < puVar3);
          piVar18[6] = (uint)(puVar16 < puVar8);
          piVar18[5] = (uint)(puVar13 < puVar3);
          piVar18[8] = (uint)(puVar15 < puVar8);
          piVar18[7] = (uint)(puVar13 < puVar10);
          puVar6 = (undefined8 *)((int)puVar2 + uVar17);
          piVar18[0xb] = (int)puVar15;
          piVar18[10] = (int)puVar13;
          piVar18[9] = (int)puVar2;
          if (puVar2 < puVar8 && puVar13 < puVar6) {
            uVar4 = 0;
            puVar2 = (undefined8 *)piVar18[9];
            puVar13 = (undefined8 *)piVar18[10];
            puVar15 = (undefined8 *)piVar18[0xb];
            goto LAB_00529f14;
          }
          uVar4 = 0;
          if (puVar2 < puVar10 && puVar15 < puVar6) {
            puVar15 = (undefined8 *)piVar18[0xb];
LAB_00529f58:
            puVar2 = (undefined8 *)piVar18[9];
            puVar13 = (undefined8 *)piVar18[10];
            goto LAB_00529f14;
          }
          puVar8 = (undefined8 *)piVar18[0xb];
          puVar15 = puVar8;
          if (puVar2 < puVar3 && puVar16 < puVar6) goto LAB_00529f58;
          puVar3 = (undefined8 *)piVar18[10];
          bVar19 = false;
          if ((piVar18[8] & piVar18[7]) == 0) {
            bVar19 = (piVar18[6] & piVar18[5]) == 0;
          }
          bVar20 = false;
          if (bVar19) {
            bVar20 = (piVar18[4] & piVar18[3]) == 0;
          }
          puVar13 = puVar3;
          if (!bVar20) {
            puVar2 = (undefined8 *)piVar18[9];
            goto LAB_00529f14;
          }
          iVar12 = piVar18[1];
          puVar10 = (undefined8 *)((int)puVar16 + *piVar18);
          puVar2 = (undefined8 *)piVar18[9];
          puVar6 = puVar2;
          do {
            puVar1 = (undefined1 *)0x370;
            puVar9 = (undefined1 *)0x380;
            puVar11 = (undefined1 *)0x390;
            lVar24 = 8;
            puVar23 = puVar16;
            while( true ) {
              *puVar1 = *(undefined1 *)puVar23;
              puVar22 = (undefined1 *)((int)puVar23 + 1);
              *puVar9 = *puVar22;
              puVar22 = puVar22 + 1;
              *puVar11 = *puVar22;
              puVar23 = (undefined8 *)(puVar22 + 1);
              lVar24 = lVar24 + -1;
              if (lVar24 == 0) break;
              puVar1 = puVar1 + 1;
              puVar9 = puVar9 + 1;
              puVar11 = puVar11 + 1;
            }
            puVar16 = puVar16 + 3;
            iVar12 = iVar12 + -0x10;
            cVar21 = iVar12 == 0;
            puVar1 = (undefined1 *)0x378;
            puVar9 = (undefined1 *)0x388;
            puVar11 = &DAT_00000398;
            lVar24 = 8;
            puVar23 = puVar16;
            while( true ) {
              *puVar1 = *(undefined1 *)puVar23;
              puVar22 = (undefined1 *)((int)puVar23 + 1);
              *puVar9 = *puVar22;
              puVar22 = puVar22 + 1;
              *puVar11 = *puVar22;
              puVar23 = (undefined8 *)(puVar22 + 1);
              lVar24 = lVar24 + -1;
              if (lVar24 == 0) break;
              puVar1 = puVar1 + 1;
              puVar9 = puVar9 + 1;
              puVar11 = puVar11 + 1;
            }
            puVar16 = puVar16 + 3;
            *puVar8 = in_d20;
            puVar8[1] = in_d21;
            puVar8 = puVar8 + 2;
            *puVar3 = in_d18;
            puVar3[1] = in_d19;
            puVar3 = puVar3 + 2;
            *puVar6 = in_d16;
            puVar6[1] = in_d17;
            puVar6 = puVar6 + 2;
          } while (cVar21 == '\0');
          uVar4 = *(uint *)((int)piVar18 + 4);
          puVar16 = puVar10;
          if (uVar17 != uVar4) goto LAB_00529f14;
        }
        iVar12 = param_5 + -1;
        param_4 = param_4 + 1;
        param_2 = param_2 + 1;
        bVar19 = 0 < param_5;
        param_5 = iVar12;
      } while (iVar12 != 0 && bVar19);
    }
  }
  else if (iVar12 == 4) {
    if ((0 < param_5) && (uVar17 != 0)) {
      do {
        puVar1 = *(undefined1 **)(*param_3 + param_4 * 4);
        uVar4 = uVar17;
        puVar9 = *(undefined1 **)(param_3[1] + param_4 * 4);
        puVar11 = (undefined1 *)*param_2;
        puVar22 = *(undefined1 **)(param_3[3] + param_4 * 4);
        puVar14 = *(undefined1 **)(param_3[2] + param_4 * 4);
        do {
          uVar4 = uVar4 - 1;
          *puVar1 = *puVar11;
          *puVar9 = puVar11[1];
          *puVar14 = puVar11[2];
          *puVar22 = puVar11[3];
          puVar1 = puVar1 + 1;
          puVar9 = puVar9 + 1;
          puVar11 = puVar11 + 4;
          puVar22 = puVar22 + 1;
          puVar14 = puVar14 + 1;
        } while (uVar4 != 0);
        param_4 = param_4 + 1;
        param_2 = param_2 + 1;
        bVar19 = 1 < param_5;
        param_5 = param_5 + -1;
      } while (bVar19);
    }
  }
  else {
    iVar5 = param_5;
    if (0 < param_5) {
      iVar5 = iVar12;
    }
    if (0 < iVar5) {
      do {
        if (uVar17 != 0) {
          iVar5 = 0;
          do {
            iVar7 = *param_2;
            puVar1 = *(undefined1 **)(param_3[iVar5] + param_4 * 4);
            uVar4 = uVar17;
            do {
              puVar9 = (undefined1 *)(iVar7 + iVar5);
              iVar7 = iVar7 + iVar12;
              uVar4 = uVar4 - 1;
              *puVar1 = *puVar9;
              puVar1 = puVar1 + 1;
            } while (uVar4 != 0);
            iVar5 = iVar5 + 1;
          } while (iVar5 != iVar12);
        }
        iVar5 = param_5 + -1;
        param_4 = param_4 + 1;
        param_2 = param_2 + 1;
        bVar19 = 0 < param_5;
        param_5 = iVar5;
      } while (iVar5 != 0 && bVar19);
    }
  }
  return;
}


// ==== 0052abe4  FUN_0052abe4  size=1366

void FUN_0052abe4(int param_1,int *param_2,int *param_3,int param_4,int param_5)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  
  switch(*(undefined4 *)(param_1 + 0x28)) {
  case 6:
    if ((0 < param_5) && (iVar6 = *(int *)(param_1 + 0x1c), iVar6 != 0)) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x198) + 8);
      do {
        pbVar8 = (byte *)*param_2;
        puVar5 = *(undefined1 **)(param_3[2] + param_4 * 4);
        puVar10 = *(undefined1 **)(param_3[1] + param_4 * 4);
        puVar11 = *(undefined1 **)(*param_3 + param_4 * 4);
        iVar9 = iVar6;
        do {
          uVar4 = (uint)*pbVar8;
          iVar9 = iVar9 + -1;
          uVar7 = (uint)pbVar8[1];
          uVar3 = (uint)pbVar8[2];
          *puVar11 = (char)((uint)(*(int *)(iVar2 + uVar4 * 4) +
                                   *(int *)(iVar2 + (uVar7 + 0x100) * 4) +
                                  *(int *)(iVar2 + (uVar3 + 0x200) * 4)) >> 0x10);
          *puVar10 = (char)((uint)(*(int *)(iVar2 + (uVar3 + 0x500) * 4) +
                                  *(int *)(iVar2 + (uVar4 + 0x300) * 4) +
                                  *(int *)(iVar2 + (uVar7 + 0x400) * 4)) >> 0x10);
          *puVar5 = (char)((uint)(*(int *)(iVar2 + (uVar4 + 0x500) * 4) +
                                  *(int *)(iVar2 + (uVar7 + 0x600) * 4) +
                                 *(int *)(iVar2 + (uVar3 + 0x700) * 4)) >> 0x10);
          pbVar8 = pbVar8 + 3;
          puVar5 = puVar5 + 1;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        } while (iVar9 != 0);
        param_4 = param_4 + 1;
        param_2 = param_2 + 1;
        iVar9 = param_5 + -1;
        bVar1 = 0 < param_5;
        param_5 = iVar9;
      } while (iVar9 != 0 && bVar1);
    }
    break;
  case 7:
  case 0xc:
    if ((0 < param_5) && (iVar6 = *(int *)(param_1 + 0x1c), iVar6 != 0)) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x198) + 8);
      do {
        puVar5 = *(undefined1 **)(param_3[2] + param_4 * 4);
        pbVar8 = (byte *)*param_2;
        puVar10 = *(undefined1 **)(*param_3 + param_4 * 4);
        iVar9 = iVar6;
        puVar11 = *(undefined1 **)(param_3[1] + param_4 * 4);
        do {
          uVar3 = (uint)*pbVar8;
          iVar9 = iVar9 + -1;
          uVar4 = (uint)pbVar8[1];
          uVar7 = (uint)pbVar8[2];
          *puVar10 = (char)((uint)(*(int *)(iVar2 + (uVar4 + 0x100) * 4) +
                                   *(int *)(iVar2 + uVar3 * 4) +
                                  *(int *)(iVar2 + (uVar7 + 0x200) * 4)) >> 0x10);
          *puVar11 = (char)((uint)(*(int *)(iVar2 + (uVar4 + 0x400) * 4) +
                                   *(int *)(iVar2 + (uVar3 + 0x300) * 4) +
                                  *(int *)(iVar2 + (uVar7 + 0x500) * 4)) >> 0x10);
          *puVar5 = (char)((uint)(*(int *)(iVar2 + (uVar3 + 0x500) * 4) +
                                  *(int *)(iVar2 + (uVar4 + 0x600) * 4) +
                                 *(int *)(iVar2 + (uVar7 + 0x700) * 4)) >> 0x10);
          puVar5 = puVar5 + 1;
          pbVar8 = pbVar8 + 4;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        } while (iVar9 != 0);
        param_4 = param_4 + 1;
        param_2 = param_2 + 1;
        iVar9 = param_5 + -1;
        bVar1 = 0 < param_5;
        param_5 = iVar9;
      } while (iVar9 != 0 && bVar1);
    }
    break;
  case 8:
    if ((0 < param_5) && (iVar6 = *(int *)(param_1 + 0x1c), iVar6 != 0)) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x198) + 8);
      do {
        iVar9 = iVar6;
        pbVar8 = (byte *)(*param_2 + 1);
        puVar5 = *(undefined1 **)(param_3[2] + param_4 * 4);
        puVar10 = *(undefined1 **)(*param_3 + param_4 * 4);
        puVar11 = *(undefined1 **)(param_3[1] + param_4 * 4);
        do {
          uVar3 = (uint)pbVar8[-1];
          iVar9 = iVar9 + -1;
          uVar4 = (uint)*pbVar8;
          uVar7 = (uint)pbVar8[1];
          *puVar10 = (char)((uint)(*(int *)(iVar2 + uVar7 * 4) +
                                   *(int *)(iVar2 + (uVar4 + 0x100) * 4) +
                                  *(int *)(iVar2 + (uVar3 + 0x200) * 4)) >> 0x10);
          *puVar11 = (char)((uint)(*(int *)(iVar2 + (uVar7 + 0x300) * 4) +
                                   *(int *)(iVar2 + (uVar4 + 0x400) * 4) +
                                  *(int *)(iVar2 + (uVar3 + 0x500) * 4)) >> 0x10);
          *puVar5 = (char)((uint)(*(int *)(iVar2 + (uVar3 + 0x700) * 4) +
                                 *(int *)(iVar2 + (uVar4 + 0x600) * 4) +
                                 *(int *)(iVar2 + (uVar7 + 0x500) * 4)) >> 0x10);
          pbVar8 = pbVar8 + 3;
          puVar5 = puVar5 + 1;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        } while (iVar9 != 0);
        param_4 = param_4 + 1;
        param_2 = param_2 + 1;
        iVar9 = param_5 + -1;
        bVar1 = 0 < param_5;
        param_5 = iVar9;
      } while (iVar9 != 0 && bVar1);
    }
    break;
  case 9:
  case 0xd:
    if ((0 < param_5) && (iVar6 = *(int *)(param_1 + 0x1c), iVar6 != 0)) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x198) + 8);
      do {
        iVar9 = iVar6;
        pbVar8 = (byte *)(*param_2 + 1);
        puVar5 = *(undefined1 **)(param_3[2] + param_4 * 4);
        puVar10 = *(undefined1 **)(*param_3 + param_4 * 4);
        puVar11 = *(undefined1 **)(param_3[1] + param_4 * 4);
        do {
          uVar3 = (uint)pbVar8[-1];
          iVar9 = iVar9 + -1;
          uVar4 = (uint)*pbVar8;
          uVar7 = (uint)pbVar8[1];
          *puVar10 = (char)((uint)(*(int *)(iVar2 + uVar7 * 4) +
                                   *(int *)(iVar2 + (uVar4 + 0x100) * 4) +
                                  *(int *)(iVar2 + (uVar3 + 0x200) * 4)) >> 0x10);
          *puVar11 = (char)((uint)(*(int *)(iVar2 + (uVar7 + 0x300) * 4) +
                                   *(int *)(iVar2 + (uVar4 + 0x400) * 4) +
                                  *(int *)(iVar2 + (uVar3 + 0x500) * 4)) >> 0x10);
          *puVar5 = (char)((uint)(*(int *)(iVar2 + (uVar3 + 0x700) * 4) +
                                 *(int *)(iVar2 + (uVar4 + 0x600) * 4) +
                                 *(int *)(iVar2 + (uVar7 + 0x500) * 4)) >> 0x10);
          pbVar8 = pbVar8 + 4;
          puVar5 = puVar5 + 1;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        } while (iVar9 != 0);
        param_4 = param_4 + 1;
        param_2 = param_2 + 1;
        iVar9 = param_5 + -1;
        bVar1 = 0 < param_5;
        param_5 = iVar9;
      } while (iVar9 != 0 && bVar1);
    }
    break;
  case 10:
  case 0xe:
    if ((0 < param_5) && (iVar6 = *(int *)(param_1 + 0x1c), iVar6 != 0)) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x198) + 8);
      do {
        iVar9 = iVar6;
        pbVar8 = (byte *)(*param_2 + 1);
        puVar5 = *(undefined1 **)(param_3[2] + param_4 * 4);
        puVar10 = *(undefined1 **)(*param_3 + param_4 * 4);
        puVar11 = *(undefined1 **)(param_3[1] + param_4 * 4);
        do {
          uVar3 = (uint)*pbVar8;
          iVar9 = iVar9 + -1;
          uVar4 = (uint)pbVar8[1];
          uVar7 = (uint)pbVar8[2];
          *puVar10 = (char)((uint)(*(int *)(iVar2 + uVar7 * 4) +
                                   *(int *)(iVar2 + (uVar4 + 0x100) * 4) +
                                  *(int *)(iVar2 + (uVar3 + 0x200) * 4)) >> 0x10);
          *puVar11 = (char)((uint)(*(int *)(iVar2 + (uVar7 + 0x300) * 4) +
                                   *(int *)(iVar2 + (uVar4 + 0x400) * 4) +
                                  *(int *)(iVar2 + (uVar3 + 0x500) * 4)) >> 0x10);
          *puVar5 = (char)((uint)(*(int *)(iVar2 + (uVar3 + 0x700) * 4) +
                                 *(int *)(iVar2 + (uVar4 + 0x600) * 4) +
                                 *(int *)(iVar2 + (uVar7 + 0x500) * 4)) >> 0x10);
          pbVar8 = pbVar8 + 4;
          puVar5 = puVar5 + 1;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        } while (iVar9 != 0);
        param_4 = param_4 + 1;
        param_2 = param_2 + 1;
        iVar9 = param_5 + -1;
        bVar1 = 0 < param_5;
        param_5 = iVar9;
      } while (iVar9 != 0 && bVar1);
    }
    break;
  case 0xb:
  case 0xf:
    if ((0 < param_5) && (iVar6 = *(int *)(param_1 + 0x1c), iVar6 != 0)) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x198) + 8);
      do {
        iVar9 = iVar6;
        pbVar8 = (byte *)(*param_2 + 1);
        puVar5 = *(undefined1 **)(param_3[2] + param_4 * 4);
        puVar10 = *(undefined1 **)(*param_3 + param_4 * 4);
        puVar11 = *(undefined1 **)(param_3[1] + param_4 * 4);
        do {
          uVar3 = (uint)*pbVar8;
          iVar9 = iVar9 + -1;
          uVar4 = (uint)pbVar8[1];
          uVar7 = (uint)pbVar8[2];
          *puVar10 = (char)((uint)(*(int *)(iVar2 + uVar3 * 4) +
                                   *(int *)(iVar2 + (uVar4 + 0x100) * 4) +
                                  *(int *)(iVar2 + (uVar7 + 0x200) * 4)) >> 0x10);
          *puVar11 = (char)((uint)(*(int *)(iVar2 + (uVar3 + 0x300) * 4) +
                                   *(int *)(iVar2 + (uVar4 + 0x400) * 4) +
                                  *(int *)(iVar2 + (uVar7 + 0x500) * 4)) >> 0x10);
          *puVar5 = (char)((uint)(*(int *)(iVar2 + (uVar3 + 0x500) * 4) +
                                  *(int *)(iVar2 + (uVar4 + 0x600) * 4) +
                                 *(int *)(iVar2 + (uVar7 + 0x700) * 4)) >> 0x10);
          pbVar8 = pbVar8 + 4;
          puVar5 = puVar5 + 1;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        } while (iVar9 != 0);
        param_4 = param_4 + 1;
        param_2 = param_2 + 1;
        iVar9 = param_5 + -1;
        bVar1 = 0 < param_5;
        param_5 = iVar9;
      } while (iVar9 != 0 && bVar1);
    }
    break;
  default:
    if ((0 < param_5) && (iVar6 = *(int *)(param_1 + 0x1c), iVar6 != 0)) {
      iVar2 = *(int *)(*(int *)(param_1 + 0x198) + 8);
      do {
        pbVar8 = (byte *)*param_2;
        iVar9 = iVar6;
        puVar5 = *(undefined1 **)(param_3[2] + param_4 * 4);
        puVar10 = *(undefined1 **)(*param_3 + param_4 * 4);
        puVar11 = *(undefined1 **)(param_3[1] + param_4 * 4);
        do {
          uVar3 = (uint)*pbVar8;
          iVar9 = iVar9 + -1;
          uVar4 = (uint)pbVar8[1];
          uVar7 = (uint)pbVar8[2];
          *puVar10 = (char)((uint)(*(int *)(iVar2 + (uVar7 + 0x200) * 4) +
                                  *(int *)(iVar2 + uVar3 * 4) +
                                  *(int *)(iVar2 + (uVar4 + 0x100) * 4)) >> 0x10);
          *puVar11 = (char)((uint)(*(int *)(iVar2 + (uVar3 + 0x300) * 4) +
                                   *(int *)(iVar2 + (uVar4 + 0x400) * 4) +
                                  *(int *)(iVar2 + (uVar7 + 0x500) * 4)) >> 0x10);
          *puVar5 = (char)((uint)(*(int *)(iVar2 + (uVar3 + 0x500) * 4) +
                                  *(int *)(iVar2 + (uVar4 + 0x600) * 4) +
                                 *(int *)(iVar2 + (uVar7 + 0x700) * 4)) >> 0x10);
          pbVar8 = pbVar8 + 3;
          puVar5 = puVar5 + 1;
          puVar10 = puVar10 + 1;
          puVar11 = puVar11 + 1;
        } while (iVar9 != 0);
        param_4 = param_4 + 1;
        param_2 = param_2 + 1;
        iVar9 = param_5 + -1;
        bVar1 = 0 < param_5;
        param_5 = iVar9;
      } while (iVar9 != 0 && bVar1);
    }
  }
  return;
}


// ==== 0052b14e  FUN_0052b14e  size=234

void FUN_0052b14e(int param_1,undefined4 *param_2,int *param_3,int param_4,int param_5)

{
  bool bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined1 *puVar10;
  byte *pbVar11;
  undefined1 *puVar12;
  undefined1 *puVar13;
  
  if ((0 < param_5) && (iVar4 = *(int *)(param_1 + 0x1c), iVar4 != 0)) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x198) + 8);
    do {
      pbVar6 = (byte *)*param_2;
      iVar8 = iVar4;
      puVar10 = *(undefined1 **)(param_3[1] + param_4 * 4);
      pbVar11 = *(byte **)(param_3[3] + param_4 * 4);
      puVar12 = *(undefined1 **)(param_3[2] + param_4 * 4);
      puVar13 = *(undefined1 **)(*param_3 + param_4 * 4);
      do {
        iVar8 = iVar8 + -1;
        uVar7 = *pbVar6 ^ 0xff;
        bVar2 = pbVar6[2];
        uVar5 = pbVar6[1] ^ 0xff;
        *pbVar11 = pbVar6[3];
        uVar9 = bVar2 ^ 0xff;
        *puVar13 = (char)((uint)(*(int *)(iVar3 + (uVar9 + 0x200) * 4) +
                                *(int *)(iVar3 + uVar7 * 4) + *(int *)(iVar3 + (uVar5 + 0x100) * 4))
                         >> 0x10);
        *puVar10 = (char)((uint)(*(int *)(iVar3 + (uVar7 + 0x300) * 4) +
                                 *(int *)(iVar3 + (uVar5 + 0x400) * 4) +
                                *(int *)(iVar3 + (uVar9 + 0x500) * 4)) >> 0x10);
        *puVar12 = (char)((uint)(*(int *)(iVar3 + (uVar7 + 0x500) * 4) +
                                 *(int *)(iVar3 + (uVar5 + 0x600) * 4) +
                                *(int *)(iVar3 + (uVar9 + 0x700) * 4)) >> 0x10);
        pbVar6 = pbVar6 + 4;
        puVar10 = puVar10 + 1;
        pbVar11 = pbVar11 + 1;
        puVar12 = puVar12 + 1;
        puVar13 = puVar13 + 1;
      } while (iVar8 != 0);
      param_4 = param_4 + 1;
      param_2 = param_2 + 1;
      bVar1 = 1 < param_5;
      param_5 = param_5 + -1;
    } while (bVar1);
  }
  return;
}


// ==== 0052b238  FUN_0052b238  size=336

void FUN_0052b238(int *param_1)

{
  bool bVar1;
  undefined4 *puVar2;
  int iVar3;
  code *pcVar4;
  int extraout_r1;
  int extraout_r1_00;
  int iVar5;
  int *piVar6;
  
  puVar2 = (undefined4 *)(**(code **)param_1[1])(param_1,1,0x34);
  param_1[0x67] = (int)puVar2;
  *puVar2 = &DAT_0052b3b1;
  puVar2[1] = 0x52b3b3;
  puVar2[2] = 0;
  if (param_1[0x37] != 0) {
    *(undefined4 *)(*param_1 + 0x14) = 0x1a;
    (**(code **)*param_1)(param_1);
  }
  if (0 < param_1[0x13]) {
    iVar5 = 0;
    piVar6 = (int *)(param_1[0x15] + 0xc);
    bVar1 = true;
    do {
      if ((piVar6[-1] == param_1[0x43]) && (*piVar6 == param_1[0x44])) {
        if (param_1[0x39] == 0) {
          puVar2[iVar5 + 3] = 0x52b521;
        }
        else {
          puVar2[iVar5 + 3] = 0x52b403;
LAB_0052b312:
          puVar2[2] = 1;
        }
      }
      else {
        if (param_1[0x43] == piVar6[-1] * 2) {
          if (*piVar6 != param_1[0x44]) {
            if (param_1[0x44] == *piVar6 * 2) {
              if (param_1[0x39] != 0) {
                puVar2[iVar5 + 3] = 0x52b5ed;
                goto LAB_0052b312;
              }
              iVar3 = FUN_00521960();
              if (iVar3 == 0) {
                puVar2[iVar5 + 3] = 0x52bcdd;
              }
              else {
                puVar2[iVar5 + 3] = &DAT_005219e7;
              }
              goto LAB_0052b2b2;
            }
            goto LAB_0052b29e;
          }
          iVar3 = FUN_00521960();
          if (iVar3 == 0) {
            pcVar4 = (code *)0x52b56d;
          }
          else {
            pcVar4 = (code *)&DAT_005219e9;
          }
        }
        else {
LAB_0052b29e:
          FUN_00579ee0();
          if ((extraout_r1 != 0) || (FUN_00579ee0(param_1[0x44],*piVar6), extraout_r1_00 != 0)) {
            *(undefined4 *)(*param_1 + 0x14) = 0x27;
            (**(code **)*param_1)(param_1);
            goto LAB_0052b2b2;
          }
          pcVar4 = (code *)0x52bd7f;
        }
        puVar2[iVar5 + 3] = pcVar4;
        bVar1 = false;
      }
LAB_0052b2b2:
      iVar5 = iVar5 + 1;
      piVar6 = piVar6 + 0x16;
    } while (iVar5 < param_1[0x13]);
    if ((!bVar1) && (param_1[0x39] != 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x65;
                    /* WARNING: Could not recover jumptable at 0x0052b380. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*param_1 + 4))(param_1,0);
      return;
    }
  }
  return;
}


// ==== 0052b3b2  FUN_0052b3b2  size=80

void FUN_0052b3b2(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (0 < *(int *)(param_1 + 0x4c)) {
    iVar1 = *(int *)(param_1 + 0x19c);
    iVar2 = *(int *)(param_1 + 0x54);
    iVar3 = 0;
    do {
      (**(code **)(iVar1 + 0xc + iVar3 * 4))
                (param_1,iVar2,*(int *)(param_2 + iVar3 * 4) + param_3 * 4,
                 *(int *)(param_4 + iVar3 * 4) + param_5 * *(int *)(iVar2 + 0xc) * 4);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x58;
    } while (iVar3 < *(int *)(param_1 + 0x4c));
  }
  return;
}


// ==== 0052b402  FUN_0052b402  size=286

void FUN_0052b402(int param_1,int param_2,int param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int unaff_r5;
  int *piVar8;
  byte *pbVar9;
  int unaff_r7;
  int iVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  byte *pbVar15;
  byte *pbVar16;
  bool bVar17;
  
  iVar2 = *(int *)(param_1 + 0x110);
  bVar17 = SBORROW4(iVar2,-1);
  iVar7 = iVar2 + 1;
  iVar10 = *(int *)(param_2 + 0x1c);
  if (-2 < iVar2) {
    unaff_r5 = *(int *)(param_1 + 0x1c);
    unaff_r7 = iVar10 * 8 - unaff_r5;
    bVar17 = SBORROW4(unaff_r7,1);
    iVar7 = unaff_r7 + -1;
  }
  if (iVar7 < 0 == bVar17) {
    iVar2 = iVar2 + 2;
    piVar8 = (int *)(param_3 + -4);
    do {
      FUN_0057a3e8(*piVar8 + unaff_r5,unaff_r7,*(undefined1 *)(*piVar8 + unaff_r5 + -1));
      iVar2 = iVar2 + -1;
      piVar8 = piVar8 + 1;
    } while (iVar2 != 0);
  }
  if (0 < *(int *)(param_2 + 0xc)) {
    iVar2 = *(int *)(param_1 + 0xe4) * -0x200 + 0x10000;
    iVar14 = *(int *)(param_1 + 0xe4) * 0x40;
    iVar7 = 0;
    do {
      iVar3 = iVar7 + 1;
      pbVar16 = *(byte **)(param_3 + iVar3 * 4);
      pbVar9 = *(byte **)(param_3 + iVar7 * 4);
      pbVar15 = *(byte **)(param_3 + iVar7 * 4 + -4);
      uVar13 = (uint)*pbVar9;
      iVar4 = (uint)*pbVar16 + (uint)*pbVar15 + uVar13;
      pbVar9 = pbVar9 + 1;
      iVar11 = (uint)pbVar16[1] + (uint)pbVar15[1] + (uint)*pbVar9;
      puVar5 = *(undefined1 **)(param_4 + iVar7 * 4);
      *puVar5 = (char)(iVar2 * uVar13 + (iVar4 + (uint)*pbVar16 + (uint)*pbVar15 + iVar11) * iVar14
                       + 0x8000 >> 0x10);
      puVar5 = puVar5 + 1;
      iVar7 = iVar10 * -8 + 2;
      pbVar15 = pbVar15 + 2;
      pbVar16 = pbVar16 + 2;
      do {
        iVar12 = iVar11;
        bVar1 = *pbVar9;
        bVar17 = iVar7 != -1;
        iVar7 = iVar7 + 1;
        pbVar9 = pbVar9 + 1;
        iVar11 = (uint)*pbVar9 + (uint)*pbVar15 + (uint)*pbVar16;
        puVar6 = puVar5 + 1;
        *puVar5 = (char)(iVar2 * (uint)bVar1 + (((iVar4 + iVar12) - (uint)bVar1) + iVar11) * iVar14
                         + 0x8000 >> 0x10);
        iVar4 = iVar12;
        puVar5 = puVar6;
        pbVar15 = pbVar15 + 1;
        pbVar16 = pbVar16 + 1;
      } while (bVar17);
      *puVar6 = (char)(iVar2 * (uint)*pbVar9 + ((iVar12 + iVar11 * 2) - (uint)*pbVar9) * iVar14 +
                       0x8000 >> 0x10);
      iVar7 = iVar3;
    } while (iVar3 < *(int *)(param_2 + 0xc));
  }
  return;
}


// ==== 0052b520  FUN_0052b520  size=76

void FUN_0052b520(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  
  FUN_0052560c(param_3,0,param_4,0,*(undefined4 *)(param_1 + 0x110),*(undefined4 *)(param_1 + 0x1c))
  ;
  iVar2 = *(int *)(param_1 + 0x110);
  iVar1 = iVar2;
  if (0 < iVar2) {
    param_1 = *(int *)(param_1 + 0x1c);
    iVar1 = *(int *)(param_2 + 0x1c) * 8 - param_1;
    param_2 = iVar1;
  }
  if (0 < iVar1) {
    do {
      FUN_0057a3e8(*param_4 + param_1,param_2,*(undefined1 *)(*param_4 + param_1 + -1));
      iVar2 = iVar2 + -1;
      param_4 = param_4 + 1;
    } while (iVar2 != 0);
  }
  return;
}


// ==== 0052b56c  FUN_0052b56c  size=128

void FUN_0052b56c(int param_1,int param_2,int *param_3,int param_4)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  int unaff_r5;
  int *piVar4;
  int iVar5;
  int unaff_r7;
  int iVar6;
  uint uVar7;
  int iVar8;
  
  iVar3 = *(int *)(param_1 + 0x110);
  iVar8 = *(int *)(param_2 + 0x1c);
  iVar6 = iVar3;
  if (0 < iVar3) {
    unaff_r5 = *(int *)(param_1 + 0x1c);
    iVar6 = iVar8 * 0x10 - unaff_r5;
    unaff_r7 = iVar6;
  }
  piVar4 = param_3;
  if (0 < iVar6) {
    do {
      FUN_0057a3e8(*piVar4 + unaff_r5,unaff_r7,*(undefined1 *)(*piVar4 + unaff_r5 + -1));
      iVar3 = iVar3 + -1;
      piVar4 = piVar4 + 1;
    } while (iVar3 != 0);
  }
  if ((0 < *(int *)(param_2 + 0xc)) && (iVar8 = iVar8 << 3, iVar8 != 0)) {
    iVar6 = 0;
    do {
      uVar7 = 0;
      iVar3 = iVar8;
      pbVar1 = (byte *)param_3[iVar6];
      puVar2 = *(undefined1 **)(param_4 + iVar6 * 4);
      do {
        iVar3 = iVar3 + -1;
        iVar5 = *pbVar1 + uVar7;
        uVar7 = uVar7 ^ 1;
        *puVar2 = (char)(iVar5 + (uint)pbVar1[1] >> 1);
        pbVar1 = pbVar1 + 2;
        puVar2 = puVar2 + 1;
      } while (iVar3 != 0);
      iVar6 = iVar6 + 1;
    } while (iVar6 < *(int *)(param_2 + 0xc));
  }
  return;
}


// ==== 0052b5ec  FUN_0052b5ec  size=1776

void FUN_0052b5ec(int param_1,int param_2,int param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  undefined8 *puVar15;
  undefined1 *puVar16;
  byte *pbVar17;
  byte *pbVar18;
  int unaff_r4;
  byte *pbVar19;
  int *piVar20;
  byte *pbVar21;
  int unaff_r6;
  byte *pbVar22;
  byte *pbVar23;
  int iVar24;
  byte *pbVar25;
  int iVar26;
  byte *pbVar27;
  byte *pbVar28;
  byte *pbVar29;
  undefined1 *puVar30;
  byte *pbVar31;
  char cVar32;
  bool bVar33;
  longlong lVar34;
  undefined1 in_q0 [16];
  undefined1 extraout_var [12];
  undefined4 extraout_s4;
  undefined1 in_q1 [16];
  undefined1 extraout_var_00 [12];
  undefined1 auVar35 [16];
  undefined1 in_q3 [16];
  undefined1 in_q4 [16];
  undefined1 in_q6 [16];
  undefined8 unaff_d14;
  undefined8 unaff_d15;
  undefined8 uVar36;
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined8 uVar39;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 in_q11 [16];
  undefined1 auVar42 [16];
  undefined1 in_q12 [16];
  undefined1 auVar43 [16];
  undefined1 in_q13 [16];
  undefined1 auVar44 [16];
  undefined1 in_q14 [16];
  undefined1 auVar45 [16];
  undefined1 auStack_300 [8];
  int local_2f8;
  uint local_2f4;
  uint local_2f0;
  int local_2ec;
  int local_2e8;
  undefined4 local_2e4;
  int local_2e0;
  int local_2dc;
  uint local_2d8;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined8 uStack_2a8;
  int local_a8;
  int local_a4;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_48;
  undefined8 uStack_40;
  
  uStack_68 = in_q4._0_8_;
  uStack_60 = in_q4._8_8_;
  uStack_48 = in_q6._0_8_;
  uStack_40 = in_q6._8_8_;
  puVar30 = auStack_300;
  iVar12 = *(int *)(param_1 + 0x110);
  local_2e4 = param_4;
  local_2e0 = param_3;
  local_2dc = param_2;
  bVar33 = SBORROW4(iVar12,-1);
  iVar14 = iVar12 + 1;
  iVar26 = *(int *)(param_2 + 0x1c);
  if (-2 < iVar12) {
    unaff_r6 = *(int *)(param_1 + 0x1c);
    unaff_r4 = iVar26 * 0x10 - unaff_r6;
    bVar33 = SBORROW4(unaff_r4,1);
    iVar14 = unaff_r4 + -1;
  }
  if (iVar14 < 0 == bVar33) {
    iVar12 = iVar12 + 2;
    piVar20 = (int *)(param_3 + -4);
    do {
      in_q0._0_4_ = FUN_0057a3e8(*piVar20 + unaff_r6,unaff_r4,
                                 *(undefined1 *)(*piVar20 + unaff_r6 + -1));
      in_q1._4_12_ = extraout_var_00;
      in_q1._0_4_ = extraout_s4;
      in_q0._4_12_ = extraout_var;
      iVar12 = iVar12 + -1;
      piVar20 = piVar20 + 1;
    } while (iVar12 != 0);
  }
  if (0 < *(int *)(local_2dc + 0xc)) {
    iVar12 = 0;
    iVar14 = *(int *)(param_1 + 0xe4) << 4;
    iVar24 = *(int *)(param_1 + 0xe4) * -0x50 + 0x4000;
    local_2e8 = iVar26 * 0x10 + -1;
    local_2d8 = iVar26 * 8 - 2;
    local_2ec = iVar26 * 8 + -1;
    local_2f0 = local_2d8 & 0xe;
    local_2c0 = CONCAT44(iVar14,iVar14);
    uStack_2b8 = CONCAT44(iVar14,iVar14);
    local_2f4 = local_2d8 & 0xfffffff0;
    local_2f8 = (local_2d8 & 0xfffffff0) << 1;
    uVar13 = 0;
    local_a8 = iVar14;
    local_a4 = iVar24;
    local_2b0 = CONCAT44(iVar24,iVar24);
    uStack_2a8 = CONCAT44(iVar24,iVar24);
    do {
      iVar26 = *(int *)(puVar30 + 0x20);
      *(int *)(puVar30 + 0x2c) = iVar12;
      pbVar31 = *(byte **)(iVar26 + uVar13 * 4);
      pbVar29 = *(byte **)(iVar26 + (uVar13 | 1) * 4);
      *(uint *)(puVar30 + 0x280) = (uint)pbVar31[1];
      bVar1 = *pbVar31;
      bVar2 = *pbVar29;
      bVar3 = pbVar29[1];
      *(uint *)(puVar30 + 0x30) = uVar13 + 2;
      pbVar25 = *(byte **)(iVar26 + uVar13 * 4 + -4);
      pbVar27 = *(byte **)(iVar26 + (uVar13 + 2) * 4);
      bVar4 = *pbVar25;
      bVar5 = pbVar25[1];
      bVar6 = pbVar27[1];
      bVar7 = *pbVar27;
      bVar8 = pbVar31[2];
      *(byte **)(puVar30 + 0x3c) = pbVar31 + 2;
      bVar9 = pbVar29[2];
      *(byte **)(puVar30 + 0x38) = pbVar29 + 2;
      pbVar22 = pbVar25 + 2;
      bVar10 = *pbVar22;
      bVar11 = pbVar27[2];
      *(byte **)(puVar30 + 0x34) = pbVar27 + 2;
      uVar13 = *(uint *)(puVar30 + 0x28);
      puVar16 = *(undefined1 **)(*(int *)(puVar30 + 0x1c) + iVar12 * 4);
      pbVar28 = puVar16 + 1;
      *puVar16 = (char)(((uint)bVar1 + (uint)bVar2 + *(int *)(puVar30 + 0x280) + (uint)bVar3) *
                        iVar24 + iVar14 * ((uint)bVar4 * 3 + (uint)bVar7 * 3 + (uint)bVar10 +
                                           (uint)bVar11 +
                                          (uint)bVar6 * 2 +
                                          (uint)bVar5 * 2 + ((uint)bVar1 + (uint)bVar2) * 2 +
                                          (uint)bVar8 * 2 + (uint)bVar9 * 2) + 0x8000 >> 0x10);
      if (uVar13 < 0x10) {
LAB_0052bbc4:
        iVar14 = *(int *)(puVar30 + 0x3c);
        iVar26 = *(int *)(puVar30 + 0x34);
        iVar12 = *(int *)(puVar30 + 0x38);
      }
      else {
        *(byte **)(puVar30 + 0x280) = pbVar22;
        pbVar21 = puVar16 + *(int *)(puVar30 + 0x14);
        iVar14 = *(int *)(puVar30 + 0x18);
        bVar33 = pbVar31 + iVar14 <= pbVar28 || pbVar21 <= pbVar31 + 1;
        if (pbVar31 + iVar14 <= pbVar28 || pbVar21 <= pbVar31 + 1) {
          bVar33 = pbVar21 <= pbVar29 + 1 || pbVar29 + iVar14 <= pbVar28;
        }
        if (bVar33 && (pbVar25 + iVar14 <= pbVar28 || pbVar21 <= pbVar25 + 1)) {
          pbVar22 = *(byte **)(puVar30 + 0x280);
          if (pbVar28 < pbVar27 + iVar14 && pbVar27 + 1 < pbVar21) {
            uVar13 = *(uint *)(puVar30 + 0x28);
          }
          else {
            iVar14 = *(int *)(puVar30 + 8);
            iVar26 = 0;
            iVar12 = *(int *)(puVar30 + 0xc);
            pbVar22 = pbVar22 + iVar14;
            *(int *)(puVar30 + 0x3c) = *(int *)(puVar30 + 0x3c) + iVar14;
            *(int *)(puVar30 + 0x38) = *(int *)(puVar30 + 0x38) + iVar14;
            *(int *)(puVar30 + 0x34) = *(int *)(puVar30 + 0x34) + iVar14;
            pbVar21 = pbVar28 + iVar12;
            do {
              puVar15 = (undefined8 *)(puVar30 + 0xe0);
              pbVar18 = pbVar25 + iVar26 + 1;
              pbVar17 = pbVar25 + iVar26 + 3;
              pbVar19 = (byte *)0x3d0;
              pbVar23 = (byte *)0x3e0;
              lVar34 = 8;
              while( true ) {
                *pbVar19 = *pbVar18;
                pbVar18 = pbVar18 + 1;
                *pbVar23 = *pbVar18;
                pbVar18 = pbVar18 + 1;
                lVar34 = lVar34 + -1;
                if (lVar34 == 0) break;
                pbVar19 = pbVar19 + 1;
                pbVar23 = pbVar23 + 1;
              }
              pbVar19 = (byte *)0x3d8;
              pbVar23 = (byte *)0x3e8;
              lVar34 = 8;
              while( true ) {
                *pbVar19 = *pbVar18;
                pbVar18 = pbVar18 + 1;
                *pbVar23 = *pbVar18;
                pbVar18 = pbVar18 + 1;
                lVar34 = lVar34 + -1;
                if (lVar34 == 0) break;
                pbVar19 = pbVar19 + 1;
                pbVar23 = pbVar23 + 1;
              }
              auVar37 = VectorCopyLong(in_q13._8_8_,1,1);
              auVar41 = VectorCopyLong(in_q14._8_8_,1,1);
              iVar12 = iVar12 + -0x10;
              cVar32 = iVar12 == 0;
              pbVar19 = (byte *)0x3b0;
              pbVar23 = (byte *)0x3c0;
              lVar34 = 8;
              while( true ) {
                *pbVar19 = *pbVar17;
                pbVar17 = pbVar17 + 1;
                *pbVar23 = *pbVar17;
                pbVar17 = pbVar17 + 1;
                lVar34 = lVar34 + -1;
                if (lVar34 == 0) break;
                pbVar19 = pbVar19 + 1;
                pbVar23 = pbVar23 + 1;
              }
              pbVar19 = (byte *)0x3b8;
              pbVar23 = (byte *)0x3c8;
              lVar34 = 8;
              while( true ) {
                *pbVar19 = *pbVar17;
                pbVar17 = pbVar17 + 1;
                *pbVar23 = *pbVar17;
                pbVar17 = pbVar17 + 1;
                lVar34 = lVar34 + -1;
                if (lVar34 == 0) break;
                pbVar19 = pbVar19 + 1;
                pbVar23 = pbVar23 + 1;
              }
              auVar40 = VectorCopyLong(in_q12._8_8_,1,1);
              pbVar18 = pbVar27 + iVar26 + 1;
              pbVar17 = pbVar27 + iVar26 + 3;
              *puVar15 = in_q13._0_8_;
              puVar15[1] = in_q13._8_8_;
              puVar15[2] = in_q14._0_8_;
              puVar15[3] = in_q14._8_8_;
              auVar35 = VectorAdd(auVar40._8_8_,auVar37._8_8_,2,1);
              *(longlong *)(puVar30 + 0x100) = in_q11._0_8_;
              *(longlong *)(puVar30 + 0x108) = in_q11._8_8_;
              *(longlong *)(puVar30 + 0x110) = in_q12._0_8_;
              *(longlong *)(puVar30 + 0x118) = in_q12._8_8_;
              auVar42 = VectorCopyLong(in_q11._8_8_,1,1);
              *(longlong *)(puVar30 + 0x260) = auVar37._0_8_;
              *(longlong *)(puVar30 + 0x268) = auVar37._8_8_;
              *(longlong *)(puVar30 + 0x280) = auVar40._0_8_;
              *(longlong *)(puVar30 + 0x288) = auVar40._8_8_;
              auVar37 = VectorAdd(auVar42._8_8_,auVar41._8_8_,2,1);
              *(longlong *)(puVar30 + 0x240) = auVar41._0_8_;
              *(longlong *)(puVar30 + 0x248) = auVar41._8_8_;
              *(longlong *)(puVar30 + 0x270) = auVar42._0_8_;
              *(longlong *)(puVar30 + 0x278) = auVar42._8_8_;
              puVar15 = (undefined8 *)(puVar30 + 0x80);
              pbVar19 = (byte *)0x360;
              pbVar23 = (byte *)0x370;
              lVar34 = 8;
              while( true ) {
                *pbVar19 = *pbVar18;
                pbVar18 = pbVar18 + 1;
                *pbVar23 = *pbVar18;
                pbVar18 = pbVar18 + 1;
                lVar34 = lVar34 + -1;
                if (lVar34 == 0) break;
                pbVar19 = pbVar19 + 1;
                pbVar23 = pbVar23 + 1;
              }
              pbVar19 = (byte *)0x368;
              pbVar23 = (byte *)0x378;
              lVar34 = 8;
              while( true ) {
                *pbVar19 = *pbVar18;
                pbVar18 = pbVar18 + 1;
                *pbVar23 = *pbVar18;
                pbVar18 = pbVar18 + 1;
                lVar34 = lVar34 + -1;
                if (lVar34 == 0) break;
                pbVar19 = pbVar19 + 1;
                pbVar23 = pbVar23 + 1;
              }
              auVar40 = VectorCopyLong(unaff_d15,1,1);
              *puVar15 = in_q6._0_8_;
              puVar15[1] = in_q6._8_8_;
              puVar15[2] = unaff_d14;
              puVar15[3] = unaff_d15;
              auVar37 = VectorAdd(auVar37,auVar40._8_8_,2,1);
              *(longlong *)(puVar30 + 0x230) = auVar40._0_8_;
              *(longlong *)(puVar30 + 0x238) = auVar40._8_8_;
              puVar15 = (undefined8 *)(puVar30 + 0x220);
              pbVar19 = (byte *)0x300;
              pbVar23 = (byte *)0x310;
              lVar34 = 8;
              while( true ) {
                *pbVar19 = *pbVar17;
                pbVar17 = pbVar17 + 1;
                *pbVar23 = *pbVar17;
                pbVar17 = pbVar17 + 1;
                lVar34 = lVar34 + -1;
                if (lVar34 == 0) break;
                pbVar19 = pbVar19 + 1;
                pbVar23 = pbVar23 + 1;
              }
              pbVar19 = (byte *)0x308;
              pbVar23 = (byte *)0x318;
              lVar34 = 8;
              while( true ) {
                *pbVar19 = *pbVar17;
                pbVar17 = pbVar17 + 1;
                *pbVar23 = *pbVar17;
                pbVar17 = pbVar17 + 1;
                lVar34 = lVar34 + -1;
                if (lVar34 == 0) break;
                pbVar19 = pbVar19 + 1;
                pbVar23 = pbVar23 + 1;
              }
              auVar40 = VectorCopyLong(in_q0._8_8_,1,1);
              pbVar18 = pbVar31 + iVar26 + 1;
              pbVar17 = pbVar31 + iVar26 + 3;
              pbVar19 = (byte *)0x330;
              pbVar23 = (byte *)0x340;
              lVar34 = 8;
              while( true ) {
                *pbVar19 = *pbVar18;
                pbVar18 = pbVar18 + 1;
                *pbVar23 = *pbVar18;
                pbVar18 = pbVar18 + 1;
                lVar34 = lVar34 + -1;
                if (lVar34 == 0) break;
                pbVar19 = pbVar19 + 1;
                pbVar23 = pbVar23 + 1;
              }
              pbVar19 = (byte *)0x338;
              pbVar23 = (byte *)0x348;
              lVar34 = 8;
              while( true ) {
                *pbVar19 = *pbVar18;
                pbVar18 = pbVar18 + 1;
                *pbVar23 = *pbVar18;
                pbVar18 = pbVar18 + 1;
                lVar34 = lVar34 + -1;
                if (lVar34 == 0) break;
                pbVar19 = pbVar19 + 1;
                pbVar23 = pbVar23 + 1;
              }
              auVar37 = VectorAdd(auVar37,auVar40._8_8_,2,1);
              *puVar15 = auVar40._0_8_;
              puVar15[1] = auVar40._8_8_;
              auVar40 = VectorCopyLong(in_q3._8_8_,1,1);
              puVar15 = (undefined8 *)(puVar30 + 0x210);
              pbVar19 = (byte *)0x3a0;
              pbVar23 = (byte *)0x3b0;
              lVar34 = 8;
              while( true ) {
                *pbVar19 = *pbVar17;
                pbVar17 = pbVar17 + 1;
                *pbVar23 = *pbVar17;
                pbVar17 = pbVar17 + 1;
                lVar34 = lVar34 + -1;
                if (lVar34 == 0) break;
                pbVar19 = pbVar19 + 1;
                pbVar23 = pbVar23 + 1;
              }
              pbVar19 = &DAT_000003a8;
              pbVar23 = (byte *)0x3b8;
              lVar34 = 8;
              while( true ) {
                *pbVar19 = *pbVar17;
                pbVar17 = pbVar17 + 1;
                *pbVar23 = *pbVar17;
                pbVar17 = pbVar17 + 1;
                lVar34 = lVar34 + -1;
                if (lVar34 == 0) break;
                pbVar19 = pbVar19 + 1;
                pbVar23 = pbVar23 + 1;
              }
              pbVar17 = pbVar29 + iVar26;
              iVar26 = iVar26 + 0x20;
              auVar38 = VectorAdd(auVar37,auVar40._8_8_,2,1);
              pbVar18 = pbVar17 + 1;
              *puVar15 = auVar40._0_8_;
              puVar15[1] = auVar40._8_8_;
              auVar40 = VectorCopyLong(auVar42._8_8_,1,1);
              puVar15 = (undefined8 *)(puVar30 + 0x60);
              pbVar19 = (byte *)0x3d0;
              pbVar23 = (byte *)0x3e0;
              lVar34 = 8;
              auVar37 = auVar41;
              while( true ) {
                *pbVar19 = *pbVar18;
                pbVar18 = pbVar18 + 1;
                *pbVar23 = *pbVar18;
                pbVar18 = pbVar18 + 1;
                lVar34 = lVar34 + -1;
                if (lVar34 == 0) break;
                pbVar19 = pbVar19 + 1;
                pbVar23 = pbVar23 + 1;
              }
              pbVar19 = (byte *)0x3d8;
              pbVar23 = (byte *)0x3e8;
              lVar34 = 8;
              while( true ) {
                *pbVar19 = *pbVar18;
                pbVar18 = pbVar18 + 1;
                *pbVar23 = *pbVar18;
                pbVar18 = pbVar18 + 1;
                lVar34 = lVar34 + -1;
                if (lVar34 == 0) break;
                pbVar19 = pbVar19 + 1;
                pbVar23 = pbVar23 + 1;
              }
              pbVar17 = pbVar17 + 3;
              auVar38 = VectorAdd(auVar38,auVar40._8_8_,2,1);
              *puVar15 = auVar37._0_8_;
              puVar15[1] = auVar37._8_8_;
              puVar15[2] = auVar42._0_8_;
              puVar15[3] = auVar42._8_8_;
              *(longlong *)(puVar30 + 0x1e0) = auVar40._0_8_;
              *(longlong *)(puVar30 + 0x1e8) = auVar40._8_8_;
              auVar42 = VectorCopyLong(in_q13._8_8_,1,1);
              *(longlong *)(puVar30 + 0xd0) = in_q13._0_8_;
              *(longlong *)(puVar30 + 0xd8) = in_q13._8_8_;
              *(longlong *)(puVar30 + 0x1a0) = auVar42._0_8_;
              *(longlong *)(puVar30 + 0x1a8) = auVar42._8_8_;
              auVar40 = VectorAdd(auVar38,auVar42._8_8_,2,1);
              puVar15 = (undefined8 *)(puVar30 + 0xc0);
              pbVar19 = (byte *)0x390;
              pbVar23 = (byte *)0x3a0;
              lVar34 = 8;
              while( true ) {
                *pbVar19 = *pbVar17;
                pbVar17 = pbVar17 + 1;
                *pbVar23 = *pbVar17;
                pbVar17 = pbVar17 + 1;
                lVar34 = lVar34 + -1;
                if (lVar34 == 0) break;
                pbVar19 = pbVar19 + 1;
                pbVar23 = pbVar23 + 1;
              }
              pbVar19 = &DAT_00000398;
              pbVar23 = &DAT_000003a8;
              lVar34 = 8;
              while( true ) {
                *pbVar19 = *pbVar17;
                pbVar17 = pbVar17 + 1;
                *pbVar23 = *pbVar17;
                pbVar17 = pbVar17 + 1;
                lVar34 = lVar34 + -1;
                if (lVar34 == 0) break;
                pbVar19 = pbVar19 + 1;
                pbVar23 = pbVar23 + 1;
              }
              auVar38 = VectorCopyLong(auVar41._8_8_,1,1);
              *puVar15 = auVar41._0_8_;
              puVar15[1] = auVar41._8_8_;
              auVar41 = VectorAdd(auVar40,auVar38._8_8_,2,1);
              *(longlong *)(puVar30 + 400) = auVar38._0_8_;
              *(longlong *)(puVar30 + 0x198) = auVar38._8_8_;
              auVar41 = VectorShiftLeft(auVar41,1,0x20,0);
              *(longlong *)(puVar30 + 0xb0) = in_q6._0_8_;
              *(longlong *)(puVar30 + 0xb8) = in_q6._8_8_;
              auVar40 = VectorCopyLong(in_q6._8_8_,1,1);
              auVar41 = VectorAdd(auVar35,auVar41,4);
              *(longlong *)(puVar30 + 0x180) = auVar40._0_8_;
              *(longlong *)(puVar30 + 0x188) = auVar40._8_8_;
              auVar41 = VectorAdd(auVar41,auVar40._8_8_,2,1);
              *(longlong *)(puVar30 + 0xa0) = in_q1._0_8_;
              *(longlong *)(puVar30 + 0xa8) = in_q1._8_8_;
              auVar35 = VectorCopyLong(in_q1._8_8_,1,1);
              *(longlong *)(puVar30 + 0x170) = auVar35._0_8_;
              *(longlong *)(puVar30 + 0x178) = auVar35._8_8_;
              auVar41 = VectorAdd(auVar41,auVar35._8_8_,2,1);
              *(longlong *)(puVar30 + 0x160) = in_q4._0_8_;
              *(longlong *)(puVar30 + 0x168) = in_q4._8_8_;
              auVar38 = VectorCopyLong(in_q4._8_8_,1,1);
              *(longlong *)(puVar30 + 0x1f0) = auVar38._0_8_;
              *(longlong *)(puVar30 + 0x1f8) = auVar38._8_8_;
              auVar35 = VectorCopyLong(auVar37._8_8_,1,1);
              *(longlong *)(puVar30 + 0x150) = auVar37._0_8_;
              *(longlong *)(puVar30 + 0x158) = auVar37._8_8_;
              *(longlong *)(puVar30 + 0x200) = auVar35._0_8_;
              *(longlong *)(puVar30 + 0x208) = auVar35._8_8_;
              auVar40 = VectorCopyLong(in_q14._8_8_,1,1);
              *(longlong *)(puVar30 + 0x140) = in_q14._0_8_;
              *(longlong *)(puVar30 + 0x148) = in_q14._8_8_;
              auVar37 = VectorAdd(auVar35._8_8_,auVar38._8_8_,2,1);
              *(longlong *)(puVar30 + 0x1c0) = auVar40._0_8_;
              *(longlong *)(puVar30 + 0x1c8) = auVar40._8_8_;
              auVar37 = VectorAdd(auVar37,auVar40._8_8_,2,1);
              *(longlong *)(puVar30 + 0x130) = auVar42._0_8_;
              *(longlong *)(puVar30 + 0x138) = auVar42._8_8_;
              auVar35 = VectorCopyLong(auVar42._8_8_,1,1);
              *(longlong *)(puVar30 + 0x1b0) = auVar35._0_8_;
              *(longlong *)(puVar30 + 0x1b8) = auVar35._8_8_;
              auVar35 = VectorAdd(auVar37,auVar35._8_8_,2,1);
              auVar37 = *(undefined1 (*) [16])(puVar30 + 0x50);
              in_q4 = *(undefined1 (*) [16])(puVar30 + 0x40);
              VectorMultiply(auVar35,auVar37,4);
              auVar41 = VectorMultiplyAccumulate(auVar41,in_q4,4,0);
              *(longlong *)(puVar30 + 0x1d0) = auVar41._0_8_;
              *(longlong *)(puVar30 + 0x1d8) = auVar41._8_8_;
              unaff_d14 = *(undefined8 *)(puVar30 + 0xf0);
              unaff_d15 = *(undefined8 *)(puVar30 + 0xf8);
              auVar40 = VectorCopyLong(SUB168(*(undefined1 (*) [16])(puVar30 + 0xe0),0),1,1);
              in_q6 = VectorCopyLong(unaff_d14,1,1);
              auVar38 = VectorCopyLong(SUB168(*(undefined1 (*) [16])(puVar30 + 0x100),0),1,1);
              auVar35 = VectorCopyLong(SUB168(*(undefined1 (*) [16])(puVar30 + 0x110),0),1,1);
              auVar41 = VectorCopyLong(SUB168(*(undefined1 (*) [16])(puVar30 + 0x90),0),1,1);
              auVar42 = VectorAdd(auVar38._0_8_,in_q6._0_8_,2,1);
              in_q0 = VectorCopyLong(in_q0._0_8_,1,1);
              auVar42 = VectorAdd(auVar42,auVar41._0_8_,2,1);
              auVar45 = VectorCopyLong(in_q3._0_8_,1,1);
              auVar43 = VectorAdd(auVar42,in_q0._0_8_,2,1);
              auVar42 = VectorAdd(auVar35._0_8_,auVar40._0_8_,2,1);
              auVar44 = VectorAdd(auVar43,auVar45._0_8_,2,1);
              auVar43 = VectorCopyLong(SUB168(*(undefined1 (*) [16])(puVar30 + 0x70),0),1,1);
              auVar35 = VectorAdd(auVar35._8_8_,auVar40._8_8_,2,1);
              auVar40 = VectorAdd(auVar38._8_8_,in_q6._8_8_,2,1);
              auVar38 = VectorCopyLong(SUB168(*(undefined1 (*) [16])(puVar30 + 0xd0),0),1,1);
              auVar41 = VectorAdd(auVar40,auVar41._8_8_,2,1);
              auVar40 = VectorAdd(auVar44,auVar43._0_8_,2,1);
              in_q1 = VectorCopyLong(SUB168(*(undefined1 (*) [16])(puVar30 + 0xc0),0),1,1);
              auVar41 = VectorAdd(auVar41,in_q0._8_8_,2,1);
              auVar40 = VectorAdd(auVar40,auVar38._0_8_,2,1);
              auVar41 = VectorAdd(auVar41,auVar45._8_8_,2,1);
              auVar40 = VectorAdd(auVar40,in_q1._0_8_,2,1);
              auVar41 = VectorAdd(auVar41,auVar43._8_8_,2,1);
              auVar41 = VectorAdd(auVar41,auVar38._8_8_,2,1);
              auVar40 = VectorShiftLeft(auVar40,1,0x20,0);
              auVar41 = VectorAdd(auVar41,in_q1._8_8_,2,1);
              auVar40 = VectorAdd(auVar42,auVar40,4);
              auVar41 = VectorShiftLeft(auVar41,1,0x20,0);
              auVar42 = VectorCopyLong(SUB168(*(undefined1 (*) [16])(puVar30 + 0xb0),0),1,1);
              auVar41 = VectorAdd(auVar35,auVar41,4);
              in_q3 = VectorCopyLong(SUB168(*(undefined1 (*) [16])(puVar30 + 0xa0),0),1,1);
              auVar41 = VectorAdd(auVar41,auVar42._8_8_,2,1);
              auVar40 = VectorAdd(auVar40,auVar42._0_8_,2,1);
              auVar35 = VectorAdd(auVar41,in_q3._8_8_,2,1);
              auVar40 = VectorAdd(auVar40,in_q3._0_8_,2,1);
              auVar41 = VectorAdd(SUB168(*(undefined1 (*) [16])(puVar30 + 0x280),0),
                                  SUB168(*(undefined1 (*) [16])(puVar30 + 0x260),0),2,1);
              auVar42 = VectorAdd(SUB168(*(undefined1 (*) [16])(puVar30 + 0x270),0),
                                  SUB168(*(undefined1 (*) [16])(puVar30 + 0x240),0),2,1);
              auVar42 = VectorAdd(auVar42,SUB168(*(undefined1 (*) [16])(puVar30 + 0x230),0),2,1);
              auVar42 = VectorAdd(auVar42,SUB168(*(undefined1 (*) [16])(puVar30 + 0x220),0),2,1);
              auVar42 = VectorAdd(auVar42,SUB168(*(undefined1 (*) [16])(puVar30 + 0x210),0),2,1);
              auVar42 = VectorAdd(auVar42,SUB168(*(undefined1 (*) [16])(puVar30 + 0x1e0),0),2,1);
              auVar42 = VectorAdd(auVar42,SUB168(*(undefined1 (*) [16])(puVar30 + 0x1a0),0),2,1);
              auVar42 = VectorAdd(auVar42,SUB168(*(undefined1 (*) [16])(puVar30 + 400),0),2,1);
              auVar42 = VectorShiftLeft(auVar42,1,0x20,0);
              auVar41 = VectorAdd(auVar41,auVar42,4);
              auVar41 = VectorAdd(auVar41,SUB168(*(undefined1 (*) [16])(puVar30 + 0x180),0),2,1);
              auVar41 = VectorAdd(auVar41,SUB168(*(undefined1 (*) [16])(puVar30 + 0x170),0),2,1);
              auVar42 = VectorCopyLong(SUB168(*(undefined1 (*) [16])(puVar30 + 0x160),0),1,1);
              auVar38 = VectorCopyLong(SUB168(*(undefined1 (*) [16])(puVar30 + 0x150),0),1,1);
              auVar44 = VectorCopyLong(SUB168(*(undefined1 (*) [16])(puVar30 + 0x140),0),1,1);
              auVar43 = VectorAdd(auVar38._0_8_,auVar42._0_8_,2,1);
              auVar42 = VectorAdd(auVar38._8_8_,auVar42._8_8_,2,1);
              auVar43 = VectorAdd(auVar43,auVar44._0_8_,2,1);
              auVar42 = VectorAdd(auVar42,auVar44._8_8_,2,1);
              auVar44 = VectorCopyLong(SUB168(*(undefined1 (*) [16])(puVar30 + 0x130),0),1,1);
              auVar38 = VectorAdd(SUB168(*(undefined1 (*) [16])(puVar30 + 0x200),0),
                                  SUB168(*(undefined1 (*) [16])(puVar30 + 0x1f0),0),2,1);
              auVar42 = VectorAdd(auVar42,auVar44._8_8_,2,1);
              auVar38 = VectorAdd(auVar38,SUB168(*(undefined1 (*) [16])(puVar30 + 0x1c0),0),2,1);
              in_q14 = *(undefined1 (*) [16])(puVar30 + 0x1b0);
              auVar43 = VectorAdd(auVar43,auVar44._0_8_,2,1);
              VectorMultiply(auVar42,auVar37,4);
              auVar42 = VectorAdd(auVar38,in_q14._0_8_,2,1);
              VectorMultiply(auVar43,auVar37,4);
              VectorMultiply(auVar42,auVar37,4);
              in_q11 = VectorMultiplyAccumulate(auVar35,in_q4,4,0);
              in_q12 = VectorMultiplyAccumulate(auVar41,in_q4,4,0);
              in_q13 = VectorMultiplyAccumulate(auVar40,in_q4,4,0);
              auVar37._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
              auVar37._0_8_ = 0x800000008000;
              auVar37 = *(undefined1 (*) [16])(auVar37 << 0x40 | auVar37);
              auVar41._8_8_ = VectorAddReturnHigh(*(undefined1 (*) [16])(puVar30 + 0x1d0),auVar37,4)
              ;
              auVar41._0_8_ = VectorAddReturnHigh(in_q12,auVar37,4);
              auVar35._8_8_ = VectorAddReturnHigh(in_q11,auVar37,4);
              auVar35._0_8_ = VectorAddReturnHigh(in_q13,auVar37,4);
              uVar39 = VectorCopyNarrow(auVar41,2);
              uVar36 = VectorCopyNarrow(auVar35,2);
              *(undefined8 *)pbVar28 = uVar36;
              *(undefined8 *)(pbVar28 + 8) = uVar39;
              pbVar28 = pbVar28 + 0x10;
            } while (cVar32 == '\0');
            uVar13 = *(uint *)(puVar30 + 0x10);
            pbVar28 = pbVar21;
          }
          goto LAB_0052bbc4;
        }
        uVar13 = *(uint *)(puVar30 + 0x28);
        iVar14 = *(int *)(puVar30 + 0x3c);
        iVar26 = *(int *)(puVar30 + 0x34);
        iVar12 = *(int *)(puVar30 + 0x38);
        pbVar22 = *(byte **)(puVar30 + 0x280);
      }
      pbVar25 = (byte *)(iVar26 + 1);
      pbVar27 = (byte *)(iVar14 + 1);
      pbVar29 = (byte *)(iVar12 + 1);
      pbVar22 = pbVar22 + 1;
      do {
        pbVar23 = pbVar22;
        pbVar19 = pbVar29;
        pbVar21 = pbVar27;
        pbVar31 = pbVar25;
        uVar13 = uVar13 - 1;
        *(uint *)(puVar30 + 0x270) = (uint)pbVar23[-2];
        bVar1 = pbVar23[-1];
        bVar2 = *pbVar23;
        *(uint *)(puVar30 + 0x260) = (uint)pbVar31[-2];
        bVar3 = pbVar31[-1];
        bVar4 = *pbVar31;
        bVar5 = pbVar21[-2];
        bVar6 = pbVar21[-1];
        bVar7 = *pbVar21;
        bVar8 = pbVar19[-2];
        bVar9 = pbVar21[1];
        *(byte **)(puVar30 + 0x280) = pbVar28;
        pbVar28 = *(undefined1 **)(puVar30 + 0x280) + 1;
        **(undefined1 **)(puVar30 + 0x280) =
             (char)(((uint)bVar7 + (uint)bVar6 + (uint)pbVar19[-1] + (uint)*pbVar19) *
                    *(int *)(puVar30 + 0x25c) +
                    *(int *)(puVar30 + 600) *
                    (*(int *)(puVar30 + 0x270) + (uint)pbVar23[1] +
                     ((uint)bVar3 + (uint)bVar1 + (uint)bVar2 + (uint)bVar4 + (uint)bVar5 +
                      (uint)bVar9 + (uint)bVar8 + (uint)pbVar19[1]) * 2 + *(int *)(puVar30 + 0x260)
                    + (uint)pbVar31[1]) + 0x8000 >> 0x10);
        pbVar25 = pbVar31 + 2;
        pbVar27 = pbVar21 + 2;
        pbVar29 = pbVar19 + 2;
        pbVar22 = pbVar23 + 2;
      } while (uVar13 != 0);
      iVar26 = (uint)pbVar21[2] + (uint)pbVar19[2];
      iVar14 = *(int *)(puVar30 + 600);
      iVar24 = *(int *)(puVar30 + 0x25c);
      iVar12 = *(int *)(puVar30 + 0x2c) + 1;
      *pbVar28 = (byte)((iVar26 + (uint)pbVar21[1] + (uint)pbVar19[1]) * iVar24 +
                        iVar14 * ((uint)pbVar31[2] * 3 + (uint)pbVar23[2] * 3 + (uint)*pbVar23 +
                                  (uint)*pbVar31 +
                                 (uint)pbVar31[1] * 2 + ((uint)pbVar23[1] + iVar26) * 2 +
                                 (uint)*pbVar21 * 2 + (uint)*pbVar19 * 2) + 0x8000 >> 0x10);
      uVar13 = *(uint *)(puVar30 + 0x30);
    } while (iVar12 < *(int *)(*(int *)(puVar30 + 0x24) + 0xc));
  }
  return;
}


// ==== 0052bcdc  FUN_0052bcdc  size=162

void FUN_0052bcdc(int param_1,int param_2,int *param_3,int param_4)

{
  byte *pbVar1;
  int unaff_r4;
  byte *pbVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int unaff_r7;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  
  iVar5 = *(int *)(param_1 + 0x110);
  iVar9 = *(int *)(param_2 + 0x1c);
  iVar7 = iVar5;
  if (0 < iVar5) {
    unaff_r4 = *(int *)(param_1 + 0x1c);
    iVar7 = iVar9 * 0x10 - unaff_r4;
    unaff_r7 = iVar7;
  }
  piVar3 = param_3;
  if (0 < iVar7) {
    do {
      FUN_0057a3e8(*piVar3 + unaff_r4,unaff_r7,*(undefined1 *)(*piVar3 + unaff_r4 + -1));
      iVar5 = iVar5 + -1;
      piVar3 = piVar3 + 1;
    } while (iVar5 != 0);
  }
  if ((0 < *(int *)(param_2 + 0xc)) && (iVar9 = iVar9 << 3, iVar9 != 0)) {
    uVar10 = 0;
    iVar7 = 0;
    do {
      uVar6 = 1;
      iVar5 = iVar9;
      pbVar1 = (byte *)param_3[uVar10];
      pbVar2 = (byte *)param_3[uVar10 | 1];
      puVar8 = *(undefined1 **)(param_4 + iVar7 * 4);
      do {
        iVar5 = iVar5 + -1;
        iVar4 = *pbVar1 + uVar6;
        uVar6 = uVar6 ^ 3;
        *puVar8 = (char)((uint)pbVar1[1] + iVar4 + (uint)*pbVar2 + (uint)pbVar2[1] >> 2);
        pbVar1 = pbVar1 + 2;
        pbVar2 = pbVar2 + 2;
        puVar8 = puVar8 + 1;
      } while (iVar5 != 0);
      iVar7 = iVar7 + 1;
      uVar10 = uVar10 + 2;
    } while (iVar7 < *(int *)(param_2 + 0xc));
  }
  return;
}


// ==== 0052bd7e  FUN_0052bd7e  size=438

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0052bd7e(int param_1,int param_2,int *param_3,int param_4)

{
  undefined8 uVar1;
  undefined1 auVar2 [32];
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  byte *pbVar9;
  undefined8 *puVar10;
  uint uVar11;
  uint uVar12;
  byte *pbVar13;
  int iVar14;
  int iVar16;
  int iVar17;
  int *piVar18;
  int iVar19;
  int iVar20;
  uint uVar21;
  int unaff_r11;
  bool bVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined4 uVar25;
  undefined1 in_q9 [16];
  undefined1 auVar26 [16];
  int local_54;
  undefined8 *local_40;
  uint uVar15;
  
  iVar19 = *(int *)(param_1 + 0x110);
  iVar20 = *(int *)(param_1 + 0x1c);
  iVar16 = *(int *)(param_2 + 0xc);
  iVar17 = *(int *)(param_2 + 0x1c);
  uVar4 = FUN_00579970(*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_2 + 8));
  iVar5 = FUN_00579970(iVar19,iVar16);
  uVar12 = iVar17 * 8;
  iVar6 = iVar19;
  if (0 < iVar19) {
    unaff_r11 = uVar4 * uVar12 - iVar20;
    iVar6 = unaff_r11;
  }
  piVar18 = param_3;
  if (0 < iVar6) {
    do {
      iVar6 = *piVar18 + iVar20;
      FUN_0057a3e8(iVar6,unaff_r11,*(undefined1 *)(iVar6 + -1));
      iVar19 = iVar19 + -1;
      piVar18 = piVar18 + 1;
    } while (iVar19 != 0);
    iVar16 = *(int *)(param_2 + 0xc);
  }
  if (0 < iVar16) {
    iVar6 = iVar5 * uVar4;
    iVar16 = 0;
    uVar21 = uVar4 & 0xfffffffc;
    auVar23 = ZEXT816(0);
    uVar7 = uVar12 & 0xfffffff0;
    local_54 = 0;
    do {
      if (uVar12 != 0) {
        local_40 = *(undefined8 **)(param_4 + local_54 * 4);
        if (iVar5 < 1) {
          uVar3 = FUN_00579970(iVar6 / 2,iVar6);
          if (uVar12 < 0x10) {
            puVar10 = local_40;
            uVar8 = 0;
          }
          else {
            uVar25 = CONCAT22(CONCAT11(uVar3,uVar3),CONCAT11(uVar3,uVar3));
            uVar1 = CONCAT44(uVar25,uVar25);
            puVar10 = (undefined8 *)((int)local_40 + uVar7);
            uVar8 = uVar7;
            do {
              *local_40 = uVar1;
              local_40[1] = uVar1;
              local_40 = local_40 + 2;
              uVar8 = uVar8 - 0x10;
            } while (uVar8 != 0);
            uVar8 = uVar7;
            if (uVar12 == uVar7) goto LAB_0052be26;
          }
          iVar19 = uVar8 + iVar17 * -8;
          do {
            *(undefined1 *)puVar10 = uVar3;
            bVar22 = iVar19 != -1;
            iVar19 = iVar19 + 1;
            puVar10 = (undefined8 *)((int)puVar10 + 1);
          } while (bVar22);
        }
        else {
          iVar19 = 0;
          uVar8 = 0;
          do {
            uVar11 = 0;
            if (0 < (int)uVar4) {
              iVar20 = 0;
              uVar11 = 0;
              do {
                pbVar9 = (byte *)(param_3[iVar20 + iVar16] + iVar19);
                if (uVar4 < 4) {
                  pbVar13 = pbVar9;
                  uVar15 = 0;
LAB_0052bee0:
                  iVar14 = uVar4 - uVar15;
                  do {
                    iVar14 = iVar14 + -1;
                    uVar11 = uVar11 + *pbVar13;
                    pbVar13 = pbVar13 + 1;
                  } while (iVar14 != 0);
                }
                else {
                  auVar26._8_8_ = in_q9._8_8_;
                  pbVar13 = pbVar9 + uVar21;
                  auVar26._0_8_ = auVar23._0_8_ & 0xffffffffffff0000 | (ulonglong)uVar11 & 0xffff;
                  auVar24._8_8_ = auVar23._8_8_;
                  auVar24._0_8_ = auVar26._0_8_;
                  uVar11 = uVar21;
                  do {
                    uVar11 = uVar11 - 4;
                    /* WARNING: Ignoring partial resolution of indirect */
                    uVar25 = *(undefined4 *)pbVar9;
                    auVar26 = VectorCopyLong(auVar26._0_8_,1,1);
                    auVar26 = VectorCopyLong(auVar26._0_8_,2,1);
                    auVar24 = VectorAdd(auVar24,auVar26,4);
                    pbVar9 = pbVar9 + 4;
                  } while (uVar11 != 0);
                  auVar2._16_16_ = auVar24;
                  auVar2._0_16_ = auVar24;
                  auVar24 = VectorAdd(auVar24,auVar2._8_16_,4);
                  uVar1 = CONCAT44(auVar24._4_4_,auVar24._4_4_);
                  in_q9._8_8_ = uVar1;
                  in_q9._0_8_ = uVar1;
                  auVar24 = VectorAdd(auVar24,in_q9,4);
                  uVar11 = auVar24._0_4_;
                  uVar15 = uVar21;
                  if (uVar4 != uVar21) goto LAB_0052bee0;
                }
                iVar20 = iVar20 + 1;
              } while (iVar20 != iVar5);
            }
            uVar3 = FUN_00579970(iVar6 / 2 + uVar11,iVar6);
            iVar19 = iVar19 + uVar4;
            *(undefined1 *)local_40 = uVar3;
            uVar8 = uVar8 + 1;
            local_40 = (undefined8 *)((int)local_40 + 1);
          } while (uVar8 != uVar12);
        }
      }
LAB_0052be26:
      iVar16 = iVar16 + iVar5;
      local_54 = local_54 + 1;
    } while (local_54 < *(int *)(param_2 + 0xc));
  }
  return;
}


// ==== 0052bf34  FUN_0052bf34  size=106

void FUN_0052bf34(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = (undefined4 *)(*(code *)**(undefined4 **)(param_1 + 4))(param_1,1,0xd0);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 **)(param_1 + 0x1a4) = puVar4;
  *puVar4 = &LAB_0052bfb0_1;
  *(undefined1 *)(puVar4 + 0x33) = 0x71;
  puVar4[2] = 0x52c175;
  puVar4[0x2f] = 0;
  puVar4[0x30] = uVar1;
  puVar4[0x31] = uVar2;
  puVar4[0x32] = uVar3;
  puVar4[0x2b] = 0;
  puVar4[0x2c] = uVar1;
  puVar4[0x2d] = uVar2;
  puVar4[0x2e] = uVar3;
  puVar4[0x27] = 0;
  puVar4[0x28] = uVar1;
  puVar4[0x29] = uVar2;
  puVar4[0x2a] = uVar3;
  puVar4[0x23] = 0;
  puVar4[0x24] = uVar1;
  puVar4[0x25] = uVar2;
  puVar4[0x26] = uVar3;
  puVar4[0x1f] = 0;
  puVar4[0x20] = uVar1;
  puVar4[0x21] = uVar2;
  puVar4[0x22] = uVar3;
  puVar4[0x1b] = 0;
  puVar4[0x1c] = uVar1;
  puVar4[0x1d] = uVar2;
  puVar4[0x1e] = uVar3;
  puVar4[0x17] = 0;
  puVar4[0x18] = uVar1;
  puVar4[0x19] = uVar2;
  puVar4[0x1a] = uVar3;
  puVar4[0x13] = 0;
  puVar4[0x14] = uVar1;
  puVar4[0x15] = uVar2;
  puVar4[0x16] = uVar3;
  return;
}


// ==== 0052c174  FUN_0052c174  size=820

void FUN_0052c174(int *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  char *pcVar5;
  int iVar6;
  
  iVar6 = param_1[0x69];
  iVar1 = *(int *)(iVar6 + 0x20);
  uVar4 = (*(int *)(iVar6 + 0x10) + *(int *)(iVar6 + 0xc)) - 1U & 0xffff0000;
  if ((int)uVar4 < *(int *)(iVar6 + 0xc)) {
    uVar4 = uVar4 + 0x8000;
  }
  uVar4 = uVar4 << (*(uint *)(iVar6 + 0x1c) & 0xff);
  *(uint *)(iVar6 + 0xc) = uVar4;
  if (uVar4 < 0x8000000) {
    if (iVar1 == 0) {
      *(int *)(iVar6 + 0x18) = *(int *)(iVar6 + 0x18) + 1;
    }
    else if (-1 < iVar1) {
      if (*(int *)(iVar6 + 0x18) != 0) {
        do {
          puVar2 = (undefined4 *)param_1[6];
          puVar3 = (undefined1 *)*puVar2;
          *puVar2 = puVar3 + 1;
          *puVar3 = 0;
          iVar1 = puVar2[1];
          puVar2[1] = iVar1 + -1;
          if ((iVar1 + -1 == 0) && (iVar1 = (*(code *)puVar2[3])(param_1), iVar1 == 0)) {
            *(undefined4 *)(*param_1 + 0x14) = 0x19;
            (**(code **)*param_1)(param_1);
          }
          iVar1 = *(int *)(iVar6 + 0x18) + -1;
          *(int *)(iVar6 + 0x18) = iVar1;
        } while (iVar1 != 0);
        iVar1 = *(int *)(iVar6 + 0x20);
      }
      puVar2 = (undefined4 *)param_1[6];
      puVar3 = (undefined1 *)*puVar2;
      *puVar2 = puVar3 + 1;
      *puVar3 = (char)iVar1;
      iVar1 = puVar2[1];
      puVar2[1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (iVar1 = (*(code *)puVar2[3])(param_1), iVar1 == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x19;
        (**(code **)*param_1)(param_1);
      }
    }
    if (*(int *)(iVar6 + 0x14) != 0) {
      iVar1 = *(int *)(iVar6 + 0x18);
      while (iVar1 != 0) {
        puVar2 = (undefined4 *)param_1[6];
        puVar3 = (undefined1 *)*puVar2;
        *puVar2 = puVar3 + 1;
        *puVar3 = 0;
        iVar1 = puVar2[1];
        puVar2[1] = iVar1 + -1;
        if ((iVar1 + -1 == 0) && (iVar1 = (*(code *)puVar2[3])(param_1), iVar1 == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x19;
          (**(code **)*param_1)(param_1);
        }
        iVar1 = *(int *)(iVar6 + 0x18) + -1;
        *(int *)(iVar6 + 0x18) = iVar1;
      }
      do {
        puVar2 = (undefined4 *)param_1[6];
        puVar3 = (undefined1 *)*puVar2;
        *puVar2 = puVar3 + 1;
        *puVar3 = 0xff;
        iVar1 = puVar2[1];
        puVar2[1] = iVar1 + -1;
        if ((iVar1 + -1 == 0) && (iVar1 = (*(code *)puVar2[3])(param_1), iVar1 == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x19;
          (**(code **)*param_1)(param_1);
        }
        puVar2 = (undefined4 *)param_1[6];
        puVar3 = (undefined1 *)*puVar2;
        *puVar2 = puVar3 + 1;
        *puVar3 = 0;
        iVar1 = puVar2[1];
        puVar2[1] = iVar1 + -1;
        if ((iVar1 + -1 == 0) && (iVar1 = (*(code *)puVar2[3])(param_1), iVar1 == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x19;
          (**(code **)*param_1)(param_1);
        }
        iVar1 = *(int *)(iVar6 + 0x14) + -1;
        *(int *)(iVar6 + 0x14) = iVar1;
      } while (iVar1 != 0);
    }
  }
  else {
    if (-1 < iVar1) {
      if (*(int *)(iVar6 + 0x18) != 0) {
        do {
          puVar2 = (undefined4 *)param_1[6];
          puVar3 = (undefined1 *)*puVar2;
          *puVar2 = puVar3 + 1;
          *puVar3 = 0;
          iVar1 = puVar2[1];
          puVar2[1] = iVar1 + -1;
          if ((iVar1 + -1 == 0) && (iVar1 = (*(code *)puVar2[3])(param_1), iVar1 == 0)) {
            *(undefined4 *)(*param_1 + 0x14) = 0x19;
            (**(code **)*param_1)(param_1);
          }
          iVar1 = *(int *)(iVar6 + 0x18) + -1;
          *(int *)(iVar6 + 0x18) = iVar1;
        } while (iVar1 != 0);
        iVar1 = *(int *)(iVar6 + 0x20);
      }
      puVar2 = (undefined4 *)param_1[6];
      pcVar5 = (char *)*puVar2;
      *puVar2 = pcVar5 + 1;
      *pcVar5 = (char)iVar1 + '\x01';
      iVar1 = puVar2[1];
      puVar2[1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (iVar1 = (*(code *)puVar2[3])(param_1), iVar1 == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x19;
        (**(code **)*param_1)(param_1);
      }
      if (*(int *)(iVar6 + 0x20) == 0xfe) {
        puVar2 = (undefined4 *)param_1[6];
        puVar3 = (undefined1 *)*puVar2;
        *puVar2 = puVar3 + 1;
        *puVar3 = 0;
        iVar1 = puVar2[1];
        puVar2[1] = iVar1 + -1;
        if ((iVar1 + -1 == 0) && (iVar1 = (*(code *)puVar2[3])(param_1), iVar1 == 0)) {
          *(undefined4 *)(*param_1 + 0x14) = 0x19;
          (**(code **)*param_1)(param_1);
        }
      }
    }
    iVar1 = *(int *)(iVar6 + 0x14);
    *(undefined4 *)(iVar6 + 0x14) = 0;
    *(int *)(iVar6 + 0x18) = iVar1 + *(int *)(iVar6 + 0x18);
  }
  uVar4 = *(uint *)(iVar6 + 0xc);
  if ((uVar4 & 0x7fff800) == 0) {
    return;
  }
  if (*(int *)(iVar6 + 0x18) != 0) {
    do {
      puVar2 = (undefined4 *)param_1[6];
      puVar3 = (undefined1 *)*puVar2;
      *puVar2 = puVar3 + 1;
      *puVar3 = 0;
      iVar1 = puVar2[1];
      puVar2[1] = iVar1 + -1;
      if ((iVar1 + -1 == 0) && (iVar1 = (*(code *)puVar2[3])(param_1), iVar1 == 0)) {
        *(undefined4 *)(*param_1 + 0x14) = 0x19;
        (**(code **)*param_1)(param_1);
      }
      iVar1 = *(int *)(iVar6 + 0x18) + -1;
      *(int *)(iVar6 + 0x18) = iVar1;
    } while (iVar1 != 0);
    uVar4 = *(uint *)(iVar6 + 0xc);
  }
  puVar2 = (undefined4 *)param_1[6];
  puVar3 = (undefined1 *)*puVar2;
  *puVar2 = puVar3 + 1;
  *puVar3 = (char)(uVar4 >> 0x13);
  iVar1 = puVar2[1];
  puVar2[1] = iVar1 + -1;
  if ((iVar1 + -1 == 0) && (iVar1 = (*(code *)puVar2[3])(param_1), iVar1 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  if ((*(uint *)(iVar6 + 0xc) & 0x7f80000) == 0x7f80000) {
    puVar2 = (undefined4 *)param_1[6];
    puVar3 = (undefined1 *)*puVar2;
    *puVar2 = puVar3 + 1;
    *puVar3 = 0;
    iVar1 = puVar2[1];
    puVar2[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (iVar1 = (*(code *)puVar2[3])(param_1), iVar1 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
      uVar4 = *(uint *)(iVar6 + 0xc);
      goto joined_r0x0052c414;
    }
  }
  uVar4 = *(uint *)(iVar6 + 0xc);
joined_r0x0052c414:
  if ((uVar4 & 0x7f800) != 0) {
    puVar2 = (undefined4 *)param_1[6];
    puVar3 = (undefined1 *)*puVar2;
    *puVar2 = puVar3 + 1;
    *puVar3 = (char)(uVar4 >> 0xb);
    iVar1 = puVar2[1];
    puVar2[1] = iVar1 + -1;
    if ((iVar1 + -1 == 0) && (iVar1 = (*(code *)puVar2[3])(param_1), iVar1 == 0)) {
      *(undefined4 *)(*param_1 + 0x14) = 0x19;
      (**(code **)*param_1)(param_1);
      uVar4 = *(uint *)(iVar6 + 0xc);
    }
    else {
      uVar4 = *(uint *)(iVar6 + 0xc);
    }
    if ((uVar4 & 0x7f800) == 0x7f800) {
      puVar2 = (undefined4 *)param_1[6];
      puVar3 = (undefined1 *)*puVar2;
      *puVar2 = puVar3 + 1;
      *puVar3 = 0;
      iVar1 = puVar2[1];
      puVar2[1] = iVar1 + -1;
      if (iVar1 + -1 != 0) {
        return;
      }
      iVar1 = (*(code *)puVar2[3])(param_1);
      if (iVar1 == 0) {
        *(undefined4 *)(*param_1 + 0x14) = 0x19;
                    /* WARNING: Could not recover jumptable at 0x0052c472. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)*param_1)(param_1);
        return;
      }
    }
  }
  return;
}


// ==== 0052c4a8  FUN_0052c4a8  size=436

undefined4 FUN_0052c4a8(int param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  
  iVar12 = *(int *)(param_1 + 0x1a4);
  if (*(int *)(param_1 + 0xec) != 0) {
    iVar5 = *(int *)(iVar12 + 0x44);
    if (iVar5 == 0) {
      FUN_0052cda0(param_1,*(undefined4 *)(iVar12 + 0x48));
      iVar5 = *(int *)(param_1 + 0xec);
      *(int *)(iVar12 + 0x44) = iVar5;
      *(uint *)(iVar12 + 0x48) = *(int *)(iVar12 + 0x48) + 1U & 7;
    }
    *(int *)(iVar12 + 0x44) = iVar5 + -1;
  }
  if (0 < *(int *)(param_1 + 0x13c)) {
    iVar5 = 0;
    do {
      iVar7 = *(int *)(param_1 + iVar5 * 4 + 0x140);
      iVar6 = iVar12 + iVar7 * 4;
      iVar8 = (int)**(short **)(param_2 + iVar5 * 4) >> (*(uint *)(param_1 + 0x174) & 0xff);
      piVar2 = (int *)(iVar6 + 0x24);
      iVar9 = *(int *)(*(int *)(param_1 + iVar7 * 4 + 0x124) + 0x14);
      iVar7 = iVar8 - *piVar2;
      piVar3 = (int *)(iVar6 + 0x34);
      piVar4 = (int *)(iVar12 + iVar9 * 4 + 0x4c);
      iVar6 = *piVar4 + *piVar3;
      if (iVar7 == 0) {
        FUN_0052ced0(param_1,iVar6,0);
        *piVar3 = 0;
      }
      else {
        *piVar2 = iVar8;
        FUN_0052ced0(param_1,iVar6,1);
        bVar1 = iVar7 < 1;
        if (bVar1) {
          iVar7 = -iVar7;
          iVar8 = 8;
          iVar13 = 3;
        }
        else {
          iVar8 = 4;
          iVar13 = 2;
        }
        FUN_0052ced0(param_1,iVar6 + 1,bVar1);
        iVar6 = iVar6 + iVar13;
        uVar11 = iVar7 - 1;
        *piVar3 = iVar8;
        if (uVar11 == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = 1;
          FUN_0052ced0(param_1,iVar6,1);
          iVar6 = *piVar4 + 0x14;
          if (uVar11 >> 1 != 0) {
            uVar10 = uVar11 >> 1;
            iVar7 = 1;
            do {
              FUN_0052ced0(param_1,iVar6,1);
              uVar10 = (int)uVar10 >> 1;
              iVar6 = iVar6 + 1;
              iVar7 = iVar7 << 1;
            } while (uVar10 != 0);
          }
        }
        iVar8 = 0;
        FUN_0052ced0(param_1,iVar6,0);
        iVar9 = iVar9 + param_1;
        if (iVar7 < (1 << *(sbyte *)(iVar9 + 0x98)) >> 1) {
LAB_0052c626:
          *piVar3 = iVar8;
        }
        else if ((1 << *(sbyte *)(iVar9 + 0xa8)) >> 1 < iVar7) {
          iVar8 = *piVar3 + 8;
          goto LAB_0052c626;
        }
        uVar10 = iVar7 >> 1;
        if (uVar10 != 0) {
          do {
            FUN_0052ced0(param_1,iVar6 + 0xe,(uVar10 & uVar11) != 0);
            uVar10 = (int)uVar10 >> 1;
          } while (uVar10 != 0);
        }
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x13c));
  }
  return 1;
}


// ==== 0052c65c  FUN_0052c65c  size=528

undefined4 FUN_0052c65c(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  undefined4 uVar12;
  int iVar13;
  
  iVar8 = *(int *)(param_1 + 0x1a4);
  if (*(int *)(param_1 + 0xec) != 0) {
    iVar2 = *(int *)(iVar8 + 0x44);
    if (iVar2 == 0) {
      FUN_0052cda0(param_1,*(undefined4 *)(iVar8 + 0x48));
      iVar2 = *(int *)(param_1 + 0xec);
      *(int *)(iVar8 + 0x44) = iVar2;
      *(uint *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x48) + 1U & 7;
    }
    *(int *)(iVar8 + 0x44) = iVar2 + -1;
  }
  iVar3 = *(int *)(param_1 + 0x16c);
  iVar10 = *param_2;
  iVar13 = *(int *)(*(int *)(param_1 + 0x124) + 0x18);
  iVar2 = iVar3;
  if (0 < iVar3) {
    do {
      uVar7 = (uint)*(short *)(iVar10 + (&DAT_0018ce00)[iVar2] * 2);
      if (0x7fffffff < uVar7) {
        uVar7 = -uVar7;
      }
      if ((int)uVar7 >> (*(uint *)(param_1 + 0x174) & 0xff) != 0) goto LAB_0052c6ce;
      iVar6 = iVar2 + -1;
      bVar1 = 0 < iVar2;
      iVar2 = iVar6;
    } while (iVar6 != 0 && bVar1);
    iVar2 = 0;
  }
LAB_0052c6ce:
  iVar6 = *(int *)(param_1 + 0x168);
  if (iVar6 <= iVar2) {
    piVar4 = (int *)(iVar8 + iVar13 * 4 + 0x8c);
LAB_0052c720:
    iVar9 = *piVar4 + iVar6 * 3;
    FUN_0052ced0(param_1,iVar9 + -3,0);
    iVar9 = iVar9 + -2;
    iVar3 = iVar6;
    do {
      iVar6 = (int)*(short *)(iVar10 + (&DAT_0018ce00)[iVar3] * 2);
      if (iVar6 < 0) {
        iVar6 = -iVar6 >> (*(uint *)(param_1 + 0x174) & 0xff);
        if (iVar6 != 0) {
          uVar12 = 1;
          goto LAB_0052c778;
        }
      }
      else {
        iVar6 = iVar6 >> (*(uint *)(param_1 + 0x174) & 0xff);
        if (iVar6 != 0) goto code_r0x0052c76e;
      }
      FUN_0052ced0(param_1,iVar9,0);
      iVar9 = iVar9 + 3;
      iVar3 = iVar3 + 1;
    } while( true );
  }
  if (iVar3 < iVar6) {
    return 1;
  }
LAB_0052c84c:
  FUN_0052ced0(param_1,*(int *)(iVar8 + iVar13 * 4 + 0x8c) + iVar6 * 3 + -3,1);
  return 1;
code_r0x0052c76e:
  uVar12 = 0;
LAB_0052c778:
  FUN_0052ced0(param_1,iVar9,1);
  FUN_0052ced0(param_1,iVar8 + 0xcc,uVar12);
  uVar7 = iVar6 - 1;
  iVar9 = iVar9 + 1;
  if (uVar7 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = 1;
    FUN_0052ced0(param_1,iVar9,1);
    if (uVar7 != 1) {
      FUN_0052ced0(param_1,iVar9,1);
      iVar9 = 0xbd;
      if ((int)(uint)*(byte *)(param_1 + iVar13 + 0xb8) < iVar3) {
        iVar9 = 0xd9;
      }
      iVar9 = *piVar4 + iVar9;
      iVar11 = (int)uVar7 >> 2;
      if (iVar11 == 0) {
        iVar6 = 2;
      }
      else {
        iVar6 = 2;
        do {
          FUN_0052ced0(param_1,iVar9,1);
          iVar11 = iVar11 >> 1;
          iVar9 = iVar9 + 1;
          iVar6 = iVar6 << 1;
        } while (iVar11 != 0);
      }
    }
  }
  FUN_0052ced0(param_1,iVar9,0);
  uVar5 = iVar6 >> 1;
  if (uVar5 != 0) {
    do {
      FUN_0052ced0(param_1,iVar9 + 0xe,(uVar5 & uVar7) != 0);
      uVar5 = (int)uVar5 >> 1;
    } while (uVar5 != 0);
  }
  iVar6 = iVar3 + 1;
  if (iVar2 <= iVar3) goto LAB_0052c83e;
  goto LAB_0052c720;
LAB_0052c83e:
  if (*(int *)(param_1 + 0x16c) < iVar6) {
    return 1;
  }
  goto LAB_0052c84c;
}


// ==== 0052c870  FUN_0052c870  size=104

undefined4 FUN_0052c870(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  
  iVar2 = *(int *)(param_1 + 0x1a4);
  if (*(int *)(param_1 + 0xec) != 0) {
    iVar1 = *(int *)(iVar2 + 0x44);
    if (iVar1 == 0) {
      FUN_0052cda0(param_1,*(undefined4 *)(iVar2 + 0x48));
      iVar1 = *(int *)(param_1 + 0xec);
      *(int *)(iVar2 + 0x44) = iVar1;
      *(uint *)(iVar2 + 0x48) = *(int *)(iVar2 + 0x48) + 1U & 7;
    }
    *(int *)(iVar2 + 0x44) = iVar1 + -1;
  }
  if (0 < *(int *)(param_1 + 0x13c)) {
    uVar3 = *(uint *)(param_1 + 0x174);
    iVar1 = 0;
    do {
      FUN_0052ced0(param_1,iVar2 + 0xcc,
                   (uint)(int)**(short **)(param_2 + iVar1 * 4) >> (uVar3 & 0xff) & 1);
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x13c));
  }
  return 1;
}


// ==== 0052c8d8  FUN_0052c8d8  size=404

undefined4 FUN_0052c8d8(int param_1,int *param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  iVar8 = *(int *)(param_1 + 0x1a4);
  if (*(int *)(param_1 + 0xec) != 0) {
    iVar2 = *(int *)(iVar8 + 0x44);
    if (iVar2 == 0) {
      FUN_0052cda0(param_1,*(undefined4 *)(iVar8 + 0x48));
      iVar2 = *(int *)(param_1 + 0xec);
      *(int *)(iVar8 + 0x44) = iVar2;
      *(uint *)(iVar8 + 0x48) = *(int *)(iVar8 + 0x48) + 1U & 7;
    }
    *(int *)(iVar8 + 0x44) = iVar2 + -1;
  }
  iVar11 = *(int *)(param_1 + 0x16c);
  iVar6 = *param_2;
  iVar4 = *(int *)(*(int *)(param_1 + 0x124) + 0x18);
  iVar2 = iVar11;
  iVar10 = iVar11;
  if (0 < iVar11) {
    do {
      uVar5 = (uint)*(short *)(iVar6 + (&DAT_0018ce00)[iVar10] * 2);
      if (0x7fffffff < uVar5) {
        uVar5 = -uVar5;
      }
      if ((int)uVar5 >> (*(uint *)(param_1 + 0x174) & 0xff) != 0) {
        iVar2 = iVar10;
        if (0 < iVar10) goto LAB_0052c962;
        goto LAB_0052c980;
      }
      iVar2 = iVar10 + -1;
      bVar1 = 0 < iVar10;
      iVar10 = iVar2;
    } while (iVar2 != 0 && bVar1);
    iVar10 = 0;
    goto LAB_0052c97c;
  }
  goto LAB_0052c980;
code_r0x0052ca14:
  if (uVar5 == 1) {
    FUN_0052ced0(param_1,iVar11,1);
    uVar5 = 0;
  }
  else {
LAB_0052c9b0:
    uVar5 = uVar5 & 1;
    iVar7 = iVar11 + 1;
  }
LAB_0052c9b8:
  FUN_0052ced0(param_1,iVar7,uVar5);
  iVar7 = iVar9 + 1;
  if (iVar10 <= iVar9) goto LAB_0052ca40;
  goto LAB_0052c9c4;
LAB_0052ca40:
  if (*(int *)(param_1 + 0x16c) < iVar7) {
    return 1;
  }
  goto LAB_0052ca4c;
  while (iVar7 = iVar2 + -1, bVar1 = 0 < iVar2, iVar2 = iVar7, iVar7 != 0 && bVar1) {
LAB_0052c962:
    uVar5 = (uint)*(short *)(iVar6 + (&DAT_0018ce00)[iVar2] * 2);
    if (0x7fffffff < uVar5) {
      uVar5 = -uVar5;
    }
    if ((int)uVar5 >> (*(uint *)(param_1 + 0x170) & 0xff) != 0) goto LAB_0052c980;
  }
LAB_0052c97c:
  iVar2 = 0;
LAB_0052c980:
  iVar7 = *(int *)(param_1 + 0x168);
  if (iVar7 <= iVar10) {
LAB_0052c9c4:
    iVar11 = iVar7 * 3 + *(int *)(iVar8 + iVar4 * 4 + 0x8c);
    if (iVar2 < iVar7) {
      FUN_0052ced0(param_1,iVar11 + -3,0);
    }
    iVar11 = iVar11 + -2;
    iVar9 = iVar7;
    do {
      iVar3 = (int)*(short *)(iVar6 + (&DAT_0018ce00)[iVar9] * 2);
      iVar7 = iVar8 + 0xcc;
      if (iVar3 < 0) {
        uVar5 = -iVar3 >> (*(uint *)(param_1 + 0x174) & 0xff);
        if (uVar5 != 0) {
          if (uVar5 != 1) goto LAB_0052c9b0;
          FUN_0052ced0(param_1,iVar11,1);
          uVar5 = 1;
          goto LAB_0052c9b8;
        }
      }
      else {
        uVar5 = iVar3 >> (*(uint *)(param_1 + 0x174) & 0xff);
        if (uVar5 != 0) goto code_r0x0052ca14;
      }
      FUN_0052ced0(param_1,iVar11,0);
      iVar11 = iVar11 + 3;
      iVar9 = iVar9 + 1;
    } while( true );
  }
  if (iVar11 < iVar7) {
    return 1;
  }
LAB_0052ca4c:
  FUN_0052ced0(param_1,*(int *)(iVar8 + iVar4 * 4 + 0x8c) + iVar7 * 3 + -3,1);
  return 1;
}


// ==== 0052ca70  FUN_0052ca70  size=812

undefined4 FUN_0052ca70(int param_1,int param_2)

{
  int *piVar1;
  int *piVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  short *psVar14;
  uint uVar15;
  bool bVar16;
  
  iVar13 = *(int *)(param_1 + 0x1a4);
  if (*(int *)(param_1 + 0xec) != 0) {
    iVar4 = *(int *)(iVar13 + 0x44);
    if (iVar4 == 0) {
      FUN_0052cda0(param_1,*(undefined4 *)(iVar13 + 0x48));
      iVar4 = *(int *)(param_1 + 0xec);
      *(int *)(iVar13 + 0x44) = iVar4;
      *(uint *)(iVar13 + 0x48) = *(int *)(iVar13 + 0x48) + 1U & 7;
    }
    *(int *)(iVar13 + 0x44) = iVar4 + -1;
  }
  if (*(int *)(param_1 + 0x13c) < 1) {
    return 1;
  }
  iVar4 = 0;
LAB_0052caee:
  psVar14 = *(short **)(param_2 + iVar4 * 4);
  iVar7 = *(int *)(param_1 + iVar4 * 4 + 0x140);
  iVar6 = iVar13 + iVar7 * 4;
  iVar8 = *(int *)(param_1 + iVar7 * 4 + 0x124);
  piVar5 = (int *)(iVar6 + 0x24);
  iVar11 = *(int *)(iVar8 + 0x14);
  iVar7 = (int)*psVar14 - *piVar5;
  piVar1 = (int *)(iVar6 + 0x34);
  piVar2 = (int *)(iVar13 + iVar11 * 4 + 0x4c);
  iVar6 = *piVar2 + *piVar1;
  if (iVar7 == 0) {
    FUN_0052ced0(param_1,iVar6,0);
    *piVar1 = 0;
    goto LAB_0052cc32;
  }
  *piVar5 = (int)*psVar14;
  FUN_0052ced0(param_1,iVar6,1);
  bVar16 = iVar7 < 1;
  if (bVar16) {
    iVar7 = -iVar7;
    iVar12 = 8;
    iVar9 = 3;
  }
  else {
    iVar12 = 4;
    iVar9 = 2;
  }
  FUN_0052ced0(param_1,iVar6 + 1,bVar16);
  *piVar1 = iVar12;
  iVar6 = iVar6 + iVar9;
  uVar15 = iVar7 - 1;
  if (uVar15 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = 1;
    FUN_0052ced0(param_1,iVar6,1);
    iVar6 = *piVar2 + 0x14;
    if (uVar15 >> 1 != 0) {
      uVar10 = uVar15 >> 1;
      iVar7 = 1;
      do {
        FUN_0052ced0(param_1,iVar6,1);
        uVar10 = (int)uVar10 >> 1;
        iVar6 = iVar6 + 1;
        iVar7 = iVar7 << 1;
      } while (uVar10 != 0);
    }
  }
  iVar9 = 0;
  FUN_0052ced0(param_1,iVar6,0);
  iVar11 = iVar11 + param_1;
  if (iVar7 < (1 << *(sbyte *)(iVar11 + 0x98)) >> 1) {
LAB_0052cc08:
    *piVar1 = iVar9;
  }
  else if ((1 << *(sbyte *)(iVar11 + 0xa8)) >> 1 < iVar7) {
    iVar9 = *piVar1 + 8;
    goto LAB_0052cc08;
  }
  uVar10 = iVar7 >> 1;
  if (uVar10 != 0) {
    do {
      FUN_0052ced0(param_1,iVar6 + 0xe,(uVar10 & uVar15) != 0);
      uVar10 = (int)uVar10 >> 1;
    } while (uVar10 != 0);
  }
LAB_0052cc32:
  iVar7 = *(int *)(iVar8 + 0x18);
  iVar11 = 0x3f;
LAB_0052cc3a:
  if (psVar14[(&DAT_0018ce00)[iVar11]] == 0) goto code_r0x0052cc4c;
  if (0 < iVar11) {
    iVar6 = 1;
    piVar5 = (int *)(iVar13 + iVar7 * 4 + 0x8c);
    do {
      iVar8 = *piVar5 + iVar6 * 3 + -3;
      FUN_0052ced0(param_1,iVar8,0);
      sVar3 = psVar14[(&DAT_0018ce00)[iVar6]];
      iVar9 = iVar6;
      while (sVar3 == 0) {
        FUN_0052ced0(param_1,iVar8 + 1,0);
        iVar8 = iVar8 + 3;
        sVar3 = psVar14[(&DAT_0018ce04)[iVar9]];
        iVar9 = iVar9 + 1;
      }
      FUN_0052ced0(param_1,iVar8 + 1,1);
      iVar6 = (int)sVar3;
      iVar12 = 0;
      FUN_0052ced0(param_1,iVar13 + 0xcc,iVar6 < 1);
      if (iVar6 < 0) {
        iVar6 = -iVar6;
      }
      iVar8 = iVar8 + 2;
      uVar15 = iVar6 - 1;
      if (uVar15 != 0) {
        iVar12 = 1;
        FUN_0052ced0(param_1,iVar8,1);
        if (uVar15 != 1) {
          FUN_0052ced0(param_1,iVar8,1);
          iVar8 = 0xbd;
          if ((int)(uint)*(byte *)(param_1 + iVar7 + 0xb8) < iVar9) {
            iVar8 = 0xd9;
          }
          iVar8 = *piVar5 + iVar8;
          iVar6 = (int)uVar15 >> 2;
          if (iVar6 == 0) {
            iVar12 = 2;
          }
          else {
            iVar12 = 2;
            do {
              FUN_0052ced0(param_1,iVar8,1);
              iVar6 = iVar6 >> 1;
              iVar8 = iVar8 + 1;
              iVar12 = iVar12 << 1;
            } while (iVar6 != 0);
          }
        }
      }
      FUN_0052ced0(param_1,iVar8,0);
      uVar10 = iVar12 >> 1;
      if (uVar10 != 0) {
        do {
          FUN_0052ced0(param_1,iVar8 + 0xe,(uVar10 & uVar15) != 0);
          uVar10 = (int)uVar10 >> 1;
        } while (uVar10 != 0);
      }
      iVar6 = iVar9 + 1;
    } while (iVar9 < iVar11);
    if (iVar9 < 0x3f) goto LAB_0052caca;
    goto LAB_0052cae2;
  }
  goto LAB_0052cac4;
code_r0x0052cc4c:
  bVar16 = iVar11 == 0;
  iVar11 = iVar11 + -1;
  if (bVar16 || iVar11 == 0) goto LAB_0052cac4;
  goto LAB_0052cc3a;
LAB_0052cac4:
  iVar6 = 1;
LAB_0052caca:
  FUN_0052ced0(param_1,*(int *)(iVar13 + iVar7 * 4 + 0x8c) + iVar6 * 3 + -3,1);
LAB_0052cae2:
  iVar4 = iVar4 + 1;
  if (*(int *)(param_1 + 0x13c) <= iVar4) {
    return 1;
  }
  goto LAB_0052caee;
}


// ==== 0052cda0  FUN_0052cda0  size=286

void FUN_0052cda0(int *param_1,char param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined1 *puVar3;
  int iVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  
  iVar7 = param_1[0x69];
  FUN_0052c174();
  puVar1 = (undefined4 *)param_1[6];
  puVar3 = (undefined1 *)*puVar1;
  *puVar1 = puVar3 + 1;
  *puVar3 = 0xff;
  iVar4 = puVar1[1];
  puVar1[1] = iVar4 + -1;
  if ((iVar4 + -1 == 0) && (iVar4 = (*(code *)puVar1[3])(param_1), iVar4 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  puVar1 = (undefined4 *)param_1[6];
  pcVar5 = (char *)*puVar1;
  *puVar1 = pcVar5 + 1;
  *pcVar5 = param_2 + -0x30;
  iVar4 = puVar1[1];
  puVar1[1] = iVar4 + -1;
  if ((iVar4 + -1 == 0) && (iVar4 = (*(code *)puVar1[3])(param_1), iVar4 == 0)) {
    *(undefined4 *)(*param_1 + 0x14) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  if (0 < param_1[0x48]) {
    uVar9 = 0;
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    iVar4 = 0;
    do {
      iVar2 = param_1[iVar4 + 0x49];
      if (param_1[0x42] == 0) {
LAB_0052ce5e:
        puVar1 = *(undefined4 **)(iVar7 + *(int *)(iVar2 + 0x14) * 4 + 0x4c);
        *puVar1 = uVar9;
        puVar1[1] = uVar10;
        puVar1[2] = uVar11;
        puVar1[3] = uVar12;
        puVar1[0xc] = uVar9;
        puVar1[0xd] = uVar10;
        puVar1[0xe] = uVar11;
        puVar1[0xf] = uVar12;
        puVar1[8] = uVar9;
        puVar1[9] = uVar10;
        puVar1[10] = uVar11;
        puVar1[0xb] = uVar12;
        puVar1[4] = uVar9;
        puVar1[5] = uVar10;
        puVar1[6] = uVar11;
        puVar1[7] = uVar12;
        iVar6 = iVar7 + iVar4 * 4;
        *(undefined4 *)(iVar6 + 0x34) = 0;
        *(undefined4 *)(iVar6 + 0x24) = 0;
        if (param_1[0x42] != 0) goto LAB_0052ce92;
LAB_0052ce28:
        FUN_0057a3f4(*(undefined4 *)(iVar7 + *(int *)(iVar2 + 0x18) * 4 + 0x8c),0x100);
      }
      else {
        iVar6 = param_1[0x5a];
        bVar8 = iVar6 == 0;
        if (bVar8) {
          iVar6 = param_1[0x5c];
        }
        if (bVar8 && iVar6 == 0) goto LAB_0052ce5e;
LAB_0052ce92:
        if (param_1[0x5b] != 0) goto LAB_0052ce28;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < param_1[0x48]);
  }
  *(undefined4 *)(iVar7 + 0x1c) = 0xb;
  *(undefined4 *)(iVar7 + 0x20) = 0xffffffff;
  *(undefined8 *)(iVar7 + 0xc) = 0x1000000000000;
  *(undefined8 *)(iVar7 + 0x14) = 0;
  return;
}


