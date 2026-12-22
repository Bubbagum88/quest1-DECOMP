// module-slam part 169 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00f474d0  FUN_00f474d0  [none]
//   00f47dbc  FUN_00f47dbc  [none]
//   00f47fbc  FUN_00f47fbc  [none]
//   00f487ac  FUN_00f487ac  [none]
//   00f488f0  FUN_00f488f0  [none]
//   00f48a3c  FUN_00f48a3c  [none]
//   00f48c68  FUN_00f48c68  [none]
//   00f48f40  FUN_00f48f40  [none]
//   00f495c8  FUN_00f495c8  [none]
//   00f4ad50  FUN_00f4ad50  [none]
//   00f4aeac  FUN_00f4aeac  [none]
//   00f4af34  FUN_00f4af34  [none]
//   00f4b00c  FUN_00f4b00c  [none]
//   00f4b1fc  FUN_00f4b1fc  [none]
//   00f4b448  FUN_00f4b448  [none]
//   00f4b6b8  FUN_00f4b6b8  [none]
//   00f4bdb4  FUN_00f4bdb4  [none]
//   00f4bf04  FUN_00f4bf04  [none]
//   00f4c11c  FUN_00f4c11c  [none]
//   00f4c2b8  FUN_00f4c2b8  [none]
//   00f4c4cc  FUN_00f4c4cc  [none]
//   00f4c77c  FUN_00f4c77c  [none]
//   00f4cc64  FUN_00f4cc64  [none]
//   00f4d5a0  FUN_00f4d5a0  [none]
//   00f4d6c4  FUN_00f4d6c4  [none]
//   00f4d838  FUN_00f4d838  [none]
//   00f4da58  FUN_00f4da58  [none]
//   00f4ea6c  FUN_00f4ea6c  [none]
//   00f4eb5c  FUN_00f4eb5c  [none]

// ==== 00f474d0  FUN_00f474d0  size=2192

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

long FUN_00f474d0(long param_1,long *param_2)

{
  ulong uVar1;
  bool bVar2;
  long lVar3;
  bool bVar4;
  undefined *puVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  ulong uVar9;
  ulong uVar10;
  undefined4 *puVar11;
  char unaff_w28;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  float fVar19;
  undefined8 uVar18;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 uVar23;
  float fVar24;
  float unaff_s9;
  float unaff_s10;
  long local_208;
  int local_200;
  float fStack_1fc;
  int local_1f8;
  undefined4 local_1f4;
  int iStack_1f0;
  long local_1e8;
  long lStack_1e0;
  long local_1d8;
  undefined6 uStack_1d0;
  undefined2 local_1ca;
  undefined6 uStack_1c8;
  undefined1 auStack_1c0 [12];
  undefined1 auStack_1b4 [36];
  undefined1 auStack_190 [36];
  int local_16c;
  long local_168;
  ulong local_160;
  int local_158;
  float local_150;
  byte bStack_14c;
  char cStack_14b;
  undefined2 uStack_14a;
  float local_148;
  float fStack_144;
  int local_140;
  undefined4 uStack_13c;
  int local_138;
  long local_130;
  long lStack_128;
  long local_120;
  undefined4 local_118;
  undefined4 local_110;
  undefined1 uStack_10c;
  undefined1 uStack_10b;
  undefined2 uStack_10a;
  undefined8 uStack_108;
  undefined8 local_100;
  long local_f0;
  undefined8 local_e8;
  int local_e0;
  long local_d0;
  long lStack_c8;
  long local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  float fStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  long local_88;
  
  lVar3 = tpidr_el0;
  local_88 = *(long *)(lVar3 + 0x28);
  if (((DAT_019cea30 & 1) == 0) && (iVar7 = FUN_0192134c(&DAT_019cea30), iVar7 != 0)) {
                    /* try { // try from 00f47d30 to 00f47d47 has its CatchHandler @ 00f47d60 */
    uVar23 = FUN_015967c8();
    DAT_019cea28 = (long *)FUN_01596830(uVar23,0x13,"MSCKF: triangulate",0);
    FUN_01921464(&DAT_019cea30);
  }
  local_168 = *param_2;
  iVar7 = (int)param_2[2];
  uVar10 = (ulong)iVar7;
  local_160 = param_2[1];
  local_158 = iVar7;
  if ((((*(char *)(param_1 + 0x1e0) == '\0') && (-1 < (short)param_2[4])) && (0 < iVar7)) &&
     (-1 < *(short *)((long)param_2 + 0x22))) {
    lVar8 = *(long *)(param_1 + 0x2a78) +
            (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
    if (*(int *)(lVar8 + 0x20) != 0) {
      uVar9 = 0;
      do {
        puVar11 = (undefined4 *)
                  (*(long *)(lVar8 + 0x28) +
                  (long)*(int *)(*(long *)(lVar8 + 0x10) +
                                (-(uVar9 >> 0x1f) & 0xfffffffc00000000 | uVar9 << 2)) *
                  (long)*(int *)(lVar8 + 0x30));
        if (-*(long *)(puVar11 + 0x1e) ==
            CONCAT44(*(undefined4 *)((long)param_2 + 0x24),(int)param_2[5])) {
          FUN_00f47dbc(*puVar11,puVar11 + 8,param_2 + 4,auStack_1c0);
          bVar4 = true;
          goto LAB_00f4754c;
        }
        uVar1 = uVar9 + 1;
        uVar9 = uVar1 & 0xffffffff;
      } while (*(int *)(lVar8 + 0x20) != (int)uVar1);
    }
  }
  if (1 < iVar7) {
    puVar11 = (undefined4 *)0x0;
    bVar4 = false;
LAB_00f4754c:
    *(undefined1 *)((long)param_2 + 0x7b) = 0;
    (**(code **)(*DAT_019cea28 + 0x10))();
    uVar9 = uVar10 * 2;
    lStack_c8 = _UNK_00415c78;
    local_d0 = _DAT_00415c70;
    local_c0 = 0;
    local_b8 = 0;
    if (bVar4) {
      if (iVar7 < 0x33) {
        fVar24 = *(float *)(param_1 + uVar10 * 8 + 0x2eec);
      }
      else {
        fVar24 = SQRT((float)(iVar7 << 2)) +
                 ((*(float *)(param_1 + 0x307c) + -100.0) / 14.142136) * (float)(int)uVar9;
      }
                    /* try { // try from 00f476a8 to 00f476bb has its CatchHandler @ 00f47db4 */
      FUN_01025094(&local_150,param_2,param_1 + 0x2a78,param_1 + 0x23c,auStack_1c0,auStack_1b4,
                   *(undefined1 *)(param_1 + 0x3080),&local_f0);
    }
    else {
      lVar8 = (long)(int)uVar9 + (ulong)*(byte *)(param_1 + 0x1b1) * -3;
      iVar7 = (int)lVar8;
      if (iVar7 < 0x65) {
        fVar24 = *(float *)(param_1 + lVar8 * 4 + 0x2eec);
      }
      else {
        fVar24 = SQRT((float)(iVar7 << 1)) +
                 ((*(float *)(param_1 + 0x307c) + -100.0) / 14.142136) * (float)iVar7;
      }
                    /* try { // try from 00f47704 to 00f4770f has its CatchHandler @ 00f47db0 */
      FUN_0102575c(&local_150,*(undefined4 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x23c),
                   &local_168);
      local_f0 = CONCAT26(uStack_14a,CONCAT15(cStack_14b,CONCAT14(bStack_14c,local_150)));
      local_e8 = CONCAT44(fStack_144,local_148);
      local_e0 = local_140;
      local_b0 = CONCAT26(uStack_10a,CONCAT15(uStack_10b,CONCAT14(uStack_10c,local_110)));
      lStack_c8 = lStack_128;
      local_d0 = local_130;
      local_c0 = local_120;
      local_b8 = local_118;
      fStack_a8 = (float)uStack_108;
      uStack_a4 = (undefined4)((ulong)uStack_108 >> 0x20);
      uStack_a0 = (undefined4)local_100;
      uStack_9c = (undefined4)((ulong)local_100 >> 0x20);
                    /* try { // try from 00f47764 to 00f47773 has its CatchHandler @ 00f47dac */
      FUN_010245a0(&local_150,&local_168,param_1 + 0x2a78,param_1 + 0x23c,
                   *(undefined1 *)(param_1 + 0x3080),&local_f0);
    }
    bVar2 = local_150._0_1_ != '\0';
    if (bVar2) {
      uVar10 = (ulong)bStack_14c;
      unaff_s9 = local_148;
      unaff_s10 = fStack_144;
      unaff_w28 = cStack_14b;
    }
                    /* try { // try from 00f477a0 to 00f477a3 has its CatchHandler @ 00f47db8 */
    (**(code **)(*DAT_019cea28 + 0x18))();
    if ((bVar2) && ((unaff_w28 == '\0' || (*(char *)(param_1 + 0x1bc) != '\0')))) {
      bVar2 = (bool)(bVar4 | *(char *)(param_1 + 0x1af) == '\0');
      if ((fVar24 <= unaff_s10) || ((uVar10 & 0xff) == 0 || bVar2)) {
        if (((uVar10 & 0xff) != 0) && (bVar2)) goto LAB_00f47808;
      }
      else if (unaff_s9 <= *(float *)(param_1 + 0x28c) * *(float *)(param_1 + 0x28c)) {
LAB_00f47808:
        fVar20 = *(float *)(local_f0 + 0x10);
        fVar12 = (float)local_b0;
        fVar13 = (float)((ulong)local_b0 >> 0x20);
        fVar15 = (float)((ulong)*(undefined8 *)(local_f0 + 0x14) >> 0x20);
        fVar22 = *(float *)(local_f0 + 0x1c);
        fVar14 = (float)*(undefined8 *)(local_f0 + 0x14);
        dVar17 = (double)CONCAT44(fVar15 * fVar12,fVar14 * fStack_a8) -
                 (double)CONCAT44(fStack_a8 * fVar20,fVar15 * fVar13);
        fVar21 = fVar20 * fVar13 - fVar14 * fVar12;
        fVar21 = fVar21 + fVar21;
        fVar16 = SUB84(dVar17,0);
        fVar19 = (float)((ulong)dVar17 >> 0x20);
        fVar16 = fVar16 + fVar16;
        fVar19 = fVar19 + fVar19;
        uVar23 = *(undefined8 *)(local_f0 + 0x20);
        dVar17 = (double)CONCAT44(fVar15 * fVar16,fVar14 * fVar21) -
                 (double)CONCAT44(fVar20 * fVar21,fVar15 * fVar19);
        *(float *)((long)param_2 + 0x6c) =
             *(float *)(local_f0 + 0x28) +
             (fVar20 * fVar19 - fVar14 * fVar16) + fVar22 + fVar21 * fStack_a8;
        *(ulong *)((long)param_2 + 100) =
             CONCAT44((float)((ulong)uVar23 >> 0x20) +
                      fVar13 + fVar19 * fVar22 + (float)((ulong)dVar17 >> 0x20),
                      (float)uVar23 + fVar12 + fVar16 * fVar22 + SUB84(dVar17,0));
        *(undefined1 *)((long)param_2 + 0x89) = 1;
                    /* try { // try from 00f478a8 to 00f478b3 has its CatchHandler @ 00f47d94 */
        FUN_0104cd20(&local_150,param_2);
        uVar23 = *(undefined8 *)(param_1 + 0x520);
        fVar14 = *(float *)(param_1 + 0x528);
        fVar12 = (float)uVar23;
        fVar13 = (float)((ulong)uVar23 >> 0x20);
        fVar15 = fVar12 * fVar12 + fVar14 + fVar14 * fVar13 * fVar13;
        lVar8 = *(long *)(param_1 + 0x2a78) +
                (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_0199e030 * 4) *
                0x40;
        lVar8 = *(long *)(lVar8 + 0x28) +
                (long)*(int *)(lVar8 + 0x30) *
                (long)*(int *)(*(long *)(lVar8 + 0x10) + (long)*(int *)(lVar8 + 0x20) * 4 + -4);
        if (0.0 < fVar15) {
          fVar15 = SQRT(fVar15);
          uVar23 = CONCAT44(fVar13 / fVar15,fVar12 / fVar15);
          fVar14 = fVar14 / fVar15;
        }
        uVar18 = *(undefined8 *)(lVar8 + 0x20);
        if (((local_148 - *(float *)(lVar8 + 0x28)) * -fVar14 -
            (float)((ulong)uVar23 >> 0x20) *
            ((float)(CONCAT26(uStack_14a,CONCAT15(cStack_14b,CONCAT14(bStack_14c,local_150))) >>
                    0x20) - (float)((ulong)uVar18 >> 0x20))) -
            (float)uVar23 * (local_150 - (float)uVar18) <= *(float *)(param_1 + 0x1b8)) {
          iVar6 = **(int **)(*(long *)(local_168 + 0x10) + (local_160 & 0xffffffff) * 0x50 + 0x28);
          iVar7 = local_16c;
          if (!(bool)(bVar4 & local_16c < iVar6)) {
            iVar7 = iVar6;
          }
          uVar10 = uVar9 + 3;
          if (!bVar4) {
            uVar10 = uVar9;
          }
          lVar8 = param_1 + 0x2af0;
                    /* try { // try from 00f479e0 to 00f479fb has its CatchHandler @ 00f47d90 */
          FUN_00f36bb4(&local_150,lVar8,uVar10 & 0xffffffff,iVar7,3,0,0);
                    /* try { // try from 00f47a18 to 00f47a2f has its CatchHandler @ 00f47d98 */
          uVar9 = FUN_01025a1c(*(undefined4 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x23c),
                               &local_168,param_1 + 0x2a78,&local_f0,&local_f0,
                               *(undefined1 *)(param_1 + 0x38),*(undefined1 *)(param_1 + 0x3080),
                               &local_150);
          if ((uVar9 & 1) == 0) {
                    /* try { // try from 00f47cec to 00f47cf3 has its CatchHandler @ 00f47d98 */
            FUN_00f36fbc(&local_150);
LAB_00f47cf4:
            lVar8 = 0;
          }
          else {
            if (bVar4) {
              uVar9 = (ulong)(uint)local_148 - 3;
              local_208 = CONCAT26(uStack_14a,CONCAT15(cStack_14b,CONCAT14(bStack_14c,local_150))) +
                          (long)(local_140 * (int)uVar9) * 4;
              uVar9 = -(uVar9 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar9 & 0xffffffff) << 2;
              local_1f8 = local_138;
              if (local_138 <= local_140 - (int)fStack_144) {
                local_1f8 = local_140 - (int)fStack_144;
              }
              local_1e8 = local_130 + uVar9;
              lStack_1e0 = lStack_128 + uVar9;
              local_1d8 = local_120 + uVar9;
              local_200 = 3;
              fStack_1fc = fStack_144;
              local_1f8 = local_1f8 + (int)fStack_144;
              local_1f4 = uStack_13c;
              iStack_1f0 = local_138;
              uStack_1d0 = 0;
              local_1ca = 0;
              uStack_1c8 = 0;
                    /* try { // try from 00f47ab4 to 00f47acb has its CatchHandler @ 00f47d7c */
              FUN_00f47fbc(&local_208,&local_f0,&local_f0,puVar11 + 4,puVar11 + 0x10,
                           (long)param_2 + 0x2c,auStack_190,local_16c,0xffffffff);
              FUN_00f3714c(&local_208);
            }
                    /* try { // try from 00f47ad4 to 00f47adb has its CatchHandler @ 00f47d98 */
            FUN_00f3abe8(&local_150);
            if (bVar2) {
              local_208 = CONCAT26(uStack_14a,CONCAT15(cStack_14b,CONCAT14(bStack_14c,local_150)));
              local_1f8 = local_138;
              if (local_138 <= local_140 - (int)fStack_144) {
                local_1f8 = local_140 - (int)fStack_144;
              }
              local_200 = (int)local_148 + -3;
              local_1f8 = local_1f8 + (int)fStack_144;
              local_1f4 = uStack_13c;
              iStack_1f0 = local_138;
              lStack_1e0 = lStack_128;
              local_1e8 = local_130;
              fStack_1fc = fStack_144;
              local_1d8 = local_120;
                    /* try { // try from 00f47b24 to 00f47b33 has its CatchHandler @ 00f47d78 */
              uVar9 = FUN_00fea278(fVar24,lVar8,&local_208);
              if ((uVar9 & 1) == 0) {
                    /* try { // try from 00f47d14 to 00f47d1b has its CatchHandler @ 00f47d98 */
                FUN_00f36fbc(&local_150);
                goto LAB_00f47cf4;
              }
            }
            *(undefined1 *)((long)param_2 + 0x7b) = 1;
            puVar5 = PTR_DAT_0199e078;
            if ((((unaff_w28 == '\0') || (*(char *)(param_1 + 0x1bc) != '\x01')) &&
                (*(char *)((long)param_2 + 0x8a) != '\0')) &&
               (*(int *)(*(long *)(param_1 + 0x2a78) +
                         (long)*(int *)(*(long *)(param_1 + 0x2a98) +
                                       (long)*(int *)PTR_DAT_0199e078 * 4) * 0x40 + 0x20) <
                *(int *)(param_1 + 0x148))) {
                    /* try { // try from 00f47b8c to 00f47cc3 has its CatchHandler @ 00f47d8c */
              FUN_00fe9870(lVar8,&local_150,0,uStack_10b);
              uStack_10c = 1;
              iVar7 = *(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)puVar5 * 4);
              uVar23 = *(undefined8 *)
                        (*(long *)(*(long *)(local_168 + 0x10) + (local_160 >> 0x20) * 0x50 + 0x28)
                        + 0x600);
              lVar8 = *(long *)(param_1 + 0x2a78) + (long)iVar7 * 0x40;
              iVar6 = FUN_016ddd38(lVar8,0);
              lVar8 = *(long *)(lVar8 + 0x28) + (long)*(int *)(lVar8 + 0x30) * (long)iVar6;
              *(long *)(lVar8 + 0x10) = local_f0;
              *(int *)(lVar8 + 0x20) = local_e0;
              *(undefined8 *)(lVar8 + 0x18) = local_e8;
              *(long *)(lVar8 + 0x38) = lStack_c8;
              *(long *)(lVar8 + 0x30) = local_d0;
              *(undefined4 *)(lVar8 + 0x48) = local_b8;
              *(long *)(lVar8 + 0x40) = local_c0;
              *(float *)(lVar8 + 0x58) = fStack_a8;
              *(undefined8 *)(lVar8 + 0x50) = local_b0;
              *(long *)(lVar8 + 0x70) = local_f0;
              *(undefined8 *)(lVar8 + 0x78) = local_e8;
              *(undefined8 *)(lVar8 + 0xa0) = *(undefined8 *)(lVar8 + 0x40);
              *(undefined4 *)(lVar8 + 0x80) = *(undefined4 *)(lVar8 + 0x20);
              *(undefined4 *)(lVar8 + 0xa8) = *(undefined4 *)(lVar8 + 0x48);
              *(undefined8 *)(lVar8 + 0x98) = *(undefined8 *)(lVar8 + 0x38);
              *(undefined8 *)(lVar8 + 0x90) = *(undefined8 *)(lVar8 + 0x30);
              *(undefined4 *)(lVar8 + 0xd0) = 0;
              *(undefined1 *)(lVar8 + 0xd4) = 0;
              *(undefined8 *)(lVar8 + 0xd8) = uVar23;
              *(long **)(lVar8 + 0xe0) = param_2;
              *(undefined4 *)(lVar8 + 100) = uStack_9c;
              *(ulong *)(lVar8 + 0x5c) = CONCAT44(uStack_a0,uStack_a4);
              *(undefined4 *)(lVar8 + 0xb8) = *(undefined4 *)(lVar8 + 0x58);
              *(undefined8 *)(lVar8 + 0xb0) = *(undefined8 *)(lVar8 + 0x50);
              *(undefined4 *)(lVar8 + 0xc4) = uStack_9c;
              *(ulong *)(lVar8 + 0xbc) = CONCAT44(uStack_a0,uStack_a4);
              FUN_016ddfe4(param_1 + 0x2aa8,iVar7,0,3);
              FUN_01050a24(param_1 + 0x2a78,
                           *(undefined4 *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)puVar5 * 4),0
                          );
              param_2[0xe] = lVar8;
            }
            lVar8 = uVar10 - 3;
          }
          FUN_00f3714c(&local_150);
          if (*(long *)(lVar3 + 0x28) == local_88) {
            return lVar8;
          }
          goto LAB_00f47d10;
        }
      }
    }
  }
  if (*(long *)(lVar3 + 0x28) == local_88) {
    return 0;
  }
LAB_00f47d10:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f47dbc  FUN_00f47dbc  size=512

void FUN_00f47dbc(undefined4 param_1,float *param_2,long param_3,undefined8 *param_4)

{
  undefined1 (*pauVar1) [12];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  float fVar24;
  undefined1 auVar23 [16];
  float fVar25;
  float fVar26;
  float fVar27;
  
  *(undefined4 *)((long)param_4 + 0x54) = param_1;
  fVar17 = (float)*(undefined8 *)(param_2 + 1);
  fVar11 = (float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20);
  fVar10 = *(float *)(param_3 + 0x14);
  fVar15 = *param_2;
  fVar9 = (float)*(undefined8 *)(param_3 + 0xc);
  fVar12 = (float)((ulong)*(undefined8 *)(param_3 + 0xc) >> 0x20);
  fVar16 = param_2[3];
  fVar26 = fVar15 * fVar12 - fVar17 * fVar9;
  dVar22 = (double)CONCAT44(fVar11 * fVar9,fVar17 * fVar10) -
           (double)CONCAT44(fVar10 * fVar15,fVar11 * fVar12);
  fVar26 = fVar26 + fVar26;
  fVar21 = SUB84(dVar22,0);
  fVar24 = (float)((ulong)dVar22 >> 0x20);
  fVar21 = fVar21 + fVar21;
  fVar24 = fVar24 + fVar24;
  uVar5 = *(undefined8 *)(param_2 + 4);
  dVar22 = (double)CONCAT44(fVar11 * fVar21,fVar17 * fVar26) -
           (double)CONCAT44(fVar15 * fVar26,fVar11 * fVar24);
  *(float *)(param_4 + 1) =
       param_2[6] + (fVar15 * fVar24 - fVar17 * fVar21) + fVar16 + fVar26 * fVar10;
  *param_4 = CONCAT44((float)((ulong)uVar5 >> 0x20) +
                      fVar12 + fVar24 * fVar16 + (float)((ulong)dVar22 >> 0x20),
                      (float)uVar5 + fVar9 + fVar21 * fVar16 + SUB84(dVar22,0));
  fVar12 = (float)*(undefined8 *)(param_2 + 1);
  fVar10 = (float)((ulong)*(undefined8 *)(param_2 + 1) >> 0x20);
  fVar24 = *param_2;
  pauVar1 = (undefined1 (*) [12])(param_3 + 0x18);
  fVar21 = (float)((ulong)*(undefined8 *)(param_3 + 0x20) >> 0x20);
  uVar4 = *(undefined8 *)*pauVar1;
  auVar8 = *pauVar1;
  auVar7 = *pauVar1;
  auVar6 = *pauVar1;
  fVar16 = param_2[3];
  fVar19 = fVar12 + fVar12;
  fVar9 = fVar10 * 2.0;
  param_4[7] = *(undefined8 *)(param_3 + 0x20);
  param_4[6] = uVar4;
  fVar10 = fVar10 * fVar9;
  fVar15 = (fVar24 + fVar24) * fVar16;
  fVar17 = fVar24 * (fVar24 + fVar24);
  fVar27 = fVar24 * fVar9 + fVar19 * fVar16;
  fVar11 = fVar24 * fVar9 - fVar19 * fVar16;
  uVar14 = *(undefined8 *)(param_3 + 0x30);
  uVar13 = *(undefined8 *)(param_3 + 0x28);
  uVar5 = NEON_fmov(0x3f800000,4);
  fVar26 = (float)uVar5 - (fVar17 + fVar10);
  fVar18 = (float)((ulong)uVar5 >> 0x20) - (fVar17 + fVar12 * fVar19);
  fVar20 = (float)uVar5 - (fVar12 * fVar19 + fVar10);
  param_4[9] = uVar14;
  param_4[8] = uVar13;
  fVar17 = fVar24 * fVar19 + fVar9 * fVar16;
  fVar25 = *(float *)(param_3 + 0x38);
  fVar24 = fVar24 * fVar19 - fVar9 * fVar16;
  fVar10 = fVar12 * fVar9 - fVar15;
  fVar16 = (float)((ulong)uVar14 >> 0x20);
  fVar15 = fVar12 * fVar9 + fVar15;
  *(float *)(param_4 + 10) = fVar25;
  fVar12 = (float)((ulong)*(undefined8 *)((long)param_4 + 0x4c) >> 0x20);
  fVar9 = (float)*(undefined8 *)((long)param_4 + 0x44);
  auVar23._12_4_ = fVar21;
  auVar23._0_12_ = auVar6;
  auVar2._12_4_ = fVar21;
  auVar2._0_12_ = auVar7;
  auVar23 = NEON_ext(auVar23,auVar2,0xc,1);
  auVar3._12_4_ = fVar21;
  auVar3._0_12_ = auVar8;
  auVar23 = NEON_ext(auVar23,auVar3,8,1);
  *(float *)((long)param_4 + 0xc) = fVar20 * (float)uVar4 + fVar27 * (float)uVar14 + fVar21 * fVar24
  ;
  param_4[3] = CONCAT44(fVar26 * (float)uVar13 + fVar10 * fVar16 + auVar23._12_4_ * fVar17,
                        fVar21 * fVar26 + fVar10 * (float)uVar14 + auVar23._8_4_ * fVar17);
  param_4[2] = CONCAT44(fVar25 * fVar27 + fVar24 * (float)((ulong)uVar13 >> 0x20) +
                        auVar23._4_4_ * fVar20,
                        fVar16 * fVar27 + fVar24 * (float)uVar13 + auVar23._0_4_ * fVar20);
  param_4[5] = CONCAT44(fVar9 * fVar15 + fVar12 * fVar18 + *(float *)(param_4 + 7) * fVar11,
                        *(float *)(param_4 + 8) * fVar15 +
                        (float)*(undefined8 *)((long)param_4 + 0x4c) * fVar18 +
                        (float)((ulong)param_4[6] >> 0x20) * fVar11);
  param_4[4] = CONCAT44(*(float *)((long)param_4 + 0x3c) * fVar15 +
                        (float)((ulong)*(undefined8 *)((long)param_4 + 0x44) >> 0x20) * fVar18 +
                        (float)param_4[6] * fVar11,
                        fVar12 * fVar10 + fVar9 * fVar26 + *(float *)(param_4 + 7) * fVar17);
  return;
}


// ==== 00f47fbc  FUN_00f47fbc  size=2032

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f47fbc(long *param_1,undefined8 *param_2,long param_3,long param_4,long param_5,
                 undefined8 *param_6,undefined8 param_7,int param_8,int param_9)

{
  float *pfVar1;
  float *pfVar2;
  ulong uVar3;
  int iVar4;
  int iVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  long lVar10;
  int iVar11;
  float *pfVar12;
  int *piVar13;
  long lVar14;
  long lVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  double dVar25;
  float fVar26;
  float fVar27;
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  double dVar34;
  undefined1 auVar35 [16];
  float fVar36;
  float fVar37;
  undefined8 local_200;
  undefined8 *puStack_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 **local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  long local_1c0;
  undefined4 local_1b0;
  float local_1ac;
  float local_1a8;
  float fStack_1a4;
  undefined4 local_1a0;
  float local_19c;
  float local_198;
  float fStack_194;
  undefined4 local_190;
  float local_188;
  float local_184;
  float local_180;
  float local_17c;
  float local_178;
  float local_174;
  float local_170;
  float local_16c;
  float local_168;
  undefined8 local_160;
  undefined8 local_158;
  float local_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  float local_140;
  undefined8 local_138;
  float local_130;
  float fStack_12c;
  undefined8 local_128;
  float local_120;
  float fStack_11c;
  float local_118;
  long local_110 [2];
  long local_100;
  undefined1 auStack_f0 [8];
  float **local_e8;
  undefined8 **ppuStack_e0;
  undefined1 *local_d8;
  undefined8 *local_d0;
  float *apfStack_c8 [2];
  long local_b8;
  float *local_b0;
  undefined8 *puStack_a8;
  float *local_a0;
  float *pfStack_98;
  undefined4 *local_90;
  undefined8 uStack_88;
  
  piVar13 = (int *)*param_2;
  fVar20 = -(float)*(undefined8 *)(param_4 + 0x10);
  fVar21 = -(float)((ulong)*(undefined8 *)(param_4 + 0x10) >> 0x20);
  fVar23 = -*(float *)(param_4 + 0x18);
  fVar27 = (float)piVar13[4];
  fVar18 = *(float *)(param_2 + 9);
  fVar17 = (float)((ulong)param_2[8] >> 0x20);
  fVar36 = (float)((ulong)*(undefined8 *)(piVar13 + 5) >> 0x20);
  fVar16 = (float)param_2[8];
  fVar19 = (float)*(undefined8 *)(piVar13 + 5);
  fVar33 = fVar27 * fVar17 - fVar19 * fVar16;
  fVar22 = *(float *)(param_4 + 0x1c);
  dVar25 = (double)CONCAT44(fVar36 * fVar16,fVar19 * fVar18) -
           (double)CONCAT44(fVar18 * fVar27,fVar36 * fVar17);
  fVar29 = (float)piVar13[7];
  fVar33 = fVar33 + fVar33;
  fVar24 = SUB84(dVar25,0);
  fVar26 = (float)((ulong)dVar25 >> 0x20);
  fVar24 = fVar24 + fVar24;
  fVar26 = fVar26 + fVar26;
  dVar25 = (double)CONCAT44(fVar36 * fVar24,fVar19 * fVar33) -
           (double)CONCAT44(fVar27 * fVar33,fVar36 * fVar26);
  fVar36 = fVar20 * fVar20;
  fVar37 = fVar21 * fVar21;
  auVar8._4_4_ = fVar37;
  auVar8._0_4_ = fVar36;
  auVar8._8_4_ = fVar23 * fVar23;
  auVar8._12_4_ = fVar22 * fVar22;
  auVar9._4_4_ = fVar37;
  auVar9._0_4_ = fVar36;
  auVar9._8_4_ = fVar23 * fVar23;
  auVar9._12_4_ = fVar22 * fVar22;
  auVar35 = NEON_ext(auVar8,auVar9,8,1);
  fVar36 = SQRT(fVar36 + fVar37 + auVar35._0_4_ + auVar35._4_4_);
  fVar37 = *(float *)(param_4 + 0x20);
  fVar20 = fVar20 / fVar36;
  fVar21 = fVar21 / fVar36;
  fVar23 = fVar23 / fVar36;
  fVar22 = fVar22 / fVar36;
  fVar19 = (float)piVar13[10] + (fVar27 * fVar26 - fVar19 * fVar24) + fVar29 + fVar33 * fVar18;
  fVar18 = (float)*(undefined8 *)(piVar13 + 8) + fVar16 + fVar24 * fVar29 + SUB84(dVar25,0);
  fVar17 = (float)((ulong)*(undefined8 *)(piVar13 + 8) >> 0x20) +
           fVar17 + fVar26 * fVar29 + (float)((ulong)dVar25 >> 0x20);
  auVar35._4_4_ = fVar21;
  auVar35._0_4_ = fVar20;
  auVar35._8_4_ = fVar23;
  auVar35._12_4_ = fVar22;
  auVar28._4_4_ = fVar21;
  auVar28._0_4_ = fVar20;
  auVar28._8_4_ = fVar23;
  auVar28._12_4_ = fVar22;
  auVar35 = NEON_ext(auVar35,auVar28,8,1);
  fVar36 = (float)((ulong)*(undefined8 *)(param_4 + 0x24) >> 0x20);
  auVar6._4_4_ = fVar21;
  auVar6._0_4_ = fVar20;
  auVar6._8_4_ = fVar23;
  auVar6._12_4_ = fVar22;
  auVar7._4_4_ = fVar21;
  auVar7._0_4_ = fVar20;
  auVar7._8_4_ = fVar23;
  auVar7._12_4_ = fVar22;
  auVar28 = NEON_ext(auVar6,auVar7,4,1);
  fVar24 = auVar35._0_4_;
  fVar16 = (float)*(undefined8 *)(param_4 + 0x24);
  fVar26 = auVar28._0_4_;
  fVar27 = auVar28._4_4_;
  fVar23 = fVar37 * fVar21 - fVar16 * fVar20;
  dVar25 = (double)CONCAT44(fVar36 * fVar20,fVar16 * fVar24) -
           (double)CONCAT44(fVar37 * fVar27,fVar36 * fVar26);
  fVar30 = SUB84(dVar25,0);
  fVar31 = (float)((ulong)dVar25 >> 0x20);
  dVar25 = (double)CONCAT44(fVar18 * fVar27,fVar19 * fVar26) -
           (double)CONCAT44(fVar19 * fVar20,fVar17 * fVar24);
  fVar32 = fVar17 * fVar20 - fVar18 * fVar21;
  fVar23 = fVar23 + fVar23;
  fVar30 = fVar30 + fVar30;
  fVar31 = fVar31 + fVar31;
  fVar29 = SUB84(dVar25,0);
  fVar33 = (float)((ulong)dVar25 >> 0x20);
  fVar29 = fVar29 + fVar29;
  fVar33 = fVar33 + fVar33;
  fVar32 = fVar32 + fVar32;
  local_160 = param_1[4];
  local_158 = (long)(int)param_1[1];
  dVar34 = (double)CONCAT44(fVar27 * fVar30,fVar26 * fVar23) -
           (double)CONCAT44(fVar20 * fVar23,fVar24 * fVar31);
  dVar25 = (double)CONCAT44(fVar27 * fVar29,fVar26 * fVar32) -
           (double)CONCAT44(fVar20 * fVar32,fVar24 * fVar33);
  puStack_1f8 = (undefined8 *)
                CONCAT44((float)((ulong)*param_6 >> 0x20) -
                         (-fVar16 + fVar31 * fVar22 + (float)((ulong)dVar34 >> 0x20) +
                         fVar17 + fVar33 * fVar22 + (float)((ulong)dVar25 >> 0x20)),
                         (float)*param_6 -
                         (-fVar37 + fVar30 * fVar22 + SUB84(dVar34,0) +
                         fVar18 + fVar29 * fVar22 + SUB84(dVar25,0)));
  puStack_a8 = &local_200;
  local_1e0 = &puStack_1f8;
  local_b0 = (float *)&local_138;
  local_a0 = &local_188;
  local_1d8 = 3;
  pfStack_98 = (float *)&local_160;
  local_1f0 = (float *)CONCAT44(local_1f0._4_4_,
                                *(float *)(param_6 + 1) -
                                ((fVar20 * fVar33 - fVar21 * fVar29) + fVar19 + fVar32 * fVar22 +
                                (fVar20 * fVar31 - fVar21 * fVar30) + (fVar23 * fVar22 - fVar36)));
  local_200 = (float *)param_7;
  local_1e8 = param_7;
  local_138 = local_160;
  local_128 = local_158;
  FUN_00f487ac(&local_b0);
  if (param_9 < 0) {
    param_9 = *(int *)((long)param_1 + 0xc);
  }
  else {
    iVar4 = *(int *)param_1[6];
    iVar11 = param_9;
    if (iVar4 <= param_9) {
      iVar11 = iVar4;
    }
    *(int *)param_1[6] = iVar11;
    iVar4 = *(int *)(param_1[6] + 4);
    iVar11 = param_9;
    if (iVar4 <= param_9) {
      iVar11 = iVar4;
    }
    *(int *)(param_1[6] + 4) = iVar11;
    iVar4 = *(int *)(param_1[6] + 8);
    iVar11 = param_9;
    if (iVar4 <= param_9) {
      iVar11 = iVar4;
    }
    *(int *)(param_1[6] + 8) = iVar11;
    param_9 = param_9 - *(int *)((long)param_1 + 0x14);
  }
  lVar10 = *param_1;
  local_100 = (long)(int)param_1[2];
  local_110[0] = lVar10 + (long)param_9 * 4;
  if (param_8 < 0) {
    iVar11 = *piVar13;
    pfVar1 = (float *)(lVar10 + (long)*(int *)((long)param_1 + 0xc) * 4);
    lVar14 = local_100;
  }
  else {
    iVar4 = *(int *)param_1[6];
    iVar11 = param_8;
    if (iVar4 <= param_8) {
      iVar11 = iVar4;
    }
    *(int *)param_1[6] = iVar11;
    iVar4 = *(int *)(param_1[6] + 4);
    iVar11 = param_8;
    if (iVar4 <= param_8) {
      iVar11 = iVar4;
    }
    *(int *)(param_1[6] + 4) = iVar11;
    iVar4 = *(int *)(param_1[6] + 8);
    iVar11 = param_8;
    if (iVar4 <= param_8) {
      iVar11 = iVar4;
    }
    *(int *)(param_1[6] + 8) = iVar11;
    lVar10 = *param_1;
    lVar14 = (long)(int)param_1[2];
    iVar11 = *piVar13;
    pfVar1 = (float *)(lVar10 + (long)(param_8 - *(int *)((long)param_1 + 0x14)) * 4);
  }
  if (iVar11 < 0) {
    iVar11 = *(int *)((long)param_1 + 0xc);
    lVar15 = lVar14;
  }
  else {
    iVar5 = *(int *)param_1[6];
    iVar4 = iVar11;
    if (iVar5 <= iVar11) {
      iVar4 = iVar5;
    }
    *(int *)param_1[6] = iVar4;
    iVar5 = *(int *)(param_1[6] + 4);
    iVar4 = iVar11;
    if (iVar5 <= iVar11) {
      iVar4 = iVar5;
    }
    *(int *)(param_1[6] + 4) = iVar4;
    iVar5 = *(int *)(param_1[6] + 8);
    iVar4 = iVar11;
    if (iVar5 <= iVar11) {
      iVar4 = iVar5;
    }
    *(int *)(param_1[6] + 8) = iVar4;
    lVar10 = *param_1;
    iVar11 = iVar11 - *(int *)((long)param_1 + 0x14);
    lVar15 = (long)(int)param_1[2];
  }
  fVar16 = *(float *)(param_5 + 0x10);
  fVar18 = *(float *)(param_5 + 0x14);
  fVar17 = *(float *)(param_5 + 0x18);
  fVar19 = *(float *)(param_5 + 0x1c);
  pfVar12 = (float *)(lVar10 + (long)iVar11 * 4);
  fVar37 = fVar18 + fVar18;
  fVar23 = fVar17 + fVar17;
  fVar20 = (fVar16 + fVar16) * fVar19;
  fVar36 = fVar16 * (fVar16 + fVar16);
  local_130 = fVar16 * fVar23 + fVar37 * fVar19;
  fStack_12c = fVar16 * fVar37 + fVar23 * fVar19;
  local_120 = fVar16 * fVar23 - fVar37 * fVar19;
  fStack_11c = fVar18 * fVar23 + fVar20;
  local_118 = 1.0 - (fVar36 + fVar18 * fVar37);
  local_138 = CONCAT44(fVar16 * fVar37 - fVar23 * fVar19,1.0 - (fVar18 * fVar37 + fVar17 * fVar23));
  local_128 = CONCAT44(fVar18 * fVar23 - fVar20,1.0 - (fVar36 + fVar17 * fVar23));
  fVar16 = (float)piVar13[0x28];
  fVar18 = (float)piVar13[0x29];
  fVar17 = (float)piVar13[0x2a];
  fVar19 = (float)piVar13[0x2b];
  puStack_1f8 = &local_138;
  fVar23 = fVar18 + fVar18;
  fVar20 = fVar17 + fVar17;
  fStack_14c = (fVar16 + fVar16) * fVar19;
  fVar37 = fVar16 * (fVar16 + fVar16);
  fVar21 = fVar16 * fVar23 - fVar20 * fVar19;
  local_148 = fVar16 * fVar20 + fVar23 * fVar19;
  fVar36 = fVar16 * fVar23 + fVar20 * fVar19;
  fStack_144 = fVar18 * fVar20 - fStack_14c;
  fVar16 = fVar16 * fVar20 - fVar23 * fVar19;
  fStack_14c = fVar18 * fVar20 + fStack_14c;
  fVar19 = 1.0 - (fVar18 * fVar23 + fVar17 * fVar20);
  local_150 = 1.0 - (fVar37 + fVar17 * fVar20);
  local_140 = 1.0 - (fVar37 + fVar18 * fVar23);
  local_158 = CONCAT44(fVar21,fVar16);
  local_160 = CONCAT44(fVar36,fVar19);
  fVar37 = *(float *)(param_3 + 0x44);
  fVar18 = *(float *)(param_3 + 0x48);
  fVar17 = *(float *)(param_3 + 0x40);
  fVar19 = fVar19 + fVar17 * (fVar21 + fVar37 * local_148 * fVar18);
  fVar36 = fVar36 + fVar17 * (local_150 + fVar37 * fStack_144 * fVar18);
  fVar16 = fVar16 + fVar17 * (fStack_14c + fVar37 * local_140 * fVar18);
  local_200 = (float *)param_7;
  FUN_00f488f0(&local_188,&local_200,&local_b0);
  pfVar2 = pfVar12 + lVar15;
  *pfVar12 = local_188;
  fStack_1a4 = -fVar16;
  pfVar12[1] = local_17c;
  pfVar12[2] = local_170;
  *pfVar2 = local_184;
  pfVar2[1] = local_178;
  pfVar2[2] = local_16c;
  pfVar12[lVar15 * 2] = local_180;
  *(float *)((long)pfVar12 + (lVar15 << 3 | 4U)) = local_174;
  (pfVar12 + lVar15 * 2)[2] = local_168;
  fStack_194 = -fVar19;
  local_1a8 = -fVar36;
  local_a0 = (float *)&local_1b0;
  local_200 = pfVar12 + 3;
  uStack_88 = 3;
  local_e8 = apfStack_c8;
  local_d8 = auStack_f0;
  local_1b0 = 0;
  local_1a0 = 0;
  local_190 = 0;
  uStack_1c8 = _UNK_0040fbe8;
  local_1d0 = _DAT_0040fbe0;
  local_1f0 = pfVar12;
  local_1e0 = (undefined8 **)lVar15;
  local_1c0 = lVar15;
  local_1ac = fVar16;
  local_19c = fVar19;
  local_198 = fVar36;
  ppuStack_e0 = (undefined8 **)&local_b0;
  local_d0 = &local_200;
  apfStack_c8[0] = local_200;
  local_b8 = lVar15;
  local_b0 = &local_188;
  pfStack_98 = &local_188;
  local_90 = local_a0;
  FUN_00f48a3c(&local_e8);
  *pfVar1 = -local_188;
  uVar3 = lVar14 << 3 | 4;
  pfVar1[1] = -local_17c;
  puStack_a8 = &local_160;
  pfVar1[2] = -local_170;
  pfVar1[lVar14] = -local_184;
  pfVar1[lVar14 + 1] = -local_178;
  pfVar1[lVar14 + 2] = -local_16c;
  pfVar1[lVar14 * 2] = -local_180;
  *(float *)((long)pfVar1 + uVar3) = -local_174;
  pfVar1[lVar14 * 2 + 2] = -local_168;
  fVar18 = (fVar19 + (float)piVar13[0x2c]) - *(float *)(param_5 + 0x20);
  fVar17 = (fVar36 + (float)piVar13[0x2d]) - *(float *)(param_5 + 0x24);
  fVar16 = (fVar16 + (float)piVar13[0x2e]) - *(float *)(param_5 + 0x28);
  pfVar12 = pfVar1 + 3;
  *pfVar12 = local_188 + (local_17c * fVar16 - fVar17 * local_170) * 0.0;
  pfVar1[4] = (local_17c + local_170 * fVar18 * 0.0) - local_188 * fVar16;
  pfVar1[5] = local_188 + fVar17 * (local_170 * 0.0 - fVar18 * local_17c);
  pfVar12[lVar14] = local_184 + (fVar16 * local_178 - fVar17 * local_16c) * 0.0;
  pfVar12[lVar14 + 1] = (local_178 + local_16c * fVar18 * 0.0) - local_184 * fVar16;
  pfVar12[lVar14 + 2] = local_184 + fVar17 * (local_16c * 0.0 - fVar18 * local_178);
  pfVar12[lVar14 * 2] = local_180 + (fVar16 * local_174 - fVar17 * local_168) * 0.0;
  *(float *)((long)pfVar12 + uVar3) = (local_174 + local_168 * fVar18 * 0.0) - local_180 * fVar16;
  pfVar12[lVar14 * 2 + 2] = local_180 + fVar17 * (local_168 * 0.0 - fVar18 * local_174);
  fVar16 = *(float *)(param_3 + 0x20);
  fVar18 = *(float *)(param_3 + 0x24);
  fVar17 = *(float *)(param_3 + 0x28);
  fVar19 = *(float *)(param_3 + 0x2c);
  fVar37 = *(float *)(param_3 + 0x54);
  fVar20 = fVar18 + fVar18;
  fVar22 = fVar17 + fVar17;
  fVar26 = (fVar16 + fVar16) * fVar19;
  fVar23 = fVar16 * (fVar16 + fVar16);
  fVar33 = fVar16 * fVar20 - fVar22 * fVar19;
  fVar36 = fVar16 * fVar20 + fVar22 * fVar19;
  fVar29 = fVar16 * fVar22 - fVar20 * fVar19;
  fVar21 = 1.0 - (fVar18 * fVar20 + fVar17 * fVar22);
  local_1f0 = (float *)CONCAT44(fVar33 * fVar37,fVar29 * fVar37);
  local_200 = (float *)CONCAT44(fVar36 * fVar37,fVar21 * fVar37);
  fVar24 = *(float *)(param_3 + 0x4c);
  fVar27 = *(float *)(param_3 + 0x50);
  local_1e8 = CONCAT44(fVar37 * ((fVar37 * -(fVar18 * fVar22 - fVar26) -
                                 (1.0 - (fVar23 + fVar17 * fVar22)) * fVar27) - fVar24 * fVar36),
                       fVar37 * ((fVar37 * -(fVar16 * fVar22 + fVar20 * fVar19) - fVar33 * fVar27) -
                                fVar24 * fVar21));
  local_1e0 = (undefined8 **)
              CONCAT44(local_1e0._4_4_,
                       fVar37 * ((fVar37 * -(1.0 - (fVar23 + fVar18 * fVar20)) -
                                 (fVar18 * fVar22 + fVar26) * fVar27) - fVar24 * fVar29));
  local_b0 = &local_188;
  local_a0 = (float *)&local_200;
  FUN_00f48c68(local_110,&local_b0,&local_1b0);
  return;
}


// ==== 00f487ac  FUN_00f487ac  size=324

void FUN_00f487ac(undefined8 *param_1)

{
  float *pfVar1;
  undefined8 *puVar2;
  ulong uVar3;
  ulong uVar4;
  long *plVar5;
  float fVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  undefined8 uVar13;
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  undefined8 uVar17;
  
  uVar3 = *(ulong *)param_1[3];
  uVar4 = ((ulong *)param_1[3])[1];
  uVar7 = uVar4;
  if (((uVar3 & 3) == 0) && (uVar7 = (ulong)-((uint)uVar3 >> 2) & 3, (long)uVar4 <= (long)uVar7)) {
    uVar7 = uVar4;
  }
  uVar8 = uVar4 - uVar7;
  uVar3 = uVar8 + 3;
  if (-1 < (long)uVar8) {
    uVar3 = uVar8;
  }
  if (0 < (long)uVar7) {
    uVar9 = 0;
    do {
      plVar5 = (long *)param_1[1];
      lVar11 = uVar9 * 4;
      uVar9 = uVar9 + 1;
      pfVar1 = (float *)(*plVar5 + lVar11);
      *(float *)(*(long *)*param_1 + lVar11) =
           *pfVar1 + *(float *)(plVar5 + 1) *
                     (pfVar1[3] +
                     *(float *)((long)plVar5 + 0xc) * pfVar1[6] * *(float *)(plVar5 + 2));
    } while (uVar7 != uVar9);
  }
  lVar11 = (uVar3 & 0xfffffffffffffffc) + uVar7;
  if (3 < (long)uVar8) {
    lVar10 = uVar7 << 2;
    uVar9 = uVar7;
    do {
      uVar9 = uVar9 + 4;
      pfVar1 = *(float **)(param_1[1] + 0x20);
      lVar12 = *(long *)*param_1;
      puVar2 = (undefined8 *)(*(long *)(param_1[1] + 0x18) + lVar10);
      uVar13 = *puVar2;
      fVar6 = *pfVar1;
      uVar15 = *(undefined8 *)((long)puVar2 + 0xc);
      uVar17 = puVar2[3];
      fVar16 = pfVar1[1];
      fVar14 = pfVar1[2];
      ((undefined8 *)(lVar12 + lVar10))[1] =
           CONCAT44((float)((ulong)puVar2[1] >> 0x20) * fVar6 +
                    (float)((ulong)*(undefined8 *)((long)puVar2 + 0x14) >> 0x20) * fVar16 +
                    (float)((ulong)puVar2[4] >> 0x20) * fVar14,
                    (float)puVar2[1] * fVar6 + (float)*(undefined8 *)((long)puVar2 + 0x14) * fVar16
                    + (float)puVar2[4] * fVar14);
      *(undefined8 *)(lVar12 + lVar10) =
           CONCAT44((float)((ulong)uVar13 >> 0x20) * fVar6 + (float)((ulong)uVar15 >> 0x20) * fVar16
                    + (float)((ulong)uVar17 >> 0x20) * fVar14,
                    (float)uVar13 * fVar6 + (float)uVar15 * fVar16 + (float)uVar17 * fVar14);
      lVar10 = lVar10 + 0x10;
    } while ((long)uVar9 < lVar11);
  }
  if (lVar11 < (long)uVar4) {
    lVar10 = (long)uVar8 % 4;
    lVar11 = ((long)uVar3 >> 2) * 0x10 + uVar7 * 4;
    do {
      plVar5 = (long *)param_1[1];
      lVar10 = lVar10 + -1;
      pfVar1 = (float *)(*plVar5 + lVar11);
      *(float *)(*(long *)*param_1 + lVar11) =
           *pfVar1 + *(float *)(plVar5 + 1) *
                     (pfVar1[3] +
                     *(float *)((long)plVar5 + 0xc) * pfVar1[6] * *(float *)(plVar5 + 2));
      lVar11 = lVar11 + 4;
    } while (lVar10 != 0);
  }
  return;
}


// ==== 00f488f0  FUN_00f488f0  size=332

void FUN_00f488f0(float *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  *param_1 = *pfVar1 + *pfVar2 * (pfVar1[3] + pfVar2[1] * pfVar1[6] * pfVar2[2]);
  param_1[1] = pfVar1[1] + *pfVar2 * (pfVar1[4] + pfVar2[1] * pfVar1[7] * pfVar2[2]);
  param_1[2] = pfVar1[2] + *pfVar2 * (pfVar1[5] + pfVar2[1] * pfVar1[8] * pfVar2[2]);
  param_1[3] = *pfVar1 + pfVar2[3] * (pfVar1[3] + pfVar2[4] * pfVar1[6] * pfVar2[5]);
  param_1[4] = pfVar1[1] + pfVar2[3] * (pfVar1[4] + pfVar2[4] * pfVar1[7] * pfVar2[5]);
  param_1[5] = pfVar1[2] + pfVar2[3] * (pfVar1[5] + pfVar2[4] * pfVar1[8] * pfVar2[5]);
  param_1[6] = *pfVar1 + pfVar2[6] * (pfVar1[3] + pfVar2[7] * pfVar1[6] * pfVar2[8]);
  param_1[7] = pfVar1[1] + pfVar2[6] * (pfVar1[4] + pfVar2[7] * pfVar1[7] * pfVar2[8]);
  param_1[8] = pfVar1[2] + pfVar2[6] * (pfVar1[5] + pfVar2[7] * pfVar1[8] * pfVar2[8]);
  return;
}


// ==== 00f48a3c  FUN_00f48a3c  size=556

void FUN_00f48a3c(long *param_1)

{
  float *pfVar1;
  long lVar2;
  float *pfVar3;
  long lVar4;
  
  pfVar3 = *(float **)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[2];
  **(float **)*param_1 = (pfVar1[2] * -pfVar3[6] - pfVar3[3] * pfVar1[1]) - *pfVar1 * *pfVar3;
  pfVar1 = *(float **)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + 4) =
       (*(float *)(lVar2 + 0x14) * -pfVar1[6] - pfVar1[3] * *(float *)(lVar2 + 0x10)) -
       *(float *)(lVar2 + 0xc) * *pfVar1;
  pfVar1 = *(float **)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + 8) =
       (*(float *)(lVar2 + 0x20) * -pfVar1[6] - pfVar1[3] * *(float *)(lVar2 + 0x1c)) -
       *(float *)(lVar2 + 0x18) * *pfVar1;
  lVar2 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4) =
       (pfVar1[2] * -*(float *)(lVar2 + 0x1c) - *(float *)(lVar2 + 0x10) * pfVar1[1]) -
       *pfVar1 * *(float *)(lVar2 + 4);
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4 + 4) =
       (*(float *)(lVar2 + 0x14) * -*(float *)(lVar4 + 0x1c) -
       *(float *)(lVar4 + 0x10) * *(float *)(lVar2 + 0x10)) -
       *(float *)(lVar2 + 0xc) * *(float *)(lVar4 + 4);
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 4 + 8) =
       (*(float *)(lVar2 + 0x20) * -*(float *)(lVar4 + 0x1c) -
       *(float *)(lVar4 + 0x10) * *(float *)(lVar2 + 0x1c)) -
       *(float *)(lVar2 + 0x18) * *(float *)(lVar4 + 4);
  lVar2 = *(long *)param_1[1];
  pfVar1 = (float *)((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8) =
       (pfVar1[2] * -*(float *)(lVar2 + 0x20) - *(float *)(lVar2 + 0x14) * pfVar1[1]) -
       *pfVar1 * *(float *)(lVar2 + 8);
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + (((long *)*param_1)[2] << 3 | 4U)) =
       (*(float *)(lVar2 + 0x14) * -*(float *)(lVar4 + 0x20) -
       *(float *)(lVar4 + 0x14) * *(float *)(lVar2 + 0x10)) -
       *(float *)(lVar2 + 0xc) * *(float *)(lVar4 + 8);
  lVar4 = *(long *)param_1[1];
  lVar2 = ((long *)param_1[1])[2];
  *(float *)(*(long *)*param_1 + ((long *)*param_1)[2] * 8 + 8) =
       (*(float *)(lVar2 + 0x20) * -*(float *)(lVar4 + 0x20) -
       *(float *)(lVar4 + 0x14) * *(float *)(lVar2 + 0x1c)) -
       *(float *)(lVar2 + 0x18) * *(float *)(lVar4 + 8);
  return;
}


// ==== 00f48c68  FUN_00f48c68  size=664

void FUN_00f48c68(long *param_1,long *param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  long lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  pfVar1 = (float *)*param_2;
  pfVar2 = (float *)param_2[1];
  fVar5 = pfVar1[6];
  fVar6 = pfVar2[2];
  fVar9 = *pfVar1 + *pfVar2 * (pfVar1[3] + pfVar2[1] * fVar5 * fVar6);
  fVar13 = pfVar1[7];
  fVar10 = pfVar1[1] + *pfVar2 * (pfVar2[1] + pfVar1[4] * fVar6 * fVar13);
  fVar12 = pfVar1[8];
  fVar7 = pfVar1[2] + *pfVar2 * (pfVar1[5] + pfVar2[1] * fVar6 * fVar12);
  fVar8 = pfVar2[5];
  fVar6 = *pfVar1 + pfVar2[3] * (pfVar1[3] + pfVar2[4] * fVar5 * fVar8);
  fVar14 = pfVar1[1] + pfVar2[3] * (pfVar1[4] + pfVar2[4] * fVar13 * fVar8);
  fVar8 = pfVar1[2] + pfVar2[3] * (fVar12 + fVar8 * pfVar1[5] * pfVar2[4]);
  fVar11 = pfVar2[8];
  fVar5 = *pfVar1 + pfVar2[6] * (pfVar1[3] + pfVar2[7] * fVar5 * fVar11);
  fVar13 = pfVar1[1] + pfVar2[6] * (fVar13 + fVar11 * pfVar2[7] * pfVar1[4]);
  fVar11 = pfVar1[2] + pfVar2[6] * (fVar12 + fVar11 * pfVar1[5] * pfVar2[7]);
  pfVar2 = (float *)param_2[2];
  pfVar3 = (float *)*param_1;
  lVar4 = param_1[2];
  *pfVar3 = fVar9 + *pfVar2 * (fVar6 + pfVar2[1] * fVar5 * pfVar2[2]);
  pfVar3[1] = fVar9 + pfVar2[3] * (fVar6 + pfVar2[4] * fVar5 * pfVar2[5]);
  pfVar3[2] = fVar9 + pfVar2[6] * (fVar6 + pfVar2[7] * fVar5 * pfVar2[8]);
  pfVar1 = pfVar3 + lVar4;
  *pfVar1 = fVar10 + *pfVar2 * (fVar14 + pfVar2[1] * fVar13 * pfVar2[2]);
  pfVar1[1] = fVar10 + pfVar2[3] * (fVar14 + pfVar2[4] * fVar13 * pfVar2[5]);
  pfVar1[2] = fVar10 + pfVar2[6] * (fVar14 + pfVar2[7] * fVar13 * pfVar2[8]);
  pfVar3[lVar4 * 2] = fVar7 + *pfVar2 * (fVar8 + pfVar2[1] * fVar11 * pfVar2[2]);
  *(float *)((long)pfVar3 + (lVar4 << 3 | 4U)) =
       fVar7 + pfVar2[3] * (fVar8 + pfVar2[4] * fVar11 * pfVar2[5]);
  (pfVar3 + lVar4 * 2)[2] = fVar7 + pfVar2[6] * (fVar8 + pfVar2[7] * fVar11 * pfVar2[8]);
  return;
}


// ==== 00f48f40  FUN_00f48f40  size=1568

/* WARNING: Removing unreachable block (ram,0x00f493a8) */

void FUN_00f48f40(undefined1 *param_1,long *param_2,undefined8 param_3)

{
  int iVar1;
  char cVar2;
  ushort uVar3;
  uint uVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  int *piVar8;
  long lVar9;
  uint uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  long lVar16;
  long *plVar17;
  long lVar18;
  undefined8 *puVar19;
  undefined8 *puVar20;
  char cVar21;
  float fVar22;
  long local_1c8;
  long local_1c0;
  long *plStack_1b8;
  undefined1 local_1b0;
  long *local_1a8;
  undefined8 uStack_1a0;
  long *local_198;
  undefined1 local_190;
  undefined8 *local_188;
  undefined8 uStack_180;
  undefined8 local_170;
  long alStack_168 [7];
  long local_130;
  long lStack_128;
  long local_120;
  byte local_118;
  undefined4 local_117;
  undefined3 uStack_113;
  undefined8 local_110;
  undefined1 local_108;
  char local_107;
  undefined8 local_106;
  undefined7 uStack_fe;
  undefined1 uStack_f7;
  undefined7 uStack_f6;
  undefined8 uStack_ef;
  undefined8 local_e7;
  undefined7 uStack_df;
  undefined1 uStack_d8;
  undefined7 uStack_d7;
  undefined4 local_d0;
  undefined3 uStack_cc;
  long local_c8 [2];
  ulong local_b8;
  undefined7 local_b0;
  undefined1 uStack_a9;
  undefined7 uStack_a8;
  undefined1 uStack_a1;
  undefined7 uStack_a0;
  undefined6 local_90;
  undefined2 uStack_8a;
  undefined6 uStack_88;
  undefined1 uStack_82;
  undefined1 uStack_81;
  undefined6 uStack_80;
  undefined1 uStack_7a;
  undefined7 uStack_79;
  undefined1 uStack_72;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  if (5 < *(byte *)(param_2 + 0x34)) {
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
  }
  *param_1 = 0;
  param_1[8] = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  param_1[0x38] = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)((long)param_2 + 0x3084) = 0;
  *(undefined2 *)(param_2 + 0x611) = 0;
  uVar3 = *(ushort *)((long)param_2 + 0x279c);
  uVar4 = (uint)(short)uVar3;
  *(undefined1 *)((long)param_2 + 0x308a) = 0;
  *(undefined1 *)((long)param_2 + 0x3082) = 0;
  if ((short)param_2[0x4f4] == 0) {
    uVar14 = (ulong)(uVar4 + 1);
    if ((uVar4 + 1 & 0xffff) != (uVar4 + 1 & 0xffff)) goto LAB_00f49120;
  }
  else if ((int)uVar4 < 1) {
    uVar14 = 0;
    if ((uVar4 + 1 & 0xffff) != 0) goto LAB_00f49120;
  }
  else {
    uVar14 = 0;
    do {
      if (-1 < *(short *)(param_2[0x4f5] + uVar14 * 2)) {
        uVar14 = uVar14 & 0xffffffff;
        if ((uVar4 + 1 & 0xffff) != (uint)(ushort)uVar14) goto LAB_00f49120;
        goto LAB_00f49054;
      }
      uVar14 = uVar14 + 1;
    } while (uVar3 != uVar14);
    uVar14 = (ulong)uVar4;
    if ((uVar4 + 1 & 0xffff) != (uint)uVar3) {
LAB_00f49120:
      do {
        *(undefined8 *)(param_2[0x4f2] + (long)(short)uVar14 * 0x90 + 0x70) = 0;
        do {
          uVar10 = (uint)uVar14;
          uVar4 = (uint)(short)((short)uVar14 + 1);
          uVar14 = (ulong)uVar4;
          if ((int)(short)*(ushort *)((long)param_2 + 0x279c) < (int)uVar4) break;
        } while (*(short *)(param_2[0x4f5] + (long)(int)uVar4 * 2) < 0);
      } while ((uint)uVar3 != (uVar10 & 0xffff));
    }
  }
LAB_00f49054:
  FUN_00f792c0(local_c8,*(undefined8 *)(*param_2 + 0x10),param_2 + 0x4ed);
  uVar14 = local_b8;
  lVar9 = local_c8[0];
  if ((local_b8 == 0xffffffffffffffff) || ((local_b8 != 0 && (local_c8[0] == 0))))
  goto LAB_00f49224;
  uStack_72 = 0;
  uStack_7a = 0;
  uStack_79 = 0;
  uStack_82 = 0;
  uStack_81 = 0;
  uStack_80 = 0;
  uStack_8a = 0;
  uStack_88 = 0;
  uStack_a1 = 0;
  uStack_a0 = 0;
  uStack_a9 = 0;
  uStack_a8 = 0;
  iVar1 = *(int *)((long)param_2 + 0x314);
  if (*(int *)((long)param_2 + 0x314) <= *(int *)((long)param_2 + 0x404)) {
    iVar1 = *(int *)((long)param_2 + 0x404);
  }
  if (local_b8 < (ulong)(long)iVar1) {
    *(undefined1 *)((long)param_2 + 0x3081) = 1;
    *(undefined1 *)((long)param_2 + 0x308a) = 1;
    if ((PTR_PTR_019a2aa0[0x10] & 0xe) != 0) {
                    /* try { // try from 00f490d4 to 00f490ef has its CatchHandler @ 00f49564 */
      FUN_0069c7cc(PTR_PTR_019a2aa0,2,"Not enough features ({}) to attempt initialization",0x32);
    }
    cVar2 = *(char *)((long)param_2 + 0x3082);
    local_118 = 0;
    local_110 = 0;
    local_108 = 0;
    cVar21 = '\0';
  }
  else {
    lVar13 = param_2[0x5db];
    if (lVar13 == -1) {
LAB_00f49224:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    lVar15 = param_2[0x5da];
    cVar2 = *(char *)((long)param_2 + 0x3081);
    uVar7 = *(undefined8 *)(*param_2 + 0x10);
    if (((((lVar15 == 0) && (lVar13 != 0)) || (lVar18 = param_2[0x51e], lVar18 == -1)) ||
        (lVar11 = param_2[0x521], lVar11 == -1)) ||
       ((lVar16 = param_2[0x51f], lVar16 == 0 && (lVar11 != 0)))) goto LAB_00f49224;
    local_130 = 0;
    lStack_128 = lVar11;
    local_120 = lVar16;
    if (lVar18 != 0) {
      local_130 = 1;
      local_170 = param_2[0x514];
      lVar11 = param_2[0x512];
      if (local_170 != -1) {
        lVar18 = lVar18 * 0x18;
        lVar16 = 0;
        plVar17 = param_2 + 0x517;
        lVar12 = local_170;
        do {
          lVar18 = lVar18 + -0x18;
          alStack_168[lVar16 * 2] = lVar11;
          lVar16 = local_130;
          if ((lVar11 == 0) && (lVar12 != 0)) break;
          if (lVar18 == 0) goto LAB_00f49228;
          lVar12 = *plVar17;
          lVar11 = plVar17[-2];
          plVar17 = plVar17 + 3;
          lVar6 = local_130 * 2;
          local_130 = local_130 + 1;
          (&local_170)[lVar6] = lVar12;
        } while (lVar12 != -1);
      }
      goto LAB_00f49224;
    }
LAB_00f49228:
                    /* try { // try from 00f49260 to 00f4928b has its CatchHandler @ 00f4956c */
    FUN_00f7b74c(&local_118,uVar7,cVar2 != '\0',0,0,param_2 + 0xa4,param_2 + 1,param_2 + 0xa6,
                 param_2 + 0x5de,lVar13,lVar15,param_2 + 0x522,&local_170,uVar14,lVar9,
                 param_2 + 0xe56,param_2[0x5dd],param_2 + 0x54f);
    uStack_88 = (undefined6)uStack_fe;
    uStack_82 = (undefined1)((uint7)uStack_fe >> 0x30);
    local_90 = (undefined6)local_106;
    uStack_8a = (undefined2)((ulong)local_106 >> 0x30);
    uStack_79 = (undefined7)uStack_ef;
    uStack_72 = (undefined1)((ulong)uStack_ef >> 0x38);
    uStack_81 = uStack_f7;
    uStack_80 = (undefined6)uStack_f6;
    uStack_7a = (undefined1)((uint7)uStack_f6 >> 0x30);
    local_d0 = local_117;
    uStack_cc = uStack_113;
    uStack_a0 = uStack_d7;
    uStack_a8 = uStack_df;
    uStack_a1 = uStack_d8;
    local_b0 = (undefined7)local_e7;
    uStack_a9 = (undefined1)((ulong)local_e7 >> 0x38);
    if ((local_118 == 0) || (local_107 != '\0')) {
      *(undefined1 *)((long)param_2 + 0x3081) = 1;
      *(byte *)((long)param_2 + 0x3087) = local_118 ^ 1;
      *(char *)(param_2 + 0x611) = local_107;
      cVar2 = *(char *)((long)param_2 + 0x3082);
      cVar21 = local_107;
    }
    else {
      *(undefined1 *)((long)param_2 + 0x3081) = 0;
      local_188 = &local_170;
      uStack_180 = 3;
      lVar9 = param_2[0x54f] +
              (long)*(int *)(param_2[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
      piVar8 = (int *)(*(long *)(lVar9 + 0x28) +
                      (long)*(int *)(lVar9 + 0x30) *
                      (long)*(int *)(*(long *)(lVar9 + 0x10) + (long)*(int *)(lVar9 + 0x20) * 4 + -4
                                    ));
                    /* try { // try from 00f4933c to 00f49393 has its CatchHandler @ 00f49568 */
      FUN_00fdf0a0(param_2[0x5dd],&local_188,
                   *piVar8 + ((uint)*(byte *)((long)piVar8 + 0x55) + (uint)*(byte *)(piVar8 + 0x15))
                             * 3);
      fVar22 = (float)alStack_168[0];
      if ((float)alStack_168[0] <= local_170._4_4_) {
        fVar22 = local_170._4_4_;
      }
      if (fVar22 <= (float)local_170) {
        fVar22 = (float)local_170;
      }
      if (fVar22 < *(float *)((long)param_2 + 0x19c) * *(float *)((long)param_2 + 0x19c)) {
        if ((local_b8 == 0xffffffffffffffff) || ((local_c8[0] == 0 && (local_b8 != 0))))
        goto LAB_00f49224;
        FUN_00f495c8(param_2,param_2[0x5dd],local_b8,local_c8[0],param_3);
        *(undefined1 *)((long)param_2 + 0x3082) = 1;
        cVar21 = '\0';
        goto LAB_00f49480;
      }
      *(undefined1 *)((long)param_2 + 0x3089) = 1;
      cVar21 = '\0';
      cVar2 = *(char *)((long)param_2 + 0x3082);
    }
  }
  if ((cVar2 == '\0') &&
     (param_2[0x5d] ==
      (long)*(int *)(param_2[0x54f] +
                     (long)*(int *)(param_2[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40 +
                    0x20))) {
    local_1a8 = param_2 + 0x512;
    local_198 = param_2 + 0x51e;
    uStack_1a0 = 4;
    local_190 = 0;
    local_1c8 = param_2[0x5da];
    local_1c0 = param_2[0x5d9];
    plStack_1b8 = param_2 + 0x5db;
    local_1b0 = 0;
                    /* try { // try from 00f4946c to 00f4947f has its CatchHandler @ 00f49560 */
    FUN_00f79ba8(*(undefined8 *)(*param_2 + 0x10),(char)param_2[0x5e],
                 *(undefined1 *)((long)param_2 + 0x3b4),(long)*(short *)((long)param_2 + 0x1ac),
                 param_2 + 0x54f,param_2 + 0x4ed,&local_1a8,param_2 + 0x51f,&local_1c8);
  }
LAB_00f49480:
  lVar9 = local_c8[0];
  *(ulong *)(param_1 + 0x31) = CONCAT17(uStack_72,uStack_79);
  *(ulong *)(param_1 + 0x29) = CONCAT17(uStack_7a,CONCAT61(uStack_80,uStack_81));
  param_1[8] = local_118;
  *(undefined8 *)(param_1 + 0x10) = local_110;
  param_1[0x18] = local_108;
  param_1[0x19] = cVar21;
  *param_1 = 1;
  *(uint *)(param_1 + 0xc) = CONCAT31(uStack_cc,local_d0._3_1_);
  *(undefined4 *)(param_1 + 9) = local_d0;
  *(ulong *)(param_1 + 0x22) = CONCAT17(uStack_81,CONCAT16(uStack_82,uStack_88));
  *(ulong *)(param_1 + 0x1a) = CONCAT26(uStack_8a,local_90);
  *(ulong *)(param_1 + 0x48) = CONCAT71(uStack_a0,uStack_a1);
  *(ulong *)(param_1 + 0x41) = CONCAT17(uStack_a1,uStack_a8);
  *(ulong *)(param_1 + 0x39) = CONCAT17(uStack_a9,local_b0);
  local_b8 = 0;
  local_c8[0] = 0;
  if (lVar9 != 0) {
    alStack_168[0] = *(long *)(lVar9 + -0x10);
    local_170 = *(long *)(lVar9 + -0x18);
    alStack_168[1] = *(undefined8 *)(lVar9 + -8);
    lVar9 = *(long *)(lVar9 + -0x28);
    puVar19 = &local_170;
    do {
      puVar20 = (undefined8 *)puVar19[2];
                    /* try { // try from 00f494f8 to 00f49507 has its CatchHandler @ 00f495c4 */
      uVar7 = FUN_007f0050(lVar9 + 8);
      FUN_016f194c(uVar7,puVar19);
      puVar19 = puVar20;
    } while (puVar20 != (undefined8 *)0x0);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00f495c8  FUN_00f495c8  size=5616

void FUN_00f495c8(long *param_1,long param_2,long param_3,long *param_4,undefined8 param_5)

{
  bool bVar1;
  ulong *puVar2;
  void **ppvVar3;
  void **ppvVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  char cVar12;
  ushort uVar13;
  int iVar14;
  long lVar15;
  long *plVar16;
  undefined *puVar17;
  undefined *puVar18;
  undefined *puVar19;
  undefined8 uVar20;
  long *plVar21;
  long *plVar22;
  ulong uVar23;
  long *plVar24;
  ulong uVar25;
  uint uVar26;
  int iVar27;
  void *pvVar28;
  long lVar29;
  int *piVar30;
  ulong uVar31;
  long lVar32;
  ulong uVar33;
  double *pdVar34;
  undefined4 *puVar35;
  long lVar36;
  long *plVar37;
  undefined4 uVar38;
  long *plVar39;
  long lVar40;
  int iVar41;
  long lVar42;
  undefined8 *puVar43;
  undefined8 *puVar44;
  long lVar45;
  ulong uVar46;
  long *plVar47;
  int *piVar48;
  long lVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  double dVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  void *local_148;
  void *local_140;
  void *local_138;
  undefined8 local_130;
  undefined8 local_f0;
  undefined8 uStack_e8;
  double local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  ulong local_c0 [6];
  long local_90;
  long local_88;
  long local_80;
  long local_68;
  
  lVar15 = tpidr_el0;
  local_68 = *(long *)(lVar15 + 0x28);
  lVar42 = param_3 * 8;
  lVar45 = *(long *)(*param_1 + 0x10);
  uVar20 = FUN_007f0050(lVar45 + 8);
  plVar21 = (long *)FUN_016f173c(uVar20,lVar42 + 0x28,8,&local_d0,0);
  *plVar21 = lVar45;
  plVar21[1] = param_3;
  plVar21[3] = uStack_c8;
  plVar21[2] = (long)local_d0;
  plVar21[4] = local_c0[0];
  lVar45 = *(long *)(*param_1 + 0x10);
                    /* try { // try from 00f49660 to 00f4967b has its CatchHandler @ 00f4ac08 */
  uVar20 = FUN_007f0050(lVar45 + 8);
  plVar22 = (long *)FUN_016f173c(uVar20,lVar42 + 0x28,8,&local_d0,0);
  *plVar22 = lVar45;
  plVar22[1] = param_3;
  plVar22[4] = local_c0[0];
  plVar22[3] = uStack_c8;
  plVar22[2] = (long)local_d0;
  plVar39 = param_1 + 1;
  plVar24 = plVar22 + 5;
  lVar40 = param_1[10];
  lVar45 = param_1[0x54f] +
           (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  iVar27 = *(int *)(lVar45 + 0x20) - (int)*plVar39;
  iVar5 = 0;
  if (-1 < iVar27) {
    iVar5 = iVar27 + 1;
  }
  if (param_3 == 0) {
    lVar49 = 0;
    local_148 = (void *)0x0;
    iVar27 = 0;
  }
  else {
    iVar27 = 0;
    lVar49 = 0;
    uVar6 = *(uint *)(*(long *)(lVar45 + 0x28) +
                      (long)*(int *)(lVar45 + 0x30) *
                      (long)*(int *)(*(long *)(lVar45 + 0x10) + (long)iVar5 * 4) + 0x138);
    local_148 = (void *)0x0;
    lVar45 = param_3;
    plVar37 = param_4;
    do {
      plVar47 = (long *)*plVar37;
      if (*(char *)((long)plVar47 + 0x7a) != '\0') {
        if (((short)plVar47[4] < 0) || (*(short *)((long)plVar47 + 0x22) < 0)) {
                    /* try { // try from 00f49760 to 00f49767 has its CatchHandler @ 00f4ac20 */
          uVar23 = FUN_0104c7a8(plVar47);
          if ((uVar23 & 1) == 0) {
            bVar1 = false;
            cVar12 = *(char *)((long)plVar47 + 0x7a);
          }
          else {
            if ((char)plVar47[0x11] != '\0') goto LAB_00f49774;
            bVar1 = *(uint *)(*(long *)(*(long *)(*plVar47 + 0x10) +
                                        (ulong)*(uint *)(plVar47 + 1) * 0x50 + 0x28) + 0x138) <=
                    uVar6;
            cVar12 = *(char *)((long)plVar47 + 0x7a);
          }
          if (cVar12 != '\0') goto LAB_00f497c8;
LAB_00f49820:
          if (bVar1) {
            uVar26 = 0;
LAB_00f4972c:
            plVar24[lVar49] = (long)plVar47;
            lVar49 = lVar49 + 1;
            iVar27 = iVar27 + uVar26;
            goto LAB_00f49738;
          }
        }
        else {
LAB_00f49774:
          bVar1 = true;
          if (*(char *)((long)plVar47 + 0x7a) == '\0') goto LAB_00f49820;
LAB_00f497c8:
                    /* try { // try from 00f497c8 to 00f497e3 has its CatchHandler @ 00f4ac28 */
          uVar23 = FUN_0104c7a8(plVar47);
          if ((((uVar23 & 1) == 0) || ((char)plVar47[0x11] != '\0')) ||
             (fVar50 = (float)FUN_0104c8a0(plVar47), fVar50 <= *(float *)((long)param_1 + 0x15c)))
          goto LAB_00f49820;
          uVar26 = (uint)(*(int *)((long)param_1 + 0x14c) <= (int)plVar47[2]);
          if (bVar1) goto LAB_00f4972c;
          if (*(int *)((long)param_1 + 0x14c) <= (int)plVar47[2]) {
            (plVar21 + 5)[(long)local_148] = (long)plVar47;
            local_148 = (void *)((long)local_148 + 1);
          }
        }
        if (*(char *)((long)plVar47 + 0x7a) != '\0') {
          *(bool *)((long)plVar47 + 0x8c) = lVar40 != 0;
        }
      }
LAB_00f49738:
      lVar45 = lVar45 + -1;
      plVar37 = plVar37 + 1;
    } while (lVar45 != 0);
  }
  iVar5 = (int)param_1[0x29];
  iVar27 = iVar5 - iVar27;
  ppvVar3 = (void **)&local_f0;
  if ((long)iVar27 <= (long)local_148) {
    ppvVar3 = (void **)&local_d0;
  }
  local_140 = (void *)0x0;
  local_f0 = local_148;
  local_d0 = (void *)(long)iVar27;
  ppvVar4 = &local_140;
  if (-1 < iVar27) {
    ppvVar4 = ppvVar3;
  }
  pvVar28 = *ppvVar4;
  if (0 < (int)pvVar28) {
    uVar23 = (ulong)pvVar28 & 0xffffffff;
    lVar45 = lVar49;
    if (uVar23 < 4) {
      uVar31 = 0;
LAB_00f49924:
      lVar49 = uVar23 - uVar31;
      lVar32 = lVar45;
      plVar37 = plVar21 + uVar31 + 5;
      do {
        lVar45 = lVar32 + 1;
        lVar49 = lVar49 + -1;
        plVar24[lVar32] = *plVar37;
        lVar32 = lVar45;
        plVar37 = plVar37 + 1;
      } while (lVar49 != 0);
    }
    else {
      if ((plVar22 + lVar49 + 5 < plVar21 + uVar23 + 5) &&
         (plVar21 + 5 < plVar22 + uVar23 + lVar49 + 5)) {
        uVar31 = 0;
        goto LAB_00f49924;
      }
      uVar31 = (ulong)pvVar28 & 0xfffffffc;
      plVar37 = plVar21 + 7;
      lVar45 = lVar49 + uVar31;
      plVar47 = plVar22 + lVar49 + 7;
      uVar33 = uVar31;
      do {
        plVar16 = plVar37 + -1;
        lVar49 = plVar37[-2];
        lVar29 = plVar37[1];
        lVar32 = *plVar37;
        plVar37 = plVar37 + 4;
        uVar33 = uVar33 - 4;
        plVar47[-1] = *plVar16;
        plVar47[-2] = lVar49;
        plVar47[1] = lVar29;
        *plVar47 = lVar32;
        plVar47 = plVar47 + 4;
      } while (uVar33 != 0);
      if (((ulong)pvVar28 & 3) != 0) goto LAB_00f49924;
    }
    iVar5 = (int)param_1[0x29];
    lVar49 = lVar45;
  }
  lVar45 = param_1[0x51e];
  if ((lVar45 == -1) || (lVar32 = param_1[0x521], lVar32 == -1)) goto LAB_00f49a04;
  lVar29 = param_1[0x616];
  lVar36 = param_1[0x51f];
  uVar20 = *(undefined8 *)(*param_1 + 0x10);
  if ((lVar36 == 0) && (lVar32 != 0)) goto LAB_00f49a04;
  local_90 = 0;
  local_88 = lVar32;
  local_80 = lVar36;
  if (lVar45 != 0) {
    local_90 = 1;
    local_d0 = (void *)param_1[0x514];
    uVar23 = param_1[0x512];
    if (local_d0 != (void *)0xffffffffffffffff) {
      lVar45 = lVar45 * 0x18;
      lVar32 = 0;
      plVar37 = param_1 + 0x517;
      pvVar28 = local_d0;
      do {
        lVar45 = lVar45 + -0x18;
        local_c0[lVar32 * 2 + -1] = uVar23;
        lVar32 = local_90;
        if ((uVar23 == 0) && (pvVar28 != (void *)0x0)) break;
        if (lVar45 == 0) goto LAB_00f49a08;
        pvVar28 = (void *)*plVar37;
        uVar23 = plVar37[-2];
        plVar37 = plVar37 + 3;
        lVar36 = local_90 * 2;
        local_90 = local_90 + 1;
        (&local_d0)[lVar36] = pvVar28;
      } while (pvVar28 != (void *)0xffffffffffffffff);
    }
    goto LAB_00f49a04;
  }
LAB_00f49a08:
  if (lVar49 == -1) goto LAB_00f49a04;
  plVar37 = param_1 + 0x54f;
                    /* try { // try from 00f49a44 to 00f49a73 has its CatchHandler @ 00f4abf4 */
  FUN_00f7b058(&local_140,uVar20,iVar5,lVar29 != 0,param_1 + 0xa4,plVar39,param_1 + 0xa6,
               param_1 + 0x522,&local_d0,param_1 + 0x5de,1,lVar49,plVar24,param_1 + 0xe56,param_2,
               plVar37);
  if (lVar40 == 0) {
    uVar31 = (ulong)*(int *)(param_2 + 0x4c);
    pvVar28 = (void *)(*(long *)(param_2 + 0x20) + (long)*(int *)(param_2 + 0x10) * 4 + uVar31 * -4)
    ;
    uVar23 = uVar31;
    if ((((ulong)pvVar28 & 3) == 0) &&
       (uVar23 = (ulong)-((uint)pvVar28 >> 2) & 3, (long)uVar31 <= (long)uVar23)) {
      uVar23 = uVar31;
    }
    uVar46 = uVar31 - uVar23;
    uVar33 = uVar46 + 3;
    if (-1 < (long)uVar46) {
      uVar33 = uVar46;
    }
    if (0 < (long)uVar23) {
      memset(pvVar28,0,uVar23 << 2);
    }
    lVar45 = (uVar33 & 0xfffffffffffffffc) + uVar23;
    if (3 < (long)uVar46) {
      lVar40 = lVar45;
      if ((long)uVar46 < 8) {
        lVar40 = uVar23 + 4;
      }
      memset((void *)((long)pvVar28 + uVar23 * 4),0,
             (lVar40 + ~uVar23) * 4 + 0x10 & 0xfffffffffffffff0);
    }
    if (lVar45 < (long)uVar31) {
      memset((void *)((long)pvVar28 + lVar45 * 4),0,((long)uVar46 % 4) * 4);
    }
  }
  piVar48 = (int *)PTR_DAT_0199e030;
  if (((param_1[0x54e] != 0) && (*(char *)((long)param_1 + 0x41c) != '\0')) && (param_3 != 0)) {
    do {
      plVar24 = (long *)*param_4;
      if (*(char *)((long)plVar24 + 0x7a) != '\0') {
        local_d0 = (void *)*plVar24;
        uStack_c8 = plVar24[1];
        local_c0[0] = CONCAT44(local_c0[0]._4_4_,(int)plVar24[2]);
                    /* try { // try from 00f49ca0 to 00f49cab has its CatchHandler @ 00f4ac14 */
        (**(code **)(*(long *)param_1[0x54e] + 0xa0))
                  ((long *)param_1[0x54e],&local_d0,
                   *(uint *)(*param_4 + 0x1c) >> 0x10 | *(uint *)(*param_4 + 0x1c) << 0x10,0);
      }
      lVar42 = lVar42 + -8;
      param_4 = param_4 + 1;
    } while (lVar42 != 0);
  }
  lVar45 = param_1[0x54f];
  uVar33 = (ulong)*(int *)(param_1[0x553] + (long)*piVar48 * 4);
  iVar5 = *(int *)(lVar45 + uVar33 * 0x40 + 0x20);
  uVar31 = (ulong)iVar5;
  uVar23 = 0;
  if ((ulong)param_1[1] <= uVar31) {
    uVar23 = (uVar31 - param_1[1]) + 1;
  }
  if (uVar23 == 0) {
    lVar42 = 0;
  }
  else {
    lVar40 = 0;
    lVar42 = 0;
    uVar46 = uVar23;
    while( true ) {
      uVar46 = uVar46 - 1;
      lVar45 = lVar45 + (long)(int)uVar33 * 0x40;
      lVar45 = *(long *)(lVar45 + 0x28) +
               (long)*(int *)(lVar45 + 0x30) *
               (long)*(int *)(*(long *)(lVar45 + 0x10) + (lVar40 >> 0x1e));
      *(undefined1 *)(lVar45 + 0x130) = 1;
      bVar7 = *(byte *)(lVar45 + 0x54);
      bVar8 = *(byte *)(lVar45 + 0x55);
      bVar9 = *(byte *)(lVar45 + 0x56);
      bVar10 = *(byte *)(lVar45 + 0x57);
      bVar11 = *(byte *)(lVar45 + 0x58);
      lVar45 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*piVar48 * 4) * 0x40;
                    /* try { // try from 00f49c0c to 00f49c13 has its CatchHandler @ 00f4ac4c */
      FUN_00f76214(*param_1,*(long *)(lVar45 + 0x28) +
                            (long)*(int *)(lVar45 + 0x30) *
                            (long)*(int *)(*(long *)(lVar45 + 0x10) + (lVar40 >> 0x1e)),
                   *(long *)(lVar45 + 0x28) +
                   (long)*(int *)(*(long *)(lVar45 + 0x10) + (long)*(int *)(lVar45 + 0x20) * 4 + -4)
                   * (long)*(int *)(lVar45 + 0x30),plVar37,param_2);
      lVar42 = lVar42 + ((ulong)bVar8 + (ulong)bVar7 + (ulong)bVar9 + (ulong)bVar10 + (ulong)bVar11)
                        * 3;
      piVar48 = (int *)PTR_DAT_0199e030;
      if (uVar46 == 0) break;
      lVar40 = lVar40 + 0x100000000;
      uVar33 = (ulong)*(uint *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4);
      lVar45 = param_1[0x54f];
    }
  }
  uVar13 = *(ushort *)((long)param_1 + 0x279c);
  uVar6 = (uint)(short)uVar13;
  if ((short)param_1[0x4f4] == 0) {
    uVar33 = (ulong)(uVar6 + 1);
    if ((uVar6 + 1 & 0xffff) != (uVar6 + 1 & 0xffff)) goto LAB_00f49e74;
  }
  else if ((int)uVar6 < 1) {
    uVar33 = 0;
    if ((uVar6 + 1 & 0xffff) != 0) goto LAB_00f49e74;
  }
  else {
    uVar33 = 0;
    do {
      if (-1 < *(short *)(param_1[0x4f5] + uVar33 * 2)) {
        if ((uVar6 + 1 & 0xffff) == (uint)(ushort)uVar33) goto LAB_00f49d48;
        goto LAB_00f49e74;
      }
      uVar33 = uVar33 + 1;
    } while (uVar13 != uVar33);
    uVar33 = (ulong)uVar6;
    if ((uVar6 + 1 & 0xffff) != (uint)uVar13) {
LAB_00f49e74:
      do {
        lVar40 = param_1[0x4f2];
        lVar45 = (long)(short)uVar33;
        if (*(char *)((long)param_1 + 0x2f1) == '\0') {
LAB_00f49ecc:
          if ((*(char *)(lVar40 + lVar45 * 0x90 + 0x7a) != '\0') &&
             (*(char *)(lVar40 + lVar45 * 0x90 + 0x8c) == '\0')) {
            *(undefined1 *)(lVar40 + lVar45 * 0x90 + 0x8b) = 1;
          }
        }
        else {
          piVar30 = (int *)(lVar40 + lVar45 * 0x90 + 0x10);
          iVar27 = *piVar30;
          if (((iVar27 < 2) || (*(char *)(lVar40 + lVar45 * 0x90 + 0x79) != '\0')) ||
             (*(long *)(lVar40 + lVar45 * 0x90 + 0x70) != 0)) goto LAB_00f49ecc;
          pdVar34 = (double *)(lVar40 + lVar45 * 0x90);
          local_140 = (void *)*pdVar34;
          local_138 = (void *)pdVar34[1];
          local_130 = CONCAT44(local_130._4_4_,iVar27);
          local_f0 = (void *)*pdVar34;
          uStack_e8 = pdVar34[1];
          local_e0 = (double)CONCAT44(local_e0._4_4_,*piVar30);
                    /* try { // try from 00f49f50 to 00f49f5b has its CatchHandler @ 00f4abec */
          FUN_0102575c(&local_d0,(int)param_1[0x48],*(undefined4 *)((long)param_1 + 0x23c),&local_f0
                      );
                    /* try { // try from 00f49f60 to 00f49f77 has its CatchHandler @ 00f4abe8 */
          FUN_010245a0(&local_f0,&local_140,plVar37,(long)param_1 + 0x23c,(char)param_1[0x610],
                       &local_d0);
          if ((char)local_f0 != '\0') {
            lVar49 = (long)iVar27 * 2 + (ulong)*(byte *)((long)param_1 + 0x1b1) * -3;
            iVar27 = (int)lVar49;
            if (iVar27 < 0x65) {
              fVar50 = *(float *)((long)param_1 + lVar49 * 4 + 0x2eec);
            }
            else {
              fVar50 = SQRT((float)(iVar27 << 1)) +
                       ((*(float *)((long)param_1 + 0x307c) + -100.0) / 14.142136) * (float)iVar27;
            }
            if (((local_f0._4_1_ != '\0') && (uStack_e8._4_4_ < fVar50)) &&
               ((float)uStack_e8 <=
                *(float *)((long)param_1 + 0x28c) * *(float *)((long)param_1 + 0x28c))) {
              fVar57 = *(float *)((long)local_d0 + 0x10);
              fVar50 = (float)local_90;
              fVar51 = (float)((ulong)local_90 >> 0x20);
              fVar53 = (float)((ulong)*(undefined8 *)((long)local_d0 + 0x14) >> 0x20);
              fVar59 = *(float *)((long)local_d0 + 0x1c);
              fVar52 = (float)*(undefined8 *)((long)local_d0 + 0x14);
              dVar55 = (double)CONCAT44(fVar53 * fVar50,fVar52 * (float)local_88) -
                       (double)CONCAT44((float)local_88 * fVar57,fVar53 * fVar51);
              fVar58 = fVar57 * fVar51 - fVar52 * fVar50;
              fVar58 = fVar58 + fVar58;
              fVar54 = SUB84(dVar55,0);
              fVar56 = (float)((ulong)dVar55 >> 0x20);
              fVar54 = fVar54 + fVar54;
              fVar56 = fVar56 + fVar56;
              uVar20 = *(undefined8 *)((long)local_d0 + 0x20);
              dVar55 = (double)CONCAT44(fVar53 * fVar54,fVar52 * fVar58) -
                       (double)CONCAT44(fVar57 * fVar58,fVar53 * fVar56);
              lVar49 = lVar40 + lVar45 * 0x90;
              *(float *)(lVar49 + 0x6c) =
                   *(float *)((long)local_d0 + 0x28) +
                   (fVar57 * fVar56 - fVar52 * fVar54) + fVar59 + fVar58 * (float)local_88;
              *(ulong *)(lVar49 + 100) =
                   CONCAT44((float)((ulong)uVar20 >> 0x20) +
                            fVar51 + fVar56 * fVar59 + (float)((ulong)dVar55 >> 0x20),
                            (float)uVar20 + fVar50 + fVar54 * fVar59 + SUB84(dVar55,0));
              *(undefined1 *)(lVar49 + 0x89) = 1;
            }
            goto LAB_00f49ecc;
          }
        }
        do {
          uVar26 = (uint)uVar33;
          uVar6 = (uint)(short)((short)uVar33 + 1);
          uVar33 = (ulong)uVar6;
          if ((int)(short)*(ushort *)((long)param_1 + 0x279c) < (int)uVar6) break;
        } while (*(short *)(param_1[0x4f5] + (long)(int)uVar6 * 2) < 0);
      } while ((uint)uVar13 != (uVar26 & 0xffff));
    }
  }
LAB_00f49d48:
  lVar45 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*piVar48 * 4) * 0x40;
                    /* try { // try from 00f49d8c to 00f49da3 has its CatchHandler @ 00f4abf0 */
  FUN_00f782b8(0,1,0,*(undefined4 *)
                      (*(long *)(lVar45 + 0x28) +
                       (long)*(int *)(lVar45 + 0x30) *
                       (long)*(int *)(*(long *)(lVar45 + 0x10) + (long)*(int *)(lVar45 + 0x20) * 4 +
                                     -4) + 0x138),param_1 + 0x4ed,param_5);
  *(undefined1 *)((long)param_1 + 0x3083) = 1;
  puVar18 = PTR_DAT_019a2970;
  if (param_1[0x3b8] != 0) {
    uVar33 = 0;
    plVar24 = param_1 + 0x514;
    do {
      lVar40 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*(int *)puVar18 * 4) * 0x40;
      lVar45 = uVar33 * 4;
      uVar33 = uVar33 + 1;
      *(undefined4 *)
       (*(long *)(lVar40 + 0x28) +
        (long)*(int *)(lVar40 + 0x30) * (long)*(int *)(*(long *)(lVar40 + 0x10) + lVar45) + 0x6f0) =
           *(undefined4 *)(plVar24[-2] + *plVar24 * 0xc30 + -0xbd0);
      plVar24 = plVar24 + 3;
    } while (uVar33 < (ulong)param_1[0x3b8]);
  }
  puVar19 = PTR_DAT_019a2978;
  local_140 = (void *)0x0;
  local_138 = (void *)0x0;
  local_130 = 0;
  plVar24 = (long *)param_1[0x54e];
  if (plVar24 != (long *)0x0) {
                    /* try { // try from 00f49e44 to 00f49e6f has its CatchHandler @ 00f4abf8 */
    (**(code **)(*plVar24 + 0x30))(plVar24,plVar37,1);
    uVar33 = (long)local_138 - (long)local_140 >> 3;
    if (uVar33 < uVar31) {
      FUN_008c2cd4(&local_140,uVar31 - uVar33);
    }
    else if (uVar31 < uVar33) {
      local_138 = (void *)((long)local_140 + uVar31 * 8);
    }
    if (iVar5 != 0) {
      iVar27 = *piVar48;
      lVar45 = 0;
      uVar33 = 0;
      do {
        lVar49 = lVar45 >> 0x1e;
        lVar45 = lVar45 + 0x100000000;
        lVar40 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)iVar27 * 4) * 0x40;
        *(undefined8 *)((long)local_140 + uVar33 * 8) =
             *(undefined8 *)
              (*(long *)(lVar40 + 0x28) +
               (long)*(int *)(lVar40 + 0x30) * (long)*(int *)(*(long *)(lVar40 + 0x10) + lVar49) +
              0x600);
        uVar33 = uVar33 + 1;
      } while (uVar33 < uVar31);
    }
    puVar17 = PTR_DAT_019a2958;
    local_c0[2] = 0;
    uVar6 = *(uint *)(param_1 + 0x55a);
    if (0 < (int)uVar6) {
      lVar45 = *(long *)param_1[0x559] +
               (long)*(int *)(((long *)param_1[0x559])[4] + (long)*(int *)puVar19 * 4) * 0x40;
      piVar30 = *(int **)(lVar45 + 0x10);
      lVar40 = (long)*(int *)(lVar45 + 0x30);
      lVar45 = *(long *)(lVar45 + 0x28) + 0x78;
      local_c0[2] = 1;
      uVar38 = (undefined4)*(undefined8 *)(lVar45 + *piVar30 * lVar40);
      local_d0 = (void *)CONCAT44(local_d0._4_4_,uVar38);
      if (uVar6 != 1) {
        local_c0[2] = 2;
        local_d0 = (void *)CONCAT44((int)*(undefined8 *)(lVar45 + piVar30[1] * lVar40),uVar38);
        if (uVar6 != 2) {
          local_c0[2] = 3;
          uStack_c8 = CONCAT44(uStack_c8._4_4_,(int)*(undefined8 *)(lVar45 + piVar30[2] * lVar40));
          if (uVar6 != 3) {
            lVar49 = (ulong)uVar6 - 3;
            piVar30 = piVar30 + 3;
            do {
              lVar49 = lVar49 + -1;
              lVar32 = local_c0[2] * 4;
              local_c0[2] = local_c0[2] + 1;
              *(int *)((long)&local_d0 + lVar32) = (int)*(undefined8 *)(lVar45 + *piVar30 * lVar40);
              piVar30 = piVar30 + 1;
            } while (lVar49 != 0);
          }
        }
      }
    }
    iVar27 = *(int *)((long)param_1 + 0x2ad4) + -1;
    if (iVar27 != 0 && 0 < *(int *)((long)param_1 + 0x2ad4)) {
      do {
        iVar27 = iVar27 + -1;
        lVar45 = local_c0[2] * 4;
        local_c0[2] = local_c0[2] + 1;
        *(undefined4 *)((long)&local_d0 + lVar45) = 200;
      } while (iVar27 != 0);
    }
    local_f0 = (void *)(double)(float)param_1[0xa4];
    uStack_e8 = (double)(float)((ulong)param_1[0xa4] >> 0x20);
    local_e0 = (double)*(float *)(param_1 + 0xa5);
    if (local_c0[2] == -1) goto LAB_00f49a04;
                    /* try { // try from 00f4a290 to 00f4a2af has its CatchHandler @ 00f4abe4 */
    (**(code **)(*(long *)param_1[0x54e] + 0x58))
              ((long *)param_1[0x54e],plVar39,&local_f0,(ulong)uVar6,(int)param_1[0x102],
               *(undefined4 *)
                (param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*(int *)puVar18 * 4) * 0x40
                + 0x20),0 < *(int *)(param_1[0x54f] +
                                     (long)*(int *)(param_1[0x553] +
                                                   (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40 + 0x20
                                    ));
    lVar45 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*(int *)puVar17 * 4) * 0x40;
    if (0 < *(int *)(lVar45 + 0x20)) {
                    /* try { // try from 00f4a2e8 to 00f4a2f3 has its CatchHandler @ 00f4abd4 */
      FUN_00fdf5ac(&local_f0,param_2,
                   *(undefined4 *)
                    (*(long *)(lVar45 + 0x28) +
                    (long)*(int *)(lVar45 + 0x30) * (long)**(int **)(lVar45 + 0x10)));
                    /* try { // try from 00f4a300 to 00f4a30b has its CatchHandler @ 00f4abb8 */
      (**(code **)(*(long *)param_1[0x54e] + 0x70))((long *)param_1[0x54e],plVar37,&local_f0);
      if (local_f0 != (void *)0x0) {
        free(*(void **)((long)local_f0 - 8));
      }
    }
  }
  if (5 < *(byte *)(param_1 + 0x34)) {
                    /* try { // try from 00f4ab60 to 00f4ab7b has its CatchHandler @ 00f4abf8 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
  }
  bVar7 = *(byte *)((long)param_1 + 0x3b4);
  lVar40 = *(long *)(*param_1 + 0x10);
  uVar6 = *(uint *)(param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*piVar48 * 4) * 0x40 +
                   0x20);
                    /* try { // try from 00f4a350 to 00f4a377 has its CatchHandler @ 00f4abfc */
  uVar20 = FUN_007f0050(lVar40 + 8);
  lVar45 = (uVar6 - uVar23) + (ulong)bVar7;
  plVar24 = (long *)FUN_016f173c(uVar20,((lVar45 << 0x20) >> 0x1d) + 0x28,8,&local_d0,0);
  *plVar24 = lVar40;
  plVar24[1] = (long)(int)lVar45;
  puVar2 = (ulong *)(plVar24 + 5);
  plVar24[4] = local_c0[0];
  plVar24[3] = uStack_c8;
  plVar24[2] = (long)local_d0;
  iVar27 = *piVar48;
  if (lVar42 != 0) {
    lVar45 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)iVar27 * 4) * 0x40;
    *puVar2 = (ulong)*(uint *)(*(long *)(lVar45 + 0x28) +
                              (long)*(int *)(lVar45 + 0x30) * (long)**(int **)(lVar45 + 0x10)) |
              lVar42 << 0x20;
  }
  uVar33 = (ulong)(lVar42 != 0);
  lVar42 = param_1[0x553];
  lVar40 = (long)*(int *)(lVar42 + (long)iVar27 * 4);
  lVar45 = param_1[0x54f];
  if (uVar23 < (long)*(int *)(lVar45 + lVar40 * 0x40 + 0x20) - 1U) {
    do {
      lVar45 = lVar45 + lVar40 * 0x40;
      iVar41 = (int)uVar33;
      piVar30 = (int *)(*(long *)(lVar45 + 0x28) +
                       (long)*(int *)(lVar45 + 0x30) *
                       (long)*(int *)(*(long *)(lVar45 + 0x10) +
                                     (-(uVar23 >> 0x1f & 1) & 0xfffffffc00000000 |
                                     (uVar23 & 0xffffffff) << 2)));
      iVar27 = (uint)*(byte *)((long)piVar30 + 0x55) + (uint)*(byte *)(piVar30 + 0x15);
      local_f0 = (void *)CONCAT44((iVar27 + (uint)*(byte *)((long)piVar30 + 0x56) +
                                   (uint)*(byte *)((long)piVar30 + 0x57) +
                                  (uint)*(byte *)(piVar30 + 0x16)) * 3 + -6,*piVar30 + iVar27 * 3);
      if (iVar41 < 1) {
        uVar46 = 0;
        if (uVar33 != 0) goto LAB_00f4a510;
LAB_00f4a520:
        if ((int)uVar46 < iVar41) {
          lVar45 = (long)iVar41;
          do {
            lVar42 = lVar45 + -1;
            plVar24[lVar45 + 5] = plVar24[lVar45 + 4];
            lVar45 = lVar42;
          } while ((long)uVar46 < lVar42);
        }
        uVar33 = uVar33 + 1;
        puVar2[uVar46] = (ulong)local_f0;
      }
      else {
        iVar27 = 0;
        uVar46 = uVar33 & 0xffffffff;
        do {
          iVar14 = (uint)uVar46 - iVar27;
          if (iVar14 < 0) {
            iVar14 = iVar14 + 1;
          }
          uVar6 = iVar27 + (iVar14 >> 1);
                    /* try { // try from 00f4a4c8 to 00f4a4cf has its CatchHandler @ 00f4ac6c */
          uVar25 = FUN_016dc480(&local_f0,puVar2 + (int)uVar6);
          uVar26 = uVar6;
          if ((uVar25 & 1) != 0) {
            iVar27 = uVar6 + 1;
            uVar26 = (uint)uVar46;
          }
          uVar46 = (ulong)uVar26;
        } while (iVar27 < (int)uVar26);
        uVar26 = uVar6 + 1;
        if ((uVar25 & 1) == 0) {
          uVar26 = uVar6;
        }
        uVar46 = (ulong)(int)uVar26;
        if (uVar33 <= uVar46) goto LAB_00f4a520;
LAB_00f4a510:
                    /* try { // try from 00f4a514 to 00f4a51b has its CatchHandler @ 00f4ac24 */
        uVar25 = FUN_016dc480(puVar2 + uVar46,&local_f0);
        if ((uVar25 & 1) != 0) goto LAB_00f4a520;
      }
      iVar27 = *piVar48;
      lVar42 = param_1[0x553];
      lVar45 = param_1[0x54f];
      uVar23 = uVar23 + 1;
      lVar40 = (long)*(int *)(lVar42 + (long)iVar27 * 4);
    } while (uVar23 < (long)*(int *)(lVar45 + lVar40 * 0x40 + 0x20) - 1U);
    cVar12 = *(char *)((long)param_1 + 0x3b4);
    piVar30 = (int *)PTR_DAT_019a2968;
  }
  else {
    cVar12 = *(char *)((long)param_1 + 0x3b4);
    piVar30 = (int *)PTR_DAT_019a2968;
  }
  PTR_DAT_019a2968 = (undefined *)piVar30;
  if (cVar12 != '\0') {
    lVar45 = lVar45 + (long)*(int *)(lVar42 + (long)*piVar30 * 4) * 0x40;
    puVar35 = (undefined4 *)
              (*(long *)(lVar45 + 0x28) +
              (long)*(int *)(lVar45 + 0x30) * (long)**(int **)(lVar45 + 0x10));
    uVar23 = (ulong)*(char *)(puVar35 + 4);
    if (5 < uVar23) {
                    /* try { // try from 00f4ab7c to 00f4abb3 has its CatchHandler @ 00f4ac10 */
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
    }
    iVar27 = (int)uVar33;
    local_f0 = (void *)CONCAT44((*(int *)(lVar45 + 0x20) + -1) *
                                *(int *)(&DAT_0048f1a8 + uVar23 * 4),*puVar35);
    if (iVar27 < 1) {
      uVar23 = 0;
      if (uVar33 != 0) goto LAB_00f4a620;
LAB_00f4a630:
      if ((int)uVar23 < iVar27) {
        lVar45 = (long)iVar27;
        do {
          lVar42 = lVar45 + -1;
          plVar24[lVar45 + 5] = plVar24[lVar45 + 4];
          lVar45 = lVar42;
        } while ((long)uVar23 < lVar42);
      }
      uVar33 = uVar33 + 1;
      puVar2[uVar23] = (ulong)local_f0;
    }
    else {
      iVar41 = 0;
      uVar23 = uVar33 & 0xffffffff;
      do {
        iVar14 = (uint)uVar23 - iVar41;
        if (iVar14 < 0) {
          iVar14 = iVar14 + 1;
        }
        uVar6 = iVar41 + (iVar14 >> 1);
                    /* try { // try from 00f4a5d0 to 00f4a5d7 has its CatchHandler @ 00f4ac2c */
        uVar46 = FUN_016dc480(&local_f0,puVar2 + (int)uVar6);
        uVar26 = uVar6;
        if ((uVar46 & 1) != 0) {
          iVar41 = uVar6 + 1;
          uVar26 = (uint)uVar23;
        }
        uVar23 = (ulong)uVar26;
      } while (iVar41 < (int)uVar26);
      uVar26 = uVar6 + 1;
      if ((uVar46 & 1) == 0) {
        uVar26 = uVar6;
      }
      uVar23 = (ulong)(int)uVar26;
      piVar48 = (int *)PTR_DAT_0199e030;
      if (uVar33 <= uVar23) goto LAB_00f4a630;
LAB_00f4a620:
                    /* try { // try from 00f4a624 to 00f4a62b has its CatchHandler @ 00f4ac10 */
      uVar46 = FUN_016dc480(puVar2 + uVar23,&local_f0);
      if ((uVar46 & 1) != 0) goto LAB_00f4a630;
    }
    while( true ) {
      lVar42 = param_1[0x553];
      iVar27 = *(int *)(lVar42 + (long)*piVar30 * 4);
      lVar45 = param_1[0x54f];
      lVar40 = lVar45 + (long)iVar27 * 0x40;
      if (*(int *)(lVar40 + 0x20) < 2) break;
                    /* try { // try from 00f4a688 to 00f4a6b7 has its CatchHandler @ 00f4ac5c */
      FUN_016dddd4(lVar40,0);
      FUN_016de0fc(param_1 + 0x555,iVar27,0);
      FUN_01050a24(plVar37,*(undefined4 *)(param_1[0x553] + (long)*piVar30 * 4),0);
    }
    iVar27 = *piVar48;
  }
  lVar45 = lVar45 + (long)*(int *)(lVar42 + (long)iVar27 * 4) * 0x40;
  lVar45 = *(long *)(lVar45 + 0x28) +
           (long)*(int *)(lVar45 + 0x30) *
           (long)*(int *)(*(long *)(lVar45 + 0x10) + (long)*(int *)(lVar45 + 0x20) * 4 + -8);
  lVar42 = *(long *)(lVar45 + 0x10);
  param_1[0xe51] = *(long *)(lVar45 + 0x18);
  param_1[0xe50] = lVar42;
  *(undefined4 *)(param_1 + 0xe52) = *(undefined4 *)(lVar45 + 0x20);
  *(undefined4 *)((long)param_1 + 0x7294) = *(undefined4 *)(lVar45 + 0x24);
  *(undefined4 *)(param_1 + 0xe53) = *(undefined4 *)(lVar45 + 0x28);
                    /* try { // try from 00f4a710 to 00f4a78b has its CatchHandler @ 00f4ac10 */
  FUN_00f43f38(plVar37);
  FUN_00f4ad50(plVar37);
  if (uVar33 << 0x20 != -0x100000000) {
    FUN_00fdecd8(param_2,(long)(uVar33 << 0x20) >> 0x20,puVar2,1,0);
    FUN_00f607f0(plVar39,plVar37);
    bVar7 = *(byte *)(param_1 + 0x34);
    if (bVar7 < 4) {
      if (*(char *)((long)param_1 + 0x3b4) == '\0') {
        FUN_00f83e70((double)*(float *)(param_1 + 0x32),(double)*(float *)((long)param_1 + 0x194),
                     param_1 + 0xa4,bVar7,plVar37,param_1 + 0x55e);
      }
    }
    else if (1 < bVar7 - 4) {
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Invalid OdometryFrameType",0x19);
    }
    puVar19 = PTR_DAT_019a2978;
    iVar41 = *piVar48;
    lVar49 = param_1[0x553];
    lVar40 = param_1[0x54f];
    lVar45 = lVar40 + (long)*(int *)(lVar49 + (long)iVar41 * 4) * 0x40;
    lVar42 = lVar40 + (long)*(int *)(lVar49 + (long)*(int *)puVar18 * 4) * 0x40;
    iVar27 = *(int *)(lVar42 + 0x20);
    lVar45 = *(long *)(*(long *)(lVar45 + 0x28) +
                       (long)*(int *)(lVar45 + 0x30) *
                       (long)*(int *)(*(long *)(lVar45 + 0x10) + (long)*(int *)(lVar45 + 0x20) * 4 +
                                     -4) + 0x600);
    if (iVar27 != 0) {
      uVar23 = 0;
      do {
        uVar46 = uVar23 << 2;
        uVar25 = uVar23 >> 0x1f;
        uVar33 = uVar23 + 1;
        uVar23 = uVar33 & 0xffffffff;
        *(long *)(*(long *)(lVar42 + 0x28) +
                  (long)*(int *)(lVar42 + 0x30) *
                  (long)*(int *)(*(long *)(lVar42 + 0x10) + (-uVar25 & 0xfffffffc00000000 | uVar46))
                 + 0x6f8) = lVar45;
      } while (iVar27 != (int)uVar33);
      lVar49 = param_1[0x553];
      lVar40 = param_1[0x54f];
    }
    fVar50 = *(float *)((long)param_1 + 0x134);
    if (*(float *)(param_1 + 0x26) <= *(float *)((long)param_1 + 0x134)) {
      fVar50 = *(float *)(param_1 + 0x26);
    }
    fVar51 = *(float *)(param_1 + 0x27);
    if (fVar50 <= *(float *)(param_1 + 0x27)) {
      fVar51 = fVar50;
    }
    lVar42 = lVar40 + (long)*(int *)(lVar49 + (long)*(int *)PTR_DAT_019a2980 * 4) * 0x40;
    iVar27 = *(int *)(lVar42 + 0x20);
    fVar50 = (float)lVar45 / 1e+09;
    if (fVar51 <= (float)lVar45 / 1e+09) {
      fVar50 = fVar51;
    }
    lVar32 = (long)(fVar50 * 0.33 * 1e+09);
    if (iVar27 != 0) {
      uVar23 = 0;
      do {
        uVar46 = uVar23 << 2;
        uVar25 = uVar23 >> 0x1f;
        uVar33 = uVar23 + 1;
        uVar23 = uVar33 & 0xffffffff;
        *(long *)(*(long *)(lVar42 + 0x28) +
                  (long)*(int *)(lVar42 + 0x30) *
                  (long)*(int *)(*(long *)(lVar42 + 0x10) + (-uVar25 & 0xfffffffc00000000 | uVar46))
                 + 0x338) = lVar45 - lVar32;
      } while (iVar27 != (int)uVar33);
      lVar49 = param_1[0x553];
      lVar40 = param_1[0x54f];
    }
    lVar40 = lVar40 + (long)*(int *)(lVar49 + (long)*(int *)puVar19 * 4) * 0x40;
    iVar27 = *(int *)(lVar40 + 0x20);
    if (iVar27 != 0) {
      uVar23 = 0;
      do {
        uVar46 = uVar23 << 2;
        uVar25 = uVar23 >> 0x1f;
        uVar33 = uVar23 + 1;
        uVar23 = uVar33 & 0xffffffff;
        *(long *)(*(long *)(lVar40 + 0x28) +
                  (long)*(int *)(lVar40 + 0x30) *
                  (long)*(int *)(*(long *)(lVar40 + 0x10) + (-uVar25 & 0xfffffffc00000000 | uVar46))
                 + 0x90) = lVar45 + lVar32 * -2;
      } while (iVar27 != (int)uVar33);
    }
    if ((char)param_1[0x91] != '\0') {
      *(undefined1 *)((long)param_1 + 0x7204) = 1;
      lVar45 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)iVar41 * 4) * 0x40;
      lVar45 = *(long *)(lVar45 + 0x28) +
               (long)*(int *)(lVar45 + 0x30) *
               (long)*(int *)(*(long *)(lVar45 + 0x10) + (long)*(int *)(lVar45 + 0x20) * 4 + -4);
      lVar42 = *(long *)(lVar45 + 0x10);
      param_1[0xe3d] = *(long *)(lVar45 + 0x18);
      param_1[0xe3c] = lVar42;
      *(undefined4 *)(param_1 + 0xe3e) = *(undefined4 *)(lVar45 + 0x20);
      *(undefined4 *)((long)param_1 + 0x71f4) = *(undefined4 *)(lVar45 + 0x24);
      *(undefined4 *)(param_1 + 0xe3f) = *(undefined4 *)(lVar45 + 0x28);
      if (*(char *)((long)param_1 + 0x489) != '\0') {
        *(undefined1 *)(param_1 + 0x569) = 1;
      }
                    /* try { // try from 00f4a9bc to 00f4a9c3 has its CatchHandler @ 00f4abe0 */
      FUN_00f6098c(plVar37);
    }
    if ((param_1[0x54e] != 0) && (iVar5 != 0)) {
      uVar23 = 0;
      if (uVar31 < 2) {
        uVar31 = 1;
      }
      do {
        lVar45 = param_1[0x54f] + (long)*(int *)(param_1[0x553] + (long)*piVar48 * 4) * 0x40;
                    /* try { // try from 00f4aa28 to 00f4aa33 has its CatchHandler @ 00f4ac30 */
        FUN_00fdf5ac(&local_d0,param_2,
                     *(undefined4 *)
                      (*(long *)(lVar45 + 0x28) +
                      (long)*(int *)(lVar45 + 0x30) *
                      (long)*(int *)(*(long *)(lVar45 + 0x10) + (long)*(int *)(lVar45 + 0x20) * 4 +
                                    -4)));
                    /* try { // try from 00f4aa4c to 00f4aa53 has its CatchHandler @ 00f4ac34 */
        (**(code **)(*(long *)param_1[0x54e] + 0x18))
                  ((long *)param_1[0x54e],&local_d0,*(undefined8 *)((long)local_140 + uVar23 * 8),
                   *(undefined1 *)((long)param_1 + 0x41f));
        if (local_d0 != (void *)0x0) {
          free(*(void **)((long)local_d0 + -8));
        }
        uVar23 = uVar23 + 1;
      } while (uVar31 != uVar23);
    }
    uStack_c8 = plVar24[3];
    local_c0[0] = plVar24[4];
    local_d0 = (void *)plVar24[2];
    lVar45 = *plVar24;
    puVar44 = &local_d0;
    do {
      puVar43 = (undefined8 *)puVar44[2];
                    /* try { // try from 00f4aa8c to 00f4aa9b has its CatchHandler @ 00f4ac68 */
      uVar20 = FUN_007f0050(lVar45 + 8);
      FUN_016f194c(uVar20,puVar44);
      puVar44 = puVar43;
    } while (puVar43 != (undefined8 *)0x0);
    if (local_140 != (void *)0x0) {
      local_138 = local_140;
      free(local_140);
    }
    uStack_c8 = plVar22[3];
    local_c0[0] = plVar22[4];
    local_d0 = (void *)plVar22[2];
    lVar45 = *plVar22;
    puVar44 = &local_d0;
    do {
      puVar43 = (undefined8 *)puVar44[2];
                    /* try { // try from 00f4aad8 to 00f4aae7 has its CatchHandler @ 00f4ac64 */
      uVar20 = FUN_007f0050(lVar45 + 8);
      FUN_016f194c(uVar20,puVar44);
      puVar44 = puVar43;
    } while (puVar43 != (undefined8 *)0x0);
    uStack_c8 = plVar21[3];
    local_c0[0] = plVar21[4];
    local_d0 = (void *)plVar21[2];
    lVar45 = *plVar21;
    puVar44 = &local_d0;
    do {
      puVar43 = (undefined8 *)puVar44[2];
                    /* try { // try from 00f4ab14 to 00f4ab23 has its CatchHandler @ 00f4ac60 */
      uVar20 = FUN_007f0050(lVar45 + 8);
      FUN_016f194c(uVar20,puVar44);
      puVar44 = puVar43;
    } while (puVar43 != (undefined8 *)0x0);
    if (*(long *)(lVar15 + 0x28) == local_68) {
      return;
    }
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
LAB_00f49a04:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00f4ad50  FUN_00f4ad50  size=284

void FUN_00f4ad50(long *param_1)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  
  puVar1 = PTR_DAT_0199e030;
  lVar4 = *param_1;
  lVar2 = (long)*(int *)PTR_DAT_0199e030;
  lVar3 = (long)*(int *)(param_1[4] + lVar2 * 4);
  if (1 < *(int *)(lVar4 + lVar3 * 0x40 + 0x20)) {
    uVar5 = 0;
    do {
      lVar4 = lVar4 + lVar3 * 0x40;
      lVar4 = *(long *)(lVar4 + 0x28) +
              (long)*(int *)(lVar4 + 0x30) * (long)*(int *)(*(long *)(lVar4 + 0x10) + uVar5 * 4);
      *(undefined1 *)(lVar4 + 0x58) = 0;
      *(undefined4 *)(lVar4 + 0x54) = 0x101;
      *(undefined1 *)(lVar4 + 0xe8) = 0;
      *(undefined4 *)(lVar4 + 0xe4) = 0x101;
      lVar2 = (long)*(int *)(param_1[4] + lVar2 * 4);
      lVar4 = *param_1 + lVar2 * 0x40;
      lVar4 = *(long *)(lVar4 + 0x28) +
              (long)*(int *)(lVar4 + 0x30) * (long)*(int *)(*(long *)(lVar4 + 0x10) + uVar5 * 4);
      FUN_016de068(param_1 + 6,lVar2,uVar5 & 0xffffffff,
                   ((uint)*(byte *)(lVar4 + 0x55) + (uint)*(byte *)(lVar4 + 0x54) +
                    (uint)*(byte *)(lVar4 + 0x56) + (uint)*(byte *)(lVar4 + 0x57) +
                   (uint)*(byte *)(lVar4 + 0x58)) * 3);
      FUN_01050a24(param_1,*(undefined4 *)(param_1[4] + (long)*(int *)puVar1 * 4),uVar5 & 0xffffffff
                  );
      lVar2 = (long)*(int *)puVar1;
      lVar4 = *param_1;
      uVar5 = uVar5 + 1;
      lVar3 = (long)*(int *)(param_1[4] + lVar2 * 4);
    } while ((long)uVar5 < (long)*(int *)(lVar4 + lVar3 * 0x40 + 0x20) + -1);
  }
  return;
}


// ==== 00f4aeac  FUN_00f4aeac  size=136

long FUN_00f4aeac(long param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  
  if ((*(char *)(param_1 + 0x420) == '\x01') && (*(char *)(param_1 + 0x6f40) != '\0')) {
    lVar1 = *(long *)(param_1 + 0x2a78) +
            (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    if (*(int *)(lVar1 + 0x20) != 1) {
      uVar3 = 0;
      do {
        lVar2 = *(long *)(lVar1 + 0x28) +
                (long)*(int *)(lVar1 + 0x30) * (long)*(int *)(*(long *)(lVar1 + 0x10) + uVar3 * 4);
        if (*(long *)(param_1 + 0x6d70) <= *(long *)(lVar2 + 0x600)) {
          return lVar2;
        }
        uVar3 = uVar3 + 1;
      } while (uVar3 < (long)*(int *)(lVar1 + 0x20) - 1U);
    }
  }
  return 0;
}


// ==== 00f4af34  FUN_00f4af34  size=216

undefined8 FUN_00f4af34(long param_1)

{
  undefined8 uVar1;
  long lVar2;
  
  if (*(char *)(param_1 + 0x6d61) == '\0') {
    lVar2 = *(long *)(param_1 + 0x2a78) +
            (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    lVar2 = *(long *)(lVar2 + 0x28) +
            (long)*(int *)(lVar2 + 0x30) *
            (long)*(int *)(*(long *)(lVar2 + 0x10) + ((long)*(int *)(lVar2 + 0x20) + -1) * 4);
    if (*(float *)(param_1 + 0x478) * *(float *)(param_1 + 0x478) <
        *(float *)(lVar2 + 0x30) +
        *(float *)(lVar2 + 0x30) *
        (*(float *)(lVar2 + 0x34) +
        *(float *)(lVar2 + 0x34) * *(float *)(lVar2 + 0x38) * *(float *)(lVar2 + 0x38))) {
      FUN_010536a4(param_1 + 0x6d00);
      return 0;
    }
  }
  uVar1 = FUN_01053b38();
  return uVar1;
}


// ==== 00f4b00c  FUN_00f4b00c  size=496

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_00f4b00c(long param_1)

{
  long lVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  long lVar5;
  int *piVar6;
  ulong uVar7;
  bool bVar8;
  
  uVar2 = FUN_00f4af34();
  if ((uVar2 & 1) == 0) {
    return 0;
  }
  if ((*(char *)(param_1 + 0x420) == '\x01') && (*(char *)(param_1 + 0x6f40) != '\0')) {
    lVar1 = *(long *)(param_1 + 0x2a78) +
            (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    if (*(int *)(lVar1 + 0x20) == 1) goto LAB_00f4b05c;
    uVar7 = (long)*(int *)(lVar1 + 0x20) - 1;
    if (uVar7 < 2) {
      uVar7 = 1;
    }
    piVar6 = *(int **)(lVar1 + 0x10);
    do {
      uVar7 = uVar7 - 1;
      lVar5 = *(long *)(*(long *)(lVar1 + 0x28) + 0x600 +
                       (long)*piVar6 * (long)*(int *)(lVar1 + 0x30));
      if (*(long *)(param_1 + 0x6d70) <= lVar5) break;
      piVar6 = piVar6 + 1;
    } while (uVar7 != 0);
    bVar8 = *(long *)(param_1 + 0x6d70) <= lVar5;
    if (!bVar8) goto LAB_00f4b064;
  }
  else {
LAB_00f4b05c:
    bVar8 = false;
LAB_00f4b064:
    if (((*(uint *)(PTR_PTR_019a2a88 + 0x10) & 0xe) != 0) && (((uVar2 ^ 1) & 1) == 0)) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a2a88,*(undefined8 *)(PTR_PTR_019a2a88 + 8),
                         "Static segment detector detected staticity but we can\'t do static update."
                         ,0x49);
      if (!bVar8) {
        return 0;
      }
      goto LAB_00f4b110;
    }
  }
  if (!bVar8) {
    return 0;
  }
LAB_00f4b110:
  if (2 < (*(uint *)(PTR_PTR_019a2ab8 + 0x10) & 0xf)) {
    if (((DAT_019cea60 & 1) == 0) && (iVar4 = FUN_0192134c(&DAT_019cea60), iVar4 != 0)) {
      DAT_019cea80 = 0;
      DAT_019cea78 = _UNK_0040fba8;
      DAT_019cea70 = _DAT_0040fba0;
      FUN_01921464(&DAT_019cea60);
    }
    lVar5 = FUN_018f5418();
    lVar1 = DAT_019cea70;
    if ((lVar5 < DAT_019cea70) ||
       (lVar5 = FUN_0192a4f0(DAT_019cea70,DAT_019cea78 + lVar5), lVar5 != lVar1)) {
      FUN_0192a790(1,&DAT_019cea80);
      return 1;
    }
    uVar3 = FUN_0192a640(0,&DAT_019cea80);
    FUN_006bebd8(PTR_PTR_019a2ab8,3,"{}Using static update",0x15,uVar3);
  }
  return 1;
}


// ==== 00f4b1fc  FUN_00f4b1fc  size=568

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4b1fc(long param_1)

{
  long lVar1;
  long lVar2;
  int *piVar3;
  ulong uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  float fVar7;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined4 local_1b8;
  undefined2 *local_1a8;
  undefined4 *puStack_1a0;
  undefined4 local_198;
  undefined1 local_194;
  undefined2 *local_190;
  undefined4 *local_188;
  undefined4 local_180;
  undefined1 local_17c;
  undefined1 auStack_178 [72];
  ulong local_130 [4];
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulong uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  long local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  long lStack_a8;
  undefined2 local_a0 [8];
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined4 local_78;
  undefined2 local_70 [8];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined4 local_48;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  if ((*(char *)(param_1 + 0x420) == '\x01') && (*(char *)(param_1 + 0x6f40) != '\0')) {
    lVar1 = *(long *)(param_1 + 0x2a78) +
            (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
    if (*(int *)(lVar1 + 0x20) != 1) {
      piVar3 = *(int **)(lVar1 + 0x10);
      uVar4 = (long)*(int *)(lVar1 + 0x20) - 1;
      if (uVar4 < 2) {
        uVar4 = 1;
      }
      do {
        puVar5 = (undefined4 *)
                 (*(long *)(lVar1 + 0x28) + (long)*piVar3 * (long)*(int *)(lVar1 + 0x30));
        if (*(long *)(param_1 + 0x6d70) <= *(long *)(puVar5 + 0x180)) goto LAB_00f4b29c;
        uVar4 = uVar4 - 1;
        piVar3 = piVar3 + 1;
      } while (uVar4 != 0);
    }
  }
  puVar5 = (undefined4 *)0x0;
LAB_00f4b29c:
  lVar1 = *(long *)(param_1 + 0x2a78) +
          (long)*(int *)(*(long *)(param_1 + 0x2a98) + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  uStack_b8 = 0;
  uStack_b0 = 0;
  uStack_d8 = 0;
  uStack_c8 = 0;
  uStack_d0 = 0;
  local_100 = 0;
  uStack_e8 = 0;
  uStack_f0 = 0;
  local_130[2] = 0;
  uStack_108 = 0;
  uStack_110 = 0;
  local_130[1] = 0;
  fVar7 = 1.0 / *(float *)(param_1 + 0x47c);
  local_130[0] = (ulong)(uint)fVar7;
  local_130[3] = (ulong)(uint)fVar7 << 0x20;
  uStack_f8 = (ulong)(uint)fVar7;
  puVar6 = (undefined4 *)
           (*(long *)(lVar1 + 0x28) +
           (long)*(int *)(lVar1 + 0x30) *
           (long)*(int *)(*(long *)(lVar1 + 0x10) + (long)*(int *)(lVar1 + 0x20) * 4 + -4));
  fVar7 = 1.0 / ((*(float *)(param_1 + 0x480) * 3.1415927) / 180.0);
  local_e0 = (ulong)(uint)fVar7 << 0x20;
  local_c0 = (ulong)(uint)fVar7;
  lStack_a8 = (ulong)(uint)fVar7 << 0x20;
  FUN_00f36bb4(auStack_178,param_1 + 0x2af0,6,*puVar5,0,0,0);
  local_70[0] = 0x101;
  uStack_58 = *(undefined8 *)(puVar5 + 0x2a);
  local_60 = *(undefined8 *)(puVar5 + 0x28);
  local_50 = *(undefined8 *)(puVar5 + 0x2c);
  puStack_1a0 = puVar5 + 4;
  local_48 = puVar5[0x2e];
  local_a0[0] = 0x101;
  uStack_88 = *(undefined8 *)(puVar6 + 0x2a);
  local_90 = *(undefined8 *)(puVar6 + 0x28);
  local_1a8 = local_70;
  local_80 = *(undefined8 *)(puVar6 + 0x2c);
  local_78 = puVar6[0x2e];
  local_190 = local_a0;
  local_198 = *puVar5;
  local_194 = 1;
  local_188 = puVar6 + 4;
  local_180 = *puVar6;
  local_17c = 0;
  uStack_1c8 = _UNK_00415c78;
  local_1d0 = _DAT_00415c70;
  local_1c0 = 0;
  local_1b8 = 0;
                    /* try { // try from 00f4b3f0 to 00f4b403 has its CatchHandler @ 00f4b434 */
  FUN_00f37420(auStack_178,&local_1a8,local_130,&local_1d0);
  FUN_00f3714c(auStack_178);
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00f4b448  FUN_00f4b448  size=532

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f4b448(long *param_1)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined1 auVar11 [16];
  undefined8 local_88;
  undefined4 local_80;
  long local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined4 local_58;
  undefined8 local_48;
  
  uVar3 = _UNK_00415c78;
  uVar5 = _DAT_00415c70;
  lVar6 = param_1[0x54f] +
          (long)*(int *)(param_1[0x553] + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40;
  iVar2 = *(int *)(lVar6 + 0x20);
  if (iVar2 != 0) {
    uVar10 = 0;
    do {
      local_60 = 0;
      local_58 = 0;
      lVar7 = *(long *)(lVar6 + 0x28) +
              (long)*(int *)(lVar6 + 0x30) *
              (long)*(int *)(*(long *)(lVar6 + 0x10) +
                            (-(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2));
      uStack_68 = uVar3;
      local_70 = uVar5;
      local_48 = *(undefined8 *)(lVar7 + 0x600);
      plVar4 = (long *)param_1[0x616];
      if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_0069f780();
      }
      (**(code **)(*plVar4 + 0x30))(plVar4,&local_48,&local_70,&local_88);
      *(undefined8 *)(lVar7 + 0x18) = uStack_68;
      *(undefined8 *)(lVar7 + 0x10) = local_70;
      *(undefined4 *)(lVar7 + 0x20) = (undefined4)local_60;
      *(undefined4 *)(lVar7 + 0x24) = local_60._4_4_;
      *(undefined4 *)(lVar7 + 0x28) = local_58;
      *(undefined4 *)(lVar7 + 0x30) = (undefined4)local_88;
      *(undefined4 *)(lVar7 + 0x34) = local_88._4_4_;
      *(undefined8 *)(lVar7 + 0x48) = 0;
      *(undefined4 *)(lVar7 + 0x50) = 0;
      *(undefined4 *)(lVar7 + 0x38) = local_80;
      *(undefined8 *)(lVar7 + 0xa8) = uStack_68;
      *(undefined8 *)(lVar7 + 0xa0) = local_70;
      *(undefined4 *)(lVar7 + 0xb0) = (undefined4)local_60;
      *(undefined4 *)(lVar7 + 0xb4) = local_60._4_4_;
      *(undefined4 *)(lVar7 + 0xb8) = local_58;
      *(undefined4 *)(lVar7 + 0xc0) = (undefined4)local_88;
      *(undefined4 *)(lVar7 + 0xc4) = local_88._4_4_;
      *(undefined8 *)(lVar7 + 0xcc) = *(undefined8 *)(lVar7 + 0x3c);
      *(undefined4 *)(lVar7 + 0xd4) = *(undefined4 *)(lVar7 + 0x44);
      *(undefined8 *)(lVar7 + 0xd8) = 0;
      *(undefined4 *)(lVar7 + 200) = local_80;
      *(undefined4 *)(lVar7 + 0xe0) = 0;
      FUN_00f4b6b8(lVar7);
      uVar1 = uVar10 + 1;
      uVar10 = uVar1 & 0xffffffff;
    } while (iVar2 != (int)uVar1);
  }
  auVar11 = FUN_00f792c0(&local_88,*(undefined8 *)(*param_1 + 0x10),param_1 + 0x4ed);
  lVar6 = auVar11._8_8_;
  if (local_78 != -1) {
    lVar6 = param_1[0x5dd];
    if ((local_88 != 0) || (local_78 == 0)) {
                    /* try { // try from 00f4b5d8 to 00f4b5e3 has its CatchHandler @ 00f4b65c */
      FUN_00f495c8(param_1);
      lVar6 = local_88;
      *(undefined1 *)((long)param_1 + 0x3082) = 1;
      local_78 = 0;
      local_88 = 0;
      if (lVar6 != 0) {
        uStack_68 = *(undefined8 *)(lVar6 + -0x10);
        local_70 = *(undefined8 *)(lVar6 + -0x18);
        local_60 = *(undefined8 *)(lVar6 + -8);
        lVar6 = *(long *)(lVar6 + -0x28);
        puVar8 = &local_70;
        do {
          puVar9 = (undefined8 *)puVar8[2];
                    /* try { // try from 00f4b620 to 00f4b62f has its CatchHandler @ 00f4b6b4 */
          uVar5 = FUN_007f0050(lVar6 + 8);
          FUN_016f194c(uVar5,puVar8);
          puVar8 = puVar9;
        } while (puVar9 != (undefined8 *)0x0);
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4(auVar11._0_8_,lVar6);
}


// ==== 00f4b6b8  FUN_00f4b6b8  size=1724

void FUN_00f4b6b8(long param_1)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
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
  undefined1 auVar16 [16];
  ulong uVar17;
  float *pfVar18;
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
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  
  *(undefined8 *)(param_1 + 0x3b0) = 0;
  *(undefined8 *)(param_1 + 800) = 0;
  *(undefined8 *)(param_1 + 0x5f0) = 0;
  *(undefined8 *)(param_1 + 0x560) = 0;
  if (*(long *)(param_1 + 0x200) != 0) {
    uVar17 = 0;
    pfVar18 = (float *)(param_1 + 0x228);
    do {
      fVar20 = *(float *)(param_1 + 0xb4);
      fVar19 = *(float *)(param_1 + 0xb8);
      fVar27 = -(float)*(undefined8 *)(param_1 + 0xa0);
      fVar28 = -(float)((ulong)*(undefined8 *)(param_1 + 0xa0) >> 0x20);
      fVar24 = -*(float *)(param_1 + 0xa8);
      fVar29 = *(float *)(param_1 + 0xac);
      fVar21 = *(float *)(param_1 + 0xb0);
      fVar26 = pfVar18[-4];
      fVar25 = pfVar18[-3];
      fVar22 = pfVar18[-6];
      fVar23 = pfVar18[-5];
      fVar30 = fVar27 * fVar27;
      fVar31 = fVar28 * fVar28;
      auVar32._4_4_ = fVar31;
      auVar32._0_4_ = fVar30;
      auVar32._8_4_ = fVar24 * fVar24;
      auVar32._12_4_ = fVar29 * fVar29;
      auVar2._4_4_ = fVar31;
      auVar2._0_4_ = fVar30;
      auVar2._8_4_ = fVar24 * fVar24;
      auVar2._12_4_ = fVar29 * fVar29;
      auVar32 = NEON_ext(auVar32,auVar2,8,1);
      fVar30 = SQRT(fVar30 + fVar31 + auVar32._0_4_ + auVar32._4_4_);
      fVar27 = fVar27 / fVar30;
      fVar28 = fVar28 / fVar30;
      fVar24 = fVar24 / fVar30;
      fVar29 = fVar29 / fVar30;
      fVar30 = fVar20 * fVar24 - fVar19 * fVar28;
      fVar31 = fVar19 * fVar27 - fVar21 * fVar24;
      fVar33 = fVar21 * fVar28 - fVar20 * fVar27;
      fVar30 = fVar30 + fVar30;
      fVar31 = fVar31 + fVar31;
      fVar33 = fVar33 + fVar33;
      fVar35 = (fVar25 * fVar27 + fVar22 * fVar29 + fVar23 * fVar24) - fVar26 * fVar28;
      fVar36 = (fVar25 * fVar28 + fVar23 * fVar29 + fVar26 * fVar27) - fVar22 * fVar24;
      fVar37 = (fVar26 * fVar29 + fVar25 * fVar24 + fVar22 * fVar28) - fVar23 * fVar27;
      fVar34 = ((fVar25 * fVar29 - fVar22 * fVar27) - fVar23 * fVar28) - fVar26 * fVar24;
      fVar21 = (fVar30 * fVar29 - fVar21) + (fVar33 * fVar28 - fVar31 * fVar24);
      fVar20 = (fVar30 * fVar24 - fVar33 * fVar27) + (fVar31 * fVar29 - fVar20);
      fVar19 = (fVar31 * fVar27 - fVar30 * fVar28) + (fVar33 * fVar29 - fVar19);
      fVar24 = fVar35 * fVar35;
      fVar38 = fVar36 * fVar36;
      fVar30 = fVar23 * fVar19 - fVar26 * fVar20;
      fVar31 = fVar26 * fVar21 - fVar22 * fVar19;
      fVar33 = fVar22 * fVar20 - fVar23 * fVar21;
      auVar13._4_4_ = fVar38;
      auVar13._0_4_ = fVar24;
      auVar13._8_4_ = fVar37 * fVar37;
      auVar13._12_4_ = fVar34 * fVar34;
      auVar14._4_4_ = fVar38;
      auVar14._0_4_ = fVar24;
      auVar14._8_4_ = fVar37 * fVar37;
      auVar14._12_4_ = fVar34 * fVar34;
      auVar32 = NEON_ext(auVar13,auVar14,8,1);
      fVar27 = pfVar18[-2];
      fVar28 = pfVar18[-1];
      fVar29 = *pfVar18;
      fVar30 = fVar30 + fVar30;
      fVar31 = fVar31 + fVar31;
      fVar33 = fVar33 + fVar33;
      fVar24 = SQRT(fVar24 + fVar38 + auVar32._0_4_ + auVar32._4_4_);
      puVar1 = (undefined8 *)(param_1 + 0x330 + *(long *)(param_1 + 0x3b0) * 0x20);
      *(long *)(param_1 + 0x3b0) = *(long *)(param_1 + 0x3b0) + 1;
      *(float *)(puVar1 + 2) =
           fVar27 + fVar25 + fVar30 * fVar21 + (fVar23 * fVar33 - fVar26 * fVar31);
      *(float *)((long)puVar1 + 0x14) =
           fVar28 + fVar25 + fVar31 * fVar20 + (fVar26 * fVar30 - fVar22 * fVar33);
      *(float *)(puVar1 + 3) =
           fVar29 + (fVar22 * fVar31 - fVar23 * fVar30) + fVar25 + fVar33 * fVar19;
      puVar1[1] = CONCAT44(fVar34 / fVar24,fVar37 / fVar24);
      *puVar1 = CONCAT44(fVar36 / fVar24,fVar35 / fVar24);
      fVar29 = *(float *)(param_1 + 0x24);
      fVar28 = *(float *)(param_1 + 0x28);
      fVar22 = -(float)*(undefined8 *)(param_1 + 0x10);
      fVar24 = -(float)((ulong)*(undefined8 *)(param_1 + 0x10) >> 0x20);
      fVar19 = -*(float *)(param_1 + 0x18);
      fVar25 = *(float *)(param_1 + 0x1c);
      fVar30 = *(float *)(param_1 + 0x20);
      fVar27 = pfVar18[-0x28];
      fVar21 = pfVar18[-0x27];
      fVar20 = pfVar18[-0x2a];
      fVar26 = pfVar18[-0x29];
      fVar23 = fVar22 * fVar22;
      fVar31 = fVar24 * fVar24;
      auVar3._4_4_ = fVar31;
      auVar3._0_4_ = fVar23;
      auVar3._8_4_ = fVar19 * fVar19;
      auVar3._12_4_ = fVar25 * fVar25;
      auVar4._4_4_ = fVar31;
      auVar4._0_4_ = fVar23;
      auVar4._8_4_ = fVar19 * fVar19;
      auVar4._12_4_ = fVar25 * fVar25;
      auVar32 = NEON_ext(auVar3,auVar4,8,1);
      fVar23 = SQRT(fVar23 + fVar31 + auVar32._0_4_ + auVar32._4_4_);
      fVar22 = fVar22 / fVar23;
      fVar24 = fVar24 / fVar23;
      fVar19 = fVar19 / fVar23;
      fVar25 = fVar25 / fVar23;
      fVar31 = fVar29 * fVar19 - fVar28 * fVar24;
      fVar33 = fVar28 * fVar22 - fVar30 * fVar19;
      fVar34 = fVar30 * fVar24 - fVar29 * fVar22;
      fVar31 = fVar31 + fVar31;
      fVar33 = fVar33 + fVar33;
      fVar34 = fVar34 + fVar34;
      fVar23 = (fVar21 * fVar22 + fVar20 * fVar25 + fVar26 * fVar19) - fVar27 * fVar24;
      fVar37 = (fVar21 * fVar24 + fVar26 * fVar25 + fVar27 * fVar22) - fVar20 * fVar19;
      fVar38 = (fVar27 * fVar25 + fVar21 * fVar19 + fVar20 * fVar24) - fVar26 * fVar22;
      fVar36 = ((fVar21 * fVar25 - fVar20 * fVar22) - fVar26 * fVar24) - fVar27 * fVar19;
      fVar28 = (fVar33 * fVar22 - fVar31 * fVar24) + (fVar34 * fVar25 - fVar28);
      fVar30 = (fVar31 * fVar25 - fVar30) + (fVar34 * fVar24 - fVar33 * fVar19);
      fVar22 = (fVar31 * fVar19 - fVar34 * fVar22) + (fVar33 * fVar25 - fVar29);
      fVar19 = fVar23 * fVar23;
      fVar35 = fVar37 * fVar37;
      fVar31 = fVar27 * fVar30 - fVar20 * fVar28;
      fVar33 = fVar20 * fVar22 - fVar26 * fVar30;
      auVar9._4_4_ = fVar35;
      auVar9._0_4_ = fVar19;
      auVar9._8_4_ = fVar38 * fVar38;
      auVar9._12_4_ = fVar36 * fVar36;
      auVar10._4_4_ = fVar35;
      auVar10._0_4_ = fVar19;
      auVar10._8_4_ = fVar38 * fVar38;
      auVar10._12_4_ = fVar36 * fVar36;
      auVar32 = NEON_ext(auVar9,auVar10,8,1);
      fVar31 = fVar31 + fVar31;
      fVar25 = fVar26 * fVar28 - fVar27 * fVar22;
      fVar33 = fVar33 + fVar33;
      fVar25 = fVar25 + fVar25;
      fVar29 = pfVar18[-0x26];
      fVar34 = pfVar18[-0x25];
      fVar24 = pfVar18[-0x24];
      fVar19 = SQRT(fVar19 + fVar35 + auVar32._0_4_ + auVar32._4_4_);
      puVar1 = (undefined8 *)(param_1 + 0x2a0 + *(long *)(param_1 + 800) * 0x20);
      *(long *)(param_1 + 800) = *(long *)(param_1 + 800) + 1;
      *(float *)(puVar1 + 2) =
           fVar29 + fVar21 + fVar25 * fVar30 + (fVar26 * fVar33 - fVar27 * fVar31);
      *(float *)((long)puVar1 + 0x14) =
           fVar34 + fVar21 + fVar31 * fVar22 + (fVar27 * fVar25 - fVar20 * fVar33);
      puVar1[1] = CONCAT44(fVar36 / fVar19,fVar38 / fVar19);
      *puVar1 = CONCAT44(fVar37 / fVar19,fVar23 / fVar19);
      *(float *)(puVar1 + 3) =
           fVar24 + (fVar20 * fVar31 - fVar26 * fVar25) + fVar21 + fVar33 * fVar28;
      uVar17 = uVar17 + 1;
      pfVar18 = pfVar18 + 8;
    } while (uVar17 < *(ulong *)(param_1 + 0x200));
  }
  if (*(long *)(param_1 + 0x440) != 0) {
    uVar17 = 0;
    pfVar18 = (float *)(param_1 + 0x468);
    do {
      fVar20 = pfVar18[-1];
      fVar19 = *pfVar18;
      fVar27 = -(float)*(undefined8 *)(pfVar18 + -6);
      fVar28 = -(float)((ulong)*(undefined8 *)(pfVar18 + -6) >> 0x20);
      fVar24 = -pfVar18[-4];
      fVar29 = pfVar18[-3];
      fVar21 = pfVar18[-2];
      fVar26 = *(float *)(param_1 + 0xa8);
      fVar25 = *(float *)(param_1 + 0xac);
      fVar22 = *(float *)(param_1 + 0xa0);
      fVar23 = *(float *)(param_1 + 0xa4);
      fVar30 = fVar27 * fVar27;
      fVar31 = fVar28 * fVar28;
      auVar5._4_4_ = fVar31;
      auVar5._0_4_ = fVar30;
      auVar5._8_4_ = fVar24 * fVar24;
      auVar5._12_4_ = fVar29 * fVar29;
      auVar6._4_4_ = fVar31;
      auVar6._0_4_ = fVar30;
      auVar6._8_4_ = fVar24 * fVar24;
      auVar6._12_4_ = fVar29 * fVar29;
      auVar32 = NEON_ext(auVar5,auVar6,8,1);
      fVar30 = SQRT(fVar30 + fVar31 + auVar32._0_4_ + auVar32._4_4_);
      fVar27 = fVar27 / fVar30;
      fVar28 = fVar28 / fVar30;
      fVar24 = fVar24 / fVar30;
      fVar29 = fVar29 / fVar30;
      fVar30 = fVar20 * fVar24 - fVar19 * fVar28;
      fVar31 = fVar19 * fVar27 - fVar21 * fVar24;
      fVar33 = fVar21 * fVar28 - fVar20 * fVar27;
      fVar30 = fVar30 + fVar30;
      fVar31 = fVar31 + fVar31;
      fVar33 = fVar33 + fVar33;
      fVar35 = (fVar25 * fVar27 + fVar22 * fVar29 + fVar23 * fVar24) - fVar26 * fVar28;
      fVar36 = (fVar25 * fVar28 + fVar23 * fVar29 + fVar26 * fVar27) - fVar22 * fVar24;
      fVar37 = (fVar26 * fVar29 + fVar25 * fVar24 + fVar22 * fVar28) - fVar23 * fVar27;
      fVar34 = ((fVar25 * fVar29 - fVar22 * fVar27) - fVar23 * fVar28) - fVar26 * fVar24;
      fVar21 = (fVar30 * fVar29 - fVar21) + (fVar33 * fVar28 - fVar31 * fVar24);
      fVar20 = (fVar30 * fVar24 - fVar33 * fVar27) + (fVar31 * fVar29 - fVar20);
      fVar19 = (fVar31 * fVar27 - fVar30 * fVar28) + (fVar33 * fVar29 - fVar19);
      fVar24 = fVar35 * fVar35;
      fVar33 = fVar36 * fVar36;
      fVar29 = fVar23 * fVar19 - fVar26 * fVar20;
      fVar30 = fVar26 * fVar21 - fVar22 * fVar19;
      fVar31 = fVar22 * fVar20 - fVar23 * fVar21;
      auVar15._4_4_ = fVar33;
      auVar15._0_4_ = fVar24;
      auVar15._8_4_ = fVar37 * fVar37;
      auVar15._12_4_ = fVar34 * fVar34;
      auVar16._4_4_ = fVar33;
      auVar16._0_4_ = fVar24;
      auVar16._8_4_ = fVar37 * fVar37;
      auVar16._12_4_ = fVar34 * fVar34;
      auVar32 = NEON_ext(auVar15,auVar16,8,1);
      fVar27 = *(float *)(param_1 + 0xb4);
      fVar28 = *(float *)(param_1 + 0xb8);
      fVar29 = fVar29 + fVar29;
      fVar30 = fVar30 + fVar30;
      fVar31 = fVar31 + fVar31;
      fVar24 = SQRT(fVar24 + fVar33 + auVar32._0_4_ + auVar32._4_4_);
      puVar1 = (undefined8 *)(param_1 + 0x570 + *(long *)(param_1 + 0x5f0) * 0x20);
      *(long *)(param_1 + 0x5f0) = *(long *)(param_1 + 0x5f0) + 1;
      *(float *)(puVar1 + 2) =
           *(float *)(param_1 + 0xb0) +
           fVar25 + fVar29 * fVar21 + (fVar23 * fVar31 - fVar26 * fVar30);
      *(float *)((long)puVar1 + 0x14) =
           fVar27 + fVar25 + fVar30 * fVar20 + (fVar26 * fVar29 - fVar22 * fVar31);
      *(float *)(puVar1 + 3) =
           fVar28 + (fVar22 * fVar30 - fVar23 * fVar29) + fVar25 + fVar31 * fVar19;
      puVar1[1] = CONCAT44(fVar34 / fVar24,fVar37 / fVar24);
      *puVar1 = CONCAT44(fVar36 / fVar24,fVar35 / fVar24);
      fVar29 = pfVar18[-0x25];
      fVar28 = pfVar18[-0x24];
      fVar22 = -(float)*(undefined8 *)(pfVar18 + -0x2a);
      fVar24 = -(float)((ulong)*(undefined8 *)(pfVar18 + -0x2a) >> 0x20);
      fVar19 = -pfVar18[-0x28];
      fVar25 = pfVar18[-0x27];
      fVar30 = pfVar18[-0x26];
      fVar27 = *(float *)(param_1 + 0x18);
      fVar21 = *(float *)(param_1 + 0x1c);
      fVar20 = *(float *)(param_1 + 0x10);
      fVar26 = *(float *)(param_1 + 0x14);
      fVar23 = fVar22 * fVar22;
      fVar31 = fVar24 * fVar24;
      auVar7._4_4_ = fVar31;
      auVar7._0_4_ = fVar23;
      auVar7._8_4_ = fVar19 * fVar19;
      auVar7._12_4_ = fVar25 * fVar25;
      auVar8._4_4_ = fVar31;
      auVar8._0_4_ = fVar23;
      auVar8._8_4_ = fVar19 * fVar19;
      auVar8._12_4_ = fVar25 * fVar25;
      auVar32 = NEON_ext(auVar7,auVar8,8,1);
      fVar23 = SQRT(fVar23 + fVar31 + auVar32._0_4_ + auVar32._4_4_);
      fVar22 = fVar22 / fVar23;
      fVar24 = fVar24 / fVar23;
      fVar19 = fVar19 / fVar23;
      fVar25 = fVar25 / fVar23;
      fVar31 = fVar29 * fVar19 - fVar28 * fVar24;
      fVar33 = fVar28 * fVar22 - fVar30 * fVar19;
      fVar34 = fVar30 * fVar24 - fVar29 * fVar22;
      fVar31 = fVar31 + fVar31;
      fVar33 = fVar33 + fVar33;
      fVar34 = fVar34 + fVar34;
      fVar23 = (fVar21 * fVar22 + fVar20 * fVar25 + fVar26 * fVar19) - fVar27 * fVar24;
      fVar36 = (fVar21 * fVar24 + fVar26 * fVar25 + fVar27 * fVar22) - fVar20 * fVar19;
      fVar37 = (fVar27 * fVar25 + fVar21 * fVar19 + fVar20 * fVar24) - fVar26 * fVar22;
      fVar35 = ((fVar21 * fVar25 - fVar20 * fVar22) - fVar26 * fVar24) - fVar27 * fVar19;
      fVar28 = (fVar33 * fVar22 - fVar31 * fVar24) + (fVar34 * fVar25 - fVar28);
      fVar30 = (fVar31 * fVar25 - fVar30) + (fVar34 * fVar24 - fVar33 * fVar19);
      fVar22 = (fVar31 * fVar19 - fVar34 * fVar22) + (fVar33 * fVar25 - fVar29);
      fVar19 = fVar23 * fVar23;
      fVar34 = fVar36 * fVar36;
      fVar29 = fVar27 * fVar30 - fVar20 * fVar28;
      fVar31 = fVar20 * fVar22 - fVar26 * fVar30;
      auVar11._4_4_ = fVar34;
      auVar11._0_4_ = fVar19;
      auVar11._8_4_ = fVar37 * fVar37;
      auVar11._12_4_ = fVar35 * fVar35;
      auVar12._4_4_ = fVar34;
      auVar12._0_4_ = fVar19;
      auVar12._8_4_ = fVar37 * fVar37;
      auVar12._12_4_ = fVar35 * fVar35;
      auVar32 = NEON_ext(auVar11,auVar12,8,1);
      fVar29 = fVar29 + fVar29;
      fVar25 = fVar26 * fVar28 - fVar27 * fVar22;
      fVar31 = fVar31 + fVar31;
      fVar25 = fVar25 + fVar25;
      fVar33 = *(float *)(param_1 + 0x24);
      fVar24 = *(float *)(param_1 + 0x28);
      fVar19 = SQRT(fVar19 + fVar34 + auVar32._0_4_ + auVar32._4_4_);
      puVar1 = (undefined8 *)(param_1 + 0x4e0 + *(long *)(param_1 + 0x560) * 0x20);
      *(long *)(param_1 + 0x560) = *(long *)(param_1 + 0x560) + 1;
      *(float *)(puVar1 + 2) =
           *(float *)(param_1 + 0x20) +
           fVar21 + fVar25 * fVar30 + (fVar26 * fVar31 - fVar27 * fVar29);
      *(float *)((long)puVar1 + 0x14) =
           fVar33 + fVar21 + fVar29 * fVar22 + (fVar27 * fVar25 - fVar20 * fVar31);
      puVar1[1] = CONCAT44(fVar35 / fVar19,fVar37 / fVar19);
      *puVar1 = CONCAT44(fVar36 / fVar19,fVar23 / fVar19);
      *(float *)(puVar1 + 3) =
           fVar24 + (fVar20 * fVar29 - fVar26 * fVar25) + fVar21 + fVar31 * fVar28;
      uVar17 = uVar17 + 1;
      pfVar18 = pfVar18 + 8;
    } while (uVar17 < *(ulong *)(param_1 + 0x440));
  }
  return;
}


// ==== 00f4bdb4  FUN_00f4bdb4  size=336

int FUN_00f4bdb4(int param_1,undefined8 param_2,long *param_3,int param_4,int param_5,ulong param_6,
                long *param_7,long param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  
  piVar4 = (int *)(*param_3 + (long)param_1 * 0x18 + 8);
  iVar9 = *piVar4;
  if (0 < iVar9) {
    piVar5 = (int *)(*param_3 + (long)param_1 * 0x18);
    piVar6 = piVar5 + 1;
    iVar7 = *piVar6;
    iVar8 = 0;
    if ((param_6 & 1) == 0) {
      do {
        if (0 < iVar7) {
          iVar9 = 0;
          do {
            iVar7 = piVar5[3];
            iVar1 = *piVar5;
            iVar2 = piVar5[4];
            iVar3 = iVar1 * iVar9;
            iVar9 = iVar9 + 1;
            piVar10 = (int *)(*param_7 + param_7[2] * 0x14);
            param_7[2] = param_7[2] + 1;
            *piVar10 = iVar1;
            piVar10[1] = iVar1;
            piVar10[2] = iVar7 + iVar3;
            piVar10[3] = iVar2 + iVar1 * iVar8;
            piVar10[4] = param_4;
            iVar7 = *piVar6;
          } while (iVar9 < iVar7);
          iVar9 = *piVar4;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar9);
    }
    else {
      do {
        if (0 < iVar7) {
          iVar9 = 0;
          do {
            if (*(char *)(param_3[1] + (long)(iVar9 + piVar5[5] + iVar8 * iVar7)) != '\0') {
              iVar7 = piVar5[3];
              iVar1 = *piVar5;
              iVar2 = piVar5[4];
              param_5 = param_5 + param_4;
              piVar10 = (int *)(*param_7 + param_7[2] * 0x14);
              param_7[2] = param_7[2] + 1;
              *piVar10 = iVar1;
              piVar10[1] = iVar1;
              piVar10[2] = iVar7 + iVar1 * iVar9;
              piVar10[3] = iVar2 + iVar1 * iVar8;
              piVar10[4] = param_4;
              iVar7 = *piVar6;
            }
            iVar9 = iVar9 + 1;
          } while (iVar9 < iVar7);
          iVar9 = *piVar4;
        }
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar9);
    }
  }
  *(long *)(param_8 + 0x10) = (long)param_5;
  return param_5;
}


// ==== 00f4bf04  FUN_00f4bf04  size=460

void FUN_00f4bf04(long param_1,undefined8 param_2,undefined4 param_3,undefined1 param_4,
                 undefined8 param_5,undefined4 param_6,undefined4 param_7,uint param_8,
                 undefined8 *param_9,undefined4 param_10,undefined8 *param_11,long *param_12,
                 long *param_13,long *param_14)

{
  uint uVar1;
  undefined8 uVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long lVar7;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined1 local_88;
  long local_80;
  long lStack_78;
  long local_70;
  
  uVar1 = FUN_00f4bdb4(param_3,param_4,param_5,param_6,param_7,param_8 & 1,param_12,param_13);
  lVar5 = (long)(int)uVar1;
  uVar2 = FUN_007f0050(param_1 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,(-(ulong)(uVar1 >> 0x1f) & 0xfffffff800000000 |
                                      (ulong)uVar1 << 3) + 0x28,8,&local_80,0);
  *plVar3 = param_1;
  plVar3[1] = lVar5;
  plVar3[3] = lStack_78;
  plVar3[2] = local_80;
  plVar3[4] = local_70;
  if ((uVar1 != 0xffffffff) && ((lVar7 = *param_13, uVar1 == 0 || (lVar7 != 0)))) {
    if (param_14 != (long *)0x0) {
                    /* try { // try from 00f4bfc4 to 00f4c01b has its CatchHandler @ 00f4c0d0 */
      (**(code **)(*param_14 + 0x10))(param_14);
    }
    lVar4 = param_12[2];
    if (lVar4 != -1) {
      if ((*param_12 != 0) || (lVar4 == 0)) {
        FUN_01676cc0(param_1,*param_9,param_9[1],param_2,lVar4,*param_12,lVar5,plVar3 + 5,lVar5,
                     lVar7);
        if (param_14 != (long *)0x0) {
          (**(code **)(*param_14 + 0x18))(param_14);
        }
        lVar4 = param_12[2];
        if ((lVar4 != -1) && ((*param_12 != 0 || (lVar4 == 0)))) {
          uStack_98 = param_11[1];
          local_a0 = *param_11;
          local_90 = param_11[2];
          local_88 = *(undefined1 *)(param_11 + 3);
          FUN_00f4c11c(lVar4,*param_12,lVar5,plVar3 + 5,lVar5,lVar7,param_3,param_10,&local_a0);
          lStack_78 = plVar3[3];
          local_80 = plVar3[2];
          local_70 = plVar3[4];
          lVar5 = *plVar3;
          plVar3 = &local_80;
          do {
            plVar6 = (long *)plVar3[2];
                    /* try { // try from 00f4c094 to 00f4c0a3 has its CatchHandler @ 00f4c118 */
            uVar2 = FUN_007f0050(lVar5 + 8);
            FUN_016f194c(uVar2,plVar3);
            plVar3 = plVar6;
          } while (plVar6 != (long *)0x0);
          return;
        }
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00f4c11c  FUN_00f4c11c  size=412

void FUN_00f4c11c(long param_1,long param_2,undefined8 param_3,long param_4,undefined8 param_5,
                 long param_6,uint param_7,int param_8,long *param_9)

{
  uint uVar1;
  int iVar2;
  float *pfVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  int iVar8;
  ulong uVar9;
  float *pfVar10;
  float *pfVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  if (param_1 == 0) {
    iVar4 = 0;
  }
  else {
    iVar2 = 1 << (ulong)(param_7 & 0x1f);
    lVar6 = param_2 + param_1 * 0x14;
    fVar12 = (float)iVar2;
    iVar8 = 0;
    iVar4 = 0;
    if (param_8 == 0) {
      do {
        uVar1 = *(uint *)(param_2 + 0x10);
        uVar9 = (ulong)uVar1;
        if (0 < (int)uVar1) {
          pfVar10 = (float *)(param_6 + (long)iVar8 * 4);
          pfVar11 = (float *)(param_4 + 4 + (long)iVar8 * 8);
          do {
            if (0.0 < *pfVar10) {
              fVar13 = pfVar11[-1];
              pfVar3 = (float *)(*param_9 + (long)iVar4 * 0x14);
              *pfVar3 = fVar13;
              fVar14 = *pfVar11;
              iVar4 = iVar4 + 1;
              pfVar3[1] = fVar14;
              *(ulong *)(pfVar3 + 2) =
                   CONCAT44((fVar14 + 0.5) * fVar12 + -0.5,(fVar13 + 0.5) * fVar12 + -0.5);
              pfVar3[4] = *pfVar10;
            }
            pfVar10 = pfVar10 + 1;
            uVar9 = uVar9 - 1;
            pfVar11 = pfVar11 + 2;
          } while (uVar9 != 0);
        }
        param_2 = param_2 + 0x14;
        iVar8 = uVar1 + iVar8;
      } while (param_2 != lVar6);
    }
    else {
      fVar13 = (float)(iVar2 + -1);
      do {
        uVar1 = *(uint *)(param_2 + 0x10);
        uVar9 = (ulong)uVar1;
        if (0 < (int)uVar1) {
          pfVar10 = (float *)(param_6 + (long)iVar8 * 4);
          pfVar11 = (float *)(param_4 + 4 + (long)iVar8 * 8);
          do {
            if (0.0 < *pfVar10) {
              fVar14 = pfVar11[-1];
              pfVar3 = (float *)(*param_9 + (long)iVar4 * 0x14);
              *pfVar3 = fVar14;
              fVar15 = *pfVar11;
              iVar4 = iVar4 + 1;
              pfVar3[1] = fVar15;
              pfVar3[2] = fVar14 + fVar12 * fVar13;
              pfVar3[3] = fVar15 + fVar12 * fVar13;
              pfVar3[4] = *pfVar10;
            }
            pfVar10 = pfVar10 + 1;
            uVar9 = uVar9 - 1;
            pfVar11 = pfVar11 + 2;
          } while (uVar9 != 0);
        }
        param_2 = param_2 + 0x14;
        iVar8 = uVar1 + iVar8;
      } while (param_2 != lVar6);
    }
  }
  uVar9 = (ulong)iVar4;
  uVar7 = *(ulong *)param_9[2];
  *(ulong *)param_9[2] = uVar9;
  if (uVar7 < uVar9) {
    lVar5 = uVar9 - uVar7;
    lVar6 = uVar7 * 0x14 + 0x10;
    do {
      lVar5 = lVar5 + -1;
      *(undefined4 *)(*param_9 + lVar6) = 0xbf800000;
      lVar6 = lVar6 + 0x14;
    } while (lVar5 != 0);
  }
  return;
}


// ==== 00f4c2b8  FUN_00f4c2b8  size=532

void FUN_00f4c2b8(undefined8 *param_1,long param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  float fVar9;
  
  uVar1 = *param_4;
  *(undefined4 *)(param_1 + 1) = param_3;
  *param_1 = uVar1;
  *(undefined1 *)((long)param_1 + 0xc) = *(undefined1 *)(param_2 + 0x20);
  *(undefined1 *)((long)param_1 + 0xd) = *(undefined1 *)(param_2 + 0x21);
  fVar2 = *(float *)(param_2 + 0x24);
  *(float *)(param_1 + 2) = fVar2 * fVar2 * fVar2 * fVar2;
  *(undefined1 *)((long)param_1 + 0x14) = *(undefined1 *)(param_2 + 0x3c);
  fVar2 = *(float *)(param_2 + 0x1c);
  fVar2 = fVar2 * (fVar2 + fVar2);
  fVar9 = fVar2 * 3.1415927;
  fVar3 = expf(-8.0 / fVar2);
  fVar3 = fVar3 / fVar9;
  *(float *)(param_1 + 3) = fVar3;
  fVar4 = expf(-5.0 / fVar2);
  fVar4 = fVar4 / fVar9;
  *(float *)((long)param_1 + 0x2c) = fVar4;
  fVar5 = expf(-4.0 / fVar2);
  fVar5 = fVar5 / fVar9;
  *(float *)((long)param_1 + 0x54) = fVar4;
  *(float *)(param_1 + 0xd) = fVar3;
  *(float *)((long)param_1 + 0x1c) = fVar4;
  *(float *)(param_1 + 8) = fVar5;
  fVar6 = expf(-2.0 / fVar2);
  fVar6 = fVar6 / fVar9;
  *(float *)(param_1 + 6) = fVar6;
  fVar7 = expf(-1.0 / fVar2);
  fVar7 = fVar7 / fVar9;
  *(float *)(param_1 + 0xb) = fVar6;
  *(float *)((long)param_1 + 0x6c) = fVar4;
  *(float *)(param_1 + 4) = fVar5;
  *(float *)((long)param_1 + 0x44) = fVar7;
  *(float *)((long)param_1 + 0x34) = fVar7;
  fVar2 = expf(-0.0 / fVar2);
  *(float *)((long)param_1 + 0x5c) = fVar7;
  *(float *)(param_1 + 0xc) = fVar6;
  *(float *)(param_1 + 0xe) = fVar5;
  *(float *)((long)param_1 + 0x74) = fVar4;
  *(float *)((long)param_1 + 0x24) = fVar4;
  *(float *)(param_1 + 5) = fVar3;
  *(float *)(param_1 + 7) = fVar6;
  *(float *)((long)param_1 + 0x3c) = fVar4;
  *(float *)((long)param_1 + 0x4c) = fVar7;
  *(float *)(param_1 + 10) = fVar5;
  *(float *)((long)param_1 + 100) = fVar4;
  *(float *)(param_1 + 9) = fVar2 / fVar9;
  fVar2 = fVar3 + fVar4 + fVar5 + fVar4 + fVar4 + fVar6 + fVar7 + fVar6 + fVar5 + fVar7 + fVar2 / 
                                                  fVar9 + fVar7 + fVar4 + fVar6 + fVar7 + fVar6 + 
                                                  fVar3 + fVar4 + fVar5 + fVar4 + fVar3 + 0.0 +
                                                  fVar4 + fVar5 + fVar4 + fVar3;
  auVar8 = NEON_fmov(0x41c80000,4);
  fVar4 = auVar8._0_4_;
  fVar5 = auVar8._4_4_;
  fVar6 = auVar8._8_4_;
  fVar7 = auVar8._12_4_;
  param_1[4] = CONCAT44(((float)((ulong)param_1[4] >> 0x20) / fVar2) * fVar7,
                        ((float)param_1[4] / fVar2) * fVar6);
  param_1[3] = CONCAT44(((float)((ulong)param_1[3] >> 0x20) / fVar2) * fVar5,
                        ((float)param_1[3] / fVar2) * fVar4);
  param_1[6] = CONCAT44(((float)((ulong)param_1[6] >> 0x20) / fVar2) * fVar7,
                        ((float)param_1[6] / fVar2) * fVar6);
  param_1[5] = CONCAT44(((float)((ulong)param_1[5] >> 0x20) / fVar2) * fVar5,
                        ((float)param_1[5] / fVar2) * fVar4);
  param_1[8] = CONCAT44(((float)((ulong)param_1[8] >> 0x20) / fVar2) * fVar7,
                        ((float)param_1[8] / fVar2) * fVar6);
  param_1[7] = CONCAT44(((float)((ulong)param_1[7] >> 0x20) / fVar2) * fVar5,
                        ((float)param_1[7] / fVar2) * fVar4);
  param_1[10] = CONCAT44(((float)((ulong)param_1[10] >> 0x20) / fVar2) * fVar7,
                         ((float)param_1[10] / fVar2) * fVar6);
  param_1[9] = CONCAT44(((float)((ulong)param_1[9] >> 0x20) / fVar2) * fVar5,
                        ((float)param_1[9] / fVar2) * fVar4);
  param_1[0xc] = CONCAT44(((float)((ulong)param_1[0xc] >> 0x20) / fVar2) * fVar7,
                          ((float)param_1[0xc] / fVar2) * fVar6);
  param_1[0xb] = CONCAT44(((float)((ulong)param_1[0xb] >> 0x20) / fVar2) * fVar5,
                          ((float)param_1[0xb] / fVar2) * fVar4);
  param_1[0xe] = CONCAT44(((float)((ulong)param_1[0xe] >> 0x20) / fVar2) * fVar7,
                          ((float)param_1[0xe] / fVar2) * fVar6);
  param_1[0xd] = CONCAT44(((float)((ulong)param_1[0xd] >> 0x20) / fVar2) * fVar5,
                          ((float)param_1[0xd] / fVar2) * fVar4);
  *(float *)(param_1 + 0xf) = (fVar3 / fVar2) * 25.0;
  return;
}


// ==== 00f4c4cc  FUN_00f4c4cc  size=508

void FUN_00f4c4cc(long param_1,undefined8 param_2,int param_3,undefined1 param_4,long *param_5,
                 undefined4 param_6,int param_7,uint param_8,undefined8 param_9,undefined4 param_10,
                 undefined8 *param_11,undefined8 param_12)

{
  undefined8 uVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined1 local_c0;
  long *local_b8;
  long lStack_b0;
  undefined8 local_a8;
  long *local_a0;
  long lStack_98;
  undefined8 local_90;
  long local_80;
  long lStack_78;
  long local_70;
  
  lVar3 = *param_5 + (long)param_3 * 0x18;
  lVar3 = (long)*(int *)(lVar3 + 0xc) * (long)*(int *)(lVar3 + 4);
  uVar1 = FUN_007f0050(param_1 + 8);
  plVar2 = (long *)FUN_016f173c(uVar1,lVar3 * 0x14 + 0x28,8,&local_80,0);
  *plVar2 = param_1;
  plVar2[1] = lVar3;
  local_b8 = plVar2 + 5;
  plVar2[4] = local_70;
  plVar2[3] = lStack_78;
  plVar2[2] = local_80;
  local_a8 = 0;
  lStack_b0 = lVar3;
                    /* try { // try from 00f4c56c to 00f4c58f has its CatchHandler @ 00f4c71c */
  uVar1 = FUN_007f0050(param_1 + 8);
  lVar3 = (long)param_7;
  plVar2 = (long *)FUN_016f173c(uVar1,lVar3 * 4 + 0x28,8,&local_80,0);
  *plVar2 = param_1;
  plVar2[1] = lVar3;
  local_a0 = plVar2 + 5;
  plVar2[4] = local_70;
  plVar2[3] = lStack_78;
  plVar2[2] = local_80;
  local_90 = 0;
  uStack_d0 = param_11[1];
  local_d8 = *param_11;
  local_c8 = param_11[2];
  local_c0 = *(undefined1 *)(param_11 + 3);
                    /* try { // try from 00f4c5dc to 00f4c617 has its CatchHandler @ 00f4c6c8 */
  lStack_98 = lVar3;
  FUN_00f4bf04(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8 & 1,param_9,param_10,
               &local_d8,&local_b8,&local_a0,param_12);
  plVar2 = local_a0;
  local_90 = 0;
  local_a0 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    lStack_78 = plVar2[-2];
    local_80 = plVar2[-3];
    local_70 = plVar2[-1];
    lVar3 = plVar2[-5];
    plVar2 = &local_80;
    do {
      plVar4 = (long *)plVar2[2];
                    /* try { // try from 00f4c648 to 00f4c657 has its CatchHandler @ 00f4c778 */
      uVar1 = FUN_007f0050(lVar3 + 8);
      FUN_016f194c(uVar1,plVar2);
      plVar2 = plVar4;
    } while (plVar4 != (long *)0x0);
  }
  plVar2 = local_b8;
  local_a8 = 0;
  local_b8 = (long *)0x0;
  if (plVar2 != (long *)0x0) {
    lStack_78 = plVar2[-2];
    local_80 = plVar2[-3];
    local_70 = plVar2[-1];
    lVar3 = plVar2[-5];
    plVar2 = &local_80;
    do {
      plVar4 = (long *)plVar2[2];
                    /* try { // try from 00f4c690 to 00f4c69f has its CatchHandler @ 00f4c774 */
      uVar1 = FUN_007f0050(lVar3 + 8);
      FUN_016f194c(uVar1,plVar2);
      plVar2 = plVar4;
    } while (plVar4 != (long *)0x0);
  }
  return;
}


// ==== 00f4c77c  FUN_00f4c77c  size=1020

undefined4
FUN_00f4c77c(long param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,long *param_5,
            undefined4 param_6,int param_7,uint param_8,long param_9,undefined8 *param_10,
            long *param_11)

{
  long *plVar1;
  long *plVar2;
  uint6 *puVar3;
  int iVar4;
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  long *plVar9;
  int iVar10;
  long lVar11;
  int *piVar12;
  long lVar13;
  int iVar14;
  int *piVar15;
  int iVar16;
  int iVar17;
  undefined4 *puVar18;
  long *plVar19;
  undefined4 uVar20;
  long lVar21;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined1 local_b8;
  long local_98;
  long lStack_90;
  long local_88;
  long local_80;
  long lStack_78;
  long local_70;
  
  lVar13 = param_1 + 8;
  iVar10 = (int)param_3;
  lVar11 = *param_5 + (long)iVar10 * 0x18;
  lVar11 = (long)*(int *)(lVar11 + 0xc) * (long)*(int *)(lVar11 + 4);
  uVar5 = FUN_007f0050(lVar13);
  plVar6 = (long *)FUN_016f173c(uVar5,lVar11 * 0x14 + 0x28,8,&local_80,0);
  *plVar6 = param_1;
  plVar6[1] = lVar11;
  plVar6[3] = lStack_78;
  plVar6[2] = local_80;
  plVar6[4] = local_70;
                    /* try { // try from 00f4c810 to 00f4c83b has its CatchHandler @ 00f4cc08 */
  uVar5 = FUN_007f0050(lVar13);
  lVar11 = (long)param_7;
  plVar7 = (long *)FUN_016f173c(uVar5,lVar11 * 4 + 0x28,8,&local_80,0);
  *plVar7 = param_1;
  plVar7[1] = lVar11;
  plVar7[4] = local_70;
  plVar7[3] = lStack_78;
  plVar7[2] = local_80;
  piVar12 = (int *)(*param_5 + (long)iVar10 * 0x18 + 8);
  iVar17 = *piVar12;
  if (iVar17 < 1) {
    lVar21 = 0;
  }
  else {
    piVar15 = (int *)(*param_5 + (long)iVar10 * 0x18);
    iVar16 = piVar15[1];
    lVar21 = 0;
    iVar14 = 0;
    do {
      if (0 < iVar16) {
        lVar8 = 0;
        puVar18 = (undefined4 *)((long)plVar6 + lVar21 * 0x14 + 0x38);
        do {
          iVar17 = piVar15[3];
          iVar16 = *piVar15;
          iVar4 = piVar15[4];
          puVar18[-4] = iVar16;
          puVar18[-3] = iVar16;
          puVar18[-2] = iVar17 + iVar16 * (int)lVar8;
          puVar18[-1] = iVar4 + iVar16 * iVar14;
          *puVar18 = param_6;
          iVar16 = piVar15[1];
          lVar8 = lVar8 + 1;
          puVar18 = puVar18 + 5;
        } while ((int)lVar8 < iVar16);
        iVar17 = *piVar12;
        lVar21 = lVar21 + lVar8;
      }
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar17);
  }
                    /* try { // try from 00f4c904 to 00f4c927 has its CatchHandler @ 00f4cbc0 */
  uVar5 = FUN_007f0050(lVar13);
  plVar9 = (long *)FUN_016f173c(uVar5,lVar11 * 8 + 0x28,8,&local_98,0);
  *plVar9 = param_1;
  plVar9[1] = lVar11;
  plVar9[4] = local_88;
  plVar9[3] = lStack_90;
  plVar9[2] = local_98;
  if (param_7 == -1) {
LAB_00f4cb74:
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
  plVar19 = plVar6 + 5;
  plVar1 = plVar7 + 5;
  plVar2 = plVar9 + 5;
  if (iVar10 == 0) {
    if (lVar21 == -1) goto LAB_00f4cb74;
    FUN_00f92198(param_1,param_8 & 1,param_2,lVar21,plVar19,param_9,lVar11,plVar2,lVar11,plVar1);
    if ((*(short *)(param_9 + 0x10 + (long)*(int *)(param_9 + 0x78) * 0x10) == 0) ||
       (*(short *)(param_9 + 0x10 + (long)*(int *)(param_9 + 0x78) * 0x10 + 2) == 0)) {
      uVar20 = 0;
      goto LAB_00f4ca98;
    }
  }
  else {
    if (param_11 != (long *)0x0) {
                    /* try { // try from 00f4c978 to 00f4ca23 has its CatchHandler @ 00f4cb78 */
      (**(code **)(*param_11 + 0x10))(param_11);
    }
    if (lVar21 == -1) goto LAB_00f4cb74;
    puVar3 = (uint6 *)(param_9 + 0x10 + (long)(*(int *)(param_9 + 0x78) + iVar10) * 0x10);
    FUN_01676cc0(param_1,(ulong)*puVar3 | 0x101000000000000,*(undefined8 *)(puVar3 + 1),param_2,
                 lVar21,plVar19,lVar11,plVar2,lVar11,plVar1);
    if (param_11 != (long *)0x0) {
      (**(code **)(*param_11 + 0x18))(param_11);
    }
  }
  uStack_c8 = param_10[1];
  local_d0 = *param_10;
  local_c0 = param_10[2];
  local_b8 = *(undefined1 *)(param_10 + 3);
  FUN_00f4c11c(lVar21,plVar19,lVar11,plVar2,lVar11,plVar1,param_3,*(undefined4 *)(param_9 + 0xa0),
               &local_d0);
  uVar20 = 1;
LAB_00f4ca98:
  lStack_78 = plVar9[3];
  local_80 = plVar9[2];
  local_70 = plVar9[4];
  lVar13 = *plVar9;
  plVar9 = &local_80;
  do {
    plVar19 = (long *)plVar9[2];
                    /* try { // try from 00f4cac0 to 00f4cacf has its CatchHandler @ 00f4cc60 */
    uVar5 = FUN_007f0050(lVar13 + 8);
    FUN_016f194c(uVar5,plVar9);
    plVar9 = plVar19;
  } while (plVar19 != (long *)0x0);
  lStack_78 = plVar7[3];
  local_80 = plVar7[2];
  local_70 = plVar7[4];
  lVar13 = *plVar7;
  plVar7 = &local_80;
  do {
    plVar9 = (long *)plVar7[2];
                    /* try { // try from 00f4cafc to 00f4cb0b has its CatchHandler @ 00f4cc5c */
    uVar5 = FUN_007f0050(lVar13 + 8);
    FUN_016f194c(uVar5,plVar7);
    plVar7 = plVar9;
  } while (plVar9 != (long *)0x0);
  lStack_78 = plVar6[3];
  local_80 = plVar6[2];
  local_70 = plVar6[4];
  lVar13 = *plVar6;
  plVar6 = &local_80;
  do {
    plVar7 = (long *)plVar6[2];
                    /* try { // try from 00f4cb38 to 00f4cb47 has its CatchHandler @ 00f4cc58 */
    uVar5 = FUN_007f0050(lVar13 + 8);
    FUN_016f194c(uVar5,plVar6);
    plVar6 = plVar7;
  } while (plVar7 != (long *)0x0);
  return uVar20;
}


// ==== 00f4cc64  FUN_00f4cc64  size=1980

void FUN_00f4cc64(undefined4 *param_1,undefined4 param_2,uint param_3,long param_4,
                 undefined8 param_5,long param_6,undefined8 param_7,long param_8,long param_9,
                 ulong param_10,long param_11)

{
  ulong *puVar1;
  uint6 *puVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  long *plVar7;
  void *__dest;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 *puVar12;
  ulong uVar13;
  uint *puVar14;
  ulong uVar15;
  void *__src;
  ulong *puVar16;
  size_t __n;
  int iVar17;
  ulong uVar18;
  long *plVar19;
  ulong *puVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  ulong *in_stack_fffffffffffffd30;
  long *local_220;
  ulong uStack_218;
  ulong *local_210;
  undefined1 local_208;
  ulong local_200;
  undefined8 uStack_1f8;
  long local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  float local_178;
  int local_16c;
  long local_168;
  long local_160;
  undefined8 uStack_150;
  int aiStack_148 [6];
  long local_130 [4];
  undefined8 auStack_110 [9];
  ulong local_c8;
  long *local_c0;
  ulong local_b8;
  ulong local_b0 [2];
  
  uVar13 = param_10 << 0x20;
  uVar8 = (ulong)(int)param_10;
  local_c8 = uVar8;
  if (uVar13 != 0) {
    if (uVar8 < 2) {
      lVar10 = 0;
    }
    else {
      uVar13 = param_10 & 1;
      lVar10 = uVar8 - uVar13;
      puVar12 = auStack_110;
      lVar11 = lVar10;
      do {
        puVar12[-4] = 0;
        *puVar12 = 0;
        lVar11 = lVar11 + -2;
        puVar12 = puVar12 + 8;
      } while (lVar11 != 0);
      if (uVar13 == 0) goto LAB_00f4cd08;
    }
    uVar13 = uVar8 - lVar10;
    plVar7 = local_130 + lVar10 * 4;
    do {
      uVar13 = uVar13 - 1;
      *plVar7 = 0;
      plVar7 = plVar7 + 4;
    } while (uVar13 != 0);
  }
LAB_00f4cd08:
  if (0 < (int)param_3) {
    uVar18 = 0;
    auVar27 = NEON_fmov(0x41c80000,4);
    do {
      uVar8 = (ulong)*(byte *)(param_4 + uVar18);
      puVar14 = (uint *)(param_6 + uVar18 * 0x68);
      uVar3 = param_1[6];
      if ((int)puVar14[0x18] <= (int)param_1[6]) {
        uVar3 = puVar14[0x18];
      }
      uVar13 = uVar13 & 0xffffffff00000000 | (ulong)*puVar14;
                    /* try { // try from 00f4cdac to 00f4cdcb has its CatchHandler @ 00f4d420 */
      in_stack_fffffffffffffd30 = (ulong *)((ulong)in_stack_fffffffffffffd30 & 0xffffffff00000000);
      FUN_016dce10(&local_168,param_9,uVar13,uVar8,uVar3,puVar14[0x19],*param_1,param_2,
                   in_stack_fffffffffffffd30);
      puVar16 = (ulong *)(param_11 + uVar8 * 0x18);
      puVar20 = puVar16 + 1;
      *puVar20 = *puVar16;
      local_130[uVar8 * 4] = (long)(int)uVar3;
      local_16c = 0;
      if (0 < (int)uVar3) {
        puVar1 = (ulong *)(param_11 + uVar8 * 0x18 + 0x10);
        do {
          lVar11 = local_168 + (long)local_16c * 0x18;
          iVar4 = *(int *)(lVar11 + 4);
          iVar5 = *(int *)(lVar11 + 0xc);
          iVar17 = param_1[4];
          if ((int)param_1[4] <= (int)(uVar3 - local_16c)) {
            iVar17 = uVar3 - local_16c;
          }
                    /* try { // try from 00f4ce68 to 00f4ce97 has its CatchHandler @ 00f4d434 */
          uVar6 = FUN_007f0050(param_9 + 8);
          uVar15 = (long)iVar17 * (long)iVar5 * (long)iVar4;
          plVar7 = (long *)FUN_016f173c(uVar6,uVar15 * 0x14 + 0x28,8,&local_1f0,0);
          iVar4 = local_16c;
          lVar11 = uStack_1e8;
          *plVar7 = param_9;
          plVar7[1] = uVar15;
          local_c0 = plVar7 + 5;
          plVar7[4] = local_1e0;
          plVar7[3] = uStack_1e8;
          plVar7[2] = local_1f0;
          if (((int)uVar15 != 0) && (*(undefined4 *)(plVar7 + 7) = 0xbf800000, (int)uVar15 != 1)) {
            lVar9 = -uVar15;
            lVar10 = 0x24;
            do {
              lVar9 = lVar9 + 1;
              *(undefined4 *)((long)local_c0 + lVar10) = 0xbf800000;
              lVar10 = lVar10 + 0x14;
            } while (lVar9 != -1);
          }
          lVar10 = (long)local_16c;
          local_1f0 = *(long *)(param_8 + uVar18 * 0x38 + lVar10 * 8);
          uStack_1e8._6_2_ = SUB82(lVar11,6);
          uStack_1e8._0_6_ =
               CONCAT15(*(undefined1 *)((long)param_1 + 0x21),
                        CONCAT14(*(undefined1 *)(param_1 + 8),local_16c));
          fVar21 = (float)param_1[9];
          local_1e0._0_5_ =
               CONCAT14(*(undefined1 *)(param_1 + 0xf),fVar21 * fVar21 * fVar21 * fVar21);
          fVar21 = (float)param_1[7];
          fVar21 = fVar21 * (fVar21 + fVar21);
          fVar34 = fVar21 * 3.1415927;
          local_b8 = uVar15;
          local_b0[0] = uVar15;
          fVar22 = expf(-8.0 / fVar21);
          fVar22 = fVar22 / fVar34;
          local_1d8 = fVar22;
          fVar23 = expf(-5.0 / fVar21);
          fVar23 = fVar23 / fVar34;
          local_1c8._4_4_ = fVar23;
          fVar24 = expf(-4.0 / fVar21);
          fVar24 = fVar24 / fVar34;
          local_188 = CONCAT44(local_188._4_4_,fVar22);
          uStack_1b0 = CONCAT44(uStack_1b0._4_4_,fVar24);
          fStack_1d4 = fVar23;
          uStack_1a0._4_4_ = fVar23;
          fVar25 = expf(-2.0 / fVar21);
          fVar25 = fVar25 / fVar34;
          uStack_1c0 = CONCAT44(uStack_1c0._4_4_,fVar25);
          fVar26 = expf(-1.0 / fVar21);
          fVar26 = fVar26 / fVar34;
          local_198 = CONCAT44(local_198._4_4_,fVar25);
          fStack_1d0 = fVar24;
          uStack_1c0._4_4_ = fVar26;
          uStack_1b0._4_4_ = fVar26;
          local_188._4_4_ = fVar23;
          fVar21 = expf(-0.0 / fVar21);
          fVar29 = fVar22 + fVar23 + fVar24 + fVar23 + fVar22 + fVar23 + fVar25 + fVar26 + fVar25 + 
                                                  fVar23 + fVar24 + fVar26 + fVar21 / fVar34 +
                                                                             fVar26 + fVar24 + 
                                                  fVar23 + fVar25 + fVar26 + fVar25 + fVar23 + 
                                                  fVar22 + fVar23 + fVar24 + fVar23 + fVar22 + 0.0;
          fVar30 = auVar27._0_4_;
          local_1d8 = (local_1d8 / fVar29) * fVar30;
          fVar31 = auVar27._4_4_;
          fStack_1d4 = (fStack_1d4 / fVar29) * fVar31;
          fVar32 = auVar27._8_4_;
          fVar33 = auVar27._12_4_;
          local_1c8 = CONCAT44((local_1c8._4_4_ / fVar29) * fVar31,(fVar22 / fVar29) * fVar30);
          uStack_1c0 = CONCAT44((uStack_1c0._4_4_ / fVar29) * fVar33,
                                ((float)uStack_1c0 / fVar29) * fVar32);
          local_1b8 = CONCAT44((fVar23 / fVar29) * fVar31,(fVar25 / fVar29) * fVar30);
          uStack_1b0 = CONCAT44((uStack_1b0._4_4_ / fVar29) * fVar33,
                                ((float)uStack_1b0 / fVar29) * fVar32);
          local_1a8 = CONCAT44((fVar26 / fVar29) * fVar31,((fVar21 / fVar34) / fVar29) * fVar30);
          uStack_1a0 = CONCAT44((uStack_1a0._4_4_ / fVar29) * fVar33,(fVar24 / fVar29) * fVar32);
          local_178 = (fVar22 / fVar29) * 25.0;
          auVar28._0_8_ = CONCAT44((fVar26 / fVar29) * fVar31,((float)local_198 / fVar29) * fVar30);
          auVar28._8_4_ = (fVar25 / fVar29) * fVar32;
          auVar28._12_4_ = (fVar23 / fVar29) * fVar33;
          local_188 = CONCAT44((local_188._4_4_ / fVar29) * fVar31,
                               ((float)local_188 / fVar29) * fVar30);
          uStack_180 = CONCAT44((fVar23 / fVar29) * fVar33,(fVar24 / fVar29) * fVar32);
          puVar2 = (uint6 *)(param_6 + uVar18 * 0x68 + lVar10 * 0x10);
          uStack_190 = auVar28._8_8_;
          uStack_1f8 = *(undefined8 *)(puVar2 + 1);
          local_200 = (ulong)*puVar2 | 0x101000000000000;
          local_208 = 0;
          local_220 = local_c0;
          uStack_218 = local_b8;
                    /* try { // try from 00f4d168 to 00f4d197 has its CatchHandler @ 00f4d430 */
          in_stack_fffffffffffffd30 = &local_200;
          local_210 = local_b0;
          fStack_1cc = fVar23;
          local_198 = auVar28._0_8_;
          FUN_00f4c4cc(param_9,&local_1f0,iVar4,*(undefined1 *)(param_4 + uVar18),&local_168,iVar17,
                       uVar15 & 0xffffffff,*(undefined1 *)(param_1 + 2),in_stack_fffffffffffffd30,
                       puVar14[0x19],&local_220,0);
          __src = (void *)*puVar16;
          __n = *puVar20 - (long)__src;
          iVar17 = (int)local_b0[0];
          uVar15 = ((long)__n >> 4) + (long)iVar17;
          if ((ulong)((long)(*puVar1 - (long)__src) >> 4) < uVar15) {
            if (uVar15 >> 0x3c != 0) {
                    /* try { // try from 00f4d414 to 00f4d41f has its CatchHandler @ 00f4d428 */
                    /* WARNING: Subroutine does not return */
              FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
            }
                    /* try { // try from 00f4d1d0 to 00f4d1d3 has its CatchHandler @ 00f4d42c */
            __dest = (void *)FUN_0068b3fc(uVar15 * 0x10);
            if (0 < (long)__n) {
              memcpy(__dest,__src,__n);
            }
            *puVar16 = (ulong)__dest;
            *puVar20 = (ulong)((long)__dest + ((long)__n >> 4) * 0x10);
            *puVar1 = (ulong)((long)__dest + uVar15 * 0x10);
            if (__src != (void *)0x0) {
              free(__src);
            }
          }
          plVar7 = local_c0;
          if (local_b0[0] != 0) {
            plVar19 = local_c0 + 2;
            lVar11 = local_b0[0] * 0x14;
            do {
              plVar7 = (long *)*puVar20;
              if (plVar7 < (long *)*puVar1) {
                lVar10 = *plVar19;
                *plVar7 = plVar19[-2];
                *(char *)(plVar7 + 1) = (char)local_16c;
                *(int *)((long)plVar7 + 0xc) = (int)lVar10;
                *puVar20 = (ulong)(plVar7 + 2);
              }
              else {
                    /* try { // try from 00f4d274 to 00f4d283 has its CatchHandler @ 00f4d444 */
                FUN_00f4d5a0(puVar16,plVar19 + -2,(undefined4 *)((long)plVar19 + -0xc),&local_16c,
                             plVar19);
              }
              lVar11 = lVar11 + -0x14;
              plVar19 = (long *)((long)plVar19 + 0x14);
              plVar7 = local_c0;
            } while (lVar11 != 0);
          }
          local_b0[0] = 0;
          local_c0 = (long *)0x0;
          aiStack_148[uVar8 * 8 + (long)local_16c] = iVar17;
          if (plVar7 != (long *)0x0) {
            local_1e0 = plVar7[-1];
            uStack_1e8 = SUB168(*(undefined1 (*) [16])(plVar7 + -3),8);
            local_1f0 = SUB168(*(undefined1 (*) [16])(plVar7 + -3),0);
            lVar11 = plVar7[-5];
            plVar7 = &local_1f0;
            do {
              plVar19 = (long *)plVar7[2];
                    /* try { // try from 00f4d2cc to 00f4d2db has its CatchHandler @ 00f4d59c */
              uVar6 = FUN_007f0050(lVar11 + 8);
              FUN_016f194c(uVar6,plVar7);
              plVar7 = plVar19;
            } while (plVar19 != (long *)0x0);
          }
          local_16c = local_16c + 1;
        } while (local_16c < (int)uVar3);
      }
      lVar11 = local_160;
      local_160 = 0;
      if (lVar11 != 0) {
        local_1e0 = *(long *)(lVar11 + -8);
        uStack_1e8 = SUB168(*(undefined1 (*) [16])(lVar11 + -0x18),8);
        local_1f0 = SUB168(*(undefined1 (*) [16])(lVar11 + -0x18),0);
        lVar11 = *(long *)(lVar11 + -0x28);
        plVar7 = &local_1f0;
        do {
          plVar19 = (long *)plVar7[2];
                    /* try { // try from 00f4d314 to 00f4d323 has its CatchHandler @ 00f4d440 */
          uVar6 = FUN_007f0050(lVar11 + 8);
          FUN_016f194c(uVar6,plVar7);
          plVar7 = plVar19;
        } while (plVar19 != (long *)0x0);
      }
      lVar11 = local_168;
      local_168 = 0;
      if (lVar11 != 0) {
        local_1e0 = *(long *)(lVar11 + -8);
        uStack_1e8 = SUB168(*(undefined1 (*) [16])(lVar11 + -0x18),8);
        local_1f0 = SUB168(*(undefined1 (*) [16])(lVar11 + -0x18),0);
        lVar11 = *(long *)(lVar11 + -0x28);
        plVar7 = &local_1f0;
        do {
          plVar19 = (long *)plVar7[2];
                    /* try { // try from 00f4d358 to 00f4d367 has its CatchHandler @ 00f4d43c */
          uVar6 = FUN_007f0050(lVar11 + 8);
          FUN_016f194c(uVar6,plVar7);
          plVar7 = plVar19;
        } while (plVar19 != (long *)0x0);
      }
      uVar18 = uVar18 + 1;
      uVar8 = local_c8;
    } while (uVar18 != param_3);
  }
  if (uVar8 != 0) {
    if (uVar8 == 1) {
      uVar18 = 0;
    }
    else {
      uVar13 = 0;
      uVar18 = uVar8 & 0xfffffffffffffffe;
      puVar12 = &uStack_150 + uVar8 * 4;
      do {
        uVar15 = uVar13 ^ 0x7fffffffffffffe;
        uVar13 = uVar13 + 2;
        *puVar12 = 0;
        local_130[(uVar8 + uVar15) * 4] = 0;
        puVar12 = puVar12 + -8;
      } while (uVar18 != uVar13);
      if (uVar8 == uVar18) {
        return;
      }
    }
    lVar11 = uVar8 - uVar18;
    puVar12 = &uStack_150 + lVar11 * 4;
    do {
      lVar11 = lVar11 + -1;
      *puVar12 = 0;
      puVar12 = puVar12 + -4;
    } while (lVar11 != 0);
  }
  return;
}


// ==== 00f4d5a0  FUN_00f4d5a0  size=292

void FUN_00f4d5a0(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 *param_5)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *__src;
  undefined4 uVar3;
  void *__dest;
  ulong uVar4;
  size_t __n;
  undefined4 uVar5;
  undefined4 uVar6;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 4) + 1;
  if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar4 = param_1[2] - (long)__src >> 3;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x7fffffffffffffe < (ulong)(param_1[2] - (long)__src >> 4)) {
    uVar1 = 0xfffffffffffffff;
  }
  if (uVar1 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (uVar1 >> 0x3c != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)FUN_0068b3fc(uVar1 << 4);
  }
  uVar5 = *param_3;
  uVar3 = *param_4;
  uVar6 = *param_5;
  puVar2 = (undefined4 *)((long)__dest + ((long)__n >> 4) * 0x10);
  *puVar2 = *param_2;
  puVar2[1] = uVar5;
  *(char *)(puVar2 + 2) = (char)uVar3;
  puVar2[3] = uVar6;
  if (0 < (long)__n) {
    memcpy(__dest,__src,__n);
  }
  *param_1 = __dest;
  param_1[1] = puVar2 + 4;
  param_1[2] = (void *)((long)__dest + uVar1 * 0x10);
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 00f4d6c4  FUN_00f4d6c4  size=372

void FUN_00f4d6c4(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  void *__ptr;
  undefined8 uVar2;
  short local_18;
  char local_16;
  uint local_14;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 0;
    goto LAB_00f4d7e8;
  }
  if (*pcVar1 != '\x19') {
    FUN_0100ddc8(param_2,&local_18,0);
    goto LAB_00f4d7f4;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00f4d6f4:
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    param_1[1] = __ptr;
    free(__ptr);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00ef7ab8(param_2,param_1);
  *(byte *)((long)param_1 + 0x1c) = *(byte *)((long)param_1 + 0x1c) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 1;
    goto LAB_00f4d7e8;
  }
  if (*pcVar1 != '\x15') {
    uVar2 = 1;
    goto LAB_00f4d7dc;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00f4d778:
  FUN_00eb921c(param_2 + 8,&local_14);
  *(byte *)((long)param_1 + 0x1d) = *(byte *)((long)param_1 + 0x1d) | 1;
  *(uint *)(param_1 + 3) = -(local_14 & 1) ^ local_14 >> 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 2;
    goto LAB_00f4d7e8;
  }
  if (*pcVar1 == '\0') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  uVar2 = 2;
LAB_00f4d7dc:
  FUN_0100ddc8(param_2,&local_18,uVar2);
LAB_00f4d7f4:
  do {
    if (local_16 == '\0') {
      return;
    }
    if (local_18 == 2) {
      if (local_16 == '\b') goto LAB_00f4d778;
    }
    else if ((local_18 == 1) && (local_16 == '\x0f')) goto LAB_00f4d6f4;
    FUN_00eb8bf8(param_2);
LAB_00f4d7e8:
    FUN_00eb685c(&local_18,param_2);
  } while( true );
}


// ==== 00f4d838  FUN_00f4d838  size=480

int FUN_00f4d838(long param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long *local_28;
  
  lVar6 = *param_2;
  *param_2 = lVar6 + -1;
  if (lVar6 + -1 != 0) {
    uVar7 = param_2[9];
    if (uVar7 < 10) {
      *(short *)((long)param_2 + uVar7 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar5 = uVar7 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar7 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar5) {
        local_28 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar5 + 1,1,&local_28);
      }
      else {
        *(short *)(param_2[10] + uVar5 * 2) = (short)param_2[0xd];
      }
    }
    plVar8 = param_2 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[9] = param_2[9] + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar8) {
      FUN_00eb8ab4(plVar8,0x19,1);
    }
    else {
      *(undefined1 *)*plVar8 = 0x19;
      *plVar8 = *plVar8 + 1;
    }
    *(short *)((long)param_2 + 0x6a) = (short)param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    iVar4 = FUN_00ef6988(param_2,param_1);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0x15,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0x15;
      *plVar8 = *plVar8 + 1;
    }
    lVar6 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 2;
    *(short *)((long)param_2 + 0x6a) = (short)lVar6;
    bVar3 = FUN_00eb9b48(plVar8,*(int *)(param_1 + 0x18) << 1 ^ *(int *)(param_1 + 0x18) >> 0x1f);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0,1);
      uVar7 = param_2[9];
    }
    else {
      *(undefined1 *)param_2[1] = 0;
      *plVar8 = *plVar8 + 1;
      uVar7 = param_2[9];
    }
    if ((long)uVar7 < 0) {
      plVar8 = (long *)param_2[10];
    }
    else {
      plVar8 = param_2 + 10;
    }
    uVar2 = *(undefined2 *)((long)plVar8 + (uVar7 & 0x3fffffffffffffff) * 2 + -2);
    param_2[9] = (uVar7 & 0x3fffffffffffffff) - 1 | uVar7 & 0xc000000000000000;
    *(undefined2 *)(param_2 + 0xd) = uVar2;
    *param_2 = *param_2 + 1;
    return iVar4 + (uint)bVar3 + 3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00f4da58  FUN_00f4da58  size=3920

bool FUN_00f4da58(long param_1,undefined4 param_2,char *param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  undefined8 *__dest;
  void *__dest_00;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 *__src;
  uint extraout_w8;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  long lVar14;
  uint uVar15;
  bool bVar16;
  uint uVar17;
  size_t sVar18;
  undefined8 *puVar19;
  ulong uVar20;
  int iVar21;
  double dVar22;
  undefined8 local_7b8;
  long *local_7b0;
  long *local_7a8;
  undefined8 *local_7a0;
  undefined8 *local_798;
  undefined8 *local_790;
  byte local_788;
  void *local_778;
  uint local_770 [4];
  double local_760;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined1 auStack_5f0 [64];
  int local_5b0;
  int local_5ac;
  byte local_410 [16];
  void *local_400;
  byte local_3f8;
  void *local_3e8;
  uint local_3e0 [4];
  undefined8 auStack_3d0 [44];
  undefined8 local_270;
  undefined8 uStack_268;
  undefined1 auStack_260 [64];
  uint local_220;
  int local_21c;
  long local_78;
  
  lVar6 = tpidr_el0;
  local_78 = *(long *)(lVar6 + 0x28);
  uVar15 = *(uint *)(param_3 + 0x10);
  iVar21 = *(int *)(param_3 + 0x14);
  dVar22 = *(double *)(param_3 + 8);
  cVar4 = *param_3;
  FUN_00f4ea6c(local_410,param_1);
  uVar3 = *(uint *)(param_1 + 0x30) ^ (int)*(uint *)(param_1 + 0x30) >> 0x1f;
  bVar16 = false;
  uVar17 = 3;
  switch(uVar3) {
  case 0:
    break;
  case 1:
    bVar16 = false;
    uVar17 = 4;
    break;
  case 2:
    bVar16 = false;
    uVar17 = 0xd;
    break;
  case 3:
    bVar16 = false;
    uVar17 = 8;
    break;
  case 4:
    bVar16 = false;
    uVar17 = 6;
    break;
  case 5:
  case 0xc:
    bVar16 = false;
    uVar17 = uVar3;
    break;
  case 6:
    bVar16 = false;
    uVar17 = 5;
    break;
  case 7:
    bVar16 = false;
    uVar17 = 10;
    break;
  case 8:
  case 9:
  case 10:
    uVar17 = 0;
    bVar16 = true;
    break;
  case 0xb:
    bVar16 = false;
    uVar17 = 9;
    break;
  case 0xd:
    bVar16 = false;
    uVar17 = 0xb;
    break;
  case 0xe:
    bVar16 = false;
    uVar17 = 0xf;
    break;
  case 0xf:
    bVar16 = false;
    uVar17 = 7;
    break;
  case 0x10:
    bVar16 = false;
    uVar17 = 0x16;
    break;
  case 0x13:
switchD_00f4dad8_caseD_13:
    FUN_00f50880();
  case 0x12:
    FUN_00f50880();
  case 0x11:
    FUN_00f50880();
    goto LAB_00f4e934;
  default:
    goto switchD_00f4dad8_default;
  }
  if ((0 < (int)uVar15 || 0 < iVar21) && (0.0 < dVar22)) {
    if ((PTR_PTR_019a2ae8[0x10] & 0xf) != 0) {
                    /* try { // try from 00f4dbb4 to 00f4dbc7 has its CatchHandler @ 00f4e9ac */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ae8,*(undefined8 *)(PTR_PTR_019a2ae8 + 8),
                         "Image size and resize ratio cannot be both provided for camera model rescaling."
                         ,0x4f);
    }
LAB_00f4dbc8:
    bVar16 = false;
    goto LAB_00f4e834;
  }
  if (((0 < (int)uVar15) && (0 < iVar21)) && ((uVar15 != local_220 || (iVar21 != local_21c)))) {
    uVar3 = uVar15;
    iVar2 = iVar21;
    if (!bVar16) {
      if ((PTR_PTR_019a2ae8[0x10] & 0xf) != 0) {
                    /* try { // try from 00f4dd6c to 00f4dd7f has its CatchHandler @ 00f4e950 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ae8,*(undefined8 *)(PTR_PTR_019a2ae8 + 8),
                           "camera model rescaling currently only supported for planar camera models"
                           ,0x48);
      }
      goto LAB_00f4dbc8;
    }
LAB_00f4dc34:
                    /* try { // try from 00f4dc34 to 00f4dc3f has its CatchHandler @ 00f4e9a8 */
    local_21c = iVar2;
    local_220 = uVar3;
    FUN_00f4ea6c(&local_7a0,local_410);
    local_770[0] = local_770[0] ^ (int)local_770[0] >> 0x1f;
    if (local_770[0] < 0x11) {
      iVar2 = local_5b0;
      if (local_5b0 <= local_5ac) {
        iVar2 = local_5ac;
      }
      iVar5 = 0;
      if (local_5b0 != 0) {
        iVar5 = iVar2 / local_5b0;
      }
      local_760 = local_760 * (double)iVar5;
                    /* try { // try from 00f4dc78 to 00f4dc8b has its CatchHandler @ 00f4e974 */
      FUN_00f50d18(local_410,&local_7a0);
      uStack_268 = uStack_5f8;
      local_270 = local_600;
      FUN_00f51690(auStack_260,auStack_5f0);
      FUN_00f51cac(auStack_5f0);
      FUN_00f50a84(local_770);
      if ((local_788 & 1) != 0) {
        free(local_778);
      }
      if (((ulong)local_7a0 & 1) != 0) {
        free(local_790);
      }
      goto LAB_00f4dcdc;
    }
    goto LAB_00f4e908;
  }
  uVar3 = local_220;
  iVar2 = local_21c;
  if (0.0 < dVar22) {
    if (!bVar16) {
      if ((PTR_PTR_019a2ae8[0x10] & 0xf) != 0) {
                    /* try { // try from 00f4dd3c to 00f4dd4f has its CatchHandler @ 00f4e954 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ae8,*(undefined8 *)(PTR_PTR_019a2ae8 + 8),
                           "camera model rescaling currently only supported for planar camera models"
                           ,0x48);
      }
      goto LAB_00f4dbc8;
    }
    uVar15 = (int)(dVar22 * (double)(int)local_220);
    iVar21 = (int)(dVar22 * (double)local_21c);
    goto LAB_00f4dc34;
  }
  uVar15 = local_220;
  iVar21 = local_21c;
  if (bVar16) goto LAB_00f4dc34;
LAB_00f4dcdc:
  local_3e0[0] = local_3e0[0] ^ (int)local_3e0[0] >> 0x1f;
  if (0x13 < local_3e0[0]) {
LAB_00f4e934:
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 00f4e934 to 00f4e943 has its CatchHandler @ 00f4e9e8 */
    FUN_00f50888();
  }
  switch(local_3e0[0]) {
  case 0:
                    /* try { // try from 00f4dd18 to 00f4dd1f has its CatchHandler @ 00f4e9e8 */
    __dest = (undefined8 *)FUN_0068b3fc(0x58);
    goto LAB_00f4e21c;
  case 1:
                    /* try { // try from 00f4e214 to 00f4e21b has its CatchHandler @ 00f4e9e8 */
    __dest = (undefined8 *)FUN_0068b3fc(0x58);
    goto LAB_00f4e21c;
  case 2:
                    /* try { // try from 00f4e0e0 to 00f4e0ff has its CatchHandler @ 00f4e9e8 */
    __dest = (undefined8 *)FUN_0068b3fc(0x58);
LAB_00f4e21c:
    uVar11 = (ulong)__dest >> 3 & 1;
    if (((ulong)__dest & 7) != 0) {
      uVar11 = 0xb;
    }
    uVar13 = 0xb - uVar11 & 0xfffffffffffffffe;
    __dest[10] = 0;
    __dest[7] = 0;
    __dest[6] = 0;
    __dest[9] = 0;
    __dest[8] = 0;
    __dest[3] = 0;
    __dest[2] = 0;
    __dest[5] = 0;
    __dest[4] = 0;
    __dest[1] = 0;
    *__dest = 0;
    if (uVar11 != 0) {
      memcpy(__dest,auStack_3d0,uVar11 * 8);
    }
    uVar1 = uVar13 + uVar11;
    if (((ulong)__dest & 7) == 0) {
      uVar20 = uVar1;
      if (uVar13 < 3) {
        uVar20 = uVar11 + 2;
      }
      memcpy(__dest + uVar11,auStack_3d0 + uVar11,(uVar20 + ~uVar11) * 8 + 0x10 & 0xfffffffffffffff0
            );
    }
    puVar19 = __dest + 0xb;
    if (uVar1 < 0xb) {
      uVar20 = (0xb - uVar11) * 8;
      __src = auStack_3d0 + uVar1;
      uVar13 = uVar20 & 0x5555555555555555;
LAB_00f4e6e4:
      __dest_00 = (void *)((long)__dest + uVar13 + uVar11 * 8);
      sVar18 = uVar20 & 8;
LAB_00f4e6f0:
      memcpy(__dest_00,__src,sVar18);
    }
    break;
  case 3:
    __dest = (undefined8 *)FUN_0068b3fc(0x78);
    uVar11 = (ulong)__dest >> 3 & 1;
    if (((ulong)__dest & 7) != 0) {
      uVar11 = 0xf;
    }
    uVar20 = uVar11 ^ 0xf;
    uVar13 = (uVar20 & 0xe) + uVar11;
    __dest[0xe] = 0;
    __dest[0xb] = 0;
    __dest[10] = 0;
    __dest[0xd] = 0;
    __dest[0xc] = 0;
    __dest[7] = 0;
    __dest[6] = 0;
    __dest[9] = 0;
    __dest[8] = 0;
    __dest[3] = 0;
    __dest[2] = 0;
    __dest[5] = 0;
    __dest[4] = 0;
    __dest[1] = 0;
    *__dest = 0;
    if (uVar11 == 0) {
      sVar18 = 0;
LAB_00f4e690:
      uVar1 = uVar13;
      if ((uVar20 & 0xe) < 3) {
        uVar1 = uVar11 + 2;
      }
      memcpy((void *)((long)__dest + sVar18),auStack_3d0 + uVar11,
             (uVar1 + ~uVar11) * 8 + 0x10 & 0xfffffffffffffff0);
    }
    else {
      sVar18 = uVar11 << 3;
      memcpy(__dest,auStack_3d0,sVar18);
      if (1 < uVar20) goto LAB_00f4e690;
    }
    puVar19 = __dest + 0xf;
    if (0xe < uVar13) break;
    uVar20 = uVar20 << 3;
    __src = auStack_3d0 + uVar13;
    uVar13 = uVar20 & 0x70;
    goto LAB_00f4e6e4;
  case 4:
                    /* try { // try from 00f4df78 to 00f4df8b has its CatchHandler @ 00f4e9e8 */
    __dest = (undefined8 *)FUN_0068b3fc(0x40);
    goto LAB_00f4e4e0;
  case 5:
                    /* try { // try from 00f4e2cc to 00f4e2d3 has its CatchHandler @ 00f4e9e8 */
    __dest = (undefined8 *)FUN_0068b3fc(0x40);
    uVar11 = (ulong)__dest >> 3 & 1;
    if (((ulong)__dest & 7) != 0) {
      uVar11 = 8;
    }
    uVar3 = 8 - (int)uVar11;
    uVar13 = (ulong)(uVar3 + ((uVar3 & 0x80) >> 7) >> 1) & 0xff;
    lVar8 = uVar13 * 2;
    __dest[5] = 0;
    __dest[4] = 0;
    __dest[7] = 0;
    __dest[6] = 0;
    __dest[1] = 0;
    *__dest = 0;
    __dest[3] = 0;
    __dest[2] = 0;
    if (uVar11 != 0) {
      memcpy(__dest,auStack_3d0,uVar11 << 3);
    }
    uVar20 = lVar8 + uVar11;
    if (((ulong)__dest & 7) == 0) {
      uVar1 = uVar20;
      if (uVar20 <= (uVar11 | 2)) {
        uVar1 = uVar11 | 2;
      }
      memcpy(__dest + uVar11,auStack_3d0 + uVar11,(uVar1 + ~uVar11) * 8 + 0x10 & 0xfffffffffffffff0)
      ;
    }
    goto joined_r0x00f4e364;
  case 6:
                    /* try { // try from 00f4e42c to 00f4e433 has its CatchHandler @ 00f4e9e8 */
    __dest = (undefined8 *)FUN_0068b3fc(0x48);
    uVar11 = (ulong)__dest >> 3 & 1;
    if (((ulong)__dest & 7) != 0) {
      uVar11 = 9;
    }
    __dest[8] = 0;
    __dest[5] = 0;
    __dest[4] = 0;
    __dest[7] = 0;
    __dest[6] = 0;
    __dest[1] = 0;
    *__dest = 0;
    __dest[3] = 0;
    __dest[2] = 0;
    if (uVar11 != 0) {
      memcpy(__dest,auStack_3d0,uVar11 * 8);
    }
    uVar13 = (9 - uVar11 & 8) + uVar11;
    if (((ulong)__dest & 7) == 0) {
      uVar20 = uVar13;
      if (uVar13 <= (uVar11 | 2)) {
        uVar20 = uVar11 | 2;
      }
      memcpy(__dest + uVar11,auStack_3d0 + uVar11,(uVar20 + ~uVar11) * 8 + 0x10 & 0xfffffffffffffff0
            );
    }
    puVar19 = __dest + 9;
    if (uVar13 < 9) {
      uVar20 = (9 - uVar11) * 8;
      __src = auStack_3d0 + uVar13;
      uVar13 = uVar20 & 0x40;
      goto LAB_00f4e6e4;
    }
    break;
  case 7:
                    /* try { // try from 00f4e16c to 00f4e173 has its CatchHandler @ 00f4e9e8 */
    __dest = (undefined8 *)FUN_0068b3fc(0x68);
    uVar11 = (ulong)__dest >> 3 & 1;
    if (((ulong)__dest & 7) != 0) {
      uVar11 = 0xd;
    }
    __dest[0xc] = 0;
    __dest[9] = 0;
    __dest[8] = 0;
    __dest[0xb] = 0;
    __dest[10] = 0;
    __dest[5] = 0;
    __dest[4] = 0;
    __dest[7] = 0;
    __dest[6] = 0;
    __dest[1] = 0;
    *__dest = 0;
    __dest[3] = 0;
    __dest[2] = 0;
    if (uVar11 != 0) {
      memcpy(__dest,auStack_3d0,uVar11 << 3);
    }
    uVar13 = (0xd - uVar11 & 0xc) + uVar11;
    if (((ulong)__dest & 7) == 0) {
      uVar20 = uVar13;
      if (uVar13 <= (uVar11 | 2)) {
        uVar20 = uVar11 | 2;
      }
      memcpy(__dest + uVar11,auStack_3d0 + uVar11,(uVar20 + ~uVar11) * 8 + 0x10 & 0xfffffffffffffff0
            );
    }
    puVar19 = __dest + 0xd;
    if (uVar13 < 0xd) {
      uVar20 = (0xd - uVar11) * 8;
      __src = auStack_3d0 + uVar13;
      uVar13 = uVar20 & 0x60;
      goto LAB_00f4e6e4;
    }
    break;
  case 8:
                    /* try { // try from 00f4e5a8 to 00f4e5af has its CatchHandler @ 00f4e9e8 */
    __dest = (undefined8 *)FUN_0068b3fc(0x18);
    goto LAB_00f4e5b0;
  case 9:
                    /* try { // try from 00f4e038 to 00f4e03f has its CatchHandler @ 00f4e9e8 */
    __dest = (undefined8 *)FUN_0068b3fc(0x28);
    uVar11 = (ulong)__dest >> 3 & 1;
    if (((ulong)__dest & 7) != 0) {
      uVar11 = 5;
    }
    __dest[4] = 0;
    __dest[1] = 0;
    *__dest = 0;
    __dest[3] = 0;
    __dest[2] = 0;
    if (uVar11 != 0) {
      memcpy(__dest,auStack_3d0,uVar11 * 8);
    }
    uVar13 = (5 - uVar11 & 4) + uVar11;
    if (((ulong)__dest & 7) == 0) {
      uVar20 = uVar13;
      if (uVar13 <= (uVar11 | 2)) {
        uVar20 = uVar11 | 2;
      }
      memcpy(__dest + uVar11,auStack_3d0 + uVar11,(uVar20 + ~uVar11) * 8 + 0x10 & 0xfffffffffffffff0
            );
    }
    puVar19 = __dest + 5;
    if (uVar13 < 5) {
      uVar20 = (5 - uVar11) * 8;
      __src = auStack_3d0 + uVar13;
      uVar13 = uVar20 & 0x20;
      goto LAB_00f4e6e4;
    }
    break;
  case 10:
                    /* try { // try from 00f4e4d8 to 00f4e4df has its CatchHandler @ 00f4e9e8 */
    __dest = (undefined8 *)FUN_0068b3fc(0x40);
LAB_00f4e4e0:
    uVar11 = (ulong)__dest >> 3 & 1;
    if (((ulong)__dest & 7) != 0) {
      uVar11 = 8;
    }
    uVar3 = 8 - (int)uVar11;
    uVar13 = (ulong)(uVar3 + ((uVar3 & 0x80) >> 7) >> 1) & 0xff;
    lVar8 = uVar13 * 2;
    __dest[5] = 0;
    __dest[4] = 0;
    __dest[7] = 0;
    __dest[6] = 0;
    __dest[1] = 0;
    *__dest = 0;
    __dest[3] = 0;
    __dest[2] = 0;
    if (uVar11 != 0) {
      memcpy(__dest,auStack_3d0,uVar11 * 8);
    }
    uVar20 = lVar8 + uVar11;
    if (((ulong)__dest & 7) == 0) {
      uVar1 = uVar20;
      if (uVar20 <= (uVar11 | 2)) {
        uVar1 = uVar11 | 2;
      }
      memcpy(__dest + uVar11,auStack_3d0 + uVar11,(uVar1 + ~uVar11) * 8 + 0x10 & 0xfffffffffffffff0)
      ;
    }
joined_r0x00f4e364:
    puVar19 = __dest + 8;
    if (7 < uVar20) break;
    lVar12 = uVar13 << 4;
    lVar14 = 8;
LAB_00f4e590:
    __src = auStack_3d0 + uVar20;
    __dest_00 = (void *)((long)__dest + lVar12 + uVar11 * 8);
    sVar18 = (lVar14 - (uVar11 + lVar8)) * 8;
    goto LAB_00f4e6f0;
  case 0xb:
                    /* try { // try from 00f4ded0 to 00f4ded7 has its CatchHandler @ 00f4e9e8 */
    __dest = (undefined8 *)FUN_0068b3fc(0x20);
    uVar11 = (ulong)__dest >> 3 & 1;
    if (((ulong)__dest & 7) != 0) {
      uVar11 = 4;
    }
    uVar3 = 4 - (int)uVar11;
    uVar13 = (ulong)(uVar3 + ((uVar3 & 0x80) >> 7) >> 1) & 0xff;
    lVar8 = uVar13 * 2;
    __dest[1] = 0;
    *__dest = 0;
    __dest[3] = 0;
    __dest[2] = 0;
    if (uVar11 != 0) {
      memcpy(__dest,auStack_3d0,uVar11 << 3);
    }
    uVar20 = lVar8 + uVar11;
    if (((ulong)__dest & 7) == 0) {
      uVar1 = uVar20;
      if (uVar20 <= (uVar11 | 2)) {
        uVar1 = uVar11 | 2;
      }
      memcpy(__dest + uVar11,auStack_3d0 + uVar11,(uVar1 + ~uVar11) * 8 + 0x10 & 0xfffffffffffffff0)
      ;
    }
    puVar19 = __dest + 4;
    if (3 < uVar20) break;
    lVar12 = uVar13 << 4;
    lVar14 = 4;
    goto LAB_00f4e590;
  case 0xc:
    __dest = (undefined8 *)FUN_0068b3fc(0x70);
    uVar11 = (ulong)__dest >> 3 & 1;
    if (((ulong)__dest & 7) != 0) {
      uVar11 = 0xe;
    }
    uVar3 = 0xe - (int)uVar11;
    uVar13 = (ulong)(uVar3 + ((uVar3 & 0x80) >> 7) >> 1) & 0xff;
    lVar8 = uVar13 * 2;
    __dest[0xb] = 0;
    __dest[10] = 0;
    __dest[0xd] = 0;
    __dest[0xc] = 0;
    __dest[7] = 0;
    __dest[6] = 0;
    __dest[9] = 0;
    __dest[8] = 0;
    __dest[3] = 0;
    __dest[2] = 0;
    __dest[5] = 0;
    __dest[4] = 0;
    __dest[1] = 0;
    *__dest = 0;
    if (uVar11 != 0) {
      memcpy(__dest,auStack_3d0,uVar11 << 3);
    }
    uVar20 = lVar8 + uVar11;
    if (((ulong)__dest & 7) == 0) {
      uVar1 = uVar20;
      if ((uint)uVar13 < 2) {
        uVar1 = uVar11 + 2;
      }
      memcpy(__dest + uVar11,auStack_3d0 + uVar11,(uVar1 + ~uVar11) * 8 + 0x10 & 0xfffffffffffffff0)
      ;
    }
    puVar19 = __dest + 0xe;
    if (uVar20 < 0xe) {
      lVar12 = uVar13 << 4;
      lVar14 = 0xe;
      goto LAB_00f4e590;
    }
    break;
  case 0xd:
                    /* try { // try from 00f4e370 to 00f4e377 has its CatchHandler @ 00f4e9e8 */
    __dest = (undefined8 *)FUN_0068b3fc(0x60);
    uVar11 = (ulong)__dest >> 3 & 1;
    if (((ulong)__dest & 7) != 0) {
      uVar11 = 0xc;
    }
    uVar3 = 0xc - (int)uVar11;
    uVar13 = (ulong)(uVar3 + ((uVar3 & 0x80) >> 7) >> 1) & 0xff;
    lVar8 = uVar13 * 2;
    __dest[9] = 0;
    __dest[8] = 0;
    __dest[0xb] = 0;
    __dest[10] = 0;
    __dest[5] = 0;
    __dest[4] = 0;
    __dest[7] = 0;
    __dest[6] = 0;
    __dest[1] = 0;
    *__dest = 0;
    __dest[3] = 0;
    __dest[2] = 0;
    if (uVar11 != 0) {
      memcpy(__dest,auStack_3d0,uVar11 * 8);
    }
    uVar20 = lVar8 + uVar11;
    if (((ulong)__dest & 7) == 0) {
      uVar1 = uVar20;
      if (uVar20 <= (uVar11 | 2)) {
        uVar1 = uVar11 | 2;
      }
      memcpy(__dest + uVar11,auStack_3d0 + uVar11,(uVar1 + ~uVar11) * 8 + 0x10 & 0xfffffffffffffff0)
      ;
    }
    puVar19 = __dest + 0xc;
    if (uVar20 < 0xc) {
      lVar14 = 0xc;
      lVar12 = uVar13 << 4;
      goto LAB_00f4e590;
    }
    break;
  case 0xe:
                    /* try { // try from 00f4de00 to 00f4de07 has its CatchHandler @ 00f4e9e8 */
    __dest = (undefined8 *)FUN_0068b3fc(0xd0);
    uVar11 = (ulong)__dest >> 3 & 1;
    if (((ulong)__dest & 7) != 0) {
      uVar11 = 0x1a;
    }
    uVar3 = 0x1a - (int)uVar11;
    uVar13 = (ulong)(uVar3 + ((uVar3 & 0x80) >> 7) >> 1) & 0xff;
    lVar8 = uVar13 * 2;
    __dest[0x17] = 0;
    __dest[0x16] = 0;
    __dest[0x19] = 0;
    __dest[0x18] = 0;
    __dest[0x13] = 0;
    __dest[0x12] = 0;
    __dest[0x15] = 0;
    __dest[0x14] = 0;
    __dest[0xf] = 0;
    __dest[0xe] = 0;
    __dest[0x11] = 0;
    __dest[0x10] = 0;
    __dest[0xb] = 0;
    __dest[10] = 0;
    __dest[0xd] = 0;
    __dest[0xc] = 0;
    __dest[7] = 0;
    __dest[6] = 0;
    __dest[9] = 0;
    __dest[8] = 0;
    __dest[3] = 0;
    __dest[2] = 0;
    __dest[5] = 0;
    __dest[4] = 0;
    __dest[1] = 0;
    *__dest = 0;
    if (uVar11 != 0) {
      memcpy(__dest,auStack_3d0,uVar11 * 8);
    }
    uVar20 = lVar8 + uVar11;
    if (((ulong)__dest & 7) == 0) {
      uVar1 = uVar20;
      if ((uint)uVar13 < 2) {
        uVar1 = uVar11 + 2;
      }
      memcpy(__dest + uVar11,auStack_3d0 + uVar11,(uVar1 + ~uVar11) * 8 + 0x10 & 0xfffffffffffffff0)
      ;
    }
    puVar19 = __dest + 0x1a;
    if (uVar20 < 0x1a) {
      lVar12 = uVar13 << 4;
      lVar14 = 0x1a;
      goto LAB_00f4e590;
    }
    break;
  case 0xf:
    __dest = (undefined8 *)FUN_0068b3fc(0x18);
LAB_00f4e5b0:
    uVar11 = (ulong)__dest >> 3 & 1;
    if (((ulong)__dest & 7) != 0) {
      uVar11 = 3;
    }
    uVar20 = uVar11 ^ 3;
    uVar13 = (uVar20 & 2) + uVar11;
    sVar18 = uVar11 * 8;
    *__dest = 0;
    __dest[1] = 0;
    __dest[2] = 0;
    if (uVar11 == 0) {
      sVar18 = 0;
LAB_00f4e604:
      uVar10 = auStack_3d0[uVar11];
      ((undefined8 *)((long)__dest + sVar18))[1] = auStack_3d0[uVar11 + 1];
      *(undefined8 *)((long)__dest + sVar18) = uVar10;
    }
    else {
      memcpy(__dest,auStack_3d0,sVar18);
      if (1 < uVar20) goto LAB_00f4e604;
    }
    puVar19 = __dest + 3;
    if (2 < uVar13) break;
    uVar20 = uVar20 << 3;
    __src = auStack_3d0 + uVar13;
    uVar13 = uVar20 & 0x10;
    goto LAB_00f4e6e4;
  case 0x10:
                    /* try { // try from 00f4dd84 to 00f4dd8b has its CatchHandler @ 00f4e9e8 */
    __dest = (undefined8 *)FUN_0068b3fc(0xf8);
    uVar11 = (ulong)__dest >> 3 & 1;
    if (((ulong)__dest & 7) != 0) {
      uVar11 = 0x1f;
    }
    uVar20 = uVar11 ^ 0x1f;
    uVar13 = (uVar20 & 0x1e) + uVar11;
    __dest[0x1e] = 0;
    __dest[0x1b] = 0;
    __dest[0x1a] = 0;
    __dest[0x1d] = 0;
    __dest[0x1c] = 0;
    __dest[0x17] = 0;
    __dest[0x16] = 0;
    __dest[0x19] = 0;
    __dest[0x18] = 0;
    __dest[0x13] = 0;
    __dest[0x12] = 0;
    __dest[0x15] = 0;
    __dest[0x14] = 0;
    __dest[0xf] = 0;
    __dest[0xe] = 0;
    __dest[0x11] = 0;
    __dest[0x10] = 0;
    __dest[0xb] = 0;
    __dest[10] = 0;
    __dest[0xd] = 0;
    __dest[0xc] = 0;
    __dest[7] = 0;
    __dest[6] = 0;
    __dest[9] = 0;
    __dest[8] = 0;
    __dest[3] = 0;
    __dest[2] = 0;
    __dest[5] = 0;
    __dest[4] = 0;
    __dest[1] = 0;
    *__dest = 0;
    if (uVar11 == 0) {
      sVar18 = 0;
LAB_00f4e634:
      uVar1 = uVar13;
      if ((uVar20 & 0x1e) < 3) {
        uVar1 = uVar11 + 2;
      }
      memcpy((void *)((long)__dest + sVar18),auStack_3d0 + uVar11,
             (uVar1 + ~uVar11) * 8 + 0x10 & 0xfffffffffffffff0);
    }
    else {
      sVar18 = uVar11 << 3;
      memcpy(__dest,auStack_3d0,sVar18);
      if (1 < uVar20) goto LAB_00f4e634;
    }
    puVar19 = __dest + 0x1f;
    if (uVar13 < 0x1f) {
      uVar20 = uVar20 << 3;
      __src = auStack_3d0 + uVar13;
      uVar13 = uVar20 & 0xf0;
      goto LAB_00f4e6e4;
    }
    break;
  case 0x11:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  case 0x12:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  case 0x13:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  local_7b8 = 0;
  local_7b0 = (long *)0x0;
                    /* try { // try from 00f4e718 to 00f4e72b has its CatchHandler @ 00f4e9b0 */
  local_7a0 = __dest;
  local_798 = puVar19;
  local_790 = puVar19;
  FUN_016bddc8(&local_7a8,uVar17,uVar15 & 0xffff | iVar21 << 0x10,&local_7a0,cVar4 != '\0',
               &local_7b8);
  plVar7 = local_7b0;
  if ((local_7b0 != (long *)0x0) &&
     (lVar8 = FUN_0192a880(0xffffffffffffffff,local_7b0 + 1), lVar8 == 0)) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_01910a4c(plVar7);
  }
  bVar16 = local_7a8 != (long *)0x0;
  if (local_7a8 != (long *)0x0) {
    uVar10 = 0;
    switch(*(uint *)(param_1 + 0x1e0) ^ (int)*(uint *)(param_1 + 0x1e0) >> 0x1f) {
    case 0:
      uVar10 = *(undefined8 *)(param_1 + 0x1e8);
    case 1:
                    /* try { // try from 00f4e790 to 00f4e7b3 has its CatchHandler @ 00f4e9f0 */
      (**(code **)(*local_7a8 + 0xb8))(uVar10);
      *param_5 = param_2;
      param_5[1] = (int)(short)uVar15;
      param_5[2] = (int)(short)iVar21;
      FUN_01772d70(param_1 + 0x140,param_5 + 4,param_5 + 0x16);
      plVar7 = local_7a8;
      local_7a8 = (long *)0x0;
      plVar9 = *(long **)(param_5 + 0x1e);
      *(long **)(param_5 + 0x1e) = plVar7;
      if (plVar9 == (long *)0x0) {
        param_5[0x1c] = param_4;
      }
      else {
        (**(code **)(*plVar9 + 8))();
        plVar7 = local_7a8;
        param_5[0x1c] = param_4;
        local_7a8 = (long *)0x0;
        if (plVar7 != (long *)0x0) {
          (**(code **)(*plVar7 + 8))();
        }
      }
      break;
    default:
                    /* try { // try from 00f4e8bc to 00f4e907 has its CatchHandler @ 00f4e9f4 */
      uVar10 = FUN_00f50880();
    case 0x13:
      uVar10 = FUN_00f50880(uVar10);
    case 0x12:
      uVar10 = FUN_00f50880(uVar10);
    case 0x11:
      uVar10 = FUN_00f50880(uVar10);
    case 0x10:
      uVar10 = FUN_00f50880(uVar10);
    case 0xf:
      uVar10 = FUN_00f50880(uVar10);
    case 0xe:
      uVar10 = FUN_00f50880(uVar10);
    case 0xd:
      uVar10 = FUN_00f50880(uVar10);
    case 0xc:
      uVar10 = FUN_00f50880(uVar10);
    case 0xb:
      uVar10 = FUN_00f50880(uVar10);
    case 10:
      uVar10 = FUN_00f50880(uVar10);
    case 9:
      uVar10 = FUN_00f50880(uVar10);
    case 8:
      uVar10 = FUN_00f50880(uVar10);
    case 7:
      uVar10 = FUN_00f50880(uVar10);
    case 6:
      uVar10 = FUN_00f50880(uVar10);
    case 5:
      uVar10 = FUN_00f50880(uVar10);
    case 4:
      uVar10 = FUN_00f50880(uVar10);
    case 3:
      uVar10 = FUN_00f50880(uVar10);
    case 2:
      FUN_00f50880(uVar10);
      local_770[0] = extraout_w8;
LAB_00f4e908:
      if (local_770[0] != 0x13) {
        if (local_770[0] != 0x12) {
          if (local_770[0] == 0x11) {
                    /* try { // try from 00f4e920 to 00f4e923 has its CatchHandler @ 00f4e958 */
            FUN_00f50880();
switchD_00f4dad8_default:
                    /* try { // try from 00f4e924 to 00f4e933 has its CatchHandler @ 00f4e970 */
            FUN_00f50880();
            goto switchD_00f4dad8_caseD_13;
          }
          goto LAB_00f4e94c;
        }
                    /* try { // try from 00f4e944 to 00f4e94f has its CatchHandler @ 00f4e958 */
        FUN_00f50880();
      }
      FUN_00f50880();
LAB_00f4e94c:
      uVar10 = FUN_00f50880();
                    /* catch() { ... } // from try @ 00f4dd6c with catch @ 00f4e950 */
                    /* catch() { ... } // from try @ 00f4dd18 with catch @ 00f4e9e8
                       catch() { ... } // from try @ 00f4dd84 with catch @ 00f4e9e8
                       catch() { ... } // from try @ 00f4de00 with catch @ 00f4e9e8
                       catch() { ... } // from try @ 00f4ded0 with catch @ 00f4e9e8
                       catch() { ... } // from try @ 00f4df78 with catch @ 00f4e9e8
                       catch() { ... } // from try @ 00f4e038 with catch @ 00f4e9e8
                       catch() { ... } // from try @ 00f4e0e0 with catch @ 00f4e9e8
                       catch() { ... } // from try @ 00f4e16c with catch @ 00f4e9e8
                       catch() { ... } // from try @ 00f4e214 with catch @ 00f4e9e8
                       catch() { ... } // from try @ 00f4e2cc with catch @ 00f4e9e8
                       catch() { ... } // from try @ 00f4e370 with catch @ 00f4e9e8
                       catch() { ... } // from try @ 00f4e42c with catch @ 00f4e9e8
                       catch() { ... } // from try @ 00f4e4d8 with catch @ 00f4e9e8
                       catch() { ... } // from try @ 00f4e5a8 with catch @ 00f4e9e8
                       catch() { ... } // from try @ 00f4e934 with catch @ 00f4e9e8 */
      FUN_00f51cac(auStack_260);
      FUN_00f50a84(local_3e0);
      if ((local_3f8 & 1) != 0) {
        free(local_3e8);
      }
      if ((local_410[0] & 1) != 0) {
        free(local_400);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar10);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar10);
    }
  }
  if (local_7a0 != (undefined8 *)0x0) {
    local_798 = local_7a0;
    free(local_7a0);
  }
LAB_00f4e834:
  FUN_00f51cac(auStack_260);
  FUN_00f50a84(local_3e0);
  if ((local_3f8 & 1) != 0) {
    free(local_3e8);
  }
  if ((local_410[0] & 1) == 0) {
    if (*(long *)(lVar6 + 0x28) != local_78) {
LAB_00f4e8b8:
                    /* WARNING: Subroutine does not return */
      __stack_chk_fail();
    }
  }
  else {
    free(local_400);
    if (*(long *)(lVar6 + 0x28) != local_78) goto LAB_00f4e8b8;
  }
  return bVar16;
}


// ==== 00f4ea6c  FUN_00f4ea6c  size=164

void FUN_00f4ea6c(long param_1,long param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  FUN_01911874();
                    /* try { // try from 00f4ea8c to 00f4ea93 has its CatchHandler @ 00f4eb40 */
  FUN_01911874(param_1 + 0x18,param_2 + 0x18);
                    /* try { // try from 00f4ea9c to 00f4eaa3 has its CatchHandler @ 00f4eb28 */
  FUN_00f50890(param_1 + 0x30,param_2 + 0x30);
  uVar5 = *(undefined8 *)(param_2 + 0x140);
  uVar4 = *(undefined8 *)(param_2 + 0x158);
  uVar2 = *(undefined8 *)(param_2 + 0x150);
  *(undefined8 *)(param_1 + 0x148) = *(undefined8 *)(param_2 + 0x148);
  *(undefined8 *)(param_1 + 0x140) = uVar5;
  *(undefined8 *)(param_1 + 0x158) = uVar4;
  *(undefined8 *)(param_1 + 0x150) = uVar2;
  uVar4 = *(undefined8 *)(param_2 + 0x168);
  uVar2 = *(undefined8 *)(param_2 + 0x160);
  *(undefined8 *)(param_1 + 0x170) = *(undefined8 *)(param_2 + 0x170);
  *(undefined8 *)(param_1 + 0x168) = uVar4;
  *(undefined8 *)(param_1 + 0x160) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x180);
  uVar1 = *(undefined1 *)(param_2 + 0x188);
  *(undefined1 *)(param_1 + 0x18c) = 0;
  *(undefined1 *)(param_1 + 400) = 0;
  *(undefined8 *)(param_1 + 0x180) = uVar2;
  *(undefined1 *)(param_1 + 0x188) = uVar1;
  if (*(char *)(param_2 + 400) != '\0') {
    uVar3 = *(undefined4 *)(param_2 + 0x18c);
    *(undefined1 *)(param_1 + 400) = 1;
    *(undefined4 *)(param_1 + 0x18c) = uVar3;
  }
  uVar2 = *(undefined8 *)(param_2 + 0x1a0);
  *(undefined8 *)(param_1 + 0x1a8) = *(undefined8 *)(param_2 + 0x1a8);
  *(undefined8 *)(param_1 + 0x1a0) = uVar2;
                    /* try { // try from 00f4eafc to 00f4eaff has its CatchHandler @ 00f4eb10 */
  FUN_00f50acc(param_1 + 0x1b0,param_2 + 0x1b0);
  return;
}


// ==== 00f4eb5c  FUN_00f4eb5c  size=1024

undefined4 FUN_00f4eb5c(undefined4 *param_1,long *param_2,undefined8 param_3,byte *param_4)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  undefined8 *local_b8;
  long local_b0;
  long local_a0;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  FUN_019131c0(&local_90,*param_1);
  if ((*param_4 & 1) != 0) {
    free(*(void **)(param_4 + 0x10));
  }
  *(undefined8 *)(param_4 + 0x10) = local_80;
  *(undefined8 *)(param_4 + 8) = uStack_88;
  *(undefined8 *)param_4 = local_90;
  FUN_01912554(param_4 + 0x1c8,param_3);
  FUN_01772e04(&local_90,DAT_00418628,param_1 + 4,param_1 + 0x16);
  *(undefined8 *)(param_4 + 0x148) = uStack_88;
  *(undefined8 *)(param_4 + 0x140) = local_90;
  *(undefined8 *)(param_4 + 0x158) = uStack_78;
  *(undefined8 *)(param_4 + 0x150) = local_80;
  *(undefined8 *)(param_4 + 0x168) = uStack_68;
  *(undefined8 *)(param_4 + 0x160) = local_70;
  *(undefined8 *)(param_4 + 0x170) = local_60;
  iVar2 = (**(code **)(*param_2 + 0x80))(param_2);
  *(int *)(param_4 + 0x1f0) = (int)(short)iVar2;
  *(int *)(param_4 + 500) = iVar2 >> 0x10;
  if ((param_1[1] != (int)(short)iVar2) || (param_1[2] != iVar2 >> 0x10)) {
    if ((PTR_PTR_019a2ae8[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ae8,*(undefined8 *)(PTR_PTR_019a2ae8 + 8),
                         "cameraModel\'s image size does not match parsedCameraInfo\'s stored size. Cannot convert"
                         ,0x56);
    }
    uVar3 = 0;
    goto LAB_00f4ece0;
  }
  (**(code **)(*param_2 + 0x48))(&local_b8,param_2);
                    /* try { // try from 00f4ec44 to 00f4ec4b has its CatchHandler @ 00f4ef94 */
  uVar3 = (**(code **)(*param_2 + 0x20))(param_2);
  switch(uVar3) {
  case 0:
    if (local_b0 == 8) {
      uStack_88 = local_b8[1];
      local_90 = *local_b8;
      uStack_78 = local_b8[3];
      local_80 = local_b8[2];
      uStack_68 = local_b8[5];
      local_70 = local_b8[4];
      uStack_58 = local_b8[7];
      local_60 = local_b8[6];
                    /* try { // try from 00f4ee94 to 00f4ee9b has its CatchHandler @ 00f4ef68 */
      FUN_00f5202c(param_4 + 0x30,&local_90);
    }
    else if (local_b0 == 5) {
      uStack_88 = local_b8[1];
      local_90 = *local_b8;
      uStack_78 = local_b8[3];
      local_80 = local_b8[2];
      local_70 = local_b8[4];
                    /* try { // try from 00f4eeb8 to 00f4eebf has its CatchHandler @ 00f4ef64 */
      FUN_00f51eb4(param_4 + 0x30,&local_90);
    }
    else {
      if (local_b0 != 3) {
        if ((PTR_PTR_019a2ae8[0x10] & 0xf) != 0) {
                    /* try { // try from 00f4ef2c to 00f4ef3f has its CatchHandler @ 00f4ef5c */
          thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ae8,*(undefined8 *)(PTR_PTR_019a2ae8 + 8)
                             ,"Unsupported plannar camera model!",0x21);
        }
        goto LAB_00f4ef40;
      }
      uStack_88 = local_b8[1];
      local_90 = *local_b8;
      local_80 = local_b8[2];
                    /* try { // try from 00f4eca4 to 00f4ecab has its CatchHandler @ 00f4ef6c */
      FUN_00f51d4c(param_4 + 0x30,&local_90);
    }
    break;
  default:
    if ((PTR_PTR_019a2ae8[0x10] & 0xf) != 0) {
                    /* try { // try from 00f4ed78 to 00f4ed8b has its CatchHandler @ 00f4ef78 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ae8,*(undefined8 *)(PTR_PTR_019a2ae8 + 8),
                         "Unsupported camera model!",0x19);
    }
LAB_00f4ef40:
    uVar3 = 0;
    goto joined_r0x00f4ef48;
  case 3:
    uStack_88 = local_b8[1];
    local_90 = *local_b8;
    uStack_78 = local_b8[3];
    local_80 = local_b8[2];
    uStack_68 = local_b8[5];
    local_70 = local_b8[4];
    uStack_58 = local_b8[7];
    local_60 = local_b8[6];
    uStack_48 = local_b8[9];
    local_50 = local_b8[8];
    local_40 = local_b8[10];
                    /* try { // try from 00f4edb8 to 00f4edbf has its CatchHandler @ 00f4ef80 */
    FUN_00f5216c(param_4 + 0x30,&local_90);
    break;
  case 4:
    uStack_88 = local_b8[1];
    local_90 = *local_b8;
    uStack_78 = local_b8[3];
    local_80 = local_b8[2];
    uStack_68 = local_b8[5];
    local_70 = local_b8[4];
    uStack_58 = local_b8[7];
    local_60 = local_b8[6];
    uStack_48 = local_b8[9];
    local_50 = local_b8[8];
    local_40 = local_b8[10];
                    /* try { // try from 00f4ed30 to 00f4ed37 has its CatchHandler @ 00f4ef88 */
    FUN_00f522e4(param_4 + 0x30,&local_90);
    break;
  case 5:
    if (local_b0 == 9) {
      uStack_88 = local_b8[1];
      local_90 = *local_b8;
      uStack_78 = local_b8[3];
      local_80 = local_b8[2];
      uStack_68 = local_b8[5];
      local_70 = local_b8[4];
      uStack_58 = local_b8[7];
      local_60 = local_b8[6];
      local_50 = local_b8[8];
                    /* try { // try from 00f4ee40 to 00f4ee47 has its CatchHandler @ 00f4ef70 */
      FUN_00f525a4(param_4 + 0x30,&local_90);
    }
    else {
      if (local_b0 != 8) {
        if ((PTR_PTR_019a2ae8[0x10] & 0xf) != 0) {
                    /* try { // try from 00f4ee64 to 00f4ee77 has its CatchHandler @ 00f4ef60 */
          thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ae8,*(undefined8 *)(PTR_PTR_019a2ae8 + 8)
                             ,"Unsupported radial tangential camera model!",0x2b);
        }
        goto LAB_00f4ef40;
      }
      uStack_88 = local_b8[1];
      local_90 = *local_b8;
      uStack_78 = local_b8[3];
      local_80 = local_b8[2];
      uStack_68 = local_b8[5];
      local_70 = local_b8[4];
      uStack_58 = local_b8[7];
      local_60 = local_b8[6];
                    /* try { // try from 00f4edf0 to 00f4edf7 has its CatchHandler @ 00f4ef74 */
      FUN_00f52464(param_4 + 0x30,&local_90);
    }
    break;
  case 6:
    uStack_88 = local_b8[1];
    local_90 = *local_b8;
    uStack_78 = local_b8[3];
    local_80 = local_b8[2];
    uStack_68 = local_b8[5];
    local_70 = local_b8[4];
    uStack_58 = local_b8[7];
    local_60 = local_b8[6];
                    /* try { // try from 00f4ee14 to 00f4ee1b has its CatchHandler @ 00f4ef7c */
    FUN_00f526fc(param_4 + 0x30,&local_90);
    break;
  case 7:
    uStack_88 = local_b8[1];
    local_90 = *local_b8;
    local_80 = local_b8[2];
                    /* try { // try from 00f4ed54 to 00f4ed5b has its CatchHandler @ 00f4ef84 */
    FUN_00f5284c(param_4 + 0x30,&local_90);
  }
                    /* try { // try from 00f4eec8 to 00f4eecf has its CatchHandler @ 00f4ef94 */
  uVar4 = (**(code **)(*param_2 + 0x78))(param_2);
  if ((uVar4 & 1) == 0) {
                    /* try { // try from 00f4eefc to 00f4ef03 has its CatchHandler @ 00f4ef8c */
    FUN_00f52b34(param_4 + 0x1e0,&local_90);
  }
  else {
                    /* try { // try from 00f4eedc to 00f4eef3 has its CatchHandler @ 00f4ef90 */
    local_90 = (**(code **)(*param_2 + 0xb0))(param_2);
    FUN_00f529bc(param_4 + 0x1e0,&local_90);
  }
  uVar3 = 1;
joined_r0x00f4ef48:
  if (local_a0 != 0) {
    free(*(void **)(local_a0 + -8));
  }
LAB_00f4ece0:
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return uVar3;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


