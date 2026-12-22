// module-slam part 79 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a69124  FUN_00a69124  [none]
//   00a691ec  FUN_00a691ec  [none]
//   00a693e8  FUN_00a693e8  [none]
//   00a695e4  FUN_00a695e4  [none]
//   00a69750  FUN_00a69750  [none]
//   00a6a16c  FUN_00a6a16c  [none]
//   00a6a324  FUN_00a6a324  [none]
//   00a6a4f0  FUN_00a6a4f0  [none]
//   00a6a5b4  FUN_00a6a5b4  [none]
//   00a6aa34  FUN_00a6aa34  [none]
//   00a6ac08  FUN_00a6ac08  [none]
//   00a6afa8  FUN_00a6afa8  [none]
//   00a6b084  FUN_00a6b084  [none]
//   00a6b17c  FUN_00a6b17c  [none]
//   00a6b3bc  FUN_00a6b3bc  [none]
//   00a6b604  FUN_00a6b604  [none]
//   00a6b848  FUN_00a6b848  [none]
//   00a6bdb0  FUN_00a6bdb0  [none]
//   00a6bdc4  FUN_00a6bdc4  [none]
//   00a6bdec  FUN_00a6bdec  [none]
//   00a6be28  FUN_00a6be28  [none]
//   00a6bee4  FUN_00a6bee4  [none]
//   00a6bfa4  FUN_00a6bfa4  [none]
//   00a6c1c4  FUN_00a6c1c4  [none]
//   00a6c270  FUN_00a6c270  [none]
//   00a6c2a4  FUN_00a6c2a4  [none]
//   00a6c37c  FUN_00a6c37c  [none]
//   00a6c4b8  FUN_00a6c4b8  [none]
//   00a6ccd4  FUN_00a6ccd4  [none]
//   00a6cdb0  FUN_00a6cdb0  [none]
//   00a6ce5c  FUN_00a6ce5c  [none]
//   00a6cea8  FUN_00a6cea8  [none]
//   00a6cf84  FUN_00a6cf84  [none]
//   00a6d050  FUN_00a6d050  [none]
//   00a6d33c  FUN_00a6d33c  [none]
//   00a6d40c  FUN_00a6d40c  [none]
//   00a6d4b8  FUN_00a6d4b8  [none]
//   00a6d5d4  FUN_00a6d5d4  [none]
//   00a6d634  FUN_00a6d634  [none]
//   00a6d69c  FUN_00a6d69c  [none]
//   00a6d6c0  FUN_00a6d6c0  [none]
//   00a6d7a8  FUN_00a6d7a8  [none]
//   00a6dbd8  FUN_00a6dbd8  [none]
//   00a6dcc4  FUN_00a6dcc4  [none]
//   00a6e318  FUN_00a6e318  [none]
//   00a6e820  FUN_00a6e820  [none]
//   00a6f03c  FUN_00a6f03c  [none]
//   00a6f4a8  FUN_00a6f4a8  [none]
//   00a6f8fc  FUN_00a6f8fc  [none]
//   00a6fc60  FUN_00a6fc60  [none]
//   00a6fd30  FUN_00a6fd30  [none]
//   00a6ff40  FUN_00a6ff40  [none]
//   00a70214  FUN_00a70214  [none]
//   00a70a34  FUN_00a70a34  [none]
//   00a70b68  FUN_00a70b68  [none]
//   00a70c50  FUN_00a70c50  [none]
//   00a70d38  FUN_00a70d38  [none]
//   00a70fa8  FUN_00a70fa8  [none]
//   00a711f0  FUN_00a711f0  [none]
//   00a7147c  FUN_00a7147c  [none]

// ==== 00a69124  FUN_00a69124  size=176

void FUN_00a69124(uint *param_1,uint param_2,long param_3,long param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 local_30;
  uint local_24;
  
  *param_1 = param_2;
  param_1[1] = 0xffffffff;
  param_1[2] = 0xffffffff;
  *(long *)(param_1 + 4) = param_3;
  lVar2 = *(long *)(param_4 + 0x20);
  if (lVar2 == 0) {
    param_1[0x10] = 0;
    param_1[0x11] = 0;
  }
  else if (param_4 == lVar2) {
    *(uint **)(param_1 + 0x10) = param_1 + 8;
                    /* try { // try from 00a69180 to 00a69187 has its CatchHandler @ 00a691d4 */
    (**(code **)(**(long **)(param_4 + 0x20) + 0x18))(*(long **)(param_4 + 0x20),param_1 + 8);
  }
  else {
    *(long *)(param_1 + 0x10) = lVar2;
    *(undefined8 *)(param_4 + 0x20) = 0;
  }
  local_24 = *param_1;
  if (local_24 < *(uint *)(param_3 + 0x34)) {
    plVar1 = *(long **)(param_1 + 0x10);
    if (plVar1 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f780();
    }
                    /* try { // try from 00a691ac to 00a691d3 has its CatchHandler @ 00a691d8 */
    (**(code **)(*plVar1 + 0x30))(&local_30,plVar1,&local_24);
    *(undefined8 *)(param_1 + 1) = local_30;
  }
  return;
}


// ==== 00a691ec  FUN_00a691ec  size=416

void FUN_00a691ec(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x200) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 00a692c0 to 00a692c7 has its CatchHandler @ 00a6939c */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 00a692d0 to 00a692db has its CatchHandler @ 00a6938c */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 00a692f8 to 00a69303 has its CatchHandler @ 00a693a0 */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x200;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 00a693e8  FUN_00a693e8  size=416

void FUN_00a693e8(long *param_1)

{
  void *__ptr;
  ulong uVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  undefined8 local_58;
  void *local_50;
  void *pvStack_48;
  void *local_40;
  void *pvStack_38;
  long *local_30;
  
  if ((ulong)param_1[4] < 0x200) {
    uVar4 = param_1[2] - param_1[1] >> 3;
    lVar2 = param_1[3] - *param_1;
    if ((ulong)(lVar2 >> 3) <= uVar4) {
      uVar1 = lVar2 >> 2;
      if (lVar2 == 0) {
        uVar1 = 1;
      }
      local_30 = param_1 + 3;
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_50 = (void *)FUN_0068b3fc(uVar1 * 8);
      pvStack_48 = (void *)((long)local_50 + uVar4 * 8);
      pvStack_38 = (void *)((long)local_50 + uVar1 * 8);
      local_40 = pvStack_48;
                    /* try { // try from 00a694bc to 00a694c3 has its CatchHandler @ 00a69598 */
      local_58 = FUN_0068b3fc(0x1000);
                    /* try { // try from 00a694cc to 00a694d7 has its CatchHandler @ 00a69588 */
      FUN_00746870(&local_50,&local_58);
      lVar3 = param_1[2];
      lVar2 = lVar3 + 8;
      while (lVar3 != param_1[1]) {
        lVar3 = lVar3 + -8;
        lVar2 = lVar2 + -8;
                    /* try { // try from 00a694f4 to 00a694ff has its CatchHandler @ 00a6959c */
        FUN_00746a74(&local_50,lVar3);
      }
      __ptr = (void *)*param_1;
      lVar6 = param_1[3];
      lVar5 = param_1[2];
      param_1[1] = (long)pvStack_48;
      *param_1 = (long)local_50;
      param_1[3] = (long)pvStack_38;
      param_1[2] = (long)local_40;
      local_40 = (void *)lVar5;
      if (lVar5 != lVar3) {
        local_40 = (void *)(lVar5 + ((ulong)(lVar5 - lVar2) >> 3 ^ 0xffffffffffffffff) * 8);
      }
      if (__ptr == (void *)0x0) {
        return;
      }
      local_50 = __ptr;
      pvStack_48 = (void *)lVar3;
      pvStack_38 = (void *)lVar6;
      free(__ptr);
      return;
    }
    if (param_1[3] != param_1[2]) {
      local_50 = (void *)FUN_0068b3fc(0x1000);
      FUN_00746870(param_1,&local_50);
      return;
    }
    local_50 = (void *)FUN_0068b3fc(0x1000);
    FUN_00746a74(param_1,&local_50);
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  else {
    param_1[4] = param_1[4] - 0x200;
    local_50 = *(void **)param_1[1];
    param_1[1] = (long)((undefined8 *)param_1[1] + 1);
  }
  FUN_00746870(param_1,&local_50);
  return;
}


// ==== 00a695e4  FUN_00a695e4  size=300

void FUN_00a695e4(undefined8 *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 *__s;
  long lVar5;
  undefined8 *__s_00;
  undefined8 *puVar6;
  
  __s = (undefined8 *)param_1[1];
  if ((ulong)(param_1[2] - (long)__s >> 3) < param_2) {
    puVar6 = (undefined8 *)*param_1;
    lVar5 = (long)__s - (long)puVar6 >> 3;
    uVar1 = lVar5 + param_2;
    if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar3 = param_1[2] - (long)puVar6;
    uVar4 = lVar3 >> 2;
    if (uVar1 <= uVar4) {
      uVar1 = uVar4;
    }
    if (0xffffffffffffffe < (ulong)(lVar3 >> 3)) {
      uVar1 = 0x1fffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar3 = 0;
    }
    else {
      if (uVar1 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar3 = FUN_0068b3fc(uVar1 << 3);
    }
    __s_00 = (undefined8 *)(lVar3 + lVar5 * 8);
    puVar2 = __s_00 + param_2;
    memset(__s_00,0xff,param_2 * 8);
    if (__s != puVar6) {
      do {
        __s = __s + -1;
        __s_00 = __s_00 + -1;
        *__s_00 = *__s;
        *__s = 0xffffffffffffffff;
      } while (puVar6 != __s);
      __s = (undefined8 *)*param_1;
    }
    *param_1 = __s_00;
    param_1[1] = puVar2;
    param_1[2] = lVar3 + uVar1 * 8;
    if (__s != (undefined8 *)0x0) {
      free(__s);
      return;
    }
  }
  else {
    puVar6 = __s;
    if (param_2 != 0) {
      puVar6 = __s + param_2;
      memset(__s,0xff,param_2 * 8);
    }
    param_1[1] = puVar6;
  }
  return;
}


// ==== 00a69750  FUN_00a69750  size=2336

/* WARNING: Type propagation algorithm not settling */

void FUN_00a69750(long param_1,undefined8 param_2)

{
  uint uVar1;
  uint uVar2;
  long lVar3;
  bool bVar4;
  undefined *puVar5;
  undefined *puVar6;
  long *******ppppppplVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  long *plVar12;
  long lVar13;
  long ******pppppplVar14;
  code *pcVar15;
  long *****ppppplVar16;
  long *******ppppppplVar17;
  int *piVar18;
  undefined8 uVar19;
  long *******ppppppplVar20;
  uint *puVar21;
  long *******ppppppplVar22;
  int local_1c0 [2];
  uint local_1b8;
  uint uStack_1b4;
  uint local_1b0;
  int iStack_1ac;
  long *******local_1a8;
  long *******local_1a0;
  long local_198;
  uint local_190 [8];
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  uint uStack_13c;
  int local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined1 local_f0 [8];
  int local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  long *******local_a0;
  long *******local_98;
  long local_90;
  long *******local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  iVar8 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0);
  lVar13 = *(long *)(param_1 + 0x360) + (long)iVar8 * 0xc0;
  uVar1 = *(uint *)(lVar13 + 0xa8);
  iVar8 = *(int *)(lVar13 + 0xac);
  local_1a0 = (long *******)0x0;
  local_198 = 0;
  local_1a8 = (long *******)&local_1a0;
                    /* try { // try from 00a697c0 to 00a697cb has its CatchHandler @ 00a6a078 */
  iVar9 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,param_2);
  puVar5 = PTR_DAT_0199ab30;
  piVar18 = (int *)(*(long *)(param_1 + 0x360) + (long)iVar9 * 0xc0 + 0x9c);
  if (((*PTR_DAT_0199ab28 & 1) == 0) && (iVar9 = FUN_0192134c(PTR_DAT_0199ab28), iVar9 != 0)) {
    *(undefined8 *)puVar5 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199ab28);
  }
  while( true ) {
    iVar9 = *piVar18;
    uVar2 = piVar18[1];
    ppppppplVar17 = (long *******)&local_1a0;
    ppppppplVar20 = (long *******)&local_1a0;
    ppppppplVar22 = local_1a0;
    if ((iVar9 == *(int *)puVar5) && (uVar2 == *(uint *)(puVar5 + 4))) break;
    while (ppppppplVar22 != (long *******)0x0) {
      while( true ) {
        ppppppplVar20 = ppppppplVar22;
        iVar11 = *(int *)((long)ppppppplVar20 + 0x1c);
        bVar4 = uVar2 < *(uint *)(ppppppplVar20 + 4);
        if (iVar9 != iVar11) {
          bVar4 = iVar9 < iVar11;
        }
        if (!bVar4) break;
        ppppppplVar17 = ppppppplVar20;
        ppppppplVar22 = (long *******)*ppppppplVar20;
        if ((long *******)*ppppppplVar20 == (long *******)0x0) {
          pppppplVar14 = *ppppppplVar20;
          goto joined_r0x00a69914;
        }
      }
      bVar4 = *(uint *)(ppppppplVar20 + 4) < uVar2;
      if (iVar9 != iVar11) {
        bVar4 = iVar11 < iVar9;
      }
      if (!bVar4) break;
      ppppppplVar17 = ppppppplVar20 + 1;
      ppppppplVar22 = (long *******)ppppppplVar20[1];
    }
    pppppplVar14 = *ppppppplVar17;
joined_r0x00a69914:
    if (pppppplVar14 == (long ******)0x0) {
                    /* try { // try from 00a698d8 to 00a698e3 has its CatchHandler @ 00a6a098 */
      pppppplVar14 = (long ******)FUN_0068b3fc(0x28);
      *(int *)((long)pppppplVar14 + 0x1c) = iVar9;
      *(uint *)(pppppplVar14 + 4) = uVar2;
      *pppppplVar14 = (long *****)0x0;
      pppppplVar14[1] = (long *****)0x0;
      pppppplVar14[2] = (long *****)ppppppplVar20;
      *ppppppplVar17 = pppppplVar14;
      if ((long *******)*local_1a8 != (long *******)0x0) {
        pppppplVar14 = *ppppppplVar17;
        local_1a8 = (long *******)*local_1a8;
      }
      FUN_0068b434(local_1a0,pppppplVar14);
      local_198 = local_198 + 1;
      iVar9 = *piVar18;
    }
    piVar18 = (int *)(*(long *)(param_1 + 0x238) + (long)iVar9 * 8);
  }
                    /* try { // try from 00a69920 to 00a69973 has its CatchHandler @ 00a6a080 */
  uVar10 = FUN_016deb68(*(undefined8 *)(param_1 + 0x250));
  plVar12 = *(long **)(param_1 + 0x280);
  uVar19 = *(undefined8 *)(param_1 + 0x250);
  if (plVar12 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if ((long *)(param_1 + 0x260) == plVar12) {
    local_120[0] = &local_140;
    (**(code **)(*plVar12 + 0x18))(plVar12,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar12 + 0x10))();
  }
  FUN_007291b0(local_f0,uVar10,uVar19,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_00a699b0:
    (*pcVar15)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar15 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_00a699b0;
  }
  local_140 = local_f0._0_4_;
  uStack_13c = local_f0._4_4_;
  local_138 = local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 00a699ec to 00a69a17 has its CatchHandler @ 00a6a074 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar10 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *******)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = (long *******)&local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 00a69a40 to 00a69a6b has its CatchHandler @ 00a6a070 */
    local_80 = (long *******)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007291b0(local_190,uVar10,local_e0,&local_a0);
  if (&local_a0 == (long ********)local_80) {
    ppppplVar16 = (*local_80)[4];
LAB_00a69aac:
    (*(code *)ppppplVar16)();
  }
  else if (local_80 != (long *******)0x0) {
    ppppplVar16 = (*local_80)[5];
    goto LAB_00a69aac;
  }
  puVar6 = PTR_DAT_0199aee8;
  puVar5 = PTR_DAT_0199ada8;
  if (local_140 != local_190[0]) {
    plVar12 = (long *)(param_1 + 0x1e0);
    do {
      local_1b0 = uStack_13c;
      iStack_1ac = local_138;
                    /* try { // try from 00a69b54 to 00a69b5f has its CatchHandler @ 00a6a094 */
      if (((uStack_13c != uVar1) || (local_138 != iVar8)) &&
         (iVar9 = (**(code **)(*plVar12 + 0x30))(plVar12,&local_1b0),
         *(int *)(*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0xa8) != 0)) {
        local_98 = (long *******)0x0;
        local_90 = 0;
                    /* try { // try from 00a69b84 to 00a69b8f has its CatchHandler @ 00a6a08c */
        local_a0 = (long *******)&local_98;
        iVar9 = (**(code **)(*plVar12 + 0x30))(plVar12,&local_1b0);
        lVar13 = *(long *)(param_1 + 0x290);
        if (((*PTR_DAT_0199aef0 & 1) == 0) && (iVar11 = FUN_0192134c(PTR_DAT_0199aef0), iVar11 != 0)
           ) {
          *(undefined8 *)puVar6 = 0xffffffffffffffff;
          FUN_01921464(PTR_DAT_0199aef0);
        }
        puVar21 = (uint *)(lVar13 + (long)iVar9 * 0x150 + 0x110);
LAB_00a69bd4:
        if ((*puVar21 != *(uint *)puVar6) || (puVar21[1] != *(uint *)(puVar6 + 4))) {
                    /* try { // try from 00a69bfc to 00a69c07 has its CatchHandler @ 00a6a0b0 */
          local_1b8 = *puVar21;
          uStack_1b4 = puVar21[1];
          iVar9 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x38))
                            ((long *)(param_1 + 0x3f0),&local_1b8);
          if (local_1a0 != (long *******)0x0) {
            lVar13 = *(long *)(param_1 + 0x460) + (long)iVar9 * 0x120;
            iVar9 = *(int *)(lVar13 + 0x30);
            uVar2 = *(uint *)(lVar13 + 0x34);
            ppppppplVar17 = local_1a0;
            do {
              iVar11 = *(int *)((long)ppppppplVar17 + 0x1c);
              bVar4 = uVar2 < *(uint *)(ppppppplVar17 + 4);
              if (iVar9 != iVar11) {
                bVar4 = iVar9 < iVar11;
              }
              if (!bVar4) {
                bVar4 = *(uint *)(ppppppplVar17 + 4) < uVar2;
                if (iVar9 != iVar11) {
                  bVar4 = iVar11 < iVar9;
                }
                ppppppplVar20 = (long *******)&local_98;
                ppppppplVar22 = (long *******)&local_98;
                ppppppplVar7 = local_98;
                if (!bVar4) goto joined_r0x00a69c78;
                ppppppplVar17 = ppppppplVar17 + 1;
              }
              ppppppplVar17 = (long *******)*ppppppplVar17;
            } while (ppppppplVar17 != (long *******)0x0);
          }
          goto LAB_00a69bc8;
        }
        if (local_90 != 0) {
                    /* try { // try from 00a69d58 to 00a69d63 has its CatchHandler @ 00a6a088 */
          iVar9 = (**(code **)(*plVar12 + 0x30))(plVar12,&local_1b0);
          lVar13 = *(long *)(param_1 + 0x290);
          if (((*PTR_DAT_0199aae8 & 1) == 0) &&
             (iVar11 = FUN_0192134c(PTR_DAT_0199aae8), iVar11 != 0)) {
            *(uint *)PTR_DAT_0199aaf0 = *(uint *)PTR_DAT_0199aaf0 | 0x7fffffff;
            FUN_01921464(PTR_DAT_0199aae8);
          }
          for (puVar21 = (uint *)(lVar13 + (long)iVar9 * 0x150 + 0xa4);
              ((*(uint *)PTR_DAT_0199aaf0 ^ *puVar21) & 0x7fffffff) != 0;
              puVar21 = (uint *)(*(long *)(param_1 + 0x648) + ((ulong)*puVar21 & 0x1fffff) * 4)) {
            local_1b8 = *puVar21 & 0x7fffffff;
                    /* try { // try from 00a69dc4 to 00a69dcf has its CatchHandler @ 00a6a0ac */
            iVar9 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))
                              ((long *)(param_1 + 0x5f0),&local_1b8);
            lVar13 = *(long *)(param_1 + 0x668);
            if (((*PTR_DAT_0199adb0 & 1) == 0) &&
               (iVar11 = FUN_0192134c(PTR_DAT_0199adb0), iVar11 != 0)) {
              *(undefined4 *)puVar5 = 0xffffffff;
              FUN_01921464(PTR_DAT_0199adb0);
            }
            for (piVar18 = (int *)(lVar13 + (long)iVar9 * 0xb0 + 0x90); *piVar18 != *(int *)puVar5;
                piVar18 = (int *)(*(long *)(param_1 + 0x730) + (long)*piVar18 * 4)) {
                    /* try { // try from 00a69e28 to 00a69e33 has its CatchHandler @ 00a6a0b8 */
              local_1c0[0] = *piVar18;
              iVar9 = (**(code **)(*(long *)(param_1 + 0x6f0) + 0x30))
                                ((long *)(param_1 + 0x6f0),local_1c0);
              if (local_98 != (long *******)0x0) {
                lVar13 = *(long *)(param_1 + 0x790) + (long)iVar9 * 0x40;
                iVar9 = *(int *)(lVar13 + 0x34);
                uVar2 = *(uint *)(lVar13 + 0x38);
                ppppppplVar17 = local_98;
                do {
                  iVar11 = *(int *)((long)ppppppplVar17 + 0x1c);
                  bVar4 = uVar2 < *(uint *)(ppppppplVar17 + 4);
                  if (iVar9 != iVar11) {
                    bVar4 = iVar9 < iVar11;
                  }
                  if (!bVar4) {
                    bVar4 = *(uint *)(ppppppplVar17 + 4) < uVar2;
                    if (iVar9 != iVar11) {
                      bVar4 = iVar11 < iVar9;
                    }
                    if (!bVar4) {
                    /* try { // try from 00a69df4 to 00a69dff has its CatchHandler @ 00a6a0b4 */
                      FUN_00cb8804(param_1,local_1c0);
                      break;
                    }
                    ppppppplVar17 = ppppppplVar17 + 1;
                  }
                  ppppppplVar17 = (long *******)*ppppppplVar17;
                } while (ppppppplVar17 != (long *******)0x0);
              }
            }
          }
        }
        FUN_0068cfac(&local_a0,local_98);
      }
                    /* try { // try from 00a69ef0 to 00a69f2b has its CatchHandler @ 00a6a0a4 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_1b0 = local_140;
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00a6a068 to 00a6a06b has its CatchHandler @ 00a6a090 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_1b0);
        uStack_13c = (uint)local_a0;
        local_138 = (int)((ulong)local_a0 >> 0x20);
      }
    } while (local_140 != local_190[0]);
  }
  if (alStack_170 == local_150) {
    (**(code **)(*local_150 + 0x20))();
  }
  else if (local_150 != (long *)0x0) {
    (**(code **)(*local_150 + 0x28))();
  }
  if (local_120 == local_100) {
    pcVar15 = *(code **)(*local_100 + 8);
LAB_00a69ff8:
    (*pcVar15)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar15 = *(code **)(*local_100 + 10);
    goto LAB_00a69ff8;
  }
  if (alStack_d0 == local_b0) {
    pcVar15 = *(code **)(*local_b0 + 0x20);
  }
  else {
    if (local_b0 == (long *)0x0) goto LAB_00a6a02c;
    pcVar15 = *(code **)(*local_b0 + 0x28);
  }
  (*pcVar15)();
LAB_00a6a02c:
  FUN_0068cfac(&local_1a8,local_1a0);
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
joined_r0x00a69c78:
  if (ppppppplVar7 == (long *******)0x0) goto LAB_00a69cf4;
  while( true ) {
    ppppppplVar22 = ppppppplVar7;
    uVar2 = *(uint *)((long)ppppppplVar22 + 0x1c);
    bVar4 = uStack_1b4 < *(uint *)(ppppppplVar22 + 4);
    if (local_1b8 != uVar2) {
      bVar4 = (int)local_1b8 < (int)uVar2;
    }
    if (!bVar4) break;
    ppppppplVar20 = ppppppplVar22;
    ppppppplVar7 = (long *******)*ppppppplVar22;
    if ((long *******)*ppppppplVar22 == (long *******)0x0) {
      pppppplVar14 = *ppppppplVar22;
      goto joined_r0x00a69cf8;
    }
  }
  bVar4 = *(uint *)(ppppppplVar22 + 4) < uStack_1b4;
  if (local_1b8 != uVar2) {
    bVar4 = (int)uVar2 < (int)local_1b8;
  }
  if (!bVar4) goto LAB_00a69cf4;
  ppppppplVar20 = ppppppplVar22 + 1;
  ppppppplVar7 = (long *******)ppppppplVar22[1];
  goto joined_r0x00a69c78;
LAB_00a69cf4:
  pppppplVar14 = *ppppppplVar20;
joined_r0x00a69cf8:
  if (pppppplVar14 == (long ******)0x0) {
                    /* try { // try from 00a69cfc to 00a69d07 has its CatchHandler @ 00a6a0a0 */
    pppppplVar14 = (long ******)FUN_0068b3fc(0x28);
    *pppppplVar14 = (long *****)0x0;
    pppppplVar14[1] = (long *****)0x0;
    pppppplVar14[2] = (long *****)ppppppplVar22;
    *(ulong *)((long)pppppplVar14 + 0x1c) = CONCAT44(uStack_1b4,local_1b8);
    *ppppppplVar20 = pppppplVar14;
    if ((long *******)*local_a0 != (long *******)0x0) {
      local_a0 = (long *******)*local_a0;
      pppppplVar14 = *ppppppplVar20;
    }
    FUN_0068b434(local_98,pppppplVar14);
    local_90 = local_90 + 1;
  }
LAB_00a69bc8:
  puVar21 = (uint *)(*(long *)(param_1 + 0x448) + (long)(int)*puVar21 * 8);
  goto LAB_00a69bd4;
}


// ==== 00a6a16c  FUN_00a6a16c  size=440

void FUN_00a6a16c(long param_1,undefined8 param_2,long param_3)

{
  undefined *puVar1;
  int iVar2;
  uint *puVar3;
  uint local_58 [2];
  uint local_50 [2];
  undefined8 local_48;
  
  iVar2 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0);
  local_48 = *(undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar2 * 0xc0 + 0xa8);
  FUN_00b90514(param_1,&local_48,param_3);
  if (((PTR_DAT_0199a470[0x10] & 1) == 0) && ((PTR_DAT_0199bd50[0x10] & 1) != 0)) {
    iVar2 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0,&local_48);
    puVar1 = PTR_DAT_0199aaf0;
    puVar3 = (uint *)(*(long *)(param_1 + 0x290) + (long)iVar2 * 0x150 + 0xa4);
    if (((*PTR_DAT_0199aae8 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_0199aae8), iVar2 != 0)) {
      *(uint *)puVar1 = *(uint *)puVar1 | 0x7fffffff;
      FUN_01921464(PTR_DAT_0199aae8);
    }
    local_50[0] = *puVar3;
    if (((*(uint *)puVar1 ^ local_50[0]) & 0x7fffffff) != 0) {
      param_3 = param_3 + 0x10;
      do {
        local_50[0] = local_50[0] & 0x7fffffff;
        iVar2 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x30))((long *)(param_1 + 0x5f0),local_50)
        ;
        if (-1 < *(int *)(*(long *)(param_1 + 0x668) + (long)iVar2 * 0xb0 + 0x94)) {
          FUN_00c37918(local_58,param_3);
          if ((~local_58[0] & 0x1fffff) != 0) {
            FUN_00c37804(param_3,*(long *)(param_1 + 0x668) + (long)iVar2 * 0xb0 + 0x94);
          }
          FUN_00c37790(param_3,*(long *)(param_1 + 0x668) + (long)iVar2 * 0xb0 + 0x94,local_50);
        }
        puVar3 = (uint *)(*(long *)(param_1 + 0x648) + ((ulong)*puVar3 & 0x1fffff) * 4);
        local_50[0] = *puVar3;
      } while (((*(uint *)puVar1 ^ local_50[0]) & 0x7fffffff) != 0);
    }
  }
  return;
}


// ==== 00a6a324  FUN_00a6a324  size=412

void FUN_00a6a324(long param_1,undefined8 param_2,undefined8 param_3,uint param_4,long *param_5)

{
  ulong uVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  byte local_80 [8];
  ulong local_78;
  void *local_70;
  byte local_68 [16];
  void *local_58;
  
  if (2 < (*(uint *)(PTR_PTR_0199bd40 + 0x10) & 0xf)) {
    iVar3 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,param_2);
    iVar3 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))
                      (param_1 + 0x1e0,*(long *)(param_1 + 0x360) + (long)iVar3 * 0xc0 + 0xa8);
    lVar5 = *(long *)(param_1 + 0x290);
    iVar4 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,param_2);
    FUN_0071614c(local_68,*(long *)(param_1 + 0x360) + (long)iVar4 * 0xc0);
                    /* try { // try from 00a6a3d4 to 00a6a3eb has its CatchHandler @ 00a6a4d4 */
    FUN_01911fec(local_80,local_68,0,8,local_68);
    if ((local_68[0] & 1) != 0) {
      free(local_58);
    }
    uVar1 = (ulong)(local_80[0] >> 1);
    pvVar2 = (void *)((ulong)local_80 | 1);
    if ((local_80[0] & 1) != 0) {
      uVar1 = local_78;
      pvVar2 = local_70;
    }
                    /* try { // try from 00a6a42c to 00a6a447 has its CatchHandler @ 00a6a4c0 */
    FUN_006a054c(PTR_PTR_0199bd40,3,"PG to BA: Insert Contract. frameID/L1uid  {}  {}",0x30,
                 *(undefined8 *)(lVar5 + (long)iVar3 * 0x150 + 0x120),pvVar2,uVar1);
    if ((local_80[0] & 1) != 0) {
      free(local_70);
    }
  }
  FUN_00ac4c40(param_3,param_2,param_4 & 1,param_1);
  FUN_00ac24ac(param_1,param_2);
  FUN_00a69750(param_1,param_2);
  if (((param_4 & 1) != 0) && (*param_5 != 0)) {
    FUN_00a6a16c(param_1,param_2);
    FUN_00c37a54(*param_5);
  }
  return;
}


// ==== 00a6a4f0  FUN_00a6a4f0  size=196

void FUN_00a6a4f0(long param_1)

{
  undefined *puVar1;
  int iVar2;
  int *piVar3;
  int local_28;
  int iStack_24;
  
  iVar2 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0);
  puVar1 = PTR_DAT_0199ab30;
  piVar3 = (int *)(*(long *)(param_1 + 0x360) + (long)iVar2 * 0xc0 + 0x9c);
  if (((*PTR_DAT_0199ab28 & 1) == 0) && (iVar2 = FUN_0192134c(PTR_DAT_0199ab28), iVar2 != 0)) {
    *(undefined8 *)puVar1 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199ab28);
  }
  while( true ) {
    local_28 = *piVar3;
    iStack_24 = piVar3[1];
    if ((local_28 == *(int *)puVar1) && (iStack_24 == *(int *)(puVar1 + 4))) break;
    FUN_00cbe06c(param_1,&local_28,1,0,0);
    piVar3 = (int *)(*(long *)(param_1 + 0x238) + (long)*piVar3 * 8);
  }
  return;
}


// ==== 00a6a5b4  FUN_00a6a5b4  size=1008

void FUN_00a6a5b4(long *param_1,undefined8 param_2,long param_3,long *param_4,long param_5,
                 long param_6)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  void *pvVar4;
  void *pvVar5;
  undefined *puVar6;
  undefined *puVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  char *pcVar11;
  int *piVar12;
  byte local_d0 [8];
  ulong local_c8;
  void *local_c0;
  byte local_b8 [8];
  ulong local_b0;
  void *local_a8;
  int local_a0;
  int iStack_9c;
  int local_98;
  int iStack_94;
  char *local_90;
  long lStack_88;
  char *local_80;
  long lStack_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  if (param_3 != param_5) {
    local_90 = "anchorUids.size()";
    local_80 = "anchorPaths.size()";
    lStack_88 = param_3;
    lStack_78 = param_5;
                    /* WARNING: Subroutine does not return */
    FUN_006dc9b4("anchorUids.size() == anchorPaths.size()",&local_90,&DAT_0040e0d9,0);
  }
  if (param_3 != 0) {
    do {
      lStack_88 = param_4[1];
      local_90 = (char *)*param_4;
      FUN_00ac781c(local_b8,&local_90,param_6,param_1);
      param_3 = param_3 + -1;
      param_6 = param_6 + 0x20;
      param_4 = param_4 + 3;
    } while (param_3 != 0);
  }
  iVar8 = (**(code **)(param_1[0x56] + 0x30))(param_1 + 0x56,param_2);
  puVar6 = PTR_DAT_0199ab30;
  piVar12 = (int *)(param_1[0x6c] + (long)iVar8 * 0xc0 + 0x9c);
  if ((*PTR_DAT_0199ab28 & 1) == 0) goto LAB_00a6a978;
LAB_00a6a660:
  puVar7 = PTR_PTR_0199bd40;
  plVar1 = param_1 + 0x3c;
  do {
    if ((*piVar12 == *(int *)puVar6) && (piVar12[1] == *(int *)(puVar6 + 4))) {
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
    local_98 = *piVar12;
    iStack_94 = piVar12[1];
    iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_98);
    if (*(char *)(param_1[0x52] + (long)iVar8 * 0x150 + 0xe8) != '\0') {
      iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_98);
      if (*(char *)(param_1[0x52] + (long)iVar8 * 0x150 + 0xe8) == '\0') break;
      FUN_00cb7eb8(&local_a0,param_1,param_1[0x52] + (long)iVar8 * 0x150 + 0xf0);
      uVar10 = (**(code **)(*param_1 + 0x30))(param_1,&local_a0);
      uVar9 = (uint)uVar10;
      if (((((int)uVar9 < 0) || (*(uint *)((long)param_1 + 0x3c) <= uVar9)) ||
          ((*(ulong *)(param_1[4] + (ulong)(uVar9 >> 6) * 8) >> (uVar10 & 0x3f) & 1) == 0)) ||
         (*(int *)(param_1[8] + (long)local_a0 * 4) != iStack_9c)) {
        iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_98);
        pcVar11 = (char *)(param_1[0x52] + (long)iVar8 * 0x150 + 0xe8);
        if (*pcVar11 != '\0') {
          *pcVar11 = '\0';
        }
        if ((puVar7[0x10] & 0xf) != 0) {
          iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_98);
          FUN_0071614c(&local_90,param_1[0x52] + (long)iVar8 * 0x150);
                    /* try { // try from 00a6a7d0 to 00a6a7e7 has its CatchHandler @ 00a6a9b8 */
          FUN_01911fec(local_b8,&local_90,0,8,&local_90);
          if (((ulong)local_90 & 1) != 0) {
            free(local_80);
          }
                    /* try { // try from 00a6a800 to 00a6a833 has its CatchHandler @ 00a6aa10 */
          iVar8 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_98);
          if (*(char *)(param_1[0x52] + (long)iVar8 * 0x150 + 0xe8) == '\0') goto LAB_00a6a950;
          FUN_007369a0(&local_90,param_1[0x52] + (long)iVar8 * 0x150 + 0xf0);
                    /* try { // try from 00a6a834 to 00a6a84b has its CatchHandler @ 00a6a9e8 */
          FUN_01911fec(local_d0,&local_90,0,8,&local_90);
          if (((ulong)local_90 & 1) != 0) {
            free(local_80);
          }
          uVar10 = (ulong)(local_b8[0] >> 1);
          pvVar4 = (void *)((ulong)local_b8 | 1);
          if ((local_b8[0] & 1) != 0) {
            uVar10 = local_b0;
            pvVar4 = local_a8;
          }
          uVar2 = (ulong)(local_d0[0] >> 1);
          pvVar5 = (void *)((ulong)local_d0 | 1);
          if ((local_d0[0] & 1) != 0) {
            uVar2 = local_c8;
            pvVar5 = local_c0;
          }
                    /* try { // try from 00a6a88c to 00a6a89f has its CatchHandler @ 00a6a9d4 */
          FUN_006df068(puVar7,1,
                       "Loaded keyrig {} stores an invalid nearby anchor {}. Reset to none!",0x43,
                       pvVar4,uVar10,pvVar5,uVar2);
          if ((local_d0[0] & 1) != 0) {
            free(local_c0);
          }
          if ((local_b8[0] & 1) != 0) {
            free(local_a8);
          }
        }
      }
    }
    piVar12 = (int *)(param_1[0x47] + (long)*piVar12 * 8);
  } while( true );
  FUN_0191138c(&local_90,"Attempted to access the value of an uninitialized optional object.");
  local_90 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00a6a948 to 00a6a94f has its CatchHandler @ 00a6aa00 */
  FUN_006be334(&local_90);
LAB_00a6a950:
                    /* try { // try from 00a6a950 to 00a6a95f has its CatchHandler @ 00a6a9b4 */
  FUN_0191138c(&local_90,"Attempted to access the value of an uninitialized optional object.");
  local_90 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00a6a970 to 00a6a977 has its CatchHandler @ 00a6a9a4 */
  FUN_006be334(&local_90);
LAB_00a6a978:
  iVar8 = FUN_0192134c(PTR_DAT_0199ab28);
  if (iVar8 != 0) {
    *(undefined8 *)puVar6 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199ab28);
  }
  goto LAB_00a6a660;
}


// ==== 00a6aa34  FUN_00a6aa34  size=420

void FUN_00a6aa34(undefined8 *param_1,undefined8 param_2,undefined8 param_3,long param_4)

{
  ulong uVar1;
  long lVar2;
  void *pvVar3;
  long lVar4;
  long lVar5;
  byte local_70 [8];
  ulong local_68;
  void *local_60;
  undefined8 local_58 [2];
  void *local_48;
  undefined8 local_38;
  
  if (2 < (*(uint *)(PTR_PTR_0199bd40 + 0x10) & 0xf)) {
    FUN_0071614c(local_58,param_3);
                    /* try { // try from 00a6aa7c to 00a6aa93 has its CatchHandler @ 00a6abec */
    FUN_01911fec(local_70,local_58,0,8,local_58);
    if (((byte)local_58[0] & 1) != 0) {
      free(local_48);
    }
    uVar1 = (ulong)(local_70[0] >> 1);
    pvVar3 = (void *)((ulong)local_70 | 1);
    if ((local_70[0] & 1) != 0) {
      uVar1 = local_68;
      pvVar3 = local_60;
    }
                    /* try { // try from 00a6aac4 to 00a6aadf has its CatchHandler @ 00a6abd8 */
    FUN_0069cf20(PTR_PTR_0199bd40,3,"Offloaded to PG: Insert Contract. L1 uid  {}",0x2c,pvVar3,uVar1
                );
    if ((local_70[0] & 1) != 0) {
      free(local_60);
    }
  }
  FUN_00ac3d38(param_1,param_3,param_4,param_2);
  FUN_00ac4980(param_4 + 0xf0,param_1,param_2);
  FUN_00ac0ee0(param_1,param_2,1);
  FUN_00ac1198(param_1,param_2,1);
  local_58[0] = *param_1;
  FUN_00a6ac08(param_2,local_58,param_4 + 0x110);
  FUN_00ac2d1c(param_1,param_4 + 0x128,param_2);
  local_38 = *param_1;
  lVar2 = *(long *)(param_4 + 0x178);
  lVar4 = *(long *)(param_4 + 0x180) - lVar2;
  if ((lVar4 != -0x18) && ((lVar2 != 0 || (lVar4 == 0)))) {
    lVar5 = *(long *)(param_4 + 0x198) - *(long *)(param_4 + 400);
    if ((lVar5 != -0x20) && ((*(long *)(param_4 + 400) != 0 || (lVar5 == 0)))) {
      FUN_00a6a5b4(param_2,&local_38,(lVar4 >> 3) * -0x5555555555555555,lVar2,lVar5 >> 5);
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00a6ac08  FUN_00a6ac08  size=620

void FUN_00a6ac08(long param_1,undefined8 *param_2,long *param_3)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  void *pvVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  long lVar10;
  undefined1 auVar11 [16];
  byte local_d8;
  undefined7 uStack_d7;
  ulong local_d0;
  void *local_c8;
  undefined8 local_c0;
  undefined1 local_b8 [16];
  undefined8 local_a8;
  byte local_a0 [16];
  void *local_90;
  long local_68;
  
  puVar6 = PTR_PTR_0199bd40;
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  local_a8 = *param_2;
  lVar9 = *param_3;
  lVar3 = param_3[1];
  if (lVar9 != lVar3) {
    plVar1 = (long *)(param_1 + 0x2b0);
    do {
      auVar11 = FUN_00ac3cb8(param_1,&local_a8,lVar9);
      local_b8 = auVar11;
      FUN_00cb7e38(&local_c0,param_1,local_b8);
      if ((int)local_c0 != -1) {
        iVar7 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,&local_a8);
        lVar9 = *(long *)(param_1 + 0x360) + (long)iVar7 * 0xc0;
        *(int *)(lVar9 + 0x80) = (int)local_c0;
        *(undefined4 *)(lVar9 + 0x84) = local_c0._4_4_;
        FUN_00cb9064(param_1,&local_a8,&local_c0);
        break;
      }
      local_a0[0] = 0;
      thunk_FUN_00cb7600(&local_d8,param_1,local_b8,local_a0);
      local_c0 = CONCAT71(uStack_d7,local_d8);
      iVar7 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,&local_a8);
      iVar7 = *(int *)(*(long *)(param_1 + 0x360) + (long)iVar7 * 0xc0 + 0x90);
      iVar8 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,&local_c0);
      *(int *)(*(long *)(param_1 + 0x360) + (long)iVar8 * 0xc0 + 0x90) = iVar7 + 1;
      if (2 < (*(uint *)(puVar6 + 0x10) & 0xf)) {
        iVar7 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_c0);
        lVar10 = *(long *)(param_1 + 0x360);
        FUN_0071614c(local_a0,local_b8);
                    /* try { // try from 00a6ad8c to 00a6ada3 has its CatchHandler @ 00a6ae74 */
        FUN_01911fec(&local_d8,local_a0,0,8,local_a0);
        if ((local_a0[0] & 1) != 0) {
          free(local_90);
        }
        uVar2 = (ulong)(local_d8 >> 1);
        pvVar5 = (void *)((ulong)&local_d8 | 1);
        if ((local_d8 & 1) != 0) {
          uVar2 = local_d0;
          pvVar5 = local_c8;
        }
                    /* try { // try from 00a6add8 to 00a6adeb has its CatchHandler @ 00a6ae88 */
        FUN_006e4788(puVar6,3,"Create high level Nodes level {}  uid  {} ",0x2a,
                     (long)*(int *)(lVar10 + (long)iVar7 * 0xc0 + 0x90),pvVar5,uVar2);
        if ((local_d8 & 1) != 0) {
          free(local_c8);
        }
      }
      iVar7 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,&local_a8);
      lVar10 = *(long *)(param_1 + 0x360) + (long)iVar7 * 0xc0;
      *(int *)(lVar10 + 0x80) = (int)local_c0;
      *(undefined4 *)(lVar10 + 0x84) = local_c0._4_4_;
      FUN_00cb9064(param_1,&local_a8,&local_c0);
      lVar9 = lVar9 + 0x50;
      local_a8 = local_c0;
    } while (lVar3 != lVar9);
  }
  if (*(long *)(lVar4 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a6afa8  FUN_00a6afa8  size=148

void FUN_00a6afa8(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4)

{
  long lVar1;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_48 = param_3;
  uStack_40 = param_4;
  FUN_01910b30(param_2 + 8);
                    /* try { // try from 00a6afe8 to 00a6aff3 has its CatchHandler @ 00a6b070 */
  (**(code **)(**(long **)(param_2 + 0x30) + 0x70))(&local_50,*(long **)(param_2 + 0x30),&local_48);
  FUN_01910b6c(param_2 + 8);
  if (*(char *)(param_2 + 0x48) != '\0') {
                    /* try { // try from 00a6b008 to 00a6b00b has its CatchHandler @ 00a6b03c */
    FUN_018f59c8(local_50);
  }
  *param_1 = local_50;
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a6b084  FUN_00a6b084  size=176

void FUN_00a6b084(undefined8 *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5)

{
  long lVar1;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_60 = param_5;
  uStack_58 = param_3;
  local_50 = param_4;
  FUN_01910b30(param_2 + 8);
                    /* try { // try from 00a6b0d8 to 00a6b0e7 has its CatchHandler @ 00a6b168 */
  (**(code **)(**(long **)(param_2 + 0x40) + 0x78))
            (&local_68,*(long **)(param_2 + 0x40),&uStack_58,param_5);
  FUN_01910b6c(param_2 + 8);
  if (*(char *)(param_2 + 0x48) != '\0') {
                    /* try { // try from 00a6b0fc to 00a6b0ff has its CatchHandler @ 00a6b134 */
    FUN_018f59c8(local_68);
  }
  *param_1 = local_68;
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a6b17c  FUN_00a6b17c  size=352

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a6b17c(undefined8 *param_1,long param_2,long *param_3)

{
  long lVar1;
  uint uVar2;
  char cVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 *__arg;
  long lVar9;
  pthread_t pStack_48;
  
  lVar9 = *param_3;
  lVar1 = param_3[1];
                    /* try { // try from 00a6b19c to 00a6b1a3 has its CatchHandler @ 00a6b34c */
  plVar7 = (long *)FUN_0068b3fc(0xb8);
  plVar7[2] = 0;
  plVar7[1] = 0;
  *(undefined8 *)((long)plVar7 + 0x6c) = 0;
  *(undefined8 *)((long)plVar7 + 100) = 0;
  plVar7[0xc] = 0;
  plVar7[0xb] = 0;
  plVar7[10] = 0;
  plVar7[9] = 0;
  plVar7[8] = 0;
  plVar7[7] = 0;
  plVar7[6] = 0;
  plVar7[5] = 0;
  plVar7[4] = 0;
  plVar7[3] = 0;
  *plVar7 = (long)&PTR_FUN_0193e718;
  plVar7[0x14] = param_2;
  plVar7[0x15] = lVar9;
  plVar7[0x16] = lVar1;
                    /* try { // try from 00a6b1e0 to 00a6b1e7 has its CatchHandler @ 00a6b344 */
  uVar8 = FUN_0068b3fc(8);
                    /* try { // try from 00a6b1ec to 00a6b1ef has its CatchHandler @ 00a6b338 */
  FUN_019146c4();
                    /* try { // try from 00a6b1f0 to 00a6b1f7 has its CatchHandler @ 00a6b328 */
  __arg = (undefined8 *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_004140a8;
  uVar4 = _DAT_004140a0;
  *__arg = uVar8;
  __arg[3] = plVar7;
  __arg[2] = uVar5;
  __arg[1] = uVar4;
                    /* try { // try from 00a6b210 to 00a6b227 has its CatchHandler @ 00a6b354 */
  iVar6 = pthread_create(&pStack_48,(pthread_attr_t *)0x0,FUN_00a6c1c4,__arg);
  if (iVar6 != 0) {
                    /* try { // try from 00a6b2c8 to 00a6b2d3 has its CatchHandler @ 00a6b354 */
                    /* WARNING: Subroutine does not return */
    FUN_019143cc(iVar6,"thread constructor failed");
  }
                    /* try { // try from 00a6b22c to 00a6b233 has its CatchHandler @ 00a6b318 */
  FUN_019144ec(&pStack_48);
  FUN_0191449c(&pStack_48);
                    /* try { // try from 00a6b240 to 00a6b247 has its CatchHandler @ 00a6b314 */
  FUN_01910b30(plVar7 + 3);
  uVar2 = *(uint *)(plVar7 + 0xe);
  if ((uVar2 >> 1 & 1) == 0) {
    FUN_0192a820(1,plVar7 + 1);
    *(uint *)(plVar7 + 0xe) = uVar2 | 2;
    FUN_01910b6c(plVar7 + 3);
    lVar9 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1);
    if (lVar9 == 0) {
      (**(code **)(*plVar7 + 0x10))(plVar7);
      cVar3 = *(char *)(param_2 + 0x48);
    }
    else {
      cVar3 = *(char *)(param_2 + 0x48);
    }
    if (cVar3 != '\0') {
                    /* try { // try from 00a6b2a4 to 00a6b2ab has its CatchHandler @ 00a6b2dc */
      FUN_018f59c8(plVar7);
    }
    *param_1 = plVar7;
    return;
  }
                    /* try { // try from 00a6b2d4 to 00a6b2db has its CatchHandler @ 00a6b304 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(1);
}


// ==== 00a6b3bc  FUN_00a6b3bc  size=360

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a6b3bc(undefined8 *param_1,long param_2,long param_3,long param_4)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 *__arg;
  long lVar8;
  pthread_t pStack_48;
  
                    /* try { // try from 00a6b3e0 to 00a6b3e7 has its CatchHandler @ 00a6b594 */
  plVar6 = (long *)FUN_0068b3fc(0x260);
  plVar6[2] = 0;
  plVar6[1] = 0;
  *(undefined8 *)((long)plVar6 + 0x6c) = 0;
  *(undefined8 *)((long)plVar6 + 100) = 0;
  plVar6[0xc] = 0;
  plVar6[0xb] = 0;
  plVar6[10] = 0;
  plVar6[9] = 0;
  plVar6[8] = 0;
  plVar6[7] = 0;
  plVar6[6] = 0;
  plVar6[5] = 0;
  plVar6[4] = 0;
  plVar6[3] = 0;
  *plVar6 = (long)&PTR_FUN_0193e778;
  plVar6[0x48] = param_2;
  plVar6[0x49] = param_3;
  plVar6[0x4a] = param_4;
                    /* try { // try from 00a6b428 to 00a6b42f has its CatchHandler @ 00a6b58c */
  uVar7 = FUN_0068b3fc(8);
                    /* try { // try from 00a6b434 to 00a6b437 has its CatchHandler @ 00a6b580 */
  FUN_019146c4();
                    /* try { // try from 00a6b438 to 00a6b43f has its CatchHandler @ 00a6b570 */
  __arg = (undefined8 *)FUN_0068b3fc(0x20);
  uVar4 = _UNK_004140a8;
  uVar3 = _DAT_004140a0;
  *__arg = uVar7;
  __arg[3] = plVar6;
  __arg[2] = uVar4;
  __arg[1] = uVar3;
                    /* try { // try from 00a6b458 to 00a6b46f has its CatchHandler @ 00a6b59c */
  iVar5 = pthread_create(&pStack_48,(pthread_attr_t *)0x0,FUN_00a6cdb0,__arg);
  if (iVar5 != 0) {
                    /* try { // try from 00a6b510 to 00a6b51b has its CatchHandler @ 00a6b59c */
                    /* WARNING: Subroutine does not return */
    FUN_019143cc(iVar5,"thread constructor failed");
  }
                    /* try { // try from 00a6b474 to 00a6b47b has its CatchHandler @ 00a6b560 */
  FUN_019144ec(&pStack_48);
  FUN_0191449c(&pStack_48);
                    /* try { // try from 00a6b488 to 00a6b48f has its CatchHandler @ 00a6b55c */
  FUN_01910b30(plVar6 + 3);
  uVar1 = *(uint *)(plVar6 + 0xe);
  if ((uVar1 >> 1 & 1) == 0) {
    FUN_0192a820(1,plVar6 + 1);
    *(uint *)(plVar6 + 0xe) = uVar1 | 2;
    FUN_01910b6c(plVar6 + 3);
    lVar8 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1);
    if (lVar8 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      cVar2 = *(char *)(param_2 + 0x48);
    }
    else {
      cVar2 = *(char *)(param_2 + 0x48);
    }
    if (cVar2 != '\0') {
                    /* try { // try from 00a6b4ec to 00a6b4f3 has its CatchHandler @ 00a6b524 */
      FUN_018f59c8(plVar6);
    }
    *param_1 = plVar6;
    return;
  }
                    /* try { // try from 00a6b51c to 00a6b523 has its CatchHandler @ 00a6b54c */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(1);
}


// ==== 00a6b604  FUN_00a6b604  size=356

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a6b604(undefined8 *param_1,long param_2,long param_3,long param_4)

{
  uint uVar1;
  char cVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  long *plVar6;
  undefined8 uVar7;
  undefined8 *__arg;
  long lVar8;
  pthread_t pStack_48;
  
                    /* try { // try from 00a6b628 to 00a6b62f has its CatchHandler @ 00a6b7d8 */
  plVar6 = (long *)FUN_0068b3fc(0xd8);
  plVar6[2] = 0;
  plVar6[1] = 0;
  *(undefined8 *)((long)plVar6 + 0x6c) = 0;
  *(undefined8 *)((long)plVar6 + 100) = 0;
  plVar6[0xc] = 0;
  plVar6[0xb] = 0;
  plVar6[10] = 0;
  plVar6[9] = 0;
  plVar6[8] = 0;
  plVar6[7] = 0;
  plVar6[6] = 0;
  plVar6[5] = 0;
  plVar6[4] = 0;
  plVar6[3] = 0;
  *plVar6 = (long)&PTR_FUN_0193e7d8;
  plVar6[0x18] = param_2;
  plVar6[0x19] = param_3;
  plVar6[0x1a] = param_4;
                    /* try { // try from 00a6b66c to 00a6b673 has its CatchHandler @ 00a6b7d0 */
  uVar7 = FUN_0068b3fc(8);
                    /* try { // try from 00a6b678 to 00a6b67b has its CatchHandler @ 00a6b7c4 */
  FUN_019146c4();
                    /* try { // try from 00a6b67c to 00a6b683 has its CatchHandler @ 00a6b7b4 */
  __arg = (undefined8 *)FUN_0068b3fc(0x20);
  uVar4 = _UNK_004140a8;
  uVar3 = _DAT_004140a0;
  *__arg = uVar7;
  __arg[3] = plVar6;
  __arg[2] = uVar4;
  __arg[1] = uVar3;
                    /* try { // try from 00a6b69c to 00a6b6b3 has its CatchHandler @ 00a6b7e0 */
  iVar5 = pthread_create(&pStack_48,(pthread_attr_t *)0x0,FUN_00a6d40c,__arg);
  if (iVar5 != 0) {
                    /* try { // try from 00a6b754 to 00a6b75f has its CatchHandler @ 00a6b7e0 */
                    /* WARNING: Subroutine does not return */
    FUN_019143cc(iVar5,"thread constructor failed");
  }
                    /* try { // try from 00a6b6b8 to 00a6b6bf has its CatchHandler @ 00a6b7a4 */
  FUN_019144ec(&pStack_48);
  FUN_0191449c(&pStack_48);
                    /* try { // try from 00a6b6cc to 00a6b6d3 has its CatchHandler @ 00a6b7a0 */
  FUN_01910b30(plVar6 + 3);
  uVar1 = *(uint *)(plVar6 + 0xe);
  if ((uVar1 >> 1 & 1) == 0) {
    FUN_0192a820(1,plVar6 + 1);
    *(uint *)(plVar6 + 0xe) = uVar1 | 2;
    FUN_01910b6c(plVar6 + 3);
    lVar8 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1);
    if (lVar8 == 0) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      cVar2 = *(char *)(param_2 + 0x48);
    }
    else {
      cVar2 = *(char *)(param_2 + 0x48);
    }
    if (cVar2 != '\0') {
                    /* try { // try from 00a6b730 to 00a6b737 has its CatchHandler @ 00a6b768 */
      FUN_018f59c8(plVar6);
    }
    *param_1 = plVar6;
    return;
  }
                    /* try { // try from 00a6b760 to 00a6b767 has its CatchHandler @ 00a6b790 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(1);
}


// ==== 00a6b848  FUN_00a6b848  size=960

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a6b848(undefined8 *param_1,long param_2,long param_3,long param_4,undefined8 param_5,
                 undefined8 param_6,long *param_7,long *param_8,undefined8 param_9,long *param_10,
                 long *param_11)

{
  uint uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  int iVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  void *__ptr;
  long lVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  long lVar21;
  void *local_3b8;
  void *local_3b0;
  undefined8 *local_3a0;
  undefined8 *local_398;
  void *local_388;
  void *local_380;
  void *local_368;
  void *local_360;
  pthread_t pStack_348;
  undefined1 auStack_340 [240];
  long local_250;
  long local_248;
  long lStack_240;
  undefined1 auStack_230 [240];
  undefined1 auStack_140 [32];
  long local_120;
  long lStack_118;
  long local_110;
  long local_108;
  long lStack_100;
  long local_f8;
  undefined1 auStack_f0 [80];
  long local_a0;
  long lStack_98;
  long local_90;
  long local_88;
  long lStack_80;
  long local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  FUN_00ee0ea8(auStack_340,param_5);
  FUN_00ec9e54(&local_368,param_6);
  lVar20 = param_7[1];
  lVar18 = *param_7;
  lVar12 = param_7[2];
  param_7[1] = 0;
  param_7[2] = 0;
  *param_7 = 0;
  lVar16 = param_8[1];
  lVar14 = *param_8;
  lVar13 = param_8[2];
  param_8[1] = 0;
  param_8[2] = 0;
  *param_8 = 0;
  FUN_00ee4a98(&local_3b8,param_9);
  lVar21 = param_10[1];
  lVar19 = *param_10;
  lVar10 = param_10[2];
  param_10[1] = 0;
  param_10[2] = 0;
  *param_10 = 0;
  lVar17 = param_11[1];
  lVar15 = *param_11;
  lVar11 = param_11[2];
  param_11[1] = 0;
  param_11[2] = 0;
  *param_11 = 0;
  local_250 = param_2;
  local_248 = param_3;
  lStack_240 = param_4;
  FUN_00ee0ea8(auStack_230,auStack_340);
  FUN_00ec9e54(auStack_140,&local_368);
  local_120 = lVar18;
  lStack_118 = lVar20;
  local_110 = lVar12;
  local_108 = lVar14;
  lStack_100 = lVar16;
  local_f8 = lVar13;
  FUN_00ee4a98(auStack_f0,&local_3b8);
  local_a0 = lVar19;
  lStack_98 = lVar21;
  local_90 = lVar10;
  local_88 = lVar15;
  lStack_80 = lVar17;
  local_78 = lVar11;
                    /* try { // try from 00a6b984 to 00a6b98b has its CatchHandler @ 00a6bc78 */
  plVar7 = (long *)FUN_0068b3fc(0x270);
  plVar7[2] = 0;
  plVar7[1] = 0;
  *(undefined8 *)((long)plVar7 + 0x6c) = 0;
  *(undefined8 *)((long)plVar7 + 100) = 0;
  plVar7[0xc] = 0;
  plVar7[0xb] = 0;
  plVar7[10] = 0;
  plVar7[9] = 0;
  plVar7[8] = 0;
  plVar7[7] = 0;
  plVar7[6] = 0;
  plVar7[5] = 0;
  plVar7[4] = 0;
  plVar7[3] = 0;
  *plVar7 = (long)&PTR_FUN_0193e838;
  plVar7[0x12] = local_250;
  plVar7[0x14] = lStack_240;
  plVar7[0x13] = local_248;
  FUN_00ee0ea8(plVar7 + 0x16,auStack_230);
  FUN_00ec9e54(plVar7 + 0x34,auStack_140);
  lVar15 = local_f8;
  lVar14 = lStack_100;
  lVar13 = local_108;
  lVar12 = local_110;
  lVar11 = lStack_118;
  lVar10 = local_120;
  local_120 = 0;
  lStack_118 = 0;
  local_110 = 0;
  local_108 = 0;
  lStack_100 = 0;
  local_f8 = 0;
  plVar7[0x39] = lVar11;
  plVar7[0x38] = lVar10;
  plVar7[0x3a] = lVar12;
  plVar7[0x3c] = lVar14;
  plVar7[0x3b] = lVar13;
  plVar7[0x3d] = lVar15;
  FUN_00ee4a98(plVar7 + 0x3e,auStack_f0);
  lVar14 = lStack_80;
  lVar13 = local_88;
  lVar12 = local_90;
  lVar11 = lStack_98;
  lVar10 = local_a0;
  local_a0 = 0;
  lStack_98 = 0;
  local_90 = 0;
  local_88 = 0;
  lStack_80 = 0;
  plVar7[0x49] = lVar11;
  plVar7[0x48] = lVar10;
  plVar7[0x4a] = lVar12;
  plVar7[0x4c] = lVar14;
  plVar7[0x4b] = lVar13;
  plVar7[0x4d] = local_78;
  local_78 = 0;
                    /* try { // try from 00a6ba60 to 00a6ba67 has its CatchHandler @ 00a6bc70 */
  uVar8 = FUN_0068b3fc(8);
                    /* try { // try from 00a6ba6c to 00a6ba6f has its CatchHandler @ 00a6bc64 */
  FUN_019146c4();
                    /* try { // try from 00a6ba70 to 00a6ba77 has its CatchHandler @ 00a6bc54 */
  puVar9 = (undefined8 *)FUN_0068b3fc(0x20);
  uVar5 = _UNK_004140a8;
  uVar4 = _DAT_004140a0;
  *puVar9 = uVar8;
  puVar9[3] = plVar7;
  puVar9[2] = uVar5;
  puVar9[1] = uVar4;
                    /* try { // try from 00a6ba90 to 00a6baa7 has its CatchHandler @ 00a6bc90 */
  iVar6 = pthread_create(&pStack_348,(pthread_attr_t *)0x0,FUN_00a6dbd8,puVar9);
  if (iVar6 != 0) {
                    /* try { // try from 00a6bbf0 to 00a6bbfb has its CatchHandler @ 00a6bc90 */
                    /* WARNING: Subroutine does not return */
    FUN_019143cc(iVar6,"thread constructor failed");
  }
                    /* try { // try from 00a6baac to 00a6bab3 has its CatchHandler @ 00a6bc44 */
  FUN_019144ec(&pStack_348);
  FUN_0191449c(&pStack_348);
                    /* try { // try from 00a6bac0 to 00a6bac7 has its CatchHandler @ 00a6bc40 */
  FUN_01910b30(plVar7 + 3);
  uVar1 = *(uint *)(plVar7 + 0xe);
  if ((uVar1 >> 1 & 1) != 0) {
                    /* try { // try from 00a6bbfc to 00a6bc03 has its CatchHandler @ 00a6bc30 */
                    /* WARNING: Subroutine does not return */
    FUN_006c4d64(1);
  }
  FUN_0192a820(1,plVar7 + 1);
  *(uint *)(plVar7 + 0xe) = uVar1 | 2;
  FUN_01910b6c(plVar7 + 3);
  lVar10 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1);
  if (lVar10 == 0) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
  }
  FUN_00a6d4b8(&local_250);
  if (local_388 != (void *)0x0) {
    local_380 = local_388;
    free(local_388);
  }
  puVar9 = local_3a0;
  if (local_3a0 != (undefined8 *)0x0) {
    while (puVar3 = local_398, puVar3 != puVar9) {
      local_398 = puVar3 + -4;
      __ptr = (void *)*local_398;
      if (__ptr != (void *)0x0) {
        puVar3[-3] = __ptr;
        free(__ptr);
      }
    }
    local_398 = puVar9;
    free(local_3a0);
  }
  if (local_3b8 != (void *)0x0) {
    local_3b0 = local_3b8;
    free(local_3b8);
  }
  if (local_368 != (void *)0x0) {
    local_360 = local_368;
    free(local_368);
  }
  FUN_00ee0dfc(auStack_340);
  if (*(char *)(param_2 + 0x48) != '\0') {
                    /* try { // try from 00a6bbac to 00a6bbb3 has its CatchHandler @ 00a6bc08 */
    FUN_018f59c8(plVar7);
  }
  *param_1 = plVar7;
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a6bdb0  FUN_00a6bdb0  size=20

void FUN_00a6bdb0(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998730 + 0x10);
  FUN_01910d74(param_1 + 1);
  return;
}


// ==== 00a6bdc4  FUN_00a6bdc4  size=40

void FUN_00a6bdc4(long *param_1)

{
  *param_1 = (long)(PTR_DAT_01998730 + 0x10);
  FUN_01910d74(param_1 + 1);
  free(param_1);
  return;
}


// ==== 00a6bdec  FUN_00a6bdec  size=56

void FUN_00a6bdec(long *param_1)

{
  void *__ptr;
  
                    /* try { // try from 00a6bdf4 to 00a6bdf7 has its CatchHandler @ 00a6be24 */
  FUN_018f59c8();
  if (((*(byte *)(param_1 + 0xe) & 1) != 0) && (__ptr = (void *)param_1[0x11], __ptr != (void *)0x0)
     ) {
    param_1[0x12] = (long)__ptr;
    free(__ptr);
  }
                    /* WARNING: Could not recover jumptable at 0x00a6be20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00a6be28  FUN_00a6be28  size=72

void FUN_00a6be28(long param_1)

{
  undefined1 auStack_48 [16];
  void *local_38;
  void *local_30;
  
                    /* try { // try from 00a6be3c to 00a6be43 has its CatchHandler @ 00a6be8c */
  FUN_00a6bfa4(auStack_48,param_1 + 0xa0);
                    /* try { // try from 00a6be44 to 00a6be4f has its CatchHandler @ 00a6be70 */
  FUN_00a6bee4(param_1,auStack_48);
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  return;
}


// ==== 00a6bee4  FUN_00a6bee4  size=172

void FUN_00a6bee4(long param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  long lVar2;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar2 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      uVar1 = *(undefined4 *)(param_2 + 1);
      *(undefined8 *)(param_1 + 0x90) = 0;
      *(undefined8 *)(param_1 + 0x98) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
      *(undefined4 *)(param_1 + 0x80) = uVar1;
      *(undefined8 *)(param_1 + 0x88) = param_2[2];
      *(undefined8 *)(param_1 + 0x90) = param_2[3];
      *(undefined8 *)(param_1 + 0x98) = param_2[4];
      param_2[2] = 0;
      param_2[3] = 0;
      param_2[4] = 0;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00a6bf88 to 00a6bf8f has its CatchHandler @ 00a6bf90 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00a6bfa4  FUN_00a6bfa4  size=412

void FUN_00a6bfa4(undefined8 *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long lVar9;
  long *local_d8;
  undefined1 auStack_d0 [8];
  int local_c8;
  long local_c0;
  long lStack_b8;
  long local_70;
  long lStack_68;
  long local_58;
  
  lVar5 = tpidr_el0;
  local_58 = *(long *)(lVar5 + 0x28);
  lVar2 = *param_2;
  lVar4 = param_2[1];
  lVar9 = param_2[2];
  *param_1 = 0xffffffffffffffff;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  local_70 = lVar4;
  lStack_68 = lVar9;
  if (lVar9 != 0 || lVar4 != 0) {
    lVar1 = lVar2 + 8;
    do {
                    /* try { // try from 00a6c024 to 00a6c02b has its CatchHandler @ 00a6c198 */
      FUN_01910b30(lVar1);
      plVar7 = *(long **)(lVar2 + 0x30);
                    /* try { // try from 00a6c038 to 00a6c043 has its CatchHandler @ 00a6c1a0 */
      (**(code **)(*plVar7 + 0x78))(&local_d8,plVar7,&local_70);
      FUN_01910b6c(lVar1);
      plVar6 = local_d8;
      local_d8 = (long *)0x0;
                    /* try { // try from 00a6c054 to 00a6c05f has its CatchHandler @ 00a6c144 */
      FUN_00978688(auStack_d0,plVar6);
      plVar7 = local_d8;
      if ((plVar6 != (long *)0x0) &&
         (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar6 + 1), plVar7 = local_d8, lVar8 == 0)) {
        (**(code **)(*plVar6 + 0x10))(plVar6);
        plVar7 = local_d8;
      }
      local_d8 = plVar7;
      if ((plVar7 != (long *)0x0) &&
         (lVar8 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1), lVar8 == 0)) {
        (**(code **)(*plVar7 + 0x10))(plVar7);
      }
      if ((local_70 == lVar4) && (lStack_68 == lVar9)) {
        *(int *)(param_1 + 1) = local_c8;
      }
      if (local_c8 != 0) {
        if (param_1[2] == param_1[3]) {
          *(undefined4 *)(param_1 + 1) = 0;
        }
        break;
      }
      uVar3 = param_1[3];
      lStack_68 = lStack_b8;
      local_70 = local_c0;
      if (uVar3 < (ulong)param_1[4]) {
        FUN_00ec75f8(uVar3,&local_c0);
        param_1[3] = uVar3 + 0x50;
      }
      else {
                    /* try { // try from 00a6c0f0 to 00a6c0fb has its CatchHandler @ 00a6c140 */
        FUN_00951a74(param_1 + 2,&local_c0);
      }
    } while (lStack_68 != 0 || local_70 != 0);
  }
  if (*(long *)(lVar5 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a6c1c4  FUN_00a6c1c4  size=112

undefined8 FUN_00a6c1c4(undefined8 *param_1)

{
  pthread_key_t *ppVar1;
  void *pvVar2;
  code *pcVar3;
  
                    /* try { // try from 00a6c1d0 to 00a6c1d3 has its CatchHandler @ 00a6c234 */
  ppVar1 = (pthread_key_t *)FUN_019145b0();
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
                    /* try { // try from 00a6c1e0 to 00a6c1ff has its CatchHandler @ 00a6c240 */
  pthread_setspecific(*ppVar1,pvVar2);
  pcVar3 = (code *)param_1[1];
  if ((param_1[2] & 1) != 0) {
    pcVar3 = *(code **)(pcVar3 + *(long *)(param_1[3] + ((long)param_1[2] >> 1)));
  }
  (*pcVar3)();
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_019146ec(pvVar2);
    free(pvVar2);
  }
  free(param_1);
  return 0;
}


// ==== 00a6c270  FUN_00a6c270  size=48

void FUN_00a6c270(long *param_1)

{
                    /* try { // try from 00a6c278 to 00a6c27b has its CatchHandler @ 00a6c2a0 */
  FUN_018f59c8();
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    FUN_00951cd8(param_1 + 0x12);
  }
                    /* WARNING: Could not recover jumptable at 0x00a6c29c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00a6c2a4  FUN_00a6c2a4  size=108

void FUN_00a6c2a4(long param_1)

{
  long lVar1;
  undefined1 auStack_200 [16];
  undefined1 auStack_1f0 [440];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
                    /* try { // try from 00a6c2c8 to 00a6c2cf has its CatchHandler @ 00a6c320 */
  FUN_00a6c4b8(auStack_200,param_1 + 0x240);
                    /* try { // try from 00a6c2d0 to 00a6c2df has its CatchHandler @ 00a6c30c */
  FUN_00a6c37c(param_1,auStack_200);
  FUN_00951cd8(auStack_1f0);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a6c37c  FUN_00a6c37c  size=296

void FUN_00a6c37c(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar1 == 0) {
      *(undefined8 *)(param_1 + 0x80) = *param_2;
      *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 1);
      FUN_00ee0ea8(param_1 + 0x90,param_2 + 2);
      FUN_00ec9e54(param_1 + 0x180,param_2 + 0x20);
      *(undefined8 *)(param_1 + 0x1a0) = 0;
      *(undefined8 *)(param_1 + 0x1a8) = 0;
      *(undefined8 *)(param_1 + 0x1b0) = 0;
      *(undefined8 *)(param_1 + 0x1a0) = param_2[0x24];
      *(undefined8 *)(param_1 + 0x1a8) = param_2[0x25];
      *(undefined8 *)(param_1 + 0x1b0) = param_2[0x26];
      param_2[0x24] = 0;
      param_2[0x25] = 0;
      param_2[0x26] = 0;
      FUN_00ee4a98(param_1 + 0x1b8,param_2 + 0x27);
      *(undefined8 *)(param_1 + 0x210) = 0;
      *(undefined8 *)(param_1 + 0x208) = 0;
      *(undefined8 *)(param_1 + 0x218) = 0;
      *(undefined8 *)(param_1 + 0x208) = param_2[0x31];
      *(undefined8 *)(param_1 + 0x210) = param_2[0x32];
      *(undefined8 *)(param_1 + 0x218) = param_2[0x33];
      param_2[0x31] = 0;
      param_2[0x32] = 0;
      param_2[0x33] = 0;
      *(undefined8 *)(param_1 + 0x228) = 0;
      *(undefined8 *)(param_1 + 0x220) = 0;
      *(undefined8 *)(param_1 + 0x230) = 0;
      *(undefined8 *)(param_1 + 0x220) = param_2[0x34];
      *(undefined8 *)(param_1 + 0x228) = param_2[0x35];
      *(undefined8 *)(param_1 + 0x230) = param_2[0x36];
      param_2[0x34] = 0;
      param_2[0x35] = 0;
      param_2[0x36] = 0;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00a6c49c to 00a6c4a3 has its CatchHandler @ 00a6c4a4 */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00a6c4b8  FUN_00a6c4b8  size=1308

void FUN_00a6c4b8(undefined8 *param_1,long *param_2)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 uVar5;
  void *pvVar6;
  long lVar7;
  ulong uVar8;
  void *pvVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  long *local_260;
  long *plStack_258;
  undefined8 local_250;
  undefined8 *puStack_248;
  undefined8 *local_240;
  undefined8 local_238;
  long *local_228 [2];
  void *local_218;
  void *local_210;
  undefined8 *local_200;
  undefined8 *local_1f8;
  void *local_1e8;
  void *local_1e0;
  undefined1 auStack_1c8 [16];
  void *local_1b8;
  void *pvStack_1b0;
  undefined8 local_1a8;
  undefined1 auStack_1a0 [16];
  void *local_190;
  void *local_188;
  long local_170;
  long lStack_168;
  undefined1 auStack_160 [8];
  undefined4 local_158;
  undefined1 auStack_150 [248];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  plVar2 = (long *)*param_2;
  local_170 = param_2[1];
  lStack_168 = param_2[2];
  *param_1 = 0xffffffffffffffff;
  FUN_00ee0db8(param_1 + 2);
  puVar12 = param_1 + 0x31;
  plVar1 = plVar2 + 1;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  *(undefined1 *)(param_1 + 0x23) = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0;
  param_1[0x24] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x28] = 0;
  param_1[0x2b] = 0;
  param_1[0x2a] = 0;
  param_1[0x2d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2f] = 0;
  param_1[0x2e] = 0;
  *(undefined4 *)((long)param_1 + 0x17f) = 0;
  param_1[0x32] = 0;
  *puVar12 = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x36] = 0;
  param_1[0x35] = 0;
                    /* try { // try from 00a6c534 to 00a6c53b has its CatchHandler @ 00a6ccc0 */
  FUN_01910b30(plVar1);
                    /* try { // try from 00a6c548 to 00a6c553 has its CatchHandler @ 00a6cca4 */
  (**(code **)(*(long *)plVar2[6] + 0x68))(local_228,(long *)plVar2[6],&local_170);
  FUN_01910b6c(plVar1);
  plVar4 = local_228[0];
  local_228[0] = (long *)0x0;
                    /* try { // try from 00a6c564 to 00a6c56f has its CatchHandler @ 00a6cc44 */
  FUN_009784e8(auStack_160,plVar4);
  if ((plVar4 != (long *)0x0) && (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar7 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
  }
  plVar4 = local_228[0];
  if ((local_228[0] != (long *)0x0) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_228[0] + 1), lVar7 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
  }
                    /* try { // try from 00a6c5bc to 00a6c5c3 has its CatchHandler @ 00a6cc24 */
  FUN_01910b30(plVar1);
                    /* try { // try from 00a6c5d0 to 00a6c5db has its CatchHandler @ 00a6cc14 */
  (**(code **)(*(long *)plVar2[6] + 0x80))(local_228,(long *)plVar2[6],&local_170);
  FUN_01910b6c(plVar1);
  plVar4 = local_228[0];
  local_228[0] = (long *)0x0;
                    /* try { // try from 00a6c5ec to 00a6c5f7 has its CatchHandler @ 00a6cbc0 */
  FUN_009785b8(auStack_1a0,plVar4);
  if ((plVar4 != (long *)0x0) && (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar7 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
  }
  plVar4 = local_228[0];
  if ((local_228[0] != (long *)0x0) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_228[0] + 1), lVar7 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
  }
                    /* try { // try from 00a6c64c to 00a6c65b has its CatchHandler @ 00a6cba8 */
  (**(code **)(*plVar2 + 0x38))(local_228,plVar2,&local_170);
  plVar4 = local_228[0];
  local_228[0] = (long *)0x0;
                    /* try { // try from 00a6c664 to 00a6c66f has its CatchHandler @ 00a6cb54 */
  FUN_00a6ccd4(auStack_1c8,plVar4);
  if ((plVar4 != (long *)0x0) && (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar7 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
  }
  plVar4 = local_228[0];
  if ((local_228[0] != (long *)0x0) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_228[0] + 1), lVar7 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
  }
                    /* try { // try from 00a6c6bc to 00a6c6c3 has its CatchHandler @ 00a6cb3c */
  FUN_01910b30(plVar1);
                    /* try { // try from 00a6c6d0 to 00a6c6db has its CatchHandler @ 00a6cb2c */
  (**(code **)(*(long *)plVar2[6] + 0x90))(&local_260,(long *)plVar2[6],&local_170);
  FUN_01910b6c(plVar1);
  plVar4 = local_260;
  local_260 = (long *)0x0;
                    /* try { // try from 00a6c6ec to 00a6c6f7 has its CatchHandler @ 00a6cad8 */
  FUN_0092c098(local_228,plVar4);
  if ((plVar4 != (long *)0x0) && (lVar7 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar7 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
  }
  plVar4 = local_260;
  if ((local_260 != (long *)0x0) &&
     (lVar7 = FUN_0192a880(0xffffffffffffffff,local_260 + 1), lVar7 == 0)) {
    (**(code **)(*plVar4 + 0x10))(plVar4);
  }
  puStack_248 = (undefined8 *)0x0;
  local_250 = 0;
  local_238 = 0;
  local_240 = (undefined8 *)0x0;
  plStack_258 = (long *)0x0;
  local_260 = (long *)0x0;
                    /* try { // try from 00a6c750 to 00a6c757 has its CatchHandler @ 00a6c9e4 */
  FUN_01910b30(plVar1);
                    /* try { // try from 00a6c75c to 00a6c76b has its CatchHandler @ 00a6c9d4 */
  uVar8 = FUN_00ac8504(1,&local_170,plVar2[7],plVar2[6],&local_260);
  FUN_01910b6c(plVar1);
  *(undefined4 *)(param_1 + 1) = local_158;
  FUN_00ee0fcc(param_1 + 2,auStack_150);
  FUN_00ecdedc(param_1 + 0x20,&local_190);
  pvVar9 = (void *)param_1[0x24];
  if (pvVar9 != (void *)0x0) {
    param_1[0x25] = pvVar9;
    free(pvVar9);
    param_1[0x24] = 0;
    param_1[0x25] = 0;
    param_1[0x26] = 0;
  }
  uVar5 = local_1a8;
  pvVar6 = pvStack_1b0;
  pvVar9 = local_1b8;
  local_1b8 = (void *)0x0;
  pvStack_1b0 = (void *)0x0;
  local_1a8 = 0;
  param_1[0x25] = pvVar6;
  param_1[0x24] = pvVar9;
  param_1[0x26] = uVar5;
  FUN_00ee4b24(param_1 + 0x27,&local_218);
  puVar10 = puStack_248;
  if ((uVar8 & 1) == 0) {
    puVar12 = local_240;
    if (puStack_248 != (undefined8 *)0x0) {
      while (puVar11 = puVar12, puVar11 != puVar10) {
        puVar12 = puVar11 + -4;
        pvVar9 = (void *)*puVar12;
        if (pvVar9 != (void *)0x0) {
          puVar11[-3] = pvVar9;
          free(pvVar9);
        }
      }
      local_240 = puVar10;
      free(puStack_248);
    }
  }
  else {
    pvVar9 = (void *)*puVar12;
    if (pvVar9 != (void *)0x0) {
      param_1[0x32] = pvVar9;
      free(pvVar9);
      *puVar12 = 0;
      param_1[0x32] = 0;
      param_1[0x33] = 0;
    }
    uVar5 = local_250;
    plVar2 = plStack_258;
    plVar1 = local_260;
    plStack_258 = (long *)0x0;
    local_250 = 0;
    local_260 = (long *)0x0;
    param_1[0x32] = plVar2;
    *puVar12 = plVar1;
    puVar12 = (undefined8 *)param_1[0x34];
    param_1[0x33] = uVar5;
    if (puVar12 != (undefined8 *)0x0) {
      puVar11 = (undefined8 *)param_1[0x35];
      puVar10 = puVar12;
      if (puVar11 != puVar12) {
        do {
          puVar10 = puVar11 + -4;
          pvVar9 = (void *)*puVar10;
          if (pvVar9 != (void *)0x0) {
            puVar11[-3] = pvVar9;
            free(pvVar9);
          }
          puVar11 = puVar10;
        } while (puVar12 != puVar10);
        puVar10 = (undefined8 *)param_1[0x34];
      }
      param_1[0x35] = puVar12;
      free(puVar10);
      param_1[0x34] = 0;
      param_1[0x35] = 0;
      param_1[0x36] = 0;
    }
    uVar5 = local_238;
    puVar10 = local_240;
    puVar12 = puStack_248;
    puStack_248 = (undefined8 *)0x0;
    local_240 = (undefined8 *)0x0;
    local_238 = 0;
    param_1[0x35] = puVar10;
    param_1[0x34] = puVar12;
    param_1[0x36] = uVar5;
  }
  if (local_260 != (long *)0x0) {
    plStack_258 = local_260;
    free(local_260);
  }
  if (local_1e8 != (void *)0x0) {
    local_1e0 = local_1e8;
    free(local_1e8);
  }
  puVar12 = local_200;
  if (local_200 != (undefined8 *)0x0) {
    while (puVar10 = local_1f8, puVar10 != puVar12) {
      local_1f8 = puVar10 + -4;
      pvVar9 = (void *)*local_1f8;
      if (pvVar9 != (void *)0x0) {
        puVar10[-3] = pvVar9;
        free(pvVar9);
      }
    }
    local_1f8 = puVar12;
    free(local_200);
  }
  if (local_218 != (void *)0x0) {
    local_210 = local_218;
    free(local_218);
  }
  if (local_1b8 != (void *)0x0) {
    pvStack_1b0 = local_1b8;
    free(local_1b8);
  }
  if (local_190 != (void *)0x0) {
    local_188 = local_190;
    free(local_190);
  }
  FUN_00ee0dfc(auStack_150);
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a6ccd4  FUN_00a6ccd4  size=216

void FUN_00a6ccd4(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00a6cd00 to 00a6cd0b has its CatchHandler @ 00a6cd94 */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    uVar1 = *(undefined8 *)(param_2 + 0x88);
    param_1[3] = *(undefined8 *)(param_2 + 0x90);
    param_1[2] = uVar1;
    param_1[4] = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(param_2 + 0x88) = 0;
    *(undefined8 *)(param_2 + 0x90) = 0;
    *(undefined8 *)(param_2 + 0x98) = 0;
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00a6cd7c to 00a6cd83 has its CatchHandler @ 00a6cd84 */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00a6cd7c with catch @ 00a6cd84 */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00a6cdb0  FUN_00a6cdb0  size=112

undefined8 FUN_00a6cdb0(undefined8 *param_1)

{
  pthread_key_t *ppVar1;
  void *pvVar2;
  code *pcVar3;
  
                    /* try { // try from 00a6cdbc to 00a6cdbf has its CatchHandler @ 00a6ce20 */
  ppVar1 = (pthread_key_t *)FUN_019145b0();
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
                    /* try { // try from 00a6cdcc to 00a6cdeb has its CatchHandler @ 00a6ce2c */
  pthread_setspecific(*ppVar1,pvVar2);
  pcVar3 = (code *)param_1[1];
  if ((param_1[2] & 1) != 0) {
    pcVar3 = *(code **)(pcVar3 + *(long *)(param_1[3] + ((long)param_1[2] >> 1)));
  }
  (*pcVar3)();
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_019146ec(pvVar2);
    free(pvVar2);
  }
  free(param_1);
  return 0;
}


// ==== 00a6ce5c  FUN_00a6ce5c  size=72

void FUN_00a6ce5c(long *param_1)

{
  void *pvVar1;
  
                    /* try { // try from 00a6ce64 to 00a6ce67 has its CatchHandler @ 00a6cea4 */
  FUN_018f59c8();
  if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
    pvVar1 = (void *)param_1[0x15];
    if (pvVar1 != (void *)0x0) {
      param_1[0x16] = (long)pvVar1;
      free(pvVar1);
    }
    pvVar1 = (void *)param_1[0x11];
    if (pvVar1 != (void *)0x0) {
      param_1[0x12] = (long)pvVar1;
      free(pvVar1);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00a6cea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00a6cea8  FUN_00a6cea8  size=88

void FUN_00a6cea8(long param_1)

{
  undefined1 auStack_68 [16];
  void *local_58;
  void *local_50;
  void *local_38;
  void *local_30;
  
                    /* try { // try from 00a6cebc to 00a6cec3 has its CatchHandler @ 00a6cf2c */
  FUN_00a6d050(auStack_68,param_1 + 0xc0);
                    /* try { // try from 00a6cec4 to 00a6cecf has its CatchHandler @ 00a6cf00 */
  FUN_00a6cf84(param_1,auStack_68);
  if (local_38 != (void *)0x0) {
    local_30 = local_38;
    free(local_38);
  }
  if (local_58 != (void *)0x0) {
    local_50 = local_58;
    free(local_58);
  }
  return;
}


// ==== 00a6cf84  FUN_00a6cf84  size=184

void FUN_00a6cf84(long param_1,undefined8 *param_2)

{
  long lVar1;
  undefined8 local_28;
  
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_28 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_28);
    if (lVar1 == 0) {
      *(undefined8 *)(param_1 + 0x78) = *param_2;
      *(undefined4 *)(param_1 + 0x80) = *(undefined4 *)(param_2 + 1);
      FUN_00ec8074(param_1 + 0x88,param_2 + 2);
      *(undefined8 *)(param_1 + 0xa8) = 0;
      *(undefined8 *)(param_1 + 0xb0) = 0;
      *(undefined8 *)(param_1 + 0xb8) = 0;
      *(undefined8 *)(param_1 + 0xa8) = param_2[6];
      *(undefined8 *)(param_1 + 0xb0) = param_2[7];
      *(undefined8 *)(param_1 + 0xb8) = param_2[8];
      param_2[6] = 0;
      param_2[7] = 0;
      param_2[8] = 0;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00a6d034 to 00a6d03b has its CatchHandler @ 00a6d03c */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00a6d050  FUN_00a6d050  size=480

void FUN_00a6d050(undefined8 *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long *plVar3;
  long lVar4;
  void *__ptr;
  long *local_c0;
  long *local_b8 [2];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined1 auStack_90 [8];
  undefined4 local_88;
  void *local_80;
  void *local_78;
  long local_60;
  long lStack_58;
  long local_50;
  long lStack_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  plVar1 = (long *)*param_2;
  local_60 = param_2[1];
  lStack_58 = param_2[2];
  *param_1 = 0xffffffffffffffff;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[8] = 0;
                    /* try { // try from 00a6d098 to 00a6d09f has its CatchHandler @ 00a6d300 */
  FUN_01910b30(plVar1 + 1);
                    /* try { // try from 00a6d0ac to 00a6d0b7 has its CatchHandler @ 00a6d2f0 */
  (**(code **)(*(long *)plVar1[6] + 0xb0))(local_b8,(long *)plVar1[6],&local_60);
  FUN_01910b6c(plVar1 + 1);
  plVar3 = local_b8[0];
  local_b8[0] = (long *)0x0;
                    /* try { // try from 00a6d0c8 to 00a6d0d3 has its CatchHandler @ 00a6d29c */
  FUN_00a6d33c(auStack_90,plVar3);
  if ((plVar3 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar3 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar3 + 0x10))(plVar3);
  }
  plVar3 = local_b8[0];
  if ((local_b8[0] != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_b8[0] + 1), lVar4 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
  }
  lStack_48 = *(long *)((long)local_80 + 0x58);
  local_50 = *(long *)((long)local_80 + 0x50);
  if ((local_50 != 0) || (lStack_48 != 0)) {
                    /* try { // try from 00a6d144 to 00a6d153 has its CatchHandler @ 00a6d284 */
    (**(code **)(*plVar1 + 0x38))(&local_c0,plVar1,&local_50);
    plVar1 = local_c0;
    local_c0 = (long *)0x0;
                    /* try { // try from 00a6d15c to 00a6d167 has its CatchHandler @ 00a6d230 */
    FUN_00a6ccd4(local_b8,plVar1);
    if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0)
       ) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
    }
    plVar1 = local_c0;
    if ((local_c0 != (long *)0x0) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,local_c0 + 1), lVar4 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
    }
    __ptr = (void *)param_1[6];
    if (__ptr != (void *)0x0) {
      param_1[7] = __ptr;
      free(__ptr);
      param_1[6] = 0;
      param_1[7] = 0;
      param_1[8] = 0;
    }
    param_1[7] = uStack_a0;
    param_1[6] = local_a8;
    param_1[8] = local_98;
  }
  *(undefined4 *)(param_1 + 1) = local_88;
  FUN_00ec80b8(param_1 + 2,&local_80);
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a6d33c  FUN_00a6d33c  size=204

void FUN_00a6d33c(undefined8 *param_1,long param_2)

{
  undefined8 uVar1;
  long lVar2;
  undefined1 auStack_48 [8];
  long local_40;
  char local_38;
  undefined8 local_28;
  
  local_40 = param_2 + 0x18;
  local_38 = '\x01';
  FUN_01910b30();
                    /* try { // try from 00a6d368 to 00a6d373 has its CatchHandler @ 00a6d3f0 */
  FUN_018f5960(param_2,&local_40);
  local_28 = 0;
  lVar2 = *(long *)(param_2 + 0x10);
  FUN_018f5594(&local_28);
  if (lVar2 == 0) {
    *param_1 = *(undefined8 *)(param_2 + 0x78);
    *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 0x80);
    FUN_00ec8074(param_1 + 2,param_2 + 0x88);
    if (local_38 != '\0') {
      FUN_01910b6c(local_40);
    }
    return;
  }
  FUN_018f559c(auStack_48,(long *)(param_2 + 0x10));
                    /* try { // try from 00a6d3d8 to 00a6d3df has its CatchHandler @ 00a6d3e0 */
  uVar1 = FUN_018f560c(auStack_48);
                    /* catch() { ... } // from try @ 00a6d3d8 with catch @ 00a6d3e0 */
  FUN_018f5594(auStack_48);
  if (local_38 != '\0') {
    FUN_01910b6c(local_40);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar1);
}


// ==== 00a6d40c  FUN_00a6d40c  size=112

undefined8 FUN_00a6d40c(undefined8 *param_1)

{
  pthread_key_t *ppVar1;
  void *pvVar2;
  code *pcVar3;
  
                    /* try { // try from 00a6d418 to 00a6d41b has its CatchHandler @ 00a6d47c */
  ppVar1 = (pthread_key_t *)FUN_019145b0();
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
                    /* try { // try from 00a6d428 to 00a6d447 has its CatchHandler @ 00a6d488 */
  pthread_setspecific(*ppVar1,pvVar2);
  pcVar3 = (code *)param_1[1];
  if ((param_1[2] & 1) != 0) {
    pcVar3 = *(code **)(pcVar3 + *(long *)(param_1[3] + ((long)param_1[2] >> 1)));
  }
  (*pcVar3)();
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_019146ec(pvVar2);
    free(pvVar2);
  }
  free(param_1);
  return 0;
}


// ==== 00a6d4b8  FUN_00a6d4b8  size=284

void FUN_00a6d4b8(long param_1)

{
  void *pvVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  puVar4 = *(undefined8 **)(param_1 + 0x1c8);
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 0x1d0);
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -4;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-3] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = *(undefined8 **)(param_1 + 0x1c8);
    }
    *(undefined8 **)(param_1 + 0x1d0) = puVar4;
    free(puVar2);
  }
  pvVar1 = *(void **)(param_1 + 0x1b0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x1b8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 400);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x198) = pvVar1;
    free(pvVar1);
  }
  puVar4 = *(undefined8 **)(param_1 + 0x178);
  if (puVar4 != (undefined8 *)0x0) {
    puVar3 = *(undefined8 **)(param_1 + 0x180);
    puVar2 = puVar4;
    if (puVar3 != puVar4) {
      do {
        puVar2 = puVar3 + -4;
        pvVar1 = (void *)*puVar2;
        if (pvVar1 != (void *)0x0) {
          puVar3[-3] = pvVar1;
          free(pvVar1);
        }
        puVar3 = puVar2;
      } while (puVar4 != puVar2);
      puVar2 = *(undefined8 **)(param_1 + 0x178);
    }
    *(undefined8 **)(param_1 + 0x180) = puVar4;
    free(puVar2);
  }
  pvVar1 = *(void **)(param_1 + 0x160);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x168) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x148);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x150) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x130);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x138) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x110);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x118) = pvVar1;
    free(pvVar1);
  }
  FUN_00ee0dfc(param_1 + 0x20);
  return;
}


// ==== 00a6d5d4  FUN_00a6d5d4  size=96

void FUN_00a6d5d4(long *param_1)

{
  *param_1 = (long)&PTR_FUN_0193e838;
  FUN_00a6d4b8(param_1 + 0x12);
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  return;
}


// ==== 00a6d634  FUN_00a6d634  size=104

void FUN_00a6d634(long *param_1)

{
  *param_1 = (long)&PTR_FUN_0193e838;
  FUN_00a6d4b8(param_1 + 0x12);
  *param_1 = (long)(PTR_DAT_01997cd0 + 0x10);
  FUN_018f5564(param_1 + 8);
  FUN_01910d74(param_1 + 3);
  FUN_018f5594(param_1 + 2);
  FUN_0068f824(param_1);
  free(param_1);
  return;
}


// ==== 00a6d69c  FUN_00a6d69c  size=32

void FUN_00a6d69c(long *param_1)

{
                    /* try { // try from 00a6d6a4 to 00a6d6a7 has its CatchHandler @ 00a6d6bc */
  FUN_018f59c8();
                    /* WARNING: Could not recover jumptable at 0x00a6d6b8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 8))(param_1);
  return;
}


// ==== 00a6d6c0  FUN_00a6d6c0  size=140

void FUN_00a6d6c0(long param_1)

{
  long lVar1;
  undefined1 auVar2 [16];
  undefined8 local_38;
  
                    /* try { // try from 00a6d6d8 to 00a6d6ef has its CatchHandler @ 00a6d75c */
  auVar2 = FUN_00a6d7a8(param_1 + 0x90);
  FUN_01910b30(param_1 + 0x18);
  if ((*(byte *)(param_1 + 0x70) & 1) == 0) {
    local_38 = 0;
    lVar1 = *(long *)(param_1 + 0x10);
    FUN_018f5594(&local_38);
    if (lVar1 == 0) {
      *(undefined1 (*) [16])(param_1 + 0x78) = auVar2;
      *(uint *)(param_1 + 0x70) = *(uint *)(param_1 + 0x70) | 5;
      FUN_018f547c(param_1 + 0x40);
      FUN_01910b6c(param_1 + 0x18);
      return;
    }
  }
                    /* try { // try from 00a6d744 to 00a6d74b has its CatchHandler @ 00a6d74c */
                    /* WARNING: Subroutine does not return */
  FUN_006c4d64(2);
}


// ==== 00a6d7a8  FUN_00a6d7a8  size=868

undefined1  [16] FUN_00a6d7a8(long *param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined1 auVar6 [16];
  long *local_58;
  long local_50;
  long lStack_48;
  
  lVar5 = *param_1;
  local_50 = param_1[1];
  lStack_48 = param_1[2];
  lVar4 = lVar5 + 8;
  FUN_01910b30(lVar4);
                    /* try { // try from 00a6d7e8 to 00a6d7f7 has its CatchHandler @ 00a6dbc4 */
  (**(code **)(**(long **)(lVar5 + 0x40) + 0x70))
            (&local_58,*(long **)(lVar5 + 0x40),&local_50,param_1 + 4);
  FUN_01910b6c(lVar4);
  plVar1 = local_58;
  local_58 = (long *)0x0;
                    /* try { // try from 00a6d808 to 00a6d80f has its CatchHandler @ 00a6db6c */
  auVar6 = FUN_00901734(plVar1);
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  plVar1 = local_58;
  if ((local_58 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar3 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  FUN_01910b30(lVar4);
                    /* try { // try from 00a6d87c to 00a6d88b has its CatchHandler @ 00a6db68 */
  (**(code **)(**(long **)(lVar5 + 0x40) + 0x88))
            (&local_58,*(long **)(lVar5 + 0x40),&local_50,param_1 + 0x22);
  FUN_01910b6c(lVar4);
  plVar1 = local_58;
  local_58 = (long *)0x0;
                    /* try { // try from 00a6d89c to 00a6d8a3 has its CatchHandler @ 00a6db44 */
  FUN_00901734(plVar1);
  if ((plVar1 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 != 0))
  {
    if (local_58 != (long *)0x0) goto LAB_00a6d8c0;
LAB_00a6d8d0:
    if (param_1[0x27] == param_1[0x26]) goto LAB_00a6d9a8;
  }
  else {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    if (local_58 == (long *)0x0) goto LAB_00a6d8d0;
LAB_00a6d8c0:
    plVar1 = local_58;
    lVar3 = FUN_0192a880(0xffffffffffffffff,local_58 + 1);
    if (lVar3 != 0) goto LAB_00a6d8d0;
    (**(code **)(*plVar1 + 0x10))(plVar1);
    if (param_1[0x27] == param_1[0x26]) goto LAB_00a6d9a8;
  }
  FUN_01910b30(lVar4);
                    /* try { // try from 00a6d8f8 to 00a6d907 has its CatchHandler @ 00a6db38 */
  (**(code **)(**(long **)(lVar5 + 0x40) + 0x20))
            (&local_58,*(long **)(lVar5 + 0x40),param_1 + 0x26,param_1 + 0x29);
  FUN_01910b6c(lVar4);
  plVar1 = local_58;
  local_58 = (long *)0x0;
                    /* try { // try from 00a6d918 to 00a6d91f has its CatchHandler @ 00a6db34 */
  FUN_00901734(plVar1);
  if ((plVar1 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  plVar1 = local_58;
  if ((local_58 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar3 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
LAB_00a6d9a8:
  FUN_01910b30(lVar4);
                    /* try { // try from 00a6d9c0 to 00a6d9cf has its CatchHandler @ 00a6db40 */
  (**(code **)(**(long **)(lVar5 + 0x40) + 0x98))
            (&local_58,*(long **)(lVar5 + 0x40),&local_50,param_1 + 0x2c);
  FUN_01910b6c(lVar4);
  plVar2 = local_58;
  local_58 = (long *)0x0;
                    /* try { // try from 00a6d9e0 to 00a6d9e7 has its CatchHandler @ 00a6db3c */
  FUN_00901734(plVar2);
  plVar1 = local_58;
  if ((plVar2 != (long *)0x0) &&
     (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), plVar1 = local_58, lVar3 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    plVar1 = local_58;
  }
  local_58 = plVar1;
  if ((plVar1 == (long *)0x0) || (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar3 != 0))
  {
    if (param_1[0x37] == param_1[0x36]) {
      return auVar6;
    }
  }
  else {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    if (param_1[0x37] == param_1[0x36]) {
      return auVar6;
    }
  }
  FUN_01910b30(lVar4);
                    /* try { // try from 00a6da3c to 00a6da4b has its CatchHandler @ 00a6db30 */
  (**(code **)(**(long **)(lVar5 + 0x40) + 0x58))
            (&local_58,*(long **)(lVar5 + 0x40),param_1 + 0x36,param_1 + 0x39);
  FUN_01910b6c(lVar4);
  plVar1 = local_58;
  local_58 = (long *)0x0;
                    /* try { // try from 00a6da5c to 00a6da63 has its CatchHandler @ 00a6db0c */
  FUN_00901734(plVar1);
  if ((plVar1 != (long *)0x0) && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0))
  {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  plVar1 = local_58;
  if ((local_58 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_58 + 1), lVar4 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  return auVar6;
}


// ==== 00a6dbd8  FUN_00a6dbd8  size=112

undefined8 FUN_00a6dbd8(undefined8 *param_1)

{
  pthread_key_t *ppVar1;
  void *pvVar2;
  code *pcVar3;
  
                    /* try { // try from 00a6dbe4 to 00a6dbe7 has its CatchHandler @ 00a6dc48 */
  ppVar1 = (pthread_key_t *)FUN_019145b0();
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
                    /* try { // try from 00a6dbf4 to 00a6dc13 has its CatchHandler @ 00a6dc54 */
  pthread_setspecific(*ppVar1,pvVar2);
  pcVar3 = (code *)param_1[1];
  if ((param_1[2] & 1) != 0) {
    pcVar3 = *(code **)(pcVar3 + *(long *)(param_1[3] + ((long)param_1[2] >> 1)));
  }
  (*pcVar3)();
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_019146ec(pvVar2);
    free(pvVar2);
  }
  free(param_1);
  return 0;
}


// ==== 00a6dcc4  FUN_00a6dcc4  size=1576

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a6dcc4(long *param_1,long param_2,undefined4 *param_3,undefined8 *param_4,float *param_5,
                 float *param_6,int *param_7,float *param_8,uint param_9)

{
  long *plVar1;
  float *pfVar2;
  undefined8 uVar3;
  undefined *puVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  void *__s;
  long lVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  size_t __n;
  int *piVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float local_f8;
  float fStack_f4;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  int local_b8 [2];
  undefined8 local_b0;
  int local_a8 [2];
  undefined8 local_a0;
  float local_98;
  
  fVar27 = *param_8;
  fVar28 = param_8[1];
  plVar1 = (long *)(param_2 + 0x5f0);
  iVar5 = (**(code **)(*(long *)(param_2 + 0x5f0) + 0x30))(plVar1);
  local_f0 = CONCAT44(local_f0._4_4_,*param_3) & 0xffffffff7fffffff;
  uVar7 = FUN_00b8849c(param_2,&local_f0);
  param_1[1] = 0;
  param_1[2] = 0;
  *param_1 = 0;
  if (uVar7 != 0) {
    if ((long)uVar7 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    uVar11 = uVar7 - 1 >> 6;
    lVar8 = uVar11 + 1;
    __s = (void *)FUN_0068b3fc(lVar8 * 8);
    param_1[1] = uVar7;
    param_1[2] = lVar8;
    __n = (uVar7 >> 6) * 8;
    uVar13 = 0;
    if (0x40 < uVar7) {
      uVar13 = uVar11;
    }
    *param_1 = (long)__s;
    *(undefined8 *)((long)__s + uVar13 * 8) = 0;
    memset(__s,0,__n);
    if ((uVar7 & 0x3f) != 0) {
      *(ulong *)((long)__s + __n) =
           *(ulong *)((long)__s + __n) &
           (0xffffffffffffffffU >> (-(uVar7 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
    }
  }
  if (*param_7 == -1) {
    *(undefined4 *)(param_4 + 4) = 0;
    param_4[1] = 0;
    *param_4 = 0;
    param_4[3] = 0;
    param_4[2] = 0;
    param_5[0] = 0.0;
    param_5[1] = 0.0;
    param_5[2] = 0.0;
    *param_6 = 0.0;
  }
  lVar8 = *(long *)(param_2 + 0x668) + (long)iVar5 * 0xb0;
  fVar14 = *(float *)(lVar8 + 0x68);
  local_98 = *(float *)(lVar8 + 0x5c) / fVar14;
  local_a0 = CONCAT44((float)((ulong)*(undefined8 *)(lVar8 + 0x54) >> 0x20) / fVar14,
                      (float)*(undefined8 *)(lVar8 + 0x54) / fVar14);
  fVar29 = *(float *)(lVar8 + 0x68);
  fVar14 = *(float *)(lVar8 + 0x6c);
  fVar30 = *(float *)(lVar8 + 0x54);
  fVar31 = *(float *)(lVar8 + 0x58);
  fVar32 = *(float *)(lVar8 + 0x5c);
  fVar17 = *(float *)(lVar8 + 0x78);
  fVar15 = *(float *)(lVar8 + 0x70);
  fVar19 = *(float *)(lVar8 + 0x74);
  fVar21 = *(float *)(lVar8 + 0x80);
  fVar18 = *(float *)(lVar8 + 0x7c);
  local_f0 = CONCAT44(local_f0._4_4_,*param_3) & 0xffffffff7fffffff;
                    /* try { // try from 00a6de50 to 00a6de5b has its CatchHandler @ 00a6e2ec */
  iVar5 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_f0);
  puVar4 = PTR_DAT_0199ad30;
  piVar12 = (int *)(*(long *)(param_2 + 0x668) + (long)iVar5 * 0xb0 + 0x90);
  if (((*PTR_DAT_0199ad28 & 1) == 0) && (iVar5 = FUN_0192134c(PTR_DAT_0199ad28), iVar5 != 0)) {
    *(undefined4 *)puVar4 = 0xffffffff;
    FUN_01921464(PTR_DAT_0199ad28);
  }
  uVar3 = _UNK_00415c78;
  uVar7 = _DAT_00415c70;
  local_a8[0] = *piVar12;
  if (local_a8[0] != *(int *)puVar4) {
    fVar29 = 1.0 / fVar29;
    fVar14 = fVar14 * fVar29;
    fVar17 = fVar17 * fVar29;
    fVar15 = fVar15 * fVar29;
    fVar18 = fVar18 * fVar29;
    fVar19 = fVar19 * fVar29;
    fVar21 = fVar21 * fVar29;
    fVar30 = fVar29 * fVar29 * -fVar30;
    fVar31 = fVar29 * fVar29 * -fVar31;
    fVar29 = fVar29 * fVar29 * -fVar32;
    uVar13 = 0;
    do {
                    /* try { // try from 00a6df20 to 00a6df2b has its CatchHandler @ 00a6e2fc */
      iVar5 = (**(code **)(*(long *)(param_2 + 0x6f0) + 0x38))((long *)(param_2 + 0x6f0),local_a8);
      lVar8 = (long)iVar5;
      local_b0 = *(undefined8 *)(*(long *)(param_2 + 0x790) + lVar8 * 0x40 + 0x34);
                    /* try { // try from 00a6df40 to 00a6df4f has its CatchHandler @ 00a6e2f8 */
      FUN_00cb8590(local_b8,param_2,local_a8);
      if (local_b8[0] == -1) {
LAB_00a6e23c:
        lVar8 = *param_1;
        uVar11 = uVar13 >> 3 & 0x1ffffffffffffff8;
        uVar10 = *(ulong *)(lVar8 + uVar11) | 1L << (uVar13 & 0x3f);
      }
      else {
                    /* try { // try from 00a6df64 to 00a6dfa3 has its CatchHandler @ 00a6e300 */
        iVar5 = (**(code **)(*(long *)(param_2 + 0x1e0) + 0x30))((long *)(param_2 + 0x1e0),local_b8)
        ;
        iVar5 = (**(code **)(*(long *)(param_2 + 0x7c0) + 0x30))
                          ((long *)(param_2 + 0x7c0),
                           *(long *)(param_2 + 0x290) + (long)iVar5 * 0x150 +
                           (long)*(char *)(*(long *)(param_2 + 0x790) + lVar8 * 0x40 + 0x3c) * 4 +
                           0x80);
        local_e0 = 0;
        uStack_e8 = uVar3;
        local_f0 = uVar7;
        local_d8 = 0;
        if ((int)local_b0 == -1) {
          local_e0 = 0;
          local_d8 = 0;
        }
        else {
                    /* try { // try from 00a6dfcc to 00a6dfd7 has its CatchHandler @ 00a6e2f0 */
          iVar6 = (**(code **)(*(long *)(param_2 + 0x3f0) + 0x30))
                            ((long *)(param_2 + 0x3f0),&local_b0);
          lVar9 = *(long *)(param_2 + 0x460) + (long)iVar6 * 0x120;
          uStack_e8 = *(undefined8 *)(lVar9 + 0x18);
          local_f0 = *(ulong *)(lVar9 + 0x10);
          local_e0 = *(undefined8 *)(lVar9 + 0x20);
          local_d8 = *(undefined4 *)(lVar9 + 0x28);
        }
        lVar9 = *(long *)(param_2 + 0x800) + (long)iVar5 * 0x30;
                    /* try { // try from 00a6e024 to 00a6e03b has its CatchHandler @ 00a6e2f4 */
        uVar11 = FUN_01699ff4(*(undefined8 *)(lVar9 + 0x20),&local_a0,&local_f0,lVar9,&local_f8,
                              &local_d0,0);
        if ((uVar11 & 1) != 0) {
          if ((param_9 & 1) != 0) {
            fVar32 = (float)local_c0;
            fVar16 = (float)((ulong)local_c0 >> 0x20);
            fVar20 = (float)uStack_c8;
            fVar22 = (float)((ulong)uStack_c8 >> 0x20);
            fVar23 = (float)local_d0;
            fVar24 = (float)((ulong)local_d0 >> 0x20);
            local_c0 = CONCAT44(fVar16 * fVar29 + fVar22 * fVar31 + fVar24 * fVar30,
                                fVar32 * fVar29 + fVar20 * fVar31 + fVar23 * fVar30);
            local_d0 = CONCAT44(fVar16 * fVar19 + fVar22 * fVar15 + fVar24 * fVar14,
                                fVar32 * fVar19 + fVar20 * fVar15 + fVar23 * fVar14);
            uStack_c8 = CONCAT44(fVar16 * fVar21 + fVar22 * fVar18 + fVar24 * fVar17,
                                 fVar32 * fVar21 + fVar20 * fVar18 + fVar23 * fVar17);
          }
          pfVar2 = (float *)(*(long *)(param_2 + 0x790) + lVar8 * 0x40);
          fVar26 = pfVar2[2];
          fVar25 = pfVar2[3];
          fVar23 = *pfVar2;
          fVar24 = pfVar2[1];
          fVar20 = fVar23 + (local_f8 - pfVar2[4]) * fVar26 * (fStack_f4 - pfVar2[5]);
          fVar22 = (local_f8 - pfVar2[4]) + fVar24 * (fStack_f4 - pfVar2[5]) * fVar25;
          fVar16 = fVar20 + fVar20 * fVar22 * fVar22;
          fVar32 = 1.0;
          if (fVar27 <= SQRT(fVar16)) {
            fVar32 = fVar27 / SQRT(fVar16);
          }
          if (fVar16 <= fVar28) {
            fVar33 = ABS(fVar16);
            if ((fVar33 < INFINITY) || (fVar33 != INFINITY && fVar33 >= INFINITY)) {
              fVar39 = fVar23 + (float)local_d0 * fVar26 * local_d0._4_4_;
              fVar34 = fVar24 + (float)local_d0 * local_d0._4_4_ * fVar25;
              fVar33 = fVar25 + uStack_c8._4_4_ * fVar24 * (float)uStack_c8;
              fVar24 = fVar24 + (float)local_c0 * local_c0._4_4_ * fVar25;
              fVar35 = fVar23 + (float)uStack_c8 * fVar26 * uStack_c8._4_4_;
              fVar23 = fVar23 + (float)local_c0 * fVar26 * local_c0._4_4_;
              fVar26 = fVar32 * fVar34;
              fVar36 = fVar32 * fVar33;
              fVar37 = fVar32 * fVar24;
              fVar25 = fVar32 * fVar39;
              fVar38 = fVar32 * fVar35;
              fVar32 = fVar32 * fVar23;
              *(float *)(param_4 + 4) = fVar23 + fVar32 * fVar24 * fVar37 + *(float *)(param_4 + 4);
              param_4[1] = CONCAT44((float)((ulong)param_4[1] >> 0x20) +
                                    fVar35 + fVar25 * fVar33 * fVar26,
                                    (float)param_4[1] + fVar39 + fVar32 * fVar34 * fVar37);
              *param_4 = CONCAT44((float)((ulong)*param_4 >> 0x20) +
                                  fVar39 + fVar38 * fVar34 * fVar36,
                                  (float)*param_4 + fVar39 + fVar25 * fVar34 * fVar26);
              param_4[3] = CONCAT44((float)((ulong)param_4[3] >> 0x20) +
                                    fVar23 + fVar38 * fVar24 * fVar36,
                                    (float)param_4[3] + fVar23 + fVar25 * fVar24 * fVar26);
              param_4[2] = CONCAT44((float)((ulong)param_4[2] >> 0x20) +
                                    fVar35 + fVar32 * fVar33 * fVar37,
                                    (float)param_4[2] + fVar35 + fVar38 * fVar33 * fVar36);
              *param_5 = fVar20 + fVar25 * fVar22 * fVar26 + *param_5;
              param_5[1] = fVar20 + fVar38 * fVar22 * fVar36 + param_5[1];
              param_5[2] = fVar20 + fVar32 * fVar22 * fVar37 + param_5[2];
              *param_6 = fVar16 + *param_6;
              goto LAB_00a6e23c;
            }
          }
        }
        uVar11 = uVar13 >> 3 & 0x1ffffffffffffff8;
        *param_6 = fVar28 + *param_6;
        lVar8 = *param_1;
        uVar10 = *(ulong *)(lVar8 + uVar11) & (1L << (uVar13 & 0x3f) ^ 0xffffffffffffffffU);
      }
      *(ulong *)(lVar8 + uVar11) = uVar10;
      if (local_a8[0] == *param_7) {
        return;
      }
      uVar13 = uVar13 + 1;
      piVar12 = (int *)(*(long *)(param_2 + 0x730) + (long)*piVar12 * 4);
      local_a8[0] = *piVar12;
    } while (local_a8[0] != *(int *)puVar4);
  }
  return;
}


// ==== 00a6e318  FUN_00a6e318  size=1288

undefined1  [16] FUN_00a6e318(long param_1,undefined8 *param_2,long param_3)

{
  long *plVar1;
  ushort uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined *puVar7;
  int iVar8;
  int iVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  int *piVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auVar32 [16];
  float fVar33;
  int local_98 [2];
  undefined8 local_88;
  
  plVar1 = (long *)(param_1 + 0x1e0);
  iVar8 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(plVar1);
  if ((*(int *)(*(long *)(param_1 + 0x290) + (long)iVar8 * 0x150 + 0x118) == 0) ||
     (FUN_00cb8418(&local_88,param_1,param_2), (int)local_88 == -1)) {
    lVar11 = 0;
    iVar8 = 0;
  }
  else {
    local_88 = *param_2;
    iVar8 = (**(code **)(*plVar1 + 0x38))(plVar1,&local_88);
    puVar7 = PTR_DAT_0199b7a8;
    piVar13 = (int *)(*(long *)(param_1 + 0x290) + (long)iVar8 * 0x150 + 0x110);
    if (((*PTR_DAT_0199b7b0 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_0199b7b0), iVar8 != 0)) {
      *(undefined8 *)puVar7 = 0xffffffffffffffff;
      FUN_01921464(PTR_DAT_0199b7b0);
    }
    iVar8 = 0;
    iVar14 = 0;
    while( true ) {
      if ((*piVar13 == *(int *)puVar7) && (piVar13[1] == *(int *)(puVar7 + 4))) break;
      local_88 = *(undefined8 *)piVar13;
      iVar9 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x30))(param_1 + 0x3f0,&local_88);
      lVar12 = (long)iVar9;
      lVar11 = (lVar12 + (long)iVar9 * 8) * 0x20;
      *(undefined1 *)(*(long *)(param_1 + 0x460) + lVar11 + 0x11a) = 1;
      FUN_00cb8418(local_98,param_1,*(long *)(param_1 + 0x460) + lVar11 + 0x30);
      if (local_98[0] == -1) {
        lVar11 = *(long *)(param_1 + 0x460) + lVar12 * 0x120;
LAB_00a6e408:
        iVar14 = iVar14 + 1;
        *(undefined1 *)(lVar11 + 0x11a) = 0;
      }
      else if (*(char *)(param_3 + 8) == '\0') {
        lVar11 = *(long *)(param_1 + 0x460);
        lVar10 = lVar11 + lVar12 * 0x120;
        uVar2 = *(ushort *)(lVar10 + 0x116);
        if (*(ushort *)(lVar10 + 0x114) <= *(ushort *)(lVar10 + 0x116)) {
          uVar2 = *(ushort *)(lVar10 + 0x114);
        }
        if ((*(ushort *)(lVar10 + 0x118) < 0x1389) &&
           ((float)*(ushort *)(lVar10 + 0x118) <= (float)uVar2 * 0.5)) {
          lVar10 = lVar11 + lVar12 * 0x120;
          fVar23 = *(float *)(lVar10 + 0x24);
          fVar22 = *(float *)(lVar10 + 0x28);
          fVar26 = *(float *)(lVar10 + 0x108);
          fVar27 = *(float *)(lVar10 + 0x104);
          fVar24 = *(float *)(lVar10 + 0x20);
          fVar25 = *(float *)(lVar10 + 0x100);
          fVar17 = -(float)*(undefined8 *)(lVar10 + 0x10);
          fVar18 = -(float)((ulong)*(undefined8 *)(lVar10 + 0x10) >> 0x20);
          fVar20 = -*(float *)(lVar10 + 0x18);
          fVar19 = *(float *)(lVar10 + 0x1c);
          fVar21 = SQRT(fVar25 + fVar25 * (fVar27 + fVar27 * fVar26 * fVar26));
          fVar28 = SQRT(fVar24 + fVar24 * (fVar23 + fVar23 * fVar22 * fVar22));
          if (fVar28 <= fVar21) {
            fVar28 = fVar21;
          }
          fVar21 = fVar17 * fVar17;
          fVar30 = fVar18 * fVar18;
          auVar5._4_4_ = fVar30;
          auVar5._0_4_ = fVar21;
          auVar5._8_4_ = fVar20 * fVar20;
          auVar5._12_4_ = fVar19 * fVar19;
          auVar6._4_4_ = fVar30;
          auVar6._0_4_ = fVar21;
          auVar6._8_4_ = fVar20 * fVar20;
          auVar6._12_4_ = fVar19 * fVar19;
          auVar32 = NEON_ext(auVar5,auVar6,8,1);
          fVar21 = SQRT(fVar21 + fVar30 + auVar32._0_4_ + auVar32._4_4_);
          fVar17 = fVar17 / fVar21;
          fVar18 = fVar18 / fVar21;
          fVar20 = fVar20 / fVar21;
          fVar19 = fVar19 / fVar21;
          fVar29 = fVar23 * fVar20 - fVar22 * fVar18;
          fVar31 = fVar22 * fVar17 - fVar24 * fVar20;
          fVar29 = fVar29 + fVar29;
          fVar33 = fVar24 * fVar18 - fVar23 * fVar17;
          fVar31 = fVar31 + fVar31;
          fVar33 = fVar33 + fVar33;
          fVar30 = *(float *)(lVar10 + 0xf0);
          fVar21 = *(float *)(lVar10 + 0xf4);
          fVar15 = *(float *)(lVar10 + 0xf8);
          fVar16 = *(float *)(lVar10 + 0xfc);
          fVar22 = (fVar31 * fVar17 - fVar29 * fVar18) + (fVar33 * fVar19 - fVar22);
          fVar24 = (fVar29 * fVar19 - fVar24) + (fVar33 * fVar18 - fVar31 * fVar20);
          fVar23 = (fVar29 * fVar20 - fVar33 * fVar17) + (fVar31 * fVar19 - fVar23);
          fVar31 = fVar15 * fVar24 - fVar30 * fVar22;
          fVar33 = fVar30 * fVar23 - fVar21 * fVar24;
          fVar31 = fVar31 + fVar31;
          fVar29 = fVar21 * fVar22 - fVar15 * fVar23;
          fVar33 = fVar33 + fVar33;
          fVar29 = fVar29 + fVar29;
          fVar26 = fVar26 + (fVar30 * fVar31 - fVar21 * fVar29) + fVar16 + fVar33 * fVar22;
          fVar27 = fVar27 + fVar16 + fVar31 * fVar23 + (fVar15 * fVar29 - fVar30 * fVar33);
          fVar25 = fVar25 + fVar16 + fVar29 * fVar24 + (fVar21 * fVar33 - fVar15 * fVar31);
          iVar8 = iVar8 + 1;
          if (SQRT(fVar25 + fVar25 * (fVar27 + fVar27 * fVar26 * fVar26)) <= fVar28 + 2.5e-05) {
            fVar26 = (fVar16 * fVar17 + fVar30 * fVar19 + fVar21 * fVar20) - fVar15 * fVar18;
            fVar22 = (fVar16 * fVar18 + fVar21 * fVar19 + fVar15 * fVar17) - fVar30 * fVar20;
            fVar23 = (fVar15 * fVar19 + fVar16 * fVar20 + fVar30 * fVar18) - fVar21 * fVar17;
            fVar18 = ((fVar16 * fVar19 - fVar30 * fVar17) - fVar21 * fVar18) - fVar15 * fVar20;
            fVar28 = fVar26 * fVar26;
            fVar17 = fVar22 * fVar22;
            auVar3._4_4_ = fVar17;
            auVar3._0_4_ = fVar28;
            auVar3._8_4_ = fVar23 * fVar23;
            auVar3._12_4_ = fVar18 * fVar18;
            auVar4._4_4_ = fVar17;
            auVar4._0_4_ = fVar28;
            auVar4._8_4_ = fVar23 * fVar23;
            auVar4._12_4_ = fVar18 * fVar18;
            auVar32 = NEON_ext(auVar3,auVar4,8,1);
            fVar28 = SQRT(fVar28 + fVar17 + auVar32._0_4_ + auVar32._4_4_);
            fVar26 = fVar26 / fVar28;
            fVar22 = fVar22 / fVar28;
            fVar23 = fVar23 / fVar28;
            fVar18 = fVar18 / fVar28;
            fVar28 = fVar26 * fVar26 + fVar23 * fVar23 + fVar22 * fVar22;
            if (9.9999994e-11 <= fVar28) {
              if (1e-05 <= ABS(fVar18)) {
                fVar17 = atanf(SQRT(fVar28) / fVar18);
                fVar17 = fVar17 + fVar17;
              }
              else if (fVar18 <= 0.0) {
                fVar17 = -3.1415927;
              }
              else {
                fVar17 = 3.1415927;
              }
              fVar17 = fVar17 / SQRT(fVar28);
            }
            else {
              fVar17 = 2.0 / fVar18 + (fVar28 * -0.6666667) / (fVar18 * fVar18 * fVar18);
            }
            if (SQRT(fVar26 * fVar17 +
                     fVar26 * fVar17 *
                     (fVar22 * fVar17 + fVar22 * fVar17 * fVar23 * fVar17 * fVar23 * fVar17)) <=
                0.01) {
              lVar11 = lVar11 + lVar12 * 0x120;
              goto LAB_00a6e408;
            }
          }
        }
      }
      piVar13 = (int *)(*(long *)(param_1 + 0x448) + (long)*piVar13 * 8);
    }
    iVar9 = (**(code **)(*plVar1 + 0x30))(plVar1,param_2);
    lVar11 = (ulong)(uint)(*(int *)(*(long *)(param_1 + 0x290) + (long)iVar9 * 0x150 + 0x118) -
                          iVar14) << 0x20;
  }
  auVar32._8_4_ = iVar8;
  auVar32._0_8_ = lVar11;
  auVar32._12_4_ = 0;
  return auVar32;
}


// ==== 00a6e820  FUN_00a6e820  size=2076

ulong FUN_00a6e820(long param_1,undefined8 *param_2,float *param_3)

{
  long *plVar1;
  long *plVar2;
  long *plVar3;
  float *pfVar4;
  undefined *puVar5;
  undefined *puVar6;
  int iVar7;
  int iVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  float *pfVar12;
  long lVar13;
  float *pfVar14;
  uint *puVar15;
  int *piVar16;
  long lVar17;
  ulong uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined8 local_230 [18];
  float local_1a0;
  float fStack_19c;
  float fStack_198;
  float fStack_194;
  float local_190;
  float fStack_18c;
  float local_188;
  float fStack_184;
  float fStack_180;
  float fStack_17c;
  float fStack_178;
  float fStack_174;
  float local_168;
  float local_164;
  float local_160;
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  float local_14c;
  float local_148;
  float local_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  undefined1 auStack_128 [8];
  int local_120 [2];
  undefined8 local_118;
  float local_110;
  uint local_108 [2];
  undefined1 auStack_100 [8];
  undefined8 **local_f8;
  undefined8 *puStack_f0;
  undefined1 *local_e8;
  undefined8 *local_e0;
  undefined8 *puStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  float *local_a0;
  undefined8 *puStack_98;
  float *local_90;
  undefined8 local_88;
  
  fVar24 = *param_3;
  fVar25 = param_3[1];
  plVar1 = (long *)(param_1 + 0x1e0);
  iVar7 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(plVar1);
  if ((*(int *)(*(long *)(param_1 + 0x290) + (long)iVar7 * 0x150 + 0x118) == 0) ||
     (FUN_00cb8418(local_230,param_1,param_2), (int)local_230[0] == -1)) {
    uVar9 = 0;
    uVar18 = 0;
  }
  else {
    uVar9 = FUN_00a6e318(param_1,param_2,param_3);
    uVar18 = uVar9 >> 0x20;
    iVar7 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(plVar1,param_2);
    iVar7 = *(int *)(*(long *)(param_1 + 0x290) + (long)iVar7 * 0x150 + 0x118);
    iVar8 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(plVar1,param_2);
    if (iVar7 - (int)(uVar9 >> 0x20) !=
        *(int *)(*(long *)(param_1 + 0x290) + (long)iVar8 * 0x150 + 0x118)) {
      local_230[0] = *param_2;
      iVar7 = (**(code **)(*plVar1 + 0x38))(plVar1,local_230);
      puVar5 = PTR_DAT_0199b7a8;
      piVar16 = (int *)(*(long *)(param_1 + 0x290) + (long)iVar7 * 0x150 + 0x110);
      if (((*PTR_DAT_0199b7b0 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199b7b0), iVar7 != 0)) {
        *(undefined8 *)puVar5 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199b7b0);
      }
      plVar2 = (long *)(param_1 + 0x3f0);
      while( true ) {
        local_230[0] = *(undefined8 *)piVar16;
        if ((*piVar16 == *(int *)puVar5) && (piVar16[1] == *(int *)(puVar5 + 4))) break;
        iVar7 = (**(code **)(*plVar2 + 0x30))(plVar2,local_230);
        if (*(char *)(*(long *)(param_1 + 0x460) + (long)iVar7 * 0x120 + 0x11a) != '\0') {
          lVar13 = (long)iVar7 * 0x120;
          *(undefined2 *)(*(long *)(param_1 + 0x460) + lVar13 + 0x118) = 0;
          lVar11 = *(long *)(param_1 + 0x460) + lVar13;
          *(undefined8 *)(lVar11 + 0xf8) = *(undefined8 *)(lVar11 + 0x18);
          *(undefined8 *)(lVar11 + 0xf0) = *(undefined8 *)(lVar11 + 0x10);
          *(undefined8 *)(lVar11 + 0x100) = *(undefined8 *)(lVar11 + 0x20);
          *(undefined4 *)(lVar11 + 0x108) = *(undefined4 *)(lVar11 + 0x28);
          *(undefined2 *)(*(long *)(param_1 + 0x460) + lVar13 + 0x116) = 0;
          lVar11 = *(long *)(param_1 + 0x460) + lVar13;
          *(undefined8 *)(lVar11 + 0xb8) = 0;
          *(undefined8 *)(lVar11 + 0xb0) = 0;
          *(undefined8 *)(lVar11 + 200) = 0;
          *(undefined8 *)(lVar11 + 0xc0) = 0;
          *(undefined8 *)(lVar11 + 0x98) = 0;
          *(undefined8 *)(lVar11 + 0x90) = 0;
          *(undefined8 *)(lVar11 + 0xa8) = 0;
          *(undefined8 *)(lVar11 + 0xa0) = 0;
          *(undefined8 *)(lVar11 + 0x78) = 0;
          *(undefined8 *)(lVar11 + 0x70) = 0;
          *(undefined8 *)(lVar11 + 0x88) = 0;
          *(undefined8 *)(lVar11 + 0x80) = 0;
          *(undefined8 *)(lVar11 + 0x58) = 0;
          *(undefined8 *)(lVar11 + 0x50) = 0;
          *(undefined8 *)(lVar11 + 0x68) = 0;
          *(undefined8 *)(lVar11 + 0x60) = 0;
          *(undefined8 *)(lVar11 + 0x48) = 0;
          *(undefined8 *)(lVar11 + 0x40) = 0;
          lVar11 = *(long *)(param_1 + 0x460) + lVar13;
          *(undefined8 *)(lVar11 + 0xd0) = 0;
          *(undefined8 *)(lVar11 + 0xd8) = 0;
          *(undefined8 *)(lVar11 + 0xe0) = 0;
          *(undefined4 *)(*(long *)(param_1 + 0x460) + lVar13 + 0x110) = 0;
        }
        piVar16 = (int *)(*(long *)(param_1 + 0x448) + (long)*piVar16 * 8);
      }
      local_230[0] = *param_2;
      iVar7 = (**(code **)(*plVar1 + 0x38))(plVar1,local_230);
      puVar5 = PTR_DAT_01999788;
      puVar15 = (uint *)(*(long *)(param_1 + 0x290) + (long)iVar7 * 0x150 + 0xa4);
      if (((*PTR_DAT_01999780 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_01999780), iVar7 != 0)) {
        *(uint *)puVar5 = *(uint *)puVar5 | 0x7fffffff;
        FUN_01921464(PTR_DAT_01999780);
      }
      puVar6 = PTR_DAT_0199ad30;
      local_108[0] = *puVar15;
      if (((*(uint *)puVar5 ^ local_108[0]) & 0x7fffffff) != 0) {
        plVar3 = (long *)(param_1 + 0x5f0);
        do {
          local_108[0] = local_108[0] & 0x7fffffff;
          iVar7 = (**(code **)(*plVar3 + 0x38))(plVar3,local_108);
          lVar11 = *(long *)(param_1 + 0x668) + (long)iVar7 * 0xb0;
          fVar19 = *(float *)(lVar11 + 0x68);
          local_110 = *(float *)(lVar11 + 0x5c) / fVar19;
          local_118 = CONCAT44((float)((ulong)*(undefined8 *)(lVar11 + 0x54) >> 0x20) / fVar19,
                               (float)*(undefined8 *)(lVar11 + 0x54) / fVar19);
          iVar7 = (**(code **)(*plVar3 + 0x38))(plVar3,local_108);
          lVar11 = *(long *)(param_1 + 0x668);
          if (((*PTR_DAT_0199ad28 & 1) == 0) && (iVar8 = FUN_0192134c(PTR_DAT_0199ad28), iVar8 != 0)
             ) {
            *(undefined4 *)puVar6 = 0xffffffff;
            FUN_01921464(PTR_DAT_0199ad28);
          }
          for (piVar16 = (int *)(lVar11 + (long)iVar7 * 0xb0 + 0x90); *piVar16 != *(int *)puVar6;
              piVar16 = (int *)(*(long *)(param_1 + 0x730) + (long)*piVar16 * 4)) {
            local_120[0] = *piVar16;
            iVar7 = (**(code **)(*(long *)(param_1 + 0x6f0) + 0x38))
                              ((long *)(param_1 + 0x6f0),local_120);
            lVar11 = (long)iVar7;
            if (*(int *)(*(long *)(param_1 + 0x790) + lVar11 * 0x40 + 0x34) != -1) {
              iVar7 = (**(code **)(*plVar2 + 0x30))(plVar2);
              if (*(char *)(*(long *)(param_1 + 0x460) + (long)iVar7 * 0x120 + 0x11a) != '\0') {
                lVar17 = (long)iVar7 * 0x120;
                FUN_00cb8418(auStack_128,param_1,*(long *)(param_1 + 0x460) + lVar17 + 0x30);
                iVar8 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(plVar1,auStack_128);
                iVar8 = (**(code **)(*(long *)(param_1 + 0x7c0) + 0x30))
                                  (param_1 + 0x7c0,
                                   *(long *)(param_1 + 0x290) + (long)iVar8 * 0x150 +
                                   (long)*(char *)(*(long *)(param_1 + 0x790) + lVar11 * 0x40 + 0x3c
                                                  ) * 4 + 0x80);
                lVar13 = *(long *)(param_1 + 0x800) + (long)iVar8 * 0x30;
                uVar10 = FUN_01699ff4(*(undefined8 *)(lVar13 + 0x20),&local_118,
                                      *(long *)(param_1 + 0x460) + lVar17 + 0xf0,lVar13,&local_168,0
                                      ,&local_160);
                if ((uVar10 & 1) != 0) {
                  pfVar12 = (float *)(*(long *)(param_1 + 0x790) + lVar11 * 0x40);
                  pfVar14 = pfVar12 + 2;
                  fVar22 = (float)*(undefined8 *)pfVar14;
                  fVar20 = (float)*(undefined8 *)pfVar12;
                  fVar21 = fVar22 * (local_164 - pfVar12[5]) + fVar20 * (local_168 - pfVar12[4]);
                  fVar23 = (float)((ulong)*(undefined8 *)pfVar14 >> 0x20) * (local_164 - pfVar12[5])
                           + (float)((ulong)*(undefined8 *)pfVar12 >> 0x20) *
                             (local_168 - pfVar12[4]);
                  fVar26 = fVar21 * fVar21 + fVar23 * fVar23;
                  fVar19 = 1.0;
                  if (fVar24 <= SQRT(fVar26)) {
                    fVar19 = fVar24 / SQRT(fVar26);
                  }
                  if (((fVar26 <= fVar25) && (ABS(fVar26) != INFINITY)) && (!NAN(ABS(fVar26)))) {
                    local_1a0 = local_15c * fVar22 + local_160 * fVar20;
                    fStack_19c = *pfVar12 + local_158 * local_154 * fVar22;
                    fStack_198 = *pfVar12 + local_150 * local_14c * fVar22;
                    fStack_194 = *pfVar12 + local_148 * *pfVar14 * local_144;
                    local_190 = *pfVar12 + local_140 * *pfVar14 * local_13c;
                    pfVar4 = pfVar12 + 1;
                    local_f8 = &puStack_d8;
                    fStack_18c = *pfVar12 + local_138 * *pfVar14 * local_134;
                    pfVar12 = pfVar12 + 3;
                    local_188 = *pfVar4 + local_160 * *pfVar12 * local_15c;
                    fStack_184 = *pfVar4 + local_158 * *pfVar12 * local_154;
                    fStack_180 = *pfVar4 + local_150 * *pfVar12 * local_14c;
                    local_d0 = CONCAT44(fStack_19c * fVar19,local_1a0 * fVar19);
                    uStack_c8 = CONCAT44(fStack_194 * fVar19,fStack_198 * fVar19);
                    uStack_c0 = CONCAT44(fStack_18c * fVar19,local_190 * fVar19);
                    uStack_b8 = CONCAT44(fStack_184 * fVar19,local_188 * fVar19);
                    fStack_17c = *pfVar4 + local_148 * *pfVar12 * local_144;
                    fStack_178 = *pfVar4 + local_140 * *pfVar12 * local_13c;
                    local_a0 = &local_1a0;
                    puStack_f0 = &local_d0;
                    fStack_174 = *pfVar4 + local_138 * local_134 * *pfVar12;
                    local_88 = 2;
                    local_e0 = local_230;
                    local_b0 = CONCAT44(fStack_17c * fVar19,fStack_180 * fVar19);
                    uStack_a8 = CONCAT44(fStack_174 * fVar19,fStack_178 * fVar19);
                    local_e8 = auStack_100;
                    puStack_d8 = local_e0;
                    puStack_98 = puStack_f0;
                    local_90 = local_a0;
                    FUN_00a6ff40(&local_f8);
                    lVar13 = (long)iVar7 * 0x120;
                    lVar11 = *(long *)(param_1 + 0x460) + lVar13;
                    *(short *)(lVar11 + 0x116) = *(short *)(lVar11 + 0x116) + 1;
                    lVar11 = *(long *)(param_1 + 0x460) + lVar13;
                    *(ulong *)(lVar11 + 0x48) =
                         CONCAT44((float)((ulong)local_230[1] >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0x48) >> 0x20),
                                  (float)local_230[1] + (float)*(undefined8 *)(lVar11 + 0x48));
                    *(ulong *)(lVar11 + 0x40) =
                         CONCAT44((float)((ulong)local_230[0] >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0x40) >> 0x20),
                                  (float)local_230[0] + (float)*(undefined8 *)(lVar11 + 0x40));
                    *(ulong *)(lVar11 + 0x58) =
                         CONCAT44((float)((ulong)local_230[3] >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0x58) >> 0x20),
                                  (float)local_230[3] + (float)*(undefined8 *)(lVar11 + 0x58));
                    *(ulong *)(lVar11 + 0x50) =
                         CONCAT44((float)((ulong)local_230[2] >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0x50) >> 0x20),
                                  (float)local_230[2] + (float)*(undefined8 *)(lVar11 + 0x50));
                    *(ulong *)(lVar11 + 0x68) =
                         CONCAT44((float)((ulong)local_230[5] >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0x68) >> 0x20),
                                  (float)local_230[5] + (float)*(undefined8 *)(lVar11 + 0x68));
                    *(ulong *)(lVar11 + 0x60) =
                         CONCAT44((float)((ulong)local_230[4] >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0x60) >> 0x20),
                                  (float)local_230[4] + (float)*(undefined8 *)(lVar11 + 0x60));
                    *(ulong *)(lVar11 + 0x78) =
                         CONCAT44((float)((ulong)local_230[7] >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0x78) >> 0x20),
                                  (float)local_230[7] + (float)*(undefined8 *)(lVar11 + 0x78));
                    *(ulong *)(lVar11 + 0x70) =
                         CONCAT44((float)((ulong)local_230[6] >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0x70) >> 0x20),
                                  (float)local_230[6] + (float)*(undefined8 *)(lVar11 + 0x70));
                    *(ulong *)(lVar11 + 0x88) =
                         CONCAT44((float)((ulong)local_230[9] >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0x88) >> 0x20),
                                  (float)local_230[9] + (float)*(undefined8 *)(lVar11 + 0x88));
                    *(ulong *)(lVar11 + 0x80) =
                         CONCAT44((float)((ulong)local_230[8] >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0x80) >> 0x20),
                                  (float)local_230[8] + (float)*(undefined8 *)(lVar11 + 0x80));
                    *(ulong *)(lVar11 + 0x98) =
                         CONCAT44((float)((ulong)local_230[0xb] >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0x98) >> 0x20),
                                  (float)local_230[0xb] + (float)*(undefined8 *)(lVar11 + 0x98));
                    *(ulong *)(lVar11 + 0x90) =
                         CONCAT44((float)((ulong)local_230[10] >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0x90) >> 0x20),
                                  (float)local_230[10] + (float)*(undefined8 *)(lVar11 + 0x90));
                    *(ulong *)(lVar11 + 0xa8) =
                         CONCAT44((float)((ulong)local_230[0xd] >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0xa8) >> 0x20),
                                  (float)local_230[0xd] + (float)*(undefined8 *)(lVar11 + 0xa8));
                    *(ulong *)(lVar11 + 0xa0) =
                         CONCAT44((float)((ulong)local_230[0xc] >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0xa0) >> 0x20),
                                  (float)local_230[0xc] + (float)*(undefined8 *)(lVar11 + 0xa0));
                    *(ulong *)(lVar11 + 0xb8) =
                         CONCAT44((float)((ulong)local_230[0xf] >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0xb8) >> 0x20),
                                  (float)local_230[0xf] + (float)*(undefined8 *)(lVar11 + 0xb8));
                    *(ulong *)(lVar11 + 0xb0) =
                         CONCAT44((float)((ulong)local_230[0xe] >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0xb0) >> 0x20),
                                  (float)local_230[0xe] + (float)*(undefined8 *)(lVar11 + 0xb0));
                    *(ulong *)(lVar11 + 200) =
                         CONCAT44((float)((ulong)local_230[0x11] >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 200) >> 0x20),
                                  (float)local_230[0x11] + (float)*(undefined8 *)(lVar11 + 200));
                    *(ulong *)(lVar11 + 0xc0) =
                         CONCAT44((float)((ulong)local_230[0x10] >> 0x20) +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0xc0) >> 0x20),
                                  (float)local_230[0x10] + (float)*(undefined8 *)(lVar11 + 0xc0));
                    fVar22 = -fVar19;
                    lVar11 = *(long *)(param_1 + 0x460) + lVar13;
                    *(ulong *)(lVar11 + 0xd8) =
                         CONCAT44(fStack_194 * fVar22 * fVar21 + fStack_17c * fVar22 * fVar23 +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0xd8) >> 0x20),
                                  fStack_198 * fVar22 * fVar21 + fStack_180 * fVar22 * fVar23 +
                                  (float)*(undefined8 *)(lVar11 + 0xd8));
                    *(ulong *)(lVar11 + 0xd0) =
                         CONCAT44(fStack_19c * fVar22 * fVar21 + fStack_184 * fVar22 * fVar23 +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0xd0) >> 0x20),
                                  local_1a0 * fVar22 * fVar21 + local_188 * fVar22 * fVar23 +
                                  (float)*(undefined8 *)(lVar11 + 0xd0));
                    *(ulong *)(lVar11 + 0xe0) =
                         CONCAT44(fStack_174 * fVar22 * fVar23 + fStack_18c * fVar22 * fVar21 +
                                  (float)((ulong)*(undefined8 *)(lVar11 + 0xe0) >> 0x20),
                                  fStack_178 * fVar22 * fVar23 + local_190 * fVar22 * fVar21 +
                                  (float)*(undefined8 *)(lVar11 + 0xe0));
                    lVar13 = *(long *)(param_1 + 0x460) + lVar13;
                    *(float *)(lVar13 + 0x110) = fVar26 + fVar19 * *(float *)(lVar13 + 0x110);
                  }
                }
                uVar9 = (ulong)((int)uVar9 + 1);
              }
            }
          }
          puVar15 = (uint *)(*(long *)(param_1 + 0x648) + ((ulong)*puVar15 & 0x1fffff) * 4);
          local_108[0] = *puVar15;
        } while (((*(uint *)PTR_DAT_01999788 ^ local_108[0]) & 0x7fffffff) != 0);
      }
    }
  }
  return uVar9 & 0xffffffff | uVar18 << 0x20;
}


// ==== 00a6f03c  FUN_00a6f03c  size=1088

int FUN_00a6f03c(undefined8 param_1,undefined8 param_2,long param_3,int param_4)

{
  long *plVar1;
  long *plVar2;
  int iVar3;
  uint uVar4;
  ushort uVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  undefined8 ****ppppuVar9;
  long lVar10;
  undefined8 *****pppppuVar11;
  undefined8 *****pppppuVar12;
  undefined8 *****pppppuVar13;
  int *piVar14;
  undefined8 ****ppppuVar15;
  int *piVar16;
  int local_80;
  int iStack_7c;
  undefined8 ****local_78;
  undefined8 ****local_70;
  long local_68;
  
  local_70 = (undefined8 *****)0x0;
  local_68 = 0;
  plVar1 = (long *)(param_3 + 0x1e0);
  local_78 = &local_70;
                    /* try { // try from 00a6f088 to 00a6f08f has its CatchHandler @ 00a6f480 */
  iVar7 = (**(code **)(*(long *)(param_3 + 0x1e0) + 0x38))(plVar1,param_1);
  piVar14 = (int *)PTR_DAT_0199aee8;
  piVar16 = (int *)(*(long *)(param_3 + 0x290) + (long)iVar7 * 0x150 + 0x110);
  if (((*PTR_DAT_0199aef0 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199aef0), iVar7 != 0)) {
    *(undefined8 *)piVar14 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199aef0);
  }
  plVar2 = (long *)(param_3 + 0x3f0);
  while( true ) {
    if ((*piVar16 == *piVar14) && (piVar16[1] == piVar14[1])) break;
                    /* try { // try from 00a6f124 to 00a6f12f has its CatchHandler @ 00a6f490 */
    local_80 = *piVar16;
    iStack_7c = piVar16[1];
    iVar7 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_80);
    uVar5 = *(ushort *)(*(long *)(param_3 + 0x460) + (long)iVar7 * 0x120 + 0x114);
    if (param_4 <= (int)(uint)uVar5) {
      lVar10 = *(long *)(param_3 + 0x460) + (long)iVar7 * 0x120;
      iVar7 = *(int *)(lVar10 + 0x30);
      uVar4 = *(uint *)(lVar10 + 0x34);
      pppppuVar12 = &local_70;
      pppppuVar13 = &local_70;
      pppppuVar11 = (undefined8 *****)local_70;
      while (pppppuVar11 != (undefined8 *****)0x0) {
        while( true ) {
          pppppuVar13 = pppppuVar11;
          iVar8 = *(int *)((long)pppppuVar13 + 0x1c);
          bVar6 = uVar4 < *(uint *)(pppppuVar13 + 4);
          if (iVar7 != iVar8) {
            bVar6 = iVar7 < iVar8;
          }
          if (!bVar6) break;
          pppppuVar12 = pppppuVar13;
          pppppuVar11 = (undefined8 *****)*pppppuVar13;
          if ((undefined8 *****)*pppppuVar13 == (undefined8 *****)0x0) {
            ppppuVar15 = *pppppuVar13;
            goto joined_r0x00a6f214;
          }
        }
        bVar6 = *(uint *)(pppppuVar13 + 4) < uVar4;
        if (iVar7 != iVar8) {
          bVar6 = iVar8 < iVar7;
        }
        if (!bVar6) break;
        pppppuVar12 = pppppuVar13 + 1;
        pppppuVar11 = (undefined8 *****)*pppppuVar12;
      }
      ppppuVar15 = *pppppuVar12;
joined_r0x00a6f214:
      if (ppppuVar15 == (undefined8 ****)0x0) {
                    /* try { // try from 00a6f1d8 to 00a6f1df has its CatchHandler @ 00a6f488 */
        ppppuVar15 = (undefined8 ****)FUN_0068b3fc(0x28);
        *(int *)((long)ppppuVar15 + 0x1c) = iVar7;
        *(uint *)(ppppuVar15 + 4) = uVar4;
        *(undefined4 *)((long)ppppuVar15 + 0x24) = 0;
        *ppppuVar15 = (undefined8 ***)0x0;
        ppppuVar15[1] = (undefined8 ***)0x0;
        ppppuVar15[2] = pppppuVar13;
        *pppppuVar12 = ppppuVar15;
        ppppuVar9 = ppppuVar15;
        if ((undefined8 *****)*local_78 != (undefined8 *****)0x0) {
          ppppuVar9 = *pppppuVar12;
          local_78 = (undefined8 ****)*local_78;
        }
        FUN_0068b434(local_70,ppppuVar9);
        local_68 = local_68 + 1;
      }
      *(uint *)((long)ppppuVar15 + 0x24) = (uint)uVar5;
      piVar14 = (int *)PTR_DAT_0199aee8;
    }
    piVar16 = (int *)(*(long *)(param_3 + 0x448) + (long)*piVar16 * 8);
  }
                    /* try { // try from 00a6f228 to 00a6f22f has its CatchHandler @ 00a6f47c */
  iVar7 = (**(code **)(*plVar1 + 0x38))(plVar1,param_2);
  piVar16 = (int *)(*(long *)(param_3 + 0x290) + (long)iVar7 * 0x150 + 0x110);
  if (((*PTR_DAT_0199aef0 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_0199aef0), iVar7 != 0)) {
    *(undefined8 *)PTR_DAT_0199aee8 = 0xffffffffffffffff;
    FUN_01921464(PTR_DAT_0199aef0);
  }
  iVar7 = 0;
LAB_00a6f294:
  if ((*piVar16 == *(int *)PTR_DAT_0199aee8) && (piVar16[1] == *(int *)(PTR_DAT_0199aee8 + 4))) {
    FUN_0068cfac(&local_78,local_70);
    return iVar7;
  }
                    /* try { // try from 00a6f2c4 to 00a6f2cf has its CatchHandler @ 00a6f48c */
  local_80 = *piVar16;
  iStack_7c = piVar16[1];
  iVar8 = (**(code **)(*plVar2 + 0x38))(plVar2,&local_80);
  uVar5 = *(ushort *)(*(long *)(param_3 + 0x460) + (long)iVar8 * 0x120 + 0x114);
  if ((param_4 <= (int)(uint)uVar5) && ((undefined8 *****)local_70 != (undefined8 *****)0x0)) {
    lVar10 = *(long *)(param_3 + 0x460) + (long)iVar8 * 0x120;
    iVar8 = *(int *)(lVar10 + 0x30);
    uVar4 = *(uint *)(lVar10 + 0x34);
    pppppuVar12 = (undefined8 *****)local_70;
    do {
      iVar3 = *(int *)((long)pppppuVar12 + 0x1c);
      bVar6 = uVar4 < *(uint *)(pppppuVar12 + 4);
      if (iVar8 != iVar3) {
        bVar6 = iVar8 < iVar3;
      }
      if (!bVar6) {
        bVar6 = *(uint *)(pppppuVar12 + 4) < uVar4;
        if (iVar8 != iVar3) {
          bVar6 = iVar3 < iVar8;
        }
        pppppuVar11 = &local_70;
        pppppuVar13 = (undefined8 *****)local_70;
        if (!bVar6) goto LAB_00a6f368;
        pppppuVar12 = pppppuVar12 + 1;
      }
      pppppuVar12 = (undefined8 *****)*pppppuVar12;
    } while (pppppuVar12 != (undefined8 *****)0x0);
  }
  goto LAB_00a6f288;
LAB_00a6f368:
  do {
    pppppuVar12 = pppppuVar13;
    iVar3 = *(int *)((long)pppppuVar12 + 0x1c);
    bVar6 = uVar4 < *(uint *)(pppppuVar12 + 4);
    if (iVar8 != iVar3) {
      bVar6 = iVar8 < iVar3;
    }
    if (bVar6) {
      pppppuVar13 = (undefined8 *****)*pppppuVar12;
      pppppuVar11 = pppppuVar12;
    }
    else {
      bVar6 = *(uint *)(pppppuVar12 + 4) < uVar4;
      if (iVar8 != iVar3) {
        bVar6 = iVar3 < iVar8;
      }
      if (!bVar6) break;
      pppppuVar11 = pppppuVar12 + 1;
      pppppuVar13 = (undefined8 *****)*pppppuVar11;
    }
  } while (pppppuVar13 != (undefined8 *****)0x0);
  ppppuVar15 = *pppppuVar11;
  if (ppppuVar15 == (undefined8 ****)0x0) {
                    /* try { // try from 00a6f3c0 to 00a6f3c7 has its CatchHandler @ 00a6f484 */
    ppppuVar15 = (undefined8 ****)FUN_0068b3fc(0x28);
    *(int *)((long)ppppuVar15 + 0x1c) = iVar8;
    *(uint *)(ppppuVar15 + 4) = uVar4;
    *(undefined4 *)((long)ppppuVar15 + 0x24) = 0;
    *ppppuVar15 = (undefined8 ***)0x0;
    ppppuVar15[1] = (undefined8 ***)0x0;
    ppppuVar15[2] = pppppuVar12;
    *pppppuVar11 = ppppuVar15;
    ppppuVar9 = ppppuVar15;
    if ((undefined8 *****)*local_78 != (undefined8 *****)0x0) {
      ppppuVar9 = *pppppuVar11;
      local_78 = (undefined8 ****)*local_78;
    }
    FUN_0068b434(local_70,ppppuVar9);
    local_68 = local_68 + 1;
  }
  iVar7 = iVar7 + (uint)uVar5 + *(int *)((long)ppppuVar15 + 0x24);
LAB_00a6f288:
  piVar16 = (int *)(*(long *)(param_3 + 0x448) + (long)*piVar16 * 8);
  goto LAB_00a6f294;
}


// ==== 00a6f4a8  FUN_00a6f4a8  size=1108

void FUN_00a6f4a8(undefined8 *param_1,undefined8 *param_2,undefined8 param_3,float *param_4,
                 undefined8 param_5)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined1 **ppuVar5;
  long lVar6;
  float *pfVar7;
  long lVar8;
  ulong uVar9;
  undefined1 **ppuVar10;
  long lVar11;
  undefined8 *puVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float fVar18;
  undefined1 auVar19 [16];
  float local_a50;
  float fStack_a4c;
  float fStack_a48;
  float fStack_a44;
  float local_a40;
  float fStack_a3c;
  float fStack_a38;
  float fStack_a34;
  float local_a30;
  float fStack_a2c;
  float fStack_a28;
  float fStack_a24;
  float local_a20;
  float fStack_a1c;
  float fStack_a18;
  float fStack_a14;
  float local_a10;
  float fStack_a0c;
  float fStack_a08;
  float fStack_a04;
  float local_a00;
  float fStack_9fc;
  float fStack_9f8;
  float fStack_9f4;
  float local_9f0;
  float fStack_9ec;
  float fStack_9e8;
  float fStack_9e4;
  float local_9e0;
  float fStack_9dc;
  float fStack_9d8;
  float fStack_9d4;
  float local_9d0;
  float fStack_9cc;
  float fStack_9c8;
  float fStack_9c4;
  undefined8 local_9b8;
  undefined1 auStack_9b0 [48];
  undefined1 auStack_980 [288];
  undefined8 local_860;
  undefined8 uStack_858;
  double **local_850;
  undefined1 *local_848;
  undefined8 local_840;
  float local_7d0;
  undefined1 local_7cc;
  undefined8 *local_740;
  double *local_738;
  undefined8 *local_730;
  undefined8 local_728;
  undefined1 auStack_720 [8];
  double **local_718;
  double **local_710;
  double **local_708;
  double *local_700;
  double *local_6f8;
  double *local_6f0;
  undefined1 *local_6e8;
  undefined8 local_6e0 [36];
  undefined1 auStack_5c0 [288];
  undefined1 local_4a0 [16];
  undefined1 local_490 [16];
  undefined8 local_480;
  undefined8 uStack_478;
  undefined4 uStack_470;
  undefined3 uStack_46c;
  undefined4 local_468;
  undefined8 local_458;
  undefined8 local_450;
  undefined8 local_448;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 local_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  double *local_1a0 [2];
  double local_190 [37];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  local_1d8 = 0;
  local_1e0 = 0;
  local_1d0 = 0;
  local_1c8 = 0x3ff0000000000000;
  local_1b0 = 0;
  local_1c0 = 0;
  local_1b8 = 0;
  local_9b8 = 0;
  FUN_00a6e820(param_3,param_1,param_5);
  FUN_00a6e820(param_3,param_2,param_5);
  local_6e0[0] = *param_1;
  local_860 = (double ***)*param_2;
  uVar3 = FUN_00aa50b4(param_3,local_6e0,&local_860,0,&local_1e0,auStack_980,auStack_9b0,&local_9b8)
  ;
  if ((uVar3 & 1) != 0) {
    local_468 = 0;
    uStack_46c = 0;
    uStack_470 = 0;
    local_458 = 0xffffffffffffffff;
    local_450 = 0xffffffffffffffff;
    local_448 = 0;
    FUN_00a70214(local_6e0,auStack_980,0x14);
    auVar16._8_8_ = uStack_478;
    auVar16._0_8_ = local_480;
    auVar19._8_8_ = uStack_478;
    auVar19._0_8_ = local_480;
    auVar19 = NEON_fmin(local_490,auVar19,8);
    auVar19 = NEON_fmin(local_4a0,auVar19,8);
    auVar19 = NEON_fminp(auVar19,auVar19,8);
    if (0.001 < (float)auVar19._0_8_) {
      auVar16 = NEON_fmax(local_490,auVar16,8);
      auVar16 = NEON_fmax(local_4a0,auVar16,8);
      auVar16 = NEON_fmaxp(auVar16,auVar16,8);
      if (DAT_004185a8 < (double)(float)auVar19._0_8_ / auVar16._0_8_) {
        local_6f0 = (double *)local_4a0;
        local_708 = (double **)auStack_720;
        local_6e8 = auStack_5c0;
        local_718 = &local_6f8;
        local_710 = &local_6f0;
        local_700 = (double *)&local_860;
        local_6f8 = (double *)&local_860;
        local_1a0[0] = local_190;
        FUN_00a70fa8(&local_718);
        local_728 = 6;
        local_740 = local_6e0;
        local_738 = (double *)&local_860;
        local_730 = local_6e0;
        local_718 = &local_6f0;
        local_710 = (double **)&local_860;
        local_708 = &local_6f8;
        local_700 = local_190;
        local_6f0 = local_190;
        FUN_00a70d38(&local_718);
        puVar12 = &local_860;
        local_a50 = (float)*local_1a0[0];
        fStack_a4c = (float)local_1a0[0][6];
        fStack_a48 = (float)local_1a0[0][0xc];
        fStack_a44 = (float)local_1a0[0][0x12];
        local_a40 = (float)local_1a0[0][0x18];
        fStack_a3c = (float)local_1a0[0][0x1e];
        fStack_a38 = (float)local_1a0[0][1];
        fStack_a34 = (float)local_1a0[0][7];
        local_a30 = (float)local_1a0[0][0xd];
        local_860 = &local_718;
        uStack_858 = local_1a0;
        local_850 = &local_6f0;
        local_848 = (undefined1 *)&local_a50;
        local_718 = (double **)&local_a50;
        FUN_00a711f0(&local_860);
        uVar3 = 0;
        ppuVar5 = &local_848;
        uStack_858 = (double **)CONCAT44(fStack_a44,fStack_a48);
        local_860 = (double ***)CONCAT44(fStack_a4c,local_a50);
        local_848 = (undefined1 *)CONCAT44(fStack_a34,fStack_a38);
        local_850 = (double **)CONCAT44(fStack_a3c,local_a40);
        local_840 = CONCAT44(fStack_a2c,local_a30);
        lVar6 = -1;
        local_7cc = 0;
        fVar13 = 0.0;
        local_7d0 = 0.0;
        do {
          lVar8 = uVar3 * 0x1c;
          pfVar7 = (float *)((long)&local_860 + lVar8);
          ppuVar10 = ppuVar5;
          lVar11 = lVar6;
          if (uVar3 < 3) {
            uVar9 = 6 - uVar3 & 0xfffffffffffffffc;
            auVar17._0_4_ = ABS(*pfVar7);
            auVar17._4_4_ = ABS(*(float *)((long)&local_860 + lVar8 + 4));
            auVar17._8_4_ = ABS(*(float *)((long)&uStack_858 + lVar8));
            auVar17._12_4_ = ABS(*(float *)((long)&uStack_858 + lVar8 + 4));
            auVar19 = NEON_ext(auVar17,auVar17,8,1);
            fVar15 = auVar17._0_4_ + auVar17._4_4_ + auVar19._0_4_ + auVar19._4_4_;
            if (uVar9 < 6 - uVar3) {
              do {
                lVar8 = uVar9 * 4;
                uVar9 = uVar9 + 1;
                fVar15 = fVar15 + ABS(*(float *)((long)puVar12 + lVar8));
              } while (uVar3 + uVar9 != 6);
            }
LAB_00a6f7d8:
            if (uVar3 == 0) {
              fVar18 = 0.0;
            }
            else {
              fVar18 = ABS(*(float *)((long)&local_860 + uVar3 * 4));
              if (uVar3 != 1) goto LAB_00a6f808;
            }
          }
          else {
            fVar15 = ABS(*pfVar7);
            if (uVar3 < 5) {
              lVar8 = 1;
              do {
                lVar1 = lVar8 * 4;
                lVar8 = lVar8 + 1;
                fVar15 = fVar15 + ABS(*(float *)((long)puVar12 + lVar1));
              } while (uVar3 + lVar8 != 6);
              goto LAB_00a6f7d8;
            }
            fVar18 = ABS(*(float *)((long)&local_860 + uVar3 * 4));
LAB_00a6f808:
            do {
              lVar11 = lVar11 + -1;
              fVar18 = fVar18 + ABS(*(float *)ppuVar10);
              ppuVar10 = ppuVar10 + 3;
            } while (lVar11 != 0);
          }
          fVar15 = fVar15 + fVar18;
          if (fVar13 < fVar15) {
            local_7d0 = fVar15;
            fVar13 = fVar15;
          }
          uVar3 = uVar3 + 1;
          puVar12 = (undefined8 *)((long)puVar12 + 0x1c);
          lVar6 = lVar6 + 1;
          ppuVar5 = (undefined1 **)((long)ppuVar5 + 4);
        } while (uVar3 != 6);
        local_7cc = 1;
        lVar6 = FUN_00a7147c(&local_860);
        if (lVar6 == -1) {
          uVar4 = 1;
          param_4[4] = fStack_a48 * 100.0;
          param_4[5] = fStack_a44 * 100.0;
          *param_4 = local_a50 * 100.0;
          param_4[1] = fStack_a4c * 100.0;
          param_4[8] = fStack_a38 * 100.0;
          param_4[9] = fStack_a34 * 100.0;
          param_4[4] = local_a40 * 100.0;
          param_4[5] = fStack_a3c * 100.0;
          param_4[0xc] = fStack_a28 * 100.0;
          param_4[0xd] = fStack_a24 * 100.0;
          param_4[8] = local_a30 * 100.0;
          param_4[9] = fStack_a2c * 100.0;
          param_4[0x10] = fStack_a18 * 100.0;
          param_4[0x11] = fStack_a14 * 100.0;
          param_4[0xc] = local_a20 * 100.0;
          param_4[0xd] = fStack_a1c * 100.0;
          param_4[0x14] = fStack_a08 * 100.0;
          param_4[0x15] = fStack_a04 * 100.0;
          param_4[0x10] = local_a10 * 100.0;
          param_4[0x11] = fStack_a0c * 100.0;
          param_4[0x18] = fStack_9f8 * 100.0;
          param_4[0x19] = fStack_9f4 * 100.0;
          param_4[0x14] = local_a00 * 100.0;
          param_4[0x15] = fStack_9fc * 100.0;
          param_4[0x1c] = fStack_9e8 * 100.0;
          param_4[0x1d] = fStack_9e4 * 100.0;
          param_4[0x18] = local_9f0 * 100.0;
          param_4[0x19] = fStack_9ec * 100.0;
          param_4[0x20] = fStack_9d8 * 100.0;
          param_4[0x21] = fStack_9d4 * 100.0;
          param_4[0x1c] = local_9e0 * 100.0;
          param_4[0x1d] = fStack_9dc * 100.0;
          auVar14._0_8_ = CONCAT44(fStack_9cc * 100.0,local_9d0 * 100.0);
          auVar14._8_4_ = fStack_9c8 * 100.0;
          auVar14._12_4_ = fStack_9c4 * 100.0;
          *(long *)(param_4 + 0x22) = auVar14._8_8_;
          *(undefined8 *)(param_4 + 0x20) = auVar14._0_8_;
          if (*(long *)(lVar2 + 0x28) == local_68) {
            return;
          }
          goto LAB_00a6f8f8;
        }
      }
    }
  }
  uVar4 = 0;
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
LAB_00a6f8f8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar4);
}


// ==== 00a6f8fc  FUN_00a6f8fc  size=868

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_00a6f8fc(long param_1,undefined8 param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  int iVar9;
  int iVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  float fVar15;
  undefined8 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  double dVar29;
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  float fVar34;
  double dVar35;
  float fVar36;
  float fVar37;
  undefined8 local_d8 [2];
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b0 [2];
  undefined8 local_a0;
  undefined8 *local_90 [3];
  undefined1 local_78 [8];
  undefined8 local_70;
  float local_68;
  undefined8 local_60;
  int local_58 [2];
  
  iVar9 = (**(code **)(*(long *)(param_1 + 0x6f0) + 0x38))(param_1 + 0x6f0);
  lVar13 = (long)iVar9;
  local_70 = CONCAT44(local_70._4_4_,
                      *(undefined4 *)(*(long *)(param_1 + 0x790) + lVar13 * 0x40 + 0x30)) &
             0xffffffff7fffffff;
  iVar9 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x38))(param_1 + 0x5f0,&local_70);
  FUN_00cb8590(local_58,param_1,param_2);
  if (local_58[0] == -1) {
    fVar18 = -1.0;
  }
  else {
    iVar10 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x30))(param_1 + 0x1e0,local_58);
    iVar10 = (**(code **)(*(long *)(param_1 + 0x7c0) + 0x30))
                       (param_1 + 0x7c0,
                        *(long *)(param_1 + 0x290) + (long)iVar10 * 0x150 +
                        (long)*(char *)(*(long *)(param_1 + 0x790) + lVar13 * 0x40 + 0x3c) * 4 +
                        0x80);
    lVar14 = *(long *)(param_1 + 0x800);
    iVar11 = (**(code **)(*(long *)(param_1 + 0x6f0) + 0x38))(param_1 + 0x6f0,param_2);
    local_60 = *(undefined8 *)(*(long *)(param_1 + 0x790) + (long)iVar11 * 0x40 + 0x34);
    if ((int)local_60 == -1) {
      fVar37 = (float)_UNK_00415c78;
      fVar24 = (float)((ulong)_UNK_00415c78 >> 0x20);
      fVar20 = (float)_DAT_00415c70;
      fVar21 = (float)((ulong)_DAT_00415c70 >> 0x20);
      uVar16 = 0;
      fVar18 = 0.0;
    }
    else {
      iVar11 = (**(code **)(*(long *)(param_1 + 0x3f0) + 0x30))(param_1 + 0x3f0,&local_60);
      lVar12 = *(long *)(param_1 + 0x460) + (long)iVar11 * 0x120;
      fVar37 = (float)*(undefined8 *)(lVar12 + 0x18);
      fVar24 = (float)((ulong)*(undefined8 *)(lVar12 + 0x18) >> 0x20);
      fVar20 = (float)*(undefined8 *)(lVar12 + 0x10);
      fVar21 = (float)((ulong)*(undefined8 *)(lVar12 + 0x10) >> 0x20);
      uVar16 = *(undefined8 *)(lVar12 + 0x20);
      fVar18 = *(float *)(lVar12 + 0x28);
    }
    lVar12 = lVar14 + (long)iVar10 * 0x30;
    fVar19 = *(float *)(lVar14 + (long)iVar10 * 0x30);
    fVar27 = *(float *)(lVar12 + 0xc);
    auVar5._4_4_ = fVar21;
    auVar5._0_4_ = fVar20;
    auVar5._8_4_ = fVar37;
    auVar5._12_4_ = fVar24;
    auVar6._4_4_ = fVar21;
    auVar6._0_4_ = fVar20;
    auVar6._8_4_ = fVar37;
    auVar6._12_4_ = fVar24;
    auVar33 = NEON_ext(auVar5,auVar6,4,1);
    fVar26 = (float)*(undefined8 *)(lVar12 + 4);
    fVar25 = (float)((ulong)*(undefined8 *)(lVar12 + 4) >> 0x20);
    fVar17 = (float)((ulong)uVar16 >> 0x20);
    fVar15 = (float)uVar16;
    fVar31 = fVar19 * fVar17 - fVar15 * fVar26;
    auVar7._4_4_ = fVar21;
    auVar7._0_4_ = fVar20;
    auVar7._8_4_ = fVar37;
    auVar7._12_4_ = fVar24;
    auVar8._4_4_ = fVar21;
    auVar8._0_4_ = fVar20;
    auVar8._8_4_ = fVar37;
    auVar8._12_4_ = fVar24;
    auVar30 = NEON_ext(auVar7,auVar8,8,1);
    dVar35 = (double)CONCAT44(fVar15 * fVar25,fVar18 * fVar26) -
             (double)CONCAT44(fVar18 * fVar19,fVar17 * fVar25);
    fVar31 = fVar31 + fVar31;
    fVar34 = SUB84(dVar35,0);
    fVar36 = (float)((ulong)dVar35 >> 0x20);
    fVar34 = fVar34 + fVar34;
    fVar36 = fVar36 + fVar36;
    dVar35 = (double)CONCAT44(fVar25 * fVar24 + auVar33._4_4_ * fVar27 + fVar21 * fVar19,
                              fVar26 * fVar24 + auVar33._0_4_ * fVar27 + fVar20 * fVar25) -
             (double)CONCAT44(fVar20 * fVar26,auVar30._0_4_ * fVar19);
    dVar29 = (double)CONCAT44(fVar25 * fVar34,fVar26 * fVar31) -
             (double)CONCAT44(fVar19 * fVar31,fVar25 * fVar36);
    fVar32 = (fVar19 * fVar24 + fVar27 * fVar20 + fVar37 * fVar26) - fVar21 * fVar25;
    fVar22 = SUB84(dVar35,0);
    fVar23 = (float)((ulong)dVar35 >> 0x20);
    fVar37 = ((fVar27 * fVar24 - fVar19 * fVar20) - fVar21 * fVar26) - fVar37 * fVar25;
    lVar14 = *(long *)(param_1 + 0x668) + (long)iVar9 * 0xb0;
    fVar24 = *(float *)(lVar14 + 0x68);
    fVar20 = fVar32 * fVar32;
    fVar21 = fVar22 * fVar22;
    auVar30._4_4_ = fVar21;
    auVar30._0_4_ = fVar20;
    auVar30._8_4_ = fVar23 * fVar23;
    auVar30._12_4_ = fVar37 * fVar37;
    auVar33._4_4_ = fVar21;
    auVar33._0_4_ = fVar20;
    auVar33._8_4_ = fVar23 * fVar23;
    auVar33._12_4_ = fVar37 * fVar37;
    auVar30 = NEON_ext(auVar30,auVar33,8,1);
    fVar28 = *(float *)(lVar14 + 0x5c) / fVar24;
    fVar25 = (float)*(undefined8 *)(lVar14 + 0x54) / fVar24;
    fVar24 = (float)((ulong)*(undefined8 *)(lVar14 + 0x54) >> 0x20) / fVar24;
    fVar20 = SQRT(fVar20 + fVar21 + auVar30._0_4_ + auVar30._4_4_);
    fVar32 = fVar32 / fVar20;
    fVar22 = fVar22 / fVar20;
    fVar23 = fVar23 / fVar20;
    fVar37 = fVar37 / fVar20;
    auVar1._4_4_ = fVar22;
    auVar1._0_4_ = fVar32;
    auVar1._8_4_ = fVar23;
    auVar1._12_4_ = fVar37;
    auVar2._4_4_ = fVar22;
    auVar2._0_4_ = fVar32;
    auVar2._8_4_ = fVar23;
    auVar2._12_4_ = fVar37;
    auVar30 = NEON_ext(auVar1,auVar2,4,1);
    auVar3._4_4_ = fVar22;
    auVar3._0_4_ = fVar32;
    auVar3._8_4_ = fVar23;
    auVar3._12_4_ = fVar37;
    auVar4._4_4_ = fVar22;
    auVar4._0_4_ = fVar32;
    auVar4._8_4_ = fVar23;
    auVar4._12_4_ = fVar37;
    auVar33 = NEON_ext(auVar3,auVar4,8,1);
    fVar23 = fVar32 * fVar24 - fVar22 * fVar25;
    dVar35 = (double)CONCAT44(auVar30._4_4_ * fVar25,auVar30._0_4_ * fVar28) -
             (double)CONCAT44(fVar32 * fVar28,auVar33._0_4_ * fVar24);
    fVar23 = fVar23 + fVar23;
    fVar20 = SUB84(dVar35,0);
    fVar21 = (float)((ulong)dVar35 >> 0x20);
    fVar20 = fVar20 + fVar20;
    fVar21 = fVar21 + fVar21;
    dVar35 = (double)CONCAT44(auVar30._4_4_ * fVar20,auVar30._0_4_ * fVar23) -
             (double)CONCAT44(fVar32 * fVar23,auVar33._0_4_ * fVar21);
    local_68 = *(float *)(lVar12 + 0x18) +
               fVar27 + fVar31 * fVar18 + (fVar19 * fVar36 - fVar26 * fVar34) +
               fVar28 + fVar23 * fVar37 + (fVar32 * fVar21 - fVar22 * fVar20);
    local_70 = CONCAT44((float)((ulong)*(undefined8 *)(lVar12 + 0x10) >> 0x20) +
                        fVar17 + fVar36 * fVar27 + (float)((ulong)dVar29 >> 0x20) +
                        fVar24 + fVar21 * fVar37 + (float)((ulong)dVar35 >> 0x20),
                        (float)*(undefined8 *)(lVar12 + 0x10) +
                        fVar15 + fVar34 * fVar27 + SUB84(dVar29,0) +
                        fVar25 + fVar20 * fVar37 + SUB84(dVar35,0));
    local_90[0] = &local_70;
    local_b0[0] = 0;
    local_a0 = 2;
    local_d8[0] = 0;
    uStack_c0 = _UNK_00412ae8;
    local_c8 = _DAT_00412ae0;
    (**(code **)(**(long **)(lVar12 + 0x20) + 0xe8))
              (local_78,*(long **)(lVar12 + 0x20),local_90,local_b0,local_d8);
    uVar16 = *(undefined8 *)(*(long *)(param_1 + 0x790) + lVar13 * 0x40 + 0x10);
    fVar18 = local_78._0_4_ - (float)uVar16;
    fVar20 = local_78._4_4_ - (float)((ulong)uVar16 >> 0x20);
    fVar18 = SQRT(fVar18 * fVar18 + fVar20 * fVar20);
  }
  return fVar18;
}


// ==== 00a6fc60  FUN_00a6fc60  size=152

void FUN_00a6fc60(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  code *pcVar2;
  undefined8 local_68;
  undefined **local_60;
  undefined8 uStack_58;
  undefined8 *local_50;
  undefined ***local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  param_3[1] = *param_3;
  local_68 = *param_2;
  local_60 = &PTR_FUN_0193e898;
                    /* try { // try from 00a6fca0 to 00a6fcab has its CatchHandler @ 00a6fcf8 */
  uStack_58 = param_1;
  local_50 = param_3;
  local_40 = &local_60;
  FUN_00cbfcf4(param_1,&local_68,&local_60);
  if (&local_60 == local_40) {
    pcVar2 = (code *)(*local_40)[4];
  }
  else {
    if (local_40 == (undefined ***)0x0) goto LAB_00a6fcd4;
    pcVar2 = (code *)(*local_40)[5];
  }
  (*pcVar2)();
LAB_00a6fcd4:
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a6fd30  FUN_00a6fd30  size=528

void FUN_00a6fd30(long param_1,int *param_2,long param_3)

{
  float *pfVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  ulong uVar8;
  uint *puVar9;
  long lVar10;
  int *piVar11;
  int local_68 [2];
  uint local_58;
  float local_54;
  
  uVar8 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x38))(param_1 + 0x1e0);
  uVar5 = (uint)uVar8;
  if ((((-1 < (int)uVar5) && (uVar5 < *(uint *)(param_1 + 0x21c))) &&
      ((*(ulong *)(*(long *)(param_1 + 0x200) + (ulong)(uVar5 >> 6) * 8) >> (uVar8 & 0x3f) & 1) != 0
      )) && (*(int *)(*(long *)(param_1 + 0x220) + (long)*param_2 * 4) == param_2[1])) {
    iVar6 = (**(code **)(*(long *)(param_1 + 0x1e0) + 0x38))(param_1 + 0x1e0,param_2);
    puVar2 = PTR_DAT_01999788;
    puVar9 = (uint *)(*(long *)(param_1 + 0x290) + (long)iVar6 * 0x150 + 0xa4);
    if (((*PTR_DAT_01999780 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01999780), iVar6 != 0)) {
      *(uint *)puVar2 = *(uint *)puVar2 | 0x7fffffff;
      FUN_01921464(PTR_DAT_01999780);
    }
    puVar4 = PTR_DAT_0199ad30;
    puVar3 = PTR_DAT_0199ad28;
    local_58 = *puVar9;
    if (((*(uint *)puVar2 ^ local_58) & 0x7fffffff) != 0) {
      do {
        local_58 = local_58 & 0x7fffffff;
        iVar6 = (**(code **)(*(long *)(param_1 + 0x5f0) + 0x38))
                          ((long *)(param_1 + 0x5f0),&local_58);
        lVar10 = *(long *)(param_1 + 0x668);
        if (((*puVar3 & 1) == 0) && (iVar7 = FUN_0192134c(puVar3), iVar7 != 0)) {
          *(undefined4 *)puVar4 = 0xffffffff;
          FUN_01921464(puVar3);
        }
        for (piVar11 = (int *)(lVar10 + (long)iVar6 * 0xb0 + 0x90); *piVar11 != *(int *)puVar4;
            piVar11 = (int *)(*(long *)(param_1 + 0x730) + (long)*piVar11 * 4)) {
          local_68[0] = *piVar11;
          local_54 = (float)FUN_00a6f8fc(param_1,local_68);
          if (0.0 <= local_54) {
            pfVar1 = *(float **)(param_3 + 8);
            if (pfVar1 < *(float **)(param_3 + 0x10)) {
              *pfVar1 = local_54;
              *(float **)(param_3 + 8) = pfVar1 + 1;
            }
            else {
              FUN_00705744(param_3,&local_54);
            }
          }
        }
        puVar9 = (uint *)(*(long *)(param_1 + 0x648) + ((ulong)*puVar9 & 0x1fffff) * 4);
        local_58 = *puVar9;
      } while (((*(uint *)puVar2 ^ local_58) & 0x7fffffff) != 0);
    }
  }
  return;
}


// ==== 00a6ff40  FUN_00a6ff40  size=724

void FUN_00a6ff40(undefined8 *param_1)

{
  undefined8 *puVar1;
  float *pfVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  float fVar6;
  undefined8 uVar7;
  float fVar8;
  
  puVar1 = *(undefined8 **)(param_1[1] + 0x38);
  pfVar2 = *(float **)(param_1[1] + 0x40);
  uVar5 = *puVar1;
  fVar6 = *pfVar2;
  uVar7 = puVar1[3];
  fVar8 = pfVar2[6];
  puVar3 = *(undefined8 **)*param_1;
  puVar3[1] = CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar6 +
                       (float)((ulong)puVar1[4] >> 0x20) * fVar8,
                       (float)puVar1[1] * fVar6 + (float)puVar1[4] * fVar8);
  *puVar3 = CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar6 + (float)((ulong)uVar7 >> 0x20) * fVar8,
                     (float)uVar5 * fVar6 + (float)uVar7 * fVar8);
  lVar4 = param_1[1];
  *(float *)(*(long *)*param_1 + 0x10) =
       *(float *)(lVar4 + 0x10) +
       **(float **)(lVar4 + 0x30) * *(float *)(lVar4 + 0x28) * (*(float **)(lVar4 + 0x30))[6];
  lVar4 = param_1[1];
  *(float *)(*(long *)*param_1 + 0x14) =
       *(float *)(lVar4 + 0x14) +
       **(float **)(lVar4 + 0x30) * *(float *)(lVar4 + 0x2c) * (*(float **)(lVar4 + 0x30))[6];
  puVar1 = *(undefined8 **)(param_1[1] + 0x38);
  lVar4 = *(long *)(param_1[1] + 0x40);
  uVar5 = *puVar1;
  fVar6 = *(float *)(lVar4 + 4);
  uVar7 = puVar1[3];
  fVar8 = *(float *)(lVar4 + 0x1c);
  lVar4 = *(long *)*param_1;
  *(ulong *)(lVar4 + 0x20) =
       CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar6 +
                (float)((ulong)puVar1[4] >> 0x20) * fVar8,
                (float)puVar1[1] * fVar6 + (float)puVar1[4] * fVar8);
  *(ulong *)(lVar4 + 0x18) =
       CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar6 + (float)((ulong)uVar7 >> 0x20) * fVar8,
                (float)uVar5 * fVar6 + (float)uVar7 * fVar8);
  lVar4 = param_1[1];
  *(float *)(*(long *)*param_1 + 0x28) =
       *(float *)(lVar4 + 0x10) +
       *(float *)(*(long *)(lVar4 + 0x30) + 4) *
       *(float *)(lVar4 + 0x28) * *(float *)(*(long *)(lVar4 + 0x30) + 0x1c);
  lVar4 = param_1[1];
  *(float *)(*(long *)*param_1 + 0x2c) =
       *(float *)(lVar4 + 0x14) +
       *(float *)(*(long *)(lVar4 + 0x30) + 4) *
       *(float *)(lVar4 + 0x2c) * *(float *)(*(long *)(lVar4 + 0x30) + 0x1c);
  puVar1 = *(undefined8 **)(param_1[1] + 0x38);
  lVar4 = *(long *)(param_1[1] + 0x40);
  uVar5 = *puVar1;
  fVar6 = *(float *)(lVar4 + 8);
  uVar7 = puVar1[3];
  fVar8 = *(float *)(lVar4 + 0x20);
  lVar4 = *(long *)*param_1;
  *(ulong *)(lVar4 + 0x38) =
       CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar6 +
                (float)((ulong)puVar1[4] >> 0x20) * fVar8,
                (float)puVar1[1] * fVar6 + (float)puVar1[4] * fVar8);
  *(ulong *)(lVar4 + 0x30) =
       CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar6 + (float)((ulong)uVar7 >> 0x20) * fVar8,
                (float)uVar5 * fVar6 + (float)uVar7 * fVar8);
  lVar4 = param_1[1];
  *(float *)(*(long *)*param_1 + 0x40) =
       *(float *)(lVar4 + 0x10) +
       *(float *)(*(long *)(lVar4 + 0x30) + 8) *
       *(float *)(lVar4 + 0x28) * *(float *)(*(long *)(lVar4 + 0x30) + 0x20);
  lVar4 = param_1[1];
  *(float *)(*(long *)*param_1 + 0x44) =
       *(float *)(lVar4 + 0x14) +
       *(float *)(*(long *)(lVar4 + 0x30) + 8) *
       *(float *)(lVar4 + 0x2c) * *(float *)(*(long *)(lVar4 + 0x30) + 0x20);
  puVar1 = *(undefined8 **)(param_1[1] + 0x38);
  lVar4 = *(long *)(param_1[1] + 0x40);
  uVar5 = *puVar1;
  fVar6 = *(float *)(lVar4 + 0xc);
  uVar7 = puVar1[3];
  fVar8 = *(float *)(lVar4 + 0x24);
  lVar4 = *(long *)*param_1;
  *(ulong *)(lVar4 + 0x50) =
       CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar6 +
                (float)((ulong)puVar1[4] >> 0x20) * fVar8,
                (float)puVar1[1] * fVar6 + (float)puVar1[4] * fVar8);
  *(ulong *)(lVar4 + 0x48) =
       CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar6 + (float)((ulong)uVar7 >> 0x20) * fVar8,
                (float)uVar5 * fVar6 + (float)uVar7 * fVar8);
  lVar4 = param_1[1];
  *(float *)(*(long *)*param_1 + 0x58) =
       *(float *)(lVar4 + 0x10) +
       *(float *)(*(long *)(lVar4 + 0x30) + 0xc) *
       *(float *)(lVar4 + 0x28) * *(float *)(*(long *)(lVar4 + 0x30) + 0x24);
  lVar4 = param_1[1];
  *(float *)(*(long *)*param_1 + 0x5c) =
       *(float *)(lVar4 + 0x14) +
       *(float *)(*(long *)(lVar4 + 0x30) + 0xc) *
       *(float *)(lVar4 + 0x2c) * *(float *)(*(long *)(lVar4 + 0x30) + 0x24);
  puVar1 = *(undefined8 **)(param_1[1] + 0x38);
  lVar4 = *(long *)(param_1[1] + 0x40);
  uVar5 = *puVar1;
  fVar6 = *(float *)(lVar4 + 0x10);
  uVar7 = puVar1[3];
  fVar8 = *(float *)(lVar4 + 0x28);
  lVar4 = *(long *)*param_1;
  *(ulong *)(lVar4 + 0x68) =
       CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar6 +
                (float)((ulong)puVar1[4] >> 0x20) * fVar8,
                (float)puVar1[1] * fVar6 + (float)puVar1[4] * fVar8);
  *(ulong *)(lVar4 + 0x60) =
       CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar6 + (float)((ulong)uVar7 >> 0x20) * fVar8,
                (float)uVar5 * fVar6 + (float)uVar7 * fVar8);
  lVar4 = param_1[1];
  *(float *)(*(long *)*param_1 + 0x70) =
       *(float *)(lVar4 + 0x10) +
       *(float *)(*(long *)(lVar4 + 0x30) + 0x10) *
       *(float *)(lVar4 + 0x28) * *(float *)(*(long *)(lVar4 + 0x30) + 0x28);
  lVar4 = param_1[1];
  *(float *)(*(long *)*param_1 + 0x74) =
       *(float *)(lVar4 + 0x14) +
       *(float *)(*(long *)(lVar4 + 0x30) + 0x10) *
       *(float *)(lVar4 + 0x2c) * *(float *)(*(long *)(lVar4 + 0x30) + 0x28);
  puVar1 = *(undefined8 **)(param_1[1] + 0x38);
  lVar4 = *(long *)(param_1[1] + 0x40);
  uVar5 = *puVar1;
  fVar6 = *(float *)(lVar4 + 0x14);
  uVar7 = puVar1[3];
  fVar8 = *(float *)(lVar4 + 0x2c);
  lVar4 = *(long *)*param_1;
  *(ulong *)(lVar4 + 0x80) =
       CONCAT44((float)((ulong)puVar1[1] >> 0x20) * fVar6 +
                (float)((ulong)puVar1[4] >> 0x20) * fVar8,
                (float)puVar1[1] * fVar6 + (float)puVar1[4] * fVar8);
  *(ulong *)(lVar4 + 0x78) =
       CONCAT44((float)((ulong)uVar5 >> 0x20) * fVar6 + (float)((ulong)uVar7 >> 0x20) * fVar8,
                (float)uVar5 * fVar6 + (float)uVar7 * fVar8);
  lVar4 = param_1[1];
  *(float *)(*(long *)*param_1 + 0x88) =
       *(float *)(lVar4 + 0x10) +
       *(float *)(*(long *)(lVar4 + 0x30) + 0x14) *
       *(float *)(lVar4 + 0x28) * *(float *)(*(long *)(lVar4 + 0x30) + 0x2c);
  lVar4 = param_1[1];
  *(float *)(*(long *)*param_1 + 0x8c) =
       *(float *)(lVar4 + 0x14) +
       *(float *)(*(long *)(lVar4 + 0x30) + 0x14) *
       *(float *)(lVar4 + 0x2c) * *(float *)(*(long *)(lVar4 + 0x30) + 0x2c);
  return;
}


// ==== 00a70214  FUN_00a70214  size=2080

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 * FUN_00a70214(undefined8 *param_1,double *param_2,uint param_3)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  bool bVar4;
  double *pdVar5;
  undefined8 *puVar6;
  double *pdVar7;
  long lVar8;
  long lVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  long lVar16;
  long lVar17;
  long lVar18;
  double dVar19;
  double dVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  double dVar23;
  undefined8 uVar24;
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  double dVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  undefined8 uVar31;
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  double dVar34;
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  double dVar37;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  double dVar41;
  double dVar42;
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined8 local_100;
  double dStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  double dStack_d8;
  long local_d0 [2];
  undefined8 *local_c0;
  long local_b8;
  long local_b0;
  undefined8 uStack_a8;
  undefined8 *local_a0 [2];
  undefined8 *local_90;
  long lStack_88;
  long local_80;
  undefined8 uStack_78;
  
  if ((((*(char *)((long)param_1 + 0x271) == '\0') || (param_1[0x51] != 6)) || (param_1[0x52] != 6))
     || (*(uint *)(param_1 + 0x4f) != param_3)) {
    param_1[0x52] = 6;
    param_1[0x51] = 6;
    *(undefined2 *)(param_1 + 0x4e) = 0x100;
    uVar1 = param_3 & 0xff;
    *(byte *)((long)param_1 + 0x273) = (byte)(uVar1 >> 2) & 1;
    *(byte *)((long)param_1 + 0x274) = (byte)(uVar1 >> 3) & 1;
    *(uint *)(param_1 + 0x4f) = param_3;
    *(byte *)((long)param_1 + 0x275) = (byte)(uVar1 >> 4) & 1;
    *(byte *)((long)param_1 + 0x276) = (byte)(uVar1 >> 5) & 1;
    param_1[0x53] = 6;
  }
  auVar33._0_8_ = ABS(param_2[2]);
  auVar33._8_8_ = ABS(param_2[3]);
  auVar36._0_8_ = ABS(param_2[4]);
  auVar36._8_8_ = ABS(param_2[5]);
  auVar47._0_8_ = ABS(param_2[6]);
  auVar47._8_8_ = ABS(param_2[7]);
  auVar29._8_8_ = ABS(param_2[1]);
  auVar29._0_8_ = ABS(*param_2);
  auVar25 = NEON_fmax(auVar29,auVar33,8);
  auVar29 = NEON_fmax(auVar36,auVar47,8);
  auVar46._0_8_ = ABS(param_2[0x12]);
  auVar46._8_8_ = ABS(param_2[0x13]);
  auVar48._0_8_ = ABS(param_2[0x14]);
  auVar48._8_8_ = ABS(param_2[0x15]);
  auVar32._0_8_ = ABS(param_2[0x18]);
  auVar32._8_8_ = ABS(param_2[0x19]);
  auVar35._0_8_ = ABS(param_2[8]);
  auVar35._8_8_ = ABS(param_2[9]);
  auVar38._0_8_ = ABS(param_2[10]);
  auVar38._8_8_ = ABS(param_2[0xb]);
  auVar43._0_8_ = ABS(param_2[0xe]);
  auVar43._8_8_ = ABS(param_2[0xf]);
  auVar47 = NEON_fmax(auVar46,auVar48,8);
  auVar39._8_8_ = ABS(param_2[0x17]);
  auVar39._0_8_ = ABS(param_2[0x16]);
  auVar33 = NEON_fmax(auVar39,auVar32,8);
  auVar36 = NEON_fmax(auVar35,auVar38,8);
  auVar26._8_8_ = ABS(param_2[0x11]);
  auVar26._0_8_ = ABS(param_2[0x10]);
  auVar39 = NEON_fmax(auVar43,auVar26,8);
  auVar49._0_8_ = ABS(param_2[0x20]);
  auVar49._8_8_ = ABS(param_2[0x21]);
  auVar26 = NEON_fmax(auVar25,auVar29,8);
  auVar30._0_8_ = ABS(param_2[0xc]);
  auVar30._8_8_ = ABS(param_2[0xd]);
  auVar44._0_8_ = ABS(param_2[0x1c]);
  auVar44._8_8_ = ABS(param_2[0x1d]);
  auVar25._8_8_ = ABS(param_2[0x23]);
  auVar25._0_8_ = ABS(param_2[0x22]);
  auVar25 = NEON_fmax(auVar49,auVar25,8);
  auVar39 = NEON_fmax(auVar30,auVar39,8);
  auVar40._0_8_ = ABS(param_2[0x1e]);
  auVar40._8_8_ = ABS(param_2[0x1f]);
  auVar45._8_8_ = ABS(param_2[0x1b]);
  auVar45._0_8_ = ABS(param_2[0x1a]);
  auVar45 = NEON_fmax(auVar45,auVar44,8);
  auVar29 = NEON_fmax(auVar40,auVar25,8);
  auVar25 = NEON_fmax(auVar47,auVar33,8);
  auVar39 = NEON_fmax(auVar36,auVar39,8);
  auVar29 = NEON_fmax(auVar45,auVar29,8);
  auVar26 = NEON_fmax(auVar26,auVar39,8);
  auVar39 = NEON_fmax(auVar25,auVar29,8);
  auVar26 = NEON_fmax(auVar26,auVar39,8);
  auVar26 = NEON_fmaxp(auVar26,auVar26,8);
  dVar20 = 1.0;
  if (auVar26._0_8_ != 0.0) {
    dVar20 = auVar26._0_8_;
  }
  dVar19 = *param_2 / dVar20;
  param_1[0x57] = param_2[1] / dVar20;
  param_1[0x56] = dVar19;
  dVar23 = param_2[2];
  param_1[0x59] = param_2[3] / dVar20;
  param_1[0x58] = dVar23 / dVar20;
  dVar23 = param_2[4];
  param_1[0x5b] = param_2[5] / dVar20;
  param_1[0x5a] = dVar23 / dVar20;
  dVar23 = param_2[6];
  dVar37 = param_2[7];
  param_1[0x5d] = dVar37 / dVar20;
  param_1[0x5c] = dVar23 / dVar20;
  dVar23 = param_2[8];
  param_1[0x5f] = param_2[9] / dVar20;
  param_1[0x5e] = dVar23 / dVar20;
  dVar23 = param_2[10];
  param_1[0x61] = param_2[0xb] / dVar20;
  param_1[0x60] = dVar23 / dVar20;
  dVar23 = param_2[0xc];
  param_1[99] = param_2[0xd] / dVar20;
  param_1[0x62] = dVar23 / dVar20;
  dVar23 = param_2[0xe];
  param_1[0x65] = param_2[0xf] / dVar20;
  param_1[100] = dVar23 / dVar20;
  dVar27 = param_2[0x10];
  param_1[0x67] = param_2[0x11] / dVar20;
  param_1[0x66] = dVar27 / dVar20;
  dVar27 = param_2[0x12];
  param_1[0x69] = param_2[0x13] / dVar20;
  param_1[0x68] = dVar27 / dVar20;
  dVar27 = param_2[0x14];
  dVar34 = param_2[0x15];
  param_1[0x6b] = dVar34 / dVar20;
  param_1[0x6a] = dVar27 / dVar20;
  dVar27 = param_2[0x16];
  param_1[0x6d] = param_2[0x17] / dVar20;
  param_1[0x6c] = dVar27 / dVar20;
  dVar27 = param_2[0x18];
  param_1[0x6f] = param_2[0x19] / dVar20;
  param_1[0x6e] = dVar27 / dVar20;
  dVar27 = param_2[0x1a];
  param_1[0x71] = param_2[0x1b] / dVar20;
  param_1[0x70] = dVar27 / dVar20;
  dVar27 = param_2[0x1c];
  param_1[0x73] = param_2[0x1d] / dVar20;
  param_1[0x72] = dVar27 / dVar20;
  dVar41 = param_2[0x1e];
  param_1[0x75] = param_2[0x1f] / dVar20;
  param_1[0x74] = dVar41 / dVar20;
  dVar41 = param_2[0x20];
  param_1[0x77] = param_2[0x21] / dVar20;
  param_1[0x76] = dVar41 / dVar20;
  dVar42 = param_2[0x23];
  dVar41 = param_2[0x22];
  param_1[0x79] = dVar42 / dVar20;
  param_1[0x78] = dVar41 / dVar20;
  if (*(char *)((long)param_1 + 0x273) != '\0') {
    param_1[0x21] = 0;
    param_1[0x20] = 0;
    param_1[0x23] = 0;
    param_1[0x22] = 0;
    param_1[0x1d] = 0;
    param_1[0x1c] = 0;
    param_1[0x1f] = 0;
    param_1[0x1e] = 0;
    param_1[0x19] = 0;
    param_1[0x18] = 0;
    param_1[0x1b] = 0;
    param_1[0x1a] = 0;
    param_1[0x15] = 0;
    param_1[0x14] = 0;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    param_1[0xf] = 0;
    param_1[0xe] = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    *param_1 = 0x3ff0000000000000;
    param_1[7] = 0x3ff0000000000000;
    param_1[0xe] = 0x3ff0000000000000;
    param_1[0x15] = 0x3ff0000000000000;
    param_1[0x1c] = 0x3ff0000000000000;
    param_1[0x23] = 0x3ff0000000000000;
  }
  if (*(char *)((long)param_1 + 0x274) != '\0') {
    param_1[0x21] = 0;
    param_1[0x20] = 0;
    param_1[0x23] = 0;
    param_1[0x22] = 0;
    param_1[0x1d] = 0;
    param_1[0x1c] = 0;
    param_1[0x1f] = 0;
    param_1[0x1e] = 0;
    param_1[0x19] = 0;
    param_1[0x18] = 0;
    param_1[0x1b] = 0;
    param_1[0x1a] = 0;
    param_1[0x15] = 0;
    param_1[0x14] = 0;
    param_1[0x17] = 0;
    param_1[0x16] = 0;
    param_1[0x11] = 0;
    param_1[0x10] = 0;
    param_1[0x13] = 0;
    param_1[0x12] = 0;
    param_1[0xd] = 0;
    param_1[0xc] = 0;
    param_1[0xf] = 0;
    param_1[0xe] = 0;
    param_1[9] = 0;
    param_1[8] = 0;
    param_1[0xb] = 0;
    param_1[10] = 0;
    param_1[5] = 0;
    param_1[4] = 0;
    param_1[7] = 0;
    param_1[6] = 0;
    param_1[1] = 0;
    *param_1 = 0;
    param_1[3] = 0;
    param_1[2] = 0;
    *param_1 = 0x3ff0000000000000;
    param_1[7] = 0x3ff0000000000000;
    param_1[0xe] = 0x3ff0000000000000;
    param_1[0x15] = 0x3ff0000000000000;
    param_1[0x1c] = 0x3ff0000000000000;
    param_1[0x23] = 0x3ff0000000000000;
  }
  if (*(char *)((long)param_1 + 0x275) != '\0') {
    param_1[0x45] = 0;
    param_1[0x44] = 0;
    param_1[0x47] = 0;
    param_1[0x46] = 0;
    param_1[0x41] = 0;
    param_1[0x40] = 0;
    param_1[0x43] = 0;
    param_1[0x42] = 0;
    param_1[0x3d] = 0;
    param_1[0x3c] = 0;
    param_1[0x3f] = 0;
    param_1[0x3e] = 0;
    param_1[0x39] = 0;
    param_1[0x38] = 0;
    param_1[0x3b] = 0;
    param_1[0x3a] = 0;
    param_1[0x35] = 0;
    param_1[0x34] = 0;
    param_1[0x37] = 0;
    param_1[0x36] = 0;
    param_1[0x31] = 0;
    param_1[0x30] = 0;
    param_1[0x33] = 0;
    param_1[0x32] = 0;
    param_1[0x2d] = 0;
    param_1[0x2c] = 0;
    param_1[0x2f] = 0;
    param_1[0x2e] = 0;
    param_1[0x29] = 0;
    param_1[0x28] = 0;
    param_1[0x2b] = 0;
    param_1[0x2a] = 0;
    param_1[0x25] = 0;
    param_1[0x24] = 0;
    param_1[0x27] = 0;
    param_1[0x26] = 0;
    param_1[0x24] = 0x3ff0000000000000;
    param_1[0x2b] = 0x3ff0000000000000;
    param_1[0x32] = 0x3ff0000000000000;
    param_1[0x39] = 0x3ff0000000000000;
    param_1[0x40] = 0x3ff0000000000000;
    param_1[0x47] = 0x3ff0000000000000;
  }
  if (*(char *)((long)param_1 + 0x276) != '\0') {
    param_1[0x45] = 0;
    param_1[0x44] = 0;
    param_1[0x47] = 0;
    param_1[0x46] = 0;
    param_1[0x41] = 0;
    param_1[0x40] = 0;
    param_1[0x43] = 0;
    param_1[0x42] = 0;
    param_1[0x3d] = 0;
    param_1[0x3c] = 0;
    param_1[0x3f] = 0;
    param_1[0x3e] = 0;
    param_1[0x39] = 0;
    param_1[0x38] = 0;
    param_1[0x3b] = 0;
    param_1[0x3a] = 0;
    param_1[0x35] = 0;
    param_1[0x34] = 0;
    param_1[0x37] = 0;
    param_1[0x36] = 0;
    param_1[0x31] = 0;
    param_1[0x30] = 0;
    param_1[0x33] = 0;
    param_1[0x32] = 0;
    param_1[0x2d] = 0;
    param_1[0x2c] = 0;
    param_1[0x2f] = 0;
    param_1[0x2e] = 0;
    param_1[0x29] = 0;
    param_1[0x28] = 0;
    param_1[0x2b] = 0;
    param_1[0x2a] = 0;
    param_1[0x25] = 0;
    param_1[0x24] = 0;
    param_1[0x27] = 0;
    param_1[0x26] = 0;
    param_1[0x24] = 0x3ff0000000000000;
    param_1[0x2b] = 0x3ff0000000000000;
    param_1[0x32] = 0x3ff0000000000000;
    param_1[0x39] = 0x3ff0000000000000;
    param_1[0x40] = 0x3ff0000000000000;
    param_1[0x47] = 0x3ff0000000000000;
  }
  uVar2 = _UNK_0040ef18;
  uVar24 = _DAT_0040ef10;
  dVar37 = ABS(dVar37 / dVar20);
  dVar23 = ABS(dVar23 / dVar20);
  dVar19 = ABS(dVar19);
  if (dVar23 <= dVar37) {
    dVar23 = dVar37;
  }
  dVar27 = ABS(dVar27 / dVar20);
  dVar37 = ABS(dVar42 / dVar20);
  if (dVar23 <= dVar19) {
    dVar23 = dVar19;
  }
  dVar34 = ABS(dVar34 / dVar20);
  if (dVar37 <= dVar27) {
    dVar37 = dVar27;
  }
  lVar8 = param_1[0x53];
  if (dVar37 <= dVar34) {
    dVar37 = dVar34;
  }
  puVar6 = param_1 + 0x56;
  if (dVar37 <= dVar23) {
    dVar37 = dVar23;
  }
  do {
    if (lVar8 < 2) break;
    bVar4 = true;
    lVar14 = 0x2b8;
    lVar16 = 0x2e0;
    lVar12 = 1;
    do {
      lVar13 = 0;
      lVar8 = 0;
      lVar17 = 0x2b0;
      lVar18 = 0x2b0;
      lVar15 = lVar14;
      lVar9 = lVar16;
      dVar23 = dVar37;
      do {
        dVar27 = dVar23 * 4.440892098500626e-16;
        if (dVar27 <= 2.2250738585072014e-308) {
          dVar27 = 2.2250738585072014e-308;
        }
        if ((dVar27 < ABS(*(double *)((long)param_1 + lVar15))) ||
           (dVar37 = dVar23, dVar27 < ABS(*(double *)((long)param_1 + lVar9)))) {
          FUN_00a70a34(puVar6,lVar12,lVar8,&local_f0,&local_100);
          local_d0[0] = (long)param_1 + lVar18;
          uStack_78 = uVar2;
          local_80 = uVar24;
          uStack_a8 = uVar2;
          local_b0 = uVar24;
          local_c0 = puVar6;
          local_b8 = lVar8;
          local_a0[0] = param_1 + lVar12 + 0x56;
          local_90 = puVar6;
          lStack_88 = lVar12;
          FUN_00a70b68(local_a0,local_d0,&local_f0);
          if ((*(char *)((long)param_1 + 0x273) != '\0') ||
             (*(char *)((long)param_1 + 0x274) != '\0')) {
            uStack_a8 = 6;
            local_d0[0] = (long)param_1 + lVar13;
            lStack_88 = 0;
            uStack_78 = 6;
            local_b8 = 0;
            local_e0 = local_f0;
            dStack_d8 = (double)uStack_e8;
            local_c0 = param_1;
            local_b0 = lVar8;
            local_a0[0] = param_1 + lVar12 * 6;
            local_90 = param_1;
            local_80 = lVar12;
            FUN_00a70c50(local_a0,local_d0,&local_e0);
          }
          uStack_a8 = 6;
          local_d0[0] = (long)param_1 + lVar13 + 0x2b0;
          dStack_d8 = -dStack_f8;
          lStack_88 = 0;
          uStack_78 = 6;
          local_b8 = 0;
          local_e0 = local_100;
          local_c0 = puVar6;
          local_b0 = lVar8;
          local_a0[0] = param_1 + lVar12 * 6 + 0x56;
          local_90 = puVar6;
          local_80 = lVar12;
          FUN_00a70c50(local_a0,local_d0,&local_e0);
          if ((*(char *)((long)param_1 + 0x275) != '\0') ||
             (*(char *)((long)param_1 + 0x276) != '\0')) {
            uStack_a8 = 6;
            local_d0[0] = (long)param_1 + lVar13 + 0x120;
            dStack_d8 = -dStack_f8;
            lStack_88 = 0;
            uStack_78 = 6;
            local_b8 = 0;
            local_e0 = local_100;
            local_c0 = param_1 + 0x24;
            local_b0 = lVar8;
            local_a0[0] = param_1 + lVar12 * 6 + 0x24;
            local_90 = param_1 + 0x24;
            local_80 = lVar12;
            FUN_00a70c50(local_a0,local_d0,&local_e0);
          }
          bVar4 = false;
          dVar37 = ABS(*(double *)((long)param_1 + lVar17));
          if (ABS(*(double *)((long)param_1 + lVar17)) <= ABS((double)param_1[lVar12 * 7 + 0x56])) {
            dVar37 = ABS((double)param_1[lVar12 * 7 + 0x56]);
          }
          if (dVar37 <= dVar23) {
            dVar37 = dVar23;
          }
        }
        lVar8 = lVar8 + 1;
        lVar9 = lVar9 + 8;
        lVar13 = lVar13 + 0x30;
        lVar15 = lVar15 + 0x30;
        lVar18 = lVar18 + 8;
        lVar17 = lVar17 + 0x38;
        dVar23 = dVar37;
      } while (lVar12 != lVar8);
      lVar8 = param_1[0x53];
      lVar12 = lVar12 + 1;
      lVar16 = lVar16 + 0x30;
      lVar14 = lVar14 + 8;
    } while (lVar12 < lVar8);
  } while (!bVar4);
  if (0 < lVar8) {
    lVar12 = 0;
    pdVar5 = (double *)(param_1 + 4);
    pdVar7 = (double *)(param_1 + 0x56);
    do {
      dVar23 = *pdVar7;
      param_1[lVar12 + 0x48] = ABS(dVar23);
      if (*(char *)((long)param_1 + 0x273) == '\0') {
        bVar4 = *(char *)((long)param_1 + 0x274) != '\0';
      }
      else {
        bVar4 = true;
      }
      if ((dVar23 < 0.0) && (bVar4)) {
        pdVar5[-3] = -pdVar5[-3];
        pdVar5[-4] = -pdVar5[-4];
        pdVar5[-1] = -pdVar5[-1];
        pdVar5[-2] = -pdVar5[-2];
        pdVar5[1] = -pdVar5[1];
        *pdVar5 = -*pdVar5;
      }
      lVar8 = param_1[0x53];
      lVar12 = lVar12 + 1;
      pdVar5 = pdVar5 + 6;
      pdVar7 = pdVar7 + 7;
    } while (lVar12 < lVar8);
  }
  param_1[0x50] = lVar8;
  param_1[0x49] = (double)param_1[0x49] * dVar20;
  param_1[0x48] = (double)param_1[0x48] * dVar20;
  param_1[0x4b] = (double)param_1[0x4b] * dVar20;
  param_1[0x4a] = (double)param_1[0x4a] * dVar20;
  param_1[0x4d] = (double)param_1[0x4d] * dVar20;
  param_1[0x4c] = (double)param_1[0x4c] * dVar20;
  if (0 < lVar8) {
    lVar12 = 0;
    puVar6 = param_1 + 0x4f;
    lVar16 = -1;
    do {
      lVar14 = lVar8 - lVar12;
      if (lVar14 == 0) {
LAB_00a70a00:
        param_1[0x50] = lVar12;
        break;
      }
      dVar20 = (double)param_1[0x4e - lVar14];
      if (lVar14 < 2) {
        if (dVar20 == 0.0) goto LAB_00a70a00;
      }
      else {
        lVar14 = 0;
        lVar9 = 0;
        dVar23 = dVar20;
        do {
          dVar37 = (double)puVar6[lVar14 - lVar8];
          if (dVar23 < dVar37) {
            lVar9 = lVar14 + 1;
          }
          lVar14 = lVar14 + 1;
          dVar27 = dVar37;
          if (dVar37 <= dVar23) {
            dVar37 = dVar23;
            dVar27 = dVar20;
          }
          dVar20 = dVar27;
          dVar23 = dVar37;
        } while (lVar8 + lVar16 != lVar14);
        if (dVar20 == 0.0) goto LAB_00a70a00;
        if (lVar9 != 0) {
          lVar9 = lVar9 + lVar12;
          uVar24 = param_1[lVar12 + 0x48];
          param_1[lVar12 + 0x48] = param_1[lVar9 + 0x48];
          param_1[lVar9 + 0x48] = uVar24;
          if ((*(char *)((long)param_1 + 0x273) != '\0') ||
             (*(char *)((long)param_1 + 0x274) != '\0')) {
            puVar11 = param_1 + lVar12 * 6;
            puVar10 = param_1 + lVar9 * 6;
            uVar3 = *puVar11;
            uVar24 = puVar11[2];
            uVar2 = puVar11[3];
            uVar31 = puVar10[1];
            uVar28 = *puVar10;
            uVar22 = puVar10[3];
            uVar21 = puVar10[2];
            puVar10[1] = puVar11[1];
            *puVar10 = uVar3;
            puVar11[1] = uVar31;
            *puVar11 = uVar28;
            puVar11[3] = uVar22;
            puVar11[2] = uVar21;
            uVar22 = puVar10[4];
            uVar3 = puVar11[4];
            uVar21 = puVar11[5];
            puVar11[5] = puVar10[5];
            puVar11[4] = uVar22;
            puVar10[3] = uVar2;
            puVar10[2] = uVar24;
            puVar10[5] = uVar21;
            puVar10[4] = uVar3;
          }
          if ((*(char *)((long)param_1 + 0x275) != '\0') ||
             (*(char *)((long)param_1 + 0x276) != '\0')) {
            puVar10 = param_1 + lVar9 * 6 + 0x24;
            puVar11 = param_1 + lVar12 * 6 + 0x24;
            uVar3 = *puVar11;
            uVar24 = puVar11[2];
            uVar2 = puVar11[3];
            uVar31 = puVar10[1];
            uVar28 = *puVar10;
            uVar22 = puVar10[3];
            uVar21 = puVar10[2];
            puVar10[1] = puVar11[1];
            *puVar10 = uVar3;
            puVar11[1] = uVar31;
            *puVar11 = uVar28;
            puVar11[3] = uVar22;
            puVar11[2] = uVar21;
            uVar22 = puVar10[4];
            uVar3 = puVar11[4];
            uVar21 = puVar11[5];
            puVar11[5] = puVar10[5];
            puVar11[4] = uVar22;
            puVar10[3] = uVar2;
            puVar10[2] = uVar24;
            puVar10[5] = uVar21;
            puVar10[4] = uVar3;
          }
        }
      }
      lVar8 = param_1[0x53];
      lVar12 = lVar12 + 1;
      lVar16 = lVar16 + -1;
      puVar6 = puVar6 + 1;
    } while (lVar12 < lVar8);
  }
  *(undefined1 *)(param_1 + 0x4e) = 1;
  return param_1;
}


// ==== 00a70a34  FUN_00a70a34  size=308

/* WARNING: Removing unreachable block (ram,0x00a70a80) */

void FUN_00a70a34(long param_1,long param_2,long param_3,double *param_4,double *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  
  dVar3 = *(double *)(param_1 + (param_2 + param_3 * 6) * 8);
  dVar6 = *(double *)(param_1 + (param_3 + param_2 * 6) * 8);
  dVar4 = *(double *)(param_1 + param_2 * 0x38);
  dVar5 = *(double *)(param_1 + param_3 * 0x38);
  if (2.2250738585072014e-308 <= ABS(dVar6 - dVar3)) {
    dVar2 = (dVar5 + dVar4) / (dVar6 - dVar3);
    dVar7 = SQRT(dVar2 * dVar2 + 1.0);
    dVar1 = 1.0 / dVar7;
    dVar2 = dVar2 / dVar7;
    if (dVar1 == 0.0) goto LAB_00a70aac;
  }
  else {
    dVar2 = 1.0;
    dVar1 = 0.0;
LAB_00a70aac:
    if (dVar2 == 1.0) goto LAB_00a70ad0;
  }
  dVar7 = dVar1 * dVar3;
  dVar4 = dVar1 * dVar6 + dVar4 * dVar2;
  dVar3 = dVar1 * dVar5 + dVar3 * dVar2;
  dVar5 = dVar2 * dVar5 - dVar7;
LAB_00a70ad0:
  dVar6 = ABS(dVar3);
  if (2.2250738585072014e-308 <= dVar6 + dVar6) {
    dVar5 = (dVar4 - dVar5) / (dVar6 + dVar6);
    dVar4 = SQRT(dVar5 * dVar5 + 1.0);
    if (dVar5 <= 0.0) {
      dVar4 = -dVar4;
    }
    dVar4 = 1.0 / (dVar5 + dVar4);
    dVar5 = 1.0;
    if (dVar4 <= 0.0) {
      dVar5 = -1.0;
    }
    dVar7 = 1.0 / SQRT(dVar4 * dVar4 + 1.0);
    dVar3 = ABS(dVar4) * (dVar3 / dVar6) * -dVar5 * dVar7;
  }
  else {
    dVar3 = 0.0;
    dVar7 = 1.0;
  }
  *param_5 = dVar7;
  param_5[1] = dVar3;
  *param_4 = dVar1 * dVar3 + dVar7 * dVar2;
  param_4[1] = dVar1 * dVar7 - dVar2 * dVar3;
  return;
}


// ==== 00a70b68  FUN_00a70b68  size=232

void FUN_00a70b68(long *param_1,long *param_2,double *param_3)

{
  double *pdVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar3 = *param_3;
  dVar4 = param_3[1];
  pdVar1 = (double *)*param_1;
  pdVar2 = (double *)*param_2;
  if ((dVar3 == 1.0) && (dVar4 == 0.0)) {
    return;
  }
  dVar5 = *pdVar2;
  dVar6 = *pdVar1;
  *pdVar1 = dVar4 * dVar5 + dVar6 * dVar3;
  *pdVar2 = dVar3 * dVar5 - dVar4 * dVar6;
  dVar5 = pdVar2[6];
  dVar6 = pdVar1[6];
  pdVar1[6] = dVar4 * dVar5 + dVar6 * dVar3;
  pdVar2[6] = dVar3 * dVar5 - dVar4 * dVar6;
  dVar5 = pdVar2[0xc];
  dVar6 = pdVar1[0xc];
  pdVar1[0xc] = dVar4 * dVar5 + dVar6 * dVar3;
  pdVar2[0xc] = dVar3 * dVar5 - dVar4 * dVar6;
  dVar5 = pdVar2[0x12];
  dVar6 = pdVar1[0x12];
  pdVar1[0x12] = dVar4 * dVar5 + dVar6 * dVar3;
  pdVar2[0x12] = dVar3 * dVar5 - dVar4 * dVar6;
  dVar5 = pdVar2[0x18];
  dVar6 = pdVar1[0x18];
  pdVar1[0x18] = dVar4 * dVar5 + dVar6 * dVar3;
  pdVar2[0x18] = dVar3 * dVar5 - dVar4 * dVar6;
  dVar5 = pdVar2[0x1e];
  dVar6 = pdVar1[0x1e];
  pdVar1[0x1e] = dVar4 * dVar5 + dVar6 * dVar3;
  pdVar2[0x1e] = dVar3 * dVar5 - dVar4 * dVar6;
  return;
}


// ==== 00a70c50  FUN_00a70c50  size=232

void FUN_00a70c50(long *param_1,long *param_2,double *param_3)

{
  double *pdVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar3 = *param_3;
  dVar4 = param_3[1];
  pdVar1 = (double *)*param_1;
  pdVar2 = (double *)*param_2;
  if ((dVar3 == 1.0) && (dVar4 == 0.0)) {
    return;
  }
  dVar5 = *pdVar2;
  dVar6 = *pdVar1;
  *pdVar1 = dVar4 * dVar5 + dVar6 * dVar3;
  *pdVar2 = dVar3 * dVar5 - dVar4 * dVar6;
  dVar5 = pdVar2[1];
  dVar6 = pdVar1[1];
  pdVar1[1] = dVar4 * dVar5 + dVar6 * dVar3;
  pdVar2[1] = dVar3 * dVar5 - dVar4 * dVar6;
  dVar5 = pdVar2[2];
  dVar6 = pdVar1[2];
  pdVar1[2] = dVar4 * dVar5 + dVar6 * dVar3;
  pdVar2[2] = dVar3 * dVar5 - dVar4 * dVar6;
  dVar5 = pdVar2[3];
  dVar6 = pdVar1[3];
  pdVar1[3] = dVar4 * dVar5 + dVar6 * dVar3;
  pdVar2[3] = dVar3 * dVar5 - dVar4 * dVar6;
  dVar5 = pdVar2[4];
  dVar6 = pdVar1[4];
  pdVar1[4] = dVar4 * dVar5 + dVar6 * dVar3;
  pdVar2[4] = dVar3 * dVar5 - dVar4 * dVar6;
  dVar5 = pdVar2[5];
  dVar6 = pdVar1[5];
  pdVar1[5] = dVar4 * dVar5 + dVar6 * dVar3;
  pdVar2[5] = dVar3 * dVar5 - dVar4 * dVar6;
  return;
}


// ==== 00a70d38  FUN_00a70d38  size=624

void FUN_00a70d38(undefined8 *param_1)

{
  double *pdVar1;
  long lVar2;
  long lVar3;
  double *pdVar4;
  long lVar5;
  long lVar6;
  
  lVar2 = 0;
  lVar3 = 0xf0;
  do {
    pdVar1 = (double *)(param_1[1] + lVar3);
    pdVar4 = *(double **)(param_1[1] + 0x120);
    *(double *)(*(long *)*param_1 + lVar2) =
         pdVar1[-0x12] * pdVar4[0xc] + pdVar4[6] * pdVar1[-0x18] + *pdVar4 * pdVar1[-0x1e] +
         *pdVar1 * pdVar4[0x1e] + pdVar4[0x18] * pdVar1[-6] + pdVar4[0x12] * pdVar1[-0xc];
    pdVar1 = (double *)(param_1[1] + lVar3);
    lVar5 = *(long *)(param_1[1] + 0x120);
    *(double *)(*(long *)*param_1 + lVar2 + 8) =
         pdVar1[-0x12] * *(double *)(lVar5 + 0x68) + *(double *)(lVar5 + 0x38) * pdVar1[-0x18] +
         *(double *)(lVar5 + 8) * pdVar1[-0x1e] +
         *pdVar1 * *(double *)(lVar5 + 0xf8) + *(double *)(lVar5 + 200) * pdVar1[-6] +
         *(double *)(lVar5 + 0x98) * pdVar1[-0xc];
    pdVar1 = (double *)(param_1[1] + lVar3);
    lVar5 = *(long *)(param_1[1] + 0x120);
    *(double *)(*(long *)*param_1 + lVar2 + 0x10) =
         pdVar1[-0x12] * *(double *)(lVar5 + 0x70) + *(double *)(lVar5 + 0x40) * pdVar1[-0x18] +
         *(double *)(lVar5 + 0x10) * pdVar1[-0x1e] +
         *pdVar1 * *(double *)(lVar5 + 0x100) + *(double *)(lVar5 + 0xd0) * pdVar1[-6] +
         *(double *)(lVar5 + 0xa0) * pdVar1[-0xc];
    pdVar1 = (double *)(param_1[1] + lVar3);
    lVar5 = *(long *)(param_1[1] + 0x120);
    *(double *)(*(long *)*param_1 + lVar2 + 0x18) =
         pdVar1[-0x12] * *(double *)(lVar5 + 0x78) + *(double *)(lVar5 + 0x48) * pdVar1[-0x18] +
         *(double *)(lVar5 + 0x18) * pdVar1[-0x1e] +
         *pdVar1 * *(double *)(lVar5 + 0x108) + *(double *)(lVar5 + 0xd8) * pdVar1[-6] +
         *(double *)(lVar5 + 0xa8) * pdVar1[-0xc];
    pdVar1 = (double *)(param_1[1] + lVar3);
    lVar5 = *(long *)(param_1[1] + 0x120);
    *(double *)(*(long *)*param_1 + lVar2 + 0x20) =
         pdVar1[-0x12] * *(double *)(lVar5 + 0x80) + *(double *)(lVar5 + 0x50) * pdVar1[-0x18] +
         *(double *)(lVar5 + 0x20) * pdVar1[-0x1e] +
         *pdVar1 * *(double *)(lVar5 + 0x110) + *(double *)(lVar5 + 0xe0) * pdVar1[-6] +
         *(double *)(lVar5 + 0xb0) * pdVar1[-0xc];
    pdVar1 = (double *)(param_1[1] + lVar3);
    lVar6 = *(long *)(param_1[1] + 0x120);
    lVar3 = lVar3 + 8;
    lVar5 = *(long *)*param_1 + lVar2;
    lVar2 = lVar2 + 0x30;
    *(double *)(lVar5 + 0x28) =
         pdVar1[-0x12] * *(double *)(lVar6 + 0x88) + *(double *)(lVar6 + 0x58) * pdVar1[-0x18] +
         *(double *)(lVar6 + 0x28) * pdVar1[-0x1e] +
         *pdVar1 * *(double *)(lVar6 + 0x118) + *(double *)(lVar6 + 0xe8) * pdVar1[-6] +
         *(double *)(lVar6 + 0xb8) * pdVar1[-0xc];
  } while (lVar3 != 0x120);
  return;
}


// ==== 00a70fa8  FUN_00a70fa8  size=584

void FUN_00a70fa8(undefined8 *param_1)

{
  double *pdVar1;
  long lVar2;
  double *pdVar3;
  long lVar4;
  double dVar5;
  double dVar6;
  
  pdVar1 = (double *)((undefined8 *)param_1[1])[1];
  dVar6 = *pdVar1;
  pdVar3 = *(double **)*param_1;
  dVar5 = 1.0 / **(double **)param_1[1];
  pdVar3[1] = pdVar1[1] * dVar5;
  *pdVar3 = dVar6 * dVar5;
  lVar2 = ((undefined8 *)param_1[1])[1];
  dVar6 = *(double *)(lVar2 + 0x10);
  lVar4 = *(long *)*param_1;
  dVar5 = 1.0 / **(double **)param_1[1];
  *(double *)(lVar4 + 0x18) = *(double *)(lVar2 + 0x18) * dVar5;
  *(double *)(lVar4 + 0x10) = dVar6 * dVar5;
  lVar2 = ((undefined8 *)param_1[1])[1];
  dVar6 = *(double *)(lVar2 + 0x20);
  lVar4 = *(long *)*param_1;
  dVar5 = 1.0 / **(double **)param_1[1];
  *(double *)(lVar4 + 0x28) = *(double *)(lVar2 + 0x28) * dVar5;
  *(double *)(lVar4 + 0x20) = dVar6 * dVar5;
  lVar2 = ((long *)param_1[1])[1];
  dVar6 = *(double *)(lVar2 + 0x30);
  lVar4 = *(long *)*param_1;
  dVar5 = 1.0 / *(double *)(*(long *)param_1[1] + 8);
  *(double *)(lVar4 + 0x38) = *(double *)(lVar2 + 0x38) * dVar5;
  *(double *)(lVar4 + 0x30) = dVar6 * dVar5;
  lVar2 = ((long *)param_1[1])[1];
  dVar6 = *(double *)(lVar2 + 0x40);
  lVar4 = *(long *)*param_1;
  dVar5 = 1.0 / *(double *)(*(long *)param_1[1] + 8);
  *(double *)(lVar4 + 0x48) = *(double *)(lVar2 + 0x48) * dVar5;
  *(double *)(lVar4 + 0x40) = dVar6 * dVar5;
  lVar2 = ((long *)param_1[1])[1];
  dVar6 = *(double *)(lVar2 + 0x50);
  lVar4 = *(long *)*param_1;
  dVar5 = 1.0 / *(double *)(*(long *)param_1[1] + 8);
  *(double *)(lVar4 + 0x58) = *(double *)(lVar2 + 0x58) * dVar5;
  *(double *)(lVar4 + 0x50) = dVar6 * dVar5;
  lVar2 = ((long *)param_1[1])[1];
  dVar6 = *(double *)(lVar2 + 0x60);
  lVar4 = *(long *)*param_1;
  dVar5 = 1.0 / *(double *)(*(long *)param_1[1] + 0x10);
  *(double *)(lVar4 + 0x68) = *(double *)(lVar2 + 0x68) * dVar5;
  *(double *)(lVar4 + 0x60) = dVar6 * dVar5;
  lVar2 = ((long *)param_1[1])[1];
  dVar6 = *(double *)(lVar2 + 0x70);
  lVar4 = *(long *)*param_1;
  dVar5 = 1.0 / *(double *)(*(long *)param_1[1] + 0x10);
  *(double *)(lVar4 + 0x78) = *(double *)(lVar2 + 0x78) * dVar5;
  *(double *)(lVar4 + 0x70) = dVar6 * dVar5;
  lVar2 = ((long *)param_1[1])[1];
  dVar6 = *(double *)(lVar2 + 0x80);
  lVar4 = *(long *)*param_1;
  dVar5 = 1.0 / *(double *)(*(long *)param_1[1] + 0x10);
  *(double *)(lVar4 + 0x88) = *(double *)(lVar2 + 0x88) * dVar5;
  *(double *)(lVar4 + 0x80) = dVar6 * dVar5;
  lVar2 = ((long *)param_1[1])[1];
  dVar6 = *(double *)(lVar2 + 0x90);
  lVar4 = *(long *)*param_1;
  dVar5 = 1.0 / *(double *)(*(long *)param_1[1] + 0x18);
  *(double *)(lVar4 + 0x98) = *(double *)(lVar2 + 0x98) * dVar5;
  *(double *)(lVar4 + 0x90) = dVar6 * dVar5;
  lVar2 = ((long *)param_1[1])[1];
  dVar6 = *(double *)(lVar2 + 0xa0);
  lVar4 = *(long *)*param_1;
  dVar5 = 1.0 / *(double *)(*(long *)param_1[1] + 0x18);
  *(double *)(lVar4 + 0xa8) = *(double *)(lVar2 + 0xa8) * dVar5;
  *(double *)(lVar4 + 0xa0) = dVar6 * dVar5;
  lVar2 = ((long *)param_1[1])[1];
  dVar6 = *(double *)(lVar2 + 0xb0);
  lVar4 = *(long *)*param_1;
  dVar5 = 1.0 / *(double *)(*(long *)param_1[1] + 0x18);
  *(double *)(lVar4 + 0xb8) = *(double *)(lVar2 + 0xb8) * dVar5;
  *(double *)(lVar4 + 0xb0) = dVar6 * dVar5;
  lVar2 = ((long *)param_1[1])[1];
  dVar6 = *(double *)(lVar2 + 0xc0);
  lVar4 = *(long *)*param_1;
  dVar5 = 1.0 / *(double *)(*(long *)param_1[1] + 0x20);
  *(double *)(lVar4 + 200) = *(double *)(lVar2 + 200) * dVar5;
  *(double *)(lVar4 + 0xc0) = dVar6 * dVar5;
  lVar2 = ((long *)param_1[1])[1];
  dVar6 = *(double *)(lVar2 + 0xd0);
  lVar4 = *(long *)*param_1;
  dVar5 = 1.0 / *(double *)(*(long *)param_1[1] + 0x20);
  *(double *)(lVar4 + 0xd8) = *(double *)(lVar2 + 0xd8) * dVar5;
  *(double *)(lVar4 + 0xd0) = dVar6 * dVar5;
  lVar2 = ((long *)param_1[1])[1];
  dVar6 = *(double *)(lVar2 + 0xe0);
  lVar4 = *(long *)*param_1;
  dVar5 = 1.0 / *(double *)(*(long *)param_1[1] + 0x20);
  *(double *)(lVar4 + 0xe8) = *(double *)(lVar2 + 0xe8) * dVar5;
  *(double *)(lVar4 + 0xe0) = dVar6 * dVar5;
  lVar2 = ((long *)param_1[1])[1];
  dVar6 = *(double *)(lVar2 + 0xf0);
  lVar4 = *(long *)*param_1;
  dVar5 = 1.0 / *(double *)(*(long *)param_1[1] + 0x28);
  *(double *)(lVar4 + 0xf8) = *(double *)(lVar2 + 0xf8) * dVar5;
  *(double *)(lVar4 + 0xf0) = dVar6 * dVar5;
  lVar2 = ((long *)param_1[1])[1];
  dVar6 = *(double *)(lVar2 + 0x100);
  lVar4 = *(long *)*param_1;
  dVar5 = 1.0 / *(double *)(*(long *)param_1[1] + 0x28);
  *(double *)(lVar4 + 0x108) = *(double *)(lVar2 + 0x108) * dVar5;
  *(double *)(lVar4 + 0x100) = dVar6 * dVar5;
  lVar2 = ((long *)param_1[1])[1];
  dVar6 = *(double *)(lVar2 + 0x110);
  lVar4 = *(long *)*param_1;
  dVar5 = 1.0 / *(double *)(*(long *)param_1[1] + 0x28);
  *(double *)(lVar4 + 0x118) = *(double *)(lVar2 + 0x118) * dVar5;
  *(double *)(lVar4 + 0x110) = dVar6 * dVar5;
  return;
}


// ==== 00a711f0  FUN_00a711f0  size=652

void FUN_00a711f0(undefined8 *param_1)

{
  *(float *)(*(long *)*param_1 + 0x24) = (float)*(double *)(*(long *)param_1[1] + 0x98);
  *(float *)(*(long *)*param_1 + 0x28) = (float)*(double *)(*(long *)param_1[1] + 200);
  *(float *)(*(long *)*param_1 + 0x2c) = (float)*(double *)(*(long *)param_1[1] + 0xf8);
  *(float *)(*(long *)*param_1 + 0x30) = (float)*(double *)(*(long *)param_1[1] + 0x10);
  *(float *)(*(long *)*param_1 + 0x34) = (float)*(double *)(*(long *)param_1[1] + 0x40);
  *(float *)(*(long *)*param_1 + 0x38) = (float)*(double *)(*(long *)param_1[1] + 0x70);
  *(float *)(*(long *)*param_1 + 0x3c) = (float)*(double *)(*(long *)param_1[1] + 0xa0);
  *(float *)(*(long *)*param_1 + 0x40) = (float)*(double *)(*(long *)param_1[1] + 0xd0);
  *(float *)(*(long *)*param_1 + 0x44) = (float)*(double *)(*(long *)param_1[1] + 0x100);
  *(float *)(*(long *)*param_1 + 0x48) = (float)*(double *)(*(long *)param_1[1] + 0x18);
  *(float *)(*(long *)*param_1 + 0x4c) = (float)*(double *)(*(long *)param_1[1] + 0x48);
  *(float *)(*(long *)*param_1 + 0x50) = (float)*(double *)(*(long *)param_1[1] + 0x78);
  *(float *)(*(long *)*param_1 + 0x54) = (float)*(double *)(*(long *)param_1[1] + 0xa8);
  *(float *)(*(long *)*param_1 + 0x58) = (float)*(double *)(*(long *)param_1[1] + 0xd8);
  *(float *)(*(long *)*param_1 + 0x5c) = (float)*(double *)(*(long *)param_1[1] + 0x108);
  *(float *)(*(long *)*param_1 + 0x60) = (float)*(double *)(*(long *)param_1[1] + 0x20);
  *(float *)(*(long *)*param_1 + 100) = (float)*(double *)(*(long *)param_1[1] + 0x50);
  *(float *)(*(long *)*param_1 + 0x68) = (float)*(double *)(*(long *)param_1[1] + 0x80);
  *(float *)(*(long *)*param_1 + 0x6c) = (float)*(double *)(*(long *)param_1[1] + 0xb0);
  *(float *)(*(long *)*param_1 + 0x70) = (float)*(double *)(*(long *)param_1[1] + 0xe0);
  *(float *)(*(long *)*param_1 + 0x74) = (float)*(double *)(*(long *)param_1[1] + 0x110);
  *(float *)(*(long *)*param_1 + 0x78) = (float)*(double *)(*(long *)param_1[1] + 0x28);
  *(float *)(*(long *)*param_1 + 0x7c) = (float)*(double *)(*(long *)param_1[1] + 0x58);
  *(float *)(*(long *)*param_1 + 0x80) = (float)*(double *)(*(long *)param_1[1] + 0x88);
  *(float *)(*(long *)*param_1 + 0x84) = (float)*(double *)(*(long *)param_1[1] + 0xb8);
  *(float *)(*(long *)*param_1 + 0x88) = (float)*(double *)(*(long *)param_1[1] + 0xe8);
  *(float *)(*(long *)*param_1 + 0x8c) = (float)*(double *)(*(long *)param_1[1] + 0x118);
  return;
}


// ==== 00a7147c  FUN_00a7147c  size=692

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_00a7147c(long param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  float *pfVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  float *pfVar15;
  long lVar16;
  float fVar17;
  float fVar18;
  ulong local_168;
  ulong uStack_160;
  long local_150;
  ulong uStack_148;
  ulong local_140;
  undefined8 uStack_138;
  undefined1 auStack_130 [8];
  ulong *local_128;
  long *plStack_120;
  undefined1 *local_118;
  ulong *local_110;
  ulong auStack_108 [2];
  long local_f8;
  ulong uStack_f0;
  ulong local_e8;
  long lStack_e0;
  ulong local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  float *local_c0;
  ulong local_b0;
  long lStack_a8;
  ulong local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  long local_88;
  float *local_78;
  ulong local_68;
  
  uVar6 = _UNK_00416a88;
  uVar5 = _DAT_00416a80;
  uVar4 = _UNK_0040ef18;
  uVar3 = _DAT_0040ef10;
  pfVar15 = (float *)(param_1 + 0x18);
  lVar16 = -1;
  uVar9 = 0;
  do {
    uStack_160 = 5 - uVar9;
    uVar1 = uVar9 + 1;
    local_f8 = param_1 + uVar1 * 4;
    local_168 = local_f8 + uVar9 * 0x18;
    uStack_138 = 6;
    fVar17 = *(float *)(param_1 + uVar9 * 0x1c);
    local_c0 = (float *)(param_1 + uVar9 * 4);
    if (uVar9 != 0) {
      fVar18 = *local_c0 * *local_c0;
      pfVar7 = pfVar15;
      lVar13 = lVar16;
      if (uVar9 != 1) {
        do {
          lVar13 = lVar13 + -1;
          fVar18 = *pfVar7 + *pfVar7 * fVar18;
          pfVar7 = pfVar7 + 6;
        } while (lVar13 != 0);
      }
      fVar17 = fVar17 - fVar18;
    }
    if (fVar17 <= 0.0) {
      return uVar9;
    }
    fVar17 = SQRT(fVar17);
    *(float *)(param_1 + uVar9 * 0x1c) = fVar17;
    if (uVar9 - 1 < 4) {
      uStack_c8 = uVar6;
      local_d0 = uVar5;
      uStack_90 = uVar4;
      local_98 = uVar3;
      local_128 = auStack_108;
      local_150 = param_1;
      uStack_148 = uVar1;
      local_140 = uVar9;
      plStack_120 = &local_f8;
      local_118 = auStack_130;
      local_110 = &local_168;
      auStack_108[0] = local_168;
      uStack_f0 = uStack_160;
      local_e8 = uVar9;
      lStack_e0 = param_1;
      local_d8 = uVar1;
      local_b0 = uVar9;
      lStack_a8 = param_1;
      local_a0 = uVar9;
      local_88 = local_f8;
      local_78 = local_c0;
      local_68 = uVar9;
      FUN_00a71730(&local_128);
    }
    if (uVar9 < 5) {
      uVar9 = uStack_160;
      if (((local_168 & 3) == 0) &&
         (uVar9 = (ulong)-((uint)local_168 >> 2) & 3, (long)uStack_160 <= (long)uVar9)) {
        uVar9 = uStack_160;
      }
      uVar11 = uStack_160 - uVar9;
      uVar2 = uVar11 + 3;
      if (-1 < (long)uVar11) {
        uVar2 = uVar11;
      }
      if (0 < (long)uVar9) {
        if (uVar9 < 8) {
          uVar12 = 0;
        }
        else {
          uVar12 = uVar9 & 0xfffffffffffffff8;
          puVar10 = (undefined8 *)(local_168 + 0x10);
          uVar14 = uVar12;
          do {
            uVar14 = uVar14 - 8;
            puVar10[-1] = CONCAT44((float)((ulong)puVar10[-1] >> 0x20) / fVar17,
                                   (float)puVar10[-1] / fVar17);
            puVar10[-2] = CONCAT44((float)((ulong)puVar10[-2] >> 0x20) / fVar17,
                                   (float)puVar10[-2] / fVar17);
            puVar10[1] = CONCAT44((float)((ulong)puVar10[1] >> 0x20) / fVar17,
                                  (float)puVar10[1] / fVar17);
            *puVar10 = CONCAT44((float)((ulong)*puVar10 >> 0x20) / fVar17,(float)*puVar10 / fVar17);
            puVar10 = puVar10 + 4;
          } while (uVar14 != 0);
          if (uVar9 == uVar12) goto LAB_00a71660;
        }
        lVar13 = uVar9 - uVar12;
        pfVar7 = (float *)(local_168 + uVar12 * 4);
        do {
          lVar13 = lVar13 + -1;
          *pfVar7 = *pfVar7 / fVar17;
          pfVar7 = pfVar7 + 1;
        } while (lVar13 != 0);
      }
LAB_00a71660:
      lVar13 = (uVar2 & 0xfffffffffffffffc) + uVar9;
      if (3 < (long)uVar11) {
        puVar10 = (undefined8 *)(local_168 + uVar9 * 4);
        uVar14 = uVar9;
        do {
          uVar14 = uVar14 + 4;
          puVar10[1] = CONCAT44((float)((ulong)puVar10[1] >> 0x20) / fVar17,
                                (float)puVar10[1] / fVar17);
          *puVar10 = CONCAT44((float)((ulong)*puVar10 >> 0x20) / fVar17,(float)*puVar10 / fVar17);
          puVar10 = puVar10 + 2;
        } while ((long)uVar14 < lVar13);
      }
      if (lVar13 < (long)uStack_160) {
        uVar11 = (long)uVar11 % 4;
        if (7 < uVar11) {
          uVar14 = uVar11 & 0xfffffffffffffff8;
          lVar13 = lVar13 + uVar14;
          puVar10 = (undefined8 *)(local_168 + (uVar9 + (uVar2 & 0xfffffffffffffffc)) * 4 + 0x10);
          uVar9 = uVar14;
          do {
            uVar9 = uVar9 - 8;
            puVar10[-1] = CONCAT44((float)((ulong)puVar10[-1] >> 0x20) / fVar17,
                                   (float)puVar10[-1] / fVar17);
            puVar10[-2] = CONCAT44((float)((ulong)puVar10[-2] >> 0x20) / fVar17,
                                   (float)puVar10[-2] / fVar17);
            puVar10[1] = CONCAT44((float)((ulong)puVar10[1] >> 0x20) / fVar17,
                                  (float)puVar10[1] / fVar17);
            *puVar10 = CONCAT44((float)((ulong)*puVar10 >> 0x20) / fVar17,(float)*puVar10 / fVar17);
            puVar10 = puVar10 + 4;
          } while (uVar9 != 0);
          if (uVar11 == uVar14) goto LAB_00a714dc;
        }
        lVar8 = uStack_160 - lVar13;
        pfVar7 = (float *)(local_168 + lVar13 * 4);
        do {
          lVar8 = lVar8 + -1;
          *pfVar7 = *pfVar7 / fVar17;
          pfVar7 = pfVar7 + 1;
        } while (lVar8 != 0);
      }
    }
LAB_00a714dc:
    lVar16 = lVar16 + 1;
    pfVar15 = pfVar15 + 1;
    uVar9 = uVar1;
    if (uVar1 == 6) {
      return 0xffffffffffffffff;
    }
  } while( true );
}


