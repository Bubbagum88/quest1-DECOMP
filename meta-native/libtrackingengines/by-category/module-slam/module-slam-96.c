// module-slam part 96 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00b02b54  FUN_00b02b54  [none]
//   00b0301c  FUN_00b0301c  [none]
//   00b03690  FUN_00b03690  [none]
//   00b03780  FUN_00b03780  [none]
//   00b03de4  FUN_00b03de4  [none]
//   00b03e64  FUN_00b03e64  [none]
//   00b04018  FUN_00b04018  [none]
//   00b04030  FUN_00b04030  [none]
//   00b04294  FUN_00b04294  [none]
//   00b04430  FUN_00b04430  [none]
//   00b04468  FUN_00b04468  [none]
//   00b0448c  FUN_00b0448c  [none]
//   00b044d4  FUN_00b044d4  [none]
//   00b044e0  FUN_00b044e0  [none]
//   00b0474c  FUN_00b0474c  [none]
//   00b04784  FUN_00b04784  [none]
//   00b047a8  FUN_00b047a8  [none]
//   00b047f0  FUN_00b047f0  [none]
//   00b04a34  FUN_00b04a34  [none]
//   00b04a50  FUN_00b04a50  [none]
//   00b04dbc  FUN_00b04dbc  [none]
//   00b04f50  FUN_00b04f50  [none]
//   00b04f70  FUN_00b04f70  [none]
//   00b0508c  FUN_00b0508c  [none]
//   00b0528c  FUN_00b0528c  [none]
//   00b05354  FUN_00b05354  [none]
//   00b053c4  FUN_00b053c4  [none]
//   00b05438  FUN_00b05438  [none]
//   00b0544c  FUN_00b0544c  [none]
//   00b05670  FUN_00b05670  [none]
//   00b05678  FUN_00b05678  [none]
//   00b05854  FUN_00b05854  [none]
//   00b05944  FUN_00b05944  [none]
//   00b05b90  FUN_00b05b90  [none]
//   00b05c00  FUN_00b05c00  [none]
//   00b05d20  FUN_00b05d20  [none]
//   00b05f34  FUN_00b05f34  [none]
//   00b064ac  FUN_00b064ac  [none]
//   00b065f4  FUN_00b065f4  [none]
//   00b06628  FUN_00b06628  [none]
//   00b06f04  FUN_00b06f04  [none]
//   00b070d4  FUN_00b070d4  [none]
//   00b070e8  FUN_00b070e8  [none]
//   00b07110  FUN_00b07110  [none]
//   00b07414  FUN_00b07414  [none]
//   00b07428  FUN_00b07428  [none]
//   00b07e2c  FUN_00b07e2c  [none]
//   00b07f60  FUN_00b07f60  [none]
//   00b0806c  FUN_00b0806c  [none]
//   00b0822c  FUN_00b0822c  [none]
//   00b08abc  FUN_00b08abc  [none]
//   00b08ad8  FUN_00b08ad8  [none]
//   00b08b38  FUN_00b08b38  [none]
//   00b08fa4  FUN_00b08fa4  [none]
//   00b0909c  FUN_00b0909c  [none]
//   00b0911c  FUN_00b0911c  [none]
//   00b093dc  FUN_00b093dc  [none]
//   00b095d0  FUN_00b095d0  [none]
//   00b0b430  FUN_00b0b430  [none]
//   00b0bbd4  FUN_00b0bbd4  [none]
//   00b0bd4c  FUN_00b0bd4c  [none]
//   00b0bd98  FUN_00b0bd98  [none]
//   00b0bda4  FUN_00b0bda4  [none]
//   00b0bdb8  FUN_00b0bdb8  [none]
//   00b0becc  FUN_00b0becc  [none]
//   00b0ca30  FUN_00b0ca30  [none]
//   00b0cad4  FUN_00b0cad4  [none]
//   00b0cb78  FUN_00b0cb78  [none]
//   00b0cd14  FUN_00b0cd14  [none]
//   00b0cf7c  FUN_00b0cf7c  [none]
//   00b0d020  FUN_00b0d020  [none]
//   00b0d0c0  FUN_00b0d0c0  [none]
//   00b0d190  FUN_00b0d190  [none]
//   00b0d22c  FUN_00b0d22c  [none]
//   00b0d504  FUN_00b0d504  [none]
//   00b0d5c0  FUN_00b0d5c0  [none]
//   00b0d678  FUN_00b0d678  [none]
//   00b0d7dc  FUN_00b0d7dc  [none]

// ==== 00b02b54  FUN_00b02b54  size=1224

void FUN_00b02b54(long param_1,undefined4 param_2,undefined8 param_3,long param_4,long param_5,
                 long param_6,long param_7,long param_8,ulong param_9,undefined8 param_10,
                 undefined8 param_11,long param_12,byte param_13)

{
  long lVar1;
  long *plVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined4 uVar5;
  long lVar6;
  int *piVar7;
  undefined4 *puVar8;
  undefined4 uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  long *plVar13;
  ulong uVar14;
  long lVar15;
  int iVar16;
  long *plVar17;
  long *plVar18;
  int iVar19;
  undefined1 auVar20 [16];
  long *local_c0;
  undefined4 auStack_b8 [4];
  long local_a8;
  char *local_a0;
  undefined *puStack_98;
  char *local_90;
  long lStack_88;
  char **local_80;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  iVar19 = (int)param_9;
  local_a8 = (long)iVar19;
  if (param_7 != 0) {
    lVar6 = param_7 * 0x110;
    plVar13 = (long *)(param_8 + 0x100);
    do {
      if (*plVar13 != local_a8) {
        local_a0 = "T_AnchorFromCamera.size()";
        local_90 = "numCameras";
        puStack_98 = (undefined *)*plVar13;
        lStack_88 = local_a8;
                    /* WARNING: Subroutine does not return */
        FUN_006f059c("T_AnchorFromCamera.size() == numCameras",&local_a0,&DAT_0040e0d9,0);
      }
      lVar6 = lVar6 + -0x110;
      plVar13 = plVar13 + 0x22;
    } while (lVar6 != 0);
  }
  if (0 < iVar19) {
    uVar4 = param_9 & 0xffffffff;
    piVar7 = (int *)(param_12 + 0x60);
    puVar8 = auStack_b8;
    do {
      if (*piVar7 < 1) {
        uVar9 = 0;
      }
      else {
        uVar9 = *(undefined4 *)(param_1 + 8);
      }
      *puVar8 = uVar9;
      uVar4 = uVar4 - 1;
      piVar7 = piVar7 + 0x1a;
      puVar8 = puVar8 + 1;
    } while (uVar4 != 0);
  }
  plVar13 = (long *)(param_1 + 0x90);
  *(long *)(param_1 + 0x98) = *plVar13;
  lVar6 = (long)*(int *)(param_1 + 8) * (long)iVar19;
  iVar19 = (int)lVar6;
  if (iVar19 != 0) {
    FUN_00b04030(plVar13,lVar6);
  }
  plVar18 = (long *)(param_1 + 0xd8);
  *(long *)(param_1 + 0xe0) = *plVar18;
  if (param_5 == 0) {
    iVar16 = 0;
    if ((param_13 & 1) == 0) goto LAB_00b02d30;
LAB_00b02d10:
    uVar3 = 0;
    uVar5 = *(undefined4 *)(param_1 + 0x14);
    uVar9 = uVar5;
  }
  else {
    auVar20 = FUN_006f596c(plVar18,param_5);
    lVar15 = 0;
    iVar16 = 0;
    plVar17 = (long *)(param_8 + 0x100);
    do {
      if (((*plVar17 == -1) || (local_a8 == -1)) || (iVar19 - iVar16 == -1)) {
LAB_00b02fac:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4(auVar20._0_8_,auVar20._8_8_);
      }
      plVar2 = *(long **)(param_6 + lVar15 * 8);
      auVar20._8_8_ = *(undefined8 *)(param_4 + lVar15 * 8);
      auVar20._0_8_ = plVar2;
      if ((iVar19 != iVar16) && (*plVar13 == 0)) goto LAB_00b02fac;
      auVar20 = (**(code **)(*plVar2 + 0x10))();
      iVar16 = auVar20._0_4_ + iVar16;
      if (iVar19 < iVar16) {
        puStack_98 = (undefined *)(long)iVar16;
        local_a0 = "numQueriesTotal";
        local_90 = "maxNumQueries";
        lStack_88 = lVar6;
                    /* WARNING: Subroutine does not return */
        FUN_006ee780("numQueriesTotal <= maxNumQueries",&local_a0,&DAT_0040e0d9,0);
      }
      plVar17 = plVar17 + 0x22;
      *(int *)(*plVar18 + lVar15 * 4) = auVar20._0_4_;
      lVar15 = lVar15 + 1;
    } while (param_5 != lVar15);
    if ((param_13 & 1) != 0) goto LAB_00b02d10;
LAB_00b02d30:
    uVar3 = *(undefined4 *)(param_1 + 0x18);
    uVar9 = *(undefined4 *)(param_1 + 0xc);
    uVar5 = *(undefined4 *)(param_1 + 0x10);
  }
  lVar6 = *(long *)(param_1 + 0xa8);
  uVar14 = (ulong)iVar16;
  *(undefined4 *)(param_1 + 0x58) = uVar3;
  *(undefined4 *)(param_1 + 0x5c) = uVar5;
  *(undefined4 *)(param_1 + 0x60) = uVar9;
  uVar4 = *(long *)(param_1 + 0xb0) - lVar6 >> 2;
  if (uVar4 < uVar14) {
    FUN_006f596c((long *)(param_1 + 0xa8),uVar14 - uVar4);
  }
  else if (uVar14 < uVar4) {
    *(ulong *)(param_1 + 0xb0) = lVar6 + uVar14 * 4;
  }
  lVar6 = *(long *)(param_1 + 0xc0);
  lVar15 = *(long *)(param_1 + 200) - lVar6 >> 3;
  uVar4 = lVar15 * -0x5555555555555555;
  if (uVar14 <= uVar4) {
    if (uVar14 <= uVar4 && uVar4 - uVar14 != 0) {
      *(ulong *)(param_1 + 200) = lVar6 + uVar14 * 0x18;
    }
  }
  else {
    FUN_00b04294((long *)(param_1 + 0xc0),uVar14 + lVar15 * 0x5555555555555555);
  }
  FUN_00b0301c(param_1,param_2,param_3,param_4,param_7,param_8,param_5,param_6,param_9,param_10,
               param_11,param_12);
  if (iVar16 < *(int *)(param_1 + 0x28)) {
    puVar8 = *(undefined4 **)(param_1 + 0xa8);
    uVar4 = *(long *)(param_1 + 0xb0) - (long)puVar8;
    if (0 < (long)uVar4) {
      uVar4 = uVar4 >> 2;
      uVar14 = (uVar4 - (uVar4 != 0)) + 1;
      if (7 < uVar14) {
        uVar10 = uVar14 & 0xfffffffffffffff8;
        puVar11 = (undefined8 *)(puVar8 + 4);
        uVar4 = uVar4 - uVar10;
        puVar8 = puVar8 + uVar10;
        uVar12 = uVar10;
        do {
          puVar11[-1] = 0x1000000010;
          puVar11[-2] = 0x1000000010;
          puVar11[1] = 0x1000000010;
          *puVar11 = 0x1000000010;
          uVar12 = uVar12 - 8;
          puVar11 = puVar11 + 4;
        } while (uVar12 != 0);
        if (uVar14 == uVar10) goto LAB_00b02f58;
      }
      lVar6 = uVar4 + 1;
      do {
        lVar6 = lVar6 + -1;
        *puVar8 = 0x10;
        puVar8 = puVar8 + 1;
      } while (1 < lVar6);
    }
  }
  else {
    plVar13 = *(long **)(param_1 + 0x80);
    if (plVar13 == (long *)0x0) {
      FUN_00b03690(param_1);
    }
    else {
      local_a0 = PTR_DAT_0199c5a8 + 0x10;
      local_90 = (char *)0x0;
      puStack_98 = PTR_FUN_0199c5b0;
      lStack_88 = param_1;
      local_80 = &local_a0;
      (**(code **)(*plVar13 + 0x10))(&local_c0,plVar13,&local_a0);
      plVar13 = local_c0;
      local_c0 = (long *)0x0;
      plVar18 = *(long **)(param_1 + 0x88);
      *(long **)(param_1 + 0x88) = plVar13;
      if (plVar18 != (long *)0x0) {
        lVar6 = FUN_0192a880(0xffffffffffffffff,plVar18 + 1);
        if (lVar6 == 0) {
          (**(code **)(*plVar18 + 0x10))(plVar18);
        }
        plVar13 = local_c0;
        if ((local_c0 != (long *)0x0) &&
           (lVar6 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar6 == 0)) {
          (**(code **)(*plVar13 + 0x10))(plVar13);
        }
      }
      if (&local_a0 == local_80) {
        (**(code **)(*local_80 + 0x20))();
        if (*(long *)(lVar1 + 0x28) == local_68) {
          return;
        }
        goto LAB_00b02fa8;
      }
      if (local_80 != (char **)0x0) {
        (**(code **)(*local_80 + 0x28))();
        if (*(long *)(lVar1 + 0x28) == local_68) {
          return;
        }
        goto LAB_00b02fa8;
      }
    }
  }
LAB_00b02f58:
  if (*(long *)(lVar1 + 0x28) == local_68) {
    return;
  }
LAB_00b02fa8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00b0301c  FUN_00b0301c  size=1612

void FUN_00b0301c(long param_1,undefined4 param_2,long param_3,undefined8 *param_4,ulong param_5,
                 long param_6,long param_7,undefined8 *param_8,long param_9,undefined8 *param_10,
                 long param_11,undefined8 *param_12)

{
  long *plVar1;
  ulong *puVar2;
  double *pdVar3;
  bool bVar4;
  void *pvVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined8 *puVar14;
  long lVar15;
  ulong uVar16;
  undefined8 uVar17;
  long lVar18;
  double dVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  double dVar23;
  undefined8 uVar24;
  double dVar25;
  undefined8 uVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  double dVar33;
  undefined8 *local_78;
  undefined8 *puStack_70;
  undefined8 *local_68;
  
  local_68 = (undefined8 *)0x0;
  lVar18 = param_3 * 8;
  *(undefined4 *)(param_1 + 0x108) = param_2;
  local_78 = (undefined8 *)0x0;
  puStack_70 = (undefined8 *)0x0;
  if (lVar18 == 0) {
    puVar10 = (undefined8 *)0x0;
  }
  else {
    if (lVar18 < 0) {
                    /* try { // try from 00b03650 to 00b03657 has its CatchHandler @ 00b03670 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_78);
    }
                    /* try { // try from 00b03068 to 00b0306f has its CatchHandler @ 00b03670 */
    puStack_70 = (undefined8 *)FUN_0068b3fc(lVar18);
    local_68 = puStack_70 + ((param_3 << 3) >> 3);
    puVar10 = puStack_70;
    if (param_3 != 0) {
      puVar7 = param_4;
      if ((0x17 < lVar18 - 8U) &&
         ((param_4 + param_3 <= puStack_70 || (puStack_70 + param_3 <= param_4)))) {
        uVar11 = (lVar18 - 8U >> 3) + 1;
        uVar12 = uVar11 & 0x3ffffffffffffffc;
        puVar7 = puStack_70 + 2;
        puVar10 = puStack_70 + uVar12;
        puVar14 = param_4 + 2;
        uVar9 = uVar12;
        do {
          puVar6 = puVar14 + -1;
          uVar17 = puVar14[-2];
          uVar21 = puVar14[1];
          uVar20 = *puVar14;
          uVar9 = uVar9 - 4;
          puVar14 = puVar14 + 4;
          puVar7[-1] = *puVar6;
          puVar7[-2] = uVar17;
          puVar7[1] = uVar21;
          *puVar7 = uVar20;
          puVar7 = puVar7 + 4;
        } while (uVar9 != 0);
        puVar7 = param_4 + uVar12;
        if (uVar11 == uVar12) goto LAB_00b030e0;
      }
      puVar14 = puVar10;
      do {
        puVar6 = puVar7 + 1;
        puVar10 = puVar14 + 1;
        *puVar14 = *puVar7;
        puVar7 = puVar6;
        puVar14 = puVar10;
      } while (param_4 + param_3 != puVar6);
    }
  }
LAB_00b030e0:
  puVar14 = local_68;
  puVar7 = puStack_70;
  pvVar5 = *(void **)(param_1 + 0x110);
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 0x118) = pvVar5;
    local_78 = puStack_70;
    free(pvVar5);
    *(undefined8 *)(param_1 + 0x110) = 0;
    *(undefined8 *)(param_1 + 0x118) = 0;
    *(undefined8 *)(param_1 + 0x120) = 0;
  }
  lVar18 = param_7 * 8;
  *(undefined8 **)(param_1 + 0x110) = puVar7;
  *(undefined8 **)(param_1 + 0x118) = puVar10;
  *(undefined8 **)(param_1 + 0x120) = puVar14;
  local_78 = (undefined8 *)0x0;
  puStack_70 = (undefined8 *)0x0;
  local_68 = (undefined8 *)0x0;
  if (lVar18 == 0) {
    puVar10 = (undefined8 *)0x0;
  }
  else {
    if (lVar18 < 0) {
                    /* try { // try from 00b03658 to 00b0365f has its CatchHandler @ 00b0366c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_78);
    }
                    /* try { // try from 00b03118 to 00b0311f has its CatchHandler @ 00b0366c */
    puStack_70 = (undefined8 *)FUN_0068b3fc(lVar18);
    local_68 = puStack_70 + ((param_7 << 3) >> 3);
    puVar10 = puStack_70;
    if (param_7 != 0) {
      puVar7 = param_8;
      if ((0x17 < lVar18 - 8U) &&
         ((param_8 + param_7 <= puStack_70 || (puStack_70 + param_7 <= param_8)))) {
        uVar11 = (lVar18 - 8U >> 3) + 1;
        uVar12 = uVar11 & 0x3ffffffffffffffc;
        puVar7 = puStack_70 + 2;
        puVar10 = puStack_70 + uVar12;
        puVar14 = param_8 + 2;
        uVar9 = uVar12;
        do {
          puVar6 = puVar14 + -1;
          uVar17 = puVar14[-2];
          uVar21 = puVar14[1];
          uVar20 = *puVar14;
          uVar9 = uVar9 - 4;
          puVar14 = puVar14 + 4;
          puVar7[-1] = *puVar6;
          puVar7[-2] = uVar17;
          puVar7[1] = uVar21;
          *puVar7 = uVar20;
          puVar7 = puVar7 + 4;
        } while (uVar9 != 0);
        puVar7 = param_8 + uVar12;
        if (uVar11 == uVar12) goto LAB_00b03190;
      }
      puVar14 = puVar10;
      do {
        puVar6 = puVar7 + 1;
        puVar10 = puVar14 + 1;
        *puVar14 = *puVar7;
        puVar7 = puVar6;
        puVar14 = puVar10;
      } while (param_8 + param_7 != puVar6);
    }
  }
LAB_00b03190:
  puVar14 = local_68;
  puVar7 = puStack_70;
  pvVar5 = *(void **)(param_1 + 0x140);
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 0x148) = pvVar5;
    local_78 = puStack_70;
    free(pvVar5);
    *(undefined8 *)(param_1 + 0x140) = 0;
    *(undefined8 *)(param_1 + 0x148) = 0;
    *(undefined8 *)(param_1 + 0x150) = 0;
  }
  *(undefined8 **)(param_1 + 0x140) = puVar7;
  *(undefined8 **)(param_1 + 0x148) = puVar10;
  lVar18 = param_9 * 8;
  *(undefined8 **)(param_1 + 0x150) = puVar14;
  local_78 = (undefined8 *)0x0;
  puStack_70 = (undefined8 *)0x0;
  local_68 = (undefined8 *)0x0;
  if (lVar18 == 0) {
    puVar10 = (undefined8 *)0x0;
  }
  else {
    if (lVar18 < 0) {
                    /* try { // try from 00b03660 to 00b03667 has its CatchHandler @ 00b03668 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_78);
    }
                    /* try { // try from 00b031cc to 00b031d3 has its CatchHandler @ 00b03668 */
    puStack_70 = (undefined8 *)FUN_0068b3fc(lVar18);
    local_68 = puStack_70 + ((param_9 << 3) >> 3);
    puVar10 = puStack_70;
    if (param_9 != 0) {
      puVar7 = param_10;
      if ((0x17 < lVar18 - 8U) &&
         ((param_10 + param_9 <= puStack_70 || (puStack_70 + param_9 <= param_10)))) {
        uVar11 = (lVar18 - 8U >> 3) + 1;
        uVar12 = uVar11 & 0x3ffffffffffffffc;
        puVar7 = puStack_70 + 2;
        puVar10 = puStack_70 + uVar12;
        puVar14 = param_10 + 2;
        uVar9 = uVar12;
        do {
          puVar6 = puVar14 + -1;
          uVar17 = puVar14[-2];
          uVar21 = puVar14[1];
          uVar20 = *puVar14;
          uVar9 = uVar9 - 4;
          puVar14 = puVar14 + 4;
          puVar7[-1] = *puVar6;
          puVar7[-2] = uVar17;
          puVar7[1] = uVar21;
          *puVar7 = uVar20;
          puVar7 = puVar7 + 4;
        } while (uVar9 != 0);
        puVar7 = param_10 + uVar12;
        if (uVar11 == uVar12) goto LAB_00b03248;
      }
      puVar14 = puVar10;
      do {
        puVar6 = puVar7 + 1;
        puVar10 = puVar14 + 1;
        *puVar14 = *puVar7;
        puVar7 = puVar6;
        puVar14 = puVar10;
      } while (param_10 + param_9 != puVar6);
    }
  }
LAB_00b03248:
  puVar14 = local_68;
  puVar7 = puStack_70;
  pvVar5 = *(void **)(param_1 + 0x158);
  local_78 = puStack_70;
  if (pvVar5 != (void *)0x0) {
    *(void **)(param_1 + 0x160) = pvVar5;
    free(pvVar5);
    *(undefined8 *)(param_1 + 0x158) = 0;
    *(undefined8 *)(param_1 + 0x160) = 0;
    *(undefined8 *)(param_1 + 0x168) = 0;
  }
  uVar9 = *(ulong *)(param_1 + 0x310);
  uVar12 = (param_11 * 0x68 >> 3) * 0x4ec4ec4ec4ec4ec5;
  uVar11 = uVar12;
  if (uVar9 <= uVar12) {
    uVar11 = uVar9;
  }
  *(undefined8 **)(param_1 + 0x158) = puVar7;
  *(undefined8 **)(param_1 + 0x160) = puVar10;
  *(undefined8 **)(param_1 + 0x168) = puVar14;
  if (uVar11 != 0) {
    puVar10 = (undefined8 *)(param_1 + 0x170);
    puVar7 = param_12;
    uVar16 = uVar11;
    do {
      uVar21 = puVar7[2];
      uVar20 = puVar7[5];
      uVar17 = puVar7[4];
      uVar24 = puVar7[1];
      uVar22 = *puVar7;
      uVar16 = uVar16 - 1;
      puVar10[3] = puVar7[3];
      puVar10[2] = uVar21;
      puVar10[5] = uVar20;
      puVar10[4] = uVar17;
      puVar10[1] = uVar24;
      *puVar10 = uVar22;
      puVar14 = puVar7 + 9;
      uVar26 = puVar7[8];
      uVar21 = puVar7[0xb];
      uVar20 = puVar7[10];
      uVar17 = puVar7[0xc];
      uVar24 = puVar7[7];
      uVar22 = puVar7[6];
      puVar7 = puVar7 + 0xd;
      puVar10[9] = *puVar14;
      puVar10[8] = uVar26;
      puVar10[0xb] = uVar21;
      puVar10[10] = uVar20;
      puVar10[0xc] = uVar17;
      puVar10[7] = uVar24;
      puVar10[6] = uVar22;
      puVar10 = puVar10 + 0xd;
    } while (uVar16 != 0);
  }
  *(ulong *)(param_1 + 0x310) = uVar12;
  if (uVar9 <= uVar12 && uVar12 - uVar9 != 0) {
    lVar18 = uVar12 - uVar11;
    param_12 = param_12 + uVar11 * 0xd;
    puVar10 = (undefined8 *)(uVar11 * 0x68 + param_1 + 0x170);
    do {
      uVar21 = param_12[2];
      uVar20 = param_12[5];
      uVar17 = param_12[4];
      uVar24 = param_12[1];
      uVar22 = *param_12;
      lVar18 = lVar18 + -1;
      puVar10[3] = param_12[3];
      puVar10[2] = uVar21;
      puVar10[5] = uVar20;
      puVar10[4] = uVar17;
      puVar10[1] = uVar24;
      *puVar10 = uVar22;
      puVar7 = param_12 + 9;
      uVar26 = param_12[8];
      uVar21 = param_12[0xb];
      uVar20 = param_12[10];
      uVar17 = param_12[0xc];
      uVar24 = param_12[7];
      uVar22 = param_12[6];
      param_12 = param_12 + 0xd;
      puVar10[9] = *puVar7;
      puVar10[8] = uVar26;
      puVar10[0xb] = uVar21;
      puVar10[10] = uVar20;
      puVar10[0xc] = uVar17;
      puVar10[7] = uVar24;
      puVar10[6] = uVar22;
      puVar10 = puVar10 + 0xd;
    } while (lVar18 != 0);
  }
  lVar18 = *(long *)(param_1 + 0x128);
  lVar15 = *(long *)(param_1 + 0x130);
  plVar1 = (long *)(param_1 + 0x128);
  lVar8 = lVar15 - lVar18 >> 4;
  bVar4 = param_5 < (ulong)(lVar8 * -0xf0f0f0f0f0f0f0f);
  lVar8 = param_5 + lVar8 * 0xf0f0f0f0f0f0f0f;
  if (!bVar4 && lVar8 != 0) {
    FUN_00b044e0(plVar1,lVar8);
    goto LAB_00b03408;
  }
  if (bVar4) {
    lVar8 = lVar18 + param_5 * 0x110;
    if (lVar15 != lVar8) {
      uVar11 = (lVar15 + ~param_5 * 0x110) - lVar18;
      if (0x10f < uVar11) {
        uVar11 = uVar11 / 0x110 + 1;
        uVar12 = uVar11 & 0x1fffffffffffffe;
        puVar10 = (undefined8 *)(lVar15 + -0x120);
        uVar9 = uVar12;
        do {
          puVar10[0x22] = 0;
          *puVar10 = 0;
          uVar9 = uVar9 - 2;
          puVar10 = puVar10 + -0x44;
        } while (uVar9 != 0);
        lVar15 = lVar15 + uVar12 * -0x110;
        if (uVar11 == uVar12) goto LAB_00b03400;
      }
      do {
        lVar18 = lVar15 + -0x110;
        *(undefined8 *)(lVar15 + -0x10) = 0;
        lVar15 = lVar18;
      } while (lVar8 != lVar18);
    }
LAB_00b03400:
    *(long *)(param_1 + 0x130) = lVar8;
  }
  if (param_5 == 0) {
    return;
  }
LAB_00b03408:
  lVar18 = 0;
  uVar11 = 0;
  do {
    lVar15 = *plVar1;
    lVar8 = param_6 + uVar11 * 0x110;
    lVar13 = lVar15 + uVar11 * 0x110;
    uVar9 = *(ulong *)(lVar8 + 0x100);
    uVar12 = *(ulong *)(lVar13 + 0x100);
    *(ulong *)(lVar13 + 0x100) = uVar9;
    if (uVar12 < uVar9) {
      lVar13 = uVar9 - uVar12;
      lVar15 = lVar15 + uVar12 * 0x40;
      do {
        puVar10 = (undefined8 *)(lVar15 + lVar18);
        lVar13 = lVar13 + -1;
        lVar15 = lVar15 + 0x40;
        *puVar10 = 0;
        puVar10[1] = 0;
        puVar10[2] = 0;
        puVar10[3] = 0x3ff0000000000000;
        puVar10[5] = 0;
        puVar10[6] = 0;
        puVar10[4] = 0;
      } while (lVar13 != 0);
    }
    puVar2 = (ulong *)(lVar8 + 0x100);
    if (*puVar2 != 0) {
      uVar9 = 0;
      lVar15 = lVar18;
      do {
        pdVar3 = (double *)(param_6 + lVar15);
        dVar33 = pdVar3[1];
        dVar28 = *pdVar3;
        dVar27 = pdVar3[6];
        dVar30 = pdVar3[5];
        dVar29 = pdVar3[4];
        dVar23 = -pdVar3[2];
        dVar25 = pdVar3[3];
        dVar19 = SQRT(dVar23 * dVar23 + dVar28 * dVar28 + dVar25 * dVar25 + dVar33 * dVar33);
        dVar31 = -dVar28 / dVar19;
        dVar32 = -dVar33 / dVar19;
        dVar23 = dVar23 / dVar19;
        dVar25 = dVar25 / dVar19;
        dVar33 = dVar27 * dVar31 - pdVar3[4] * dVar23;
        dVar19 = pdVar3[5] * dVar23 - dVar27 * dVar32;
        dVar28 = pdVar3[4] * dVar32 - pdVar3[5] * dVar31;
        dVar28 = dVar28 + dVar28;
        pdVar3 = (double *)(*plVar1 + lVar15);
        dVar19 = dVar19 + dVar19;
        dVar33 = dVar33 + dVar33;
        pdVar3[1] = dVar32;
        *pdVar3 = dVar31;
        pdVar3[3] = dVar25;
        pdVar3[2] = dVar23;
        pdVar3[5] = -dVar30 + dVar33 * dVar25 + (dVar23 * dVar19 - dVar28 * dVar31);
        pdVar3[4] = -dVar29 + dVar19 * dVar25 + (dVar28 * dVar32 - dVar23 * dVar33);
        pdVar3[6] = (dVar28 * dVar25 - dVar27) + (dVar31 * dVar33 - dVar32 * dVar19);
        uVar9 = uVar9 + 1;
        lVar15 = lVar15 + 0x40;
      } while (uVar9 < *puVar2);
    }
    uVar11 = uVar11 + 1;
    lVar18 = lVar18 + 0x110;
  } while (uVar11 != param_5);
  return;
}


// ==== 00b03690  FUN_00b03690  size=240

void FUN_00b03690(long *param_1)

{
  long lVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  
  lVar4 = param_1[0x18];
  lVar5 = param_1[0x19] - lVar4;
  plVar3 = param_1;
  if (lVar5 != -0x18) {
    plVar3 = (long *)param_1[0xf];
    if ((param_1[0x12] != 0) || (lVar5 == 0)) {
      lVar1 = param_1[0x2b];
      lVar6 = param_1[0x2c] - lVar1;
      if ((lVar6 != -8) && (((lVar1 != 0 || (lVar6 == 0)) && (param_1[0x62] != -1)))) {
        lVar2 = param_1[0x15];
        lVar7 = param_1[0x16] - lVar2;
        if ((lVar7 != -4) && (((lVar2 != 0 || (lVar7 == 0)) && ((lVar4 != 0 || (lVar5 == 0)))))) {
          lVar5 = (lVar5 >> 3) * -0x5555555555555555;
          (**(code **)(*plVar3 + 0x10))
                    (plVar3,param_1 + 6,lVar5,param_1[0x12],lVar6 >> 3,lVar1,param_1[0x62],
                     param_1 + 0x2e,lVar7 >> 2,lVar2,lVar5,lVar4);
          if ((param_1[0x70] == 0) || (plVar3 = (long *)FUN_016dd554(), ((ulong)plVar3 & 1) == 0)) {
            return;
          }
          lVar4 = param_1[0x16] - param_1[0x15];
          if ((lVar4 != -4) &&
             ((plVar3 = (long *)param_1[0x70], param_1[0x15] != 0 || (lVar4 == 0)))) {
            FUN_01699760(plVar3,lVar4 >> 2);
            return;
          }
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4(plVar3);
}


// ==== 00b03780  FUN_00b03780  size=1592

void FUN_00b03780(long param_1,long *param_2,undefined8 *param_3,undefined8 *param_4,long param_5,
                 undefined8 param_6,long param_7)

{
  undefined8 *puVar1;
  short *psVar2;
  long lVar3;
  undefined1 (*pauVar4) [12];
  int *piVar5;
  int *piVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  double dVar12;
  undefined8 uVar13;
  double dVar14;
  undefined1 auVar15 [16];
  double dVar16;
  undefined1 auVar17 [12];
  long lVar18;
  long lVar19;
  ulong uVar20;
  int *piVar21;
  int iVar22;
  long lVar23;
  float *pfVar24;
  long lVar25;
  int iVar26;
  int *piVar27;
  int *piVar28;
  ulong uVar29;
  float *pfVar30;
  long lVar31;
  ulong uVar32;
  long *plVar33;
  void *__ptr;
  long lVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  double dVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  undefined8 uVar45;
  float fVar46;
  float fVar47;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined1 local_f8;
  double *local_f0 [2];
  double local_e0;
  double local_d8;
  double local_d0;
  double dStack_c8;
  double local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 local_98;
  
  plVar33 = *(long **)(param_1 + 0x88);
  if (plVar33 != (long *)0x0) {
    *(undefined8 *)(param_1 + 0x88) = 0;
                    /* try { // try from 00b037c8 to 00b037cf has its CatchHandler @ 00b03db8 */
    FUN_007eff9c(plVar33);
    lVar18 = FUN_0192a880(0xffffffffffffffff,plVar33 + 1);
    if (lVar18 == 0) {
      (**(code **)(*plVar33 + 0x10))(plVar33);
    }
  }
  lVar18 = *(long *)(param_1 + 0xc0);
  lVar34 = *(long *)(param_1 + 200);
  *(undefined8 *)param_2[2] = 0;
  *(undefined8 *)param_3[2] = 0;
  *(undefined8 *)param_4[2] = 0;
  __ptr = *(void **)(param_1 + 0xf0);
  *(void **)(param_1 + 0xf8) = __ptr;
  lVar19 = *(long *)(param_1 + 0xb0) - *(long *)(param_1 + 0xa8);
  uVar29 = lVar19 >> 2;
  if ((ulong)(*(long *)(param_1 + 0x100) - (long)__ptr >> 6) < uVar29) {
    if (uVar29 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar19 = FUN_0068b3fc(lVar19 * 0x10);
    *(long *)(param_1 + 0xf0) = lVar19;
    *(long *)(param_1 + 0xf8) = lVar19;
    *(ulong *)(param_1 + 0x100) = lVar19 + uVar29 * 0x40;
    if (__ptr != (void *)0x0) {
      free(__ptr);
    }
  }
  lVar19 = *(long *)(param_1 + 0x140);
  if (*(long *)(param_1 + 0x148) != lVar19) {
    lVar23 = *(long *)(param_1 + 0xd8);
    uVar29 = 0;
    lVar31 = 0;
    do {
      iVar26 = *(int *)(lVar23 + uVar29 * 4);
      if (iVar26 == -1) goto LAB_00b038ec;
      plVar33 = *(long **)(lVar19 + uVar29 * 8);
      if ((*(long *)(param_1 + 0xa8) == 0) && (iVar26 != 0)) goto LAB_00b038ec;
      uStack_a8 = param_4[1];
      local_b0 = *param_4;
      local_a0 = param_4[2];
      local_98 = *(undefined1 *)(param_4 + 3);
      (**(code **)(*plVar33 + 0x20))
                (plVar33,(long)iVar26,*(long *)(param_1 + 0xa8) + lVar31 * 4,
                 (undefined8 *)(param_1 + 0xf0),&local_b0);
      lVar23 = *(long *)(param_1 + 0xd8);
      lVar19 = *(long *)(param_1 + 0x140);
      lVar25 = uVar29 * 4;
      uVar29 = uVar29 + 1;
      lVar31 = lVar31 + *(int *)(lVar23 + lVar25);
    } while (uVar29 < (ulong)(*(long *)(param_1 + 0x148) - lVar19 >> 3));
  }
  uVar29 = (lVar34 - lVar18 >> 3) * -0x5555555555555555;
  if (*(long *)(param_1 + 0x118) != *(long *)(param_1 + 0x110)) {
    uVar20 = 0;
    do {
      lVar18 = *(long *)(param_5 + 0xe8);
      uVar20 = uVar20 + 1;
      *(long *)(param_5 + 0xe8) = lVar18 + 1;
      *(undefined4 *)(param_5 + 0xc0 + lVar18 * 4) = 0;
    } while (uVar20 < (ulong)(*(long *)(param_1 + 0x118) - *(long *)(param_1 + 0x110) >> 3));
  }
  iVar26 = (int)uVar29;
  if (0 < iVar26) {
    uVar20 = 0;
    iVar22 = 0;
    uVar32 = 0;
    fVar44 = 0.0;
    uVar45 = NEON_fmov(0xbf800000,4);
    do {
      if (*(int *)(*(long *)(param_1 + 0xa8) + uVar20 * 4) == 0) {
        lVar34 = *(long *)(param_1 + 0xc0);
        pfVar24 = (float *)(lVar34 + uVar20 * 0x18);
        cVar8 = *(char *)(pfVar24 + 5);
        lVar31 = (long)cVar8;
        lVar18 = *(long *)(param_1 + 0xf0);
        lVar19 = *(long *)param_2[2];
        plVar33 = *(long **)(*(long *)(param_1 + 0x158) + lVar31 * 8);
        *(long *)param_2[2] = lVar19 + 1;
        puVar1 = (undefined8 *)(*param_2 + lVar19 * 0x40);
        *(undefined1 *)(puVar1 + 1) = 0xff;
        *puVar1 = 0xffffffffffffffff;
        puVar1[6] = uVar45;
        lVar19 = *param_2;
        lVar23 = *(long *)param_2[2] + -1;
        psVar2 = (short *)(lVar19 + lVar23 * 0x40);
        *(undefined4 *)psVar2 =
             *(undefined4 *)(lVar18 + (-(uVar32 >> 0x1f) & 0xffffffc000000000 | uVar32 << 6));
        *(undefined4 *)(psVar2 + 2) = *(undefined4 *)(param_1 + 0x108);
        *(char *)(psVar2 + 4) = cVar8;
        pfVar30 = pfVar24 + 2;
        *(byte *)((long)psVar2 + 9) = *(byte *)pfVar30;
        fVar37 = *pfVar24;
        fVar38 = pfVar24[1];
        iVar9 = 1 << (ulong)(*(byte *)pfVar30 & 0x1f);
        fVar40 = (float)iVar9;
        if (*(int *)(param_1 + lVar31 * 0x68 + 0x1d4) == 0) {
          fVar37 = fVar37 + 0.5;
          fVar35 = -0.5;
          fVar38 = fVar38 + 0.5;
        }
        else {
          fVar35 = (float)(iVar9 + -1);
        }
        lVar25 = lVar19 + lVar23 * 0x40;
        *(float *)(lVar25 + 0xc) = fVar37 + fVar40 * fVar35;
        *(float *)(lVar25 + 0x10) = fVar38 * fVar40 + fVar35;
        local_e0 = (double)*(float *)(lVar25 + 0xc);
        local_d8 = (double)*(float *)(lVar25 + 0x10);
        local_f0[0] = &local_e0;
        (**(code **)(*plVar33 + 0x108))(&local_d0,plVar33,local_f0);
        dVar39 = local_d0 * local_d0 + dStack_c8 * dStack_c8 + local_c0 * local_c0;
        dVar12 = local_d0;
        dVar14 = dStack_c8;
        dVar16 = local_c0;
        if (0.0 < dVar39) {
          dVar39 = SQRT(dVar39);
          dVar12 = local_d0 / dVar39;
          dVar14 = dStack_c8 / dVar39;
          dVar16 = local_c0 / dVar39;
        }
        auVar10._8_4_ = SUB84(dVar14,0);
        auVar10._0_8_ = dVar12;
        auVar10._12_4_ = (int)((ulong)dVar14 >> 0x20);
        *(ulong *)(lVar25 + 0x14) = CONCAT44((float)auVar10._8_8_,(float)dVar12);
        *(float *)(lVar25 + 0x1c) = (float)dVar16;
        lVar34 = lVar34 + uVar20 * 0x18;
        lVar3 = param_1 + (long)(char)*(byte *)pfVar30 * 0x10;
        uVar13 = *(undefined8 *)(lVar3 + 800);
        *(undefined8 *)(lVar25 + 0x28) = *(undefined8 *)(lVar3 + 0x328);
        *(undefined8 *)(lVar25 + 0x20) = uVar13;
        iVar9 = *(int *)(lVar34 + 0x10);
        piVar21 = (int *)(lVar34 + 0xc);
        fVar37 = (float)(iVar9 - *piVar21) / (float)iVar9;
        if (*(char *)(lVar34 + 0x15) != '\0') {
          fVar37 = fVar37 * 0.5;
        }
        *(float *)(lVar25 + 0x38) = fVar37;
        piVar5 = *(int **)(param_1 + 0x110);
        piVar6 = *(int **)(param_1 + 0x118);
        lVar25 = (long)(int)uVar32;
        piVar28 = piVar5;
        if (piVar5 != piVar6) {
          lVar3 = lVar18 + lVar25 * 0x40;
          piVar27 = piVar5;
          do {
            if ((*piVar27 == *(int *)(lVar3 + 4)) &&
               (piVar28 = piVar27, piVar27[1] == *(int *)(lVar3 + 8))) break;
            piVar27 = piVar27 + 2;
            piVar28 = piVar6;
          } while (piVar6 != piVar27);
        }
        pauVar4 = (undefined1 (*) [12])
                  (*(long *)(param_1 + 0x128) +
                   (long)(int)((ulong)((long)piVar28 - (long)piVar5) >> 3) * 0x110 + lVar31 * 0x40);
        auVar17 = *(undefined1 (*) [12])(pauVar4[1] + 4);
        lVar18 = lVar18 + lVar25 * 0x40;
        lVar31 = ((long)piVar28 - (long)piVar5) * 0x20000000 >> 0x1e;
        auVar15._12_4_ = (int)((ulong)*(undefined8 *)(*pauVar4 + 8) >> 0x20);
        auVar15._0_12_ = *pauVar4;
        fVar38 = (float)SUB128(*pauVar4,0);
        fVar35 = (float)auVar15._8_8_;
        auVar11._12_4_ = (int)((ulong)*(double *)pauVar4[2] >> 0x20);
        auVar11._0_12_ = auVar17;
        fVar37 = (float)auVar17._0_8_;
        fVar43 = *(float *)(lVar18 + 0x10);
        fVar42 = *(float *)(lVar18 + 0x14);
        fVar40 = *(float *)(lVar18 + 0xc);
        fVar37 = SQRT(fVar38 * fVar38 + fVar35 * fVar35 +
                      fVar37 * fVar37 + (float)auVar11._8_8_ * (float)auVar11._8_8_);
        fVar38 = fVar38 / fVar37;
        fVar35 = fVar35 / fVar37;
        fVar36 = (float)*(double *)*(undefined1 (*) [12])(pauVar4[1] + 4) / fVar37;
        fVar37 = (float)*(double *)pauVar4[2] / fVar37;
        fVar41 = fVar42 * fVar35 - fVar43 * fVar36;
        fVar46 = fVar40 * fVar36 - fVar42 * fVar38;
        fVar47 = fVar43 * fVar38 - fVar40 * fVar35;
        fVar41 = fVar41 + fVar41;
        fVar46 = fVar46 + fVar46;
        fVar47 = fVar47 + fVar47;
        fVar40 = fVar40 + fVar41 * fVar37 + (fVar47 * fVar35 - fVar46 * fVar36) +
                 (float)*(double *)(pauVar4[2] + 8);
        fVar36 = fVar43 + fVar46 * fVar37 + (fVar41 * fVar36 - fVar47 * fVar38) +
                 (float)*(double *)(pauVar4[3] + 4);
        fVar37 = (fVar46 * fVar38 - fVar41 * fVar35) + fVar42 + fVar47 * fVar37 +
                 (float)*(double *)pauVar4[4];
        *(float *)(lVar19 + lVar23 * 0x40 + 0x30) =
             1.0 / SQRT(fVar40 + fVar40 * (fVar36 + fVar36 * fVar37 * fVar37));
        *(int *)(param_5 + 0xc0 + lVar31) = *(int *)(param_5 + 0xc0 + lVar31) + 1;
        iVar9 = *(int *)(lVar34 + 0x10);
        iVar7 = *piVar21;
        if (0 < iVar9) {
          fVar44 = fVar44 + (float)iVar7 / (float)iVar9;
        }
        if (*(long *)(param_5 + 0x138) != 0) {
          lVar18 = param_7 + lVar25 * 0x80;
          *(int *)(lVar18 + 0x74) = (int)*psVar2;
          *(int *)(lVar18 + 0x70) = (int)(char)*(byte *)((long)psVar2 + 9);
          *(char *)(lVar18 + 0x78) = (char)psVar2[4];
          *(int *)(lVar18 + 0x60) = *piVar21;
          *(undefined1 *)(lVar18 + 100) = 1;
        }
        uVar32 = (ulong)((int)uVar32 + 1);
        iVar22 = iVar7 + iVar22;
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 != (uVar29 & 0xffffffff));
    if (0 < iVar26) {
      *(float *)(param_5 + 0x120) = (float)iVar22 / (float)iVar26;
      *(float *)(param_5 + 0x124) = fVar44 / (float)iVar26;
    }
  }
  lVar18 = *(long *)(param_1 + 0xf0);
  lVar34 = *(long *)(param_1 + 0xf8) - lVar18;
  if ((lVar34 != -0x40) && ((lVar18 != 0 || (lVar34 == 0)))) {
    uStack_108 = param_3[1];
    local_110 = *param_3;
    local_100 = param_3[2];
    local_f8 = *(undefined1 *)(param_3 + 3);
    FUN_00d2fc80(lVar34 >> 6,lVar18,&local_110);
    return;
  }
LAB_00b038ec:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00b03de4  FUN_00b03de4  size=108

void FUN_00b03de4(undefined8 *param_1,undefined8 param_2,undefined8 param_3,uint param_4,
                 undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  undefined1 auStack_58 [32];
  undefined8 local_38;
  
  FUN_015c8390(auStack_58);
  uVar1 = FUN_0068b3fc(0xe8);
                    /* try { // try from 00b03e18 to 00b03e2b has its CatchHandler @ 00b03e50 */
  FUN_00b5c1e4(uVar1,auStack_58,param_4 & 1,param_5,param_6);
  local_38 = 0;
  *param_1 = uVar1;
  FUN_00b026b8(&local_38);
  return;
}


// ==== 00b03e64  FUN_00b03e64  size=436

void FUN_00b03e64(long *param_1)

{
  undefined *puVar1;
  void *pvVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  void *pvVar9;
  long *plVar10;
  
  puVar1 = PTR_DAT_0199c570;
  pvVar9 = (void *)param_1[0x70];
  param_1[0x70] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (pvVar9 != (void *)0x0) {
    pvVar2 = *(void **)((long)pvVar9 + 0x5c0);
    if (pvVar2 != (void *)0x0) {
      *(void **)((long)pvVar9 + 0x5c8) = pvVar2;
      free(pvVar2);
    }
    free(pvVar9);
  }
  pvVar9 = (void *)param_1[0x2b];
  param_1[0x62] = 0;
  if (pvVar9 != (void *)0x0) {
    param_1[0x2c] = (long)pvVar9;
    free(pvVar9);
  }
  pvVar9 = (void *)param_1[0x28];
  if (pvVar9 != (void *)0x0) {
    param_1[0x29] = (long)pvVar9;
    free(pvVar9);
  }
  pvVar9 = (void *)param_1[0x25];
  if (pvVar9 == (void *)0x0) goto LAB_00b03f58;
  pvVar4 = (void *)param_1[0x26];
  pvVar2 = pvVar9;
  if ((long)pvVar4 - (long)pvVar9 != 0) {
    uVar6 = ((long)pvVar4 - (long)pvVar9) - 0x110;
    if (uVar6 < 0x110) {
LAB_00b03f38:
      do {
        pvVar2 = (void *)((long)pvVar4 + -0x110);
        *(undefined8 *)((long)pvVar4 + -0x10) = 0;
        pvVar4 = pvVar2;
      } while (pvVar9 != pvVar2);
    }
    else {
      uVar6 = uVar6 / 0x110 + 1;
      uVar7 = uVar6 & 0x1fffffffffffffe;
      puVar5 = (undefined8 *)((long)pvVar4 + -0x120);
      uVar8 = uVar7;
      do {
        puVar5[0x22] = 0;
        *puVar5 = 0;
        uVar8 = uVar8 - 2;
        puVar5 = puVar5 + -0x44;
      } while (uVar8 != 0);
      pvVar4 = (void *)((long)pvVar4 + uVar7 * -0x110);
      if (uVar6 != uVar7) goto LAB_00b03f38;
    }
    pvVar2 = (void *)param_1[0x25];
  }
  param_1[0x26] = (long)pvVar9;
  free(pvVar2);
LAB_00b03f58:
  pvVar9 = (void *)param_1[0x22];
  if (pvVar9 != (void *)0x0) {
    param_1[0x23] = (long)pvVar9;
    free(pvVar9);
  }
  pvVar9 = (void *)param_1[0x1e];
  if (pvVar9 != (void *)0x0) {
    param_1[0x1f] = (long)pvVar9;
    free(pvVar9);
  }
  pvVar9 = (void *)param_1[0x1b];
  if (pvVar9 != (void *)0x0) {
    param_1[0x1c] = (long)pvVar9;
    free(pvVar9);
  }
  pvVar9 = (void *)param_1[0x18];
  if (pvVar9 != (void *)0x0) {
    param_1[0x19] = (long)pvVar9;
    free(pvVar9);
  }
  pvVar9 = (void *)param_1[0x15];
  if (pvVar9 != (void *)0x0) {
    param_1[0x16] = (long)pvVar9;
    free(pvVar9);
  }
  pvVar9 = (void *)param_1[0x12];
  if (pvVar9 != (void *)0x0) {
    param_1[0x13] = (long)pvVar9;
    free(pvVar9);
  }
  plVar10 = (long *)param_1[0x11];
  if ((plVar10 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar3 != 0)
     ) {
    plVar10 = (long *)param_1[0xf];
    param_1[0xf] = 0;
  }
  else {
    (**(code **)(*plVar10 + 0x10))(plVar10);
    plVar10 = (long *)param_1[0xf];
    param_1[0xf] = 0;
  }
  if (plVar10 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00b03fec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar10 + 8))();
    return;
  }
  return;
}


// ==== 00b04018  FUN_00b04018  size=24

void FUN_00b04018(void *param_1)

{
  FUN_00b03e64();
  free(param_1);
  return;
}


// ==== 00b04030  FUN_00b04030  size=612

void FUN_00b04030(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  undefined2 uVar3;
  long lVar4;
  undefined8 *puVar5;
  void *__ptr;
  undefined8 *puVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  long lVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  puVar5 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar5 >> 4) * -0x71c71c71c71c71c7) < param_2) {
    lVar4 = (long)puVar5 - *param_1 >> 4;
    uVar1 = lVar4 * -0x71c71c71c71c71c7 + param_2;
    if (0x1c71c71c71c71c7 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar7 = param_1[2] - *param_1 >> 4;
    uVar9 = lVar7 * 0x1c71c71c71c71c72;
    if (uVar1 <= uVar9) {
      uVar1 = uVar9;
    }
    if (0xe38e38e38e38e2 < (ulong)(lVar7 * -0x71c71c71c71c71c7)) {
      uVar1 = 0x1c71c71c71c71c7;
    }
    if (uVar1 == 0) {
      lVar7 = 0;
    }
    else {
      if (0x1c71c71c71c71c7 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar7 = FUN_0068b3fc(uVar1 * 0x90);
    }
    puVar8 = (undefined8 *)(lVar7 + lVar4 * 0x10);
    puVar6 = puVar8 + param_2 * 0x12;
    puVar5 = puVar8;
    do {
      puVar5[0xf] = 0;
      puVar5[0xe] = 0;
      puVar5[0x11] = 0;
      puVar5[0x10] = 0;
      puVar5[0xb] = 0;
      puVar5[10] = 0;
      puVar5[0xd] = 0;
      puVar5[0xc] = 0;
      puVar5[7] = 0;
      puVar5[6] = 0;
      puVar5[9] = 0;
      puVar5[8] = 0;
      puVar5[3] = 0;
      puVar5[2] = 0;
      puVar5[5] = 0;
      puVar5[4] = 0;
      puVar5[1] = 0;
      *puVar5 = 0;
      *(undefined2 *)((long)puVar5 + 0x26) = 0x101;
      puVar5[5] = 0;
      *(undefined2 *)(puVar5 + 0x10) = 0xffff;
      *(undefined1 *)((long)puVar5 + 0x82) = 0xff;
      puVar5 = puVar5 + 0x12;
    } while (puVar5 != puVar6);
    __ptr = (void *)*param_1;
    pvVar2 = (void *)param_1[1];
    if (pvVar2 != __ptr) {
      lVar4 = 0;
      do {
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar4 + -0x90);
        lVar10 = lVar4 + -0x90;
        *(undefined4 *)((long)puVar8 + lVar4 + -0x88) =
             *(undefined4 *)((long)pvVar2 + lVar4 + -0x88);
        *(undefined8 *)((long)puVar8 + lVar4 + -0x90) = uVar11;
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar4 + -0x84);
        *(undefined4 *)((long)puVar8 + lVar4 + -0x7c) =
             *(undefined4 *)((long)pvVar2 + lVar4 + -0x7c);
        *(undefined8 *)((long)puVar8 + lVar4 + -0x84) = uVar11;
        *(undefined8 *)((long)puVar8 + lVar4 + -0x78) =
             *(undefined8 *)((long)pvVar2 + lVar4 + -0x78);
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar4 + -0x70);
        *(undefined8 *)((long)puVar8 + lVar4 + -0x68) =
             *(undefined8 *)((long)pvVar2 + lVar4 + -0x68);
        *(undefined8 *)((long)puVar8 + lVar4 + -0x70) = uVar11;
        *(undefined8 *)((long)puVar8 + lVar4 + -0x60) =
             *(undefined8 *)((long)pvVar2 + lVar4 + -0x60);
        *(undefined8 *)((long)puVar8 + lVar4 + -0x58) =
             *(undefined8 *)((long)pvVar2 + lVar4 + -0x58);
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar4 + -0x50);
        *(undefined8 *)((long)puVar8 + lVar4 + -0x48) =
             *(undefined8 *)((long)pvVar2 + lVar4 + -0x48);
        *(undefined8 *)((long)puVar8 + lVar4 + -0x50) = uVar11;
        uVar14 = *(undefined8 *)((long)pvVar2 + lVar4 + -0x38);
        uVar13 = *(undefined8 *)((long)pvVar2 + lVar4 + -0x40);
        uVar12 = *(undefined8 *)((long)pvVar2 + lVar4 + -0x28);
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar4 + -0x30);
        *(undefined4 *)((long)puVar8 + lVar4 + -0x20) =
             *(undefined4 *)((long)pvVar2 + lVar4 + -0x20);
        *(undefined8 *)((long)puVar8 + lVar4 + -0x38) = uVar14;
        *(undefined8 *)((long)puVar8 + lVar4 + -0x40) = uVar13;
        *(undefined8 *)((long)puVar8 + lVar4 + -0x28) = uVar12;
        *(undefined8 *)((long)puVar8 + lVar4 + -0x30) = uVar11;
        uVar11 = *(undefined8 *)((long)pvVar2 + lVar4 + -0x1c);
        *(undefined4 *)((long)puVar8 + lVar4 + -0x14) =
             *(undefined4 *)((long)pvVar2 + lVar4 + -0x14);
        *(undefined8 *)((long)puVar8 + lVar4 + -0x1c) = uVar11;
        uVar3 = *(undefined2 *)((long)pvVar2 + lVar4 + -0x10);
        *(undefined1 *)((long)puVar8 + lVar4 + -0xe) = *(undefined1 *)((long)pvVar2 + lVar4 + -0xe);
        *(undefined2 *)((long)puVar8 + lVar4 + -0x10) = uVar3;
        lVar4 = lVar10;
      } while ((long)__ptr - (long)pvVar2 != lVar10);
      __ptr = (void *)*param_1;
      puVar8 = (undefined8 *)((long)puVar8 + lVar10);
    }
    *param_1 = (long)puVar8;
    param_1[1] = (long)puVar6;
    param_1[2] = lVar7 + uVar1 * 0x90;
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    puVar8 = puVar5;
    if (param_2 != 0) {
      puVar8 = puVar5 + param_2 * 0x12;
      do {
        puVar5[0xf] = 0;
        puVar5[0xe] = 0;
        puVar5[0x11] = 0;
        puVar5[0x10] = 0;
        puVar5[0xb] = 0;
        puVar5[10] = 0;
        puVar5[0xd] = 0;
        puVar5[0xc] = 0;
        puVar5[7] = 0;
        puVar5[6] = 0;
        puVar5[9] = 0;
        puVar5[8] = 0;
        puVar5[3] = 0;
        puVar5[2] = 0;
        puVar5[5] = 0;
        puVar5[4] = 0;
        puVar5[1] = 0;
        *puVar5 = 0;
        *(undefined2 *)((long)puVar5 + 0x26) = 0x101;
        puVar5[5] = 0;
        *(undefined2 *)(puVar5 + 0x10) = 0xffff;
        *(undefined1 *)((long)puVar5 + 0x82) = 0xff;
        puVar5 = puVar5 + 0x12;
      } while (puVar5 != puVar8);
    }
    param_1[1] = (long)puVar8;
  }
  return;
}


// ==== 00b04294  FUN_00b04294  size=412

void FUN_00b04294(long *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 *puVar9;
  undefined8 uVar11;
  undefined8 *puVar10;
  
  puVar2 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar2 >> 3) * -0x5555555555555555) < param_2) {
    lVar3 = (long)puVar2 - *param_1 >> 3;
    uVar1 = lVar3 * -0x5555555555555555 + param_2;
    if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar5 = param_1[2] - *param_1 >> 3;
    uVar8 = lVar5 * 0x5555555555555556;
    if (uVar1 <= uVar8) {
      uVar1 = uVar8;
    }
    if (0x555555555555554 < (ulong)(lVar5 * -0x5555555555555555)) {
      uVar1 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar1 == 0) {
      lVar5 = 0;
    }
    else {
      if (0xaaaaaaaaaaaaaaa < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar5 = FUN_0068b3fc(uVar1 * 0x18);
    }
    puVar6 = (undefined8 *)(lVar5 + lVar3 * 8);
    puVar4 = puVar6 + param_2 * 3;
    puVar2 = puVar6;
    do {
      puVar2[1] = 0;
      puVar2[2] = 0;
      *puVar2 = 0;
      *(undefined1 *)(puVar2 + 1) = 0xff;
      *(undefined8 *)((long)puVar2 + 0xc) = 0xffffffffffffffff;
      *(undefined2 *)((long)puVar2 + 0x14) = 0xffff;
      puVar2 = puVar2 + 3;
    } while (puVar2 != puVar4);
    puVar2 = (undefined8 *)*param_1;
    puVar7 = puVar6;
    puVar9 = (undefined8 *)param_1[1];
    if ((undefined8 *)param_1[1] != puVar2) {
      do {
        puVar10 = puVar9 + -3;
        puVar6 = puVar7 + -3;
        *puVar6 = *puVar10;
        uVar11 = puVar9[-2];
        *(undefined8 *)((long)puVar7 + -10) = *(undefined8 *)((long)puVar9 + -10);
        puVar7[-2] = uVar11;
        puVar7 = puVar6;
        puVar9 = puVar10;
      } while (puVar2 != puVar10);
      puVar2 = (undefined8 *)*param_1;
    }
    *param_1 = (long)puVar6;
    param_1[1] = (long)puVar4;
    param_1[2] = lVar5 + uVar1 * 0x18;
    if (puVar2 != (undefined8 *)0x0) {
      free(puVar2);
      return;
    }
  }
  else {
    puVar4 = puVar2;
    if (param_2 != 0) {
      puVar4 = puVar2 + param_2 * 3;
      do {
        puVar2[1] = 0;
        puVar2[2] = 0;
        *puVar2 = 0;
        *(undefined1 *)(puVar2 + 1) = 0xff;
        *(undefined8 *)((long)puVar2 + 0xc) = 0xffffffffffffffff;
        *(undefined2 *)((long)puVar2 + 0x14) = 0xffff;
        puVar2 = puVar2 + 3;
      } while (puVar2 != puVar4);
    }
    param_1[1] = (long)puVar4;
  }
  return;
}


// ==== 00b04430  FUN_00b04430  size=56

void FUN_00b04430(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199c598 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00b04468  FUN_00b04468  size=36

void FUN_00b04468(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199c598 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00b0448c  FUN_00b0448c  size=72

long FUN_00b0448c(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk16__bindIMN10perception_0199c5b8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk16__bindIMN10perception_0199c5b8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b044d4  FUN_00b044d4  size=12

undefined * FUN_00b044d4(void)

{
  return PTR_DAT_0199c5c0;
}


// ==== 00b044e0  FUN_00b044e0  size=620

void FUN_00b044e0(long *param_1,ulong param_2)

{
  size_t sVar1;
  undefined8 *puVar2;
  long lVar3;
  void *pvVar4;
  undefined8 *puVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  void *__s;
  void *pvVar11;
  void *pvVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  __s = (void *)param_1[1];
  if (param_2 <= (ulong)((param_1[2] - (long)__s >> 4) * -0xf0f0f0f0f0f0f0f)) {
    if (param_2 != 0) {
      sVar1 = ((param_2 * 0x110 - 0x110) / 0x110) * 0x110 + 0x110;
      memset(__s,0,sVar1);
      __s = (void *)((long)__s + sVar1);
    }
    param_1[1] = (long)__s;
    return;
  }
  pvVar12 = (void *)*param_1;
  lVar7 = (long)__s - (long)pvVar12 >> 4;
  uVar6 = lVar7 * -0xf0f0f0f0f0f0f0f + param_2;
  if (0xf0f0f0f0f0f0f0 < uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)pvVar12 >> 4;
  uVar10 = lVar3 * -0x1e1e1e1e1e1e1e1e;
  if (uVar6 <= uVar10) {
    uVar6 = uVar10;
  }
  if (0x78787878787877 < (ulong)(lVar3 * -0xf0f0f0f0f0f0f0f)) {
    uVar6 = 0xf0f0f0f0f0f0f0;
  }
  if (uVar6 == 0) {
    lVar3 = 0;
  }
  else {
    if (0xf0f0f0f0f0f0f0 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar6 * 0x110);
  }
  pvVar11 = (void *)(lVar3 + lVar7 * 0x10);
  lVar3 = lVar3 + uVar6 * 0x110;
  sVar1 = ((param_2 * 0x110 - 0x110) / 0x110) * 0x110 + 0x110;
  memset(pvVar11,0,sVar1);
  lVar7 = (long)pvVar11 + sVar1;
  if (__s == pvVar12) {
    *param_1 = (long)pvVar11;
    param_1[1] = lVar7;
    param_1[2] = lVar3;
  }
  else {
    do {
      *(undefined8 *)((long)pvVar11 + -0x10) = 0;
      *(undefined8 *)((long)pvVar11 + -0x10) = *(undefined8 *)((long)__s + -0x10);
      pvVar4 = (void *)((long)__s + -0x110);
      if (*(long *)((long)__s + -0x10) != 0) {
        uVar6 = 0;
        lVar8 = -0x110;
        do {
          puVar5 = (undefined8 *)((long)__s + lVar8);
          uVar15 = *puVar5;
          uVar14 = puVar5[3];
          uVar13 = puVar5[2];
          puVar2 = (undefined8 *)((long)pvVar11 + lVar8);
          uVar6 = uVar6 + 1;
          lVar8 = lVar8 + 0x40;
          puVar2[1] = puVar5[1];
          *puVar2 = uVar15;
          puVar2[3] = uVar14;
          puVar2[2] = uVar13;
          uVar14 = puVar5[5];
          uVar13 = puVar5[4];
          puVar2[6] = puVar5[6];
          puVar2[5] = uVar14;
          puVar2[4] = uVar13;
        } while (uVar6 < *(ulong *)((long)__s + -0x10));
      }
      *(undefined8 *)((long)__s + -0x10) = 0;
      pvVar11 = (void *)((long)pvVar11 + -0x110);
      __s = pvVar4;
    } while (pvVar4 != pvVar12);
    __s = (void *)*param_1;
    pvVar12 = (void *)param_1[1];
    *param_1 = (long)pvVar11;
    param_1[1] = lVar7;
    param_1[2] = lVar3;
    if ((long)pvVar12 - (long)__s != 0) {
      uVar6 = ((long)pvVar12 - (long)__s) - 0x110;
      if (0x10f < uVar6) {
        uVar6 = uVar6 / 0x110 + 1;
        uVar9 = uVar6 & 0x1fffffffffffffe;
        puVar5 = (undefined8 *)((long)pvVar12 + -0x120);
        uVar10 = uVar9;
        do {
          puVar5[0x22] = 0;
          *puVar5 = 0;
          uVar10 = uVar10 - 2;
          puVar5 = puVar5 + -0x44;
        } while (uVar10 != 0);
        pvVar12 = (void *)((long)pvVar12 + uVar9 * -0x110);
        if (uVar6 == uVar9) goto LAB_00b04708;
      }
      do {
        pvVar11 = (void *)((long)pvVar12 + -0x110);
        *(undefined8 *)((long)pvVar12 + -0x10) = 0;
        pvVar12 = pvVar11;
      } while (__s != pvVar11);
    }
  }
LAB_00b04708:
  if (__s == (void *)0x0) {
    return;
  }
  free(__s);
  return;
}


// ==== 00b0474c  FUN_00b0474c  size=56

void FUN_00b0474c(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_0199c5a8 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 00b04784  FUN_00b04784  size=36

void FUN_00b04784(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_0199c5a8 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 00b047a8  FUN_00b047a8  size=72

long FUN_00b047a8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk16__bindIMN10perception_0199c5c8) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk16__bindIMN10perception_0199c5c8),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 00b047f0  FUN_00b047f0  size=12

undefined * FUN_00b047f0(void)

{
  return PTR_DAT_0199c5d0;
}


// ==== 00b04a34  FUN_00b04a34  size=28

void FUN_00b04a34(long *param_1,long param_2,long *param_3,long param_4)

{
  *param_1 = (long)(PTR_DAT_0199c610 + 0x10);
  param_1[1] = param_2;
  param_1[2] = *param_3;
  param_1[3] = param_4;
  return;
}


// ==== 00b04a50  FUN_00b04a50  size=720

void FUN_00b04a50(long *param_1,long param_2,undefined8 param_3,long *param_4,uint param_5)

{
  long *plVar1;
  undefined8 *puVar2;
  char cVar3;
  long lVar4;
  undefined *puVar5;
  long *plVar6;
  int iVar7;
  float *pfVar8;
  long lVar9;
  undefined8 uVar10;
  float fVar11;
  int local_c0 [2];
  long *local_b8;
  long *local_b0;
  float *local_a0;
  float *local_98;
  undefined8 local_90;
  undefined8 local_80;
  long lStack_78;
  long lStack_70;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_a0 = (float *)0x0;
  local_98 = (float *)0x0;
  local_90 = 0;
                    /* try { // try from 00b04a9c to 00b04aa3 has its CatchHandler @ 00b04d24 */
  FUN_00bdc704(&local_b8,*(undefined8 *)(param_2 + 0x18),*param_4,param_4[1]);
  plVar6 = local_b0;
  plVar1 = local_b8;
  do {
    if (plVar1 == plVar6) {
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      if (param_5 != 0) {
                    /* try { // try from 00b04bb0 to 00b04bb3 has its CatchHandler @ 00b04d20 */
        lVar9 = FUN_0068b3fc((ulong)param_5 << 4);
        *param_1 = lVar9;
        param_1[1] = lVar9;
        param_1[2] = lVar9 + (ulong)param_5 * 0x10;
        puVar5 = PTR_PTR_0199c600;
        if (local_a0 != local_98) {
          iVar7 = param_5 - 1;
          pfVar8 = local_98;
          if (local_a0 == local_98) goto LAB_00b04cb0;
          do {
            puVar2 = (undefined8 *)param_1[1];
            if (puVar2 < (undefined8 *)param_1[2]) {
              uVar10 = *(undefined8 *)(local_a0 + 2);
              puVar2[1] = *(undefined8 *)(local_a0 + 4);
              *puVar2 = uVar10;
              param_1[1] = (long)(puVar2 + 2);
            }
            else {
                    /* try { // try from 00b04c14 to 00b04c1b has its CatchHandler @ 00b04d68 */
              FUN_00732258(param_1);
            }
            if (2 < (*(uint *)(puVar5 + 0x10) & 0xf)) {
                    /* try { // try from 00b04c40 to 00b04c53 has its CatchHandler @ 00b04d44 */
              FUN_00b04f70((double)*local_a0,puVar5,3,
                           "PosePrior Output Stage: Found node {} near target L1 {} with distance {}"
                           ,0x48,*(undefined8 *)(local_a0 + 2),*(undefined8 *)(local_a0 + 4),
                           *param_4,param_4[1]);
            }
            if (0x18 < (long)local_98 - (long)local_a0) {
              fVar11 = *local_a0;
              pfVar8 = local_98 + -6;
              *local_a0 = *pfVar8;
              *pfVar8 = fVar11;
              lStack_78 = *(long *)(local_a0 + 4);
              local_80 = *(undefined8 *)(local_a0 + 2);
              uVar10 = *(undefined8 *)(local_98 + -4);
              *(undefined8 *)(local_a0 + 4) = *(undefined8 *)(local_98 + -2);
              *(undefined8 *)(local_a0 + 2) = uVar10;
              *(long *)(local_98 + -2) = lStack_78;
              *(undefined8 *)(local_98 + -4) = local_80;
                    /* try { // try from 00b04c98 to 00b04ca3 has its CatchHandler @ 00b04d68 */
              FUN_00b0508c(local_a0,pfVar8,&local_80,
                           (ulong)((long)local_98 - (long)local_a0) / 0x18 - 1,local_a0);
            }
            pfVar8 = local_98 + -6;
            local_98 = pfVar8;
LAB_00b04cb0:
            do {
              if (iVar7 == 0) goto LAB_00b04cc8;
              iVar7 = iVar7 + -1;
            } while (local_a0 == pfVar8);
          } while( true );
        }
      }
LAB_00b04cc8:
      if (local_b8 != (long *)0x0) {
        local_b0 = local_b8;
        free(local_b8);
      }
      if (local_a0 != (float *)0x0) {
        local_98 = local_a0;
        free(local_a0);
      }
      if (*(long *)(lVar4 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    if (((*param_4 != *plVar1) || (param_4[1] != plVar1[1])) &&
       (fVar11 = SQRT(*(float *)(plVar1 + 4) +
                      *(float *)(plVar1 + 4) *
                      (*(float *)((long)plVar1 + 0x24) +
                      *(float *)((long)plVar1 + 0x24) *
                      *(float *)(plVar1 + 5) * *(float *)(plVar1 + 5))),
       fVar11 <= *(float *)(param_2 + 0x10))) {
                    /* try { // try from 00b04b2c to 00b04b37 has its CatchHandler @ 00b04d48 */
      FUN_00cb7e38(local_c0,*(undefined8 *)(param_2 + 8),plVar1);
      if (local_c0[0] != -1) {
        lVar9 = *(long *)(param_2 + 8);
                    /* try { // try from 00b04b54 to 00b04b77 has its CatchHandler @ 00b04d58 */
        iVar7 = (**(code **)(*(long *)(lVar9 + 0x2b0) + 0x30))(lVar9 + 0x2b0,local_c0);
        FUN_00cb8418(&local_80,lVar9,*(long *)(lVar9 + 0x360) + (long)iVar7 * 0xc0 + 0xa8);
        if ((int)local_80 == -1) {
          cVar3 = *(char *)(param_2 + 0x15);
        }
        else {
          cVar3 = *(char *)(param_2 + 0x14);
        }
        if (cVar3 != '\0') goto LAB_00b04ad8;
      }
      local_80 = CONCAT44(local_80._4_4_,fVar11);
      lStack_70 = plVar1[1];
      lStack_78 = *plVar1;
                    /* try { // try from 00b04acc to 00b04ad7 has its CatchHandler @ 00b04d34 */
      FUN_00b04dbc(&local_a0,&local_80);
    }
LAB_00b04ad8:
    plVar1 = plVar1 + 8;
  } while( true );
}


// ==== 00b04dbc  FUN_00b04dbc  size=404

void FUN_00b04dbc(long *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  ulong uVar2;
  undefined8 *puVar3;
  bool bVar4;
  long lVar5;
  long lVar6;
  float *pfVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  float fVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  
  puVar1 = (undefined8 *)param_1[1];
  if (puVar1 < (undefined8 *)param_1[2]) {
    uVar15 = param_2[1];
    uVar14 = *param_2;
    puVar3 = puVar1 + 3;
    puVar1[2] = param_2[2];
    puVar1[1] = uVar15;
    *puVar1 = uVar14;
    param_1[1] = (long)puVar3;
    lVar5 = *param_1;
    lVar6 = (long)puVar3 - lVar5;
  }
  else {
    FUN_00707f48(param_1);
    lVar5 = *param_1;
    puVar3 = (undefined8 *)param_1[1];
    lVar6 = (long)puVar3 - lVar5;
  }
  if (0x18 < lVar6) {
    lVar6 = (lVar6 >> 3) * -0x5555555555555555;
    uVar8 = lVar6 - 2;
    uVar12 = lVar6 - 1;
    uVar10 = uVar12;
    if (-1 < (long)uVar8) {
      uVar10 = uVar8;
    }
    uVar10 = (long)uVar10 >> 1;
    pfVar7 = (float *)(lVar5 + uVar10 * 0x18);
    fVar13 = *(float *)(puVar3 + -3);
    fVar16 = *pfVar7;
    if (fVar13 < fVar16) {
      uVar8 = puVar3[-2];
      uVar9 = puVar3[-1];
LAB_00b04e54:
      *(float *)(puVar3 + -3) = fVar16;
      lVar6 = lVar5 + uVar10 * 0x18;
      uVar14 = *(undefined8 *)(lVar6 + 8);
      puVar3[-1] = *(undefined8 *)(lVar6 + 0x10);
      puVar3[-2] = uVar14;
      do {
        uVar2 = uVar10;
        if (uVar12 < 3) {
          *pfVar7 = fVar13;
          *(ulong *)(pfVar7 + 2) = uVar8;
          *(ulong *)(pfVar7 + 4) = uVar9;
          return;
        }
        uVar10 = uVar2;
        if (-1 < (long)(uVar2 - 1)) {
          uVar10 = uVar2 - 1;
        }
        uVar10 = (long)uVar10 >> 1;
        pfVar11 = (float *)(lVar5 + uVar10 * 0x18);
        fVar16 = *pfVar11;
        if (fVar16 <= fVar13) {
          if (fVar16 < fVar13) {
LAB_00b04f3c:
            *pfVar7 = fVar13;
            *(ulong *)(pfVar7 + 2) = uVar8;
            *(ulong *)(pfVar7 + 4) = uVar9;
            return;
          }
          lVar6 = lVar5 + uVar10 * 0x18;
          uVar12 = *(ulong *)(lVar6 + 8);
          bVar4 = uVar9 < *(ulong *)(lVar6 + 0x10);
          if (uVar8 != uVar12) {
            bVar4 = uVar8 < uVar12;
          }
          if (!bVar4) goto LAB_00b04f3c;
        }
        *pfVar7 = fVar16;
        lVar6 = lVar5 + uVar10 * 0x18;
        uVar14 = *(undefined8 *)(lVar6 + 8);
        *(undefined8 *)(pfVar7 + 4) = *(undefined8 *)(lVar6 + 0x10);
        *(undefined8 *)(pfVar7 + 2) = uVar14;
        pfVar7 = pfVar11;
        uVar12 = uVar2;
      } while( true );
    }
    if (fVar13 <= fVar16) {
      lVar6 = lVar5 + uVar10 * 0x18;
      uVar2 = *(ulong *)(lVar6 + 8);
      uVar8 = puVar3[-2];
      uVar9 = puVar3[-1];
      bVar4 = uVar9 < *(ulong *)(lVar6 + 0x10);
      if (uVar8 != uVar2) {
        bVar4 = uVar8 < uVar2;
      }
      if (bVar4) goto LAB_00b04e54;
    }
  }
  return;
}


// ==== 00b04f50  FUN_00b04f50  size=32

void FUN_00b04f50(void)

{
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error",
               "This getSubmapList() overload is not implemented! Please use the alternate signature"
               ,0x54);
}


// ==== 00b04f70  FUN_00b04f70  size=252

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b04f70(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 *local_140;
  undefined *puStack_138;
  undefined1 *local_130;
  undefined *puStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined *apuStack_110 [2];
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
  local_130 = (undefined1 *)&local_160;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_140 = &local_150;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_138 = PTR_FUN_01998920;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_128 = PTR_FUN_01998920;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b04ffc to 00b05027 has its CatchHandler @ 00b0506c */
  local_160 = param_8;
  uStack_158 = param_9;
  local_150 = param_6;
  uStack_148 = param_7;
  local_120 = param_1;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_4,param_5,0xaff,&local_140,0);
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


// ==== 00b0508c  FUN_00b0508c  size=448

void FUN_00b0508c(long param_1,undefined8 param_2,undefined8 param_3,long param_4,float *param_5)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  bool bVar6;
  long lVar7;
  float *pfVar8;
  ulong uVar9;
  float *pfVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  
  if (param_4 < 2) {
    return;
  }
  lVar7 = (long)param_5 - param_1 >> 3;
  lVar4 = param_4 + -1;
  if (-1 < param_4 + -2) {
    lVar4 = param_4 + -2;
  }
  if (lVar4 >> 1 < lVar7 * -0x5555555555555555) {
    return;
  }
  uVar9 = lVar7 * 0x5555555555555556 | 1;
  uVar1 = lVar7 * 0x5555555555555556 + 2;
  pfVar8 = (float *)(param_1 + uVar9 * 0x18);
  if (param_4 <= (long)uVar1) goto LAB_00b05130;
  fVar11 = pfVar8[6];
  if (*pfVar8 <= fVar11) {
    if (*pfVar8 < fVar11) goto LAB_00b05130;
    lVar7 = param_1 + uVar9 * 0x18;
    uVar5 = *(ulong *)(lVar7 + 8);
    bVar6 = *(ulong *)(pfVar8 + 10) < *(ulong *)(lVar7 + 0x10);
    if (*(ulong *)(pfVar8 + 8) != uVar5) {
      bVar6 = *(ulong *)(pfVar8 + 8) < uVar5;
    }
    if (!bVar6) goto LAB_00b05130;
  }
  pfVar8 = pfVar8 + 6;
  uVar9 = uVar1;
LAB_00b05130:
  fVar11 = *param_5;
  fVar12 = *pfVar8;
  if (fVar12 <= fVar11) {
    uVar1 = *(ulong *)(param_5 + 2);
    uVar5 = *(ulong *)(param_5 + 4);
    if (fVar11 <= fVar12) {
      bVar6 = uVar5 < *(ulong *)(pfVar8 + 4);
      if (uVar1 != *(ulong *)(pfVar8 + 2)) {
        bVar6 = uVar1 < *(ulong *)(pfVar8 + 2);
      }
      if (bVar6) {
        return;
      }
    }
    *param_5 = fVar12;
    uVar13 = *(undefined8 *)(pfVar8 + 2);
    *(undefined8 *)(param_5 + 4) = *(undefined8 *)(pfVar8 + 4);
    *(undefined8 *)(param_5 + 2) = uVar13;
    while ((long)uVar9 <= lVar4 >> 1) {
      uVar3 = uVar9 << 1 | 1;
      uVar2 = uVar9 * 2 + 2;
      pfVar10 = (float *)(param_1 + uVar3 * 0x18);
      uVar9 = uVar3;
      if ((long)uVar2 < param_4) {
        fVar12 = pfVar10[6];
        if (fVar12 < *pfVar10) {
LAB_00b05210:
          uVar9 = uVar2;
          pfVar10 = pfVar10 + 6;
        }
        else if (fVar12 <= *pfVar10) {
          lVar7 = param_1 + uVar3 * 0x18;
          uVar3 = *(ulong *)(lVar7 + 8);
          bVar6 = *(ulong *)(pfVar10 + 10) < *(ulong *)(lVar7 + 0x10);
          if (*(ulong *)(pfVar10 + 8) != uVar3) {
            bVar6 = *(ulong *)(pfVar10 + 8) < uVar3;
          }
          if (bVar6) goto LAB_00b05210;
        }
      }
      fVar12 = *pfVar10;
      if (fVar11 < fVar12) break;
      if (fVar11 <= fVar12) {
        bVar6 = uVar5 < *(ulong *)(pfVar10 + 4);
        if (uVar1 != *(ulong *)(pfVar10 + 2)) {
          bVar6 = uVar1 < *(ulong *)(pfVar10 + 2);
        }
        if (bVar6) break;
      }
      *pfVar8 = fVar12;
      uVar13 = *(undefined8 *)(pfVar10 + 2);
      *(undefined8 *)(pfVar8 + 4) = *(undefined8 *)(pfVar10 + 4);
      *(undefined8 *)(pfVar8 + 2) = uVar13;
      pfVar8 = pfVar10;
    }
    *pfVar8 = fVar11;
    *(ulong *)(pfVar8 + 2) = uVar1;
    *(ulong *)(pfVar8 + 4) = uVar5;
  }
  return;
}


// ==== 00b0528c  FUN_00b0528c  size=116

void FUN_00b0528c(long *param_1,long param_2,long param_3)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_0199c630;
  param_1[2] = param_3;
  param_1[3] = (long)(param_1 + 3);
  *param_1 = (long)(puVar1 + 0x10);
  param_1[1] = param_2;
  param_1[4] = (long)(param_1 + 3);
  param_1[5] = 0;
  if (param_2 == 0) {
                    /* try { // try from 00b052c8 to 00b052e3 has its CatchHandler @ 00b05304 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(loader_) != nullptr",&DAT_0040e0d9,0);
  }
  if (param_3 != 0) {
    return;
  }
                    /* try { // try from 00b052e4 to 00b052ff has its CatchHandler @ 00b05300 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(loaderEnum_) != nullptr",&DAT_0040e0d9,0);
}


// ==== 00b05354  FUN_00b05354  size=112

void FUN_00b05354(long *param_1)

{
  long lVar1;
  long *__ptr;
  long *plVar2;
  
  *param_1 = (long)(PTR_DAT_0199c630 + 0x10);
  if (param_1[5] != 0) {
    lVar1 = param_1[3];
    __ptr = (long *)param_1[4];
    *(undefined8 *)(*__ptr + 8) = *(undefined8 *)(lVar1 + 8);
    **(long **)(lVar1 + 8) = *__ptr;
    param_1[5] = 0;
    while (__ptr != param_1 + 3) {
      plVar2 = (long *)__ptr[1];
      free(__ptr);
      __ptr = plVar2;
    }
  }
  return;
}


// ==== 00b053c4  FUN_00b053c4  size=116

void FUN_00b053c4(long *param_1)

{
  long lVar1;
  long *__ptr;
  long *plVar2;
  
  *param_1 = (long)(PTR_DAT_0199c630 + 0x10);
  if (param_1[5] != 0) {
    lVar1 = param_1[3];
    __ptr = (long *)param_1[4];
    *(undefined8 *)(*__ptr + 8) = *(undefined8 *)(lVar1 + 8);
    **(long **)(lVar1 + 8) = *__ptr;
    param_1[5] = 0;
    while (__ptr != param_1 + 3) {
      plVar2 = (long *)__ptr[1];
      free(__ptr);
      __ptr = plVar2;
    }
  }
  free(param_1);
  return;
}


// ==== 00b05438  FUN_00b05438  size=20

void FUN_00b05438(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  FUN_00b0544c(param_1,param_2,0,0,param_3,0);
  return;
}


// ==== 00b0544c  FUN_00b0544c  size=464

void FUN_00b0544c(undefined8 *param_1,long param_2,undefined8 param_3,long param_4,
                 undefined8 param_5,undefined4 param_6,uint param_7)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  long *plVar4;
  void *__dest;
  size_t __n;
  void *__src;
  undefined8 *puVar5;
  long *plVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 local_50;
  undefined8 uStack_48;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (((param_4 == 0) && ((param_7 & 1) != 0)) && (*(long *)(param_2 + 0x28) != 0)) {
    lVar7 = *(long *)(param_2 + 0x18);
    plVar4 = *(long **)(param_2 + 0x20);
    *(undefined8 *)(*plVar4 + 8) = *(undefined8 *)(lVar7 + 8);
    **(long **)(lVar7 + 8) = *plVar4;
    *(undefined8 *)(param_2 + 0x28) = 0;
    while (plVar4 != (long *)(param_2 + 0x18)) {
      plVar6 = (long *)plVar4[1];
      free(plVar4);
      plVar4 = plVar6;
    }
  }
                    /* try { // try from 00b054cc to 00b054d3 has its CatchHandler @ 00b0561c */
  if ((*(long *)(param_2 + 0x28) != 0) || (uVar3 = FUN_00b05678(param_2), (uVar3 & 1) != 0)) {
    plVar4 = *(long **)(param_2 + 0x20);
    lVar7 = plVar4[2];
    lVar2 = plVar4[3];
    *(long *)(*plVar4 + 8) = plVar4[1];
    *(long *)plVar4[1] = *plVar4;
    *(long *)(param_2 + 0x28) = *(long *)(param_2 + 0x28) + -1;
    free(plVar4);
                    /* try { // try from 00b05508 to 00b0551f has its CatchHandler @ 00b05624 */
    FUN_00bdc878(&local_68,0x7f7fffff,*(undefined8 *)(param_2 + 8),lVar7,lVar2,param_6);
    __src = (void *)*param_1;
    uVar3 = (long)local_60 - (long)local_68;
    if ((ulong)(param_1[2] - (long)__src >> 4) < (ulong)((long)uVar3 >> 6)) {
      if ((long)uVar3 < 0) {
                    /* try { // try from 00b05610 to 00b0561b has its CatchHandler @ 00b05620 */
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar7 = param_1[1];
                    /* try { // try from 00b0554c to 00b0554f has its CatchHandler @ 00b05620 */
      __dest = (void *)FUN_0068b3fc(uVar3 >> 2);
      __n = lVar7 - (long)__src;
      if (0 < (long)__n) {
        memcpy(__dest,__src,__n);
      }
      *param_1 = __dest;
      param_1[1] = (long)__dest + __n;
      param_1[2] = (void *)((long)__dest + ((long)uVar3 >> 6) * 0x10);
      if (__src != (void *)0x0) {
        free(__src);
      }
    }
    if (local_68 != local_60) {
      puVar5 = local_68;
      do {
        puVar1 = (undefined8 *)param_1[1];
        if (puVar1 == (undefined8 *)param_1[2]) {
                    /* try { // try from 00b055b8 to 00b055d7 has its CatchHandler @ 00b05634 */
          FUN_00732258(param_1,puVar5);
        }
        else {
          uVar8 = *puVar5;
          puVar1[1] = puVar5[1];
          *puVar1 = uVar8;
          param_1[1] = puVar1 + 2;
        }
        local_50 = *puVar5;
        uStack_48 = puVar5[1];
        FUN_00b05944(param_2 + 0x18,&local_50);
        puVar5 = puVar5 + 8;
      } while (puVar5 != local_60);
    }
    if (local_68 != (undefined8 *)0x0) {
      free(local_68);
    }
  }
  return;
}


// ==== 00b05670  FUN_00b05670  size=8

void FUN_00b05670(void)

{
  FUN_00b0544c();
  return;
}


// ==== 00b05678  FUN_00b05678  size=360

bool FUN_00b05678(long param_1)

{
  long *plVar1;
  long *plVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  long *local_50;
  undefined1 auStack_48 [8];
  int local_40;
  void *local_38;
  undefined8 local_30;
  
  plVar1 = (long *)(param_1 + 0x18);
  if (*(long *)(param_1 + 0x28) != 0) {
    lVar4 = *(long *)(param_1 + 0x18);
    plVar2 = *(long **)(param_1 + 0x20);
    *(undefined8 *)(*plVar2 + 8) = *(undefined8 *)(lVar4 + 8);
    **(long **)(lVar4 + 8) = *plVar2;
    *(undefined8 *)(param_1 + 0x28) = 0;
    while (plVar2 != plVar1) {
      plVar5 = (long *)plVar2[1];
      free(plVar2);
      plVar2 = plVar5;
    }
  }
  (**(code **)(**(long **)(param_1 + 0x10) + 0x10))(&local_50);
  plVar5 = local_50;
  local_50 = (long *)0x0;
                    /* try { // try from 00b056ec to 00b056f7 has its CatchHandler @ 00b057fc */
  FUN_00922d50(auStack_48,plVar5);
  plVar2 = local_50;
  if ((plVar5 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), plVar2 = local_50, lVar4 == 0)) {
    (**(code **)(*plVar5 + 0x10))(plVar5);
    plVar2 = local_50;
  }
  local_50 = plVar2;
  if ((plVar2 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar2 + 0x10))(plVar2);
  }
  if (local_40 == 0) {
                    /* try { // try from 00b057b8 to 00b057c7 has its CatchHandler @ 00b057e0 */
    FUN_00b05854(plVar1,plVar1,local_38,local_30,0);
    bVar3 = *(long *)(param_1 + 0x28) != 0;
  }
  else {
    if ((*(byte *)((long)PTR_PTR_0199c620 + 0x10) & 0xf) != 0) {
                    /* try { // try from 00b05744 to 00b05757 has its CatchHandler @ 00b057e4 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_0199c620,
                         *(undefined8 *)((long)PTR_PTR_0199c620 + 8),"Failed to enumerate PG data.",
                         0x1c);
    }
    bVar3 = false;
  }
  if (local_38 != (void *)0x0) {
    free(local_38);
  }
  return bVar3;
}


// ==== 00b05854  FUN_00b05854  size=192

long * FUN_00b05854(long param_1,long *param_2,long *param_3,long *param_4)

{
  long *plVar1;
  undefined8 *puVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  
  if (param_3 != param_4) {
    plVar1 = (long *)FUN_0068b3fc(0x20);
    *plVar1 = 0;
    lVar5 = *param_3;
    lVar4 = 1;
    plVar1[3] = param_3[1];
    plVar1[2] = lVar5;
    plVar3 = plVar1;
    for (param_3 = param_3 + 2; param_3 != param_4; param_3 = param_3 + 2) {
                    /* try { // try from 00b058a8 to 00b058af has its CatchHandler @ 00b05914 */
      puVar2 = (undefined8 *)FUN_0068b3fc(0x20);
      lVar5 = *param_3;
      lVar4 = lVar4 + 1;
      puVar2[3] = param_3[1];
      puVar2[2] = lVar5;
      plVar3[1] = (long)puVar2;
      *puVar2 = plVar3;
      plVar3 = (long *)plVar3[1];
    }
    *(long **)(*param_2 + 8) = plVar1;
    *plVar1 = *param_2;
    *param_2 = (long)plVar3;
    plVar3[1] = (long)param_2;
    *(long *)(param_1 + 0x10) = *(long *)(param_1 + 0x10) + lVar4;
    param_2 = plVar1;
  }
  return param_2;
}


// ==== 00b05944  FUN_00b05944  size=588

void FUN_00b05944(long ****param_1,undefined8 *param_2)

{
  long ****pppplVar1;
  long ***ppplVar2;
  bool bVar3;
  long ****pppplVar4;
  long ****pppplVar5;
  long ****pppplVar6;
  long ****pppplVar7;
  long ****pppplVar8;
  long lVar9;
  long ***ppplVar10;
  long ***local_38;
  long ***local_30;
  long local_28;
  
  local_28 = 0;
  local_38 = (long ***)&local_38;
  local_30 = (long ***)&local_38;
  pppplVar5 = (long ****)param_1[1];
  if (pppplVar5 != param_1) {
    if (&local_38 == param_1) {
      pppplVar4 = &local_38;
      do {
        pppplVar8 = (long ****)pppplVar5[1];
        ppplVar2 = pppplVar5[2];
        if ((ppplVar2 == (long ***)*param_2) &&
           (ppplVar10 = pppplVar5[3], ppplVar10 == (long ***)param_2[1])) {
          if (pppplVar8 == param_1) {
            bVar3 = true;
            pppplVar6 = param_1;
          }
          else {
            do {
              bVar3 = pppplVar8[2] == ppplVar2 && pppplVar8[3] == ppplVar10;
              pppplVar6 = pppplVar8;
              if (pppplVar8[2] != ppplVar2 || pppplVar8[3] != ppplVar10) break;
              pppplVar8 = (long ****)pppplVar8[1];
              pppplVar6 = param_1;
            } while (pppplVar8 != param_1);
          }
          if (pppplVar5 != pppplVar6) {
            pppplVar4 = (long ****)*pppplVar6;
            (*pppplVar5)[1] = (long **)pppplVar4[1];
            *pppplVar4[1] = (long **)*pppplVar5;
            local_38[1] = (long **)pppplVar5;
            *pppplVar5 = local_38;
            local_38 = (long ***)pppplVar4;
            pppplVar4[1] = (long ***)&local_38;
          }
          pppplVar8 = pppplVar6;
          if (!bVar3) {
            pppplVar8 = (long ****)pppplVar6[1];
          }
        }
        pppplVar5 = pppplVar8;
      } while (pppplVar5 != param_1);
    }
    else {
      pppplVar4 = &local_38;
      do {
        pppplVar8 = (long ****)pppplVar5[1];
        ppplVar2 = pppplVar5[2];
        if ((ppplVar2 == (long ***)*param_2) &&
           (ppplVar10 = pppplVar5[3], ppplVar10 == (long ***)param_2[1])) {
          pppplVar6 = pppplVar8;
          if (pppplVar8 == param_1) {
            bVar3 = true;
            pppplVar7 = param_1;
          }
          else {
            do {
              bVar3 = pppplVar6[2] == ppplVar2 && pppplVar6[3] == ppplVar10;
              pppplVar7 = pppplVar6;
              if (pppplVar6[2] != ppplVar2 || pppplVar6[3] != ppplVar10) break;
              pppplVar1 = pppplVar6 + 1;
              pppplVar6 = (long ****)*pppplVar1;
              pppplVar7 = param_1;
            } while ((long ****)*pppplVar1 != param_1);
          }
          if (pppplVar5 != pppplVar7) {
            pppplVar4 = (long ****)*pppplVar7;
            if (pppplVar4 == pppplVar5) {
              lVar9 = 1;
            }
            else {
              if (pppplVar8 == pppplVar4) {
                lVar9 = 0;
              }
              else {
                lVar9 = 0;
                do {
                  pppplVar8 = (long ****)pppplVar8[1];
                  lVar9 = lVar9 + 1;
                } while (pppplVar8 != pppplVar4);
              }
              lVar9 = lVar9 + 2;
            }
            param_1[2] = (long ***)((long)param_1[2] - lVar9);
            local_28 = local_28 + lVar9;
            (*pppplVar5)[1] = (long **)pppplVar4[1];
            *pppplVar4[1] = (long **)*pppplVar5;
            local_38[1] = (long **)pppplVar5;
            *pppplVar5 = local_38;
            local_38 = (long ***)pppplVar4;
            pppplVar4[1] = (long ***)&local_38;
          }
          pppplVar8 = pppplVar7;
          if (!bVar3) {
            pppplVar8 = (long ****)pppplVar7[1];
          }
        }
        pppplVar5 = pppplVar8;
      } while (pppplVar5 != param_1);
    }
    if (local_28 != 0) {
      (*local_30)[1] = (long *)pppplVar4[1];
      *pppplVar4[1] = *local_30;
      local_28 = 0;
      pppplVar5 = (long ****)local_30;
      while (pppplVar5 != &local_38) {
        pppplVar4 = (long ****)pppplVar5[1];
        free(pppplVar5);
        pppplVar5 = pppplVar4;
      }
    }
  }
  return;
}


// ==== 00b05b90  FUN_00b05b90  size=112

bool FUN_00b05b90(undefined8 *param_1,undefined8 *param_2,int *param_3,char *param_4)

{
  int iVar1;
  char cVar2;
  
  iVar1 = *param_3;
  cVar2 = *param_4;
  if ((iVar1 == 3 && cVar2 == '\x01') && (2 < (*(uint *)(PTR_PTR_019992f0 + 0x10) & 0xf))) {
    FUN_00b05c00(PTR_PTR_019992f0,3,
                 "T2S submap id: {}, map context uid: {}, Validation-in-tracker failed",0x44,
                 *param_2,*param_1,param_1[1]);
  }
  return iVar1 == 3 && cVar2 == '\x01';
}


// ==== 00b05c00  FUN_00b05c00  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b05c00(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 *local_130;
  undefined *puStack_128;
  undefined8 *local_120;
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
  local_130 = &local_138;
  local_120 = &local_148;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_01998980;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01998920;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00b05c90 to 00b05cbb has its CatchHandler @ 00b05d00 */
  local_148 = param_6;
  uStack_140 = param_7;
  local_138 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xff,&local_130,0);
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


// ==== 00b05d20  FUN_00b05d20  size=532

void FUN_00b05d20(long param_1)

{
  bool bVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  
  plVar3 = *(long **)(param_1 + 8);
  do {
    if (plVar3 == (long *)(param_1 + 0x10)) {
      *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x28);
      if (*(long *)(param_1 + 0x78) == 0) {
        return;
      }
                    /* WARNING: Could not recover jumptable at 0x00b05f2c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(param_1 + 0x70))(param_1 + 0x40);
      return;
    }
    lVar5 = plVar3[0x1e];
    if (lVar5 * 0x18 != 0) {
      uVar6 = lVar5 * 0x18 - 0x18;
      plVar4 = plVar3 + 0x12;
      plVar7 = plVar4;
      if (0x2f < uVar6) {
        uVar6 = uVar6 / 0x18 + 1;
        uVar8 = uVar6 & 0x1ffffffffffffffe;
        uVar2 = uVar8;
        plVar7 = plVar3 + 0x16;
        do {
          uVar2 = uVar2 - 2;
          plVar7[-3] = plVar7[-4];
          *plVar7 = plVar7[-1];
          plVar7 = plVar7 + 6;
        } while (uVar2 != 0);
        plVar7 = plVar4 + uVar8 * 3;
        if (uVar6 == uVar8) goto LAB_00b05dcc;
      }
      do {
        plVar7[1] = *plVar7;
        plVar7 = plVar7 + 3;
      } while (plVar7 != plVar4 + lVar5 * 3);
    }
LAB_00b05dcc:
    lVar5 = plVar3[0x11];
    if (lVar5 * 0x18 != 0) {
      uVar6 = lVar5 * 0x18 - 0x18;
      plVar4 = plVar3 + 5;
      plVar7 = plVar4;
      if (0x2f < uVar6) {
        uVar6 = uVar6 / 0x18 + 1;
        uVar8 = uVar6 & 0x1ffffffffffffffe;
        uVar2 = uVar8;
        plVar7 = plVar3 + 9;
        do {
          uVar2 = uVar2 - 2;
          plVar7[-3] = plVar7[-4];
          *plVar7 = plVar7[-1];
          plVar7 = plVar7 + 6;
        } while (uVar2 != 0);
        plVar7 = plVar4 + uVar8 * 3;
        if (uVar6 == uVar8) goto LAB_00b05e4c;
      }
      do {
        plVar7[1] = *plVar7;
        plVar7 = plVar7 + 3;
      } while (plVar7 != plVar4 + lVar5 * 3);
    }
LAB_00b05e4c:
    lVar5 = plVar3[0x2b];
    if (lVar5 * 0x18 != 0) {
      uVar6 = lVar5 * 0x18 - 0x18;
      plVar4 = plVar3 + 0x1f;
      plVar7 = plVar4;
      if (0x2f < uVar6) {
        uVar6 = uVar6 / 0x18 + 1;
        uVar8 = uVar6 & 0x1ffffffffffffffe;
        uVar2 = uVar8;
        plVar7 = plVar3 + 0x23;
        do {
          uVar2 = uVar2 - 2;
          plVar7[-3] = plVar7[-4];
          *plVar7 = plVar7[-1];
          plVar7 = plVar7 + 6;
        } while (uVar2 != 0);
        plVar7 = plVar4 + uVar8 * 3;
        if (uVar6 == uVar8) goto LAB_00b05ecc;
      }
      do {
        plVar7[1] = *plVar7;
        plVar7 = plVar7 + 3;
      } while (plVar7 != plVar4 + lVar5 * 3);
    }
LAB_00b05ecc:
    plVar4 = (long *)plVar3[1];
    if ((long *)plVar3[1] == (long *)0x0) {
      plVar4 = plVar3 + 2;
      bVar1 = *(long **)*plVar4 != plVar3;
      plVar3 = (long *)*plVar4;
      if (bVar1) {
        do {
          lVar5 = *plVar4;
          plVar4 = (long *)(lVar5 + 0x10);
          plVar3 = (long *)*plVar4;
        } while (*plVar3 != lVar5);
      }
    }
    else {
      do {
        plVar3 = plVar4;
        plVar4 = (long *)*plVar3;
      } while ((long *)*plVar3 != (long *)0x0);
    }
  } while( true );
}


// ==== 00b05f34  FUN_00b05f34  size=520

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b05f34(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined *puVar7;
  
  uVar2 = _UNK_00415c78;
  uVar1 = _DAT_00415c70;
  param_1[6] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  param_1[0x20] = 0;
  param_1[0x31] = 0;
  param_1[0x3a] = 0;
  param_1[0x5c] = 0;
  *(undefined1 *)(param_1 + 0x88) = 0;
  param_1[0x92] = 0;
  param_1[0xa4] = 0;
  param_1[5] = uVar2;
  param_1[4] = uVar1;
  puVar7 = PTR_DAT_0199c638;
  puVar6 = PTR_DAT_0199af30;
  puVar5 = PTR_FUN_01997b20;
  puVar4 = PTR_DAT_01997870;
  puVar3 = PTR_DAT_01997720;
  param_1[1] = 0xffffffffffffffff;
  param_1[2] = 0xffffffffffffffff;
  *param_1 = 0xffffffffffffffff;
  param_1[0x76] = 0;
  param_1[0x75] = 0;
  param_1[0x78] = 0;
  param_1[0x77] = 0;
  param_1[0x7a] = 0;
  param_1[0x79] = 0;
  param_1[0x7c] = 0;
  param_1[0x7b] = 0;
  param_1[0x7e] = 0;
  param_1[0x7d] = 0;
  param_1[0x80] = 0;
  param_1[0x7f] = 0;
  param_1[0x82] = 0;
  param_1[0x81] = 0;
  param_1[0x84] = 0;
  param_1[0x83] = 0;
  param_1[0x86] = 0;
  param_1[0x85] = 0;
  param_1[0xc] = 0;
  param_1[0xb] = 0;
  param_1[0xac] = 0;
  param_1[0xe] = 0;
  param_1[0xd] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0x73] = 0;
  param_1[0x72] = 0;
  param_1[0x6f] = 0;
  param_1[0x6e] = 0;
  param_1[0x71] = 0;
  param_1[0x70] = 0;
  param_1[0x6d] = 0;
  param_1[0x6c] = 0;
  param_1[0x6b] = 0;
  param_1[0x6a] = 0;
  param_1[0xb4] = puVar5;
  param_1[0xb6] = param_1 + 0xb7;
  param_1[0xb5] = 0;
  param_1[0xb8] = 0;
  param_1[0xb7] = 0;
  param_1[0xbb] = 0;
  param_1[0xba] = 0;
  param_1[0xb9] = param_1 + 0xba;
  param_1[0xd5] = 0;
  param_1[0xd4] = 0;
  param_1[0xd6] = 0;
  param_1[0xd1] = 0;
  param_1[0xd0] = 0;
  param_1[0xcf] = 0;
  param_1[0xce] = 0;
  param_1[0xcd] = 0;
  param_1[0xcc] = 0;
  param_1[0xcb] = 0;
  param_1[0xca] = 0;
  param_1[0xd2] = 0;
  param_1[0xc9] = 0;
  param_1[200] = 0;
  param_1[0xd7] = 0x3ff0000000000000;
  param_1[0xd9] = 0;
  param_1[0xd8] = 0;
  param_1[0xda] = 0;
  param_1[0xdd] = 0;
  param_1[0xdc] = 0;
  param_1[0xde] = 0;
  param_1[0xdf] = 0x3ff0000000000000;
  param_1[0xe1] = 0;
  param_1[0xe0] = 0;
  param_1[0xe2] = 0;
  param_1[0xf5] = 0;
  param_1[0xf4] = 0;
  param_1[0xf6] = 0;
  param_1[0xe6] = 0;
  *(undefined4 *)(param_1 + 0xe7) = 0;
  param_1[0xe5] = 0;
  param_1[0xe4] = 0;
  param_1[0xe9] = 0;
  param_1[0xe8] = 0;
  param_1[0xeb] = 0;
  param_1[0xea] = 0;
  param_1[0xed] = 0;
  param_1[0xec] = 0;
  *(undefined1 *)(param_1 + 0xee) = 0;
  param_1[0xf7] = 0x3ff0000000000000;
  param_1[0xf9] = 0;
  param_1[0xf8] = 0;
  param_1[0xfa] = 0;
                    /* try { // try from 00b0610c to 00b06113 has its CatchHandler @ 00b0613c */
  FUN_00b064ac(param_1 + 0xfc,param_2,*(undefined4 *)(puVar7 + 0x10),*(undefined4 *)(puVar4 + 0x10),
               *(undefined4 *)(puVar6 + 0x10),(puVar3[0x10] & 1) == 0);
  param_1[0xfe] = 0xbff0000000000000;
  *(undefined1 *)(param_1 + 0xff) = 0;
  return;
}


// ==== 00b064ac  FUN_00b064ac  size=264

void FUN_00b064ac(undefined8 *param_1)

{
  long *plVar1;
  long local_c8;
  long local_c0;
  long lStack_b8;
  long local_b0;
  long local_a8;
  long lStack_a0;
  long local_98;
  void *local_90;
  void *pvStack_88;
  long local_80;
  long local_78;
  long lStack_70;
  long local_68;
  undefined4 local_60;
  long local_58;
  long lStack_50;
  long local_48;
  long lStack_40;
  long local_38;
  long lStack_30;
  long local_28;
  
  FUN_00b06f04(&local_c8);
                    /* try { // try from 00b064cc to 00b064d3 has its CatchHandler @ 00b065b4 */
  plVar1 = (long *)FUN_0068b3fc(0xc0);
  plVar1[2] = 0;
  *plVar1 = (long)(PTR_DAT_0199c640 + 0x10);
  plVar1[1] = 0;
  plVar1[3] = local_c8;
  plVar1[5] = lStack_b8;
  plVar1[4] = local_c0;
  plVar1[6] = local_b0;
  plVar1[0xe] = lStack_70;
  plVar1[0xd] = local_78;
  plVar1[9] = local_98;
  plVar1[8] = lStack_a0;
  plVar1[7] = local_a8;
  plVar1[0xc] = local_80;
  plVar1[0x14] = lStack_40;
  plVar1[0x13] = local_48;
  *(undefined4 *)(plVar1 + 0x10) = local_60;
  plVar1[0xf] = local_68;
  plVar1[0xb] = (long)pvStack_88;
  plVar1[10] = (long)local_90;
  plVar1[0x12] = lStack_50;
  plVar1[0x11] = local_58;
  plVar1[0x16] = lStack_30;
  plVar1[0x15] = local_38;
  plVar1[0x17] = local_28;
  *param_1 = plVar1 + 3;
  param_1[1] = plVar1;
  local_c0 = 0;
  lStack_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  lStack_a0 = 0;
  local_98 = 0;
  local_90 = (void *)0x0;
  pvStack_88 = (void *)0x0;
  local_80 = 0;
  local_78 = 0;
  lStack_70 = 0;
  local_68 = 0;
  lStack_50 = 0;
  local_38 = 0;
  lStack_30 = 0;
  local_28 = 0;
  FUN_0176bf28(&local_58);
  local_68 = 0;
  if (local_90 != (void *)0x0) {
    pvStack_88 = local_90;
    free(local_90);
  }
  return;
}


// ==== 00b065f4  FUN_00b065f4  size=52

void FUN_00b065f4(long param_1)

{
  undefined8 *puVar1;
  
  puVar1 = *(undefined8 **)(param_1 + 0x7e0);
  *puVar1 = 0xffffffffffffffff;
  puVar1[3] = 0;
  puVar1[6] = 0;
  puVar1[0xc] = 0;
  puVar1[8] = puVar1[7];
  puVar1[0x13] = puVar1[0x12];
  *(undefined1 *)(param_1 + 0x7f8) = 0;
  *(undefined1 *)(param_1 + 0x530) = 0;
  return;
}


// ==== 00b06628  FUN_00b06628  size=2268

void FUN_00b06628(long param_1)

{
  char cVar1;
  undefined *puVar2;
  bool bVar3;
  long lVar4;
  void *pvVar5;
  long *plVar6;
  undefined8 *puVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  long *plVar12;
  undefined8 *puVar13;
  long lVar14;
  undefined8 *puVar15;
  int *piVar16;
  
  puVar2 = PTR_DAT_01997970;
  lVar14 = *(long *)(param_1 + 0x188);
  if (lVar14 != 0) {
    piVar16 = (int *)(param_1 + lVar14 * 0x20 + 0x100);
    do {
      if (*(long *)(piVar16 + -4) != 0) {
        FUN_0192a790(0xffffffff,puVar2 + (long)*piVar16 * 4);
      }
      plVar12 = *(long **)(piVar16 + -2);
      if ((plVar12 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar4 == 0)) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        FUN_01910a4c(plVar12);
      }
      lVar14 = lVar14 + -1;
      piVar16 = piVar16 + -8;
    } while (lVar14 != 0);
  }
  lVar14 = *(long *)(param_1 + 0x1d0);
  *(undefined8 *)(param_1 + 0x188) = 0;
  if (lVar14 != 0) {
    puVar7 = (undefined8 *)(param_1 + lVar14 * 0x10 + 0x188);
    do {
      plVar12 = (long *)*puVar7;
      if ((plVar12 != (long *)0x0) &&
         (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar4 == 0)) {
        (**(code **)(*plVar12 + 0x10))(plVar12);
        FUN_01910a4c(plVar12);
      }
      lVar14 = lVar14 + -1;
      puVar7 = puVar7 + -2;
    } while (lVar14 != 0);
  }
  lVar14 = *(long *)(param_1 + 0x350);
  *(undefined8 *)(param_1 + 0x1d0) = 0;
  *(undefined8 *)(param_1 + 0x2e0) = 0;
  if (lVar14 * 0x18 != 0) {
    uVar9 = lVar14 * 0x18 - 0x18;
    puVar7 = (undefined8 *)(param_1 + 0x2f0);
    puVar13 = puVar7;
    if (0x2f < uVar9) {
      uVar9 = uVar9 / 0x18 + 1;
      uVar10 = uVar9 & 0x1ffffffffffffffe;
      puVar13 = (undefined8 *)(param_1 + 0x310);
      uVar11 = uVar10;
      do {
        uVar11 = uVar11 - 2;
        puVar13[-3] = puVar13[-4];
        *puVar13 = puVar13[-1];
        puVar13 = puVar13 + 6;
      } while (uVar11 != 0);
      puVar13 = puVar7 + uVar10 * 3;
      if (uVar9 == uVar10) goto LAB_00b067a4;
    }
    do {
      puVar13[1] = *puVar13;
      puVar13 = puVar13 + 3;
    } while (puVar13 != puVar7 + lVar14 * 3);
  }
LAB_00b067a4:
  lVar14 = *(long *)(param_1 + 0x100);
  if (lVar14 * 0x18 != 0) {
    uVar9 = lVar14 * 0x18 - 0x18;
    puVar7 = (undefined8 *)(param_1 + 0x88);
    puVar13 = puVar7;
    if (0x2f < uVar9) {
      uVar9 = uVar9 / 0x18 + 1;
      uVar10 = uVar9 & 0x1ffffffffffffffe;
      puVar13 = (undefined8 *)(param_1 + 0xa8);
      uVar11 = uVar10;
      do {
        uVar11 = uVar11 - 2;
        puVar13[-3] = puVar13[-4];
        *puVar13 = puVar13[-1];
        puVar13 = puVar13 + 6;
      } while (uVar11 != 0);
      puVar13 = puVar7 + uVar10 * 3;
      if (uVar9 == uVar10) goto LAB_00b06834;
    }
    do {
      puVar13[1] = *puVar13;
      puVar13 = puVar13 + 3;
    } while (puVar13 != puVar7 + lVar14 * 3);
  }
LAB_00b06834:
  puVar13 = *(undefined8 **)(param_1 + 0x358);
  puVar7 = *(undefined8 **)(param_1 + 0x360);
  while (puVar15 = puVar7, puVar15 != puVar13) {
    puVar7 = puVar15 + -3;
    pvVar5 = (void *)*puVar7;
    if (pvVar5 != (void *)0x0) {
      puVar15[-2] = pvVar5;
      free(pvVar5);
    }
  }
  puVar15 = *(undefined8 **)(param_1 + 0x668);
  *(undefined8 **)(param_1 + 0x360) = puVar13;
  puVar7 = *(undefined8 **)(param_1 + 0x670);
  while (puVar13 = puVar7, puVar13 != puVar15) {
    puVar7 = puVar13 + -3;
    pvVar5 = (void *)*puVar7;
    if (pvVar5 != (void *)0x0) {
      puVar13[-2] = pvVar5;
      free(pvVar5);
    }
  }
  *(undefined8 **)(param_1 + 0x670) = puVar15;
  *(undefined8 *)(param_1 + 0x660) = 0;
  *(undefined8 *)(param_1 + 0x650) = *(undefined8 *)(param_1 + 0x648);
  *(undefined8 *)(param_1 + 0x378) = *(undefined8 *)(param_1 + 0x370);
  *(undefined8 *)(param_1 + 0x390) = *(undefined8 *)(param_1 + 0x388);
  *(undefined8 *)(param_1 + 0x3b0) = *(undefined8 *)(param_1 + 0x3a8);
  *(undefined8 *)(param_1 + 0x3c8) = *(undefined8 *)(param_1 + 0x3c0);
  *(undefined8 *)(param_1 + 0x3e0) = *(undefined8 *)(param_1 + 0x3d8);
  if (*(char *)(param_1 + 0x440) != '\0') {
    *(undefined1 *)(param_1 + 0x440) = 0;
  }
  *(undefined8 *)(param_1 + 0x728) = *(undefined8 *)(param_1 + 0x720);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_1 + 0x70);
  *(undefined8 *)(param_1 + 0x688) = *(undefined8 *)(param_1 + 0x680);
  plVar12 = *(long **)(param_1 + 0x5b0);
  while (plVar12 != (long *)(param_1 + 0x5b8)) {
    lVar14 = plVar12[0x11];
    if (lVar14 * 0x18 != 0) {
      uVar9 = lVar14 * 0x18 - 0x18;
      plVar6 = plVar12 + 5;
      plVar8 = plVar6;
      if (0x2f < uVar9) {
        uVar9 = uVar9 / 0x18 + 1;
        uVar10 = uVar9 & 0x1ffffffffffffffe;
        plVar8 = plVar12 + 9;
        uVar11 = uVar10;
        do {
          uVar11 = uVar11 - 2;
          plVar8[-3] = plVar8[-4];
          *plVar8 = plVar8[-1];
          plVar8 = plVar8 + 6;
        } while (uVar11 != 0);
        plVar8 = plVar6 + uVar10 * 3;
        if (uVar9 == uVar10) goto LAB_00b069bc;
      }
      do {
        plVar8[1] = *plVar8;
        plVar8 = plVar8 + 3;
      } while (plVar8 != plVar6 + lVar14 * 3);
    }
LAB_00b069bc:
    lVar14 = plVar12[0x1e];
    if (lVar14 * 0x18 != 0) {
      uVar9 = lVar14 * 0x18 - 0x18;
      plVar6 = plVar12 + 0x12;
      plVar8 = plVar6;
      if (0x2f < uVar9) {
        uVar9 = uVar9 / 0x18 + 1;
        uVar10 = uVar9 & 0x1ffffffffffffffe;
        plVar8 = plVar12 + 0x16;
        uVar11 = uVar10;
        do {
          uVar11 = uVar11 - 2;
          plVar8[-3] = plVar8[-4];
          *plVar8 = plVar8[-1];
          plVar8 = plVar8 + 6;
        } while (uVar11 != 0);
        plVar8 = plVar6 + uVar10 * 3;
        if (uVar9 == uVar10) goto LAB_00b06a3c;
      }
      do {
        plVar8[1] = *plVar8;
        plVar8 = plVar8 + 3;
      } while (plVar8 != plVar6 + lVar14 * 3);
    }
LAB_00b06a3c:
    if (plVar12[0x2b] * 0x18 != 0) {
      plVar6 = plVar12 + 0x1f;
      plVar8 = plVar6 + plVar12[0x2b] * 3;
      do {
        lVar14 = *plVar6;
        uVar9 = plVar6[1] - lVar14;
        if (uVar9 != 0) {
          memset((void *)(plVar6[1] + (uVar9 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
                 uVar9 & 0xfffffffffffffffe);
        }
        plVar6[1] = lVar14;
        plVar6 = plVar6 + 3;
      } while (plVar6 != plVar8);
    }
    lVar14 = plVar12[0x38];
    if (lVar14 * 0x18 != 0) {
      uVar9 = lVar14 * 0x18 - 0x18;
      plVar6 = plVar12 + 0x2c;
      plVar8 = plVar6;
      if (0x2f < uVar9) {
        uVar9 = uVar9 / 0x18 + 1;
        uVar10 = uVar9 & 0x1ffffffffffffffe;
        plVar8 = plVar12 + 0x30;
        uVar11 = uVar10;
        do {
          uVar11 = uVar11 - 2;
          plVar8[-3] = plVar8[-4];
          *plVar8 = plVar8[-1];
          plVar8 = plVar8 + 6;
        } while (uVar11 != 0);
        plVar8 = plVar6 + uVar10 * 3;
        if (uVar9 == uVar10) goto LAB_00b06b10;
      }
      do {
        plVar8[1] = *plVar8;
        plVar8 = plVar8 + 3;
      } while (plVar8 != plVar6 + lVar14 * 3);
    }
LAB_00b06b10:
    plVar6 = (long *)plVar12[1];
    if ((long *)plVar12[1] == (long *)0x0) {
      plVar6 = plVar12 + 2;
      bVar3 = *(long **)*plVar6 != plVar12;
      plVar12 = (long *)*plVar6;
      if (bVar3) {
        do {
          lVar14 = *plVar6;
          plVar6 = (long *)(lVar14 + 0x10);
          plVar12 = (long *)*plVar6;
        } while (*plVar12 != lVar14);
      }
    }
    else {
      do {
        plVar12 = plVar6;
        plVar6 = (long *)*plVar12;
      } while ((long *)*plVar12 != (long *)0x0);
    }
  }
  plVar12 = *(long **)(param_1 + 0x5c8);
  while (plVar12 != (long *)(param_1 + 0x5d0)) {
    lVar14 = plVar12[0x11];
    if (lVar14 * 0x18 != 0) {
      uVar9 = lVar14 * 0x18 - 0x18;
      plVar6 = plVar12 + 5;
      plVar8 = plVar6;
      if (0x2f < uVar9) {
        uVar9 = uVar9 / 0x18 + 1;
        uVar10 = uVar9 & 0x1ffffffffffffffe;
        plVar8 = plVar12 + 9;
        uVar11 = uVar10;
        do {
          uVar11 = uVar11 - 2;
          plVar8[-3] = plVar8[-4];
          *plVar8 = plVar8[-1];
          plVar8 = plVar8 + 6;
        } while (uVar11 != 0);
        plVar8 = plVar6 + uVar10 * 3;
        if (uVar9 == uVar10) goto LAB_00b06c08;
      }
      do {
        plVar8[1] = *plVar8;
        plVar8 = plVar8 + 3;
      } while (plVar8 != plVar6 + lVar14 * 3);
    }
LAB_00b06c08:
    lVar14 = plVar12[0x1e];
    if (lVar14 * 0x18 != 0) {
      uVar9 = lVar14 * 0x18 - 0x18;
      plVar6 = plVar12 + 0x12;
      plVar8 = plVar6;
      if (0x2f < uVar9) {
        uVar9 = uVar9 / 0x18 + 1;
        uVar10 = uVar9 & 0x1ffffffffffffffe;
        plVar8 = plVar12 + 0x16;
        uVar11 = uVar10;
        do {
          uVar11 = uVar11 - 2;
          plVar8[-3] = plVar8[-4];
          *plVar8 = plVar8[-1];
          plVar8 = plVar8 + 6;
        } while (uVar11 != 0);
        plVar8 = plVar6 + uVar10 * 3;
        if (uVar9 == uVar10) goto LAB_00b06c88;
      }
      do {
        plVar8[1] = *plVar8;
        plVar8 = plVar8 + 3;
      } while (plVar8 != plVar6 + lVar14 * 3);
    }
LAB_00b06c88:
    if (plVar12[0x2b] * 0x18 != 0) {
      plVar6 = plVar12 + 0x1f;
      plVar8 = plVar6 + plVar12[0x2b] * 3;
      do {
        lVar14 = *plVar6;
        uVar9 = plVar6[1] - lVar14;
        if (uVar9 != 0) {
          memset((void *)(plVar6[1] + (uVar9 - 2 >> 1 ^ 0xffffffffffffffff) * 2),0xff,
                 uVar9 & 0xfffffffffffffffe);
        }
        plVar6[1] = lVar14;
        plVar6 = plVar6 + 3;
      } while (plVar6 != plVar8);
    }
    lVar14 = plVar12[0x38];
    if (lVar14 * 0x18 != 0) {
      uVar9 = lVar14 * 0x18 - 0x18;
      plVar6 = plVar12 + 0x2c;
      plVar8 = plVar6;
      if (0x2f < uVar9) {
        uVar9 = uVar9 / 0x18 + 1;
        uVar10 = uVar9 & 0x1ffffffffffffffe;
        plVar8 = plVar12 + 0x30;
        uVar11 = uVar10;
        do {
          uVar11 = uVar11 - 2;
          plVar8[-3] = plVar8[-4];
          *plVar8 = plVar8[-1];
          plVar8 = plVar8 + 6;
        } while (uVar11 != 0);
        plVar8 = plVar6 + uVar10 * 3;
        if (uVar9 == uVar10) goto LAB_00b06d5c;
      }
      do {
        plVar8[1] = *plVar8;
        plVar8 = plVar8 + 3;
      } while (plVar8 != plVar6 + lVar14 * 3);
    }
LAB_00b06d5c:
    plVar6 = (long *)plVar12[1];
    if ((long *)plVar12[1] == (long *)0x0) {
      plVar6 = plVar12 + 2;
      bVar3 = *(long **)*plVar6 != plVar12;
      plVar12 = (long *)*plVar6;
      if (bVar3) {
        do {
          lVar14 = *plVar6;
          plVar6 = (long *)(lVar14 + 0x10);
          plVar12 = (long *)*plVar6;
        } while (*plVar12 != lVar14);
      }
    }
    else {
      do {
        plVar12 = plVar6;
        plVar6 = (long *)*plVar12;
      } while ((long *)*plVar12 != (long *)0x0);
    }
  }
  lVar14 = *(long *)(param_1 + 0x640);
  if (lVar14 * 0x18 != 0) {
    uVar9 = lVar14 * 0x18 - 0x18;
    puVar7 = (undefined8 *)(param_1 + 0x5e0);
    puVar13 = puVar7;
    if (0x2f < uVar9) {
      uVar9 = uVar9 / 0x18 + 1;
      uVar10 = uVar9 & 0x1ffffffffffffffe;
      puVar13 = (undefined8 *)(param_1 + 0x600);
      uVar11 = uVar10;
      do {
        uVar11 = uVar11 - 2;
        puVar13[-3] = puVar13[-4];
        *puVar13 = puVar13[-1];
        puVar13 = puVar13 + 6;
      } while (uVar11 != 0);
      puVar13 = puVar7 + uVar10 * 3;
      if (uVar9 == uVar10) goto LAB_00b06e34;
    }
    do {
      puVar13[1] = *puVar13;
      puVar13 = puVar13 + 3;
    } while (puVar13 != puVar7 + lVar14 * 3);
  }
LAB_00b06e34:
  puVar7 = *(undefined8 **)(param_1 + 0x7e0);
  *(undefined8 *)(param_1 + 0x748) = 0;
  *(undefined8 *)(param_1 + 0x740) = 0;
  *puVar7 = 0xffffffffffffffff;
  puVar7[3] = 0;
  puVar7[6] = 0;
  puVar7[0xc] = 0;
  puVar7[8] = puVar7[7];
  puVar7[0x13] = puVar7[0x12];
  plVar12 = *(long **)(param_1 + 0x768);
  *(undefined8 *)(param_1 + 0x760) = 0;
  *(undefined8 *)(param_1 + 0x768) = 0;
  if ((plVar12 == (long *)0x0) ||
     (lVar14 = FUN_0192a880(0xffffffffffffffff,plVar12 + 1), lVar14 != 0)) {
    cVar1 = *(char *)(param_1 + 0x530);
  }
  else {
    (**(code **)(*plVar12 + 0x10))(plVar12);
    FUN_01910a4c(plVar12);
    cVar1 = *(char *)(param_1 + 0x530);
  }
  if ((cVar1 == '\0') && (*(long **)(param_1 + 0x560) != (long *)0x0)) {
    (**(code **)(**(long **)(param_1 + 0x560) + 0x30))();
  }
  if (*(long *)(param_1 + 0x5a8) == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00b06ee8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x5a0))(param_1 + 0x570);
  return;
}


// ==== 00b06f04  FUN_00b06f04  size=436

void FUN_00b06f04(undefined8 *param_1,undefined8 param_2,undefined4 param_3,int param_4,int param_5,
                 uint param_6)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  undefined4 local_90 [2];
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  
  lVar6 = FUN_016f102c(param_2,(long)param_4 * 0x34,4);
  if ((param_4 != -1) && ((param_4 == 0 || (lVar6 != 0)))) {
    lVar10 = (long)param_4;
    if ((param_6 & 1) == 0) {
      lVar9 = FUN_016f102c(param_2,lVar10 * 0x28,8);
      if ((param_4 != 0) && (lVar9 == 0)) goto LAB_00b070a8;
      param_1[2] = lVar6;
      param_1[3] = 0;
      param_1[4] = lVar10;
      param_1[5] = lVar9;
      puVar2 = PTR_FUN_01999138;
      *param_1 = 0xffffffffffffffff;
      param_1[1] = lVar10;
      puVar3 = PTR_free_01999140;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      param_1[7] = 0;
      param_1[6] = 0;
      param_1[9] = 0;
      param_1[8] = 0;
      param_1[0xb] = 0;
      param_1[10] = 0;
      param_1[0xd] = 0;
      param_1[0xc] = 0;
      *(undefined4 *)(param_1 + 0xd) = 0xffffffff;
      param_1[0xe] = 0x101000000000000;
      param_1[0xf] = 0;
      param_1[0x10] = puVar2;
      param_1[0x11] = puVar3;
      param_1[0x14] = 0;
    }
    else {
      if (param_4 == 0) {
        lVar7 = 0;
        lVar9 = 0;
      }
      else {
        if (param_4 < 0) {
                    /* WARNING: Subroutine does not return */
          FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
        }
        lVar7 = FUN_0068b3fc(lVar10 * 8);
        lVar9 = lVar7 + lVar10 * 8;
      }
      uVar1 = param_5 * param_4;
                    /* try { // try from 00b06ff8 to 00b07003 has its CatchHandler @ 00b070bc */
      lVar8 = FUN_016f102c(param_2,-(ulong)(uVar1 >> 0x1f) & 0xffffffc000000000 | (ulong)uVar1 << 6,
                           0x10);
      if ((uVar1 == 0xffffffff) || ((uVar1 != 0 && (lVar8 == 0)))) goto LAB_00b070a8;
                    /* try { // try from 00b07018 to 00b0702b has its CatchHandler @ 00b070b8 */
      FUN_016efd18(local_90,param_3,(ulong)uVar1);
      uVar5 = uStack_60;
      uVar4 = local_68;
      param_1[4] = 0;
      param_1[3] = 0;
      param_1[6] = 0;
      param_1[5] = 0;
      param_1[0xf] = uStack_80;
      param_1[0xe] = local_88;
      param_1[0x11] = uStack_70;
      param_1[0x10] = local_78;
      param_1[1] = lVar10;
      param_1[2] = lVar6;
      param_1[7] = lVar7;
      param_1[8] = lVar7;
      param_1[0xb] = lVar8;
      param_1[0xc] = 0;
      uStack_80 = 0;
      local_68 = 0;
      uStack_60 = 0;
      *param_1 = 0xffffffffffffffff;
      param_1[9] = lVar9;
      param_1[10] = (long)(int)uVar1;
      *(undefined4 *)(param_1 + 0xd) = local_90[0];
      param_1[0x13] = uVar5;
      param_1[0x12] = uVar4;
      param_1[0x14] = local_58;
      local_58 = 0;
      FUN_0176bf28(&local_88);
    }
    return;
  }
LAB_00b070a8:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00b070d4  FUN_00b070d4  size=20

void FUN_00b070d4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199c640 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00b070e8  FUN_00b070e8  size=40

void FUN_00b070e8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199c640 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00b07110  FUN_00b07110  size=68

void FUN_00b07110(long param_1)

{
  void *pvVar1;
  
  pvVar1 = *(void **)(param_1 + 0xa8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xb0) = pvVar1;
    free(pvVar1);
  }
  FUN_0176bf28(param_1 + 0x88);
  pvVar1 = *(void **)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x78) = 0;
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x58) = pvVar1;
    free(pvVar1);
  }
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  return;
}


// ==== 00b07414  FUN_00b07414  size=20

byte FUN_00b07414(void)

{
  return PTR_DAT_01998170[0x10] & 1;
}


// ==== 00b07428  FUN_00b07428  size=1716

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b07428(char *param_1,char *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,long param_6)

{
  char *pcVar1;
  undefined *puVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  undefined *puVar6;
  bool bVar7;
  long *plVar8;
  undefined8 *puVar9;
  long *plVar10;
  void *__ptr;
  undefined8 uVar11;
  long lVar12;
  undefined8 uVar13;
  long *local_750;
  long *local_748;
  undefined8 uStack_740;
  undefined4 local_734;
  long *local_730;
  undefined8 uStack_728;
  undefined8 uStack_720;
  undefined8 uStack_718;
  undefined4 local_710;
  undefined8 local_708;
  undefined8 uStack_700;
  undefined2 local_6f8;
  undefined4 local_6f6;
  undefined8 local_6f0;
  undefined8 uStack_6e8;
  undefined8 uStack_6e0;
  undefined8 uStack_6d8;
  undefined8 local_6d0;
  undefined8 uStack_6c8;
  undefined8 uStack_6c0;
  undefined8 uStack_6b8;
  undefined8 local_6b0;
  undefined8 uStack_6a8;
  undefined8 uStack_6a0;
  undefined8 uStack_698;
  undefined8 local_690;
  undefined8 uStack_688;
  undefined8 uStack_680;
  undefined8 uStack_678;
  undefined8 local_670;
  undefined8 uStack_668;
  undefined8 uStack_660;
  undefined8 uStack_658;
  undefined8 local_650;
  undefined8 uStack_648;
  undefined8 uStack_640;
  undefined5 uStack_638;
  undefined3 local_633;
  undefined5 uStack_630;
  undefined8 uStack_62b;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 local_610;
  undefined8 uStack_608;
  undefined8 uStack_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  undefined8 uStack_5e8;
  undefined8 uStack_5e0;
  undefined8 uStack_5d8;
  undefined4 local_5d0;
  undefined8 local_5c0;
  undefined4 local_5b8;
  undefined8 local_5b4;
  undefined8 uStack_5ac;
  undefined8 local_5a0;
  undefined8 uStack_598;
  undefined8 uStack_590;
  undefined8 uStack_588;
  undefined8 local_580;
  undefined8 uStack_578;
  undefined8 uStack_570;
  undefined8 uStack_568;
  undefined8 local_560;
  undefined8 local_550;
  undefined4 local_540;
  undefined8 local_530;
  undefined8 uStack_528;
  undefined8 local_520;
  undefined4 local_518;
  undefined4 local_510;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  undefined4 local_4e8;
  undefined4 local_4e0;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined4 local_4b8;
  undefined4 local_4b0;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  undefined4 local_488;
  undefined4 local_480;
  undefined8 local_470;
  undefined8 uStack_468;
  undefined8 local_460;
  undefined4 local_458;
  undefined4 local_450;
  undefined8 local_440;
  undefined8 uStack_438;
  undefined8 local_430;
  undefined4 local_428;
  undefined4 local_420;
  undefined8 local_410;
  undefined8 uStack_408;
  undefined8 local_400;
  undefined4 local_3f8;
  undefined4 local_3f0;
  undefined8 local_3e0;
  undefined8 uStack_3d8;
  undefined8 local_3d0;
  undefined4 local_3c8;
  undefined4 local_3c0;
  undefined8 local_3b0;
  undefined8 uStack_3a8;
  undefined8 local_3a0;
  undefined4 local_398;
  undefined4 local_390;
  undefined8 local_380;
  undefined8 uStack_378;
  undefined8 local_370;
  undefined4 local_368;
  undefined4 local_360;
  undefined8 local_350;
  undefined8 uStack_348;
  undefined8 local_340;
  undefined4 local_338;
  undefined4 local_330;
  undefined8 local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  undefined4 local_308;
  undefined4 local_300;
  undefined8 local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  undefined4 local_2d8;
  undefined4 local_2d0;
  undefined8 local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  undefined4 local_2a8;
  undefined4 local_2a0;
  undefined8 local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  undefined4 local_278;
  undefined4 local_270;
  undefined8 local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined4 local_248;
  undefined4 local_240;
  undefined8 local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined4 local_218;
  undefined4 local_210;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined4 local_1e8;
  undefined4 local_1e0;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined4 local_1b8;
  undefined4 local_1b0;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined4 local_188;
  undefined4 local_180;
  undefined1 local_17c;
  undefined4 local_178;
  undefined1 local_174;
  undefined4 local_170;
  undefined1 local_16c;
  undefined4 local_168;
  undefined1 local_164;
  undefined4 local_160;
  undefined1 local_15c;
  undefined4 local_158;
  undefined1 local_154;
  undefined4 local_150;
  undefined1 local_14c;
  undefined4 local_148;
  undefined1 local_144;
  undefined4 local_140;
  undefined1 local_13c;
  undefined4 local_138;
  undefined1 local_134;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined1 uStack_f8;
  undefined7 local_f7;
  undefined1 uStack_f0;
  undefined8 uStack_ef;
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
  void *local_78;
  void *pvStack_70;
  undefined8 local_68;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  cVar3 = *param_2;
  *(undefined8 *)(param_1 + 8) = param_4;
  *param_1 = cVar3;
  uVar11 = *param_5;
  *param_5 = 0;
  *(undefined8 *)(param_1 + 0x10) = uVar11;
  lVar12 = *(long *)(param_6 + 0x20);
  if (lVar12 == 0) {
    param_1[0x40] = '\0';
    param_1[0x41] = '\0';
    param_1[0x42] = '\0';
    param_1[0x43] = '\0';
    param_1[0x44] = '\0';
    param_1[0x45] = '\0';
    param_1[0x46] = '\0';
    param_1[0x47] = '\0';
  }
  else if (param_6 == lVar12) {
    *(char **)(param_1 + 0x40) = param_1 + 0x20;
                    /* try { // try from 00b074a0 to 00b074a7 has its CatchHandler @ 00b07adc */
    (**(code **)(**(long **)(param_6 + 0x20) + 0x18))(*(long **)(param_6 + 0x20),param_1 + 0x20);
  }
  else {
    *(long *)(param_1 + 0x40) = lVar12;
    *(undefined8 *)(param_6 + 0x20) = 0;
  }
  bVar7 = 2 < (*(uint *)(PTR_PTR_0199c658 + 0x10) & 0xf);
  if (*param_1 == '\0') {
    if (bVar7) {
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199c658,*(undefined8 *)(PTR_PTR_0199c658 + 8),
                         "VegaCoarseLocalizer constructed with ViperThreadScheduler",0x39);
    }
    local_750 = (long *)CONCAT44(local_750._4_4_,6);
    FUN_00b095d0(&local_730,&local_750,"VegaCoarseLocalizer");
    *(long **)(param_1 + 0x50) = local_730;
  }
  else {
    if (bVar7) {
                    /* try { // try from 00b074cc to 00b07537 has its CatchHandler @ 00b07c64 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199c658,*(undefined8 *)(PTR_PTR_0199c658 + 8),
                         "VegaCoarseLocalizer constructed with InlineScheduler",0x34);
    }
    plVar8 = (long *)FUN_0068b3fc(8);
    *plVar8 = (long)(PTR_DAT_01997918 + 0x10);
    *(long **)(param_1 + 0x50) = plVar8;
  }
  pcVar1 = param_1 + 0x60;
                    /* try { // try from 00b07544 to 00b0754b has its CatchHandler @ 00b07c5c */
  FUN_01765fbc(pcVar1);
  uVar13 = *(undefined8 *)(param_1 + 0x50);
                    /* try { // try from 00b07550 to 00b07557 has its CatchHandler @ 00b07c54 */
  puVar9 = (undefined8 *)FUN_0068b3fc(0x40);
  uVar5 = _UNK_004114e8;
  uVar11 = _DAT_004114e0;
  puVar9[4] = uVar13;
  *puVar9 = &PTR_FUN_01940090;
  puVar9[6] = uVar5;
  puVar9[5] = uVar11;
  puVar9[7] = param_1;
                    /* try { // try from 00b0757c to 00b07583 has its CatchHandler @ 00b07c4c */
  plVar8 = (long *)FUN_0068b3fc(0x60);
  *plVar8 = (long)pcVar1;
  puVar2 = PTR_FUN_0199c668;
  puVar9[1] = plVar8;
  puVar9[2] = puVar2;
  puVar2 = PTR_FUN_0199c678;
  plVar8[5] = 0;
  plVar8[6] = (long)puVar9;
  puVar9[3] = puVar2;
  puVar6 = PTR_FUN_0199c680;
  puVar2 = PTR_FUN_0199c670;
  plVar8[10] = 0;
  plVar8[0xb] = 0;
  plVar8[2] = 0;
  plVar8[1] = 0;
  plVar8[4] = 0;
  plVar8[3] = 0;
  plVar8[8] = (long)puVar2;
  plVar8[9] = 0;
  plVar8[7] = (long)puVar6;
  *(long **)(param_1 + 200) = plVar8;
  *(char **)(param_1 + 0xd0) = pcVar1;
  param_1[0xd8] = '\0';
                    /* try { // try from 00b075d8 to 00b075df has its CatchHandler @ 00b07c44 */
  plVar10 = (long *)FUN_0068b3fc(0x40);
  puVar6 = PTR_DAT_0199c688;
  puVar2 = PTR_DAT_0199c688 + 0x10;
  plVar10[4] = (long)plVar8;
  *(undefined4 *)(plVar10 + 5) = 200;
  *plVar10 = (long)puVar2;
  plVar10[6] = 0;
  plVar10[7] = 0;
                    /* try { // try from 00b07610 to 00b0761b has its CatchHandler @ 00b07c34 */
  local_730 = plVar10;
  FUN_00b0b430(plVar8,&local_730);
                    /* try { // try from 00b0761c to 00b07623 has its CatchHandler @ 00b07c1c */
  plVar8 = (long *)FUN_0068b3fc(0x68);
  *plVar8 = (long)pcVar1;
  puVar2 = PTR_thunk_FUN_00b0bac4_0199c690;
  plVar8[2] = 0;
  plVar8[1] = 0;
  plVar8[4] = 0;
  plVar8[3] = 0;
  *(undefined8 *)((long)plVar8 + 0x29) = 0;
  *(undefined8 *)((long)plVar8 + 0x21) = 0;
  plVar10[1] = (long)plVar8;
  plVar10[2] = (long)puVar2;
  plVar10[3] = (long)PTR_FUN_0199c698;
                    /* try { // try from 00b07660 to 00b07667 has its CatchHandler @ 00b07c04 */
  (**(code **)(*plVar10 + 0x10))(plVar10);
  puVar2 = PTR_FUN_0199c6a0;
  plVar8[9] = (long)plVar10;
  plVar8[10] = (long)puVar2;
  plVar8[0xb] = (long)PTR_FUN_0199c6a8;
  *(byte *)(plVar8 + 0xc) = *(byte *)(plVar8 + 0xc) & 0xfc;
  lVar12 = *(long *)(param_1 + 200);
  *(long **)(param_1 + 0xe0) = plVar8;
  *(char **)(param_1 + 0xe8) = pcVar1;
  param_1[0xf0] = '\0';
                    /* try { // try from 00b07698 to 00b0769f has its CatchHandler @ 00b07bfc */
  plVar8 = (long *)FUN_0068b3fc(0x40);
  plVar8[4] = lVar12;
  *plVar8 = (long)(puVar6 + 0x10);
  *(undefined4 *)(plVar8 + 5) = 5;
  plVar8[6] = 0;
  plVar8[7] = 0;
                    /* try { // try from 00b076c8 to 00b076d3 has its CatchHandler @ 00b07bec */
  local_730 = plVar8;
  FUN_00b0b430(lVar12,&local_730);
  local_730 = (long *)0x1;
  local_734 = 0;
                    /* try { // try from 00b076e8 to 00b076ff has its CatchHandler @ 00b07bcc */
  local_750 = plVar8;
  FUN_00b0bbd4(param_1 + 0xf8,pcVar1,&local_730,&local_750,&local_734);
  plVar8 = local_750;
  local_750 = (long *)0x0;
  if (plVar8 != (long *)0x0) {
    (**(code **)(*plVar8 + 8))();
  }
  local_6f8 = 0x402;
  local_710 = 0;
  local_5b8 = 0;
  local_6f6 = 0;
  local_5d0 = 0;
  local_708 = 0xffffffffffffffff;
  uStack_700 = 0xffffffffffffffff;
  uStack_728 = 0;
  local_730 = (long *)0x0;
  uStack_718 = 0;
  uStack_720 = 0;
  local_5c0 = 0;
  uStack_6e8 = 0;
  local_6f0 = 0;
  uStack_6d8 = 0;
  uStack_6e0 = 0;
  uStack_6c8 = 0;
  local_6d0 = 0;
  uStack_6b8 = 0;
  uStack_6c0 = 0;
  uStack_6a8 = 0;
  local_6b0 = 0;
  uStack_698 = 0;
  uStack_6a0 = 0;
  uStack_688 = 0;
  local_690 = 0;
  uStack_678 = 0;
  uStack_680 = 0;
  uStack_668 = 0;
  local_670 = 0;
  uStack_658 = 0;
  uStack_660 = 0;
  uStack_648 = 0;
  local_650 = 0;
  uStack_638 = 0;
  uStack_640 = 0;
  uStack_62b = 0;
  local_633 = 0;
  uStack_630 = 0;
  uStack_5e8 = 0;
  local_5f0 = 0;
  uStack_5d8 = 0;
  uStack_5e0 = 0;
  uStack_608 = 0;
  local_610 = 0;
  uStack_5f8 = 0;
  uStack_600 = 0;
  uStack_618 = 0;
  local_620 = 0;
  uStack_5ac = _UNK_004137b8;
  local_5b4 = _DAT_004137b0;
  uStack_598 = 0;
  local_5a0 = 0;
  uStack_588 = 0;
  uStack_590 = 0;
  uStack_578 = 0;
  local_580 = 0;
  uStack_568 = 0;
  uStack_570 = 0;
  local_550 = 0;
  local_560 = 0;
  local_540 = 0xffffffff;
  uStack_528 = _UNK_00415c78;
  local_530 = _DAT_00415c70;
  local_520 = 0;
  local_518 = 0;
  local_510 = 0xffffffff;
  uStack_4f8 = _UNK_00415c78;
  local_500 = _DAT_00415c70;
  local_4f0 = 0;
  local_4e8 = 0;
  local_4e0 = 0xffffffff;
  uStack_4c8 = _UNK_00415c78;
  local_4d0 = _DAT_00415c70;
  local_4c0 = 0;
  local_4b8 = 0;
  local_4b0 = 0xffffffff;
  uStack_498 = _UNK_00415c78;
  local_4a0 = _DAT_00415c70;
  local_490 = 0;
  local_488 = 0;
  local_480 = 0xffffffff;
  uStack_468 = _UNK_00415c78;
  local_470 = _DAT_00415c70;
  local_460 = 0;
  local_458 = 0;
  local_450 = 0xffffffff;
  uStack_438 = _UNK_00415c78;
  local_440 = _DAT_00415c70;
  local_430 = 0;
  local_428 = 0;
  local_420 = 0xffffffff;
  uStack_408 = _UNK_00415c78;
  local_410 = _DAT_00415c70;
  local_400 = 0;
  local_3f8 = 0;
  local_3f0 = 0xffffffff;
  uStack_3d8 = _UNK_00415c78;
  local_3e0 = _DAT_00415c70;
  local_3d0 = 0;
  local_3c8 = 0;
  local_3c0 = 0xffffffff;
  uStack_3a8 = _UNK_00415c78;
  local_3b0 = _DAT_00415c70;
  local_3a0 = 0;
  local_398 = 0;
  local_390 = 0xffffffff;
  uStack_378 = _UNK_00415c78;
  local_380 = _DAT_00415c70;
  local_370 = 0;
  local_368 = 0;
  local_360 = 0xffffffff;
  uStack_348 = _UNK_00415c78;
  local_350 = _DAT_00415c70;
  local_340 = 0;
  local_338 = 0;
  local_330 = 0xffffffff;
  uStack_318 = _UNK_00415c78;
  local_320 = _DAT_00415c70;
  local_310 = 0;
  local_308 = 0;
  local_300 = 0xffffffff;
  uStack_2e8 = _UNK_00415c78;
  local_2f0 = _DAT_00415c70;
  local_2e0 = 0;
  local_2d8 = 0;
  local_2d0 = 0xffffffff;
  uStack_2b8 = _UNK_00415c78;
  local_2c0 = _DAT_00415c70;
  local_2b0 = 0;
  local_2a8 = 0;
  local_2a0 = 0xffffffff;
  uStack_288 = _UNK_00415c78;
  local_290 = _DAT_00415c70;
  local_280 = 0;
  local_278 = 0;
  local_270 = 0xffffffff;
  uStack_258 = _UNK_00415c78;
  local_260 = _DAT_00415c70;
  local_250 = 0;
  local_248 = 0;
  local_240 = 0xffffffff;
  uStack_228 = _UNK_00415c78;
  local_230 = _DAT_00415c70;
  local_220 = 0;
  local_218 = 0;
  local_210 = 0xffffffff;
  uStack_1f8 = _UNK_00415c78;
  local_200 = _DAT_00415c70;
  local_1f0 = 0;
  local_1e8 = 0;
  local_1e0 = 0xffffffff;
  uStack_1c8 = _UNK_00415c78;
  local_1d0 = _DAT_00415c70;
  local_1c0 = 0;
  local_1b8 = 0;
  local_1b0 = 0xffffffff;
  uStack_198 = _UNK_00415c78;
  local_1a0 = _DAT_00415c70;
  local_190 = 0;
  local_188 = 0;
  local_180 = 0xffffffff;
  local_17c = 0;
  local_178 = 0xffffffff;
  local_174 = 0;
  local_170 = 0xffffffff;
  local_16c = 0;
  local_168 = 0xffffffff;
  local_164 = 0;
  local_160 = 0xffffffff;
  local_15c = 0;
  local_158 = 0xffffffff;
  local_154 = 0;
  local_150 = 0xffffffff;
  local_14c = 0;
  local_148 = 0xffffffff;
  local_144 = 0;
  local_140 = 0xffffffff;
  local_13c = 0;
  local_138 = 0xffffffff;
  local_134 = 0;
  uStack_ef = 0;
  uStack_f0 = 0;
  uStack_f8 = 0;
  local_f7 = 0;
  uStack_100 = 0;
  uStack_108 = 0;
  local_110 = 0;
  uStack_118 = 0;
  local_120 = 0;
  uStack_128 = 0;
  local_130 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  local_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = 0;
  local_68 = 0;
  pvStack_70 = (void *)0x0;
  local_78 = (void *)0x0;
                    /* try { // try from 00b07970 to 00b0797f has its CatchHandler @ 00b07bbc */
  FUN_00b07e2c(&local_750,1,&local_730);
  *(long **)(param_1 + 0x110) = local_750;
  lVar12 = (long)local_748 - (long)local_750;
  *(undefined8 *)(param_1 + 0x120) = uStack_740;
  *(long **)(param_1 + 0x118) = local_748;
  local_750 = (long *)0x0;
  local_748 = (long *)0x0;
  uStack_740 = 0;
                    /* try { // try from 00b079c4 to 00b079c7 has its CatchHandler @ 00b07ae0 */
  FUN_006c287c(param_1 + 0x128,(lVar12 >> 4) * -0x593f69b02593f69b);
  plVar10 = local_750;
  plVar8 = local_748;
  if (local_750 != (long *)0x0) {
    while (plVar8 != plVar10) {
      __ptr = (void *)plVar8[-3];
      if (__ptr != (void *)0x0) {
        plVar8[-2] = (long)__ptr;
        free(__ptr);
      }
      FUN_0072f998(plVar8 + -0xda);
      plVar8 = plVar8 + -0xda;
    }
    local_748 = plVar10;
    free(local_750);
  }
  if (local_78 != (void *)0x0) {
    pvStack_70 = local_78;
    free(local_78);
  }
  FUN_0072f998(&local_730);
  if (*(long *)(param_1 + 8) == 0) {
                    /* try { // try from 00b07a84 to 00b07a9f has its CatchHandler @ 00b07c74 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(mapdb_) != nullptr",&DAT_0040e0d9,0);
  }
  if (*(long *)(param_1 + 0x10) == 0) {
                    /* try { // try from 00b07aa0 to 00b07abb has its CatchHandler @ 00b07c70 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(submapListProvider_) != nullptr",&DAT_0040e0d9,0);
  }
  if (*(long *)(param_1 + 0x40) == 0) {
                    /* try { // try from 00b07abc to 00b07ad7 has its CatchHandler @ 00b07c6c */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(coarseLocalizeResultCallback_) != nullptr",&DAT_0040e0d9,0);
  }
  param_1[0x58] = '\x01';
  param_1[0x59] = '\0';
  param_1[0x5a] = '\0';
  param_1[0x5b] = '\0';
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b07e2c  FUN_00b07e2c  size=184

void FUN_00b07e2c(long *param_1,ulong param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0x2593f69b02593f < param_2) {
                    /* try { // try from 00b07edc to 00b07ee3 has its CatchHandler @ 00b07ee4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00b07e74 to 00b07e77 has its CatchHandler @ 00b07ee4 */
    lVar2 = FUN_0068b3fc(param_2 * 0x6d0);
    lVar4 = param_2 * 0x6d0;
    lVar1 = lVar2 + lVar4;
    lVar3 = lVar2 + 0x6b8;
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar1;
    do {
                    /* try { // try from 00b07e98 to 00b07ea3 has its CatchHandler @ 00b07eec */
      FUN_00b0becc(lVar3 + -0x6b8,param_3);
      *(undefined4 *)(lVar3 + -8) = *(undefined4 *)(param_3 + 0x6b0);
                    /* try { // try from 00b07eac to 00b07eb7 has its CatchHandler @ 00b07ef4 */
      FUN_00728e14(lVar3,param_3 + 0x6b8);
      lVar4 = lVar4 + -0x6d0;
      lVar3 = lVar3 + 0x6d0;
    } while (lVar4 != 0);
    param_1[1] = lVar1;
  }
  return;
}


// ==== 00b07f60  FUN_00b07f60  size=240

void FUN_00b07f60(undefined8 *param_1)

{
  ushort uVar1;
  void *pvVar2;
  void *__ptr;
  void *pvVar3;
  long lVar4;
  void *pvVar5;
  
  pvVar2 = (void *)param_1[8];
  lVar4 = 0;
  for (uVar1 = *(ushort *)(param_1 + 0xb); uVar1 != 0xffff;
      uVar1 = *(ushort *)((long)pvVar2 + (ulong)uVar1 * 2)) {
    lVar4 = lVar4 + 1;
  }
  if (lVar4 != param_1[9] - (long)pvVar2 >> 1) {
                    /* try { // try from 00b08034 to 00b0804f has its CatchHandler @ 00b08050 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(allReturned())","Not all objects returned to the pool upon destruction.",0x36);
  }
  if (pvVar2 != (void *)0x0) {
    param_1[9] = pvVar2;
    free(pvVar2);
  }
  FUN_01910d74(param_1 + 3);
  pvVar2 = (void *)*param_1;
  if (pvVar2 == (void *)0x0) {
    return;
  }
  pvVar3 = (void *)param_1[1];
  if ((void *)param_1[1] != pvVar2) {
    do {
      __ptr = *(void **)((long)pvVar3 + -0x18);
      pvVar5 = (void *)((long)pvVar3 + -0x6d0);
      if (__ptr != (void *)0x0) {
        *(void **)((long)pvVar3 + -0x10) = __ptr;
        free(__ptr);
      }
      FUN_0072f998(pvVar5);
      pvVar3 = pvVar5;
    } while (pvVar2 != pvVar5);
    param_1[1] = pvVar2;
    free((void *)*param_1);
    return;
  }
  param_1[1] = pvVar2;
  free(pvVar2);
  return;
}


// ==== 00b0806c  FUN_00b0806c  size=376

void FUN_00b0806c(long param_1)

{
  void *__ptr;
  long *plVar1;
  long lVar2;
  code *pcVar3;
  void *pvVar4;
  
  FUN_00b07f60(param_1 + 0x110);
                    /* try { // try from 00b0808c to 00b0808f has its CatchHandler @ 00b08218 */
  FUN_017660a4(param_1 + 0x100,*(undefined1 *)(param_1 + 0x108));
  pvVar4 = *(void **)(param_1 + 0xf8);
  *(undefined8 *)(param_1 + 0xf8) = 0;
  if (pvVar4 != (void *)0x0) {
    if (*(long *)((long)pvVar4 + 0x60) != 0) {
      *(undefined8 *)((long)pvVar4 + 0x60) = 0;
                    /* try { // try from 00b080ac to 00b080af has its CatchHandler @ 00b081ec */
      (**(code **)((long)pvVar4 + 0x70))();
    }
    lVar2 = *(long *)((long)pvVar4 + 0x38);
    *(undefined8 *)((long)pvVar4 + 0x38) = 0;
    if (lVar2 != 0) {
      free((void *)(lVar2 + -8));
    }
    FUN_01910d74((long)pvVar4 + 0xc);
    free(pvVar4);
  }
                    /* try { // try from 00b080e0 to 00b080e3 has its CatchHandler @ 00b08204 */
  FUN_017660a4(param_1 + 0xe8,*(undefined1 *)(param_1 + 0xf0));
  pvVar4 = *(void **)(param_1 + 0xe0);
  *(undefined8 *)(param_1 + 0xe0) = 0;
  if (pvVar4 != (void *)0x0) {
    if (*(long *)((long)pvVar4 + 0x48) != 0) {
      *(undefined8 *)((long)pvVar4 + 0x48) = 0;
                    /* try { // try from 00b08100 to 00b08103 has its CatchHandler @ 00b081e8 */
      (**(code **)((long)pvVar4 + 0x58))();
    }
    FUN_01910d74((long)pvVar4 + 8);
    free(pvVar4);
  }
                    /* try { // try from 00b08120 to 00b08123 has its CatchHandler @ 00b081f0 */
  FUN_017660a4(param_1 + 0xd0,*(undefined1 *)(param_1 + 0xd8));
  pvVar4 = *(void **)(param_1 + 200);
  *(undefined8 *)(param_1 + 200) = 0;
  if (pvVar4 != (void *)0x0) {
    __ptr = *(void **)((long)pvVar4 + 0x48);
    if (__ptr != (void *)0x0) {
      *(void **)((long)pvVar4 + 0x50) = __ptr;
      free(__ptr);
    }
    if (*(long *)((long)pvVar4 + 0x30) != 0) {
      *(undefined8 *)((long)pvVar4 + 0x30) = 0;
                    /* try { // try from 00b08150 to 00b08153 has its CatchHandler @ 00b081e4 */
      (**(code **)((long)pvVar4 + 0x40))();
    }
    FUN_01910d74((long)pvVar4 + 8);
    free(pvVar4);
  }
  FUN_018f5564(param_1 + 0x90);
  FUN_01910d74(param_1 + 0x68);
  plVar1 = *(long **)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x50) = 0;
  if (plVar1 != (long *)0x0) {
    (**(code **)(*plVar1 + 8))();
  }
  plVar1 = *(long **)(param_1 + 0x40);
  if ((long *)(param_1 + 0x20) == plVar1) {
    pcVar3 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00b081b8;
    pcVar3 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar3)();
LAB_00b081b8:
  plVar1 = *(long **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00b081d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 8))();
    return;
  }
  return;
}


// ==== 00b0822c  FUN_00b0822c  size=1528

void FUN_00b0822c(long param_1)

{
  undefined1 uVar1;
  long lVar2;
  char cVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  long *plVar7;
  long *plVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  ulong local_198;
  long local_190;
  ulong local_188;
  long local_180;
  undefined *local_178;
  char local_170 [8];
  undefined8 local_168;
  undefined1 local_160;
  undefined1 local_158 [8];
  undefined8 local_150;
  undefined1 local_148;
  long local_140;
  char local_138 [8];
  undefined8 local_130;
  undefined1 local_128;
  ulong local_120;
  ulong local_118;
  undefined1 local_110;
  long *local_108;
  ulong local_100;
  undefined1 auStack_f8 [16];
  long *local_e8;
  undefined8 local_e0;
  long *local_d8;
  int local_d0 [2];
  ulong local_c8;
  undefined1 local_c0;
  long *local_b8;
  ulong local_b0;
  ulong local_a8;
  undefined1 local_a0;
  long *local_98;
  code *local_80;
  code *local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_007289e8(&local_140);
  local_160 = local_128;
  local_168 = local_130;
  local_170[0] = local_138[0];
  local_138[0] = '\0';
  local_130 = 0;
  local_128 = 0;
  local_158[0] = 0;
  local_150 = 0;
  local_148 = 0;
  lVar13 = *(long *)(param_1 + 0xe0);
                    /* try { // try from 00b082a0 to 00b082a7 has its CatchHandler @ 00b08934 */
  FUN_01910b30(lVar13 + 8);
  uVar4 = local_168;
  cVar3 = local_170[0];
  uVar5 = (uint)*(byte *)(lVar13 + 0x60);
  if ((*(byte *)(lVar13 + 0x60) & 1) == 0) {
    local_170[0] = '\0';
    *(char *)(lVar13 + 0x30) = cVar3;
    local_168 = 0;
    *(undefined8 *)(lVar13 + 0x38) = uVar4;
    *(undefined1 *)(lVar13 + 0x40) = local_160;
    local_160 = 0;
  }
  else if ((char *)(lVar13 + 0x30) != local_170) {
    uVar1 = *(undefined1 *)(lVar13 + 0x30);
    *(undefined1 *)(lVar13 + 0x30) = 0;
    local_b0 = CONCAT71(local_b0._1_7_,uVar1);
    local_a8 = *(long *)(lVar13 + 0x38);
    *(undefined8 *)(lVar13 + 0x38) = 0;
    local_a0 = *(undefined1 *)(lVar13 + 0x40);
    *(undefined1 *)(lVar13 + 0x40) = 0;
    FUN_0072b6f4(&local_b0);
    lVar12 = *(long *)(lVar13 + 0x38);
    if (lVar12 != 0) {
      if (*(char *)(lVar13 + 0x30) == '\0') {
        FUN_00fd90b4();
        lVar12 = *(long *)(lVar13 + 0x38);
      }
                    /* try { // try from 00b0832c to 00b0832f has its CatchHandler @ 00b08824 */
      FUN_006b9a28(lVar12);
      *(undefined8 *)(lVar13 + 0x38) = 0;
    }
    uVar4 = local_168;
    cVar3 = local_170[0];
    local_170[0] = '\0';
    *(char *)(lVar13 + 0x30) = cVar3;
    local_168 = 0;
    *(undefined8 *)(lVar13 + 0x38) = uVar4;
    *(undefined1 *)(lVar13 + 0x40) = local_160;
    local_160 = 0;
    uVar5 = (uint)*(byte *)(lVar13 + 0x60);
  }
  *(byte *)(lVar13 + 0x60) = (byte)uVar5 | 3;
  FUN_01910b6c(lVar13 + 8);
  if ((uVar5 >> 1 & 1) == 0) {
                    /* try { // try from 00b08374 to 00b08377 has its CatchHandler @ 00b08934 */
    (**(code **)(lVar13 + 0x50))(*(undefined8 *)(lVar13 + 0x48));
  }
  FUN_0072b6f4(local_170);
  local_d0[0] = 0;
  local_178 = PTR_DAT_01997918 + 0x10;
                    /* try { // try from 00b08394 to 00b08397 has its CatchHandler @ 00b08914 */
  plVar7 = (long *)FUN_00eb3728();
  local_120 = 0;
  plVar7 = (long *)((long)plVar7 + *(long *)(*plVar7 + -0x48));
  uVar5 = (**(code **)(*plVar7 + 0x28))(plVar7);
  plVar8 = (long *)(local_120 & 0xfffffffffffffffc);
  if ((plVar8 != (long *)0x0) && (uVar14 = local_120 & 3, local_120 = 0, uVar14 == 0)) {
    (**(code **)(*plVar8 + 0x30))();
  }
                    /* try { // try from 00b083ec to 00b083fb has its CatchHandler @ 00b088e4 */
  local_120 = (ulong)plVar7 | (ulong)~uVar5 & 1;
  FUN_006b4284(&local_b0,&local_120,local_d0);
  local_190 = local_a8;
  local_198 = local_b0;
  local_b0 = 0;
  local_a8 = 0;
  plVar7 = (long *)(local_120 & 0xfffffffffffffffc);
  if ((plVar7 != (long *)0x0) && (uVar14 = local_120 & 3, local_120 = 0, uVar14 == 0)) {
    (**(code **)(*plVar7 + 0x30))();
  }
  if (local_d0[0] == 1) goto LAB_00b08810;
  do {
                    /* try { // try from 00b08438 to 00b08447 has its CatchHandler @ 00b088dc */
    FUN_006b420c(&local_188,&local_198,&local_140);
    lVar13 = local_180;
    local_180 = 0;
    plVar7 = (long *)(local_188 & 0xfffffffffffffffc);
    if (plVar7 == (long *)0x0) {
      uVar5 = 0;
      uVar14 = 0;
    }
    else {
      uVar5 = (**(code **)(*plVar7 + 0x28))(plVar7);
      uVar5 = ~uVar5 & 1;
      uVar6 = (**(code **)(*plVar7 + 0x28))(plVar7);
      uVar14 = (ulong)plVar7 | (ulong)~uVar6 & 1;
    }
                    /* try { // try from 00b08498 to 00b0849f has its CatchHandler @ 00b088d4 */
    plVar8 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 00b084a4 to 00b084af has its CatchHandler @ 00b088c4 */
    FUN_00fd852c(plVar8,1,2);
    *plVar8 = (long)(PTR_DAT_01997920 + 0x10);
    if (lVar13 == 0) {
                    /* try { // try from 00b08804 to 00b08807 has its CatchHandler @ 00b08988 */
      FUN_006b48cc();
LAB_00b08808:
                    /* try { // try from 00b08808 to 00b0880b has its CatchHandler @ 00b08880 */
      FUN_006b48cc();
    }
    else {
                    /* try { // try from 00b084c4 to 00b084cf has its CatchHandler @ 00b08988 */
      FUN_00fd84d0(plVar8,lVar13);
      local_e8 = plVar8;
                    /* try { // try from 00b084d4 to 00b084db has its CatchHandler @ 00b088b8 */
      plVar9 = (long *)FUN_00fd8478(lVar13);
      local_100 = 0;
      if (plVar9 == (long *)0x0) {
        local_100 = 0;
      }
      else {
        uVar6 = (**(code **)(*plVar9 + 0x28))(plVar9);
        local_100 = (ulong)plVar9 | (ulong)~uVar6 & 1;
      }
      FUN_00fd7768(auStack_f8,&local_100);
      if (local_e8 == (long *)0x0) goto LAB_00b08808;
      FUN_00fd781c(local_e8 + 0xb,auStack_f8);
      FUN_00fd77b8(auStack_f8);
      plVar9 = (long *)(local_100 & 0xfffffffffffffffc);
      if ((plVar9 != (long *)0x0) && (uVar11 = local_100 & 3, local_100 = 0, uVar11 == 0)) {
        (**(code **)(*plVar9 + 0x30))();
      }
      plVar9 = local_e8;
      local_e8 = (long *)0x0;
      local_110 = 1;
      local_118 = uVar14;
      local_108 = plVar8;
      if ((*(byte *)(lVar13 + 0x50) & 0x6c) == 0) {
                    /* try { // try from 00b08588 to 00b0858b has its CatchHandler @ 00b08944 */
        puVar10 = (undefined8 *)FUN_01002a1c();
        local_e0 = *puVar10;
        local_d8 = (long *)puVar10[1];
        if (local_d8 != (long *)0x0) {
          FUN_0192a820(1,local_d8 + 1);
        }
        plVar8 = local_108;
        local_c0 = 0;
        local_b8 = (long *)0x0;
        if (local_108 == (long *)0x0) {
          local_a0 = 0;
          local_98 = (long *)0x0;
        }
        else {
          uVar11 = FUN_00fd844c(local_108);
          uVar1 = local_110;
          uVar14 = local_118;
          if ((uVar11 & 1) == 0) {
            local_118 = 0;
            local_110 = 0;
            local_108 = (long *)0x0;
            local_c8 = uVar14;
            local_c0 = uVar1;
            local_b8 = plVar8;
            local_a0 = 0;
            local_98 = (long *)0x0;
            if (plVar8 != (long *)0x0) {
              uVar1 = local_c0;
              local_108 = (long *)0x0;
              local_110 = 0;
              local_118 = 0;
              local_98 = (long *)0x0;
              local_a0 = 0;
              uVar11 = FUN_00fd844c(plVar8);
              if ((uVar11 & 1) == 0) {
                local_c8 = 0;
                local_c0 = 0;
                local_b8 = (long *)0x0;
                local_98 = plVar8;
                local_a8 = uVar14;
                local_a0 = uVar1;
              }
            }
          }
          else {
            local_a0 = 0;
            local_98 = (long *)0x0;
          }
        }
        local_80 = FUN_00b0d22c;
        local_78 = FUN_00b0d504;
        FUN_00b0d190(local_d0);
                    /* try { // try from 00b08658 to 00b0866b has its CatchHandler @ 00b08830 */
        FUN_00fd8658(lVar13,&local_b0,&local_e0,1);
        if (local_78 != (code *)0x0) {
          (*local_78)(1,&local_b0,0);
        }
        plVar8 = local_d8;
        if ((local_d8 != (long *)0x0) &&
           (lVar12 = FUN_0192a880(0xffffffffffffffff,local_d8 + 1), lVar12 == 0)) {
          (**(code **)(*plVar8 + 0x10))(plVar8);
          FUN_01910a4c(plVar8);
        }
        FUN_00b0d190(&local_120);
                    /* try { // try from 00b086c0 to 00b086c3 has its CatchHandler @ 00b0882c */
        FUN_006b4a24(local_e8);
        if (local_e8 != (long *)0x0) {
          FUN_00fd90b4();
        }
        if ((plVar7 != (long *)0x0) && (uVar5 == 0)) {
          (**(code **)(*plVar7 + 0x30))(plVar7);
        }
        FUN_00fd90b4(lVar13);
        plVar7 = (long *)(local_188 & 0xfffffffffffffffc);
        if (plVar7 != (long *)0x0) {
          uVar5 = (**(code **)(*plVar7 + 0x28))(plVar7);
          plVar7 = (long *)((ulong)plVar7 | (ulong)~uVar5 & 1);
        }
        if (plVar9 != (long *)0x0) {
          FUN_00fd90b4(plVar9);
        }
        if (((long *)((ulong)plVar7 & 0xfffffffffffffffc) != (long *)0x0) &&
           (((ulong)plVar7 & 3) == 0)) {
          (**(code **)(*(long *)((ulong)plVar7 & 0xfffffffffffffffc) + 0x30))();
        }
        if (local_180 != 0) {
          FUN_00fd90b4();
          local_180 = 0;
        }
        plVar7 = (long *)(local_188 & 0xfffffffffffffffc);
        if ((plVar7 != (long *)0x0) && (uVar14 = local_188 & 3, local_188 = 0, uVar14 == 0)) {
          (**(code **)(*plVar7 + 0x30))();
        }
        if (local_190 != 0) {
          FUN_00fd90b4();
          local_190 = 0;
        }
        plVar7 = (long *)(local_198 & 0xfffffffffffffffc);
        if ((plVar7 != (long *)0x0) && (uVar14 = local_198 & 3, local_198 = 0, uVar14 == 0)) {
          (**(code **)(*plVar7 + 0x30))();
        }
        FUN_0068f824(&local_178);
        FUN_0072b6f4(local_158);
        FUN_0072b6f4(local_138);
                    /* try { // try from 00b087c4 to 00b087c7 has its CatchHandler @ 00b08828 */
        FUN_006b91d4(local_140);
        if (local_140 != 0) {
          FUN_00fd90b4();
        }
        if (*(long *)(lVar2 + 0x28) == local_68) {
          return;
        }
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
    }
                    /* try { // try from 00b0880c to 00b0880f has its CatchHandler @ 00b08944 */
    FUN_006b6680();
LAB_00b08810:
    FUN_018f5594(&local_c8);
  } while( true );
}


// ==== 00b08abc  FUN_00b08abc  size=28

void FUN_00b08abc(long param_1)

{
  FUN_00b0822c();
  *(undefined4 *)(param_1 + 0x58) = 0;
  return;
}


// ==== 00b08ad8  FUN_00b08ad8  size=96

void FUN_00b08ad8(undefined8 param_1)

{
  FUN_00b08fa4();
  FUN_00b0822c(param_1);
  if (2 < (*(uint *)(PTR_PTR_0199c658 + 0x10) & 0xf)) {
    FUN_0069cf20(PTR_PTR_0199c658,3,"{}: Finish InterruptTask!",0x19,"stop",4);
    return;
  }
  return;
}


// ==== 00b08b38  FUN_00b08b38  size=740

void FUN_00b08b38(long param_1,undefined8 *param_2,undefined4 param_3,undefined8 *param_4)

{
  long *plVar1;
  uint uVar2;
  undefined8 *puVar3;
  void *pvVar4;
  int *piVar5;
  size_t sVar6;
  undefined8 uVar7;
  int iVar8;
  long lVar9;
  char *__s;
  ulong uVar10;
  undefined8 *local_70;
  long *local_68;
  ulong local_60;
  size_t local_58;
  void *local_50;
  
  if ((*(byte *)(param_1 + 0x58) & 1) != 0) {
    if ((PTR_PTR_0199c658[0x10] & 0xe) == 0) {
      return;
    }
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199c658,*(undefined8 *)(PTR_PTR_0199c658 + 8),
                       "Block task scheduling.  Context not created.",0x2c);
    return;
  }
  puVar3 = (undefined8 *)FUN_00b0d5c0(param_1 + 0x110);
  if (puVar3 == (undefined8 *)0x0) {
    if ((PTR_PTR_0199c658[0x10] & 0xf) == 0) {
      return;
    }
    FUN_006a0064(PTR_PTR_0199c658,1,"{} pool is out of slots (capacity is {})",0x28,
                 "CoarseLocalizeTask",0x12,
                 (*(long *)(param_1 + 0x158) - *(long *)(param_1 + 0x150) >> 1) + -1);
    return;
  }
  FUN_00b093dc();
  uVar7 = *param_2;
  puVar3[1] = param_2[1];
  *puVar3 = uVar7;
  if (puVar3 != param_2) {
    FUN_00b0d9e8(puVar3 + 0xc6,param_2[0xc6],param_2[199]);
  }
  uVar7 = param_2[5];
  pvVar4 = (void *)puVar3[0xd7];
  *(undefined4 *)(puVar3 + 0xd6) = param_3;
  puVar3[5] = uVar7;
  if (pvVar4 != (void *)0x0) {
    puVar3[0xd8] = pvVar4;
    free(pvVar4);
    puVar3[0xd7] = 0;
    puVar3[0xd8] = 0;
    puVar3[0xd9] = 0;
  }
  puVar3[0xd7] = *param_4;
  puVar3[0xd8] = param_4[1];
  puVar3[0xd9] = param_4[2];
  *param_4 = 0;
  param_4[1] = 0;
  param_4[2] = 0;
                    /* try { // try from 00b08be8 to 00b08bef has its CatchHandler @ 00b08e38 */
  local_68 = (long *)FUN_0068b3fc(0x28);
  local_68[2] = 0;
  local_68[3] = (long)puVar3;
  local_68[4] = param_1 + 0x110;
  *local_68 = (long)&PTR_FUN_019401b8;
  local_68[1] = 0;
  lVar9 = *(long *)(param_1 + 0xf8);
  local_70 = puVar3;
                    /* try { // try from 00b08c0c to 00b08c2f has its CatchHandler @ 00b08f68 */
  uVar2 = FUN_00b0d824(lVar9,&local_70);
  if ((uVar2 >> 1 & 1) != 0) {
    (**(code **)(lVar9 + 0x68))(*(undefined8 *)(lVar9 + 0x60));
  }
  if ((uVar2 & 1) == 0) {
    piVar5 = (int *)FUN_01765d64();
    iVar8 = *piVar5;
    plVar1 = local_68;
  }
  else {
    iVar8 = 3;
    plVar1 = local_68;
  }
  local_68 = plVar1;
  if ((plVar1 != (long *)0x0) && (lVar9 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar9 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
  if (iVar8 == 0) {
    return;
  }
  if ((*(uint *)(PTR_PTR_0199c658 + 0x10) & 0xf) < 3) {
    return;
  }
  __s = *(char **)PTR_PTR_01998758;
  sVar6 = strlen(__s);
  if (0xffffffffffffffef < sVar6) {
                    /* try { // try from 00b08e14 to 00b08e1b has its CatchHandler @ 00b08e34 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_60);
  }
  if (sVar6 < 0x17) {
    pvVar4 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)((int)sVar6 << 1));
    if (sVar6 == 0) goto LAB_00b08da0;
  }
  else {
    uVar10 = sVar6 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00b08d78 to 00b08d7f has its CatchHandler @ 00b08e34 */
    pvVar4 = (void *)FUN_0068b3fc(uVar10);
    local_60 = uVar10 | 1;
    local_58 = sVar6;
    local_50 = pvVar4;
  }
  memcpy(pvVar4,__s,sVar6);
LAB_00b08da0:
  *(undefined1 *)((long)pvVar4 + sVar6) = 0;
  sVar6 = local_60 >> 1 & 0x7f;
  pvVar4 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    sVar6 = local_58;
    pvVar4 = local_50;
  }
                    /* try { // try from 00b08dc4 to 00b08deb has its CatchHandler @ 00b08e1c */
  FUN_006df068(PTR_PTR_0199c658,3,"{}.push(): {}",0xd,"coarseLocalizeQueue_",0x14,pvVar4,sVar6);
  if ((local_60 & 1) != 0) {
    free(local_50);
  }
  return;
}


// ==== 00b08fa4  FUN_00b08fa4  size=248

void FUN_00b08fa4(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  
  if (2 < (*(uint *)(PTR_PTR_0199c658 + 0x10) & 0xf)) {
    lVar5 = *(long *)(param_1 + 0xf8);
    lVar7 = lVar5 + 0xc;
    FUN_01910b30(lVar7);
    uVar6 = *(undefined8 *)(lVar5 + 0x50);
    FUN_01910b6c(lVar7);
    FUN_0069c7cc(PTR_PTR_0199c658,3,
                 "Before emptyAllQueuedTasks: Queue Length ---\n\t[CoarseLocalize] {}\n",0x42,uVar6)
    ;
  }
  lVar7 = *(long *)(param_1 + 0xf8);
  FUN_01910b30(lVar7 + 0xc);
  *(long *)(lVar7 + 0x58) = *(long *)(lVar7 + 0x58) + *(long *)(lVar7 + 0x50);
  if (*(long *)(lVar7 + 0x50) != 0) {
    lVar5 = *(long *)(lVar7 + 0x48);
    do {
      plVar4 = *(long **)(*(long *)(lVar7 + 0x38) + lVar5 * 0x10 + 8);
      if ((plVar4 != (long *)0x0) &&
         (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar5 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_01910a4c(plVar4);
      }
      uVar1 = *(long *)(lVar7 + 0x48) + 1;
      uVar2 = 0;
      if (*(ulong *)(lVar7 + 0x40) <= uVar1) {
        uVar2 = *(ulong *)(lVar7 + 0x40);
      }
      lVar3 = *(long *)(lVar7 + 0x50) + -1;
      lVar5 = uVar1 - uVar2;
      *(long *)(lVar7 + 0x48) = lVar5;
      *(long *)(lVar7 + 0x50) = lVar3;
    } while (lVar3 != 0);
  }
  FUN_01910b6c(lVar7 + 0xc);
  return;
}


// ==== 00b0909c  FUN_00b0909c  size=128

void FUN_00b0909c(long param_1,long param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  ulong uVar3;
  undefined1 local_18 [4];
  undefined4 local_14;
  
  uVar1 = *(uint *)(param_2 + 0x18);
  uVar3 = (ulong)uVar1;
  if (uVar1 == 0xffffffff) {
    uVar3 = 0xffffffffffffffff;
  }
  if (uVar3 == 1) {
    if (uVar1 == 1) {
      *(undefined4 *)(param_1 + 0x58) = 1;
      FUN_00b08fa4();
      local_18[0] = 0;
      puVar2 = (undefined4 *)FUN_01765d64();
      local_14 = *puVar2;
      local_18[0] = 1;
      FUN_0072864c(param_2,local_18);
      return;
    }
  }
  else {
    if (uVar3 != 0) {
      return;
    }
    if (uVar1 == 0) {
      FUN_00b0911c(param_1,param_2);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_006db908();
}


// ==== 00b0911c  FUN_00b0911c  size=572

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b0911c(long param_1,long *param_2)

{
  undefined *puVar1;
  long lVar2;
  undefined *puVar3;
  void *pvVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  void *pvVar9;
  byte local_320 [8];
  ulong local_318;
  void *local_310;
  void *local_308;
  void *local_300;
  undefined4 local_2f0 [2];
  undefined8 local_2e8;
  undefined1 local_2e0;
  void *local_2c0;
  ulong uStack_2b8;
  undefined *local_2a8 [2];
  void *local_298;
  void *pvStack_290;
  undefined **local_288;
  undefined *local_280;
  undefined1 *local_278;
  void *local_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [504];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_2f0[0] = 0xdd000a;
  local_2e8 = 0x7ffffffe;
  local_2e0 = 0;
  FUN_00f16a28(local_2f0);
  lVar6 = *param_2;
  lVar7 = *(long *)(lVar6 + 0x6b8);
  lVar8 = *(long *)(lVar6 + 0x6c0) - lVar7;
  if ((lVar8 == -0x10) || ((lVar7 == 0 && (lVar8 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 00b091a0 to 00b091a7 has its CatchHandler @ 00b09360 */
  (**(code **)(**(long **)(param_1 + 0x10) + 0x20))
            (&local_308,*(long **)(param_1 + 0x10),lVar6,lVar8 >> 4,lVar7,
             *(undefined4 *)(lVar6 + 0x6b0));
  pvVar4 = local_300;
  puVar3 = PTR_DAT_01997380;
  if (local_308 != local_300) {
    local_280 = PTR_DAT_01997380 + 0x10;
    puVar1 = PTR_DAT_01997928 + 0x10;
    uStack_268 = _UNK_00416128;
    local_270 = _DAT_00416120;
    pvVar9 = local_308;
    local_278 = auStack_260;
    do {
                    /* try { // try from 00b09204 to 00b0920f has its CatchHandler @ 00b09370 */
      FUN_0071614c(local_2a8,pvVar9);
                    /* try { // try from 00b09210 to 00b09227 has its CatchHandler @ 00b09378 */
      FUN_01911fec(local_320,local_2a8,0,8,local_2a8);
      if (((ulong)local_2a8[0] & 1) != 0) {
        free(local_298);
      }
      uStack_2b8 = (ulong)(local_320[0] >> 1);
      local_2c0 = (void *)((ulong)local_320 | 1);
      if ((local_320[0] & 1) != 0) {
        uStack_2b8 = local_318;
        local_2c0 = local_310;
      }
      local_298 = local_270;
      pvStack_290 = local_270;
                    /* try { // try from 00b09264 to 00b0927f has its CatchHandler @ 00b0938c */
      local_2a8[0] = puVar1;
      local_288 = &local_280;
      FUN_0068fde8(local_2a8,"{} ",3,0xd,&local_2c0,0);
      if ((local_320[0] & 1) != 0) {
        free(local_310);
      }
      pvVar9 = (void *)((long)pvVar9 + 0x10);
    } while (pvVar4 != pvVar9);
    if (2 < (*(uint *)(PTR_PTR_0199c658 + 0x10) & 0xf)) {
                    /* try { // try from 00b092b0 to 00b092cb has its CatchHandler @ 00b09358 */
      FUN_0069cf20(PTR_PTR_0199c658,3,"SubmapList: {}",0xe,local_278,local_270);
    }
    local_280 = puVar3 + 0x10;
    if (local_278 != auStack_260) {
      free(local_278);
    }
  }
  plVar5 = *(long **)(param_1 + 0x40);
  if (plVar5 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b09350 to 00b09353 has its CatchHandler @ 00b09368 */
    FUN_0069f780();
  }
                    /* try { // try from 00b092f4 to 00b09303 has its CatchHandler @ 00b09368 */
  (**(code **)(*plVar5 + 0x30))(plVar5,&local_308);
  FUN_00b093dc(*param_2);
  if (local_308 != (void *)0x0) {
    local_300 = local_308;
    free(local_308);
  }
                    /* try { // try from 00b09314 to 00b0931b has its CatchHandler @ 00b0935c */
  FUN_00f16bdc(local_2f0);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00b093dc  FUN_00b093dc  size=500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00b093dc(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  long lVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  
  param_1[5] = 0xffffffffffffffff;
  param_1[6] = 0xffffffffffffffff;
  *(undefined2 *)(param_1 + 7) = 0x402;
  param_1[9] = param_1[8];
  param_1[0xc] = param_1[0xb];
  param_1[0xf] = param_1[0xe];
  param_1[0x12] = param_1[0x11];
  param_1[0x15] = param_1[0x14];
  param_1[0x18] = param_1[0x17];
  *(undefined1 *)(param_1 + 0xc9) = 0;
  *(undefined4 *)((long)param_1 + 0x3a) = 0;
  param_1[0x20] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0xffffffff;
  param_1[0x1b] = param_1[0x1a];
  param_1[0x1e] = param_1[0x1d];
  *(undefined8 *)((long)param_1 + 0x105) = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  uVar2 = _UNK_00415c78;
  uVar1 = _DAT_00415c70;
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  param_1[0x2f] = uVar2;
  param_1[0x2e] = uVar1;
  *(undefined4 *)((long)param_1 + 0x184) = 0;
  *(undefined4 *)(param_1 + 0x31) = 0;
  *(undefined4 *)(param_1 + 0x3e) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x44) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x4a) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x50) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x56) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x5c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x62) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x68) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x6e) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x74) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x7a) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x80) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x86) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x92) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x98) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x9e) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xaa) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb6) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb7) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb8) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xb9) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xba) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xbb) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xbc) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xbd) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xbe) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xbf) = 0xffffffff;
  lVar6 = param_1[0xc6];
  lVar7 = param_1[199];
  param_1[0x33] = param_1[0x32];
  param_1[0x36] = param_1[0x35];
  param_1[0x39] = param_1[0x38];
  param_1[0xc1] = param_1[0xc0];
  param_1[0xc4] = param_1[0xc3];
  puVar3 = PTR_DAT_01997970;
  while (lVar7 != lVar6) {
    if (*(long *)(lVar7 + -0x18) != 0) {
      FUN_0192a790(0xffffffff,puVar3 + (long)*(int *)(lVar7 + -8) * 4);
    }
    plVar5 = *(long **)(lVar7 + -0x10);
    lVar7 = lVar7 + -0x20;
    if ((plVar5 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar5 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar5 + 0x10))(plVar5);
      FUN_01910a4c(plVar5);
    }
  }
  param_1[199] = lVar6;
  param_1[0xcb] = param_1[0xca];
  param_1[0xce] = param_1[0xcd];
  param_1[0xd1] = param_1[0xd0];
  param_1[0xd4] = param_1[0xd3];
  return;
}


// ==== 00b095d0  FUN_00b095d0  size=220

void FUN_00b095d0(undefined8 *param_1,undefined4 *param_2,char *param_3)

{
  undefined4 uVar1;
  undefined8 uVar2;
  size_t __n;
  void *__dest;
  ulong uVar3;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  uVar2 = FUN_0068b3fc(0x20);
  uVar1 = *param_2;
  __n = strlen(param_3);
  if (0xffffffffffffffef < __n) {
                    /* try { // try from 00b096a4 to 00b096ab has its CatchHandler @ 00b096c4 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (__n < 0x17) {
    __dest = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)__n << 1));
    if (__n == 0) goto LAB_00b09664;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00b0963c to 00b09643 has its CatchHandler @ 00b096c4 */
    __dest = (void *)FUN_0068b3fc(uVar3);
    local_58 = uVar3 | 1;
    local_50 = __n;
    local_48 = __dest;
  }
  memcpy(__dest,param_3,__n);
LAB_00b09664:
  *(undefined1 *)((long)__dest + __n) = 0;
                    /* try { // try from 00b09668 to 00b09677 has its CatchHandler @ 00b096ac */
  FUN_00e63240(uVar2,uVar1,&local_58);
  *param_1 = uVar2;
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00b0b430  FUN_00b0b430  size=404

void FUN_00b0b430(long param_1,undefined8 *param_2)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  undefined8 *puVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  undefined8 *__ptr;
  undefined8 *puVar14;
  undefined8 uVar15;
  
  FUN_01910b30(param_1 + 8);
  uVar15 = *param_2;
  *param_2 = 0;
  __ptr = *(undefined8 **)(param_1 + 0x50);
  plVar2 = (long *)(param_1 + 0x48);
  if (__ptr < *(undefined8 **)(param_1 + 0x58)) {
    puVar4 = __ptr + 1;
    *__ptr = uVar15;
    *(undefined8 **)(param_1 + 0x50) = puVar4;
  }
  else {
    puVar14 = (undefined8 *)*plVar2;
    lVar5 = (long)__ptr - (long)puVar14 >> 3;
    uVar3 = lVar5 + 1;
    if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(plVar2);
    }
    lVar6 = (long)*(undefined8 **)(param_1 + 0x58) - (long)puVar14;
    uVar9 = lVar6 >> 2;
    if (uVar3 <= uVar9) {
      uVar3 = uVar9;
    }
    if (0xffffffffffffffe < (ulong)(lVar6 >> 3)) {
      uVar3 = 0x1fffffffffffffff;
    }
    if (uVar3 == 0) {
      lVar6 = 0;
    }
    else {
      if (uVar3 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
                    /* try { // try from 00b0b4c8 to 00b0b5c3 has its CatchHandler @ 00b0b5c4 */
      lVar6 = FUN_0068b3fc(uVar3 << 3);
    }
    puVar7 = (undefined8 *)(lVar6 + lVar5 * 8);
    puVar4 = puVar7 + 1;
    *puVar7 = uVar15;
    if (__ptr != puVar14) {
      do {
        __ptr = __ptr + -1;
        puVar7 = puVar7 + -1;
        *puVar7 = *__ptr;
        *__ptr = 0;
      } while (puVar14 != __ptr);
      __ptr = (undefined8 *)*plVar2;
    }
    *(undefined8 **)(param_1 + 0x48) = puVar7;
    *(undefined8 **)(param_1 + 0x50) = puVar4;
    *(ulong *)(param_1 + 0x58) = lVar6 + uVar3 * 8;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      puVar4 = *(undefined8 **)(param_1 + 0x50);
    }
  }
  lVar6 = *plVar2;
  lVar8 = (long)puVar4 - lVar6 >> 3;
  lVar5 = lVar8 + -1;
  if (lVar5 != 0) {
    plVar12 = (long *)(lVar6 + lVar5 * 8);
    plVar10 = (long *)(lVar6 + lVar8 * 8 + -0x10);
    lVar6 = *plVar10;
    lVar11 = *plVar12;
    if (*(int *)(lVar6 + 0x28) < *(int *)(lVar11 + 0x28)) {
      do {
        *plVar10 = lVar11;
        *plVar12 = lVar6;
        if (lVar8 == 2) break;
        lVar13 = *plVar2;
        lVar11 = lVar13 + lVar8 * 8;
        lVar6 = *(long *)(lVar11 + -0x18);
        lVar11 = *(long *)(lVar11 + -0x10);
        lVar1 = lVar5 * 8;
        lVar5 = lVar5 + -1;
        plVar10 = (long *)(lVar13 + lVar1 + -0x10);
        plVar12 = (long *)(lVar13 + lVar5 * 8);
        lVar8 = lVar8 + -1;
      } while (*(int *)(lVar6 + 0x28) < *(int *)(lVar11 + 0x28));
    }
  }
  FUN_01910b6c(param_1 + 8);
  return;
}


// ==== 00b0bbd4  FUN_00b0bbd4  size=316

void FUN_00b0bbd4(undefined8 *param_1,undefined8 param_2,ulong *param_3,long *param_4,
                 undefined4 *param_5)

{
  ulong uVar1;
  undefined4 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 *puVar5;
  ulong *puVar6;
  long *plVar7;
  ulong *puVar8;
  long lVar9;
  ulong *puVar10;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong *puVar11;
  
  puVar5 = (undefined8 *)FUN_0068b3fc(0x78);
  uVar14 = *param_3;
  uVar2 = *param_5;
  uVar1 = uVar14 << 4 | 8;
  *puVar5 = param_2;
  *(undefined8 *)((long)puVar5 + 0x2c) = 0;
  *(undefined8 *)((long)puVar5 + 0x24) = 0;
  *(undefined8 *)((long)puVar5 + 0x1c) = 0;
  *(undefined4 *)(puVar5 + 1) = uVar2;
  *(undefined8 *)((long)puVar5 + 0x14) = 0;
  *(undefined8 *)((long)puVar5 + 0xc) = 0;
  if (uVar14 >> 0x3c != 0) {
    uVar1 = 0xffffffffffffffff;
  }
                    /* try { // try from 00b0bc38 to 00b0bc3b has its CatchHandler @ 00b0bd2c */
  puVar6 = (ulong *)thunk_FUN_0068b3fc(uVar1);
  puVar8 = puVar6 + 1;
  *puVar6 = uVar14;
  if (uVar14 != 0) {
    uVar1 = uVar14 * 0x10 - 0x10;
    puVar10 = puVar8;
    if (uVar1 != 0) {
      uVar1 = (uVar1 >> 4) + 1;
      uVar12 = uVar1 & 0x1ffffffffffffffe;
      puVar10 = puVar6 + 3;
      uVar13 = uVar12;
      do {
        *(undefined1 *)(puVar10 + -2) = 0;
        *(undefined1 *)puVar10 = 0;
        uVar13 = uVar13 - 2;
        puVar10 = puVar10 + 4;
      } while (uVar13 != 0);
      puVar10 = puVar8 + uVar12 * 2;
      if (uVar1 == uVar12) goto LAB_00b0bca0;
    }
    do {
      puVar11 = puVar10 + 2;
      *(undefined1 *)puVar10 = 0;
      puVar10 = puVar11;
    } while (puVar6 + uVar14 * 2 + 1 != puVar11);
  }
LAB_00b0bca0:
  puVar5[7] = puVar8;
  puVar5[8] = uVar14;
  puVar5[10] = 0;
  puVar5[0xb] = 0;
  puVar5[9] = 0;
  puVar3 = PTR_thunk_FUN_00b0bdb8_0199c6b8;
  plVar7 = (long *)*param_4;
  plVar7[1] = (long)puVar5;
  plVar7[2] = (long)puVar3;
  plVar7[3] = (long)PTR_FUN_0199c6c0;
                    /* try { // try from 00b0bcd0 to 00b0bcd3 has its CatchHandler @ 00b0bd10 */
  (**(code **)(*plVar7 + 0x10))();
  lVar9 = *param_4;
  *param_4 = 0;
  puVar4 = PTR_FUN_0199c6d0;
  puVar3 = PTR_FUN_0199c6c8;
  *param_1 = puVar5;
  param_1[1] = param_2;
  puVar5[0xc] = lVar9;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar5[0xd] = puVar3;
  puVar5[0xe] = puVar4;
  return;
}


// ==== 00b0bd4c  FUN_00b0bd4c  size=76

void FUN_00b0bd4c(undefined8 *param_1,undefined8 param_2,code *param_3)

{
  undefined8 local_28;
  undefined8 uStack_20;
  int local_18;
  
  (*param_3)(&local_28);
  *(undefined1 *)param_1 = 0;
  if (local_18 != 0) {
    *(int *)(param_1 + 4) = local_18;
    return;
  }
  *(undefined4 *)(param_1 + 3) = 0;
  *param_1 = local_28;
  param_1[1] = uStack_20;
  *(undefined4 *)(param_1 + 4) = 0;
  return;
}


// ==== 00b0bd98  FUN_00b0bd98  size=12

void FUN_00b0bd98(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00b0bda0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x18))();
  return;
}


// ==== 00b0bda4  FUN_00b0bda4  size=20

void FUN_00b0bda4(long *param_1)

{
  if (param_1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00b0bdb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 8))();
    return;
  }
  return;
}


// ==== 00b0bdb8  FUN_00b0bdb8  size=212

void FUN_00b0bdb8(undefined8 *param_1,long param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  long lVar8;
  long *plVar9;
  
  FUN_01910b30(param_2 + 0xc);
  if (*(long *)(param_2 + 0x50) == 0) {
    *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + -1;
    *(undefined1 *)param_1 = 0;
    *(undefined4 *)(param_1 + 2) = 4;
  }
  else {
    uVar1 = *(long *)(param_2 + 0x48) + 1;
    uVar3 = 0;
    if (*(ulong *)(param_2 + 0x40) <= uVar1) {
      uVar3 = *(ulong *)(param_2 + 0x40);
    }
    lVar8 = *(long *)(param_2 + 0x48) * 0x10;
    puVar2 = (undefined8 *)(*(long *)(param_2 + 0x38) + lVar8);
    *(ulong *)(param_2 + 0x48) = uVar1 - uVar3;
    *(long *)(param_2 + 0x50) = *(long *)(param_2 + 0x50) + -1;
    uVar4 = *puVar2;
    uVar5 = puVar2[1];
    *puVar2 = 0;
    puVar2[1] = 0;
    plVar9 = *(long **)(*(long *)(param_2 + 0x38) + lVar8 + 8);
    if ((plVar9 != (long *)0x0) && (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar9 + 1), lVar8 == 0)
       ) {
      (**(code **)(*plVar9 + 0x10))(plVar9);
      FUN_01910a4c(plVar9);
    }
    *(undefined1 *)param_1 = 0;
                    /* try { // try from 00b0be4c to 00b0be4f has its CatchHandler @ 00b0be8c */
    puVar7 = (undefined4 *)FUN_01765d64();
    uVar6 = *puVar7;
    *param_1 = uVar4;
    param_1[1] = uVar5;
    *(undefined4 *)(param_1 + 2) = uVar6;
  }
  FUN_01910b6c(param_2 + 0xc);
  return;
}


// ==== 00b0becc  FUN_00b0becc  size=2000

void FUN_00b0becc(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined8 *puVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  long lVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  uVar12 = param_2[1];
  uVar11 = *param_2;
  uVar14 = param_2[3];
  uVar13 = param_2[2];
  uVar16 = *(undefined8 *)((long)param_2 + 0x36);
  uVar15 = *(undefined8 *)((long)param_2 + 0x2e);
  uVar18 = param_2[5];
  uVar17 = param_2[4];
  param_1[9] = 0;
  param_1[10] = 0;
  *(undefined8 *)((long)param_1 + 0x36) = uVar16;
  *(undefined8 *)((long)param_1 + 0x2e) = uVar15;
  param_1[3] = uVar14;
  param_1[2] = uVar13;
  param_1[5] = uVar18;
  param_1[4] = uVar17;
  param_1[1] = uVar12;
  *param_1 = uVar11;
  param_1[8] = 0;
  lVar8 = param_2[9] - param_2[8];
  if (lVar8 != 0) {
    if (lVar8 < 0) {
                    /* try { // try from 00b0c66c to 00b0c673 has its CatchHandler @ 00b0ca18 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 8);
    }
                    /* try { // try from 00b0bf24 to 00b0bf2b has its CatchHandler @ 00b0ca18 */
    puVar5 = (undefined8 *)FUN_0068b3fc(lVar8);
    param_1[8] = puVar5;
    param_1[9] = puVar5;
    param_1[10] = puVar5 + (lVar8 >> 6) * 8;
    puVar3 = (undefined8 *)param_2[9];
    for (puVar1 = (undefined8 *)param_2[8]; puVar1 != puVar3; puVar1 = puVar1 + 8) {
      uVar11 = *puVar1;
      *(undefined2 *)(puVar5 + 1) = *(undefined2 *)(puVar1 + 1);
      *puVar5 = uVar11;
      *(undefined8 *)((long)puVar5 + 0xc) = *(undefined8 *)((long)puVar1 + 0xc);
      uVar11 = *(undefined8 *)((long)puVar1 + 0x14);
      *(undefined4 *)((long)puVar5 + 0x1c) = *(undefined4 *)((long)puVar1 + 0x1c);
      *(undefined8 *)((long)puVar5 + 0x14) = uVar11;
      uVar11 = puVar1[4];
      puVar5[5] = puVar1[5];
      puVar5[4] = uVar11;
      uVar11 = puVar1[6];
      *(undefined4 *)(puVar5 + 7) = *(undefined4 *)(puVar1 + 7);
      puVar5[6] = uVar11;
      puVar5 = puVar5 + 8;
    }
    param_1[9] = puVar5;
  }
                    /* try { // try from 00b0bfa4 to 00b0bfaf has its CatchHandler @ 00b0c984 */
  FUN_00b0ca30(param_1 + 0xb,param_2 + 0xb);
                    /* try { // try from 00b0bfb8 to 00b0bfc3 has its CatchHandler @ 00b0c970 */
  FUN_00b0cad4(param_1 + 0xe,param_2 + 0xe);
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  lVar8 = param_2[0x12] - param_2[0x11];
  if (lVar8 != 0) {
    if (lVar8 < 0) {
                    /* try { // try from 00b0c674 to 00b0c67b has its CatchHandler @ 00b0ca00 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x11);
    }
                    /* try { // try from 00b0bfe4 to 00b0bfeb has its CatchHandler @ 00b0ca00 */
    puVar6 = (undefined1 *)FUN_0068b3fc(lVar8);
    param_1[0x11] = puVar6;
    param_1[0x12] = puVar6;
    param_1[0x13] = puVar6 + (lVar8 >> 6) * 0x40;
    puVar4 = (undefined1 *)param_2[0x12];
    for (puVar2 = (undefined1 *)param_2[0x11]; puVar2 != puVar4; puVar2 = puVar2 + 0x40) {
      *puVar6 = *puVar2;
      *(undefined8 *)(puVar6 + 4) = *(undefined8 *)(puVar2 + 4);
      uVar12 = *(undefined8 *)(puVar2 + 0x14);
      uVar11 = *(undefined8 *)(puVar2 + 0xc);
      uVar13 = *(undefined8 *)(puVar2 + 0x29);
      uVar15 = *(undefined8 *)(puVar2 + 0x24);
      uVar14 = *(undefined8 *)(puVar2 + 0x1c);
      *(undefined8 *)(puVar6 + 0x31) = *(undefined8 *)(puVar2 + 0x31);
      *(undefined8 *)(puVar6 + 0x29) = uVar13;
      *(undefined8 *)(puVar6 + 0x24) = uVar15;
      *(undefined8 *)(puVar6 + 0x1c) = uVar14;
      *(undefined8 *)(puVar6 + 0x14) = uVar12;
      *(undefined8 *)(puVar6 + 0xc) = uVar11;
      puVar6 = puVar6 + 0x40;
    }
    param_1[0x12] = puVar6;
  }
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  if (param_2[0x15] - param_2[0x14] != 0) {
    lVar8 = (long)(param_2[0x15] - param_2[0x14]) >> 4;
    if (0x1745d1745d1745d < (ulong)(lVar8 * 0x2e8ba2e8ba2e8ba3)) {
                    /* try { // try from 00b0c67c to 00b0c683 has its CatchHandler @ 00b0c9e8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x14);
    }
                    /* try { // try from 00b0c08c to 00b0c08f has its CatchHandler @ 00b0c9e8 */
    puVar7 = (undefined4 *)FUN_0068b3fc();
    param_1[0x14] = puVar7;
    param_1[0x15] = puVar7;
    param_1[0x16] = puVar7 + lVar8 * 4;
    puVar10 = (undefined4 *)param_2[0x15];
    for (puVar9 = (undefined4 *)param_2[0x14]; puVar9 != puVar10; puVar9 = puVar9 + 0x2c) {
      *puVar7 = *puVar9;
      uVar13 = *(undefined8 *)(puVar9 + 0xc);
      uVar12 = *(undefined8 *)(puVar9 + 0x12);
      uVar11 = *(undefined8 *)(puVar9 + 0x10);
      uVar17 = *(undefined8 *)(puVar9 + 6);
      uVar16 = *(undefined8 *)(puVar9 + 4);
      uVar15 = *(undefined8 *)(puVar9 + 10);
      uVar14 = *(undefined8 *)(puVar9 + 8);
      *(undefined8 *)(puVar7 + 0xe) = *(undefined8 *)(puVar9 + 0xe);
      *(undefined8 *)(puVar7 + 0xc) = uVar13;
      *(undefined8 *)(puVar7 + 0x12) = uVar12;
      *(undefined8 *)(puVar7 + 0x10) = uVar11;
      *(undefined8 *)(puVar7 + 6) = uVar17;
      *(undefined8 *)(puVar7 + 4) = uVar16;
      *(undefined8 *)(puVar7 + 10) = uVar15;
      *(undefined8 *)(puVar7 + 8) = uVar14;
      uVar13 = *(undefined8 *)(puVar9 + 0x1c);
      uVar12 = *(undefined8 *)(puVar9 + 0x22);
      uVar11 = *(undefined8 *)(puVar9 + 0x20);
      uVar17 = *(undefined8 *)(puVar9 + 0x16);
      uVar16 = *(undefined8 *)(puVar9 + 0x14);
      uVar15 = *(undefined8 *)(puVar9 + 0x1a);
      uVar14 = *(undefined8 *)(puVar9 + 0x18);
      *(undefined8 *)(puVar7 + 0x1e) = *(undefined8 *)(puVar9 + 0x1e);
      *(undefined8 *)(puVar7 + 0x1c) = uVar13;
      *(undefined8 *)(puVar7 + 0x22) = uVar12;
      *(undefined8 *)(puVar7 + 0x20) = uVar11;
      *(undefined8 *)(puVar7 + 0x16) = uVar17;
      *(undefined8 *)(puVar7 + 0x14) = uVar16;
      *(undefined8 *)(puVar7 + 0x1a) = uVar15;
      *(undefined8 *)(puVar7 + 0x18) = uVar14;
      *(undefined8 *)(puVar7 + 0x24) = *(undefined8 *)(puVar9 + 0x24);
      uVar11 = *(undefined8 *)(puVar9 + 0x28);
      *(undefined8 *)(puVar7 + 0x2a) = *(undefined8 *)(puVar9 + 0x2a);
      *(undefined8 *)(puVar7 + 0x28) = uVar11;
      puVar7 = puVar7 + 0x2c;
    }
    param_1[0x15] = puVar7;
  }
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  lVar8 = param_2[0x18] - param_2[0x17];
  if (lVar8 != 0) {
    if (lVar8 < 0) {
                    /* try { // try from 00b0c684 to 00b0c68b has its CatchHandler @ 00b0c9d0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x17);
    }
                    /* try { // try from 00b0c114 to 00b0c11b has its CatchHandler @ 00b0c9d0 */
    puVar5 = (undefined8 *)FUN_0068b3fc(lVar8);
    param_1[0x17] = puVar5;
    param_1[0x18] = puVar5;
    param_1[0x19] = puVar5 + (lVar8 >> 5) * 4;
    puVar3 = (undefined8 *)param_2[0x18];
    for (puVar1 = (undefined8 *)param_2[0x17]; puVar1 != puVar3; puVar1 = puVar1 + 4) {
      uVar11 = *puVar1;
      puVar5[1] = puVar1[1];
      *puVar5 = uVar11;
      uVar11 = puVar1[2];
      *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(puVar1 + 3);
      puVar5[2] = uVar11;
      puVar5 = puVar5 + 4;
    }
    param_1[0x18] = puVar5;
  }
                    /* try { // try from 00b0c16c to 00b0c173 has its CatchHandler @ 00b0c960 */
  FUN_00b0cb78(param_1 + 0x1a,param_2 + 0x1a);
                    /* try { // try from 00b0c17c to 00b0c187 has its CatchHandler @ 00b0c94c */
  FUN_00b0cd14(param_1 + 0x1d,param_2 + 0x1d);
  uVar11 = param_2[0x20];
  *(undefined4 *)(param_1 + 0x21) = *(undefined4 *)(param_2 + 0x21);
  param_1[0x20] = uVar11;
  *(undefined1 *)((long)param_1 + 0x10c) = *(undefined1 *)((long)param_2 + 0x10c);
  uVar11 = param_2[0x22];
  *(undefined4 *)(param_1 + 0x23) = *(undefined4 *)(param_2 + 0x23);
  param_1[0x22] = uVar11;
  uVar11 = *(undefined8 *)((long)param_2 + 0x11c);
  *(undefined4 *)((long)param_1 + 0x124) = *(undefined4 *)((long)param_2 + 0x124);
  *(undefined8 *)((long)param_1 + 0x11c) = uVar11;
  uVar12 = param_2[0x26];
  uVar11 = param_2[0x25];
  uVar14 = param_2[0x28];
  uVar13 = param_2[0x27];
  *(undefined4 *)(param_1 + 0x29) = *(undefined4 *)(param_2 + 0x29);
  param_1[0x26] = uVar12;
  param_1[0x25] = uVar11;
  param_1[0x28] = uVar14;
  param_1[0x27] = uVar13;
  uVar11 = *(undefined8 *)((long)param_2 + 0x14c);
  *(undefined4 *)((long)param_1 + 0x154) = *(undefined4 *)((long)param_2 + 0x154);
  *(undefined8 *)((long)param_1 + 0x14c) = uVar11;
  uVar11 = param_2[0x2b];
  *(undefined4 *)(param_1 + 0x2c) = *(undefined4 *)(param_2 + 0x2c);
  param_1[0x2b] = uVar11;
  uVar11 = param_2[0x2e];
  param_1[0x2f] = param_2[0x2f];
  param_1[0x2e] = uVar11;
  uVar11 = param_2[0x30];
  *(undefined4 *)(param_1 + 0x31) = *(undefined4 *)(param_2 + 0x31);
  param_1[0x30] = uVar11;
                    /* try { // try from 00b0c230 to 00b0c237 has its CatchHandler @ 00b0c938 */
  FUN_00b0cf7c(param_1 + 0x32,param_2 + 0x32);
                    /* try { // try from 00b0c240 to 00b0c247 has its CatchHandler @ 00b0c924 */
  FUN_00b0d020(param_1 + 0x35,param_2 + 0x35);
  param_1[0x38] = 0;
  param_1[0x39] = 0;
  param_1[0x3a] = 0;
  lVar8 = param_2[0x39] - param_2[0x38];
  if (lVar8 != 0) {
    if (lVar8 < 0) {
                    /* try { // try from 00b0c68c to 00b0c693 has its CatchHandler @ 00b0c9b4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x38);
    }
                    /* try { // try from 00b0c268 to 00b0c26f has its CatchHandler @ 00b0c9b4 */
    puVar5 = (undefined8 *)FUN_0068b3fc(lVar8);
    param_1[0x38] = puVar5;
    param_1[0x39] = puVar5;
    param_1[0x3a] = puVar5 + (lVar8 >> 5) * 4;
    puVar3 = (undefined8 *)param_2[0x39];
    for (puVar1 = (undefined8 *)param_2[0x38]; puVar1 != puVar3; puVar1 = puVar1 + 4) {
      uVar11 = *puVar1;
      puVar5[1] = puVar1[1];
      *puVar5 = uVar11;
      uVar11 = puVar1[2];
      *(undefined4 *)(puVar5 + 3) = *(undefined4 *)(puVar1 + 3);
      puVar5[2] = uVar11;
      puVar5 = puVar5 + 4;
    }
    param_1[0x39] = puVar5;
  }
  param_1[0x3c] = param_2[0x3c];
  *(undefined4 *)(param_1 + 0x3e) = *(undefined4 *)(param_2 + 0x3e);
  uVar11 = param_2[0x40];
  param_1[0x41] = param_2[0x41];
  param_1[0x40] = uVar11;
  uVar11 = param_2[0x42];
  *(undefined4 *)(param_1 + 0x43) = *(undefined4 *)(param_2 + 0x43);
  param_1[0x42] = uVar11;
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x44);
  uVar11 = param_2[0x46];
  param_1[0x47] = param_2[0x47];
  param_1[0x46] = uVar11;
  uVar11 = param_2[0x48];
  *(undefined4 *)(param_1 + 0x49) = *(undefined4 *)(param_2 + 0x49);
  param_1[0x48] = uVar11;
  *(undefined4 *)(param_1 + 0x4a) = *(undefined4 *)(param_2 + 0x4a);
  uVar11 = param_2[0x4c];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4c] = uVar11;
  uVar11 = param_2[0x4e];
  *(undefined4 *)(param_1 + 0x4f) = *(undefined4 *)(param_2 + 0x4f);
  param_1[0x4e] = uVar11;
  *(undefined4 *)(param_1 + 0x50) = *(undefined4 *)(param_2 + 0x50);
  uVar11 = param_2[0x52];
  param_1[0x53] = param_2[0x53];
  param_1[0x52] = uVar11;
  uVar11 = param_2[0x54];
  *(undefined4 *)(param_1 + 0x55) = *(undefined4 *)(param_2 + 0x55);
  param_1[0x54] = uVar11;
  *(undefined4 *)(param_1 + 0x56) = *(undefined4 *)(param_2 + 0x56);
  uVar11 = param_2[0x58];
  param_1[0x59] = param_2[0x59];
  param_1[0x58] = uVar11;
  uVar11 = param_2[0x5a];
  *(undefined4 *)(param_1 + 0x5b) = *(undefined4 *)(param_2 + 0x5b);
  param_1[0x5a] = uVar11;
  *(undefined4 *)(param_1 + 0x5c) = *(undefined4 *)(param_2 + 0x5c);
  uVar11 = param_2[0x5e];
  param_1[0x5f] = param_2[0x5f];
  param_1[0x5e] = uVar11;
  uVar11 = param_2[0x60];
  *(undefined4 *)(param_1 + 0x61) = *(undefined4 *)(param_2 + 0x61);
  param_1[0x60] = uVar11;
  *(undefined4 *)(param_1 + 0x62) = *(undefined4 *)(param_2 + 0x62);
  uVar11 = param_2[100];
  param_1[0x65] = param_2[0x65];
  param_1[100] = uVar11;
  uVar11 = param_2[0x66];
  *(undefined4 *)(param_1 + 0x67) = *(undefined4 *)(param_2 + 0x67);
  param_1[0x66] = uVar11;
  *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
  uVar11 = param_2[0x6a];
  param_1[0x6b] = param_2[0x6b];
  param_1[0x6a] = uVar11;
  uVar11 = param_2[0x6c];
  *(undefined4 *)(param_1 + 0x6d) = *(undefined4 *)(param_2 + 0x6d);
  param_1[0x6c] = uVar11;
  *(undefined4 *)(param_1 + 0x6e) = *(undefined4 *)(param_2 + 0x6e);
  uVar11 = param_2[0x70];
  param_1[0x71] = param_2[0x71];
  param_1[0x70] = uVar11;
  uVar11 = param_2[0x72];
  *(undefined4 *)(param_1 + 0x73) = *(undefined4 *)(param_2 + 0x73);
  param_1[0x72] = uVar11;
  *(undefined4 *)(param_1 + 0x74) = *(undefined4 *)(param_2 + 0x74);
  uVar11 = param_2[0x76];
  param_1[0x77] = param_2[0x77];
  param_1[0x76] = uVar11;
  uVar11 = param_2[0x78];
  *(undefined4 *)(param_1 + 0x79) = *(undefined4 *)(param_2 + 0x79);
  param_1[0x78] = uVar11;
  *(undefined4 *)(param_1 + 0x7a) = *(undefined4 *)(param_2 + 0x7a);
  uVar11 = param_2[0x7c];
  param_1[0x7d] = param_2[0x7d];
  param_1[0x7c] = uVar11;
  uVar11 = param_2[0x7e];
  *(undefined4 *)(param_1 + 0x7f) = *(undefined4 *)(param_2 + 0x7f);
  param_1[0x7e] = uVar11;
  *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 0x80);
  uVar11 = param_2[0x82];
  param_1[0x83] = param_2[0x83];
  param_1[0x82] = uVar11;
  uVar11 = param_2[0x84];
  *(undefined4 *)(param_1 + 0x85) = *(undefined4 *)(param_2 + 0x85);
  param_1[0x84] = uVar11;
  *(undefined4 *)(param_1 + 0x86) = *(undefined4 *)(param_2 + 0x86);
  uVar11 = param_2[0x88];
  param_1[0x89] = param_2[0x89];
  param_1[0x88] = uVar11;
  uVar11 = param_2[0x8a];
  *(undefined4 *)(param_1 + 0x8b) = *(undefined4 *)(param_2 + 0x8b);
  param_1[0x8a] = uVar11;
  *(undefined4 *)(param_1 + 0x8c) = *(undefined4 *)(param_2 + 0x8c);
  uVar11 = param_2[0x8e];
  param_1[0x8f] = param_2[0x8f];
  param_1[0x8e] = uVar11;
  uVar11 = param_2[0x90];
  *(undefined4 *)(param_1 + 0x91) = *(undefined4 *)(param_2 + 0x91);
  param_1[0x90] = uVar11;
  *(undefined4 *)(param_1 + 0x92) = *(undefined4 *)(param_2 + 0x92);
  uVar11 = param_2[0x94];
  param_1[0x95] = param_2[0x95];
  param_1[0x94] = uVar11;
  uVar11 = param_2[0x96];
  *(undefined4 *)(param_1 + 0x97) = *(undefined4 *)(param_2 + 0x97);
  param_1[0x96] = uVar11;
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x98);
  uVar11 = param_2[0x9a];
  param_1[0x9b] = param_2[0x9b];
  param_1[0x9a] = uVar11;
  uVar11 = param_2[0x9c];
  *(undefined4 *)(param_1 + 0x9d) = *(undefined4 *)(param_2 + 0x9d);
  param_1[0x9c] = uVar11;
  *(undefined4 *)(param_1 + 0x9e) = *(undefined4 *)(param_2 + 0x9e);
  uVar11 = param_2[0xa0];
  param_1[0xa1] = param_2[0xa1];
  param_1[0xa0] = uVar11;
  uVar11 = param_2[0xa2];
  *(undefined4 *)(param_1 + 0xa3) = *(undefined4 *)(param_2 + 0xa3);
  param_1[0xa2] = uVar11;
  *(undefined4 *)(param_1 + 0xa4) = *(undefined4 *)(param_2 + 0xa4);
  uVar11 = param_2[0xa6];
  param_1[0xa7] = param_2[0xa7];
  param_1[0xa6] = uVar11;
  uVar11 = param_2[0xa8];
  *(undefined4 *)(param_1 + 0xa9) = *(undefined4 *)(param_2 + 0xa9);
  param_1[0xa8] = uVar11;
  *(undefined4 *)(param_1 + 0xaa) = *(undefined4 *)(param_2 + 0xaa);
  uVar11 = param_2[0xac];
  param_1[0xad] = param_2[0xad];
  param_1[0xac] = uVar11;
  uVar11 = param_2[0xae];
  *(undefined4 *)(param_1 + 0xaf) = *(undefined4 *)(param_2 + 0xaf);
  param_1[0xae] = uVar11;
  *(undefined4 *)(param_1 + 0xb0) = *(undefined4 *)(param_2 + 0xb0);
  uVar11 = param_2[0xb2];
  param_1[0xb3] = param_2[0xb3];
  param_1[0xb2] = uVar11;
  uVar11 = param_2[0xb4];
  *(undefined4 *)(param_1 + 0xb5) = *(undefined4 *)(param_2 + 0xb5);
  param_1[0xb4] = uVar11;
  uVar11 = param_2[0xbe];
  uVar13 = param_2[0xbd];
  uVar12 = param_2[0xbc];
  uVar15 = param_2[0xbb];
  uVar14 = param_2[0xba];
  uVar17 = param_2[0xb9];
  uVar16 = param_2[0xb8];
  param_1[0xbf] = param_2[0xbf];
  param_1[0xbe] = uVar11;
  param_1[0xbd] = uVar13;
  param_1[0xbc] = uVar12;
  param_1[0xbb] = uVar15;
  param_1[0xba] = uVar14;
  param_1[0xb9] = uVar17;
  param_1[0xb8] = uVar16;
  uVar12 = param_2[0xb7];
  uVar11 = param_2[0xb6];
  param_1[0xc2] = 0;
  param_1[0xc1] = 0;
  param_1[0xc0] = 0;
  param_1[0xb7] = uVar12;
  param_1[0xb6] = uVar11;
  lVar8 = param_2[0xc1] - param_2[0xc0];
  if (lVar8 != 0) {
    if (lVar8 < 0) {
                    /* try { // try from 00b0c694 to 00b0c69b has its CatchHandler @ 00b0c998 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0xc0);
    }
                    /* try { // try from 00b0c590 to 00b0c597 has its CatchHandler @ 00b0c998 */
    puVar7 = (undefined4 *)FUN_0068b3fc(lVar8);
    param_1[0xc1] = puVar7;
    param_1[0xc0] = puVar7;
    param_1[0xc2] = puVar7 + (lVar8 >> 4) * 4;
    puVar10 = (undefined4 *)param_2[0xc1];
    for (puVar9 = (undefined4 *)param_2[0xc0]; puVar9 != puVar10; puVar9 = puVar9 + 4) {
      *puVar7 = *puVar9;
      uVar11 = *(undefined8 *)(puVar9 + 1);
      puVar7[3] = puVar9[3];
      *(undefined8 *)(puVar7 + 1) = uVar11;
      puVar7 = puVar7 + 4;
    }
    param_1[0xc1] = puVar7;
  }
                    /* try { // try from 00b0c5f0 to 00b0c5f7 has its CatchHandler @ 00b0c7ec */
  FUN_00b0d0c0(param_1 + 0xc3,param_2 + 0xc3);
                    /* try { // try from 00b0c600 to 00b0c607 has its CatchHandler @ 00b0c7c8 */
  FUN_0078ce80(param_1 + 0xc6,param_2 + 0xc6);
  *(undefined1 *)(param_1 + 0xc9) = *(undefined1 *)(param_2 + 0xc9);
                    /* try { // try from 00b0c618 to 00b0c61f has its CatchHandler @ 00b0c730 */
  FUN_00b0cad4(param_1 + 0xca,param_2 + 0xca);
                    /* try { // try from 00b0c628 to 00b0c62f has its CatchHandler @ 00b0c710 */
  FUN_009710f4(param_1 + 0xcd,param_2 + 0xcd);
                    /* try { // try from 00b0c638 to 00b0c63f has its CatchHandler @ 00b0c6f0 */
  FUN_006e1a08(param_1 + 0xd0,param_2 + 0xd0);
                    /* try { // try from 00b0c648 to 00b0c64b has its CatchHandler @ 00b0c69c */
  FUN_006e1a08(param_1 + 0xd3,param_2 + 0xd3);
  return;
}


// ==== 00b0ca30  FUN_00b0ca30  size=132

void FUN_00b0ca30(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 00b0caac to 00b0cab3 has its CatchHandler @ 00b0cab4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00b0ca5c to 00b0ca63 has its CatchHandler @ 00b0cab4 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 3) * 8);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00b0cad4  FUN_00b0cad4  size=132

void FUN_00b0cad4(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 00b0cb50 to 00b0cb57 has its CatchHandler @ 00b0cb58 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00b0cb00 to 00b0cb07 has its CatchHandler @ 00b0cb58 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 2) * 4);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00b0cb78  FUN_00b0cb78  size=380

void FUN_00b0cb78(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar4 = param_2[1] - *param_2 >> 5;
    if (0xe38e38e38e38e3 < (ulong)(lVar4 * -0x71c71c71c71c71c7)) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00b0cbcc to 00b0ccf3 has its CatchHandler @ 00b0ccf4 */
    puVar3 = (undefined8 *)FUN_0068b3fc();
    *param_1 = (long)puVar3;
    param_1[1] = (long)puVar3;
    param_1[2] = (long)(puVar3 + lVar4 * 4);
    puVar2 = (undefined8 *)param_2[1];
    for (puVar1 = (undefined8 *)*param_2; puVar1 != puVar2; puVar1 = puVar1 + 0x24) {
      uVar5 = *puVar1;
      *(undefined4 *)(puVar3 + 1) = *(undefined4 *)(puVar1 + 1);
      *puVar3 = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0xc);
      *(undefined4 *)((long)puVar3 + 0x14) = *(undefined4 *)((long)puVar1 + 0x14);
      *(undefined8 *)((long)puVar3 + 0xc) = uVar5;
      uVar5 = puVar1[3];
      *(undefined4 *)(puVar3 + 4) = *(undefined4 *)(puVar1 + 4);
      puVar3[3] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0x24);
      *(undefined4 *)((long)puVar3 + 0x2c) = *(undefined4 *)((long)puVar1 + 0x2c);
      *(undefined8 *)((long)puVar3 + 0x24) = uVar5;
      uVar8 = puVar1[7];
      uVar7 = puVar1[6];
      uVar6 = puVar1[9];
      uVar5 = puVar1[8];
      *(undefined4 *)(puVar3 + 10) = *(undefined4 *)(puVar1 + 10);
      puVar3[7] = uVar8;
      puVar3[6] = uVar7;
      puVar3[9] = uVar6;
      puVar3[8] = uVar5;
      uVar6 = *(undefined8 *)((long)puVar1 + 0x6c);
      uVar5 = *(undefined8 *)((long)puVar1 + 100);
      uVar8 = *(undefined8 *)((long)puVar1 + 0x5c);
      uVar7 = *(undefined8 *)((long)puVar1 + 0x54);
      *(undefined4 *)((long)puVar3 + 0x74) = *(undefined4 *)((long)puVar1 + 0x74);
      *(undefined8 *)((long)puVar3 + 0x6c) = uVar6;
      *(undefined8 *)((long)puVar3 + 100) = uVar5;
      *(undefined8 *)((long)puVar3 + 0x5c) = uVar8;
      *(undefined8 *)((long)puVar3 + 0x54) = uVar7;
      uVar6 = puVar1[0x12];
      uVar5 = puVar1[0x11];
      uVar8 = puVar1[0x10];
      uVar7 = puVar1[0xf];
      *(undefined4 *)(puVar3 + 0x13) = *(undefined4 *)(puVar1 + 0x13);
      puVar3[0x12] = uVar6;
      puVar3[0x11] = uVar5;
      puVar3[0x10] = uVar8;
      puVar3[0xf] = uVar7;
      uVar6 = *(undefined8 *)((long)puVar1 + 0xa4);
      uVar5 = *(undefined8 *)((long)puVar1 + 0x9c);
      *(undefined8 *)((long)puVar3 + 0xac) = *(undefined8 *)((long)puVar1 + 0xac);
      *(undefined8 *)((long)puVar3 + 0xa4) = uVar6;
      *(undefined8 *)((long)puVar3 + 0x9c) = uVar5;
      uVar6 = *(undefined8 *)((long)puVar1 + 0xbc);
      uVar5 = *(undefined8 *)((long)puVar1 + 0xb4);
      *(undefined8 *)((long)puVar3 + 0xc4) = *(undefined8 *)((long)puVar1 + 0xc4);
      *(undefined8 *)((long)puVar3 + 0xbc) = uVar6;
      *(undefined8 *)((long)puVar3 + 0xb4) = uVar5;
      uVar6 = *(undefined8 *)((long)puVar1 + 0xd4);
      uVar5 = *(undefined8 *)((long)puVar1 + 0xcc);
      *(undefined8 *)((long)puVar3 + 0xdc) = *(undefined8 *)((long)puVar1 + 0xdc);
      *(undefined8 *)((long)puVar3 + 0xd4) = uVar6;
      *(undefined8 *)((long)puVar3 + 0xcc) = uVar5;
      *(undefined8 *)((long)puVar3 + 0xe4) = *(undefined8 *)((long)puVar1 + 0xe4);
      uVar5 = puVar1[0x1e];
      puVar3[0x1f] = puVar1[0x1f];
      puVar3[0x1e] = uVar5;
      uVar5 = puVar1[0x20];
      *(undefined4 *)(puVar3 + 0x21) = *(undefined4 *)(puVar1 + 0x21);
      puVar3[0x20] = uVar5;
      uVar5 = puVar1[0x22];
      *(undefined4 *)(puVar3 + 0x23) = *(undefined4 *)(puVar1 + 0x23);
      puVar3[0x22] = uVar5;
      puVar3 = puVar3 + 0x24;
    }
    param_1[1] = (long)puVar3;
  }
  return;
}


// ==== 00b0cd14  FUN_00b0cd14  size=584

void FUN_00b0cd14(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar4 = param_2[1] - *param_2 >> 5;
    if (0x1948b0fcd6e9e0 < (ulong)(lVar4 * 0x2c3f35ba781948b1)) {
                    /* try { // try from 00b0cf54 to 00b0cf5b has its CatchHandler @ 00b0cf5c */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00b0cd6c to 00b0cd6f has its CatchHandler @ 00b0cf5c */
    puVar3 = (undefined8 *)FUN_0068b3fc();
    *param_1 = (long)puVar3;
    param_1[1] = (long)puVar3;
    param_1[2] = (long)(puVar3 + lVar4 * 4);
    puVar2 = (undefined8 *)param_2[1];
    for (puVar1 = (undefined8 *)*param_2; puVar1 != puVar2; puVar1 = puVar1 + 0x144) {
      uVar5 = *puVar1;
      puVar3[1] = puVar1[1];
      *puVar3 = uVar5;
      uVar5 = puVar1[2];
      puVar3[3] = puVar1[3];
      puVar3[2] = uVar5;
      uVar5 = puVar1[4];
      *(undefined4 *)(puVar3 + 5) = *(undefined4 *)(puVar1 + 5);
      puVar3[4] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0x2c);
      *(undefined4 *)((long)puVar3 + 0x34) = *(undefined4 *)((long)puVar1 + 0x34);
      *(undefined8 *)((long)puVar3 + 0x2c) = uVar5;
      uVar5 = puVar1[7];
      *(undefined4 *)(puVar3 + 8) = *(undefined4 *)(puVar1 + 8);
      puVar3[7] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0x44);
      *(undefined4 *)((long)puVar3 + 0x4c) = *(undefined4 *)((long)puVar1 + 0x4c);
      *(undefined8 *)((long)puVar3 + 0x44) = uVar5;
      uVar5 = puVar1[10];
      *(undefined2 *)(puVar3 + 0xb) = *(undefined2 *)(puVar1 + 0xb);
      puVar3[10] = uVar5;
      *(undefined4 *)(puVar3 + 0xc) = *(undefined4 *)(puVar1 + 0xc);
      uVar5 = puVar1[0xe];
      *(undefined4 *)(puVar3 + 0xf) = *(undefined4 *)(puVar1 + 0xf);
      puVar3[0xe] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0x7c);
      *(undefined4 *)((long)puVar3 + 0x84) = *(undefined4 *)((long)puVar1 + 0x84);
      *(undefined8 *)((long)puVar3 + 0x7c) = uVar5;
      uVar5 = puVar1[0x11];
      *(undefined4 *)(puVar3 + 0x12) = *(undefined4 *)(puVar1 + 0x12);
      puVar3[0x11] = uVar5;
      uVar5 = *(undefined8 *)((long)puVar1 + 0x94);
      *(undefined4 *)((long)puVar3 + 0x9c) = *(undefined4 *)((long)puVar1 + 0x9c);
      *(undefined8 *)((long)puVar3 + 0x94) = uVar5;
      uVar8 = puVar1[0x15];
      uVar7 = puVar1[0x14];
      uVar6 = puVar1[0x17];
      uVar5 = puVar1[0x16];
      *(undefined4 *)(puVar3 + 0x18) = *(undefined4 *)(puVar1 + 0x18);
      puVar3[0x15] = uVar8;
      puVar3[0x14] = uVar7;
      puVar3[0x17] = uVar6;
      puVar3[0x16] = uVar5;
      uVar6 = *(undefined8 *)((long)puVar1 + 0xdc);
      uVar5 = *(undefined8 *)((long)puVar1 + 0xd4);
      uVar8 = *(undefined8 *)((long)puVar1 + 0xcc);
      uVar7 = *(undefined8 *)((long)puVar1 + 0xc4);
      *(undefined4 *)((long)puVar3 + 0xe4) = *(undefined4 *)((long)puVar1 + 0xe4);
      *(undefined8 *)((long)puVar3 + 0xdc) = uVar6;
      *(undefined8 *)((long)puVar3 + 0xd4) = uVar5;
      *(undefined8 *)((long)puVar3 + 0xcc) = uVar8;
      *(undefined8 *)((long)puVar3 + 0xc4) = uVar7;
      uVar6 = puVar1[0x20];
      uVar5 = puVar1[0x1f];
      uVar8 = puVar1[0x1e];
      uVar7 = puVar1[0x1d];
      *(undefined4 *)(puVar3 + 0x21) = *(undefined4 *)(puVar1 + 0x21);
      puVar3[0x20] = uVar6;
      puVar3[0x1f] = uVar5;
      puVar3[0x1e] = uVar8;
      puVar3[0x1d] = uVar7;
      uVar6 = *(undefined8 *)((long)puVar1 + 0x114);
      uVar5 = *(undefined8 *)((long)puVar1 + 0x10c);
      *(undefined8 *)((long)puVar3 + 0x11c) = *(undefined8 *)((long)puVar1 + 0x11c);
      *(undefined8 *)((long)puVar3 + 0x114) = uVar6;
      *(undefined8 *)((long)puVar3 + 0x10c) = uVar5;
      uVar6 = *(undefined8 *)((long)puVar1 + 300);
      uVar5 = *(undefined8 *)((long)puVar1 + 0x124);
      *(undefined8 *)((long)puVar3 + 0x134) = *(undefined8 *)((long)puVar1 + 0x134);
      *(undefined8 *)((long)puVar3 + 300) = uVar6;
      *(undefined8 *)((long)puVar3 + 0x124) = uVar5;
      uVar6 = *(undefined8 *)((long)puVar1 + 0x144);
      uVar5 = *(undefined8 *)((long)puVar1 + 0x13c);
      *(undefined8 *)((long)puVar3 + 0x14c) = *(undefined8 *)((long)puVar1 + 0x14c);
      *(undefined8 *)((long)puVar3 + 0x144) = uVar6;
      *(undefined8 *)((long)puVar3 + 0x13c) = uVar5;
      *(undefined8 *)((long)puVar3 + 0x154) = *(undefined8 *)((long)puVar1 + 0x154);
      uVar5 = puVar1[0x2c];
      puVar3[0x2d] = puVar1[0x2d];
      puVar3[0x2c] = uVar5;
      uVar5 = puVar1[0x2e];
      *(undefined4 *)(puVar3 + 0x2f) = *(undefined4 *)(puVar1 + 0x2f);
      puVar3[0x2e] = uVar5;
      uVar5 = puVar1[0x30];
      *(undefined4 *)(puVar3 + 0x31) = *(undefined4 *)(puVar1 + 0x31);
      puVar3[0x30] = uVar5;
      memcpy(puVar3 + 0x32,puVar1 + 0x32,0x144);
      uVar8 = *(undefined8 *)((long)puVar1 + 0x2ec);
      uVar7 = *(undefined8 *)((long)puVar1 + 0x2e4);
      uVar6 = *(undefined8 *)((long)puVar1 + 0x2fc);
      uVar5 = *(undefined8 *)((long)puVar1 + 0x2f4);
      uVar10 = *(undefined8 *)((long)puVar1 + 0x2dc);
      uVar9 = *(undefined8 *)((long)puVar1 + 0x2d4);
      *(undefined4 *)((long)puVar3 + 0x304) = *(undefined4 *)((long)puVar1 + 0x304);
      *(undefined8 *)((long)puVar3 + 0x2ec) = uVar8;
      *(undefined8 *)((long)puVar3 + 0x2e4) = uVar7;
      *(undefined8 *)((long)puVar3 + 0x2fc) = uVar6;
      *(undefined8 *)((long)puVar3 + 0x2f4) = uVar5;
      *(undefined8 *)((long)puVar3 + 0x2dc) = uVar10;
      *(undefined8 *)((long)puVar3 + 0x2d4) = uVar9;
      memcpy(puVar3 + 0x61,puVar1 + 0x61,0x708);
      puVar3[0x142] = puVar1[0x142];
      puVar3 = puVar3 + 0x144;
    }
    param_1[1] = (long)puVar3;
  }
  return;
}


// ==== 00b0cf7c  FUN_00b0cf7c  size=132

void FUN_00b0cf7c(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 00b0cff8 to 00b0cfff has its CatchHandler @ 00b0d000 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00b0cfa8 to 00b0cfaf has its CatchHandler @ 00b0d000 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 3) * 8);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00b0d020  FUN_00b0d020  size=128

void FUN_00b0d020(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 00b0d098 to 00b0d09f has its CatchHandler @ 00b0d0a0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00b0d04c to 00b0d053 has its CatchHandler @ 00b0d0a0 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (long)__dest + lVar1;
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00b0d0c0  FUN_00b0d0c0  size=176

void FUN_00b0d0c0(undefined8 *param_1,long *param_2)

{
  void *__dest;
  size_t __n;
  long lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar1 = param_2[1] - *param_2 >> 4;
    if (0x555555555555555 < (ulong)(lVar1 * -0x5555555555555555)) {
                    /* try { // try from 00b0d168 to 00b0d16f has its CatchHandler @ 00b0d170 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00b0d10c to 00b0d10f has its CatchHandler @ 00b0d170 */
    __dest = (void *)FUN_0068b3fc();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + lVar1 * 0x10);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + (__n / 0x30) * 0x30);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00b0d190  FUN_00b0d190  size=148

void FUN_00b0d190(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 8);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 8) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x18);
      cVar2 = *(char *)(param_1 + 0x10);
      *(undefined1 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 00b0d1f0 to 00b0d1f7 has its CatchHandler @ 00b0d224 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x18);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x10) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x18);
      }
                    /* try { // try from 00b0d210 to 00b0d213 has its CatchHandler @ 00b0d228 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
  }
  return;
}


// ==== 00b0d22c  FUN_00b0d22c  size=528

void FUN_00b0d22c(long param_1,ulong *param_2,undefined8 *param_3,long param_4)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined8 local_60;
  int local_58 [2];
  undefined8 local_50;
  long *local_48 [3];
  undefined1 auStack_28 [8];
  
  if (param_3 != (undefined8 *)0x0) {
    local_50 = *param_3;
    piVar1 = (int *)(param_1 + 0x88);
    *param_3 = 0;
    local_58[0] = 1;
    local_60 = 0;
    if (local_58 == piVar1) {
LAB_00b0d298:
      FUN_018f5594(&local_50);
    }
    else {
      iVar2 = *piVar1;
      *piVar1 = 2;
      if (iVar2 != 1) {
LAB_00b0d288:
        *(undefined8 *)(param_1 + 0x90) = local_50;
        local_50 = 0;
        *(undefined4 *)(param_1 + 0x88) = 1;
        goto LAB_00b0d298;
      }
      FUN_018f5594((undefined1 *)(param_1 + 0x90));
      if (local_58[0] == 0) {
        *(undefined1 *)(param_1 + 0x90) = (undefined1)local_50;
      }
      else if (local_58[0] == 1) goto LAB_00b0d288;
      *piVar1 = local_58[0];
    }
    FUN_018f5594(&local_60);
  }
  piVar1 = (int *)(param_1 + 0x88);
  plVar6 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar6 == (long *)0x0) {
      local_48[0] = (long *)0x0;
      iVar2 = *piVar1;
      goto joined_r0x00b0d2ec;
    }
    uVar4 = (**(code **)(*plVar6 + 0x28))(plVar6);
    if ((uVar4 & 1) != 0) {
      iVar2 = *piVar1;
      local_48[0] = plVar6;
      goto joined_r0x00b0d2ec;
    }
  }
  iVar2 = *piVar1;
  local_48[0] = (long *)((ulong)plVar6 | 1);
joined_r0x00b0d2ec:
  if (iVar2 == 0) {
    FUN_01765d64();
  }
  else {
                    /* try { // try from 00b0d2f0 to 00b0d30f has its CatchHandler @ 00b0d448 */
    FUN_006ba064(auStack_28,piVar1);
  }
  local_58[0] = 0;
  uVar4 = *(ulong *)(param_4 + 8);
  plVar6 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar6 != (long *)0x0) && (*(undefined8 *)(param_4 + 8) = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar6 + 0x30))();
  }
  lVar5 = *(long *)(param_4 + 0x18);
  cVar3 = *(char *)(param_4 + 0x10);
  *(undefined1 *)(param_4 + 0x10) = 0;
  *(undefined8 *)(param_4 + 0x18) = 0;
  if (lVar5 == 0) {
                    /* try { // try from 00b0d3d8 to 00b0d3db has its CatchHandler @ 00b0d440 */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar5);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar5 + 0x88) = local_58[0];
      if (local_58[0] == 1) {
        *(undefined8 *)(lVar5 + 0x90) = local_50;
        local_50 = 0;
      }
                    /* try { // try from 00b0d374 to 00b0d37f has its CatchHandler @ 00b0d494 */
      FUN_00fd9030(lVar5,local_48);
      if (cVar3 == '\0') {
        FUN_00fd90b4(lVar5);
      }
                    /* try { // try from 00b0d38c to 00b0d393 has its CatchHandler @ 00b0d43c */
      FUN_006bf548(lVar5);
      if (local_58[0] == 1) {
        FUN_018f5594(&local_50);
      }
      plVar6 = (long *)((ulong)local_48[0] & 0xfffffffffffffffc);
      if ((plVar6 != (long *)0x0) &&
         (uVar4 = (ulong)local_48[0] & 3, local_48[0] = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar6 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00b0d3dc to 00b0d3df has its CatchHandler @ 00b0d494 */
  FUN_006b6160();
}


// ==== 00b0d504  FUN_00b0d504  size=184

undefined8 FUN_00b0d504(int param_1,long param_2,long param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 0x10) = 0;
    *(undefined8 *)(param_3 + 0x18) = 0;
    if ((*(long *)(param_2 + 0x18) != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar5 = *(undefined8 *)(param_2 + 8);
      *(undefined8 *)(param_2 + 8) = 0;
      *(undefined8 *)(param_3 + 8) = uVar5;
      uVar3 = *(ulong *)(param_2 + 8);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_2 + 8) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 0x10);
      *(undefined1 *)(param_2 + 0x10) = 0;
      uVar5 = *(undefined8 *)(param_2 + 0x18);
      *(undefined8 *)(param_2 + 0x18) = 0;
      lVar4 = *(long *)(param_3 + 0x18);
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 0x10) == '\0') {
          FUN_00fd90b4();
          lVar4 = *(long *)(param_3 + 0x18);
        }
                    /* try { // try from 00b0d594 to 00b0d597 has its CatchHandler @ 00b0d5bc */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 0x10) = uVar2;
      *(undefined8 *)(param_3 + 0x18) = uVar5;
    }
  }
  FUN_00b0d190(param_2);
  return 0;
}


// ==== 00b0d5c0  FUN_00b0d5c0  size=164

long FUN_00b0d5c0(long *param_1)

{
  long *plVar1;
  ushort uVar2;
  short sVar3;
  
  plVar1 = param_1 + 3;
  FUN_01910b30(plVar1);
  uVar2 = *(ushort *)(param_1 + 0xb);
  sVar3 = *(short *)(param_1[8] + (ulong)uVar2 * 2);
  if (sVar3 != -1) {
    *(short *)(param_1 + 0xb) = sVar3;
    *(short *)((long)param_1 + 0x5a) = *(short *)((long)param_1 + 0x5a) + 1;
    FUN_01910b6c(plVar1);
    return *param_1 + (ulong)uVar2 * 0x6d0;
  }
  if ((PTR_PTR_019978c0[0x10] & 0xe) != 0) {
                    /* try { // try from 00b0d638 to 00b0d64b has its CatchHandler @ 00b0d664 */
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019978c0,*(undefined8 *)(PTR_PTR_019978c0 + 8),
                       "Empty object pool - cannot allocate",0x23);
  }
  FUN_01910b6c(plVar1);
  return 0;
}


// ==== 00b0d678  FUN_00b0d678  size=352

void FUN_00b0d678(long param_1)

{
  short sVar1;
  long *plVar2;
  ulong uVar3;
  char *local_50;
  ulong uStack_48;
  char *local_40;
  ulong uStack_38;
  
  if (*(long *)(param_1 + 0x18) == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"(pointer) != nullptr",&DAT_0040e0d9,0);
  }
  plVar2 = *(long **)(param_1 + 0x20);
  uVar3 = (*(long *)(param_1 + 0x18) - *plVar2 >> 4) * -0x593f69b02593f69b;
  uStack_38 = (plVar2[9] - plVar2[8] >> 1) - 1;
  if (uStack_38 <= uVar3) {
    local_50 = "size_t(index)";
    local_40 = "capacity()";
    uStack_48 = uVar3;
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("size_t(index) < capacity()",&local_50,
                 "Attempt to insert an object into the pool that wasn\'t allocated there",0x45);
  }
  if ((int)uVar3 < 0) {
    uStack_48 = (ulong)(int)uVar3;
    local_50 = "index";
    local_40 = "0";
    uStack_38 = 0;
                    /* WARNING: Subroutine does not return */
    FUN_006ee780("index >= 0",&local_50,&DAT_0040e0d9,0);
  }
  uStack_48 = uVar3 & 0xffffffff;
  if (uStack_48 < uStack_38) {
                    /* try { // try from 00b0d6e0 to 00b0d7d7 has its CatchHandler @ 00b0d7d8 */
    FUN_01910b30(plVar2 + 3);
    sVar1 = *(short *)((long)plVar2 + 0x5a);
    *(short *)(plVar2[8] + uStack_48 * 2) = (short)plVar2[0xb];
    *(short *)(plVar2 + 0xb) = (short)uVar3;
    *(short *)((long)plVar2 + 0x5a) = sVar1 + 1;
    FUN_01910b6c(plVar2 + 3);
    return;
  }
  local_50 = "index";
  local_40 = "capacity()";
                    /* WARNING: Subroutine does not return */
  FUN_007053f8("index < capacity()",&local_50,&DAT_0040e0d9,0);
}


// ==== 00b0d7dc  FUN_00b0d7dc  size=72

long FUN_00b0d7dc(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper19VegaCoarseLocalizer17createTaskContextINS_15coarselocalizer29CoarseLocalizeTaskContextDataEZNS0_22scheduleCoarseLocalizeERKN10perception4slam17TrackerToSlamBaseINSt6__ndk16vectorEEEjONS4_9VectorSetIN5OSSDK4UuidINS4_6mapper18MapperGraphNodeTagEEENS7_8equal_toISH_EEEEE4$_18EENS7_10shared_ptrIT_EERNS4_10ObjectPoolISO_EEOT0_EUlPSO_E_"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper19VegaCoarseLocalizer17createTaskContextINS_15coarselocalizer29CoarseLocalizeTaskContextDataEZNS0_22scheduleCoarseLocalizeERKN10perception4slam17TrackerToSlamBaseINSt6__ndk16vectorEEEjONS4_9VectorSetIN5OSSDK4UuidINS4_6mapper18MapperGraphNodeTagEEENS7_8equal_toISH_EEEEE4$_18EENS7_10shared_ptrIT_EERNS4_10ObjectPoolISO_EEOT0_EUlPSO_E_"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x20;
}


