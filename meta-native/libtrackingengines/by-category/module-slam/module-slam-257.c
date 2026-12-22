// module-slam part 257 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00dc4770  vision::Fisheye62CameraLutModelOptimized  [tag]
//   00dcbec0  vision::Fisheye62CameraLutModelOptimized  [tag]
//   00dcd98c  vision::Fisheye62CameraLutModelOptimized  [tag]
//   00dcee44  vision::Fisheye62CameraLutModelOptimized  [tag]
//   00dcf954  vision::Fisheye62CameraLutModelOptimized  [tag]
//   00dd115c  vision::Fisheye62CameraLutModelOptimized  [tag]
//   00dd413c  vision::Fisheye62CameraLutModelOptimized  [tag]

// ==== 00dc4770  FUN_00dc4770  size=1288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dc4770(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined8 uVar10;
  undefined *puVar11;
  uint uVar12;
  int iVar13;
  long *plVar14;
  ulong uVar15;
  code *pcVar16;
  char *pcVar17;
  undefined *__s1;
  long *plVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *local_168 [3];
  undefined1 auStack_150 [8];
  undefined8 local_148;
  undefined *local_140;
  undefined8 uStack_138;
  long *local_130;
  undefined **local_120 [4];
  undefined ***local_100;
  long alStack_f0 [4];
  long *local_d0;
  undefined **appuStack_c0 [4];
  undefined ***local_a0;
  long alStack_90 [4];
  long *local_70;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (((*PTR_DAT_0199f330 & 1) == 0) &&
     (iVar13 = FUN_0192134c(PTR_DAT_0199f330), puVar9 = PTR_DAT_0199f338, iVar13 != 0)) {
    puVar19 = (undefined8 *)(PTR_DAT_0199f338 + 8);
    *puVar19 = 0;
    *(undefined8 *)(puVar9 + 0x10) = 0;
    *(undefined8 **)puVar9 = puVar19;
    __cxa_atexit(PTR_FUN_0199f348,puVar9,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f330);
  }
  if (((*PTR_DAT_019a01a8 & 1) == 0) && (iVar13 = FUN_0192134c(PTR_DAT_019a01a8), iVar13 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a01b0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a01a8);
  }
  FUN_01910b30(PTR_DAT_019a01b0);
                    /* try { // try from 00dc47c0 to 00dc47c7 has its CatchHandler @ 00dc4c80 */
  plVar14 = (long *)FUN_0068b3fc(0x30);
  puVar11 = PTR_DAT_0199f338;
  uVar10 = _UNK_0040eef8;
  puVar9 = _DAT_0040eef0;
  uVar8 = s_vision__Fisheye62CameraLutModelO_003a76e4._24_8_;
  uVar7 = s_vision__Fisheye62CameraLutModelO_003a76e4._16_8_;
  uVar6 = s_vision__Fisheye62CameraLutModelO_003a76e4._8_8_;
  uVar5 = s_vision__Fisheye62CameraLutModelO_003a76e4._0_8_;
  plVar14[4] = s_vision__Fisheye62CameraLutModelO_003a76e4._32_8_;
  plVar14[1] = uVar6;
  *plVar14 = uVar5;
  plVar14[3] = uVar8;
  plVar14[2] = uVar7;
  *(undefined1 *)(plVar14 + 5) = 0;
  puVar19 = (undefined8 *)(puVar11 + 8);
  puVar20 = (undefined8 *)*puVar19;
  if (puVar20 != (undefined8 *)0x0) {
    puVar19 = (undefined8 *)(puVar11 + 8);
    do {
      bVar2 = *(byte *)(puVar20 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar20[5];
      }
      __n = 0x28;
      if (uVar1 < 0x29) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00dc4818:
        uVar12 = (uint)(0x28 < uVar1);
        if (uVar1 < 0x28) {
          uVar12 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar20[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar20 + 0x21);
        }
        uVar12 = memcmp(__s1,plVar14,__n);
        if (uVar12 == 0) goto LAB_00dc4818;
      }
      if (-1 < (int)uVar12) {
        puVar19 = puVar20;
      }
      puVar20 = (undefined8 *)puVar20[uVar12 >> 0x1f];
    } while (puVar20 != (undefined8 *)0x0);
    if (puVar19 != (undefined8 *)(puVar11 + 8)) {
      bVar2 = *(byte *)(puVar19 + 4);
      uVar15 = (ulong)(bVar2 >> 1);
      uVar1 = uVar15;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar19[5];
      }
      if (uVar1 == 0x28) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar19 + 0x21) == 'v') {
            pcVar17 = (char *)((long)puVar19 + 0x22);
            plVar18 = plVar14;
            do {
              uVar15 = uVar15 - 1;
              plVar18 = (long *)((long)plVar18 + 1);
              if (uVar15 == 0) goto LAB_00dc4be0;
              cVar3 = *pcVar17;
              pcVar17 = pcVar17 + 1;
            } while (cVar3 == *(char *)plVar18);
          }
        }
        else {
          plVar18 = (long *)puVar19[6];
          if (((*plVar18 == *plVar14 && plVar18[1] == plVar14[1]) &&
              (plVar18[2] == plVar14[2] && plVar18[3] == plVar14[3])) && plVar18[4] == plVar14[4]) {
LAB_00dc4be0:
            free(plVar14);
            goto LAB_00dc4ba8;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a1918 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00dc496c:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00dc496c;
  }
  local_140 = PTR_DAT_019a1920 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00dc49bc:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00dc49bc;
  }
  uStack_138 = uVar10;
  local_140 = puVar9;
  local_130 = plVar14;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00dc4a14 to 00dc4a17 has its CatchHandler @ 00dc4c7c */
    (*(code *)(*local_a0)[3])();
  }
  else {
    local_100 = local_a0;
    local_a0 = (undefined ***)0x0;
  }
  if (local_70 == (long *)0x0) {
    local_d0 = (long *)0x0;
  }
  else if (alStack_90 == local_70) {
    local_d0 = alStack_f0;
                    /* try { // try from 00dc4a58 to 00dc4a5b has its CatchHandler @ 00dc4c78 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00dc4a5c to 00dc4a9f has its CatchHandler @ 00dc4c88 */
  plVar14 = (long *)FUN_0068d134(PTR_DAT_0199f338,puVar19,&local_148,auStack_150,&local_140);
  puVar9 = PTR_DAT_0199f338;
  if (*plVar14 == 0) {
    FUN_00d41ccc(local_168,PTR_DAT_0199f338,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar14 = (long)local_168[0];
    if (**(long **)puVar9 != 0) {
      *(long *)puVar9 = **(long **)puVar9;
      local_168[0] = (undefined8 *)*plVar14;
    }
    FUN_0068b434(*(undefined8 *)(puVar9 + 8),local_168[0]);
    *(long *)(puVar9 + 0x10) = *(long *)(puVar9 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar16 = *(code **)(*local_d0 + 0x20);
LAB_00dc4b08:
    (*pcVar16)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar16 = *(code **)(*local_d0 + 0x28);
    goto LAB_00dc4b08;
  }
  if (local_120 == local_100) {
    pcVar16 = (code *)(*local_100)[4];
LAB_00dc4b38:
    (*pcVar16)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar16 = (code *)(*local_100)[5];
    goto LAB_00dc4b38;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar16 = *(code **)(*local_70 + 0x20);
LAB_00dc4b78:
    (*pcVar16)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar16 = *(code **)(*local_70 + 0x28);
    goto LAB_00dc4b78;
  }
  if (appuStack_c0 == local_a0) {
    pcVar16 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00dc4ba8;
    pcVar16 = (code *)(*local_a0)[5];
  }
  (*pcVar16)();
LAB_00dc4ba8:
  FUN_01910b6c(PTR_DAT_019a01b0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00dcbec0  FUN_00dcbec0  size=1288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dcbec0(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined8 uVar10;
  undefined *puVar11;
  uint uVar12;
  int iVar13;
  long *plVar14;
  ulong uVar15;
  code *pcVar16;
  char *pcVar17;
  undefined *__s1;
  long *plVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *local_168 [3];
  undefined1 auStack_150 [8];
  undefined8 local_148;
  undefined *local_140;
  undefined8 uStack_138;
  long *local_130;
  undefined **local_120 [4];
  undefined ***local_100;
  long alStack_f0 [4];
  long *local_d0;
  undefined **appuStack_c0 [4];
  undefined ***local_a0;
  long alStack_90 [4];
  long *local_70;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (((*PTR_DAT_0199f380 & 1) == 0) &&
     (iVar13 = FUN_0192134c(PTR_DAT_0199f380), puVar9 = PTR_DAT_0199f388, iVar13 != 0)) {
    puVar19 = (undefined8 *)(PTR_DAT_0199f388 + 8);
    *puVar19 = 0;
    *(undefined8 *)(puVar9 + 0x10) = 0;
    *(undefined8 **)puVar9 = puVar19;
    __cxa_atexit(PTR_FUN_0199f398,puVar9,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f380);
  }
  if (((*PTR_DAT_019a0220 & 1) == 0) && (iVar13 = FUN_0192134c(PTR_DAT_019a0220), iVar13 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a0228,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a0220);
  }
  FUN_01910b30(PTR_DAT_019a0228);
                    /* try { // try from 00dcbf10 to 00dcbf17 has its CatchHandler @ 00dcc3d0 */
  plVar14 = (long *)FUN_0068b3fc(0x30);
  puVar11 = PTR_DAT_0199f388;
  uVar10 = _UNK_0040eef8;
  puVar9 = _DAT_0040eef0;
  uVar8 = s_vision__Fisheye62CameraLutModelO_003a76e4._24_8_;
  uVar7 = s_vision__Fisheye62CameraLutModelO_003a76e4._16_8_;
  uVar6 = s_vision__Fisheye62CameraLutModelO_003a76e4._8_8_;
  uVar5 = s_vision__Fisheye62CameraLutModelO_003a76e4._0_8_;
  plVar14[4] = s_vision__Fisheye62CameraLutModelO_003a76e4._32_8_;
  plVar14[1] = uVar6;
  *plVar14 = uVar5;
  plVar14[3] = uVar8;
  plVar14[2] = uVar7;
  *(undefined1 *)(plVar14 + 5) = 0;
  puVar19 = (undefined8 *)(puVar11 + 8);
  puVar20 = (undefined8 *)*puVar19;
  if (puVar20 != (undefined8 *)0x0) {
    puVar19 = (undefined8 *)(puVar11 + 8);
    do {
      bVar2 = *(byte *)(puVar20 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar20[5];
      }
      __n = 0x28;
      if (uVar1 < 0x29) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00dcbf68:
        uVar12 = (uint)(0x28 < uVar1);
        if (uVar1 < 0x28) {
          uVar12 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar20[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar20 + 0x21);
        }
        uVar12 = memcmp(__s1,plVar14,__n);
        if (uVar12 == 0) goto LAB_00dcbf68;
      }
      if (-1 < (int)uVar12) {
        puVar19 = puVar20;
      }
      puVar20 = (undefined8 *)puVar20[uVar12 >> 0x1f];
    } while (puVar20 != (undefined8 *)0x0);
    if (puVar19 != (undefined8 *)(puVar11 + 8)) {
      bVar2 = *(byte *)(puVar19 + 4);
      uVar15 = (ulong)(bVar2 >> 1);
      uVar1 = uVar15;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar19[5];
      }
      if (uVar1 == 0x28) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar19 + 0x21) == 'v') {
            pcVar17 = (char *)((long)puVar19 + 0x22);
            plVar18 = plVar14;
            do {
              uVar15 = uVar15 - 1;
              plVar18 = (long *)((long)plVar18 + 1);
              if (uVar15 == 0) goto LAB_00dcc330;
              cVar3 = *pcVar17;
              pcVar17 = pcVar17 + 1;
            } while (cVar3 == *(char *)plVar18);
          }
        }
        else {
          plVar18 = (long *)puVar19[6];
          if (((*plVar18 == *plVar14 && plVar18[1] == plVar14[1]) &&
              (plVar18[2] == plVar14[2] && plVar18[3] == plVar14[3])) && plVar18[4] == plVar14[4]) {
LAB_00dcc330:
            free(plVar14);
            goto LAB_00dcc2f8;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a19a8 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00dcc0bc:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00dcc0bc;
  }
  local_140 = PTR_DAT_019a19b0 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00dcc10c:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00dcc10c;
  }
  uStack_138 = uVar10;
  local_140 = puVar9;
  local_130 = plVar14;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00dcc164 to 00dcc167 has its CatchHandler @ 00dcc3cc */
    (*(code *)(*local_a0)[3])();
  }
  else {
    local_100 = local_a0;
    local_a0 = (undefined ***)0x0;
  }
  if (local_70 == (long *)0x0) {
    local_d0 = (long *)0x0;
  }
  else if (alStack_90 == local_70) {
    local_d0 = alStack_f0;
                    /* try { // try from 00dcc1a8 to 00dcc1ab has its CatchHandler @ 00dcc3c8 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00dcc1ac to 00dcc1ef has its CatchHandler @ 00dcc3d8 */
  plVar14 = (long *)FUN_0068d134(PTR_DAT_0199f388,puVar19,&local_148,auStack_150,&local_140);
  puVar9 = PTR_DAT_0199f388;
  if (*plVar14 == 0) {
    FUN_00d433e4(local_168,PTR_DAT_0199f388,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar14 = (long)local_168[0];
    if (**(long **)puVar9 != 0) {
      *(long *)puVar9 = **(long **)puVar9;
      local_168[0] = (undefined8 *)*plVar14;
    }
    FUN_0068b434(*(undefined8 *)(puVar9 + 8),local_168[0]);
    *(long *)(puVar9 + 0x10) = *(long *)(puVar9 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar16 = *(code **)(*local_d0 + 0x20);
LAB_00dcc258:
    (*pcVar16)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar16 = *(code **)(*local_d0 + 0x28);
    goto LAB_00dcc258;
  }
  if (local_120 == local_100) {
    pcVar16 = (code *)(*local_100)[4];
LAB_00dcc288:
    (*pcVar16)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar16 = (code *)(*local_100)[5];
    goto LAB_00dcc288;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar16 = *(code **)(*local_70 + 0x20);
LAB_00dcc2c8:
    (*pcVar16)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar16 = *(code **)(*local_70 + 0x28);
    goto LAB_00dcc2c8;
  }
  if (appuStack_c0 == local_a0) {
    pcVar16 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00dcc2f8;
    pcVar16 = (code *)(*local_a0)[5];
  }
  (*pcVar16)();
LAB_00dcc2f8:
  FUN_01910b6c(PTR_DAT_019a0228);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00dcd98c  FUN_00dcd98c  size=468

void FUN_00dcd98c(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  char **ppcVar9;
  char *__ptr;
  uint uVar10;
  long lVar11;
  char **ppcVar12;
  char **ppcVar13;
  char *local_70;
  char *local_68;
  uint local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_70 = "vision::Fisheye62CameraLutModelOptimized";
  lVar8 = FUN_0075212c(param_1 + 0x98,&local_70);
  if (lVar8 == 0) {
    uVar10 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar10 + 1;
    local_68 = local_70;
    local_60 = uVar10;
    FUN_00d394f0(param_1 + 0x98,&local_68,&local_68);
    uVar10 = uVar10 | 0x80000000;
  }
  else {
    uVar10 = *(uint *)(lVar8 + 0x18);
  }
  lVar8 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar11 = *(long *)(lVar8 + 0x20);
  *(char **)(lVar8 + 0x140) = "polymorphic_id";
  FUN_00cee30c(*(undefined8 *)(lVar11 + 0x20));
  lVar8 = *(long *)(*(long *)(lVar11 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar8 + 0xf8);
  FUN_00cee720(puVar1,6);
  ppcVar9 = (char **)FUN_00cee978(uVar10,&local_68);
  if (&local_68 != ppcVar9) {
    ppcVar12 = &local_68;
    do {
      ppcVar13 = (char **)((long)ppcVar12 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar12);
      ppcVar12 = ppcVar13;
    } while (ppcVar9 != ppcVar13);
  }
  if (*(long *)(lVar8 + 0x118) == *(long *)(lVar8 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if ((int)uVar10 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x30);
    uVar7 = s_vision__Fisheye62CameraLutModelO_003a76e4._32_8_;
    uVar6 = s_vision__Fisheye62CameraLutModelO_003a76e4._24_8_;
    uVar5 = s_vision__Fisheye62CameraLutModelO_003a76e4._16_8_;
    uVar4 = s_vision__Fisheye62CameraLutModelO_003a76e4._8_8_;
    uVar3 = s_vision__Fisheye62CameraLutModelO_003a76e4._0_8_;
    __ptr[0x28] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar4;
    *(undefined8 *)__ptr = uVar3;
    *(undefined8 *)(__ptr + 0x18) = uVar6;
    *(undefined8 *)(__ptr + 0x10) = uVar5;
    *(undefined8 *)(__ptr + 0x20) = uVar7;
    lVar8 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar11 = *(long *)(lVar8 + 0x20);
    *(char **)(lVar8 + 0x140) = "polymorphic_name";
                    /* try { // try from 00dcdacc to 00dcdaf7 has its CatchHandler @ 00dcdb60 */
    FUN_00cee30c(*(undefined8 *)(lVar11 + 0x20));
    lVar8 = *(long *)(*(long *)(lVar11 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar8 + 0xf8);
    FUN_00cee720(puVar1,5);
    FUN_00cee86c(puVar1,__ptr,0x28);
    if (*(long *)(lVar8 + 0x118) == *(long *)(lVar8 + 0x110)) {
                    /* try { // try from 00dcdb54 to 00dcdb57 has its CatchHandler @ 00dcdb60 */
      FUN_018f7564(*(undefined8 *)*puVar1);
    }
    free(__ptr);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00dcee44  FUN_00dcee44  size=300

void FUN_00dcee44(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  char *__ptr;
  uint local_44;
  char *local_40;
  uint local_38;
  char *local_28;
  
  local_28 = "vision::Fisheye62CameraLutModelOptimized";
  lVar7 = FUN_0075212c(param_1 + 0x98,&local_28);
  if (lVar7 == 0) {
    uVar1 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar1 + 1;
    local_40 = local_28;
    local_38 = uVar1;
    FUN_00d394f0(param_1 + 0x98,&local_40,&local_40);
    local_44 = uVar1 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar7 + 0x18);
  }
  FUN_00d4532c(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x30);
    uVar6 = s_vision__Fisheye62CameraLutModelO_003a76e4._32_8_;
    uVar5 = s_vision__Fisheye62CameraLutModelO_003a76e4._24_8_;
    uVar4 = s_vision__Fisheye62CameraLutModelO_003a76e4._16_8_;
    uVar3 = s_vision__Fisheye62CameraLutModelO_003a76e4._8_8_;
    uVar2 = s_vision__Fisheye62CameraLutModelO_003a76e4._0_8_;
    __ptr[0x28] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar3;
    *(undefined8 *)__ptr = uVar2;
    *(undefined8 *)(__ptr + 0x18) = uVar5;
    *(undefined8 *)(__ptr + 0x10) = uVar4;
    *(undefined8 *)(__ptr + 0x20) = uVar6;
    lVar7 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) +
                                                   0x20) + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x28;
                    /* try { // try from 00dcef30 to 00dcef53 has its CatchHandler @ 00dcef70 */
    FUN_00d45678(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00d45a84(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20),__ptr,0x28);
    free(__ptr);
  }
  return;
}


// ==== 00dcf954  FUN_00dcf954  size=1288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dcf954(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined8 uVar10;
  undefined *puVar11;
  uint uVar12;
  int iVar13;
  long *plVar14;
  ulong uVar15;
  code *pcVar16;
  char *pcVar17;
  undefined *__s1;
  long *plVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *local_168 [3];
  undefined1 auStack_150 [8];
  undefined8 local_148;
  undefined *local_140;
  undefined8 uStack_138;
  long *local_130;
  undefined **local_120 [4];
  undefined ***local_100;
  long alStack_f0 [4];
  long *local_d0;
  undefined **appuStack_c0 [4];
  undefined ***local_a0;
  long alStack_90 [4];
  long *local_70;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (((*PTR_DAT_0199f4a0 & 1) == 0) &&
     (iVar13 = FUN_0192134c(PTR_DAT_0199f4a0), puVar9 = PTR_DAT_0199f4a8, iVar13 != 0)) {
    puVar19 = (undefined8 *)(PTR_DAT_0199f4a8 + 8);
    *puVar19 = 0;
    *(undefined8 *)(puVar9 + 0x10) = 0;
    *(undefined8 **)puVar9 = puVar19;
    __cxa_atexit(PTR_FUN_0199f4b8,puVar9,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f4a0);
  }
  if (((*PTR_DAT_019a02f0 & 1) == 0) && (iVar13 = FUN_0192134c(PTR_DAT_019a02f0), iVar13 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a02f8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a02f0);
  }
  FUN_01910b30(PTR_DAT_019a02f8);
                    /* try { // try from 00dcf9a4 to 00dcf9ab has its CatchHandler @ 00dcfe64 */
  plVar14 = (long *)FUN_0068b3fc(0x30);
  puVar11 = PTR_DAT_0199f4a8;
  uVar10 = _UNK_0040eef8;
  puVar9 = _DAT_0040eef0;
  uVar8 = s_vision__Fisheye62CameraLutModelO_003a76e4._24_8_;
  uVar7 = s_vision__Fisheye62CameraLutModelO_003a76e4._16_8_;
  uVar6 = s_vision__Fisheye62CameraLutModelO_003a76e4._8_8_;
  uVar5 = s_vision__Fisheye62CameraLutModelO_003a76e4._0_8_;
  plVar14[4] = s_vision__Fisheye62CameraLutModelO_003a76e4._32_8_;
  plVar14[1] = uVar6;
  *plVar14 = uVar5;
  plVar14[3] = uVar8;
  plVar14[2] = uVar7;
  *(undefined1 *)(plVar14 + 5) = 0;
  puVar19 = (undefined8 *)(puVar11 + 8);
  puVar20 = (undefined8 *)*puVar19;
  if (puVar20 != (undefined8 *)0x0) {
    puVar19 = (undefined8 *)(puVar11 + 8);
    do {
      bVar2 = *(byte *)(puVar20 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar20[5];
      }
      __n = 0x28;
      if (uVar1 < 0x29) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00dcf9fc:
        uVar12 = (uint)(0x28 < uVar1);
        if (uVar1 < 0x28) {
          uVar12 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar20[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar20 + 0x21);
        }
        uVar12 = memcmp(__s1,plVar14,__n);
        if (uVar12 == 0) goto LAB_00dcf9fc;
      }
      if (-1 < (int)uVar12) {
        puVar19 = puVar20;
      }
      puVar20 = (undefined8 *)puVar20[uVar12 >> 0x1f];
    } while (puVar20 != (undefined8 *)0x0);
    if (puVar19 != (undefined8 *)(puVar11 + 8)) {
      bVar2 = *(byte *)(puVar19 + 4);
      uVar15 = (ulong)(bVar2 >> 1);
      uVar1 = uVar15;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar19[5];
      }
      if (uVar1 == 0x28) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar19 + 0x21) == 'v') {
            pcVar17 = (char *)((long)puVar19 + 0x22);
            plVar18 = plVar14;
            do {
              uVar15 = uVar15 - 1;
              plVar18 = (long *)((long)plVar18 + 1);
              if (uVar15 == 0) goto LAB_00dcfdc4;
              cVar3 = *pcVar17;
              pcVar17 = pcVar17 + 1;
            } while (cVar3 == *(char *)plVar18);
          }
        }
        else {
          plVar18 = (long *)puVar19[6];
          if (((*plVar18 == *plVar14 && plVar18[1] == plVar14[1]) &&
              (plVar18[2] == plVar14[2] && plVar18[3] == plVar14[3])) && plVar18[4] == plVar14[4]) {
LAB_00dcfdc4:
            free(plVar14);
            goto LAB_00dcfd8c;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a1a68 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00dcfb50:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00dcfb50;
  }
  local_140 = PTR_DAT_019a1a70 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00dcfba0:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00dcfba0;
  }
  uStack_138 = uVar10;
  local_140 = puVar9;
  local_130 = plVar14;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00dcfbf8 to 00dcfbfb has its CatchHandler @ 00dcfe60 */
    (*(code *)(*local_a0)[3])();
  }
  else {
    local_100 = local_a0;
    local_a0 = (undefined ***)0x0;
  }
  if (local_70 == (long *)0x0) {
    local_d0 = (long *)0x0;
  }
  else if (alStack_90 == local_70) {
    local_d0 = alStack_f0;
                    /* try { // try from 00dcfc3c to 00dcfc3f has its CatchHandler @ 00dcfe5c */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00dcfc40 to 00dcfc83 has its CatchHandler @ 00dcfe6c */
  plVar14 = (long *)FUN_0068d134(PTR_DAT_0199f4a8,puVar19,&local_148,auStack_150,&local_140);
  puVar9 = PTR_DAT_0199f4a8;
  if (*plVar14 == 0) {
    FUN_00d48108(local_168,PTR_DAT_0199f4a8,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar14 = (long)local_168[0];
    if (**(long **)puVar9 != 0) {
      *(long *)puVar9 = **(long **)puVar9;
      local_168[0] = (undefined8 *)*plVar14;
    }
    FUN_0068b434(*(undefined8 *)(puVar9 + 8),local_168[0]);
    *(long *)(puVar9 + 0x10) = *(long *)(puVar9 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar16 = *(code **)(*local_d0 + 0x20);
LAB_00dcfcec:
    (*pcVar16)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar16 = *(code **)(*local_d0 + 0x28);
    goto LAB_00dcfcec;
  }
  if (local_120 == local_100) {
    pcVar16 = (code *)(*local_100)[4];
LAB_00dcfd1c:
    (*pcVar16)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar16 = (code *)(*local_100)[5];
    goto LAB_00dcfd1c;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar16 = *(code **)(*local_70 + 0x20);
LAB_00dcfd5c:
    (*pcVar16)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar16 = *(code **)(*local_70 + 0x28);
    goto LAB_00dcfd5c;
  }
  if (appuStack_c0 == local_a0) {
    pcVar16 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00dcfd8c;
    pcVar16 = (code *)(*local_a0)[5];
  }
  (*pcVar16)();
LAB_00dcfd8c:
  FUN_01910b6c(PTR_DAT_019a02f8);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00dd115c  FUN_00dd115c  size=640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dd115c(long param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  char *local_60;
  undefined8 uStack_58;
  char *local_50;
  uint local_44;
  char *local_38;
  
  local_38 = "vision::Fisheye62CameraLutModelOptimized";
  lVar8 = FUN_0075212c(param_1 + 0x98,&local_38);
  if (lVar8 == 0) {
    uVar2 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar2 + 1;
    uStack_58 = CONCAT44(uStack_58._4_4_,uVar2);
    local_60 = local_38;
    FUN_00d394f0(param_1 + 0x98,&local_60,&local_60);
    local_44 = uVar2 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar8 + 0x18);
  }
  lVar8 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  uVar10 = (*(long *)(lVar8 + 0x101a8) + *(long *)(lVar8 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar8 + 0x10188) + (uVar10 / 0xaa) * 8) + (uVar10 % 0xaa) * 0x18 +
            0x10) = "polymorphic_id";
  lVar8 = *(long *)(lVar8 + 0x20);
  uVar11 = *(undefined8 *)(lVar8 + 0x20);
  FUN_00d48b2c(uVar11);
  FUN_00d48f14(uVar11);
  FUN_00d49640(*(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x20),&local_44);
  lVar9 = *(long *)(lVar8 + 0x20);
  lVar1 = *(long *)(lVar9 + 0x101a8);
  lVar3 = *(long *)(lVar9 + 0x10190) - *(long *)(lVar9 + 0x10188);
  lVar8 = 0;
  if (lVar3 != 0) {
    lVar8 = (lVar3 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar9 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar8 - (lVar1 + *(long *)(lVar9 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar9 + 0x10190) + -8));
    *(long *)(lVar9 + 0x10190) = *(long *)(lVar9 + 0x10190) + -8;
  }
  if ((int)local_44 < 0) {
    local_50 = (char *)FUN_0068b3fc(0x30);
    uStack_58 = _UNK_0040eef8;
    local_60 = _DAT_0040eef0;
    uVar7 = s_vision__Fisheye62CameraLutModelO_003a76e4._32_8_;
    uVar6 = s_vision__Fisheye62CameraLutModelO_003a76e4._24_8_;
    uVar5 = s_vision__Fisheye62CameraLutModelO_003a76e4._16_8_;
    uVar4 = s_vision__Fisheye62CameraLutModelO_003a76e4._8_8_;
    uVar11 = s_vision__Fisheye62CameraLutModelO_003a76e4._0_8_;
    local_50[0x28] = '\0';
    *(undefined8 *)(local_50 + 8) = uVar4;
    *(undefined8 *)local_50 = uVar11;
    *(undefined8 *)(local_50 + 0x18) = uVar6;
    *(undefined8 *)(local_50 + 0x10) = uVar5;
    *(undefined8 *)(local_50 + 0x20) = uVar7;
    lVar8 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar10 = (*(long *)(lVar8 + 0x101a8) + *(long *)(lVar8 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar8 + 0x10188) + (uVar10 / 0xaa) * 8) + (uVar10 % 0xaa) * 0x18
              + 0x10) = "polymorphic_name";
    lVar8 = *(long *)(lVar8 + 0x20);
    uVar11 = *(undefined8 *)(lVar8 + 0x20);
                    /* try { // try from 00dd1334 to 00dd1353 has its CatchHandler @ 00dd13dc */
    FUN_00d48b2c(uVar11);
    FUN_00d49be0(uVar11);
    FUN_00d49f58(*(undefined8 *)(*(long *)(lVar8 + 0x20) + 0x20),&local_60);
    lVar9 = *(long *)(lVar8 + 0x20);
    lVar1 = *(long *)(lVar9 + 0x101a8);
    lVar3 = *(long *)(lVar9 + 0x10190) - *(long *)(lVar9 + 0x10188);
    lVar8 = 0;
    if (lVar3 != 0) {
      lVar8 = (lVar3 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar9 + 0x101a8) = lVar1 + -1;
    if (0x153 < (lVar8 - (lVar1 + *(long *)(lVar9 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar9 + 0x10190) + -8));
      *(long *)(lVar9 + 0x10190) = *(long *)(lVar9 + 0x10190) + -8;
    }
    if (((ulong)local_60 & 1) != 0) {
      free(local_50);
    }
  }
  return;
}


// ==== 00dd413c  FUN_00dd413c  size=1288

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dd413c(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  undefined8 uVar10;
  undefined *puVar11;
  uint uVar12;
  int iVar13;
  long *plVar14;
  ulong uVar15;
  code *pcVar16;
  char *pcVar17;
  undefined *__s1;
  long *plVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  undefined8 *local_168 [3];
  undefined1 auStack_150 [8];
  undefined8 local_148;
  undefined *local_140;
  undefined8 uStack_138;
  long *local_130;
  undefined **local_120 [4];
  undefined ***local_100;
  long alStack_f0 [4];
  long *local_d0;
  undefined **appuStack_c0 [4];
  undefined ***local_a0;
  long alStack_90 [4];
  long *local_70;
  long local_58;
  
  lVar4 = tpidr_el0;
  local_58 = *(long *)(lVar4 + 0x28);
  if (((*PTR_DAT_0199f530 & 1) == 0) &&
     (iVar13 = FUN_0192134c(PTR_DAT_0199f530), puVar9 = PTR_DAT_0199f538, iVar13 != 0)) {
    puVar19 = (undefined8 *)(PTR_DAT_0199f538 + 8);
    *puVar19 = 0;
    *(undefined8 *)(puVar9 + 0x10) = 0;
    *(undefined8 **)puVar9 = puVar19;
    __cxa_atexit(PTR_FUN_0199f548,puVar9,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f530);
  }
  if (((*PTR_DAT_019a03b8 & 1) == 0) && (iVar13 = FUN_0192134c(PTR_DAT_019a03b8), iVar13 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a03c0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a03b8);
  }
  FUN_01910b30(PTR_DAT_019a03c0);
                    /* try { // try from 00dd418c to 00dd4193 has its CatchHandler @ 00dd464c */
  plVar14 = (long *)FUN_0068b3fc(0x30);
  puVar11 = PTR_DAT_0199f538;
  uVar10 = _UNK_0040eef8;
  puVar9 = _DAT_0040eef0;
  uVar8 = s_vision__Fisheye62CameraLutModelO_003a76e4._24_8_;
  uVar7 = s_vision__Fisheye62CameraLutModelO_003a76e4._16_8_;
  uVar6 = s_vision__Fisheye62CameraLutModelO_003a76e4._8_8_;
  uVar5 = s_vision__Fisheye62CameraLutModelO_003a76e4._0_8_;
  plVar14[4] = s_vision__Fisheye62CameraLutModelO_003a76e4._32_8_;
  plVar14[1] = uVar6;
  *plVar14 = uVar5;
  plVar14[3] = uVar8;
  plVar14[2] = uVar7;
  *(undefined1 *)(plVar14 + 5) = 0;
  puVar19 = (undefined8 *)(puVar11 + 8);
  puVar20 = (undefined8 *)*puVar19;
  if (puVar20 != (undefined8 *)0x0) {
    puVar19 = (undefined8 *)(puVar11 + 8);
    do {
      bVar2 = *(byte *)(puVar20 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar20[5];
      }
      __n = 0x28;
      if (uVar1 < 0x29) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00dd41e4:
        uVar12 = (uint)(0x28 < uVar1);
        if (uVar1 < 0x28) {
          uVar12 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar20[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar20 + 0x21);
        }
        uVar12 = memcmp(__s1,plVar14,__n);
        if (uVar12 == 0) goto LAB_00dd41e4;
      }
      if (-1 < (int)uVar12) {
        puVar19 = puVar20;
      }
      puVar20 = (undefined8 *)puVar20[uVar12 >> 0x1f];
    } while (puVar20 != (undefined8 *)0x0);
    if (puVar19 != (undefined8 *)(puVar11 + 8)) {
      bVar2 = *(byte *)(puVar19 + 4);
      uVar15 = (ulong)(bVar2 >> 1);
      uVar1 = uVar15;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar19[5];
      }
      if (uVar1 == 0x28) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar19 + 0x21) == 'v') {
            pcVar17 = (char *)((long)puVar19 + 0x22);
            plVar18 = plVar14;
            do {
              uVar15 = uVar15 - 1;
              plVar18 = (long *)((long)plVar18 + 1);
              if (uVar15 == 0) goto LAB_00dd45ac;
              cVar3 = *pcVar17;
              pcVar17 = pcVar17 + 1;
            } while (cVar3 == *(char *)plVar18);
          }
        }
        else {
          plVar18 = (long *)puVar19[6];
          if (((*plVar18 == *plVar14 && plVar18[1] == plVar14[1]) &&
              (plVar18[2] == plVar14[2] && plVar18[3] == plVar14[3])) && plVar18[4] == plVar14[4]) {
LAB_00dd45ac:
            free(plVar14);
            goto LAB_00dd4574;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a1b08 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00dd4338:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00dd4338;
  }
  local_140 = PTR_DAT_019a1b10 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00dd4388:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00dd4388;
  }
  uStack_138 = uVar10;
  local_140 = puVar9;
  local_130 = plVar14;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00dd43e0 to 00dd43e3 has its CatchHandler @ 00dd4648 */
    (*(code *)(*local_a0)[3])();
  }
  else {
    local_100 = local_a0;
    local_a0 = (undefined ***)0x0;
  }
  if (local_70 == (long *)0x0) {
    local_d0 = (long *)0x0;
  }
  else if (alStack_90 == local_70) {
    local_d0 = alStack_f0;
                    /* try { // try from 00dd4424 to 00dd4427 has its CatchHandler @ 00dd4644 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00dd4428 to 00dd446b has its CatchHandler @ 00dd4654 */
  plVar14 = (long *)FUN_0068d134(PTR_DAT_0199f538,puVar19,&local_148,auStack_150,&local_140);
  puVar9 = PTR_DAT_0199f538;
  if (*plVar14 == 0) {
    FUN_00d5034c(local_168,PTR_DAT_0199f538,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar14 = (long)local_168[0];
    if (**(long **)puVar9 != 0) {
      *(long *)puVar9 = **(long **)puVar9;
      local_168[0] = (undefined8 *)*plVar14;
    }
    FUN_0068b434(*(undefined8 *)(puVar9 + 8),local_168[0]);
    *(long *)(puVar9 + 0x10) = *(long *)(puVar9 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar16 = *(code **)(*local_d0 + 0x20);
LAB_00dd44d4:
    (*pcVar16)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar16 = *(code **)(*local_d0 + 0x28);
    goto LAB_00dd44d4;
  }
  if (local_120 == local_100) {
    pcVar16 = (code *)(*local_100)[4];
LAB_00dd4504:
    (*pcVar16)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar16 = (code *)(*local_100)[5];
    goto LAB_00dd4504;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar16 = *(code **)(*local_70 + 0x20);
LAB_00dd4544:
    (*pcVar16)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar16 = *(code **)(*local_70 + 0x28);
    goto LAB_00dd4544;
  }
  if (appuStack_c0 == local_a0) {
    pcVar16 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00dd4574;
    pcVar16 = (code *)(*local_a0)[5];
  }
  (*pcVar16)();
LAB_00dd4574:
  FUN_01910b6c(PTR_DAT_019a03c0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


