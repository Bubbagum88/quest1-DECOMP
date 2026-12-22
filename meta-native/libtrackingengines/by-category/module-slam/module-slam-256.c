// module-slam part 256 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00d875e8  vision::RadTanCameraModel  [tag]
//   00d88d38  vision::RadTanCameraModel  [tag]
//   00d8a028  vision::RadTanCameraModel  [tag]
//   00d8a9e0  vision::RadTanCameraModel  [tag]
//   00d8bf90  vision::RadTanCameraModel  [tag]
//   00d8de64  vision::RadTanCameraModel  [tag]
//   00d8f79c  vision::KannalaBrandtK3CameraModel  [tag]
//   00d9041c  vision::KannalaBrandtK3CameraModel  [tag]
//   00d93998  vision::KannalaBrandtK3CameraModel  [tag]
//   00d9505c  vision::KannalaBrandtK3CameraModel  [tag]
//   00d95fbc  vision::KannalaBrandtK3CameraModel  [tag]
//   00d96890  vision::KannalaBrandtK3CameraModel  [tag]
//   00d97cdc  vision::KannalaBrandtK3CameraModel  [tag]
//   00d995dc  vision::KannalaBrandtK3CameraModel  [tag]
//   00d9adec  vision::Fisheye62CameraModel  [tag]
//   00d9b94c  vision::Fisheye62CameraModel  [tag]
//   00d9fcdc  vision::Fisheye62CameraModel  [tag]
//   00da13b0  vision::Fisheye62CameraModel  [tag]
//   00da2310  vision::Fisheye62CameraModel  [tag]
//   00da2a94  vision::Fisheye62CameraModel  [tag]
//   00da3ef4  vision::Fisheye62CameraModel  [tag]
//   00da57c4  vision::Fisheye62CameraModel  [tag]
//   00da700c  vision::Fisheye62CameraModelSpecific  [tag]
//   00da7c54  vision::Fisheye62CameraModelSpecific  [tag]
//   00da9584  vision::Fisheye62CameraModelSpecific  [tag]
//   00daac80  vision::Fisheye62CameraModelSpecific  [tag]
//   00dabe78  vision::Fisheye62CameraModelSpecific  [tag]
//   00dac6d4  vision::Fisheye62CameraModelSpecific  [tag]
//   00dadb5c  vision::Fisheye62CameraModelSpecific  [tag]
//   00dafa18  vision::Fisheye62CameraModelSpecific  [tag]
//   00db1280  vision::Fisheye62CameraLutModel  [tag]
//   00db21e0  vision::Fisheye62CameraLutModel  [tag]
//   00db997c  vision::Fisheye62CameraLutModel  [tag]
//   00dbb5d4  vision::Fisheye62CameraLutModel  [tag]
//   00dbcb84  vision::Fisheye62CameraLutModel  [tag]
//   00dbd700  vision::Fisheye62CameraLutModel  [tag]
//   00dbedc0  vision::Fisheye62CameraLutModel  [tag]
//   00dc1a40  vision::Fisheye62CameraLutModel  [tag]
//   00dc387c  vision::Fisheye62CameraLutModelOptimized  [tag]

// ==== 00d875e8  FUN_00d875e8  size=1284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d875e8(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined *puVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  code *pcVar15;
  char *pcVar16;
  undefined *__s1;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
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
     (iVar12 = FUN_0192134c(PTR_DAT_0199f380), puVar8 = PTR_DAT_0199f388, iVar12 != 0)) {
    puVar18 = (undefined8 *)(PTR_DAT_0199f388 + 8);
    *puVar18 = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0;
    *(undefined8 **)puVar8 = puVar18;
    __cxa_atexit(PTR_FUN_0199f398,puVar8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f380);
  }
  if (((*PTR_DAT_019a0220 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_019a0220), iVar12 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a0228,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a0220);
  }
  FUN_01910b30(PTR_DAT_019a0228);
                    /* try { // try from 00d87638 to 00d8763f has its CatchHandler @ 00d87af4 */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f388;
  uVar9 = _UNK_0040ef28;
  puVar8 = _DAT_0040ef20;
  uVar7 = s_vision__RadTanCameraModel_00394b93._0_8_;
  uVar6 = CONCAT17(s_vision__RadTanCameraModel_00394b93[0x10],
                   s_vision__RadTanCameraModel_00394b93._9_7_);
  lVar5 = CONCAT71(s_vision__RadTanCameraModel_00394b93._9_7_,
                   s_vision__RadTanCameraModel_00394b93[8]);
  *(undefined8 *)((long)plVar13 + 0x11) = s_vision__RadTanCameraModel_00394b93._17_8_;
  *(undefined8 *)((long)plVar13 + 9) = uVar6;
  plVar13[1] = lVar5;
  *plVar13 = uVar7;
  *(undefined1 *)((long)plVar13 + 0x19) = 0;
  puVar18 = (undefined8 *)(puVar10 + 8);
  puVar19 = (undefined8 *)*puVar18;
  if (puVar19 != (undefined8 *)0x0) {
    puVar18 = (undefined8 *)(puVar10 + 8);
    do {
      bVar2 = *(byte *)(puVar19 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar19[5];
      }
      __n = 0x19;
      if (uVar1 < 0x1a) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00d87690:
        uVar11 = (uint)(0x19 < uVar1);
        if (uVar1 < 0x19) {
          uVar11 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar19[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar19 + 0x21);
        }
        uVar11 = memcmp(__s1,plVar13,__n);
        if (uVar11 == 0) goto LAB_00d87690;
      }
      if (-1 < (int)uVar11) {
        puVar18 = puVar19;
      }
      puVar19 = (undefined8 *)puVar19[uVar11 >> 0x1f];
    } while (puVar19 != (undefined8 *)0x0);
    if (puVar18 != (undefined8 *)(puVar10 + 8)) {
      bVar2 = *(byte *)(puVar18 + 4);
      uVar14 = (ulong)(bVar2 >> 1);
      uVar1 = uVar14;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar18[5];
      }
      if (uVar1 == 0x19) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar18 + 0x21) == 'v') {
            pcVar16 = (char *)((long)puVar18 + 0x22);
            plVar17 = plVar13;
            do {
              uVar14 = uVar14 - 1;
              plVar17 = (long *)((long)plVar17 + 1);
              if (uVar14 == 0) goto LAB_00d87a54;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (char)plVar17[3] == (char)plVar13[3])) {
LAB_00d87a54:
            free(plVar13);
            goto LAB_00d87a1c;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0de0 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d877e0:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d877e0;
  }
  local_140 = PTR_DAT_019a0de8 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d87830:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d87830;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d87888 to 00d8788b has its CatchHandler @ 00d87af0 */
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
                    /* try { // try from 00d878cc to 00d878cf has its CatchHandler @ 00d87aec */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d878d0 to 00d87913 has its CatchHandler @ 00d87afc */
  plVar13 = (long *)FUN_0068d134(PTR_DAT_0199f388,puVar18,&local_148,auStack_150,&local_140);
  puVar8 = PTR_DAT_0199f388;
  if (*plVar13 == 0) {
    FUN_00d433e4(local_168,PTR_DAT_0199f388,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar13 = (long)local_168[0];
    if (**(long **)puVar8 != 0) {
      *(long *)puVar8 = **(long **)puVar8;
      local_168[0] = (undefined8 *)*plVar13;
    }
    FUN_0068b434(*(undefined8 *)(puVar8 + 8),local_168[0]);
    *(long *)(puVar8 + 0x10) = *(long *)(puVar8 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar15 = *(code **)(*local_d0 + 0x20);
LAB_00d8797c:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d8797c;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d879ac:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d879ac;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d879ec:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d879ec;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d87a1c;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d87a1c:
  FUN_01910b6c(PTR_DAT_019a0228);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d88d38  FUN_00d88d38  size=468

void FUN_00d88d38(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  char **ppcVar8;
  char *__ptr;
  uint uVar9;
  long lVar10;
  char **ppcVar11;
  char **ppcVar12;
  char *local_70;
  char *local_68;
  uint local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_70 = "vision::RadTanCameraModel";
  lVar7 = FUN_0075212c(param_1 + 0x98,&local_70);
  if (lVar7 == 0) {
    uVar9 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar9 + 1;
    local_68 = local_70;
    local_60 = uVar9;
    FUN_00d394f0(param_1 + 0x98,&local_68,&local_68);
    uVar9 = uVar9 | 0x80000000;
  }
  else {
    uVar9 = *(uint *)(lVar7 + 0x18);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "polymorphic_id";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  ppcVar8 = (char **)FUN_00cee978(uVar9,&local_68);
  if (&local_68 != ppcVar8) {
    ppcVar11 = &local_68;
    do {
      ppcVar12 = (char **)((long)ppcVar11 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar11);
      ppcVar11 = ppcVar12;
    } while (ppcVar8 != ppcVar12);
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if ((int)uVar9 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x20);
    uVar6 = s_vision__RadTanCameraModel_00394b93._17_8_;
    uVar5 = s_vision__RadTanCameraModel_00394b93._0_8_;
    uVar3 = CONCAT71(s_vision__RadTanCameraModel_00394b93._9_7_,
                     s_vision__RadTanCameraModel_00394b93[8]);
    uVar4 = CONCAT17(s_vision__RadTanCameraModel_00394b93[0x10],
                     s_vision__RadTanCameraModel_00394b93._9_7_);
    __ptr[0x19] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar3;
    *(undefined8 *)__ptr = uVar5;
    *(undefined8 *)(__ptr + 0x11) = uVar6;
    *(undefined8 *)(__ptr + 9) = uVar4;
    lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar10 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "polymorphic_name";
                    /* try { // try from 00d88e78 to 00d88ea3 has its CatchHandler @ 00d88f0c */
    FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,5);
    FUN_00cee86c(puVar1,__ptr,0x19);
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d88f00 to 00d88f03 has its CatchHandler @ 00d88f0c */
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


// ==== 00d8a028  FUN_00d8a028  size=300

void FUN_00d8a028(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  char *__ptr;
  uint local_44;
  char *local_40;
  uint local_38;
  char *local_28;
  
  local_28 = "vision::RadTanCameraModel";
  lVar6 = FUN_0075212c(param_1 + 0x98,&local_28);
  if (lVar6 == 0) {
    uVar1 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar1 + 1;
    local_40 = local_28;
    local_38 = uVar1;
    FUN_00d394f0(param_1 + 0x98,&local_40,&local_40);
    local_44 = uVar1 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar6 + 0x18);
  }
  FUN_00d4532c(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_vision__RadTanCameraModel_00394b93._17_8_;
    uVar4 = s_vision__RadTanCameraModel_00394b93._0_8_;
    uVar2 = CONCAT71(s_vision__RadTanCameraModel_00394b93._9_7_,
                     s_vision__RadTanCameraModel_00394b93[8]);
    uVar3 = CONCAT17(s_vision__RadTanCameraModel_00394b93[0x10],
                     s_vision__RadTanCameraModel_00394b93._9_7_);
    __ptr[0x19] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar2;
    *(undefined8 *)__ptr = uVar4;
    *(undefined8 *)(__ptr + 0x11) = uVar5;
    *(undefined8 *)(__ptr + 9) = uVar3;
    lVar6 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) +
                                                   0x20) + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x19;
                    /* try { // try from 00d8a114 to 00d8a137 has its CatchHandler @ 00d8a154 */
    FUN_00d45678(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00d45a84(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),__ptr,0x19);
    free(__ptr);
  }
  return;
}


// ==== 00d8a9e0  FUN_00d8a9e0  size=1284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d8a9e0(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined *puVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  code *pcVar15;
  char *pcVar16;
  undefined *__s1;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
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
     (iVar12 = FUN_0192134c(PTR_DAT_0199f4a0), puVar8 = PTR_DAT_0199f4a8, iVar12 != 0)) {
    puVar18 = (undefined8 *)(PTR_DAT_0199f4a8 + 8);
    *puVar18 = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0;
    *(undefined8 **)puVar8 = puVar18;
    __cxa_atexit(PTR_FUN_0199f4b8,puVar8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f4a0);
  }
  if (((*PTR_DAT_019a02f0 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_019a02f0), iVar12 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a02f8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a02f0);
  }
  FUN_01910b30(PTR_DAT_019a02f8);
                    /* try { // try from 00d8aa30 to 00d8aa37 has its CatchHandler @ 00d8aeec */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f4a8;
  uVar9 = _UNK_0040ef28;
  puVar8 = _DAT_0040ef20;
  uVar7 = s_vision__RadTanCameraModel_00394b93._0_8_;
  uVar6 = CONCAT17(s_vision__RadTanCameraModel_00394b93[0x10],
                   s_vision__RadTanCameraModel_00394b93._9_7_);
  lVar5 = CONCAT71(s_vision__RadTanCameraModel_00394b93._9_7_,
                   s_vision__RadTanCameraModel_00394b93[8]);
  *(undefined8 *)((long)plVar13 + 0x11) = s_vision__RadTanCameraModel_00394b93._17_8_;
  *(undefined8 *)((long)plVar13 + 9) = uVar6;
  plVar13[1] = lVar5;
  *plVar13 = uVar7;
  *(undefined1 *)((long)plVar13 + 0x19) = 0;
  puVar18 = (undefined8 *)(puVar10 + 8);
  puVar19 = (undefined8 *)*puVar18;
  if (puVar19 != (undefined8 *)0x0) {
    puVar18 = (undefined8 *)(puVar10 + 8);
    do {
      bVar2 = *(byte *)(puVar19 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar19[5];
      }
      __n = 0x19;
      if (uVar1 < 0x1a) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00d8aa88:
        uVar11 = (uint)(0x19 < uVar1);
        if (uVar1 < 0x19) {
          uVar11 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar19[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar19 + 0x21);
        }
        uVar11 = memcmp(__s1,plVar13,__n);
        if (uVar11 == 0) goto LAB_00d8aa88;
      }
      if (-1 < (int)uVar11) {
        puVar18 = puVar19;
      }
      puVar19 = (undefined8 *)puVar19[uVar11 >> 0x1f];
    } while (puVar19 != (undefined8 *)0x0);
    if (puVar18 != (undefined8 *)(puVar10 + 8)) {
      bVar2 = *(byte *)(puVar18 + 4);
      uVar14 = (ulong)(bVar2 >> 1);
      uVar1 = uVar14;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar18[5];
      }
      if (uVar1 == 0x19) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar18 + 0x21) == 'v') {
            pcVar16 = (char *)((long)puVar18 + 0x22);
            plVar17 = plVar13;
            do {
              uVar14 = uVar14 - 1;
              plVar17 = (long *)((long)plVar17 + 1);
              if (uVar14 == 0) goto LAB_00d8ae4c;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (char)plVar17[3] == (char)plVar13[3])) {
LAB_00d8ae4c:
            free(plVar13);
            goto LAB_00d8ae14;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0ea0 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d8abd8:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d8abd8;
  }
  local_140 = PTR_DAT_019a0ea8 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d8ac28:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d8ac28;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d8ac80 to 00d8ac83 has its CatchHandler @ 00d8aee8 */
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
                    /* try { // try from 00d8acc4 to 00d8acc7 has its CatchHandler @ 00d8aee4 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d8acc8 to 00d8ad0b has its CatchHandler @ 00d8aef4 */
  plVar13 = (long *)FUN_0068d134(PTR_DAT_0199f4a8,puVar18,&local_148,auStack_150,&local_140);
  puVar8 = PTR_DAT_0199f4a8;
  if (*plVar13 == 0) {
    FUN_00d48108(local_168,PTR_DAT_0199f4a8,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar13 = (long)local_168[0];
    if (**(long **)puVar8 != 0) {
      *(long *)puVar8 = **(long **)puVar8;
      local_168[0] = (undefined8 *)*plVar13;
    }
    FUN_0068b434(*(undefined8 *)(puVar8 + 8),local_168[0]);
    *(long *)(puVar8 + 0x10) = *(long *)(puVar8 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar15 = *(code **)(*local_d0 + 0x20);
LAB_00d8ad74:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d8ad74;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d8ada4:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d8ada4;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d8ade4:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d8ade4;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d8ae14;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d8ae14:
  FUN_01910b6c(PTR_DAT_019a02f8);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d8bf90  FUN_00d8bf90  size=640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d8bf90(long param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  char *local_60;
  undefined8 uStack_58;
  char *local_50;
  uint local_44;
  char *local_38;
  
  local_38 = "vision::RadTanCameraModel";
  lVar6 = FUN_0075212c(param_1 + 0x98,&local_38);
  if (lVar6 == 0) {
    uVar2 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar2 + 1;
    uStack_58 = CONCAT44(uStack_58._4_4_,uVar2);
    local_60 = local_38;
    FUN_00d394f0(param_1 + 0x98,&local_60,&local_60);
    local_44 = uVar2 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar6 + 0x18);
  }
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  uVar8 = (*(long *)(lVar6 + 0x101a8) + *(long *)(lVar6 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar6 + 0x10188) + (uVar8 / 0xaa) * 8) + (uVar8 % 0xaa) * 0x18 +
            0x10) = "polymorphic_id";
  lVar6 = *(long *)(lVar6 + 0x20);
  uVar9 = *(undefined8 *)(lVar6 + 0x20);
  FUN_00d48b2c(uVar9);
  FUN_00d48f14(uVar9);
  FUN_00d49640(*(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20),&local_44);
  lVar7 = *(long *)(lVar6 + 0x20);
  lVar1 = *(long *)(lVar7 + 0x101a8);
  lVar3 = *(long *)(lVar7 + 0x10190) - *(long *)(lVar7 + 0x10188);
  lVar6 = 0;
  if (lVar3 != 0) {
    lVar6 = (lVar3 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar7 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar6 - (lVar1 + *(long *)(lVar7 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar7 + 0x10190) + -8));
    *(long *)(lVar7 + 0x10190) = *(long *)(lVar7 + 0x10190) + -8;
  }
  if ((int)local_44 < 0) {
    local_50 = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_vision__RadTanCameraModel_00394b93._0_8_;
    uVar4 = CONCAT17(s_vision__RadTanCameraModel_00394b93[0x10],
                     s_vision__RadTanCameraModel_00394b93._9_7_);
    uVar9 = CONCAT71(s_vision__RadTanCameraModel_00394b93._9_7_,
                     s_vision__RadTanCameraModel_00394b93[8]);
    *(undefined8 *)(local_50 + 0x11) = s_vision__RadTanCameraModel_00394b93._17_8_;
    *(undefined8 *)(local_50 + 9) = uVar4;
    uStack_58 = _UNK_0040ef28;
    local_60 = _DAT_0040ef20;
    local_50[0x19] = '\0';
    *(undefined8 *)(local_50 + 8) = uVar9;
    *(undefined8 *)local_50 = uVar5;
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar8 = (*(long *)(lVar6 + 0x101a8) + *(long *)(lVar6 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar6 + 0x10188) + (uVar8 / 0xaa) * 8) + (uVar8 % 0xaa) * 0x18 +
              0x10) = "polymorphic_name";
    lVar6 = *(long *)(lVar6 + 0x20);
    uVar9 = *(undefined8 *)(lVar6 + 0x20);
                    /* try { // try from 00d8c168 to 00d8c187 has its CatchHandler @ 00d8c210 */
    FUN_00d48b2c(uVar9);
    FUN_00d49be0(uVar9);
    FUN_00d49f58(*(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20),&local_60);
    lVar7 = *(long *)(lVar6 + 0x20);
    lVar1 = *(long *)(lVar7 + 0x101a8);
    lVar3 = *(long *)(lVar7 + 0x10190) - *(long *)(lVar7 + 0x10188);
    lVar6 = 0;
    if (lVar3 != 0) {
      lVar6 = (lVar3 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar7 + 0x101a8) = lVar1 + -1;
    if (0x153 < (lVar6 - (lVar1 + *(long *)(lVar7 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar7 + 0x10190) + -8));
      *(long *)(lVar7 + 0x10190) = *(long *)(lVar7 + 0x10190) + -8;
    }
    if (((ulong)local_60 & 1) != 0) {
      free(local_50);
    }
  }
  return;
}


// ==== 00d8de64  FUN_00d8de64  size=1284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d8de64(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined *puVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  code *pcVar15;
  char *pcVar16;
  undefined *__s1;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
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
     (iVar12 = FUN_0192134c(PTR_DAT_0199f530), puVar8 = PTR_DAT_0199f538, iVar12 != 0)) {
    puVar18 = (undefined8 *)(PTR_DAT_0199f538 + 8);
    *puVar18 = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0;
    *(undefined8 **)puVar8 = puVar18;
    __cxa_atexit(PTR_FUN_0199f548,puVar8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f530);
  }
  if (((*PTR_DAT_019a03b8 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_019a03b8), iVar12 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a03c0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a03b8);
  }
  FUN_01910b30(PTR_DAT_019a03c0);
                    /* try { // try from 00d8deb4 to 00d8debb has its CatchHandler @ 00d8e370 */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f538;
  uVar9 = _UNK_0040ef28;
  puVar8 = _DAT_0040ef20;
  uVar7 = s_vision__RadTanCameraModel_00394b93._0_8_;
  uVar6 = CONCAT17(s_vision__RadTanCameraModel_00394b93[0x10],
                   s_vision__RadTanCameraModel_00394b93._9_7_);
  lVar5 = CONCAT71(s_vision__RadTanCameraModel_00394b93._9_7_,
                   s_vision__RadTanCameraModel_00394b93[8]);
  *(undefined8 *)((long)plVar13 + 0x11) = s_vision__RadTanCameraModel_00394b93._17_8_;
  *(undefined8 *)((long)plVar13 + 9) = uVar6;
  plVar13[1] = lVar5;
  *plVar13 = uVar7;
  *(undefined1 *)((long)plVar13 + 0x19) = 0;
  puVar18 = (undefined8 *)(puVar10 + 8);
  puVar19 = (undefined8 *)*puVar18;
  if (puVar19 != (undefined8 *)0x0) {
    puVar18 = (undefined8 *)(puVar10 + 8);
    do {
      bVar2 = *(byte *)(puVar19 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar19[5];
      }
      __n = 0x19;
      if (uVar1 < 0x1a) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00d8df0c:
        uVar11 = (uint)(0x19 < uVar1);
        if (uVar1 < 0x19) {
          uVar11 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar19[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar19 + 0x21);
        }
        uVar11 = memcmp(__s1,plVar13,__n);
        if (uVar11 == 0) goto LAB_00d8df0c;
      }
      if (-1 < (int)uVar11) {
        puVar18 = puVar19;
      }
      puVar19 = (undefined8 *)puVar19[uVar11 >> 0x1f];
    } while (puVar19 != (undefined8 *)0x0);
    if (puVar18 != (undefined8 *)(puVar10 + 8)) {
      bVar2 = *(byte *)(puVar18 + 4);
      uVar14 = (ulong)(bVar2 >> 1);
      uVar1 = uVar14;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar18[5];
      }
      if (uVar1 == 0x19) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar18 + 0x21) == 'v') {
            pcVar16 = (char *)((long)puVar18 + 0x22);
            plVar17 = plVar13;
            do {
              uVar14 = uVar14 - 1;
              plVar17 = (long *)((long)plVar17 + 1);
              if (uVar14 == 0) goto LAB_00d8e2d0;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (char)plVar17[3] == (char)plVar13[3])) {
LAB_00d8e2d0:
            free(plVar13);
            goto LAB_00d8e298;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0f38 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d8e05c:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d8e05c;
  }
  local_140 = PTR_DAT_019a0f40 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d8e0ac:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d8e0ac;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d8e104 to 00d8e107 has its CatchHandler @ 00d8e36c */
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
                    /* try { // try from 00d8e148 to 00d8e14b has its CatchHandler @ 00d8e368 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d8e14c to 00d8e18f has its CatchHandler @ 00d8e378 */
  plVar13 = (long *)FUN_0068d134(PTR_DAT_0199f538,puVar18,&local_148,auStack_150,&local_140);
  puVar8 = PTR_DAT_0199f538;
  if (*plVar13 == 0) {
    FUN_00d5034c(local_168,PTR_DAT_0199f538,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar13 = (long)local_168[0];
    if (**(long **)puVar8 != 0) {
      *(long *)puVar8 = **(long **)puVar8;
      local_168[0] = (undefined8 *)*plVar13;
    }
    FUN_0068b434(*(undefined8 *)(puVar8 + 8),local_168[0]);
    *(long *)(puVar8 + 0x10) = *(long *)(puVar8 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar15 = *(code **)(*local_d0 + 0x20);
LAB_00d8e1f8:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d8e1f8;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d8e228:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d8e228;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d8e268:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d8e268;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d8e298;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d8e298:
  FUN_01910b6c(PTR_DAT_019a03c0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d8f79c  FUN_00d8f79c  size=276

void FUN_00d8f79c(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  char *__ptr;
  uint local_44;
  char *local_40;
  uint local_38;
  char *local_28;
  
  local_28 = "vision::KannalaBrandtK3CameraModel";
  lVar6 = FUN_0075212c(param_1 + 0x98,&local_28);
  if (lVar6 == 0) {
    uVar1 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar1 + 1;
    local_40 = local_28;
    local_38 = uVar1;
    FUN_00d394f0(param_1 + 0x98,&local_40,&local_40);
    local_44 = uVar1 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar6 + 0x18);
  }
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x30);
    uVar5 = s_vision__KannalaBrandtK3CameraMod_00394bca._24_8_;
    uVar4 = s_vision__KannalaBrandtK3CameraMod_00394bca._16_8_;
    uVar3 = s_vision__KannalaBrandtK3CameraMod_00394bca._8_8_;
    uVar2 = s_vision__KannalaBrandtK3CameraMod_00394bca._0_8_;
    __ptr[0x20] = 'e';
    __ptr[0x21] = 'l';
    __ptr[0x22] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar3;
    *(undefined8 *)__ptr = uVar2;
    *(undefined8 *)(__ptr + 0x18) = uVar5;
    *(undefined8 *)(__ptr + 0x10) = uVar4;
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x22;
                    /* try { // try from 00d8f870 to 00d8f893 has its CatchHandler @ 00d8f8b0 */
    FUN_00ceefb4(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),__ptr,0x22);
    free(__ptr);
  }
  return;
}


// ==== 00d9041c  FUN_00d9041c  size=1292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d9041c(void)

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
                    /* try { // try from 00d9046c to 00d90473 has its CatchHandler @ 00d90930 */
  plVar14 = (long *)FUN_0068b3fc(0x30);
  puVar11 = PTR_DAT_0199f338;
  uVar10 = _UNK_00416ee8;
  puVar9 = _DAT_00416ee0;
  uVar8 = s_vision__KannalaBrandtK3CameraMod_00394bca._24_8_;
  uVar7 = s_vision__KannalaBrandtK3CameraMod_00394bca._16_8_;
  uVar6 = s_vision__KannalaBrandtK3CameraMod_00394bca._8_8_;
  uVar5 = s_vision__KannalaBrandtK3CameraMod_00394bca._0_8_;
  *(undefined2 *)(plVar14 + 4) = 0x6c65;
  plVar14[1] = uVar6;
  *plVar14 = uVar5;
  plVar14[3] = uVar8;
  plVar14[2] = uVar7;
  *(undefined1 *)((long)plVar14 + 0x22) = 0;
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
      __n = 0x22;
      if (uVar1 < 0x23) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00d904c4:
        uVar12 = (uint)(0x22 < uVar1);
        if (uVar1 < 0x22) {
          uVar12 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar20[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar20 + 0x21);
        }
        uVar12 = memcmp(__s1,plVar14,__n);
        if (uVar12 == 0) goto LAB_00d904c4;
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
      if (uVar1 == 0x22) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar19 + 0x21) == 'v') {
            pcVar17 = (char *)((long)puVar19 + 0x22);
            plVar18 = plVar14;
            do {
              uVar15 = uVar15 - 1;
              plVar18 = (long *)((long)plVar18 + 1);
              if (uVar15 == 0) goto LAB_00d90890;
              cVar3 = *pcVar17;
              pcVar17 = pcVar17 + 1;
            } while (cVar3 == *(char *)plVar18);
          }
        }
        else {
          plVar18 = (long *)puVar19[6];
          if (((*plVar18 == *plVar14 && plVar18[1] == plVar14[1]) &&
              (plVar18[2] == plVar14[2] && plVar18[3] == plVar14[3])) &&
              (short)plVar18[4] == (short)plVar14[4]) {
LAB_00d90890:
            free(plVar14);
            goto LAB_00d90858;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0fc8 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00d9061c:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d9061c;
  }
  local_140 = PTR_DAT_019a0fd0 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00d9066c:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d9066c;
  }
  uStack_138 = uVar10;
  local_140 = puVar9;
  local_130 = plVar14;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d906c4 to 00d906c7 has its CatchHandler @ 00d9092c */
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
                    /* try { // try from 00d90708 to 00d9070b has its CatchHandler @ 00d90928 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d9070c to 00d9074f has its CatchHandler @ 00d90938 */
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
LAB_00d907b8:
    (*pcVar16)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar16 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d907b8;
  }
  if (local_120 == local_100) {
    pcVar16 = (code *)(*local_100)[4];
LAB_00d907e8:
    (*pcVar16)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar16 = (code *)(*local_100)[5];
    goto LAB_00d907e8;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar16 = *(code **)(*local_70 + 0x20);
LAB_00d90828:
    (*pcVar16)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar16 = *(code **)(*local_70 + 0x28);
    goto LAB_00d90828;
  }
  if (appuStack_c0 == local_a0) {
    pcVar16 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d90858;
    pcVar16 = (code *)(*local_a0)[5];
  }
  (*pcVar16)();
LAB_00d90858:
  FUN_01910b6c(PTR_DAT_019a01b0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d93998  FUN_00d93998  size=1292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d93998(void)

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
                    /* try { // try from 00d939e8 to 00d939ef has its CatchHandler @ 00d93eac */
  plVar14 = (long *)FUN_0068b3fc(0x30);
  puVar11 = PTR_DAT_0199f388;
  uVar10 = _UNK_00416ee8;
  puVar9 = _DAT_00416ee0;
  uVar8 = s_vision__KannalaBrandtK3CameraMod_00394bca._24_8_;
  uVar7 = s_vision__KannalaBrandtK3CameraMod_00394bca._16_8_;
  uVar6 = s_vision__KannalaBrandtK3CameraMod_00394bca._8_8_;
  uVar5 = s_vision__KannalaBrandtK3CameraMod_00394bca._0_8_;
  *(undefined2 *)(plVar14 + 4) = 0x6c65;
  plVar14[1] = uVar6;
  *plVar14 = uVar5;
  plVar14[3] = uVar8;
  plVar14[2] = uVar7;
  *(undefined1 *)((long)plVar14 + 0x22) = 0;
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
      __n = 0x22;
      if (uVar1 < 0x23) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00d93a40:
        uVar12 = (uint)(0x22 < uVar1);
        if (uVar1 < 0x22) {
          uVar12 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar20[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar20 + 0x21);
        }
        uVar12 = memcmp(__s1,plVar14,__n);
        if (uVar12 == 0) goto LAB_00d93a40;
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
      if (uVar1 == 0x22) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar19 + 0x21) == 'v') {
            pcVar17 = (char *)((long)puVar19 + 0x22);
            plVar18 = plVar14;
            do {
              uVar15 = uVar15 - 1;
              plVar18 = (long *)((long)plVar18 + 1);
              if (uVar15 == 0) goto LAB_00d93e0c;
              cVar3 = *pcVar17;
              pcVar17 = pcVar17 + 1;
            } while (cVar3 == *(char *)plVar18);
          }
        }
        else {
          plVar18 = (long *)puVar19[6];
          if (((*plVar18 == *plVar14 && plVar18[1] == plVar14[1]) &&
              (plVar18[2] == plVar14[2] && plVar18[3] == plVar14[3])) &&
              (short)plVar18[4] == (short)plVar14[4]) {
LAB_00d93e0c:
            free(plVar14);
            goto LAB_00d93dd4;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a1030 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00d93b98:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d93b98;
  }
  local_140 = PTR_DAT_019a1038 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00d93be8:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d93be8;
  }
  uStack_138 = uVar10;
  local_140 = puVar9;
  local_130 = plVar14;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d93c40 to 00d93c43 has its CatchHandler @ 00d93ea8 */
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
                    /* try { // try from 00d93c84 to 00d93c87 has its CatchHandler @ 00d93ea4 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d93c88 to 00d93ccb has its CatchHandler @ 00d93eb4 */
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
LAB_00d93d34:
    (*pcVar16)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar16 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d93d34;
  }
  if (local_120 == local_100) {
    pcVar16 = (code *)(*local_100)[4];
LAB_00d93d64:
    (*pcVar16)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar16 = (code *)(*local_100)[5];
    goto LAB_00d93d64;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar16 = *(code **)(*local_70 + 0x20);
LAB_00d93da4:
    (*pcVar16)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar16 = *(code **)(*local_70 + 0x28);
    goto LAB_00d93da4;
  }
  if (appuStack_c0 == local_a0) {
    pcVar16 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d93dd4;
    pcVar16 = (code *)(*local_a0)[5];
  }
  (*pcVar16)();
LAB_00d93dd4:
  FUN_01910b6c(PTR_DAT_019a0228);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d9505c  FUN_00d9505c  size=468

void FUN_00d9505c(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  char **ppcVar8;
  char *__ptr;
  uint uVar9;
  long lVar10;
  char **ppcVar11;
  char **ppcVar12;
  char *local_70;
  char *local_68;
  uint local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_70 = "vision::KannalaBrandtK3CameraModel";
  lVar7 = FUN_0075212c(param_1 + 0x98,&local_70);
  if (lVar7 == 0) {
    uVar9 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar9 + 1;
    local_68 = local_70;
    local_60 = uVar9;
    FUN_00d394f0(param_1 + 0x98,&local_68,&local_68);
    uVar9 = uVar9 | 0x80000000;
  }
  else {
    uVar9 = *(uint *)(lVar7 + 0x18);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "polymorphic_id";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  ppcVar8 = (char **)FUN_00cee978(uVar9,&local_68);
  if (&local_68 != ppcVar8) {
    ppcVar11 = &local_68;
    do {
      ppcVar12 = (char **)((long)ppcVar11 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar11);
      ppcVar11 = ppcVar12;
    } while (ppcVar8 != ppcVar12);
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if ((int)uVar9 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x30);
    uVar6 = s_vision__KannalaBrandtK3CameraMod_00394bca._24_8_;
    uVar5 = s_vision__KannalaBrandtK3CameraMod_00394bca._16_8_;
    uVar4 = s_vision__KannalaBrandtK3CameraMod_00394bca._8_8_;
    uVar3 = s_vision__KannalaBrandtK3CameraMod_00394bca._0_8_;
    __ptr[0x20] = 'e';
    __ptr[0x21] = 'l';
    __ptr[0x22] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar4;
    *(undefined8 *)__ptr = uVar3;
    *(undefined8 *)(__ptr + 0x18) = uVar6;
    *(undefined8 *)(__ptr + 0x10) = uVar5;
    lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar10 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "polymorphic_name";
                    /* try { // try from 00d9519c to 00d951c7 has its CatchHandler @ 00d95230 */
    FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,5);
    FUN_00cee86c(puVar1,__ptr,0x22);
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d95224 to 00d95227 has its CatchHandler @ 00d95230 */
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


// ==== 00d95fbc  FUN_00d95fbc  size=300

void FUN_00d95fbc(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  char *__ptr;
  uint local_44;
  char *local_40;
  uint local_38;
  char *local_28;
  
  local_28 = "vision::KannalaBrandtK3CameraModel";
  lVar6 = FUN_0075212c(param_1 + 0x98,&local_28);
  if (lVar6 == 0) {
    uVar1 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar1 + 1;
    local_40 = local_28;
    local_38 = uVar1;
    FUN_00d394f0(param_1 + 0x98,&local_40,&local_40);
    local_44 = uVar1 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar6 + 0x18);
  }
  FUN_00d4532c(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x30);
    uVar5 = s_vision__KannalaBrandtK3CameraMod_00394bca._24_8_;
    uVar4 = s_vision__KannalaBrandtK3CameraMod_00394bca._16_8_;
    uVar3 = s_vision__KannalaBrandtK3CameraMod_00394bca._8_8_;
    uVar2 = s_vision__KannalaBrandtK3CameraMod_00394bca._0_8_;
    __ptr[0x20] = 'e';
    __ptr[0x21] = 'l';
    __ptr[0x22] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar3;
    *(undefined8 *)__ptr = uVar2;
    *(undefined8 *)(__ptr + 0x18) = uVar5;
    *(undefined8 *)(__ptr + 0x10) = uVar4;
    lVar6 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) +
                                                   0x20) + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x22;
                    /* try { // try from 00d960a8 to 00d960cb has its CatchHandler @ 00d960e8 */
    FUN_00d45678(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00d45a84(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),__ptr,0x22);
    free(__ptr);
  }
  return;
}


// ==== 00d96890  FUN_00d96890  size=1292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d96890(void)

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
                    /* try { // try from 00d968e0 to 00d968e7 has its CatchHandler @ 00d96da4 */
  plVar14 = (long *)FUN_0068b3fc(0x30);
  puVar11 = PTR_DAT_0199f4a8;
  uVar10 = _UNK_00416ee8;
  puVar9 = _DAT_00416ee0;
  uVar8 = s_vision__KannalaBrandtK3CameraMod_00394bca._24_8_;
  uVar7 = s_vision__KannalaBrandtK3CameraMod_00394bca._16_8_;
  uVar6 = s_vision__KannalaBrandtK3CameraMod_00394bca._8_8_;
  uVar5 = s_vision__KannalaBrandtK3CameraMod_00394bca._0_8_;
  *(undefined2 *)(plVar14 + 4) = 0x6c65;
  plVar14[1] = uVar6;
  *plVar14 = uVar5;
  plVar14[3] = uVar8;
  plVar14[2] = uVar7;
  *(undefined1 *)((long)plVar14 + 0x22) = 0;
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
      __n = 0x22;
      if (uVar1 < 0x23) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00d96938:
        uVar12 = (uint)(0x22 < uVar1);
        if (uVar1 < 0x22) {
          uVar12 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar20[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar20 + 0x21);
        }
        uVar12 = memcmp(__s1,plVar14,__n);
        if (uVar12 == 0) goto LAB_00d96938;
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
      if (uVar1 == 0x22) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar19 + 0x21) == 'v') {
            pcVar17 = (char *)((long)puVar19 + 0x22);
            plVar18 = plVar14;
            do {
              uVar15 = uVar15 - 1;
              plVar18 = (long *)((long)plVar18 + 1);
              if (uVar15 == 0) goto LAB_00d96d04;
              cVar3 = *pcVar17;
              pcVar17 = pcVar17 + 1;
            } while (cVar3 == *(char *)plVar18);
          }
        }
        else {
          plVar18 = (long *)puVar19[6];
          if (((*plVar18 == *plVar14 && plVar18[1] == plVar14[1]) &&
              (plVar18[2] == plVar14[2] && plVar18[3] == plVar14[3])) &&
              (short)plVar18[4] == (short)plVar14[4]) {
LAB_00d96d04:
            free(plVar14);
            goto LAB_00d96ccc;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a10f0 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00d96a90:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d96a90;
  }
  local_140 = PTR_DAT_019a10f8 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00d96ae0:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d96ae0;
  }
  uStack_138 = uVar10;
  local_140 = puVar9;
  local_130 = plVar14;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d96b38 to 00d96b3b has its CatchHandler @ 00d96da0 */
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
                    /* try { // try from 00d96b7c to 00d96b7f has its CatchHandler @ 00d96d9c */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d96b80 to 00d96bc3 has its CatchHandler @ 00d96dac */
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
LAB_00d96c2c:
    (*pcVar16)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar16 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d96c2c;
  }
  if (local_120 == local_100) {
    pcVar16 = (code *)(*local_100)[4];
LAB_00d96c5c:
    (*pcVar16)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar16 = (code *)(*local_100)[5];
    goto LAB_00d96c5c;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar16 = *(code **)(*local_70 + 0x20);
LAB_00d96c9c:
    (*pcVar16)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar16 = *(code **)(*local_70 + 0x28);
    goto LAB_00d96c9c;
  }
  if (appuStack_c0 == local_a0) {
    pcVar16 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d96ccc;
    pcVar16 = (code *)(*local_a0)[5];
  }
  (*pcVar16)();
LAB_00d96ccc:
  FUN_01910b6c(PTR_DAT_019a02f8);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d97cdc  FUN_00d97cdc  size=640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d97cdc(long param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  char *local_60;
  undefined8 uStack_58;
  char *local_50;
  uint local_44;
  char *local_38;
  
  local_38 = "vision::KannalaBrandtK3CameraModel";
  lVar7 = FUN_0075212c(param_1 + 0x98,&local_38);
  if (lVar7 == 0) {
    uVar2 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar2 + 1;
    uStack_58 = CONCAT44(uStack_58._4_4_,uVar2);
    local_60 = local_38;
    FUN_00d394f0(param_1 + 0x98,&local_60,&local_60);
    local_44 = uVar2 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar7 + 0x18);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  uVar9 = (*(long *)(lVar7 + 0x101a8) + *(long *)(lVar7 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar7 + 0x10188) + (uVar9 / 0xaa) * 8) + (uVar9 % 0xaa) * 0x18 +
            0x10) = "polymorphic_id";
  lVar7 = *(long *)(lVar7 + 0x20);
  uVar10 = *(undefined8 *)(lVar7 + 0x20);
  FUN_00d48b2c(uVar10);
  FUN_00d48f14(uVar10);
  FUN_00d49640(*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20),&local_44);
  lVar8 = *(long *)(lVar7 + 0x20);
  lVar1 = *(long *)(lVar8 + 0x101a8);
  lVar3 = *(long *)(lVar8 + 0x10190) - *(long *)(lVar8 + 0x10188);
  lVar7 = 0;
  if (lVar3 != 0) {
    lVar7 = (lVar3 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar8 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar7 - (lVar1 + *(long *)(lVar8 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar8 + 0x10190) + -8));
    *(long *)(lVar8 + 0x10190) = *(long *)(lVar8 + 0x10190) + -8;
  }
  if ((int)local_44 < 0) {
    local_50 = (char *)FUN_0068b3fc(0x30);
    uStack_58 = _UNK_00416ee8;
    local_60 = _DAT_00416ee0;
    uVar6 = s_vision__KannalaBrandtK3CameraMod_00394bca._24_8_;
    uVar5 = s_vision__KannalaBrandtK3CameraMod_00394bca._16_8_;
    uVar4 = s_vision__KannalaBrandtK3CameraMod_00394bca._8_8_;
    uVar10 = s_vision__KannalaBrandtK3CameraMod_00394bca._0_8_;
    local_50[0x22] = '\0';
    local_50[0x20] = 'e';
    local_50[0x21] = 'l';
    *(undefined8 *)(local_50 + 8) = uVar4;
    *(undefined8 *)local_50 = uVar10;
    *(undefined8 *)(local_50 + 0x18) = uVar6;
    *(undefined8 *)(local_50 + 0x10) = uVar5;
    lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar9 = (*(long *)(lVar7 + 0x101a8) + *(long *)(lVar7 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar7 + 0x10188) + (uVar9 / 0xaa) * 8) + (uVar9 % 0xaa) * 0x18 +
              0x10) = "polymorphic_name";
    lVar7 = *(long *)(lVar7 + 0x20);
    uVar10 = *(undefined8 *)(lVar7 + 0x20);
                    /* try { // try from 00d97eb4 to 00d97ed3 has its CatchHandler @ 00d97f5c */
    FUN_00d48b2c(uVar10);
    FUN_00d49be0(uVar10);
    FUN_00d49f58(*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20),&local_60);
    lVar8 = *(long *)(lVar7 + 0x20);
    lVar1 = *(long *)(lVar8 + 0x101a8);
    lVar3 = *(long *)(lVar8 + 0x10190) - *(long *)(lVar8 + 0x10188);
    lVar7 = 0;
    if (lVar3 != 0) {
      lVar7 = (lVar3 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar8 + 0x101a8) = lVar1 + -1;
    if (0x153 < (lVar7 - (lVar1 + *(long *)(lVar8 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar8 + 0x10190) + -8));
      *(long *)(lVar8 + 0x10190) = *(long *)(lVar8 + 0x10190) + -8;
    }
    if (((ulong)local_60 & 1) != 0) {
      free(local_50);
    }
  }
  return;
}


// ==== 00d995dc  FUN_00d995dc  size=1292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d995dc(void)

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
                    /* try { // try from 00d9962c to 00d99633 has its CatchHandler @ 00d99af0 */
  plVar14 = (long *)FUN_0068b3fc(0x30);
  puVar11 = PTR_DAT_0199f538;
  uVar10 = _UNK_00416ee8;
  puVar9 = _DAT_00416ee0;
  uVar8 = s_vision__KannalaBrandtK3CameraMod_00394bca._24_8_;
  uVar7 = s_vision__KannalaBrandtK3CameraMod_00394bca._16_8_;
  uVar6 = s_vision__KannalaBrandtK3CameraMod_00394bca._8_8_;
  uVar5 = s_vision__KannalaBrandtK3CameraMod_00394bca._0_8_;
  *(undefined2 *)(plVar14 + 4) = 0x6c65;
  plVar14[1] = uVar6;
  *plVar14 = uVar5;
  plVar14[3] = uVar8;
  plVar14[2] = uVar7;
  *(undefined1 *)((long)plVar14 + 0x22) = 0;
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
      __n = 0x22;
      if (uVar1 < 0x23) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00d99684:
        uVar12 = (uint)(0x22 < uVar1);
        if (uVar1 < 0x22) {
          uVar12 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar20[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar20 + 0x21);
        }
        uVar12 = memcmp(__s1,plVar14,__n);
        if (uVar12 == 0) goto LAB_00d99684;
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
      if (uVar1 == 0x22) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar19 + 0x21) == 'v') {
            pcVar17 = (char *)((long)puVar19 + 0x22);
            plVar18 = plVar14;
            do {
              uVar15 = uVar15 - 1;
              plVar18 = (long *)((long)plVar18 + 1);
              if (uVar15 == 0) goto LAB_00d99a50;
              cVar3 = *pcVar17;
              pcVar17 = pcVar17 + 1;
            } while (cVar3 == *(char *)plVar18);
          }
        }
        else {
          plVar18 = (long *)puVar19[6];
          if (((*plVar18 == *plVar14 && plVar18[1] == plVar14[1]) &&
              (plVar18[2] == plVar14[2] && plVar18[3] == plVar14[3])) &&
              (short)plVar18[4] == (short)plVar14[4]) {
LAB_00d99a50:
            free(plVar14);
            goto LAB_00d99a18;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a1180 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00d997dc:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d997dc;
  }
  local_140 = PTR_DAT_019a1188 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00d9982c:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d9982c;
  }
  uStack_138 = uVar10;
  local_140 = puVar9;
  local_130 = plVar14;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d99884 to 00d99887 has its CatchHandler @ 00d99aec */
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
                    /* try { // try from 00d998c8 to 00d998cb has its CatchHandler @ 00d99ae8 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d998cc to 00d9990f has its CatchHandler @ 00d99af8 */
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
LAB_00d99978:
    (*pcVar16)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar16 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d99978;
  }
  if (local_120 == local_100) {
    pcVar16 = (code *)(*local_100)[4];
LAB_00d999a8:
    (*pcVar16)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar16 = (code *)(*local_100)[5];
    goto LAB_00d999a8;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar16 = *(code **)(*local_70 + 0x20);
LAB_00d999e8:
    (*pcVar16)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar16 = *(code **)(*local_70 + 0x28);
    goto LAB_00d999e8;
  }
  if (appuStack_c0 == local_a0) {
    pcVar16 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d99a18;
    pcVar16 = (code *)(*local_a0)[5];
  }
  (*pcVar16)();
LAB_00d99a18:
  FUN_01910b6c(PTR_DAT_019a03c0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d9adec  FUN_00d9adec  size=276

void FUN_00d9adec(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  char *__ptr;
  uint local_44;
  char *local_40;
  uint local_38;
  char *local_28;
  
  local_28 = "vision::Fisheye62CameraModel";
  lVar6 = FUN_0075212c(param_1 + 0x98,&local_28);
  if (lVar6 == 0) {
    uVar1 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar1 + 1;
    local_40 = local_28;
    local_38 = uVar1;
    FUN_00d394f0(param_1 + 0x98,&local_40,&local_40);
    local_44 = uVar1 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar6 + 0x18);
  }
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_vision__Fisheye62CameraModel_00394bed._20_8_;
    uVar4 = s_vision__Fisheye62CameraModel_00394bed._0_8_;
    uVar2 = CONCAT44(s_vision__Fisheye62CameraModel_00394bed._12_4_,
                     s_vision__Fisheye62CameraModel_00394bed._8_4_);
    uVar3 = CONCAT44(s_vision__Fisheye62CameraModel_00394bed._16_4_,
                     s_vision__Fisheye62CameraModel_00394bed._12_4_);
    __ptr[0x1c] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar2;
    *(undefined8 *)__ptr = uVar4;
    *(undefined8 *)(__ptr + 0x14) = uVar5;
    *(undefined8 *)(__ptr + 0xc) = uVar3;
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x1c;
                    /* try { // try from 00d9aec0 to 00d9aee3 has its CatchHandler @ 00d9af00 */
    FUN_00ceefb4(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),__ptr,0x1c);
    free(__ptr);
  }
  return;
}


// ==== 00d9b94c  FUN_00d9b94c  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d9b94c(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined *puVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  code *pcVar15;
  char *pcVar16;
  undefined *__s1;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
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
     (iVar12 = FUN_0192134c(PTR_DAT_0199f330), puVar8 = PTR_DAT_0199f338, iVar12 != 0)) {
    puVar18 = (undefined8 *)(PTR_DAT_0199f338 + 8);
    *puVar18 = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0;
    *(undefined8 **)puVar8 = puVar18;
    __cxa_atexit(PTR_FUN_0199f348,puVar8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f330);
  }
  if (((*PTR_DAT_019a01a8 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_019a01a8), iVar12 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a01b0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a01a8);
  }
  FUN_01910b30(PTR_DAT_019a01b0);
                    /* try { // try from 00d9b99c to 00d9b9a3 has its CatchHandler @ 00d9be54 */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f338;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__Fisheye62CameraModel_00394bed._0_8_;
  uVar6 = CONCAT44(s_vision__Fisheye62CameraModel_00394bed._16_4_,
                   s_vision__Fisheye62CameraModel_00394bed._12_4_);
  lVar5 = CONCAT44(s_vision__Fisheye62CameraModel_00394bed._12_4_,
                   s_vision__Fisheye62CameraModel_00394bed._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__Fisheye62CameraModel_00394bed._20_8_;
  *(undefined8 *)((long)plVar13 + 0xc) = uVar6;
  plVar13[1] = lVar5;
  *plVar13 = uVar7;
  *(undefined1 *)((long)plVar13 + 0x1c) = 0;
  puVar18 = (undefined8 *)(puVar10 + 8);
  puVar19 = (undefined8 *)*puVar18;
  if (puVar19 != (undefined8 *)0x0) {
    puVar18 = (undefined8 *)(puVar10 + 8);
    do {
      bVar2 = *(byte *)(puVar19 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar19[5];
      }
      __n = 0x1c;
      if (uVar1 < 0x1d) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00d9b9f4:
        uVar11 = (uint)(0x1c < uVar1);
        if (uVar1 < 0x1c) {
          uVar11 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar19[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar19 + 0x21);
        }
        uVar11 = memcmp(__s1,plVar13,__n);
        if (uVar11 == 0) goto LAB_00d9b9f4;
      }
      if (-1 < (int)uVar11) {
        puVar18 = puVar19;
      }
      puVar19 = (undefined8 *)puVar19[uVar11 >> 0x1f];
    } while (puVar19 != (undefined8 *)0x0);
    if (puVar18 != (undefined8 *)(puVar10 + 8)) {
      bVar2 = *(byte *)(puVar18 + 4);
      uVar14 = (ulong)(bVar2 >> 1);
      uVar1 = uVar14;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar18[5];
      }
      if (uVar1 == 0x1c) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar18 + 0x21) == 'v') {
            pcVar16 = (char *)((long)puVar18 + 0x22);
            plVar17 = plVar13;
            do {
              uVar14 = uVar14 - 1;
              plVar17 = (long *)((long)plVar17 + 1);
              if (uVar14 == 0) goto LAB_00d9bdb4;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00d9bdb4:
            free(plVar13);
            goto LAB_00d9bd7c;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a1210 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d9bb40:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d9bb40;
  }
  local_140 = PTR_DAT_019a1218 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d9bb90:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d9bb90;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d9bbe8 to 00d9bbeb has its CatchHandler @ 00d9be50 */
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
                    /* try { // try from 00d9bc2c to 00d9bc2f has its CatchHandler @ 00d9be4c */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d9bc30 to 00d9bc73 has its CatchHandler @ 00d9be5c */
  plVar13 = (long *)FUN_0068d134(PTR_DAT_0199f338,puVar18,&local_148,auStack_150,&local_140);
  puVar8 = PTR_DAT_0199f338;
  if (*plVar13 == 0) {
    FUN_00d41ccc(local_168,PTR_DAT_0199f338,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar13 = (long)local_168[0];
    if (**(long **)puVar8 != 0) {
      *(long *)puVar8 = **(long **)puVar8;
      local_168[0] = (undefined8 *)*plVar13;
    }
    FUN_0068b434(*(undefined8 *)(puVar8 + 8),local_168[0]);
    *(long *)(puVar8 + 0x10) = *(long *)(puVar8 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar15 = *(code **)(*local_d0 + 0x20);
LAB_00d9bcdc:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d9bcdc;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d9bd0c:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d9bd0c;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d9bd4c:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d9bd4c;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d9bd7c;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d9bd7c:
  FUN_01910b6c(PTR_DAT_019a01b0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d9fcdc  FUN_00d9fcdc  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d9fcdc(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined *puVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  code *pcVar15;
  char *pcVar16;
  undefined *__s1;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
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
     (iVar12 = FUN_0192134c(PTR_DAT_0199f380), puVar8 = PTR_DAT_0199f388, iVar12 != 0)) {
    puVar18 = (undefined8 *)(PTR_DAT_0199f388 + 8);
    *puVar18 = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0;
    *(undefined8 **)puVar8 = puVar18;
    __cxa_atexit(PTR_FUN_0199f398,puVar8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f380);
  }
  if (((*PTR_DAT_019a0220 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_019a0220), iVar12 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a0228,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a0220);
  }
  FUN_01910b30(PTR_DAT_019a0228);
                    /* try { // try from 00d9fd2c to 00d9fd33 has its CatchHandler @ 00da01e4 */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f388;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__Fisheye62CameraModel_00394bed._0_8_;
  uVar6 = CONCAT44(s_vision__Fisheye62CameraModel_00394bed._16_4_,
                   s_vision__Fisheye62CameraModel_00394bed._12_4_);
  lVar5 = CONCAT44(s_vision__Fisheye62CameraModel_00394bed._12_4_,
                   s_vision__Fisheye62CameraModel_00394bed._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__Fisheye62CameraModel_00394bed._20_8_;
  *(undefined8 *)((long)plVar13 + 0xc) = uVar6;
  plVar13[1] = lVar5;
  *plVar13 = uVar7;
  *(undefined1 *)((long)plVar13 + 0x1c) = 0;
  puVar18 = (undefined8 *)(puVar10 + 8);
  puVar19 = (undefined8 *)*puVar18;
  if (puVar19 != (undefined8 *)0x0) {
    puVar18 = (undefined8 *)(puVar10 + 8);
    do {
      bVar2 = *(byte *)(puVar19 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar19[5];
      }
      __n = 0x1c;
      if (uVar1 < 0x1d) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00d9fd84:
        uVar11 = (uint)(0x1c < uVar1);
        if (uVar1 < 0x1c) {
          uVar11 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar19[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar19 + 0x21);
        }
        uVar11 = memcmp(__s1,plVar13,__n);
        if (uVar11 == 0) goto LAB_00d9fd84;
      }
      if (-1 < (int)uVar11) {
        puVar18 = puVar19;
      }
      puVar19 = (undefined8 *)puVar19[uVar11 >> 0x1f];
    } while (puVar19 != (undefined8 *)0x0);
    if (puVar18 != (undefined8 *)(puVar10 + 8)) {
      bVar2 = *(byte *)(puVar18 + 4);
      uVar14 = (ulong)(bVar2 >> 1);
      uVar1 = uVar14;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar18[5];
      }
      if (uVar1 == 0x1c) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar18 + 0x21) == 'v') {
            pcVar16 = (char *)((long)puVar18 + 0x22);
            plVar17 = plVar13;
            do {
              uVar14 = uVar14 - 1;
              plVar17 = (long *)((long)plVar17 + 1);
              if (uVar14 == 0) goto LAB_00da0144;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00da0144:
            free(plVar13);
            goto LAB_00da010c;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a1280 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d9fed0:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d9fed0;
  }
  local_140 = PTR_DAT_019a1288 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d9ff20:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d9ff20;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d9ff78 to 00d9ff7b has its CatchHandler @ 00da01e0 */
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
                    /* try { // try from 00d9ffbc to 00d9ffbf has its CatchHandler @ 00da01dc */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d9ffc0 to 00da0003 has its CatchHandler @ 00da01ec */
  plVar13 = (long *)FUN_0068d134(PTR_DAT_0199f388,puVar18,&local_148,auStack_150,&local_140);
  puVar8 = PTR_DAT_0199f388;
  if (*plVar13 == 0) {
    FUN_00d433e4(local_168,PTR_DAT_0199f388,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar13 = (long)local_168[0];
    if (**(long **)puVar8 != 0) {
      *(long *)puVar8 = **(long **)puVar8;
      local_168[0] = (undefined8 *)*plVar13;
    }
    FUN_0068b434(*(undefined8 *)(puVar8 + 8),local_168[0]);
    *(long *)(puVar8 + 0x10) = *(long *)(puVar8 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar15 = *(code **)(*local_d0 + 0x20);
LAB_00da006c:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00da006c;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00da009c:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00da009c;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00da00dc:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00da00dc;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00da010c;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00da010c:
  FUN_01910b6c(PTR_DAT_019a0228);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00da13b0  FUN_00da13b0  size=468

void FUN_00da13b0(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  char **ppcVar8;
  char *__ptr;
  uint uVar9;
  long lVar10;
  char **ppcVar11;
  char **ppcVar12;
  char *local_70;
  char *local_68;
  uint local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_70 = "vision::Fisheye62CameraModel";
  lVar7 = FUN_0075212c(param_1 + 0x98,&local_70);
  if (lVar7 == 0) {
    uVar9 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar9 + 1;
    local_68 = local_70;
    local_60 = uVar9;
    FUN_00d394f0(param_1 + 0x98,&local_68,&local_68);
    uVar9 = uVar9 | 0x80000000;
  }
  else {
    uVar9 = *(uint *)(lVar7 + 0x18);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "polymorphic_id";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  ppcVar8 = (char **)FUN_00cee978(uVar9,&local_68);
  if (&local_68 != ppcVar8) {
    ppcVar11 = &local_68;
    do {
      ppcVar12 = (char **)((long)ppcVar11 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar11);
      ppcVar11 = ppcVar12;
    } while (ppcVar8 != ppcVar12);
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if ((int)uVar9 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x20);
    uVar6 = s_vision__Fisheye62CameraModel_00394bed._20_8_;
    uVar5 = s_vision__Fisheye62CameraModel_00394bed._0_8_;
    uVar3 = CONCAT44(s_vision__Fisheye62CameraModel_00394bed._12_4_,
                     s_vision__Fisheye62CameraModel_00394bed._8_4_);
    uVar4 = CONCAT44(s_vision__Fisheye62CameraModel_00394bed._16_4_,
                     s_vision__Fisheye62CameraModel_00394bed._12_4_);
    __ptr[0x1c] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar3;
    *(undefined8 *)__ptr = uVar5;
    *(undefined8 *)(__ptr + 0x14) = uVar6;
    *(undefined8 *)(__ptr + 0xc) = uVar4;
    lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar10 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "polymorphic_name";
                    /* try { // try from 00da14f0 to 00da151b has its CatchHandler @ 00da1584 */
    FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,5);
    FUN_00cee86c(puVar1,__ptr,0x1c);
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00da1578 to 00da157b has its CatchHandler @ 00da1584 */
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


// ==== 00da2310  FUN_00da2310  size=300

void FUN_00da2310(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  char *__ptr;
  uint local_44;
  char *local_40;
  uint local_38;
  char *local_28;
  
  local_28 = "vision::Fisheye62CameraModel";
  lVar6 = FUN_0075212c(param_1 + 0x98,&local_28);
  if (lVar6 == 0) {
    uVar1 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar1 + 1;
    local_40 = local_28;
    local_38 = uVar1;
    FUN_00d394f0(param_1 + 0x98,&local_40,&local_40);
    local_44 = uVar1 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar6 + 0x18);
  }
  FUN_00d4532c(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_vision__Fisheye62CameraModel_00394bed._20_8_;
    uVar4 = s_vision__Fisheye62CameraModel_00394bed._0_8_;
    uVar2 = CONCAT44(s_vision__Fisheye62CameraModel_00394bed._12_4_,
                     s_vision__Fisheye62CameraModel_00394bed._8_4_);
    uVar3 = CONCAT44(s_vision__Fisheye62CameraModel_00394bed._16_4_,
                     s_vision__Fisheye62CameraModel_00394bed._12_4_);
    __ptr[0x1c] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar2;
    *(undefined8 *)__ptr = uVar4;
    *(undefined8 *)(__ptr + 0x14) = uVar5;
    *(undefined8 *)(__ptr + 0xc) = uVar3;
    lVar6 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) +
                                                   0x20) + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x1c;
                    /* try { // try from 00da23fc to 00da241f has its CatchHandler @ 00da243c */
    FUN_00d45678(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00d45a84(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),__ptr,0x1c);
    free(__ptr);
  }
  return;
}


// ==== 00da2a94  FUN_00da2a94  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00da2a94(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined *puVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  code *pcVar15;
  char *pcVar16;
  undefined *__s1;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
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
     (iVar12 = FUN_0192134c(PTR_DAT_0199f4a0), puVar8 = PTR_DAT_0199f4a8, iVar12 != 0)) {
    puVar18 = (undefined8 *)(PTR_DAT_0199f4a8 + 8);
    *puVar18 = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0;
    *(undefined8 **)puVar8 = puVar18;
    __cxa_atexit(PTR_FUN_0199f4b8,puVar8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f4a0);
  }
  if (((*PTR_DAT_019a02f0 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_019a02f0), iVar12 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a02f8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a02f0);
  }
  FUN_01910b30(PTR_DAT_019a02f8);
                    /* try { // try from 00da2ae4 to 00da2aeb has its CatchHandler @ 00da2f9c */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f4a8;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__Fisheye62CameraModel_00394bed._0_8_;
  uVar6 = CONCAT44(s_vision__Fisheye62CameraModel_00394bed._16_4_,
                   s_vision__Fisheye62CameraModel_00394bed._12_4_);
  lVar5 = CONCAT44(s_vision__Fisheye62CameraModel_00394bed._12_4_,
                   s_vision__Fisheye62CameraModel_00394bed._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__Fisheye62CameraModel_00394bed._20_8_;
  *(undefined8 *)((long)plVar13 + 0xc) = uVar6;
  plVar13[1] = lVar5;
  *plVar13 = uVar7;
  *(undefined1 *)((long)plVar13 + 0x1c) = 0;
  puVar18 = (undefined8 *)(puVar10 + 8);
  puVar19 = (undefined8 *)*puVar18;
  if (puVar19 != (undefined8 *)0x0) {
    puVar18 = (undefined8 *)(puVar10 + 8);
    do {
      bVar2 = *(byte *)(puVar19 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar19[5];
      }
      __n = 0x1c;
      if (uVar1 < 0x1d) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00da2b3c:
        uVar11 = (uint)(0x1c < uVar1);
        if (uVar1 < 0x1c) {
          uVar11 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar19[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar19 + 0x21);
        }
        uVar11 = memcmp(__s1,plVar13,__n);
        if (uVar11 == 0) goto LAB_00da2b3c;
      }
      if (-1 < (int)uVar11) {
        puVar18 = puVar19;
      }
      puVar19 = (undefined8 *)puVar19[uVar11 >> 0x1f];
    } while (puVar19 != (undefined8 *)0x0);
    if (puVar18 != (undefined8 *)(puVar10 + 8)) {
      bVar2 = *(byte *)(puVar18 + 4);
      uVar14 = (ulong)(bVar2 >> 1);
      uVar1 = uVar14;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar18[5];
      }
      if (uVar1 == 0x1c) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar18 + 0x21) == 'v') {
            pcVar16 = (char *)((long)puVar18 + 0x22);
            plVar17 = plVar13;
            do {
              uVar14 = uVar14 - 1;
              plVar17 = (long *)((long)plVar17 + 1);
              if (uVar14 == 0) goto LAB_00da2efc;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00da2efc:
            free(plVar13);
            goto LAB_00da2ec4;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a1340 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00da2c88:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00da2c88;
  }
  local_140 = PTR_DAT_019a1348 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00da2cd8:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00da2cd8;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00da2d30 to 00da2d33 has its CatchHandler @ 00da2f98 */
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
                    /* try { // try from 00da2d74 to 00da2d77 has its CatchHandler @ 00da2f94 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00da2d78 to 00da2dbb has its CatchHandler @ 00da2fa4 */
  plVar13 = (long *)FUN_0068d134(PTR_DAT_0199f4a8,puVar18,&local_148,auStack_150,&local_140);
  puVar8 = PTR_DAT_0199f4a8;
  if (*plVar13 == 0) {
    FUN_00d48108(local_168,PTR_DAT_0199f4a8,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar13 = (long)local_168[0];
    if (**(long **)puVar8 != 0) {
      *(long *)puVar8 = **(long **)puVar8;
      local_168[0] = (undefined8 *)*plVar13;
    }
    FUN_0068b434(*(undefined8 *)(puVar8 + 8),local_168[0]);
    *(long *)(puVar8 + 0x10) = *(long *)(puVar8 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar15 = *(code **)(*local_d0 + 0x20);
LAB_00da2e24:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00da2e24;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00da2e54:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00da2e54;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00da2e94:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00da2e94;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00da2ec4;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00da2ec4:
  FUN_01910b6c(PTR_DAT_019a02f8);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00da3ef4  FUN_00da3ef4  size=640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00da3ef4(long param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  char *local_60;
  undefined8 uStack_58;
  char *local_50;
  uint local_44;
  char *local_38;
  
  local_38 = "vision::Fisheye62CameraModel";
  lVar6 = FUN_0075212c(param_1 + 0x98,&local_38);
  if (lVar6 == 0) {
    uVar2 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar2 + 1;
    uStack_58 = CONCAT44(uStack_58._4_4_,uVar2);
    local_60 = local_38;
    FUN_00d394f0(param_1 + 0x98,&local_60,&local_60);
    local_44 = uVar2 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar6 + 0x18);
  }
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  uVar8 = (*(long *)(lVar6 + 0x101a8) + *(long *)(lVar6 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar6 + 0x10188) + (uVar8 / 0xaa) * 8) + (uVar8 % 0xaa) * 0x18 +
            0x10) = "polymorphic_id";
  lVar6 = *(long *)(lVar6 + 0x20);
  uVar9 = *(undefined8 *)(lVar6 + 0x20);
  FUN_00d48b2c(uVar9);
  FUN_00d48f14(uVar9);
  FUN_00d49640(*(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20),&local_44);
  lVar7 = *(long *)(lVar6 + 0x20);
  lVar1 = *(long *)(lVar7 + 0x101a8);
  lVar3 = *(long *)(lVar7 + 0x10190) - *(long *)(lVar7 + 0x10188);
  lVar6 = 0;
  if (lVar3 != 0) {
    lVar6 = (lVar3 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar7 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar6 - (lVar1 + *(long *)(lVar7 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar7 + 0x10190) + -8));
    *(long *)(lVar7 + 0x10190) = *(long *)(lVar7 + 0x10190) + -8;
  }
  if ((int)local_44 < 0) {
    local_50 = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_vision__Fisheye62CameraModel_00394bed._0_8_;
    uVar4 = CONCAT44(s_vision__Fisheye62CameraModel_00394bed._16_4_,
                     s_vision__Fisheye62CameraModel_00394bed._12_4_);
    uVar9 = CONCAT44(s_vision__Fisheye62CameraModel_00394bed._12_4_,
                     s_vision__Fisheye62CameraModel_00394bed._8_4_);
    *(undefined8 *)(local_50 + 0x14) = s_vision__Fisheye62CameraModel_00394bed._20_8_;
    *(undefined8 *)(local_50 + 0xc) = uVar4;
    uStack_58 = _UNK_00416ed8;
    local_60 = _DAT_00416ed0;
    local_50[0x1c] = '\0';
    *(undefined8 *)(local_50 + 8) = uVar9;
    *(undefined8 *)local_50 = uVar5;
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar8 = (*(long *)(lVar6 + 0x101a8) + *(long *)(lVar6 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar6 + 0x10188) + (uVar8 / 0xaa) * 8) + (uVar8 % 0xaa) * 0x18 +
              0x10) = "polymorphic_name";
    lVar6 = *(long *)(lVar6 + 0x20);
    uVar9 = *(undefined8 *)(lVar6 + 0x20);
                    /* try { // try from 00da40cc to 00da40eb has its CatchHandler @ 00da4174 */
    FUN_00d48b2c(uVar9);
    FUN_00d49be0(uVar9);
    FUN_00d49f58(*(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20),&local_60);
    lVar7 = *(long *)(lVar6 + 0x20);
    lVar1 = *(long *)(lVar7 + 0x101a8);
    lVar3 = *(long *)(lVar7 + 0x10190) - *(long *)(lVar7 + 0x10188);
    lVar6 = 0;
    if (lVar3 != 0) {
      lVar6 = (lVar3 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar7 + 0x101a8) = lVar1 + -1;
    if (0x153 < (lVar6 - (lVar1 + *(long *)(lVar7 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar7 + 0x10190) + -8));
      *(long *)(lVar7 + 0x10190) = *(long *)(lVar7 + 0x10190) + -8;
    }
    if (((ulong)local_60 & 1) != 0) {
      free(local_50);
    }
  }
  return;
}


// ==== 00da57c4  FUN_00da57c4  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00da57c4(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined *puVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  code *pcVar15;
  char *pcVar16;
  undefined *__s1;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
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
     (iVar12 = FUN_0192134c(PTR_DAT_0199f530), puVar8 = PTR_DAT_0199f538, iVar12 != 0)) {
    puVar18 = (undefined8 *)(PTR_DAT_0199f538 + 8);
    *puVar18 = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0;
    *(undefined8 **)puVar8 = puVar18;
    __cxa_atexit(PTR_FUN_0199f548,puVar8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f530);
  }
  if (((*PTR_DAT_019a03b8 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_019a03b8), iVar12 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a03c0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a03b8);
  }
  FUN_01910b30(PTR_DAT_019a03c0);
                    /* try { // try from 00da5814 to 00da581b has its CatchHandler @ 00da5ccc */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f538;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__Fisheye62CameraModel_00394bed._0_8_;
  uVar6 = CONCAT44(s_vision__Fisheye62CameraModel_00394bed._16_4_,
                   s_vision__Fisheye62CameraModel_00394bed._12_4_);
  lVar5 = CONCAT44(s_vision__Fisheye62CameraModel_00394bed._12_4_,
                   s_vision__Fisheye62CameraModel_00394bed._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__Fisheye62CameraModel_00394bed._20_8_;
  *(undefined8 *)((long)plVar13 + 0xc) = uVar6;
  plVar13[1] = lVar5;
  *plVar13 = uVar7;
  *(undefined1 *)((long)plVar13 + 0x1c) = 0;
  puVar18 = (undefined8 *)(puVar10 + 8);
  puVar19 = (undefined8 *)*puVar18;
  if (puVar19 != (undefined8 *)0x0) {
    puVar18 = (undefined8 *)(puVar10 + 8);
    do {
      bVar2 = *(byte *)(puVar19 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar19[5];
      }
      __n = 0x1c;
      if (uVar1 < 0x1d) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00da586c:
        uVar11 = (uint)(0x1c < uVar1);
        if (uVar1 < 0x1c) {
          uVar11 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar19[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar19 + 0x21);
        }
        uVar11 = memcmp(__s1,plVar13,__n);
        if (uVar11 == 0) goto LAB_00da586c;
      }
      if (-1 < (int)uVar11) {
        puVar18 = puVar19;
      }
      puVar19 = (undefined8 *)puVar19[uVar11 >> 0x1f];
    } while (puVar19 != (undefined8 *)0x0);
    if (puVar18 != (undefined8 *)(puVar10 + 8)) {
      bVar2 = *(byte *)(puVar18 + 4);
      uVar14 = (ulong)(bVar2 >> 1);
      uVar1 = uVar14;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar18[5];
      }
      if (uVar1 == 0x1c) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar18 + 0x21) == 'v') {
            pcVar16 = (char *)((long)puVar18 + 0x22);
            plVar17 = plVar13;
            do {
              uVar14 = uVar14 - 1;
              plVar17 = (long *)((long)plVar17 + 1);
              if (uVar14 == 0) goto LAB_00da5c2c;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00da5c2c:
            free(plVar13);
            goto LAB_00da5bf4;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a13d0 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00da59b8:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00da59b8;
  }
  local_140 = PTR_DAT_019a13d8 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00da5a08:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00da5a08;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00da5a60 to 00da5a63 has its CatchHandler @ 00da5cc8 */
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
                    /* try { // try from 00da5aa4 to 00da5aa7 has its CatchHandler @ 00da5cc4 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00da5aa8 to 00da5aeb has its CatchHandler @ 00da5cd4 */
  plVar13 = (long *)FUN_0068d134(PTR_DAT_0199f538,puVar18,&local_148,auStack_150,&local_140);
  puVar8 = PTR_DAT_0199f538;
  if (*plVar13 == 0) {
    FUN_00d5034c(local_168,PTR_DAT_0199f538,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar13 = (long)local_168[0];
    if (**(long **)puVar8 != 0) {
      *(long *)puVar8 = **(long **)puVar8;
      local_168[0] = (undefined8 *)*plVar13;
    }
    FUN_0068b434(*(undefined8 *)(puVar8 + 8),local_168[0]);
    *(long *)(puVar8 + 0x10) = *(long *)(puVar8 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar15 = *(code **)(*local_d0 + 0x20);
LAB_00da5b54:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00da5b54;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00da5b84:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00da5b84;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00da5bc4:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00da5bc4;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00da5bf4;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00da5bf4:
  FUN_01910b6c(PTR_DAT_019a03c0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00da700c  FUN_00da700c  size=280

void FUN_00da700c(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  char *__ptr;
  uint local_44;
  char *local_40;
  uint local_38;
  char *local_28;
  
  local_28 = "vision::Fisheye62CameraModelSpecific";
  lVar6 = FUN_0075212c(param_1 + 0x98,&local_28);
  if (lVar6 == 0) {
    uVar1 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar1 + 1;
    local_40 = local_28;
    local_38 = uVar1;
    FUN_00d394f0(param_1 + 0x98,&local_40,&local_40);
    local_44 = uVar1 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar6 + 0x18);
  }
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x30);
    uVar5 = s_vision__Fisheye62CameraModelSpec_003ab8ba._24_8_;
    uVar4 = s_vision__Fisheye62CameraModelSpec_003ab8ba._16_8_;
    uVar3 = s_vision__Fisheye62CameraModelSpec_003ab8ba._8_8_;
    uVar2 = s_vision__Fisheye62CameraModelSpec_003ab8ba._0_8_;
    __ptr[0x20] = 'i';
    __ptr[0x21] = 'f';
    __ptr[0x22] = 'i';
    __ptr[0x23] = 'c';
    *(undefined8 *)(__ptr + 8) = uVar3;
    *(undefined8 *)__ptr = uVar2;
    *(undefined8 *)(__ptr + 0x18) = uVar5;
    *(undefined8 *)(__ptr + 0x10) = uVar4;
    __ptr[0x24] = '\0';
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x24;
                    /* try { // try from 00da70e4 to 00da7107 has its CatchHandler @ 00da7124 */
    FUN_00ceefb4(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),__ptr,0x24);
    free(__ptr);
  }
  return;
}


// ==== 00da7c54  FUN_00da7c54  size=1292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00da7c54(void)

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
                    /* try { // try from 00da7ca4 to 00da7cab has its CatchHandler @ 00da8168 */
  plVar14 = (long *)FUN_0068b3fc(0x30);
  puVar11 = PTR_DAT_0199f338;
  uVar10 = _UNK_00411908;
  puVar9 = _DAT_00411900;
  uVar8 = s_vision__Fisheye62CameraModelSpec_003ab8ba._24_8_;
  uVar7 = s_vision__Fisheye62CameraModelSpec_003ab8ba._16_8_;
  uVar6 = s_vision__Fisheye62CameraModelSpec_003ab8ba._8_8_;
  uVar5 = s_vision__Fisheye62CameraModelSpec_003ab8ba._0_8_;
  *(undefined4 *)(plVar14 + 4) = 0x63696669;
  plVar14[1] = uVar6;
  *plVar14 = uVar5;
  plVar14[3] = uVar8;
  plVar14[2] = uVar7;
  *(undefined1 *)((long)plVar14 + 0x24) = 0;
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
      __n = 0x24;
      if (uVar1 < 0x25) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00da7d00:
        uVar12 = (uint)(0x24 < uVar1);
        if (uVar1 < 0x24) {
          uVar12 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar20[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar20 + 0x21);
        }
        uVar12 = memcmp(__s1,plVar14,__n);
        if (uVar12 == 0) goto LAB_00da7d00;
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
      if (uVar1 == 0x24) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar19 + 0x21) == 'v') {
            pcVar17 = (char *)((long)puVar19 + 0x22);
            plVar18 = plVar14;
            do {
              uVar15 = uVar15 - 1;
              plVar18 = (long *)((long)plVar18 + 1);
              if (uVar15 == 0) goto LAB_00da80c8;
              cVar3 = *pcVar17;
              pcVar17 = pcVar17 + 1;
            } while (cVar3 == *(char *)plVar18);
          }
        }
        else {
          plVar18 = (long *)puVar19[6];
          if (((*plVar18 == *plVar14 && plVar18[1] == plVar14[1]) &&
              (plVar18[2] == plVar14[2] && plVar18[3] == plVar14[3])) &&
              (int)plVar18[4] == (int)plVar14[4]) {
LAB_00da80c8:
            free(plVar14);
            goto LAB_00da8090;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a1460 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00da7e54:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00da7e54;
  }
  local_140 = PTR_DAT_019a1468 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00da7ea4:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00da7ea4;
  }
  uStack_138 = uVar10;
  local_140 = puVar9;
  local_130 = plVar14;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00da7efc to 00da7eff has its CatchHandler @ 00da8164 */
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
                    /* try { // try from 00da7f40 to 00da7f43 has its CatchHandler @ 00da8160 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00da7f44 to 00da7f87 has its CatchHandler @ 00da8170 */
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
LAB_00da7ff0:
    (*pcVar16)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar16 = *(code **)(*local_d0 + 0x28);
    goto LAB_00da7ff0;
  }
  if (local_120 == local_100) {
    pcVar16 = (code *)(*local_100)[4];
LAB_00da8020:
    (*pcVar16)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar16 = (code *)(*local_100)[5];
    goto LAB_00da8020;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar16 = *(code **)(*local_70 + 0x20);
LAB_00da8060:
    (*pcVar16)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar16 = *(code **)(*local_70 + 0x28);
    goto LAB_00da8060;
  }
  if (appuStack_c0 == local_a0) {
    pcVar16 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00da8090;
    pcVar16 = (code *)(*local_a0)[5];
  }
  (*pcVar16)();
LAB_00da8090:
  FUN_01910b6c(PTR_DAT_019a01b0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00da9584  FUN_00da9584  size=1292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00da9584(void)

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
                    /* try { // try from 00da95d4 to 00da95db has its CatchHandler @ 00da9a98 */
  plVar14 = (long *)FUN_0068b3fc(0x30);
  puVar11 = PTR_DAT_0199f388;
  uVar10 = _UNK_00411908;
  puVar9 = _DAT_00411900;
  uVar8 = s_vision__Fisheye62CameraModelSpec_003ab8ba._24_8_;
  uVar7 = s_vision__Fisheye62CameraModelSpec_003ab8ba._16_8_;
  uVar6 = s_vision__Fisheye62CameraModelSpec_003ab8ba._8_8_;
  uVar5 = s_vision__Fisheye62CameraModelSpec_003ab8ba._0_8_;
  *(undefined4 *)(plVar14 + 4) = 0x63696669;
  plVar14[1] = uVar6;
  *plVar14 = uVar5;
  plVar14[3] = uVar8;
  plVar14[2] = uVar7;
  *(undefined1 *)((long)plVar14 + 0x24) = 0;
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
      __n = 0x24;
      if (uVar1 < 0x25) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00da9630:
        uVar12 = (uint)(0x24 < uVar1);
        if (uVar1 < 0x24) {
          uVar12 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar20[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar20 + 0x21);
        }
        uVar12 = memcmp(__s1,plVar14,__n);
        if (uVar12 == 0) goto LAB_00da9630;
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
      if (uVar1 == 0x24) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar19 + 0x21) == 'v') {
            pcVar17 = (char *)((long)puVar19 + 0x22);
            plVar18 = plVar14;
            do {
              uVar15 = uVar15 - 1;
              plVar18 = (long *)((long)plVar18 + 1);
              if (uVar15 == 0) goto LAB_00da99f8;
              cVar3 = *pcVar17;
              pcVar17 = pcVar17 + 1;
            } while (cVar3 == *(char *)plVar18);
          }
        }
        else {
          plVar18 = (long *)puVar19[6];
          if (((*plVar18 == *plVar14 && plVar18[1] == plVar14[1]) &&
              (plVar18[2] == plVar14[2] && plVar18[3] == plVar14[3])) &&
              (int)plVar18[4] == (int)plVar14[4]) {
LAB_00da99f8:
            free(plVar14);
            goto LAB_00da99c0;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a14b0 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00da9784:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00da9784;
  }
  local_140 = PTR_DAT_019a14b8 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00da97d4:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00da97d4;
  }
  uStack_138 = uVar10;
  local_140 = puVar9;
  local_130 = plVar14;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00da982c to 00da982f has its CatchHandler @ 00da9a94 */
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
                    /* try { // try from 00da9870 to 00da9873 has its CatchHandler @ 00da9a90 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00da9874 to 00da98b7 has its CatchHandler @ 00da9aa0 */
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
LAB_00da9920:
    (*pcVar16)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar16 = *(code **)(*local_d0 + 0x28);
    goto LAB_00da9920;
  }
  if (local_120 == local_100) {
    pcVar16 = (code *)(*local_100)[4];
LAB_00da9950:
    (*pcVar16)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar16 = (code *)(*local_100)[5];
    goto LAB_00da9950;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar16 = *(code **)(*local_70 + 0x20);
LAB_00da9990:
    (*pcVar16)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar16 = *(code **)(*local_70 + 0x28);
    goto LAB_00da9990;
  }
  if (appuStack_c0 == local_a0) {
    pcVar16 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00da99c0;
    pcVar16 = (code *)(*local_a0)[5];
  }
  (*pcVar16)();
LAB_00da99c0:
  FUN_01910b6c(PTR_DAT_019a0228);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00daac80  FUN_00daac80  size=472

void FUN_00daac80(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  char **ppcVar8;
  char *__ptr;
  uint uVar9;
  long lVar10;
  char **ppcVar11;
  char **ppcVar12;
  char *local_70;
  char *local_68;
  uint local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_70 = "vision::Fisheye62CameraModelSpecific";
  lVar7 = FUN_0075212c(param_1 + 0x98,&local_70);
  if (lVar7 == 0) {
    uVar9 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar9 + 1;
    local_68 = local_70;
    local_60 = uVar9;
    FUN_00d394f0(param_1 + 0x98,&local_68,&local_68);
    uVar9 = uVar9 | 0x80000000;
  }
  else {
    uVar9 = *(uint *)(lVar7 + 0x18);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "polymorphic_id";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  ppcVar8 = (char **)FUN_00cee978(uVar9,&local_68);
  if (&local_68 != ppcVar8) {
    ppcVar11 = &local_68;
    do {
      ppcVar12 = (char **)((long)ppcVar11 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar11);
      ppcVar11 = ppcVar12;
    } while (ppcVar8 != ppcVar12);
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if ((int)uVar9 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x30);
    uVar6 = s_vision__Fisheye62CameraModelSpec_003ab8ba._24_8_;
    uVar5 = s_vision__Fisheye62CameraModelSpec_003ab8ba._16_8_;
    uVar4 = s_vision__Fisheye62CameraModelSpec_003ab8ba._8_8_;
    uVar3 = s_vision__Fisheye62CameraModelSpec_003ab8ba._0_8_;
    __ptr[0x20] = 'i';
    __ptr[0x21] = 'f';
    __ptr[0x22] = 'i';
    __ptr[0x23] = 'c';
    *(undefined8 *)(__ptr + 8) = uVar4;
    *(undefined8 *)__ptr = uVar3;
    *(undefined8 *)(__ptr + 0x18) = uVar6;
    *(undefined8 *)(__ptr + 0x10) = uVar5;
    __ptr[0x24] = '\0';
    lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar10 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "polymorphic_name";
                    /* try { // try from 00daadc4 to 00daadef has its CatchHandler @ 00daae58 */
    FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,5);
    FUN_00cee86c(puVar1,__ptr,0x24);
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00daae4c to 00daae4f has its CatchHandler @ 00daae58 */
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


// ==== 00dabe78  FUN_00dabe78  size=304

void FUN_00dabe78(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  char *__ptr;
  uint local_44;
  char *local_40;
  uint local_38;
  char *local_28;
  
  local_28 = "vision::Fisheye62CameraModelSpecific";
  lVar6 = FUN_0075212c(param_1 + 0x98,&local_28);
  if (lVar6 == 0) {
    uVar1 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar1 + 1;
    local_40 = local_28;
    local_38 = uVar1;
    FUN_00d394f0(param_1 + 0x98,&local_40,&local_40);
    local_44 = uVar1 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar6 + 0x18);
  }
  FUN_00d4532c(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x30);
    uVar5 = s_vision__Fisheye62CameraModelSpec_003ab8ba._24_8_;
    uVar4 = s_vision__Fisheye62CameraModelSpec_003ab8ba._16_8_;
    uVar3 = s_vision__Fisheye62CameraModelSpec_003ab8ba._8_8_;
    uVar2 = s_vision__Fisheye62CameraModelSpec_003ab8ba._0_8_;
    __ptr[0x20] = 'i';
    __ptr[0x21] = 'f';
    __ptr[0x22] = 'i';
    __ptr[0x23] = 'c';
    *(undefined8 *)(__ptr + 8) = uVar3;
    *(undefined8 *)__ptr = uVar2;
    *(undefined8 *)(__ptr + 0x18) = uVar5;
    *(undefined8 *)(__ptr + 0x10) = uVar4;
    __ptr[0x24] = '\0';
    lVar6 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) +
                                                   0x20) + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x24;
                    /* try { // try from 00dabf68 to 00dabf8b has its CatchHandler @ 00dabfa8 */
    FUN_00d45678(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00d45a84(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),__ptr,0x24);
    free(__ptr);
  }
  return;
}


// ==== 00dac6d4  FUN_00dac6d4  size=1292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dac6d4(void)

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
                    /* try { // try from 00dac724 to 00dac72b has its CatchHandler @ 00dacbe8 */
  plVar14 = (long *)FUN_0068b3fc(0x30);
  puVar11 = PTR_DAT_0199f4a8;
  uVar10 = _UNK_00411908;
  puVar9 = _DAT_00411900;
  uVar8 = s_vision__Fisheye62CameraModelSpec_003ab8ba._24_8_;
  uVar7 = s_vision__Fisheye62CameraModelSpec_003ab8ba._16_8_;
  uVar6 = s_vision__Fisheye62CameraModelSpec_003ab8ba._8_8_;
  uVar5 = s_vision__Fisheye62CameraModelSpec_003ab8ba._0_8_;
  *(undefined4 *)(plVar14 + 4) = 0x63696669;
  plVar14[1] = uVar6;
  *plVar14 = uVar5;
  plVar14[3] = uVar8;
  plVar14[2] = uVar7;
  *(undefined1 *)((long)plVar14 + 0x24) = 0;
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
      __n = 0x24;
      if (uVar1 < 0x25) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00dac780:
        uVar12 = (uint)(0x24 < uVar1);
        if (uVar1 < 0x24) {
          uVar12 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar20[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar20 + 0x21);
        }
        uVar12 = memcmp(__s1,plVar14,__n);
        if (uVar12 == 0) goto LAB_00dac780;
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
      if (uVar1 == 0x24) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar19 + 0x21) == 'v') {
            pcVar17 = (char *)((long)puVar19 + 0x22);
            plVar18 = plVar14;
            do {
              uVar15 = uVar15 - 1;
              plVar18 = (long *)((long)plVar18 + 1);
              if (uVar15 == 0) goto LAB_00dacb48;
              cVar3 = *pcVar17;
              pcVar17 = pcVar17 + 1;
            } while (cVar3 == *(char *)plVar18);
          }
        }
        else {
          plVar18 = (long *)puVar19[6];
          if (((*plVar18 == *plVar14 && plVar18[1] == plVar14[1]) &&
              (plVar18[2] == plVar14[2] && plVar18[3] == plVar14[3])) &&
              (int)plVar18[4] == (int)plVar14[4]) {
LAB_00dacb48:
            free(plVar14);
            goto LAB_00dacb10;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a1570 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00dac8d4:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00dac8d4;
  }
  local_140 = PTR_DAT_019a1578 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00dac924:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00dac924;
  }
  uStack_138 = uVar10;
  local_140 = puVar9;
  local_130 = plVar14;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00dac97c to 00dac97f has its CatchHandler @ 00dacbe4 */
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
                    /* try { // try from 00dac9c0 to 00dac9c3 has its CatchHandler @ 00dacbe0 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00dac9c4 to 00daca07 has its CatchHandler @ 00dacbf0 */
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
LAB_00daca70:
    (*pcVar16)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar16 = *(code **)(*local_d0 + 0x28);
    goto LAB_00daca70;
  }
  if (local_120 == local_100) {
    pcVar16 = (code *)(*local_100)[4];
LAB_00dacaa0:
    (*pcVar16)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar16 = (code *)(*local_100)[5];
    goto LAB_00dacaa0;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar16 = *(code **)(*local_70 + 0x20);
LAB_00dacae0:
    (*pcVar16)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar16 = *(code **)(*local_70 + 0x28);
    goto LAB_00dacae0;
  }
  if (appuStack_c0 == local_a0) {
    pcVar16 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00dacb10;
    pcVar16 = (code *)(*local_a0)[5];
  }
  (*pcVar16)();
LAB_00dacb10:
  FUN_01910b6c(PTR_DAT_019a02f8);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00dadb5c  FUN_00dadb5c  size=644

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dadb5c(long param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  char *local_60;
  undefined8 uStack_58;
  char *local_50;
  uint local_44;
  char *local_38;
  
  local_38 = "vision::Fisheye62CameraModelSpecific";
  lVar7 = FUN_0075212c(param_1 + 0x98,&local_38);
  if (lVar7 == 0) {
    uVar2 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar2 + 1;
    uStack_58 = CONCAT44(uStack_58._4_4_,uVar2);
    local_60 = local_38;
    FUN_00d394f0(param_1 + 0x98,&local_60,&local_60);
    local_44 = uVar2 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar7 + 0x18);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  uVar9 = (*(long *)(lVar7 + 0x101a8) + *(long *)(lVar7 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar7 + 0x10188) + (uVar9 / 0xaa) * 8) + (uVar9 % 0xaa) * 0x18 +
            0x10) = "polymorphic_id";
  lVar7 = *(long *)(lVar7 + 0x20);
  uVar10 = *(undefined8 *)(lVar7 + 0x20);
  FUN_00d48b2c(uVar10);
  FUN_00d48f14(uVar10);
  FUN_00d49640(*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20),&local_44);
  lVar8 = *(long *)(lVar7 + 0x20);
  lVar1 = *(long *)(lVar8 + 0x101a8);
  lVar3 = *(long *)(lVar8 + 0x10190) - *(long *)(lVar8 + 0x10188);
  lVar7 = 0;
  if (lVar3 != 0) {
    lVar7 = (lVar3 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar8 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar7 - (lVar1 + *(long *)(lVar8 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar8 + 0x10190) + -8));
    *(long *)(lVar8 + 0x10190) = *(long *)(lVar8 + 0x10190) + -8;
  }
  if ((int)local_44 < 0) {
    local_50 = (char *)FUN_0068b3fc(0x30);
    uStack_58 = _UNK_00411908;
    local_60 = _DAT_00411900;
    uVar6 = s_vision__Fisheye62CameraModelSpec_003ab8ba._24_8_;
    uVar5 = s_vision__Fisheye62CameraModelSpec_003ab8ba._16_8_;
    uVar4 = s_vision__Fisheye62CameraModelSpec_003ab8ba._8_8_;
    uVar10 = s_vision__Fisheye62CameraModelSpec_003ab8ba._0_8_;
    local_50[0x24] = '\0';
    local_50[0x20] = 'i';
    local_50[0x21] = 'f';
    local_50[0x22] = 'i';
    local_50[0x23] = 'c';
    *(undefined8 *)(local_50 + 8) = uVar4;
    *(undefined8 *)local_50 = uVar10;
    *(undefined8 *)(local_50 + 0x18) = uVar6;
    *(undefined8 *)(local_50 + 0x10) = uVar5;
    lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar9 = (*(long *)(lVar7 + 0x101a8) + *(long *)(lVar7 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar7 + 0x10188) + (uVar9 / 0xaa) * 8) + (uVar9 % 0xaa) * 0x18 +
              0x10) = "polymorphic_name";
    lVar7 = *(long *)(lVar7 + 0x20);
    uVar10 = *(undefined8 *)(lVar7 + 0x20);
                    /* try { // try from 00dadd38 to 00dadd57 has its CatchHandler @ 00dadde0 */
    FUN_00d48b2c(uVar10);
    FUN_00d49be0(uVar10);
    FUN_00d49f58(*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20),&local_60);
    lVar8 = *(long *)(lVar7 + 0x20);
    lVar1 = *(long *)(lVar8 + 0x101a8);
    lVar3 = *(long *)(lVar8 + 0x10190) - *(long *)(lVar8 + 0x10188);
    lVar7 = 0;
    if (lVar3 != 0) {
      lVar7 = (lVar3 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar8 + 0x101a8) = lVar1 + -1;
    if (0x153 < (lVar7 - (lVar1 + *(long *)(lVar8 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar8 + 0x10190) + -8));
      *(long *)(lVar8 + 0x10190) = *(long *)(lVar8 + 0x10190) + -8;
    }
    if (((ulong)local_60 & 1) != 0) {
      free(local_50);
    }
  }
  return;
}


// ==== 00dafa18  FUN_00dafa18  size=1292

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dafa18(void)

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
                    /* try { // try from 00dafa68 to 00dafa6f has its CatchHandler @ 00daff2c */
  plVar14 = (long *)FUN_0068b3fc(0x30);
  puVar11 = PTR_DAT_0199f538;
  uVar10 = _UNK_00411908;
  puVar9 = _DAT_00411900;
  uVar8 = s_vision__Fisheye62CameraModelSpec_003ab8ba._24_8_;
  uVar7 = s_vision__Fisheye62CameraModelSpec_003ab8ba._16_8_;
  uVar6 = s_vision__Fisheye62CameraModelSpec_003ab8ba._8_8_;
  uVar5 = s_vision__Fisheye62CameraModelSpec_003ab8ba._0_8_;
  *(undefined4 *)(plVar14 + 4) = 0x63696669;
  plVar14[1] = uVar6;
  *plVar14 = uVar5;
  plVar14[3] = uVar8;
  plVar14[2] = uVar7;
  *(undefined1 *)((long)plVar14 + 0x24) = 0;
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
      __n = 0x24;
      if (uVar1 < 0x25) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00dafac4:
        uVar12 = (uint)(0x24 < uVar1);
        if (uVar1 < 0x24) {
          uVar12 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar20[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar20 + 0x21);
        }
        uVar12 = memcmp(__s1,plVar14,__n);
        if (uVar12 == 0) goto LAB_00dafac4;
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
      if (uVar1 == 0x24) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar19 + 0x21) == 'v') {
            pcVar17 = (char *)((long)puVar19 + 0x22);
            plVar18 = plVar14;
            do {
              uVar15 = uVar15 - 1;
              plVar18 = (long *)((long)plVar18 + 1);
              if (uVar15 == 0) goto LAB_00dafe8c;
              cVar3 = *pcVar17;
              pcVar17 = pcVar17 + 1;
            } while (cVar3 == *(char *)plVar18);
          }
        }
        else {
          plVar18 = (long *)puVar19[6];
          if (((*plVar18 == *plVar14 && plVar18[1] == plVar14[1]) &&
              (plVar18[2] == plVar14[2] && plVar18[3] == plVar14[3])) &&
              (int)plVar18[4] == (int)plVar14[4]) {
LAB_00dafe8c:
            free(plVar14);
            goto LAB_00dafe54;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a1608 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00dafc18:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00dafc18;
  }
  local_140 = PTR_DAT_019a1610 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar16 = *(code **)(*local_120[0] + 0x20);
LAB_00dafc68:
    (*pcVar16)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar16 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00dafc68;
  }
  uStack_138 = uVar10;
  local_140 = puVar9;
  local_130 = plVar14;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00dafcc0 to 00dafcc3 has its CatchHandler @ 00daff28 */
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
                    /* try { // try from 00dafd04 to 00dafd07 has its CatchHandler @ 00daff24 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00dafd08 to 00dafd4b has its CatchHandler @ 00daff34 */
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
LAB_00dafdb4:
    (*pcVar16)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar16 = *(code **)(*local_d0 + 0x28);
    goto LAB_00dafdb4;
  }
  if (local_120 == local_100) {
    pcVar16 = (code *)(*local_100)[4];
LAB_00dafde4:
    (*pcVar16)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar16 = (code *)(*local_100)[5];
    goto LAB_00dafde4;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar16 = *(code **)(*local_70 + 0x20);
LAB_00dafe24:
    (*pcVar16)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar16 = *(code **)(*local_70 + 0x28);
    goto LAB_00dafe24;
  }
  if (appuStack_c0 == local_a0) {
    pcVar16 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00dafe54;
    pcVar16 = (code *)(*local_a0)[5];
  }
  (*pcVar16)();
LAB_00dafe54:
  FUN_01910b6c(PTR_DAT_019a03c0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00db1280  FUN_00db1280  size=276

void FUN_00db1280(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  char *__ptr;
  uint local_44;
  char *local_40;
  uint local_38;
  char *local_28;
  
  local_28 = "vision::Fisheye62CameraLutModel";
  lVar6 = FUN_0075212c(param_1 + 0x98,&local_28);
  if (lVar6 == 0) {
    uVar1 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar1 + 1;
    local_40 = local_28;
    local_38 = uVar1;
    FUN_00d394f0(param_1 + 0x98,&local_40,&local_40);
    local_44 = uVar1 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar6 + 0x18);
  }
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_vision__Fisheye62CameraLutModel_003949e1._23_8_;
    uVar4 = s_vision__Fisheye62CameraLutModel_003949e1._0_8_;
    uVar2 = CONCAT17(s_vision__Fisheye62CameraLutModel_003949e1[0xf],
                     s_vision__Fisheye62CameraLutModel_003949e1._8_7_);
    uVar3 = CONCAT71(s_vision__Fisheye62CameraLutModel_003949e1._16_7_,
                     s_vision__Fisheye62CameraLutModel_003949e1[0xf]);
    __ptr[0x1f] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar2;
    *(undefined8 *)__ptr = uVar4;
    *(undefined8 *)(__ptr + 0x17) = uVar5;
    *(undefined8 *)(__ptr + 0xf) = uVar3;
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x1f;
                    /* try { // try from 00db1354 to 00db1377 has its CatchHandler @ 00db1394 */
    FUN_00ceefb4(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),__ptr,0x1f);
    free(__ptr);
  }
  return;
}


// ==== 00db21e0  FUN_00db21e0  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00db21e0(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined *puVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  code *pcVar15;
  char *pcVar16;
  undefined *__s1;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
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
     (iVar12 = FUN_0192134c(PTR_DAT_0199f330), puVar8 = PTR_DAT_0199f338, iVar12 != 0)) {
    puVar18 = (undefined8 *)(PTR_DAT_0199f338 + 8);
    *puVar18 = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0;
    *(undefined8 **)puVar8 = puVar18;
    __cxa_atexit(PTR_FUN_0199f348,puVar8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f330);
  }
  if (((*PTR_DAT_019a01a8 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_019a01a8), iVar12 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a01b0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a01a8);
  }
  FUN_01910b30(PTR_DAT_019a01b0);
                    /* try { // try from 00db2230 to 00db2237 has its CatchHandler @ 00db26e8 */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f338;
  uVar9 = _UNK_00411918;
  puVar8 = _DAT_00411910;
  uVar7 = s_vision__Fisheye62CameraLutModel_003949e1._0_8_;
  uVar6 = CONCAT71(s_vision__Fisheye62CameraLutModel_003949e1._16_7_,
                   s_vision__Fisheye62CameraLutModel_003949e1[0xf]);
  lVar5 = CONCAT17(s_vision__Fisheye62CameraLutModel_003949e1[0xf],
                   s_vision__Fisheye62CameraLutModel_003949e1._8_7_);
  *(undefined8 *)((long)plVar13 + 0x17) = s_vision__Fisheye62CameraLutModel_003949e1._23_8_;
  *(undefined8 *)((long)plVar13 + 0xf) = uVar6;
  plVar13[1] = lVar5;
  *plVar13 = uVar7;
  *(undefined1 *)((long)plVar13 + 0x1f) = 0;
  puVar18 = (undefined8 *)(puVar10 + 8);
  puVar19 = (undefined8 *)*puVar18;
  if (puVar19 != (undefined8 *)0x0) {
    puVar18 = (undefined8 *)(puVar10 + 8);
    do {
      bVar2 = *(byte *)(puVar19 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar19[5];
      }
      __n = 0x1f;
      if (uVar1 < 0x20) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00db2288:
        uVar11 = (uint)(0x1f < uVar1);
        if (uVar1 < 0x1f) {
          uVar11 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar19[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar19 + 0x21);
        }
        uVar11 = memcmp(__s1,plVar13,__n);
        if (uVar11 == 0) goto LAB_00db2288;
      }
      if (-1 < (int)uVar11) {
        puVar18 = puVar19;
      }
      puVar19 = (undefined8 *)puVar19[uVar11 >> 0x1f];
    } while (puVar19 != (undefined8 *)0x0);
    if (puVar18 != (undefined8 *)(puVar10 + 8)) {
      bVar2 = *(byte *)(puVar18 + 4);
      uVar14 = (ulong)(bVar2 >> 1);
      uVar1 = uVar14;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar18[5];
      }
      if (uVar1 == 0x1f) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar18 + 0x21) == 'v') {
            pcVar16 = (char *)((long)puVar18 + 0x22);
            plVar17 = plVar13;
            do {
              uVar14 = uVar14 - 1;
              plVar17 = (long *)((long)plVar17 + 1);
              if (uVar14 == 0) goto LAB_00db2648;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] &&
              *(long *)((long)plVar17 + 0x17) == *(long *)((long)plVar13 + 0x17))) {
LAB_00db2648:
            free(plVar13);
            goto LAB_00db2610;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a1698 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00db23d4:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00db23d4;
  }
  local_140 = PTR_DAT_019a16a0 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00db2424:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00db2424;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00db247c to 00db247f has its CatchHandler @ 00db26e4 */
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
                    /* try { // try from 00db24c0 to 00db24c3 has its CatchHandler @ 00db26e0 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00db24c4 to 00db2507 has its CatchHandler @ 00db26f0 */
  plVar13 = (long *)FUN_0068d134(PTR_DAT_0199f338,puVar18,&local_148,auStack_150,&local_140);
  puVar8 = PTR_DAT_0199f338;
  if (*plVar13 == 0) {
    FUN_00d41ccc(local_168,PTR_DAT_0199f338,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar13 = (long)local_168[0];
    if (**(long **)puVar8 != 0) {
      *(long *)puVar8 = **(long **)puVar8;
      local_168[0] = (undefined8 *)*plVar13;
    }
    FUN_0068b434(*(undefined8 *)(puVar8 + 8),local_168[0]);
    *(long *)(puVar8 + 0x10) = *(long *)(puVar8 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar15 = *(code **)(*local_d0 + 0x20);
LAB_00db2570:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00db2570;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00db25a0:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00db25a0;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00db25e0:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00db25e0;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00db2610;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00db2610:
  FUN_01910b6c(PTR_DAT_019a01b0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00db997c  FUN_00db997c  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00db997c(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined *puVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  code *pcVar15;
  char *pcVar16;
  undefined *__s1;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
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
     (iVar12 = FUN_0192134c(PTR_DAT_0199f380), puVar8 = PTR_DAT_0199f388, iVar12 != 0)) {
    puVar18 = (undefined8 *)(PTR_DAT_0199f388 + 8);
    *puVar18 = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0;
    *(undefined8 **)puVar8 = puVar18;
    __cxa_atexit(PTR_FUN_0199f398,puVar8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f380);
  }
  if (((*PTR_DAT_019a0220 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_019a0220), iVar12 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a0228,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a0220);
  }
  FUN_01910b30(PTR_DAT_019a0228);
                    /* try { // try from 00db99cc to 00db99d3 has its CatchHandler @ 00db9e84 */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f388;
  uVar9 = _UNK_00411918;
  puVar8 = _DAT_00411910;
  uVar7 = s_vision__Fisheye62CameraLutModel_003949e1._0_8_;
  uVar6 = CONCAT71(s_vision__Fisheye62CameraLutModel_003949e1._16_7_,
                   s_vision__Fisheye62CameraLutModel_003949e1[0xf]);
  lVar5 = CONCAT17(s_vision__Fisheye62CameraLutModel_003949e1[0xf],
                   s_vision__Fisheye62CameraLutModel_003949e1._8_7_);
  *(undefined8 *)((long)plVar13 + 0x17) = s_vision__Fisheye62CameraLutModel_003949e1._23_8_;
  *(undefined8 *)((long)plVar13 + 0xf) = uVar6;
  plVar13[1] = lVar5;
  *plVar13 = uVar7;
  *(undefined1 *)((long)plVar13 + 0x1f) = 0;
  puVar18 = (undefined8 *)(puVar10 + 8);
  puVar19 = (undefined8 *)*puVar18;
  if (puVar19 != (undefined8 *)0x0) {
    puVar18 = (undefined8 *)(puVar10 + 8);
    do {
      bVar2 = *(byte *)(puVar19 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar19[5];
      }
      __n = 0x1f;
      if (uVar1 < 0x20) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00db9a24:
        uVar11 = (uint)(0x1f < uVar1);
        if (uVar1 < 0x1f) {
          uVar11 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar19[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar19 + 0x21);
        }
        uVar11 = memcmp(__s1,plVar13,__n);
        if (uVar11 == 0) goto LAB_00db9a24;
      }
      if (-1 < (int)uVar11) {
        puVar18 = puVar19;
      }
      puVar19 = (undefined8 *)puVar19[uVar11 >> 0x1f];
    } while (puVar19 != (undefined8 *)0x0);
    if (puVar18 != (undefined8 *)(puVar10 + 8)) {
      bVar2 = *(byte *)(puVar18 + 4);
      uVar14 = (ulong)(bVar2 >> 1);
      uVar1 = uVar14;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar18[5];
      }
      if (uVar1 == 0x1f) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar18 + 0x21) == 'v') {
            pcVar16 = (char *)((long)puVar18 + 0x22);
            plVar17 = plVar13;
            do {
              uVar14 = uVar14 - 1;
              plVar17 = (long *)((long)plVar17 + 1);
              if (uVar14 == 0) goto LAB_00db9de4;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] &&
              *(long *)((long)plVar17 + 0x17) == *(long *)((long)plVar13 + 0x17))) {
LAB_00db9de4:
            free(plVar13);
            goto LAB_00db9dac;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a1720 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00db9b70:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00db9b70;
  }
  local_140 = PTR_DAT_019a1728 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00db9bc0:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00db9bc0;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00db9c18 to 00db9c1b has its CatchHandler @ 00db9e80 */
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
                    /* try { // try from 00db9c5c to 00db9c5f has its CatchHandler @ 00db9e7c */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00db9c60 to 00db9ca3 has its CatchHandler @ 00db9e8c */
  plVar13 = (long *)FUN_0068d134(PTR_DAT_0199f388,puVar18,&local_148,auStack_150,&local_140);
  puVar8 = PTR_DAT_0199f388;
  if (*plVar13 == 0) {
    FUN_00d433e4(local_168,PTR_DAT_0199f388,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar13 = (long)local_168[0];
    if (**(long **)puVar8 != 0) {
      *(long *)puVar8 = **(long **)puVar8;
      local_168[0] = (undefined8 *)*plVar13;
    }
    FUN_0068b434(*(undefined8 *)(puVar8 + 8),local_168[0]);
    *(long *)(puVar8 + 0x10) = *(long *)(puVar8 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar15 = *(code **)(*local_d0 + 0x20);
LAB_00db9d0c:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00db9d0c;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00db9d3c:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00db9d3c;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00db9d7c:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00db9d7c;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00db9dac;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00db9dac:
  FUN_01910b6c(PTR_DAT_019a0228);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00dbb5d4  FUN_00dbb5d4  size=468

void FUN_00dbb5d4(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  char **ppcVar8;
  char *__ptr;
  uint uVar9;
  long lVar10;
  char **ppcVar11;
  char **ppcVar12;
  char *local_70;
  char *local_68;
  uint local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_70 = "vision::Fisheye62CameraLutModel";
  lVar7 = FUN_0075212c(param_1 + 0x98,&local_70);
  if (lVar7 == 0) {
    uVar9 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar9 + 1;
    local_68 = local_70;
    local_60 = uVar9;
    FUN_00d394f0(param_1 + 0x98,&local_68,&local_68);
    uVar9 = uVar9 | 0x80000000;
  }
  else {
    uVar9 = *(uint *)(lVar7 + 0x18);
  }
  lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar10 = *(long *)(lVar7 + 0x20);
  *(char **)(lVar7 + 0x140) = "polymorphic_id";
  FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
  lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar7 + 0xf8);
  FUN_00cee720(puVar1,6);
  ppcVar8 = (char **)FUN_00cee978(uVar9,&local_68);
  if (&local_68 != ppcVar8) {
    ppcVar11 = &local_68;
    do {
      ppcVar12 = (char **)((long)ppcVar11 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar11);
      ppcVar11 = ppcVar12;
    } while (ppcVar8 != ppcVar12);
  }
  if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if ((int)uVar9 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x20);
    uVar6 = s_vision__Fisheye62CameraLutModel_003949e1._23_8_;
    uVar5 = s_vision__Fisheye62CameraLutModel_003949e1._0_8_;
    uVar3 = CONCAT17(s_vision__Fisheye62CameraLutModel_003949e1[0xf],
                     s_vision__Fisheye62CameraLutModel_003949e1._8_7_);
    uVar4 = CONCAT71(s_vision__Fisheye62CameraLutModel_003949e1._16_7_,
                     s_vision__Fisheye62CameraLutModel_003949e1[0xf]);
    __ptr[0x1f] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar3;
    *(undefined8 *)__ptr = uVar5;
    *(undefined8 *)(__ptr + 0x17) = uVar6;
    *(undefined8 *)(__ptr + 0xf) = uVar4;
    lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar10 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "polymorphic_name";
                    /* try { // try from 00dbb714 to 00dbb73f has its CatchHandler @ 00dbb7a8 */
    FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,5);
    FUN_00cee86c(puVar1,__ptr,0x1f);
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00dbb79c to 00dbb79f has its CatchHandler @ 00dbb7a8 */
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


// ==== 00dbcb84  FUN_00dbcb84  size=300

void FUN_00dbcb84(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  char *__ptr;
  uint local_44;
  char *local_40;
  uint local_38;
  char *local_28;
  
  local_28 = "vision::Fisheye62CameraLutModel";
  lVar6 = FUN_0075212c(param_1 + 0x98,&local_28);
  if (lVar6 == 0) {
    uVar1 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar1 + 1;
    local_40 = local_28;
    local_38 = uVar1;
    FUN_00d394f0(param_1 + 0x98,&local_40,&local_40);
    local_44 = uVar1 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar6 + 0x18);
  }
  FUN_00d4532c(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_vision__Fisheye62CameraLutModel_003949e1._23_8_;
    uVar4 = s_vision__Fisheye62CameraLutModel_003949e1._0_8_;
    uVar2 = CONCAT17(s_vision__Fisheye62CameraLutModel_003949e1[0xf],
                     s_vision__Fisheye62CameraLutModel_003949e1._8_7_);
    uVar3 = CONCAT71(s_vision__Fisheye62CameraLutModel_003949e1._16_7_,
                     s_vision__Fisheye62CameraLutModel_003949e1[0xf]);
    __ptr[0x1f] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar2;
    *(undefined8 *)__ptr = uVar4;
    *(undefined8 *)(__ptr + 0x17) = uVar5;
    *(undefined8 *)(__ptr + 0xf) = uVar3;
    lVar6 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) +
                                                   0x20) + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x1f;
                    /* try { // try from 00dbcc70 to 00dbcc93 has its CatchHandler @ 00dbccb0 */
    FUN_00d45678(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00d45a84(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),__ptr,0x1f);
    free(__ptr);
  }
  return;
}


// ==== 00dbd700  FUN_00dbd700  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dbd700(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined *puVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  code *pcVar15;
  char *pcVar16;
  undefined *__s1;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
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
     (iVar12 = FUN_0192134c(PTR_DAT_0199f4a0), puVar8 = PTR_DAT_0199f4a8, iVar12 != 0)) {
    puVar18 = (undefined8 *)(PTR_DAT_0199f4a8 + 8);
    *puVar18 = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0;
    *(undefined8 **)puVar8 = puVar18;
    __cxa_atexit(PTR_FUN_0199f4b8,puVar8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f4a0);
  }
  if (((*PTR_DAT_019a02f0 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_019a02f0), iVar12 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a02f8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a02f0);
  }
  FUN_01910b30(PTR_DAT_019a02f8);
                    /* try { // try from 00dbd750 to 00dbd757 has its CatchHandler @ 00dbdc08 */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f4a8;
  uVar9 = _UNK_00411918;
  puVar8 = _DAT_00411910;
  uVar7 = s_vision__Fisheye62CameraLutModel_003949e1._0_8_;
  uVar6 = CONCAT71(s_vision__Fisheye62CameraLutModel_003949e1._16_7_,
                   s_vision__Fisheye62CameraLutModel_003949e1[0xf]);
  lVar5 = CONCAT17(s_vision__Fisheye62CameraLutModel_003949e1[0xf],
                   s_vision__Fisheye62CameraLutModel_003949e1._8_7_);
  *(undefined8 *)((long)plVar13 + 0x17) = s_vision__Fisheye62CameraLutModel_003949e1._23_8_;
  *(undefined8 *)((long)plVar13 + 0xf) = uVar6;
  plVar13[1] = lVar5;
  *plVar13 = uVar7;
  *(undefined1 *)((long)plVar13 + 0x1f) = 0;
  puVar18 = (undefined8 *)(puVar10 + 8);
  puVar19 = (undefined8 *)*puVar18;
  if (puVar19 != (undefined8 *)0x0) {
    puVar18 = (undefined8 *)(puVar10 + 8);
    do {
      bVar2 = *(byte *)(puVar19 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar19[5];
      }
      __n = 0x1f;
      if (uVar1 < 0x20) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00dbd7a8:
        uVar11 = (uint)(0x1f < uVar1);
        if (uVar1 < 0x1f) {
          uVar11 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar19[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar19 + 0x21);
        }
        uVar11 = memcmp(__s1,plVar13,__n);
        if (uVar11 == 0) goto LAB_00dbd7a8;
      }
      if (-1 < (int)uVar11) {
        puVar18 = puVar19;
      }
      puVar19 = (undefined8 *)puVar19[uVar11 >> 0x1f];
    } while (puVar19 != (undefined8 *)0x0);
    if (puVar18 != (undefined8 *)(puVar10 + 8)) {
      bVar2 = *(byte *)(puVar18 + 4);
      uVar14 = (ulong)(bVar2 >> 1);
      uVar1 = uVar14;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar18[5];
      }
      if (uVar1 == 0x1f) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar18 + 0x21) == 'v') {
            pcVar16 = (char *)((long)puVar18 + 0x22);
            plVar17 = plVar13;
            do {
              uVar14 = uVar14 - 1;
              plVar17 = (long *)((long)plVar17 + 1);
              if (uVar14 == 0) goto LAB_00dbdb68;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] &&
              *(long *)((long)plVar17 + 0x17) == *(long *)((long)plVar13 + 0x17))) {
LAB_00dbdb68:
            free(plVar13);
            goto LAB_00dbdb30;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a17e0 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00dbd8f4:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00dbd8f4;
  }
  local_140 = PTR_DAT_019a17e8 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00dbd944:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00dbd944;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00dbd99c to 00dbd99f has its CatchHandler @ 00dbdc04 */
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
                    /* try { // try from 00dbd9e0 to 00dbd9e3 has its CatchHandler @ 00dbdc00 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00dbd9e4 to 00dbda27 has its CatchHandler @ 00dbdc10 */
  plVar13 = (long *)FUN_0068d134(PTR_DAT_0199f4a8,puVar18,&local_148,auStack_150,&local_140);
  puVar8 = PTR_DAT_0199f4a8;
  if (*plVar13 == 0) {
    FUN_00d48108(local_168,PTR_DAT_0199f4a8,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar13 = (long)local_168[0];
    if (**(long **)puVar8 != 0) {
      *(long *)puVar8 = **(long **)puVar8;
      local_168[0] = (undefined8 *)*plVar13;
    }
    FUN_0068b434(*(undefined8 *)(puVar8 + 8),local_168[0]);
    *(long *)(puVar8 + 0x10) = *(long *)(puVar8 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar15 = *(code **)(*local_d0 + 0x20);
LAB_00dbda90:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00dbda90;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00dbdac0:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00dbdac0;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00dbdb00:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00dbdb00;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00dbdb30;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00dbdb30:
  FUN_01910b6c(PTR_DAT_019a02f8);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00dbedc0  FUN_00dbedc0  size=640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dbedc0(long param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  char *local_60;
  undefined8 uStack_58;
  char *local_50;
  uint local_44;
  char *local_38;
  
  local_38 = "vision::Fisheye62CameraLutModel";
  lVar6 = FUN_0075212c(param_1 + 0x98,&local_38);
  if (lVar6 == 0) {
    uVar2 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar2 + 1;
    uStack_58 = CONCAT44(uStack_58._4_4_,uVar2);
    local_60 = local_38;
    FUN_00d394f0(param_1 + 0x98,&local_60,&local_60);
    local_44 = uVar2 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar6 + 0x18);
  }
  lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  uVar8 = (*(long *)(lVar6 + 0x101a8) + *(long *)(lVar6 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar6 + 0x10188) + (uVar8 / 0xaa) * 8) + (uVar8 % 0xaa) * 0x18 +
            0x10) = "polymorphic_id";
  lVar6 = *(long *)(lVar6 + 0x20);
  uVar9 = *(undefined8 *)(lVar6 + 0x20);
  FUN_00d48b2c(uVar9);
  FUN_00d48f14(uVar9);
  FUN_00d49640(*(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20),&local_44);
  lVar7 = *(long *)(lVar6 + 0x20);
  lVar1 = *(long *)(lVar7 + 0x101a8);
  lVar3 = *(long *)(lVar7 + 0x10190) - *(long *)(lVar7 + 0x10188);
  lVar6 = 0;
  if (lVar3 != 0) {
    lVar6 = (lVar3 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar7 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar6 - (lVar1 + *(long *)(lVar7 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar7 + 0x10190) + -8));
    *(long *)(lVar7 + 0x10190) = *(long *)(lVar7 + 0x10190) + -8;
  }
  if ((int)local_44 < 0) {
    local_50 = (char *)FUN_0068b3fc(0x20);
    uVar5 = s_vision__Fisheye62CameraLutModel_003949e1._0_8_;
    uVar4 = CONCAT71(s_vision__Fisheye62CameraLutModel_003949e1._16_7_,
                     s_vision__Fisheye62CameraLutModel_003949e1[0xf]);
    uVar9 = CONCAT17(s_vision__Fisheye62CameraLutModel_003949e1[0xf],
                     s_vision__Fisheye62CameraLutModel_003949e1._8_7_);
    *(undefined8 *)(local_50 + 0x17) = s_vision__Fisheye62CameraLutModel_003949e1._23_8_;
    *(undefined8 *)(local_50 + 0xf) = uVar4;
    uStack_58 = _UNK_00411918;
    local_60 = _DAT_00411910;
    local_50[0x1f] = '\0';
    *(undefined8 *)(local_50 + 8) = uVar9;
    *(undefined8 *)local_50 = uVar5;
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar8 = (*(long *)(lVar6 + 0x101a8) + *(long *)(lVar6 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar6 + 0x10188) + (uVar8 / 0xaa) * 8) + (uVar8 % 0xaa) * 0x18 +
              0x10) = "polymorphic_name";
    lVar6 = *(long *)(lVar6 + 0x20);
    uVar9 = *(undefined8 *)(lVar6 + 0x20);
                    /* try { // try from 00dbef98 to 00dbefb7 has its CatchHandler @ 00dbf040 */
    FUN_00d48b2c(uVar9);
    FUN_00d49be0(uVar9);
    FUN_00d49f58(*(undefined8 *)(*(long *)(lVar6 + 0x20) + 0x20),&local_60);
    lVar7 = *(long *)(lVar6 + 0x20);
    lVar1 = *(long *)(lVar7 + 0x101a8);
    lVar3 = *(long *)(lVar7 + 0x10190) - *(long *)(lVar7 + 0x10188);
    lVar6 = 0;
    if (lVar3 != 0) {
      lVar6 = (lVar3 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar7 + 0x101a8) = lVar1 + -1;
    if (0x153 < (lVar6 - (lVar1 + *(long *)(lVar7 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar7 + 0x10190) + -8));
      *(long *)(lVar7 + 0x10190) = *(long *)(lVar7 + 0x10190) + -8;
    }
    if (((ulong)local_60 & 1) != 0) {
      free(local_50);
    }
  }
  return;
}


// ==== 00dc1a40  FUN_00dc1a40  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00dc1a40(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined *puVar10;
  uint uVar11;
  int iVar12;
  long *plVar13;
  ulong uVar14;
  code *pcVar15;
  char *pcVar16;
  undefined *__s1;
  long *plVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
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
     (iVar12 = FUN_0192134c(PTR_DAT_0199f530), puVar8 = PTR_DAT_0199f538, iVar12 != 0)) {
    puVar18 = (undefined8 *)(PTR_DAT_0199f538 + 8);
    *puVar18 = 0;
    *(undefined8 *)(puVar8 + 0x10) = 0;
    *(undefined8 **)puVar8 = puVar18;
    __cxa_atexit(PTR_FUN_0199f548,puVar8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f530);
  }
  if (((*PTR_DAT_019a03b8 & 1) == 0) && (iVar12 = FUN_0192134c(PTR_DAT_019a03b8), iVar12 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a03c0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a03b8);
  }
  FUN_01910b30(PTR_DAT_019a03c0);
                    /* try { // try from 00dc1a90 to 00dc1a97 has its CatchHandler @ 00dc1f48 */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f538;
  uVar9 = _UNK_00411918;
  puVar8 = _DAT_00411910;
  uVar7 = s_vision__Fisheye62CameraLutModel_003949e1._0_8_;
  uVar6 = CONCAT71(s_vision__Fisheye62CameraLutModel_003949e1._16_7_,
                   s_vision__Fisheye62CameraLutModel_003949e1[0xf]);
  lVar5 = CONCAT17(s_vision__Fisheye62CameraLutModel_003949e1[0xf],
                   s_vision__Fisheye62CameraLutModel_003949e1._8_7_);
  *(undefined8 *)((long)plVar13 + 0x17) = s_vision__Fisheye62CameraLutModel_003949e1._23_8_;
  *(undefined8 *)((long)plVar13 + 0xf) = uVar6;
  plVar13[1] = lVar5;
  *plVar13 = uVar7;
  *(undefined1 *)((long)plVar13 + 0x1f) = 0;
  puVar18 = (undefined8 *)(puVar10 + 8);
  puVar19 = (undefined8 *)*puVar18;
  if (puVar19 != (undefined8 *)0x0) {
    puVar18 = (undefined8 *)(puVar10 + 8);
    do {
      bVar2 = *(byte *)(puVar19 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar19[5];
      }
      __n = 0x1f;
      if (uVar1 < 0x20) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00dc1ae8:
        uVar11 = (uint)(0x1f < uVar1);
        if (uVar1 < 0x1f) {
          uVar11 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar19[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar19 + 0x21);
        }
        uVar11 = memcmp(__s1,plVar13,__n);
        if (uVar11 == 0) goto LAB_00dc1ae8;
      }
      if (-1 < (int)uVar11) {
        puVar18 = puVar19;
      }
      puVar19 = (undefined8 *)puVar19[uVar11 >> 0x1f];
    } while (puVar19 != (undefined8 *)0x0);
    if (puVar18 != (undefined8 *)(puVar10 + 8)) {
      bVar2 = *(byte *)(puVar18 + 4);
      uVar14 = (ulong)(bVar2 >> 1);
      uVar1 = uVar14;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar18[5];
      }
      if (uVar1 == 0x1f) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar18 + 0x21) == 'v') {
            pcVar16 = (char *)((long)puVar18 + 0x22);
            plVar17 = plVar13;
            do {
              uVar14 = uVar14 - 1;
              plVar17 = (long *)((long)plVar17 + 1);
              if (uVar14 == 0) goto LAB_00dc1ea8;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] &&
              *(long *)((long)plVar17 + 0x17) == *(long *)((long)plVar13 + 0x17))) {
LAB_00dc1ea8:
            free(plVar13);
            goto LAB_00dc1e70;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a1888 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00dc1c34:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00dc1c34;
  }
  local_140 = PTR_DAT_019a1890 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00dc1c84:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00dc1c84;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00dc1cdc to 00dc1cdf has its CatchHandler @ 00dc1f44 */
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
                    /* try { // try from 00dc1d20 to 00dc1d23 has its CatchHandler @ 00dc1f40 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00dc1d24 to 00dc1d67 has its CatchHandler @ 00dc1f50 */
  plVar13 = (long *)FUN_0068d134(PTR_DAT_0199f538,puVar18,&local_148,auStack_150,&local_140);
  puVar8 = PTR_DAT_0199f538;
  if (*plVar13 == 0) {
    FUN_00d5034c(local_168,PTR_DAT_0199f538,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar13 = (long)local_168[0];
    if (**(long **)puVar8 != 0) {
      *(long *)puVar8 = **(long **)puVar8;
      local_168[0] = (undefined8 *)*plVar13;
    }
    FUN_0068b434(*(undefined8 *)(puVar8 + 8),local_168[0]);
    *(long *)(puVar8 + 0x10) = *(long *)(puVar8 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar15 = *(code **)(*local_d0 + 0x20);
LAB_00dc1dd0:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00dc1dd0;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00dc1e00:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00dc1e00;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00dc1e40:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00dc1e40;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00dc1e70;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00dc1e70:
  FUN_01910b6c(PTR_DAT_019a03c0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00dc387c  FUN_00dc387c  size=276

void FUN_00dc387c(long param_1)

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
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_44,4);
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
    lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x28;
                    /* try { // try from 00dc3950 to 00dc3973 has its CatchHandler @ 00dc3990 */
    FUN_00ceefb4(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20),__ptr,0x28);
    free(__ptr);
  }
  return;
}


