// module-slam part 255 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00d450b4  vision::Fisheye44CameraModel  [tag]
//   00d465b4  vision::Fisheye44CameraModel  [tag]
//   00d4869c  vision::Fisheye44CameraModel  [tag]
//   00d4dbf4  vision::Fisheye44CameraModel  [tag]
//   00d508e0  vision::Fisheye44CameraModelFastProjection  [tag]
//   00d51644  vision::Fisheye44CameraModelFastProjection  [tag]
//   00d5327c  vision::Fisheye44CameraModelFastProjection  [tag]
//   00d54b7c  vision::Fisheye44CameraModelFastProjection  [tag]
//   00d55ea4  vision::Fisheye44CameraModelFastProjection  [tag]
//   00d56824  vision::Fisheye44CameraModelFastProjection  [tag]
//   00d57e9c  vision::Fisheye44CameraModelFastProjection  [tag]
//   00d5a0e4  vision::Fisheye44CameraModelFastProjection  [tag]
//   00d5bbe8  vision::PlanarCameraModel  [tag]
//   00d5c864  vision::PlanarCameraModel  [tag]
//   00d603dc  vision::PlanarCameraModel  [tag]
//   00d61af0  vision::PlanarCameraModel  [tag]
//   00d62c8c  vision::PlanarCameraModel  [tag]
//   00d6352c  vision::PlanarCameraModel  [tag]
//   00d649ac  vision::PlanarCameraModel  [tag]
//   00d66d20  vision::PlanarCameraModel  [tag]
//   00d68724  vision::PlanarCameraModel  [tag]
//   00d693f4  vision::PlanarCameraModel  [tag]
//   00d6e410  vision::PlanarCameraModel  [tag]
//   00d6fb78  vision::PlanarCameraModel  [tag]
//   00d70c10  vision::PlanarCameraModel  [tag]
//   00d71504  vision::PlanarCameraModel  [tag]
//   00d729e4  vision::PlanarCameraModel  [tag]
//   00d74560  vision::PlanarCameraModel  [tag]
//   00d75dc4  vision::PlanarCameraModel  [tag]
//   00d76b08  vision::PlanarCameraModel  [tag]
//   00d7a98c  vision::PlanarCameraModel  [tag]
//   00d7c164  vision::PlanarCameraModel  [tag]
//   00d7d3ec  vision::PlanarCameraModel  [tag]
//   00d7dd54  vision::PlanarCameraModel  [tag]
//   00d7f2b0  vision::PlanarCameraModel  [tag]
//   00d81480  vision::PlanarCameraModel  [tag]
//   00d82e34  vision::RadTanCameraModel  [tag]
//   00d83b98  vision::RadTanCameraModel  [tag]

// ==== 00d450b4  FUN_00d450b4  size=300

void FUN_00d450b4(long param_1)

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
  
  local_28 = "vision::Fisheye44CameraModel";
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
    uVar5 = s_vision__Fisheye44CameraModel_00394bad._20_8_;
    uVar4 = s_vision__Fisheye44CameraModel_00394bad._0_8_;
    uVar2 = CONCAT44(s_vision__Fisheye44CameraModel_00394bad._12_4_,
                     s_vision__Fisheye44CameraModel_00394bad._8_4_);
    uVar3 = CONCAT44(s_vision__Fisheye44CameraModel_00394bad._16_4_,
                     s_vision__Fisheye44CameraModel_00394bad._12_4_);
    __ptr[0x1c] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar2;
    *(undefined8 *)__ptr = uVar4;
    *(undefined8 *)(__ptr + 0x14) = uVar5;
    *(undefined8 *)(__ptr + 0xc) = uVar3;
    lVar6 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) +
                                                   0x20) + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x1c;
                    /* try { // try from 00d451a0 to 00d451c3 has its CatchHandler @ 00d451e0 */
    FUN_00d45678(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00d45a84(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),__ptr,0x1c);
    free(__ptr);
  }
  return;
}


// ==== 00d465b4  FUN_00d465b4  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d465b4(void)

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
                    /* try { // try from 00d46604 to 00d4660b has its CatchHandler @ 00d46abc */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f4a8;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__Fisheye44CameraModel_00394bad._0_8_;
  uVar6 = CONCAT44(s_vision__Fisheye44CameraModel_00394bad._16_4_,
                   s_vision__Fisheye44CameraModel_00394bad._12_4_);
  lVar5 = CONCAT44(s_vision__Fisheye44CameraModel_00394bad._12_4_,
                   s_vision__Fisheye44CameraModel_00394bad._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__Fisheye44CameraModel_00394bad._20_8_;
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
LAB_00d4665c:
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
        if (uVar11 == 0) goto LAB_00d4665c;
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
              if (uVar14 == 0) goto LAB_00d46a1c;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00d46a1c:
            free(plVar13);
            goto LAB_00d469e4;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0300 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d467a8:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d467a8;
  }
  local_140 = PTR_DAT_019a0308 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d467f8:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d467f8;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d46850 to 00d46853 has its CatchHandler @ 00d46ab8 */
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
                    /* try { // try from 00d46894 to 00d46897 has its CatchHandler @ 00d46ab4 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d46898 to 00d468db has its CatchHandler @ 00d46ac4 */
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
LAB_00d46944:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d46944;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d46974:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d46974;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d469b4:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d469b4;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d469e4;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d469e4:
  FUN_01910b6c(PTR_DAT_019a02f8);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d4869c  FUN_00d4869c  size=640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d4869c(long param_1)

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
  
  local_38 = "vision::Fisheye44CameraModel";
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
    uVar5 = s_vision__Fisheye44CameraModel_00394bad._0_8_;
    uVar4 = CONCAT44(s_vision__Fisheye44CameraModel_00394bad._16_4_,
                     s_vision__Fisheye44CameraModel_00394bad._12_4_);
    uVar9 = CONCAT44(s_vision__Fisheye44CameraModel_00394bad._12_4_,
                     s_vision__Fisheye44CameraModel_00394bad._8_4_);
    *(undefined8 *)(local_50 + 0x14) = s_vision__Fisheye44CameraModel_00394bad._20_8_;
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
                    /* try { // try from 00d48874 to 00d48893 has its CatchHandler @ 00d4891c */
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


// ==== 00d4dbf4  FUN_00d4dbf4  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d4dbf4(void)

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
                    /* try { // try from 00d4dc44 to 00d4dc4b has its CatchHandler @ 00d4e0fc */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f538;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__Fisheye44CameraModel_00394bad._0_8_;
  uVar6 = CONCAT44(s_vision__Fisheye44CameraModel_00394bad._16_4_,
                   s_vision__Fisheye44CameraModel_00394bad._12_4_);
  lVar5 = CONCAT44(s_vision__Fisheye44CameraModel_00394bad._12_4_,
                   s_vision__Fisheye44CameraModel_00394bad._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__Fisheye44CameraModel_00394bad._20_8_;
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
LAB_00d4dc9c:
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
        if (uVar11 == 0) goto LAB_00d4dc9c;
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
              if (uVar14 == 0) goto LAB_00d4e05c;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00d4e05c:
            free(plVar13);
            goto LAB_00d4e024;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a03c8 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d4dde8:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d4dde8;
  }
  local_140 = PTR_DAT_019a03d0 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d4de38:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d4de38;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d4de90 to 00d4de93 has its CatchHandler @ 00d4e0f8 */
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
                    /* try { // try from 00d4ded4 to 00d4ded7 has its CatchHandler @ 00d4e0f4 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d4ded8 to 00d4df1b has its CatchHandler @ 00d4e104 */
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
LAB_00d4df84:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d4df84;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d4dfb4:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d4dfb4;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d4dff4:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d4dff4;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d4e024;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d4e024:
  FUN_01910b6c(PTR_DAT_019a03c0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d508e0  FUN_00d508e0  size=276

void FUN_00d508e0(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  char *__ptr;
  uint local_44;
  char *local_40;
  uint local_38;
  char *local_28;
  
  local_28 = "vision::Fisheye44CameraModelFastProjection";
  lVar8 = FUN_0075212c(param_1 + 0x98,&local_28);
  if (lVar8 == 0) {
    uVar1 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar1 + 1;
    local_40 = local_28;
    local_38 = uVar1;
    FUN_00d394f0(param_1 + 0x98,&local_40,&local_40);
    local_44 = uVar1 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar8 + 0x18);
  }
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x30);
    uVar7 = s_vision__Fisheye44CameraModelFast_0038f7b7._34_8_;
    uVar6 = s_vision__Fisheye44CameraModelFast_0038f7b7._16_8_;
    uVar5 = s_vision__Fisheye44CameraModelFast_0038f7b7._8_8_;
    uVar4 = s_vision__Fisheye44CameraModelFast_0038f7b7._0_8_;
    uVar2 = CONCAT62(s_vision__Fisheye44CameraModelFast_0038f7b7._26_6_,
                     s_vision__Fisheye44CameraModelFast_0038f7b7._24_2_);
    uVar3 = CONCAT26(s_vision__Fisheye44CameraModelFast_0038f7b7._32_2_,
                     s_vision__Fisheye44CameraModelFast_0038f7b7._26_6_);
    __ptr[0x2a] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar5;
    *(undefined8 *)__ptr = uVar4;
    *(undefined8 *)(__ptr + 0x18) = uVar2;
    *(undefined8 *)(__ptr + 0x10) = uVar6;
    *(undefined8 *)(__ptr + 0x22) = uVar7;
    *(undefined8 *)(__ptr + 0x1a) = uVar3;
    lVar8 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x2a;
                    /* try { // try from 00d509b4 to 00d509d7 has its CatchHandler @ 00d509f4 */
    FUN_00ceefb4(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0x20),__ptr,0x2a);
    free(__ptr);
  }
  return;
}


// ==== 00d51644  FUN_00d51644  size=1308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d51644(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined *puVar10;
  undefined8 uVar11;
  undefined *puVar12;
  uint uVar13;
  int iVar14;
  long *plVar15;
  ulong uVar16;
  code *pcVar17;
  char *pcVar18;
  undefined *__s1;
  long *plVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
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
     (iVar14 = FUN_0192134c(PTR_DAT_0199f330), puVar10 = PTR_DAT_0199f338, iVar14 != 0)) {
    puVar20 = (undefined8 *)(PTR_DAT_0199f338 + 8);
    *puVar20 = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0;
    *(undefined8 **)puVar10 = puVar20;
    __cxa_atexit(PTR_FUN_0199f348,puVar10,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f330);
  }
  if (((*PTR_DAT_019a01a8 & 1) == 0) && (iVar14 = FUN_0192134c(PTR_DAT_019a01a8), iVar14 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a01b0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a01a8);
  }
  FUN_01910b30(PTR_DAT_019a01b0);
                    /* try { // try from 00d51694 to 00d5169b has its CatchHandler @ 00d51b68 */
  plVar15 = (long *)FUN_0068b3fc(0x30);
  puVar12 = PTR_DAT_0199f338;
  uVar11 = _UNK_00413388;
  puVar10 = _DAT_00413380;
  uVar9 = s_vision__Fisheye44CameraModelFast_0038f7b7._16_8_;
  uVar8 = s_vision__Fisheye44CameraModelFast_0038f7b7._8_8_;
  uVar7 = s_vision__Fisheye44CameraModelFast_0038f7b7._0_8_;
  uVar6 = CONCAT26(s_vision__Fisheye44CameraModelFast_0038f7b7._32_2_,
                   s_vision__Fisheye44CameraModelFast_0038f7b7._26_6_);
  lVar5 = CONCAT62(s_vision__Fisheye44CameraModelFast_0038f7b7._26_6_,
                   s_vision__Fisheye44CameraModelFast_0038f7b7._24_2_);
  *(undefined8 *)((long)plVar15 + 0x22) = s_vision__Fisheye44CameraModelFast_0038f7b7._34_8_;
  *(undefined8 *)((long)plVar15 + 0x1a) = uVar6;
  plVar15[1] = uVar8;
  *plVar15 = uVar7;
  plVar15[3] = lVar5;
  plVar15[2] = uVar9;
  *(undefined1 *)((long)plVar15 + 0x2a) = 0;
  puVar20 = (undefined8 *)(puVar12 + 8);
  puVar21 = (undefined8 *)*puVar20;
  if (puVar21 != (undefined8 *)0x0) {
    puVar20 = (undefined8 *)(puVar12 + 8);
    do {
      bVar2 = *(byte *)(puVar21 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar21[5];
      }
      __n = 0x2a;
      if (uVar1 < 0x2b) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00d516ec:
        uVar13 = (uint)(0x2a < uVar1);
        if (uVar1 < 0x2a) {
          uVar13 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar21[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar21 + 0x21);
        }
        uVar13 = memcmp(__s1,plVar15,__n);
        if (uVar13 == 0) goto LAB_00d516ec;
      }
      if (-1 < (int)uVar13) {
        puVar20 = puVar21;
      }
      puVar21 = (undefined8 *)puVar21[uVar13 >> 0x1f];
    } while (puVar21 != (undefined8 *)0x0);
    if (puVar20 != (undefined8 *)(puVar12 + 8)) {
      bVar2 = *(byte *)(puVar20 + 4);
      uVar16 = (ulong)(bVar2 >> 1);
      uVar1 = uVar16;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar20[5];
      }
      if (uVar1 == 0x2a) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar20 + 0x21) == 'v') {
            pcVar18 = (char *)((long)puVar20 + 0x22);
            plVar19 = plVar15;
            do {
              uVar16 = uVar16 - 1;
              plVar19 = (long *)((long)plVar19 + 1);
              if (uVar16 == 0) goto LAB_00d51ac8;
              cVar3 = *pcVar18;
              pcVar18 = pcVar18 + 1;
            } while (cVar3 == *(char *)plVar19);
          }
        }
        else {
          plVar19 = (long *)puVar20[6];
          if (((*plVar19 == *plVar15 && plVar19[1] == plVar15[1]) &&
              (plVar19[2] == plVar15[2] && plVar19[3] == plVar15[3])) &&
              (plVar19[4] == plVar15[4] && (short)plVar19[5] == (short)plVar15[5])) {
LAB_00d51ac8:
            free(plVar15);
            goto LAB_00d51a90;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0460 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar17 = *(code **)(*local_120[0] + 0x20);
LAB_00d51854:
    (*pcVar17)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar17 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d51854;
  }
  local_140 = PTR_DAT_019a0468 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar17 = *(code **)(*local_120[0] + 0x20);
LAB_00d518a4:
    (*pcVar17)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar17 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d518a4;
  }
  uStack_138 = uVar11;
  local_140 = puVar10;
  local_130 = plVar15;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d518fc to 00d518ff has its CatchHandler @ 00d51b64 */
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
                    /* try { // try from 00d51940 to 00d51943 has its CatchHandler @ 00d51b60 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d51944 to 00d51987 has its CatchHandler @ 00d51b70 */
  plVar15 = (long *)FUN_0068d134(PTR_DAT_0199f338,puVar20,&local_148,auStack_150,&local_140);
  puVar10 = PTR_DAT_0199f338;
  if (*plVar15 == 0) {
    FUN_00d41ccc(local_168,PTR_DAT_0199f338,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar15 = (long)local_168[0];
    if (**(long **)puVar10 != 0) {
      *(long *)puVar10 = **(long **)puVar10;
      local_168[0] = (undefined8 *)*plVar15;
    }
    FUN_0068b434(*(undefined8 *)(puVar10 + 8),local_168[0]);
    *(long *)(puVar10 + 0x10) = *(long *)(puVar10 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar17 = *(code **)(*local_d0 + 0x20);
LAB_00d519f0:
    (*pcVar17)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar17 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d519f0;
  }
  if (local_120 == local_100) {
    pcVar17 = (code *)(*local_100)[4];
LAB_00d51a20:
    (*pcVar17)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar17 = (code *)(*local_100)[5];
    goto LAB_00d51a20;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar17 = *(code **)(*local_70 + 0x20);
LAB_00d51a60:
    (*pcVar17)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar17 = *(code **)(*local_70 + 0x28);
    goto LAB_00d51a60;
  }
  if (appuStack_c0 == local_a0) {
    pcVar17 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d51a90;
    pcVar17 = (code *)(*local_a0)[5];
  }
  (*pcVar17)();
LAB_00d51a90:
  FUN_01910b6c(PTR_DAT_019a01b0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d5327c  FUN_00d5327c  size=1308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d5327c(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined *puVar10;
  undefined8 uVar11;
  undefined *puVar12;
  uint uVar13;
  int iVar14;
  long *plVar15;
  ulong uVar16;
  code *pcVar17;
  char *pcVar18;
  undefined *__s1;
  long *plVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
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
     (iVar14 = FUN_0192134c(PTR_DAT_0199f380), puVar10 = PTR_DAT_0199f388, iVar14 != 0)) {
    puVar20 = (undefined8 *)(PTR_DAT_0199f388 + 8);
    *puVar20 = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0;
    *(undefined8 **)puVar10 = puVar20;
    __cxa_atexit(PTR_FUN_0199f398,puVar10,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f380);
  }
  if (((*PTR_DAT_019a0220 & 1) == 0) && (iVar14 = FUN_0192134c(PTR_DAT_019a0220), iVar14 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a0228,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a0220);
  }
  FUN_01910b30(PTR_DAT_019a0228);
                    /* try { // try from 00d532cc to 00d532d3 has its CatchHandler @ 00d537a0 */
  plVar15 = (long *)FUN_0068b3fc(0x30);
  puVar12 = PTR_DAT_0199f388;
  uVar11 = _UNK_00413388;
  puVar10 = _DAT_00413380;
  uVar9 = s_vision__Fisheye44CameraModelFast_0038f7b7._16_8_;
  uVar8 = s_vision__Fisheye44CameraModelFast_0038f7b7._8_8_;
  uVar7 = s_vision__Fisheye44CameraModelFast_0038f7b7._0_8_;
  uVar6 = CONCAT26(s_vision__Fisheye44CameraModelFast_0038f7b7._32_2_,
                   s_vision__Fisheye44CameraModelFast_0038f7b7._26_6_);
  lVar5 = CONCAT62(s_vision__Fisheye44CameraModelFast_0038f7b7._26_6_,
                   s_vision__Fisheye44CameraModelFast_0038f7b7._24_2_);
  *(undefined8 *)((long)plVar15 + 0x22) = s_vision__Fisheye44CameraModelFast_0038f7b7._34_8_;
  *(undefined8 *)((long)plVar15 + 0x1a) = uVar6;
  plVar15[1] = uVar8;
  *plVar15 = uVar7;
  plVar15[3] = lVar5;
  plVar15[2] = uVar9;
  *(undefined1 *)((long)plVar15 + 0x2a) = 0;
  puVar20 = (undefined8 *)(puVar12 + 8);
  puVar21 = (undefined8 *)*puVar20;
  if (puVar21 != (undefined8 *)0x0) {
    puVar20 = (undefined8 *)(puVar12 + 8);
    do {
      bVar2 = *(byte *)(puVar21 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar21[5];
      }
      __n = 0x2a;
      if (uVar1 < 0x2b) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00d53324:
        uVar13 = (uint)(0x2a < uVar1);
        if (uVar1 < 0x2a) {
          uVar13 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar21[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar21 + 0x21);
        }
        uVar13 = memcmp(__s1,plVar15,__n);
        if (uVar13 == 0) goto LAB_00d53324;
      }
      if (-1 < (int)uVar13) {
        puVar20 = puVar21;
      }
      puVar21 = (undefined8 *)puVar21[uVar13 >> 0x1f];
    } while (puVar21 != (undefined8 *)0x0);
    if (puVar20 != (undefined8 *)(puVar12 + 8)) {
      bVar2 = *(byte *)(puVar20 + 4);
      uVar16 = (ulong)(bVar2 >> 1);
      uVar1 = uVar16;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar20[5];
      }
      if (uVar1 == 0x2a) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar20 + 0x21) == 'v') {
            pcVar18 = (char *)((long)puVar20 + 0x22);
            plVar19 = plVar15;
            do {
              uVar16 = uVar16 - 1;
              plVar19 = (long *)((long)plVar19 + 1);
              if (uVar16 == 0) goto LAB_00d53700;
              cVar3 = *pcVar18;
              pcVar18 = pcVar18 + 1;
            } while (cVar3 == *(char *)plVar19);
          }
        }
        else {
          plVar19 = (long *)puVar20[6];
          if (((*plVar19 == *plVar15 && plVar19[1] == plVar15[1]) &&
              (plVar19[2] == plVar15[2] && plVar19[3] == plVar15[3])) &&
              (plVar19[4] == plVar15[4] && (short)plVar19[5] == (short)plVar15[5])) {
LAB_00d53700:
            free(plVar15);
            goto LAB_00d536c8;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a04b8 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar17 = *(code **)(*local_120[0] + 0x20);
LAB_00d5348c:
    (*pcVar17)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar17 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d5348c;
  }
  local_140 = PTR_DAT_019a04c0 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar17 = *(code **)(*local_120[0] + 0x20);
LAB_00d534dc:
    (*pcVar17)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar17 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d534dc;
  }
  uStack_138 = uVar11;
  local_140 = puVar10;
  local_130 = plVar15;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d53534 to 00d53537 has its CatchHandler @ 00d5379c */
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
                    /* try { // try from 00d53578 to 00d5357b has its CatchHandler @ 00d53798 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d5357c to 00d535bf has its CatchHandler @ 00d537a8 */
  plVar15 = (long *)FUN_0068d134(PTR_DAT_0199f388,puVar20,&local_148,auStack_150,&local_140);
  puVar10 = PTR_DAT_0199f388;
  if (*plVar15 == 0) {
    FUN_00d433e4(local_168,PTR_DAT_0199f388,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar15 = (long)local_168[0];
    if (**(long **)puVar10 != 0) {
      *(long *)puVar10 = **(long **)puVar10;
      local_168[0] = (undefined8 *)*plVar15;
    }
    FUN_0068b434(*(undefined8 *)(puVar10 + 8),local_168[0]);
    *(long *)(puVar10 + 0x10) = *(long *)(puVar10 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar17 = *(code **)(*local_d0 + 0x20);
LAB_00d53628:
    (*pcVar17)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar17 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d53628;
  }
  if (local_120 == local_100) {
    pcVar17 = (code *)(*local_100)[4];
LAB_00d53658:
    (*pcVar17)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar17 = (code *)(*local_100)[5];
    goto LAB_00d53658;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar17 = *(code **)(*local_70 + 0x20);
LAB_00d53698:
    (*pcVar17)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar17 = *(code **)(*local_70 + 0x28);
    goto LAB_00d53698;
  }
  if (appuStack_c0 == local_a0) {
    pcVar17 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d536c8;
    pcVar17 = (code *)(*local_a0)[5];
  }
  (*pcVar17)();
LAB_00d536c8:
  FUN_01910b6c(PTR_DAT_019a0228);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d54b7c  FUN_00d54b7c  size=468

void FUN_00d54b7c(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  char **ppcVar10;
  char *__ptr;
  uint uVar11;
  long lVar12;
  char **ppcVar13;
  char **ppcVar14;
  char *local_70;
  char *local_68;
  uint local_60;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_70 = "vision::Fisheye44CameraModelFastProjection";
  lVar9 = FUN_0075212c(param_1 + 0x98,&local_70);
  if (lVar9 == 0) {
    uVar11 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar11 + 1;
    local_68 = local_70;
    local_60 = uVar11;
    FUN_00d394f0(param_1 + 0x98,&local_68,&local_68);
    uVar11 = uVar11 | 0x80000000;
  }
  else {
    uVar11 = *(uint *)(lVar9 + 0x18);
  }
  lVar9 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  lVar12 = *(long *)(lVar9 + 0x20);
  *(char **)(lVar9 + 0x140) = "polymorphic_id";
  FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
  lVar9 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
  puVar1 = (undefined8 *)(lVar9 + 0xf8);
  FUN_00cee720(puVar1,6);
  ppcVar10 = (char **)FUN_00cee978(uVar11,&local_68);
  if (&local_68 != ppcVar10) {
    ppcVar13 = &local_68;
    do {
      ppcVar14 = (char **)((long)ppcVar13 + 1);
      FUN_018f9c4c(*(undefined8 *)*puVar1,*(undefined1 *)ppcVar13);
      ppcVar13 = ppcVar14;
    } while (ppcVar10 != ppcVar14);
  }
  if (*(long *)(lVar9 + 0x118) == *(long *)(lVar9 + 0x110)) {
    FUN_018f7564(*(undefined8 *)*puVar1);
  }
  if ((int)uVar11 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x30);
    uVar8 = s_vision__Fisheye44CameraModelFast_0038f7b7._34_8_;
    uVar7 = s_vision__Fisheye44CameraModelFast_0038f7b7._16_8_;
    uVar6 = s_vision__Fisheye44CameraModelFast_0038f7b7._8_8_;
    uVar5 = s_vision__Fisheye44CameraModelFast_0038f7b7._0_8_;
    uVar3 = CONCAT62(s_vision__Fisheye44CameraModelFast_0038f7b7._26_6_,
                     s_vision__Fisheye44CameraModelFast_0038f7b7._24_2_);
    uVar4 = CONCAT26(s_vision__Fisheye44CameraModelFast_0038f7b7._32_2_,
                     s_vision__Fisheye44CameraModelFast_0038f7b7._26_6_);
    __ptr[0x2a] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar6;
    *(undefined8 *)__ptr = uVar5;
    *(undefined8 *)(__ptr + 0x18) = uVar3;
    *(undefined8 *)(__ptr + 0x10) = uVar7;
    *(undefined8 *)(__ptr + 0x22) = uVar8;
    *(undefined8 *)(__ptr + 0x1a) = uVar4;
    lVar9 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar12 = *(long *)(lVar9 + 0x20);
    *(char **)(lVar9 + 0x140) = "polymorphic_name";
                    /* try { // try from 00d54cbc to 00d54ce7 has its CatchHandler @ 00d54d50 */
    FUN_00cee30c(*(undefined8 *)(lVar12 + 0x20));
    lVar9 = *(long *)(*(long *)(lVar12 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar9 + 0xf8);
    FUN_00cee720(puVar1,5);
    FUN_00cee86c(puVar1,__ptr,0x2a);
    if (*(long *)(lVar9 + 0x118) == *(long *)(lVar9 + 0x110)) {
                    /* try { // try from 00d54d44 to 00d54d47 has its CatchHandler @ 00d54d50 */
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


// ==== 00d55ea4  FUN_00d55ea4  size=300

void FUN_00d55ea4(long param_1)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  char *__ptr;
  uint local_44;
  char *local_40;
  uint local_38;
  char *local_28;
  
  local_28 = "vision::Fisheye44CameraModelFastProjection";
  lVar8 = FUN_0075212c(param_1 + 0x98,&local_28);
  if (lVar8 == 0) {
    uVar1 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar1 + 1;
    local_40 = local_28;
    local_38 = uVar1;
    FUN_00d394f0(param_1 + 0x98,&local_40,&local_40);
    local_44 = uVar1 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar8 + 0x18);
  }
  FUN_00d4532c(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_44,4);
  if ((int)local_44 < 0) {
    __ptr = (char *)FUN_0068b3fc(0x30);
    uVar7 = s_vision__Fisheye44CameraModelFast_0038f7b7._34_8_;
    uVar6 = s_vision__Fisheye44CameraModelFast_0038f7b7._16_8_;
    uVar5 = s_vision__Fisheye44CameraModelFast_0038f7b7._8_8_;
    uVar4 = s_vision__Fisheye44CameraModelFast_0038f7b7._0_8_;
    uVar2 = CONCAT62(s_vision__Fisheye44CameraModelFast_0038f7b7._26_6_,
                     s_vision__Fisheye44CameraModelFast_0038f7b7._24_2_);
    uVar3 = CONCAT26(s_vision__Fisheye44CameraModelFast_0038f7b7._32_2_,
                     s_vision__Fisheye44CameraModelFast_0038f7b7._26_6_);
    __ptr[0x2a] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar5;
    *(undefined8 *)__ptr = uVar4;
    *(undefined8 *)(__ptr + 0x18) = uVar2;
    *(undefined8 *)(__ptr + 0x10) = uVar6;
    *(undefined8 *)(__ptr + 0x22) = uVar7;
    *(undefined8 *)(__ptr + 0x1a) = uVar3;
    lVar8 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) +
                                                   0x20) + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x2a;
                    /* try { // try from 00d55f90 to 00d55fb3 has its CatchHandler @ 00d55fd0 */
    FUN_00d45678(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00d45a84(*(undefined8 *)(*(long *)(*(long *)(lVar8 + 0x20) + 0x20) + 0x20),__ptr,0x2a);
    free(__ptr);
  }
  return;
}


// ==== 00d56824  FUN_00d56824  size=1308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d56824(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined *puVar10;
  undefined8 uVar11;
  undefined *puVar12;
  uint uVar13;
  int iVar14;
  long *plVar15;
  ulong uVar16;
  code *pcVar17;
  char *pcVar18;
  undefined *__s1;
  long *plVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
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
     (iVar14 = FUN_0192134c(PTR_DAT_0199f4a0), puVar10 = PTR_DAT_0199f4a8, iVar14 != 0)) {
    puVar20 = (undefined8 *)(PTR_DAT_0199f4a8 + 8);
    *puVar20 = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0;
    *(undefined8 **)puVar10 = puVar20;
    __cxa_atexit(PTR_FUN_0199f4b8,puVar10,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f4a0);
  }
  if (((*PTR_DAT_019a02f0 & 1) == 0) && (iVar14 = FUN_0192134c(PTR_DAT_019a02f0), iVar14 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a02f8,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a02f0);
  }
  FUN_01910b30(PTR_DAT_019a02f8);
                    /* try { // try from 00d56874 to 00d5687b has its CatchHandler @ 00d56d48 */
  plVar15 = (long *)FUN_0068b3fc(0x30);
  puVar12 = PTR_DAT_0199f4a8;
  uVar11 = _UNK_00413388;
  puVar10 = _DAT_00413380;
  uVar9 = s_vision__Fisheye44CameraModelFast_0038f7b7._16_8_;
  uVar8 = s_vision__Fisheye44CameraModelFast_0038f7b7._8_8_;
  uVar7 = s_vision__Fisheye44CameraModelFast_0038f7b7._0_8_;
  uVar6 = CONCAT26(s_vision__Fisheye44CameraModelFast_0038f7b7._32_2_,
                   s_vision__Fisheye44CameraModelFast_0038f7b7._26_6_);
  lVar5 = CONCAT62(s_vision__Fisheye44CameraModelFast_0038f7b7._26_6_,
                   s_vision__Fisheye44CameraModelFast_0038f7b7._24_2_);
  *(undefined8 *)((long)plVar15 + 0x22) = s_vision__Fisheye44CameraModelFast_0038f7b7._34_8_;
  *(undefined8 *)((long)plVar15 + 0x1a) = uVar6;
  plVar15[1] = uVar8;
  *plVar15 = uVar7;
  plVar15[3] = lVar5;
  plVar15[2] = uVar9;
  *(undefined1 *)((long)plVar15 + 0x2a) = 0;
  puVar20 = (undefined8 *)(puVar12 + 8);
  puVar21 = (undefined8 *)*puVar20;
  if (puVar21 != (undefined8 *)0x0) {
    puVar20 = (undefined8 *)(puVar12 + 8);
    do {
      bVar2 = *(byte *)(puVar21 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar21[5];
      }
      __n = 0x2a;
      if (uVar1 < 0x2b) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00d568cc:
        uVar13 = (uint)(0x2a < uVar1);
        if (uVar1 < 0x2a) {
          uVar13 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar21[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar21 + 0x21);
        }
        uVar13 = memcmp(__s1,plVar15,__n);
        if (uVar13 == 0) goto LAB_00d568cc;
      }
      if (-1 < (int)uVar13) {
        puVar20 = puVar21;
      }
      puVar21 = (undefined8 *)puVar21[uVar13 >> 0x1f];
    } while (puVar21 != (undefined8 *)0x0);
    if (puVar20 != (undefined8 *)(puVar12 + 8)) {
      bVar2 = *(byte *)(puVar20 + 4);
      uVar16 = (ulong)(bVar2 >> 1);
      uVar1 = uVar16;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar20[5];
      }
      if (uVar1 == 0x2a) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar20 + 0x21) == 'v') {
            pcVar18 = (char *)((long)puVar20 + 0x22);
            plVar19 = plVar15;
            do {
              uVar16 = uVar16 - 1;
              plVar19 = (long *)((long)plVar19 + 1);
              if (uVar16 == 0) goto LAB_00d56ca8;
              cVar3 = *pcVar18;
              pcVar18 = pcVar18 + 1;
            } while (cVar3 == *(char *)plVar19);
          }
        }
        else {
          plVar19 = (long *)puVar20[6];
          if (((*plVar19 == *plVar15 && plVar19[1] == plVar15[1]) &&
              (plVar19[2] == plVar15[2] && plVar19[3] == plVar15[3])) &&
              (plVar19[4] == plVar15[4] && (short)plVar19[5] == (short)plVar15[5])) {
LAB_00d56ca8:
            free(plVar15);
            goto LAB_00d56c70;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0578 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar17 = *(code **)(*local_120[0] + 0x20);
LAB_00d56a34:
    (*pcVar17)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar17 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d56a34;
  }
  local_140 = PTR_DAT_019a0580 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar17 = *(code **)(*local_120[0] + 0x20);
LAB_00d56a84:
    (*pcVar17)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar17 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d56a84;
  }
  uStack_138 = uVar11;
  local_140 = puVar10;
  local_130 = plVar15;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d56adc to 00d56adf has its CatchHandler @ 00d56d44 */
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
                    /* try { // try from 00d56b20 to 00d56b23 has its CatchHandler @ 00d56d40 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d56b24 to 00d56b67 has its CatchHandler @ 00d56d50 */
  plVar15 = (long *)FUN_0068d134(PTR_DAT_0199f4a8,puVar20,&local_148,auStack_150,&local_140);
  puVar10 = PTR_DAT_0199f4a8;
  if (*plVar15 == 0) {
    FUN_00d48108(local_168,PTR_DAT_0199f4a8,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar15 = (long)local_168[0];
    if (**(long **)puVar10 != 0) {
      *(long *)puVar10 = **(long **)puVar10;
      local_168[0] = (undefined8 *)*plVar15;
    }
    FUN_0068b434(*(undefined8 *)(puVar10 + 8),local_168[0]);
    *(long *)(puVar10 + 0x10) = *(long *)(puVar10 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar17 = *(code **)(*local_d0 + 0x20);
LAB_00d56bd0:
    (*pcVar17)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar17 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d56bd0;
  }
  if (local_120 == local_100) {
    pcVar17 = (code *)(*local_100)[4];
LAB_00d56c00:
    (*pcVar17)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar17 = (code *)(*local_100)[5];
    goto LAB_00d56c00;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar17 = *(code **)(*local_70 + 0x20);
LAB_00d56c40:
    (*pcVar17)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar17 = *(code **)(*local_70 + 0x28);
    goto LAB_00d56c40;
  }
  if (appuStack_c0 == local_a0) {
    pcVar17 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d56c70;
    pcVar17 = (code *)(*local_a0)[5];
  }
  (*pcVar17)();
LAB_00d56c70:
  FUN_01910b6c(PTR_DAT_019a02f8);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d57e9c  FUN_00d57e9c  size=640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d57e9c(long param_1)

{
  long lVar1;
  uint uVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  long lVar9;
  long lVar10;
  ulong uVar11;
  undefined8 uVar12;
  char *local_60;
  undefined8 uStack_58;
  char *local_50;
  uint local_44;
  char *local_38;
  
  local_38 = "vision::Fisheye44CameraModelFastProjection";
  lVar9 = FUN_0075212c(param_1 + 0x98,&local_38);
  if (lVar9 == 0) {
    uVar2 = *(uint *)(param_1 + 0xc0);
    *(uint *)(param_1 + 0xc0) = uVar2 + 1;
    uStack_58 = CONCAT44(uStack_58._4_4_,uVar2);
    local_60 = local_38;
    FUN_00d394f0(param_1 + 0x98,&local_60,&local_60);
    local_44 = uVar2 | 0x80000000;
  }
  else {
    local_44 = *(uint *)(lVar9 + 0x18);
  }
  lVar9 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
  uVar11 = (*(long *)(lVar9 + 0x101a8) + *(long *)(lVar9 + 0x101a0)) - 1;
  *(char **)(*(long *)(*(long *)(lVar9 + 0x10188) + (uVar11 / 0xaa) * 8) + (uVar11 % 0xaa) * 0x18 +
            0x10) = "polymorphic_id";
  lVar9 = *(long *)(lVar9 + 0x20);
  uVar12 = *(undefined8 *)(lVar9 + 0x20);
  FUN_00d48b2c(uVar12);
  FUN_00d48f14(uVar12);
  FUN_00d49640(*(undefined8 *)(*(long *)(lVar9 + 0x20) + 0x20),&local_44);
  lVar10 = *(long *)(lVar9 + 0x20);
  lVar1 = *(long *)(lVar10 + 0x101a8);
  lVar3 = *(long *)(lVar10 + 0x10190) - *(long *)(lVar10 + 0x10188);
  lVar9 = 0;
  if (lVar3 != 0) {
    lVar9 = (lVar3 >> 3) * 0xaa + -1;
  }
  *(long *)(lVar10 + 0x101a8) = lVar1 + -1;
  if (0x153 < (lVar9 - (lVar1 + *(long *)(lVar10 + 0x101a0))) + 1U) {
    free(*(void **)(*(long *)(lVar10 + 0x10190) + -8));
    *(long *)(lVar10 + 0x10190) = *(long *)(lVar10 + 0x10190) + -8;
  }
  if ((int)local_44 < 0) {
    local_50 = (char *)FUN_0068b3fc(0x30);
    uStack_58 = _UNK_00413388;
    local_60 = _DAT_00413380;
    uVar8 = s_vision__Fisheye44CameraModelFast_0038f7b7._34_8_;
    uVar7 = s_vision__Fisheye44CameraModelFast_0038f7b7._16_8_;
    uVar6 = s_vision__Fisheye44CameraModelFast_0038f7b7._8_8_;
    uVar5 = s_vision__Fisheye44CameraModelFast_0038f7b7._0_8_;
    uVar12 = CONCAT62(s_vision__Fisheye44CameraModelFast_0038f7b7._26_6_,
                      s_vision__Fisheye44CameraModelFast_0038f7b7._24_2_);
    uVar4 = CONCAT26(s_vision__Fisheye44CameraModelFast_0038f7b7._32_2_,
                     s_vision__Fisheye44CameraModelFast_0038f7b7._26_6_);
    local_50[0x2a] = '\0';
    *(undefined8 *)(local_50 + 8) = uVar6;
    *(undefined8 *)local_50 = uVar5;
    *(undefined8 *)(local_50 + 0x18) = uVar12;
    *(undefined8 *)(local_50 + 0x10) = uVar7;
    *(undefined8 *)(local_50 + 0x22) = uVar8;
    *(undefined8 *)(local_50 + 0x1a) = uVar4;
    lVar9 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    uVar11 = (*(long *)(lVar9 + 0x101a8) + *(long *)(lVar9 + 0x101a0)) - 1;
    *(char **)(*(long *)(*(long *)(lVar9 + 0x10188) + (uVar11 / 0xaa) * 8) + (uVar11 % 0xaa) * 0x18
              + 0x10) = "polymorphic_name";
    lVar9 = *(long *)(lVar9 + 0x20);
    uVar12 = *(undefined8 *)(lVar9 + 0x20);
                    /* try { // try from 00d58074 to 00d58093 has its CatchHandler @ 00d5811c */
    FUN_00d48b2c(uVar12);
    FUN_00d49be0(uVar12);
    FUN_00d49f58(*(undefined8 *)(*(long *)(lVar9 + 0x20) + 0x20),&local_60);
    lVar10 = *(long *)(lVar9 + 0x20);
    lVar1 = *(long *)(lVar10 + 0x101a8);
    lVar3 = *(long *)(lVar10 + 0x10190) - *(long *)(lVar10 + 0x10188);
    lVar9 = 0;
    if (lVar3 != 0) {
      lVar9 = (lVar3 >> 3) * 0xaa + -1;
    }
    *(long *)(lVar10 + 0x101a8) = lVar1 + -1;
    if (0x153 < (lVar9 - (lVar1 + *(long *)(lVar10 + 0x101a0))) + 1U) {
      free(*(void **)(*(long *)(lVar10 + 0x10190) + -8));
      *(long *)(lVar10 + 0x10190) = *(long *)(lVar10 + 0x10190) + -8;
    }
    if (((ulong)local_60 & 1) != 0) {
      free(local_50);
    }
  }
  return;
}


// ==== 00d5a0e4  FUN_00d5a0e4  size=1308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d5a0e4(void)

{
  size_t __n;
  ulong uVar1;
  byte bVar2;
  char cVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined *puVar10;
  undefined8 uVar11;
  undefined *puVar12;
  uint uVar13;
  int iVar14;
  long *plVar15;
  ulong uVar16;
  code *pcVar17;
  char *pcVar18;
  undefined *__s1;
  long *plVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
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
     (iVar14 = FUN_0192134c(PTR_DAT_0199f530), puVar10 = PTR_DAT_0199f538, iVar14 != 0)) {
    puVar20 = (undefined8 *)(PTR_DAT_0199f538 + 8);
    *puVar20 = 0;
    *(undefined8 *)(puVar10 + 0x10) = 0;
    *(undefined8 **)puVar10 = puVar20;
    __cxa_atexit(PTR_FUN_0199f548,puVar10,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_0199f530);
  }
  if (((*PTR_DAT_019a03b8 & 1) == 0) && (iVar14 = FUN_0192134c(PTR_DAT_019a03b8), iVar14 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_019a03c0,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_019a03b8);
  }
  FUN_01910b30(PTR_DAT_019a03c0);
                    /* try { // try from 00d5a134 to 00d5a13b has its CatchHandler @ 00d5a608 */
  plVar15 = (long *)FUN_0068b3fc(0x30);
  puVar12 = PTR_DAT_0199f538;
  uVar11 = _UNK_00413388;
  puVar10 = _DAT_00413380;
  uVar9 = s_vision__Fisheye44CameraModelFast_0038f7b7._16_8_;
  uVar8 = s_vision__Fisheye44CameraModelFast_0038f7b7._8_8_;
  uVar7 = s_vision__Fisheye44CameraModelFast_0038f7b7._0_8_;
  uVar6 = CONCAT26(s_vision__Fisheye44CameraModelFast_0038f7b7._32_2_,
                   s_vision__Fisheye44CameraModelFast_0038f7b7._26_6_);
  lVar5 = CONCAT62(s_vision__Fisheye44CameraModelFast_0038f7b7._26_6_,
                   s_vision__Fisheye44CameraModelFast_0038f7b7._24_2_);
  *(undefined8 *)((long)plVar15 + 0x22) = s_vision__Fisheye44CameraModelFast_0038f7b7._34_8_;
  *(undefined8 *)((long)plVar15 + 0x1a) = uVar6;
  plVar15[1] = uVar8;
  *plVar15 = uVar7;
  plVar15[3] = lVar5;
  plVar15[2] = uVar9;
  *(undefined1 *)((long)plVar15 + 0x2a) = 0;
  puVar20 = (undefined8 *)(puVar12 + 8);
  puVar21 = (undefined8 *)*puVar20;
  if (puVar21 != (undefined8 *)0x0) {
    puVar20 = (undefined8 *)(puVar12 + 8);
    do {
      bVar2 = *(byte *)(puVar21 + 4);
      uVar1 = (ulong)(bVar2 >> 1);
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar21[5];
      }
      __n = 0x2a;
      if (uVar1 < 0x2b) {
        __n = uVar1;
      }
      if (__n == 0) {
LAB_00d5a18c:
        uVar13 = (uint)(0x2a < uVar1);
        if (uVar1 < 0x2a) {
          uVar13 = 0xffffffff;
        }
      }
      else {
        __s1 = (undefined *)puVar21[6];
        if ((bVar2 & 1) == 0) {
          __s1 = (undefined *)((long)puVar21 + 0x21);
        }
        uVar13 = memcmp(__s1,plVar15,__n);
        if (uVar13 == 0) goto LAB_00d5a18c;
      }
      if (-1 < (int)uVar13) {
        puVar20 = puVar21;
      }
      puVar21 = (undefined8 *)puVar21[uVar13 >> 0x1f];
    } while (puVar21 != (undefined8 *)0x0);
    if (puVar20 != (undefined8 *)(puVar12 + 8)) {
      bVar2 = *(byte *)(puVar20 + 4);
      uVar16 = (ulong)(bVar2 >> 1);
      uVar1 = uVar16;
      if ((bVar2 & 1) != 0) {
        uVar1 = puVar20[5];
      }
      if (uVar1 == 0x2a) {
        if ((bVar2 & 1) == 0) {
          if (*(char *)((long)puVar20 + 0x21) == 'v') {
            pcVar18 = (char *)((long)puVar20 + 0x22);
            plVar19 = plVar15;
            do {
              uVar16 = uVar16 - 1;
              plVar19 = (long *)((long)plVar19 + 1);
              if (uVar16 == 0) goto LAB_00d5a568;
              cVar3 = *pcVar18;
              pcVar18 = pcVar18 + 1;
            } while (cVar3 == *(char *)plVar19);
          }
        }
        else {
          plVar19 = (long *)puVar20[6];
          if (((*plVar19 == *plVar15 && plVar19[1] == plVar15[1]) &&
              (plVar19[2] == plVar15[2] && plVar19[3] == plVar15[3])) &&
              (plVar19[4] == plVar15[4] && (short)plVar19[5] == (short)plVar15[5])) {
LAB_00d5a568:
            free(plVar15);
            goto LAB_00d5a530;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0610 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar17 = *(code **)(*local_120[0] + 0x20);
LAB_00d5a2f4:
    (*pcVar17)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar17 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d5a2f4;
  }
  local_140 = PTR_DAT_019a0618 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar17 = *(code **)(*local_120[0] + 0x20);
LAB_00d5a344:
    (*pcVar17)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar17 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d5a344;
  }
  uStack_138 = uVar11;
  local_140 = puVar10;
  local_130 = plVar15;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d5a39c to 00d5a39f has its CatchHandler @ 00d5a604 */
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
                    /* try { // try from 00d5a3e0 to 00d5a3e3 has its CatchHandler @ 00d5a600 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d5a3e4 to 00d5a427 has its CatchHandler @ 00d5a610 */
  plVar15 = (long *)FUN_0068d134(PTR_DAT_0199f538,puVar20,&local_148,auStack_150,&local_140);
  puVar10 = PTR_DAT_0199f538;
  if (*plVar15 == 0) {
    FUN_00d5034c(local_168,PTR_DAT_0199f538,&local_140);
    *local_168[0] = 0;
    local_168[0][1] = 0;
    local_168[0][2] = local_148;
    *plVar15 = (long)local_168[0];
    if (**(long **)puVar10 != 0) {
      *(long *)puVar10 = **(long **)puVar10;
      local_168[0] = (undefined8 *)*plVar15;
    }
    FUN_0068b434(*(undefined8 *)(puVar10 + 8),local_168[0]);
    *(long *)(puVar10 + 0x10) = *(long *)(puVar10 + 0x10) + 1;
  }
  if (alStack_f0 == local_d0) {
    pcVar17 = *(code **)(*local_d0 + 0x20);
LAB_00d5a490:
    (*pcVar17)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar17 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d5a490;
  }
  if (local_120 == local_100) {
    pcVar17 = (code *)(*local_100)[4];
LAB_00d5a4c0:
    (*pcVar17)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar17 = (code *)(*local_100)[5];
    goto LAB_00d5a4c0;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar17 = *(code **)(*local_70 + 0x20);
LAB_00d5a500:
    (*pcVar17)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar17 = *(code **)(*local_70 + 0x28);
    goto LAB_00d5a500;
  }
  if (appuStack_c0 == local_a0) {
    pcVar17 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d5a530;
    pcVar17 = (code *)(*local_a0)[5];
  }
  (*pcVar17)();
LAB_00d5a530:
  FUN_01910b6c(PTR_DAT_019a03c0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d5bbe8  FUN_00d5bbe8  size=276

void FUN_00d5bbe8(long param_1)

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
  
  local_28 = "vision::PlanarCameraModel<0>";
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
    uVar5 = s_vision__PlanarCameraModel<0>_003b2feb._20_8_;
    uVar4 = s_vision__PlanarCameraModel<0>_003b2feb._0_8_;
    uVar2 = CONCAT44(s_vision__PlanarCameraModel<0>_003b2feb._12_4_,
                     s_vision__PlanarCameraModel<0>_003b2feb._8_4_);
    uVar3 = CONCAT44(s_vision__PlanarCameraModel<0>_003b2feb._16_4_,
                     s_vision__PlanarCameraModel<0>_003b2feb._12_4_);
    __ptr[0x1c] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar2;
    *(undefined8 *)__ptr = uVar4;
    *(undefined8 *)(__ptr + 0x14) = uVar5;
    *(undefined8 *)(__ptr + 0xc) = uVar3;
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x1c;
                    /* try { // try from 00d5bcbc to 00d5bcdf has its CatchHandler @ 00d5bcfc */
    FUN_00ceefb4(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),__ptr,0x1c);
    free(__ptr);
  }
  return;
}


// ==== 00d5c864  FUN_00d5c864  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d5c864(void)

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
                    /* try { // try from 00d5c8b4 to 00d5c8bb has its CatchHandler @ 00d5cd6c */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f338;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__PlanarCameraModel<0>_003b2feb._0_8_;
  uVar6 = CONCAT44(s_vision__PlanarCameraModel<0>_003b2feb._16_4_,
                   s_vision__PlanarCameraModel<0>_003b2feb._12_4_);
  lVar5 = CONCAT44(s_vision__PlanarCameraModel<0>_003b2feb._12_4_,
                   s_vision__PlanarCameraModel<0>_003b2feb._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__PlanarCameraModel<0>_003b2feb._20_8_;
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
LAB_00d5c90c:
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
        if (uVar11 == 0) goto LAB_00d5c90c;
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
              if (uVar14 == 0) goto LAB_00d5cccc;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00d5cccc:
            free(plVar13);
            goto LAB_00d5cc94;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a06a0 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d5ca58:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d5ca58;
  }
  local_140 = PTR_DAT_019a06a8 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d5caa8:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d5caa8;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d5cb00 to 00d5cb03 has its CatchHandler @ 00d5cd68 */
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
                    /* try { // try from 00d5cb44 to 00d5cb47 has its CatchHandler @ 00d5cd64 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d5cb48 to 00d5cb8b has its CatchHandler @ 00d5cd74 */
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
LAB_00d5cbf4:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d5cbf4;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d5cc24:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d5cc24;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d5cc64:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d5cc64;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d5cc94;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d5cc94:
  FUN_01910b6c(PTR_DAT_019a01b0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d603dc  FUN_00d603dc  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d603dc(void)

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
                    /* try { // try from 00d6042c to 00d60433 has its CatchHandler @ 00d608e4 */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f388;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__PlanarCameraModel<0>_003b2feb._0_8_;
  uVar6 = CONCAT44(s_vision__PlanarCameraModel<0>_003b2feb._16_4_,
                   s_vision__PlanarCameraModel<0>_003b2feb._12_4_);
  lVar5 = CONCAT44(s_vision__PlanarCameraModel<0>_003b2feb._12_4_,
                   s_vision__PlanarCameraModel<0>_003b2feb._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__PlanarCameraModel<0>_003b2feb._20_8_;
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
LAB_00d60484:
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
        if (uVar11 == 0) goto LAB_00d60484;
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
              if (uVar14 == 0) goto LAB_00d60844;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00d60844:
            free(plVar13);
            goto LAB_00d6080c;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0700 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d605d0:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d605d0;
  }
  local_140 = PTR_DAT_019a0708 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d60620:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d60620;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d60678 to 00d6067b has its CatchHandler @ 00d608e0 */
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
                    /* try { // try from 00d606bc to 00d606bf has its CatchHandler @ 00d608dc */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d606c0 to 00d60703 has its CatchHandler @ 00d608ec */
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
LAB_00d6076c:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d6076c;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d6079c:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d6079c;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d607dc:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d607dc;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d6080c;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d6080c:
  FUN_01910b6c(PTR_DAT_019a0228);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d61af0  FUN_00d61af0  size=468

void FUN_00d61af0(long param_1)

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
  local_70 = "vision::PlanarCameraModel<0>";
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
    uVar6 = s_vision__PlanarCameraModel<0>_003b2feb._20_8_;
    uVar5 = s_vision__PlanarCameraModel<0>_003b2feb._0_8_;
    uVar3 = CONCAT44(s_vision__PlanarCameraModel<0>_003b2feb._12_4_,
                     s_vision__PlanarCameraModel<0>_003b2feb._8_4_);
    uVar4 = CONCAT44(s_vision__PlanarCameraModel<0>_003b2feb._16_4_,
                     s_vision__PlanarCameraModel<0>_003b2feb._12_4_);
    __ptr[0x1c] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar3;
    *(undefined8 *)__ptr = uVar5;
    *(undefined8 *)(__ptr + 0x14) = uVar6;
    *(undefined8 *)(__ptr + 0xc) = uVar4;
    lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar10 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "polymorphic_name";
                    /* try { // try from 00d61c30 to 00d61c5b has its CatchHandler @ 00d61cc4 */
    FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,5);
    FUN_00cee86c(puVar1,__ptr,0x1c);
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d61cb8 to 00d61cbb has its CatchHandler @ 00d61cc4 */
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


// ==== 00d62c8c  FUN_00d62c8c  size=300

void FUN_00d62c8c(long param_1)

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
  
  local_28 = "vision::PlanarCameraModel<0>";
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
    uVar5 = s_vision__PlanarCameraModel<0>_003b2feb._20_8_;
    uVar4 = s_vision__PlanarCameraModel<0>_003b2feb._0_8_;
    uVar2 = CONCAT44(s_vision__PlanarCameraModel<0>_003b2feb._12_4_,
                     s_vision__PlanarCameraModel<0>_003b2feb._8_4_);
    uVar3 = CONCAT44(s_vision__PlanarCameraModel<0>_003b2feb._16_4_,
                     s_vision__PlanarCameraModel<0>_003b2feb._12_4_);
    __ptr[0x1c] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar2;
    *(undefined8 *)__ptr = uVar4;
    *(undefined8 *)(__ptr + 0x14) = uVar5;
    *(undefined8 *)(__ptr + 0xc) = uVar3;
    lVar6 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) +
                                                   0x20) + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x1c;
                    /* try { // try from 00d62d78 to 00d62d9b has its CatchHandler @ 00d62db8 */
    FUN_00d45678(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00d45a84(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),__ptr,0x1c);
    free(__ptr);
  }
  return;
}


// ==== 00d6352c  FUN_00d6352c  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d6352c(void)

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
                    /* try { // try from 00d6357c to 00d63583 has its CatchHandler @ 00d63a34 */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f4a8;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__PlanarCameraModel<0>_003b2feb._0_8_;
  uVar6 = CONCAT44(s_vision__PlanarCameraModel<0>_003b2feb._16_4_,
                   s_vision__PlanarCameraModel<0>_003b2feb._12_4_);
  lVar5 = CONCAT44(s_vision__PlanarCameraModel<0>_003b2feb._12_4_,
                   s_vision__PlanarCameraModel<0>_003b2feb._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__PlanarCameraModel<0>_003b2feb._20_8_;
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
LAB_00d635d4:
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
        if (uVar11 == 0) goto LAB_00d635d4;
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
              if (uVar14 == 0) goto LAB_00d63994;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00d63994:
            free(plVar13);
            goto LAB_00d6395c;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a07c0 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d63720:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d63720;
  }
  local_140 = PTR_DAT_019a07c8 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d63770:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d63770;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d637c8 to 00d637cb has its CatchHandler @ 00d63a30 */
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
                    /* try { // try from 00d6380c to 00d6380f has its CatchHandler @ 00d63a2c */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d63810 to 00d63853 has its CatchHandler @ 00d63a3c */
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
LAB_00d638bc:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d638bc;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d638ec:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d638ec;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d6392c:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d6392c;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d6395c;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d6395c:
  FUN_01910b6c(PTR_DAT_019a02f8);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d649ac  FUN_00d649ac  size=640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d649ac(long param_1)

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
  
  local_38 = "vision::PlanarCameraModel<0>";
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
    uVar5 = s_vision__PlanarCameraModel<0>_003b2feb._0_8_;
    uVar4 = CONCAT44(s_vision__PlanarCameraModel<0>_003b2feb._16_4_,
                     s_vision__PlanarCameraModel<0>_003b2feb._12_4_);
    uVar9 = CONCAT44(s_vision__PlanarCameraModel<0>_003b2feb._12_4_,
                     s_vision__PlanarCameraModel<0>_003b2feb._8_4_);
    *(undefined8 *)(local_50 + 0x14) = s_vision__PlanarCameraModel<0>_003b2feb._20_8_;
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
                    /* try { // try from 00d64b84 to 00d64ba3 has its CatchHandler @ 00d64c2c */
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


// ==== 00d66d20  FUN_00d66d20  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d66d20(void)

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
                    /* try { // try from 00d66d70 to 00d66d77 has its CatchHandler @ 00d67228 */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f538;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__PlanarCameraModel<0>_003b2feb._0_8_;
  uVar6 = CONCAT44(s_vision__PlanarCameraModel<0>_003b2feb._16_4_,
                   s_vision__PlanarCameraModel<0>_003b2feb._12_4_);
  lVar5 = CONCAT44(s_vision__PlanarCameraModel<0>_003b2feb._12_4_,
                   s_vision__PlanarCameraModel<0>_003b2feb._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__PlanarCameraModel<0>_003b2feb._20_8_;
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
LAB_00d66dc8:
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
        if (uVar11 == 0) goto LAB_00d66dc8;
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
              if (uVar14 == 0) goto LAB_00d67188;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00d67188:
            free(plVar13);
            goto LAB_00d67150;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0860 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d66f14:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d66f14;
  }
  local_140 = PTR_DAT_019a0868 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d66f64:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d66f64;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d66fbc to 00d66fbf has its CatchHandler @ 00d67224 */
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
                    /* try { // try from 00d67000 to 00d67003 has its CatchHandler @ 00d67220 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d67004 to 00d67047 has its CatchHandler @ 00d67230 */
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
LAB_00d670b0:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d670b0;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d670e0:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d670e0;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d67120:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d67120;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d67150;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d67150:
  FUN_01910b6c(PTR_DAT_019a03c0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d68724  FUN_00d68724  size=276

void FUN_00d68724(long param_1)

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
  
  local_28 = "vision::PlanarCameraModel<2>";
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
    uVar5 = s_vision__PlanarCameraModel<2>_003b2fce._20_8_;
    uVar4 = s_vision__PlanarCameraModel<2>_003b2fce._0_8_;
    uVar2 = CONCAT44(s_vision__PlanarCameraModel<2>_003b2fce._12_4_,
                     s_vision__PlanarCameraModel<2>_003b2fce._8_4_);
    uVar3 = CONCAT44(s_vision__PlanarCameraModel<2>_003b2fce._16_4_,
                     s_vision__PlanarCameraModel<2>_003b2fce._12_4_);
    __ptr[0x1c] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar2;
    *(undefined8 *)__ptr = uVar4;
    *(undefined8 *)(__ptr + 0x14) = uVar5;
    *(undefined8 *)(__ptr + 0xc) = uVar3;
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x1c;
                    /* try { // try from 00d687f8 to 00d6881b has its CatchHandler @ 00d68838 */
    FUN_00ceefb4(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),__ptr,0x1c);
    free(__ptr);
  }
  return;
}


// ==== 00d693f4  FUN_00d693f4  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d693f4(void)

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
                    /* try { // try from 00d69444 to 00d6944b has its CatchHandler @ 00d698fc */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f338;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__PlanarCameraModel<2>_003b2fce._0_8_;
  uVar6 = CONCAT44(s_vision__PlanarCameraModel<2>_003b2fce._16_4_,
                   s_vision__PlanarCameraModel<2>_003b2fce._12_4_);
  lVar5 = CONCAT44(s_vision__PlanarCameraModel<2>_003b2fce._12_4_,
                   s_vision__PlanarCameraModel<2>_003b2fce._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__PlanarCameraModel<2>_003b2fce._20_8_;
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
LAB_00d6949c:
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
        if (uVar11 == 0) goto LAB_00d6949c;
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
              if (uVar14 == 0) goto LAB_00d6985c;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00d6985c:
            free(plVar13);
            goto LAB_00d69824;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a08f0 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d695e8:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d695e8;
  }
  local_140 = PTR_DAT_019a08f8 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d69638:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d69638;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d69690 to 00d69693 has its CatchHandler @ 00d698f8 */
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
                    /* try { // try from 00d696d4 to 00d696d7 has its CatchHandler @ 00d698f4 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d696d8 to 00d6971b has its CatchHandler @ 00d69904 */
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
LAB_00d69784:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d69784;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d697b4:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d697b4;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d697f4:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d697f4;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d69824;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d69824:
  FUN_01910b6c(PTR_DAT_019a01b0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d6e410  FUN_00d6e410  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d6e410(void)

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
                    /* try { // try from 00d6e460 to 00d6e467 has its CatchHandler @ 00d6e918 */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f388;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__PlanarCameraModel<2>_003b2fce._0_8_;
  uVar6 = CONCAT44(s_vision__PlanarCameraModel<2>_003b2fce._16_4_,
                   s_vision__PlanarCameraModel<2>_003b2fce._12_4_);
  lVar5 = CONCAT44(s_vision__PlanarCameraModel<2>_003b2fce._12_4_,
                   s_vision__PlanarCameraModel<2>_003b2fce._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__PlanarCameraModel<2>_003b2fce._20_8_;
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
LAB_00d6e4b8:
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
        if (uVar11 == 0) goto LAB_00d6e4b8;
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
              if (uVar14 == 0) goto LAB_00d6e878;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00d6e878:
            free(plVar13);
            goto LAB_00d6e840;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0950 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d6e604:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d6e604;
  }
  local_140 = PTR_DAT_019a0958 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d6e654:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d6e654;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d6e6ac to 00d6e6af has its CatchHandler @ 00d6e914 */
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
                    /* try { // try from 00d6e6f0 to 00d6e6f3 has its CatchHandler @ 00d6e910 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d6e6f4 to 00d6e737 has its CatchHandler @ 00d6e920 */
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
LAB_00d6e7a0:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d6e7a0;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d6e7d0:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d6e7d0;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d6e810:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d6e810;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d6e840;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d6e840:
  FUN_01910b6c(PTR_DAT_019a0228);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d6fb78  FUN_00d6fb78  size=468

void FUN_00d6fb78(long param_1)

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
  local_70 = "vision::PlanarCameraModel<2>";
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
    uVar6 = s_vision__PlanarCameraModel<2>_003b2fce._20_8_;
    uVar5 = s_vision__PlanarCameraModel<2>_003b2fce._0_8_;
    uVar3 = CONCAT44(s_vision__PlanarCameraModel<2>_003b2fce._12_4_,
                     s_vision__PlanarCameraModel<2>_003b2fce._8_4_);
    uVar4 = CONCAT44(s_vision__PlanarCameraModel<2>_003b2fce._16_4_,
                     s_vision__PlanarCameraModel<2>_003b2fce._12_4_);
    __ptr[0x1c] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar3;
    *(undefined8 *)__ptr = uVar5;
    *(undefined8 *)(__ptr + 0x14) = uVar6;
    *(undefined8 *)(__ptr + 0xc) = uVar4;
    lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar10 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "polymorphic_name";
                    /* try { // try from 00d6fcb8 to 00d6fce3 has its CatchHandler @ 00d6fd4c */
    FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,5);
    FUN_00cee86c(puVar1,__ptr,0x1c);
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d6fd40 to 00d6fd43 has its CatchHandler @ 00d6fd4c */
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


// ==== 00d70c10  FUN_00d70c10  size=300

void FUN_00d70c10(long param_1)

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
  
  local_28 = "vision::PlanarCameraModel<2>";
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
    uVar5 = s_vision__PlanarCameraModel<2>_003b2fce._20_8_;
    uVar4 = s_vision__PlanarCameraModel<2>_003b2fce._0_8_;
    uVar2 = CONCAT44(s_vision__PlanarCameraModel<2>_003b2fce._12_4_,
                     s_vision__PlanarCameraModel<2>_003b2fce._8_4_);
    uVar3 = CONCAT44(s_vision__PlanarCameraModel<2>_003b2fce._16_4_,
                     s_vision__PlanarCameraModel<2>_003b2fce._12_4_);
    __ptr[0x1c] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar2;
    *(undefined8 *)__ptr = uVar4;
    *(undefined8 *)(__ptr + 0x14) = uVar5;
    *(undefined8 *)(__ptr + 0xc) = uVar3;
    lVar6 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) +
                                                   0x20) + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x1c;
                    /* try { // try from 00d70cfc to 00d70d1f has its CatchHandler @ 00d70d3c */
    FUN_00d45678(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00d45a84(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),__ptr,0x1c);
    free(__ptr);
  }
  return;
}


// ==== 00d71504  FUN_00d71504  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d71504(void)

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
                    /* try { // try from 00d71554 to 00d7155b has its CatchHandler @ 00d71a0c */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f4a8;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__PlanarCameraModel<2>_003b2fce._0_8_;
  uVar6 = CONCAT44(s_vision__PlanarCameraModel<2>_003b2fce._16_4_,
                   s_vision__PlanarCameraModel<2>_003b2fce._12_4_);
  lVar5 = CONCAT44(s_vision__PlanarCameraModel<2>_003b2fce._12_4_,
                   s_vision__PlanarCameraModel<2>_003b2fce._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__PlanarCameraModel<2>_003b2fce._20_8_;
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
LAB_00d715ac:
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
        if (uVar11 == 0) goto LAB_00d715ac;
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
              if (uVar14 == 0) goto LAB_00d7196c;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00d7196c:
            free(plVar13);
            goto LAB_00d71934;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0a10 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d716f8:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d716f8;
  }
  local_140 = PTR_DAT_019a0a18 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d71748:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d71748;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d717a0 to 00d717a3 has its CatchHandler @ 00d71a08 */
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
                    /* try { // try from 00d717e4 to 00d717e7 has its CatchHandler @ 00d71a04 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d717e8 to 00d7182b has its CatchHandler @ 00d71a14 */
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
LAB_00d71894:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d71894;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d718c4:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d718c4;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d71904:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d71904;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d71934;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d71934:
  FUN_01910b6c(PTR_DAT_019a02f8);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d729e4  FUN_00d729e4  size=640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d729e4(long param_1)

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
  
  local_38 = "vision::PlanarCameraModel<2>";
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
    uVar5 = s_vision__PlanarCameraModel<2>_003b2fce._0_8_;
    uVar4 = CONCAT44(s_vision__PlanarCameraModel<2>_003b2fce._16_4_,
                     s_vision__PlanarCameraModel<2>_003b2fce._12_4_);
    uVar9 = CONCAT44(s_vision__PlanarCameraModel<2>_003b2fce._12_4_,
                     s_vision__PlanarCameraModel<2>_003b2fce._8_4_);
    *(undefined8 *)(local_50 + 0x14) = s_vision__PlanarCameraModel<2>_003b2fce._20_8_;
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
                    /* try { // try from 00d72bbc to 00d72bdb has its CatchHandler @ 00d72c64 */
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


// ==== 00d74560  FUN_00d74560  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d74560(void)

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
                    /* try { // try from 00d745b0 to 00d745b7 has its CatchHandler @ 00d74a68 */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f538;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__PlanarCameraModel<2>_003b2fce._0_8_;
  uVar6 = CONCAT44(s_vision__PlanarCameraModel<2>_003b2fce._16_4_,
                   s_vision__PlanarCameraModel<2>_003b2fce._12_4_);
  lVar5 = CONCAT44(s_vision__PlanarCameraModel<2>_003b2fce._12_4_,
                   s_vision__PlanarCameraModel<2>_003b2fce._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__PlanarCameraModel<2>_003b2fce._20_8_;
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
LAB_00d74608:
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
        if (uVar11 == 0) goto LAB_00d74608;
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
              if (uVar14 == 0) goto LAB_00d749c8;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00d749c8:
            free(plVar13);
            goto LAB_00d74990;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0aa0 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d74754:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d74754;
  }
  local_140 = PTR_DAT_019a0aa8 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d747a4:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d747a4;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d747fc to 00d747ff has its CatchHandler @ 00d74a64 */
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
                    /* try { // try from 00d74840 to 00d74843 has its CatchHandler @ 00d74a60 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d74844 to 00d74887 has its CatchHandler @ 00d74a70 */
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
LAB_00d748f0:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d748f0;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d74920:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d74920;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d74960:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d74960;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d74990;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d74990:
  FUN_01910b6c(PTR_DAT_019a03c0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d75dc4  FUN_00d75dc4  size=276

void FUN_00d75dc4(long param_1)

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
  
  local_28 = "vision::PlanarCameraModel<5>";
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
    uVar5 = s_vision__PlanarCameraModel<5>_003b2fb1._20_8_;
    uVar4 = s_vision__PlanarCameraModel<5>_003b2fb1._0_8_;
    uVar2 = CONCAT44(s_vision__PlanarCameraModel<5>_003b2fb1._12_4_,
                     s_vision__PlanarCameraModel<5>_003b2fb1._8_4_);
    uVar3 = CONCAT44(s_vision__PlanarCameraModel<5>_003b2fb1._16_4_,
                     s_vision__PlanarCameraModel<5>_003b2fb1._12_4_);
    __ptr[0x1c] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar2;
    *(undefined8 *)__ptr = uVar4;
    *(undefined8 *)(__ptr + 0x14) = uVar5;
    *(undefined8 *)(__ptr + 0xc) = uVar3;
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x1c;
                    /* try { // try from 00d75e98 to 00d75ebb has its CatchHandler @ 00d75ed8 */
    FUN_00ceefb4(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),__ptr,0x1c);
    free(__ptr);
  }
  return;
}


// ==== 00d76b08  FUN_00d76b08  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d76b08(void)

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
                    /* try { // try from 00d76b58 to 00d76b5f has its CatchHandler @ 00d77010 */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f338;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__PlanarCameraModel<5>_003b2fb1._0_8_;
  uVar6 = CONCAT44(s_vision__PlanarCameraModel<5>_003b2fb1._16_4_,
                   s_vision__PlanarCameraModel<5>_003b2fb1._12_4_);
  lVar5 = CONCAT44(s_vision__PlanarCameraModel<5>_003b2fb1._12_4_,
                   s_vision__PlanarCameraModel<5>_003b2fb1._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__PlanarCameraModel<5>_003b2fb1._20_8_;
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
LAB_00d76bb0:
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
        if (uVar11 == 0) goto LAB_00d76bb0;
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
              if (uVar14 == 0) goto LAB_00d76f70;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00d76f70:
            free(plVar13);
            goto LAB_00d76f38;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0b30 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d76cfc:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d76cfc;
  }
  local_140 = PTR_DAT_019a0b38 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d76d4c:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d76d4c;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d76da4 to 00d76da7 has its CatchHandler @ 00d7700c */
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
                    /* try { // try from 00d76de8 to 00d76deb has its CatchHandler @ 00d77008 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d76dec to 00d76e2f has its CatchHandler @ 00d77018 */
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
LAB_00d76e98:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d76e98;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d76ec8:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d76ec8;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d76f08:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d76f08;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d76f38;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d76f38:
  FUN_01910b6c(PTR_DAT_019a01b0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d7a98c  FUN_00d7a98c  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d7a98c(void)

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
                    /* try { // try from 00d7a9dc to 00d7a9e3 has its CatchHandler @ 00d7ae94 */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f388;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__PlanarCameraModel<5>_003b2fb1._0_8_;
  uVar6 = CONCAT44(s_vision__PlanarCameraModel<5>_003b2fb1._16_4_,
                   s_vision__PlanarCameraModel<5>_003b2fb1._12_4_);
  lVar5 = CONCAT44(s_vision__PlanarCameraModel<5>_003b2fb1._12_4_,
                   s_vision__PlanarCameraModel<5>_003b2fb1._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__PlanarCameraModel<5>_003b2fb1._20_8_;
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
LAB_00d7aa34:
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
        if (uVar11 == 0) goto LAB_00d7aa34;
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
              if (uVar14 == 0) goto LAB_00d7adf4;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00d7adf4:
            free(plVar13);
            goto LAB_00d7adbc;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0b90 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d7ab80:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d7ab80;
  }
  local_140 = PTR_DAT_019a0b98 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d7abd0:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d7abd0;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d7ac28 to 00d7ac2b has its CatchHandler @ 00d7ae90 */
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
                    /* try { // try from 00d7ac6c to 00d7ac6f has its CatchHandler @ 00d7ae8c */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d7ac70 to 00d7acb3 has its CatchHandler @ 00d7ae9c */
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
LAB_00d7ad1c:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d7ad1c;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d7ad4c:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d7ad4c;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d7ad8c:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d7ad8c;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d7adbc;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d7adbc:
  FUN_01910b6c(PTR_DAT_019a0228);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d7c164  FUN_00d7c164  size=468

void FUN_00d7c164(long param_1)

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
  local_70 = "vision::PlanarCameraModel<5>";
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
    uVar6 = s_vision__PlanarCameraModel<5>_003b2fb1._20_8_;
    uVar5 = s_vision__PlanarCameraModel<5>_003b2fb1._0_8_;
    uVar3 = CONCAT44(s_vision__PlanarCameraModel<5>_003b2fb1._12_4_,
                     s_vision__PlanarCameraModel<5>_003b2fb1._8_4_);
    uVar4 = CONCAT44(s_vision__PlanarCameraModel<5>_003b2fb1._16_4_,
                     s_vision__PlanarCameraModel<5>_003b2fb1._12_4_);
    __ptr[0x1c] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar3;
    *(undefined8 *)__ptr = uVar5;
    *(undefined8 *)(__ptr + 0x14) = uVar6;
    *(undefined8 *)(__ptr + 0xc) = uVar4;
    lVar7 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    lVar10 = *(long *)(lVar7 + 0x20);
    *(char **)(lVar7 + 0x140) = "polymorphic_name";
                    /* try { // try from 00d7c2a4 to 00d7c2cf has its CatchHandler @ 00d7c338 */
    FUN_00cee30c(*(undefined8 *)(lVar10 + 0x20));
    lVar7 = *(long *)(*(long *)(lVar10 + 0x20) + 0x20);
    puVar1 = (undefined8 *)(lVar7 + 0xf8);
    FUN_00cee720(puVar1,5);
    FUN_00cee86c(puVar1,__ptr,0x1c);
    if (*(long *)(lVar7 + 0x118) == *(long *)(lVar7 + 0x110)) {
                    /* try { // try from 00d7c32c to 00d7c32f has its CatchHandler @ 00d7c338 */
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


// ==== 00d7d3ec  FUN_00d7d3ec  size=300

void FUN_00d7d3ec(long param_1)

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
  
  local_28 = "vision::PlanarCameraModel<5>";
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
    uVar5 = s_vision__PlanarCameraModel<5>_003b2fb1._20_8_;
    uVar4 = s_vision__PlanarCameraModel<5>_003b2fb1._0_8_;
    uVar2 = CONCAT44(s_vision__PlanarCameraModel<5>_003b2fb1._12_4_,
                     s_vision__PlanarCameraModel<5>_003b2fb1._8_4_);
    uVar3 = CONCAT44(s_vision__PlanarCameraModel<5>_003b2fb1._16_4_,
                     s_vision__PlanarCameraModel<5>_003b2fb1._12_4_);
    __ptr[0x1c] = '\0';
    *(undefined8 *)(__ptr + 8) = uVar2;
    *(undefined8 *)__ptr = uVar4;
    *(undefined8 *)(__ptr + 0x14) = uVar5;
    *(undefined8 *)(__ptr + 0xc) = uVar3;
    lVar6 = *(long *)(*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) +
                                                   0x20) + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x1c;
                    /* try { // try from 00d7d4d8 to 00d7d4fb has its CatchHandler @ 00d7d518 */
    FUN_00d45678(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00d45a84(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),__ptr,0x1c);
    free(__ptr);
  }
  return;
}


// ==== 00d7dd54  FUN_00d7dd54  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d7dd54(void)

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
                    /* try { // try from 00d7dda4 to 00d7ddab has its CatchHandler @ 00d7e25c */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f4a8;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__PlanarCameraModel<5>_003b2fb1._0_8_;
  uVar6 = CONCAT44(s_vision__PlanarCameraModel<5>_003b2fb1._16_4_,
                   s_vision__PlanarCameraModel<5>_003b2fb1._12_4_);
  lVar5 = CONCAT44(s_vision__PlanarCameraModel<5>_003b2fb1._12_4_,
                   s_vision__PlanarCameraModel<5>_003b2fb1._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__PlanarCameraModel<5>_003b2fb1._20_8_;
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
LAB_00d7ddfc:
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
        if (uVar11 == 0) goto LAB_00d7ddfc;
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
              if (uVar14 == 0) goto LAB_00d7e1bc;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00d7e1bc:
            free(plVar13);
            goto LAB_00d7e184;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0c50 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d7df48:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d7df48;
  }
  local_140 = PTR_DAT_019a0c58 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d7df98:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d7df98;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d7dff0 to 00d7dff3 has its CatchHandler @ 00d7e258 */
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
                    /* try { // try from 00d7e034 to 00d7e037 has its CatchHandler @ 00d7e254 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d7e038 to 00d7e07b has its CatchHandler @ 00d7e264 */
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
LAB_00d7e0e4:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d7e0e4;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d7e114:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d7e114;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d7e154:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d7e154;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d7e184;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d7e184:
  FUN_01910b6c(PTR_DAT_019a02f8);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d7f2b0  FUN_00d7f2b0  size=640

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d7f2b0(long param_1)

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
  
  local_38 = "vision::PlanarCameraModel<5>";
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
    uVar5 = s_vision__PlanarCameraModel<5>_003b2fb1._0_8_;
    uVar4 = CONCAT44(s_vision__PlanarCameraModel<5>_003b2fb1._16_4_,
                     s_vision__PlanarCameraModel<5>_003b2fb1._12_4_);
    uVar9 = CONCAT44(s_vision__PlanarCameraModel<5>_003b2fb1._12_4_,
                     s_vision__PlanarCameraModel<5>_003b2fb1._8_4_);
    *(undefined8 *)(local_50 + 0x14) = s_vision__PlanarCameraModel<5>_003b2fb1._20_8_;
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
                    /* try { // try from 00d7f488 to 00d7f4a7 has its CatchHandler @ 00d7f530 */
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


// ==== 00d81480  FUN_00d81480  size=1280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d81480(void)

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
                    /* try { // try from 00d814d0 to 00d814d7 has its CatchHandler @ 00d81988 */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f538;
  uVar9 = _UNK_00416ed8;
  puVar8 = _DAT_00416ed0;
  uVar7 = s_vision__PlanarCameraModel<5>_003b2fb1._0_8_;
  uVar6 = CONCAT44(s_vision__PlanarCameraModel<5>_003b2fb1._16_4_,
                   s_vision__PlanarCameraModel<5>_003b2fb1._12_4_);
  lVar5 = CONCAT44(s_vision__PlanarCameraModel<5>_003b2fb1._12_4_,
                   s_vision__PlanarCameraModel<5>_003b2fb1._8_4_);
  *(undefined8 *)((long)plVar13 + 0x14) = s_vision__PlanarCameraModel<5>_003b2fb1._20_8_;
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
LAB_00d81528:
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
        if (uVar11 == 0) goto LAB_00d81528;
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
              if (uVar14 == 0) goto LAB_00d818e8;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (int)plVar17[3] == (int)plVar13[3])) {
LAB_00d818e8:
            free(plVar13);
            goto LAB_00d818b0;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0ce8 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d81674:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d81674;
  }
  local_140 = PTR_DAT_019a0cf0 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d816c4:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d816c4;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d8171c to 00d8171f has its CatchHandler @ 00d81984 */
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
                    /* try { // try from 00d81760 to 00d81763 has its CatchHandler @ 00d81980 */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d81764 to 00d817a7 has its CatchHandler @ 00d81990 */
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
LAB_00d81810:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d81810;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d81840:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d81840;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d81880:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d81880;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d818b0;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d818b0:
  FUN_01910b6c(PTR_DAT_019a03c0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00d82e34  FUN_00d82e34  size=276

void FUN_00d82e34(long param_1)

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
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20),&local_44,4);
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
    lVar6 = *(long *)(*(long *)(*(long *)(param_1 + 0x20) + 0x20) + 0x20);
    local_40 = (char *)0x19;
                    /* try { // try from 00d82f08 to 00d82f2b has its CatchHandler @ 00d82f48 */
    FUN_00ceefb4(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),&local_40,8);
    FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20),__ptr,0x19);
    free(__ptr);
  }
  return;
}


// ==== 00d83b98  FUN_00d83b98  size=1284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00d83b98(void)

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
                    /* try { // try from 00d83be8 to 00d83bef has its CatchHandler @ 00d840a4 */
  plVar13 = (long *)FUN_0068b3fc(0x20);
  puVar10 = PTR_DAT_0199f338;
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
LAB_00d83c40:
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
        if (uVar11 == 0) goto LAB_00d83c40;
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
              if (uVar14 == 0) goto LAB_00d84004;
              cVar3 = *pcVar16;
              pcVar16 = pcVar16 + 1;
            } while (cVar3 == *(char *)plVar17);
          }
        }
        else {
          plVar17 = (long *)puVar18[6];
          if ((*plVar17 == *plVar13 && plVar17[1] == plVar13[1]) &&
              (plVar17[2] == plVar13[2] && (char)plVar17[3] == (char)plVar13[3])) {
LAB_00d84004:
            free(plVar13);
            goto LAB_00d83fcc;
          }
        }
      }
    }
  }
  local_a0 = (undefined ***)0x0;
  local_70 = (long *)0x0;
  local_140 = PTR_DAT_019a0d78 + 0x10;
  local_120[0] = &local_140;
  FUN_00d3857c(&local_140,appuStack_c0);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d83d90:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d83d90;
  }
  local_140 = PTR_DAT_019a0d80 + 0x10;
  local_120[0] = &local_140;
  FUN_00d386f4(&local_140,alStack_90);
  if (&local_140 == local_120[0]) {
    pcVar15 = *(code **)(*local_120[0] + 0x20);
LAB_00d83de0:
    (*pcVar15)();
  }
  else if (local_120[0] != (undefined **)0x0) {
    pcVar15 = *(code **)(*local_120[0] + 0x28);
    goto LAB_00d83de0;
  }
  uStack_138 = uVar9;
  local_140 = puVar8;
  local_130 = plVar13;
  if (local_a0 == (undefined ***)0x0) {
    local_100 = (undefined ***)0x0;
  }
  else if (appuStack_c0 == local_a0) {
    local_100 = local_120;
                    /* try { // try from 00d83e38 to 00d83e3b has its CatchHandler @ 00d840a0 */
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
                    /* try { // try from 00d83e7c to 00d83e7f has its CatchHandler @ 00d8409c */
    (**(code **)(*local_70 + 0x18))();
  }
  else {
    local_d0 = local_70;
    local_70 = (long *)0x0;
  }
                    /* try { // try from 00d83e80 to 00d83ec3 has its CatchHandler @ 00d840ac */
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
LAB_00d83f2c:
    (*pcVar15)();
  }
  else if (local_d0 != (long *)0x0) {
    pcVar15 = *(code **)(*local_d0 + 0x28);
    goto LAB_00d83f2c;
  }
  if (local_120 == local_100) {
    pcVar15 = (code *)(*local_100)[4];
LAB_00d83f5c:
    (*pcVar15)();
  }
  else if (local_100 != (undefined ***)0x0) {
    pcVar15 = (code *)(*local_100)[5];
    goto LAB_00d83f5c;
  }
  if (((ulong)local_140 & 1) != 0) {
    free(local_130);
  }
  if (alStack_90 == local_70) {
    pcVar15 = *(code **)(*local_70 + 0x20);
LAB_00d83f9c:
    (*pcVar15)();
  }
  else if (local_70 != (long *)0x0) {
    pcVar15 = *(code **)(*local_70 + 0x28);
    goto LAB_00d83f9c;
  }
  if (appuStack_c0 == local_a0) {
    pcVar15 = (code *)(*local_a0)[4];
  }
  else {
    if (local_a0 == (undefined ***)0x0) goto LAB_00d83fcc;
    pcVar15 = (code *)(*local_a0)[5];
  }
  (*pcVar15)();
LAB_00d83fcc:
  FUN_01910b6c(PTR_DAT_019a01b0);
  if (*(long *)(lVar4 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


