// unsorted part 59 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00492e74  FUN_00492e74  [none]
//   0049310c  FUN_0049310c  [none]
//   004931c4  FUN_004931c4  [none]
//   00493264  FUN_00493264  [none]
//   004933c0  FUN_004933c0  [none]
//   00493488  FUN_00493488  [none]
//   00493574  FUN_00493574  [none]
//   004935c4  FUN_004935c4  [none]
//   004938a0  FUN_004938a0  [none]
//   004939a8  FUN_004939a8  [none]
//   00493f80  FUN_00493f80  [none]
//   00494370  FUN_00494370  [none]
//   00494414  FUN_00494414  [none]
//   004944b8  FUN_004944b8  [none]
//   004946c8  FUN_004946c8  [none]
//   004948f0  FUN_004948f0  [none]
//   00494960  FUN_00494960  [none]
//   004949c8  FUN_004949c8  [none]
//   00494a5c  FUN_00494a5c  [none]
//   00494ae4  FUN_00494ae4  [none]
//   00494bb8  FUN_00494bb8  [none]
//   00494ca4  FUN_00494ca4  [none]
//   00494e40  FUN_00494e40  [none]
//   00494e7c  FUN_00494e7c  [none]
//   00495ac4  FUN_00495ac4  [none]

// ==== 00492e74  FUN_00492e74  size=602

void FUN_00492e74(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  undefined4 *puVar6;
  int extraout_r1;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  uint uVar12;
  float fVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  int local_3c;
  
  fVar13 = *(float *)(param_2 + 0xc) * *(float *)(param_2 + 4);
  uVar14 = (uint)(0.0 < fVar13) * (int)fVar13;
  uVar1 = uVar14 - (uVar14 >> 1 & 0x55555555);
  uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
  if ((uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 != 1) {
    uVar1 = 1;
    do {
      uVar11 = uVar1;
      uVar1 = uVar11 << 1;
    } while (uVar11 < uVar14);
    uVar14 = uVar11 >> 1;
  }
  local_3c = *(int *)(param_2 + 0x30);
  piVar10 = (int *)(param_2 + 0x2c);
  if (local_3c == 0) {
    fVar13 = *(float *)(param_2 + 4) * *(float *)(param_2 + 8) * 0.5;
    uVar1 = (uint)(0.0 < fVar13) * (int)fVar13;
    uVar11 = uVar1 - (uVar1 >> 1 & 0x55555555);
    uVar11 = (uVar11 & 0x33333333) + (uVar11 >> 2 & 0x33333333);
    if ((uVar11 + (uVar11 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 != 1) {
      uVar11 = 1;
      do {
        uVar15 = uVar11;
        uVar11 = uVar15 << 1;
      } while (uVar15 < uVar1);
      uVar1 = uVar15 >> 1;
    }
    if (uVar1 < 0x11) {
      uVar1 = 0x10;
    }
    uVar11 = 0;
  }
  else {
    puVar4 = *(uint **)(*piVar10 + local_3c * 4 + -4);
    uVar1 = *puVar4;
    uVar11 = param_3;
    if (uVar1 == uVar14) {
LAB_004930c0:
      *(uint *)(param_2 + 0x38) = uVar11;
      return;
    }
    uVar11 = puVar4[4] * uVar1 + puVar4[5];
    uVar1 = puVar4[3] * uVar1;
  }
  uVar15 = 0;
  uVar16 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar17 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar18 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  do {
    puVar4 = (uint *)(*DAT_006869a0)(0x38);
    *puVar4 = uVar1;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 1;
    puVar4[4] = uVar15;
    puVar4[5] = uVar16;
    puVar4[6] = uVar17;
    puVar4[7] = uVar18;
    puVar4[8] = uVar15;
    puVar4[9] = uVar16;
    puVar4[10] = uVar17;
    puVar4[0xb] = uVar18;
    FUN_00537b00(puVar4 + 0xc);
    puVar4[0xd] = 0;
    iVar2 = *(int *)(param_2 + 0x30);
    if (iVar2 == *(int *)(param_2 + 0x34)) {
      iVar5 = iVar2 << 1;
      if (iVar2 == 0) {
        iVar5 = 8;
      }
      FUN_003dc55c(piVar10,iVar5);
      iVar2 = *(int *)(param_2 + 0x30);
    }
    *(uint **)(*(int *)(param_2 + 0x2c) + iVar2 * 4) = puVar4;
    *(int *)(param_2 + 0x30) = *(int *)(param_2 + 0x30) + 1;
    iVar2 = *(int *)(param_1 + 0x20);
    uVar8 = uVar1 * 2;
    if (iVar2 != 0) {
      puVar6 = *(undefined4 **)(param_1 + 0x1c);
      do {
        puVar9 = (uint *)*puVar6;
        if (*puVar9 == uVar8) goto LAB_0049303a;
        puVar6 = puVar6 + 1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    puVar9 = (uint *)(*DAT_006869a0)(0x54);
    *puVar9 = 0;
    FUN_00459c38(puVar9,uVar8,puVar9);
    iVar2 = *(int *)(param_1 + 0x20);
    if (iVar2 == *(int *)(param_1 + 0x24)) {
      iVar5 = iVar2 << 1;
      if (iVar2 == 0) {
        iVar5 = 8;
      }
      FUN_003dc55c((undefined4 *)(param_1 + 0x1c),iVar5);
      iVar2 = *(int *)(param_1 + 0x20);
    }
    *(uint **)(*(int *)(param_1 + 0x1c) + iVar2 * 4) = puVar9;
    *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
LAB_0049303a:
    uVar3 = 2;
    uVar12 = 2;
    if (uVar14 < uVar8) {
      uVar3 = 0x10;
    }
    iVar2 = uVar3 * uVar1;
    if (uVar14 < uVar8) {
      uVar12 = 1;
    }
    puVar4[3] = uVar12;
    puVar4[4] = uVar3;
    puVar4[5] = uVar11;
    puVar4[6] = (uint)puVar9;
    if (uVar14 < uVar8) {
      FUN_0057a3fc(param_3 - uVar11,iVar2);
      iVar5 = (param_3 - uVar11) - extraout_r1;
      if (extraout_r1 != 0) {
        iVar5 = iVar5 + iVar2;
      }
      iVar5 = FUN_00579998(iVar5,iVar2);
    }
    else {
      iVar5 = 1;
    }
    if (local_3c != 0) {
      piVar7 = *(int **)(*piVar10 + local_3c * 4 + -4);
      puVar4[2] = 0;
      puVar4[1] = *piVar7 * piVar7[2] + piVar7[1];
    }
    uVar11 = iVar5 * iVar2 + uVar11;
    if (param_3 <= uVar11) goto LAB_004930c0;
    local_3c = local_3c + 1;
    uVar1 = uVar12 * uVar1;
  } while( true );
}


// ==== 0049310c  FUN_0049310c  size=180

undefined4
FUN_0049310c(undefined4 param_1,uint *param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  void *__src;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_2[1];
  if (*param_2 != 0) {
    FUN_00493264(param_2,uVar4,param_5,0,param_3);
    uVar4 = param_2[1];
    if (uVar4 != 0) {
      uVar3 = 0;
      do {
        __src = (void *)(*param_2 + uVar3 * param_2[2] * 4);
        memmove((void *)((int)__src + (param_5 - param_4) * 4),__src,param_4 << 2);
        FUN_0057a3f4(*param_2 + uVar3 * param_2[2] * 4,(param_5 - param_4) * 4);
        uVar3 = uVar3 + 1;
      } while (uVar4 != uVar3);
    }
    return 0;
  }
  uVar3 = uVar4 * param_5;
  if (param_2[3] <= uVar3 && uVar3 - param_2[3] != 0) {
    iVar1 = (*DAT_006869a0)(uVar3 * 4 + 0x103);
    uVar2 = iVar1 + 0x103U & 0xffffff00;
    *(int *)(uVar2 - 4) = iVar1;
    *param_2 = uVar2;
    param_2[1] = uVar4;
    param_2[2] = param_5;
    param_2[3] = uVar3;
    FUN_0057a3f4(uVar2,uVar3 * 4);
    return 0;
  }
  param_2[2] = param_5;
  return 0;
}


// ==== 004931c4  FUN_004931c4  size=156

undefined4
FUN_004931c4(undefined4 param_1,uint *param_2,undefined4 param_3,int param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = param_2[1];
  if (*param_2 != 0) {
    FUN_00493264(param_2,uVar4,param_5,0,param_3);
    uVar4 = *param_2;
    if ((uVar4 != 0) && (param_2[2] * param_2[1] != 0)) {
      uVar3 = uVar4 + param_2[2] * param_2[1] * 4;
      do {
        FUN_0057a3f4(uVar4 + param_4 * 4,(param_5 - param_4) * 4);
        uVar4 = uVar4 + param_2[2] * 4;
      } while (uVar4 != uVar3);
    }
    return 0;
  }
  uVar3 = uVar4 * param_5;
  if (param_2[3] <= uVar3 && uVar3 - param_2[3] != 0) {
    iVar1 = (*DAT_006869a0)(uVar3 * 4 + 0x103);
    uVar2 = iVar1 + 0x103U & 0xffffff00;
    *(int *)(uVar2 - 4) = iVar1;
    *param_2 = uVar2;
    param_2[1] = uVar4;
    param_2[2] = param_5;
    param_2[3] = uVar3;
    FUN_0057a3f4(uVar2,uVar3 * 4);
    return 0;
  }
  param_2[2] = param_5;
  return 0;
}


// ==== 00493264  FUN_00493264  size=326

void FUN_00493264(uint *param_1,uint param_2,uint param_3,uint param_4,uint param_5)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  uint uVar8;
  uint uVar9;
  
  uVar9 = *param_1;
  if (uVar9 != 0) {
    iVar2 = (*DAT_006869a0)(param_3 * param_2 * 4 + 0x103);
    uVar4 = iVar2 + 0x103U & 0xffffff00;
    *(int *)(uVar4 - 4) = iVar2;
    uVar3 = param_1[2];
    *param_1 = uVar4;
    uVar6 = param_3;
    if (uVar3 < param_3) {
      uVar6 = uVar3;
    }
    if (uVar6 <= param_5) {
      param_5 = uVar6;
    }
    uVar5 = param_1[1];
    if (param_2 <= param_1[1]) {
      uVar5 = param_2;
    }
    uVar1 = uVar5;
    if (param_4 < uVar5) {
      iVar2 = 0;
      sVar7 = (uVar6 - param_5) * 4;
      uVar8 = param_4;
      while( true ) {
        memcpy((void *)(uVar4 + iVar2),(void *)(uVar9 + param_5 * 4 + uVar3 * uVar8 * 4),sVar7);
        memcpy((void *)(*param_1 + sVar7 + iVar2),(void *)(uVar9 + uVar8 * param_1[2] * 4),
               param_5 << 2);
        uVar1 = param_4;
        if (uVar5 - 1 == uVar8) break;
        uVar8 = uVar8 + 1;
        uVar4 = *param_1;
        uVar3 = param_1[2];
        iVar2 = iVar2 + param_3 * 4;
      }
    }
    if (uVar1 != 0) {
      uVar3 = 0;
      sVar7 = (uVar6 - param_5) * 4;
      iVar2 = param_3 * (uVar5 - uVar1) * 4;
      do {
        memcpy((void *)(*param_1 + iVar2),(void *)(uVar9 + param_5 * 4 + uVar3 * param_1[2] * 4),
               sVar7);
        memcpy((void *)(*param_1 + sVar7 + iVar2),(void *)(uVar9 + uVar3 * param_1[2] * 4),
               param_5 << 2);
        uVar3 = uVar3 + 1;
        iVar2 = iVar2 + param_3 * 4;
      } while (uVar1 != uVar3);
    }
    (*SUB_006869a4)(*(undefined4 *)(uVar9 - 4));
    param_1[3] = param_3 * param_2;
  }
  param_1[1] = param_2;
  param_1[2] = param_3;
  return;
}


// ==== 004933c0  FUN_004933c0  size=154

int * FUN_004933c0(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = param_1[1];
  if (iVar3 != 0) {
    iVar5 = 0;
    do {
      iVar2 = 0;
      iVar4 = *(int *)(*param_1 + iVar5 * 4);
      piVar1 = (int *)(iVar4 + 0x20);
      do {
        if (*(char *)(iVar4 + 0x500 + iVar2) != '\0') {
          if (piVar1[4] != 0) {
            (*SUB_006869a4)(*(undefined4 *)(piVar1[4] + -4));
          }
          if (*piVar1 != 0) {
            (*SUB_006869a4)(*(undefined4 *)(*piVar1 + -4));
          }
          if (piVar1[-3] != 0) {
            (*SUB_006869a4)();
          }
        }
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 0x14;
      } while (iVar2 != 0x10);
      (*SUB_006869a4)(iVar4);
      iVar5 = iVar5 + 1;
    } while (iVar5 != iVar3);
  }
  if (param_1[3] != 0) {
    (*SUB_006869a4)();
  }
  if (*param_1 != 0) {
    (*SUB_006869a4)();
  }
  return param_1;
}


// ==== 00493488  FUN_00493488  size=176

int FUN_00493488(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar2 = *(undefined4 **)(param_1 + 0x70);
  while (puVar2 != (undefined4 *)(param_1 + 0x28)) {
    puVar1 = (undefined4 *)*puVar2;
    if (puVar2[0xe] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(puVar2[0xe] + -4));
    }
    if (puVar2[10] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(puVar2[10] + -4));
    }
    if (puVar2[6] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(puVar2[6] + -4));
    }
    if (puVar2[2] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(puVar2[2] + -4));
    }
    (*SUB_006869a4)(puVar2);
    puVar2 = puVar1;
  }
  if (*(int *)(param_1 + 0x88) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x88) + -4));
  }
  if (*(int *)(param_1 + 0x78) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x78) + -4));
  }
  if (*(int *)(param_1 + 0x60) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x60) + -4));
  }
  if (*(int *)(param_1 + 0x50) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x50) + -4));
  }
  if (*(int *)(param_1 + 0x40) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x40) + -4));
  }
  if (*(int *)(param_1 + 0x30) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x30) + -4));
  }
  return param_1;
}


// ==== 00493574  FUN_00493574  size=68

int FUN_00493574(int param_1)

{
  if (*(int *)(param_1 + 0x38) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x38) + -4));
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x28) + -4));
  }
  if (*(int *)(param_1 + 0x18) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 0x18) + -4));
  }
  if (*(int *)(param_1 + 8) != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*(int *)(param_1 + 8) + -4));
  }
  return param_1;
}


// ==== 004935c4  FUN_004935c4  size=728

/* WARNING: Type propagation algorithm not settling */

void FUN_004935c4(int *param_1,undefined4 param_2,int *param_3,int *param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int *piVar9;
  undefined1 (*pauVar10) [16];
  int *piVar11;
  int *piVar12;
  int *piVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  int *piVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  int aiStack_68 [2];
  int *local_60;
  int *local_5c;
  int local_58;
  int *local_54;
  int local_50;
  int *local_4c;
  int *apiStack_48 [5];
  int local_34;
  
  iVar8 = 1;
  local_54 = (int *)&__stack_chk_guard;
  local_34 = (int)__stack_chk_guard;
  iVar17 = param_1[1];
  if (param_4 == (int *)0x0) {
    iVar8 = iVar17 << 1;
  }
  if (param_4 == (int *)0x0) {
    param_4 = aiStack_68 + iVar8 * -4 + 2;
  }
  apiStack_48[0] = param_3;
  apiStack_48[1] = param_4;
  piVar11 = apiStack_48[param_1[3] & 1U ^ 1];
  piVar9 = apiStack_48[param_1[3] & 1U];
  aiStack_68[iVar8 * -4] = param_1[0x13];
  aiStack_68[iVar8 * -4 + 1] = (int)(param_1 + 2);
  piVar9 = (int *)FUN_004938a0(iVar17 << 1,param_2,piVar9,piVar11);
  piVar11 = apiStack_48[piVar9 != param_3];
  piVar13 = apiStack_48[piVar9 == param_3];
  FUN_004939a8(iVar17,piVar11,piVar13,param_1[0x12]);
  local_58 = *param_1;
  local_60 = piVar13 + 8;
  local_50 = (int)(local_58 + ((uint)(local_58 >> 0x1f) >> 0x1b)) >> 5;
  piVar9 = piVar11;
  iVar8 = local_50;
  piVar16 = piVar13;
  if (0x1f < local_58) {
    do {
      iVar8 = iVar8 + -1;
      uVar20 = *(undefined8 *)(piVar16 + 4);
      uVar21 = *(undefined8 *)(piVar16 + 6);
      uVar18 = VectorTranspose(uVar20,4);
      uVar19 = VectorTranspose(uVar21,4);
      *(undefined8 *)piVar9 = uVar18;
      *(undefined8 *)(piVar9 + 2) = uVar20;
      *(undefined8 *)(piVar9 + 4) = uVar19;
      *(undefined8 *)(piVar9 + 6) = uVar21;
      uVar18 = *(undefined8 *)(piVar16 + 0x14);
      uVar19 = *(undefined8 *)(piVar16 + 0x16);
      piVar12 = piVar9 + local_50 * 0x10;
      uVar20 = VectorTranspose(uVar18,4);
      uVar21 = VectorTranspose(uVar19,4);
      *(undefined8 *)piVar12 = uVar20;
      *(undefined8 *)(piVar12 + 2) = uVar18;
      *(undefined8 *)(piVar12 + 4) = uVar21;
      *(undefined8 *)(piVar12 + 6) = uVar19;
      piVar9 = piVar9 + 8;
      piVar16 = piVar16 + 0x20;
    } while (iVar8 != 0);
  }
  auVar22 = *(undefined1 (*) [16])(piVar13 + 0xc);
  uVar18 = auVar22._8_8_;
  auVar23 = VectorTranspose(auVar22,4);
  VectorTranspose(uVar18,4);
  uVar7 = (local_58 - (local_58 >> 0x1f)) * 2 & 0xfffffffd;
  puVar14 = (undefined8 *)((int)piVar11 + (uVar7 - 0x10));
  *puVar14 = auVar23._8_8_;
  *(longlong *)((int)piVar11 + (uVar7 - 8)) = auVar22._0_8_;
  if (0x3f < local_58) {
    iVar8 = local_50 + -1;
    pauVar10 = (undefined1 (*) [16])(piVar13 + 0x2c);
    puVar15 = puVar14;
    uVar19 = uVar18;
    do {
      auVar23 = *pauVar10;
      pauVar10 = pauVar10 + 8;
      iVar8 = iVar8 + -1;
      puVar14 = puVar15 + -4;
      auVar24 = VectorTranspose(auVar23,4);
      uVar18 = auVar23._8_8_;
      VectorTranspose(uVar18,4);
      *puVar14 = auVar24._8_8_;
      puVar15[-3] = auVar23._0_8_;
      puVar15[-2] = auVar24._0_8_;
      puVar15[-1] = uVar19;
      puVar15 = puVar14;
      uVar19 = uVar18;
    } while (iVar8 != 0);
  }
  auVar22 = VectorTranspose(auVar22,4);
  puVar14[-2] = auVar22._0_8_;
  puVar14[-1] = uVar18;
  auVar22 = *(undefined1 (*) [16])(piVar13 + 0x1c);
  piVar9 = piVar11 + local_58 + -4;
  auVar23 = VectorTranspose(auVar22,4);
  uVar18 = auVar22._8_8_;
  VectorTranspose(uVar18,4);
  *(longlong *)piVar9 = auVar23._8_8_;
  *(longlong *)(piVar11 + local_58 + -2) = auVar22._0_8_;
  if (0x3f < local_58) {
    iVar8 = local_50 + -1;
    pauVar10 = (undefined1 (*) [16])(piVar13 + 0x3c);
    piVar16 = piVar9;
    uVar19 = uVar18;
    do {
      auVar23 = *pauVar10;
      pauVar10 = pauVar10 + 8;
      iVar8 = iVar8 + -1;
      piVar9 = piVar16 + -8;
      auVar24 = VectorTranspose(auVar23,4);
      uVar18 = auVar23._8_8_;
      VectorTranspose(uVar18,4);
      *(longlong *)piVar9 = auVar24._8_8_;
      *(longlong *)(piVar16 + -6) = auVar23._0_8_;
      *(longlong *)(piVar16 + -4) = auVar24._0_8_;
      *(undefined8 *)(piVar16 + -2) = uVar19;
      piVar16 = piVar9;
      uVar19 = uVar18;
    } while (iVar8 != 0);
  }
  auVar22 = VectorTranspose(auVar22,4);
  *(longlong *)(piVar9 + -4) = auVar22._0_8_;
  *(undefined8 *)(piVar9 + -2) = uVar18;
  if ((piVar11 != param_3) && (0 < iVar17)) {
    do {
      iVar8 = piVar11[1];
      iVar1 = piVar11[2];
      iVar2 = piVar11[3];
      iVar17 = iVar17 + -1;
      iVar3 = piVar11[4];
      iVar4 = piVar11[5];
      iVar5 = piVar11[6];
      iVar6 = piVar11[7];
      *param_3 = *piVar11;
      param_3[1] = iVar8;
      param_3[2] = iVar1;
      param_3[3] = iVar2;
      param_3[4] = iVar3;
      param_3[5] = iVar4;
      param_3[6] = iVar5;
      param_3[7] = iVar6;
      param_3 = param_3 + 8;
      piVar11 = piVar11 + 8;
    } while (iVar17 != 0);
  }
  if (*local_54 == local_34) {
    return;
  }
  local_5c = local_60;
  local_4c = piVar13;
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 004938a0  FUN_004938a0  size=258

int FUN_004938a0(int param_1,int param_2,int param_3,int param_4,int param_5,int param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar5 = *(int *)(param_6 + 4);
  if (0 < iVar5) {
    iVar6 = param_1 + -1;
    iVar3 = param_4;
    iVar2 = param_1;
    if (param_2 == param_4) {
      iVar3 = param_3;
    }
    do {
      iVar1 = FUN_00579970(param_1,iVar2);
      iVar4 = ((int *)(param_6 + 4))[iVar5];
      iVar6 = iVar6 - iVar1 * (iVar4 + -1);
      iVar2 = FUN_00579970(iVar2,iVar4);
      switch(iVar4) {
      case 2:
        FUN_0042d860(iVar1,iVar2,param_2,iVar3,param_5 + iVar6 * 4);
        break;
      case 3:
        FUN_0042d610(iVar1,iVar2,param_2,iVar3,param_5 + iVar6 * 4,param_5 + (iVar6 + iVar1) * 4);
        break;
      case 4:
        FUN_00493f80(iVar1,iVar2,param_2,iVar3,param_5 + iVar6 * 4,param_5 + (iVar6 + iVar1) * 4,
                     param_5 + (iVar6 + iVar1 + iVar1) * 4);
        break;
      case 5:
        iVar4 = iVar6 + iVar1 + iVar1;
        FUN_0042cca0(iVar1,iVar2,param_2,iVar3,param_5 + iVar6 * 4,param_5 + (iVar6 + iVar1) * 4,
                     param_5 + iVar4 * 4,param_5 + (iVar4 + iVar1) * 4);
      }
      iVar1 = param_4;
      param_2 = param_3;
      if (iVar3 == param_4) {
        iVar1 = param_3;
        param_2 = iVar3;
      }
      iVar5 = iVar5 + -1;
      iVar3 = iVar1;
    } while (iVar5 != 0);
  }
  return param_2;
}


// ==== 004939a8  FUN_004939a8  size=1488

void FUN_004939a8(int param_1,undefined1 (*param_2) [16],float *param_3,undefined1 (*param_4) [16])

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 uVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined8 uVar22;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined8 uVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006d601c & 1) == 0) && (iVar4 = __wrap___cxa_guard_acquire(&DAT_006d601c), iVar4 != 0))
  {
    DAT_006d6018 = 0.70710677;
    __wrap___cxa_guard_release(&DAT_006d601c);
  }
  uVar16 = SUB168(param_2[5],8);
  uVar10 = VectorTranspose(uVar16,4);
  VectorTranspose(*(undefined8 *)(param_2[3] + 8),4);
  uVar11 = SUB168(param_2[6],8);
  uVar6 = VectorTranspose(uVar11,4);
  VectorTranspose(SUB168(param_2[4],8),4);
  auVar21._0_8_ = VectorTranspose(uVar10,4);
  auVar26._0_8_ = VectorTranspose(uVar6,4);
  auVar26._8_8_ = uVar6;
  auVar21._8_8_ = uVar10;
  auVar23 = FloatVectorMult(auVar21,param_4[2],2,0x20);
  auVar13 = FloatVectorMult(param_4[3],auVar26,2,0x20);
  auVar14 = FloatVectorSub(auVar23,auVar13,2,0x20);
  uVar6 = SUB168(param_2[5],0);
  auVar23._8_8_ = VectorTranspose(uVar6,4);
  VectorTranspose(uVar6,4);
  auVar18._0_8_ = VectorTranspose(uVar6,4);
  auVar18._8_8_ = uVar6;
  uVar6 = SUB168(param_2[6],0);
  auVar13._8_8_ = VectorTranspose(uVar6,4);
  VectorTranspose(uVar6,4);
  auVar15._0_8_ = VectorTranspose(uVar6,4);
  auVar15._8_8_ = uVar6;
  auVar12 = FloatVectorMult(*param_4,auVar15,2,0x20);
  auVar28 = FloatVectorMult(param_4[1],auVar18,2,0x20);
  auVar28 = FloatVectorAdd(auVar28,auVar12,2);
  VectorTranspose(uVar16,4);
  auVar29._0_8_ = VectorTranspose(uVar16,4);
  auVar29._8_8_ = uVar16;
  VectorTranspose(uVar11,4);
  auVar19._0_8_ = VectorTranspose(uVar11,4);
  auVar19._8_8_ = uVar11;
  auVar12 = FloatVectorMult(auVar29,param_4[5],2,0x20);
  auVar17 = FloatVectorMult(param_4[5],auVar19,2,0x20);
  auVar24 = FloatVectorMult(auVar19,param_4[4],2,0x20);
  auVar19 = FloatVectorMult(auVar29,param_4[4],2,0x20);
  auVar24 = FloatVectorAdd(auVar12,auVar24,2);
  auVar17 = FloatVectorSub(auVar19,auVar17,2,0x20);
  auVar26 = FloatVectorMult(auVar26,param_4[2],2,0x20);
  auVar19 = FloatVectorMult(auVar21,param_4[3],2,0x20);
  auVar15 = FloatVectorMult(param_4[1],auVar15,2,0x20);
  VectorTranspose(*(undefined8 *)param_2[3],4);
  auVar12 = FloatVectorMult(*param_4,auVar18,2,0x20);
  auVar19 = FloatVectorAdd(auVar19,auVar26,2);
  auVar23._0_8_ = VectorTranspose(auVar23._8_8_,4);
  auVar12 = FloatVectorSub(auVar12,auVar15,2,0x20);
  VectorTranspose(SUB168(param_2[4],0),4);
  auVar15 = FloatVectorSub(auVar24,auVar28,2,0x20);
  auVar13._0_8_ = VectorTranspose(auVar13._8_8_,4);
  auVar21 = FloatVectorSub(auVar23,auVar14,2,0x20);
  auVar26 = FloatVectorAdd(auVar23,auVar14,2);
  auVar23 = FloatVectorAdd(auVar13,auVar19,2);
  auVar14 = FloatVectorAdd(auVar28,auVar24,2);
  auVar24 = FloatVectorAdd(auVar12,auVar17,2);
  auVar18 = FloatVectorSub(auVar17,auVar12,2,0x20);
  auVar12 = FloatVectorSub(auVar14,auVar23,2,0x20);
  auVar17 = FloatVectorAdd(auVar23,auVar14,2);
  auVar14 = FloatVectorSub(auVar13,auVar19,2,0x20);
  auVar13 = *param_2;
  fVar1 = *(float *)param_2[param_1 * 2 + -1];
  fVar9 = *(float *)(param_2[param_1 * 2 + -1] + 4);
  fVar2 = *(float *)(param_2[param_1 * 2 + -1] + 8);
  fVar3 = *(float *)(param_2[param_1 * 2 + -1] + 0xc);
  auVar23 = FloatVectorAdd(auVar21,auVar15,2);
  fVar8 = auVar13._0_4_ + auVar13._8_4_;
  fVar7 = auVar13._4_4_ + auVar13._12_4_;
  auVar15 = FloatVectorSub(auVar21,auVar15,2,0x20);
  *(longlong *)(param_3 + 0x1c) = auVar12._0_8_;
  *(longlong *)(param_3 + 0x1e) = auVar12._8_8_;
  auVar28 = FloatVectorSub(auVar26,auVar24,2,0x20);
  *(longlong *)(param_3 + 4) = auVar17._0_8_;
  *(longlong *)(param_3 + 6) = auVar17._8_8_;
  auVar17 = FloatVectorAdd(auVar26,auVar24,2);
  auVar19 = FloatVectorAdd(auVar14,auVar18,2);
  *(longlong *)(param_3 + 0x10) = auVar15._0_8_;
  *(longlong *)(param_3 + 0x12) = auVar15._8_8_;
  auVar12 = FloatVectorSub(auVar18,auVar14,2,0x20);
  *(longlong *)(param_3 + 8) = auVar23._0_8_;
  *(longlong *)(param_3 + 10) = auVar23._8_8_;
  *(longlong *)(param_3 + 0x18) = auVar28._0_8_;
  *(longlong *)(param_3 + 0x1a) = auVar28._8_8_;
  *(longlong *)param_3 = auVar17._0_8_;
  *(longlong *)(param_3 + 2) = auVar17._8_8_;
  *(longlong *)(param_3 + 0xc) = auVar12._0_8_;
  *(longlong *)(param_3 + 0xe) = auVar12._8_8_;
  *param_3 = fVar8 + fVar7;
  *(longlong *)(param_3 + 0x14) = auVar19._0_8_;
  *(longlong *)(param_3 + 0x16) = auVar19._8_8_;
  param_3[0x10] = auVar13._0_4_ - auVar13._8_4_;
  param_3[4] = fVar8 - fVar7;
  fVar7 = (fVar9 - fVar3) * DAT_006d6018;
  fVar9 = (fVar9 + fVar3) * DAT_006d6018;
  param_3[0x14] = auVar13._12_4_ - auVar13._4_4_;
  param_3[0x18] = fVar1 - fVar7;
  param_3[8] = fVar1 + fVar7;
  param_3[0xc] = -fVar2 - fVar9;
  param_3[0x1c] = fVar2 - fVar9;
  if (7 < param_1) {
    iVar4 = (int)(param_1 + ((uint)(param_1 >> 0x1f) >> 0x1e)) >> 2;
    if (iVar4 < 3) {
      iVar4 = 2;
    }
    iVar4 = iVar4 + -1;
    iVar5 = 0;
    do {
      iVar4 = iVar4 + -1;
      auVar14._8_8_ = *(undefined8 *)(param_2[0xe] + iVar5);
      uVar11 = *(undefined8 *)(param_2[0xe] + iVar5 + 8);
      auVar20._8_8_ = *(undefined8 *)(param_2[0xd] + iVar5);
      uVar6 = *(undefined8 *)(param_2[0xd] + iVar5 + 8);
      uVar10 = VectorTranspose(uVar11,4);
      uVar16 = VectorTranspose(uVar6,4);
      VectorTranspose(*(undefined8 *)(param_2[0xc] + iVar5 + 8),4);
      VectorTranspose(*(undefined8 *)(param_2[0xb] + iVar5 + 8),4);
      auVar25._0_8_ = VectorTranspose(uVar11,4);
      auVar30._0_8_ = VectorTranspose(uVar6,4);
      auVar30._8_8_ = uVar6;
      uVar6 = VectorTranspose(auVar14._8_8_,4);
      auVar25._8_8_ = uVar11;
      auVar23 = FloatVectorMult(auVar25,param_4[10],2,0x20);
      auVar12 = FloatVectorMult(auVar30,param_4[0xb],2,0x20);
      VectorTranspose(*(undefined8 *)(param_2[0xc] + iVar5),4);
      uVar11 = VectorTranspose(auVar20._8_8_,4);
      VectorTranspose(*(undefined8 *)(param_2[0xb] + iVar5),4);
      uVar22 = VectorTranspose(auVar14._8_8_,4);
      uVar27 = VectorTranspose(auVar20._8_8_,4);
      auVar14._0_8_ = uVar22;
      auVar13 = param_4[6];
      auVar20._0_8_ = uVar27;
      auVar18 = FloatVectorAdd(auVar12,auVar23,2);
      auVar23 = FloatVectorMult(auVar13,auVar14,2,0x20);
      auVar12 = FloatVectorMult(param_4[7],auVar20,2,0x20);
      auVar17 = FloatVectorMult(param_4[7],auVar14,2,0x20);
      auVar14 = FloatVectorAdd(auVar12,auVar23,2);
      auVar24._0_8_ = VectorTranspose(uVar10,4);
      auVar24._8_8_ = uVar10;
      uVar10 = VectorTranspose(uVar16,4);
      auVar23 = FloatVectorMult(auVar24,param_4[8],2,0x20);
      auVar12._8_8_ = uVar16;
      auVar12._0_8_ = uVar10;
      auVar15 = FloatVectorMult(auVar12,param_4[9],2,0x20);
      auVar23 = FloatVectorAdd(auVar15,auVar23,2);
      auVar15 = FloatVectorMult(param_4[9],auVar24,2,0x20);
      auVar19 = FloatVectorMult(param_4[0xb],auVar25,2,0x20);
      auVar12 = FloatVectorMult(auVar12,param_4[8],2,0x20);
      auVar24 = FloatVectorMult(auVar30,param_4[10],2,0x20);
      auVar13 = FloatVectorMult(auVar13,auVar20,2,0x20);
      auVar21 = FloatVectorSub(auVar12,auVar15,2,0x20);
      uVar10 = VectorTranspose(uVar6,4);
      auVar28._8_8_ = uVar6;
      auVar28._0_8_ = uVar10;
      auVar13 = FloatVectorSub(auVar13,auVar17,2,0x20);
      auVar19 = FloatVectorSub(auVar24,auVar19,2,0x20);
      auVar12 = FloatVectorAdd(auVar28,auVar23,2);
      auVar26 = FloatVectorSub(auVar28,auVar23,2,0x20);
      uVar6 = VectorTranspose(uVar11,4);
      auVar15 = FloatVectorAdd(auVar14,auVar18,2);
      auVar17._8_8_ = uVar11;
      auVar17._0_8_ = uVar6;
      auVar24 = FloatVectorSub(auVar19,auVar13,2,0x20);
      auVar23 = FloatVectorAdd(auVar13,auVar19,2);
      auVar28 = FloatVectorAdd(auVar17,auVar21,2);
      auVar13 = FloatVectorSub(auVar15,auVar12,2,0x20);
      auVar17 = FloatVectorSub(auVar17,auVar21,2,0x20);
      auVar19 = FloatVectorSub(auVar18,auVar14,2,0x20);
      auVar12 = FloatVectorAdd(auVar12,auVar15,2);
      *(longlong *)((int)param_3 + iVar5 + 0xf0) = auVar13._0_8_;
      *(longlong *)((int)param_3 + iVar5 + 0xf8) = auVar13._8_8_;
      auVar18 = FloatVectorAdd(auVar28,auVar23,2);
      auVar23 = FloatVectorSub(auVar28,auVar23,2,0x20);
      auVar13 = FloatVectorAdd(auVar26,auVar24,2);
      auVar14 = FloatVectorAdd(auVar17,auVar19,2);
      auVar15 = FloatVectorSub(auVar17,auVar19,2,0x20);
      *(longlong *)((int)param_3 + iVar5 + 0xe0) = auVar23._0_8_;
      *(longlong *)((int)param_3 + iVar5 + 0xe8) = auVar23._8_8_;
      auVar23 = FloatVectorSub(auVar24,auVar26,2,0x20);
      *(longlong *)((int)param_3 + iVar5 + 0xd0) = auVar13._0_8_;
      *(longlong *)((int)param_3 + iVar5 + 0xd8) = auVar13._8_8_;
      *(longlong *)((int)param_3 + iVar5 + 0xc0) = auVar15._0_8_;
      *(longlong *)((int)param_3 + iVar5 + 200) = auVar15._8_8_;
      *(longlong *)((int)param_3 + iVar5 + 0xb0) = auVar23._0_8_;
      *(longlong *)((int)param_3 + iVar5 + 0xb8) = auVar23._8_8_;
      *(longlong *)((int)param_3 + iVar5 + 0xa0) = auVar14._0_8_;
      *(longlong *)((int)param_3 + iVar5 + 0xa8) = auVar14._8_8_;
      *(longlong *)((int)param_3 + iVar5 + 0x90) = auVar12._0_8_;
      *(longlong *)((int)param_3 + iVar5 + 0x98) = auVar12._8_8_;
      *(longlong *)((int)param_3 + iVar5 + 0x80) = auVar18._0_8_;
      *(longlong *)((int)param_3 + iVar5 + 0x88) = auVar18._8_8_;
      iVar5 = iVar5 + 0x80;
      param_4 = param_4 + 6;
    } while (iVar4 != 0);
  }
  return;
}


// ==== 00493f80  FUN_00493f80  size=984

void FUN_00493f80(int param_1,int param_2,undefined1 (*param_3) [16],undefined8 *param_4,int param_5
                 ,int param_6,int param_7)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  int iVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined1 (*pauVar11) [16];
  int iVar12;
  undefined1 (*pauVar13) [16];
  int iVar14;
  undefined8 *puVar15;
  undefined1 (*pauVar16) [16];
  int iVar17;
  undefined4 *puVar18;
  int iVar19;
  undefined1 (*pauVar20) [16];
  undefined1 (*pauVar21) [16];
  undefined8 *puVar22;
  int iVar23;
  int iVar24;
  undefined4 *puVar25;
  undefined4 *puVar26;
  int iVar27;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  
  iVar24 = param_2 * param_1;
  pauVar13 = param_3 + iVar24;
  puVar9 = param_4;
  pauVar11 = param_3;
  if (0 < iVar24) {
    do {
      pauVar21 = pauVar11 + param_1;
      auVar35 = FloatVectorAdd(pauVar11[iVar24],pauVar11[iVar24 * 3],2);
      puVar15 = puVar9 + param_1 * 4;
      auVar36 = FloatVectorAdd(*pauVar11,pauVar11[iVar24 * 2],2);
      auVar28 = FloatVectorSub(*pauVar11,pauVar11[iVar24 * 2],2,0x20);
      auVar31 = FloatVectorSub(pauVar11[iVar24 * 3],pauVar11[iVar24],2,0x20);
      auVar32 = FloatVectorSub(auVar36,auVar35,2,0x20);
      *puVar15 = auVar31._0_8_;
      puVar15[1] = auVar31._8_8_;
      auVar31 = FloatVectorAdd(auVar36,auVar35,2);
      puVar15[-2] = auVar28._0_8_;
      puVar15[-1] = auVar28._8_8_;
      *puVar9 = auVar31._0_8_;
      puVar9[1] = auVar31._8_8_;
      puVar9[param_1 * 8 + -2] = auVar32._0_8_;
      (puVar9 + param_1 * 8 + -2)[1] = auVar32._8_8_;
      puVar9 = puVar9 + param_1 * 8;
      pauVar11 = pauVar21;
    } while (pauVar21 < pauVar13);
  }
  if (param_1 < 2) {
    return;
  }
  if (param_1 != 2) {
    if (iVar24 < 1) {
      return;
    }
    pauVar21 = param_3 + iVar24 * 3;
    pauVar20 = param_3 + iVar24 * 2;
    puVar15 = param_4 + param_1 * 4;
    iVar19 = 0;
    pauVar11 = param_3;
    puVar9 = param_4;
    do {
      iVar17 = 2;
      puVar10 = (undefined4 *)(param_5 + 4);
      iVar12 = 0;
      iVar23 = param_1 * 0x40 + -0x30;
      puVar25 = (undefined4 *)(param_6 + 4);
      puVar26 = (undefined4 *)(param_7 + 4);
      iVar27 = param_1 * 0x20 + -0x30;
      iVar8 = param_1 * 0x20;
      iVar14 = param_1 * 0x40;
      do {
        iVar14 = iVar14 + -0x20;
        iVar8 = iVar8 + -0x20;
        puVar18 = puVar25 + -1;
        uVar1 = CONCAT44(*puVar25,*puVar25);
        auVar34._8_8_ = uVar1;
        auVar34._0_8_ = uVar1;
        puVar25 = puVar25 + 2;
        uVar2 = CONCAT44(*puVar18,*puVar18);
        auVar29._8_8_ = uVar2;
        auVar29._0_8_ = uVar2;
        auVar30 = *(undefined1 (*) [16])(pauVar20[2] + iVar12);
        auVar28 = FloatVectorMult(auVar30,auVar34,2,0x20);
        auVar6 = *(undefined1 (*) [16])(pauVar20[1] + iVar12);
        auVar31 = FloatVectorMult(auVar6,auVar29,2,0x20);
        puVar18 = puVar26 + -1;
        uVar3 = CONCAT44(*puVar26,*puVar26);
        auVar38._8_8_ = uVar3;
        auVar38._0_8_ = uVar3;
        puVar26 = puVar26 + 2;
        uVar3 = CONCAT44(*puVar18,*puVar18);
        auVar39 = FloatVectorAdd(auVar31,auVar28,2);
        auVar7 = *(undefined1 (*) [16])(pauVar21[1] + iVar12);
        puVar18 = puVar10 + -1;
        auVar28._8_8_ = uVar3;
        auVar28._0_8_ = uVar3;
        auVar32 = FloatVectorMult(*(undefined1 (*) [16])(pauVar21[1] + iVar12),auVar28,2,0x20);
        uVar4 = CONCAT44(*puVar10,*puVar10);
        puVar10 = puVar10 + 2;
        uVar5 = CONCAT44(*puVar18,*puVar18);
        auVar31 = FloatVectorMult(*(undefined1 (*) [16])(pauVar21[2] + iVar12),auVar38,2,0x20);
        auVar29 = *(undefined1 (*) [16])(pauVar13[1] + iVar12);
        auVar36._8_8_ = uVar5;
        auVar36._0_8_ = uVar5;
        auVar28 = FloatVectorMult(*(undefined1 (*) [16])(pauVar13[1] + iVar12),auVar36,2,0x20);
        auVar35 = *(undefined1 (*) [16])(pauVar13[2] + iVar12);
        auVar34 = FloatVectorAdd(auVar32,auVar31,2);
        auVar32._8_8_ = uVar4;
        auVar32._0_8_ = uVar4;
        auVar31 = FloatVectorMult(*(undefined1 (*) [16])(pauVar13[2] + iVar12),auVar32,2,0x20);
        auVar37 = FloatVectorAdd(auVar28,auVar31,2);
        auVar28 = *(undefined1 (*) [16])(pauVar11[1] + iVar12);
        auVar31 = FloatVectorAdd(auVar39,auVar28,2);
        auVar32 = FloatVectorAdd(auVar37,auVar34,2);
        auVar33 = FloatVectorAdd(auVar31,auVar32,2);
        auVar32 = FloatVectorSub(auVar31,auVar32,2,0x20);
        auVar31._8_8_ = uVar3;
        auVar31._0_8_ = uVar3;
        auVar36 = FloatVectorMult(*(undefined1 (*) [16])(pauVar21[2] + iVar12),auVar31,2,0x20);
        *(longlong *)((int)puVar9 + iVar12 + 0x10) = auVar33._0_8_;
        *(longlong *)((int)puVar9 + iVar12 + 0x18) = auVar33._8_8_;
        puVar22 = (undefined8 *)((int)puVar9 + iVar23);
        auVar33._8_8_ = uVar5;
        auVar33._0_8_ = uVar5;
        auVar33 = FloatVectorMult(auVar35,auVar33,2,0x20);
        iVar23 = iVar23 + -0x20;
        *puVar22 = auVar32._0_8_;
        puVar22[1] = auVar32._8_8_;
        auVar31 = FloatVectorMult(auVar7,auVar38,2,0x20);
        auVar31 = FloatVectorSub(auVar36,auVar31,2,0x20);
        auVar35._8_8_ = uVar4;
        auVar35._0_8_ = uVar4;
        auVar32 = FloatVectorMult(auVar29,auVar35,2,0x20);
        auVar32 = FloatVectorSub(auVar33,auVar32,2,0x20);
        auVar35 = FloatVectorSub(auVar28,auVar39,2,0x20);
        auVar36 = FloatVectorSub(auVar32,auVar31,2,0x20);
        auVar28 = FloatVectorAdd(auVar32,auVar31,2);
        auVar32 = FloatVectorAdd(auVar35,auVar36,2);
        auVar31 = FloatVectorSub(auVar35,auVar36,2,0x20);
        *(longlong *)((int)puVar15 + iVar12 + 0x10) = auVar32._0_8_;
        *(longlong *)((int)puVar15 + iVar12 + 0x18) = auVar32._8_8_;
        puVar22 = (undefined8 *)((int)puVar9 + iVar27);
        iVar27 = iVar27 + -0x20;
        *puVar22 = auVar31._0_8_;
        puVar22[1] = auVar31._8_8_;
        auVar7._8_8_ = uVar1;
        auVar7._0_8_ = uVar1;
        auVar31 = FloatVectorMult(auVar6,auVar7,2,0x20);
        auVar6._8_8_ = uVar2;
        auVar6._0_8_ = uVar2;
        auVar32 = FloatVectorMult(auVar30,auVar6,2,0x20);
        iVar17 = iVar17 + 2;
        auVar32 = FloatVectorSub(auVar32,auVar31,2,0x20);
        auVar31 = FloatVectorAdd(auVar32,*(undefined1 (*) [16])(pauVar11[2] + iVar12),2);
        auVar35 = FloatVectorAdd(auVar28,auVar31,2);
        auVar28 = FloatVectorSub(auVar28,auVar31,2,0x20);
        auVar31 = FloatVectorSub(*(undefined1 (*) [16])(pauVar11[2] + iVar12),auVar32,2,0x20);
        *(longlong *)((int)puVar9 + iVar12 + 0x20) = auVar35._0_8_;
        *(longlong *)((int)puVar9 + iVar12 + 0x28) = auVar35._8_8_;
        *(undefined8 *)((int)puVar9 + iVar14) = auVar28._0_8_;
        ((undefined8 *)((int)puVar9 + iVar14))[1] = auVar28._8_8_;
        auVar28 = FloatVectorSub(auVar34,auVar37,2,0x20);
        auVar32 = FloatVectorAdd(auVar28,auVar31,2);
        auVar28 = FloatVectorSub(auVar28,auVar31,2,0x20);
        *(longlong *)((int)puVar15 + iVar12 + 0x20) = auVar32._0_8_;
        *(longlong *)((int)puVar15 + iVar12 + 0x28) = auVar32._8_8_;
        *(undefined8 *)((int)puVar9 + iVar8) = auVar28._0_8_;
        ((undefined8 *)((int)puVar9 + iVar8))[1] = auVar28._8_8_;
        iVar12 = iVar12 + 0x20;
      } while (iVar17 < param_1);
      puVar15 = puVar15 + param_1 * 8;
      puVar9 = puVar9 + param_1 * 8;
      iVar19 = iVar19 + param_1;
      pauVar21 = pauVar21 + param_1;
      pauVar20 = pauVar20 + param_1;
      pauVar13 = pauVar13 + param_1;
      pauVar11 = pauVar11 + param_1;
    } while (iVar19 < iVar24);
    if (param_1 % 2 == 1) {
      return;
    }
  }
  if (0 < iVar24) {
    auVar30._8_8_ = 0xbf3504f3bf3504f3;
    auVar30._0_8_ = 0xbf3504f3bf3504f3;
    puVar9 = param_4 + param_1 * 2;
    param_4 = param_4 + param_1 * 6;
    pauVar13 = param_3 + param_1 * (param_2 * 2 + 1);
    pauVar11 = param_3 + param_1 * (param_2 + 1);
    pauVar21 = param_3 + param_1 * (param_2 * 3 + 1);
    iVar19 = 0;
    do {
      param_3 = param_3 + param_1;
      pauVar20 = pauVar11 + -1;
      iVar19 = iVar19 + param_1;
      pauVar16 = pauVar21 + -1;
      pauVar11 = pauVar11 + param_1;
      pauVar21 = pauVar21 + param_1;
      auVar31 = FloatVectorSub(*pauVar16,*pauVar20,2,0x20);
      auVar28 = FloatVectorAdd(*pauVar20,*pauVar16,2);
      pauVar20 = pauVar13 + -1;
      pauVar13 = pauVar13 + param_1;
      auVar32 = FloatVectorMult(auVar31,auVar30,2,0x20);
      auVar31 = FloatVectorMult(auVar28,auVar30,2,0x20);
      auVar35 = FloatVectorAdd(param_3[-1],auVar32,2);
      auVar32 = FloatVectorSub(param_3[-1],auVar32,2,0x20);
      auVar28 = *pauVar20;
      auVar36 = FloatVectorAdd(auVar31,auVar28,2);
      puVar9[-2] = auVar35._0_8_;
      puVar9[-1] = auVar35._8_8_;
      auVar28 = FloatVectorSub(auVar31,auVar28,2,0x20);
      param_4[-2] = auVar32._0_8_;
      param_4[-1] = auVar32._8_8_;
      *puVar9 = auVar28._0_8_;
      puVar9[1] = auVar28._8_8_;
      puVar9 = puVar9 + param_1 * 8;
      *param_4 = auVar36._0_8_;
      param_4[1] = auVar36._8_8_;
      param_4 = param_4 + param_1 * 8;
    } while (iVar19 < iVar24);
  }
  return;
}


// ==== 00494370  FUN_00494370  size=148

void FUN_00494370(undefined4 *param_1,uint param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined8 uVar6;
  
  if ((uint)param_1[2] < param_2) {
    puVar1 = (undefined4 *)(*DAT_006869a0)(param_2 * 0x18);
    if (param_1[2] != 0) {
      puVar5 = (undefined4 *)*param_1;
      if (param_1[1] != 0) {
        iVar4 = param_1[1] * 0x18;
        puVar3 = puVar1;
        do {
          *puVar3 = &DAT_0058f460;
          uVar2 = puVar5[1];
          puVar3[2] = puVar5[2];
          *puVar3 = &PTR_FUN_0019220e_1_0058f5c8;
          puVar3[1] = uVar2;
          uVar6 = *(undefined8 *)(puVar5 + 3);
          puVar3[5] = puVar5[5];
          *(undefined8 *)(puVar3 + 3) = uVar6;
          (**(code **)*puVar5)(puVar5);
          puVar3 = puVar3 + 6;
          iVar4 = iVar4 + -0x18;
          puVar5 = puVar5 + 6;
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


// ==== 00494414  FUN_00494414  size=154

void FUN_00494414(int *param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  iVar1 = param_2[1];
  iVar3 = param_2[2];
  iVar4 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = iVar1;
  param_1[2] = iVar3;
  param_1[3] = iVar4;
  param_1[4] = param_2[4];
  iVar3 = *param_1;
  iVar1 = param_1[1];
  iVar4 = iVar1 + (uint)(0.0 < (float)param_1[3] * (float)param_1[2]) *
                  (int)((float)param_1[3] * (float)param_1[2]);
  param_1[9] = iVar4;
  if (param_1[6] == iVar3) {
    iVar1 = param_1[7];
  }
  if (param_1[6] != iVar3 || iVar1 != iVar4) {
    uVar5 = iVar4 * iVar3;
    uVar2 = param_1[5];
    if ((uint)param_1[8] <= uVar5 && uVar5 - param_1[8] != 0) {
      if (uVar2 != 0) {
        (*SUB_006869a4)(*(undefined4 *)(uVar2 - 4));
      }
      iVar1 = (*DAT_006869a0)(uVar5 * 4 + 0x13);
      uVar2 = iVar1 + 0x13U & 0xfffffff0;
      *(int *)(uVar2 - 4) = iVar1;
      param_1[5] = uVar2;
      param_1[8] = uVar5;
    }
    param_1[6] = iVar3;
    param_1[7] = iVar4;
    if (uVar2 != 0) {
      FUN_0057a3f4(uVar2,uVar5 * 4);
    }
  }
  param_1[10] = 0;
  param_1[0xb] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[0xc] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[0xd] = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  return;
}


// ==== 004944b8  FUN_004944b8  size=518

void FUN_004944b8(int *param_1,int *param_2,int *param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  iVar10 = *param_1;
  uVar6 = param_1[10];
  uVar7 = uVar6;
  if (iVar10 != 0) {
    iVar8 = iVar10;
    if (param_4 == 0) {
      do {
        iVar8 = iVar8 + -1;
      } while (iVar8 != 0);
    }
    else {
      uVar1 = param_1[9];
      iVar8 = 0;
      while( true ) {
        uVar9 = 0;
        iVar5 = param_1[5];
        iVar4 = param_2[2];
        iVar12 = *param_2;
        iVar2 = param_1[7];
        do {
          uVar11 = uVar1 - uVar7;
          if (param_4 - uVar9 < uVar1 - uVar7) {
            uVar11 = param_4 - uVar9;
          }
          memcpy((void *)(iVar5 + iVar8 * iVar2 * 4 + uVar7 * 4),
                 (void *)(iVar12 + iVar8 * iVar4 * 4 + uVar9 * 4),uVar11 << 2);
          uVar1 = param_1[9];
          uVar3 = uVar11 + uVar7;
          uVar9 = uVar9 + uVar11;
          uVar7 = uVar3 - uVar1;
          if (uVar3 < uVar1) {
            uVar7 = uVar3;
          }
        } while (uVar9 < param_4);
        iVar8 = iVar8 + 1;
        if (iVar8 == iVar10) break;
        uVar7 = param_1[10];
      }
    }
  }
  fVar13 = (float)param_1[2];
  fVar18 = (float)param_1[0xb];
  fVar15 = (float)param_1[0xc];
  fVar14 = (float)VectorUnsignedToFloat(param_4,(byte)(in_fpscr >> 0x16) & 3);
  fVar17 = (float)param_1[4];
  param_1[10] = uVar7;
  uVar7 = in_fpscr & 0xfffffff;
  if (ABS(fVar15 - fVar18) <= 0.5 / fVar13) {
    fVar19 = 0.0;
    param_1[0xb] = (int)fVar15;
  }
  else {
    fVar15 = ((fVar15 + fVar18) * 0.5 - fVar18) / (fVar14 / fVar13);
    if (fVar15 < -fVar17) {
      fVar15 = -fVar17;
    }
    fVar16 = ABS((float)param_1[0xd]);
    uVar7 = uVar7 | (uint)(fVar16 < fVar17) << 0x1f;
    fVar19 = fVar17;
    if (fVar15 < fVar17) {
      fVar19 = fVar15;
    }
    if (fVar16 != fVar17 && SUB41(uVar7 >> 0x1f,0) == (NAN(fVar16) || NAN(fVar17))) {
      fVar19 = (float)param_1[0xd];
    }
    fVar19 = (fVar14 / fVar13) * fVar19;
    fVar15 = fVar18;
  }
  fVar17 = (float)VectorUnsignedToFloat(uVar6,(byte)(uVar7 >> 0x16) & 3);
  fVar18 = (float)VectorUnsignedToFloat(param_1[9],(byte)(uVar7 >> 0x16) & 3);
  if ((float)param_1[3] <= fVar19 + fVar15) {
    fVar19 = (float)param_1[3] - fVar15;
    if ((int)((uint)(fVar19 < 0.0) << 0x1f) < 0) {
      fVar19 = 0.0;
    }
  }
  else if ((int)((uint)(fVar19 + fVar15 < 0.0) << 0x1f) < 0) {
    fVar19 = -fVar15;
    if (-0.0 < fVar15) {
      fVar19 = 0.0;
    }
  }
  fVar17 = fVar17 - fVar13 * fVar15;
  if ((int)((uint)(fVar17 < 0.0) << 0x1f) < 0) {
    fVar17 = fVar17 + fVar18;
  }
  if (iVar10 != 0) {
    iVar8 = 0;
    do {
      FUN_004946c8(*param_3 + iVar8 * param_3[2] * 4,param_1[5] + iVar8 * param_1[7] * 4,fVar17,
                   fVar18,1.0 - (1.0 / fVar14) * fVar13 * fVar19,param_4);
      iVar8 = iVar8 + 1;
    } while (iVar10 != iVar8);
    fVar15 = (float)param_1[0xb];
  }
  param_1[0xb] = (int)(fVar19 + fVar15);
  return;
}


// ==== 004946c8  FUN_004946c8  size=542

void FUN_004946c8(float *param_1,float *param_2,float param_3,float param_4,float param_5,
                 uint param_6)

{
  uint uVar1;
  byte bVar2;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float *pfVar3;
  float extraout_r0_02;
  int iVar4;
  float *pfVar5;
  uint uVar6;
  float *pfVar7;
  uint in_fpscr;
  uint uVar8;
  float fVar9;
  uint uVar10;
  float fVar11;
  float fVar12;
  
  if (param_6 != 0) {
    uVar8 = in_fpscr & 0xfffffff | (uint)(param_5 == 1.0) << 0x1e;
    if ((byte)(uVar8 >> 0x1e) == 0) {
      uVar6 = 0;
      do {
        while( true ) {
          while( true ) {
            uVar1 = uVar8 & 0xfffffff;
            uVar10 = uVar1 | (uint)(param_3 < param_4) << 0x1f;
            uVar8 = uVar10 | (uint)(NAN(param_3) || NAN(param_4)) << 0x1c;
            if ((byte)(uVar10 >> 0x1f) != ((byte)(uVar8 >> 0x1c) & 1)) break;
            param_3 = param_3 - param_4;
          }
          fVar9 = ((param_4 - param_3) + -1.0) / param_5;
          uVar10 = (uint)(0.0 < fVar9) * (int)fVar9;
          uVar8 = uVar1 | (uint)(fVar9 == 1.0) << 0x1e | (uint)(1.0 <= fVar9) << 0x1d;
          if (param_6 - uVar6 < uVar10) {
            uVar10 = param_6 - uVar6;
          }
          bVar2 = (byte)(uVar8 >> 0x18);
          if (!(bool)(bVar2 >> 5 & 1) || (bool)(bVar2 >> 6)) break;
          pfVar5 = param_1 + uVar10;
          if (uVar10 != 0) {
            fVar9 = (float)((uint)(0.0 < param_3) * (int)param_3);
            pfVar7 = param_2 + (int)fVar9;
            floorf(fVar9);
            pfVar3 = pfVar7 + 1;
            fVar9 = param_3 - extraout_r0_01;
            do {
              fVar11 = fVar9 * (*pfVar3 - *pfVar7);
              fVar9 = fVar9 + param_5;
              uVar1 = uVar8 & 0xfffffff | (uint)(fVar9 < 1.0) << 0x1f | (uint)(fVar9 == 1.0) << 0x1e
              ;
              uVar8 = uVar1 | (uint)NAN(fVar9) << 0x1c;
              bVar2 = (byte)(uVar1 >> 0x18);
              *param_1 = *pfVar7 + fVar11;
              if (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar8 >> 0x1c) & 1)) {
                do {
                  pfVar7 = pfVar3;
                  fVar9 = fVar9 + -1.0;
                  pfVar3 = pfVar7 + 1;
                  uVar1 = uVar8 & 0xfffffff | (uint)(fVar9 < 1.0) << 0x1f |
                          (uint)(fVar9 == 1.0) << 0x1e;
                  uVar8 = uVar1 | (uint)NAN(fVar9) << 0x1c;
                  bVar2 = (byte)(uVar1 >> 0x18);
                } while (!(bool)(bVar2 >> 6 & 1) && bVar2 >> 7 == ((byte)(uVar8 >> 0x1c) & 1));
              }
              param_1 = param_1 + 1;
            } while (param_1 != pfVar5);
          }
          uVar6 = uVar6 + uVar10;
          fVar9 = (float)VectorUnsignedToFloat(uVar10,(byte)(uVar8 >> 0x16) & 3);
          param_3 = param_3 + fVar9 * param_5;
          param_1 = pfVar5;
          if (param_6 <= uVar6) {
            return;
          }
        }
        fVar9 = (float)((uint)(0.0 < param_3) * (int)param_3);
        fVar11 = *param_2;
        fVar12 = param_2[(int)fVar9];
        floorf(fVar9);
        uVar6 = uVar6 + 1;
        *param_1 = fVar12 + (param_3 - extraout_r0_02) * (fVar11 - fVar12);
        param_1 = param_1 + 1;
        param_3 = param_3 + param_5;
      } while (uVar6 < param_6);
    }
    else {
      uVar6 = 0;
      do {
        while( true ) {
          while( true ) {
            uVar1 = uVar8 & 0xfffffff;
            uVar10 = uVar1 | (uint)(param_3 < param_4) << 0x1f;
            uVar8 = uVar10 | (uint)(NAN(param_3) || NAN(param_4)) << 0x1c;
            if ((byte)(uVar10 >> 0x1f) != ((byte)(uVar8 >> 0x1c) & 1)) break;
            param_3 = param_3 - param_4;
          }
          fVar9 = (param_4 - param_3) + -1.0;
          uVar10 = (uint)(0.0 < fVar9) * (int)fVar9;
          uVar8 = uVar1 | (uint)(fVar9 == 1.0) << 0x1e | (uint)(1.0 <= fVar9) << 0x1d;
          if (param_6 - uVar6 < uVar10) {
            uVar10 = param_6 - uVar6;
          }
          bVar2 = (byte)(uVar8 >> 0x18);
          if (!(bool)(bVar2 >> 5 & 1) || (bool)(bVar2 >> 6)) break;
          floorf(fVar9);
          if (uVar10 != 0) {
            iVar4 = uVar10 << 2;
            pfVar3 = param_2 + (uint)(0.0 < param_3) * (int)param_3 + 1;
            pfVar5 = param_1;
            do {
              pfVar7 = pfVar3 + -1;
              iVar4 = iVar4 + -4;
              fVar9 = *pfVar3;
              pfVar3 = pfVar3 + 1;
              *pfVar5 = *pfVar7 + (param_3 - extraout_r0) * (fVar9 - *pfVar7);
              pfVar5 = pfVar5 + 1;
            } while (iVar4 != 0);
          }
          param_1 = param_1 + uVar10;
          uVar6 = uVar6 + uVar10;
          fVar9 = (float)VectorUnsignedToFloat(uVar10,(byte)(uVar8 >> 0x16) & 3);
          param_3 = param_3 + fVar9;
          if (param_6 <= uVar6) {
            return;
          }
        }
        fVar9 = (float)((uint)(0.0 < param_3) * (int)param_3);
        fVar11 = *param_2;
        fVar12 = param_2[(int)fVar9];
        floorf(fVar9);
        uVar6 = uVar6 + 1;
        *param_1 = fVar12 + (param_3 - extraout_r0_00) * (fVar11 - fVar12);
        param_1 = param_1 + 1;
        param_3 = param_3 + 1.0;
      } while (uVar6 < param_6);
    }
  }
  return;
}


// ==== 004948f0  FUN_004948f0  size=88

void FUN_004948f0(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[3] = 0;
  param_1[4] = uVar1;
  param_1[5] = uVar2;
  param_1[6] = uVar3;
  param_1[0x13] = 0x3f800000;
  param_1[7] = 0x472c4400;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 1;
  *param_1 = 0;
  param_1[1] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar3;
  *(undefined8 *)(param_1 + 0xb) = 0x3f800000;
  *(undefined8 *)(param_1 + 0xd) = 0;
  *(undefined8 *)(param_1 + 0xf) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x11) = 0;
  param_1[0x18] = 0;
  param_1[0x19] = uVar1;
  param_1[0x1a] = uVar2;
  param_1[0x1b] = uVar3;
  param_1[0x14] = 0;
  param_1[0x15] = uVar1;
  param_1[0x16] = uVar2;
  param_1[0x17] = uVar3;
  param_1[0x1c] = 0;
  param_1[0x31] = 0;
  return;
}


// ==== 00494960  FUN_00494960  size=82

int * FUN_00494960(int *param_1)

{
  if (param_1[0x1d] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x2e] + -4));
    param_1[0x1d] = 0;
  }
  if (param_1[8] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x19] + -4));
    param_1[8] = 0;
  }
  if (param_1[4] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[4] + -4));
  }
  if (*param_1 != 0) {
    (*SUB_006869a4)(*(undefined4 *)(*param_1 + -4));
  }
  return param_1;
}


// ==== 004949c8  FUN_004949c8  size=102

int * FUN_004949c8(int *param_1)

{
  FUN_00494a5c();
  if (param_1[0x31] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x42] + -4));
    param_1[0x31] = 0;
  }
  if (param_1[0x1c] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x2d] + -4));
    param_1[0x1c] = 0;
  }
  if (param_1[0x18] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x18] + -4));
  }
  if (param_1[0x14] != 0) {
    (*SUB_006869a4)(*(undefined4 *)(param_1[0x14] + -4));
  }
  if (*param_1 != 0) {
    (*SUB_006869a4)();
  }
  return param_1;
}


// ==== 00494a5c  FUN_00494a5c  size=116

void FUN_00494a5c(int *param_1)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  
  if (param_1[1] != 0) {
    uVar3 = 0;
    do {
      piVar1 = *(int **)(*param_1 + uVar3 * 4);
      piVar2 = (int *)piVar1[0xd];
      if (piVar2 != (int *)0x0) {
        FUN_00411974(piVar2 + 3);
        if (*piVar2 != 0) {
          (*SUB_006869a4)();
        }
        (*SUB_006869a4)(piVar2);
      }
      if (piVar1[8] != 0) {
        (*SUB_006869a4)();
      }
      if (piVar1[4] != 0) {
        (*SUB_006869a4)(*(undefined4 *)(piVar1[4] + -4));
      }
      if (*piVar1 != 0) {
        (*SUB_006869a4)(*(undefined4 *)(*piVar1 + -4));
      }
      (*SUB_006869a4)(piVar1);
      uVar3 = uVar3 + 1;
    } while (uVar3 < (uint)param_1[1]);
  }
  param_1[1] = 0;
  return;
}


// ==== 00494ae4  FUN_00494ae4  size=208

int * FUN_00494ae4(int *param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  if (param_1 != param_2) {
    FUN_00494a5c(param_1);
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    param_1[6] = param_2[6];
    param_1[7] = param_2[7];
    param_1[8] = param_2[8];
    param_1[9] = param_2[9];
    param_1[10] = param_2[10];
    uVar6 = *(undefined8 *)(param_2 + 0xf);
    uVar7 = *(undefined8 *)(param_2 + 0x11);
    uVar8 = *(undefined8 *)(param_2 + 0xb);
    uVar9 = *(undefined8 *)(param_2 + 0xd);
    param_1[0x13] = param_2[0x13];
    *(undefined8 *)(param_1 + 0xf) = uVar6;
    *(undefined8 *)(param_1 + 0x11) = uVar7;
    *(undefined8 *)(param_1 + 0xb) = uVar8;
    *(undefined8 *)(param_1 + 0xd) = uVar9;
    if (param_2[1] != 0) {
      uVar4 = 0;
      do {
        uVar5 = *(undefined4 *)(*param_2 + uVar4 * 4);
        uVar1 = (*DAT_006869a0)(0x38);
        iVar2 = FUN_004ac54c(uVar1,uVar5);
        *(undefined4 *)(iVar2 + 0x34) = 0;
        iVar2 = param_1[1];
        if (iVar2 == param_1[2]) {
          iVar3 = iVar2 << 1;
          if (iVar2 == 0) {
            iVar3 = 8;
          }
          FUN_003dc55c(param_1,iVar3);
          iVar2 = param_1[1];
        }
        uVar4 = uVar4 + 1;
        *(undefined4 *)(*param_1 + iVar2 * 4) = uVar1;
        param_1[1] = param_1[1] + 1;
      } while (uVar4 < (uint)param_2[1]);
    }
  }
  return param_1;
}


// ==== 00494bb8  FUN_00494bb8  size=224

void FUN_00494bb8(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar3 = *(undefined4 *)(param_1 + 0x20);
  FUN_00494a5c(param_2);
  *(undefined4 *)(param_2 + 0x20) = uVar3;
  uVar3 = *(undefined4 *)(param_1 + 0x24);
  FUN_00494a5c(param_2);
  *(undefined4 *)(param_2 + 0x24) = uVar3;
  switch(uVar3) {
  case 0:
    uVar4 = *(uint *)(param_2 + 0x10);
    break;
  case 1:
  case 4:
    uVar1 = *(uint *)(param_2 + 0x18);
    goto LAB_00494bfa;
  case 2:
  case 3:
    uVar4 = (*(uint *)(param_2 + 0x18) >> 1) + 1;
    break;
  default:
    goto switchD_00494bd6_default;
  }
  uVar1 = uVar4 & 0xfffffffc;
  if ((uVar4 & 3) != 0) {
    uVar1 = uVar1 + 4;
  }
LAB_00494bfa:
  *(uint *)(param_2 + 0x14) = uVar1;
switchD_00494bd6_default:
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(param_1 + 0xc);
  FUN_00494a5c(param_2);
  uVar4 = *(uint *)(param_1 + 0x10);
  FUN_00494a5c(param_2);
  *(uint *)(param_2 + 0x10) = uVar4;
  uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
  uVar2 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
  uVar1 = uVar4;
  if ((uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 != 1) {
    uVar2 = 1;
    do {
      uVar1 = uVar2;
      uVar2 = uVar1 << 1;
    } while (uVar1 < uVar4);
  }
  *(uint *)(param_2 + 0x18) = uVar1;
  switch(*(undefined4 *)(param_2 + 0x24)) {
  case 0:
    break;
  case 1:
  case 4:
    goto switchD_00494c52_caseD_1;
  case 2:
  case 3:
    uVar4 = (uVar1 >> 1) + 1;
    break;
  default:
switchD_00494c52_default:
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_1 + 0x1c);
    *(undefined4 *)(param_2 + 0x28) = *(undefined4 *)(param_1 + 0x28);
    uVar5 = *(undefined8 *)(param_1 + 0x2c);
    uVar6 = *(undefined8 *)(param_1 + 0x34);
    uVar7 = *(undefined8 *)(param_1 + 0x3c);
    uVar8 = *(undefined8 *)(param_1 + 0x44);
    *(undefined4 *)(param_2 + 0x4c) = *(undefined4 *)(param_1 + 0x4c);
    *(undefined8 *)(param_2 + 0x2c) = uVar5;
    *(undefined8 *)(param_2 + 0x34) = uVar6;
    *(undefined8 *)(param_2 + 0x3c) = uVar7;
    *(undefined8 *)(param_2 + 0x44) = uVar8;
    return;
  }
  uVar1 = uVar4 & 0xfffffffc;
  if ((uVar4 & 3) != 0) {
    uVar1 = uVar1 + 4;
  }
switchD_00494c52_caseD_1:
  *(uint *)(param_2 + 0x14) = uVar1;
  goto switchD_00494c52_default;
}


// ==== 00494ca4  FUN_00494ca4  size=398

int FUN_00494ca4(int *param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  
  puVar1 = (uint *)(*DAT_006869a0)(0x38);
  uVar7 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar9 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar4 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar1[0xb] = param_3;
  puVar1[0xc] = param_2;
  puVar1[7] = 0;
  puVar1[8] = uVar7;
  puVar1[9] = uVar9;
  puVar1[10] = uVar4;
  puVar1[4] = 0;
  puVar1[5] = uVar7;
  puVar1[6] = uVar9;
  puVar1[7] = uVar4;
  *puVar1 = 0;
  puVar1[1] = uVar7;
  puVar1[2] = uVar9;
  puVar1[3] = uVar4;
  puVar1[0xd] = 0;
  iVar2 = param_1[5];
  uVar9 = param_1[3];
  uVar7 = iVar2 * param_3 * uVar9;
  if (uVar7 != 0) {
    iVar3 = (*DAT_006869a0)(uVar7 * 4 + 0x13);
    uVar4 = iVar3 + 0x13U & 0xfffffff0;
    *(int *)(uVar4 - 4) = iVar3;
    *puVar1 = uVar4;
    puVar1[3] = uVar7;
  }
  puVar1[1] = uVar9;
  puVar1[2] = iVar2 * param_3;
  if ((param_1[9] & 0xfffffffeU) == 2) {
    uVar9 = param_1[3];
    uVar7 = uVar9 * param_3;
    if (puVar1[7] <= uVar7 && uVar7 - puVar1[7] != 0) {
      if (puVar1[4] != 0) {
        (*SUB_006869a4)(*(undefined4 *)(puVar1[4] - 4));
      }
      iVar2 = (*DAT_006869a0)(uVar7 * 4 + 0x13);
      uVar4 = iVar2 + 0x13U & 0xfffffff0;
      *(int *)(uVar4 - 4) = iVar2;
      puVar1[4] = uVar4;
      puVar1[7] = uVar7;
    }
    puVar1[5] = uVar9;
    puVar1[6] = param_3;
    if (param_1[8] != 0) goto LAB_00494d2a;
LAB_00494df2:
    if (puVar1[10] < param_3) {
      if (puVar1[8] != 0) {
        (*SUB_006869a4)();
      }
      uVar7 = (*DAT_006869a0)(param_3 * 0xc);
      puVar1[10] = param_3;
      puVar1[8] = uVar7;
    }
    puVar1[9] = param_3;
    iVar2 = param_1[1];
    if (iVar2 != 0) goto LAB_00494d32;
LAB_00494e26:
    iVar3 = 0;
    if (iVar2 != param_1[2]) goto LAB_00494d70;
  }
  else {
    if (param_1[8] == 0) goto LAB_00494df2;
LAB_00494d2a:
    iVar2 = param_1[1];
    if (iVar2 == 0) goto LAB_00494e26;
LAB_00494d32:
    iVar8 = 0;
    do {
      iVar3 = iVar8;
      if ((int)((uint)((float)puVar1[0xc] < *(float *)(*(int *)(*param_1 + iVar8 * 4) + 0x30)) <<
               0x1f) < 0) break;
      iVar8 = iVar8 + 1;
      iVar3 = iVar2;
    } while (iVar2 != iVar8);
    if (iVar2 != param_1[2]) goto LAB_00494d70;
  }
  iVar8 = iVar2 << 1;
  if (iVar2 == 0) {
    iVar8 = 8;
  }
  FUN_003dc55c(param_1,iVar8);
  iVar2 = param_1[1];
LAB_00494d70:
  iVar8 = *param_1;
  if (iVar2 != iVar3) {
    iVar5 = iVar3 * 4 + iVar2 * -4;
    puVar6 = (undefined4 *)(iVar8 + iVar2 * 4);
    do {
      iVar5 = iVar5 + 4;
      *puVar6 = puVar6[-1];
      puVar6 = puVar6 + -1;
    } while (iVar5 != 0);
    iVar8 = *param_1;
  }
  *(uint **)(iVar8 + iVar3 * 4) = puVar1;
  param_1[1] = param_1[1] + 1;
  return iVar3;
}


// ==== 00494e40  FUN_00494e40  size=54

uint FUN_00494e40(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  
  switch(param_2) {
  case 0:
    iVar2 = 0x18;
    if (*(int *)(param_1 + 0x24) == 0) {
      iVar2 = 0x10;
    }
    return *(uint *)(param_1 + iVar2);
  case 1:
  case 4:
    uVar1 = *(uint *)(param_1 + 0x18);
    break;
  case 2:
  case 3:
    uVar1 = *(uint *)(param_1 + 0x18);
    if ((*(uint *)(param_1 + 0x24) & 0xfffffffe) == 2) {
      return (uVar1 >> 1) + 1;
    }
    break;
  default:
    return 0;
  }
  return uVar1;
}


// ==== 00494e7c  FUN_00494e7c  size=3060

/* WARNING (jumptable): Heritage AFTER dead removal. Revisit: 0x00000300 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

uint FUN_00494e7c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 float *param_5,int param_6,int param_7,uint *param_8)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  undefined1 auVar4 [16];
  char cVar5;
  float extraout_r0;
  float extraout_r0_00;
  float extraout_r0_01;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  float extraout_r0_05;
  float extraout_r0_06;
  float extraout_r0_07;
  float extraout_r0_08;
  float *pfVar6;
  float extraout_r0_09;
  int *piVar7;
  int iVar8;
  uint uVar9;
  float *pfVar10;
  undefined1 (*pauVar11) [16];
  undefined1 (*pauVar12) [16];
  float *pfVar13;
  undefined1 (*pauVar14) [16];
  size_t __n;
  int unaff_r4;
  int iVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  undefined1 (*pauVar19) [16];
  bool bVar20;
  uint in_fpscr;
  uint uVar21;
  undefined1 in_q0 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  float fVar56;
  float unaff_s18;
  float fVar57;
  undefined1 auVar58 [16];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  int local_80;
  int local_58;
  float local_54;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  float local_40;
  float local_3c;
  
  if (param_6 != 0) {
    unaff_r4 = param_1[1];
  }
  if (param_6 == 0 || unaff_r4 == 0) {
    return 0;
  }
  auVar61._12_4_ = in_q0._12_4_;
  auVar61._0_8_ = in_q0._0_8_;
  auVar61._8_4_ = *param_5;
  local_40 = param_5[1];
  local_3c = param_5[2];
  auVar60._4_12_ = auVar61._4_12_;
  if ((param_1[9] & 0xfffffffe) != 2) {
    param_7 = 0;
  }
  auVar60._0_4_ = SQRT(auVar61._8_4_ * auVar61._8_4_ + local_40 * local_40 + local_3c * local_3c);
  uVar21 = in_fpscr & 0xfffffff | (uint)(auVar60._0_4_ == 0.0) << 0x1e |
           (uint)(0.0 <= auVar60._0_4_) << 0x1d;
  bVar3 = (byte)(uVar21 >> 0x18);
  if (!(bool)(bVar3 >> 5 & 1) || (bool)(bVar3 >> 6)) {
    return 0;
  }
  uVar1 = CONCAT44(auVar60._0_4_,auVar60._0_4_);
  auVar58._8_8_ = uVar1;
  auVar58._0_8_ = uVar1;
  auVar59 = VectorReciprocalEstimate(auVar58,1);
  iVar15 = 0;
  auVar58 = VectorReciprocalStep(auVar59,auVar58);
  auVar58 = FloatVectorMult(auVar59,auVar58,2,0x20);
  fVar56 = auVar58._0_4_;
  local_3c = local_3c * fVar56;
  local_40 = local_40 * fVar56;
  auVar59._0_8_ = auVar60._0_8_;
  auVar59._8_4_ = auVar61._8_4_ * fVar56;
  auVar59._12_4_ = auVar61._12_4_;
  piVar7 = (int *)*param_1;
  auVar61 = auVar59;
  do {
    local_80 = *piVar7;
    auVar22._12_4_ = auVar61._12_4_;
    auVar22._0_8_ = auVar61._0_8_;
    auVar22._8_4_ = *(float *)(local_80 + 0x30);
    fVar56 = auVar61._0_4_;
    uVar16 = uVar21 & 0xfffffff;
    uVar18 = uVar16 | (uint)(auVar22._8_4_ < fVar56) << 0x1f |
             (uint)(auVar22._8_4_ == fVar56) << 0x1e;
    uVar21 = uVar18 | (uint)(NAN(auVar22._8_4_) || NAN(fVar56)) << 0x1c;
    bVar3 = (byte)(uVar18 >> 0x18);
    if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar21 >> 0x1c) & 1)) {
      iVar8 = local_80;
      if (iVar15 == 0) goto LAB_00494f98;
      iVar8 = piVar7[-1];
      bVar20 = true;
      auVar62._8_4_ = auVar22._8_4_ - *(float *)(iVar8 + 0x30);
      auVar62._0_8_ = auVar22._0_8_;
      auVar62._12_4_ = auVar22._12_4_;
      auVar63._4_12_ = auVar62._4_12_;
      auVar63._0_4_ = (fVar56 - *(float *)(iVar8 + 0x30)) / auVar62._8_4_;
      auVar22._0_8_ = auVar63._0_8_;
      auVar22._8_4_ = 0.0;
      if ((int)(uVar16 | (uint)(auVar63._0_4_ < 0.0) << 0x1f | (uint)(auVar63._0_4_ == 0.0) << 0x1e
               | (uint)(0.0 <= auVar63._0_4_) << 0x1d) < 0) {
        auVar64._12_4_ = 0;
        auVar64._0_12_ = auVar22._4_12_;
        auVar22 = auVar64 << 0x20;
      }
      fVar56 = auVar22._0_4_;
      unaff_s18 = 1.0;
      if ((char)((byte)(uVar16 >> 0x18) | (byte)(((uint)(fVar56 < 1.0) << 0x1f) >> 0x18) |
                 (byte)(((uint)(fVar56 == 1.0) << 0x1e) >> 0x18) |
                (byte)(((uint)(1.0 <= fVar56) << 0x1d) >> 0x18)) < '\0') {
        unaff_s18 = fVar56;
      }
      fVar56 = 1.0 - unaff_s18;
      goto LAB_00494fa0;
    }
    iVar15 = iVar15 + 1;
    piVar7 = piVar7 + 1;
    auVar61 = auVar22;
  } while (unaff_r4 != iVar15);
  iVar8 = ((int *)*param_1)[unaff_r4 + -1];
LAB_00494f98:
  fVar56 = 1.0;
  bVar20 = false;
  local_80 = 0;
LAB_00494fa0:
  if (param_8 == (uint *)0x0) {
    param_8 = param_1 + 0x14;
  }
  switch(param_1[9]) {
  case 0:
    uVar21 = param_1[4];
    break;
  case 1:
  case 4:
    uVar21 = param_1[6];
    break;
  case 2:
  case 3:
    uVar21 = ((uint)param_1[6] >> 1) + 1;
    break;
  default:
    uVar21 = 0;
  }
  uVar16 = param_1[3];
  uVar18 = uVar16 * uVar21;
  local_44 = auVar59._8_4_;
  if (param_8[3] <= uVar18 && uVar18 - param_8[3] != 0) {
    if (*param_8 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_8 - 4));
    }
    iVar15 = (*DAT_006869a0)(uVar18 * 4 + 0x13);
    uVar9 = iVar15 + 0x13U & 0xfffffff0;
    *(int *)(uVar9 - 4) = iVar15;
    *param_8 = uVar9;
    param_8[3] = uVar18;
  }
  param_8[1] = uVar16;
  param_8[2] = uVar21;
  iVar15 = FUN_00495ac4(param_1,iVar8,0);
  cVar5 = DAT_006ec9df;
  if (iVar15 == 0) {
    return 0;
  }
  if (!bVar20 || unaff_s18 <= 0.0) {
LAB_0049541a:
    if (param_1[3] != 0) {
      uVar21 = 0;
      local_58 = 0;
      do {
        if ((uint)param_1[9] < 5) {
          uVar18 = param_8[2];
          uVar16 = *param_8;
          pfVar10 = *(float **)(param_6 + uVar21 * 4);
          pfVar13 = (float *)(uVar16 + uVar18 * uVar21 * 4);
          auVar28._4_12_ = auVar22._4_12_;
          auVar24._12_4_ = auVar22._12_4_;
          auVar24._8_4_ = auVar22._8_4_;
          switch(param_1[9]) {
          case 0:
            switch(param_2) {
            case 0:
              if (pfVar13 != pfVar10) {
                iVar15 = param_1[4];
LAB_004955ca:
                __n = iVar15 << 2;
LAB_004955cc:
                memcpy(pfVar10,pfVar13,__n);
              }
              break;
            case 1:
              FUN_004a8e14(param_1,pfVar13,pfVar10,param_8);
              break;
            case 2:
              FUN_004a8e14(param_1,pfVar13,pfVar10,param_8);
              auVar28._0_4_ = *pfVar10;
              auVar29._0_8_ = auVar28._0_8_;
              auVar29._8_4_ = pfVar10[1];
              auVar29._12_4_ = auVar24._12_4_;
              uVar16 = (uint)param_1[6] >> 1;
              if (3 < (uint)param_1[6]) {
                uVar18 = 2;
                if (2 < uVar16) {
                  uVar18 = uVar16;
                }
                iVar15 = uVar18 - 1;
                pfVar13 = pfVar10;
                pfVar6 = pfVar10;
                do {
                  pfVar6 = pfVar6 + 1;
                  fVar56 = pfVar13[2];
                  iVar15 = iVar15 + -1;
                  *pfVar6 = SQRT(fVar56 * fVar56 + pfVar13[3] * pfVar13[3]);
                  pfVar13 = pfVar13 + 2;
                } while (iVar15 != 0);
              }
              auVar30._4_12_ = auVar29._4_12_;
              auVar30._0_4_ = ABS(auVar28._0_4_);
              auVar22._0_8_ = auVar30._0_8_;
              auVar22._8_4_ = ABS(auVar29._8_4_);
              auVar22._12_4_ = auVar24._12_4_;
              *pfVar10 = auVar30._0_4_;
              pfVar10[uVar16] = auVar22._8_4_;
              break;
            case 3:
              FUN_004a8e14(param_1,pfVar13,pfVar10,param_8);
              uVar9 = (uint)param_1[6] >> 1;
              if (3 < (uint)param_1[6]) {
                uVar16 = 2;
                if (2 < uVar9) {
                  uVar16 = uVar9;
                }
                iVar15 = uVar16 - 1;
                pfVar13 = pfVar10;
                pfVar6 = pfVar10;
                do {
                  pfVar6 = pfVar6 + 1;
                  auVar31._4_12_ = auVar22._4_12_;
                  auVar31._0_4_ = pfVar13[2];
                  auVar32._12_4_ = auVar22._12_4_;
                  auVar32._0_8_ = auVar31._0_8_;
                  auVar32._8_4_ = pfVar13[3];
                  auVar33._4_12_ = auVar32._4_12_;
                  auVar33._0_4_ = auVar31._0_4_ * auVar31._0_4_;
                  auVar34._0_8_ = auVar33._0_8_;
                  auVar34._8_4_ = auVar32._8_4_ * auVar32._8_4_;
                  auVar34._12_4_ = auVar32._12_4_;
                  auVar28._4_12_ = auVar34._4_12_;
                  auVar22._0_4_ = log10f(SQRT(auVar33._0_4_ + auVar34._8_4_));
                  auVar22._4_12_ = auVar28._4_12_;
                  *pfVar6 = extraout_r0_01;
                  iVar15 = iVar15 + -1;
                  pfVar13 = pfVar13 + 2;
                } while (iVar15 != 0);
              }
LAB_0049542e:
              fVar56 = log10f(auVar22._0_4_);
              auVar23._12_4_ = auVar22._12_4_;
              auVar23._8_4_ = auVar22._8_4_;
              auVar23._0_8_ = auVar22._4_8_ << 0x20;
              auVar22._4_12_ = auVar23._4_12_;
              *pfVar10 = extraout_r0;
              auVar22._0_4_ = log10f(fVar56);
              pfVar10[uVar9] = extraout_r0_00;
              break;
            case 4:
              FUN_004a8e14(param_1,pfVar13,pfVar10,param_8);
              uVar16 = param_1[6];
              fVar56 = *pfVar10;
              fVar57 = pfVar10[1];
              if (2 < uVar16) {
                uVar18 = 2;
                pfVar13 = pfVar10;
                do {
                  pfVar6 = pfVar13 + 2;
                  auVar35._0_4_ = *pfVar6;
                  auVar35._4_12_ = auVar28._4_12_;
                  auVar36._12_4_ = auVar28._12_4_;
                  auVar36._0_8_ = auVar35._0_8_;
                  auVar36._8_4_ = pfVar13[3];
                  *pfVar6 = SQRT(auVar35._0_4_ * auVar35._0_4_ + auVar36._8_4_ * auVar36._8_4_);
                  atan2f(auVar35._0_4_,auVar28._4_4_);
                  pfVar13[3] = extraout_r0_02;
                  uVar18 = uVar18 + 2;
                  pfVar13 = pfVar6;
                  auVar28._4_12_ = auVar36._4_12_;
                } while (uVar18 < uVar16);
              }
LAB_00495958:
              auVar46._0_4_ = ABS(fVar57);
              auVar46._4_12_ = auVar28._4_12_;
LAB_0049595e:
              auVar22._12_4_ = auVar46._12_4_;
              auVar22._0_8_ = auVar46._0_8_;
              auVar22._8_4_ = ABS(fVar56);
              pfVar10[1] = auVar46._0_4_;
              *pfVar10 = auVar22._8_4_;
            }
            break;
          case 1:
            switch(param_2) {
            case 0:
              FUN_004a8ed0(param_1,pfVar13,pfVar10,param_8);
              break;
            case 1:
switchD_0049552a_caseD_4:
              if (pfVar13 != pfVar10) {
                iVar15 = param_1[6];
                goto LAB_004955ca;
              }
              break;
            case 2:
              auVar37._0_4_ = *pfVar13;
              auVar37._4_12_ = auVar28._4_12_;
              auVar38._0_8_ = auVar37._0_8_;
              auVar38._8_4_ = pfVar13[1];
              auVar38._12_4_ = auVar24._12_4_;
              uVar9 = (uint)param_1[6] >> 1;
              if (3 < (uint)param_1[6]) {
                uVar17 = 2;
                if (2 < uVar9) {
                  uVar17 = uVar9;
                }
                iVar15 = uVar17 - 1;
                pfVar6 = (float *)(uVar18 * local_58 + uVar16);
                pfVar13 = pfVar10;
                do {
                  pfVar13 = pfVar13 + 1;
                  fVar56 = pfVar6[2];
                  iVar15 = iVar15 + -1;
                  *pfVar13 = SQRT(fVar56 * fVar56 + pfVar6[3] * pfVar6[3]);
                  pfVar6 = pfVar6 + 2;
                } while (iVar15 != 0);
              }
              auVar39._4_12_ = auVar38._4_12_;
              auVar39._0_4_ = ABS(auVar37._0_4_);
              auVar22._0_8_ = auVar39._0_8_;
              auVar22._8_4_ = ABS(auVar38._8_4_);
              auVar22._12_4_ = auVar24._12_4_;
              *pfVar10 = auVar39._0_4_;
              pfVar10[uVar9] = auVar22._8_4_;
              break;
            case 3:
              uVar9 = (uint)param_1[6] >> 1;
              if (3 < (uint)param_1[6]) {
                uVar17 = 2;
                if (2 < uVar9) {
                  uVar17 = uVar9;
                }
                iVar15 = uVar17 - 1;
                pfVar13 = pfVar10;
                pfVar6 = (float *)(uVar18 * local_58 + uVar16);
                do {
                  pfVar13 = pfVar13 + 1;
                  auVar40._4_12_ = auVar22._4_12_;
                  auVar40._0_4_ = pfVar6[2];
                  auVar41._12_4_ = auVar22._12_4_;
                  auVar41._0_8_ = auVar40._0_8_;
                  auVar41._8_4_ = pfVar6[3];
                  auVar42._4_12_ = auVar41._4_12_;
                  auVar42._0_4_ = auVar40._0_4_ * auVar40._0_4_;
                  auVar43._0_8_ = auVar42._0_8_;
                  auVar43._8_4_ = auVar41._8_4_ * auVar41._8_4_;
                  auVar43._12_4_ = auVar41._12_4_;
                  auVar28._4_12_ = auVar43._4_12_;
                  auVar22._0_4_ = log10f(SQRT(auVar42._0_4_ + auVar43._8_4_));
                  auVar22._4_12_ = auVar28._4_12_;
                  *pfVar13 = extraout_r0_03;
                  iVar15 = iVar15 + -1;
                  pfVar6 = pfVar6 + 2;
                } while (iVar15 != 0);
              }
              goto LAB_0049542e;
            case 4:
              uVar9 = param_1[6];
              fVar56 = *pfVar13;
              fVar57 = pfVar13[1];
              if (2 < uVar9) {
                uVar17 = 2;
                pfVar13 = pfVar10;
                pfVar6 = (float *)(uVar18 * local_58 + uVar16);
                do {
                  auVar44._4_12_ = auVar22._4_12_;
                  auVar44._0_4_ = pfVar6[2];
                  auVar45._12_4_ = auVar22._12_4_;
                  auVar45._0_8_ = auVar44._0_8_;
                  auVar45._8_4_ = pfVar6[3];
                  pfVar13[2] = SQRT(auVar44._0_4_ * auVar44._0_4_ + auVar45._8_4_ * auVar45._8_4_);
                  atan2f(auVar44._0_4_,auVar22._4_4_);
                  auVar4._12_4_ = 0;
                  auVar4._0_12_ = auVar45._4_12_;
                  auVar22 = auVar4 << 0x20;
                  pfVar13[3] = extraout_r0_04;
                  uVar17 = uVar17 + 2;
                  pfVar13 = pfVar13 + 2;
                  pfVar6 = pfVar6 + 2;
                } while (uVar17 < uVar9);
              }
              auVar46._4_12_ = auVar22._4_12_;
              auVar46._0_4_ = ABS(fVar57);
              goto LAB_0049595e;
            }
            break;
          case 2:
            switch(param_2) {
            case 0:
              FUN_004abdcc(param_1,pfVar13,pfVar10,param_1[6]);
              auVar24._0_8_ = auVar22._4_8_ << 0x20;
              auVar28._4_12_ = auVar24._4_12_;
LAB_00495512:
              FUN_004a8ed0(param_1,pfVar10,pfVar10,param_8);
              auVar22._4_12_ = auVar28._4_12_;
              break;
            case 1:
              FUN_004abdcc(param_1,pfVar13,pfVar10,param_1[6]);
              break;
            case 2:
switchD_004954f0_caseD_3:
              if (pfVar13 != pfVar10) {
                __n = param_1[6] * 2 + 4U & 0xfffffffd;
                goto LAB_004955cc;
              }
              break;
            case 3:
              iVar15 = ((uint)param_1[6] >> 1) + 1;
              auVar61 = auVar22;
              do {
                auVar22._0_4_ = log10f(auVar61._0_4_);
                auVar22._4_12_ = auVar61._4_12_;
                *pfVar10 = extraout_r0_05;
                iVar15 = iVar15 + -1;
                pfVar10 = pfVar10 + 1;
                auVar61 = auVar22;
              } while (iVar15 != 0);
              break;
            case 4:
              FUN_004abdcc(param_1,pfVar13,pfVar10,param_1[6]);
              uVar16 = param_1[6];
              fVar56 = *pfVar10;
              fVar57 = pfVar10[1];
              if (2 < uVar16) {
                uVar18 = 2;
                pfVar13 = pfVar10;
                do {
                  pfVar6 = pfVar13 + 2;
                  auVar47._0_4_ = *pfVar6;
                  auVar47._4_12_ = auVar28._4_12_;
                  auVar48._12_4_ = auVar28._12_4_;
                  auVar48._0_8_ = auVar47._0_8_;
                  auVar48._8_4_ = pfVar13[3];
                  *pfVar6 = SQRT(auVar47._0_4_ * auVar47._0_4_ + auVar48._8_4_ * auVar48._8_4_);
                  atan2f(auVar47._0_4_,auVar28._4_4_);
                  pfVar13[3] = extraout_r0_06;
                  uVar18 = uVar18 + 2;
                  auVar28._4_12_ = auVar48._4_12_;
                  pfVar13 = pfVar6;
                } while (uVar18 < uVar16);
              }
              goto LAB_00495958;
            }
            break;
          case 3:
            switch(param_2) {
            case 0:
              FUN_004ac1a4(param_1,pfVar13,pfVar10,param_1[6]);
              auVar25._0_8_ = auVar22._4_8_ << 0x20;
              auVar25._8_4_ = auVar24._8_4_;
              auVar25._12_4_ = auVar24._12_4_;
              auVar28._4_12_ = auVar25._4_12_;
              goto LAB_00495512;
            case 1:
              FUN_004ac1a4(param_1,pfVar13,pfVar10,param_1[6]);
              break;
            case 2:
              iVar15 = ((uint)param_1[6] >> 1) + 1;
              auVar61 = auVar22;
              do {
                auVar22._0_4_ = powf(auVar61._0_4_,auVar61._4_4_);
                auVar22._4_12_ = auVar61._4_12_;
                *pfVar10 = extraout_r0_07;
                iVar15 = iVar15 + -1;
                pfVar10 = pfVar10 + 1;
                auVar61 = auVar22;
              } while (iVar15 != 0);
              break;
            case 3:
              goto switchD_004954f0_caseD_3;
            case 4:
              FUN_004ac1a4(param_1,pfVar13,pfVar10,param_1[6]);
              uVar16 = param_1[6];
              fVar56 = *pfVar10;
              fVar57 = pfVar10[1];
              if (2 < uVar16) {
                uVar18 = 2;
                pfVar13 = pfVar10;
                do {
                  pfVar6 = pfVar13 + 2;
                  auVar49._0_4_ = *pfVar6;
                  auVar49._4_12_ = auVar28._4_12_;
                  auVar50._12_4_ = auVar28._12_4_;
                  auVar50._0_8_ = auVar49._0_8_;
                  auVar50._8_4_ = pfVar13[3];
                  *pfVar6 = SQRT(auVar49._0_4_ * auVar49._0_4_ + auVar50._8_4_ * auVar50._8_4_);
                  atan2f(auVar49._0_4_,auVar28._4_4_);
                  pfVar13[3] = extraout_r0_08;
                  uVar18 = uVar18 + 2;
                  auVar28._4_12_ = auVar50._4_12_;
                  pfVar13 = pfVar6;
                } while (uVar18 < uVar16);
              }
              goto LAB_00495958;
            }
            break;
          case 4:
            auVar53._0_8_ = auVar22._0_8_;
            switch(param_2) {
            case 0:
              uVar9 = param_1[6];
              fVar56 = *pfVar13;
              fVar57 = pfVar13[1];
              if (2 < uVar9) {
                uVar17 = 2;
                pfVar13 = (float *)(uVar18 * local_58 + uVar16);
                pfVar6 = pfVar10;
                do {
                  sincosf(auVar22._0_4_,(float *)pfVar13[3],&local_50);
                  auVar26._4_12_ = auVar22._4_12_;
                  auVar26._0_4_ = pfVar13[2];
                  uVar17 = uVar17 + 2;
                  auVar27._12_4_ = auVar22._12_4_;
                  auVar27._0_8_ = auVar26._0_8_;
                  auVar27._8_4_ = auVar26._0_4_ * local_50;
                  auVar22._4_12_ = auVar27._4_12_;
                  auVar22._0_4_ = auVar26._0_4_ * local_54;
                  pfVar6[3] = auVar27._8_4_;
                  pfVar6[2] = auVar22._0_4_;
                  pfVar13 = pfVar13 + 2;
                  pfVar6 = pfVar6 + 2;
                } while (uVar17 < uVar9);
              }
              *pfVar10 = fVar56;
              pfVar10[1] = fVar57;
              FUN_004a8ed0(param_1,pfVar10,pfVar10,param_8);
              break;
            case 1:
              uVar9 = param_1[6];
              fVar56 = *pfVar13;
              fVar57 = pfVar13[1];
              if (2 < uVar9) {
                uVar17 = 2;
                pfVar13 = (float *)(uVar18 * local_58 + uVar16);
                pfVar6 = pfVar10;
                do {
                  sincosf(auVar22._0_4_,(float *)pfVar13[3],&local_48);
                  auVar51._4_12_ = auVar22._4_12_;
                  auVar51._0_4_ = pfVar13[2];
                  uVar17 = uVar17 + 2;
                  auVar52._12_4_ = auVar22._12_4_;
                  auVar52._0_8_ = auVar51._0_8_;
                  auVar52._8_4_ = auVar51._0_4_ * local_48;
                  auVar22._4_12_ = auVar52._4_12_;
                  auVar22._0_4_ = auVar51._0_4_ * local_4c;
                  pfVar6[3] = auVar52._8_4_;
                  pfVar6[2] = auVar22._0_4_;
                  pfVar13 = pfVar13 + 2;
                  pfVar6 = pfVar6 + 2;
                } while (uVar17 < uVar9);
              }
              *pfVar10 = fVar56;
              pfVar10[1] = fVar57;
              break;
            case 2:
              auVar53._8_4_ = *pfVar13;
              auVar53._12_4_ = auVar24._12_4_;
              auVar22._4_12_ = auVar53._4_12_;
              auVar22._0_4_ = pfVar13[1];
              uVar9 = (uint)param_1[6] >> 1;
              if (3 < (uint)param_1[6]) {
                uVar17 = 2;
                if (2 < uVar9) {
                  uVar17 = uVar9;
                }
                iVar15 = uVar17 - 1;
                pfVar6 = (float *)(uVar18 * local_58 + uVar16);
                pfVar13 = pfVar10;
                do {
                  pfVar13 = pfVar13 + 1;
                  pfVar6 = pfVar6 + 2;
                  iVar15 = iVar15 + -1;
                  *pfVar13 = *pfVar6;
                } while (iVar15 != 0);
              }
              *pfVar10 = auVar53._8_4_;
              pfVar10[uVar9] = auVar22._0_4_;
              break;
            case 3:
              auVar54._8_4_ = *pfVar13;
              auVar54._0_8_ = auVar53._0_8_;
              auVar54._12_4_ = auVar24._12_4_;
              auVar55._4_12_ = auVar54._4_12_;
              auVar55._0_4_ = pfVar13[1];
              uVar9 = (uint)param_1[6] >> 1;
              if (3 < (uint)param_1[6]) {
                uVar17 = 2;
                if (2 < uVar9) {
                  uVar17 = uVar9;
                }
                iVar15 = uVar17 - 1;
                pfVar6 = (float *)(uVar18 * local_58 + uVar16);
                pfVar13 = pfVar10;
                do {
                  pfVar13 = pfVar13 + 1;
                  pfVar6 = pfVar6 + 2;
                  iVar15 = iVar15 + -1;
                  *pfVar13 = *pfVar6;
                } while (iVar15 != 0);
              }
              *pfVar10 = auVar54._8_4_;
              pfVar10[uVar9] = auVar55._0_4_;
              iVar15 = ((uint)param_1[6] >> 1) + 1;
              do {
                auVar22._0_4_ = log10f(auVar55._0_4_);
                auVar22._4_12_ = auVar55._4_12_;
                iVar15 = iVar15 + -1;
                *pfVar10 = extraout_r0_09;
                pfVar10 = pfVar10 + 1;
                auVar55 = auVar22;
              } while (iVar15 != 0);
              break;
            case 4:
              goto switchD_0049552a_caseD_4;
            }
          }
        }
        uVar21 = uVar21 + 1;
        local_58 = local_58 + 4;
      } while (uVar21 < (uint)param_1[3]);
    }
    switch(param_2) {
    case 0:
      iVar15 = 0x18;
      if (param_1[9] == 0) {
        iVar15 = 0x10;
      }
      uVar21 = *(uint *)((int)param_1 + iVar15);
      break;
    case 1:
    case 4:
      uVar21 = param_1[6];
      break;
    case 2:
    case 3:
      uVar21 = param_1[6];
      if ((param_1[9] & 0xfffffffe) == 2) {
        uVar21 = (uVar21 >> 1) + 1;
      }
      break;
    default:
      goto switchD_00495a7e_default;
    }
  }
  else {
    if (param_1[3] != 0) {
      auVar2._8_8_ = CONCAT44(fVar56,fVar56);
      auVar2._0_8_ = CONCAT44(fVar56,fVar56);
      iVar15 = 0;
      uVar16 = 0;
      do {
        uVar18 = param_8[2];
        uVar9 = *param_8;
        pauVar11 = (undefined1 (*) [16])(uVar9 + uVar16 * uVar18 * 4);
        pauVar14 = (undefined1 (*) [16])(*pauVar11 + uVar21 * 4);
        if (cVar5 == '\0') {
          if ((uVar21 & 0x3fffffc0) != 0) {
            bVar20 = ((uint)pauVar11 & 0xff) != 0;
            pauVar19 = (undefined1 (*) [16])0x0;
            if (bVar20) {
              pauVar19 = (undefined1 (*) [16])((uint)(pauVar11 + 0x10) & 0xffffff00);
            }
            if (bVar20 && pauVar11 != pauVar19) {
              do {
                auVar22._0_4_ = fVar56 * *(float *)*pauVar11;
                *(float *)*pauVar11 = auVar22._0_4_;
                pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
              } while (pauVar19 != pauVar11);
              if (pauVar19 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00)) goto LAB_00495296;
            }
            else {
              pauVar19 = pauVar11;
              if (pauVar11 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00)) {
LAB_00495296:
                pauVar11 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
                do {
                  auVar61 = FloatVectorMult(auVar2,*pauVar19,2,0x20);
                  *(longlong *)*pauVar19 = auVar61._0_8_;
                  *(longlong *)(*pauVar19 + 8) = auVar61._8_8_;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[1],2,0x20);
                  *(longlong *)pauVar19[1] = auVar61._0_8_;
                  *(longlong *)(pauVar19[1] + 8) = auVar61._8_8_;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[2],2,0x20);
                  *(longlong *)pauVar19[2] = auVar61._0_8_;
                  *(longlong *)(pauVar19[2] + 8) = auVar61._8_8_;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[3],2,0x20);
                  *(longlong *)pauVar19[3] = auVar61._0_8_;
                  *(longlong *)(pauVar19[3] + 8) = auVar61._8_8_;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[4],2,0x20);
                  *(longlong *)pauVar19[4] = auVar61._0_8_;
                  *(longlong *)(pauVar19[4] + 8) = auVar61._8_8_;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[5],2,0x20);
                  *(longlong *)pauVar19[5] = auVar61._0_8_;
                  *(longlong *)(pauVar19[5] + 8) = auVar61._8_8_;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[6],2,0x20);
                  *(longlong *)pauVar19[6] = auVar61._0_8_;
                  *(longlong *)(pauVar19[6] + 8) = auVar61._8_8_;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[7],2,0x20);
                  *(longlong *)pauVar19[7] = auVar61._0_8_;
                  *(longlong *)(pauVar19[7] + 8) = auVar61._8_8_;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[8],2,0x20);
                  *(longlong *)pauVar19[8] = auVar61._0_8_;
                  *(longlong *)(pauVar19[8] + 8) = auVar61._8_8_;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[9],2,0x20);
                  *(longlong *)pauVar19[9] = auVar61._0_8_;
                  *(longlong *)(pauVar19[9] + 8) = auVar61._8_8_;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[10],2,0x20);
                  *(longlong *)pauVar19[10] = auVar61._0_8_;
                  *(longlong *)(pauVar19[10] + 8) = auVar61._8_8_;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[0xb],2,0x20);
                  *(longlong *)pauVar19[0xb] = auVar61._0_8_;
                  *(longlong *)(pauVar19[0xb] + 8) = auVar61._8_8_;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[0xc],2,0x20);
                  *(longlong *)pauVar19[0xc] = auVar61._0_8_;
                  *(longlong *)(pauVar19[0xc] + 8) = auVar61._8_8_;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[0xd],2,0x20);
                  *(longlong *)pauVar19[0xd] = auVar61._0_8_;
                  *(longlong *)(pauVar19[0xd] + 8) = auVar61._8_8_;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[0xe],2,0x20);
                  *(longlong *)pauVar19[0xe] = auVar61._0_8_;
                  *(longlong *)(pauVar19[0xe] + 8) = auVar61._8_8_;
                  pauVar12 = pauVar19 + 0x10;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[0xf],2,0x20);
                  *(longlong *)pauVar19[0xf] = auVar61._0_8_;
                  *(longlong *)(pauVar19[0xf] + 8) = auVar61._8_8_;
                  pauVar19 = pauVar12;
                } while (pauVar12 != pauVar11);
                goto joined_r0x004953aa;
              }
            }
            pauVar11 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
          }
joined_r0x004953aa:
          if (pauVar11 != pauVar14) {
            do {
              auVar22._0_4_ = fVar56 * *(float *)*pauVar11;
              *(float *)*pauVar11 = auVar22._0_4_;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while ((undefined1 (*) [16])(uVar18 * iVar15 + uVar9 + uVar21 * 4) != pauVar11);
          }
        }
        else {
          if ((uVar21 & 0x3fffffc0) != 0) {
            bVar20 = ((uint)pauVar11 & 0xff) != 0;
            pauVar19 = (undefined1 (*) [16])0x0;
            if (bVar20) {
              pauVar19 = (undefined1 (*) [16])((uint)(pauVar11 + 0x10) & 0xffffff00);
            }
            if (bVar20 && pauVar11 != pauVar19) {
              do {
                auVar22._0_4_ = fVar56 * *(float *)*pauVar11;
                *(float *)*pauVar11 = auVar22._0_4_;
                pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
              } while (pauVar19 != pauVar11);
              pauVar11 = pauVar19;
              if (pauVar19 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00)) goto LAB_00495126;
            }
            else {
              pauVar19 = pauVar11;
              if (pauVar11 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00)) {
LAB_00495126:
                do {
                  auVar60 = FloatVectorMult(auVar2,*pauVar19,2,0x20);
                  auVar59 = FloatVectorMult(auVar2,pauVar19[2],2,0x20);
                  auVar62 = FloatVectorMult(auVar2,pauVar19[6],2,0x20);
                  auVar63 = FloatVectorMult(auVar2,pauVar19[4],2,0x20);
                  auVar64 = FloatVectorMult(auVar2,pauVar19[1],2,0x20);
                  auVar58 = FloatVectorMult(auVar2,pauVar19[5],2,0x20);
                  auVar61 = pauVar19[7];
                  auVar22 = FloatVectorMult(auVar2,pauVar19[3],2,0x20);
                  *(longlong *)pauVar19[1] = auVar64._0_8_;
                  *(longlong *)(pauVar19[1] + 8) = auVar64._8_8_;
                  auVar61 = FloatVectorMult(auVar2,auVar61,2,0x20);
                  *(longlong *)*pauVar19 = auVar60._0_8_;
                  *(longlong *)(*pauVar19 + 8) = auVar60._8_8_;
                  *(longlong *)pauVar19[3] = auVar22._0_8_;
                  *(longlong *)(pauVar19[3] + 8) = auVar22._8_8_;
                  *(longlong *)pauVar19[5] = auVar58._0_8_;
                  *(longlong *)(pauVar19[5] + 8) = auVar58._8_8_;
                  *(longlong *)pauVar19[2] = auVar59._0_8_;
                  *(longlong *)(pauVar19[2] + 8) = auVar59._8_8_;
                  *(longlong *)pauVar19[4] = auVar63._0_8_;
                  *(longlong *)(pauVar19[4] + 8) = auVar63._8_8_;
                  *(longlong *)pauVar19[7] = auVar61._0_8_;
                  *(longlong *)(pauVar19[7] + 8) = auVar61._8_8_;
                  *(longlong *)pauVar19[6] = auVar62._0_8_;
                  *(longlong *)(pauVar19[6] + 8) = auVar62._8_8_;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[8],2,0x20);
                  auVar60 = FloatVectorMult(auVar2,pauVar19[9],2,0x20);
                  *(longlong *)pauVar19[9] = auVar60._0_8_;
                  *(longlong *)(pauVar19[9] + 8) = auVar60._8_8_;
                  *(longlong *)pauVar19[8] = auVar61._0_8_;
                  *(longlong *)(pauVar19[8] + 8) = auVar61._8_8_;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[10],2,0x20);
                  auVar60 = FloatVectorMult(auVar2,pauVar19[0xb],2,0x20);
                  *(longlong *)pauVar19[0xb] = auVar60._0_8_;
                  *(longlong *)(pauVar19[0xb] + 8) = auVar60._8_8_;
                  *(longlong *)pauVar19[10] = auVar61._0_8_;
                  *(longlong *)(pauVar19[10] + 8) = auVar61._8_8_;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[0xc],2,0x20);
                  auVar60 = FloatVectorMult(auVar2,pauVar19[0xd],2,0x20);
                  *(longlong *)pauVar19[0xd] = auVar60._0_8_;
                  *(longlong *)(pauVar19[0xd] + 8) = auVar60._8_8_;
                  *(longlong *)pauVar19[0xc] = auVar61._0_8_;
                  *(longlong *)(pauVar19[0xc] + 8) = auVar61._8_8_;
                  pauVar12 = pauVar19 + 0x10;
                  auVar61 = FloatVectorMult(auVar2,pauVar19[0xe],2,0x20);
                  auVar60 = FloatVectorMult(auVar2,pauVar19[0xf],2,0x20);
                  *(longlong *)pauVar19[0xf] = auVar60._0_8_;
                  *(longlong *)(pauVar19[0xf] + 8) = auVar60._8_8_;
                  *(longlong *)pauVar19[0xe] = auVar61._0_8_;
                  *(longlong *)(pauVar19[0xe] + 8) = auVar61._8_8_;
                  pauVar19 = pauVar12;
                  pauVar11 = (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00);
                } while (pauVar12 != (undefined1 (*) [16])((uint)pauVar14 & 0xffffff00));
              }
            }
          }
          if (pauVar11 != pauVar14) {
            do {
              auVar22._0_4_ = fVar56 * *(float *)*pauVar11;
              *(float *)*pauVar11 = auVar22._0_4_;
              pauVar11 = (undefined1 (*) [16])(*pauVar11 + 4);
            } while ((undefined1 (*) [16])(uVar18 * iVar15 + uVar9 + uVar21 * 4) != pauVar11);
          }
        }
        if (param_7 != 0) {
          pfVar10 = (float *)(param_7 + uVar16 * 4);
          auVar22._0_4_ = fVar56 * *pfVar10;
          *pfVar10 = auVar22._0_4_;
        }
        iVar15 = iVar15 + 4;
        uVar16 = uVar16 + 1;
      } while (uVar16 < (uint)param_1[3]);
    }
    iVar15 = FUN_00495ac4(param_1,local_80,unaff_s18,param_4);
    if (iVar15 != 0) goto LAB_0049541a;
switchD_00495a7e_default:
    uVar21 = 0;
  }
  return uVar21;
}


// ==== 00495ac4  FUN_00495ac4  size=32190

/* WARNING: Removing unreachable block (ram,0x00495c8e) */
/* WARNING: Removing unreachable block (ram,0x004961ee) */
/* WARNING: Removing unreachable block (ram,0x00495cb0) */
/* WARNING: Removing unreachable block (ram,0x004961c6) */
/* WARNING: Removing unreachable block (ram,0x004961d2) */
/* WARNING: Removing unreachable block (ram,0x004961d4) */
/* WARNING: Removing unreachable block (ram,0x004961d8) */
/* WARNING: Removing unreachable block (ram,0x00495cbe) */
/* WARNING: Removing unreachable block (ram,0x004961f2) */
/* WARNING: Removing unreachable block (ram,0x004961f6) */
/* WARNING: Removing unreachable block (ram,0x004994ce) */
/* WARNING: Removing unreachable block (ram,0x004994da) */
/* WARNING: Removing unreachable block (ram,0x004994de) */
/* WARNING: Removing unreachable block (ram,0x004994e0) */
/* WARNING: Removing unreachable block (ram,0x004994e2) */
/* WARNING: Removing unreachable block (ram,0x004994f0) */
/* WARNING: Removing unreachable block (ram,0x004994f2) */
/* WARNING: Removing unreachable block (ram,0x0049cfe6) */
/* WARNING: Removing unreachable block (ram,0x0049cfec) */
/* WARNING: Removing unreachable block (ram,0x0049d03e) */
/* WARNING: Removing unreachable block (ram,0x0049d026) */
/* WARNING: Removing unreachable block (ram,0x0049d070) */
/* WARNING: Removing unreachable block (ram,0x0049d294) */
/* WARNING: Removing unreachable block (ram,0x0049d29c) */
/* WARNING: Removing unreachable block (ram,0x0049d2a6) */
/* WARNING: Removing unreachable block (ram,0x0049d2ae) */
/* WARNING: Removing unreachable block (ram,0x0049d2b2) */
/* WARNING: Removing unreachable block (ram,0x0049d2b8) */
/* WARNING: Removing unreachable block (ram,0x0049d2ba) */
/* WARNING: Removing unreachable block (ram,0x0049d2d6) */
/* WARNING: Removing unreachable block (ram,0x0049d2d8) */
/* WARNING: Removing unreachable block (ram,0x0049d2e8) */
/* WARNING: Removing unreachable block (ram,0x0049d2ec) */
/* WARNING: Removing unreachable block (ram,0x0049d4ac) */
/* WARNING: Removing unreachable block (ram,0x0049d6b2) */
/* WARNING: Removing unreachable block (ram,0x0049d6ba) */
/* WARNING: Removing unreachable block (ram,0x0049d6ca) */
/* WARNING: Removing unreachable block (ram,0x0049d88a) */
/* WARNING: Removing unreachable block (ram,0x0049d88c) */
/* WARNING: Removing unreachable block (ram,0x0049d896) */
/* WARNING: Removing unreachable block (ram,0x0049d8c4) */
/* WARNING: Removing unreachable block (ram,0x0049d8ca) */
/* WARNING: Removing unreachable block (ram,0x0049d89c) */
/* WARNING: Removing unreachable block (ram,0x0049d8a4) */
/* WARNING: Removing unreachable block (ram,0x0049d8c0) */
/* WARNING: Removing unreachable block (ram,0x0049d07e) */
/* WARNING: Removing unreachable block (ram,0x0049d086) */
/* WARNING: Removing unreachable block (ram,0x0049d4ae) */
/* WARNING: Removing unreachable block (ram,0x0049d4b6) */
/* WARNING: Removing unreachable block (ram,0x0049d4ba) */
/* WARNING: Removing unreachable block (ram,0x0049d67c) */
/* WARNING: Removing unreachable block (ram,0x0049d090) */
/* WARNING: Removing unreachable block (ram,0x0049d094) */
/* WARNING: Removing unreachable block (ram,0x0049d098) */
/* WARNING: Removing unreachable block (ram,0x0049d09e) */
/* WARNING: Removing unreachable block (ram,0x0049d0a0) */
/* WARNING: Removing unreachable block (ram,0x0049d0bc) */
/* WARNING: Removing unreachable block (ram,0x0049d0be) */
/* WARNING: Removing unreachable block (ram,0x0049d0c8) */
/* WARNING: Removing unreachable block (ram,0x0049d28a) */
/* WARNING: Removing unreachable block (ram,0x0049d684) */
/* WARNING: Removing unreachable block (ram,0x0049d686) */
/* WARNING: Removing unreachable block (ram,0x0049d68c) */
/* WARNING: Removing unreachable block (ram,0x0049d694) */
/* WARNING: Removing unreachable block (ram,0x0049d6b0) */
/* WARNING: Removing unreachable block (ram,0x0049d02c) */
/* WARNING: Removing unreachable block (ram,0x00499500) */
/* WARNING: Removing unreachable block (ram,0x00499506) */
/* WARNING: Removing unreachable block (ram,0x00499566) */
/* WARNING: Removing unreachable block (ram,0x00499542) */
/* WARNING: Removing unreachable block (ram,0x004995a6) */
/* WARNING: Removing unreachable block (ram,0x004997d0) */
/* WARNING: Removing unreachable block (ram,0x004997d8) */
/* WARNING: Removing unreachable block (ram,0x004997e2) */
/* WARNING: Removing unreachable block (ram,0x004997e8) */
/* WARNING: Removing unreachable block (ram,0x004997ec) */
/* WARNING: Removing unreachable block (ram,0x004997f2) */
/* WARNING: Removing unreachable block (ram,0x004997f4) */
/* WARNING: Removing unreachable block (ram,0x00499810) */
/* WARNING: Removing unreachable block (ram,0x00499812) */
/* WARNING: Removing unreachable block (ram,0x00499820) */
/* WARNING: Removing unreachable block (ram,0x00499822) */
/* WARNING: Removing unreachable block (ram,0x004999e2) */
/* WARNING: Removing unreachable block (ram,0x00499be4) */
/* WARNING: Removing unreachable block (ram,0x00499bec) */
/* WARNING: Removing unreachable block (ram,0x00499bf8) */
/* WARNING: Removing unreachable block (ram,0x00499db8) */
/* WARNING: Removing unreachable block (ram,0x00499dc0) */
/* WARNING: Removing unreachable block (ram,0x00499dc6) */
/* WARNING: Removing unreachable block (ram,0x00499e08) */
/* WARNING: Removing unreachable block (ram,0x00499e0e) */
/* WARNING: Removing unreachable block (ram,0x00499dca) */
/* WARNING: Removing unreachable block (ram,0x00499dd2) */
/* WARNING: Removing unreachable block (ram,0x004995b4) */
/* WARNING: Removing unreachable block (ram,0x004995bc) */
/* WARNING: Removing unreachable block (ram,0x004999e8) */
/* WARNING: Removing unreachable block (ram,0x004999f0) */
/* WARNING: Removing unreachable block (ram,0x004999f2) */
/* WARNING: Removing unreachable block (ram,0x004995c6) */
/* WARNING: Removing unreachable block (ram,0x004995ca) */
/* WARNING: Removing unreachable block (ram,0x004995ce) */
/* WARNING: Removing unreachable block (ram,0x004995d4) */
/* WARNING: Removing unreachable block (ram,0x004995e0) */
/* WARNING: Removing unreachable block (ram,0x004995fc) */
/* WARNING: Removing unreachable block (ram,0x004995d6) */
/* WARNING: Removing unreachable block (ram,0x00499608) */
/* WARNING: Removing unreachable block (ram,0x004997ca) */
/* WARNING: Removing unreachable block (ram,0x00499bb4) */
/* WARNING: Removing unreachable block (ram,0x004995de) */
/* WARNING: Removing unreachable block (ram,0x00499bb6) */
/* WARNING: Removing unreachable block (ram,0x00499bb8) */
/* WARNING: Removing unreachable block (ram,0x00499bbe) */
/* WARNING: Removing unreachable block (ram,0x00499bc6) */
/* WARNING: Removing unreachable block (ram,0x00499be2) */
/* WARNING: Removing unreachable block (ram,0x00499dee) */
/* WARNING: Removing unreachable block (ram,0x00499552) */
/* WARNING: Removing unreachable block (ram,0x00496208) */
/* WARNING: Removing unreachable block (ram,0x00499e10) */
/* WARNING: Removing unreachable block (ram,0x00499e16) */
/* WARNING: Removing unreachable block (ram,0x00499e7e) */
/* WARNING: Removing unreachable block (ram,0x00499f24) */
/* WARNING: Removing unreachable block (ram,0x00499fcc) */
/* WARNING: Removing unreachable block (ram,0x00499fd8) */
/* WARNING: Removing unreachable block (ram,0x0049a642) */
/* WARNING: Removing unreachable block (ram,0x0049a816) */
/* WARNING: Removing unreachable block (ram,0x0049a64a) */
/* WARNING: Removing unreachable block (ram,0x0049a654) */
/* WARNING: Removing unreachable block (ram,0x0049a814) */
/* WARNING: Removing unreachable block (ram,0x00499fe6) */
/* WARNING: Removing unreachable block (ram,0x00499fec) */
/* WARNING: Removing unreachable block (ram,0x0049aa38) */
/* WARNING: Removing unreachable block (ram,0x00499ffa) */
/* WARNING: Removing unreachable block (ram,0x00499ffc) */
/* WARNING: Removing unreachable block (ram,0x0049a01a) */
/* WARNING: Removing unreachable block (ram,0x0049aa3a) */
/* WARNING: Removing unreachable block (ram,0x0049aa46) */
/* WARNING: Removing unreachable block (ram,0x0049aa4a) */
/* WARNING: Removing unreachable block (ram,0x0049ac0a) */
/* WARNING: Removing unreachable block (ram,0x0049ac0e) */
/* WARNING: Removing unreachable block (ram,0x0049ac14) */
/* WARNING: Removing unreachable block (ram,0x0049ac20) */
/* WARNING: Removing unreachable block (ram,0x00499f2a) */
/* WARNING: Removing unreachable block (ram,0x00499f36) */
/* WARNING: Removing unreachable block (ram,0x0049a174) */
/* WARNING: Removing unreachable block (ram,0x0049a352) */
/* WARNING: Removing unreachable block (ram,0x0049a35c) */
/* WARNING: Removing unreachable block (ram,0x0049a17c) */
/* WARNING: Removing unreachable block (ram,0x0049a182) */
/* WARNING: Removing unreachable block (ram,0x0049a344) */
/* WARNING: Removing unreachable block (ram,0x0049a34e) */
/* WARNING: Removing unreachable block (ram,0x00499f44) */
/* WARNING: Removing unreachable block (ram,0x0049a82a) */
/* WARNING: Removing unreachable block (ram,0x00499f4a) */
/* WARNING: Removing unreachable block (ram,0x00499f58) */
/* WARNING: Removing unreachable block (ram,0x00499f5a) */
/* WARNING: Removing unreachable block (ram,0x00499f78) */
/* WARNING: Removing unreachable block (ram,0x0049a82c) */
/* WARNING: Removing unreachable block (ram,0x0049bcf6) */
/* WARNING: Removing unreachable block (ram,0x0049bd04) */
/* WARNING: Removing unreachable block (ram,0x0049bd0e) */
/* WARNING: Removing unreachable block (ram,0x0049a838) */
/* WARNING: Removing unreachable block (ram,0x0049a9fa) */
/* WARNING: Removing unreachable block (ram,0x0049aa02) */
/* WARNING: Removing unreachable block (ram,0x0049aa0e) */
/* WARNING: Removing unreachable block (ram,0x0049aa2c) */
/* WARNING: Removing unreachable block (ram,0x0049ac3e) */
/* WARNING: Removing unreachable block (ram,0x0049ac90) */
/* WARNING: Removing unreachable block (ram,0x0049aca0) */
/* WARNING: Removing unreachable block (ram,0x0049b0ba) */
/* WARNING: Removing unreachable block (ram,0x0049b28a) */
/* WARNING: Removing unreachable block (ram,0x0049b0c2) */
/* WARNING: Removing unreachable block (ram,0x0049b0c8) */
/* WARNING: Removing unreachable block (ram,0x0049b288) */
/* WARNING: Removing unreachable block (ram,0x0049acac) */
/* WARNING: Removing unreachable block (ram,0x0049acb2) */
/* WARNING: Removing unreachable block (ram,0x0049b28e) */
/* WARNING: Removing unreachable block (ram,0x0049acc0) */
/* WARNING: Removing unreachable block (ram,0x0049acc2) */
/* WARNING: Removing unreachable block (ram,0x0049acde) */
/* WARNING: Removing unreachable block (ram,0x0049b290) */
/* WARNING: Removing unreachable block (ram,0x0049b29c) */
/* WARNING: Removing unreachable block (ram,0x0049b45c) */
/* WARNING: Removing unreachable block (ram,0x0049b460) */
/* WARNING: Removing unreachable block (ram,0x0049b466) */
/* WARNING: Removing unreachable block (ram,0x0049b472) */
/* WARNING: Removing unreachable block (ram,0x0049ac42) */
/* WARNING: Removing unreachable block (ram,0x0049ac52) */
/* WARNING: Removing unreachable block (ram,0x0049ace0) */
/* WARNING: Removing unreachable block (ram,0x0049aeb2) */
/* WARNING: Removing unreachable block (ram,0x0049ace8) */
/* WARNING: Removing unreachable block (ram,0x0049acee) */
/* WARNING: Removing unreachable block (ram,0x0049aeb0) */
/* WARNING: Removing unreachable block (ram,0x0049ac5c) */
/* WARNING: Removing unreachable block (ram,0x0049ac62) */
/* WARNING: Removing unreachable block (ram,0x0049aeb6) */
/* WARNING: Removing unreachable block (ram,0x0049ac70) */
/* WARNING: Removing unreachable block (ram,0x0049ac72) */
/* WARNING: Removing unreachable block (ram,0x0049ac8e) */
/* WARNING: Removing unreachable block (ram,0x0049aeb8) */
/* WARNING: Removing unreachable block (ram,0x0049aec4) */
/* WARNING: Removing unreachable block (ram,0x0049b086) */
/* WARNING: Removing unreachable block (ram,0x0049b088) */
/* WARNING: Removing unreachable block (ram,0x0049b090) */
/* WARNING: Removing unreachable block (ram,0x0049b09c) */
/* WARNING: Removing unreachable block (ram,0x0049b0b8) */
/* WARNING: Removing unreachable block (ram,0x0049b48e) */
/* WARNING: Removing unreachable block (ram,0x0049b6be) */
/* WARNING: Removing unreachable block (ram,0x0049b6c6) */
/* WARNING: Removing unreachable block (ram,0x0049baea) */
/* WARNING: Removing unreachable block (ram,0x0049baf2) */
/* WARNING: Removing unreachable block (ram,0x0049baf6) */
/* WARNING: Removing unreachable block (ram,0x0049b6d4) */
/* WARNING: Removing unreachable block (ram,0x0049b6d8) */
/* WARNING: Removing unreachable block (ram,0x0049b6dc) */
/* WARNING: Removing unreachable block (ram,0x0049b6e2) */
/* WARNING: Removing unreachable block (ram,0x0049b6f2) */
/* WARNING: Removing unreachable block (ram,0x0049b712) */
/* WARNING: Removing unreachable block (ram,0x0049b6e4) */
/* WARNING: Removing unreachable block (ram,0x0049b720) */
/* WARNING: Removing unreachable block (ram,0x0049b8e0) */
/* WARNING: Removing unreachable block (ram,0x0049bcb6) */
/* WARNING: Removing unreachable block (ram,0x0049bcba) */
/* WARNING: Removing unreachable block (ram,0x0049b6ee) */
/* WARNING: Removing unreachable block (ram,0x0049cf9a) */
/* WARNING: Removing unreachable block (ram,0x0049cfa8) */
/* WARNING: Removing unreachable block (ram,0x0049bcc6) */
/* WARNING: Removing unreachable block (ram,0x0049bcd2) */
/* WARNING: Removing unreachable block (ram,0x0049bcf2) */
/* WARNING: Removing unreachable block (ram,0x0049b496) */
/* WARNING: Removing unreachable block (ram,0x0049b4a2) */
/* WARNING: Removing unreachable block (ram,0x0049b8e2) */
/* WARNING: Removing unreachable block (ram,0x0049b8ea) */
/* WARNING: Removing unreachable block (ram,0x0049b8ee) */
/* WARNING: Removing unreachable block (ram,0x0049b4b0) */
/* WARNING: Removing unreachable block (ram,0x0049b4b4) */
/* WARNING: Removing unreachable block (ram,0x0049b4b8) */
/* WARNING: Removing unreachable block (ram,0x0049b4be) */
/* WARNING: Removing unreachable block (ram,0x0049b4cc) */
/* WARNING: Removing unreachable block (ram,0x0049b4ec) */
/* WARNING: Removing unreachable block (ram,0x0049b4c0) */
/* WARNING: Removing unreachable block (ram,0x0049b4fa) */
/* WARNING: Removing unreachable block (ram,0x0049b6bc) */
/* WARNING: Removing unreachable block (ram,0x0049b4ca) */
/* WARNING: Removing unreachable block (ram,0x0049bab0) */
/* WARNING: Removing unreachable block (ram,0x0049bab2) */
/* WARNING: Removing unreachable block (ram,0x0049baba) */
/* WARNING: Removing unreachable block (ram,0x0049bac6) */
/* WARNING: Removing unreachable block (ram,0x0049bae6) */
/* WARNING: Removing unreachable block (ram,0x00499ed8) */
/* WARNING: Removing unreachable block (ram,0x00499f7c) */
/* WARNING: Removing unreachable block (ram,0x00499f84) */
/* WARNING: Removing unreachable block (ram,0x0049a360) */
/* WARNING: Removing unreachable block (ram,0x0049a4b6) */
/* WARNING: Removing unreachable block (ram,0x0049a368) */
/* WARNING: Removing unreachable block (ram,0x0049a370) */
/* WARNING: Removing unreachable block (ram,0x0049a4b2) */
/* WARNING: Removing unreachable block (ram,0x00499f92) */
/* WARNING: Removing unreachable block (ram,0x0049aa2e) */
/* WARNING: Removing unreachable block (ram,0x00499f98) */
/* WARNING: Removing unreachable block (ram,0x0049bd12) */
/* WARNING: Removing unreachable block (ram,0x00499faa) */
/* WARNING: Removing unreachable block (ram,0x00499fac) */
/* WARNING: Removing unreachable block (ram,0x00499fc2) */
/* WARNING: Removing unreachable block (ram,0x0049bd14) */
/* WARNING: Removing unreachable block (ram,0x0049bd20) */
/* WARNING: Removing unreachable block (ram,0x0049be62) */
/* WARNING: Removing unreachable block (ram,0x0049be64) */
/* WARNING: Removing unreachable block (ram,0x0049be6a) */
/* WARNING: Removing unreachable block (ram,0x0049be76) */
/* WARNING: Removing unreachable block (ram,0x00499ede) */
/* WARNING: Removing unreachable block (ram,0x00499fc6) */
/* WARNING: Removing unreachable block (ram,0x00499ee4) */
/* WARNING: Removing unreachable block (ram,0x00499ef6) */
/* WARNING: Removing unreachable block (ram,0x0049a4be) */
/* WARNING: Removing unreachable block (ram,0x00499efc) */
/* WARNING: Removing unreachable block (ram,0x00499f0a) */
/* WARNING: Removing unreachable block (ram,0x00499f0c) */
/* WARNING: Removing unreachable block (ram,0x00499f22) */
/* WARNING: Removing unreachable block (ram,0x0049a4c0) */
/* WARNING: Removing unreachable block (ram,0x0049a81a) */
/* WARNING: Removing unreachable block (ram,0x0049a828) */
/* WARNING: Removing unreachable block (ram,0x0049a4cc) */
/* WARNING: Removing unreachable block (ram,0x0049a01e) */
/* WARNING: Removing unreachable block (ram,0x0049a026) */
/* WARNING: Removing unreachable block (ram,0x0049a02c) */
/* WARNING: Removing unreachable block (ram,0x0049a16e) */
/* WARNING: Removing unreachable block (ram,0x0049a60e) */
/* WARNING: Removing unreachable block (ram,0x0049a63e) */
/* WARNING: Removing unreachable block (ram,0x0049a610) */
/* WARNING: Removing unreachable block (ram,0x0049a618) */
/* WARNING: Removing unreachable block (ram,0x0049a624) */
/* WARNING: Removing unreachable block (ram,0x0049a63a) */
/* WARNING: Removing unreachable block (ram,0x0049be8c) */
/* WARNING: Removing unreachable block (ram,0x0049bebc) */
/* WARNING: Removing unreachable block (ram,0x0049bec4) */
/* WARNING: Removing unreachable block (ram,0x0049c102) */
/* WARNING: Removing unreachable block (ram,0x0049c2da) */
/* WARNING: Removing unreachable block (ram,0x0049c10a) */
/* WARNING: Removing unreachable block (ram,0x0049c118) */
/* WARNING: Removing unreachable block (ram,0x0049c2d8) */
/* WARNING: Removing unreachable block (ram,0x0049bed0) */
/* WARNING: Removing unreachable block (ram,0x0049c518) */
/* WARNING: Removing unreachable block (ram,0x0049bed6) */
/* WARNING: Removing unreachable block (ram,0x0049c524) */
/* WARNING: Removing unreachable block (ram,0x0049beec) */
/* WARNING: Removing unreachable block (ram,0x0049beee) */
/* WARNING: Removing unreachable block (ram,0x0049bf0a) */
/* WARNING: Removing unreachable block (ram,0x0049c526) */
/* WARNING: Removing unreachable block (ram,0x0049c532) */
/* WARNING: Removing unreachable block (ram,0x0049c6f2) */
/* WARNING: Removing unreachable block (ram,0x0049c6f6) */
/* WARNING: Removing unreachable block (ram,0x0049c6fc) */
/* WARNING: Removing unreachable block (ram,0x0049c708) */
/* WARNING: Removing unreachable block (ram,0x0049be90) */
/* WARNING: Removing unreachable block (ram,0x0049bf0c) */
/* WARNING: Removing unreachable block (ram,0x0049bf1e) */
/* WARNING: Removing unreachable block (ram,0x0049be94) */
/* WARNING: Removing unreachable block (ram,0x0049bf22) */
/* WARNING: Removing unreachable block (ram,0x0049c50a) */
/* WARNING: Removing unreachable block (ram,0x0049c516) */
/* WARNING: Removing unreachable block (ram,0x0049bf2a) */
/* WARNING: Removing unreachable block (ram,0x0049bf30) */
/* WARNING: Removing unreachable block (ram,0x0049c0f2) */
/* WARNING: Removing unreachable block (ram,0x0049c100) */
/* WARNING: Removing unreachable block (ram,0x0049bea2) */
/* WARNING: Removing unreachable block (ram,0x0049bea6) */
/* WARNING: Removing unreachable block (ram,0x0049beaa) */
/* WARNING: Removing unreachable block (ram,0x0049beb0) */
/* WARNING: Removing unreachable block (ram,0x0049c2e6) */
/* WARNING: Removing unreachable block (ram,0x0049c2ec) */
/* WARNING: Removing unreachable block (ram,0x0049beb4) */
/* WARNING: Removing unreachable block (ram,0x0049c308) */
/* WARNING: Removing unreachable block (ram,0x0049c314) */
/* WARNING: Removing unreachable block (ram,0x0049c4d6) */
/* WARNING: Removing unreachable block (ram,0x0049c4d8) */
/* WARNING: Removing unreachable block (ram,0x0049c4e0) */
/* WARNING: Removing unreachable block (ram,0x0049c4ec) */
/* WARNING: Removing unreachable block (ram,0x0049c508) */
/* WARNING: Removing unreachable block (ram,0x0049c724) */
/* WARNING: Removing unreachable block (ram,0x0049c954) */
/* WARNING: Removing unreachable block (ram,0x0049c95c) */
/* WARNING: Removing unreachable block (ram,0x0049cd7e) */
/* WARNING: Removing unreachable block (ram,0x0049cd86) */
/* WARNING: Removing unreachable block (ram,0x0049cd8a) */
/* WARNING: Removing unreachable block (ram,0x0049c96a) */
/* WARNING: Removing unreachable block (ram,0x0049c96e) */
/* WARNING: Removing unreachable block (ram,0x0049c972) */
/* WARNING: Removing unreachable block (ram,0x0049c978) */
/* WARNING: Removing unreachable block (ram,0x0049c986) */
/* WARNING: Removing unreachable block (ram,0x0049c9a6) */
/* WARNING: Removing unreachable block (ram,0x0049c97a) */
/* WARNING: Removing unreachable block (ram,0x0049c9b4) */
/* WARNING: Removing unreachable block (ram,0x0049cb74) */
/* WARNING: Removing unreachable block (ram,0x0049cf4a) */
/* WARNING: Removing unreachable block (ram,0x0049cf4e) */
/* WARNING: Removing unreachable block (ram,0x0049c984) */
/* WARNING: Removing unreachable block (ram,0x0049cf8a) */
/* WARNING: Removing unreachable block (ram,0x0049cf96) */
/* WARNING: Removing unreachable block (ram,0x0049cf5a) */
/* WARNING: Removing unreachable block (ram,0x0049cf66) */
/* WARNING: Removing unreachable block (ram,0x0049cf86) */
/* WARNING: Removing unreachable block (ram,0x0049c72c) */
/* WARNING: Removing unreachable block (ram,0x0049c738) */
/* WARNING: Removing unreachable block (ram,0x0049cb76) */
/* WARNING: Removing unreachable block (ram,0x0049cb7e) */
/* WARNING: Removing unreachable block (ram,0x0049cb82) */
/* WARNING: Removing unreachable block (ram,0x0049c746) */
/* WARNING: Removing unreachable block (ram,0x0049c74a) */
/* WARNING: Removing unreachable block (ram,0x0049c74e) */
/* WARNING: Removing unreachable block (ram,0x0049c754) */
/* WARNING: Removing unreachable block (ram,0x0049c762) */
/* WARNING: Removing unreachable block (ram,0x0049c782) */
/* WARNING: Removing unreachable block (ram,0x0049c756) */
/* WARNING: Removing unreachable block (ram,0x0049c790) */
/* WARNING: Removing unreachable block (ram,0x0049c952) */
/* WARNING: Removing unreachable block (ram,0x0049c760) */
/* WARNING: Removing unreachable block (ram,0x0049cd44) */
/* WARNING: Removing unreachable block (ram,0x0049cd46) */
/* WARNING: Removing unreachable block (ram,0x0049cd4e) */
/* WARNING: Removing unreachable block (ram,0x0049cd5a) */
/* WARNING: Removing unreachable block (ram,0x0049cd7a) */
/* WARNING: Removing unreachable block (ram,0x00499e6c) */
/* WARNING: Removing unreachable block (ram,0x00496216) */
/* WARNING: Removing unreachable block (ram,0x0049621c) */
/* WARNING: Removing unreachable block (ram,0x0049629c) */
/* WARNING: Removing unreachable block (ram,0x0049638a) */
/* WARNING: Removing unreachable block (ram,0x00496452) */
/* WARNING: Removing unreachable block (ram,0x0049645a) */
/* WARNING: Removing unreachable block (ram,0x00496968) */
/* WARNING: Removing unreachable block (ram,0x00496b46) */
/* WARNING: Removing unreachable block (ram,0x00496970) */
/* WARNING: Removing unreachable block (ram,0x00496980) */
/* WARNING: Removing unreachable block (ram,0x00496b42) */
/* WARNING: Removing unreachable block (ram,0x00496466) */
/* WARNING: Removing unreachable block (ram,0x00498190) */
/* WARNING: Removing unreachable block (ram,0x0049646c) */
/* WARNING: Removing unreachable block (ram,0x004981a0) */
/* WARNING: Removing unreachable block (ram,0x00496488) */
/* WARNING: Removing unreachable block (ram,0x0049648a) */
/* WARNING: Removing unreachable block (ram,0x004964a6) */
/* WARNING: Removing unreachable block (ram,0x004981a2) */
/* WARNING: Removing unreachable block (ram,0x004981ac) */
/* WARNING: Removing unreachable block (ram,0x004981b0) */
/* WARNING: Removing unreachable block (ram,0x00498372) */
/* WARNING: Removing unreachable block (ram,0x00498378) */
/* WARNING: Removing unreachable block (ram,0x0049837c) */
/* WARNING: Removing unreachable block (ram,0x00498388) */
/* WARNING: Removing unreachable block (ram,0x00496390) */
/* WARNING: Removing unreachable block (ram,0x00496604) */
/* WARNING: Removing unreachable block (ram,0x00496618) */
/* WARNING: Removing unreachable block (ram,0x00496398) */
/* WARNING: Removing unreachable block (ram,0x0049662c) */
/* WARNING: Removing unreachable block (ram,0x00497694) */
/* WARNING: Removing unreachable block (ram,0x0049769c) */
/* WARNING: Removing unreachable block (ram,0x00496634) */
/* WARNING: Removing unreachable block (ram,0x0049663a) */
/* WARNING: Removing unreachable block (ram,0x004967fe) */
/* WARNING: Removing unreachable block (ram,0x004963b2) */
/* WARNING: Removing unreachable block (ram,0x00496cce) */
/* WARNING: Removing unreachable block (ram,0x00496cda) */
/* WARNING: Removing unreachable block (ram,0x004963b8) */
/* WARNING: Removing unreachable block (ram,0x00497f64) */
/* WARNING: Removing unreachable block (ram,0x004963c6) */
/* WARNING: Removing unreachable block (ram,0x004963c8) */
/* WARNING: Removing unreachable block (ram,0x004963e4) */
/* WARNING: Removing unreachable block (ram,0x00497f70) */
/* WARNING: Removing unreachable block (ram,0x00498134) */
/* WARNING: Removing unreachable block (ram,0x004963ee) */
/* WARNING: Removing unreachable block (ram,0x00498168) */
/* WARNING: Removing unreachable block (ram,0x0049813c) */
/* WARNING: Removing unreachable block (ram,0x0049814a) */
/* WARNING: Removing unreachable block (ram,0x00498166) */
/* WARNING: Removing unreachable block (ram,0x0049816e) */
/* WARNING: Removing unreachable block (ram,0x004983a6) */
/* WARNING: Removing unreachable block (ram,0x004983f4) */
/* WARNING: Removing unreachable block (ram,0x004983fc) */
/* WARNING: Removing unreachable block (ram,0x00498620) */
/* WARNING: Removing unreachable block (ram,0x004987fa) */
/* WARNING: Removing unreachable block (ram,0x00498808) */
/* WARNING: Removing unreachable block (ram,0x00498628) */
/* WARNING: Removing unreachable block (ram,0x00498636) */
/* WARNING: Removing unreachable block (ram,0x004987f8) */
/* WARNING: Removing unreachable block (ram,0x00498408) */
/* WARNING: Removing unreachable block (ram,0x00498a1c) */
/* WARNING: Removing unreachable block (ram,0x0049840e) */
/* WARNING: Removing unreachable block (ram,0x00498422) */
/* WARNING: Removing unreachable block (ram,0x00498424) */
/* WARNING: Removing unreachable block (ram,0x00498440) */
/* WARNING: Removing unreachable block (ram,0x00498a24) */
/* WARNING: Removing unreachable block (ram,0x00498c02) */
/* WARNING: Removing unreachable block (ram,0x00498c0e) */
/* WARNING: Removing unreachable block (ram,0x00498a2e) */
/* WARNING: Removing unreachable block (ram,0x00498a32) */
/* WARNING: Removing unreachable block (ram,0x00498bf4) */
/* WARNING: Removing unreachable block (ram,0x00498c16) */
/* WARNING: Removing unreachable block (ram,0x00498c20) */
/* WARNING: Removing unreachable block (ram,0x00498c00) */
/* WARNING: Removing unreachable block (ram,0x004983aa) */
/* WARNING: Removing unreachable block (ram,0x00498442) */
/* WARNING: Removing unreachable block (ram,0x004983b0) */
/* WARNING: Removing unreachable block (ram,0x0049844c) */
/* WARNING: Removing unreachable block (ram,0x004989de) */
/* WARNING: Removing unreachable block (ram,0x00498454) */
/* WARNING: Removing unreachable block (ram,0x0049845a) */
/* WARNING: Removing unreachable block (ram,0x0049861e) */
/* WARNING: Removing unreachable block (ram,0x004983c0) */
/* WARNING: Removing unreachable block (ram,0x0049880a) */
/* WARNING: Removing unreachable block (ram,0x004983c6) */
/* WARNING: Removing unreachable block (ram,0x004983d4) */
/* WARNING: Removing unreachable block (ram,0x004983d6) */
/* WARNING: Removing unreachable block (ram,0x004983f2) */
/* WARNING: Removing unreachable block (ram,0x0049880c) */
/* WARNING: Removing unreachable block (ram,0x00498a0e) */
/* WARNING: Removing unreachable block (ram,0x00498a1a) */
/* WARNING: Removing unreachable block (ram,0x00498816) */
/* WARNING: Removing unreachable block (ram,0x004989da) */
/* WARNING: Removing unreachable block (ram,0x004989e0) */
/* WARNING: Removing unreachable block (ram,0x004989e6) */
/* WARNING: Removing unreachable block (ram,0x004989f0) */
/* WARNING: Removing unreachable block (ram,0x00498a0c) */
/* WARNING: Removing unreachable block (ram,0x00498c3c) */
/* WARNING: Removing unreachable block (ram,0x00498e64) */
/* WARNING: Removing unreachable block (ram,0x00498e6c) */
/* WARNING: Removing unreachable block (ram,0x00499298) */
/* WARNING: Removing unreachable block (ram,0x0049947a) */
/* WARNING: Removing unreachable block (ram,0x004992a0) */
/* WARNING: Removing unreachable block (ram,0x004992a8) */
/* WARNING: Removing unreachable block (ram,0x00498e7a) */
/* WARNING: Removing unreachable block (ram,0x00498e7e) */
/* WARNING: Removing unreachable block (ram,0x00498e82) */
/* WARNING: Removing unreachable block (ram,0x00498e88) */
/* WARNING: Removing unreachable block (ram,0x0049905c) */
/* WARNING: Removing unreachable block (ram,0x0049907c) */
/* WARNING: Removing unreachable block (ram,0x00498e8c) */
/* WARNING: Removing unreachable block (ram,0x00499088) */
/* WARNING: Removing unreachable block (ram,0x00499092) */
/* WARNING: Removing unreachable block (ram,0x00498e96) */
/* WARNING: Removing unreachable block (ram,0x00498e9a) */
/* WARNING: Removing unreachable block (ram,0x0049905a) */
/* WARNING: Removing unreachable block (ram,0x00499468) */
/* WARNING: Removing unreachable block (ram,0x00499480) */
/* WARNING: Removing unreachable block (ram,0x0049948a) */
/* WARNING: Removing unreachable block (ram,0x00499478) */
/* WARNING: Removing unreachable block (ram,0x00498c44) */
/* WARNING: Removing unreachable block (ram,0x00498c4c) */
/* WARNING: Removing unreachable block (ram,0x00499094) */
/* WARNING: Removing unreachable block (ram,0x0049909c) */
/* WARNING: Removing unreachable block (ram,0x004990a0) */
/* WARNING: Removing unreachable block (ram,0x00498c5a) */
/* WARNING: Removing unreachable block (ram,0x00498c5e) */
/* WARNING: Removing unreachable block (ram,0x00498c62) */
/* WARNING: Removing unreachable block (ram,0x00498c68) */
/* WARNING: Removing unreachable block (ram,0x00498c74) */
/* WARNING: Removing unreachable block (ram,0x00498c94) */
/* WARNING: Removing unreachable block (ram,0x00498c6a) */
/* WARNING: Removing unreachable block (ram,0x00498ca0) */
/* WARNING: Removing unreachable block (ram,0x00498e62) */
/* WARNING: Removing unreachable block (ram,0x00498c72) */
/* WARNING: Removing unreachable block (ram,0x00499262) */
/* WARNING: Removing unreachable block (ram,0x00499264) */
/* WARNING: Removing unreachable block (ram,0x0049926c) */
/* WARNING: Removing unreachable block (ram,0x00499276) */
/* WARNING: Removing unreachable block (ram,0x00499296) */
/* WARNING: Removing unreachable block (ram,0x004994aa) */
/* WARNING: Removing unreachable block (ram,0x0049632a) */
/* WARNING: Removing unreachable block (ram,0x004963f2) */
/* WARNING: Removing unreachable block (ram,0x0049661c) */
/* WARNING: Removing unreachable block (ram,0x004963fa) */
/* WARNING: Removing unreachable block (ram,0x00496414) */
/* WARNING: Removing unreachable block (ram,0x00496cde) */
/* WARNING: Removing unreachable block (ram,0x0049641a) */
/* WARNING: Removing unreachable block (ram,0x00496428) */
/* WARNING: Removing unreachable block (ram,0x0049642a) */
/* WARNING: Removing unreachable block (ram,0x0049643e) */
/* WARNING: Removing unreachable block (ram,0x00496ce0) */
/* WARNING: Removing unreachable block (ram,0x00498170) */
/* WARNING: Removing unreachable block (ram,0x0049817c) */
/* WARNING: Removing unreachable block (ram,0x00496cea) */
/* WARNING: Removing unreachable block (ram,0x00496802) */
/* WARNING: Removing unreachable block (ram,0x0049680a) */
/* WARNING: Removing unreachable block (ram,0x00496810) */
/* WARNING: Removing unreachable block (ram,0x00496954) */
/* WARNING: Removing unreachable block (ram,0x00496e2e) */
/* WARNING: Removing unreachable block (ram,0x004976a0) */
/* WARNING: Removing unreachable block (ram,0x00496e30) */
/* WARNING: Removing unreachable block (ram,0x00496e34) */
/* WARNING: Removing unreachable block (ram,0x00496e42) */
/* WARNING: Removing unreachable block (ram,0x00496330) */
/* WARNING: Removing unreachable block (ram,0x00496442) */
/* WARNING: Removing unreachable block (ram,0x00496338) */
/* WARNING: Removing unreachable block (ram,0x004964aa) */
/* WARNING: Removing unreachable block (ram,0x004964b2) */
/* WARNING: Removing unreachable block (ram,0x004964b8) */
/* WARNING: Removing unreachable block (ram,0x004965fc) */
/* WARNING: Removing unreachable block (ram,0x00496964) */
/* WARNING: Removing unreachable block (ram,0x00496352) */
/* WARNING: Removing unreachable block (ram,0x00496956) */
/* WARNING: Removing unreachable block (ram,0x00496962) */
/* WARNING: Removing unreachable block (ram,0x00496358) */
/* WARNING: Removing unreachable block (ram,0x00496b52) */
/* WARNING: Removing unreachable block (ram,0x00496366) */
/* WARNING: Removing unreachable block (ram,0x00496368) */
/* WARNING: Removing unreachable block (ram,0x0049637c) */
/* WARNING: Removing unreachable block (ram,0x00496b5e) */
/* WARNING: Removing unreachable block (ram,0x00496ca2) */
/* WARNING: Removing unreachable block (ram,0x00496386) */
/* WARNING: Removing unreachable block (ram,0x00496ca4) */
/* WARNING: Removing unreachable block (ram,0x00496caa) */
/* WARNING: Removing unreachable block (ram,0x00496cb8) */
/* WARNING: Removing unreachable block (ram,0x00496ccc) */
/* WARNING: Removing unreachable block (ram,0x00496e56) */
/* WARNING: Removing unreachable block (ram,0x00496eae) */
/* WARNING: Removing unreachable block (ram,0x004972a2) */
/* WARNING: Removing unreachable block (ram,0x00496eb6) */
/* WARNING: Removing unreachable block (ram,0x004972a8) */
/* WARNING: Removing unreachable block (ram,0x004976b8) */
/* WARNING: Removing unreachable block (ram,0x004972b0) */
/* WARNING: Removing unreachable block (ram,0x004972ba) */
/* WARNING: Removing unreachable block (ram,0x00496ec4) */
/* WARNING: Removing unreachable block (ram,0x004976a6) */
/* WARNING: Removing unreachable block (ram,0x00496eca) */
/* WARNING: Removing unreachable block (ram,0x00498180) */
/* WARNING: Removing unreachable block (ram,0x0049818c) */
/* WARNING: Removing unreachable block (ram,0x00496ed8) */
/* WARNING: Removing unreachable block (ram,0x00496eda) */
/* WARNING: Removing unreachable block (ram,0x00496ef6) */
/* WARNING: Removing unreachable block (ram,0x004976b2) */
/* WARNING: Removing unreachable block (ram,0x00496f00) */
/* WARNING: Removing unreachable block (ram,0x00496f04) */
/* WARNING: Removing unreachable block (ram,0x004970c6) */
/* WARNING: Removing unreachable block (ram,0x0049747c) */
/* WARNING: Removing unreachable block (ram,0x004976ba) */
/* WARNING: Removing unreachable block (ram,0x004976be) */
/* WARNING: Removing unreachable block (ram,0x004976c8) */
/* WARNING: Removing unreachable block (ram,0x00496e5a) */
/* WARNING: Removing unreachable block (ram,0x004970c8) */
/* WARNING: Removing unreachable block (ram,0x00496e62) */
/* WARNING: Removing unreachable block (ram,0x004970ce) */
/* WARNING: Removing unreachable block (ram,0x00497492) */
/* WARNING: Removing unreachable block (ram,0x004970d6) */
/* WARNING: Removing unreachable block (ram,0x004970dc) */
/* WARNING: Removing unreachable block (ram,0x004972a0) */
/* WARNING: Removing unreachable block (ram,0x00496e70) */
/* WARNING: Removing unreachable block (ram,0x00497486) */
/* WARNING: Removing unreachable block (ram,0x00497490) */
/* WARNING: Removing unreachable block (ram,0x00496e76) */
/* WARNING: Removing unreachable block (ram,0x00497496) */
/* WARNING: Removing unreachable block (ram,0x00496e84) */
/* WARNING: Removing unreachable block (ram,0x00496e86) */
/* WARNING: Removing unreachable block (ram,0x00496ea2) */
/* WARNING: Removing unreachable block (ram,0x004974a2) */
/* WARNING: Removing unreachable block (ram,0x00497666) */
/* WARNING: Removing unreachable block (ram,0x00496eac) */
/* WARNING: Removing unreachable block (ram,0x00497668) */
/* WARNING: Removing unreachable block (ram,0x0049766c) */
/* WARNING: Removing unreachable block (ram,0x00497676) */
/* WARNING: Removing unreachable block (ram,0x00497692) */
/* WARNING: Removing unreachable block (ram,0x004976e4) */
/* WARNING: Removing unreachable block (ram,0x0049790c) */
/* WARNING: Removing unreachable block (ram,0x00497914) */
/* WARNING: Removing unreachable block (ram,0x00497d2c) */
/* WARNING: Removing unreachable block (ram,0x00497f10) */
/* WARNING: Removing unreachable block (ram,0x00497d34) */
/* WARNING: Removing unreachable block (ram,0x00497d3c) */
/* WARNING: Removing unreachable block (ram,0x00497922) */
/* WARNING: Removing unreachable block (ram,0x00497f46) */
/* WARNING: Removing unreachable block (ram,0x00497928) */
/* WARNING: Removing unreachable block (ram,0x00497936) */
/* WARNING: Removing unreachable block (ram,0x00497956) */
/* WARNING: Removing unreachable block (ram,0x00497958) */
/* WARNING: Removing unreachable block (ram,0x00497f52) */
/* WARNING: Removing unreachable block (ram,0x00497f60) */
/* WARNING: Removing unreachable block (ram,0x00497962) */
/* WARNING: Removing unreachable block (ram,0x00497964) */
/* WARNING: Removing unreachable block (ram,0x00497b24) */
/* WARNING: Removing unreachable block (ram,0x00497efc) */
/* WARNING: Removing unreachable block (ram,0x00497f18) */
/* WARNING: Removing unreachable block (ram,0x00497f22) */
/* WARNING: Removing unreachable block (ram,0x00497f42) */
/* WARNING: Removing unreachable block (ram,0x00497f0c) */
/* WARNING: Removing unreachable block (ram,0x004976ec) */
/* WARNING: Removing unreachable block (ram,0x004976f4) */
/* WARNING: Removing unreachable block (ram,0x00497b26) */
/* WARNING: Removing unreachable block (ram,0x00497b2e) */
/* WARNING: Removing unreachable block (ram,0x00497b32) */
/* WARNING: Removing unreachable block (ram,0x00497702) */
/* WARNING: Removing unreachable block (ram,0x00497706) */
/* WARNING: Removing unreachable block (ram,0x0049770a) */
/* WARNING: Removing unreachable block (ram,0x00497710) */
/* WARNING: Removing unreachable block (ram,0x0049771c) */
/* WARNING: Removing unreachable block (ram,0x0049773c) */
/* WARNING: Removing unreachable block (ram,0x00497712) */
/* WARNING: Removing unreachable block (ram,0x00497748) */
/* WARNING: Removing unreachable block (ram,0x0049790a) */
/* WARNING: Removing unreachable block (ram,0x0049771a) */
/* WARNING: Removing unreachable block (ram,0x00497cf4) */
/* WARNING: Removing unreachable block (ram,0x00497cf6) */
/* WARNING: Removing unreachable block (ram,0x00497cfe) */
/* WARNING: Removing unreachable block (ram,0x00497d08) */
/* WARNING: Removing unreachable block (ram,0x00497d28) */
/* WARNING: Removing unreachable block (ram,0x0049626c) */
/* WARNING: Removing unreachable block (ram,0x00496278) */
/* WARNING: Removing unreachable block (ram,0x0049d8ce) */
/* WARNING: Recovered jumptable eliminated as dead code */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4
FUN_00495ac4(int param_1,int param_2,undefined4 param_3,undefined4 param_4,float *param_5,
            int *param_6,undefined4 param_7,int param_8)

{
  byte bVar1;
  int iVar2;
  undefined8 *puVar3;
  float extraout_r0;
  float extraout_r0_00;
  uint uVar4;
  int iVar5;
  uint uVar6;
  float extraout_r0_01;
  float extraout_r0_02;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  uint uVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  bool bVar27;
  uint in_fpscr;
  uint uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  uint uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined1 in_q5 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar41 [12];
  
  auVar41 = in_q5._4_12_;
  if (*(int *)(param_1 + 0x20) == 1) {
    uVar15 = *(uint *)(param_2 + 0x2c);
    if (uVar15 == 0) {
      switch(*(uint *)(param_1 + 0x24)) {
      case 0:
        uVar10 = *(uint *)(param_1 + 0x10);
        break;
      case 1:
      case 4:
        uVar10 = *(uint *)(param_1 + 0x18);
        break;
      case 2:
      case 3:
        uVar10 = *(uint *)(param_1 + 0x18);
        if ((*(uint *)(param_1 + 0x24) & 0xfffffffe) == 2) {
          uVar10 = (uVar10 >> 1) + 1;
        }
        break;
      default:
        uVar10 = 0;
      }
      iVar2 = *param_6;
      if ((iVar2 != 0) && (iVar9 = param_6[2] * *(int *)(param_1 + 0xc), iVar9 != 0)) {
        iVar9 = iVar2 + iVar9 * 4;
        do {
          FUN_0057a3f4(iVar2,uVar10 << 2);
          iVar2 = iVar2 + param_6[2] * 4;
        } while (iVar2 != iVar9);
      }
    }
    else {
      uVar10 = *(uint *)(param_8 + 0x10);
      if (*(uint *)(param_8 + 0x1c) < uVar15) {
        if (uVar10 != 0) {
          (*SUB_006869a4)(*(undefined4 *)(uVar10 - 4));
        }
        iVar2 = (*DAT_006869a0)(uVar15 * 4 + 0x13);
        auVar41 = in_q5._4_12_;
        uVar10 = iVar2 + 0x13U & 0xfffffff0;
        *(int *)(uVar10 - 4) = iVar2;
        *(uint *)(param_8 + 0x10) = uVar10;
        *(uint *)(param_8 + 0x1c) = uVar15;
      }
      *(undefined4 *)(param_8 + 0x14) = 1;
      *(uint *)(param_8 + 0x18) = uVar15;
      fVar29 = (float)VectorUnsignedToFloat(uVar15,(byte)(in_fpscr >> 0x16) & 3);
      fVar39 = *param_5;
      auVar42._0_4_ = param_5[1];
      auVar42._4_12_ = auVar41;
      uVar32 = (uint)(0.0 < SQRT(fVar29)) * (int)SQRT(fVar29);
      uVar20 = uVar32 - 1;
      if (uVar20 < 10) {
        (*(code *)(&PTR_FUN_00408f14_1_0058f598)[uVar20])(fVar39,auVar42._0_4_,param_5[2]);
      }
      else {
        FUN_0040a6a8(fVar39,auVar42._0_4_,param_5[2]);
        fVar30 = SQRT(fVar39 * fVar39 + auVar42._0_4_ * auVar42._0_4_);
        uVar4 = in_fpscr & 0xfffffff | (uint)(fVar30 < 0.0) << 0x1f | (uint)(fVar30 == 0.0) << 0x1e;
        uVar28 = uVar4 | (uint)NAN(fVar30) << 0x1c;
        bVar1 = (byte)(uVar4 >> 0x18);
        fVar29 = 0.0;
        if (!(bool)(bVar1 >> 6 & 1) && bVar1 >> 7 == ((byte)(uVar28 >> 0x1c) & 1)) {
          fVar29 = fVar39 / fVar30;
        }
        acosf(fVar29);
        uVar4 = uVar28 & 0xfffffff | (uint)(auVar42._0_4_ < 0.0) << 0x1f;
        uVar28 = uVar4 | (uint)NAN(auVar42._0_4_) << 0x1c;
        fVar29 = extraout_r0;
        if ((byte)(uVar4 >> 0x1f) != ((byte)(uVar28 >> 0x1c) & 1)) {
          fVar29 = 6.2831855 - extraout_r0;
        }
        if (9 < (int)uVar20) {
          fVar39 = acosf(6.2831855 - extraout_r0);
          cosf(fVar39);
          auVar43._4_12_ = auVar42._4_12_;
          auVar43._0_4_ = 0x3f800000;
          auVar44._12_4_ = auVar42._12_4_;
          auVar44._0_8_ = auVar43._0_8_;
          auVar44._8_4_ = extraout_r0_00;
          iVar2 = 0x17;
          iVar24 = 0x15;
          iVar9 = -0x11;
          iVar26 = 0;
          iVar17 = 0;
          iVar21 = 0;
          fVar39 = SQRT((1.0 - extraout_r0_00) * (extraout_r0_00 + 1.0));
          uVar4 = 0xb;
          uVar11 = 10;
          do {
            uVar23 = -uVar11;
            fVar30 = (float)VectorSignedToFloat(uVar11,(byte)(uVar28 >> 0x16) & 3);
            iVar19 = -1;
            fVar40 = (float)VectorSignedToFloat(uVar11 * 2 + 1,(byte)(uVar28 >> 0x16) & 3);
            iVar7 = iVar2;
            iVar12 = iVar9;
            uVar16 = uVar11;
            iVar18 = iVar17;
            iVar22 = iVar21;
            iVar25 = iVar24;
            do {
              auVar45._0_4_ = auVar44._0_4_;
              fVar34 = 2.0;
              fVar31 = auVar45._0_4_;
              fVar36 = fVar34;
              if (uVar23 == 0) {
                do {
                  fVar37 = fVar36 + auVar45._0_4_;
                  fVar31 = fVar36 * fVar31;
                  uVar28 = uVar28 & 0xfffffff | (uint)(fVar37 == fVar30) << 0x1e |
                           (uint)(fVar30 <= fVar37) << 0x1d;
                  bVar1 = (byte)(uVar28 >> 0x18);
                  fVar33 = auVar45._0_4_;
                  fVar36 = fVar37;
                } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
                do {
                  fVar36 = fVar34 + auVar45._0_4_;
                  fVar33 = fVar34 * fVar33;
                  uVar28 = uVar28 & 0xfffffff | (uint)(fVar36 == fVar30) << 0x1e |
                           (uint)(fVar30 <= fVar36) << 0x1d;
                  bVar1 = (byte)(uVar28 >> 0x18);
                  fVar34 = fVar36;
                } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
                iVar8 = -9;
                iVar5 = 3;
                fVar36 = auVar44._8_4_;
                fVar34 = auVar45._0_4_;
                do {
                  fVar37 = fVar36;
                  iVar13 = iVar8 + 10;
                  iVar14 = iVar8 + 0xb;
                  fVar35 = (float)VectorSignedToFloat(iVar5,(byte)(uVar28 >> 0x16) & 3);
                  iVar8 = iVar8 + 1;
                  fVar38 = (float)VectorSignedToFloat(iVar13,(byte)(uVar28 >> 0x16) & 3);
                  fVar36 = (float)VectorSignedToFloat(iVar14,(byte)(uVar28 >> 0x16) & 3);
                  fVar36 = (fVar37 * auVar44._8_4_ * fVar35 - fVar34 * fVar38) / fVar36;
                  iVar5 = iVar5 + 2;
                  fVar34 = fVar37;
                } while (iVar26 != iVar8);
                fVar36 = SQRT((fVar31 * fVar40) / (fVar33 * 12.566371)) * fVar36;
              }
              else {
                auVar45._8_8_ = auVar44._8_8_;
                if ((int)uVar23 < 1) {
                  auVar47._4_4_ = auVar45._0_4_;
                  auVar47._0_4_ = auVar45._0_4_;
                  auVar47._8_8_ = auVar45._8_8_;
                  auVar41 = auVar47._0_12_;
                  if (1 < (int)(uVar23 + uVar11)) {
                    fVar36 = (float)VectorSignedToFloat(uVar23 + uVar11,(byte)(uVar28 >> 0x16) & 3);
                    auVar48._4_4_ = auVar45._0_4_;
                    auVar48._0_4_ = auVar45._0_4_;
                    auVar48._8_8_ = auVar45._8_8_;
                    fVar31 = fVar34;
                    do {
                      fVar33 = fVar31 + auVar48._0_4_;
                      auVar48._4_4_ = fVar31 * auVar48._4_4_;
                      auVar41 = auVar48._0_12_;
                      uVar28 = uVar28 & 0xfffffff | (uint)(fVar33 == fVar36) << 0x1e |
                               (uint)(fVar36 <= fVar33) << 0x1d;
                      bVar1 = (byte)(uVar28 >> 0x18);
                      fVar31 = fVar33;
                    } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
                  }
                  fVar31 = 12.566371;
                  if (1 < (int)(uVar11 - uVar23)) {
                    fVar36 = (float)VectorSignedToFloat(uVar11 - uVar23,(byte)(uVar28 >> 0x16) & 3);
                    fVar31 = auVar41._0_4_;
                    do {
                      fVar33 = fVar34 + auVar41._0_4_;
                      fVar31 = fVar34 * fVar31;
                      uVar28 = uVar28 & 0xfffffff | (uint)(fVar33 == fVar36) << 0x1e |
                               (uint)(fVar36 <= fVar33) << 0x1d;
                      bVar1 = (byte)(uVar28 >> 0x18);
                      fVar34 = fVar33;
                    } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
                    fVar31 = fVar31 * 12.566371;
                  }
                  auVar44._12_4_ = fVar31;
                  auVar44._0_12_ = auVar41;
                  fVar31 = (float)VectorSignedToFloat(-uVar23,(byte)(uVar28 >> 0x16) & 3);
                  sinf(fVar29 * fVar31);
                  fVar31 = auVar44._0_4_;
                  uVar6 = uVar16;
                  fVar36 = fVar31;
                  if (0x7fffffff < uVar23) {
                    do {
                      uVar6 = uVar6 - 1;
                      fVar31 = fVar31 * fVar39 * fVar36;
                      fVar36 = fVar36 + 2.0;
                    } while (uVar6 != 0);
                  }
                  fVar36 = fVar31;
                  if (uVar11 != -uVar23) {
                    fVar36 = (float)VectorSignedToFloat(uVar23 * -2 + 1,(byte)(uVar28 >> 0x16) & 3);
                    fVar34 = auVar44._8_4_ * fVar36 * fVar31;
                    fVar36 = fVar34;
                    if ((1 - uVar23 != uVar11) && (fVar36 = 0.0, (int)(2 - uVar23) <= (int)uVar11))
                    {
                      iVar8 = 0;
                      iVar5 = iVar7;
                      do {
                        iVar13 = iVar25 + iVar8;
                        iVar14 = iVar8 + 2;
                        fVar33 = (float)VectorSignedToFloat(iVar5,(byte)(uVar28 >> 0x16) & 3);
                        iVar8 = iVar8 + 1;
                        fVar37 = (float)VectorSignedToFloat(iVar13,(byte)(uVar28 >> 0x16) & 3);
                        fVar36 = (float)VectorSignedToFloat(iVar14,(byte)(uVar28 >> 0x16) & 3);
                        fVar36 = (fVar34 * auVar44._8_4_ * fVar33 - fVar31 * fVar37) / fVar36;
                        iVar5 = iVar5 + 2;
                        fVar31 = fVar34;
                        fVar34 = fVar36;
                      } while (iVar19 != iVar8);
                    }
                  }
                  fVar36 = extraout_r0_02 *
                           SQRT((auVar44._4_4_ * fVar40) / auVar44._12_4_) * 1.4142135 * fVar36;
                }
                else {
                  if (1 < (int)(uVar11 - uVar23)) {
                    fVar33 = (float)VectorSignedToFloat(uVar11 - uVar23,(byte)(uVar28 >> 0x16) & 3);
                    do {
                      fVar37 = fVar36 + auVar45._0_4_;
                      fVar31 = fVar36 * fVar31;
                      uVar28 = uVar28 & 0xfffffff | (uint)(fVar37 == fVar33) << 0x1e |
                               (uint)(fVar33 <= fVar37) << 0x1d;
                      bVar1 = (byte)(uVar28 >> 0x18);
                      fVar36 = fVar37;
                    } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
                  }
                  auVar45._4_4_ = 0x41490fdb;
                  auVar41 = auVar45._0_12_;
                  if (1 < (int)(uVar23 + uVar11)) {
                    fVar33 = (float)VectorSignedToFloat(uVar23 + uVar11,(byte)(uVar28 >> 0x16) & 3);
                    fVar36 = auVar45._0_4_;
                    do {
                      fVar37 = fVar34 + auVar45._0_4_;
                      fVar36 = fVar34 * fVar36;
                      uVar28 = uVar28 & 0xfffffff | (uint)(fVar37 == fVar33) << 0x1e |
                               (uint)(fVar33 <= fVar37) << 0x1d;
                      bVar1 = (byte)(uVar28 >> 0x18);
                      fVar34 = fVar37;
                    } while (!(bool)(bVar1 >> 5 & 1) || (bool)(bVar1 >> 6));
                    auVar46._4_4_ = fVar36 * 12.566371;
                    auVar46._0_4_ = auVar45._0_4_;
                    auVar46._8_8_ = auVar45._8_8_;
                    auVar41 = auVar46._0_12_;
                  }
                  auVar44._12_4_ = fVar31 * fVar40;
                  auVar44._0_12_ = auVar41;
                  fVar34 = auVar41._0_4_;
                  fVar36 = (float)VectorSignedToFloat(uVar23,(byte)(uVar28 >> 0x16) & 3);
                  uVar6 = uVar23;
                  fVar31 = fVar34;
                  do {
                    fVar33 = fVar39 * fVar34;
                    uVar6 = uVar6 - 1;
                    fVar34 = fVar34 + 2.0;
                    fVar31 = fVar31 * fVar33;
                  } while (uVar6 != 0);
                  cosf(fVar29 * fVar36);
                  fVar36 = fVar31;
                  if (uVar11 != uVar23) {
                    fVar36 = (float)VectorSignedToFloat(uVar23 * 2 + 1,(byte)(uVar28 >> 0x16) & 3);
                    fVar34 = auVar44._8_4_ * fVar36 * fVar31;
                    fVar36 = fVar34;
                    if ((uVar23 + 1 != uVar11) && (fVar36 = 0.0, (int)(uVar23 + 2) <= (int)uVar11))
                    {
                      iVar8 = -0x13;
                      iVar5 = iVar12;
                      do {
                        fVar33 = fVar34;
                        iVar13 = iVar18 + iVar8;
                        iVar14 = iVar8 + 0x15;
                        fVar36 = (float)VectorSignedToFloat(iVar5,(byte)(uVar28 >> 0x16) & 3);
                        iVar8 = iVar8 + 1;
                        fVar37 = (float)VectorSignedToFloat(iVar13,(byte)(uVar28 >> 0x16) & 3);
                        fVar34 = (float)VectorSignedToFloat(iVar14,(byte)(uVar28 >> 0x16) & 3);
                        fVar34 = (fVar33 * auVar44._8_4_ * fVar36 - fVar31 * fVar37) / fVar34;
                        iVar5 = iVar5 + 2;
                        fVar36 = fVar34;
                        fVar31 = fVar33;
                      } while (iVar22 != iVar8);
                    }
                  }
                  fVar36 = extraout_r0_01 * SQRT(auVar44._12_4_ / auVar44._4_4_) * 1.4142135 *
                           fVar36;
                }
              }
              iVar18 = iVar18 + 2;
              iVar22 = iVar22 + -1;
              iVar12 = iVar12 + 2;
              iVar5 = uVar11 * (uVar11 + 1) + uVar23;
              iVar25 = iVar25 + -2;
              iVar19 = iVar19 + 1;
              iVar7 = iVar7 + -2;
              uVar16 = uVar16 - 1;
              uVar23 = uVar23 + 1;
              *(float *)(uVar10 + iVar5 * 4) = fVar36;
            } while (uVar23 != uVar4);
            iVar26 = iVar26 + 1;
            bVar27 = uVar4 != uVar32;
            iVar17 = iVar17 + -2;
            iVar21 = iVar21 + 2;
            iVar9 = iVar9 + -2;
            iVar24 = iVar24 + 2;
            iVar2 = iVar2 + 2;
            uVar4 = uVar4 + 1;
            uVar11 = uVar11 + 1;
          } while (bVar27);
        }
      }
      FUN_0049d8d4(param_1,param_2,param_3,uVar20);
    }
    if (uVar15 == 0) {
      return 0;
    }
    return 1;
  }
  iVar2 = *(int *)(param_2 + 0x34);
  if (iVar2 == 0) {
    puVar3 = (undefined8 *)(*DAT_006869a0)(0x7c);
    *(undefined **)(puVar3 + 3) = &DAT_003dc6b5;
    *(undefined4 *)(puVar3 + 2) = 0;
    *(undefined1 **)((int)puVar3 + 0x14) = &LAB_003dc6b0_1;
    *puVar3 = 0;
    puVar3[1] = 0;
    *(undefined8 *)((int)puVar3 + 0x3c) = 0;
    *(undefined8 *)((int)puVar3 + 0x44) = 0;
    *(undefined8 *)((int)puVar3 + 0x5c) = 0;
    *(undefined8 *)((int)puVar3 + 100) = 0;
    *(undefined8 *)((int)puVar3 + 0x2c) = 0;
    *(undefined8 *)((int)puVar3 + 0x34) = 0;
    puVar3[0xd] = 0;
    puVar3[0xe] = 0;
    *(undefined4 *)((int)puVar3 + 0x54) = 0x10;
    *(undefined4 *)(puVar3 + 0xb) = 4;
    *(undefined8 *)((int)puVar3 + 0x1c) = 0;
    *(undefined8 *)((int)puVar3 + 0x24) = 0;
    *(undefined4 *)((int)puVar3 + 0x4c) = 0;
    *(undefined4 *)(puVar3 + 10) = 0;
    *(undefined1 *)(puVar3 + 0xf) = 1;
    *(undefined8 **)(param_2 + 0x34) = puVar3;
  }
  else if (*(char *)(iVar2 + 0x78) == '\0') goto LAB_00495c4c;
  iVar2 = FUN_004f1d60(*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x2c),0);
  if (iVar2 == 0) {
    return 0;
  }
  *(int *)(*(int *)(param_2 + 0x34) + 0x44) = param_2;
  FUN_004a9758(*(int *)(param_2 + 0x34) + 0xc);
  *(undefined1 *)(*(int *)(param_2 + 0x34) + 0x78) = 0;
  iVar2 = *(int *)(param_2 + 0x34);
LAB_00495c4c:
  (**(code **)(iVar2 + 0xc))((undefined4 *)(iVar2 + 0xc));
  return 0;
}


