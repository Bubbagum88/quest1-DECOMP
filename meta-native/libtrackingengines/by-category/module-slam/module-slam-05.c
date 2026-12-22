// module-slam part 5 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   009affc4  map::at  [tag]
//   009e5a58  map::at  [tag]
//   009e94e0  map::at  [tag]
//   009ea1d0  map::at  [tag]
//   009eb0fc  map::at  [tag]
//   009ed1f8  map::at  [tag]

// ==== 009affc4  FUN_009affc4  size=3972

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009affc4(long param_1,ulong param_2)

{
  long *plVar1;
  int *piVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  bool bVar16;
  undefined *puVar17;
  undefined8 uVar18;
  undefined *puVar19;
  int *piVar20;
  uint uVar21;
  int iVar22;
  int iVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  long *plVar27;
  long lVar28;
  long lVar29;
  long *plVar30;
  long lVar31;
  int *piVar32;
  int *piVar33;
  long *plVar34;
  ulong uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  double dVar43;
  undefined1 auVar46 [16];
  double dVar44;
  double dVar45;
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  float fVar49;
  float fVar50;
  float fVar51;
  double dVar52;
  double dVar53;
  float fVar54;
  float fVar55;
  double dVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  double dVar62;
  undefined1 auVar63 [16];
  float fVar64;
  float fVar65;
  undefined1 auVar66 [16];
  float fVar67;
  float fVar68;
  float fVar69;
  double dVar70;
  double dVar71;
  double dVar72;
  double dVar73;
  undefined1 auVar74 [16];
  double dVar75;
  double dVar76;
  undefined1 auVar77 [16];
  double dVar78;
  double dVar79;
  double dVar80;
  double dVar81;
  double dVar82;
  double dVar83;
  double dVar84;
  double dVar85;
  double dVar86;
  double dVar87;
  float local_120;
  float fStack_11c;
  undefined8 local_d8;
  undefined8 local_d0;
  int *local_c8;
  int *local_c0;
  int *local_b8;
  undefined *local_b0 [2];
  
  if (2 < (*(uint *)(PTR_PTR_0199b4f8 + 0x10) & 0xf)) {
    uVar3 = 7;
    pcVar4 = "succeed";
    if ((param_2 & 1) == 0) {
      uVar3 = 4;
      pcVar4 = "fail";
    }
    FUN_0069cf20(PTR_PTR_0199b4f8,3,"PG {}!",6,pcVar4,uVar3);
  }
  uVar18 = _UNK_00415c78;
  uVar3 = _DAT_00415c70;
  if ((param_2 & 1) == 0) {
    return;
  }
  local_c8 = (int *)0x0;
  local_c0 = (int *)0x0;
  local_b8 = (int *)0x0;
  plVar34 = *(long **)(param_1 + 0x138);
  plVar1 = (long *)(param_1 + 0x140);
  if (plVar34 != plVar1) {
LAB_009b0098:
    lVar31 = *(long *)(param_1 + 0x20);
    piVar2 = (int *)((long)plVar34 + 0x1c);
                    /* try { // try from 009b00ac to 009b00b3 has its CatchHandler @ 009b0f90 */
    uVar24 = (**(code **)(*(long *)(lVar31 + 0x1e0) + 0x30))(lVar31 + 0x1e0,piVar2);
    uVar21 = (uint)uVar24;
    if ((((-1 < (int)uVar21) && (uVar21 < *(uint *)(lVar31 + 0x21c))) &&
        ((*(ulong *)(*(long *)(lVar31 + 0x200) + (ulong)(uVar21 >> 6) * 8) >> (uVar24 & 0x3f) & 1)
         != 0)) &&
       (*(int *)(*(long *)(lVar31 + 0x220) + (long)*(int *)((long)plVar34 + 0x1c) * 4) ==
        (int)plVar34[4])) {
      lVar31 = *(long *)(param_1 + 0x20);
                    /* try { // try from 009b0100 to 009b010b has its CatchHandler @ 009b0f78 */
      iVar22 = (**(code **)(*(long *)(lVar31 + 0x1e0) + 0x30))(lVar31 + 0x1e0,piVar2);
      lVar25 = *(long *)(param_1 + 0x20);
                    /* try { // try from 009b0130 to 009b0137 has its CatchHandler @ 009b0f74 */
      iVar23 = (**(code **)(*(long *)(lVar25 + 0x2b0) + 0x30))
                         (lVar25 + 0x2b0,*(long *)(lVar31 + 0x290) + (long)iVar22 * 0x150 + 0x70);
      piVar33 = local_c0;
      piVar20 = local_c8;
      lVar25 = *(long *)(lVar25 + 0x360) + (long)iVar23 * 0xc0;
      lVar29 = *(long *)(param_1 + 0xb0) + (long)*(int *)((long)plVar34 + 0x24) * 0x50;
      iVar23 = *(int *)(lVar25 + 0xa8);
      uVar21 = *(uint *)(lVar25 + 0xac);
      dVar52 = *(double *)(lVar29 + 0x10);
      dVar72 = *(double *)(lVar29 + 0x18);
      dVar56 = *(double *)(lVar29 + 0x20);
      dVar62 = *(double *)(lVar29 + 0x28);
      dVar71 = *(double *)(lVar29 + 0x38);
      dVar70 = *(double *)(lVar29 + 0x30);
      dVar43 = *(double *)(lVar29 + 0x40);
      lVar25 = (long)iVar22;
      if (*(char *)(param_1 + 9) != '\0') {
        dVar44 = *(double *)(param_1 + 0xe8);
        dVar45 = SUB168(*(undefined1 (*) [16])(param_1 + 0xd8),0);
        dVar53 = SUB168(*(undefined1 (*) [16])(param_1 + 0xd8),8);
        if (DAT_00418a30 < SQRT(dVar45 * dVar45 + dVar53 * dVar53 + dVar44 * dVar44)) {
          dVar78 = -dVar56;
          dVar73 = -dVar52;
          dVar75 = -dVar72;
          dVar76 = SQRT(dVar78 * dVar78 + dVar73 * dVar73 + dVar62 * dVar62 + dVar75 * dVar75);
          dVar73 = dVar73 / dVar76;
          dVar75 = dVar75 / dVar76;
          dVar78 = dVar78 / dVar76;
          dVar76 = dVar62 / dVar76;
          dVar80 = dVar44 * dVar75 - *(double *)(param_1 + 0xe0) * dVar78;
          dVar82 = dVar78 * dVar45 - dVar44 * dVar73;
          dVar85 = *(double *)(param_1 + 0xe0) * dVar73 - dVar75 * dVar45;
          dVar85 = dVar85 + dVar85;
          dVar80 = dVar80 + dVar80;
          dVar82 = dVar82 + dVar82;
          lVar29 = *(long *)(lVar31 + 0x290) + lVar25 * 0x150;
          *(ulong *)(lVar29 + 0xd8) =
               CONCAT44((float)(dVar53 + dVar82 * dVar76 + (dVar78 * dVar80 - dVar85 * dVar73)),
                        (float)(dVar45 + dVar80 * dVar76 + (dVar85 * dVar75 - dVar78 * dVar82)));
          *(float *)(lVar29 + 0xe0) =
               (float)(dVar44 + dVar85 * dVar76 + (dVar73 * dVar82 - dVar75 * dVar80));
        }
      }
      if ((*piVar2 == iVar23) && (*(uint *)(plVar34 + 4) == uVar21)) {
        lVar31 = *(long *)(lVar31 + 0x290) + lVar25 * 0x150;
        *(undefined8 *)(lVar31 + 0x58) = uVar18;
        *(undefined8 *)(lVar31 + 0x50) = uVar3;
        *(undefined8 *)(lVar31 + 0x60) = 0;
        *(undefined4 *)(lVar31 + 0x68) = 0;
        if (local_c0 != local_b8) {
          *(undefined8 *)local_c0 = *(undefined8 *)piVar2;
          local_c0 = local_c0 + 2;
          goto LAB_009b05a0;
        }
        uVar35 = (long)local_c0 - (long)local_c8 >> 3;
        uVar24 = uVar35 + 1;
        if (uVar24 >> 0x3d != 0) goto LAB_009b0f34;
        uVar26 = (long)local_c0 - (long)local_c8 >> 2;
        if (uVar24 <= uVar26) {
          uVar24 = uVar26;
        }
        if (0xffffffffffffffe < uVar35) {
          uVar24 = 0x1fffffffffffffff;
        }
        if (uVar24 == 0) {
          lVar31 = 0;
        }
        else {
          if (uVar24 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
          }
                    /* try { // try from 009b0540 to 009b0543 has its CatchHandler @ 009b0f48 */
          lVar31 = FUN_0068b3fc(uVar24 << 3);
        }
        piVar32 = (int *)(lVar31 + uVar35 * 8);
        local_c0 = piVar32 + 2;
        *(undefined8 *)piVar32 = *(undefined8 *)piVar2;
        piVar2 = piVar33;
        while (piVar33 != piVar20) {
          piVar33 = piVar33 + -2;
          piVar32 = piVar32 + -2;
          *(undefined8 *)piVar32 = *(undefined8 *)piVar33;
          piVar33[0] = -1;
          piVar33[1] = -1;
          piVar2 = local_c8;
        }
        local_b8 = (int *)(lVar31 + uVar24 * 8);
        local_c8 = piVar32;
        if (piVar2 != (int *)0x0) {
          free(piVar2);
        }
      }
      else {
        plVar30 = (long *)*plVar1;
        for (plVar27 = plVar30; plVar27 != (long *)0x0; plVar27 = (long *)*plVar27) {
          iVar22 = *(int *)((long)plVar27 + 0x1c);
          bVar16 = uVar21 < *(uint *)(plVar27 + 4);
          if (iVar23 != iVar22) {
            bVar16 = iVar23 < iVar22;
          }
          if (!bVar16) {
            bVar16 = *(uint *)(plVar27 + 4) < uVar21;
            if (iVar23 != iVar22) {
              bVar16 = iVar22 < iVar23;
            }
            if (!bVar16) goto LAB_009b02ec;
            plVar27 = plVar27 + 1;
          }
        }
      }
    }
    goto LAB_009b05a0;
  }
  goto joined_r0x009b0ef8;
LAB_009b02ec:
  iVar22 = *(int *)((long)plVar30 + 0x1c);
  bVar16 = uVar21 < *(uint *)(plVar30 + 4);
  if (iVar23 != iVar22) {
    bVar16 = iVar23 < iVar22;
  }
  if (bVar16) {
    plVar30 = (long *)*plVar30;
  }
  else {
    bVar16 = *(uint *)(plVar30 + 4) < uVar21;
    if (iVar23 != iVar22) {
      bVar16 = iVar22 < iVar23;
    }
    if (!bVar16) goto LAB_009b0338;
    plVar30 = (long *)plVar30[1];
  }
  if (plVar30 == (long *)0x0) goto LAB_009b0f00;
  goto LAB_009b02ec;
LAB_009b0338:
  if (plVar30 == (long *)0x0) {
LAB_009b0f00:
                    /* try { // try from 009b0f00 to 009b0f0b has its CatchHandler @ 009b0f84 */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  lVar29 = *(long *)(param_1 + 0xb0) + (long)*(int *)((long)plVar30 + 0x24) * 0x50;
  dVar44 = *(double *)(lVar29 + 0x10);
  dVar45 = *(double *)(lVar29 + 0x18);
  dVar53 = *(double *)(lVar29 + 0x30);
  dVar73 = *(double *)(lVar29 + 0x38);
  dVar75 = -*(double *)(lVar29 + 0x20);
  dVar78 = *(double *)(lVar29 + 0x28);
  dVar80 = *(double *)(lVar29 + 0x40);
  dVar76 = SQRT(dVar75 * dVar75 + dVar44 * dVar44 + dVar78 * dVar78 + dVar45 * dVar45);
  dVar82 = -dVar44 / dVar76;
  dVar79 = -dVar45 / dVar76;
  dVar75 = dVar75 / dVar76;
  dVar78 = dVar78 / dVar76;
  dVar86 = dVar80 * dVar82 - dVar53 * dVar75;
  dVar83 = dVar73 * dVar75 - dVar80 * dVar79;
  dVar85 = dVar53 * dVar79 - dVar73 * dVar82;
  dVar81 = dVar43 * dVar79 - dVar71 * dVar75;
  dVar84 = dVar70 * dVar75 - dVar43 * dVar82;
  dVar76 = (dVar52 * dVar78 + dVar62 * dVar82 + dVar56 * dVar79) - dVar72 * dVar75;
  dVar44 = dVar71 * dVar82 - dVar70 * dVar79;
  dVar85 = dVar85 + dVar85;
  dVar45 = ((dVar62 * dVar78 - dVar52 * dVar82) - dVar72 * dVar79) - dVar56 * dVar75;
  dVar87 = (dVar72 * dVar78 + dVar62 * dVar79 + dVar52 * dVar75) - dVar56 * dVar82;
  dVar44 = dVar44 + dVar44;
  dVar83 = dVar83 + dVar83;
  dVar86 = dVar86 + dVar86;
  dVar52 = (dVar56 * dVar78 + dVar62 * dVar75 + dVar72 * dVar82) - dVar52 * dVar79;
  dVar81 = dVar81 + dVar81;
  dVar84 = dVar84 + dVar84;
  dVar72 = SQRT(dVar52 * dVar52 + dVar76 * dVar76 + dVar45 * dVar45 + dVar87 * dVar87);
  dVar70 = -dVar53 + dVar83 * dVar78 + (dVar85 * dVar79 - dVar75 * dVar86) +
           dVar70 + dVar81 * dVar78 + (dVar44 * dVar79 - dVar75 * dVar84);
  dVar71 = -dVar73 + dVar86 * dVar78 + (dVar75 * dVar83 - dVar85 * dVar82) +
           dVar71 + dVar84 * dVar78 + (dVar75 * dVar81 - dVar44 * dVar82);
  fVar57 = (float)(dVar76 / dVar72);
  fVar38 = (float)(dVar87 / dVar72);
  fVar36 = (float)(dVar52 / dVar72);
  fVar39 = (float)(dVar45 / dVar72);
  lVar31 = *(long *)(lVar31 + 0x290) + lVar25 * 0x150;
  auVar63._8_4_ = SUB84(dVar71,0);
  auVar63._0_8_ = dVar70;
  auVar63._12_4_ = (int)((ulong)dVar71 >> 0x20);
  *(ulong *)(lVar31 + 0x60) = CONCAT44((float)auVar63._8_8_,(float)dVar70);
  fVar36 = SQRT(fVar57 * fVar57 + fVar38 * fVar38 + fVar36 * fVar36 + fVar39 * fVar39);
  *(ulong *)(lVar31 + 0x58) =
       CONCAT44((float)(dVar45 / dVar72) / fVar36,(float)(dVar52 / dVar72) / fVar36);
  *(ulong *)(lVar31 + 0x50) = CONCAT44(fVar38 / fVar36,fVar57 / fVar36);
  *(float *)(lVar31 + 0x68) =
       (float)((dVar85 * dVar78 - dVar80) + (dVar82 * dVar86 - dVar79 * dVar83) +
              dVar43 + dVar44 * dVar78 + (dVar82 * dVar84 - dVar79 * dVar81));
LAB_009b05a0:
  plVar27 = (long *)plVar34[1];
  if ((long *)plVar34[1] == (long *)0x0) {
    plVar27 = plVar34 + 2;
    plVar30 = (long *)*plVar27;
    if ((long *)*plVar30 != plVar34) {
      do {
        lVar31 = *plVar27;
        plVar27 = (long *)(lVar31 + 0x10);
        plVar30 = (long *)*plVar27;
      } while (*plVar30 != lVar31);
    }
  }
  else {
    do {
      plVar30 = plVar27;
      plVar27 = (long *)*plVar30;
    } while ((long *)*plVar30 != (long *)0x0);
  }
  plVar34 = plVar30;
  if (plVar30 == plVar1) goto LAB_009b05e8;
  goto LAB_009b0098;
LAB_009b05e8:
  puVar17 = PTR_DAT_0199b510;
  piVar2 = local_c8;
  piVar33 = local_c0;
  if (local_c0 != local_c8) {
    lVar31 = *(long *)(param_1 + 0x20);
                    /* try { // try from 009b0604 to 009b060f has its CatchHandler @ 009b0f6c */
    iVar23 = (**(code **)(*(long *)(lVar31 + 0x1e0) + 0x30))(lVar31 + 0x1e0,local_c8);
    local_d0 = *(undefined8 *)(*(long *)(lVar31 + 0x290) + (long)iVar23 * 0x150 + 0x70);
    lVar31 = *(long *)(param_1 + 0x20);
                    /* try { // try from 009b0634 to 009b063f has its CatchHandler @ 009b0f68 */
    iVar23 = (**(code **)(*(long *)(lVar31 + 0x2b0) + 0x30))(lVar31 + 0x2b0,&local_d0);
    local_d8 = *(undefined8 *)(*(long *)(lVar31 + 0x360) + (long)iVar23 * 0xc0 + 0x80);
    puVar17 = PTR_DAT_0199b510;
    piVar2 = local_c8;
    piVar33 = local_c0;
    if ((int)local_d8 != -1) {
      lVar31 = *(long *)(param_1 + 0x20);
                    /* try { // try from 009b0670 to 009b067b has its CatchHandler @ 009b0f60 */
      iVar23 = (**(code **)(*(long *)(lVar31 + 0x2b0) + 0x30))(lVar31 + 0x2b0,&local_d8);
      piVar20 = local_c0;
      if (*(char *)(*(long *)(lVar31 + 0x360) + (long)iVar23 * 0xc0 + 0x10) == '\0') {
                    /* try { // try from 009b0f0c to 009b0f1b has its CatchHandler @ 009b0f5c */
        FUN_0191138c(local_b0,"Attempted to access the value of an uninitialized optional object.");
        local_b0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009b0f2c to 009b0f33 has its CatchHandler @ 009b0f4c */
        FUN_006be334(local_b0);
LAB_009b0f34:
                    /* try { // try from 009b0f34 to 009b0f47 has its CatchHandler @ 009b0f64 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_c8);
      }
      puVar17 = PTR_DAT_0199b510;
      piVar2 = local_c8;
      piVar33 = local_c0;
      if (local_c8 != local_c0) {
        lVar31 = *(long *)(lVar31 + 0x360) + (long)iVar23 * 0xc0;
        fVar54 = *(float *)(lVar31 + 0x38);
        fVar36 = -(float)*(undefined8 *)(lVar31 + 0x20);
        fVar38 = -(float)((ulong)*(undefined8 *)(lVar31 + 0x20) >> 0x20);
        fVar40 = -*(float *)(lVar31 + 0x28);
        fVar39 = *(float *)(lVar31 + 0x2c);
        fVar41 = *(float *)(lVar31 + 0x30);
        fVar49 = *(float *)(lVar31 + 0x34);
        fVar57 = fVar36 * fVar36;
        fVar59 = fVar38 * fVar38;
        auVar74._4_4_ = fVar59;
        auVar74._0_4_ = fVar57;
        auVar74._8_4_ = fVar40 * fVar40;
        auVar74._12_4_ = fVar39 * fVar39;
        auVar77._4_4_ = fVar59;
        auVar77._0_4_ = fVar57;
        auVar77._8_4_ = fVar40 * fVar40;
        auVar77._12_4_ = fVar39 * fVar39;
        auVar63 = NEON_ext(auVar74,auVar77,8,1);
        fVar57 = SQRT(fVar57 + fVar59 + auVar63._0_4_ + auVar63._4_4_);
        fVar36 = fVar36 / fVar57;
        fVar38 = fVar38 / fVar57;
        fVar40 = fVar40 / fVar57;
        fVar39 = fVar39 / fVar57;
        fVar57 = fVar49 * fVar40 - fVar54 * fVar38;
        auVar66._4_4_ = fVar38;
        auVar66._0_4_ = fVar36;
        auVar66._8_4_ = fVar40;
        auVar66._12_4_ = fVar39;
        auVar11._4_4_ = fVar38;
        auVar11._0_4_ = fVar36;
        auVar11._8_4_ = fVar40;
        auVar11._12_4_ = fVar39;
        auVar63 = NEON_ext(auVar66,auVar11,4,1);
        fVar59 = fVar54 * fVar36 - fVar41 * fVar40;
        fVar57 = fVar57 + fVar57;
        fVar60 = fVar41 * fVar38 - fVar49 * fVar36;
        fVar59 = fVar59 + fVar59;
        fVar60 = fVar60 + fVar60;
        auVar12._4_4_ = fVar38;
        auVar12._0_4_ = fVar36;
        auVar12._8_4_ = fVar40;
        auVar12._12_4_ = fVar39;
        auVar13._4_4_ = fVar38;
        auVar13._0_4_ = fVar36;
        auVar13._8_4_ = fVar40;
        auVar13._12_4_ = fVar39;
        auVar74 = NEON_ext(auVar12,auVar13,8,1);
        piVar32 = local_c8;
        do {
          lVar31 = *(long *)(param_1 + 0x20);
                    /* try { // try from 009b07b0 to 009b07bb has its CatchHandler @ 009b0f80 */
          iVar23 = (**(code **)(*(long *)(lVar31 + 0x1e0) + 0x30))(lVar31 + 0x1e0,piVar32);
          local_b0[0] = *(undefined **)(*(long *)(lVar31 + 0x290) + (long)iVar23 * 0x150 + 0x70);
          plVar34 = (long *)*plVar1;
          if (plVar34 != (long *)0x0) {
            iVar23 = *piVar32;
            plVar27 = plVar1;
            do {
              bVar16 = *(uint *)(plVar34 + 4) < (uint)piVar32[1];
              if (*(int *)((long)plVar34 + 0x1c) != iVar23) {
                bVar16 = *(int *)((long)plVar34 + 0x1c) < iVar23;
              }
              lVar31 = 8;
              if (!bVar16) {
                lVar31 = 0;
                plVar27 = plVar34;
              }
              plVar34 = *(long **)((long)plVar34 + lVar31);
            } while (plVar34 != (long *)0x0);
            if (plVar27 != plVar1) {
              bVar16 = (uint)piVar32[1] < *(uint *)(plVar27 + 4);
              if (iVar23 != *(int *)((long)plVar27 + 0x1c)) {
                bVar16 = iVar23 < *(int *)((long)plVar27 + 0x1c);
              }
              if (!bVar16) {
                lVar25 = *(long *)(param_1 + 0x20);
                lVar31 = *(long *)(param_1 + 0xb0) + (long)*(int *)((long)plVar27 + 0x24) * 0x50;
                dVar70 = *(double *)(lVar31 + 0x10);
                dVar71 = *(double *)(lVar31 + 0x18);
                dVar56 = *(double *)(lVar31 + 0x20);
                dVar52 = *(double *)(lVar31 + 0x28);
                dVar43 = *(double *)(lVar31 + 0x30);
                dVar72 = *(double *)(lVar31 + 0x38);
                dVar62 = *(double *)(lVar31 + 0x40);
                    /* try { // try from 009b0860 to 009b086b has its CatchHandler @ 009b0f70 */
                iVar23 = (**(code **)(*(long *)(lVar25 + 0x2b0) + 0x30))(lVar25 + 0x2b0,local_b0);
                fVar37 = (float)dVar70;
                fVar64 = (float)dVar71;
                fVar58 = (float)dVar72;
                fVar61 = (float)dVar62;
                fVar50 = (float)dVar56;
                fVar55 = (float)dVar43;
                fVar42 = (float)dVar52;
                fVar51 = fVar38 * fVar61 - fVar40 * fVar58;
                fVar65 = fVar40 * fVar55 - fVar36 * fVar61;
                fVar67 = fVar36 * fVar58 - fVar38 * fVar55;
                fVar51 = fVar51 + fVar51;
                fVar65 = fVar65 + fVar65;
                fVar67 = fVar67 + fVar67;
                fVar68 = fVar37 * fVar37;
                fVar69 = fVar64 * fVar64;
                auVar14._4_4_ = fVar69;
                auVar14._0_4_ = fVar68;
                auVar14._8_4_ = fVar50 * fVar50;
                auVar14._12_4_ = fVar42 * fVar42;
                auVar15._4_4_ = fVar69;
                auVar15._0_4_ = fVar68;
                auVar15._8_4_ = fVar50 * fVar50;
                auVar15._12_4_ = fVar42 * fVar42;
                auVar77 = NEON_ext(auVar14,auVar15,8,1);
                lVar31 = *(long *)(lVar25 + 0x360) + (long)iVar23 * 0xc0;
                fVar68 = SQRT(fVar68 + fVar69 + auVar77._0_4_ + auVar77._4_4_);
                *(float *)(lVar31 + 0x70) =
                     (fVar57 * fVar39 - fVar41) + (fVar60 * fVar38 - fVar59 * fVar40) +
                     fVar39 + fVar51 * fVar55 + (fVar38 * fVar67 - fVar40 * fVar65);
                *(float *)(lVar31 + 0x74) =
                     (fVar57 * fVar40 - fVar60 * fVar36) + (fVar59 * fVar39 - fVar49) +
                     fVar39 + fVar65 * fVar58 + (fVar40 * fVar51 - fVar36 * fVar67);
                fVar37 = fVar37 / fVar68;
                fVar64 = fVar64 / fVar68;
                fVar50 = fVar50 / fVar68;
                fVar42 = fVar42 / fVar68;
                auVar46._0_4_ = fVar37 * fVar37;
                auVar46._4_4_ = fVar64 * fVar64;
                auVar46._8_4_ = fVar50 * fVar50;
                auVar46._12_4_ = fVar42 * fVar42;
                auVar77 = NEON_ext(auVar46,auVar46,8,1);
                fVar55 = SQRT(auVar46._0_4_ + auVar46._4_4_ + auVar77._0_4_ + auVar77._4_4_);
                fVar37 = fVar37 / fVar55;
                fVar64 = fVar64 / fVar55;
                fVar50 = fVar50 / fVar55;
                fVar42 = fVar42 / fVar55;
                local_120 = auVar63._0_4_;
                fStack_11c = auVar63._4_4_;
                auVar5._4_4_ = fVar64;
                auVar5._0_4_ = fVar37;
                auVar5._8_4_ = fVar50;
                auVar5._12_4_ = fVar42;
                auVar6._4_4_ = fVar64;
                auVar6._0_4_ = fVar37;
                auVar6._8_4_ = fVar50;
                auVar6._12_4_ = fVar42;
                auVar77 = NEON_ext(auVar5,auVar6,8,1);
                auVar7._4_4_ = fVar64;
                auVar7._0_4_ = fVar37;
                auVar7._8_4_ = fVar50;
                auVar7._12_4_ = fVar42;
                auVar8._4_4_ = fVar64;
                auVar8._0_4_ = fVar37;
                auVar8._8_4_ = fVar50;
                auVar8._12_4_ = fVar42;
                auVar66 = NEON_ext(auVar7,auVar8,4,1);
                dVar70 = (double)CONCAT44(fVar39 * fVar64 + fVar38 * fVar42 + fStack_11c * fVar37,
                                          fVar39 * fVar37 + fVar36 * fVar42 +
                                          local_120 * auVar77._0_4_) -
                         (double)CONCAT44(fVar36 * auVar66._4_4_,auVar74._0_4_ * auVar66._0_4_);
                fVar55 = SUB84(dVar70,0);
                fVar58 = (float)((ulong)dVar70 >> 0x20);
                fVar68 = (fVar39 * fVar50 + fVar40 * fVar42 + fVar36 * fVar64) - fVar38 * fVar37;
                fVar50 = ((fVar39 * fVar42 - fVar36 * fVar37) - fVar38 * fVar64) - fVar40 * fVar50;
                fVar37 = fVar55 * fVar55;
                fVar64 = fVar58 * fVar58;
                auVar9._4_4_ = fVar64;
                auVar9._0_4_ = fVar37;
                auVar9._8_4_ = fVar68 * fVar68;
                auVar9._12_4_ = fVar50 * fVar50;
                auVar10._4_4_ = fVar64;
                auVar10._0_4_ = fVar37;
                auVar10._8_4_ = fVar68 * fVar68;
                auVar10._12_4_ = fVar50 * fVar50;
                auVar77 = NEON_ext(auVar9,auVar10,8,1);
                fVar37 = SQRT(fVar37 + fVar64 + auVar77._0_4_ + auVar77._4_4_);
                *(ulong *)(lVar31 + 0x68) = CONCAT44(fVar50 / fVar37,fVar68 / fVar37);
                *(ulong *)(lVar31 + 0x60) = CONCAT44(fVar58 / fVar37,fVar55 / fVar37);
                *(float *)(lVar31 + 0x78) =
                     (fVar59 * fVar36 - fVar57 * fVar38) + (fVar60 * fVar39 - fVar54) +
                     fVar39 + fVar67 * fVar61 + (fVar36 * fVar65 - fVar38 * fVar51);
              }
            }
          }
          piVar32 = piVar32 + 2;
          puVar17 = PTR_DAT_0199b510;
          piVar2 = local_c8;
          piVar33 = local_c0;
        } while (piVar32 != piVar20);
      }
    }
  }
  for (; piVar20 = local_c0, puVar19 = PTR_DAT_0199b510, PTR_DAT_0199b510 = puVar17,
      piVar2 != local_c0; piVar2 = piVar2 + 2) {
    local_d0 = *(undefined8 *)piVar2;
    lVar31 = *(long *)(param_1 + 0x20);
                    /* try { // try from 009b0a6c to 009b0a77 has its CatchHandler @ 009b0f88 */
    local_c0 = piVar33;
    iVar23 = (**(code **)(*(long *)(lVar31 + 0x1e0) + 0x38))(lVar31 + 0x1e0,&local_d0);
    local_b0[0] = *(undefined **)(*(long *)(lVar31 + 0x290) + (long)iVar23 * 0x150 + 0x70);
    lVar25 = *(long *)(param_1 + 0x20);
                    /* try { // try from 009b0a9c to 009b0aa7 has its CatchHandler @ 009b0f8c */
    iVar23 = (**(code **)(*(long *)(lVar25 + 0x2b0) + 0x30))(lVar25 + 0x2b0,local_b0);
    lVar31 = *(long *)(lVar25 + 0x360);
    if (((*PTR_DAT_0199b518 & 1) == 0) && (iVar22 = FUN_0192134c(PTR_DAT_0199b518), iVar22 != 0)) {
      *(undefined4 *)puVar19 = 0xffffffff;
      FUN_01921464(PTR_DAT_0199b518);
    }
    for (piVar33 = (int *)(lVar31 + (long)iVar23 * 0xc0 + 0x40); *piVar33 != *(int *)puVar19;
        piVar33 = (int *)(*(long *)(lVar25 + 0x3c0) + (long)*piVar33 * 4)) {
      local_d0 = CONCAT44(local_d0._4_4_,*piVar33);
      lVar31 = *(long *)(param_1 + 0x20);
                    /* try { // try from 009b0b00 to 009b0b0b has its CatchHandler @ 009b0f9c */
      iVar23 = (**(code **)(*(long *)(lVar31 + 0x380) + 0x30))(lVar31 + 0x380,&local_d0);
      lVar29 = *(long *)(param_1 + 0x20);
      lVar31 = *(long *)(lVar31 + 0x3d8);
      piVar32 = (int *)(lVar31 + (long)iVar23 * 0x40 + 0x30);
                    /* try { // try from 009b0b2c to 009b0b33 has its CatchHandler @ 009b0f98 */
      uVar24 = (**(code **)(*(long *)(lVar29 + 0x2b0) + 0x30))(lVar29 + 0x2b0,piVar32);
      uVar21 = (uint)uVar24;
      if ((((-1 < (int)uVar21) && (uVar21 < *(uint *)(lVar29 + 0x2ec))) &&
          ((*(ulong *)(*(long *)(lVar29 + 0x2d0) + (ulong)(uVar21 >> 6) * 8) >> (uVar24 & 0x3f) & 1)
           != 0)) &&
         (*(int *)(*(long *)(lVar29 + 0x2f0) + (long)*piVar32 * 4) ==
          *(int *)(lVar31 + (long)iVar23 * 0x40 + 0x34))) {
        lVar31 = *(long *)(param_1 + 0x20);
                    /* try { // try from 009b0b84 to 009b0b8f has its CatchHandler @ 009b0f94 */
        iVar23 = (**(code **)(*(long *)(lVar31 + 0x2b0) + 0x30))(lVar31 + 0x2b0,piVar32);
        plVar34 = (long *)*plVar1;
        if (plVar34 == (long *)0x0) {
LAB_009b0bf8:
          plVar27 = plVar1;
        }
        else {
          iVar22 = *piVar2;
          plVar27 = plVar1;
          plVar30 = plVar34;
          do {
            bVar16 = *(uint *)(plVar30 + 4) < (uint)piVar2[1];
            if (*(int *)((long)plVar30 + 0x1c) != iVar22) {
              bVar16 = *(int *)((long)plVar30 + 0x1c) < iVar22;
            }
            lVar29 = 8;
            if (!bVar16) {
              lVar29 = 0;
              plVar27 = plVar30;
            }
            plVar30 = *(long **)((long)plVar30 + lVar29);
          } while (plVar30 != (long *)0x0);
          if (plVar27 == plVar1) goto LAB_009b0bf8;
          bVar16 = (uint)piVar2[1] < *(uint *)(plVar27 + 4);
          if (iVar22 != *(int *)((long)plVar27 + 0x1c)) {
            bVar16 = iVar22 < *(int *)((long)plVar27 + 0x1c);
          }
          if (bVar16) goto LAB_009b0bf8;
        }
        if (plVar34 != (long *)0x0) {
          iVar22 = *(int *)(*(long *)(lVar31 + 0x360) + (long)iVar23 * 0xc0 + 0xa8);
          uVar21 = *(uint *)(*(long *)(lVar31 + 0x360) + (long)iVar23 * 0xc0 + 0xac);
          plVar30 = plVar1;
          do {
            bVar16 = *(uint *)(plVar34 + 4) < uVar21;
            if (*(int *)((long)plVar34 + 0x1c) != iVar22) {
              bVar16 = *(int *)((long)plVar34 + 0x1c) < iVar22;
            }
            lVar31 = 8;
            if (!bVar16) {
              lVar31 = 0;
              plVar30 = plVar34;
            }
            plVar34 = *(long **)((long)plVar34 + lVar31);
          } while (plVar34 != (long *)0x0);
          if (plVar30 != plVar1) {
            bVar16 = uVar21 < *(uint *)(plVar30 + 4);
            if (iVar22 != *(int *)((long)plVar30 + 0x1c)) {
              bVar16 = iVar22 < *(int *)((long)plVar30 + 0x1c);
            }
            if (((!bVar16) && (plVar27 != plVar1)) && (plVar30 != plVar1)) {
              lVar28 = *(long *)(param_1 + 0x20);
              lVar29 = *(long *)(param_1 + 0xb0) + (long)*(int *)((long)plVar30 + 0x24) * 0x50;
              dVar53 = *(double *)(lVar29 + 0x38);
              dVar75 = *(double *)(lVar29 + 0x40);
              dVar62 = *(double *)(lVar29 + 0x30);
              lVar31 = *(long *)(param_1 + 0xb0) + (long)*(int *)((long)plVar27 + 0x24) * 0x50;
              dVar44 = *(double *)(lVar31 + 0x38);
              dVar78 = *(double *)(lVar31 + 0x40);
              dVar71 = *(double *)(lVar29 + 0x10);
              dVar43 = *(double *)(lVar29 + 0x18);
              auVar63 = *(undefined1 (*) [16])(lVar29 + 0x30);
              dVar45 = *(double *)(lVar31 + 0x30);
              dVar70 = -*(double *)(lVar29 + 0x20);
              dVar76 = *(double *)(lVar31 + 0x10);
              dVar85 = *(double *)(lVar31 + 0x18);
              dVar80 = *(double *)(lVar31 + 0x20);
              dVar82 = *(double *)(lVar31 + 0x28);
              auVar74 = *(undefined1 (*) [16])(lVar31 + 0x30);
              dVar72 = *(double *)(lVar29 + 0x28);
                    /* try { // try from 009b0cfc to 009b0d07 has its CatchHandler @ 009b0f7c */
              iVar23 = (**(code **)(*(long *)(lVar28 + 0x380) + 0x30))(lVar28 + 0x380,&local_d0);
              dVar71 = -dVar71;
              dVar43 = -dVar43;
              dVar52 = SQRT(dVar70 * dVar70 + dVar71 * dVar71 + dVar72 * dVar72 + dVar43 * dVar43);
              dVar71 = dVar71 / dVar52;
              dVar43 = dVar43 / dVar52;
              dVar70 = dVar70 / dVar52;
              dVar72 = dVar72 / dVar52;
              dVar56 = dVar75 * dVar71 - dVar62 * dVar70;
              dVar52 = dVar53 * dVar70 - dVar75 * dVar43;
              dVar73 = dVar62 * dVar43 - dVar53 * dVar71;
              dVar53 = dVar78 * dVar43 - dVar44 * dVar70;
              dVar84 = dVar44 * dVar71 - dVar45 * dVar43;
              dVar44 = dVar45 * dVar70 - dVar78 * dVar71;
              dVar81 = ((dVar82 * dVar72 - dVar76 * dVar71) - dVar85 * dVar43) - dVar80 * dVar70;
              dVar79 = (dVar80 * dVar72 + dVar82 * dVar70 + dVar85 * dVar71) - dVar76 * dVar43;
              dVar52 = dVar52 + dVar52;
              dVar56 = dVar56 + dVar56;
              dVar45 = (dVar76 * dVar72 + dVar82 * dVar71 + dVar80 * dVar43) - dVar85 * dVar70;
              dVar76 = (dVar85 * dVar72 + dVar82 * dVar43 + dVar76 * dVar70) - dVar80 * dVar71;
              dVar53 = dVar53 + dVar53;
              dVar44 = dVar44 + dVar44;
              dVar73 = dVar73 + dVar73;
              dVar84 = dVar84 + dVar84;
              dVar62 = SQRT(dVar79 * dVar79 + dVar45 * dVar45 + dVar81 * dVar81 + dVar76 * dVar76);
              lVar31 = *(long *)(lVar28 + 0x3d8) + (long)iVar23 * 0x40;
              fVar39 = (float)(dVar45 / dVar62);
              *(ulong *)(lVar31 + 0x20) =
                   CONCAT44((float)(-auVar63._8_8_ + dVar72 * dVar56 +
                                    (dVar70 * dVar52 - dVar73 * dVar71) +
                                   auVar74._8_8_ + dVar72 * dVar44 +
                                   (dVar70 * dVar53 - dVar84 * dVar71)),
                            (float)(-auVar63._0_8_ + dVar72 * dVar52 +
                                    (dVar43 * dVar73 - dVar70 * dVar56) +
                                   auVar74._0_8_ + dVar72 * dVar53 +
                                   (dVar43 * dVar84 - dVar70 * dVar44)));
              fVar36 = (float)(dVar76 / dVar62);
              fVar40 = (float)(dVar79 / dVar62);
              fVar38 = (float)(dVar81 / dVar62);
              auVar47._0_4_ = fVar39 * fVar39;
              auVar47._4_4_ = fVar36 * fVar36;
              auVar47._8_4_ = fVar40 * fVar40;
              auVar47._12_4_ = fVar38 * fVar38;
              auVar63 = NEON_ext(auVar47,auVar47,8,1);
              fVar57 = SQRT(auVar47._0_4_ + auVar47._4_4_ + auVar63._0_4_ + auVar63._4_4_);
              auVar48._0_8_ = CONCAT44(fVar36 / fVar57,fVar39 / fVar57);
              auVar48._8_4_ = fVar40 / fVar57;
              auVar48._12_4_ = fVar38 / fVar57;
              *(long *)(lVar31 + 0x18) = auVar48._8_8_;
              *(undefined8 *)(lVar31 + 0x10) = auVar48._0_8_;
              *(float *)(lVar31 + 0x28) =
                   (float)((dVar72 * dVar73 - dVar75) + (dVar71 * dVar56 - dVar43 * dVar52) +
                          dVar78 + dVar84 * dVar72 + (dVar71 * dVar44 - dVar43 * dVar53));
            }
          }
        }
      }
    }
    puVar17 = PTR_DAT_0199b510;
    piVar33 = local_c0;
    local_c0 = piVar20;
    PTR_DAT_0199b510 = puVar19;
  }
joined_r0x009b0ef8:
  if (local_c8 != (int *)0x0) {
    local_c0 = local_c8;
    free(local_c8);
  }
  return;
}


// ==== 009e5a58  FUN_009e5a58  size=7304

void FUN_009e5a58(long param_1,long *param_2,long *param_3,long *param_4)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  long lVar6;
  bool bVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined *puVar10;
  undefined *puVar11;
  undefined8 *****pppppuVar12;
  undefined4 uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  long lVar17;
  long lVar18;
  undefined8 ****ppppuVar19;
  undefined8 uVar20;
  long lVar21;
  long lVar22;
  undefined8 *puVar23;
  undefined8 *puVar24;
  code *pcVar25;
  uint *puVar26;
  undefined8 *****pppppuVar27;
  long lVar28;
  long *plVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  uint *puVar32;
  uint *puVar33;
  int iVar34;
  ulong uVar35;
  uint *puVar36;
  undefined8 *puVar37;
  uint *puVar38;
  undefined8 *****pppppuVar39;
  ulong uVar40;
  ulong uVar41;
  long *plVar42;
  int *piVar43;
  long lVar44;
  undefined8 ****ppppuVar45;
  long *plVar46;
  ulong uVar47;
  int *piVar48;
  undefined8 uVar49;
  undefined8 uVar50;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 ****local_220;
  undefined8 ****local_218;
  long local_210;
  int local_208;
  uint uStack_204;
  undefined8 local_200;
  long local_1f8;
  undefined1 *local_1f0;
  long *plStack_1e8;
  int local_1e0;
  int iStack_1dc;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined1 auStack_1c0 [8];
  long *local_1b8;
  undefined1 auStack_1a8 [8];
  undefined8 local_1a0;
  undefined8 local_190;
  long alStack_170 [4];
  long *local_150;
  uint local_140;
  uint uStack_13c;
  undefined4 local_138;
  long local_130;
  uint *local_120 [4];
  uint **local_100;
  undefined8 local_f0;
  long local_e8;
  long local_e0;
  long alStack_d0 [4];
  long *local_b0;
  undefined8 local_a0;
  long *local_80;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  FUN_009e794c();
  lVar22 = *param_3;
  lVar21 = param_3[1] - lVar22;
  local_f0 = lVar21 >> 3;
  if ((lVar21 == -8) || ((lVar22 == 0 && (local_e8 = 0, lVar21 != 0)))) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  piVar48 = (int *)(param_1 + 0x3a0);
  local_e8 = lVar22;
  FUN_009e7a34(param_2,&local_f0,param_4,piVar48,param_1 + 0x3a4,param_1 + 0x3a8,param_1 + 0x3ac,
               param_1 + 0x3b0,param_1 + 0x3b4);
  plVar46 = (long *)(param_1 + 0xd0);
  lVar22 = *plVar46;
  uVar35 = param_3[1] - *param_3;
  uVar47 = (long)(uVar35 * 0x20000000) >> 0x20;
  lVar21 = (long)(uVar35 * 0x20000000) >> 0x1d;
  if ((ulong)(*(long *)(param_1 + 0xe0) - lVar22 >> 3) < uVar47) {
    lVar28 = *(long *)(param_1 + 0xd8);
    lVar17 = FUN_009b1504(*(undefined8 *)(param_1 + 0xe8),lVar21,4);
    puVar31 = *(undefined8 **)(param_1 + 0xd0);
    puVar23 = *(undefined8 **)(param_1 + 0xd8);
    puVar24 = (undefined8 *)(lVar17 + (lVar28 - lVar22));
    puVar30 = puVar24;
    while (puVar23 != puVar31) {
      puVar23 = puVar23 + -1;
      puVar30 = puVar30 + -1;
      *puVar30 = *puVar23;
      *puVar23 = 0xffffffffffffffff;
    }
    *(undefined8 **)(param_1 + 0xd0) = puVar30;
    *(undefined8 **)(param_1 + 0xd8) = puVar24;
    *(ulong *)(param_1 + 0xe0) = lVar17 + uVar47 * 8;
  }
  plVar29 = (long *)(param_1 + 0xb0);
  lVar22 = *plVar29;
  if ((ulong)(*(long *)(param_1 + 0xc0) - lVar22 >> 3) < uVar47) {
    lVar17 = *(long *)(param_1 + 0xb8);
    lVar21 = FUN_009b1504(*(undefined8 *)(param_1 + 200),lVar21,4);
    puVar31 = *(undefined8 **)(param_1 + 0xb0);
    puVar23 = *(undefined8 **)(param_1 + 0xb8);
    puVar24 = (undefined8 *)(lVar21 + (lVar17 - lVar22));
    puVar30 = puVar24;
    while (puVar23 != puVar31) {
      puVar23 = puVar23 + -1;
      puVar30 = puVar30 + -1;
      *puVar30 = *puVar23;
      *puVar23 = 0xffffffffffffffff;
    }
    *(undefined8 **)(param_1 + 0xb0) = puVar30;
    *(undefined8 **)(param_1 + 0xb8) = puVar24;
    *(ulong *)(param_1 + 0xc0) = lVar21 + uVar47 * 8;
  }
  puVar24 = (undefined8 *)param_3[1];
  if ((undefined8 *)*param_3 != puVar24) {
    puVar23 = *(undefined8 **)(param_1 + 0xd8);
    puVar31 = (undefined8 *)*param_3;
    do {
      while (*(undefined8 **)(param_1 + 0xe0) <= puVar23) {
        puVar30 = (undefined8 *)*plVar46;
        lVar22 = (long)puVar23 - (long)puVar30 >> 3;
        uVar47 = lVar22 + 1;
        if (uVar47 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(plVar46);
        }
        lVar21 = (long)*(undefined8 **)(param_1 + 0xe0) - (long)puVar30;
        uVar40 = lVar21 >> 2;
        if (uVar47 <= uVar40) {
          uVar47 = uVar40;
        }
        if (0xffffffffffffffe < (ulong)(lVar21 >> 3)) {
          uVar47 = 0x1fffffffffffffff;
        }
        if (uVar47 == 0) {
          lVar21 = 0;
        }
        else {
          lVar21 = FUN_009b1504(*(undefined8 *)(param_1 + 0xe8),uVar47 << 3,4);
          puVar30 = *(undefined8 **)(param_1 + 0xd0);
          puVar23 = *(undefined8 **)(param_1 + 0xd8);
        }
        puVar1 = (undefined8 *)(lVar21 + lVar22 * 8);
        *puVar1 = *puVar31;
        puVar37 = puVar1;
        while (puVar23 != puVar30) {
          puVar23 = puVar23 + -1;
          puVar37 = puVar37 + -1;
          *puVar37 = *puVar23;
          *puVar23 = 0xffffffffffffffff;
        }
        *(undefined8 **)(param_1 + 0xd0) = puVar37;
        *(undefined8 **)(param_1 + 0xd8) = puVar1 + 1;
        *(ulong *)(param_1 + 0xe0) = lVar21 + uVar47 * 8;
        puVar31 = puVar31 + 1;
        puVar23 = puVar1 + 1;
        if (puVar31 == puVar24) goto LAB_009e5cbc;
      }
      puVar30 = puVar31 + 1;
      *puVar23 = *puVar31;
      *(undefined8 **)(param_1 + 0xd8) = puVar23 + 1;
      puVar23 = puVar23 + 1;
      puVar31 = puVar30;
    } while (puVar30 != puVar24);
  }
LAB_009e5cbc:
  if (0 < (int)(uVar35 >> 3)) {
    uVar47 = 0;
    do {
      if ((*(ulong *)(*param_4 + (uVar47 >> 3 & 0x1ffffffffffffff8)) >> (uVar47 & 0x3f) & 1) != 0) {
        puVar24 = *(undefined8 **)(param_1 + 0xb8);
        lVar22 = *param_3;
        if (puVar24 < *(undefined8 **)(param_1 + 0xc0)) {
          *puVar24 = *(undefined8 *)(lVar22 + uVar47 * 8);
          *(undefined8 **)(param_1 + 0xb8) = puVar24 + 1;
        }
        else {
          puVar31 = (undefined8 *)*plVar29;
          lVar21 = (long)puVar24 - (long)puVar31 >> 3;
          uVar40 = lVar21 + 1;
          if (uVar40 >> 0x3d != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_01914ba8(plVar29);
          }
          lVar17 = (long)*(undefined8 **)(param_1 + 0xc0) - (long)puVar31;
          uVar41 = lVar17 >> 2;
          if (uVar40 <= uVar41) {
            uVar40 = uVar41;
          }
          if (0xffffffffffffffe < (ulong)(lVar17 >> 3)) {
            uVar40 = 0x1fffffffffffffff;
          }
          if (uVar40 == 0) {
            lVar17 = 0;
          }
          else {
            lVar17 = FUN_009b1504(*(undefined8 *)(param_1 + 200),uVar40 << 3,4);
            puVar31 = *(undefined8 **)(param_1 + 0xb0);
            puVar24 = *(undefined8 **)(param_1 + 0xb8);
          }
          puVar23 = (undefined8 *)(lVar17 + lVar21 * 8);
          *puVar23 = *(undefined8 *)(lVar22 + uVar47 * 8);
          puVar30 = puVar23;
          while (puVar24 != puVar31) {
            puVar24 = puVar24 + -1;
            puVar30 = puVar30 + -1;
            *puVar30 = *puVar24;
            *puVar24 = 0xffffffffffffffff;
          }
          *(undefined8 **)(param_1 + 0xb0) = puVar30;
          *(undefined8 **)(param_1 + 0xb8) = puVar23 + 1;
          *(ulong *)(param_1 + 0xc0) = lVar17 + uVar40 * 8;
        }
      }
      uVar47 = uVar47 + 1;
    } while (uVar47 != (uVar35 >> 3 & 0xffffffff));
  }
  FUN_00745448(*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xb8),&local_f0);
  FUN_00745448(*(undefined8 *)(param_1 + 0xd0),*(undefined8 *)(param_1 + 0xd8),&local_f0);
  FUN_009e7e30(auStack_1a8,*(undefined8 *)(param_1 + 0xd0),*(undefined8 *)(param_1 + 0xd8),&local_f0
              );
                    /* try { // try from 009e5de8 to 009e5df3 has its CatchHandler @ 009e76f8 */
  FUN_009e7e30(auStack_1c0,*(undefined8 *)(param_1 + 0xb0),*(undefined8 *)(param_1 + 0xb8),&local_f0
              );
  lVar22 = *(long *)(param_1 + 0xf0);
  uVar47 = (ulong)*(int *)(param_1 + 0x3a4);
  if ((ulong)((*(long *)(param_1 + 0x100) - lVar22 >> 4) * -0x3333333333333333) < uVar47) {
    lVar44 = *(long *)(param_1 + 0xf8);
                    /* try { // try from 009e5e2c to 009e5feb has its CatchHandler @ 009e7708 */
    lVar18 = FUN_009b1504(*(undefined8 *)(param_1 + 0x108),uVar47 * 0x50,0x10);
    lVar17 = *(long *)(param_1 + 0xf0);
    lVar28 = *(long *)(param_1 + 0xf8);
    lVar44 = lVar44 - lVar22;
    lVar22 = lVar18 + lVar44;
    lVar21 = lVar22;
    if (lVar28 != lVar17) {
      lVar44 = lVar44 >> 4;
      lVar21 = 0;
      do {
        lVar2 = lVar28 + lVar21;
        lVar3 = lVar18 + lVar44 * 0x10 + lVar21;
        lVar21 = lVar21 + -0x50;
        *(undefined1 *)(lVar3 + -0x50) = *(undefined1 *)(lVar2 + -0x50);
        uVar50 = *(undefined8 *)(lVar2 + -0x40);
        uVar49 = *(undefined8 *)(lVar2 + -0x28);
        uVar20 = *(undefined8 *)(lVar2 + -0x30);
        *(undefined8 *)(lVar3 + -0x38) = *(undefined8 *)(lVar2 + -0x38);
        *(undefined8 *)(lVar3 + -0x40) = uVar50;
        *(undefined8 *)(lVar3 + -0x28) = uVar49;
        *(undefined8 *)(lVar3 + -0x30) = uVar20;
        uVar49 = *(undefined8 *)(lVar2 + -0x18);
        uVar20 = *(undefined8 *)(lVar2 + -0x20);
        *(undefined8 *)(lVar3 + -0x10) = *(undefined8 *)(lVar2 + -0x10);
        *(undefined8 *)(lVar3 + -0x18) = uVar49;
        *(undefined8 *)(lVar3 + -0x20) = uVar20;
      } while (lVar17 - lVar28 != lVar21);
      lVar21 = lVar18 + lVar44 * 0x10 + lVar21;
    }
    *(long *)(param_1 + 0xf0) = lVar21;
    *(long *)(param_1 + 0xf8) = lVar22;
    *(ulong *)(param_1 + 0x100) = lVar18 + uVar47 * 0x50;
  }
  lVar22 = *(long *)(param_1 + 0x308);
  uVar47 = (ulong)*(int *)(param_1 + 0x3ac);
  if ((ulong)(*(long *)(param_1 + 0x318) - lVar22 >> 2) < uVar47) {
    lVar17 = *(long *)(param_1 + 0x310);
    lVar21 = FUN_009b1504(*(undefined8 *)(param_1 + 800),uVar47 << 2,4);
    puVar32 = *(uint **)(param_1 + 0x308);
    puVar36 = *(uint **)(param_1 + 0x310);
    puVar33 = (uint *)(lVar21 + (lVar17 - lVar22));
    puVar26 = puVar33;
    while (puVar36 != puVar32) {
      puVar36 = puVar36 + -1;
      puVar26 = puVar26 + -1;
      *puVar26 = *puVar26 & 0x80000000 | *puVar36 & 0x7fffffff;
      *puVar36 = *puVar36 | 0x7fffffff;
    }
    *(uint **)(param_1 + 0x308) = puVar26;
    *(uint **)(param_1 + 0x310) = puVar33;
    *(ulong *)(param_1 + 0x318) = lVar21 + uVar47 * 4;
  }
  lVar22 = *(long *)(param_1 + 0x110);
  uVar47 = (ulong)*(int *)(param_1 + 0x3a8);
  if ((ulong)((*(long *)(param_1 + 0x120) - lVar22 >> 4) * -0x5555555555555555) < uVar47) {
    lVar17 = *(long *)(param_1 + 0x118);
    lVar21 = FUN_009b1504(*(undefined8 *)(param_1 + 0x128),uVar47 * 0x30,0x10);
    puVar5 = *(undefined1 **)(param_1 + 0x110);
    puVar4 = (undefined1 *)(lVar21 + (lVar17 - lVar22));
    puVar8 = *(undefined1 **)(param_1 + 0x118);
    puVar9 = puVar4;
    while (puVar8 != puVar5) {
      puVar9[-0x30] = puVar8[-0x30];
      uVar50 = *(undefined8 *)(puVar8 + -0x20);
      uVar49 = *(undefined8 *)(puVar8 + -8);
      uVar20 = *(undefined8 *)(puVar8 + -0x10);
      *(undefined8 *)(puVar9 + -0x18) = *(undefined8 *)(puVar8 + -0x18);
      *(undefined8 *)(puVar9 + -0x20) = uVar50;
      *(undefined8 *)(puVar9 + -8) = uVar49;
      *(undefined8 *)(puVar9 + -0x10) = uVar20;
      puVar8 = puVar8 + -0x30;
      puVar9 = puVar9 + -0x30;
    }
    lVar22 = uVar47 * 0x30;
    uVar47 = (ulong)*(int *)(param_1 + 0x3a8);
    *(undefined1 **)(param_1 + 0x110) = puVar9;
    *(undefined1 **)(param_1 + 0x118) = puVar4;
    *(long *)(param_1 + 0x120) = lVar21 + lVar22;
  }
  lVar22 = *(long *)(param_1 + 0x130);
  if ((ulong)(*(long *)(param_1 + 0x140) - lVar22 >> 5) < uVar47) {
    lVar17 = *(long *)(param_1 + 0x138);
    lVar21 = FUN_009b1504(*(undefined8 *)(param_1 + 0x148),uVar47 << 5,8);
    puVar5 = *(undefined1 **)(param_1 + 0x130);
    puVar4 = (undefined1 *)(lVar21 + (lVar17 - lVar22));
    puVar8 = *(undefined1 **)(param_1 + 0x138);
    puVar9 = puVar4;
    while (puVar8 != puVar5) {
      puVar9[-0x20] = puVar8[-0x20];
      uVar49 = *(undefined8 *)(puVar8 + -0x10);
      uVar20 = *(undefined8 *)(puVar8 + -0x18);
      *(undefined8 *)(puVar9 + -8) = *(undefined8 *)(puVar8 + -8);
      *(undefined8 *)(puVar9 + -0x10) = uVar49;
      *(undefined8 *)(puVar9 + -0x18) = uVar20;
      puVar8 = puVar8 + -0x20;
      puVar9 = puVar9 + -0x20;
    }
    *(undefined1 **)(param_1 + 0x130) = puVar9;
    *(undefined1 **)(param_1 + 0x138) = puVar4;
    *(ulong *)(param_1 + 0x140) = lVar21 + uVar47 * 0x20;
  }
  local_1d0 = 0xffffffffffffffff;
  local_1c8 = 0xffffffffffffffff;
                    /* try { // try from 009e6044 to 009e604f has its CatchHandler @ 009e76f4 */
  FUN_00cba09c(param_2,*plVar29,&local_1d0);
                    /* try { // try from 009e6054 to 009e60a7 has its CatchHandler @ 009e7704 */
  uVar13 = FUN_016deb68(param_2[0xc]);
  plVar46 = (long *)param_2[0x12];
  lVar22 = param_2[0xc];
  if (plVar46 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_2 + 0xe == plVar46) {
    local_120[0] = &local_140;
    (**(code **)(*plVar46 + 0x18))(plVar46,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar46 + 0x10))();
  }
  FUN_007da144(&local_f0,uVar13,lVar22,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar25 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_009e60e4:
    (*pcVar25)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar25 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_009e60e4;
  }
  local_140 = (uint)local_f0;
  uStack_13c = (uint)((ulong)local_f0 >> 0x20);
  local_138 = (undefined4)local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 009e6120 to 009e614b has its CatchHandler @ 009e76f0 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  lVar22 = local_e0;
  uVar13 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 009e6174 to 009e619f has its CatchHandler @ 009e76ec */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007da144(&local_190,uVar13,lVar22,&local_a0);
  if (&local_a0 == local_80) {
    pcVar25 = *(code **)(*local_80 + 0x20);
LAB_009e61dc:
    (*pcVar25)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar25 = *(code **)(*local_80 + 0x28);
    goto LAB_009e61dc;
  }
  if (local_140 != (uint)local_190) {
    do {
      local_a0 = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 009e6244 to 009e624f has its CatchHandler @ 009e77dc */
      iVar14 = (**(code **)(*param_2 + 0x30))(param_2,&local_a0);
      if (*(char *)(param_2[0x14] + (long)iVar14 * 0xd0 + 0xc2) != '\0') {
        local_220 = *(undefined8 *****)(param_2[0x14] + (long)iVar14 * 0xd0 + 0x80);
                    /* try { // try from 009e627c to 009e6287 has its CatchHandler @ 009e772c */
        iVar14 = (**(code **)(param_2[0x3c] + 0x38))(param_2 + 0x3c,&local_220);
        local_1f8 = *(long *)(param_2[0x52] + (long)iVar14 * 0x150 + 0x70);
        local_1d8 = local_1d0;
                    /* try { // try from 009e62a4 to 009e62b3 has its CatchHandler @ 009e7730 */
        uVar47 = FUN_00cbad20(param_2,&local_1f8,&local_1d8);
        if ((uVar47 & 1) != 0) {
          local_1c8 = local_a0;
        }
      }
                    /* try { // try from 009e62c8 to 009e6303 has its CatchHandler @ 009e7800 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_1f8 = CONCAT44(local_1f8._4_4_,local_140);
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 009e76cc to 009e76cf has its CatchHandler @ 009e771c */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_1f8);
        uStack_13c = (uint)local_a0;
        local_138 = (undefined4)(local_a0 >> 0x20);
      }
    } while (local_140 != (uint)local_190);
  }
  if (alStack_170 == local_150) {
    pcVar25 = *(code **)(*local_150 + 0x20);
LAB_009e631c:
    (*pcVar25)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar25 = *(code **)(*local_150 + 0x28);
    goto LAB_009e631c;
  }
  if (local_120 == local_100) {
    pcVar25 = *(code **)(*local_100 + 8);
LAB_009e634c:
    (*pcVar25)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar25 = *(code **)(*local_100 + 10);
    goto LAB_009e634c;
  }
  if (alStack_d0 == local_b0) {
    pcVar25 = *(code **)(*local_b0 + 0x20);
LAB_009e637c:
    (*pcVar25)();
  }
  else if (local_b0 != (long *)0x0) {
    pcVar25 = *(code **)(*local_b0 + 0x28);
    goto LAB_009e637c;
  }
  puVar10 = PTR_DAT_0199ab30;
  lVar22 = *(long *)(param_1 + 0xb0);
  lVar17 = *(long *)(param_1 + 0xb8);
  puVar24 = (undefined8 *)(param_1 + 0x308);
  lVar21 = lVar22;
  if (lVar22 != lVar17) {
    plVar46 = param_2 + 0x56;
    do {
                    /* try { // try from 009e63d0 to 009e63db has its CatchHandler @ 009e77f4 */
      iVar14 = (**(code **)(*plVar46 + 0x30))(plVar46,lVar22);
      lVar21 = param_2[0x6c];
      if (((*PTR_DAT_0199ab28 & 1) == 0) && (iVar34 = FUN_0192134c(PTR_DAT_0199ab28), iVar34 != 0))
      {
        *(undefined8 *)puVar10 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199ab28);
      }
      lVar21 = lVar21 + (long)iVar14 * 0xc0;
      piVar43 = (int *)(lVar21 + 0x9c);
      iVar14 = *piVar43;
      iVar34 = *(int *)(lVar21 + 0xa0);
      if (iVar14 != *(int *)puVar10) goto LAB_009e6418;
      while (iVar34 != *(int *)(puVar10 + 4)) {
LAB_009e6418:
        do {
                    /* try { // try from 009e6420 to 009e642b has its CatchHandler @ 009e78d4 */
          uVar47 = (**(code **)(*param_2 + 0x38))(param_2,&local_1c8);
          uVar15 = (uint)uVar47;
          if ((((int)uVar15 < 0) || (*(uint *)((long)param_2 + 0x3c) <= uVar15)) ||
             ((*(ulong *)(param_2[4] + (ulong)(uVar15 >> 6) * 8) >> (uVar47 & 0x3f) & 1) == 0)) {
LAB_009e64ac:
            if (*(char *)(param_1 + 0xb) != '\0') {
                    /* try { // try from 009e64bc to 009e64c7 has its CatchHandler @ 009e78bc */
              iVar16 = (**(code **)(*plVar46 + 0x30))(plVar46,lVar22);
              if ((*(int *)(param_2[0x6c] + (long)iVar16 * 0xc0 + 0xa8) == iVar14) &&
                 (*(int *)(param_2[0x6c] + (long)iVar16 * 0xc0 + 0xac) == iVar34))
              goto LAB_009e64f4;
            }
            uVar20 = 0;
          }
          else {
            if (*(int *)(param_2[8] + (long)(int)local_1c8 * 4) != local_1c8._4_4_)
            goto LAB_009e64ac;
                    /* try { // try from 009e6470 to 009e647b has its CatchHandler @ 009e78a4 */
            iVar16 = (**(code **)(*param_2 + 0x38))(param_2,&local_1c8);
            if ((iVar14 != *(int *)(param_2[0x14] + (long)iVar16 * 0xd0 + 0x80)) ||
               (iVar34 != *(int *)(param_2[0x14] + (long)iVar16 * 0xd0 + 0x84))) goto LAB_009e64ac;
LAB_009e64f4:
            uVar20 = 1;
            *piVar48 = *piVar48 + -1;
          }
                    /* try { // try from 009e6514 to 009e6523 has its CatchHandler @ 009e78d4 */
          local_1e0 = iVar14;
          iStack_1dc = iVar34;
          FUN_009e7f14(param_1,param_2,&local_1e0,uVar20);
          piVar43 = (int *)(param_2[0x47] + (long)*piVar43 * 8);
          iVar14 = *piVar43;
          iVar34 = piVar43[1];
        } while (iVar14 != *(int *)puVar10);
      }
                    /* try { // try from 009e654c to 009e6557 has its CatchHandler @ 009e77ec */
      iVar14 = (**(code **)(*plVar46 + 0x30))(plVar46,lVar22);
      local_f0 = *(long *)(param_2[0x6c] + (long)iVar14 * 0xc0 + 0xa8);
                    /* try { // try from 009e6578 to 009e6583 has its CatchHandler @ 009e77f0 */
      iVar14 = (**(code **)(param_2[0x3c] + 0x30))(param_2 + 0x3c,&local_f0);
      puVar33 = (uint *)PTR_DAT_0199aaf0;
      lVar21 = param_2[0x52];
      if (((*PTR_DAT_0199aae8 & 1) == 0) && (iVar34 = FUN_0192134c(PTR_DAT_0199aae8), iVar34 != 0))
      {
        *puVar33 = *puVar33 | 0x7fffffff;
        FUN_01921464(PTR_DAT_0199aae8);
      }
      for (puVar36 = (uint *)(lVar21 + (long)iVar14 * 0x150 + 0xa4);
          ((*puVar33 ^ *puVar36) & 0x7fffffff) != 0;
          puVar36 = (uint *)(param_2[0xc9] + ((ulong)*puVar36 & 0x1fffff) * 4)) {
        local_140 = *puVar36 & 0x7fffffff;
                    /* try { // try from 009e65fc to 009e6607 has its CatchHandler @ 009e78c4 */
        iVar14 = (**(code **)(param_2[0xbe] + 0x30))(param_2 + 0xbe,&local_140);
        if (*(char *)(param_2[0xcd] + (long)iVar14 * 0xb0 + 0xad) == '\0') {
          puVar26 = *(uint **)(param_1 + 0x310);
          if (puVar26 < *(uint **)(param_1 + 0x318)) {
            *puVar26 = *puVar26 & 0x80000000 | local_140 & 0x7fffffff;
            *(uint **)(param_1 + 0x310) = puVar26 + 1;
          }
          else {
            puVar33 = (uint *)*puVar24;
            lVar21 = (long)puVar26 - (long)puVar33 >> 2;
            uVar47 = lVar21 + 1;
            if (uVar47 >> 0x3e != 0) {
                    /* try { // try from 009e7698 to 009e769f has its CatchHandler @ 009e78a0 */
                    /* WARNING: Subroutine does not return */
              FUN_01914ba8(puVar24);
            }
            lVar28 = (long)*(uint **)(param_1 + 0x318) - (long)puVar33;
            uVar35 = lVar28 >> 1;
            if (uVar47 <= uVar35) {
              uVar47 = uVar35;
            }
            if (0x1ffffffffffffffe < (ulong)(lVar28 >> 2)) {
              uVar47 = 0x3fffffffffffffff;
            }
            if (uVar47 == 0) {
              lVar28 = 0;
            }
            else {
                    /* try { // try from 009e6674 to 009e667b has its CatchHandler @ 009e789c */
              lVar28 = FUN_009b1504(*(undefined8 *)(param_1 + 800),uVar47 << 2,4);
              puVar33 = *(uint **)(param_1 + 0x308);
              puVar26 = *(uint **)(param_1 + 0x310);
            }
            puVar32 = (uint *)(lVar28 + lVar21 * 4);
            *puVar32 = *puVar32 & 0x80000000 | local_140 & 0x7fffffff;
            puVar38 = puVar32;
            while (puVar26 != puVar33) {
              puVar26 = puVar26 + -1;
              puVar38 = puVar38 + -1;
              *puVar38 = *puVar38 & 0x80000000 | *puVar26 & 0x7fffffff;
              *puVar26 = *puVar26 | 0x7fffffff;
            }
            *(uint **)(param_1 + 0x308) = puVar38;
            *(uint **)(param_1 + 0x310) = puVar32 + 1;
            *(ulong *)(param_1 + 0x318) = lVar28 + uVar47 * 4;
            puVar33 = (uint *)PTR_DAT_0199aaf0;
          }
        }
      }
      lVar22 = lVar22 + 8;
    } while (lVar22 != lVar17);
    lVar22 = *(long *)(param_1 + 0xb8);
    lVar21 = *(long *)(param_1 + 0xb0);
  }
  puVar11 = PTR_DAT_0199b7a8;
  local_1f0 = auStack_1a8;
  local_1f8 = param_1;
  plStack_1e8 = param_2;
  if (lVar21 != lVar22) {
    do {
                    /* try { // try from 009e679c to 009e67a7 has its CatchHandler @ 009e77e4 */
      iVar14 = (**(code **)(param_2[0x56] + 0x30))(param_2 + 0x56,lVar21);
      local_f0 = *(long *)(param_2[0x6c] + (long)iVar14 * 0xc0 + 0xa8);
                    /* try { // try from 009e67c4 to 009e67cf has its CatchHandler @ 009e77e8 */
      iVar14 = (**(code **)(param_2[0x3c] + 0x30))(param_2 + 0x3c,&local_f0);
      lVar17 = param_2[0x52];
      if (((*PTR_DAT_0199b7b0 & 1) == 0) && (iVar34 = FUN_0192134c(PTR_DAT_0199b7b0), iVar34 != 0))
      {
        *(undefined8 *)puVar11 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199b7b0);
      }
      puVar33 = (uint *)(lVar17 + (long)iVar14 * 0x150 + 0x110);
      while( true ) {
        if ((*puVar33 == *(uint *)puVar11) && (puVar33[1] == *(uint *)(puVar11 + 4))) break;
                    /* try { // try from 009e6838 to 009e6843 has its CatchHandler @ 009e78cc */
        local_140 = *puVar33;
        uStack_13c = puVar33[1];
        iVar14 = (**(code **)(param_2[0x7e] + 0x30))(param_2 + 0x7e,&local_140);
        local_190 = *(undefined8 *)(param_2[0x8c] + (long)iVar14 * 0x120 + 0x30);
                    /* try { // try from 009e6858 to 009e6883 has its CatchHandler @ 009e78d0 */
        uVar47 = FUN_009e858c(&local_1f8,&local_190);
        if ((uVar47 & 1) != 0) {
          local_200 = local_190;
          FUN_009e7f14(param_1,param_2,&local_200,1);
        }
        puVar33 = (uint *)(param_2[0x89] + (long)(int)*puVar33 * 8);
      }
      lVar21 = lVar21 + 8;
    } while (lVar21 != lVar22);
  }
  if (*(char *)(param_1 + 10) != '\0') {
    piVar48 = *(int **)(param_1 + 0xd0);
    piVar43 = *(int **)(param_1 + 0xd8);
    if (piVar48 != piVar43) {
      plVar46 = param_2 + 0x3c;
LAB_009e68f8:
      if (local_1b8 != (long *)0x0) {
        iVar14 = *piVar48;
        plVar29 = local_1b8;
        do {
          iVar34 = *(int *)((long)plVar29 + 0x1c);
          bVar7 = (uint)piVar48[1] < *(uint *)(plVar29 + 4);
          if (iVar14 != iVar34) {
            bVar7 = iVar14 < iVar34;
          }
          if (!bVar7) {
            bVar7 = *(uint *)(plVar29 + 4) < (uint)piVar48[1];
            if (iVar14 != iVar34) {
              bVar7 = iVar34 < iVar14;
            }
            if (!bVar7) goto LAB_009e68e8;
            plVar29 = plVar29 + 1;
          }
          plVar29 = (long *)*plVar29;
        } while (plVar29 != (long *)0x0);
      }
                    /* try { // try from 009e6960 to 009e696b has its CatchHandler @ 009e7724 */
      iVar14 = (**(code **)(param_2[0x56] + 0x30))(param_2 + 0x56,piVar48);
      lVar22 = param_2[0x6c] + (long)iVar14 * 0xc0;
      puVar33 = (uint *)(lVar22 + 0xa8);
      local_140 = *puVar33;
      uStack_13c = *(uint *)(lVar22 + 0xac);
      local_f0 = *(long *)puVar33;
                    /* try { // try from 009e6994 to 009e699f has its CatchHandler @ 009e7720 */
      iVar14 = (**(code **)(*plVar46 + 0x38))(plVar46,&local_140);
      lVar22 = param_2[0x52];
      if (((*PTR_DAT_0199b7b0 & 1) == 0) && (iVar34 = FUN_0192134c(PTR_DAT_0199b7b0), iVar34 != 0))
      {
        *(undefined8 *)puVar11 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199b7b0);
      }
      puVar33 = (uint *)(lVar22 + (long)iVar14 * 0x150 + 0x110);
      while( true ) {
        if ((*puVar33 == *(uint *)puVar11) && (puVar33[1] == *(uint *)(puVar11 + 4))) break;
                    /* try { // try from 009e6a04 to 009e6a0f has its CatchHandler @ 009e78b4 */
        local_140 = *puVar33;
        uStack_13c = puVar33[1];
        iVar14 = (**(code **)(param_2[0x7e] + 0x30))(param_2 + 0x7e,&local_140);
        local_190 = *(undefined8 *)(param_2[0x8c] + (long)iVar14 * 0x120 + 0x30);
                    /* try { // try from 009e6a2c to 009e6a37 has its CatchHandler @ 009e78b0 */
        uVar47 = (**(code **)(*plVar46 + 0x30))(plVar46,&local_190);
        uVar15 = (uint)uVar47;
        if ((-1 < (int)uVar15) &&
           ((uVar15 < *(uint *)((long)param_2 + 0x21c) &&
            ((*(ulong *)(param_2[0x40] + (ulong)(uVar15 >> 6) * 8) >> (uVar47 & 0x3f) & 1) != 0))))
        {
          iVar14 = *(int *)(param_2[0x44] + (long)(int)(uint)local_190 * 4);
          if (iVar14 == local_190._4_4_) {
            local_a0 = CONCAT44(iVar14,(uint)local_190);
                    /* try { // try from 009e6a84 to 009e6a8f has its CatchHandler @ 009e77fc */
            iVar14 = (**(code **)(*plVar46 + 0x38))(plVar46,&local_a0);
            if (local_1b8 != (long *)0x0) {
              lVar22 = param_2[0x52] + (long)iVar14 * 0x150;
              iVar14 = *(int *)(lVar22 + 0x70);
              uVar15 = *(uint *)(lVar22 + 0x74);
              plVar29 = local_1b8;
              do {
                iVar34 = *(int *)((long)plVar29 + 0x1c);
                bVar7 = uVar15 < *(uint *)(plVar29 + 4);
                if (iVar14 != iVar34) {
                  bVar7 = iVar14 < iVar34;
                }
                if (!bVar7) {
                  bVar7 = *(uint *)(plVar29 + 4) < uVar15;
                  if (iVar14 != iVar34) {
                    bVar7 = iVar34 < iVar14;
                  }
                  if (!bVar7) {
                    plVar29 = *(long **)(param_1 + 0x2e0);
                    goto joined_r0x009e6b04;
                  }
                  plVar29 = plVar29 + 1;
                }
                plVar29 = (long *)*plVar29;
              } while (plVar29 != (long *)0x0);
            }
          }
        }
        puVar33 = (uint *)(param_2[0x89] + (long)(int)*puVar33 * 8);
      }
      goto LAB_009e68e8;
    }
  }
LAB_009e6d58:
                    /* try { // try from 009e6d60 to 009e6d67 has its CatchHandler @ 009e770c */
  FUN_00a00238(*(undefined8 *)(param_1 + 0x308),*(undefined8 *)(param_1 + 0x310),&local_f0);
  if (*(char *)(param_1 + 6) == '\0') goto LAB_009e7434;
  local_218 = (undefined8 *****)0x0;
  local_210 = 0;
  local_220 = &local_218;
                    /* try { // try from 009e6d84 to 009e6dd7 has its CatchHandler @ 009e7700 */
  uVar13 = FUN_016deb68(param_2[0x4a]);
  plVar46 = (long *)param_2[0x50];
  lVar22 = param_2[0x4a];
  if (plVar46 == (long *)0x0) {
    local_120[0] = (uint *)0x0;
  }
  else if (param_2 + 0x4c == plVar46) {
    local_120[0] = &local_140;
    (**(code **)(*plVar46 + 0x18))(plVar46,&local_140);
  }
  else {
    local_120[0] = (uint *)(**(code **)(*plVar46 + 0x10))();
  }
  FUN_007291b0(&local_f0,uVar13,lVar22,&local_140);
  if (&local_140 == local_120[0]) {
    pcVar25 = *(code **)(*(long *)local_120[0] + 0x20);
LAB_009e6e14:
    (*pcVar25)();
  }
  else if (local_120[0] != (uint *)0x0) {
    pcVar25 = *(code **)(*(long *)local_120[0] + 0x28);
    goto LAB_009e6e14;
  }
  local_140 = (uint)local_f0;
  uStack_13c = (uint)((ulong)local_f0 >> 0x20);
  local_138 = (undefined4)local_e8;
  local_130 = local_e0;
  if (local_b0 == (long *)0x0) {
    local_100 = (uint **)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_100 = local_120;
    (**(code **)(*local_b0 + 0x18))();
  }
  else {
                    /* try { // try from 009e6e50 to 009e6e7b has its CatchHandler @ 009e76e4 */
    local_100 = (uint **)(**(code **)(*local_b0 + 0x10))();
  }
  uVar13 = *(undefined4 *)(local_e0 + 0x34);
  if (local_b0 == (long *)0x0) {
    local_80 = (long *)0x0;
  }
  else if (alStack_d0 == local_b0) {
    local_80 = &local_a0;
    (**(code **)(*local_b0 + 0x18))(local_b0,&local_a0);
  }
  else {
                    /* try { // try from 009e6ea4 to 009e6ecf has its CatchHandler @ 009e76e0 */
    local_80 = (long *)(**(code **)(*local_b0 + 0x10))();
  }
  FUN_007291b0(&local_190,uVar13,local_e0,&local_a0);
  if (&local_a0 == local_80) {
    pcVar25 = *(code **)(*local_80 + 0x20);
LAB_009e6f0c:
    (*pcVar25)();
  }
  else if (local_80 != (long *)0x0) {
    pcVar25 = *(code **)(*local_80 + 0x28);
    goto LAB_009e6f0c;
  }
  if (local_140 != (uint)local_190) {
    plVar46 = param_2 + 0x3c;
    do {
      local_a0 = CONCAT44(local_138,uStack_13c);
                    /* try { // try from 009e6f84 to 009e6f8f has its CatchHandler @ 009e7728 */
      iVar14 = (**(code **)(*plVar46 + 0x30))(plVar46,&local_a0);
      if (*(int *)(param_2[0x52] + (long)iVar14 * 0x150 + 0x11c) != -1) {
                    /* try { // try from 009e6fb0 to 009e7087 has its CatchHandler @ 009e773c */
        iVar14 = (**(code **)(*plVar46 + 0x30))(plVar46,&local_a0);
        iVar14 = (**(code **)(param_2[0x8f] + 0x30))
                           (param_2 + 0x8f,param_2[0x52] + (long)iVar14 * 0x150 + 0x11c);
        piVar48 = (int *)(param_2[0x97] + (long)iVar14 * 400 + 0x30);
        pppppuVar39 = &local_218;
        pppppuVar27 = &local_218;
        if ((undefined8 *****)local_218 != (undefined8 *****)0x0) {
          iVar34 = *piVar48;
          uVar15 = *(uint *)(param_2[0x97] + (long)iVar14 * 400 + 0x34);
          pppppuVar12 = (undefined8 *****)local_218;
          do {
            while( true ) {
              pppppuVar39 = pppppuVar12;
              iVar14 = *(int *)((long)pppppuVar39 + 0x1c);
              bVar7 = uVar15 < *(uint *)(pppppuVar39 + 4);
              if (iVar34 != iVar14) {
                bVar7 = iVar34 < iVar14;
              }
              if (!bVar7) break;
              pppppuVar12 = (undefined8 *****)*pppppuVar39;
              pppppuVar27 = pppppuVar39;
              if ((undefined8 *****)*pppppuVar39 == (undefined8 *****)0x0) {
                ppppuVar45 = *pppppuVar39;
                if (ppppuVar45 != (undefined8 ****)0x0) goto LAB_009e70e8;
                goto LAB_009e7080;
              }
            }
            bVar7 = *(uint *)(pppppuVar39 + 4) < uVar15;
            if (iVar34 != iVar14) {
              bVar7 = iVar14 < iVar34;
            }
            if (!bVar7) break;
            pppppuVar27 = pppppuVar39 + 1;
            pppppuVar12 = (undefined8 *****)*pppppuVar27;
          } while ((undefined8 *****)*pppppuVar27 != (undefined8 *****)0x0);
        }
        ppppuVar45 = *pppppuVar27;
        if (ppppuVar45 == (undefined8 ****)0x0) {
LAB_009e7080:
          ppppuVar45 = (undefined8 ****)FUN_0068b3fc(0x30);
          uVar20 = *(undefined8 *)piVar48;
          *(undefined8 *)((long)ppppuVar45 + 0x24) = 0xffffffffffffffff;
          *ppppuVar45 = (undefined8 ***)0x0;
          ppppuVar45[1] = (undefined8 ***)0x0;
          ppppuVar45[2] = pppppuVar39;
          *(undefined8 *)((long)ppppuVar45 + 0x1c) = uVar20;
          *pppppuVar27 = ppppuVar45;
          ppppuVar19 = ppppuVar45;
          if ((undefined8 *****)*local_220 != (undefined8 *****)0x0) {
            ppppuVar19 = *pppppuVar27;
            local_220 = (undefined8 ****)*local_220;
          }
          FUN_0068b434(local_218,ppppuVar19);
          local_210 = local_210 + 1;
        }
LAB_009e70e8:
        *(ulong *)((long)ppppuVar45 + 0x24) = local_a0;
      }
                    /* try { // try from 009e70f8 to 009e7133 has its CatchHandler @ 009e7740 */
      local_140 = FUN_016debec(local_130,local_140);
      if (local_140 < *(uint *)(local_130 + 0x34)) {
        local_1d8 = CONCAT44(local_1d8._4_4_,local_140);
        if (local_100 == (uint **)0x0) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 009e76d8 to 009e76db has its CatchHandler @ 009e7718 */
          FUN_0069f780();
        }
        (**(code **)(*local_100 + 0xc))(&local_a0,local_100,&local_1d8);
        uStack_13c = (uint)local_a0;
        local_138 = (undefined4)(local_a0 >> 0x20);
      }
    } while (local_140 != (uint)local_190);
  }
  if (alStack_170 == local_150) {
    pcVar25 = *(code **)(*local_150 + 0x20);
LAB_009e7140:
    (*pcVar25)();
  }
  else if (local_150 != (long *)0x0) {
    pcVar25 = *(code **)(*local_150 + 0x28);
    goto LAB_009e7140;
  }
  if (local_120 == local_100) {
    pcVar25 = *(code **)(*local_100 + 8);
LAB_009e7170:
    (*pcVar25)();
  }
  else if (local_100 != (uint **)0x0) {
    pcVar25 = *(code **)(*local_100 + 10);
    goto LAB_009e7170;
  }
  if (alStack_d0 == local_b0) {
    pcVar25 = *(code **)(*local_b0 + 0x20);
LAB_009e71a0:
    (*pcVar25)();
  }
  else if (local_b0 != (long *)0x0) {
    pcVar25 = *(code **)(*local_b0 + 0x28);
    goto LAB_009e71a0;
  }
  lVar22 = *(long *)(param_1 + 0xb0);
  lVar21 = *(long *)(param_1 + 0xb8);
  if (lVar22 != lVar21) {
    plVar46 = param_2 + 0x3c;
    do {
                    /* try { // try from 009e71e4 to 009e71ef has its CatchHandler @ 009e7738 */
      iVar14 = (**(code **)(param_2[0x56] + 0x30))(param_2 + 0x56,lVar22);
      lVar17 = param_2[0x6c];
      if (((*PTR_DAT_0199ab28 & 1) == 0) && (iVar34 = FUN_0192134c(PTR_DAT_0199ab28), iVar34 != 0))
      {
        *(undefined8 *)puVar10 = 0xffffffffffffffff;
        FUN_01921464(PTR_DAT_0199ab28);
      }
      plVar29 = (long *)(lVar17 + (long)iVar14 * 0xc0 + 0x9c);
LAB_009e7224:
      if (((int)*plVar29 != *(int *)puVar10) ||
         (*(int *)((long)plVar29 + 4) != *(int *)(puVar10 + 4))) {
                    /* try { // try from 009e7250 to 009e725b has its CatchHandler @ 009e78c0 */
        local_f0 = *plVar29;
        iVar14 = (**(code **)(*plVar46 + 0x30))(plVar46,&local_f0);
        if (*(int *)(param_2[0x52] + (long)iVar14 * 0x150 + 0x11c) != -1) {
                    /* try { // try from 009e727c to 009e72a7 has its CatchHandler @ 009e78c8 */
          iVar14 = (**(code **)(*plVar46 + 0x30))(plVar46,&local_f0);
          iVar14 = (**(code **)(param_2[0x8f] + 0x30))
                             (param_2 + 0x8f,param_2[0x52] + (long)iVar14 * 0x150 + 0x11c);
          uVar20 = *(undefined8 *)(param_2[0x97] + (long)iVar14 * 400 + 0x30);
          local_140 = (uint)uVar20;
          uStack_13c = (uint)((ulong)uVar20 >> 0x20);
                    /* try { // try from 009e72bc to 009e72e7 has its CatchHandler @ 009e78b8 */
          uVar47 = FUN_009e858c(&local_1f8,&local_140);
          if ((uVar47 & 1) != 0) {
            local_228 = CONCAT44(uStack_13c,local_140);
            FUN_009e7f14(param_1,param_2,&local_228,1);
          }
        }
        if ((undefined8 *****)local_218 != (undefined8 *****)0x0) {
          pppppuVar39 = (undefined8 *****)local_218;
          do {
            iVar14 = *(int *)((long)pppppuVar39 + 0x1c);
            bVar7 = local_f0._4_4_ < *(uint *)(pppppuVar39 + 4);
            if ((int)local_f0 != iVar14) {
              bVar7 = (int)local_f0 < iVar14;
            }
            if (!bVar7) {
              bVar7 = *(uint *)(pppppuVar39 + 4) < local_f0._4_4_;
              if ((int)local_f0 != iVar14) {
                bVar7 = iVar14 < (int)local_f0;
              }
              pppppuVar27 = (undefined8 *****)local_218;
              if (!bVar7) goto LAB_009e7358;
              pppppuVar39 = pppppuVar39 + 1;
            }
            pppppuVar39 = (undefined8 *****)*pppppuVar39;
          } while (pppppuVar39 != (undefined8 *****)0x0);
        }
        goto LAB_009e7218;
      }
      lVar22 = lVar22 + 8;
    } while (lVar22 != lVar21);
  }
  FUN_0068cfac(&local_220,local_218);
  if (*(char *)(param_1 + 6) != '\0') {
                    /* try { // try from 009e741c to 009e743f has its CatchHandler @ 009e770c */
    FUN_009e871c(param_1,param_2);
    FUN_009e895c(param_1,param_2);
  }
LAB_009e7434:
  FUN_009e8da8(param_1,param_2);
  iVar34 = (int)(*(long *)(param_1 + 0xf8) - *(long *)(param_1 + 0xf0) >> 4) * -0x33333333;
  iVar14 = iVar34 - *(int *)(param_1 + 0x3a0);
  if (iVar14 == 0) {
    *(undefined1 *)(*(long *)(param_1 + 0xf0) + (long)(iVar34 + -1) * 0x50) = 1;
  }
  if (2 < (*(uint *)(PTR_PTR_0199b7b8 + 0x10) & 0xf)) {
                    /* try { // try from 009e7514 to 009e7537 has its CatchHandler @ 009e76e8 */
    FUN_00a00fd8(PTR_PTR_0199b7b8,3,
                 "Total: neighbor {} L1s, adjust {} L1s. KRs {}  Points {}  Cameras {}  OutsideFixedKR {}  AdjustKR {}  Imus {}"
                 ,0x6d,*(long *)(param_1 + 0xd8) - *(long *)(param_1 + 0xd0) >> 3,
                 *(long *)(param_1 + 0xb8) - *(long *)(param_1 + 0xb0) >> 3,
                 (*(long *)(param_1 + 0xf8) - *(long *)(param_1 + 0xf0) >> 4) * -0x3333333333333333,
                 *(long *)(param_1 + 0x310) - *(long *)(param_1 + 0x308) >> 2,
                 (*(long *)(param_1 + 0x118) - *(long *)(param_1 + 0x110) >> 4) *
                 -0x5555555555555555,(long)iVar14,(long)*(int *)(param_1 + 0x3a0),
                 (*(long *)(param_1 + 0x2b8) - *(long *)(param_1 + 0x2b0) >> 5) * 0x2fc962fc962fc963
                );
  }
                    /* try { // try from 009e7538 to 009e763b has its CatchHandler @ 009e77f8 */
  FUN_009e9378(param_1,param_2);
  if (*(char *)(param_1 + 0x68) != '\0') {
    if (*(long **)(param_1 + 0x2d8) != (long *)(param_1 + 0x2e0)) {
      lVar22 = *(long *)(param_1 + 0xf0);
      plVar46 = *(long **)(param_1 + 0x2d8);
      do {
        lVar21 = (long)*(int *)((long)plVar46 + 0x24);
        if (*(char *)(lVar22 + lVar21 * 0x50) != '\0') {
          lVar17 = lVar22 + lVar21 * 0x50;
          if (*(char *)(param_1 + 0x350) == '\0') {
            uVar50 = *(undefined8 *)(lVar17 + 0x10);
            uVar49 = *(undefined8 *)(lVar17 + 0x28);
            uVar20 = *(undefined8 *)(lVar17 + 0x20);
            lVar22 = lVar22 + lVar21 * 0x50;
            *(undefined8 *)(param_1 + 0x368) = *(undefined8 *)(lVar17 + 0x18);
            *(undefined8 *)(param_1 + 0x360) = uVar50;
            *(undefined8 *)(param_1 + 0x378) = uVar49;
            *(undefined8 *)(param_1 + 0x370) = uVar20;
            uVar20 = *(undefined8 *)(lVar22 + 0x40);
            uVar50 = *(undefined8 *)(lVar22 + 0x38);
            uVar49 = *(undefined8 *)(lVar22 + 0x30);
            *(undefined1 *)(param_1 + 0x350) = 1;
            *(undefined8 *)(param_1 + 0x390) = uVar20;
            *(undefined8 *)(param_1 + 0x388) = uVar50;
            *(undefined8 *)(param_1 + 0x380) = uVar49;
          }
          else {
            uVar20 = *(undefined8 *)(lVar17 + 0x10);
            lVar22 = lVar22 + lVar21 * 0x50;
            *(undefined8 *)(param_1 + 0x368) = *(undefined8 *)(lVar17 + 0x18);
            *(undefined8 *)(param_1 + 0x360) = uVar20;
            uVar20 = *(undefined8 *)(lVar22 + 0x20);
            *(undefined8 *)(param_1 + 0x378) = *(undefined8 *)(lVar22 + 0x28);
            *(undefined8 *)(param_1 + 0x370) = uVar20;
            uVar20 = *(undefined8 *)(lVar22 + 0x30);
            *(undefined8 *)(param_1 + 0x388) = *(undefined8 *)(lVar22 + 0x38);
            *(undefined8 *)(param_1 + 0x380) = uVar20;
            *(undefined8 *)(param_1 + 0x390) = *(undefined8 *)(lVar22 + 0x40);
          }
          FUN_009e94e0(param_1);
          goto LAB_009e763c;
        }
        plVar29 = (long *)plVar46[1];
        if ((long *)plVar46[1] == (long *)0x0) {
          plVar29 = plVar46 + 2;
          plVar42 = (long *)*plVar29;
          if ((long *)*plVar42 != plVar46) {
            do {
              lVar21 = *plVar29;
              plVar29 = (long *)(lVar21 + 0x10);
              plVar42 = (long *)*plVar29;
            } while (*plVar42 != lVar21);
          }
        }
        else {
          do {
            plVar42 = plVar29;
            plVar29 = (long *)*plVar42;
          } while ((long *)*plVar42 != (long *)0x0);
        }
        plVar46 = plVar42;
      } while (plVar42 != (long *)(param_1 + 0x2e0));
    }
                    /* try { // try from 009e76a0 to 009e76bb has its CatchHandler @ 009e77f8 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error"," This should not happen -- at least fixing one KR",0x31);
  }
LAB_009e763c:
  FUN_0068cfac(auStack_1c0,local_1b8);
  FUN_0068cfac(auStack_1a8,local_1a0);
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
joined_r0x009e6b04:
  if (plVar29 == (long *)0x0) goto LAB_009e6b08;
  iVar14 = *(int *)((long)plVar29 + 0x1c);
  bVar7 = local_f0._4_4_ < *(uint *)(plVar29 + 4);
  if ((int)local_f0 != iVar14) {
    bVar7 = (int)local_f0 < iVar14;
  }
  if (!bVar7) {
    bVar7 = *(uint *)(plVar29 + 4) < local_f0._4_4_;
    if ((int)local_f0 != iVar14) {
      bVar7 = iVar14 < (int)local_f0;
    }
    if (!bVar7) goto LAB_009e6b20;
    plVar29 = plVar29 + 1;
  }
  plVar29 = (long *)*plVar29;
  goto joined_r0x009e6b04;
LAB_009e6b08:
  local_208 = (int)local_f0;
  uStack_204 = local_f0._4_4_;
                    /* try { // try from 009e6b0c to 009e6b1f has its CatchHandler @ 009e7710 */
  FUN_009e7f14(param_1,param_2,&local_208,1);
LAB_009e6b20:
                    /* try { // try from 009e6b28 to 009e6b33 has its CatchHandler @ 009e7714 */
  iVar14 = (**(code **)(*plVar46 + 0x30))(plVar46,&local_f0);
  lVar22 = param_2[0x52];
  if (((*PTR_DAT_0199aae8 & 1) == 0) && (iVar34 = FUN_0192134c(PTR_DAT_0199aae8), iVar34 != 0)) {
    *(uint *)PTR_DAT_0199aaf0 = *(uint *)PTR_DAT_0199aaf0 | 0x7fffffff;
    FUN_01921464(PTR_DAT_0199aae8);
  }
  puVar33 = (uint *)(lVar22 + (long)iVar14 * 0x150 + 0xa4);
  uVar15 = *puVar33;
  puVar36 = (uint *)PTR_DAT_0199aaf0;
  while (((*puVar36 ^ uVar15) & 0x7fffffff) != 0) {
    local_a0 = CONCAT44(local_a0._4_4_,uVar15) & 0xffffffff7fffffff;
                    /* try { // try from 009e6c00 to 009e6c0b has its CatchHandler @ 009e78a8 */
    iVar14 = (**(code **)(param_2[0xbe] + 0x30))(param_2 + 0xbe,&local_a0);
    if (*(char *)(param_2[0xcd] + (long)iVar14 * 0xb0 + 0xad) == '\0') {
      puVar26 = *(uint **)(param_1 + 0x310);
      if (puVar26 < *(uint **)(param_1 + 0x318)) {
        *puVar26 = *puVar26 & 0x80000000 | (uint)local_a0 & 0x7fffffff;
        *(uint **)(param_1 + 0x310) = puVar26 + 1;
      }
      else {
        puVar36 = (uint *)*puVar24;
        lVar22 = (long)puVar26 - (long)puVar36 >> 2;
        uVar47 = lVar22 + 1;
        if (uVar47 >> 0x3e != 0) {
                    /* try { // try from 009e76bc to 009e76c3 has its CatchHandler @ 009e77e0 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(puVar24);
        }
        lVar21 = (long)*(uint **)(param_1 + 0x318) - (long)puVar36;
        uVar35 = lVar21 >> 1;
        if (uVar47 <= uVar35) {
          uVar47 = uVar35;
        }
        if (0x1ffffffffffffffe < (ulong)(lVar21 >> 2)) {
          uVar47 = 0x3fffffffffffffff;
        }
        if (uVar47 == 0) {
          lVar21 = 0;
        }
        else {
                    /* try { // try from 009e6c78 to 009e6c7f has its CatchHandler @ 009e7734 */
          lVar21 = FUN_009b1504(*(undefined8 *)(param_1 + 800),uVar47 << 2,4);
          puVar36 = *(uint **)(param_1 + 0x308);
          puVar26 = *(uint **)(param_1 + 0x310);
        }
        puVar32 = (uint *)(lVar21 + lVar22 * 4);
        *puVar32 = *puVar32 & 0x80000000 | (uint)local_a0 & 0x7fffffff;
        puVar38 = puVar32;
        while (puVar26 != puVar36) {
          puVar26 = puVar26 + -1;
          puVar38 = puVar38 + -1;
          *puVar38 = *puVar38 & 0x80000000 | *puVar26 & 0x7fffffff;
          *puVar26 = *puVar26 | 0x7fffffff;
        }
        *(uint **)(param_1 + 0x308) = puVar38;
        *(uint **)(param_1 + 0x310) = puVar32 + 1;
        *(ulong *)(param_1 + 0x318) = lVar21 + uVar47 * 4;
        puVar36 = (uint *)PTR_DAT_0199aaf0;
      }
    }
    puVar33 = (uint *)(param_2[0xc9] + ((ulong)*puVar33 & 0x1fffff) * 4);
    uVar15 = *puVar33;
  }
LAB_009e68e8:
  piVar48 = piVar48 + 2;
  if (piVar48 == piVar43) goto LAB_009e6d58;
  goto LAB_009e68f8;
LAB_009e7358:
  iVar14 = *(int *)((long)pppppuVar27 + 0x1c);
  bVar7 = local_f0._4_4_ < *(uint *)(pppppuVar27 + 4);
  if ((int)local_f0 != iVar14) {
    bVar7 = (int)local_f0 < iVar14;
  }
  if (bVar7) {
    pppppuVar27 = (undefined8 *****)*pppppuVar27;
  }
  else {
    bVar7 = *(uint *)(pppppuVar27 + 4) < local_f0._4_4_;
    if ((int)local_f0 != iVar14) {
      bVar7 = iVar14 < (int)local_f0;
    }
    if (!bVar7) goto LAB_009e73a4;
    pppppuVar27 = (undefined8 *****)pppppuVar27[1];
  }
  if (pppppuVar27 == (undefined8 *****)0x0) goto LAB_009e7688;
  goto LAB_009e7358;
LAB_009e73a4:
  if (pppppuVar27 == (undefined8 *****)0x0) {
LAB_009e7688:
                    /* try { // try from 009e7688 to 009e7693 has its CatchHandler @ 009e78dc */
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  local_140 = (uint)*(undefined8 *)((long)pppppuVar27 + 0x24);
  uStack_13c = (uint)((ulong)*(undefined8 *)((long)pppppuVar27 + 0x24) >> 0x20);
                    /* try { // try from 009e73b0 to 009e73db has its CatchHandler @ 009e78ac */
  uVar47 = FUN_009e858c(&local_1f8,&local_140);
  if ((uVar47 & 1) != 0) {
    local_230 = CONCAT44(uStack_13c,local_140);
    FUN_009e7f14(param_1,param_2,&local_230,1);
  }
LAB_009e7218:
  plVar29 = (long *)(param_2[0x47] + (long)(int)*plVar29 * 8);
  goto LAB_009e7224;
}


// ==== 009e94e0  FUN_009e94e0  size=1624

void FUN_009e94e0(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  long *plVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  undefined8 local_310;
  double local_308;
  undefined8 local_300;
  double local_2f8;
  undefined8 local_2f0;
  double local_2e8;
  undefined *local_2e0 [10];
  double local_290;
  double dStack_288;
  double local_280;
  undefined4 uStack_260;
  undefined3 uStack_25c;
  undefined4 local_258;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined2 local_170;
  long local_a8;
  
  lVar5 = tpidr_el0;
  local_a8 = *(long *)(lVar5 + 0x28);
  if (*(char *)(param_1 + 0x350) == '\0') {
    FUN_0191138c(local_2e0,"Attempted to access the value of an uninitialized optional object.");
    local_2e0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009e9b2c to 009e9b33 has its CatchHandler @ 009e9b38 */
    FUN_006be334(local_2e0);
  }
  else {
    dVar23 = *(double *)(param_1 + 0x368);
    dVar10 = *(double *)(param_1 + 0x360);
    dVar15 = *(double *)(param_1 + 0x390);
    dVar12 = -*(double *)(param_1 + 0x370);
    dVar14 = *(double *)(param_1 + 0x378);
    dVar9 = SQRT(dVar12 * dVar12 + dVar10 * dVar10 + dVar14 * dVar14 + dVar23 * dVar23);
    dVar29 = -dVar10 / dVar9;
    dVar30 = -dVar23 / dVar9;
    dVar12 = dVar12 / dVar9;
    dVar14 = dVar14 / dVar9;
    dVar9 = dVar15 * dVar29 - *(double *)(param_1 + 0x380) * dVar12;
    dVar10 = *(double *)(param_1 + 0x388) * dVar12 - dVar15 * dVar30;
    dVar23 = *(double *)(param_1 + 0x380) * dVar30 - *(double *)(param_1 + 0x388) * dVar29;
    dVar23 = dVar23 + dVar23;
    lVar3 = *(long *)(param_1 + 0x178);
    lVar4 = *(long *)(param_1 + 0x180);
    dVar10 = dVar10 + dVar10;
    dVar9 = dVar9 + dVar9;
    dVar31 = -*(double *)(param_1 + 0x380) + dVar10 * dVar14 + (dVar23 * dVar30 - dVar12 * dVar9);
    dVar32 = -*(double *)(param_1 + 0x388) + dVar9 * dVar14 + (dVar12 * dVar10 - dVar23 * dVar29);
    dVar15 = (dVar23 * dVar14 - dVar15) + (dVar29 * dVar9 - dVar30 * dVar10);
    dVar10 = local_308;
    dVar9 = local_2f8;
    dVar23 = local_2e8;
joined_r0x009e95d4:
    local_308 = dVar10;
    local_2f8 = dVar9;
    local_2e8 = dVar23;
    if (lVar3 != lVar4) {
      plVar7 = *(long **)(param_1 + 0x2e0);
      if (plVar7 != (long *)0x0) {
        dVar13 = *(double *)(lVar3 + 0x30);
        dVar16 = *(double *)(lVar3 + 0x38);
        iVar1 = *(int *)(lVar3 + 4);
        dVar21 = 1.0 / *(double *)(lVar3 + 0x50);
        dVar17 = *(double *)(lVar3 + 0x40) + *(double *)(lVar3 + 0x40);
        dVar11 = ((dVar16 + dVar16) * *(double *)(lVar3 + 0x48) + dVar17 * dVar13) * dVar21;
        dVar17 = (dVar16 * dVar17 - (dVar13 + dVar13) * *(double *)(lVar3 + 0x48)) * dVar21;
        dVar21 = dVar21 * (1.0 - (dVar16 * (dVar16 + dVar16) + (dVar13 + dVar13) * dVar13));
        do {
          iVar2 = *(int *)((long)plVar7 + 0x1c);
          bVar6 = *(uint *)(lVar3 + 8) < *(uint *)(plVar7 + 4);
          if (iVar1 != iVar2) {
            bVar6 = iVar1 < iVar2;
          }
          if (bVar6) {
            plVar7 = (long *)*plVar7;
          }
          else {
            bVar6 = *(uint *)(plVar7 + 4) < *(uint *)(lVar3 + 8);
            if (iVar1 != iVar2) {
              bVar6 = iVar2 < iVar1;
            }
            if (!bVar6) goto LAB_009e9730;
            plVar7 = (long *)plVar7[1];
          }
          if (plVar7 == (long *)0x0) break;
        } while( true );
      }
      goto LAB_009e9b00;
    }
    lVar4 = *(long *)(param_1 + 0xf8);
    for (lVar3 = *(long *)(param_1 + 0xf0); lVar3 != lVar4; lVar3 = lVar3 + 0x50) {
      dVar10 = *(double *)(lVar3 + 0x10);
      dVar23 = *(double *)(lVar3 + 0x18);
      dVar13 = *(double *)(lVar3 + 0x20);
      dVar17 = *(double *)(lVar3 + 0x28);
      dVar21 = *(double *)(lVar3 + 0x40);
      dVar27 = dVar12 * *(double *)(lVar3 + 0x30) - dVar29 * dVar21;
      dVar18 = dVar29 * *(double *)(lVar3 + 0x38) - dVar30 * *(double *)(lVar3 + 0x30);
      dVar16 = dVar30 * dVar21 - dVar12 * *(double *)(lVar3 + 0x38);
      dVar11 = (dVar14 * dVar10 + dVar17 * dVar29 + dVar13 * dVar30) - dVar23 * dVar12;
      dVar9 = (dVar14 * dVar13 + dVar17 * dVar12 + dVar23 * dVar29) - dVar10 * dVar30;
      dVar19 = ((dVar14 * dVar17 - dVar29 * dVar10) - dVar23 * dVar30) - dVar13 * dVar12;
      dVar10 = (dVar14 * dVar23 + dVar17 * dVar30 + dVar10 * dVar12) - dVar13 * dVar29;
      dVar16 = dVar16 + dVar16;
      dVar27 = dVar27 + dVar27;
      dVar18 = dVar18 + dVar18;
      dVar23 = SQRT(dVar9 * dVar9 + dVar11 * dVar11 + dVar19 * dVar19 + dVar10 * dVar10);
      *(double *)(lVar3 + 0x40) =
           dVar15 + dVar21 + dVar18 * dVar14 + (dVar29 * dVar27 - dVar30 * dVar16);
      *(double *)(lVar3 + 0x18) = dVar10 / dVar23;
      *(double *)(lVar3 + 0x10) = dVar11 / dVar23;
      *(double *)(lVar3 + 0x28) = dVar19 / dVar23;
      *(double *)(lVar3 + 0x20) = dVar9 / dVar23;
      *(double *)(lVar3 + 0x38) =
           dVar32 + *(double *)(lVar3 + 0x38) + dVar14 * dVar27 +
                    (dVar12 * dVar16 - dVar18 * dVar29);
      *(double *)(lVar3 + 0x30) =
           dVar31 + *(double *)(lVar3 + 0x30) + dVar14 * dVar16 +
                    (dVar30 * dVar18 - dVar12 * dVar27);
    }
    dVar10 = *(double *)(param_1 + 0x168);
    dVar15 = dVar12 * *(double *)(param_1 + 0x158) - dVar29 * dVar10;
    dVar31 = dVar29 * *(double *)(param_1 + 0x160) - dVar30 * *(double *)(param_1 + 0x158);
    dVar9 = dVar30 * dVar10 - dVar12 * *(double *)(param_1 + 0x160);
    dVar9 = dVar9 + dVar9;
    dVar15 = dVar15 + dVar15;
    dVar31 = dVar31 + dVar31;
    dVar23 = *(double *)(param_1 + 0x158) + dVar14 * dVar9 + (dVar30 * dVar31 - dVar12 * dVar15);
    dVar12 = *(double *)(param_1 + 0x160) + dVar14 * dVar15 + (dVar12 * dVar9 - dVar31 * dVar29);
    dVar10 = dVar10 + dVar31 * dVar14 + (dVar29 * dVar15 - dVar30 * dVar9);
    *(double *)(param_1 + 0x160) = dVar12;
    *(double *)(param_1 + 0x158) = dVar23;
    *(double *)(param_1 + 0x168) = dVar10;
    *(double *)(param_1 + 0x170) = SQRT(dVar23 * dVar23 + dVar12 * dVar12 + dVar10 * dVar10);
    if (*(long *)(lVar5 + 0x28) == local_a8) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_009e9730:
  if (plVar7 == (long *)0x0) {
LAB_009e9b00:
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  lVar8 = *(long *)(param_1 + 0xf0) + (long)*(int *)((long)plVar7 + 0x24) * 0x50;
  dVar13 = *(double *)(lVar8 + 0x10);
  dVar18 = *(double *)(lVar8 + 0x18);
  dVar22 = *(double *)(lVar8 + 0x20);
  dVar20 = *(double *)(lVar8 + 0x28);
  dVar24 = *(double *)(lVar8 + 0x40);
  dVar28 = dVar12 * *(double *)(lVar8 + 0x30) - dVar29 * dVar24;
  dVar26 = dVar29 * *(double *)(lVar8 + 0x38) - dVar30 * *(double *)(lVar8 + 0x30);
  dVar25 = dVar30 * dVar24 - dVar12 * *(double *)(lVar8 + 0x38);
  dVar19 = (dVar14 * dVar13 + dVar20 * dVar29 + dVar22 * dVar30) - dVar18 * dVar12;
  dVar16 = (dVar14 * dVar22 + dVar20 * dVar12 + dVar18 * dVar29) - dVar13 * dVar30;
  dVar27 = ((dVar14 * dVar20 - dVar29 * dVar13) - dVar18 * dVar30) - dVar22 * dVar12;
  dVar13 = (dVar14 * dVar18 + dVar20 * dVar30 + dVar13 * dVar12) - dVar22 * dVar29;
  dVar25 = dVar25 + dVar25;
  dVar28 = dVar28 + dVar28;
  dVar26 = dVar26 + dVar26;
  dVar18 = SQRT(dVar16 * dVar16 + dVar19 * dVar19 + dVar27 * dVar27 + dVar13 * dVar13);
  dVar19 = dVar19 / dVar18;
  dVar13 = dVar13 / dVar18;
  dVar16 = dVar16 / dVar18;
  dVar27 = dVar27 / dVar18;
  dVar18 = dVar21 * dVar13 - dVar17 * dVar16;
  dVar20 = dVar11 * dVar16 - dVar21 * dVar19;
  dVar22 = dVar17 * dVar19 - dVar11 * dVar13;
  dVar22 = dVar22 + dVar22;
  dVar18 = dVar18 + dVar18;
  dVar20 = dVar20 + dVar20;
  dVar11 = dVar31 + *(double *)(lVar8 + 0x30) + dVar14 * dVar25 +
                    (dVar30 * dVar26 - dVar12 * dVar28) +
           dVar11 + dVar18 * dVar27 + (dVar22 * dVar13 - dVar16 * dVar20);
  dVar17 = dVar32 + *(double *)(lVar8 + 0x38) + dVar14 * dVar28 +
                    (dVar12 * dVar25 - dVar26 * dVar29) +
           dVar17 + dVar20 * dVar27 + (dVar16 * dVar18 - dVar22 * dVar19);
  dVar13 = dVar15 + dVar24 + dVar26 * dVar14 + (dVar29 * dVar28 - dVar30 * dVar25) +
           dVar21 + dVar22 * dVar27 + (dVar19 * dVar20 - dVar13 * dVar18);
  dVar21 = 1.0 / SQRT(dVar11 * dVar11 + dVar17 * dVar17 + dVar13 * dVar13);
  local_308 = dVar11 * dVar21;
  local_2f8 = dVar17 * dVar21;
  local_2e8 = dVar13 * dVar21;
  dVar11 = local_308 * local_308 + local_2f8 * local_2f8 + local_2e8 * local_2e8;
  if (0.0 < dVar11) {
    dVar11 = SQRT(dVar11);
    local_308 = local_308 / dVar11;
    local_2f8 = local_2f8 / dVar11;
    local_2e8 = local_2e8 / dVar11;
  }
  dVar11 = local_2e8 + local_308 * 0.0 + local_2f8 * 0.0;
  if (-0.999999999999 <= dVar11) {
    dVar17 = SQRT(dVar11 + 1.0 + dVar11 + 1.0);
    dVar11 = 1.0 / dVar17;
    dVar13 = (local_2e8 * 0.0 - local_2f8) * dVar11;
    dVar16 = (local_308 - local_2e8 * 0.0) * dVar11;
    dVar11 = (local_2f8 * 0.0 - local_308 * 0.0) * dVar11;
    dVar17 = dVar17 * 0.5;
    local_308 = dVar10;
    local_2f8 = dVar9;
    local_2e8 = dVar23;
  }
  else {
    if (dVar11 <= -1.0) {
      dVar11 = -1.0;
    }
    local_310 = 0;
    local_300 = 0;
    local_2f0 = 0x3ff0000000000000;
    local_258 = 0;
    uStack_25c = 0;
    uStack_260 = 0;
    local_248 = 0xffffffffffffffff;
    uStack_240 = 0xffffffffffffffff;
    local_238 = 0;
    local_170 = 0;
    FUN_007553d8(local_2e0,&local_310,0x10);
    dVar10 = (dVar11 + 1.0) * 0.5;
    dVar17 = SQRT(dVar10);
    dVar16 = SQRT(1.0 - dVar10);
    dVar11 = dVar16 * local_280;
    dVar13 = local_290 * dVar16;
    dVar16 = dStack_288 * dVar16;
  }
  dVar10 = SQRT(dVar11 * dVar11 + dVar13 * dVar13 + dVar17 * dVar17 + dVar16 * dVar16);
  *(double *)(lVar3 + 0x50) = dVar21;
  *(double *)(lVar3 + 0x38) = dVar16 / dVar10;
  *(double *)(lVar3 + 0x30) = dVar13 / dVar10;
  *(double *)(lVar3 + 0x48) = dVar17 / dVar10;
  *(double *)(lVar3 + 0x40) = dVar11 / dVar10;
  lVar3 = lVar3 + 0x70;
  dVar10 = local_308;
  dVar9 = local_2f8;
  dVar23 = local_2e8;
  goto joined_r0x009e95d4;
}


// ==== 009ea1d0  FUN_009ea1d0  size=3884

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009ea1d0(undefined1 *param_1,char *param_2,long param_3,long param_4,undefined4 param_5,
                 uint param_6,uint param_7)

{
  char *pcVar1;
  ulong uVar2;
  float *pfVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  long *plVar11;
  long lVar12;
  undefined8 *puVar13;
  char *pcVar14;
  undefined8 *puVar15;
  long *plVar16;
  undefined8 *puVar17;
  undefined8 *puVar18;
  long *plVar19;
  long *plVar20;
  char *pcVar21;
  ulong uVar22;
  long lVar23;
  long lVar24;
  long lVar25;
  long lVar26;
  long lVar27;
  long lVar28;
  long lVar29;
  long lVar30;
  double dVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  double dVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  double dVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  undefined1 auStack_1d8 [8];
  undefined8 local_1d0 [2];
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  float *local_1a8 [2];
  undefined8 local_198;
  undefined1 *local_188 [3];
  float local_170;
  float fStack_16c;
  float fStack_168;
  float fStack_164;
  float local_160;
  float fStack_15c;
  long local_158 [3];
  undefined1 local_140 [8];
  float local_138;
  double local_130;
  double dStack_128;
  int local_118 [2];
  int local_110;
  uint local_10c;
  undefined4 local_108 [40];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  *param_1 = 0;
  local_108[0] = param_5;
  iVar7 = (**(code **)(*(long *)(param_3 + 0x6f0) + 0x30))(param_3 + 0x6f0,local_108);
  lVar30 = (long)iVar7;
  iVar7 = *(int *)(*(long *)(param_3 + 0x790) + lVar30 * 0x40 + 0x34);
  if (iVar7 == -1) {
    piVar10 = (int *)(param_4 + 4);
  }
  else {
    iVar8 = (**(code **)(*(long *)(param_3 + 0x3f0) + 0x30))(param_3 + 0x3f0);
    piVar10 = (int *)(*(long *)(param_3 + 0x460) + (long)iVar8 * 0x120 + 0x30);
  }
  local_110 = *piVar10;
  local_10c = piVar10[1];
  plVar11 = *(long **)(param_2 + 0x2e0);
  if (plVar11 != (long *)0x0) {
    iVar8 = *(int *)(param_4 + 4);
    plVar19 = plVar11;
    do {
      while( true ) {
        iVar9 = *(int *)((long)plVar19 + 0x1c);
        bVar6 = *(uint *)(param_4 + 8) < *(uint *)(plVar19 + 4);
        if (iVar8 != iVar9) {
          bVar6 = iVar8 < iVar9;
        }
        if (bVar6) break;
        bVar6 = *(uint *)(plVar19 + 4) < *(uint *)(param_4 + 8);
        if (iVar8 != iVar9) {
          bVar6 = iVar9 < iVar8;
        }
        if (!bVar6) {
          if (plVar19 != (long *)0x0) {
            iVar8 = *(int *)((long)plVar19 + 0x24);
            lVar29 = *(long *)(param_2 + 0xf0);
            lVar24 = lVar29 + (long)iVar8 * 0x50;
            goto LAB_009ea2fc;
          }
          goto LAB_009ea344;
        }
        plVar19 = (long *)plVar19[1];
        if (plVar19 == (long *)0x0) goto LAB_009ea344;
      }
      plVar19 = (long *)*plVar19;
    } while (plVar19 != (long *)0x0);
  }
  goto LAB_009ea344;
LAB_009ea3a8:
  do {
    if (local_118[0] <= *(int *)(pcVar21 + 0x1c)) {
      pcVar14 = pcVar21;
    }
    pcVar21 = *(char **)(pcVar21 + (ulong)(*(int *)(pcVar21 + 0x1c) < local_118[0]) * 8);
  } while (pcVar21 != (char *)0x0);
  if ((pcVar14 == pcVar1) || (local_118[0] < *(int *)(pcVar14 + 0x1c))) {
LAB_009ea3d4:
    pcVar14 = pcVar1;
  }
  pfVar3 = (float *)(*(long *)(param_3 + 0x790) + lVar30 * 0x40);
  lVar25 = (long)*(int *)(pcVar14 + 0x20);
  local_130 = (double)pfVar3[4];
  lVar26 = *(long *)(param_2 + 0x110);
  lVar27 = *(long *)(param_2 + 0x130);
  dStack_128 = (double)pfVar3[5];
  dVar41 = (double)pfVar3[1];
  dVar34 = (double)pfVar3[3];
  dVar39 = (double)*pfVar3;
  dVar31 = (double)pfVar3[2];
  dVar42 = dVar41 * dVar41 + dVar39 * dVar39;
  dVar39 = dVar34 * dVar41 + dVar39 * dVar31;
  if ((NAN(dVar42) || NAN(dVar39)) || (dVar31 = dVar34 * dVar34 + dVar31 * dVar31, NAN(dVar31))) {
    *(undefined8 *)(param_1 + 8) = 0x40f86a0000000000;
    *param_1 = 1;
    if (*(long *)(lVar5 + 0x28) == local_68) {
      return;
    }
  }
  else {
    dVar34 = dVar39;
    if (param_2[4] == '\0') {
      if (param_2[5] == '\0') {
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error",
                     "Invalid configuration. Cannot use input measurements on unit plane for pixel-based optimization."
                     ,0x60);
      }
      lVar30 = 0;
    }
    else if (param_2[5] == '\0') {
      iVar9 = (**(code **)(*(long *)(param_3 + 0x7c0) + 0x30))(param_3 + 0x7c0,local_118);
      lVar30 = *(long *)(*(long *)(param_3 + 0x800) + (long)iVar9 * 0x30 + 0x20);
    }
    else {
      iVar9 = (**(code **)(*(long *)(param_3 + 0x7c0) + 0x30))(param_3 + 0x7c0,local_118);
      plVar11 = *(long **)(*(long *)(param_3 + 0x800) + (long)iVar9 * 0x30 + 0x20);
      local_158[0] = *(long *)(param_3 + 0x790) + lVar30 * 0x40 + 0x10;
      (**(code **)(*plVar11 + 0x108))(local_140,plVar11,local_158);
      iVar9 = (**(code **)(*(long *)(param_3 + 0x7c0) + 0x30))(param_3 + 0x7c0,local_118);
      plVar11 = *(long **)(*(long *)(param_3 + 0x800) + (long)iVar9 * 0x30 + 0x20);
      local_1a8[0] = &local_170;
      local_198 = 2;
      local_1d0[0] = 0;
      uStack_1b8 = _UNK_00412ae8;
      local_1c0 = _DAT_00412ae0;
      local_188[0] = local_140;
      (**(code **)(*plVar11 + 0xe8))(auStack_1d8,plVar11,local_188,local_1a8,local_1d0);
      local_130 = (double)(local_140._0_4_ / local_138);
      dStack_128 = (double)(local_140._4_4_ / local_138);
      dVar40 = (double)(local_170 + local_138 * (fStack_168 + local_160 * 0.0 * 0.0));
      dVar37 = (double)(local_170 + (fStack_168 + local_138 * local_160 * 0.0) * 0.0);
      dVar34 = (double)(fStack_16c + local_138 * (fStack_164 + fStack_15c * 0.0 * 0.0));
      dVar41 = (double)(fStack_16c + (fStack_164 + local_138 * fStack_15c * 0.0) * 0.0);
      dVar44 = dVar40 * dVar42 + dVar34 * dVar39;
      dVar45 = dVar42 * dVar37 + dVar39 * dVar41;
      dVar38 = dVar40 * dVar39 + dVar34 * dVar31;
      dVar43 = dVar37 * dVar39 + dVar41 * dVar31;
      lVar30 = 0;
      dVar42 = dVar44 * dVar40 + dVar38 * dVar34;
      dVar39 = dVar44 * dVar37 + dVar38 * dVar41;
      dVar31 = dVar45 * dVar37 + dVar43 * dVar41;
      dVar34 = dVar45 * dVar40 + dVar43 * dVar34;
    }
    lVar23 = lVar29 + lVar12 * 0x50;
    lVar28 = lVar26 + lVar25 * 0x30;
    lVar4 = lVar27 + lVar25 * 0x20;
    if (((param_6 & 1) == 0) || ((param_7 & 1) == 0)) {
      if ((param_6 & 1) == 0) {
        if ((param_7 & 1) == 0) {
          if (iVar7 == -1) {
            FUN_009ef3ac(&local_170,lVar26 + lVar25 * 0x30 + 0x10,lVar27 + lVar25 * 0x20 + 8,
                         param_4 + 0x30,&local_130,lVar30,0,0,0);
          }
          else {
            FUN_009ee970(&local_170,lVar29 + lVar12 * 0x50 + 0x10,lVar29 + (long)iVar8 * 0x50 + 0x10
                         ,lVar26 + lVar25 * 0x30 + 0x10,lVar27 + lVar25 * 0x20 + 8,param_4 + 0x30,
                         &local_130,lVar30,0,0,0,0,0);
          }
        }
        else {
          FUN_009ee2e0(&local_170,lVar29 + lVar12 * 0x50 + 0x10,lVar26 + lVar25 * 0x30 + 0x10,
                       lVar27 + lVar25 * 0x20 + 8,param_4 + 0x30,&local_130,lVar30,0,0,0,0);
        }
        dVar37 = (double)CONCAT44(fStack_164,fStack_168);
        dVar41 = (double)CONCAT44(fStack_16c,local_170);
        *param_1 = 1;
        *(double *)(param_1 + 8) =
             (dVar41 * dVar42 + dVar37 * dVar34) * dVar41 +
             (dVar41 * dVar39 + dVar37 * dVar31) * dVar37;
        if (*(long *)(lVar5 + 0x28) == local_68) {
          return;
        }
      }
      else {
        if (*param_2 == '\0') {
          if (iVar7 == -1) {
            plVar11 = *(long **)(param_2 + 0x1e0);
            lVar24 = lVar26 + lVar25 * 0x30 + 0x10;
            lVar29 = lVar27 + lVar25 * 0x20 + 8;
            if (plVar11 < *(long **)(param_2 + 0x1e8)) {
              *plVar11 = 0;
              plVar11[8] = 0;
              plVar11[9] = lVar24;
              plVar11[10] = lVar29;
              *(long **)(param_2 + 0x1e0) = plVar11 + 0xc;
            }
            else {
              plVar19 = *(long **)(param_2 + 0x1d8);
              lVar12 = (long)plVar11 - (long)plVar19 >> 5;
              uVar2 = lVar12 * -0x5555555555555555 + 1;
              if (0x2aaaaaaaaaaaaaa < uVar2) goto LAB_009eb0f8;
              lVar25 = (long)*(long **)(param_2 + 0x1e8) - (long)plVar19 >> 5;
              uVar22 = lVar25 * 0x5555555555555556;
              if (uVar2 <= uVar22) {
                uVar2 = uVar22;
              }
              if (0x155555555555554 < (ulong)(lVar25 * -0x5555555555555555)) {
                uVar2 = 0x2aaaaaaaaaaaaaa;
              }
              if (uVar2 == 0) {
                lVar25 = 0;
                plVar16 = plVar11;
              }
              else {
                lVar25 = FUN_009b1504(*(undefined8 *)(param_2 + 0x1f0),uVar2 * 0x60,0x10);
                plVar19 = *(long **)(param_2 + 0x1d8);
                plVar16 = *(long **)(param_2 + 0x1e0);
              }
              plVar11 = (long *)(lVar25 + lVar12 * 0x20);
              *plVar11 = 0;
              plVar11[8] = 0;
              plVar11[9] = lVar24;
              plVar11[10] = lVar29;
              plVar20 = plVar11;
              if (plVar16 != plVar19) {
                lVar24 = 0;
                do {
                  lVar29 = lVar24 + -0x60;
                  *(undefined8 *)((long)plVar11 + lVar24 + -0x60) =
                       *(undefined8 *)((long)plVar16 + lVar24 + -0x60);
                  uVar35 = *(undefined8 *)((long)plVar16 + lVar24 + -0x50);
                  uVar33 = *(undefined8 *)((long)plVar16 + lVar24 + -0x38);
                  uVar32 = *(undefined8 *)((long)plVar16 + lVar24 + -0x40);
                  *(undefined8 *)((long)plVar11 + lVar24 + -0x48) =
                       *(undefined8 *)((long)plVar16 + lVar24 + -0x48);
                  *(undefined8 *)((long)plVar11 + lVar24 + -0x50) = uVar35;
                  *(undefined8 *)((long)plVar11 + lVar24 + -0x38) = uVar33;
                  *(undefined8 *)((long)plVar11 + lVar24 + -0x40) = uVar32;
                  uVar32 = *(undefined8 *)((long)plVar16 + lVar24 + -0x30);
                  *(undefined8 *)((long)plVar11 + lVar24 + -0x28) =
                       *(undefined8 *)((long)plVar16 + lVar24 + -0x28);
                  *(undefined8 *)((long)plVar11 + lVar24 + -0x30) = uVar32;
                  uVar33 = *(undefined8 *)((long)plVar16 + lVar24 + -0x18);
                  uVar32 = *(undefined8 *)((long)plVar16 + lVar24 + -0x20);
                  *(undefined8 *)((long)plVar11 + lVar24 + -0x10) =
                       *(undefined8 *)((long)plVar16 + lVar24 + -0x10);
                  *(undefined8 *)((long)plVar11 + lVar24 + -0x18) = uVar33;
                  *(undefined8 *)((long)plVar11 + lVar24 + -0x20) = uVar32;
                  lVar24 = lVar29;
                } while ((long)plVar19 - (long)plVar16 != lVar29);
                plVar20 = (long *)((long)plVar11 + lVar29);
              }
              *(long **)(param_2 + 0x1d8) = plVar20;
              *(long **)(param_2 + 0x1e0) = plVar11 + 0xc;
              *(ulong *)(param_2 + 0x1e8) = lVar25 + uVar2 * 0x60;
            }
            plVar11[8] = lVar30;
            plVar11[3] = (long)dVar34;
            plVar11[2] = (long)dVar42;
            plVar11[5] = (long)dVar31;
            plVar11[4] = (long)dVar39;
            *plVar11 = param_4 + 0x20;
            plVar11[7] = (long)dStack_128;
            plVar11[6] = (long)local_130;
            if (*(long *)(lVar5 + 0x28) == local_68) {
              return;
            }
            goto LAB_009eb0d8;
          }
          plVar11 = *(long **)(param_2 + 0x1c0);
          lVar29 = lVar26 + lVar25 * 0x30 + 0x10;
          lVar12 = lVar27 + lVar25 * 0x20 + 8;
          if (plVar11 < *(long **)(param_2 + 0x1c8)) {
            *plVar11 = 0;
            plVar11[1] = 0;
            plVar11[2] = 0;
            plVar11[10] = 0;
            plVar11[0xb] = lVar29;
            plVar11[0xc] = lVar12;
            *(long **)(param_2 + 0x1c0) = plVar11 + 0xe;
          }
          else {
            plVar19 = *(long **)(param_2 + 0x1b8);
            lVar25 = (long)plVar11 - (long)plVar19 >> 4;
            uVar2 = lVar25 * 0x6db6db6db6db6db7 + 1;
            if (0x249249249249249 < uVar2) goto LAB_009eb0f8;
            lVar26 = (long)*(long **)(param_2 + 0x1c8) - (long)plVar19 >> 4;
            uVar22 = lVar26 * -0x2492492492492492;
            if (uVar2 <= uVar22) {
              uVar2 = uVar22;
            }
            if (0x124924924924923 < (ulong)(lVar26 * 0x6db6db6db6db6db7)) {
              uVar2 = 0x249249249249249;
            }
            if (uVar2 == 0) {
              lVar26 = 0;
              plVar16 = plVar11;
            }
            else {
              lVar26 = FUN_009b1504(*(undefined8 *)(param_2 + 0x1d0),uVar2 * 0x70,0x10);
              plVar19 = *(long **)(param_2 + 0x1b8);
              plVar16 = *(long **)(param_2 + 0x1c0);
            }
            plVar11 = (long *)(lVar26 + lVar25 * 0x10);
            *plVar11 = 0;
            plVar11[1] = 0;
            plVar11[2] = 0;
            plVar11[10] = 0;
            plVar11[0xb] = lVar29;
            plVar11[0xc] = lVar12;
            plVar20 = plVar11;
            for (; plVar16 != plVar19; plVar16 = plVar16 + -0xe) {
              lVar12 = plVar16[-0xd];
              lVar29 = plVar16[-0xe];
              plVar20[-0xc] = plVar16[-0xc];
              plVar20[-0xd] = lVar12;
              plVar20[-0xe] = lVar29;
              lVar25 = plVar16[-10];
              lVar12 = plVar16[-7];
              lVar29 = plVar16[-8];
              plVar20[-9] = plVar16[-9];
              plVar20[-10] = lVar25;
              plVar20[-7] = lVar12;
              plVar20[-8] = lVar29;
              lVar29 = plVar16[-6];
              plVar20[-5] = plVar16[-5];
              plVar20[-6] = lVar29;
              lVar12 = plVar16[-3];
              lVar29 = plVar16[-4];
              plVar20[-2] = plVar16[-2];
              plVar20[-3] = lVar12;
              plVar20[-4] = lVar29;
              plVar20 = plVar20 + -0xe;
            }
            *(long **)(param_2 + 0x1b8) = plVar20;
            *(long **)(param_2 + 0x1c0) = plVar11 + 0xe;
            *(ulong *)(param_2 + 0x1c8) = lVar26 + uVar2 * 0x70;
          }
          plVar11[10] = lVar30;
          plVar11[5] = (long)dVar34;
          plVar11[4] = (long)dVar42;
          plVar11[7] = (long)dVar31;
          plVar11[6] = (long)dVar39;
          *plVar11 = lVar23;
          plVar11[1] = lVar24;
        }
        else {
          if (iVar7 != -1) {
            plVar11 = *(long **)(param_2 + 0x220);
            if (plVar11 < *(long **)(param_2 + 0x228)) {
              plVar11[0xb] = 0;
              plVar11[10] = 0;
              plVar11[0xd] = 0;
              plVar11[0xc] = 0;
              plVar11[7] = 0;
              plVar11[6] = 0;
              plVar11[9] = 0;
              plVar11[8] = 0;
              plVar11[3] = 0;
              plVar11[2] = 0;
              plVar11[5] = 0;
              plVar11[4] = 0;
              plVar11[1] = 0;
              *plVar11 = 0;
              *(long **)(param_2 + 0x220) = plVar11 + 0xe;
            }
            else {
              plVar19 = *(long **)(param_2 + 0x218);
              lVar29 = (long)plVar11 - (long)plVar19 >> 4;
              uVar2 = lVar29 * 0x6db6db6db6db6db7 + 1;
              if (0x249249249249249 < uVar2) goto LAB_009eb0f8;
              lVar12 = (long)*(long **)(param_2 + 0x228) - (long)plVar19 >> 4;
              uVar22 = lVar12 * -0x2492492492492492;
              if (uVar2 <= uVar22) {
                uVar2 = uVar22;
              }
              if (0x124924924924923 < (ulong)(lVar12 * 0x6db6db6db6db6db7)) {
                uVar2 = 0x249249249249249;
              }
              if (uVar2 == 0) {
                lVar12 = 0;
                plVar16 = plVar11;
              }
              else {
                lVar12 = FUN_009b1504(*(undefined8 *)(param_2 + 0x230),uVar2 * 0x70,0x10);
                plVar19 = *(long **)(param_2 + 0x218);
                plVar16 = *(long **)(param_2 + 0x220);
              }
              plVar11 = (long *)(lVar12 + lVar29 * 0x10);
              plVar11[0xb] = 0;
              plVar11[10] = 0;
              plVar11[0xd] = 0;
              plVar11[0xc] = 0;
              plVar11[7] = 0;
              plVar11[6] = 0;
              plVar11[9] = 0;
              plVar11[8] = 0;
              plVar11[3] = 0;
              plVar11[2] = 0;
              plVar11[5] = 0;
              plVar11[4] = 0;
              plVar11[1] = 0;
              *plVar11 = 0;
              plVar20 = plVar11;
              if (plVar16 != plVar19) {
                lVar29 = 0;
                do {
                  uVar36 = *(undefined8 *)((long)plVar16 + lVar29 + -0x68);
                  uVar35 = *(undefined8 *)((long)plVar16 + lVar29 + -0x70);
                  uVar33 = *(undefined8 *)((long)plVar16 + lVar29 + -0x58);
                  uVar32 = *(undefined8 *)((long)plVar16 + lVar29 + -0x60);
                  lVar25 = lVar29 + -0x70;
                  *(undefined8 *)((long)plVar11 + lVar29 + -0x50) =
                       *(undefined8 *)((long)plVar16 + lVar29 + -0x50);
                  *(undefined8 *)((long)plVar11 + lVar29 + -0x68) = uVar36;
                  *(undefined8 *)((long)plVar11 + lVar29 + -0x70) = uVar35;
                  *(undefined8 *)((long)plVar11 + lVar29 + -0x58) = uVar33;
                  *(undefined8 *)((long)plVar11 + lVar29 + -0x60) = uVar32;
                  uVar35 = *(undefined8 *)((long)plVar16 + lVar29 + -0x40);
                  uVar33 = *(undefined8 *)((long)plVar16 + lVar29 + -0x28);
                  uVar32 = *(undefined8 *)((long)plVar16 + lVar29 + -0x30);
                  *(undefined8 *)((long)plVar11 + lVar29 + -0x38) =
                       *(undefined8 *)((long)plVar16 + lVar29 + -0x38);
                  *(undefined8 *)((long)plVar11 + lVar29 + -0x40) = uVar35;
                  *(undefined8 *)((long)plVar11 + lVar29 + -0x28) = uVar33;
                  *(undefined8 *)((long)plVar11 + lVar29 + -0x30) = uVar32;
                  uVar32 = *(undefined8 *)((long)plVar16 + lVar29 + -0x20);
                  *(undefined8 *)((long)plVar11 + lVar29 + -0x18) =
                       *(undefined8 *)((long)plVar16 + lVar29 + -0x18);
                  *(undefined8 *)((long)plVar11 + lVar29 + -0x20) = uVar32;
                  *(undefined8 *)((long)plVar11 + lVar29 + -0x10) =
                       *(undefined8 *)((long)plVar16 + lVar29 + -0x10);
                  lVar29 = lVar25;
                } while ((long)plVar19 - (long)plVar16 != lVar25);
                plVar20 = (long *)((long)plVar11 + lVar25);
              }
              *(long **)(param_2 + 0x218) = plVar20;
              *(long **)(param_2 + 0x220) = plVar11 + 0xe;
              *(ulong *)(param_2 + 0x228) = lVar12 + uVar2 * 0x70;
            }
            plVar11[0xc] = lVar30;
            plVar11[7] = (long)dVar34;
            plVar11[6] = (long)dVar42;
            plVar11[9] = (long)dVar31;
            plVar11[8] = (long)dVar39;
            plVar11[2] = lVar28;
            plVar11[3] = lVar4;
            *plVar11 = lVar23;
            plVar11[1] = lVar24;
            plVar11[0xb] = (long)dStack_128;
            plVar11[10] = (long)local_130;
            plVar11[4] = param_4 + 0x20;
            if (*(long *)(lVar5 + 0x28) == local_68) {
              return;
            }
            goto LAB_009eb0d8;
          }
          plVar11 = *(long **)(param_2 + 0x240);
          if (plVar11 < *(long **)(param_2 + 0x248)) {
            plVar11[9] = 0;
            plVar11[8] = 0;
            plVar11[0xb] = 0;
            plVar11[10] = 0;
            plVar11[5] = 0;
            plVar11[4] = 0;
            plVar11[7] = 0;
            plVar11[6] = 0;
            plVar11[1] = 0;
            *plVar11 = 0;
            plVar11[3] = 0;
            plVar11[2] = 0;
            *(long **)(param_2 + 0x240) = plVar11 + 0xc;
          }
          else {
            plVar19 = *(long **)(param_2 + 0x238);
            lVar24 = (long)plVar11 - (long)plVar19 >> 5;
            uVar2 = lVar24 * -0x5555555555555555 + 1;
            if (0x2aaaaaaaaaaaaaa < uVar2) goto LAB_009eb0f8;
            lVar29 = (long)*(long **)(param_2 + 0x248) - (long)plVar19 >> 5;
            uVar22 = lVar29 * 0x5555555555555556;
            if (uVar2 <= uVar22) {
              uVar2 = uVar22;
            }
            if (0x155555555555554 < (ulong)(lVar29 * -0x5555555555555555)) {
              uVar2 = 0x2aaaaaaaaaaaaaa;
            }
            if (uVar2 == 0) {
              lVar29 = 0;
              plVar16 = plVar11;
            }
            else {
              lVar29 = FUN_009b1504(*(undefined8 *)(param_2 + 0x250),uVar2 * 0x60,0x10);
              plVar19 = *(long **)(param_2 + 0x238);
              plVar16 = *(long **)(param_2 + 0x240);
            }
            plVar11 = (long *)(lVar29 + lVar24 * 0x20);
            plVar11[9] = 0;
            plVar11[8] = 0;
            plVar11[0xb] = 0;
            plVar11[10] = 0;
            plVar11[5] = 0;
            plVar11[4] = 0;
            plVar11[7] = 0;
            plVar11[6] = 0;
            plVar11[1] = 0;
            *plVar11 = 0;
            plVar11[3] = 0;
            plVar11[2] = 0;
            plVar20 = plVar11;
            if (plVar16 != plVar19) {
              lVar24 = 0;
              do {
                uVar33 = *(undefined8 *)((long)plVar16 + lVar24 + -0x58);
                uVar32 = *(undefined8 *)((long)plVar16 + lVar24 + -0x60);
                lVar12 = lVar24 + -0x60;
                *(undefined8 *)((long)plVar11 + lVar24 + -0x50) =
                     *(undefined8 *)((long)plVar16 + lVar24 + -0x50);
                *(undefined8 *)((long)plVar11 + lVar24 + -0x58) = uVar33;
                *(undefined8 *)((long)plVar11 + lVar24 + -0x60) = uVar32;
                uVar35 = *(undefined8 *)((long)plVar16 + lVar24 + -0x40);
                uVar33 = *(undefined8 *)((long)plVar16 + lVar24 + -0x28);
                uVar32 = *(undefined8 *)((long)plVar16 + lVar24 + -0x30);
                *(undefined8 *)((long)plVar11 + lVar24 + -0x38) =
                     *(undefined8 *)((long)plVar16 + lVar24 + -0x38);
                *(undefined8 *)((long)plVar11 + lVar24 + -0x40) = uVar35;
                *(undefined8 *)((long)plVar11 + lVar24 + -0x28) = uVar33;
                *(undefined8 *)((long)plVar11 + lVar24 + -0x30) = uVar32;
                uVar32 = *(undefined8 *)((long)plVar16 + lVar24 + -0x20);
                *(undefined8 *)((long)plVar11 + lVar24 + -0x18) =
                     *(undefined8 *)((long)plVar16 + lVar24 + -0x18);
                *(undefined8 *)((long)plVar11 + lVar24 + -0x20) = uVar32;
                *(undefined8 *)((long)plVar11 + lVar24 + -0x10) =
                     *(undefined8 *)((long)plVar16 + lVar24 + -0x10);
                lVar24 = lVar12;
              } while ((long)plVar19 - (long)plVar16 != lVar12);
              plVar20 = (long *)((long)plVar11 + lVar12);
            }
            *(long **)(param_2 + 0x238) = plVar20;
            *(long **)(param_2 + 0x240) = plVar11 + 0xc;
            *(ulong *)(param_2 + 0x248) = lVar29 + uVar2 * 0x60;
          }
          plVar11[10] = lVar30;
          plVar11[5] = (long)dVar34;
          plVar11[4] = (long)dVar42;
          plVar11[7] = (long)dVar31;
          plVar11[6] = (long)dVar39;
          *plVar11 = lVar28;
          plVar11[1] = lVar4;
        }
        plVar11[9] = (long)dStack_128;
        plVar11[8] = (long)local_130;
        plVar11[2] = param_4 + 0x20;
        if (*(long *)(lVar5 + 0x28) == local_68) {
          return;
        }
      }
    }
    else if (*param_2 == '\0') {
      puVar13 = *(undefined8 **)(param_2 + 0x200);
      lVar24 = lVar26 + lVar25 * 0x30 + 0x10;
      lVar29 = lVar27 + lVar25 * 0x20 + 8;
      if (puVar13 < *(undefined8 **)(param_2 + 0x208)) {
        *puVar13 = 0;
        puVar13[1] = 0;
        puVar13[8] = 0;
        puVar13[9] = lVar24;
        puVar13[10] = lVar29;
        puVar13 = puVar13 + 0xc;
        *(undefined8 **)(param_2 + 0x200) = puVar13;
      }
      else {
        puVar15 = *(undefined8 **)(param_2 + 0x1f8);
        lVar12 = (long)puVar13 - (long)puVar15 >> 5;
        uVar2 = lVar12 * -0x5555555555555555 + 1;
        if (0x2aaaaaaaaaaaaaa < uVar2) goto LAB_009eb0f8;
        lVar25 = (long)*(undefined8 **)(param_2 + 0x208) - (long)puVar15 >> 5;
        uVar22 = lVar25 * 0x5555555555555556;
        if (uVar2 <= uVar22) {
          uVar2 = uVar22;
        }
        if (0x155555555555554 < (ulong)(lVar25 * -0x5555555555555555)) {
          uVar2 = 0x2aaaaaaaaaaaaaa;
        }
        if (uVar2 == 0) {
          lVar25 = 0;
        }
        else {
          lVar25 = FUN_009b1504(*(undefined8 *)(param_2 + 0x210),uVar2 * 0x60,0x10);
          puVar15 = *(undefined8 **)(param_2 + 0x1f8);
          puVar13 = *(undefined8 **)(param_2 + 0x200);
        }
        puVar18 = (undefined8 *)(lVar25 + lVar12 * 0x20);
        *puVar18 = 0;
        puVar18[1] = 0;
        puVar18[8] = 0;
        puVar18[9] = lVar24;
        puVar18[10] = lVar29;
        puVar17 = puVar18;
        for (; puVar13 != puVar15; puVar13 = puVar13 + -0xc) {
          uVar32 = puVar13[-0xc];
          puVar17[-0xb] = puVar13[-0xb];
          puVar17[-0xc] = uVar32;
          uVar35 = puVar13[-10];
          uVar33 = puVar13[-7];
          uVar32 = puVar13[-8];
          puVar17[-9] = puVar13[-9];
          puVar17[-10] = uVar35;
          puVar17[-7] = uVar33;
          puVar17[-8] = uVar32;
          uVar32 = puVar13[-6];
          puVar17[-5] = puVar13[-5];
          puVar17[-6] = uVar32;
          uVar33 = puVar13[-3];
          uVar32 = puVar13[-4];
          puVar17[-2] = puVar13[-2];
          puVar17[-3] = uVar33;
          puVar17[-4] = uVar32;
          puVar17 = puVar17 + -0xc;
        }
        puVar13 = puVar18 + 0xc;
        *(undefined8 **)(param_2 + 0x1f8) = puVar17;
        *(undefined8 **)(param_2 + 0x200) = puVar13;
        *(ulong *)(param_2 + 0x208) = lVar25 + uVar2 * 0x60;
      }
      puVar13[-4] = lVar30;
      puVar13[-9] = dVar34;
      puVar13[-10] = dVar42;
      puVar13[-7] = dVar31;
      puVar13[-8] = dVar39;
      puVar13[-0xc] = lVar23;
      puVar13[-0xb] = param_4 + 0x20;
      puVar13[-5] = dStack_128;
      puVar13[-6] = local_130;
      if (*(long *)(lVar5 + 0x28) == local_68) {
        return;
      }
    }
    else {
      puVar13 = *(undefined8 **)(param_2 + 0x260);
      if (puVar13 < *(undefined8 **)(param_2 + 0x268)) {
        puVar17 = puVar13 + 0xc;
        puVar13[9] = 0;
        puVar13[8] = 0;
        puVar13[0xb] = 0;
        puVar13[10] = 0;
        puVar13[5] = 0;
        puVar13[4] = 0;
        puVar13[7] = 0;
        puVar13[6] = 0;
        puVar13[1] = 0;
        *puVar13 = 0;
        puVar13[3] = 0;
        puVar13[2] = 0;
        *(undefined8 **)(param_2 + 0x260) = puVar17;
      }
      else {
        puVar15 = *(undefined8 **)(param_2 + 600);
        lVar24 = (long)puVar13 - (long)puVar15 >> 5;
        uVar2 = lVar24 * -0x5555555555555555 + 1;
        if (0x2aaaaaaaaaaaaaa < uVar2) {
LAB_009eb0f8:
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8();
        }
        lVar29 = (long)*(undefined8 **)(param_2 + 0x268) - (long)puVar15 >> 5;
        uVar22 = lVar29 * 0x5555555555555556;
        if (uVar2 <= uVar22) {
          uVar2 = uVar22;
        }
        if (0x155555555555554 < (ulong)(lVar29 * -0x5555555555555555)) {
          uVar2 = 0x2aaaaaaaaaaaaaa;
        }
        if (uVar2 == 0) {
          lVar29 = 0;
        }
        else {
          lVar29 = FUN_009b1504(*(undefined8 *)(param_2 + 0x270),uVar2 * 0x60,0x10);
          puVar15 = *(undefined8 **)(param_2 + 600);
          puVar13 = *(undefined8 **)(param_2 + 0x260);
        }
        puVar17 = (undefined8 *)(lVar29 + lVar24 * 0x20);
        puVar17[9] = 0;
        puVar17[8] = 0;
        puVar17[0xb] = 0;
        puVar17[10] = 0;
        puVar17[5] = 0;
        puVar17[4] = 0;
        puVar17[7] = 0;
        puVar17[6] = 0;
        puVar17[1] = 0;
        *puVar17 = 0;
        puVar17[3] = 0;
        puVar17[2] = 0;
        puVar18 = puVar17;
        if (puVar13 != puVar15) {
          lVar24 = 0;
          do {
            uVar35 = *(undefined8 *)((long)puVar13 + lVar24 + -0x60);
            uVar33 = *(undefined8 *)((long)puVar13 + lVar24 + -0x48);
            uVar32 = *(undefined8 *)((long)puVar13 + lVar24 + -0x50);
            lVar12 = lVar24 + -0x60;
            *(undefined8 *)((long)puVar17 + lVar24 + -0x58) =
                 *(undefined8 *)((long)puVar13 + lVar24 + -0x58);
            *(undefined8 *)((long)puVar17 + lVar24 + -0x60) = uVar35;
            *(undefined8 *)((long)puVar17 + lVar24 + -0x48) = uVar33;
            *(undefined8 *)((long)puVar17 + lVar24 + -0x50) = uVar32;
            uVar35 = *(undefined8 *)((long)puVar13 + lVar24 + -0x40);
            uVar33 = *(undefined8 *)((long)puVar13 + lVar24 + -0x28);
            uVar32 = *(undefined8 *)((long)puVar13 + lVar24 + -0x30);
            *(undefined8 *)((long)puVar17 + lVar24 + -0x38) =
                 *(undefined8 *)((long)puVar13 + lVar24 + -0x38);
            *(undefined8 *)((long)puVar17 + lVar24 + -0x40) = uVar35;
            *(undefined8 *)((long)puVar17 + lVar24 + -0x28) = uVar33;
            *(undefined8 *)((long)puVar17 + lVar24 + -0x30) = uVar32;
            uVar32 = *(undefined8 *)((long)puVar13 + lVar24 + -0x20);
            *(undefined8 *)((long)puVar17 + lVar24 + -0x18) =
                 *(undefined8 *)((long)puVar13 + lVar24 + -0x18);
            *(undefined8 *)((long)puVar17 + lVar24 + -0x20) = uVar32;
            *(undefined8 *)((long)puVar17 + lVar24 + -0x10) =
                 *(undefined8 *)((long)puVar13 + lVar24 + -0x10);
            lVar24 = lVar12;
          } while ((long)puVar15 - (long)puVar13 != lVar12);
          puVar18 = (undefined8 *)((long)puVar17 + lVar12);
        }
        puVar17 = puVar17 + 0xc;
        *(undefined8 **)(param_2 + 600) = puVar18;
        *(undefined8 **)(param_2 + 0x260) = puVar17;
        *(ulong *)(param_2 + 0x268) = lVar29 + uVar2 * 0x60;
      }
      puVar17[-2] = lVar30;
      puVar17[-7] = dVar34;
      puVar17[-8] = dVar42;
      puVar17[-5] = dVar31;
      puVar17[-6] = dVar39;
      puVar17[-0xc] = lVar23;
      puVar17[-0xb] = lVar28;
      puVar17[-3] = dStack_128;
      puVar17[-4] = local_130;
      puVar17[-10] = lVar4;
      puVar17[-9] = param_4 + 0x20;
      if (*(long *)(lVar5 + 0x28) == local_68) {
        return;
      }
    }
  }
LAB_009eb0d8:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_009ea2fc:
  do {
    iVar9 = *(int *)((long)plVar11 + 0x1c);
    bVar6 = local_10c < *(uint *)(plVar11 + 4);
    if (local_110 != iVar9) {
      bVar6 = local_110 < iVar9;
    }
    if (bVar6) {
      plVar11 = (long *)*plVar11;
    }
    else {
      bVar6 = *(uint *)(plVar11 + 4) < local_10c;
      if (local_110 != iVar9) {
        bVar6 = iVar9 < local_110;
      }
      if (!bVar6) {
        if (plVar11 != (long *)0x0) {
          lVar12 = (long)*(int *)((long)plVar11 + 0x24);
          iVar9 = (**(code **)(*(long *)(param_3 + 0x1e0) + 0x30))(param_3 + 0x1e0,&local_110);
          local_118[0] = *(int *)(*(long *)(param_3 + 0x290) + (long)iVar9 * 0x150 +
                                  (long)*(char *)(*(long *)(param_3 + 0x790) + lVar30 * 0x40 + 0x3c)
                                  * 4 + 0x80);
          pcVar1 = param_2 + 0x2f8;
          pcVar21 = *(char **)(param_2 + 0x2f8);
          pcVar14 = pcVar1;
          if (pcVar21 != (char *)0x0) goto LAB_009ea3a8;
          goto LAB_009ea3d4;
        }
        break;
      }
      plVar11 = (long *)plVar11[1];
    }
  } while (plVar11 != (long *)0x0);
LAB_009ea344:
                    /* WARNING: Subroutine does not return */
  FUN_006e0d34("map::at:  key not found");
}


// ==== 009eb0fc  FUN_009eb0fc  size=8364

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_009eb0fc(float param_1,char *param_2,long param_3,uint param_4,uint param_5)

{
  undefined1 (*pauVar1) [12];
  int *piVar2;
  double *pdVar3;
  undefined8 *puVar4;
  float *pfVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  long *plVar10;
  char cVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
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
  undefined1 auVar40 [12];
  bool bVar41;
  undefined1 auVar42 [12];
  undefined *puVar43;
  undefined8 uVar44;
  int iVar45;
  int iVar46;
  int iVar47;
  void *pvVar48;
  undefined8 uVar49;
  long lVar50;
  long lVar51;
  long *plVar52;
  long *plVar53;
  undefined *puVar54;
  undefined8 *puVar55;
  long *plVar56;
  long *plVar57;
  long *plVar58;
  ulong uVar59;
  long *plVar60;
  long *plVar61;
  long *plVar62;
  int *piVar63;
  long lVar64;
  long *plVar65;
  long lVar66;
  long *plVar67;
  uint uVar68;
  ulong uVar69;
  long lVar70;
  int *piVar71;
  long *plVar72;
  long lVar73;
  float fVar74;
  float fVar75;
  float fVar76;
  float fVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  double dVar81;
  float fVar83;
  double dVar82;
  float fVar84;
  float fVar85;
  double dVar86;
  double dVar87;
  float fVar88;
  double dVar89;
  double dVar90;
  undefined1 auVar91 [16];
  undefined1 auVar92 [16];
  double dVar93;
  double dVar94;
  double dVar95;
  double dVar96;
  float unaff_s8;
  double dVar97;
  double dVar98;
  float unaff_s9;
  double dVar99;
  float unaff_s10;
  float unaff_s11;
  undefined8 unaff_d12;
  float fVar100;
  double dVar101;
  double dVar102;
  float fVar103;
  double dVar104;
  float fVar105;
  double dVar106;
  float fVar107;
  double dVar108;
  double dVar109;
  undefined1 auVar110 [16];
  double dVar111;
  double dVar112;
  float fVar115;
  double dVar113;
  double dVar114;
  float fVar116;
  undefined1 auVar117 [16];
  undefined1 auVar118 [16];
  double local_1a0;
  double dStack_198;
  double local_190;
  double dStack_188;
  double local_180;
  double dStack_178;
  double dStack_168;
  double local_160;
  undefined4 uStack_154;
  double local_150;
  double dStack_148;
  undefined4 uStack_134;
  float local_118;
  float fStack_114;
  float local_110;
  float fStack_10c;
  int local_108;
  uint uStack_104;
  undefined4 local_100 [2];
  undefined8 local_f8;
  int local_f0 [2];
  int local_e8;
  int iStack_e4;
  int local_e0;
  int iStack_dc;
  long local_d8;
  undefined8 local_d0;
  undefined *local_c8;
  undefined8 local_c0;
  long local_b8;
  undefined8 local_b0;
  
  uVar44 = _UNK_00415c78;
  uVar49 = _DAT_00415c70;
  plVar67 = (long *)(param_2 + 0x2e0);
  if (*(long **)(param_2 + 0x2d8) != plVar67) {
    plVar56 = (long *)(param_3 + 0x2b0);
    plVar60 = *(long **)(param_2 + 0x2d8);
LAB_009eb18c:
    piVar71 = (int *)((long)plVar60 + 0x1c);
    iVar45 = (**(code **)(*(long *)(param_3 + 0x1e0) + 0x30))((long *)(param_3 + 0x1e0),piVar71);
    lVar73 = (long)iVar45;
    iVar45 = (**(code **)(*plVar56 + 0x30))
                       (plVar56,*(long *)(param_3 + 0x290) + (long)iVar45 * 0x150 + 0x70);
    lVar64 = (long)*(int *)((long)plVar60 + 0x24);
    lVar70 = *(long *)(param_2 + 0xf0);
    lVar50 = *(long *)(param_3 + 0x360) + (long)iVar45 * 0xc0;
    iVar45 = *(int *)(lVar50 + 0xa8);
    uVar6 = *(uint *)(lVar50 + 0xac);
    lVar50 = lVar70 + lVar64 * 0x50;
    pauVar1 = (undefined1 (*) [12])(lVar50 + 0x10);
    if (param_2[6] != '\0') {
      dVar86 = *(double *)(param_2 + 0x168);
      dVar82 = *(double *)(param_2 + 0x160);
      dVar81 = *(double *)(param_2 + 0x158);
      if ((DAT_00418a30 < SQRT(dVar81 * dVar81 + dVar82 * dVar82 + dVar86 * dVar86)) &&
         (param_2[0x150] == '\0')) {
        lVar51 = lVar70 + lVar64 * 0x50;
        dVar90 = *(double *)*pauVar1;
        dVar97 = *(double *)(lVar50 + 0x18);
        dVar89 = -*(double *)(lVar51 + 0x20);
        dVar95 = *(double *)(lVar51 + 0x28);
        dVar87 = SQRT(dVar89 * dVar89 + dVar90 * dVar90 + dVar95 * dVar95 + dVar97 * dVar97);
        dVar99 = -dVar90 / dVar87;
        dVar97 = -dVar97 / dVar87;
        dVar89 = dVar89 / dVar87;
        dVar95 = dVar95 / dVar87;
        dVar87 = dVar86 * dVar97 - *(double *)(param_2 + 0x160) * dVar89;
        dVar94 = dVar81 * dVar89 - dVar86 * dVar99;
        dVar90 = *(double *)(param_2 + 0x160) * dVar99 - dVar81 * dVar97;
        dVar90 = dVar90 + dVar90;
        dVar87 = dVar87 + dVar87;
        dVar94 = dVar94 + dVar94;
        dVar81 = dVar81 + dVar87 * dVar95 + (dVar90 * dVar97 - dVar89 * dVar94);
        dVar82 = dVar82 + dVar94 * dVar95 + (dVar89 * dVar87 - dVar90 * dVar99);
        lVar51 = *(long *)(param_3 + 0x290) + lVar73 * 0x150;
        auVar91._8_4_ = SUB84(dVar82,0);
        auVar91._0_8_ = dVar81;
        auVar91._12_4_ = (int)((ulong)dVar82 >> 0x20);
        *(ulong *)(lVar51 + 0xd8) = CONCAT44((float)auVar91._8_8_,(float)dVar81);
        *(float *)(lVar51 + 0xe0) =
             (float)(dVar86 + dVar90 * dVar95 + (dVar99 * dVar94 - dVar97 * dVar87));
      }
    }
    if ((param_5 & 1) != 0) {
      lVar66 = lVar70 + lVar64 * 0x50;
      lVar51 = *(long *)(param_3 + 0x290) + lVar73 * 0x150;
      auVar40 = *(undefined1 (*) [12])(lVar50 + 0x20);
      auVar110._12_4_ = (int)((ulong)*(undefined8 *)(lVar50 + 0x18) >> 0x20);
      auVar110._0_12_ = *pauVar1;
      fVar74 = (float)SUB128(*pauVar1,0);
      fVar75 = (float)auVar110._8_8_;
      auVar117._12_4_ = (int)((ulong)*(double *)(lVar50 + 0x28) >> 0x20);
      auVar117._0_12_ = auVar40;
      fVar76 = (float)auVar40._0_8_;
      auVar40 = *(undefined1 (*) [12])(lVar66 + 0x30);
      dVar81 = *(double *)(lVar66 + 0x40);
      fVar76 = SQRT(fVar74 * fVar74 + fVar75 * fVar75 +
                    fVar76 * fVar76 + (float)auVar117._8_8_ * (float)auVar117._8_8_);
      auVar118._12_4_ = (int)((ulong)*(undefined8 *)(lVar66 + 0x38) >> 0x20);
      auVar118._0_12_ = auVar40;
      *(ulong *)(lVar51 + 0x28) =
           CONCAT44((float)*(double *)(lVar50 + 0x28) / fVar76,
                    (float)*(double *)*(undefined1 (*) [12])(lVar50 + 0x20) / fVar76);
      *(ulong *)(lVar51 + 0x20) = CONCAT44(fVar75 / fVar76,fVar74 / fVar76);
      *(ulong *)(lVar51 + 0x30) = CONCAT44((float)auVar118._8_8_,(float)auVar40._0_8_);
      *(float *)(lVar51 + 0x38) = (float)dVar81;
      if (*(char *)(lVar51 + 0x10) == '\0') {
        *(char *)(lVar51 + 0x10) = '\x01';
        iVar46 = *piVar71;
      }
      else {
        iVar46 = *piVar71;
      }
      if ((iVar46 == iVar45) && (*(uint *)(plVar60 + 4) == uVar6)) {
        iVar46 = (**(code **)(*plVar56 + 0x30))
                           (plVar56,*(long *)(param_3 + 0x290) + lVar73 * 0x150 + 0x70);
        lVar51 = *(long *)(param_3 + 0x360) + (long)iVar46 * 0xc0;
        auVar40 = *(undefined1 (*) [12])(lVar50 + 0x20);
        auVar17._12_4_ = (int)((ulong)*(undefined8 *)(lVar50 + 0x18) >> 0x20);
        auVar17._0_12_ = *pauVar1;
        fVar74 = (float)SUB128(*pauVar1,0);
        fVar75 = (float)auVar17._8_8_;
        auVar27._12_4_ = (int)((ulong)*(double *)(lVar50 + 0x28) >> 0x20);
        auVar27._0_12_ = auVar40;
        fVar76 = (float)auVar40._0_8_;
        auVar40 = *(undefined1 (*) [12])(lVar66 + 0x30);
        dVar81 = *(double *)(lVar66 + 0x40);
        fVar76 = SQRT(fVar74 * fVar74 + fVar75 * fVar75 +
                      fVar76 * fVar76 + (float)auVar27._8_8_ * (float)auVar27._8_8_);
        auVar39._12_4_ = (int)((ulong)*(undefined8 *)(lVar66 + 0x38) >> 0x20);
        auVar39._0_12_ = auVar40;
        *(ulong *)(lVar51 + 0x28) =
             CONCAT44((float)*(double *)(lVar50 + 0x28) / fVar76,
                      (float)*(double *)*(undefined1 (*) [12])(lVar50 + 0x20) / fVar76);
        *(ulong *)(lVar51 + 0x20) = CONCAT44(fVar75 / fVar76,fVar74 / fVar76);
        *(ulong *)(lVar51 + 0x30) = CONCAT44((float)auVar39._8_8_,(float)auVar40._0_8_);
        *(float *)(lVar51 + 0x38) = (float)dVar81;
        if (*(char *)(lVar51 + 0x10) == '\0') {
          *(char *)(lVar51 + 0x10) = '\x01';
        }
      }
    }
    if ((*piVar71 == iVar45) && (*(uint *)(plVar60 + 4) == uVar6)) {
      lVar51 = *(long *)(param_3 + 0x290) + lVar73 * 0x150;
      *(undefined8 *)(lVar51 + 0x58) = uVar44;
      *(undefined8 *)(lVar51 + 0x50) = uVar49;
      *(undefined8 *)(lVar51 + 0x60) = 0;
      *(undefined4 *)(lVar51 + 0x68) = 0;
      if (param_2[0xc] == '\0') {
        plVar52 = (long *)plVar60[1];
      }
      else {
        local_b0 = *(undefined **)(*(long *)(param_3 + 0x290) + lVar73 * 0x150 + 0x70);
        iVar45 = (**(code **)(*plVar56 + 0x30))(plVar56,&local_b0);
        local_b8 = *(long *)(*(long *)(param_3 + 0x360) + (long)iVar45 * 0xc0 + 0x80);
        iVar45 = (**(code **)(*plVar56 + 0x30))(plVar56,&local_b8);
        cVar11 = *(char *)(*(long *)(param_3 + 0x360) + (long)iVar45 * 0xc0 + 0x10);
        if (cVar11 != '\0') {
          lVar73 = *(long *)(param_3 + 0x360) + (long)iVar45 * 0xc0;
          unaff_d12 = *(undefined8 *)(lVar73 + 0x20);
          unaff_s8 = *(float *)(lVar73 + 0x28);
          param_1 = *(float *)(lVar73 + 0x2c);
          unaff_s9 = *(float *)(lVar73 + 0x30);
          unaff_s10 = *(float *)(lVar73 + 0x34);
          unaff_s11 = *(float *)(lVar73 + 0x38);
        }
                    /* try { // try from 009eb518 to 009eb51f has its CatchHandler @ 009ed198 */
        iVar45 = (**(code **)(*plVar56 + 0x30))(plVar56,&local_b0);
        if (cVar11 == '\0') {
LAB_009ed158:
                    /* try { // try from 009ed158 to 009ed167 has its CatchHandler @ 009ed194 */
          FUN_0191138c(&local_d0,
                       "Attempted to access the value of an uninitialized optional object.");
          local_d0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009ed178 to 009ed17f has its CatchHandler @ 009ed184 */
          uVar49 = FUN_006be334(&local_d0);
                    /* catch() { ... } // from try @ 009eba54 with catch @ 009ed180 */
                    /* catch() { ... } // from try @ 009ebb54 with catch @ 009ed1d4 */
          if (local_d0 == (undefined *)0x0) {
                    /* WARNING: Subroutine does not return */
            FUN_01923a6c(uVar49);
          }
          local_c8 = local_d0;
          free(local_d0);
                    /* WARNING: Subroutine does not return */
          FUN_01923a6c(uVar49);
        }
        fVar74 = -(float)unaff_d12;
        fVar76 = -(float)((ulong)unaff_d12 >> 0x20);
        fVar75 = -unaff_s8;
        auVar40 = *(undefined1 (*) [12])(lVar50 + 0x20);
        fVar77 = fVar74 * fVar74;
        fVar78 = fVar76 * fVar76;
        auVar28._4_4_ = fVar78;
        auVar28._0_4_ = fVar77;
        auVar28._8_4_ = fVar75 * fVar75;
        auVar28._12_4_ = param_1 * param_1;
        auVar29._4_4_ = fVar78;
        auVar29._0_4_ = fVar77;
        auVar29._8_4_ = fVar75 * fVar75;
        auVar29._12_4_ = param_1 * param_1;
        auVar91 = NEON_ext(auVar28,auVar29,8,1);
        fVar79 = (float)*(double *)*pauVar1;
        fVar83 = (float)*(double *)(lVar50 + 0x18);
        auVar18._12_4_ = (int)((ulong)*(double *)(lVar50 + 0x28) >> 0x20);
        auVar18._0_12_ = auVar40;
        fVar84 = (float)auVar40._0_8_;
        fVar77 = SQRT(fVar77 + fVar78 + auVar91._0_4_ + auVar91._4_4_);
        fVar78 = SQRT(fVar79 * fVar79 + fVar83 * fVar83 +
                      fVar84 * fVar84 + (float)auVar18._8_8_ * (float)auVar18._8_8_);
        lVar70 = lVar70 + lVar64 * 0x50;
        fVar74 = fVar74 / fVar77;
        fVar76 = fVar76 / fVar77;
        fVar75 = fVar75 / fVar77;
        fVar77 = param_1 / fVar77;
        fVar79 = fVar79 / fVar78;
        fVar83 = fVar83 / fVar78;
        fVar84 = (float)*(double *)*(undefined1 (*) [12])(lVar50 + 0x20) / fVar78;
        fVar78 = (float)*(double *)(lVar50 + 0x28) / fVar78;
        auVar19._4_4_ = fVar83;
        auVar19._0_4_ = fVar79;
        auVar19._8_4_ = fVar84;
        auVar19._12_4_ = fVar78;
        auVar20._4_4_ = fVar83;
        auVar20._0_4_ = fVar79;
        auVar20._8_4_ = fVar84;
        auVar20._12_4_ = fVar78;
        auVar117 = NEON_ext(auVar19,auVar20,8,1);
        auVar12._4_4_ = fVar76;
        auVar12._0_4_ = fVar74;
        auVar12._8_4_ = fVar75;
        auVar12._12_4_ = fVar77;
        auVar13._4_4_ = fVar76;
        auVar13._0_4_ = fVar74;
        auVar13._8_4_ = fVar75;
        auVar13._12_4_ = fVar77;
        auVar110 = NEON_ext(auVar12,auVar13,4,1);
        fVar80 = (float)*(double *)(lVar70 + 0x30);
        fVar85 = (float)*(double *)(lVar70 + 0x38);
        fVar88 = (float)*(double *)(lVar70 + 0x40);
        auVar14._4_4_ = fVar76;
        auVar14._0_4_ = fVar74;
        auVar14._8_4_ = fVar75;
        auVar14._12_4_ = fVar77;
        auVar15._4_4_ = fVar76;
        auVar15._0_4_ = fVar74;
        auVar15._8_4_ = fVar75;
        auVar15._12_4_ = fVar77;
        auVar91 = NEON_ext(auVar14,auVar15,8,1);
        fVar100 = unaff_s10 * fVar75 - unaff_s11 * fVar76;
        fVar103 = unaff_s11 * fVar74 - unaff_s9 * fVar75;
        fVar105 = unaff_s9 * fVar76 - unaff_s10 * fVar74;
        auVar21._4_4_ = fVar83;
        auVar21._0_4_ = fVar79;
        auVar21._8_4_ = fVar84;
        auVar21._12_4_ = fVar78;
        auVar22._4_4_ = fVar83;
        auVar22._0_4_ = fVar79;
        auVar22._8_4_ = fVar84;
        auVar22._12_4_ = fVar78;
        auVar118 = NEON_ext(auVar21,auVar22,4,1);
        fVar100 = fVar100 + fVar100;
        fVar103 = fVar103 + fVar103;
        fVar105 = fVar105 + fVar105;
        dVar81 = (double)CONCAT44(fVar83 * fVar77 + fVar76 * fVar78 + auVar110._4_4_ * fVar79,
                                  fVar79 * fVar77 + fVar74 * fVar78 +
                                  auVar110._0_4_ * auVar117._0_4_) -
                 (double)CONCAT44(fVar74 * auVar118._4_4_,auVar91._0_4_ * auVar118._0_4_);
        fVar107 = ((fVar77 * fVar78 - fVar74 * fVar79) - fVar76 * fVar83) - fVar75 * fVar84;
        fVar79 = (fVar77 * fVar84 + fVar75 * fVar78 + fVar74 * fVar83) - fVar76 * fVar79;
        fVar78 = fVar88 * fVar76 - fVar85 * fVar75;
        fVar116 = fVar80 * fVar75 - fVar88 * fVar74;
        fVar83 = fVar85 * fVar74 - fVar80 * fVar76;
        fVar78 = fVar78 + fVar78;
        fVar116 = fVar116 + fVar116;
        fVar83 = fVar83 + fVar83;
        fVar84 = SUB84(dVar81,0);
        auVar92._0_4_ = fVar84 * fVar84;
        fVar115 = (float)((ulong)dVar81 >> 0x20);
        auVar92._4_4_ = fVar115 * fVar115;
        auVar92._8_4_ = fVar79 * fVar79;
        auVar92._12_4_ = fVar107 * fVar107;
        lVar50 = *(long *)(param_3 + 0x360) + (long)iVar45 * 0xc0;
        auVar91 = NEON_ext(auVar92,auVar92,8,1);
        *(float *)(lVar50 + 0x70) =
             (fVar100 * fVar77 - unaff_s9) + (fVar105 * fVar76 - fVar103 * fVar75) +
             fVar80 + fVar78 * fVar77 + (fVar83 * fVar76 - fVar116 * fVar75);
        *(float *)(lVar50 + 0x74) =
             (fVar100 * fVar75 - fVar105 * fVar74) + (fVar103 * fVar77 - unaff_s10) +
             fVar85 + fVar116 * fVar77 + (fVar78 * fVar75 - fVar83 * fVar74);
        fVar75 = SQRT(auVar92._0_4_ + auVar92._4_4_ + auVar91._0_4_ + auVar91._4_4_);
        *(ulong *)(lVar50 + 0x68) = CONCAT44(fVar107 / fVar75,fVar79 / fVar75);
        *(ulong *)(lVar50 + 0x60) = CONCAT44(fVar115 / fVar75,fVar84 / fVar75);
        *(float *)(lVar50 + 0x78) =
             (fVar103 * fVar74 - fVar100 * fVar76) + (fVar105 * fVar77 - unaff_s11) +
             fVar88 + fVar83 * fVar77 + (fVar116 * fVar74 - fVar78 * fVar76);
        plVar52 = (long *)plVar60[1];
      }
    }
    else {
      plVar58 = (long *)*plVar67;
      plVar52 = plVar58;
      if (plVar58 == (long *)0x0) {
        plVar52 = (long *)plVar60[1];
      }
      else {
        do {
          iVar46 = *(int *)((long)plVar52 + 0x1c);
          bVar41 = uVar6 < *(uint *)(plVar52 + 4);
          if (iVar45 != iVar46) {
            bVar41 = iVar45 < iVar46;
          }
          if (!bVar41) {
            bVar41 = *(uint *)(plVar52 + 4) < uVar6;
            if (iVar45 != iVar46) {
              bVar41 = iVar46 < iVar45;
            }
            if (!bVar41) goto LAB_009eb778;
            plVar52 = plVar52 + 1;
          }
          plVar52 = (long *)*plVar52;
        } while (plVar52 != (long *)0x0);
        plVar52 = (long *)plVar60[1];
      }
    }
    goto joined_r0x009eb7d0;
  }
LAB_009eba24:
  puVar54 = PTR_DAT_0199b7a8;
  if (param_2[0xc] == '\0') {
    plVar56 = *(long **)(param_2 + 0xb0);
    plVar60 = *(long **)(param_2 + 0xb8);
    if (plVar56 != plVar60) {
      plVar52 = (long *)(param_3 + 0x380);
      plVar58 = (long *)(param_3 + 0x2b0);
      plVar53 = (long *)(param_3 + 0x1e0);
      plVar65 = (long *)(param_3 + 0x3f0);
      do {
        plVar72 = *(long **)(param_2 + 0xd0);
        plVar10 = *(long **)(param_2 + 0xd8);
        if (plVar72 != plVar10) {
LAB_009ec870:
          if (((int)*plVar56 == (int)*plVar72) &&
             (*(int *)((long)plVar56 + 4) == *(int *)((long)plVar72 + 4))) goto LAB_009ec864;
          local_b0 = (undefined *)*plVar72;
          local_d0 = (undefined *)*plVar56;
          local_e0 = FUN_00cb8018(param_3,&local_d0,&local_b0);
          local_d0 = (undefined *)*plVar72;
          local_b0 = (undefined *)*plVar56;
          local_e8 = FUN_00cb8018(param_3,&local_d0,&local_b0);
          if (local_e0 != -1) {
            iVar45 = (**(code **)(*plVar58 + 0x30))(plVar58,plVar56);
            lVar50 = *(long *)(param_3 + 0x360) + (long)iVar45 * 0xc0;
            plVar57 = (long *)(lVar50 + 0xa8);
            iVar45 = *(int *)plVar57;
            uVar6 = *(uint *)(lVar50 + 0xac);
            puVar43 = (undefined *)*plVar57;
            iVar46 = (**(code **)(*plVar58 + 0x30))(plVar58,plVar72);
            plVar57 = (long *)*plVar67;
            if (plVar57 != (long *)0x0) {
              lVar50 = *(long *)(param_3 + 0x360) + (long)iVar46 * 0xc0;
              iVar46 = *(int *)(lVar50 + 0xa8);
              uVar68 = *(uint *)(lVar50 + 0xac);
              plVar61 = plVar57;
              do {
                iVar47 = *(int *)((long)plVar61 + 0x1c);
                bVar41 = uVar68 < *(uint *)(plVar61 + 4);
                if (iVar46 != iVar47) {
                  bVar41 = iVar46 < iVar47;
                }
                if (!bVar41) {
                  bVar41 = *(uint *)(plVar61 + 4) < uVar68;
                  if (iVar46 != iVar47) {
                    bVar41 = iVar47 < iVar46;
                  }
                  plVar62 = plVar57;
                  if (!bVar41) goto LAB_009ec990;
                  plVar61 = plVar61 + 1;
                }
                plVar61 = (long *)*plVar61;
              } while (plVar61 != (long *)0x0);
            }
            local_d0 = (undefined *)0xffffffffffffffff;
            local_b0 = puVar43;
            iVar46 = (**(code **)(*plVar53 + 0x38))(plVar53,&local_b0);
            lVar50 = *(long *)(param_3 + 0x290);
            if (((*PTR_DAT_0199b7b0 & 1) == 0) &&
               (iVar47 = FUN_0192134c(PTR_DAT_0199b7b0), iVar47 != 0)) {
              *(undefined8 *)puVar54 = 0xffffffffffffffff;
              FUN_01921464(PTR_DAT_0199b7b0);
            }
            plVar57 = (long *)(lVar50 + (long)iVar46 * 0x150 + 0x110);
            uVar68 = 0xffffffff;
            while( true ) {
              if (((int)*plVar57 == *(int *)puVar54) &&
                 (*(int *)((long)plVar57 + 4) == *(int *)(puVar54 + 4))) break;
              local_b0 = (undefined *)*plVar57;
              iVar46 = (**(code **)(*plVar65 + 0x30))(plVar65,&local_b0);
              plVar61 = (long *)*plVar67;
              if (plVar61 != (long *)0x0) {
                lVar50 = *(long *)(param_3 + 0x460) + (long)iVar46 * 0x120;
                plVar62 = (long *)(lVar50 + 0x30);
                iVar46 = *(int *)plVar62;
                uVar7 = *(uint *)(lVar50 + 0x34);
                pvVar48 = (void *)*plVar62;
                do {
                  iVar47 = *(int *)((long)plVar61 + 0x1c);
                  bVar41 = uVar7 < *(uint *)(plVar61 + 4);
                  if (iVar46 != iVar47) {
                    bVar41 = iVar46 < iVar47;
                  }
                  if (!bVar41) {
                    bVar41 = *(uint *)(plVar61 + 4) < uVar7;
                    if (iVar46 != iVar47) {
                      bVar41 = iVar47 < iVar46;
                    }
                    if (!bVar41) {
                      local_b8 = *plVar62;
                      iVar46 = (**(code **)(*plVar53 + 0x38))(plVar53,&local_b8);
                      if (((*(int *)(*(long *)(param_3 + 0x290) + (long)iVar46 * 0x150 + 0x70) ==
                            (int)*plVar72) &&
                          (*(int *)(*(long *)(param_3 + 0x290) + (long)iVar46 * 0x150 + 0x74) ==
                           *(int *)((long)plVar72 + 4))) &&
                         (iVar46 = (**(code **)(*plVar65 + 0x30))(plVar65,&local_b0),
                         (int)uVar68 <
                         (int)(uint)*(ushort *)
                                     (*(long *)(param_3 + 0x460) + (long)iVar46 * 0x120 + 0x114))) {
                        iVar46 = (**(code **)(*plVar65 + 0x30))(plVar65,&local_b0);
                        uVar68 = (uint)*(ushort *)
                                        (*(long *)(param_3 + 0x460) + (long)iVar46 * 0x120 + 0x114);
                        local_d0 = (undefined *)pvVar48;
                      }
                      break;
                    }
                    plVar61 = plVar61 + 1;
                  }
                  plVar61 = (long *)*plVar61;
                } while (plVar61 != (long *)0x0);
              }
              plVar57 = (long *)(*(long *)(param_3 + 0x448) + (long)(int)*plVar57 * 8);
            }
            if ((int)local_d0 != -1) {
              plVar57 = (long *)*plVar67;
              if (plVar57 != (long *)0x0) {
                plVar61 = plVar57;
                do {
                  iVar46 = *(int *)((long)plVar61 + 0x1c);
                  bVar41 = local_d0._4_4_ < *(uint *)(plVar61 + 4);
                  if ((int)local_d0 != iVar46) {
                    bVar41 = (int)local_d0 < iVar46;
                  }
                  if (bVar41) {
                    plVar61 = (long *)*plVar61;
                  }
                  else {
                    bVar41 = *(uint *)(plVar61 + 4) < local_d0._4_4_;
                    if ((int)local_d0 != iVar46) {
                      bVar41 = iVar46 < (int)local_d0;
                    }
                    if (!bVar41) goto LAB_009ecc08;
                    plVar61 = (long *)plVar61[1];
                  }
                  if (plVar61 == (long *)0x0) break;
                } while( true );
              }
              goto LAB_009ed0fc;
            }
          }
          goto LAB_009ec864;
        }
LAB_009ec5b4:
        plVar56 = plVar56 + 1;
      } while (plVar56 != plVar60);
    }
  }
  else {
    local_b8 = -1;
    FUN_00cba09c(param_3,*(undefined8 *)(param_2 + 0xb0),&local_b8);
    local_d0 = (undefined *)0x0;
    local_c8 = (undefined *)0x0;
    local_c0 = 0;
    local_d8 = local_b8;
                    /* try { // try from 009eba54 to 009eba67 has its CatchHandler @ 009ed180 */
    FUN_00cb7244(param_3,&local_d8,1,&local_d0);
    pvVar48 = local_d0;
    if (1 < (int)((ulong)((long)local_c8 - (long)local_d0) >> 3)) {
      lVar50 = 0;
      plVar56 = (long *)(param_3 + 0x2b0);
      plVar60 = (long *)(param_3 + 0x1e0);
      plVar52 = (long *)(param_3 + 0x380);
      uVar69 = 1;
      puVar54 = local_c8;
      do {
        piVar71 = (int *)((long)pvVar48 + lVar50 * 8);
        local_e0 = *piVar71;
        iStack_dc = piVar71[1];
        piVar71 = *(int **)(param_2 + 0xb0);
        piVar8 = *(int **)(param_2 + 0xb8);
        uVar59 = uVar69;
        if (piVar71 == piVar8) {
LAB_009ebaf8:
          if (lVar50 + 1U < (ulong)((long)puVar54 - (long)pvVar48 >> 3)) {
LAB_009ebb24:
            do {
              piVar2 = (int *)((long)pvVar48 + uVar59 * 8);
              local_e8 = *piVar2;
              iStack_e4 = piVar2[1];
              if ((local_e0 != local_e8) || (iStack_dc != iStack_e4)) {
                if (piVar71 == piVar8) {
                  piVar63 = *(int **)(param_2 + 0xb0);
                  piVar9 = *(int **)(param_2 + 0xb8);
                  if (piVar63 == piVar9) {
LAB_009ebd00:
                    if (piVar63 != piVar9) goto LAB_009ebb48;
                  }
                  else {
                    do {
                      if ((*piVar63 == local_e8) && (piVar63[1] == iStack_e4)) goto LAB_009ebd00;
                      piVar63 = piVar63 + 2;
                    } while (piVar9 != piVar63);
                  }
                }
                else {
LAB_009ebb48:
                  local_b0 = (undefined *)CONCAT44(iStack_dc,local_e0);
                    /* try { // try from 009ebb54 to 009ebb63 has its CatchHandler @ 009ed1d4 */
                  local_f8 = *(undefined8 *)piVar2;
                  local_f0[0] = FUN_00cb8018(param_3,&local_b0,&local_f8);
                  local_b0 = (undefined *)CONCAT44(iStack_e4,local_e8);
                  local_f8 = CONCAT44(iStack_dc,local_e0);
                    /* try { // try from 009ebb74 to 009ebb83 has its CatchHandler @ 009ed1d0 */
                  local_100[0] = FUN_00cb8018(param_3,&local_b0,&local_f8);
                  pvVar48 = local_d0;
                  puVar54 = local_c8;
                  if (local_f0[0] != -1) {
                    /* try { // try from 009ebb9c to 009ebba7 has its CatchHandler @ 009ed1cc */
                    iVar45 = (**(code **)(*plVar56 + 0x30))(plVar56,&local_e0);
                    local_f8 = *(undefined8 *)
                                (*(long *)(param_3 + 0x360) + (long)iVar45 * 0xc0 + 0xa8);
                    /* try { // try from 009ebbc4 to 009ebbcf has its CatchHandler @ 009ed1c8 */
                    iVar45 = (**(code **)(*plVar56 + 0x30))(plVar56,&local_e8);
                    lVar70 = *(long *)(param_3 + 0x360) + (long)iVar45 * 0xc0;
                    local_108 = *(int *)(lVar70 + 0xa8);
                    uStack_104 = *(uint *)(lVar70 + 0xac);
                    plVar58 = (long *)*plVar67;
                    if (plVar58 == (long *)0x0) {
LAB_009ebc4c:
                      plVar53 = plVar67;
                    }
                    else {
                      plVar53 = plVar67;
                      plVar65 = plVar58;
                      do {
                        bVar41 = *(uint *)(plVar65 + 4) < local_f8._4_4_;
                        if (*(int *)((long)plVar65 + 0x1c) != (int)local_f8) {
                          bVar41 = *(int *)((long)plVar65 + 0x1c) < (int)local_f8;
                        }
                        lVar70 = 8;
                        if (!bVar41) {
                          lVar70 = 0;
                          plVar53 = plVar65;
                        }
                        plVar65 = *(long **)((long)plVar65 + lVar70);
                      } while (plVar65 != (long *)0x0);
                      if (plVar53 == plVar67) goto LAB_009ebc4c;
                      bVar41 = local_f8._4_4_ < *(uint *)(plVar53 + 4);
                      if ((int)local_f8 != *(int *)((long)plVar53 + 0x1c)) {
                        bVar41 = (int)local_f8 < *(int *)((long)plVar53 + 0x1c);
                      }
                      if (bVar41) goto LAB_009ebc4c;
                    }
                    plVar65 = plVar67;
                    if (plVar58 == (long *)0x0) {
LAB_009ebcac:
                      plVar65 = plVar67;
                    }
                    else {
                      do {
                        bVar41 = *(uint *)(plVar58 + 4) < uStack_104;
                        if (*(int *)((long)plVar58 + 0x1c) != local_108) {
                          bVar41 = *(int *)((long)plVar58 + 0x1c) < local_108;
                        }
                        lVar70 = 8;
                        if (!bVar41) {
                          lVar70 = 0;
                          plVar65 = plVar58;
                        }
                        plVar58 = *(long **)((long)plVar58 + lVar70);
                      } while (plVar58 != (long *)0x0);
                      if (plVar65 == plVar67) goto LAB_009ebcac;
                      bVar41 = uStack_104 < *(uint *)(plVar65 + 4);
                      if (local_108 != *(int *)((long)plVar65 + 0x1c)) {
                        bVar41 = local_108 < *(int *)((long)plVar65 + 0x1c);
                      }
                      if (bVar41) goto LAB_009ebcac;
                    }
                    if ((plVar53 != plVar67) ||
                       (pvVar48 = local_d0, puVar54 = local_c8, plVar65 != plVar67)) {
                      if (plVar53 == plVar67) {
                    /* try { // try from 009ebdbc to 009ebdc7 has its CatchHandler @ 009ed1bc */
                        iVar45 = (**(code **)(*plVar60 + 0x30))(plVar60,&local_f8);
                        if (*(char *)(*(long *)(param_3 + 0x290) + (long)iVar45 * 0x150 + 0x10) !=
                            '\0') {
                          lVar70 = *(long *)(param_3 + 0x290) + (long)iVar45 * 0x150;
                          dVar81 = (double)(float)*(undefined8 *)(lVar70 + 0x28);
                          dVar89 = (double)(float)((ulong)*(undefined8 *)(lVar70 + 0x28) >> 0x20);
                          dVar82 = (double)(float)*(undefined8 *)(lVar70 + 0x20);
                          dVar95 = (double)(float)((ulong)*(undefined8 *)(lVar70 + 0x20) >> 0x20);
                          dVar86 = SQRT(dVar81 * dVar81 + dVar82 * dVar82 +
                                        dVar89 * dVar89 + dVar95 * dVar95);
                          dVar82 = dVar82 / dVar86;
                          dVar95 = dVar95 / dVar86;
                          dVar81 = dVar81 / dVar86;
                          dVar89 = dVar89 / dVar86;
                          dVar86 = (double)(float)*(undefined8 *)(lVar70 + 0x30);
                          dVar90 = (double)(float)((ulong)*(undefined8 *)(lVar70 + 0x30) >> 0x20);
                          dVar97 = (double)*(float *)(lVar70 + 0x38);
                          goto joined_r0x009ebe28;
                        }
LAB_009ed130:
                    /* try { // try from 009ed130 to 009ed13f has its CatchHandler @ 009ed1a0 */
                        FUN_0191138c(&local_b0,
                                     "Attempted to access the value of an uninitialized optional object."
                                    );
                        local_b0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009ed150 to 009ed157 has its CatchHandler @ 009ed19c */
                        FUN_006be334(&local_b0);
                        goto LAB_009ed158;
                      }
                      lVar70 = *(long *)(param_2 + 0xf0) +
                               (long)*(int *)((long)plVar53 + 0x24) * 0x50;
                      dVar95 = *(double *)(lVar70 + 0x18);
                      dVar82 = *(double *)(lVar70 + 0x10);
                      dVar89 = *(double *)(lVar70 + 0x28);
                      dVar81 = *(double *)(lVar70 + 0x20);
                      dVar97 = *(double *)(lVar70 + 0x40);
                      dVar86 = SQRT(dVar81 * dVar81 + dVar82 * dVar82 +
                                    dVar89 * dVar89 + dVar95 * dVar95);
                      dVar82 = dVar82 / dVar86;
                      dVar95 = dVar95 / dVar86;
                      dVar81 = dVar81 / dVar86;
                      dVar89 = dVar89 / dVar86;
                      dVar90 = SUB168(*(undefined1 (*) [16])(lVar70 + 0x30),8);
                      dVar86 = SUB168(*(undefined1 (*) [16])(lVar70 + 0x30),0);
joined_r0x009ebe28:
                      if (plVar65 == plVar67) {
                    /* try { // try from 009ebe34 to 009ebe3f has its CatchHandler @ 009ed1b8 */
                        iVar45 = (**(code **)(*plVar60 + 0x30))(plVar60,&local_108);
                        if (*(char *)(*(long *)(param_3 + 0x290) + (long)iVar45 * 0x150 + 0x10) ==
                            '\0') {
                    /* try { // try from 009ed108 to 009ed117 has its CatchHandler @ 009ed1b4 */
                          FUN_0191138c(&local_b0,
                                       "Attempted to access the value of an uninitialized optional object."
                                      );
                          local_b0 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009ed128 to 009ed12f has its CatchHandler @ 009ed1a4 */
                          FUN_006be334(&local_b0);
                          goto LAB_009ed130;
                        }
                        lVar70 = *(long *)(param_3 + 0x290) + (long)iVar45 * 0x150;
                        local_190 = (double)(float)*(undefined8 *)(lVar70 + 0x28);
                        dStack_188 = (double)(float)((ulong)*(undefined8 *)(lVar70 + 0x28) >> 0x20);
                        local_1a0 = (double)(float)*(undefined8 *)(lVar70 + 0x20);
                        dStack_198 = (double)(float)((ulong)*(undefined8 *)(lVar70 + 0x20) >> 0x20);
                        dVar87 = SQRT(local_190 * local_190 + local_1a0 * local_1a0 +
                                      dStack_188 * dStack_188 + dStack_198 * dStack_198);
                        local_1a0 = local_1a0 / dVar87;
                        dStack_198 = dStack_198 / dVar87;
                        local_190 = local_190 / dVar87;
                        dStack_188 = dStack_188 / dVar87;
                        local_180 = (double)(float)*(undefined8 *)(lVar70 + 0x30);
                        dStack_178 = (double)(float)((ulong)*(undefined8 *)(lVar70 + 0x30) >> 0x20);
                        dVar99 = (double)*(float *)(lVar70 + 0x38);
                      }
                      else {
                        lVar70 = *(long *)(param_2 + 0xf0) +
                                 (long)*(int *)((long)plVar65 + 0x24) * 0x50;
                        dStack_198 = *(double *)(lVar70 + 0x18);
                        local_1a0 = *(double *)(lVar70 + 0x10);
                        dStack_188 = *(double *)(lVar70 + 0x28);
                        local_190 = *(double *)(lVar70 + 0x20);
                        dVar99 = *(double *)(lVar70 + 0x40);
                        dVar87 = SQRT(local_190 * local_190 + local_1a0 * local_1a0 +
                                      dStack_188 * dStack_188 + dStack_198 * dStack_198);
                        local_1a0 = local_1a0 / dVar87;
                        dStack_198 = dStack_198 / dVar87;
                        local_190 = local_190 / dVar87;
                        dStack_188 = dStack_188 / dVar87;
                        dStack_178 = SUB168(*(undefined1 (*) [16])(lVar70 + 0x30),8);
                        local_180 = SUB168(*(undefined1 (*) [16])(lVar70 + 0x30),0);
                      }
                    /* try { // try from 009ebeac to 009ebeb7 has its CatchHandler @ 009ed1c4 */
                      iVar45 = (**(code **)(*plVar52 + 0x30))(plVar52,local_f0);
                      local_1a0 = -local_1a0;
                      local_190 = -local_190;
                      dStack_198 = -dStack_198;
                      dVar87 = SQRT(local_190 * local_190 + local_1a0 * local_1a0 +
                                    dStack_188 * dStack_188 + dStack_198 * dStack_198);
                      local_1a0 = local_1a0 / dVar87;
                      dStack_198 = dStack_198 / dVar87;
                      local_190 = local_190 / dVar87;
                      dStack_188 = dStack_188 / dVar87;
                      dVar108 = dVar99 * local_1a0 - local_180 * local_190;
                      dVar104 = local_180 * dStack_198 - dStack_178 * local_1a0;
                      dVar96 = dStack_178 * local_190 - dVar99 * dStack_198;
                      dVar106 = dVar97 * dStack_198 - dVar90 * local_190;
                      dVar101 = dVar86 * local_190 - dVar97 * local_1a0;
                      dVar102 = ((dVar89 * dStack_188 - dVar82 * local_1a0) - dVar95 * dStack_198) -
                                dVar81 * local_190;
                      dVar87 = (dVar82 * dStack_188 + dVar89 * local_1a0 + dVar81 * dStack_198) -
                               dVar95 * local_190;
                      dVar94 = (dVar81 * dStack_188 + dVar89 * local_190 + dVar95 * local_1a0) -
                               dVar82 * dStack_198;
                      dVar93 = dVar90 * local_1a0 - dVar86 * dStack_198;
                      dVar96 = dVar96 + dVar96;
                      dVar108 = dVar108 + dVar108;
                      dVar82 = (dVar82 * local_190 + dVar95 * dStack_188 + dVar89 * dStack_198) -
                               dVar81 * local_1a0;
                      dVar104 = dVar104 + dVar104;
                      dVar93 = dVar93 + dVar93;
                      dVar106 = dVar106 + dVar106;
                      dVar101 = dVar101 + dVar101;
                      dVar98 = (dVar104 * dStack_188 - dVar99) +
                               (local_1a0 * dVar108 - dStack_198 * dVar96) +
                               dVar97 + dVar93 * dStack_188 +
                               (local_1a0 * dVar101 - dStack_198 * dVar106);
                      dVar81 = SQRT(dVar94 * dVar94 + dVar87 * dVar87 +
                                    dVar102 * dVar102 + dVar82 * dVar82);
                      dVar89 = -local_180 + dVar96 * dStack_188 +
                               (dVar104 * dStack_198 - local_190 * dVar108) +
                               dVar86 + dVar106 * dStack_188 +
                               (dVar93 * dStack_198 - local_190 * dVar101);
                      dVar99 = -dStack_178 + dVar108 * dStack_188 +
                               (local_190 * dVar96 - dVar104 * local_1a0) +
                               dVar90 + dVar101 * dStack_188 +
                               (local_190 * dVar106 - dVar93 * local_1a0);
                      dVar94 = dVar94 / dVar81;
                      dVar102 = dVar102 / dVar81;
                      fVar74 = (float)(dVar87 / dVar81);
                      fVar76 = (float)(dVar82 / dVar81);
                      fVar75 = SQRT(fVar74 * fVar74 + fVar76 * fVar76 +
                                    (float)dVar94 * (float)dVar94 + (float)dVar102 * (float)dVar102)
                      ;
                      lVar70 = *(long *)(param_3 + 0x3d8) + (long)iVar45 * 0x40;
                      *(ulong *)(lVar70 + 0x18) =
                           CONCAT44((float)dVar102 / fVar75,(float)dVar94 / fVar75);
                      *(ulong *)(lVar70 + 0x10) = CONCAT44(fVar76 / fVar75,fVar74 / fVar75);
                      *(float *)(lVar70 + 0x20) = (float)dVar89;
                      *(float *)(lVar70 + 0x24) = (float)dVar99;
                      *(float *)(lVar70 + 0x28) = (float)dVar98;
                    /* try { // try from 009ec0a0 to 009ec0ab has its CatchHandler @ 009ed1c0 */
                      iVar45 = (**(code **)(*plVar52 + 0x30))(plVar52,local_100);
                      dVar82 = -(dVar82 / dVar81);
                      dVar81 = -(dVar87 / dVar81);
                      dVar94 = -dVar94;
                      dVar86 = SQRT(dVar81 * dVar81 + dVar94 * dVar94 +
                                    dVar82 * dVar82 + dVar102 * dVar102);
                      dVar81 = dVar81 / dVar86;
                      dVar82 = dVar82 / dVar86;
                      dVar94 = dVar94 / dVar86;
                      dVar102 = dVar102 / dVar86;
                      dVar90 = dVar98 * dVar81 - dVar89 * dVar94;
                      dVar95 = dVar99 * dVar94 - dVar98 * dVar82;
                      dVar97 = dVar89 * dVar82 - dVar99 * dVar81;
                      fVar75 = (float)dVar81;
                      fVar76 = (float)dVar82;
                      dVar97 = dVar97 + dVar97;
                      dVar95 = dVar95 + dVar95;
                      dVar90 = dVar90 + dVar90;
                      auVar24._8_4_ = SUB84(dVar102,0);
                      auVar24._0_8_ = dVar94;
                      auVar24._12_4_ = (int)((ulong)dVar102 >> 0x20);
                      fVar74 = SQRT(fVar75 * fVar75 + fVar76 * fVar76 +
                                    (float)dVar94 * (float)dVar94 +
                                    (float)auVar24._8_8_ * (float)auVar24._8_8_);
                      dVar86 = -dVar89 + dVar95 * dVar102 + (dVar97 * dVar82 - dVar94 * dVar90);
                      dVar89 = -dVar99 + dVar90 * dVar102 + (dVar94 * dVar95 - dVar97 * dVar81);
                      auVar36._8_4_ = SUB84(dVar89,0);
                      auVar36._0_8_ = dVar86;
                      auVar36._12_4_ = (int)((ulong)dVar89 >> 0x20);
                      lVar70 = *(long *)(param_3 + 0x3d8) + (long)iVar45 * 0x40;
                      *(ulong *)(lVar70 + 0x18) =
                           CONCAT44((float)dVar102 / fVar74,(float)dVar94 / fVar74);
                      *(ulong *)(lVar70 + 0x10) = CONCAT44(fVar76 / fVar74,fVar75 / fVar74);
                      *(ulong *)(lVar70 + 0x20) = CONCAT44((float)auVar36._8_8_,(float)dVar86);
                      *(float *)(lVar70 + 0x28) =
                           (float)((dVar97 * dVar102 - dVar98) + (dVar81 * dVar90 - dVar82 * dVar95)
                                  );
                      pvVar48 = local_d0;
                      puVar54 = local_c8;
                    }
                  }
                }
              }
              uVar59 = uVar59 + 1;
            } while (uVar59 < (ulong)((long)puVar54 - (long)pvVar48 >> 3));
          }
        }
        else {
          do {
            if ((*piVar71 == local_e0) && (piVar71[1] == iStack_dc)) goto LAB_009ebaf8;
            piVar71 = piVar71 + 2;
          } while (piVar8 != piVar71);
          piVar71 = piVar8;
          if (lVar50 + 1U < (ulong)((long)puVar54 - (long)pvVar48 >> 3)) goto LAB_009ebb24;
        }
        lVar50 = lVar50 + 1;
        uVar69 = uVar69 + 1;
      } while (lVar50 < ((long)puVar54 - (long)pvVar48) * 0x20000000 + -0x100000000 >> 0x20);
    }
    if (pvVar48 != (void *)0x0) {
      local_c8 = (undefined *)pvVar48;
      free(pvVar48);
    }
  }
  dVar81 = DAT_00418a30;
  lVar50 = *(long *)(param_2 + 0x178);
  if (*(long *)(param_2 + 0x180) != lVar50) {
    lVar64 = 0;
    uVar69 = 0;
    lVar70 = 0x30;
    do {
      lVar73 = lVar50 + lVar70;
      if ((*(char *)(lVar73 + 0x30) != '\0') && (*(char *)(lVar73 + -0x10) == '\0')) {
        pdVar3 = (double *)(lVar50 + lVar70);
        iVar45 = (**(code **)(*(long *)(param_3 + 0x5f0) + 0x30))
                           ((long *)(param_3 + 0x5f0),pdVar3 + -6);
        dVar82 = *pdVar3;
        dVar86 = pdVar3[1];
        dVar89 = pdVar3[2] + pdVar3[2];
        dVar95 = pdVar3[4];
        fVar79 = (float)(dVar86 * dVar89 - (dVar82 + dVar82) * pdVar3[3]);
        fVar83 = (float)(1.0 - (dVar86 * (dVar86 + dVar86) + (dVar82 + dVar82) * dVar82));
        fVar78 = (float)((dVar86 + dVar86) * pdVar3[3] + dVar89 * dVar82);
        fVar76 = asinf(fVar79);
        fVar77 = atan2f(fVar78,fVar83);
        sincosf(fVar77,&fStack_114,&local_118);
        fVar75 = fStack_114;
        fVar74 = local_118;
        sincosf(fVar76,&fStack_10c,&local_110);
        lVar50 = *(long *)(param_3 + 0x668) + (long)iVar45 * 0xb0;
        *(float *)(lVar50 + 0x54) = fVar78;
        *(float *)(lVar50 + 0x58) = fVar79;
        *(float *)(lVar50 + 0x5c) = fVar83;
        *(float *)(lVar50 + 0x60) = fVar77;
        *(float *)(lVar50 + 100) = fVar76;
        *(float *)(lVar50 + 0x68) = (float)dVar95;
        *(float *)(lVar50 + 0x6c) = local_110 * fVar74;
        *(undefined4 *)(lVar50 + 0x70) = 0;
        *(float *)(lVar50 + 0x74) = fVar75 * -local_110;
        *(float *)(lVar50 + 0x78) = fVar75 * -fStack_10c;
        *(float *)(lVar50 + 0x7c) = local_110;
        *(float *)(lVar50 + 0x80) = fVar74 * -fStack_10c;
        if ((param_4 & 1) != 0) {
          puVar55 = (undefined8 *)(*(long *)(param_3 + 0x668) + (long)iVar45 * 0xb0);
          puVar4 = (undefined8 *)(*(long *)(param_2 + 0x328) + lVar64);
          uVar49 = *puVar4;
          puVar55[1] = puVar4[1];
          *puVar55 = uVar49;
          uVar49 = puVar4[2];
          puVar55[3] = puVar4[3];
          puVar55[2] = uVar49;
          *(undefined4 *)(puVar55 + 4) = *(undefined4 *)(puVar4 + 4);
          pfVar5 = (float *)(*(long *)(param_3 + 0x668) + (long)iVar45 * 0xb0);
          if ((double)(*pfVar5 + pfVar5[4] + pfVar5[8]) < dVar81) {
            *(undefined1 *)(lVar73 + 0x30) = 0;
          }
        }
      }
      uVar69 = uVar69 + 1;
      lVar70 = lVar70 + 0x70;
      lVar64 = lVar64 + 0x24;
      lVar50 = *(long *)(param_2 + 0x178);
      uVar59 = (*(long *)(param_2 + 0x180) - lVar50 >> 4) * 0x6db6db6db6db6db7;
    } while (uVar69 <= uVar59 && uVar59 - uVar69 != 0);
  }
  if (*param_2 != '\0') {
    if (*(long **)(param_2 + 0x2f0) != (long *)(param_2 + 0x2f8)) {
      plVar67 = *(long **)(param_2 + 0x2f0);
      do {
        local_d0 = (undefined *)CONCAT44(local_d0._4_4_,*(undefined4 *)((long)plVar67 + 0x1c));
        lVar50 = *(long *)(param_2 + 0x130) + (long)(int)plVar67[4] * 0x20;
        dVar81 = *(double *)(lVar50 + 8);
        lVar70 = *(long *)(param_2 + 0x110) + (long)(int)plVar67[4] * 0x30;
        auVar40 = *(undefined1 (*) [12])(lVar70 + 0x10);
        dVar86 = *(double *)(lVar70 + 0x28);
        dVar82 = *(double *)(lVar70 + 0x20);
        auVar42 = *(undefined1 (*) [12])(lVar50 + 0x10);
        uStack_154 = (undefined4)((ulong)*(undefined8 *)(lVar70 + 0x18) >> 0x20);
        uStack_134 = (undefined4)((ulong)*(undefined8 *)(lVar50 + 0x18) >> 0x20);
        iVar45 = (**(code **)(*(long *)(param_3 + 0x7c0) + 0x30))
                           ((long *)(param_3 + 0x7c0),&local_d0);
        auVar16._12_4_ = uStack_154;
        auVar16._0_12_ = auVar40;
        fVar74 = (float)auVar40._0_8_;
        fVar75 = (float)auVar16._8_8_;
        fVar76 = (float)dVar82;
        fVar77 = (float)dVar86;
        fVar76 = SQRT(fVar74 * fVar74 + fVar75 * fVar75 + fVar76 * fVar76 + fVar77 * fVar77);
        fVar84 = (float)dVar86 / fVar76;
        fVar78 = -(fVar74 / fVar76);
        fVar79 = -(fVar75 / fVar76);
        fVar83 = -((float)dVar82 / fVar76);
        fVar74 = fVar78 * fVar78;
        fVar75 = fVar79 * fVar79;
        auVar30._4_4_ = fVar75;
        auVar30._0_4_ = fVar74;
        auVar30._8_4_ = fVar83 * fVar83;
        auVar30._12_4_ = fVar84 * fVar84;
        auVar31._4_4_ = fVar75;
        auVar31._0_4_ = fVar74;
        auVar31._8_4_ = fVar83 * fVar83;
        auVar31._12_4_ = fVar84 * fVar84;
        auVar91 = NEON_ext(auVar30,auVar31,8,1);
        fVar74 = SQRT(fVar74 + fVar75 + auVar91._0_4_ + auVar91._4_4_);
        fVar78 = fVar78 / fVar74;
        fVar79 = fVar79 / fVar74;
        fVar83 = fVar83 / fVar74;
        fVar84 = fVar84 / fVar74;
        auVar23._12_4_ = uStack_134;
        auVar23._0_12_ = auVar42;
        fVar75 = (float)auVar42._0_8_;
        fVar77 = (float)auVar23._8_8_;
        auVar32._4_4_ = fVar79;
        auVar32._0_4_ = fVar78;
        auVar32._8_4_ = fVar83;
        auVar32._12_4_ = fVar84;
        auVar33._4_4_ = fVar79;
        auVar33._0_4_ = fVar78;
        auVar33._8_4_ = fVar83;
        auVar33._12_4_ = fVar84;
        auVar91 = NEON_ext(auVar32,auVar33,8,1);
        fVar74 = (float)dVar81;
        auVar34._4_4_ = fVar79;
        auVar34._0_4_ = fVar78;
        auVar34._8_4_ = fVar83;
        auVar34._12_4_ = fVar84;
        auVar35._4_4_ = fVar79;
        auVar35._0_4_ = fVar78;
        auVar35._8_4_ = fVar83;
        auVar35._12_4_ = fVar84;
        auVar110 = NEON_ext(auVar34,auVar35,4,1);
        dVar81 = (double)CONCAT44(fVar78 * fVar77,auVar91._0_4_ * fVar75) -
                 (double)CONCAT44(auVar110._4_4_ * fVar74,auVar110._0_4_ * fVar77);
        fVar76 = fVar74 * fVar79 - fVar78 * fVar75;
        fVar76 = fVar76 + fVar76;
        fVar80 = SUB84(dVar81,0);
        fVar85 = (float)((ulong)dVar81 >> 0x20);
        fVar80 = fVar80 + fVar80;
        fVar85 = fVar85 + fVar85;
        dVar81 = (double)CONCAT44(fVar78 * fVar85,auVar91._0_4_ * fVar80) -
                 (double)CONCAT44(fVar79 * fVar80,fVar78 * fVar76);
        puVar55 = (undefined8 *)(*(long *)(param_3 + 0x800) + (long)iVar45 * 0x30);
        puVar55[1] = CONCAT44(fVar84,fVar83);
        *puVar55 = CONCAT44(fVar79,fVar78);
        *(float *)(puVar55 + 2) = (fVar84 * fVar80 - fVar74) + (fVar76 * fVar79 - fVar83 * fVar85);
        *(ulong *)((long)puVar55 + 0x14) =
             CONCAT44((float)((ulong)dVar81 >> 0x20) + -fVar77 + fVar76 * fVar84,
                      SUB84(dVar81,0) + -fVar75 + fVar85 * fVar84);
        plVar56 = (long *)plVar67[1];
        if ((long *)plVar67[1] == (long *)0x0) {
          plVar56 = plVar67 + 2;
          plVar60 = (long *)*plVar56;
          if ((long *)*plVar60 != plVar67) {
            do {
              lVar50 = *plVar56;
              plVar56 = (long *)(lVar50 + 0x10);
              plVar60 = (long *)*plVar56;
            } while (*plVar60 != lVar50);
          }
        }
        else {
          do {
            plVar60 = plVar56;
            plVar56 = (long *)*plVar60;
          } while ((long *)*plVar60 != (long *)0x0);
        }
        plVar67 = plVar60;
      } while (plVar60 != (long *)(param_2 + 0x2f8));
    }
  }
  return;
LAB_009eb778:
  iVar46 = *(int *)((long)plVar58 + 0x1c);
  bVar41 = uVar6 < *(uint *)(plVar58 + 4);
  if (iVar45 != iVar46) {
    bVar41 = iVar45 < iVar46;
  }
  if (bVar41) {
    plVar58 = (long *)*plVar58;
  }
  else {
    bVar41 = *(uint *)(plVar58 + 4) < uVar6;
    if (iVar45 != iVar46) {
      bVar41 = iVar46 < iVar45;
    }
    if (!bVar41) goto LAB_009eb7f0;
    plVar58 = (long *)plVar58[1];
  }
  if (plVar58 == (long *)0x0) goto LAB_009ed0fc;
  goto LAB_009eb778;
LAB_009eb7f0:
  if (plVar58 == (long *)0x0) {
LAB_009ed0fc:
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  lVar70 = lVar70 + lVar64 * 0x50;
  dVar87 = *(double *)(lVar70 + 0x40);
  lVar50 = *(long *)(param_2 + 0xf0) + (long)*(int *)((long)plVar58 + 0x24) * 0x50;
  dVar86 = *(double *)(lVar50 + 0x18);
  dVar81 = *(double *)(lVar50 + 0x10);
  dVar104 = *(double *)(lVar50 + 0x38);
  dVar98 = *(double *)(lVar50 + 0x30);
  dVar102 = -*(double *)(lVar50 + 0x20);
  dVar93 = *(double *)(lVar50 + 0x28);
  dVar106 = *(double *)(lVar50 + 0x40);
  dVar82 = SQRT(dVar102 * dVar102 + dVar81 * dVar81 + dVar93 * dVar93 + dVar86 * dVar86);
  dVar109 = -dVar81 / dVar82;
  dVar111 = -dVar86 / dVar82;
  dVar102 = dVar102 / dVar82;
  dVar93 = dVar93 / dVar82;
  dVar94 = *(double *)(lVar70 + 0x28);
  dVar108 = dVar106 * dVar109 - dVar98 * dVar102;
  dVar96 = dVar104 * dVar102 - dVar106 * dVar111;
  dVar81 = *(double *)*pauVar1;
  dVar97 = *(double *)(lVar70 + 0x18);
  dVar89 = *(double *)(lVar70 + 0x20);
  dVar82 = dVar87 * dVar111 - *(double *)(lVar70 + 0x38) * dVar102;
  dVar99 = *(double *)(lVar70 + 0x38) * dVar109 - *(double *)(lVar70 + 0x30) * dVar111;
  dVar86 = *(double *)(lVar70 + 0x30) * dVar102 - dVar87 * dVar109;
  dVar101 = dVar98 * dVar111 - dVar104 * dVar109;
  dVar96 = dVar96 + dVar96;
  dVar108 = dVar108 + dVar108;
  dVar95 = (dVar89 * dVar93 + dVar94 * dVar102 + dVar97 * dVar109) - dVar81 * dVar111;
  dVar82 = dVar82 + dVar82;
  dVar86 = dVar86 + dVar86;
  dVar113 = (dVar81 * dVar93 + dVar94 * dVar109 + dVar89 * dVar111) - dVar97 * dVar102;
  dVar99 = dVar99 + dVar99;
  dVar90 = ((dVar94 * dVar93 - dVar81 * dVar109) - dVar97 * dVar111) - dVar89 * dVar102;
  dVar94 = (dVar97 * dVar93 + dVar94 * dVar111 + dVar81 * dVar102) - dVar89 * dVar109;
  dVar101 = dVar101 + dVar101;
  dVar81 = SQRT(dVar95 * dVar95 + dVar113 * dVar113 + dVar90 * dVar90 + dVar94 * dVar94);
  dVar89 = -dVar98 + dVar96 * dVar93 + (dVar101 * dVar111 - dVar102 * dVar108) +
           *(double *)(lVar70 + 0x30) + dVar82 * dVar93 + (dVar99 * dVar111 - dVar102 * dVar86);
  dVar97 = -dVar104 + dVar108 * dVar93 + (dVar102 * dVar96 - dVar101 * dVar109) +
           *(double *)(lVar70 + 0x38) + dVar86 * dVar93 + (dVar102 * dVar82 - dVar99 * dVar109);
  dVar95 = dVar95 / dVar81;
  dVar90 = dVar90 / dVar81;
  fVar75 = (float)(dVar113 / dVar81);
  fVar76 = (float)(dVar94 / dVar81);
  auVar26._8_4_ = SUB84(dVar90,0);
  auVar26._0_8_ = dVar95;
  auVar26._12_4_ = (int)((ulong)dVar90 >> 0x20);
  fVar74 = SQRT(fVar75 * fVar75 + fVar76 * fVar76 +
                (float)dVar95 * (float)dVar95 + (float)auVar26._8_8_ * (float)auVar26._8_8_);
  lVar50 = *(long *)(param_3 + 0x290) + lVar73 * 0x150;
  auVar38._8_4_ = SUB84(dVar97,0);
  auVar38._0_8_ = dVar89;
  auVar38._12_4_ = (int)((ulong)dVar97 >> 0x20);
  *(ulong *)(lVar50 + 0x60) = CONCAT44((float)auVar38._8_8_,(float)dVar89);
  *(ulong *)(lVar50 + 0x58) = CONCAT44((float)dVar90 / fVar74,(float)dVar95 / fVar74);
  *(ulong *)(lVar50 + 0x50) = CONCAT44(fVar76 / fVar74,fVar75 / fVar74);
  *(float *)(lVar50 + 0x68) =
       (float)((dVar101 * dVar93 - dVar106) + (dVar109 * dVar108 - dVar111 * dVar96) +
              dVar87 + dVar99 * dVar93 + (dVar109 * dVar86 - dVar111 * dVar82));
  plVar52 = (long *)plVar60[1];
joined_r0x009eb7d0:
  if (plVar52 == (long *)0x0) {
    plVar52 = plVar60 + 2;
    plVar58 = (long *)*plVar52;
    if ((long *)*plVar58 != plVar60) {
      do {
        lVar50 = *plVar52;
        plVar52 = (long *)(lVar50 + 0x10);
        plVar58 = (long *)*plVar52;
      } while (*plVar58 != lVar50);
    }
  }
  else {
    do {
      plVar58 = plVar52;
      plVar52 = (long *)*plVar58;
    } while ((long *)*plVar58 != (long *)0x0);
  }
  plVar60 = plVar58;
  if (plVar58 == plVar67) goto LAB_009eba24;
  goto LAB_009eb18c;
LAB_009ec990:
  iVar47 = *(int *)((long)plVar62 + 0x1c);
  bVar41 = uVar68 < *(uint *)(plVar62 + 4);
  if (iVar46 != iVar47) {
    bVar41 = iVar46 < iVar47;
  }
  if (bVar41) {
    plVar62 = (long *)*plVar62;
  }
  else {
    bVar41 = *(uint *)(plVar62 + 4) < uVar68;
    if (iVar46 != iVar47) {
      bVar41 = iVar47 < iVar46;
    }
    if (!bVar41) goto LAB_009ecf9c;
    plVar62 = (long *)plVar62[1];
  }
  if (plVar62 == (long *)0x0) goto LAB_009ed0fc;
  goto LAB_009ec990;
LAB_009ecf9c:
  if (plVar62 != (long *)0x0) {
    lVar50 = *(long *)(param_2 + 0xf0) + (long)*(int *)((long)plVar62 + 0x24) * 0x50;
    dVar95 = *(double *)(lVar50 + 0x18);
    dVar86 = *(double *)(lVar50 + 0x10);
    dVar82 = *(double *)(lVar50 + 0x28);
    dVar81 = *(double *)(lVar50 + 0x20);
    dVar90 = *(double *)(lVar50 + 0x30);
    dVar97 = *(double *)(lVar50 + 0x38);
    dVar87 = *(double *)(lVar50 + 0x40);
    dVar89 = SQRT(dVar81 * dVar81 + dVar86 * dVar86 + dVar82 * dVar82 + dVar95 * dVar95);
    dVar82 = dVar82 / dVar89;
    dVar86 = -dVar86 / dVar89;
    dVar95 = -dVar95 / dVar89;
    dVar81 = -(dVar81 / dVar89);
    dVar89 = SQRT(dVar86 * dVar86 + dVar81 * dVar81 + dVar95 * dVar95 + dVar82 * dVar82);
    dVar86 = dVar86 / dVar89;
    dVar95 = dVar95 / dVar89;
    dVar81 = dVar81 / dVar89;
    dVar82 = dVar82 / dVar89;
    dVar99 = dVar87 * dVar86 - dVar90 * dVar81;
    dVar89 = dVar97 * dVar81 - dVar87 * dVar95;
    dVar94 = dVar90 * dVar95 - dVar97 * dVar86;
    dVar94 = dVar94 + dVar94;
    dVar89 = dVar89 + dVar89;
    dVar99 = dVar99 + dVar99;
    do {
      iVar46 = *(int *)((long)plVar57 + 0x1c);
      bVar41 = uVar6 < *(uint *)(plVar57 + 4);
      if (iVar45 != iVar46) {
        bVar41 = iVar45 < iVar46;
      }
      if (bVar41) {
        plVar57 = (long *)*plVar57;
      }
      else {
        bVar41 = *(uint *)(plVar57 + 4) < uVar6;
        if (iVar45 != iVar46) {
          bVar41 = iVar46 < iVar45;
        }
        if (!bVar41) goto LAB_009ec5dc;
        plVar57 = (long *)plVar57[1];
      }
      if (plVar57 == (long *)0x0) break;
    } while( true );
  }
  goto LAB_009ed0fc;
LAB_009ec5dc:
  if (plVar57 == (long *)0x0) goto LAB_009ed0fc;
  lVar50 = *(long *)(param_2 + 0xf0) + (long)*(int *)((long)plVar57 + 0x24) * 0x50;
  dVar102 = *(double *)(lVar50 + 0x10);
  dVar93 = *(double *)(lVar50 + 0x18);
  dVar108 = *(double *)(lVar50 + 0x28);
  dVar96 = *(double *)(lVar50 + 0x20);
  dVar101 = *(double *)(lVar50 + 0x38);
  dVar98 = *(double *)(lVar50 + 0x30);
  dVar104 = *(double *)(lVar50 + 0x40);
  dVar109 = dVar95 * dVar104 - dVar81 * dVar101;
  dVar111 = dVar81 * dVar98 - dVar104 * dVar86;
  dVar106 = SQRT(dVar96 * dVar96 + dVar102 * dVar102 + dVar108 * dVar108 + dVar93 * dVar93);
  dVar113 = dVar86 * dVar101 - dVar95 * dVar98;
  dVar109 = dVar109 + dVar109;
  dVar111 = dVar111 + dVar111;
  dVar113 = dVar113 + dVar113;
  dVar102 = dVar102 / dVar106;
  dVar93 = dVar93 / dVar106;
  dVar96 = dVar96 / dVar106;
  dVar108 = dVar108 / dVar106;
  local_150 = -dVar90 + dVar89 * dVar82 + (dVar94 * dVar95 - dVar81 * dVar99) +
              dVar98 + dVar82 * dVar109 + (dVar95 * dVar113 - dVar81 * dVar111);
  dStack_148 = -dVar97 + dVar99 * dVar82 + (dVar81 * dVar89 - dVar94 * dVar86) +
               dVar101 + dVar82 * dVar111 + (dVar81 * dVar109 - dVar113 * dVar86);
  dStack_168 = ((dVar82 * dVar108 - dVar86 * dVar102) - dVar95 * dVar93) - dVar81 * dVar96;
  dVar90 = (dVar82 * dVar96 + dVar81 * dVar108 + dVar86 * dVar93) - dVar95 * dVar102;
  local_160 = (dVar82 * dVar102 + dVar86 * dVar108 + dVar95 * dVar96) - dVar81 * dVar93;
  dVar97 = (dVar81 * dVar102 + dVar82 * dVar93 + dVar95 * dVar108) - dVar86 * dVar96;
  dVar81 = SQRT(dVar90 * dVar90 + local_160 * local_160 + dStack_168 * dStack_168 + dVar97 * dVar97)
  ;
  local_160 = local_160 / dVar81;
  dVar97 = dVar97 / dVar81;
  dVar90 = dVar90 / dVar81;
  dStack_168 = dStack_168 / dVar81;
  dVar81 = (dVar94 * dVar82 - dVar87) + (dVar86 * dVar99 - dVar95 * dVar89) +
           dVar104 + dVar113 * dVar82 + (dVar86 * dVar111 - dVar95 * dVar109);
  iVar45 = (**(code **)(*plVar52 + 0x30))(plVar52,&local_e0);
  goto LAB_009ec700;
LAB_009ecc08:
  if (plVar61 != (long *)0x0) {
    lVar50 = *(long *)(param_2 + 0xf0) + (long)*(int *)((long)plVar61 + 0x24) * 0x50;
    dVar95 = *(double *)(lVar50 + 0x18);
    dVar86 = *(double *)(lVar50 + 0x10);
    dVar82 = *(double *)(lVar50 + 0x28);
    dVar81 = *(double *)(lVar50 + 0x20);
    dVar90 = *(double *)(lVar50 + 0x30);
    dVar97 = *(double *)(lVar50 + 0x38);
    dVar87 = *(double *)(lVar50 + 0x40);
    dVar89 = SQRT(dVar81 * dVar81 + dVar86 * dVar86 + dVar82 * dVar82 + dVar95 * dVar95);
    dVar82 = dVar82 / dVar89;
    dVar86 = -dVar86 / dVar89;
    dVar95 = -dVar95 / dVar89;
    dVar81 = -(dVar81 / dVar89);
    dVar89 = SQRT(dVar86 * dVar86 + dVar81 * dVar81 + dVar95 * dVar95 + dVar82 * dVar82);
    dVar86 = dVar86 / dVar89;
    dVar95 = dVar95 / dVar89;
    dVar81 = dVar81 / dVar89;
    dVar82 = dVar82 / dVar89;
    dVar99 = dVar87 * dVar86 - dVar90 * dVar81;
    dVar89 = dVar97 * dVar81 - dVar87 * dVar95;
    dVar94 = dVar90 * dVar95 - dVar97 * dVar86;
    dVar94 = dVar94 + dVar94;
    dVar89 = dVar89 + dVar89;
    dVar99 = dVar99 + dVar99;
    do {
      iVar46 = *(int *)((long)plVar57 + 0x1c);
      bVar41 = uVar6 < *(uint *)(plVar57 + 4);
      if (iVar45 != iVar46) {
        bVar41 = iVar45 < iVar46;
      }
      if (bVar41) {
        plVar57 = (long *)*plVar57;
      }
      else {
        bVar41 = *(uint *)(plVar57 + 4) < uVar6;
        if (iVar45 != iVar46) {
          bVar41 = iVar46 < iVar45;
        }
        if (!bVar41) goto LAB_009ecd30;
        plVar57 = (long *)plVar57[1];
      }
      if (plVar57 == (long *)0x0) break;
    } while( true );
  }
  goto LAB_009ed0fc;
LAB_009ecd30:
  if (plVar57 == (long *)0x0) goto LAB_009ed0fc;
  lVar50 = *(long *)(param_2 + 0xf0) + (long)*(int *)((long)plVar57 + 0x24) * 0x50;
  dVar96 = *(double *)(lVar50 + 0x10);
  dVar104 = *(double *)(lVar50 + 0x18);
  dVar109 = *(double *)(lVar50 + 0x28);
  dVar106 = *(double *)(lVar50 + 0x20);
  dVar93 = *(double *)(lVar50 + 0x38);
  dVar102 = *(double *)(lVar50 + 0x30);
  dVar111 = *(double *)(lVar50 + 0x40);
  dVar113 = dVar95 * dVar111 - dVar81 * dVar93;
  dVar112 = dVar81 * dVar102 - dVar111 * dVar86;
  dVar108 = SQRT(dVar106 * dVar106 + dVar96 * dVar96 + dVar109 * dVar109 + dVar104 * dVar104);
  dVar114 = dVar86 * dVar93 - dVar95 * dVar102;
  dVar113 = dVar113 + dVar113;
  dVar112 = dVar112 + dVar112;
  dVar114 = dVar114 + dVar114;
  dVar96 = dVar96 / dVar108;
  dVar104 = dVar104 / dVar108;
  dVar106 = dVar106 / dVar108;
  dVar109 = dVar109 / dVar108;
  dVar98 = -dVar90 + dVar89 * dVar82 + (dVar94 * dVar95 - dVar81 * dVar99) +
           dVar102 + dVar82 * dVar113 + (dVar95 * dVar114 - dVar81 * dVar112);
  dVar101 = -dVar97 + dVar99 * dVar82 + (dVar81 * dVar89 - dVar94 * dVar86) +
            dVar93 + dVar82 * dVar112 + (dVar81 * dVar113 - dVar114 * dVar86);
  dVar93 = ((dVar82 * dVar109 - dVar86 * dVar96) - dVar95 * dVar104) - dVar81 * dVar106;
  dVar102 = (dVar82 * dVar106 + dVar81 * dVar109 + dVar86 * dVar104) - dVar95 * dVar96;
  dVar108 = (dVar82 * dVar96 + dVar86 * dVar109 + dVar95 * dVar106) - dVar81 * dVar104;
  dVar96 = (dVar81 * dVar96 + dVar82 * dVar104 + dVar95 * dVar109) - dVar86 * dVar106;
  dVar81 = SQRT(dVar102 * dVar102 + dVar108 * dVar108 + dVar93 * dVar93 + dVar96 * dVar96);
  dVar108 = dVar108 / dVar81;
  dVar96 = dVar96 / dVar81;
  dVar102 = dVar102 / dVar81;
  dVar93 = dVar93 / dVar81;
  dVar99 = (dVar94 * dVar82 - dVar87) + (dVar86 * dVar99 - dVar95 * dVar89) +
           dVar111 + dVar114 * dVar82 + (dVar86 * dVar112 - dVar95 * dVar113);
  iVar45 = (**(code **)(*plVar53 + 0x30))(plVar53,&local_d0);
  lVar50 = *(long *)(param_3 + 0x290) + (long)iVar45 * 0x150;
  dVar95 = (double)(float)*(undefined8 *)(lVar50 + 0x58);
  dVar87 = (double)(float)((ulong)*(undefined8 *)(lVar50 + 0x58) >> 0x20);
  dVar86 = (double)(float)*(undefined8 *)(lVar50 + 0x50);
  dVar89 = (double)(float)((ulong)*(undefined8 *)(lVar50 + 0x50) >> 0x20);
  dVar81 = SQRT(dVar95 * dVar95 + dVar86 * dVar86 + dVar87 * dVar87 + dVar89 * dVar89);
  dVar95 = dVar95 / dVar81;
  dVar87 = dVar87 / dVar81;
  dVar86 = dVar86 / dVar81;
  dVar89 = dVar89 / dVar81;
  dVar94 = dVar99 * dVar89 - dVar101 * dVar95;
  dVar104 = dVar98 * dVar95 - dVar99 * dVar86;
  dStack_168 = ((dVar87 * dVar93 - dVar86 * dVar108) - dVar89 * dVar96) - dVar95 * dVar102;
  dVar81 = dVar101 * dVar86 - dVar98 * dVar89;
  dVar81 = dVar81 + dVar81;
  dVar97 = (dVar95 * dVar108 + dVar87 * dVar96 + dVar89 * dVar93) - dVar86 * dVar102;
  dVar94 = dVar94 + dVar94;
  dVar104 = dVar104 + dVar104;
  dVar90 = (dVar87 * dVar102 + dVar95 * dVar93 + dVar86 * dVar96) - dVar89 * dVar108;
  local_160 = (dVar87 * dVar108 + dVar86 * dVar93 + dVar89 * dVar102) - dVar95 * dVar96;
  dVar82 = SQRT(dVar90 * dVar90 + local_160 * local_160 + dStack_168 * dStack_168 + dVar97 * dVar97)
  ;
  local_150 = dVar98 + dVar94 * dVar87 + (dVar81 * dVar89 - dVar95 * dVar104) +
              (double)(float)*(undefined8 *)(lVar50 + 0x60);
  dStack_148 = dVar101 + dVar104 * dVar87 + (dVar95 * dVar94 - dVar81 * dVar86) +
               (double)(float)((ulong)*(undefined8 *)(lVar50 + 0x60) >> 0x20);
  local_160 = local_160 / dVar82;
  dVar97 = dVar97 / dVar82;
  dVar90 = dVar90 / dVar82;
  dStack_168 = dStack_168 / dVar82;
  dVar81 = dVar99 + dVar81 * dVar87 + (dVar86 * dVar104 - dVar89 * dVar94) +
           (double)*(float *)(lVar50 + 0x68);
  iVar45 = (**(code **)(*plVar52 + 0x30))(plVar52,&local_e0);
LAB_009ec700:
  fVar74 = (float)local_160;
  fVar76 = (float)dVar97;
  fVar75 = SQRT(fVar74 * fVar74 + fVar76 * fVar76 +
                (float)dVar90 * (float)dVar90 + (float)dStack_168 * (float)dStack_168);
  lVar50 = *(long *)(param_3 + 0x3d8) + (long)iVar45 * 0x40;
  *(ulong *)(lVar50 + 0x18) = CONCAT44((float)dStack_168 / fVar75,(float)dVar90 / fVar75);
  *(ulong *)(lVar50 + 0x10) = CONCAT44(fVar76 / fVar75,fVar74 / fVar75);
  *(float *)(lVar50 + 0x20) = (float)local_150;
  *(float *)(lVar50 + 0x24) = (float)dStack_148;
  *(float *)(lVar50 + 0x28) = (float)dVar81;
  iVar45 = (**(code **)(*plVar52 + 0x30))(plVar52,&local_e8);
  dVar97 = -dVar97;
  local_160 = -local_160;
  dVar90 = -dVar90;
  dVar82 = SQRT(local_160 * local_160 + dVar90 * dVar90 + dVar97 * dVar97 + dStack_168 * dStack_168)
  ;
  local_160 = local_160 / dVar82;
  dVar97 = dVar97 / dVar82;
  dVar90 = dVar90 / dVar82;
  dStack_168 = dStack_168 / dVar82;
  dVar95 = dVar81 * local_160 - local_150 * dVar90;
  dVar89 = dStack_148 * dVar90 - dVar81 * dVar97;
  dVar87 = local_150 * dVar97 - dStack_148 * local_160;
  fVar75 = (float)local_160;
  fVar76 = (float)dVar97;
  dVar87 = dVar87 + dVar87;
  dVar89 = dVar89 + dVar89;
  dVar95 = dVar95 + dVar95;
  auVar25._8_4_ = SUB84(dStack_168,0);
  auVar25._0_8_ = dVar90;
  auVar25._12_4_ = (int)((ulong)dStack_168 >> 0x20);
  fVar74 = SQRT(fVar75 * fVar75 + fVar76 * fVar76 +
                (float)dVar90 * (float)dVar90 + (float)auVar25._8_8_ * (float)auVar25._8_8_);
  dVar82 = -local_150 + dVar89 * dStack_168 + (dVar87 * dVar97 - dVar90 * dVar95);
  dVar86 = -dStack_148 + dVar95 * dStack_168 + (dVar90 * dVar89 - dVar87 * local_160);
  auVar37._8_4_ = SUB84(dVar86,0);
  auVar37._0_8_ = dVar82;
  auVar37._12_4_ = (int)((ulong)dVar86 >> 0x20);
  lVar50 = *(long *)(param_3 + 0x3d8) + (long)iVar45 * 0x40;
  *(ulong *)(lVar50 + 0x18) = CONCAT44((float)dStack_168 / fVar74,(float)dVar90 / fVar74);
  *(ulong *)(lVar50 + 0x10) = CONCAT44(fVar76 / fVar74,fVar75 / fVar74);
  *(ulong *)(lVar50 + 0x20) = CONCAT44((float)auVar37._8_8_,(float)dVar82);
  *(float *)(lVar50 + 0x28) =
       (float)((dVar87 * dStack_168 - dVar81) + (local_160 * dVar95 - dVar97 * dVar89));
LAB_009ec864:
  plVar72 = plVar72 + 1;
  if (plVar72 == plVar10) goto LAB_009ec5b4;
  goto LAB_009ec870;
}


// ==== 009ed1f8  FUN_009ed1f8  size=1512

void FUN_009ed1f8(long param_1)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  bool bVar6;
  long *plVar7;
  long lVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  double dVar32;
  undefined8 local_310;
  double local_308;
  undefined8 local_300;
  double local_2f8;
  undefined8 local_2f0;
  double local_2e8;
  undefined *local_2e0 [10];
  double local_290;
  double dStack_288;
  double local_280;
  undefined4 uStack_260;
  undefined3 uStack_25c;
  undefined4 local_258;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined2 local_170;
  long local_a8;
  
  lVar5 = tpidr_el0;
  local_a8 = *(long *)(lVar5 + 0x28);
  if (*(char *)(param_1 + 0x350) == '\0') {
    FUN_0191138c(local_2e0,"Attempted to access the value of an uninitialized optional object.");
    local_2e0[0] = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 009ed7d4 to 009ed7db has its CatchHandler @ 009ed7e0 */
    FUN_006be334(local_2e0);
  }
  else {
    lVar4 = *(long *)(param_1 + 0xf8);
    dVar21 = *(double *)(param_1 + 0x360);
    dVar22 = *(double *)(param_1 + 0x368);
    dVar23 = *(double *)(param_1 + 0x370);
    dVar32 = *(double *)(param_1 + 0x378);
    dVar12 = *(double *)(param_1 + 0x388);
    dVar11 = *(double *)(param_1 + 0x380);
    dVar24 = *(double *)(param_1 + 0x390);
    for (lVar3 = *(long *)(param_1 + 0xf0); lVar3 != lVar4; lVar3 = lVar3 + 0x50) {
      dVar9 = *(double *)(lVar3 + 0x10);
      dVar13 = *(double *)(lVar3 + 0x18);
      dVar16 = *(double *)(lVar3 + 0x20);
      dVar15 = *(double *)(lVar3 + 0x28);
      dVar17 = *(double *)(lVar3 + 0x40);
      dVar29 = dVar23 * *(double *)(lVar3 + 0x30) - dVar21 * dVar17;
      dVar20 = dVar21 * *(double *)(lVar3 + 0x38) - dVar22 * *(double *)(lVar3 + 0x30);
      dVar19 = dVar22 * dVar17 - dVar23 * *(double *)(lVar3 + 0x38);
      dVar14 = (dVar32 * dVar9 + dVar15 * dVar21 + dVar16 * dVar22) - dVar13 * dVar23;
      dVar10 = (dVar32 * dVar16 + dVar15 * dVar23 + dVar13 * dVar21) - dVar9 * dVar22;
      dVar25 = ((dVar32 * dVar15 - dVar21 * dVar9) - dVar13 * dVar22) - dVar16 * dVar23;
      dVar9 = (dVar32 * dVar13 + dVar15 * dVar22 + dVar9 * dVar23) - dVar16 * dVar21;
      dVar19 = dVar19 + dVar19;
      dVar29 = dVar29 + dVar29;
      dVar20 = dVar20 + dVar20;
      dVar13 = SQRT(dVar10 * dVar10 + dVar14 * dVar14 + dVar25 * dVar25 + dVar9 * dVar9);
      *(double *)(lVar3 + 0x40) =
           dVar24 + dVar17 + dVar20 * dVar32 + (dVar21 * dVar29 - dVar22 * dVar19);
      *(double *)(lVar3 + 0x18) = dVar9 / dVar13;
      *(double *)(lVar3 + 0x10) = dVar14 / dVar13;
      *(double *)(lVar3 + 0x28) = dVar25 / dVar13;
      *(double *)(lVar3 + 0x20) = dVar10 / dVar13;
      *(double *)(lVar3 + 0x38) =
           dVar12 + *(double *)(lVar3 + 0x38) + dVar32 * dVar29 +
                    (dVar23 * dVar19 - dVar20 * dVar21);
      *(double *)(lVar3 + 0x30) =
           dVar11 + *(double *)(lVar3 + 0x30) + dVar32 * dVar19 +
                    (dVar22 * dVar20 - dVar23 * dVar29);
    }
    lVar3 = *(long *)(param_1 + 0x178);
    lVar4 = *(long *)(param_1 + 0x180);
    dVar9 = local_308;
    dVar10 = local_2f8;
    dVar13 = local_2e8;
joined_r0x009ed358:
    local_308 = dVar9;
    local_2f8 = dVar10;
    local_2e8 = dVar13;
    if (lVar3 != lVar4) {
      plVar7 = *(long **)(param_1 + 0x2e0);
      if (plVar7 != (long *)0x0) {
        dVar15 = *(double *)(lVar3 + 0x30);
        dVar16 = *(double *)(lVar3 + 0x38);
        iVar1 = *(int *)(lVar3 + 4);
        dVar17 = *(double *)(lVar3 + 0x40) + *(double *)(lVar3 + 0x40);
        dVar14 = 1.0 / *(double *)(lVar3 + 0x50);
        dVar29 = ((dVar16 + dVar16) * *(double *)(lVar3 + 0x48) + dVar17 * dVar15) * dVar14;
        dVar20 = (dVar16 * dVar17 - (dVar15 + dVar15) * *(double *)(lVar3 + 0x48)) * dVar14;
        dVar14 = dVar14 * (1.0 - (dVar16 * (dVar16 + dVar16) + (dVar15 + dVar15) * dVar15));
        dVar17 = dVar22 * dVar14 - dVar23 * dVar20;
        dVar19 = dVar23 * dVar29 - dVar14 * dVar21;
        dVar25 = dVar21 * dVar20 - dVar22 * dVar29;
        dVar17 = dVar17 + dVar17;
        dVar19 = dVar19 + dVar19;
        dVar25 = dVar25 + dVar25;
        dVar15 = dVar11 + dVar29 + dVar32 * dVar17 + (dVar22 * dVar25 - dVar23 * dVar19);
        dVar16 = dVar12 + dVar20 + dVar32 * dVar19 + (dVar23 * dVar17 - dVar25 * dVar21);
        dVar14 = dVar24 + dVar14 + dVar25 * dVar32 + (dVar21 * dVar19 - dVar22 * dVar17);
        do {
          iVar2 = *(int *)((long)plVar7 + 0x1c);
          bVar6 = *(uint *)(lVar3 + 8) < *(uint *)(plVar7 + 4);
          if (iVar1 != iVar2) {
            bVar6 = iVar1 < iVar2;
          }
          if (bVar6) {
            plVar7 = (long *)*plVar7;
          }
          else {
            bVar6 = *(uint *)(plVar7 + 4) < *(uint *)(lVar3 + 8);
            if (iVar1 != iVar2) {
              bVar6 = iVar2 < iVar1;
            }
            if (!bVar6) goto LAB_009ed508;
            plVar7 = (long *)plVar7[1];
          }
          if (plVar7 == (long *)0x0) break;
        } while( true );
      }
      goto LAB_009ed7a8;
    }
    dVar24 = *(double *)(param_1 + 0x168);
    dVar9 = dVar23 * *(double *)(param_1 + 0x158) - dVar21 * dVar24;
    dVar10 = dVar21 * *(double *)(param_1 + 0x160) - dVar22 * *(double *)(param_1 + 0x158);
    dVar11 = dVar22 * dVar24 - dVar23 * *(double *)(param_1 + 0x160);
    dVar11 = dVar11 + dVar11;
    dVar9 = dVar9 + dVar9;
    dVar10 = dVar10 + dVar10;
    dVar12 = *(double *)(param_1 + 0x158) + dVar32 * dVar11 + (dVar22 * dVar10 - dVar23 * dVar9);
    dVar23 = *(double *)(param_1 + 0x160) + dVar32 * dVar9 + (dVar23 * dVar11 - dVar10 * dVar21);
    dVar21 = dVar24 + dVar10 * dVar32 + (dVar21 * dVar9 - dVar22 * dVar11);
    *(double *)(param_1 + 0x160) = dVar23;
    *(double *)(param_1 + 0x158) = dVar12;
    *(double *)(param_1 + 0x168) = dVar21;
    *(double *)(param_1 + 0x170) = SQRT(dVar12 * dVar12 + dVar23 * dVar23 + dVar21 * dVar21);
    if (*(long *)(lVar5 + 0x28) == local_a8) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
LAB_009ed508:
  if (plVar7 == (long *)0x0) {
LAB_009ed7a8:
                    /* WARNING: Subroutine does not return */
    FUN_006e0d34("map::at:  key not found");
  }
  lVar8 = *(long *)(param_1 + 0xf0) + (long)*(int *)((long)plVar7 + 0x24) * 0x50;
  dVar20 = *(double *)(lVar8 + 0x18);
  dVar17 = *(double *)(lVar8 + 0x10);
  dVar18 = *(double *)(lVar8 + 0x40);
  dVar29 = -*(double *)(lVar8 + 0x20);
  dVar25 = *(double *)(lVar8 + 0x28);
  dVar19 = SQRT(dVar29 * dVar29 + dVar17 * dVar17 + dVar25 * dVar25 + dVar20 * dVar20);
  dVar27 = -dVar17 / dVar19;
  dVar28 = -dVar20 / dVar19;
  dVar29 = dVar29 / dVar19;
  dVar25 = dVar25 / dVar19;
  dVar30 = dVar18 * dVar27 - *(double *)(lVar8 + 0x30) * dVar29;
  dVar31 = *(double *)(lVar8 + 0x30) * dVar28 - *(double *)(lVar8 + 0x38) * dVar27;
  dVar26 = dVar14 * dVar28 - dVar16 * dVar29;
  dVar20 = *(double *)(lVar8 + 0x38) * dVar29 - dVar18 * dVar28;
  dVar19 = dVar15 * dVar29 - dVar14 * dVar27;
  dVar17 = dVar16 * dVar27 - dVar15 * dVar28;
  dVar20 = dVar20 + dVar20;
  dVar30 = dVar30 + dVar30;
  dVar26 = dVar26 + dVar26;
  dVar19 = dVar19 + dVar19;
  dVar31 = dVar31 + dVar31;
  dVar17 = dVar17 + dVar17;
  dVar15 = -*(double *)(lVar8 + 0x30) + dVar20 * dVar25 + (dVar31 * dVar28 - dVar29 * dVar30) +
           dVar15 + dVar26 * dVar25 + (dVar17 * dVar28 - dVar29 * dVar19);
  dVar16 = -*(double *)(lVar8 + 0x38) + dVar30 * dVar25 + (dVar29 * dVar20 - dVar31 * dVar27) +
           dVar16 + dVar19 * dVar25 + (dVar29 * dVar26 - dVar17 * dVar27);
  dVar14 = (dVar31 * dVar25 - dVar18) + (dVar27 * dVar30 - dVar28 * dVar20) +
           dVar14 + dVar17 * dVar25 + (dVar27 * dVar19 - dVar28 * dVar26);
  dVar17 = 1.0 / SQRT(dVar15 * dVar15 + dVar16 * dVar16 + dVar14 * dVar14);
  local_308 = dVar15 * dVar17;
  local_2f8 = dVar16 * dVar17;
  local_2e8 = dVar14 * dVar17;
  dVar14 = local_308 * local_308 + local_2f8 * local_2f8 + local_2e8 * local_2e8;
  if (0.0 < dVar14) {
    dVar14 = SQRT(dVar14);
    local_308 = local_308 / dVar14;
    local_2f8 = local_2f8 / dVar14;
    local_2e8 = local_2e8 / dVar14;
  }
  dVar14 = local_2e8 + local_308 * 0.0 + local_2f8 * 0.0;
  if (-0.999999999999 <= dVar14) {
    dVar15 = SQRT(dVar14 + 1.0 + dVar14 + 1.0);
    dVar14 = 1.0 / dVar15;
    dVar16 = (local_2e8 * 0.0 - local_2f8) * dVar14;
    dVar19 = (local_308 - local_2e8 * 0.0) * dVar14;
    dVar14 = (local_2f8 * 0.0 - local_308 * 0.0) * dVar14;
    dVar15 = dVar15 * 0.5;
    local_308 = dVar9;
    local_2f8 = dVar10;
    local_2e8 = dVar13;
  }
  else {
    if (dVar14 <= -1.0) {
      dVar14 = -1.0;
    }
    local_310 = 0;
    local_300 = 0;
    local_2f0 = 0x3ff0000000000000;
    local_258 = 0;
    uStack_25c = 0;
    uStack_260 = 0;
    local_248 = 0xffffffffffffffff;
    uStack_240 = 0xffffffffffffffff;
    local_238 = 0;
    local_170 = 0;
    FUN_007553d8(local_2e0,&local_310,0x10);
    dVar9 = (dVar14 + 1.0) * 0.5;
    dVar15 = SQRT(dVar9);
    dVar19 = SQRT(1.0 - dVar9);
    dVar14 = dVar19 * local_280;
    dVar16 = local_290 * dVar19;
    dVar19 = dStack_288 * dVar19;
  }
  dVar9 = SQRT(dVar14 * dVar14 + dVar16 * dVar16 + dVar15 * dVar15 + dVar19 * dVar19);
  *(double *)(lVar3 + 0x50) = dVar17;
  *(double *)(lVar3 + 0x38) = dVar19 / dVar9;
  *(double *)(lVar3 + 0x30) = dVar16 / dVar9;
  *(double *)(lVar3 + 0x48) = dVar15 / dVar9;
  *(double *)(lVar3 + 0x40) = dVar14 / dVar9;
  lVar3 = lVar3 + 0x70;
  dVar9 = local_308;
  dVar10 = local_2f8;
  dVar13 = local_2e8;
  goto joined_r0x009ed358;
}


