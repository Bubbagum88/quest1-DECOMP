// module-slam part 119 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00c002a8  FUN_00c002a8  [none]
//   00c00368  FUN_00c00368  [none]
//   00c003d4  FUN_00c003d4  [none]
//   00c00458  FUN_00c00458  [none]
//   00c0045c  FUN_00c0045c  [none]
//   00c00474  FUN_00c00474  [none]
//   00c004bc  FUN_00c004bc  [none]
//   00c00564  FUN_00c00564  [none]
//   00c008b8  FUN_00c008b8  [none]
//   00c00904  FUN_00c00904  [none]
//   00c00944  FUN_00c00944  [none]
//   00c00e10  FUN_00c00e10  [none]
//   00c00fd4  FUN_00c00fd4  [none]
//   00c016a0  FUN_00c016a0  [none]
//   00c0179c  FUN_00c0179c  [none]
//   00c0266c  FUN_00c0266c  [none]
//   00c0269c  FUN_00c0269c  [none]
//   00c026cc  FUN_00c026cc  [none]
//   00c027d4  FUN_00c027d4  [none]
//   00c028e8  FUN_00c028e8  [none]
//   00c028fc  FUN_00c028fc  [none]
//   00c02a60  FUN_00c02a60  [none]
//   00c02a74  FUN_00c02a74  [none]
//   00c02a9c  FUN_00c02a9c  [none]
//   00c0ec98  FUN_00c0ec98  [none]
//   00c30960  FUN_00c30960  [none]
//   00c376fc  FUN_00c376fc  [none]
//   00c37790  FUN_00c37790  [none]
//   00c37804  FUN_00c37804  [none]
//   00c37918  FUN_00c37918  [none]
//   00c37a0c  FUN_00c37a0c  [none]
//   00c37a54  FUN_00c37a54  [none]
//   00c37a98  FUN_00c37a98  [none]
//   00c37d00  FUN_00c37d00  [none]
//   00c37f6c  FUN_00c37f6c  [none]
//   00c38134  FUN_00c38134  [none]
//   00c38164  FUN_00c38164  [none]
//   00c381c0  FUN_00c381c0  [none]
//   00c382bc  FUN_00c382bc  [none]
//   00c38350  FUN_00c38350  [none]
//   00c383d4  FUN_00c383d4  [none]
//   00c384dc  FUN_00c384dc  [none]
//   00c385c4  FUN_00c385c4  [none]
//   00c38678  FUN_00c38678  [none]
//   00c38798  FUN_00c38798  [none]
//   00c38c20  FUN_00c38c20  [none]
//   00c39040  FUN_00c39040  [none]
//   00c39598  FUN_00c39598  [none]
//   00c395c0  FUN_00c395c0  [none]
//   00c395e8  FUN_00c395e8  [none]
//   00c39670  FUN_00c39670  [none]
//   00c39710  FUN_00c39710  [none]
//   00c3971c  FUN_00c3971c  [none]
//   00c39844  FUN_00c39844  [none]
//   00c39958  FUN_00c39958  [none]
//   00c39af4  FUN_00c39af4  [none]
//   00c39bec  FUN_00c39bec  [none]
//   00c39edc  FUN_00c39edc  [none]
//   00c39f54  FUN_00c39f54  [none]
//   00c3a028  FUN_00c3a028  [none]
//   00c3a1e0  FUN_00c3a1e0  [none]
//   00c3a27c  FUN_00c3a27c  [none]
//   00c3a2e8  FUN_00c3a2e8  [none]
//   00c3a364  FUN_00c3a364  [none]
//   00c3a4b4  FUN_00c3a4b4  [none]
//   00c3a5f0  FUN_00c3a5f0  [none]
//   00c3a5fc  FUN_00c3a5fc  [none]
//   00c3a6b0  FUN_00c3a6b0  [none]
//   00c3a768  FUN_00c3a768  [none]
//   00c3a818  FUN_00c3a818  [none]
//   00c3a8a4  FUN_00c3a8a4  [none]
//   00c3a970  FUN_00c3a970  [none]
//   00c3aa14  FUN_00c3aa14  [none]
//   00c3aa1c  FUN_00c3aa1c  [none]
//   00c3aa50  FUN_00c3aa50  [none]
//   00c3ab68  FUN_00c3ab68  [none]
//   00c3ac6c  FUN_00c3ac6c  [none]
//   00c3ac80  FUN_00c3ac80  [none]
//   00c3aca8  FUN_00c3aca8  [none]
//   00c3accc  FUN_00c3accc  [none]
//   00c3b0c4  FUN_00c3b0c4  [none]
//   00c3b180  FUN_00c3b180  [none]

// ==== 00c002a8  FUN_00c002a8  size=192

void FUN_00c002a8(void)

{
  code *pcVar1;
  long lVar2;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  long local_18;
  
  pcVar1 = (code *)dlsym(0,"android_get_exported_namespace");
  if ((pcVar1 != (code *)0x0) && (lVar2 = (*pcVar1)("default"), lVar2 != 0)) {
    local_40 = 0x200;
    uStack_30 = 0;
    local_38 = 0;
    uStack_20 = 0;
    local_28 = 0;
    local_18 = lVar2;
    DAT_019c52b0 = android_dlopen_ext("libossdk.oculus.so",1,&local_40);
  }
  if ((DAT_019c52b0 == 0) && (DAT_019c52b0 = dlopen("libossdk.oculus.so",1), DAT_019c52b0 == 0)) {
    __android_log_print(6,"OsSdkLoader","libossdk not found");
    return;
  }
  return;
}


// ==== 00c00368  FUN_00c00368  size=108

void FUN_00c00368(undefined8 param_1)

{
  undefined8 *local_28;
  undefined8 **local_20;
  undefined8 **local_18;
  
  local_28 = &DAT_019c52b8;
  if (DAT_019c52c0 != -1) {
    local_18 = &local_28;
    local_20 = &local_18;
    FUN_01910c60(&DAT_019c52c0,&local_20,FUN_00c003d4);
  }
  (*DAT_019c52b8)(4,param_1);
  return;
}


// ==== 00c003d4  FUN_00c003d4  size=132

void FUN_00c003d4(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 auStack_30 [8];
  undefined1 **local_28;
  undefined1 *local_18;
  
  puVar2 = (undefined8 *)**(undefined8 **)*param_1;
  if (DAT_019c52a8 != -1) {
    local_28 = &local_18;
    local_18 = auStack_30;
    FUN_01910c60(&DAT_019c52a8,&local_28,FUN_00c002a8);
  }
  uVar1 = DAT_019c52b0;
  dlerror();
  uVar1 = dlsym(uVar1,"destroyCalibrationManager");
  *puVar2 = uVar1;
  return;
}


// ==== 00c00458  FUN_00c00458  size=4

void FUN_00c00458(void)

{
  return;
}


// ==== 00c0045c  FUN_00c0045c  size=20

void FUN_00c0045c(long param_1)

{
                    /* try { // try from 00c00464 to 00c00467 has its CatchHandler @ 00c00470 */
  (**(code **)(param_1 + 0x20))(*(undefined8 *)(param_1 + 0x18));
  return;
}


// ==== 00c00474  FUN_00c00474  size=72

long FUN_00c00474(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_PFvPN5OSSDK11Calibration2v419ICa_0199db50) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_PFvPN5OSSDK11Calibration2v419ICa_0199db50),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x20;
}


// ==== 00c004bc  FUN_00c004bc  size=168

void FUN_00c004bc(long *param_1)

{
  long *plVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  *param_1 = (long)(PTR_DAT_0199db40 + 0x10);
  FUN_00c00564(param_1 + 7,param_1[8]);
  pvVar2 = (void *)param_1[4];
  if (pvVar2 == (void *)0x0) {
    return;
  }
  pvVar4 = pvVar2;
  pvVar3 = (void *)param_1[5];
  if ((void *)param_1[5] != pvVar2) {
    do {
      if ((*(byte *)((long)pvVar3 + -0x20) & 1) != 0) {
        free(*(void **)((long)pvVar3 + -0x10));
      }
      plVar1 = *(long **)((long)pvVar3 + -0x80);
      pvVar4 = (void *)((long)pvVar3 + -0x80);
      *(undefined8 *)((long)pvVar3 + -0x80) = 0;
      if (plVar1 != (long *)0x0) {
        (**(code **)(*plVar1 + 8))();
      }
      pvVar3 = pvVar4;
    } while (pvVar2 != pvVar4);
    pvVar4 = (void *)param_1[4];
  }
  param_1[5] = (long)pvVar2;
  free(pvVar4);
  return;
}


// ==== 00c00564  FUN_00c00564  size=68

void FUN_00c00564(undefined8 param_1,undefined8 *param_2)

{
  if (param_2 != (undefined8 *)0x0) {
    FUN_00c00564(param_1,*param_2);
    FUN_00c00564(param_1,param_2[1]);
    FUN_006c4fb8(param_2 + 5);
    free(param_2);
    return;
  }
  return;
}


// ==== 00c008b8  FUN_00c008b8  size=56

void FUN_00c008b8(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = FUN_0068b3fc(0x58);
                    /* try { // try from 00c008d8 to 00c008df has its CatchHandler @ 00c008f0 */
  FUN_00c016a0(uVar1,param_2);
  param_1[2] = uVar1;
  return;
}


// ==== 00c00904  FUN_00c00904  size=64

void FUN_00c00904(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  lVar1 = param_1[2];
  if ((lVar1 != 0) && ((*param_2 != *param_1 || (param_2[1] != param_1[1])))) {
    lVar2 = *param_2;
    param_1[1] = param_2[1];
    *param_1 = lVar2;
    *(undefined8 *)(lVar1 + 0x48) = 0;
    *(undefined8 *)(lVar1 + 0x38) = 0;
    return;
  }
  return;
}


// ==== 00c00944  FUN_00c00944  size=1156

void FUN_00c00944(long param_1,undefined8 *param_2,long *param_3,long *param_4,long *param_5,
                 long *param_6,undefined8 *param_7,uint param_8)

{
  undefined8 *puVar1;
  long lVar2;
  undefined1 auVar3 [16];
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined1 (*pauVar12) [16];
  long lVar13;
  uint *puVar14;
  long lVar15;
  uint *puVar16;
  ulong uVar17;
  uint *puVar18;
  undefined1 (*pauVar19) [16];
  uint *puVar20;
  undefined8 *puVar21;
  uint *puVar22;
  ulong uVar23;
  undefined1 (*pauVar24) [16];
  ulong uVar25;
  long *plVar26;
  undefined8 *puVar27;
  long *plVar28;
  ulong uVar29;
  undefined8 *puVar30;
  undefined1 auVar31 [16];
  undefined8 *local_100;
  undefined8 *puStack_f8;
  undefined8 *local_f0;
  undefined8 uStack_e8;
  undefined8 *local_e0;
  undefined8 *puStack_d8;
  undefined8 uStack_d0;
  undefined8 *local_c8;
  undefined8 *local_c0;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined4 local_98;
  undefined8 local_90;
  long local_88;
  long local_80;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  puStack_d8 = (undefined8 *)0x0;
  local_e0 = (undefined8 *)0x0;
  local_c8 = (undefined8 *)0x0;
  uStack_d0 = 0;
  puStack_f8 = (undefined8 *)0x0;
  local_100 = (undefined8 *)0x0;
  uStack_e8 = 0;
  local_f0 = (undefined8 *)0x0;
  local_c0 = (undefined8 *)0x0;
  local_90 = 0;
  local_88 = 0;
  local_80 = 0;
  local_b0 = *param_2;
  uStack_a8 = param_2[1];
  local_a0 = param_2[2];
  uVar25 = (ulong)(int)param_8;
  local_98 = *(undefined4 *)(param_2 + 3);
                    /* try { // try from 00c009c0 to 00c00a13 has its CatchHandler @ 00c00dc8 */
  FUN_00702770(&uStack_e8,uVar25);
  FUN_00702770(&local_90,uVar25);
  FUN_0084da5c(&uStack_d0,uVar25);
  puVar27 = puStack_f8;
  puVar30 = local_100;
  if ((ulong)((long)local_f0 - (long)local_100 >> 6) < uVar25) {
    if ((int)param_8 < 0) {
                    /* try { // try from 00c00db8 to 00c00dc3 has its CatchHandler @ 00c00dc8 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar13 = FUN_0068b3fc(uVar25 << 6);
    puStack_f8 = (undefined8 *)(lVar13 + ((long)puVar27 - (long)puVar30));
    local_f0 = (undefined8 *)(lVar13 + uVar25 * 0x40);
    puVar21 = puStack_f8;
    local_100 = puStack_f8;
    if ((long)puVar27 - (long)puVar30 != 0) {
      do {
        auVar3 = *(undefined1 (*) [16])(puVar27 + -8);
        uVar10 = puVar27[-6];
        uVar11 = puVar27[-5];
        local_100 = puVar21 + -8;
        puVar21[-7] = auVar3._8_8_;
        puVar21[-8] = auVar3._0_8_;
        puVar21[-5] = uVar11;
        puVar21[-6] = uVar10;
        puVar1 = puVar27 + -2;
        uVar10 = puVar27[-4];
        uVar11 = puVar27[-3];
        puVar27 = puVar27 + -8;
        puVar21[-2] = *puVar1;
        puVar21[-3] = uVar11;
        puVar21[-4] = uVar10;
        puVar21 = local_100;
      } while (puVar30 != puVar27);
    }
    if (puVar30 != (undefined8 *)0x0) {
      free(puVar30);
    }
  }
  if (0 < (int)param_8) {
    uVar25 = 0;
    do {
      puVar30 = local_e0;
      lVar13 = *param_3;
      plVar26 = (long *)(lVar13 + uVar25 * 0x18);
      if (local_e0 == puStack_d8) {
                    /* try { // try from 00c00b30 to 00c00b3b has its CatchHandler @ 00c00dfc */
        FUN_00c01888(&uStack_e8,plVar26);
      }
      else {
        *local_e0 = 0;
        local_e0[1] = 0;
        local_e0[2] = 0;
        plVar28 = (long *)(lVar13 + uVar25 * 0x18 + 8);
        lVar13 = *plVar28 - *plVar26;
        if (lVar13 != 0) {
          if (lVar13 < 0) {
                    /* try { // try from 00c00d9c to 00c00da3 has its CatchHandler @ 00c00dd0 */
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(local_e0);
          }
                    /* try { // try from 00c00af0 to 00c00af7 has its CatchHandler @ 00c00dcc */
          puVar14 = (uint *)FUN_0068b3fc(lVar13);
          *puVar30 = puVar14;
          puVar30[1] = puVar14;
          puVar30[2] = puVar14 + (lVar13 >> 2);
          puVar18 = (uint *)*plVar26;
          puVar16 = (uint *)*plVar28;
          if (puVar18 != puVar16) {
            uVar23 = (long)puVar16 + (-4 - (long)puVar18);
            puVar22 = puVar14;
            if ((0x1b < uVar23) &&
               (((uint *)((long)puVar18 + (uVar23 & 0xfffffffffffffffc) + 4) <= puVar14 ||
                ((uint *)((long)puVar14 + (uVar23 & 0xfffffffffffffffc) + 4) <= puVar18)))) {
              uVar23 = (uVar23 >> 2) + 1;
              uVar17 = uVar23 & 0x7ffffffffffffff8;
              pauVar24 = (undefined1 (*) [16])(puVar14 + 4);
              puVar14 = puVar14 + uVar17;
              pauVar19 = (undefined1 (*) [16])(puVar18 + 4);
              uVar29 = uVar17;
              do {
                uVar4 = *(uint *)pauVar19[-1];
                uVar5 = *(uint *)((long)pauVar19[-1] + 4);
                pauVar12 = pauVar19 + -1;
                uVar6 = *(uint *)((long)pauVar19[-1] + 0xc);
                auVar31 = *pauVar19;
                uVar7 = *(uint *)pauVar24[-1];
                uVar8 = *(uint *)((long)pauVar24[-1] + 4);
                uVar9 = *(uint *)((long)pauVar24[-1] + 0xc);
                uVar29 = uVar29 - 8;
                pauVar19 = pauVar19 + 2;
                auVar3._8_4_ = 0x80000000;
                auVar3._0_8_ = 0x8000000080000000;
                auVar3._12_4_ = 0x80000000;
                auVar31 = auVar31 ^ (auVar31 ^ *pauVar24) & auVar3;
                *(uint *)*pauVar24 =
                     *(uint *)((long)*pauVar12 + 8) ^
                     (*(uint *)((long)*pauVar12 + 8) ^ *(uint *)((long)pauVar24[-1] + 8)) &
                     0x80000000;
                *(uint *)((long)*pauVar24 + 4) = uVar6 ^ (uVar6 ^ uVar9) & 0x80000000;
                *(uint *)pauVar24[-1] = uVar4 ^ (uVar4 ^ uVar7) & 0x80000000;
                *(uint *)((long)pauVar24[-1] + 4) = uVar5 ^ (uVar5 ^ uVar8) & 0x80000000;
                *(long *)((long)*pauVar24 + 8) = auVar31._8_8_;
                *(long *)*pauVar24 = auVar31._0_8_;
                pauVar24 = pauVar24 + 2;
              } while (uVar29 != 0);
              puVar18 = puVar18 + uVar17;
              puVar22 = puVar14;
              if (uVar23 == uVar17) goto LAB_00c00be0;
            }
            do {
              puVar20 = puVar18 + 1;
              puVar14 = puVar22 + 1;
              *puVar22 = *puVar22 & 0x80000000 | *puVar18 & 0x7fffffff;
              puVar18 = puVar20;
              puVar22 = puVar14;
            } while (puVar16 != puVar20);
          }
LAB_00c00be0:
          puVar30[1] = puVar14;
        }
        local_e0 = puVar30 + 3;
      }
      lVar13 = local_88;
      if (local_88 == local_80) {
                    /* try { // try from 00c00c18 to 00c00c1f has its CatchHandler @ 00c00dfc */
        FUN_00c01b38(&local_90,*param_6 + uVar25 * 0x18);
      }
      else {
                    /* try { // try from 00c00c04 to 00c00c0b has its CatchHandler @ 00c00df0 */
        FUN_00738bb8(local_88);
        local_88 = lVar13 + 0x18;
      }
      puVar27 = local_c8;
      puVar30 = (undefined8 *)(*param_5 + uVar25 * 0x10);
      if (local_c8 == local_c0) {
                    /* try { // try from 00c00c64 to 00c00cc7 has its CatchHandler @ 00c00dfc */
        FUN_0079533c(&uStack_d0);
      }
      else {
        *local_c8 = *puVar30;
        lVar13 = puVar30[1];
        local_c8[1] = lVar13;
        if (lVar13 != 0) {
          FUN_0192a820(1,lVar13 + 8);
        }
        local_c8 = puVar27 + 2;
      }
      puVar30 = puStack_f8;
      puVar27 = local_100;
      lVar13 = *param_4;
      pauVar24 = (undefined1 (*) [16])(lVar13 + uVar25 * 0x40);
      if (puStack_f8 == local_f0) {
        uVar29 = (long)puStack_f8 - (long)local_100 >> 6;
        uVar23 = uVar29 + 1;
        if (uVar23 >> 0x3a != 0) {
                    /* try { // try from 00c00da4 to 00c00db7 has its CatchHandler @ 00c00dec */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(&local_100);
        }
        uVar17 = (long)puStack_f8 - (long)local_100 >> 5;
        if (uVar23 <= uVar17) {
          uVar23 = uVar17;
        }
        if (0x1fffffffffffffe < uVar29) {
          uVar23 = 0x3ffffffffffffff;
        }
        if (uVar23 == 0) {
          lVar15 = 0;
        }
        else {
          if (uVar23 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
          lVar15 = FUN_0068b3fc(uVar23 << 6);
        }
        auVar3 = *pauVar24;
        uVar10 = *(undefined8 *)pauVar24[1];
        uVar11 = *(undefined8 *)(pauVar24[1] + 8);
        puStack_f8 = (undefined8 *)(lVar15 + uVar29 * 0x40);
        lVar13 = lVar13 + uVar25 * 0x40;
        puStack_f8[1] = auVar3._8_8_;
        *puStack_f8 = auVar3._0_8_;
        puStack_f8[3] = uVar11;
        puStack_f8[2] = uVar10;
        uVar10 = *(undefined8 *)(lVar13 + 0x20);
        uVar11 = *(undefined8 *)(lVar13 + 0x28);
        puStack_f8[6] = *(undefined8 *)(lVar13 + 0x30);
        puStack_f8[5] = uVar11;
        puStack_f8[4] = uVar10;
        puVar21 = puStack_f8;
        puVar1 = puVar30;
        for (; puVar30 != puVar27; puVar30 = puVar30 + -8) {
          auVar3 = *(undefined1 (*) [16])(puVar30 + -8);
          uVar10 = puVar30[-6];
          uVar11 = puVar30[-5];
          puVar21[-7] = auVar3._8_8_;
          puVar21[-8] = auVar3._0_8_;
          puVar21[-5] = uVar11;
          puVar21[-6] = uVar10;
          uVar10 = puVar30[-4];
          uVar11 = puVar30[-3];
          puVar21[-2] = puVar30[-2];
          puVar21[-3] = uVar11;
          puVar21[-4] = uVar10;
          puVar21 = puVar21 + -8;
          puVar1 = local_100;
        }
        local_f0 = (undefined8 *)(lVar15 + uVar23 * 0x40);
        puStack_f8 = puStack_f8 + 8;
        local_100 = puVar21;
        if (puVar1 != (undefined8 *)0x0) {
          free(puVar1);
        }
      }
      else {
        auVar3 = *pauVar24;
        uVar10 = *(undefined8 *)pauVar24[1];
        uVar11 = *(undefined8 *)(pauVar24[1] + 8);
        puStack_f8[1] = auVar3._8_8_;
        *puStack_f8 = auVar3._0_8_;
        puStack_f8[3] = uVar11;
        puStack_f8[2] = uVar10;
        uVar10 = *(undefined8 *)pauVar24[2];
        uVar11 = *(undefined8 *)(pauVar24[2] + 8);
        puStack_f8[6] = *(undefined8 *)pauVar24[3];
        puStack_f8[5] = uVar11;
        puStack_f8[4] = uVar10;
        puStack_f8 = puStack_f8 + 8;
      }
      uVar25 = uVar25 + 1;
    } while (uVar25 != param_8);
  }
                    /* try { // try from 00c00d58 to 00c00d5f has its CatchHandler @ 00c00dc8 */
  FUN_00c00e10(*(undefined8 *)(param_1 + 0x10),*param_7,&local_100);
  FUN_0078d304(&local_100);
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c00e10  FUN_00c00e10  size=452

void FUN_00c00e10(long *param_1,long param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  
  uVar2 = param_1[7];
  if (uVar2 == 0) {
    uVar4 = param_1[8];
    if (uVar4 == 0) goto LAB_00c00e54;
LAB_00c00e78:
    lVar7 = param_1[9];
    uVar2 = uVar2 + 1;
    param_1[7] = uVar2;
  }
  else {
    uVar4 = param_1[8];
    uVar5 = (uVar2 + param_1[9]) - 1;
    uVar3 = 0;
    if (uVar4 != 0) {
      uVar3 = uVar5 / uVar4;
    }
    lVar7 = uVar5 - uVar3 * uVar4;
    if (*(long *)(param_1[6] + lVar7 * 8) == param_2) {
      lVar8 = *param_1;
      puVar6 = (undefined8 *)(lVar8 + lVar7 * 0x90);
      if (puVar6 != param_3) {
        FUN_00c01cc8(puVar6,*param_3,param_3[1]);
        lVar9 = lVar8 + lVar7 * 0x90;
        FUN_00c01e44(lVar9 + 0x18,param_3[3],param_3[4]);
        FUN_00c021a8(lVar9 + 0x30,param_3[6],param_3[7]);
      }
      uVar10 = param_3[10];
      lVar9 = lVar8 + lVar7 * 0x90;
      *(undefined8 *)(lVar9 + 0x58) = param_3[0xb];
      *(undefined8 *)(lVar9 + 0x50) = uVar10;
      *(undefined4 *)(lVar9 + 0x60) = *(undefined4 *)(param_3 + 0xc);
      *(undefined4 *)(lVar9 + 100) = *(undefined4 *)((long)param_3 + 100);
      *(undefined4 *)(lVar9 + 0x68) = *(undefined4 *)(param_3 + 0xd);
      if (puVar6 == param_3) {
        return;
      }
      uVar10 = param_3[0xe];
      uVar1 = param_3[0xf];
      lVar8 = lVar8 + lVar7 * 0x90;
      goto LAB_00c00fb0;
    }
    if (uVar2 != uVar4) goto LAB_00c00e78;
LAB_00c00e54:
    uVar3 = 0;
    if (uVar2 != 0) {
      uVar3 = (param_1[9] + 1U) / uVar2;
    }
    lVar7 = (param_1[9] + 1U) - uVar3 * uVar2;
    param_1[9] = lVar7;
  }
  uVar3 = (uVar2 + lVar7) - 1;
  uVar2 = 0;
  if (uVar4 != 0) {
    uVar2 = uVar3 / uVar4;
  }
  *(long *)(param_1[6] + (uVar3 - uVar2 * uVar4) * 8) = param_2;
  uVar2 = param_1[8];
  lVar8 = *param_1;
  uVar3 = (param_1[9] + param_1[7]) - 1;
  uVar4 = 0;
  if (uVar2 != 0) {
    uVar4 = uVar3 / uVar2;
  }
  lVar7 = uVar3 - uVar4 * uVar2;
  puVar6 = (undefined8 *)(lVar8 + lVar7 * 0x90);
  if (puVar6 != param_3) {
    FUN_00c01cc8(puVar6,*param_3,param_3[1]);
    lVar9 = lVar8 + lVar7 * 0x90;
    FUN_00c01e44(lVar9 + 0x18,param_3[3],param_3[4]);
    FUN_00c021a8(lVar9 + 0x30,param_3[6],param_3[7]);
  }
  uVar10 = param_3[10];
  lVar9 = lVar8 + lVar7 * 0x90;
  *(undefined8 *)(lVar9 + 0x58) = param_3[0xb];
  *(undefined8 *)(lVar9 + 0x50) = uVar10;
  *(undefined4 *)(lVar9 + 0x60) = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(lVar9 + 100) = *(undefined4 *)((long)param_3 + 100);
  *(undefined4 *)(lVar9 + 0x68) = *(undefined4 *)(param_3 + 0xd);
  if (puVar6 == param_3) {
    return;
  }
  uVar10 = param_3[0xe];
  uVar1 = param_3[0xf];
  lVar8 = lVar8 + lVar7 * 0x90;
LAB_00c00fb0:
  FUN_00c02414(lVar8 + 0x70,uVar10,uVar1);
  return;
}


// ==== 00c00fd4  FUN_00c00fd4  size=1696

void FUN_00c00fd4(long param_1,undefined8 *param_2,long param_3,ulong *param_4,long param_5,
                 long param_6)

{
  double *pdVar1;
  undefined1 (*pauVar2) [16];
  double *pdVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  uint *puVar14;
  long *plVar15;
  long lVar16;
  ulong uVar17;
  uint *puVar18;
  long lVar19;
  double *pdVar20;
  uint *puVar21;
  undefined1 (*pauVar22) [16];
  uint *puVar23;
  long lVar24;
  ulong uVar25;
  uint *puVar26;
  long lVar27;
  ulong uVar28;
  long lVar29;
  ulong uVar30;
  undefined1 (*pauVar31) [16];
  ulong uVar32;
  double *__ptr;
  long *plVar33;
  double *pdVar34;
  long *plVar35;
  long *plVar36;
  float fVar41;
  double dVar37;
  double dVar38;
  double dVar39;
  undefined1 auVar40 [16];
  float fVar42;
  float fVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  float fVar47;
  float fVar50;
  double dVar48;
  double dVar49;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  double dVar55;
  undefined1 auVar56 [16];
  float fVar57;
  double dVar58;
  double dVar59;
  double dVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  double dVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  float fVar70;
  undefined1 auVar71 [16];
  float fVar72;
  double dVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  double dVar78;
  
  plVar15 = *(long **)(param_1 + 0x10);
  lVar16 = plVar15[7];
  if (lVar16 != 0) {
    lVar29 = 0;
    do {
      uVar17 = plVar15[8];
      fVar47 = -(float)*param_2;
      fVar50 = -(float)((ulong)*param_2 >> 0x20);
      fVar42 = -*(float *)(param_2 + 1);
      uVar32 = 0;
      if (uVar17 != 0) {
        uVar32 = (ulong)(plVar15[9] + lVar29) / uVar17;
      }
      lVar24 = (plVar15[9] + lVar29) - uVar32 * uVar17;
      fVar51 = *(float *)((long)param_2 + 0xc);
      lVar27 = *plVar15 + lVar24 * 0x90;
      fVar43 = *(float *)(param_2 + 2);
      uVar17 = *(long *)(lVar27 + 0x38) - *(long *)(lVar27 + 0x30);
      if (0 < (int)(uVar17 >> 4)) {
        fVar67 = fVar47 * fVar47;
        fVar69 = fVar50 * fVar50;
        auVar8._4_4_ = fVar69;
        auVar8._0_4_ = fVar67;
        auVar8._8_4_ = fVar42 * fVar42;
        auVar8._12_4_ = fVar51 * fVar51;
        auVar9._4_4_ = fVar69;
        auVar9._0_4_ = fVar67;
        auVar9._8_4_ = fVar42 * fVar42;
        auVar9._12_4_ = fVar51 * fVar51;
        auVar71 = NEON_ext(auVar8,auVar9,8,1);
        fVar61 = *(float *)(lVar27 + 0x58);
        fVar65 = *(float *)(lVar27 + 0x5c);
        fVar52 = (float)*(undefined8 *)(lVar27 + 0x60);
        fVar53 = (float)((ulong)*(undefined8 *)(lVar27 + 0x60) >> 0x20);
        fVar54 = *(float *)(lVar27 + 0x68);
        fVar67 = SQRT(fVar67 + fVar69 + auVar71._0_4_ + auVar71._4_4_);
        fVar47 = fVar47 / fVar67;
        fVar50 = fVar50 / fVar67;
        fVar42 = fVar42 / fVar67;
        fVar51 = fVar51 / fVar67;
        fVar64 = (float)((ulong)*(undefined8 *)(lVar27 + 0x50) >> 0x20);
        auVar10._4_4_ = fVar50;
        auVar10._0_4_ = fVar47;
        auVar10._8_4_ = fVar42;
        auVar10._12_4_ = fVar51;
        auVar11._4_4_ = fVar50;
        auVar11._0_4_ = fVar47;
        auVar11._8_4_ = fVar42;
        auVar11._12_4_ = fVar51;
        auVar71 = NEON_ext(auVar10,auVar11,4,1);
        fVar76 = auVar71._0_4_;
        fVar77 = auVar71._4_4_;
        auVar12._4_4_ = fVar50;
        auVar12._0_4_ = fVar47;
        auVar12._8_4_ = fVar42;
        auVar12._12_4_ = fVar51;
        auVar13._4_4_ = fVar50;
        auVar13._0_4_ = fVar47;
        auVar13._8_4_ = fVar42;
        auVar13._12_4_ = fVar51;
        auVar71 = NEON_ext(auVar12,auVar13,8,1);
        fVar57 = auVar71._0_4_;
        dVar73 = (double)CONCAT44(fVar77 * fVar52,fVar76 * fVar54) -
                 (double)CONCAT44(fVar47 * fVar54,fVar57 * fVar53);
        fVar41 = (float)((ulong)*(undefined8 *)((long)param_2 + 0x14) >> 0x20);
        fVar67 = (float)*(undefined8 *)((long)param_2 + 0x14);
        fVar75 = fVar43 * fVar50 - fVar67 * fVar47;
        fVar75 = fVar75 + fVar75;
        dVar78 = (double)CONCAT44(fVar41 * fVar47,fVar67 * fVar57) -
                 (double)CONCAT44(fVar43 * fVar77,fVar41 * fVar76);
        fVar62 = (float)*(undefined8 *)(lVar27 + 0x50);
        fVar69 = (fVar65 * fVar47 + fVar62 * fVar51 + fVar61 * fVar50) - fVar64 * fVar42;
        fVar63 = fVar47 * fVar53 - fVar50 * fVar52;
        fVar42 = ((fVar65 * fVar51 - fVar62 * fVar47) - fVar64 * fVar50) - fVar61 * fVar42;
        fVar68 = SUB84(dVar73,0);
        fVar68 = fVar68 + fVar68;
        fVar70 = (float)((ulong)dVar73 >> 0x20);
        fVar70 = fVar70 + fVar70;
        fVar63 = fVar63 + fVar63;
        fVar72 = SUB84(dVar78,0);
        fVar72 = fVar72 + fVar72;
        fVar74 = (float)((ulong)dVar78 >> 0x20);
        fVar74 = fVar74 + fVar74;
        dVar73 = (double)CONCAT44(fVar77 * fVar65 + fVar61 * fVar51 + fVar64 * fVar47,
                                  fVar76 * fVar65 + fVar64 * fVar51 + fVar62 * fVar57) -
                 (double)CONCAT44(fVar62 * fVar50,fVar47 * fVar61);
        fVar62 = SUB84(dVar73,0);
        fVar64 = (float)((ulong)dVar73 >> 0x20);
        dVar58 = (double)CONCAT44(fVar77 * fVar68,fVar76 * fVar63) -
                 (double)CONCAT44(fVar47 * fVar63,fVar57 * fVar70);
        dVar78 = (double)CONCAT44(fVar77 * fVar72,fVar76 * fVar75) -
                 (double)CONCAT44(fVar47 * fVar75,fVar57 * fVar74);
        fVar57 = fVar69 * fVar69;
        fVar61 = fVar62 * fVar62;
        auVar71._4_4_ = fVar61;
        auVar71._0_4_ = fVar57;
        auVar71._8_4_ = fVar64 * fVar64;
        auVar71._12_4_ = fVar42 * fVar42;
        auVar40._4_4_ = fVar61;
        auVar40._0_4_ = fVar57;
        auVar40._8_4_ = fVar64 * fVar64;
        auVar40._12_4_ = fVar42 * fVar42;
        auVar71 = NEON_ext(auVar71,auVar40,8,1);
        fVar57 = SQRT(fVar57 + fVar61 + auVar71._0_4_ + auVar71._4_4_);
        dVar44 = (double)(fVar69 / fVar57);
        dVar73 = (double)(fVar64 / fVar57);
        dVar37 = (double)(fVar42 / fVar57);
        dVar48 = (double)(fVar62 / fVar57);
        dVar38 = SQRT(dVar73 * dVar73 + dVar44 * dVar44 + dVar37 * dVar37 + dVar48 * dVar48);
        plVar36 = (long *)(*plVar15 + lVar24 * 0x90);
        dVar44 = dVar44 / dVar38;
        dVar48 = dVar48 / dVar38;
        dVar73 = dVar73 / dVar38;
        dVar37 = dVar37 / dVar38;
        uVar32 = 0;
        uVar17 = uVar17 >> 4 & 0xffffffff;
LAB_00c01298:
        do {
          __ptr = (double *)param_4[1];
          pdVar34 = (double *)(*plVar36 + uVar32 * 0x40);
          dVar39 = *pdVar34;
          dVar45 = pdVar34[1];
          dVar38 = pdVar34[2];
          dVar49 = pdVar34[3];
          dVar55 = pdVar34[6];
          dVar66 = dVar73 * pdVar34[4] - dVar44 * dVar55;
          dVar59 = dVar44 * pdVar34[5] - dVar48 * pdVar34[4];
          dVar7 = dVar48 * dVar55 - dVar73 * pdVar34[5];
          dVar46 = (dVar37 * dVar39 + dVar49 * dVar44 + dVar38 * dVar48) - dVar45 * dVar73;
          dVar60 = ((dVar37 * dVar49 - dVar44 * dVar39) - dVar45 * dVar48) - dVar38 * dVar73;
          dVar6 = (dVar37 * dVar45 + dVar49 * dVar48 + dVar39 * dVar73) - dVar38 * dVar44;
          dVar45 = (dVar37 * dVar38 + dVar49 * dVar73 + dVar45 * dVar44) - dVar39 * dVar48;
          dVar7 = dVar7 + dVar7;
          dVar66 = dVar66 + dVar66;
          dVar59 = dVar59 + dVar59;
          dVar38 = SQRT(dVar45 * dVar45 + dVar46 * dVar46 + dVar60 * dVar60 + dVar6 * dVar6);
          dVar49 = dVar55 + dVar59 * dVar37 + (dVar44 * dVar66 - dVar48 * dVar7) +
                   (double)((fVar47 * fVar74 - fVar50 * fVar72) + (fVar75 * fVar51 - fVar41) +
                           fVar54 + fVar63 * fVar51 + (fVar47 * fVar70 - fVar50 * fVar68));
          dVar39 = pdVar34[4] + dVar37 * dVar7 + (dVar48 * dVar59 - dVar73 * dVar66) +
                   (double)(-fVar43 + fVar72 * fVar51 + SUB84(dVar78,0) +
                           fVar52 + fVar68 * fVar51 + SUB84(dVar58,0));
          dVar7 = pdVar34[5] + dVar37 * dVar66 + (dVar73 * dVar7 - dVar59 * dVar44) +
                  (double)(-fVar67 + fVar74 * fVar51 + (float)((ulong)dVar78 >> 0x20) +
                          fVar53 + fVar70 * fVar51 + (float)((ulong)dVar58 >> 0x20));
          if (__ptr < (double *)param_4[2]) {
            __ptr[1] = dVar6 / dVar38;
            *__ptr = dVar46 / dVar38;
            __ptr[3] = dVar60 / dVar38;
            __ptr[2] = dVar45 / dVar38;
            __ptr[5] = dVar7;
            __ptr[4] = dVar39;
            __ptr[6] = dVar49;
            param_4[1] = (ulong)(__ptr + 8);
          }
          else {
            pdVar34 = (double *)*param_4;
            lVar24 = (long)__ptr - (long)pdVar34 >> 6;
            uVar28 = lVar24 + 1;
            if (uVar28 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(param_4);
            }
            lVar19 = (long)param_4[2] - (long)pdVar34;
            uVar25 = lVar19 >> 5;
            if (uVar28 <= uVar25) {
              uVar28 = uVar25;
            }
            if (0x1fffffffffffffe < (ulong)(lVar19 >> 6)) {
              uVar28 = 0x3ffffffffffffff;
            }
            if (uVar28 == 0) {
              lVar19 = 0;
            }
            else {
              if (uVar28 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                            );
              }
              lVar19 = FUN_0068b3fc(uVar28 << 6);
            }
            pdVar3 = (double *)(lVar19 + lVar24 * 0x40);
            pdVar3[1] = dVar6 / dVar38;
            *pdVar3 = dVar46 / dVar38;
            pdVar3[3] = dVar60 / dVar38;
            pdVar3[2] = dVar45 / dVar38;
            pdVar3[5] = dVar7;
            pdVar3[4] = dVar39;
            pdVar3[6] = dVar49;
            pdVar20 = pdVar3;
            if (__ptr != pdVar34) {
              do {
                auVar71 = *(undefined1 (*) [16])(__ptr + -8);
                dVar38 = __ptr[-6];
                dVar6 = __ptr[-5];
                pdVar20[-7] = auVar71._8_8_;
                pdVar20[-8] = auVar71._0_8_;
                pdVar20[-5] = dVar6;
                pdVar20[-6] = dVar38;
                pdVar1 = __ptr + -2;
                dVar38 = __ptr[-4];
                dVar6 = __ptr[-3];
                __ptr = __ptr + -8;
                pdVar20[-2] = *pdVar1;
                pdVar20[-3] = dVar6;
                pdVar20[-4] = dVar38;
                pdVar20 = pdVar20 + -8;
              } while (pdVar34 != __ptr);
              __ptr = (double *)*param_4;
            }
            *param_4 = (ulong)pdVar20;
            param_4[1] = (ulong)(pdVar3 + 8);
            param_4[2] = lVar19 + uVar28 * 0x40;
            if (__ptr != (double *)0x0) {
              free(__ptr);
            }
          }
          puVar5 = *(undefined8 **)(param_5 + 8);
          puVar4 = (undefined8 *)(*(long *)(lVar27 + 0x30) + uVar32 * 0x10);
          if (puVar5 == *(undefined8 **)(param_5 + 0x10)) {
            FUN_0079533c(param_5);
          }
          else {
            *puVar5 = *puVar4;
            lVar24 = puVar4[1];
            puVar5[1] = lVar24;
            if (lVar24 != 0) {
              FUN_0192a820(1,lVar24 + 8);
            }
            *(undefined8 **)(param_5 + 8) = puVar5 + 2;
          }
          puVar4 = *(undefined8 **)(param_3 + 8);
          lVar24 = plVar36[3];
          plVar33 = (long *)(lVar24 + uVar32 * 0x18);
          if (puVar4 == *(undefined8 **)(param_3 + 0x10)) {
            FUN_00c01888(param_3,plVar33);
          }
          else {
            *puVar4 = 0;
            puVar4[1] = 0;
            puVar4[2] = 0;
            plVar35 = (long *)(lVar24 + uVar32 * 0x18 + 8);
            lVar24 = *plVar35 - *plVar33;
            if (lVar24 != 0) {
              if (lVar24 < 0) {
                    /* try { // try from 00c01660 to 00c01667 has its CatchHandler @ 00c01674 */
                    /* WARNING: Subroutine does not return */
                FUN_01914ba8(puVar4);
              }
                    /* try { // try from 00c014f8 to 00c014ff has its CatchHandler @ 00c01678 */
              puVar14 = (uint *)FUN_0068b3fc(lVar24);
              *puVar4 = puVar14;
              puVar4[1] = puVar14;
              puVar4[2] = puVar14 + (lVar24 >> 2);
              puVar21 = (uint *)*plVar33;
              puVar18 = (uint *)*plVar35;
              if (puVar21 != puVar18) {
                uVar28 = (long)puVar18 + (-4 - (long)puVar21);
                puVar26 = puVar14;
                if ((0x1b < uVar28) &&
                   (((uint *)((long)puVar21 + (uVar28 & 0xfffffffffffffffc) + 4) <= puVar14 ||
                    ((uint *)((long)puVar14 + (uVar28 & 0xfffffffffffffffc) + 4) <= puVar21)))) {
                  uVar28 = (uVar28 >> 2) + 1;
                  uVar30 = uVar28 & 0x7ffffffffffffff8;
                  pauVar31 = (undefined1 (*) [16])(puVar14 + 4);
                  puVar14 = puVar14 + uVar30;
                  pauVar22 = (undefined1 (*) [16])(puVar21 + 4);
                  auVar56._8_4_ = 0x80000000;
                  auVar56._0_8_ = 0x8000000080000000;
                  auVar56._12_4_ = 0x80000000;
                  uVar25 = uVar30;
                  do {
                    pauVar2 = pauVar22 + -1;
                    auVar71 = *pauVar22;
                    uVar25 = uVar25 - 8;
                    pauVar22 = pauVar22 + 2;
                    auVar40 = *pauVar2 ^ (*pauVar2 ^ pauVar31[-1]) & auVar56;
                    auVar71 = auVar71 ^ (auVar71 ^ *pauVar31) & auVar56;
                    *(long *)((long)pauVar31[-1] + 8) = auVar40._8_8_;
                    *(long *)pauVar31[-1] = auVar40._0_8_;
                    *(long *)((long)*pauVar31 + 8) = auVar71._8_8_;
                    *(long *)*pauVar31 = auVar71._0_8_;
                    pauVar31 = pauVar31 + 2;
                  } while (uVar25 != 0);
                  puVar21 = puVar21 + uVar30;
                  puVar26 = puVar14;
                  if (uVar28 == uVar30) goto LAB_00c015e8;
                }
                do {
                  puVar23 = puVar21 + 1;
                  puVar14 = puVar26 + 1;
                  *puVar26 = *puVar26 & 0x80000000 | *puVar21 & 0x7fffffff;
                  puVar21 = puVar23;
                  puVar26 = puVar14;
                } while (puVar18 != puVar23);
              }
LAB_00c015e8:
              puVar4[1] = puVar14;
            }
            *(undefined8 **)(param_3 + 8) = puVar4 + 3;
          }
          lVar24 = *(long *)(param_6 + 8);
          if (lVar24 == *(long *)(param_6 + 0x10)) {
            FUN_00c01b38(param_6,plVar36[0xe] + uVar32 * 0x18);
            uVar32 = uVar32 + 1;
            if (uVar32 == uVar17) break;
            goto LAB_00c01298;
          }
                    /* try { // try from 00c01610 to 00c01617 has its CatchHandler @ 00c01698 */
          FUN_00738bb8(lVar24);
          *(long *)(param_6 + 8) = lVar24 + 0x18;
          uVar32 = uVar32 + 1;
        } while (uVar32 != uVar17);
      }
      lVar29 = lVar29 + 1;
    } while (lVar29 != lVar16);
  }
  return;
}


// ==== 00c016a0  FUN_00c016a0  size=148

void FUN_00c016a0(long param_1,ulong param_2)

{
  void *pvVar1;
  void *__s;
  void *pvVar2;
  size_t __n;
  
  FUN_00c0179c();
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  if (param_2 == 0) {
    __s = (void *)0x0;
    pvVar2 = (void *)0x0;
  }
  else {
    if (param_2 >> 0x3d != 0) {
                    /* try { // try from 00c0172c to 00c01733 has its CatchHandler @ 00c01734 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8((undefined8 *)(param_1 + 0x18));
    }
    __n = param_2 * 8;
                    /* try { // try from 00c016d4 to 00c016db has its CatchHandler @ 00c01734 */
    __s = (void *)FUN_0068b3fc(__n);
    *(void **)(param_1 + 0x18) = __s;
    *(void **)(param_1 + 0x28) = (void *)((long)__s + param_2 * 8);
    pvVar2 = (void *)(__n + (long)__s);
    memset(__s,0xff,__n);
    *(void **)(param_1 + 0x20) = pvVar2;
  }
  pvVar1 = (void *)0x0;
  if ((long)pvVar2 - (long)__s != 0) {
    pvVar1 = __s;
  }
  *(void **)(param_1 + 0x30) = pvVar1;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(long *)(param_1 + 0x40) = (long)pvVar2 - (long)__s >> 3;
  *(undefined8 *)(param_1 + 0x48) = 0;
  return;
}


// ==== 00c0179c  FUN_00c0179c  size=168

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c0179c(undefined8 *param_1,ulong param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0x1c71c71c71c71c7 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00c017dc to 00c01843 has its CatchHandler @ 00c01844 */
    puVar3 = (undefined8 *)FUN_0068b3fc(param_2 * 0x90);
    uVar2 = _UNK_004137b8;
    uVar1 = _DAT_004137b0;
    puVar4 = puVar3 + param_2 * 0x12;
    *param_1 = puVar3;
    param_1[1] = puVar3;
    param_1[2] = puVar4;
    do {
      puVar3[0xd] = 0;
      puVar3[0xc] = 0;
      puVar3[0xf] = 0;
      puVar3[0xe] = 0;
      puVar3[0x11] = 0;
      puVar3[0x10] = 0;
      puVar3[9] = 0;
      puVar3[8] = 0;
      puVar3[0xb] = 0;
      puVar3[10] = 0;
      puVar3[5] = 0;
      puVar3[4] = 0;
      puVar3[7] = 0;
      puVar3[6] = 0;
      puVar3[1] = 0;
      *puVar3 = 0;
      puVar3[3] = 0;
      puVar3[2] = 0;
      *(undefined8 *)((long)puVar3 + 100) = uVar2;
      *(undefined8 *)((long)puVar3 + 0x5c) = uVar1;
      puVar3[0xe] = 0;
      puVar3[0xf] = 0;
      puVar3[0x10] = 0;
      puVar3 = puVar3 + 0x12;
    } while (puVar3 != puVar4);
    param_1[1] = puVar4;
  }
  return;
}


// ==== 00c0266c  FUN_00c0266c  size=48

void FUN_00c0266c(void)

{
  if ((PTR_PTR_0199db98[0x10] & 0xe) != 0) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199db98,*(undefined8 *)(PTR_PTR_0199db98 + 8),
                       "OrbDescriptorExtractor256L1 doesn\'t need a camera model",0x37);
    return;
  }
  return;
}


// ==== 00c0269c  FUN_00c0269c  size=48

void FUN_00c0269c(void)

{
  if ((PTR_PTR_0199db98[0x10] & 0xe) != 0) {
    thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199db98,*(undefined8 *)(PTR_PTR_0199db98 + 8),
                       "OrbDescriptorExtractor256L1 doesn\'t handle more than 1 scale per octave",
                       0x47);
    return;
  }
  return;
}


// ==== 00c026cc  FUN_00c026cc  size=264

void FUN_00c026cc(long param_1,long param_2,long param_3,undefined8 param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,undefined8 param_9,long param_10
                 )

{
  ulong *puVar1;
  byte bVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  
  if (param_2 != 0) {
    lVar3 = 0;
    param_1 = param_1 + 8;
    do {
      FUN_00d0e5b0(param_1,param_3 + lVar3 * 0x68);
      puVar1 = (ulong *)(param_5 + lVar3 * 0x10);
      if (*puVar1 != 0) {
        lVar6 = 0;
        lVar5 = 0;
        uVar4 = 0;
        do {
          bVar2 = FUN_00d0e830(0x3ff0000000000000,param_1,
                               *(long *)(param_5 + lVar3 * 0x10 + 8) + lVar5,
                               *(long *)(param_7 + lVar3 * 0x10 + 8) + lVar6);
          lVar5 = lVar5 + 0x10;
          lVar6 = lVar6 + 0x20;
          *(byte *)(*(long *)(param_10 + lVar3 * 0x18) + uVar4) = bVar2 & 1;
          uVar4 = uVar4 + 1;
        } while (uVar4 < *puVar1);
      }
      FUN_00d0e7e0(param_1);
      lVar3 = lVar3 + 1;
    } while (lVar3 != param_2);
  }
  return;
}


// ==== 00c027d4  FUN_00c027d4  size=248

void FUN_00c027d4(long *param_1,long *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  byte local_60 [16];
  void *local_50;
  long *local_48;
  
  *param_1 = (long)(PTR_DAT_0199dba8 + 0x10);
  puVar3 = PTR_FUN_01999c80;
  puVar2 = PTR_DAT_01999c78;
  puVar1 = PTR_DAT_01999c70;
  if (param_2[1] != 0) {
    lVar5 = *param_2;
    lVar6 = param_2[1] * 0x18;
    do {
      if (((*puVar1 & 1) == 0) && (iVar4 = FUN_0192134c(puVar1), iVar4 != 0)) {
        *(undefined8 *)(puVar2 + 8) = 0;
        *(undefined8 *)(puVar2 + 0x10) = 0;
        *(undefined **)puVar2 = puVar2 + 8;
        __cxa_atexit(puVar3,puVar2,&PTR_LOOP_0192cc20);
        FUN_01921464(puVar1);
      }
      FUN_01911874(local_60,lVar5);
      local_48 = param_1;
                    /* try { // try from 00c02858 to 00c02867 has its CatchHandler @ 00c028cc */
      FUN_0084b23c(puVar2,local_60,local_60);
      if ((local_60[0] & 1) != 0) {
        free(local_50);
      }
      lVar6 = lVar6 + -0x18;
      lVar5 = lVar5 + 0x18;
    } while (lVar6 != 0);
  }
  return;
}


// ==== 00c028e8  FUN_00c028e8  size=20

void FUN_00c028e8(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199dbb0 + 0x10);
  FUN_00d0e51c(param_1 + 1);
  return;
}


// ==== 00c028fc  FUN_00c028fc  size=40

void FUN_00c028fc(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199dbb0 + 0x10);
  FUN_00d0e51c(param_1 + 1);
  free(param_1);
  return;
}


// ==== 00c02a60  FUN_00c02a60  size=20

void FUN_00c02a60(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199dbb8 + 0x10);
  FUN_00d0e51c(param_1 + 2);
  return;
}


// ==== 00c02a74  FUN_00c02a74  size=40

void FUN_00c02a74(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199dbb8 + 0x10);
  FUN_00d0e51c(param_1 + 2);
  free(param_1);
  return;
}


// ==== 00c02a9c  FUN_00c02a9c  size=676

void FUN_00c02a9c(long param_1,long param_2,long param_3,undefined8 param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,undefined8 param_9,long param_10
                 ,uint param_11,undefined8 param_12,undefined8 param_13,long param_14,long param_15)

{
  long *plVar1;
  long *plVar2;
  byte bVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  long *plVar10;
  long *plVar11;
  double dVar12;
  double dVar13;
  
  dVar12 = exp2(1.0 / (double)(int)param_11);
  if (param_2 != 0) {
    lVar8 = 0;
    param_1 = param_1 + 0x10;
    do {
      plVar1 = (long *)(param_7 + lVar8 * 0x18);
      plVar2 = (long *)(param_5 + lVar8 * 0x18);
      plVar11 = plVar2 + 1;
      uVar6 = (*plVar11 - *plVar2 >> 4) * (long)(int)param_11;
      uVar7 = plVar1[1] - *plVar1 >> 5;
      if (uVar6 < uVar7 || uVar6 - uVar7 == 0) {
        if (uVar6 < uVar7) {
          plVar1[1] = *plVar1 + uVar6 * 0x20;
        }
      }
      else {
        FUN_00790114(plVar1,uVar6 - uVar7);
      }
      plVar10 = (long *)(param_10 + lVar8 * 0x18);
      uVar6 = (*plVar11 - *plVar2 >> 4) * (long)(int)param_11;
      uVar7 = plVar10[1] - *plVar10;
      if (uVar6 < uVar7 || uVar6 - uVar7 == 0) {
        if (uVar6 < uVar7) {
          plVar10[1] = *plVar10 + uVar6;
        }
      }
      else {
        FUN_0075a96c(plVar10,uVar6 - uVar7);
      }
      if ((param_14 == 0) || ((PTR_DAT_0199a0e8[0x10] & 1) == 0)) {
        FUN_00d0e5b0(param_1,param_3 + lVar8 * 0x68);
        lVar4 = *plVar2;
        if (*plVar11 != lVar4) goto LAB_00c02c60;
      }
      else {
        FUN_00d0e778(param_1,param_3 + lVar8 * 0x68,param_15 + lVar8 * 8);
        lVar4 = *plVar2;
        if (*plVar11 != lVar4) {
LAB_00c02c60:
          if (0 < (int)param_11) {
            uVar7 = 0;
            uVar6 = 0;
            do {
              lVar9 = (long)(int)((int)uVar6 * param_11);
              bVar3 = FUN_00d0e830(0x3ff0000000000000,param_1,lVar4 + uVar6 * 0x10,
                                   *plVar1 + lVar9 * 0x20);
              *(byte *)(*plVar10 + lVar9) = bVar3 & 1;
              if (param_11 != 1) {
                lVar9 = (long)(int)uVar7;
                uVar5 = -(uVar7 >> 0x1f) & 0xffffffe000000000 | uVar7 << 5;
                dVar13 = 1.0;
                lVar4 = (ulong)param_11 - 1;
                do {
                  lVar9 = lVar9 + 1;
                  uVar5 = uVar5 + 0x20;
                  dVar13 = dVar12 * dVar13;
                  bVar3 = FUN_00d0e830(dVar13,param_1,*plVar2 + uVar6 * 0x10,*plVar1 + uVar5);
                  lVar4 = lVar4 + -1;
                  *(byte *)(*plVar10 + lVar9) = bVar3 & 1;
                } while (lVar4 != 0);
              }
              lVar4 = *plVar2;
              uVar6 = uVar6 + 1;
              uVar7 = (ulong)((int)uVar7 + param_11);
            } while (uVar6 < (ulong)(*plVar11 - lVar4 >> 4));
          }
        }
      }
      FUN_00d0e7e0(param_1);
      lVar8 = lVar8 + 1;
    } while (lVar8 != param_2);
  }
  return;
}


// ==== 00c0ec98  FUN_00c0ec98  size=596

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c0ec98(undefined8 *param_1,long param_2)

{
  byte bVar1;
  undefined8 uVar2;
  double dVar3;
  undefined8 uVar4;
  int iVar5;
  undefined1 *puVar6;
  
  if ((PTR_DAT_0199dc40[0x10] & 1) != 0) {
    puVar6 = (undefined1 *)FUN_0068b3fc(0x18);
    uVar2 = CONCAT17(s_CONTROLLER_LCON_LEFT_00459228[7],s_CONTROLLER_LCON_LEFT_00459228._0_7_);
    uVar4 = CONCAT71(s_CONTROLLER_LCON_LEFT_00459228._8_7_,s_CONTROLLER_LCON_LEFT_00459228[7]);
    *puVar6 = 0x28;
    *(undefined8 *)(puVar6 + 1) = uVar2;
    *(undefined8 *)(puVar6 + 8) = uVar4;
    *(undefined8 *)(puVar6 + 0x10) = 0x5446454c5f;
    if (param_1[1] != 0x14) {
      free(puVar6);
      bVar1 = PTR_DAT_0199dc48[0x10];
      goto joined_r0x00c0edb0;
    }
    iVar5 = strncmp((char *)*param_1,puVar6 + 1,0x14);
    free(puVar6);
    if (iVar5 == 0) {
      if (2 < (*(uint *)(PTR_PTR_0199dc30 + 0x10) & 0xf)) {
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199dc30,*(undefined8 *)(PTR_PTR_0199dc30 + 8),
                           "Adjusting LCON left IMU position calibration with hardcoded values (T33812064)"
                           ,0x4e);
      }
      uVar4 = DAT_004187d0;
      uVar2 = *(undefined8 *)(param_2 + 0x174);
      *(ulong *)(param_2 + 0x180) =
           CONCAT44((float)(_UNK_004165f8 - (double)(float)((ulong)uVar2 >> 0x20)),
                    (float)(_DAT_004165f0 - (double)(float)uVar2));
      dVar3 = DAT_004186c0 - (double)*(float *)(param_2 + 0x17c);
      *(undefined8 *)(param_2 + 0x174) = uVar4;
      *(float *)(param_2 + 0x188) = (float)dVar3;
      *(undefined4 *)(param_2 + 0x17c) = 0x3ca2a6f9;
    }
  }
  bVar1 = PTR_DAT_0199dc48[0x10];
joined_r0x00c0edb0:
  if ((bVar1 & 1) != 0) {
    puVar6 = (undefined1 *)FUN_0068b3fc(0x18);
    uVar2 = CONCAT17(s_CONTROLLER_LCON_RIGHT_00459210[7],s_CONTROLLER_LCON_RIGHT_00459210._0_7_);
    uVar4 = CONCAT71(s_CONTROLLER_LCON_RIGHT_00459210._8_7_,s_CONTROLLER_LCON_RIGHT_00459210[7]);
    *puVar6 = 0x2a;
    *(undefined8 *)(puVar6 + 1) = uVar2;
    *(undefined8 *)(puVar6 + 8) = uVar4;
    *(undefined8 *)(puVar6 + 0x10) = 0x54484749525f;
    if (param_1[1] != 0x15) {
      free(puVar6);
      return;
    }
    iVar5 = strncmp((char *)*param_1,puVar6 + 1,0x15);
    free(puVar6);
    if (iVar5 == 0) {
      if (2 < (*(uint *)(PTR_PTR_0199dc30 + 0x10) & 0xf)) {
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199dc30,*(undefined8 *)(PTR_PTR_0199dc30 + 8),
                           "Adjusting LCON right IMU position calibration with hardcoded values (T33812064)"
                           ,0x4f);
      }
      uVar4 = DAT_00417f98;
      uVar2 = *(undefined8 *)(param_2 + 0x174);
      *(ulong *)(param_2 + 0x180) =
           CONCAT44((float)(_UNK_00415d58 - (double)(float)((ulong)uVar2 >> 0x20)),
                    (float)(_DAT_00415d50 - (double)(float)uVar2));
      dVar3 = DAT_00418f58 - (double)*(float *)(param_2 + 0x17c);
      *(undefined8 *)(param_2 + 0x174) = uVar4;
      *(float *)(param_2 + 0x188) = (float)dVar3;
      *(undefined4 *)(param_2 + 0x17c) = 0x3ca29266;
      return;
    }
  }
  return;
}


// ==== 00c30960  FUN_00c30960  size=552

long * FUN_00c30960(long *param_1,ulong param_2,byte *param_3)

{
  size_t sVar1;
  size_t __n;
  byte *__s2;
  byte bVar2;
  ulong uVar3;
  int iVar4;
  long *plVar5;
  ulong uVar6;
  void *pvVar7;
  ulong uVar8;
  undefined2 uVar9;
  undefined8 uVar10;
  
  uVar8 = param_1[1];
  if (uVar8 != 0) {
    uVar10 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar9 = NEON_uaddlv(uVar10,1);
    uVar6 = CONCAT62((int6)((ulong)uVar10 >> 0x10),uVar9) & 0xffffffff;
    if (uVar6 < 2) {
      param_2 = uVar8 - 1 & param_2;
    }
    else if (uVar8 <= param_2) {
      uVar3 = 0;
      if (uVar8 != 0) {
        uVar3 = param_2 / uVar8;
      }
      param_2 = param_2 - uVar3 * uVar8;
    }
    plVar5 = *(long **)(*param_1 + param_2 * 8);
    if ((plVar5 != (long *)0x0) && (plVar5 = (long *)*plVar5, plVar5 != (long *)0x0)) {
      __n = *(size_t *)(param_3 + 8);
      __s2 = *(byte **)(param_3 + 0x10);
      if ((*param_3 & 1) == 0) {
        __s2 = param_3 + 1;
        __n = (ulong)(*param_3 >> 1);
      }
      if (uVar6 < 2) {
        do {
          if ((plVar5[1] & uVar8 - 1) != param_2) break;
          bVar2 = *(byte *)(plVar5 + 2);
          sVar1 = (ulong)(bVar2 >> 1);
          if ((bVar2 & 1) != 0) {
            sVar1 = plVar5[3];
          }
          if (sVar1 == __n) {
            pvVar7 = (void *)plVar5[4];
            if ((bVar2 & 1) == 0) {
              pvVar7 = (void *)((long)plVar5 + 0x11);
            }
            if ((bVar2 & 1) == 0) {
              if (__n == 0) {
                return plVar5;
              }
              uVar6 = 0;
              while (*(byte *)((long)plVar5 + uVar6 + 0x11) == __s2[uVar6]) {
                uVar6 = uVar6 + 1;
                if (bVar2 >> 1 == uVar6) {
                  return plVar5;
                }
              }
            }
            else {
              if (__n == 0) {
                return plVar5;
              }
              iVar4 = memcmp(pvVar7,__s2,__n);
              if (iVar4 == 0) {
                return plVar5;
              }
            }
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
      else {
        do {
          uVar6 = plVar5[1];
          if (uVar8 <= uVar6) {
            uVar3 = 0;
            if (uVar8 != 0) {
              uVar3 = uVar6 / uVar8;
            }
            uVar6 = uVar6 - uVar3 * uVar8;
          }
          if (uVar6 != param_2) break;
          bVar2 = *(byte *)(plVar5 + 2);
          sVar1 = (ulong)(bVar2 >> 1);
          if ((bVar2 & 1) != 0) {
            sVar1 = plVar5[3];
          }
          if (sVar1 == __n) {
            pvVar7 = (void *)plVar5[4];
            if ((bVar2 & 1) == 0) {
              pvVar7 = (void *)((long)plVar5 + 0x11);
            }
            if ((bVar2 & 1) == 0) {
              if (__n == 0) {
                return plVar5;
              }
              uVar6 = 0;
              while (*(byte *)((long)plVar5 + uVar6 + 0x11) == __s2[uVar6]) {
                uVar6 = uVar6 + 1;
                if (bVar2 >> 1 == uVar6) {
                  return plVar5;
                }
              }
            }
            else {
              if (__n == 0) {
                return plVar5;
              }
              iVar4 = memcmp(pvVar7,__s2,__n);
              if (iVar4 == 0) {
                return plVar5;
              }
            }
          }
          plVar5 = (long *)*plVar5;
        } while (plVar5 != (long *)0x0);
      }
    }
  }
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
    FUN_006e01a0(param_1,uVar6);
  }
  return (long *)0x0;
}


// ==== 00c376fc  FUN_00c376fc  size=148

void FUN_00c376fc(int *param_1,uint *param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  undefined1 auStack_28 [8];
  int *piStack_18;
  
  piStack_18 = param_1;
  lVar3 = FUN_00c37a98(param_1 + 2,param_1,&DAT_00459d8d,&piStack_18,auStack_28);
  uVar1 = *param_2;
  uVar2 = *(uint *)(lVar3 + 0x14);
  *(uint *)(lVar3 + 0x14) = uVar2 & 0xffe00000 | uVar1 & 0x1fffff;
  *(uint *)(lVar3 + 0x14) =
       uVar2 & 0x80000000 | uVar1 & 0x1fffff | (*param_2 >> 0x15 & 0x3ff) << 0x15;
  if (*param_1 != 0x7ffffffe) {
    *param_1 = *param_1 + 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Id overflow.",0xc);
}


// ==== 00c37790  FUN_00c37790  size=116

uint FUN_00c37790(int *param_1,int *param_2,undefined8 param_3)

{
  int iVar1;
  uint extraout_w1;
  
  FUN_00c37d00(param_1 + 2,param_2,param_2,param_3);
  iVar1 = *param_2;
  if (*param_1 <= iVar1) {
    *param_1 = iVar1;
    if (iVar1 == 0x7ffffffe) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Id overflow.",0xc);
    }
    *param_1 = iVar1 + 1;
  }
  return extraout_w1 & 1;
}


// ==== 00c37804  FUN_00c37804  size=276

undefined8 FUN_00c37804(long param_1,int *param_2)

{
  int iVar1;
  ulong uVar2;
  void *__ptr;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  void *local_28 [3];
  
  uVar4 = *(ulong *)(param_1 + 0x10);
  if (uVar4 != 0) {
    iVar1 = *param_2;
    uVar3 = (ulong)iVar1;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar4 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar4 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar4 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar4 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar4 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar4 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar4 >> 
                                                  8)),POPCOUNT((char)uVar4))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar6 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar6 < 2) {
      uVar5 = uVar4 - 1 & uVar3;
    }
    else {
      uVar5 = uVar3;
      if (uVar4 <= uVar3) {
        uVar5 = 0;
        if (uVar4 != 0) {
          uVar5 = uVar3 / uVar4;
        }
        uVar5 = uVar3 - uVar5 * uVar4;
      }
    }
    plVar7 = *(long **)(*(long *)(param_1 + 8) + uVar5 * 8);
    if ((plVar7 != (long *)0x0) && (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0)) {
      if (uVar6 < 2) {
        do {
          if (plVar7[1] == uVar3) {
            if ((int)plVar7[2] == iVar1) {
LAB_00c378f0:
              FUN_00752240(local_28);
              __ptr = local_28[0];
              local_28[0] = (void *)0x0;
              if (__ptr != (void *)0x0) {
                free(__ptr);
              }
              return 1;
            }
          }
          else if ((plVar7[1] & uVar4 - 1) != uVar5) {
            return 0;
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
      else {
        do {
          uVar6 = plVar7[1];
          if (uVar6 == uVar3) {
            if ((int)plVar7[2] == iVar1) goto LAB_00c378f0;
          }
          else {
            if (uVar4 <= uVar6) {
              uVar2 = 0;
              if (uVar4 != 0) {
                uVar2 = uVar6 / uVar4;
              }
              uVar6 = uVar6 - uVar2 * uVar4;
            }
            if (uVar6 != uVar5) {
              return 0;
            }
          }
          plVar7 = (long *)*plVar7;
        } while (plVar7 != (long *)0x0);
      }
    }
  }
  return 0;
}


// ==== 00c37918  FUN_00c37918  size=244

void FUN_00c37918(uint *param_1,long param_2,int *param_3)

{
  int iVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long *plVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  
  uVar5 = *(ulong *)(param_2 + 0x10);
  if (uVar5 != 0) {
    iVar1 = *param_3;
    uVar3 = (ulong)iVar1;
    uVar9 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar5 >> 
                                                  8)),POPCOUNT((char)uVar5))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar7 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    if (uVar7 < 2) {
      uVar4 = uVar5 - 1 & uVar3;
    }
    else {
      uVar4 = uVar3;
      if (uVar5 <= uVar3) {
        uVar4 = 0;
        if (uVar5 != 0) {
          uVar4 = uVar3 / uVar5;
        }
        uVar4 = uVar3 - uVar4 * uVar5;
      }
    }
    plVar6 = *(long **)(*(long *)(param_2 + 8) + uVar4 * 8);
    if ((plVar6 != (long *)0x0) && (plVar6 = (long *)*plVar6, plVar6 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar6[1] == uVar3) {
            if ((int)plVar6[2] == iVar1) {
LAB_00c379f8:
              *param_1 = *param_1 & 0x80000000 | *(uint *)((long)plVar6 + 0x14) & 0x7fffffff;
              return;
            }
          }
          else if ((plVar6[1] & uVar5 - 1) != uVar4) break;
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar6[1];
          if (uVar7 == uVar3) {
            if ((int)plVar6[2] == iVar1) goto LAB_00c379f8;
          }
          else {
            if (uVar5 <= uVar7) {
              uVar2 = 0;
              if (uVar5 != 0) {
                uVar2 = uVar7 / uVar5;
              }
              uVar7 = uVar7 - uVar2 * uVar5;
            }
            if (uVar7 != uVar4) break;
          }
          plVar6 = (long *)*plVar6;
        } while (plVar6 != (long *)0x0);
      }
    }
  }
  *param_1 = *param_1 | 0x7fffffff;
  return;
}


// ==== 00c37a0c  FUN_00c37a0c  size=72

void FUN_00c37a0c(long param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  
  __ptr = (undefined8 *)*(void **)(param_1 + 0x28);
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined8 *)pvVar1;
  }
  pvVar1 = *(void **)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x18) = 0;
  if (pvVar1 == (void *)0x0) {
    return;
  }
  free(pvVar1);
  return;
}


// ==== 00c37a54  FUN_00c37a54  size=68

void FUN_00c37a54(undefined8 *param_1)

{
  if (2 < (*(uint *)(PTR_PTR_0199df60 + 0x10) & 0xf)) {
    FUN_00c37f6c(PTR_PTR_0199df60,3,"MapMetaData:  topNodeUid {}, nextPointId {}, # pts = {}",0x37,
                 *param_1,param_1[1],(long)*(int *)(param_1 + 2),param_1[6]);
    return;
  }
  return;
}


// ==== 00c37a98  FUN_00c37a98  size=596

long * FUN_00c37a98(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar8 = param_1[1];
  iVar2 = *param_2;
  uVar9 = (ulong)iVar2;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00c37b18:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if (*(int *)(plVar7 + 2) == iVar2) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar3 = 0;
        if (uVar8 != 0) {
          uVar3 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar3 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00c37b18;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar3 = 0;
              if (uVar8 != 0) {
                uVar3 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar3 * uVar8;
            }
            if (uVar6 != unaff_x24) break;
          }
          if ((int)plVar7[2] == iVar2) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x18);
  uVar1 = *(undefined4 *)*param_4;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  *(undefined4 *)(plVar7 + 2) = uVar1;
  *(undefined4 *)((long)plVar7 + 0x14) = 0xffffffff;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
                    /* try { // try from 00c37c10 to 00c37c17 has its CatchHandler @ 00c37cec */
    FUN_0076c588(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
      goto joined_r0x00c37c80;
    }
    if (uVar9 < uVar8) {
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x00c37c80;
    }
    uVar6 = 0;
    if (uVar8 != 0) {
      uVar6 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar6 * uVar8;
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_00c37b9c;
LAB_00c37c38:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_00c37cc4;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar6 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar9 * 8);
  }
  else {
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
joined_r0x00c37c80:
    if (plVar4 == (long *)0x0) goto LAB_00c37c38;
LAB_00c37b9c:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_00c37cc4:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00c37d00  FUN_00c37d00  size=600

long * FUN_00c37d00(long *param_1,int *param_2,undefined4 *param_3,uint *param_4)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  ulong uVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  ulong uVar9;
  ulong uVar10;
  ulong unaff_x25;
  undefined2 uVar11;
  undefined8 uVar12;
  
  uVar9 = param_1[1];
  iVar3 = *param_2;
  uVar10 = (ulong)iVar3;
  if (uVar9 != 0) {
    uVar12 = CONCAT17(POPCOUNT((char)(uVar9 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar9 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar9 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar9 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar9 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar9 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar9 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar9))))
                                                ))));
    uVar11 = NEON_uaddlv(uVar12,1);
    uVar7 = CONCAT62((int6)((ulong)uVar12 >> 0x10),uVar11) & 0xffffffff;
    if (uVar7 < 2) {
      unaff_x25 = uVar9 - 1 & uVar10;
      plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar8 != (long *)0x0) {
LAB_00c37d84:
        while ((plVar8 = (long *)*plVar8, plVar8 != (long *)0x0 &&
               ((plVar8[1] == uVar10 || ((plVar8[1] & uVar9 - 1) == unaff_x25))))) {
          if (*(int *)(plVar8 + 2) == iVar3) {
            return plVar8;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar10;
      if (uVar9 <= uVar10) {
        uVar4 = 0;
        if (uVar9 != 0) {
          uVar4 = uVar10 / uVar9;
        }
        unaff_x25 = uVar10 - uVar4 * uVar9;
      }
      plVar8 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar8 != (long *)0x0) {
        if (uVar7 < 2) goto LAB_00c37d84;
        while (plVar8 = (long *)*plVar8, plVar8 != (long *)0x0) {
          uVar7 = plVar8[1];
          if (uVar7 != uVar10) {
            if (uVar9 <= uVar7) {
              uVar4 = 0;
              if (uVar9 != 0) {
                uVar4 = uVar7 / uVar9;
              }
              uVar7 = uVar7 - uVar4 * uVar9;
            }
            if (uVar7 != unaff_x25) break;
          }
          if ((int)plVar8[2] == iVar3) {
            return plVar8;
          }
        }
      }
    }
  }
  plVar8 = (long *)FUN_0068b3fc(0x18);
  uVar1 = *param_4;
  uVar2 = *param_3;
  *plVar8 = 0;
  plVar8[1] = uVar10;
  *(undefined4 *)(plVar8 + 2) = uVar2;
  *(uint *)((long)plVar8 + 0x14) = uVar1 & 0x7fffffff;
  if ((uVar9 == 0) || (*(float *)(param_1 + 4) * (float)uVar9 < (float)(param_1[3] + 1))) {
    uVar9 = (ulong)(uVar9 < 3 || (uVar9 & uVar9 - 1) != 0) | uVar9 << 1;
    uVar7 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar7 <= uVar9) {
      uVar7 = uVar9;
    }
                    /* try { // try from 00c37e7c to 00c37e83 has its CatchHandler @ 00c37f58 */
    FUN_0076c588(param_1,uVar7);
    uVar9 = param_1[1];
    if ((uVar9 & uVar9 - 1) == 0) {
      unaff_x25 = uVar9 - 1 & uVar10;
      lVar6 = *param_1;
      plVar5 = *(long **)(lVar6 + unaff_x25 * 8);
      goto joined_r0x00c37eec;
    }
    if (uVar10 < uVar9) {
      lVar6 = *param_1;
      plVar5 = *(long **)(lVar6 + uVar10 * 8);
      unaff_x25 = uVar10;
      goto joined_r0x00c37eec;
    }
    uVar7 = 0;
    if (uVar9 != 0) {
      uVar7 = uVar10 / uVar9;
    }
    unaff_x25 = uVar10 - uVar7 * uVar9;
    lVar6 = *param_1;
    plVar5 = *(long **)(lVar6 + unaff_x25 * 8);
    if (plVar5 != (long *)0x0) goto LAB_00c37e08;
LAB_00c37ea4:
    plVar5 = param_1 + 2;
    *plVar8 = *plVar5;
    *plVar5 = (long)plVar8;
    *(long **)(lVar6 + unaff_x25 * 8) = plVar5;
    if (*plVar8 == 0) goto LAB_00c37f30;
    uVar10 = *(ulong *)(*plVar8 + 8);
    if ((uVar9 & uVar9 - 1) == 0) {
      uVar10 = uVar10 & uVar9 - 1;
    }
    else if (uVar9 <= uVar10) {
      uVar7 = 0;
      if (uVar9 != 0) {
        uVar7 = uVar10 / uVar9;
      }
      uVar10 = uVar10 - uVar7 * uVar9;
    }
    plVar5 = (long *)(*param_1 + uVar10 * 8);
  }
  else {
    lVar6 = *param_1;
    plVar5 = *(long **)(lVar6 + unaff_x25 * 8);
joined_r0x00c37eec:
    if (plVar5 == (long *)0x0) goto LAB_00c37ea4;
LAB_00c37e08:
    *plVar8 = *plVar5;
  }
  *plVar5 = (long)plVar8;
LAB_00c37f30:
  param_1[3] = param_1[3] + 1;
  return plVar8;
}


// ==== 00c37f6c  FUN_00c37f6c  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c37f6c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 *local_140;
  undefined *puStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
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
  local_140 = (undefined1 *)&local_150;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_138 = PTR_FUN_01998920;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00c37ff0 to 00c3801b has its CatchHandler @ 00c38060 */
  local_150 = param_5;
  uStack_148 = param_6;
  local_130 = param_7;
  local_120 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x43f,&local_140,0);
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


// ==== 00c38134  FUN_00c38134  size=48

void FUN_00c38134(undefined8 *param_1,undefined8 param_2,undefined8 *param_3,undefined1 param_4,
                 undefined1 param_5)

{
  undefined8 uVar1;
  
  *param_1 = param_2;
  uVar1 = *param_3;
  *(undefined1 *)(param_1 + 2) = param_4;
  *(undefined1 *)((long)param_1 + 0x11) = param_5;
  *(undefined4 *)((long)param_1 + 0x14) = 0xffffffff;
  *(undefined4 *)(param_1 + 10) = 0xbf800000;
  param_1[0xc] = 0;
  param_1[1] = uVar1;
  *(undefined4 *)(param_1 + 0xd) = 0xffffffff;
  return;
}


// ==== 00c38164  FUN_00c38164  size=92

void FUN_00c38164(long param_1,uint param_2)

{
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  
  *(uint *)(*(long *)(*(long *)(param_1 + 0x10) + -8) + 0x14) = param_2;
  lVar1 = *(long *)(param_1 + 8);
  uVar4 = *(undefined8 *)(*(long *)(param_1 + 0x10) + -8);
  *(undefined8 *)(*(long *)(param_1 + 0x10) + -8) = 0;
  uVar3 = -(ulong)(param_2 >> 0x1f) & 0xfffffff800000000 | (ulong)param_2 << 3;
  pvVar2 = *(void **)(lVar1 + uVar3);
  *(undefined8 *)(lVar1 + uVar3) = uVar4;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  puVar5 = (undefined8 *)(*(long *)(param_1 + 0x10) + -8);
  pvVar2 = (void *)*puVar5;
  *puVar5 = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  *(undefined8 **)(param_1 + 0x10) = puVar5;
  return;
}


// ==== 00c381c0  FUN_00c381c0  size=252

void FUN_00c381c0(undefined4 *param_1,int *param_2,undefined8 *param_3)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  undefined2 uVar4;
  short sVar5;
  short sVar6;
  long lVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long lVar10;
  undefined8 uVar11;
  
  if (*param_2 != (int)(short)param_2[2]) {
    sVar5 = *(short *)((long)param_2 + 6);
    uVar8 = -((ulong)(long)sVar5 >> 0x1f & 1) & 0xfffffffe00000000 |
            ((long)sVar5 & 0xffffffffU) << 1;
    sVar3 = *(short *)(*(long *)(param_2 + 4) + uVar8);
    lVar7 = (long)(int)sVar5;
    sVar6 = 1 - sVar3;
    if (sVar3 == -0x7fff) {
      sVar6 = 1;
    }
    *(short *)(*(long *)(param_2 + 4) + uVar8) = sVar6;
    sVar6 = *(short *)((long)param_2 + 6);
    sVar3 = (short)param_2[1];
    if ((short)param_2[1] <= sVar5) {
      sVar3 = sVar5;
    }
    *(short *)(param_2 + 1) = sVar3;
    while (((int)sVar6 < *param_2 && (0 < *(short *)(*(long *)(param_2 + 4) + (long)sVar6 * 2)))) {
      sVar6 = sVar6 + 1;
      *(short *)((long)param_2 + 6) = sVar6;
    }
    *(short *)(param_2 + 2) = (short)param_2[2] + 1;
    uVar11 = *param_3;
    puVar9 = (undefined8 *)(*(long *)(param_2 + 0xc) + lVar7 * 0xc);
    uVar4 = *(undefined2 *)(*(long *)(param_2 + 4) + lVar7 * 2);
    *(undefined1 *)(puVar9 + 1) = *(undefined1 *)(param_3 + 1);
    *puVar9 = uVar11;
    uVar1 = *(ushort *)(param_2 + 0x12);
    uVar2 = *(ushort *)(param_2 + 0x13);
    lVar10 = *(long *)(param_2 + 0x14);
    *param_1 = CONCAT22(uVar4,sVar5);
    *(ulong *)(param_1 + 2) = (ulong)uVar1 | (ulong)uVar2 << 0x20 | 0x101000000010000;
    *(long *)(param_1 + 4) = lVar10 + (short)uVar2 * lVar7;
    return;
  }
  *param_1 = 0xffffffff;
  *(undefined8 *)(param_1 + 2) = 0x101000000000000;
  *(undefined8 *)(param_1 + 4) = 0;
  return;
}


// ==== 00c382bc  FUN_00c382bc  size=148

undefined8 FUN_00c382bc(long param_1,uint *param_2)

{
  uint uVar1;
  short sVar2;
  short sVar3;
  ulong uVar4;
  
  if ((-1 < (short)*param_2) && (-1 < *(short *)((long)param_2 + 2))) {
    uVar1 = *param_2;
    if ((uint)*(ushort *)
               (*(long *)(param_1 + 0x10) +
               (-((ulong)(uVar1 >> 0xf) & 1) & 0xfffffffffffe0000 | ((ulong)uVar1 & 0xffff) << 1))
        == uVar1 >> 0x10) {
      if (-1 < (int)uVar1) {
        sVar3 = (short)uVar1;
        *(short *)(*(long *)(param_1 + 0x10) + (long)sVar3 * 2) = -(short)(uVar1 >> 0x10);
        if ((uint)*(ushort *)(param_1 + 4) == (uVar1 & 0xffff)) {
          uVar4 = (ulong)uVar1;
          do {
            uVar1 = (int)uVar4 - 1;
            sVar2 = (short)uVar1;
            *(short *)(param_1 + 4) = sVar2;
            if ((uVar1 >> 0xf & 1) != 0) break;
            uVar4 = (ulong)(uint)(int)sVar2;
          } while (*(short *)(*(long *)(param_1 + 0x10) + (uVar4 & 0xffff) * 2) < 0);
        }
        if (sVar3 < *(short *)(param_1 + 6)) {
          *(short *)(param_1 + 6) = sVar3;
        }
        *(short *)(param_1 + 8) = *(short *)(param_1 + 8) + -1;
      }
      return 1;
    }
  }
  return 0;
}


// ==== 00c38350  FUN_00c38350  size=132

undefined8 FUN_00c38350(long param_1,uint *param_2,undefined8 *param_3,ulong *param_4)

{
  uint uVar1;
  ushort uVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long lVar5;
  
  if (((-1 < (short)(ushort)*param_2) && (-1 < *(short *)((long)param_2 + 2))) &&
     (uVar1 = *param_2,
     (uint)*(ushort *)
            (*(long *)(param_1 + 0x10) +
            (-((ulong)(uVar1 >> 0xf) & 1) & 0xfffffffffffe0000 | ((ulong)uVar1 & 0xffff) << 1)) ==
     uVar1 >> 0x10)) {
    puVar3 = (undefined8 *)(*(long *)(param_1 + 0x30) + (ulong)(ushort)*param_2 * 0xc);
    uVar4 = *puVar3;
    *(undefined1 *)(param_3 + 1) = *(undefined1 *)(puVar3 + 1);
    *param_3 = uVar4;
    uVar2 = *(ushort *)(param_1 + 0x4c);
    uVar1 = *param_2;
    lVar5 = *(long *)(param_1 + 0x50);
    *param_4 = (ulong)*(ushort *)(param_1 + 0x48) | (ulong)uVar2 << 0x20 | 0x101000000010000;
    param_4[1] = lVar5 + (long)(short)uVar2 * (long)(short)uVar1;
    return 1;
  }
  return 0;
}


// ==== 00c383d4  FUN_00c383d4  size=232

void FUN_00c383d4(undefined8 *param_1,long *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined4 *puVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  puVar6 = (undefined4 *)*param_2;
  puVar2 = (undefined4 *)param_2[1];
  lVar5 = (long)puVar2 - (long)puVar6;
  if (lVar5 == 0) {
    puVar3 = (undefined8 *)0x0;
    puVar4 = (undefined8 *)0x0;
  }
  else {
    if (lVar5 < 0) {
                    /* try { // try from 00c384b0 to 00c384bb has its CatchHandler @ 00c384bc */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00c3840c to 00c3840f has its CatchHandler @ 00c384bc */
    puVar3 = (undefined8 *)FUN_0068b3fc((lVar5 >> 3) * 0xc);
    puVar4 = (undefined8 *)((long)puVar3 + (lVar5 >> 3) * 0xc);
    *param_1 = puVar3;
    param_1[1] = puVar3;
    param_1[2] = puVar4;
  }
  if (puVar6 == puVar2) {
    return;
  }
  if (puVar4 <= puVar3) goto LAB_00c38444;
  do {
    lVar5 = (long)puVar3 + 0xc;
    *puVar3 = 0;
    *(undefined2 *)(puVar3 + 1) = 0;
    param_1[1] = lVar5;
    while( true ) {
      *(undefined4 *)(lVar5 + -0xc) = *puVar6;
      *(byte *)(lVar5 + -4) = *(byte *)(lVar5 + -4) | 1;
      puVar1 = puVar6 + 1;
      puVar6 = puVar6 + 2;
      *(undefined4 *)(lVar5 + -8) = *puVar1;
      *(byte *)(lVar5 + -3) = *(byte *)(lVar5 + -3) | 1;
      if (puVar6 == puVar2) {
        return;
      }
      puVar3 = (undefined8 *)param_1[1];
      if (puVar3 < (undefined8 *)param_1[2]) break;
LAB_00c38444:
                    /* try { // try from 00c38444 to 00c3844b has its CatchHandler @ 00c384c0 */
      FUN_00c3aa50(param_1);
      lVar5 = param_1[1];
    }
  } while( true );
}


// ==== 00c384dc  FUN_00c384dc  size=200

void FUN_00c384dc(undefined8 *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined4 uVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  if (*(uint *)(param_2 + 1) == 0) {
    return;
  }
  lVar3 = (ulong)*(uint *)(param_2 + 1) * 0xc;
  puVar2 = (undefined8 *)FUN_0068b3fc(lVar3);
  uVar4 = 0;
  puVar1 = (undefined8 *)((long)puVar2 + lVar3);
  *param_1 = puVar2;
  param_1[1] = puVar2;
  param_1[2] = puVar1;
  if (puVar1 <= puVar2) goto LAB_00c38540;
  do {
    lVar3 = (long)puVar2 + 0xc;
    *puVar2 = 0;
    *(undefined2 *)(puVar2 + 1) = 0;
    param_1[1] = lVar3;
    while( true ) {
      *(int *)(lVar3 + -0xc) = (int)uVar4;
      *(byte *)(lVar3 + -4) = *(byte *)(lVar3 + -4) | 1;
      uVar5 = *(undefined4 *)(*param_2 + uVar4 * 4);
      *(byte *)(lVar3 + -3) = *(byte *)(lVar3 + -3) | 1;
      uVar4 = uVar4 + 1;
      *(undefined4 *)(lVar3 + -8) = uVar5;
      if (*(uint *)(param_2 + 1) <= uVar4) {
        return;
      }
      puVar2 = (undefined8 *)param_1[1];
      if (puVar2 < (undefined8 *)param_1[2]) break;
LAB_00c38540:
                    /* try { // try from 00c38540 to 00c38547 has its CatchHandler @ 00c385a4 */
      FUN_00c3aa50(param_1);
      lVar3 = param_1[1];
    }
  } while( true );
}


// ==== 00c385c4  FUN_00c385c4  size=180

void FUN_00c385c4(undefined8 *param_1,void *param_2,uint param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  long *plVar6;
  undefined4 *puVar7;
  undefined8 extraout_x8;
  long lVar8;
  undefined4 *puVar9;
  undefined4 *puStack_98;
  undefined4 *puStack_90;
  undefined4 *puStack_88;
  code *pcStack_80;
  char *local_50;
  undefined8 uStack_48;
  char *local_40;
  long lStack_38;
  char *local_30;
  ulong uStack_28;
  
  if (param_3 != 0) {
    memset(param_2,0,(ulong)param_3 << 2);
  }
  puVar2 = (uint *)*param_1;
  puVar3 = (uint *)param_1[1];
  while( true ) {
    if (puVar2 == puVar3) {
      return;
    }
    uVar5 = *puVar2;
    lStack_38 = (long)(int)uVar5;
    if (((int)uVar5 < 0) || (param_3 <= uVar5)) break;
    puVar1 = puVar2 + 1;
    puVar2 = puVar2 + 3;
    *(uint *)((long)param_2 + (ulong)uVar5 * 4) = *puVar1;
  }
  uStack_28 = (ulong)param_3;
  local_50 = "0";
  uStack_48 = 0;
  local_40 = "index";
  local_30 = "descriptor.dimension()";
  plVar6 = (long *)FUN_006c2078("0 <= index < descriptor.dimension()",&local_50,&DAT_0040e0d9,0);
  puStack_88 = (undefined4 *)0x0;
  pcStack_80 = FUN_00c38678;
  puStack_98 = (undefined4 *)0x0;
  puStack_90 = (undefined4 *)0x0;
  puVar9 = (undefined4 *)*plVar6;
  puVar4 = (undefined4 *)plVar6[1];
  puVar7 = puStack_98;
  if ((long)puVar4 - (long)puVar9 != 0) {
    lVar8 = (long)puVar4 - (long)puVar9 >> 2;
    if ((ulong)(lVar8 * -0x5555555555555555) >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    puVar7 = (undefined4 *)FUN_0068b3fc(lVar8 * 0x5555555555555558);
    puStack_88 = puVar7 + lVar8 * 0x1555555555555556;
  }
  puStack_90 = puVar7;
  puStack_98 = puStack_90;
  if (puVar9 != puVar4) {
    if (puStack_88 <= puStack_90) goto LAB_00c3870c;
    do {
      *puStack_90 = *puVar9;
      puStack_90[1] = puVar9[1];
      puStack_90 = puStack_90 + 2;
      while( true ) {
        if (puVar4 + -3 == puVar9) goto LAB_00c38738;
        puVar9 = puVar9 + 3;
        if (puStack_90 < puStack_88) break;
LAB_00c3870c:
        FUN_00c3ab68(&puStack_98,puVar9,puVar9 + 1);
      }
    } while( true );
  }
LAB_00c38738:
  FUN_00c3a970(extraout_x8,&puStack_98);
  if (puStack_98 != (undefined4 *)0x0) {
    puStack_90 = puStack_98;
    free(puStack_98);
  }
  return;
}


// ==== 00c38678  FUN_00c38678  size=252

void FUN_00c38678(undefined8 param_1,long *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined4 *puVar4;
  undefined4 *local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  
  local_38 = (undefined4 *)0x0;
  local_48 = (undefined4 *)0x0;
  local_40 = (undefined4 *)0x0;
  puVar4 = (undefined4 *)*param_2;
  puVar1 = (undefined4 *)param_2[1];
  puVar2 = local_48;
  if ((long)puVar1 - (long)puVar4 != 0) {
    lVar3 = (long)puVar1 - (long)puVar4 >> 2;
    if ((ulong)(lVar3 * -0x5555555555555555) >> 0x3d != 0) {
                    /* try { // try from 00c38768 to 00c38773 has its CatchHandler @ 00c38778 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00c386b8 to 00c386bb has its CatchHandler @ 00c38778 */
    puVar2 = (undefined4 *)FUN_0068b3fc(lVar3 * 0x5555555555555558);
    local_38 = puVar2 + lVar3 * 0x1555555555555556;
  }
  local_40 = puVar2;
  local_48 = local_40;
  if (puVar4 != puVar1) {
    if (local_38 <= local_40) goto LAB_00c3870c;
    do {
      *local_40 = *puVar4;
      local_40[1] = puVar4[1];
      local_40 = local_40 + 2;
      while( true ) {
        if (puVar1 + -3 == puVar4) goto LAB_00c38738;
        puVar4 = puVar4 + 3;
        if (local_40 < local_38) break;
LAB_00c3870c:
                    /* try { // try from 00c38710 to 00c3871b has its CatchHandler @ 00c3877c */
        FUN_00c3ab68(&local_48,puVar4,puVar4 + 1);
      }
    } while( true );
  }
LAB_00c38738:
                    /* try { // try from 00c38738 to 00c38743 has its CatchHandler @ 00c38774 */
  FUN_00c3a970(param_1,&local_48);
  if (local_48 != (undefined4 *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  return;
}


// ==== 00c38798  FUN_00c38798  size=832

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c38798(undefined4 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined2 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined2 extraout_var;
  void *pvVar7;
  undefined4 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 *puVar11;
  long lVar12;
  undefined8 *puVar13;
  ulong uVar14;
  undefined8 *puVar15;
  ulong uVar16;
  long *plVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 local_90;
  undefined4 uStack_8c;
  void *local_88;
  long local_78;
  undefined8 *local_60;
  void *local_58;
  long local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  
  plVar17 = (long *)param_2[4];
  *param_1 = 0;
  param_1[0xe] = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  uVar19 = _UNK_00415c78;
  uVar18 = _DAT_00415c70;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)((long)param_1 + 0x47) = 0;
  *(undefined2 *)(param_1 + 0x14) = 0;
  *(undefined1 *)((long)param_1 + 0x52) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)((long)param_1 + 0x75) = 0;
  *(undefined8 *)(param_1 + 0x1a) = uVar19;
  *(undefined8 *)(param_1 + 0x18) = uVar18;
  *(undefined8 *)(param_1 + 0x20) = 0;
                    /* try { // try from 00c38800 to 00c38813 has its CatchHandler @ 00c38b58 */
  local_90 = (**(code **)(*plVar17 + 0x20))(plVar17);
  uVar5 = FUN_00c38b84(&local_90);
  *param_1 = uVar5;
  *(byte *)(param_1 + 0x14) = *(byte *)(param_1 + 0x14) | 1;
                    /* try { // try from 00c3882c to 00c38837 has its CatchHandler @ 00c38b0c */
  (**(code **)(*plVar17 + 0x48))(&local_90,plVar17);
  local_60 = (undefined8 *)0x0;
  local_58 = (void *)0x0;
                    /* try { // try from 00c38840 to 00c3886b has its CatchHandler @ 00c38b10 */
  FUN_00a45950(&local_60,local_88,1);
  puVar3 = (undefined8 *)CONCAT44(uStack_8c,local_90);
  pvVar7 = local_88;
  if (local_58 != local_88) {
    FUN_00a45950(&local_60,local_88,1);
    pvVar7 = local_58;
  }
  pvVar1 = (void *)((long)pvVar7 + 3);
  if (-1 < (long)pvVar7) {
    pvVar1 = pvVar7;
  }
  uVar10 = (ulong)pvVar1 & 0xfffffffffffffffc;
  if (3 < (long)pvVar7) {
    lVar12 = 0;
    puVar13 = local_60;
    puVar15 = puVar3;
    do {
      uVar18 = *puVar15;
      lVar12 = lVar12 + 4;
      puVar13[1] = puVar15[1];
      *puVar13 = uVar18;
      puVar13 = puVar13 + 2;
      puVar15 = puVar15 + 2;
    } while (lVar12 < (long)uVar10);
  }
  uVar9 = (long)pvVar7 % 4;
  if (uVar9 != 0 && (long)uVar9 < 0 == SBORROW8((long)pvVar7,uVar10)) {
    if (7 < uVar9) {
      lVar12 = uVar10 * 4;
      if (((ulong)((long)puVar3 + (long)pvVar7 * 4) <= (ulong)((long)local_60 + lVar12)) ||
         ((ulong)((long)local_60 + (long)pvVar7 * 4) <= (ulong)((long)puVar3 + lVar12))) {
        uVar14 = uVar9 & 0xfffffffffffffff8;
        uVar10 = uVar10 + uVar14;
        puVar15 = (undefined8 *)((long)local_60 + lVar12 + 0x10);
        puVar13 = (undefined8 *)((long)puVar3 + lVar12 + 0x10);
        uVar16 = uVar14;
        do {
          puVar2 = puVar13 + -1;
          uVar18 = puVar13[-2];
          uVar20 = puVar13[1];
          uVar19 = *puVar13;
          uVar16 = uVar16 - 8;
          puVar13 = puVar13 + 4;
          puVar15[-1] = *puVar2;
          puVar15[-2] = uVar18;
          puVar15[1] = uVar20;
          *puVar15 = uVar19;
          puVar15 = puVar15 + 4;
        } while (uVar16 != 0);
        if (uVar9 == uVar14) goto LAB_00c3893c;
      }
    }
    lVar12 = (long)pvVar7 - uVar10;
    puVar8 = (undefined4 *)((long)local_60 + uVar10 * 4);
    puVar11 = (undefined4 *)((long)puVar3 + uVar10 * 4);
    do {
      lVar12 = lVar12 + -1;
      *puVar8 = *puVar11;
      puVar8 = puVar8 + 1;
      puVar11 = puVar11 + 1;
    } while (lVar12 != 0);
  }
LAB_00c3893c:
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
                    /* try { // try from 00c3894c to 00c38953 has its CatchHandler @ 00c38adc */
  if ((local_58 != (void *)0x0) && (FUN_006f596c(&local_50), 0 < (long)local_58)) {
    uVar10 = 1;
    uVar9 = 0;
    do {
      uVar16 = uVar10;
      *(undefined4 *)(local_50 + uVar9 * 4) = *(undefined4 *)((long)local_60 + uVar9 * 4);
      uVar10 = (ulong)((int)uVar16 + 1);
      uVar9 = uVar16;
    } while ((long)uVar16 < (long)local_58);
  }
  pvVar7 = *(void **)(param_1 + 2);
  if (pvVar7 != (void *)0x0) {
    *(void **)(param_1 + 4) = pvVar7;
    free(pvVar7);
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    *(undefined8 *)(param_1 + 6) = 0;
  }
  uVar18 = uStack_48;
  lVar12 = local_50;
  *(undefined8 *)(param_1 + 6) = local_40;
  local_50 = 0;
  uStack_48 = 0;
  local_40 = 0;
  *(undefined8 *)(param_1 + 4) = uVar18;
  *(long *)(param_1 + 2) = lVar12;
  *(byte *)((long)param_1 + 0x51) = *(byte *)((long)param_1 + 0x51) | 1;
  if (local_60 != (undefined8 *)0x0) {
    free((void *)local_60[-1]);
  }
  if (local_78 != 0) {
    free(*(void **)(local_78 + -8));
  }
                    /* try { // try from 00c389f4 to 00c389fb has its CatchHandler @ 00c38b08 */
  iVar6 = (**(code **)(*plVar17 + 0x20))(plVar17);
  if (iVar6 == 0x10) {
    lVar12 = param_2[4];
    if (lVar12 != 0) {
      lVar12 = FUN_019224f4(lVar12,PTR_PTR_0199df70,PTR_DAT_0199df78,0);
    }
                    /* try { // try from 00c38a28 to 00c38a2f has its CatchHandler @ 00c38ad8 */
    FUN_00c38c20(&local_90,*(undefined8 *)(lVar12 + 0x48));
    FUN_00ef64f0(param_1 + 8,&local_90);
    pvVar7 = (void *)CONCAT44(uStack_8c,local_90);
    *(byte *)((long)param_1 + 0x52) = *(byte *)((long)param_1 + 0x52) | 1;
    if (pvVar7 != (void *)0x0) {
      local_88 = pvVar7;
      free(pvVar7);
    }
  }
                    /* try { // try from 00c38a60 to 00c38a67 has its CatchHandler @ 00c38b04 */
  uVar4 = (**(code **)(*plVar17 + 0x80))(plVar17);
  *(undefined2 *)(param_1 + 0x20) = uVar4;
  *(byte *)((long)param_1 + 0x86) = *(byte *)((long)param_1 + 0x86) | 1;
                    /* try { // try from 00c38a80 to 00c38a87 has its CatchHandler @ 00c38b00 */
  (**(code **)(*plVar17 + 0x80))(plVar17);
  *(undefined2 *)((long)param_1 + 0x82) = extraout_var;
  *(byte *)((long)param_1 + 0x87) = *(byte *)((long)param_1 + 0x87) | 1;
  uVar19 = param_2[1];
  uVar18 = *param_2;
  uVar20 = param_2[2];
  uVar5 = *(undefined4 *)(param_2 + 3);
  *(undefined1 *)(param_1 + 0x1f) = 0;
  *(undefined8 *)(param_1 + 0x1a) = uVar19;
  *(undefined8 *)(param_1 + 0x18) = uVar18;
  *(undefined8 *)(param_1 + 0x1c) = uVar20;
  param_1[0x1e] = uVar5;
  *(byte *)((long)param_1 + 0x85) = *(byte *)((long)param_1 + 0x85) | 1;
  return;
}


// ==== 00c38c20  FUN_00c38c20  size=244

void FUN_00c38c20(long *param_1,long param_2)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  param_1[2] = 0;
  param_1[4] = 0;
  *(undefined4 *)((long)param_1 + 0x27) = 0;
  uVar1 = *(ulong *)(param_2 + 0x10);
  uVar2 = *(ulong *)(param_2 + 0x18);
  iVar8 = (int)uVar1;
  if (uVar1 * uVar2 == 0) {
    *(int *)(param_1 + 3) = iVar8;
    *(undefined1 *)((long)param_1 + 0x29) = 1;
  }
  else {
                    /* try { // try from 00c38c54 to 00c38c5b has its CatchHandler @ 00c38d14 */
    FUN_00c3accc(param_1);
    *(int *)(param_1 + 3) = iVar8;
    *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) | 1;
  }
  if ((0 < (int)uVar2) && (0 < iVar8)) {
    lVar4 = 0;
    uVar5 = 0;
    do {
      uVar6 = 0;
      lVar7 = lVar4;
      do {
        puVar3 = (undefined8 *)
                 (*(long *)(param_2 + 8) + (uVar6 + uVar5 * *(long *)(param_2 + 0x10)) * 0x10);
        uVar10 = puVar3[1];
        uVar9 = *puVar3;
        uVar6 = uVar6 + 1;
        puVar3 = (undefined8 *)(*param_1 + lVar7);
        lVar7 = lVar7 + 0x20;
        *(undefined1 *)(puVar3 + 2) = 0;
        puVar3[1] = uVar10;
        *puVar3 = uVar9;
      } while ((uVar1 & 0xffffffff) != uVar6);
      uVar5 = uVar5 + 1;
      lVar4 = lVar4 + (-(uVar1 >> 0x1f & 1) & 0xffffffe000000000 | (uVar1 & 0xffffffff) << 5);
    } while (uVar5 != (uVar2 & 0xffffffff));
  }
  param_1[4] = *(long *)(param_2 + 0x20);
  *(byte *)((long)param_1 + 0x2a) = *(byte *)((long)param_1 + 0x2a) | 1;
  return;
}


// ==== 00c39040  FUN_00c39040  size=36

void FUN_00c39040(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199df88 + 0x10);
  if (param_1[1] != 0) {
    free(*(void **)(param_1[1] + -8));
    return;
  }
  return;
}


// ==== 00c39598  FUN_00c39598  size=40

void FUN_00c39598(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 6) = 0;
  uVar1 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_2[4];
  param_1[2] = param_2[6];
  param_1[3] = uVar1;
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 7);
  return;
}


// ==== 00c395c0  FUN_00c395c0  size=40

void FUN_00c395c0(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  
  uVar3 = *param_2;
  uVar1 = param_2[1];
  param_1[3] = uVar1;
  *param_1 = uVar3;
  param_1[1] = uVar1;
  uVar1 = param_2[2];
  uVar3 = param_2[3];
  param_1[6] = uVar1;
  param_1[2] = uVar1;
  uVar2 = *(undefined8 *)(param_2 + 4);
  param_1[4] = uVar3;
  param_1[5] = (int)uVar2;
  *(undefined8 *)(param_1 + 7) = uVar2;
  return;
}


// ==== 00c395e8  FUN_00c395e8  size=132

void FUN_00c395e8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  *(undefined1 *)(param_1 + 0x15) = 0;
  uVar1 = param_2[6];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  uVar1 = param_2[0x12];
  param_1[2] = param_2[0xc];
  param_1[3] = uVar1;
  uVar1 = param_2[0x1e];
  param_1[4] = param_2[0x18];
  param_1[5] = uVar1;
  uVar1 = param_2[0xd];
  param_1[6] = param_2[7];
  param_1[7] = uVar1;
  uVar1 = param_2[0x19];
  param_1[8] = param_2[0x13];
  param_1[9] = uVar1;
  uVar1 = param_2[0xe];
  param_1[10] = param_2[0x1f];
  param_1[0xb] = uVar1;
  uVar1 = param_2[0x1a];
  param_1[0xc] = param_2[0x14];
  param_1[0xd] = uVar1;
  uVar1 = param_2[0x15];
  param_1[0xe] = param_2[0x20];
  param_1[0xf] = uVar1;
  uVar1 = param_2[0x21];
  param_1[0x10] = param_2[0x1b];
  param_1[0x11] = uVar1;
  param_1[0x12] = param_2[0x1c];
  *(undefined8 *)(param_1 + 0x13) = *(undefined8 *)(param_2 + 0x22);
  return;
}


// ==== 00c39670  FUN_00c39670  size=160

void FUN_00c39670(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *param_2;
  uVar1 = param_2[1];
  param_1[6] = uVar1;
  *param_1 = uVar2;
  param_1[1] = uVar1;
  uVar2 = param_2[2];
  uVar1 = param_2[3];
  param_1[0xc] = uVar2;
  param_1[0x12] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar1;
  uVar2 = param_2[4];
  uVar1 = param_2[5];
  param_1[0x18] = uVar2;
  param_1[0x1e] = uVar1;
  param_1[4] = uVar2;
  param_1[5] = uVar1;
  uVar2 = param_2[6];
  uVar1 = param_2[7];
  param_1[0xd] = uVar1;
  param_1[7] = uVar2;
  param_1[8] = uVar1;
  uVar2 = param_2[8];
  uVar1 = param_2[9];
  param_1[0x13] = uVar2;
  param_1[0x19] = uVar1;
  param_1[9] = uVar2;
  param_1[10] = uVar1;
  uVar1 = param_2[10];
  uVar2 = param_2[0xb];
  param_1[0x1f] = uVar1;
  param_1[0xb] = uVar1;
  uVar1 = param_2[0xc];
  param_1[0x14] = uVar1;
  param_1[0xe] = uVar2;
  param_1[0xf] = uVar1;
  uVar2 = param_2[0xd];
  uVar1 = param_2[0xe];
  param_1[0x1a] = uVar2;
  param_1[0x20] = uVar1;
  param_1[0x10] = uVar2;
  param_1[0x11] = uVar1;
  uVar2 = param_2[0xf];
  uVar1 = param_2[0x10];
  param_1[0x1b] = uVar1;
  param_1[0x15] = uVar2;
  param_1[0x16] = uVar1;
  uVar1 = param_2[0x11];
  uVar2 = param_2[0x12];
  param_1[0x21] = uVar1;
  param_1[0x17] = uVar1;
  uVar1 = param_2[0x13];
  param_1[0x22] = uVar1;
  param_1[0x1c] = uVar2;
  param_1[0x1d] = uVar1;
  param_1[0x23] = param_2[0x14];
  return;
}


// ==== 00c39710  FUN_00c39710  size=12

void FUN_00c39710(long param_1,undefined8 param_2)

{
  *(undefined1 *)(param_1 + 0x90) = 0;
  FUN_00c3971c(param_2,param_1);
  return;
}


// ==== 00c3971c  FUN_00c3971c  size=292

void FUN_00c3971c(undefined4 *param_1,undefined4 *param_2)

{
  *param_2 = *param_1;
  param_2[1] = param_1[8];
  param_2[2] = param_1[0x10];
  param_2[3] = param_1[0x18];
  param_2[4] = param_1[0x20];
  param_2[5] = param_1[0x28];
  param_2[6] = param_1[0x30];
  param_2[7] = param_1[0x38];
  param_2[8] = param_1[9];
  param_2[9] = param_1[0x11];
  param_2[10] = param_1[0x19];
  param_2[0xb] = param_1[0x21];
  param_2[0xc] = param_1[0x29];
  param_2[0xd] = param_1[0x31];
  param_2[0xe] = param_1[0x39];
  param_2[0xf] = param_1[0x12];
  param_2[0x10] = param_1[0x1a];
  param_2[0x11] = param_1[0x22];
  param_2[0x12] = param_1[0x2a];
  param_2[0x13] = param_1[0x32];
  param_2[0x14] = param_1[0x3a];
  param_2[0x15] = param_1[0x1b];
  param_2[0x16] = param_1[0x23];
  param_2[0x17] = param_1[0x2b];
  param_2[0x18] = param_1[0x33];
  param_2[0x19] = param_1[0x3b];
  param_2[0x1a] = param_1[0x24];
  param_2[0x1b] = param_1[0x2c];
  param_2[0x1c] = param_1[0x34];
  param_2[0x1d] = param_1[0x3c];
  param_2[0x1e] = param_1[0x2d];
  param_2[0x1f] = param_1[0x35];
  param_2[0x20] = param_1[0x3d];
  param_2[0x21] = param_1[0x36];
  param_2[0x22] = param_1[0x3e];
  param_2[0x23] = param_1[0x3f];
  return;
}


// ==== 00c39844  FUN_00c39844  size=276

void FUN_00c39844(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar2 = *param_2;
  uVar1 = param_2[1];
  param_1[8] = uVar1;
  *param_1 = uVar2;
  param_1[1] = uVar1;
  uVar2 = param_2[2];
  uVar1 = param_2[3];
  param_1[0x10] = uVar2;
  param_1[0x18] = uVar1;
  param_1[2] = uVar2;
  param_1[3] = uVar1;
  uVar2 = param_2[4];
  uVar1 = param_2[5];
  param_1[0x20] = uVar2;
  param_1[0x28] = uVar1;
  param_1[4] = uVar2;
  param_1[5] = uVar1;
  uVar2 = param_2[6];
  uVar1 = param_2[7];
  param_1[0x30] = uVar2;
  param_1[0x38] = uVar1;
  param_1[6] = uVar2;
  param_1[7] = uVar1;
  uVar2 = param_2[8];
  uVar1 = param_2[9];
  param_1[0x11] = uVar1;
  param_1[9] = uVar2;
  param_1[10] = uVar1;
  uVar2 = param_2[10];
  uVar1 = param_2[0xb];
  param_1[0x19] = uVar2;
  param_1[0x21] = uVar1;
  param_1[0xb] = uVar2;
  param_1[0xc] = uVar1;
  uVar2 = param_2[0xc];
  uVar1 = param_2[0xd];
  param_1[0x29] = uVar2;
  param_1[0x31] = uVar1;
  param_1[0xd] = uVar2;
  param_1[0xe] = uVar1;
  uVar1 = param_2[0xe];
  uVar2 = param_2[0xf];
  param_1[0x39] = uVar1;
  param_1[0xf] = uVar1;
  uVar1 = param_2[0x10];
  param_1[0x1a] = uVar1;
  param_1[0x12] = uVar2;
  param_1[0x13] = uVar1;
  uVar2 = param_2[0x11];
  uVar1 = param_2[0x12];
  param_1[0x22] = uVar2;
  param_1[0x2a] = uVar1;
  param_1[0x14] = uVar2;
  param_1[0x15] = uVar1;
  uVar2 = param_2[0x13];
  uVar1 = param_2[0x14];
  param_1[0x32] = uVar2;
  param_1[0x3a] = uVar1;
  param_1[0x16] = uVar2;
  param_1[0x17] = uVar1;
  uVar2 = param_2[0x15];
  uVar1 = param_2[0x16];
  param_1[0x23] = uVar1;
  param_1[0x1b] = uVar2;
  param_1[0x1c] = uVar1;
  uVar2 = param_2[0x17];
  uVar1 = param_2[0x18];
  param_1[0x2b] = uVar2;
  param_1[0x33] = uVar1;
  param_1[0x1d] = uVar2;
  param_1[0x1e] = uVar1;
  uVar1 = param_2[0x19];
  uVar2 = param_2[0x1a];
  param_1[0x3b] = uVar1;
  param_1[0x1f] = uVar1;
  uVar1 = param_2[0x1b];
  param_1[0x2c] = uVar1;
  param_1[0x24] = uVar2;
  param_1[0x25] = uVar1;
  uVar2 = param_2[0x1c];
  uVar1 = param_2[0x1d];
  param_1[0x34] = uVar2;
  param_1[0x3c] = uVar1;
  param_1[0x26] = uVar2;
  param_1[0x27] = uVar1;
  uVar2 = param_2[0x1e];
  uVar1 = param_2[0x1f];
  param_1[0x35] = uVar1;
  param_1[0x2d] = uVar2;
  param_1[0x2e] = uVar1;
  uVar1 = param_2[0x20];
  uVar2 = param_2[0x21];
  param_1[0x3d] = uVar1;
  param_1[0x2f] = uVar1;
  uVar1 = param_2[0x22];
  param_1[0x3e] = uVar1;
  param_1[0x36] = uVar2;
  param_1[0x37] = uVar1;
  param_1[0x3f] = param_2[0x23];
  return;
}


// ==== 00c39958  FUN_00c39958  size=304

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c39958(long param_1,undefined8 *param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  byte *local_58;
  byte *local_50;
  
  FUN_00c39af4(&local_58,*(undefined1 *)(param_2 + 4));
  uVar4 = _UNK_004121b8;
  uVar3 = _DAT_004121b0;
  if (*(char *)(param_2 + 4) != '\0') {
    lVar6 = 0;
    uVar7 = 0;
    puVar8 = param_2;
    do {
                    /* try { // try from 00c399cc to 00c399d3 has its CatchHandler @ 00c39a9c */
      puVar5 = (undefined8 *)FUN_0068b3fc(0x30);
      pbVar1 = local_58;
      uVar12 = puVar8[1];
      uVar11 = *puVar8;
      uVar10 = puVar8[3];
      uVar9 = puVar8[2];
      *(undefined1 *)(puVar5 + 4) = 0;
      puVar5[1] = uVar12;
      *puVar5 = uVar11;
      puVar5[3] = uVar10;
      puVar5[2] = uVar9;
      if ((local_58[lVar6] & 1) != 0) {
        free(*(void **)(local_58 + lVar6 + 0x10));
      }
      pbVar1 = pbVar1 + lVar6;
      *(undefined8 **)(pbVar1 + 0x10) = puVar5;
      uVar7 = uVar7 + 1;
      *(undefined8 *)(pbVar1 + 8) = uVar4;
      *(undefined8 *)pbVar1 = uVar3;
      lVar6 = lVar6 + 0x18;
      puVar8 = puVar8 + 4;
    } while (uVar7 < *(byte *)(param_2 + 4));
  }
  *(undefined4 *)(param_1 + 0x18) = 0;
                    /* try { // try from 00c39a04 to 00c39a1f has its CatchHandler @ 00c39a88 */
  FUN_00f1ef24(param_1);
  *(undefined4 *)(param_1 + 0x18) = 3;
  FUN_006e2334(param_1,&local_58);
  pbVar1 = local_58;
  if (local_58 != (byte *)0x0) {
    while (pbVar2 = local_50, pbVar2 != pbVar1) {
      local_50 = pbVar2 + -0x18;
      if ((*local_50 & 1) != 0) {
        free(*(void **)(pbVar2 + -8));
      }
    }
    local_50 = pbVar1;
    free(local_58);
  }
  return;
}


// ==== 00c39af4  FUN_00c39af4  size=160

void FUN_00c39af4(undefined8 *param_1,ulong param_2)

{
  void *__s;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 != 0) {
    if (0xaaaaaaaaaaaaaaa < param_2) {
                    /* try { // try from 00c39b8c to 00c39b93 has its CatchHandler @ 00c39b94 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00c39b30 to 00c39b37 has its CatchHandler @ 00c39b94 */
    __s = (void *)FUN_0068b3fc(param_2 * 0x18);
    __n = ((param_2 * 0x18 - 0x18) / 0x18) * 0x18 + 0x18;
    *param_1 = __s;
    param_1[2] = (void *)((long)__s + param_2 * 0x18);
    memset(__s,0,__n);
    param_1[1] = (long)__s + __n;
  }
  return;
}


// ==== 00c39bec  FUN_00c39bec  size=752

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c39bec(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 *puVar5;
  undefined8 *extraout_x8;
  ulong uVar6;
  ulong uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  long *plVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  if ((int)param_2[3] == 3) {
    lVar1 = *param_2;
    lVar2 = param_2[1] - lVar1;
    uVar6 = (lVar2 >> 3) * -0x5555555555555555;
    *(char *)(param_1 + 0x20) = (char)uVar6;
    if (lVar2 != 0) {
      uVar7 = 0;
      puVar8 = (undefined1 *)(lVar1 + 0x20);
      puVar5 = (undefined1 *)(param_1 + 0xf);
      do {
        if ((puVar8[-0x20] & 1) == 0) {
          puVar5[-0xf] = puVar8[-0x1f];
          puVar5[-0xe] = puVar8[-0x1e];
          puVar5[-0xd] = puVar8[-0x1d];
          puVar5[-0xc] = puVar8[-0x1c];
          puVar5[-0xb] = puVar8[-0x1b];
          puVar5[-10] = puVar8[-0x1a];
          puVar5[-9] = puVar8[-0x19];
          puVar5[-8] = puVar8[-0x18];
          puVar5[-7] = puVar8[-0x17];
          puVar5[-6] = puVar8[-0x16];
          puVar5[-5] = puVar8[-0x15];
          puVar5[-4] = puVar8[-0x14];
          puVar5[-3] = puVar8[-0x13];
          puVar5[-2] = puVar8[-0x12];
          puVar5[-1] = puVar8[-0x11];
          *puVar5 = puVar8[-0x10];
          puVar5[1] = puVar8[-0xf];
          puVar5[2] = puVar8[-0xe];
          puVar5[3] = puVar8[-0xd];
          puVar5[4] = puVar8[-0xc];
          puVar5[5] = puVar8[-0xb];
          puVar5[6] = puVar8[-10];
          puVar5[7] = puVar8[-9];
          puVar5[8] = puVar8[-8];
          puVar5[9] = puVar8[-7];
          puVar5[10] = puVar8[-6];
          puVar5[0xb] = puVar8[-5];
          puVar5[0xc] = puVar8[-4];
          puVar5[0xd] = puVar8[-3];
          puVar5[0xe] = puVar8[-2];
          puVar5[0xf] = puVar8[-1];
          puVar9 = puVar8;
        }
        else {
          plVar10 = (long *)(puVar8 + -0x10);
          puVar5[-0xf] = *(undefined1 *)*plVar10;
          puVar5[-0xe] = *(undefined1 *)(*plVar10 + 1);
          puVar5[-0xd] = *(undefined1 *)(*plVar10 + 2);
          puVar5[-0xc] = *(undefined1 *)(*plVar10 + 3);
          puVar5[-0xb] = *(undefined1 *)(*plVar10 + 4);
          puVar5[-10] = *(undefined1 *)(*plVar10 + 5);
          puVar5[-9] = *(undefined1 *)(*plVar10 + 6);
          puVar5[-8] = *(undefined1 *)(*plVar10 + 7);
          puVar5[-7] = *(undefined1 *)(*plVar10 + 8);
          puVar5[-6] = *(undefined1 *)(*plVar10 + 9);
          puVar5[-5] = *(undefined1 *)(*plVar10 + 10);
          puVar5[-4] = *(undefined1 *)(*plVar10 + 0xb);
          puVar5[-3] = *(undefined1 *)(*plVar10 + 0xc);
          puVar5[-2] = *(undefined1 *)(*plVar10 + 0xd);
          puVar5[-1] = *(undefined1 *)(*plVar10 + 0xe);
          *puVar5 = *(undefined1 *)(*plVar10 + 0xf);
          puVar5[1] = *(undefined1 *)(*plVar10 + 0x10);
          puVar5[2] = *(undefined1 *)(*plVar10 + 0x11);
          puVar5[3] = *(undefined1 *)(*plVar10 + 0x12);
          puVar5[4] = *(undefined1 *)(*plVar10 + 0x13);
          puVar5[5] = *(undefined1 *)(*plVar10 + 0x14);
          puVar5[6] = *(undefined1 *)(*plVar10 + 0x15);
          puVar5[7] = *(undefined1 *)(*plVar10 + 0x16);
          puVar5[8] = *(undefined1 *)(*plVar10 + 0x17);
          puVar5[9] = *(undefined1 *)(*plVar10 + 0x18);
          puVar5[10] = *(undefined1 *)(*plVar10 + 0x19);
          puVar5[0xb] = *(undefined1 *)(*plVar10 + 0x1a);
          puVar5[0xc] = *(undefined1 *)(*plVar10 + 0x1b);
          puVar5[0xd] = *(undefined1 *)(*plVar10 + 0x1c);
          puVar5[0xe] = *(undefined1 *)(*plVar10 + 0x1d);
          puVar5[0xf] = *(undefined1 *)(*plVar10 + 0x1e);
          puVar9 = (undefined1 *)(*plVar10 + 0x1f);
        }
        uVar7 = uVar7 + 1;
        puVar8 = puVar8 + 0x18;
        puVar5[0x10] = *puVar9;
        puVar5 = puVar5 + 0x20;
      } while (uVar7 < uVar6);
    }
    return;
  }
  puVar3 = (undefined8 *)FUN_010362ac();
  puVar4 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar12 = puVar3[1];
  uVar11 = *puVar3;
  uVar14 = puVar3[3];
  uVar13 = puVar3[2];
  *(undefined1 *)(puVar4 + 4) = 0;
  *(undefined4 *)(extraout_x8 + 3) = 0;
  puVar4[1] = uVar12;
  *puVar4 = uVar11;
  puVar4[3] = uVar14;
  puVar4[2] = uVar13;
  FUN_00f1ef24(extraout_x8);
  uVar12 = _UNK_004121b8;
  uVar11 = _DAT_004121b0;
  *(undefined4 *)(extraout_x8 + 3) = 1;
  extraout_x8[2] = puVar4;
  extraout_x8[1] = uVar12;
  *extraout_x8 = uVar11;
  return;
}


// ==== 00c39edc  FUN_00c39edc  size=88

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c39edc(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x30);
  uVar3 = param_2[1];
  uVar2 = *param_2;
  uVar5 = param_2[3];
  uVar4 = param_2[2];
  *(undefined1 *)(puVar1 + 4) = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  puVar1[1] = uVar3;
  *puVar1 = uVar2;
  puVar1[3] = uVar5;
  puVar1[2] = uVar4;
                    /* try { // try from 00c39f08 to 00c39f0f has its CatchHandler @ 00c39f34 */
  FUN_00f1ef24(param_1);
  uVar3 = _UNK_004121b8;
  uVar2 = _DAT_004121b0;
  *(undefined4 *)(param_1 + 3) = 1;
  param_1[2] = puVar1;
  param_1[1] = uVar3;
  *param_1 = uVar2;
  return;
}


// ==== 00c39f54  FUN_00c39f54  size=180

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c39f54(undefined8 *param_1,ushort *param_2)

{
  ushort uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = *param_2;
  if (uVar1 < 10) {
    if ((1 << (ulong)(uVar1 & 0x1f) & 0x338U) != 0) {
      puVar2 = (undefined8 *)FUN_0068b3fc(0x30);
      uVar4 = *(undefined8 *)(param_2 + 8);
      uVar3 = *(undefined8 *)(param_2 + 4);
      uVar6 = *(undefined8 *)(param_2 + 0x10);
      uVar5 = *(undefined8 *)(param_2 + 0xc);
      *(undefined1 *)(puVar2 + 4) = 0;
      *(undefined4 *)(param_1 + 3) = 0;
      puVar2[1] = uVar4;
      *puVar2 = uVar3;
      puVar2[3] = uVar6;
      puVar2[2] = uVar5;
                    /* try { // try from 00c39fa4 to 00c39fab has its CatchHandler @ 00c3a008 */
      FUN_00f1ef24(param_1);
      uVar4 = _UNK_004121b8;
      uVar3 = _DAT_004121b0;
      *(undefined4 *)(param_1 + 3) = 1;
      param_1[2] = puVar2;
      param_1[1] = uVar4;
      *param_1 = uVar3;
      return;
    }
    if (uVar1 == 1) {
      FUN_00c39958(param_1,param_2 + 4);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Undefined input descriptor type",0x1f);
}


// ==== 00c3a028  FUN_00c3a028  size=440

void FUN_00c3a028(undefined2 *param_1,byte *param_2,undefined4 *param_3)

{
  byte bVar1;
  long lVar2;
  size_t sVar3;
  undefined2 uVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar2 = tpidr_el0;
  local_28 = *(long *)(lVar2 + 0x28);
  *param_1 = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  switch(*param_3) {
  case 2:
    FUN_00c39bec(&local_50);
    *(undefined4 *)(param_1 + 2) = 0x28;
    *param_1 = 1;
    *(undefined8 *)(param_1 + 0x14) = local_30;
    *(undefined8 *)(param_1 + 0x10) = uStack_38;
    *(undefined8 *)(param_1 + 0xc) = uStack_40;
    *(undefined8 *)(param_1 + 8) = uStack_48;
    *(undefined8 *)(param_1 + 4) = local_50;
    goto LAB_00c3a19c;
  default:
    goto switchD_00c3a070_caseD_3;
  case 5:
  case 6:
    if (*(int *)(param_2 + 0x18) == 1) {
      if ((*param_2 & 1) == 0) {
        bVar1 = *param_2 >> 1;
        sVar3 = (size_t)bVar1;
        if (bVar1 != 0) {
          param_2 = param_2 + 1;
LAB_00c3a154:
          memcpy(&local_50,param_2,sVar3);
        }
      }
      else {
        sVar3 = *(size_t *)(param_2 + 8);
        if (sVar3 != 0) {
          param_2 = *(byte **)(param_2 + 0x10);
          goto LAB_00c3a154;
        }
      }
      uVar4 = 4;
LAB_00c3a18c:
      *(undefined4 *)(param_1 + 2) = 0x20;
      *(undefined8 *)(param_1 + 0x10) = uStack_38;
      *(undefined8 *)(param_1 + 0xc) = uStack_40;
      *(undefined8 *)(param_1 + 8) = uStack_48;
      *(undefined8 *)(param_1 + 4) = local_50;
      *param_1 = uVar4;
LAB_00c3a19c:
      if (*(long *)(lVar2 + 0x28) == local_28) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    break;
  case 0xb:
    if (*(int *)(param_2 + 0x18) == 1) {
      bVar1 = *param_2;
      if ((bVar1 & 1) == 0) goto LAB_00c3a0ac;
LAB_00c3a124:
      sVar3 = *(size_t *)(param_2 + 8);
      if (sVar3 != 0) {
        param_2 = *(byte **)(param_2 + 0x10);
        goto LAB_00c3a130;
      }
LAB_00c3a138:
      uVar4 = 8;
      goto LAB_00c3a18c;
    }
    break;
  case 0x16:
    if (*(int *)(param_2 + 0x18) == 1) {
      bVar1 = *param_2;
      if ((bVar1 & 1) != 0) goto LAB_00c3a124;
LAB_00c3a0ac:
      sVar3 = (size_t)(bVar1 >> 1);
      if (bVar1 >> 1 != 0) {
        param_2 = param_2 + 1;
LAB_00c3a130:
        memcpy(&local_50,param_2,sVar3);
      }
      goto LAB_00c3a138;
    }
    break;
  case 0x17:
    if (*(int *)(param_2 + 0x18) == 1) {
      if ((*param_2 & 1) == 0) {
        bVar1 = *param_2 >> 1;
        sVar3 = (size_t)bVar1;
        if (bVar1 != 0) {
          param_2 = param_2 + 1;
LAB_00c3a178:
          memcpy(&local_50,param_2,sVar3);
        }
      }
      else {
        sVar3 = *(size_t *)(param_2 + 8);
        if (sVar3 != 0) {
          param_2 = *(byte **)(param_2 + 0x10);
          goto LAB_00c3a178;
        }
      }
      uVar4 = 9;
      goto LAB_00c3a18c;
    }
  }
  FUN_010362ac();
switchD_00c3a070_caseD_3:
                    /* WARNING: Subroutine does not return */
  FUN_00c3b0c4(0,"Fatal error","Undefined input descriptor type {}",0x22);
}


// ==== 00c3a1e0  FUN_00c3a1e0  size=156

undefined8 FUN_00c3a1e0(uint param_1)

{
  undefined8 uVar1;
  
  uVar1 = 2;
  switch(param_1 & 0xffff) {
  case 1:
    goto switchD_00c3a210_caseD_1;
  case 2:
    uVar1 = 3;
switchD_00c3a210_caseD_1:
    return uVar1;
  case 3:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error",
                 "toThrift(RuntimeGenericDescriptorType::Binary256) is not supported! It needs to be a specific type in visual_features::DescriptorType"
                 ,0x85);
  case 4:
    return 5;
  case 5:
  case 8:
    return 0x16;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_0078cff8(0,"Fatal error","Unsupported conversion RuntimeGenericDescriptorType = {}",0x38,
                 param_1);
  case 9:
    return 0x17;
  }
}


// ==== 00c3a27c  FUN_00c3a27c  size=108

undefined8 FUN_00c3a27c(undefined4 param_1)

{
  undefined8 uVar1;
  
  uVar1 = 1;
  switch(param_1) {
  case 2:
    goto switchD_00c3a2a4_caseD_2;
  case 3:
    uVar1 = 2;
switchD_00c3a2a4_caseD_2:
    return uVar1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00c3b0c4(0,"Fatal error","Unsupported conversion RuntimeGenericDescriptorType = {}",0x38,
                 param_1);
  case 5:
  case 6:
    return 4;
  case 0xb:
  case 0x16:
    return 8;
  case 0x17:
    return 9;
  }
}


// ==== 00c3a2e8  FUN_00c3a2e8  size=124

ulong FUN_00c3a2e8(undefined4 *param_1)

{
  ulong uVar1;
  
  uVar1 = 1;
  switch(*param_1) {
  case 2:
    break;
  case 3:
    uVar1 = 2;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00c3b0c4(0,"Fatal error","Unsupported conversion RuntimeGenericDescriptorType = {}",0x38);
  case 5:
  case 6:
    uVar1 = 4;
    break;
  case 0xb:
  case 0x16:
    uVar1 = 8;
    break;
  case 0x17:
    uVar1 = 9;
  }
  return uVar1 | (ulong)(uint)param_1[1] << 0x20;
}


// ==== 00c3a364  FUN_00c3a364  size=300

void FUN_00c3a364(undefined8 *param_1,long *param_2)

{
  undefined2 *puVar1;
  ulong *puVar2;
  undefined2 *puVar3;
  ulong uVar4;
  ulong local_40;
  undefined4 local_38;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 00c3a390 to 00c3a397 has its CatchHandler @ 00c3a490 */
  FUN_00866258(param_1,param_2[1] - *param_2 >> 3);
  puVar3 = (undefined2 *)param_2[1];
  for (puVar1 = (undefined2 *)*param_2; puVar1 != puVar3; puVar1 = puVar1 + 4) {
    uVar4 = 2;
    switch(*puVar1) {
    case 1:
      break;
    case 2:
      uVar4 = 3;
      break;
    case 3:
                    /* try { // try from 00c3a458 to 00c3a48f has its CatchHandler @ 00c3a494 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error",
                   "toThrift(RuntimeGenericDescriptorType::Binary256) is not supported! It needs to be a specific type in visual_features::DescriptorType"
                   ,0x85);
    case 4:
      uVar4 = 5;
      break;
    case 5:
    case 8:
      uVar4 = 0x16;
      break;
    default:
                    /* WARNING: Subroutine does not return */
      FUN_0078cff8(0,"Fatal error","Unsupported conversion RuntimeGenericDescriptorType = {}",0x38);
    case 9:
      uVar4 = 0x17;
    }
    puVar2 = (ulong *)param_1[1];
    local_38 = 0x101;
    local_40 = uVar4 | (ulong)*(uint *)(puVar1 + 2) << 0x20;
    if (puVar2 < (ulong *)param_1[2]) {
      *(undefined4 *)(puVar2 + 1) = 0x101;
      *puVar2 = local_40;
      param_1[1] = (long)puVar2 + 0xc;
    }
    else {
                    /* try { // try from 00c3a434 to 00c3a43f has its CatchHandler @ 00c3a498 */
      FUN_00a87e38(param_1,&local_40);
    }
  }
  return;
}


// ==== 00c3a4b4  FUN_00c3a4b4  size=280

void FUN_00c3a4b4(long *param_1,long *param_2)

{
  undefined4 *puVar1;
  ulong *puVar2;
  undefined4 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong local_28;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar1 = (undefined4 *)*param_2;
  puVar3 = (undefined4 *)param_2[1];
  lVar5 = (long)puVar3 - (long)puVar1;
  if (lVar5 != 0) {
    lVar5 = lVar5 >> 2;
    if ((ulong)(lVar5 * -0x5555555555555555) >> 0x3d != 0) {
                    /* try { // try from 00c3a5c0 to 00c3a5cb has its CatchHandler @ 00c3a5cc */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00c3a4f4 to 00c3a4f7 has its CatchHandler @ 00c3a5cc */
    lVar4 = FUN_0068b3fc(lVar5 * 0x5555555555555558);
    *param_1 = lVar4;
    param_1[1] = lVar4;
    param_1[2] = lVar4 + lVar5 * 0x5555555555555558;
  }
  for (; puVar1 != puVar3; puVar1 = puVar1 + 3) {
    uVar6 = 1;
    switch(*puVar1) {
    case 2:
      break;
    case 3:
      uVar6 = 2;
      break;
    default:
                    /* try { // try from 00c3a5a4 to 00c3a5bf has its CatchHandler @ 00c3a5d0 */
                    /* WARNING: Subroutine does not return */
      FUN_00c3b0c4(0,"Fatal error","Unsupported conversion RuntimeGenericDescriptorType = {}",0x38);
    case 5:
    case 6:
      uVar6 = 4;
      break;
    case 0xb:
    case 0x16:
      uVar6 = 8;
      break;
    case 0x17:
      uVar6 = 9;
    }
    puVar2 = (ulong *)param_1[1];
    local_28 = uVar6 | (ulong)(uint)puVar1[1] << 0x20;
    if (puVar2 < (ulong *)param_1[2]) {
      *puVar2 = local_28;
      param_1[1] = (long)(puVar2 + 1);
    }
    else {
                    /* try { // try from 00c3a584 to 00c3a58f has its CatchHandler @ 00c3a5d4 */
      FUN_0069c6e4(param_1,&local_28);
    }
  }
  return;
}


// ==== 00c3a5f0  FUN_00c3a5f0  size=12

undefined1  [16] FUN_00c3a5f0(long param_1)

{
  return *(undefined1 (*) [16])(param_1 + 8);
}


// ==== 00c3a5fc  FUN_00c3a5fc  size=180

void FUN_00c3a5fc(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  
  *(undefined1 *)(param_1 + 7) = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  uVar1 = *param_2;
  *(undefined2 *)(param_1 + 6) = 0x101;
  *param_1 = uVar1;
  uVar3 = param_2[2];
  uVar1 = param_2[1];
  *(undefined1 *)((long)param_1 + 0x32) = 1;
  param_1[2] = uVar3;
  param_1[1] = uVar1;
  if (*(char *)(param_2 + 3) != '\0') {
    uVar2 = *(undefined4 *)((long)param_2 + 0x1c);
    *(undefined1 *)((long)param_1 + 0x33) = 1;
    *(undefined4 *)(param_1 + 3) = uVar2;
  }
  if (*(char *)(param_2 + 4) != '\0') {
    uVar2 = *(undefined4 *)((long)param_2 + 0x24);
    *(undefined1 *)((long)param_1 + 0x34) = 1;
    *(undefined4 *)((long)param_1 + 0x1c) = uVar2;
  }
  if (*(char *)(param_2 + 5) != '\0') {
    uVar2 = *(undefined4 *)((long)param_2 + 0x2c);
    *(undefined1 *)((long)param_1 + 0x35) = 1;
    *(undefined4 *)(param_1 + 4) = uVar2;
  }
  if (*(uint *)(param_2 + 6) < 3) {
    *(uint *)((long)param_1 + 0x24) = *(uint *)(param_2 + 6);
    *(undefined1 *)((long)param_1 + 0x36) = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","Unknown GeoInfoSource",0x15);
}


// ==== 00c3a6b0  FUN_00c3a6b0  size=184

void FUN_00c3a6b0(undefined8 *param_1,undefined8 *param_2)

{
  uint uVar1;
  byte bVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  *(undefined1 *)(param_1 + 3) = 0;
  *(undefined1 *)(param_1 + 4) = 0;
  *(undefined1 *)(param_1 + 5) = 0;
  *param_1 = *param_2;
  uVar4 = param_2[1];
  param_1[2] = param_2[2];
  param_1[1] = uVar4;
  if ((*(byte *)((long)param_2 + 0x33) & 1) == 0) {
    bVar2 = *(byte *)((long)param_2 + 0x34);
  }
  else {
    uVar3 = *(undefined4 *)(param_2 + 3);
    *(undefined1 *)(param_1 + 3) = 1;
    *(undefined4 *)((long)param_1 + 0x1c) = uVar3;
    bVar2 = *(byte *)((long)param_2 + 0x34);
  }
  if ((bVar2 & 1) == 0) {
    bVar2 = *(byte *)((long)param_2 + 0x35);
  }
  else {
    uVar3 = *(undefined4 *)((long)param_2 + 0x1c);
    *(undefined1 *)(param_1 + 4) = 1;
    *(undefined4 *)((long)param_1 + 0x24) = uVar3;
    bVar2 = *(byte *)((long)param_2 + 0x35);
  }
  if ((bVar2 & 1) == 0) {
    uVar1 = *(uint *)((long)param_2 + 0x24);
  }
  else {
    uVar3 = *(undefined4 *)(param_2 + 4);
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined4 *)((long)param_1 + 0x2c) = uVar3;
    uVar1 = *(uint *)((long)param_2 + 0x24);
  }
  if (2 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Unknown GeoInfoSource",0x15);
  }
  *(uint *)(param_1 + 6) = uVar1;
  return;
}


// ==== 00c3a768  FUN_00c3a768  size=176

void FUN_00c3a768(uint *param_1,ushort *param_2)

{
  uint uVar1;
  
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = (uint)param_2[3];
  uVar1 = 2;
  switch(param_2[2]) {
  case 1:
    break;
  case 2:
    uVar1 = 3;
    break;
  case 3:
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error",
                 "toThrift(RuntimeGenericDescriptorType::Binary256) is not supported! It needs to be a specific type in visual_features::DescriptorType"
                 ,0x85);
  case 4:
    uVar1 = 5;
    break;
  case 5:
  case 8:
    uVar1 = 0x16;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_0078cff8(0,"Fatal error","Unsupported conversion RuntimeGenericDescriptorType = {}",0x38);
  case 9:
    uVar1 = 0x17;
  }
  param_1[1] = uVar1;
  *(ulong *)(param_1 + 2) = (ulong)*param_2;
  param_1[4] = (uint)param_2[1];
  return;
}


// ==== 00c3a818  FUN_00c3a818  size=140

ulong FUN_00c3a818(uint *param_1)

{
  ulong uVar1;
  
  uVar1 = 0x100000000;
  switch(param_1[1]) {
  case 2:
    break;
  case 3:
    uVar1 = 0x200000000;
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00c3b0c4(0,"Fatal error","Unsupported conversion RuntimeGenericDescriptorType = {}",0x38);
  case 5:
  case 6:
    uVar1 = 0x400000000;
    break;
  case 0xb:
  case 0x16:
    uVar1 = 0x800000000;
    break;
  case 0x17:
    uVar1 = 0x900000000;
  }
  return (ushort)param_1[2] | uVar1 | (ulong)*param_1 << 0x30 | (ulong)(param_1[4] << 0x10);
}


// ==== 00c3a8a4  FUN_00c3a8a4  size=204

void FUN_00c3a8a4(undefined8 *param_1,undefined8 *param_2,int *param_3)

{
  byte bVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  
  FUN_00f168c0(param_1);
  bVar1 = *(byte *)(param_2 + 1);
  if (bVar1 == 0) {
    uVar6 = *param_2;
    fVar3 = 1.0;
  }
  else {
    uVar6 = *param_2;
    iVar2 = 1 << (ulong)(bVar1 & 0x1f);
    if (*param_3 == 0) {
      uVar6 = CONCAT44((float)((ulong)uVar6 >> 0x20) + 0.5,(float)uVar6 + 0.5);
      fVar4 = -0.5;
    }
    else {
      fVar4 = (float)(iVar2 + -1);
    }
    fVar3 = (float)iVar2;
    uVar6 = CONCAT44(fVar4 + (float)((ulong)uVar6 >> 0x20) * fVar3,fVar4 + (float)uVar6 * fVar3);
  }
  *(byte *)(param_1 + 3) = bVar1;
  *param_1 = uVar6;
  *(undefined1 *)(param_1 + 1) = 0;
  *(byte *)((long)param_1 + 0x19) = *(byte *)((long)param_1 + 0x19) | 1;
  *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) | 1;
  uVar5 = *(undefined4 *)((long)param_2 + 0xc);
  *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) | 1;
  *(float *)((long)param_1 + 0xc) = 1.0 / (1.0 / fVar3);
  *(undefined4 *)((long)param_1 + 0x14) = uVar5;
  *(byte *)((long)param_1 + 0x1a) = *(byte *)((long)param_1 + 0x1a) | 1;
  return;
}


// ==== 00c3a970  FUN_00c3a970  size=132

void FUN_00c3a970(undefined8 *param_1,long *param_2)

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
                    /* try { // try from 00c3a9ec to 00c3a9f3 has its CatchHandler @ 00c3a9f4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00c3a99c to 00c3a9a3 has its CatchHandler @ 00c3a9f4 */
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


// ==== 00c3aa14  FUN_00c3aa14  size=8

undefined4 FUN_00c3aa14(long param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}


// ==== 00c3aa1c  FUN_00c3aa1c  size=52

void FUN_00c3aa1c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199df88 + 0x10);
  if (param_1[1] != 0) {
    free(*(void **)(param_1[1] + -8));
  }
  free(param_1);
  return;
}


// ==== 00c3aa50  FUN_00c3aa50  size=280

void FUN_00c3aa50(long *param_1)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  void *__ptr;
  undefined8 *puVar6;
  
  pvVar2 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar3 = (long)__ptr - (long)pvVar2 >> 2;
  uVar1 = lVar3 * -0x5555555555555555 + 1;
  if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar4 = param_1[2] - (long)pvVar2 >> 2;
  uVar5 = lVar4 * 0x5555555555555556;
  if (uVar1 <= uVar5) {
    uVar1 = uVar5;
  }
  if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar4 * -0x5555555555555555)) {
    uVar1 = 0x1555555555555555;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 * 0xc);
  }
  puVar6 = (undefined8 *)(lVar4 + lVar3 * 4);
  lVar3 = (long)puVar6 + 0xc;
  *puVar6 = 0;
  *(undefined2 *)(puVar6 + 1) = 0;
  if (__ptr != pvVar2) {
    do {
      puVar6 = (undefined8 *)((long)puVar6 + -0xc);
      __ptr = (void *)((long)__ptr + -0xc);
      FUN_00ef808c(puVar6,__ptr);
    } while (pvVar2 != __ptr);
    __ptr = (void *)*param_1;
  }
  *param_1 = (long)puVar6;
  param_1[1] = lVar3;
  param_1[2] = lVar4 + uVar1 * 0xc;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00c3ab68  FUN_00c3ab68  size=260

void FUN_00c3ab68(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  ulong uVar1;
  undefined4 *puVar2;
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
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 3);
  }
  puVar2 = (undefined4 *)((long)__dest + ((long)__n >> 3) * 8);
  *puVar2 = *param_2;
  puVar2[1] = *param_3;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 2;
  param_1[2] = (void *)((long)__dest + uVar1 * 8);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00c3ac6c  FUN_00c3ac6c  size=20

void FUN_00c3ac6c(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199df80 + 0x10);
  FUN_0068f824();
  return;
}


// ==== 00c3ac80  FUN_00c3ac80  size=40

void FUN_00c3ac80(long *param_1)

{
  *param_1 = (long)(PTR_DAT_0199df80 + 0x10);
  FUN_0068f824();
  free(param_1);
  return;
}


// ==== 00c3aca8  FUN_00c3aca8  size=36

void FUN_00c3aca8(long param_1)

{
  *(undefined **)(param_1 + 0x18) = PTR_DAT_0199df88 + 0x10;
  if (*(long *)(param_1 + 0x20) != 0) {
    free(*(void **)(*(long *)(param_1 + 0x20) + -8));
    return;
  }
  return;
}


// ==== 00c3accc  FUN_00c3accc  size=496

void FUN_00c3accc(long *param_1,ulong param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  void *pvVar5;
  long lVar6;
  void *__ptr;
  long lVar7;
  ulong uVar8;
  undefined1 *puVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  undefined8 uVar15;
  
  lVar11 = param_1[1];
  if (param_2 <= (ulong)(param_1[2] - lVar11 >> 5)) {
    lVar14 = lVar11;
    if (param_2 != 0) {
      uVar1 = param_2 * 0x20 - 0x20;
      lVar14 = lVar11 + param_2 * 0x20;
      lVar6 = lVar11;
      if (uVar1 != 0) {
        uVar1 = (uVar1 >> 5) + 1;
        uVar8 = uVar1 & 0xffffffffffffffe;
        lVar6 = lVar11 + uVar8 * 0x20;
        puVar9 = (undefined1 *)(lVar11 + 0x30);
        uVar13 = uVar8;
        do {
          puVar9[-0x20] = 0;
          *puVar9 = 0;
          uVar13 = uVar13 - 2;
          puVar9 = puVar9 + 0x40;
        } while (uVar13 != 0);
        if (uVar1 == uVar8) goto LAB_00c3ada0;
      }
      do {
        *(undefined1 *)(lVar6 + 0x10) = 0;
        lVar6 = lVar6 + 0x20;
      } while (lVar14 != lVar6);
    }
LAB_00c3ada0:
    param_1[1] = lVar14;
    return;
  }
  lVar14 = *param_1;
  uVar13 = lVar11 - lVar14;
  uVar1 = ((long)uVar13 >> 5) + param_2;
  if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - lVar14;
  uVar8 = lVar6 >> 4;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x3fffffffffffffe < (ulong)(lVar6 >> 5)) {
    uVar1 = 0x7ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 << 5);
  }
  lVar7 = lVar6 + ((long)uVar13 >> 5) * 0x20;
  uVar8 = param_2 * 0x20 - 0x20;
  lVar2 = lVar7 + param_2 * 0x20;
  lVar12 = lVar7;
  if (uVar8 != 0) {
    uVar4 = uVar13;
    if ((long)uVar13 < 0) {
      uVar4 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar4) {
      uVar4 = 1;
    }
    uVar3 = lVar14 - lVar11;
    if (lVar14 - lVar11 <= (long)uVar13) {
      uVar3 = uVar13;
    }
    uVar13 = (uVar8 >> 5) + 1;
    uVar10 = uVar13 & 0xffffffffffffffe;
    lVar12 = lVar7 + uVar10 * 0x20;
    puVar9 = (undefined1 *)(lVar6 + uVar4 * (uVar3 >> 5) * 0x20 + 0x30);
    uVar8 = uVar10;
    do {
      puVar9[-0x20] = 0;
      *puVar9 = 0;
      uVar8 = uVar8 - 2;
      puVar9 = puVar9 + 0x40;
    } while (uVar8 != 0);
    if (uVar13 == uVar10) goto LAB_00c3ae2c;
  }
  do {
    *(undefined1 *)(lVar12 + 0x10) = 0;
    lVar12 = lVar12 + 0x20;
  } while (lVar2 != lVar12);
LAB_00c3ae2c:
  __ptr = (void *)*param_1;
  pvVar5 = (void *)param_1[1];
  if (pvVar5 != __ptr) {
    lVar11 = 0;
    do {
      uVar15 = *(undefined8 *)((long)pvVar5 + lVar11 + -0x20);
      lVar14 = lVar7 + lVar11;
      lVar12 = lVar11 + -0x20;
      *(undefined8 *)(lVar14 + -0x18) = *(undefined8 *)((long)pvVar5 + lVar11 + -0x18);
      *(undefined8 *)(lVar14 + -0x20) = uVar15;
      *(undefined1 *)(lVar14 + -0x10) = *(undefined1 *)((long)pvVar5 + lVar11 + -0x10);
      lVar11 = lVar12;
    } while ((long)__ptr - (long)pvVar5 != lVar12);
    __ptr = (void *)*param_1;
    lVar7 = lVar7 + lVar12;
  }
  *param_1 = lVar7;
  param_1[1] = lVar2;
  param_1[2] = lVar6 + uVar1 * 0x20;
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 00c3b0c4  FUN_00c3b0c4  size=188

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c3b0c4(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  ulong local_80 [3];
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_108 = _UNK_004125e8;
  local_110 = _DAT_004125e0;
                    /* try { // try from 00c3b10c to 00c3b15f has its CatchHandler @ 00c3b160 */
  local_120 = puVar1;
  local_118 = auStack_100;
  FUN_0069f1a8(param_1 & 1,&local_120,param_2);
  local_80[1] = 0;
  local_58 = local_110;
  uStack_50 = local_110;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_80[0] = param_5 & 0xffffffff;
  local_48 = (undefined1 *)&local_120;
  FUN_0068fde8(local_68,param_3,param_4,1,local_80,0);
  uVar2 = FUN_0068fc8c(&local_120);
                    /* catch() { ... } // from try @ 00c3b10c with catch @ 00c3b160 */
  local_120 = puVar1;
  if (local_118 != auStack_100) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00c3b180  FUN_00c3b180  size=1056

void FUN_00c3b180(long *param_1)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  ulong uVar5;
  undefined8 uVar6;
  long *plVar7;
  code *pcVar8;
  long lVar9;
  undefined8 local_178;
  uint local_170 [8];
  long alStack_150 [4];
  long *local_130;
  uint local_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  long local_110;
  uint *local_100 [4];
  uint **local_e0;
  undefined1 local_d0 [8];
  undefined4 local_c8;
  long local_c0;
  long alStack_b0 [4];
  long *local_90;
  long local_80 [4];
  long *local_60;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = FUN_016deb68(param_1[0xc]);
  plVar7 = (long *)param_1[0x12];
  lVar9 = param_1[0xc];
  if (plVar7 == (long *)0x0) {
    local_100[0] = (uint *)0x0;
  }
  else if (param_1 + 0xe == plVar7) {
    local_100[0] = &local_120;
    (**(code **)(*plVar7 + 0x18))(plVar7,&local_120);
  }
  else {
    local_100[0] = (uint *)(**(code **)(*plVar7 + 0x10))(plVar7);
  }
  FUN_00901380(local_d0,uVar2,lVar9,&local_120);
  if (&local_120 == local_100[0]) {
    pcVar8 = *(code **)(*(long *)local_100[0] + 0x20);
LAB_00c3b240:
    (*pcVar8)();
  }
  else if (local_100[0] != (uint *)0x0) {
    pcVar8 = *(code **)(*(long *)local_100[0] + 0x28);
    goto LAB_00c3b240;
  }
  local_120 = local_d0._0_4_;
  uStack_11c = local_d0._4_4_;
  local_118 = local_c8;
  local_110 = local_c0;
  if (local_90 == (long *)0x0) {
    local_e0 = (uint **)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_e0 = local_100;
    (**(code **)(*local_90 + 0x18))();
  }
  else {
                    /* try { // try from 00c3b27c to 00c3b2a7 has its CatchHandler @ 00c3b5a4 */
    local_e0 = (uint **)(**(code **)(*local_90 + 0x10))();
  }
  uVar2 = *(undefined4 *)(local_c0 + 0x34);
  if (local_90 == (long *)0x0) {
    local_60 = (long *)0x0;
  }
  else if (alStack_b0 == local_90) {
    local_60 = local_80;
    (**(code **)(*local_90 + 0x18))(local_90,local_80);
  }
  else {
                    /* try { // try from 00c3b2d0 to 00c3b2fb has its CatchHandler @ 00c3b5a0 */
    local_60 = (long *)(**(code **)(*local_90 + 0x10))();
  }
  FUN_00901380(local_170,uVar2,local_c0,local_80);
  if (local_80 == local_60) {
    pcVar8 = *(code **)(*local_60 + 0x20);
LAB_00c3b338:
    (*pcVar8)();
  }
  else if (local_60 != (long *)0x0) {
    pcVar8 = *(code **)(*local_60 + 0x28);
    goto LAB_00c3b338;
  }
  if (local_120 != local_170[0]) {
    do {
      local_80[0] = CONCAT44(local_118,uStack_11c);
                    /* try { // try from 00c3b398 to 00c3b3a3 has its CatchHandler @ 00c3b5b0 */
      iVar3 = (**(code **)(*param_1 + 0x38))(param_1,local_80);
      local_178 = *(undefined8 *)(param_1[0x14] + (long)iVar3 * 0xd0 + 0x80);
                    /* try { // try from 00c3b3c0 to 00c3b3cb has its CatchHandler @ 00c3b5ac */
      uVar5 = (**(code **)(param_1[0x3c] + 0x30))(param_1 + 0x3c,&local_178);
      uVar4 = (uint)uVar5;
      if ((((int)uVar4 < 0) || (*(uint *)((long)param_1 + 0x21c) <= uVar4)) ||
         ((*(ulong *)(param_1[0x40] + (ulong)(uVar4 >> 6) * 8) >> (uVar5 & 0x3f) & 1) == 0)) {
LAB_00c3b45c:
        if (alStack_150 == local_130) {
          pcVar8 = *(code **)(*local_130 + 0x20);
LAB_00c3b520:
          (*pcVar8)();
        }
        else if (local_130 != (long *)0x0) {
          pcVar8 = *(code **)(*local_130 + 0x28);
          goto LAB_00c3b520;
        }
        if (local_100 == local_e0) {
          pcVar8 = *(code **)(*local_e0 + 8);
LAB_00c3b550:
          (*pcVar8)();
        }
        else if (local_e0 != (uint **)0x0) {
          pcVar8 = *(code **)(*local_e0 + 10);
          goto LAB_00c3b550;
        }
        if (alStack_b0 == local_90) {
          pcVar8 = *(code **)(*local_90 + 0x20);
LAB_00c3b580:
          (*pcVar8)();
        }
        else if (local_90 != (long *)0x0) {
          pcVar8 = *(code **)(*local_90 + 0x28);
          goto LAB_00c3b580;
        }
        uVar6 = 0;
        if (*(long *)(lVar1 + 0x28) == local_48) {
          return;
        }
        goto LAB_00c3b598;
      }
      if (*(int *)(param_1[0x44] + (long)(int)local_178 * 4) != local_178._4_4_) goto LAB_00c3b45c;
                    /* try { // try from 00c3b410 to 00c3b44b has its CatchHandler @ 00c3b5b4 */
      local_120 = FUN_016debec(local_110,local_120);
      if (local_120 < *(uint *)(local_110 + 0x34)) {
        local_178 = CONCAT44(local_178._4_4_,local_120);
        if (local_e0 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00c3b59c to 00c3b59f has its CatchHandler @ 00c3b5a8 */
          FUN_0069f780();
        }
        (**(code **)(*local_e0 + 0xc))(local_80,local_e0,&local_178);
        uStack_11c = (undefined4)local_80[0];
        local_118 = (undefined4)((ulong)local_80[0] >> 0x20);
      }
    } while (local_120 != local_170[0]);
  }
  if (alStack_150 == local_130) {
    pcVar8 = *(code **)(*local_130 + 0x20);
LAB_00c3b488:
    (*pcVar8)();
  }
  else if (local_130 != (long *)0x0) {
    pcVar8 = *(code **)(*local_130 + 0x28);
    goto LAB_00c3b488;
  }
  if (local_100 == local_e0) {
    pcVar8 = *(code **)(*local_e0 + 8);
LAB_00c3b4b8:
    (*pcVar8)();
  }
  else if (local_e0 != (uint **)0x0) {
    pcVar8 = *(code **)(*local_e0 + 10);
    goto LAB_00c3b4b8;
  }
  if (alStack_b0 == local_90) {
    pcVar8 = *(code **)(*local_90 + 0x20);
  }
  else {
    if (local_90 == (long *)0x0) goto LAB_00c3b4ec;
    pcVar8 = *(code **)(*local_90 + 0x28);
  }
  (*pcVar8)();
LAB_00c3b4ec:
  uVar6 = 1;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
LAB_00c3b598:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


