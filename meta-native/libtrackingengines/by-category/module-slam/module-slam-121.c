// module-slam part 121 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00c3fec8  FUN_00c3fec8  [none]
//   00c40a48  FUN_00c40a48  [none]
//   00c419f0  FUN_00c419f0  [none]
//   00c41b74  FUN_00c41b74  [none]
//   00c41ed0  FUN_00c41ed0  [none]
//   00c4201c  FUN_00c4201c  [none]
//   00c421c0  FUN_00c421c0  [none]
//   00c42380  FUN_00c42380  [none]
//   00c42504  FUN_00c42504  [none]
//   00c428a4  FUN_00c428a4  [none]
//   00c43178  FUN_00c43178  [none]
//   00c43fe4  FUN_00c43fe4  [none]
//   00c44aac  FUN_00c44aac  [none]
//   00c45dcc  FUN_00c45dcc  [none]
//   00c46a6c  FUN_00c46a6c  [none]
//   00c46f14  FUN_00c46f14  [none]
//   00c4706c  FUN_00c4706c  [none]
//   00c47184  FUN_00c47184  [none]
//   00c473c4  FUN_00c473c4  [none]
//   00c475f4  FUN_00c475f4  [none]
//   00c4776c  FUN_00c4776c  [none]
//   00c479d0  FUN_00c479d0  [none]
//   00c47ae4  FUN_00c47ae4  [none]
//   00c47b74  FUN_00c47b74  [none]
//   00c47e0c  FUN_00c47e0c  [none]
//   00c48018  FUN_00c48018  [none]
//   00c48130  FUN_00c48130  [none]
//   00c4820c  FUN_00c4820c  [none]
//   00c482ec  FUN_00c482ec  [none]
//   00c4839c  FUN_00c4839c  [none]

// ==== 00c3fec8  FUN_00c3fec8  size=2868

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_00c3fec8(float param_1,long param_2,long *param_3,ulong param_4,uint param_5,uint param_6)

{
  long *plVar1;
  int iVar2;
  long ******pppppplVar3;
  long lVar4;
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
  long *****ppppplVar16;
  float *pfVar17;
  undefined *puVar18;
  bool bVar19;
  bool bVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  long ******pppppplVar25;
  undefined1 (*pauVar26) [16];
  long lVar27;
  long *******ppppppplVar28;
  long *******ppppppplVar29;
  long lVar30;
  long *******ppppppplVar31;
  long *******ppppppplVar32;
  int *piVar33;
  long lVar34;
  float *pfVar35;
  float *pfVar36;
  int *piVar37;
  float fVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined1 auVar41 [16];
  undefined8 uVar42;
  undefined8 uVar43;
  undefined8 uVar44;
  float fVar45;
  float fVar46;
  float fVar48;
  double dVar47;
  float fVar49;
  float fVar50;
  float fVar51;
  undefined1 auVar52 [16];
  undefined1 auVar53 [16];
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  double dVar59;
  undefined1 auVar60 [16];
  float fVar61;
  float fVar62;
  float fVar63;
  int local_128;
  int iStack_124;
  float *local_120;
  float *local_118;
  long local_110;
  long *******local_100;
  long *******local_f8;
  long local_f0;
  int local_e8;
  int iStack_e4;
  float local_e0;
  undefined8 local_dc;
  long ******local_d0;
  long ******pppppplStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  float local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  float local_90;
  float fStack_8c;
  float fStack_88;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  local_f8 = (long *******)0x0;
  local_f0 = 0;
  pfVar36 = (float *)*param_3;
  pfVar35 = (float *)param_3[1];
  ppppppplVar31 = (long *******)&local_f8;
  ppppppplVar32 = (long *******)&local_f8;
  local_118 = pfVar36;
  local_100 = (long *******)&local_f8;
  if (pfVar36 != pfVar35) {
LAB_00c3ffb0:
    do {
      pppppplVar25 = *ppppppplVar31;
      ppppppplVar28 = ppppppplVar31;
      pfVar17 = pfVar36;
      while( true ) {
        if (pppppplVar25 == (long ******)0x0) {
                    /* try { // try from 00c3ffb8 to 00c3ffc3 has its CatchHandler @ 00c40a08 */
          pppppplVar25 = (long ******)FUN_0068b3fc(0x38);
          ppppplVar16 = *(long ******)(pfVar17 + 4);
          pppppplVar25[5] = *(long ******)(pfVar17 + 6);
          pppppplVar25[4] = ppppplVar16;
          fVar38 = *pfVar17;
          *pppppplVar25 = (long *****)0x0;
          pppppplVar25[1] = (long *****)0x0;
          pppppplVar25[2] = (long *****)ppppppplVar32;
          *(float *)(pppppplVar25 + 6) = fVar38;
          *ppppppplVar28 = pppppplVar25;
          if ((long *******)*local_100 != (long *******)0x0) {
            pppppplVar25 = *ppppppplVar28;
            local_100 = (long *******)*local_100;
          }
          FUN_0068b434(local_f8,pppppplVar25);
          local_f0 = local_f0 + 1;
        }
        pfVar36 = pfVar17 + 0x10;
        if (pfVar36 == pfVar35) {
          pfVar36 = (float *)*param_3;
          local_118 = (float *)param_3[1];
          goto LAB_00c40040;
        }
        ppppppplVar31 = (long *******)&local_f8;
        ppppppplVar32 = (long *******)&local_f8;
        if (local_f8 == (long *******)0x0) break;
        pppppplVar25 = *(long *******)(pfVar17 + 0x14);
        ppppppplVar29 = local_f8;
        do {
          while( true ) {
            ppppppplVar28 = ppppppplVar29;
            pppppplVar3 = ppppppplVar28[4];
            bVar19 = *(long *******)(pfVar17 + 0x16) < ppppppplVar28[5];
            if (pppppplVar25 != pppppplVar3) {
              bVar19 = pppppplVar25 < pppppplVar3;
            }
            ppppppplVar32 = ppppppplVar28;
            if (bVar19) break;
            bVar19 = ppppppplVar28[5] < *(long *******)(pfVar17 + 0x16);
            if (pppppplVar25 != pppppplVar3) {
              bVar19 = pppppplVar3 < pppppplVar25;
            }
            if (!bVar19) goto LAB_00c3ffb0;
            ppppppplVar31 = ppppppplVar28 + 1;
            ppppppplVar29 = (long *******)*ppppppplVar31;
            if ((long *******)*ppppppplVar31 == (long *******)0x0) goto LAB_00c3ffb0;
          }
          ppppppplVar31 = ppppppplVar28;
          ppppppplVar29 = (long *******)*ppppppplVar28;
        } while ((long *******)*ppppppplVar28 != (long *******)0x0);
        pppppplVar25 = *ppppppplVar28;
        pfVar17 = pfVar36;
      }
    } while( true );
  }
LAB_00c40040:
  local_110 = param_3[2];
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  local_120 = pfVar36;
  if (0x40 < (long)local_118 - (long)pfVar36) {
    lVar34 = (long)local_118 - (long)pfVar36 >> 6;
    lVar27 = lVar34 + -1;
    if (-1 < lVar34 + -2) {
      lVar27 = lVar34 + -2;
    }
    lVar30 = (lVar27 >> 1) + 1;
    pfVar35 = pfVar36 + (lVar27 >> 1) * 0x10;
    do {
      FUN_00c419f0(pfVar36,lVar34,pfVar35);
      lVar30 = lVar30 + -1;
      pfVar35 = pfVar35 + -0x10;
    } while (0 < lVar30);
  }
  pfVar35 = local_118;
  pfVar36 = local_118;
  if (local_120 != local_118) {
    plVar1 = (long *)(param_2 + 0x2b0);
    pauVar26 = (undefined1 (*) [16])((ulong)&local_a0 | 4);
    do {
      local_e0 = *local_120;
      local_dc = *(undefined8 *)(local_120 + 1);
      local_d0 = *(long *******)(local_120 + 4);
      pppppplStack_c8 = *(long *******)(local_120 + 6);
      uStack_b8 = SUB168(*(undefined1 (*) [16])(local_120 + 8),8);
      local_c0 = SUB168(*(undefined1 (*) [16])(local_120 + 8),0);
      local_a8 = local_120[0xe];
      local_b0 = *(undefined8 *)(local_120 + 0xc);
      if (0x40 < (long)local_118 - (long)local_120) {
        uVar39 = *(undefined8 *)(local_120 + 1);
        local_120[1] = -NAN;
        local_120[2] = -NAN;
        uVar40 = *(undefined8 *)(local_120 + 4);
        fVar38 = *local_120;
        *(undefined8 *)(*pauVar26 + 8) = *(undefined8 *)(local_120 + 6);
        *(undefined8 *)*pauVar26 = uVar40;
        uVar43 = *(undefined8 *)(local_120 + 10);
        uVar42 = *(undefined8 *)(local_120 + 8);
        uVar44 = *(undefined8 *)(local_120 + 0xc);
        fVar45 = local_120[0xe];
        *local_120 = local_118[-0x10];
        local_120[1] = local_118[-0xf];
        local_120[2] = local_118[-0xe];
        uVar40 = *(undefined8 *)(local_118 + -0xc);
        *(undefined8 *)(local_120 + 6) = *(undefined8 *)(local_118 + -10);
        *(undefined8 *)(local_120 + 4) = uVar40;
        uVar40 = *(undefined8 *)(local_118 + -8);
        *(undefined8 *)(local_120 + 10) = *(undefined8 *)(local_118 + -6);
        *(undefined8 *)(local_120 + 8) = uVar40;
        local_120[0xc] = local_118[-4];
        local_120[0xd] = local_118[-3];
        local_120[0xe] = local_118[-2];
        local_118[-0x10] = fVar38;
        *(undefined8 *)(local_118 + -0xf) = uVar39;
        auVar60 = *pauVar26;
        *(undefined8 *)(local_118 + -4) = uVar44;
        local_118[-2] = fVar45;
        *(long *)(local_118 + -10) = auVar60._8_8_;
        *(long *)(local_118 + -0xc) = auVar60._0_8_;
        *(undefined8 *)(local_118 + -6) = uVar43;
        *(undefined8 *)(local_118 + -8) = uVar42;
        FUN_00c419f0(local_120,((ulong)((long)local_118 - (long)local_120) >> 6) - 1,local_120);
      }
      local_118 = local_118 + -0x10;
      ppppppplVar32 = (long *******)&local_f8;
      ppppppplVar31 = local_f8;
      if (local_f8 == (long *******)0x0) {
LAB_00c40268:
        pfVar36 = (float *)param_3[1];
        if (pfVar36 == (float *)param_3[2]) {
                    /* try { // try from 00c402b4 to 00c402bf has its CatchHandler @ 00c40a00 */
          FUN_00c41ed0(param_3,&local_e0);
        }
        else {
          *pfVar36 = local_e0;
          *(undefined8 *)(pfVar36 + 1) = local_dc;
          *(long *******)(pfVar36 + 6) = pppppplStack_c8;
          *(long *******)(pfVar36 + 4) = local_d0;
          *(undefined8 *)(pfVar36 + 10) = uStack_b8;
          *(undefined8 *)(pfVar36 + 8) = local_c0;
          pfVar36[0xe] = local_a8;
          *(undefined8 *)(pfVar36 + 0xc) = local_b0;
          param_3[1] = (long)(pfVar36 + 0x10);
        }
        pfVar35 = local_120;
        pfVar36 = local_118;
        if ((param_1 <= local_e0) ||
           (pfVar35 = local_120, param_4 <= (ulong)(param_3[1] - *param_3 >> 6))) break;
        if ((int)local_dc != -1) {
                    /* try { // try from 00c402f4 to 00c402ff has its CatchHandler @ 00c40a04 */
          iVar21 = (**(code **)(*plVar1 + 0x30))(plVar1,(ulong)&local_e0 | 4);
          if ((param_5 & 1) != 0) {
            iVar24 = *(int *)(*(long *)(param_2 + 0x360) + (long)iVar21 * 0xc0 + 0x80);
            if (iVar24 != -1) {
              lVar27 = *(long *)(param_2 + 0x360) + (long)iVar21 * 0xc0;
              fVar46 = -(float)*(undefined8 *)(lVar27 + 0x60);
              fVar48 = -(float)((ulong)*(undefined8 *)(lVar27 + 0x60) >> 0x20);
              fVar50 = -*(float *)(lVar27 + 0x68);
              fVar49 = *(float *)(lVar27 + 0x6c);
              fVar55 = (float)*(undefined8 *)(lVar27 + 0x74);
              fVar62 = (float)((ulong)*(undefined8 *)(lVar27 + 0x74) >> 0x20);
              fVar45 = *(float *)(lVar27 + 0x70);
              fVar38 = fVar46 * fVar46;
              fVar56 = fVar48 * fVar48;
              auVar60._4_4_ = fVar56;
              auVar60._0_4_ = fVar38;
              auVar60._8_4_ = fVar50 * fVar50;
              auVar60._12_4_ = fVar49 * fVar49;
              auVar9._4_4_ = fVar56;
              auVar9._0_4_ = fVar38;
              auVar9._8_4_ = fVar50 * fVar50;
              auVar9._12_4_ = fVar49 * fVar49;
              auVar60 = NEON_ext(auVar60,auVar9,8,1);
              fVar38 = SQRT(fVar38 + fVar56 + auVar60._0_4_ + auVar60._4_4_);
              fVar46 = fVar46 / fVar38;
              fVar48 = fVar48 / fVar38;
              fVar50 = fVar50 / fVar38;
              fVar49 = fVar49 / fVar38;
              auVar10._4_4_ = fVar48;
              auVar10._0_4_ = fVar46;
              auVar10._8_4_ = fVar50;
              auVar10._12_4_ = fVar49;
              auVar11._4_4_ = fVar48;
              auVar11._0_4_ = fVar46;
              auVar11._8_4_ = fVar50;
              auVar11._12_4_ = fVar49;
              auVar60 = NEON_ext(auVar10,auVar11,8,1);
              fVar56 = auVar60._0_4_;
              auVar12._4_4_ = fVar48;
              auVar12._0_4_ = fVar46;
              auVar12._8_4_ = fVar50;
              auVar12._12_4_ = fVar49;
              auVar13._4_4_ = fVar48;
              auVar13._0_4_ = fVar46;
              auVar13._8_4_ = fVar50;
              auVar13._12_4_ = fVar49;
              auVar60 = NEON_ext(auVar12,auVar13,4,1);
              dVar59 = (double)CONCAT44(fVar62 * fVar46,fVar55 * fVar56) -
                       (double)CONCAT44(fVar45 * auVar60._4_4_,fVar62 * auVar60._0_4_);
              dVar47 = (double)CONCAT44(local_c0._4_4_ * fVar49 + fVar48 * uStack_b8._4_4_ +
                                        fVar46 * (float)uStack_b8,
                                        (float)local_c0 * fVar49 + fVar46 * uStack_b8._4_4_ +
                                        fVar56 * local_c0._4_4_) -
                       (double)CONCAT44(auVar60._4_4_ * (float)local_c0,
                                        auVar60._0_4_ * (float)uStack_b8);
              fVar61 = fVar45 * fVar48 - fVar55 * fVar46;
              fVar61 = fVar61 + fVar61;
              fVar51 = ((float)uStack_b8 * fVar49 + uStack_b8._4_4_ * fVar50 +
                       fVar48 * (float)local_c0) - fVar46 * local_c0._4_4_;
              fVar58 = SUB84(dVar59,0);
              fVar38 = (float)((ulong)dVar59 >> 0x20);
              fVar58 = fVar58 + fVar58;
              fVar38 = fVar38 + fVar38;
              dVar59 = (double)CONCAT44(fVar46 * fVar38,fVar56 * fVar58) -
                       (double)CONCAT44(fVar48 * fVar58,fVar46 * fVar61);
              fVar63 = ((uStack_b8._4_4_ * fVar49 - fVar46 * (float)local_c0) -
                       fVar48 * local_c0._4_4_) - (float)uStack_b8 * fVar50;
              fVar46 = SUB84(dVar47,0);
              fVar54 = fVar46 * fVar46;
              fVar56 = (float)((ulong)dVar47 >> 0x20);
              fVar57 = fVar56 * fVar56;
              fVar50 = (fVar49 * fVar58 - fVar45) + (fVar61 * fVar48 - fVar50 * fVar38);
              auVar14._4_4_ = fVar57;
              auVar14._0_4_ = fVar54;
              auVar14._8_4_ = fVar51 * fVar51;
              auVar14._12_4_ = fVar63 * fVar63;
              auVar15._4_4_ = fVar57;
              auVar15._0_4_ = fVar54;
              auVar15._8_4_ = fVar51 * fVar51;
              auVar15._12_4_ = fVar63 * fVar63;
              auVar60 = NEON_ext(auVar14,auVar15,8,1);
              fVar38 = SUB84(dVar59,0) + -fVar55 + fVar38 * fVar49;
              fVar45 = (float)((ulong)dVar59 >> 0x20) + -fVar62 + fVar61 * fVar49;
              dVar59 = (double)CONCAT44((float)local_c0 * fVar38,fVar50 * (float)uStack_b8) -
                       (double)CONCAT44(local_c0._4_4_ * fVar50,(float)local_c0 * fVar45);
              fVar48 = SUB84(dVar59,0);
              fVar49 = (float)((ulong)dVar59 >> 0x20);
              fVar62 = SQRT(fVar54 + fVar57 + auVar60._0_4_ + auVar60._4_4_);
              fVar55 = local_c0._4_4_ * fVar45 - (float)uStack_b8 * fVar38;
              fVar55 = fVar55 + fVar55;
              fVar48 = fVar48 + fVar48;
              fVar49 = fVar49 + fVar49;
              local_a0 = CONCAT44(fVar56 / fVar62,fVar46 / fVar62);
              uStack_98 = CONCAT44(fVar63 / fVar62,fVar51 / fVar62);
              iStack_e4 = *(int *)(lVar27 + 0x84);
              dVar59 = (double)CONCAT44((float)local_c0 * fVar48,(float)uStack_b8 * fVar55) -
                       (double)CONCAT44(local_c0._4_4_ * fVar55,(float)local_c0 * fVar49);
              local_90 = (float)local_b0 +
                         uStack_b8._4_4_ + fVar55 * fVar50 +
                         (local_c0._4_4_ * fVar49 - (float)uStack_b8 * fVar48);
              fStack_8c = local_b0._4_4_ + fVar38 + fVar48 * uStack_b8._4_4_ + SUB84(dVar59,0);
              fStack_88 = local_a8 +
                          fVar45 + fVar49 * uStack_b8._4_4_ + (float)((ulong)dVar59 >> 0x20);
                    /* try { // try from 00c404d8 to 00c404eb has its CatchHandler @ 00c409fc */
              local_e8 = iVar24;
              FUN_00c41b74(&local_100,&local_120,&local_e8,lVar27 + 0x50,&local_a0);
            }
          }
          piVar37 = (int *)PTR_DAT_0199afb8;
          if ((param_6 & 1) != 0) {
            lVar27 = *(long *)(param_2 + 0x360);
            if (((*PTR_DAT_0199afb0 & 1) == 0) &&
               (iVar24 = FUN_0192134c(PTR_DAT_0199afb0), iVar24 != 0)) {
              *(undefined8 *)piVar37 = 0xffffffffffffffff;
              FUN_01921464(PTR_DAT_0199afb0);
            }
            piVar33 = (int *)(lVar27 + (long)iVar21 * 0xc0 + 0x94);
            while( true ) {
              iVar24 = *piVar33;
              iVar2 = piVar33[1];
              if ((iVar24 == *piVar37) && (iVar2 == piVar37[1])) break;
              local_128 = iVar24;
              iStack_124 = iVar2;
              if (iVar24 != -1) {
                    /* try { // try from 00c40570 to 00c4057b has its CatchHandler @ 00c40a10 */
                iVar22 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_128);
                lVar27 = *(long *)(param_2 + 0x360);
                    /* try { // try from 00c4058c to 00c406eb has its CatchHandler @ 00c40a1c */
                iVar23 = (**(code **)(*plVar1 + 0x30))(plVar1,&local_128);
                lVar27 = lVar27 + (long)iVar22 * 0xc0;
                fVar38 = (float)*(undefined8 *)(lVar27 + 0x60);
                fVar45 = (float)((ulong)*(undefined8 *)(lVar27 + 0x60) >> 0x20);
                fVar50 = *(float *)(lVar27 + 0x68);
                fVar55 = *(float *)(lVar27 + 0x6c);
                fVar56 = *(float *)(lVar27 + 0x78);
                dVar47 = (double)CONCAT44(fVar45 * uStack_b8._4_4_ + local_c0._4_4_ * fVar55 +
                                          (float)uStack_b8 * fVar38,
                                          fVar38 * uStack_b8._4_4_ + (float)local_c0 * fVar55 +
                                          local_c0._4_4_ * fVar50) -
                         (double)CONCAT44((float)local_c0 * fVar50,fVar45 * (float)uStack_b8);
                fVar48 = (float)((ulong)*(undefined8 *)(lVar27 + 0x70) >> 0x20);
                fVar46 = (float)*(undefined8 *)(lVar27 + 0x70);
                fVar62 = (float)local_c0 * fVar48 - fVar46 * local_c0._4_4_;
                dVar59 = (double)CONCAT44(fVar46 * (float)uStack_b8,fVar56 * local_c0._4_4_) -
                         (double)CONCAT44(fVar56 * (float)local_c0,fVar48 * (float)uStack_b8);
                fVar49 = (uStack_b8._4_4_ * fVar50 + fVar55 * (float)uStack_b8 +
                         (float)local_c0 * fVar45) - fVar38 * local_c0._4_4_;
                fVar51 = ((uStack_b8._4_4_ * fVar55 - (float)local_c0 * fVar38) -
                         local_c0._4_4_ * fVar45) - fVar50 * (float)uStack_b8;
                fVar62 = fVar62 + fVar62;
                fVar55 = SUB84(dVar59,0);
                fVar38 = (float)((ulong)dVar59 >> 0x20);
                fVar55 = fVar55 + fVar55;
                fVar38 = fVar38 + fVar38;
                fVar54 = SUB84(dVar47,0);
                fVar45 = fVar54 * fVar54;
                fVar57 = (float)((ulong)dVar47 >> 0x20);
                fVar50 = fVar57 * fVar57;
                dVar59 = (double)CONCAT44((float)uStack_b8 * fVar55,local_c0._4_4_ * fVar62) -
                         (double)CONCAT44((float)local_c0 * fVar62,(float)uStack_b8 * fVar38);
                auVar7._4_4_ = fVar50;
                auVar7._0_4_ = fVar45;
                auVar7._8_4_ = fVar49 * fVar49;
                auVar7._12_4_ = fVar51 * fVar51;
                auVar8._4_4_ = fVar50;
                auVar8._0_4_ = fVar45;
                auVar8._8_4_ = fVar49 * fVar49;
                auVar8._12_4_ = fVar51 * fVar51;
                auVar60 = NEON_ext(auVar7,auVar8,8,1);
                fVar45 = SQRT(fVar45 + fVar50 + auVar60._0_4_ + auVar60._4_4_);
                fStack_88 = uStack_b8._4_4_ + fVar62 * fVar56 +
                            ((float)local_c0 * fVar38 - local_c0._4_4_ * fVar55) + local_a8;
                local_90 = (float)local_b0 + fVar46 + fVar55 * uStack_b8._4_4_ + SUB84(dVar59,0);
                fStack_8c = local_b0._4_4_ +
                            fVar48 + fVar38 * uStack_b8._4_4_ + (float)((ulong)dVar59 >> 0x20);
                auVar41._0_8_ = CONCAT44(fVar57 / fVar45,fVar54 / fVar45);
                auVar41._8_4_ = fVar49 / fVar45;
                auVar41._12_4_ = fVar51 / fVar45;
                uStack_98 = auVar41._8_8_;
                local_e8 = iVar24;
                iStack_e4 = iVar2;
                local_a0 = auVar41._0_8_;
                FUN_00c41b74(&local_100,&local_120,&local_e8,
                             *(long *)(param_2 + 0x360) + (long)iVar23 * 0xc0,&local_a0);
                piVar37 = (int *)PTR_DAT_0199afb8;
              }
              piVar33 = (int *)(*(long *)(param_2 + 0x308) + (long)*piVar33 * 8);
            }
          }
          lVar27 = *(long *)(param_2 + 0x360);
          if (((*PTR_DAT_0199b518 & 1) == 0) &&
             (iVar24 = FUN_0192134c(PTR_DAT_0199b518), iVar24 != 0)) {
            *(undefined4 *)PTR_DAT_0199b510 = 0xffffffff;
            FUN_01921464(PTR_DAT_0199b518);
          }
          puVar18 = PTR_DAT_0199b510;
          piVar37 = (int *)(lVar27 + (long)iVar21 * 0xc0 + 0x40);
          iVar21 = *piVar37;
          if (iVar21 != *(int *)PTR_DAT_0199b510) {
            do {
                    /* try { // try from 00c4075c to 00c40767 has its CatchHandler @ 00c40a18 */
              local_128 = iVar21;
              iVar21 = (**(code **)(*(long *)(param_2 + 0x380) + 0x30))
                                 ((long *)(param_2 + 0x380),&local_128);
              lVar27 = *(long *)(param_2 + 0x3d8) + (long)iVar21 * 0x40;
              if (*(int *)(lVar27 + 0x30) != -1) {
                fVar56 = -(float)*(undefined8 *)(lVar27 + 0x10);
                fVar49 = -(float)((ulong)*(undefined8 *)(lVar27 + 0x10) >> 0x20);
                fVar38 = -*(float *)(lVar27 + 0x18);
                fVar50 = *(float *)(lVar27 + 0x1c);
                fVar45 = *(float *)(lVar27 + 0x20);
                fVar46 = fVar56 * fVar56;
                fVar48 = fVar49 * fVar49;
                auVar5._4_4_ = fVar48;
                auVar5._0_4_ = fVar46;
                auVar5._8_4_ = fVar38 * fVar38;
                auVar5._12_4_ = fVar50 * fVar50;
                auVar6._4_4_ = fVar48;
                auVar6._0_4_ = fVar46;
                auVar6._8_4_ = fVar38 * fVar38;
                auVar6._12_4_ = fVar50 * fVar50;
                auVar60 = NEON_ext(auVar5,auVar6,8,1);
                fVar46 = SQRT(fVar46 + fVar48 + auVar60._0_4_ + auVar60._4_4_);
                auVar52._0_4_ = fVar56 / fVar46;
                auVar52._4_4_ = fVar49 / fVar46;
                auVar52._8_4_ = fVar38 / fVar46;
                auVar52._12_4_ = fVar50 / fVar46;
                auVar60 = NEON_ext(auVar52,auVar52,8,1);
                fVar50 = auVar60._0_4_;
                fVar48 = (float)((ulong)*(undefined8 *)(lVar27 + 0x24) >> 0x20);
                auVar60 = NEON_ext(auVar52,auVar52,4,1);
                fVar46 = (float)*(undefined8 *)(lVar27 + 0x24);
                dVar47 = (double)CONCAT44(fVar48 * auVar52._0_4_,fVar46 * fVar50) -
                         (double)CONCAT44(fVar45 * auVar60._4_4_,fVar48 * auVar60._0_4_);
                dVar59 = (double)CONCAT44(local_c0._4_4_ * auVar52._12_4_ +
                                          auVar52._4_4_ * uStack_b8._4_4_ +
                                          auVar52._0_4_ * (float)uStack_b8,
                                          (float)local_c0 * auVar52._12_4_ +
                                          auVar52._0_4_ * uStack_b8._4_4_ + fVar50 * local_c0._4_4_)
                         - (double)CONCAT44(auVar60._4_4_ * (float)local_c0,
                                            auVar60._0_4_ * (float)uStack_b8);
                fVar56 = SUB84(dVar59,0);
                fVar49 = (float)((ulong)dVar59 >> 0x20);
                fVar54 = fVar45 * auVar52._4_4_ - fVar46 * auVar52._0_4_;
                fVar54 = fVar54 + fVar54;
                fVar62 = ((float)uStack_b8 * auVar52._12_4_ + uStack_b8._4_4_ * auVar52._8_4_ +
                         auVar52._4_4_ * (float)local_c0) - auVar52._0_4_ * local_c0._4_4_;
                fVar55 = SUB84(dVar47,0);
                fVar38 = (float)((ulong)dVar47 >> 0x20);
                fVar55 = fVar55 + fVar55;
                fVar38 = fVar38 + fVar38;
                dVar59 = (double)CONCAT44(auVar52._0_4_ * fVar38,fVar50 * fVar55) -
                         (double)CONCAT44(auVar52._4_4_ * fVar55,auVar52._0_4_ * fVar54);
                fVar50 = ((uStack_b8._4_4_ * auVar52._12_4_ - auVar52._0_4_ * (float)local_c0) -
                         auVar52._4_4_ * local_c0._4_4_) - (float)uStack_b8 * auVar52._8_4_;
                auVar53._0_4_ = fVar56 * fVar56;
                auVar53._4_4_ = fVar49 * fVar49;
                auVar53._8_4_ = fVar62 * fVar62;
                auVar53._12_4_ = fVar50 * fVar50;
                fVar51 = (auVar52._12_4_ * fVar55 - fVar45) +
                         (fVar54 * auVar52._4_4_ - auVar52._8_4_ * fVar38);
                auVar60 = NEON_ext(auVar53,auVar53,8,1);
                fVar45 = SUB84(dVar59,0) + -fVar46 + fVar38 * auVar52._12_4_;
                fVar46 = (float)((ulong)dVar59 >> 0x20) + -fVar48 + fVar54 * auVar52._12_4_;
                dVar59 = (double)CONCAT44((float)local_c0 * fVar45,fVar51 * (float)uStack_b8) -
                         (double)CONCAT44(local_c0._4_4_ * fVar51,(float)local_c0 * fVar46);
                fVar54 = SQRT(auVar53._0_4_ + auVar53._4_4_ + auVar60._0_4_ + auVar60._4_4_);
                fVar55 = local_c0._4_4_ * fVar46 - (float)uStack_b8 * fVar45;
                fVar55 = fVar55 + fVar55;
                fVar48 = SUB84(dVar59,0);
                fVar38 = (float)((ulong)dVar59 >> 0x20);
                fVar48 = fVar48 + fVar48;
                fVar38 = fVar38 + fVar38;
                iStack_e4 = *(int *)(lVar27 + 0x34);
                dVar59 = (double)CONCAT44((float)local_c0 * fVar48,(float)uStack_b8 * fVar55) -
                         (double)CONCAT44(local_c0._4_4_ * fVar55,(float)local_c0 * fVar38);
                local_90 = (float)local_b0 +
                           uStack_b8._4_4_ + fVar55 * fVar51 +
                           (local_c0._4_4_ * fVar38 - (float)uStack_b8 * fVar48);
                fStack_8c = local_b0._4_4_ + fVar45 + fVar48 * uStack_b8._4_4_ + SUB84(dVar59,0);
                fStack_88 = local_a8 +
                            fVar46 + fVar38 * uStack_b8._4_4_ + (float)((ulong)dVar59 >> 0x20);
                uStack_98 = CONCAT44(fVar50 / fVar54,fVar62 / fVar54);
                local_a0 = CONCAT44(fVar49 / fVar54,fVar56 / fVar54);
                    /* try { // try from 00c40924 to 00c40937 has its CatchHandler @ 00c40a14 */
                local_e8 = *(int *)(lVar27 + 0x30);
                FUN_00c41b74(&local_100,&local_120,&local_e8,lVar27,&local_a0);
              }
              piVar37 = (int *)(*(long *)(param_2 + 0x3c0) + (long)*piVar37 * 4);
              iVar21 = *piVar37;
            } while (iVar21 != *(int *)puVar18);
          }
        }
      }
      else {
        do {
          ppppppplVar29 = ppppppplVar31;
          ppppppplVar28 = ppppppplVar32;
          bVar19 = ppppppplVar29[5] < pppppplStack_c8;
          if (ppppppplVar29[4] != local_d0) {
            bVar19 = ppppppplVar29[4] < local_d0;
          }
          lVar27 = 8;
          if (!bVar19) {
            lVar27 = 0;
          }
          ppppppplVar32 = ppppppplVar28;
          if (!bVar19) {
            ppppppplVar32 = ppppppplVar29;
          }
          ppppppplVar31 = *(long ********)((long)ppppppplVar29 + lVar27);
        } while (*(long ********)((long)ppppppplVar29 + lVar27) != (long *******)0x0);
        if ((long ********)ppppppplVar32 == &local_f8) goto LAB_00c40268;
        ppppppplVar32 = ppppppplVar28;
        if (!bVar19) {
          ppppppplVar32 = ppppppplVar29;
        }
        bVar20 = pppppplStack_c8 < ppppppplVar32[5];
        if (local_d0 != ppppppplVar32[4]) {
          bVar20 = local_d0 < ppppppplVar32[4];
        }
        if (bVar20) goto LAB_00c40268;
        if (!bVar19) {
          ppppppplVar28 = ppppppplVar29;
        }
        if (local_e0 <= *(float *)(ppppppplVar28 + 6)) goto LAB_00c40268;
      }
      pfVar35 = local_120;
      pfVar36 = local_118;
    } while (local_120 != local_118);
  }
  local_118 = pfVar35;
  if (local_118 != (float *)0x0) {
    free(local_118);
    pfVar36 = local_118;
  }
  local_118 = pfVar36;
  FUN_0068cfac(&local_100,local_f8);
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00c40a48  FUN_00c40a48  size=3888

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_00c40a48(long param_1,float *param_2,float *param_3,long *param_4)

{
  long *plVar1;
  undefined4 uVar2;
  long ****pppplVar3;
  long lVar4;
  long ***ppplVar5;
  undefined *puVar6;
  float *pfVar7;
  bool bVar8;
  bool bVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  ulong uVar13;
  undefined8 *puVar14;
  long ****pppplVar15;
  long lVar16;
  float *pfVar17;
  float *pfVar18;
  float *pfVar19;
  float *pfVar20;
  undefined1 (*pauVar21) [16];
  long lVar22;
  undefined8 *puVar23;
  ulong uVar24;
  long *****ppppplVar25;
  long *****ppppplVar26;
  float *pfVar27;
  float *pfVar28;
  undefined4 uVar29;
  long lVar30;
  int *piVar31;
  float *pfVar32;
  long lVar33;
  float *pfVar34;
  long *****ppppplVar35;
  long *****ppppplVar36;
  float fVar37;
  float fVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  undefined8 uVar41;
  undefined8 uVar42;
  float fVar43;
  undefined4 uVar44;
  undefined8 uVar45;
  undefined8 uVar46;
  undefined8 uVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  undefined1 auVar55 [16];
  undefined1 auVar56 [16];
  undefined1 auVar57 [16];
  undefined1 auVar58 [16];
  float fVar59;
  double dVar60;
  undefined1 auVar61 [16];
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  double dVar66;
  undefined1 auVar67 [16];
  float fVar68;
  float fVar69;
  float fVar70;
  float fVar71;
  undefined1 auVar72 [16];
  float fVar73;
  float fVar74;
  float *local_150;
  float *local_148;
  float *local_140;
  int local_138 [2];
  float *local_130;
  float *local_128;
  float *local_120;
  long ****local_110;
  long ****local_108;
  long local_100;
  int local_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  float fStack_e8;
  undefined4 uStack_e4;
  long ***local_e0;
  long ***ppplStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  float local_c0;
  undefined8 uStack_bc;
  undefined8 local_b0;
  double local_a0;
  undefined8 uStack_98;
  float local_90;
  undefined8 local_8c;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  param_4[1] = *param_4;
  uVar13 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0);
  fVar37 = uStack_bc._4_4_;
  uVar10 = (uint)uVar13;
  if ((((-1 < (int)uVar10) && (uVar10 < *(uint *)(param_1 + 0x2ec))) &&
      ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar10 >> 6) * 8) >> (uVar13 & 0x3f) & 1) !=
       0)) && (*(float *)(*(long *)(param_1 + 0x2f0) + (long)(int)*param_2 * 4) == param_2[1])) {
    uVar40 = uStack_bc;
    uStack_bc._4_4_ = fVar37;
    uVar13 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(param_1 + 0x2b0,param_3);
    fVar37 = uStack_bc._4_4_;
    uVar29 = 0;
    uVar10 = (uint)uVar13;
    local_f0 = (float *)CONCAT44(local_f0._4_4_,(float)local_f0);
    if (((int)uVar10 < 0) ||
       (local_f0 = (float *)CONCAT44(local_f0._4_4_,(float)local_f0),
       *(uint *)(param_1 + 0x2ec) <= uVar10)) goto LAB_00c40b54;
    if ((*(ulong *)(*(long *)(param_1 + 0x2d0) + (ulong)(uVar10 >> 6) * 8) >> (uVar13 & 0x3f) & 1)
        != 0) {
      fVar48 = *(float *)(*(long *)(param_1 + 0x2f0) + (long)(int)*param_3 * 4);
      if (fVar48 == param_3[1]) {
        if ((*param_2 == *param_3) && (param_2[1] == fVar48)) {
          uVar29 = 1;
          local_f0 = (float *)CONCAT44(local_f0._4_4_,(float)local_f0);
        }
        else {
          local_150 = (float *)0x0;
          local_148 = (float *)0x0;
          local_140 = (float *)0x0;
          local_a0 = 0.0;
          plVar1 = (long *)(param_1 + 0x2b0);
          uVar40 = uStack_bc;
          uStack_bc._4_4_ = fVar37;
                    /* try { // try from 00c40ba4 to 00c40baf has its CatchHandler @ 00c4197c */
          iVar11 = (**(code **)(*(long *)(param_1 + 0x2b0) + 0x30))(plVar1,param_2);
          uVar40 = uStack_bc;
          ppplVar5 = ppplStack_d8;
          puVar14 = (undefined8 *)(*(long *)(param_1 + 0x360) + (long)iVar11 * 0xc0);
          local_e0 = (long ***)0x0;
          uVar39 = DAT_00415c70._8_8_;
          fStack_e8 = DAT_00415c70._8_4_;
          uStack_e4 = DAT_00415c70._12_4_;
          uVar41 = (undefined8)DAT_00415c70;
          local_f0._0_4_ = (float)DAT_00415c70;
          local_f0._4_4_ = DAT_00415c70._4_4_;
          ppplStack_d8._0_4_ = 0;
          ppplStack_d8 = (long ***)((ulong)ppplVar5 & 0xffffffff00000000);
          if (local_148 < local_140) {
            *local_148 = (float)local_a0;
            *(undefined8 *)(local_148 + 1) = *(undefined8 *)param_2;
            uVar42 = *puVar14;
            *(undefined8 *)(local_148 + 6) = puVar14[1];
            *(undefined8 *)(local_148 + 4) = uVar42;
            *(undefined8 *)(local_148 + 10) = uVar39;
            *(undefined8 *)(local_148 + 8) = uVar41;
            local_148[0x10] = -NAN;
            local_148[0x11] = -NAN;
            local_148[0xe] = 0.0;
            local_148[0xc] = 0.0;
            local_148[0xd] = 0.0;
            local_148 = local_148 + 0x14;
          }
          else {
                    /* try { // try from 00c40c24 to 00c40c3f has its CatchHandler @ 00c41978 */
            FUN_00c4201c(&local_150,&local_a0,param_2,puVar14,&local_f0,&DAT_0045a0c4);
            uStack_bc = uVar40;
            fVar37 = uStack_bc._4_4_;
            uVar40 = uStack_bc;
            uStack_bc._4_4_ = fVar37;
          }
          uStack_bc = uVar40;
          fVar37 = uStack_bc._4_4_;
          pfVar28 = local_148;
          local_108 = (long ****)0x0;
          local_100 = 0;
          pfVar17 = local_150;
          ppppplVar35 = &local_108;
          ppppplVar36 = &local_108;
          pfVar19 = local_148;
          local_110 = (long ****)&local_108;
          if (local_150 != local_148) {
LAB_00c40d00:
            do {
              uStack_bc._4_4_ = fVar37;
              fVar37 = uStack_bc._4_4_;
              pppplVar15 = *ppppplVar35;
              pfVar32 = pfVar17;
              ppppplVar25 = ppppplVar35;
              while( true ) {
                uVar40 = uStack_bc;
                if (pppplVar15 == (long ****)0x0) {
                  uStack_bc._4_4_ = fVar37;
                    /* try { // try from 00c40d08 to 00c40d13 has its CatchHandler @ 00c419a4 */
                  pppplVar15 = (long ****)FUN_0068b3fc(0x38);
                  uVar40 = uStack_bc;
                  ppplVar5 = *(long ****)(pfVar32 + 4);
                  pppplVar15[5] = *(long ****)(pfVar32 + 6);
                  pppplVar15[4] = ppplVar5;
                  fVar37 = *pfVar32;
                  *pppplVar15 = (long ***)0x0;
                  pppplVar15[1] = (long ***)0x0;
                  pppplVar15[2] = (long ***)ppppplVar36;
                  *(float *)(pppplVar15 + 6) = fVar37;
                  *ppppplVar25 = pppplVar15;
                  uStack_bc = uVar40;
                  uVar40 = uStack_bc;
                  if ((long *****)*local_110 != (long *****)0x0) {
                    pppplVar15 = *ppppplVar25;
                    local_110 = (long ****)*local_110;
                  }
                  FUN_0068b434(local_108,pppplVar15);
                  uStack_bc = uVar40;
                  uVar40 = uStack_bc;
                  local_100 = local_100 + 1;
                  fVar37 = uStack_bc._4_4_;
                }
                uStack_bc._4_4_ = fVar37;
                uStack_bc = uVar40;
                fVar37 = uStack_bc._4_4_;
                pfVar17 = pfVar32 + 0x14;
                pfVar19 = local_150;
                if (pfVar17 == pfVar28) goto LAB_00c40d74;
                ppppplVar35 = &local_108;
                ppppplVar36 = &local_108;
                if ((long *****)local_108 == (long *****)0x0) break;
                pppplVar15 = *(long *****)(pfVar32 + 0x18);
                ppppplVar26 = (long *****)local_108;
                do {
                  while( true ) {
                    ppppplVar25 = ppppplVar26;
                    pppplVar3 = ppppplVar25[4];
                    bVar8 = *(long *****)(pfVar32 + 0x1a) < ppppplVar25[5];
                    if (pppplVar15 != pppplVar3) {
                      bVar8 = pppplVar15 < pppplVar3;
                    }
                    ppppplVar36 = ppppplVar25;
                    if (bVar8) break;
                    bVar8 = ppppplVar25[5] < *(long *****)(pfVar32 + 0x1a);
                    if (pppplVar15 != pppplVar3) {
                      bVar8 = pppplVar3 < pppplVar15;
                    }
                    if (!bVar8) goto LAB_00c40d00;
                    ppppplVar35 = ppppplVar25 + 1;
                    ppppplVar26 = (long *****)*ppppplVar35;
                    if ((long *****)*ppppplVar35 == (long *****)0x0) goto LAB_00c40d00;
                  }
                  ppppplVar35 = ppppplVar25;
                  ppppplVar26 = (long *****)*ppppplVar25;
                } while ((long *****)*ppppplVar25 != (long *****)0x0);
                pppplVar15 = *ppppplVar25;
                pfVar32 = pfVar17;
              }
            } while( true );
          }
LAB_00c40d74:
          uStack_bc._4_4_ = fVar37;
          fVar37 = uStack_bc._4_4_;
          local_120 = local_140;
          local_128 = local_148;
          lVar16 = (long)local_148 - (long)pfVar19;
          local_148 = (float *)0x0;
          local_140 = (float *)0x0;
          local_150 = (float *)0x0;
          local_130 = pfVar19;
          uVar40 = uStack_bc;
          if (0x50 < lVar16) {
            lVar33 = (lVar16 >> 4) * -0x3333333333333333;
            lVar16 = lVar33 + -1;
            if (-1 < lVar33 + -2) {
              lVar16 = lVar33 + -2;
            }
            lVar30 = (lVar16 >> 1) + 1;
            pfVar17 = pfVar19 + (lVar16 >> 1) * 0x14;
            uStack_bc._4_4_ = fVar37;
            do {
              uStack_bc = uVar40;
              fVar37 = uStack_bc._4_4_;
              uVar40 = uStack_bc;
              uStack_bc._4_4_ = fVar37;
              FUN_00c421c0(pfVar19,lVar33,pfVar17);
              uVar40 = uStack_bc;
              lVar30 = lVar30 + -1;
              pfVar17 = pfVar17 + -0x14;
              fVar37 = uStack_bc._4_4_;
            } while (0 < lVar30);
          }
          uStack_bc._4_4_ = fVar37;
          uStack_bc = uVar40;
          fVar37 = uStack_bc._4_4_;
          pfVar17 = local_128;
          if (local_130 != local_128) {
            pauVar21 = (undefined1 (*) [16])((ulong)&local_a0 | 4);
            do {
              uVar40 = uStack_bc;
              local_f0._0_4_ = *local_130;
              local_f0._4_4_ = (float)*(undefined8 *)(local_130 + 1);
              fStack_e8 = (float)((ulong)*(undefined8 *)(local_130 + 1) >> 0x20);
              local_e0 = *(long ****)(local_130 + 4);
              ppplStack_d8 = (long ***)*(long *****)(local_130 + 6);
              local_d0 = *(undefined8 *)(local_130 + 8);
              uStack_c8 = *(undefined8 *)(local_130 + 10);
              uStack_bc._4_4_ = local_130[0xe];
              local_b0 = *(undefined8 *)(local_130 + 0x10);
              if (0x50 < (long)local_128 - (long)local_130) {
                uVar39 = *(undefined8 *)(local_130 + 1);
                local_130[1] = -NAN;
                local_130[2] = -NAN;
                uVar41 = *(undefined8 *)(local_130 + 4);
                fVar37 = *local_130;
                *(undefined8 *)(*pauVar21 + 8) = *(undefined8 *)(local_130 + 6);
                *(undefined8 *)*pauVar21 = uVar41;
                uVar42 = *(undefined8 *)(local_130 + 0x10);
                local_130[0x10] = -NAN;
                local_130[0x11] = -NAN;
                uVar46 = *(undefined8 *)(local_130 + 10);
                uVar45 = *(undefined8 *)(local_130 + 8);
                uVar47 = *(undefined8 *)(local_130 + 0xc);
                fVar48 = local_130[0xe];
                *local_130 = local_128[-0x14];
                local_130[1] = local_128[-0x13];
                local_130[2] = local_128[-0x12];
                uVar41 = *(undefined8 *)(local_128 + -0x10);
                *(undefined8 *)(local_130 + 6) = *(undefined8 *)(local_128 + -0xe);
                *(undefined8 *)(local_130 + 4) = uVar41;
                uVar41 = *(undefined8 *)(local_128 + -0xc);
                *(undefined8 *)(local_130 + 10) = *(undefined8 *)(local_128 + -10);
                *(undefined8 *)(local_130 + 8) = uVar41;
                local_130[0xc] = local_128[-8];
                local_130[0xd] = local_128[-7];
                local_130[0xe] = local_128[-6];
                local_130[0x10] = local_128[-4];
                local_130[0x11] = local_128[-3];
                local_128[-0x14] = fVar37;
                *(undefined8 *)(local_128 + -0x13) = uVar39;
                auVar55 = *pauVar21;
                *(undefined8 *)(local_128 + -8) = uVar47;
                local_128[-6] = fVar48;
                *(undefined8 *)(local_128 + -4) = uVar42;
                *(long *)(local_128 + -0xe) = auVar55._8_8_;
                *(long *)(local_128 + -0x10) = auVar55._0_8_;
                *(undefined8 *)(local_128 + -10) = uVar46;
                *(undefined8 *)(local_128 + -0xc) = uVar45;
                FUN_00c421c0(local_130,(ulong)((long)local_128 - (long)local_130) / 0x50 - 1,
                             local_130);
                uStack_bc = uVar40;
                uVar40 = uStack_bc;
              }
              uStack_bc = uVar40;
              fVar37 = uStack_bc._4_4_;
              local_128 = local_128 + -0x14;
              ppppplVar36 = &local_108;
              ppppplVar35 = (long *****)local_108;
              if ((long *****)local_108 == (long *****)0x0) {
LAB_00c40fd8:
                if (local_148 == local_140) {
                    /* try { // try from 00c41034 to 00c4103f has its CatchHandler @ 00c419a0 */
                  uVar40 = uStack_bc;
                  uStack_bc._4_4_ = fVar37;
                  FUN_00c42380(&local_150,&local_f0);
                  fVar37 = uStack_bc._4_4_;
                }
                else {
                  *local_148 = (float)local_f0;
                  *(ulong *)(local_148 + 1) = CONCAT44(fStack_e8,local_f0._4_4_);
                  *(long ****)(local_148 + 6) = ppplStack_d8;
                  *(long ****)(local_148 + 4) = local_e0;
                  *(undefined8 *)(local_148 + 10) = uStack_c8;
                  *(undefined8 *)(local_148 + 8) = local_d0;
                  local_148[0xe] = fVar37;
                  *(ulong *)(local_148 + 0xc) = CONCAT84(uStack_bc,local_c0);
                  *(undefined8 *)(local_148 + 0x10) = local_b0;
                  local_148 = local_148 + 0x14;
                }
                uStack_bc._4_4_ = fVar37;
                fVar37 = uStack_bc._4_4_;
                if ((local_f0._4_4_ == *param_3) && (pfVar17 = local_130, fStack_e8 == param_3[1]))
                break;
                if (local_f0._4_4_ != -NAN) {
                  uVar40 = uStack_bc;
                  uStack_bc._4_4_ = fVar37;
                    /* try { // try from 00c41070 to 00c4107b has its CatchHandler @ 00c419ac */
                  iVar11 = (**(code **)(*plVar1 + 0x30))(plVar1,(ulong)&local_f0 | 4);
                  uVar40 = uStack_bc;
                  lVar16 = *(long *)(param_1 + 0x360);
                  fVar37 = uStack_bc._4_4_;
                  if (((*PTR_DAT_0199b518 & 1) == 0) &&
                     (iVar12 = FUN_0192134c(PTR_DAT_0199b518), uStack_bc = uVar40,
                     fVar37 = uStack_bc._4_4_, uVar40 = uStack_bc, iVar12 != 0)) {
                    *(undefined4 *)PTR_DAT_0199b510 = 0xffffffff;
                    uStack_bc._4_4_ = fVar37;
                    FUN_01921464(PTR_DAT_0199b518);
                    uVar40 = uStack_bc;
                    fVar37 = uStack_bc._4_4_;
                  }
                  uStack_bc._4_4_ = fVar37;
                  uStack_bc = uVar40;
                  fVar37 = uStack_bc._4_4_;
                  puVar6 = PTR_DAT_0199b510;
                  piVar31 = (int *)(lVar16 + (long)iVar11 * 0xc0 + 0x40);
                  iVar11 = *piVar31;
                  while (uStack_bc._4_4_ = fVar37, fVar37 = uStack_bc._4_4_,
                        iVar11 != *(int *)puVar6) {
                    /* try { // try from 00c410d8 to 00c410e3 has its CatchHandler @ 00c419b4 */
                    local_138[0] = iVar11;
                    uVar40 = uStack_bc;
                    uStack_bc._4_4_ = fVar37;
                    iVar11 = (**(code **)(*(long *)(param_1 + 0x380) + 0x30))
                                       ((long *)(param_1 + 0x380),local_138);
                    fVar37 = uStack_bc._4_4_;
                    lVar16 = *(long *)(param_1 + 0x3d8) + (long)iVar11 * 0x40;
                    if (*(int *)(lVar16 + 0x30) != -1) {
                      fVar51 = -(float)*(undefined8 *)(lVar16 + 0x10);
                      fVar53 = -(float)((ulong)*(undefined8 *)(lVar16 + 0x10) >> 0x20);
                      fVar48 = -*(float *)(lVar16 + 0x18);
                      fVar54 = *(float *)(lVar16 + 0x1c);
                      fVar38 = *(float *)(lVar16 + 0x20);
                      fVar49 = fVar51 * fVar51;
                      fVar50 = fVar53 * fVar53;
                      auVar55._4_4_ = fVar50;
                      auVar55._0_4_ = fVar49;
                      auVar55._8_4_ = fVar48 * fVar48;
                      auVar55._12_4_ = fVar54 * fVar54;
                      auVar67._4_4_ = fVar50;
                      auVar67._0_4_ = fVar49;
                      auVar67._8_4_ = fVar48 * fVar48;
                      auVar67._12_4_ = fVar54 * fVar54;
                      auVar55 = NEON_ext(auVar55,auVar67,8,1);
                      fVar49 = SQRT(fVar49 + fVar50 + auVar55._0_4_ + auVar55._4_4_);
                      auVar61._0_4_ = fVar51 / fVar49;
                      auVar61._4_4_ = fVar53 / fVar49;
                      auVar61._8_4_ = fVar48 / fVar49;
                      auVar61._12_4_ = fVar54 / fVar49;
                      fVar53 = (float)((ulong)local_d0 >> 0x20);
                      auVar55 = NEON_ext(auVar61,auVar61,8,1);
                      fVar51 = (float)local_d0;
                      fVar52 = auVar55._0_4_;
                      fVar50 = (float)((ulong)*(undefined8 *)(lVar16 + 0x24) >> 0x20);
                      auVar55 = NEON_ext(auVar61,auVar61,4,1);
                      fVar49 = (float)*(undefined8 *)(lVar16 + 0x24);
                      dVar66 = (double)CONCAT44(fVar50 * auVar61._0_4_,fVar49 * fVar52) -
                               (double)CONCAT44(fVar38 * auVar55._4_4_,fVar50 * auVar55._0_4_);
                      dVar60 = (double)CONCAT44(fVar53 * auVar61._12_4_ +
                                                auVar61._4_4_ * uStack_c8._4_4_ +
                                                auVar61._0_4_ * (float)uStack_c8,
                                                fVar51 * auVar61._12_4_ +
                                                auVar61._0_4_ * uStack_c8._4_4_ + fVar52 * fVar53) -
                               (double)CONCAT44(auVar55._4_4_ * fVar51,
                                                auVar55._0_4_ * (float)uStack_c8);
                      fVar54 = SUB84(dVar60,0);
                      fVar43 = (float)((ulong)dVar60 >> 0x20);
                      fVar69 = fVar38 * auVar61._4_4_ - fVar49 * auVar61._0_4_;
                      fVar69 = fVar69 + fVar69;
                      fVar62 = ((float)uStack_c8 * auVar61._12_4_ + uStack_c8._4_4_ * auVar61._8_4_
                               + auVar61._4_4_ * fVar51) - auVar61._0_4_ * fVar53;
                      fVar64 = SUB84(dVar66,0);
                      fVar48 = (float)((ulong)dVar66 >> 0x20);
                      fVar64 = fVar64 + fVar64;
                      fVar48 = fVar48 + fVar48;
                      dVar60 = (double)CONCAT44(auVar61._0_4_ * fVar48,fVar52 * fVar64) -
                               (double)CONCAT44(auVar61._4_4_ * fVar64,auVar61._0_4_ * fVar69);
                      fVar52 = ((uStack_c8._4_4_ * auVar61._12_4_ - auVar61._0_4_ * fVar51) -
                               auVar61._4_4_ * fVar53) - (float)uStack_c8 * auVar61._8_4_;
                      auVar56._0_4_ = fVar54 * fVar54;
                      auVar56._4_4_ = fVar43 * fVar43;
                      auVar56._8_4_ = fVar62 * fVar62;
                      auVar56._12_4_ = fVar52 * fVar52;
                      fVar63 = (auVar61._12_4_ * fVar64 - fVar38) +
                               (fVar69 * auVar61._4_4_ - auVar61._8_4_ * fVar48);
                      auVar55 = NEON_ext(auVar56,auVar56,8,1);
                      fVar38 = SUB84(dVar60,0) + -fVar49 + fVar48 * auVar61._12_4_;
                      fVar49 = (float)((ulong)dVar60 >> 0x20) + -fVar50 + fVar69 * auVar61._12_4_;
                      dVar60 = (double)CONCAT44(fVar51 * fVar38,fVar63 * (float)uStack_c8) -
                               (double)CONCAT44(fVar53 * fVar63,fVar51 * fVar49);
                      fVar69 = SQRT(auVar56._0_4_ + auVar56._4_4_ + auVar55._0_4_ + auVar55._4_4_);
                      fVar64 = fVar53 * fVar49 - (float)uStack_c8 * fVar38;
                      fVar64 = fVar64 + fVar64;
                      fVar50 = SUB84(dVar60,0);
                      fVar48 = (float)((ulong)dVar60 >> 0x20);
                      fVar50 = fVar50 + fVar50;
                      fVar48 = fVar48 + fVar48;
                      uStack_f4 = *(undefined4 *)(lVar16 + 0x34);
                      dVar60 = (double)CONCAT44(fVar51 * fVar50,(float)uStack_c8 * fVar64) -
                               (double)CONCAT44(fVar53 * fVar64,fVar51 * fVar48);
                      local_90 = local_c0 +
                                 uStack_c8._4_4_ + fVar64 * fVar63 +
                                 (fVar53 * fVar48 - (float)uStack_c8 * fVar50);
                      local_8c = CONCAT44((float)((ulong)uStack_bc >> 0x20) +
                                          fVar49 + fVar48 * uStack_c8._4_4_ +
                                          (float)((ulong)dVar60 >> 0x20),
                                          (float)uStack_bc +
                                          fVar38 + fVar50 * uStack_c8._4_4_ + SUB84(dVar60,0));
                      uStack_98 = CONCAT44(fVar52 / fVar69,fVar62 / fVar69);
                      local_a0 = (double)CONCAT44(fVar43 / fVar69,fVar54 / fVar69);
                    /* try { // try from 00c412a0 to 00c412b7 has its CatchHandler @ 00c419b0 */
                      local_f8 = *(int *)(lVar16 + 0x30);
                      uVar40 = uStack_bc;
                      uStack_bc._4_4_ = fVar37;
                      FUN_00c42504(&local_110,&local_130,&local_f8,lVar16,&local_a0,
                                   (ulong)&local_f0 | 4);
                      fVar37 = uStack_bc._4_4_;
                    }
                    uStack_bc._4_4_ = fVar37;
                    fVar37 = uStack_bc._4_4_;
                    piVar31 = (int *)(*(long *)(param_1 + 0x3c0) + (long)*piVar31 * 4);
                    iVar11 = *piVar31;
                  }
                }
              }
              else {
                do {
                  ppppplVar26 = ppppplVar35;
                  ppppplVar25 = ppppplVar36;
                  bVar8 = ppppplVar26[5] < ppplStack_d8;
                  if (ppppplVar26[4] != (long ****)local_e0) {
                    bVar8 = ppppplVar26[4] < local_e0;
                  }
                  lVar16 = 8;
                  if (!bVar8) {
                    lVar16 = 0;
                  }
                  ppppplVar36 = ppppplVar25;
                  if (!bVar8) {
                    ppppplVar36 = ppppplVar26;
                  }
                  ppppplVar35 = *(long ******)((long)ppppplVar26 + lVar16);
                } while (*(long ******)((long)ppppplVar26 + lVar16) != (long *****)0x0);
                if (ppppplVar36 == &local_108) goto LAB_00c40fd8;
                ppppplVar36 = ppppplVar25;
                if (!bVar8) {
                  ppppplVar36 = ppppplVar26;
                }
                bVar9 = ppplStack_d8 < ppppplVar36[5];
                if ((long ****)local_e0 != ppppplVar36[4]) {
                  bVar9 = local_e0 < ppppplVar36[4];
                }
                if (bVar9) goto LAB_00c40fd8;
                if (!bVar8) {
                  ppppplVar25 = ppppplVar26;
                }
                if ((float)local_f0 <= *(float *)(ppppplVar25 + 6)) goto LAB_00c40fd8;
              }
              uStack_bc._4_4_ = fVar37;
              fVar37 = uStack_bc._4_4_;
              pfVar17 = local_130;
            } while (local_130 != local_128);
          }
          uStack_bc._4_4_ = fVar37;
          if (pfVar17 != (float *)0x0) {
            local_128 = pfVar17;
            free(pfVar17);
          }
          FUN_0068cfac(&local_110,local_108);
          if ((local_148[-0x13] == *param_3) && (local_148[-0x12] == param_3[1])) {
            fStack_e8 = 0.0;
            uStack_e4 = 0;
            local_e0 = (long ***)0x0;
            local_f0._0_4_ = SUB84(&fStack_e8,0);
            local_f0._4_4_ = (float)((ulong)&fStack_e8 >> 0x20);
            pfVar17 = local_148;
            local_f0 = &fStack_e8;
            if (local_148 != local_150) {
              uVar13 = 0;
              pfVar28 = local_150 + 1;
              pfVar19 = local_150;
              pfVar32 = &fStack_e8;
              pfVar34 = &fStack_e8;
LAB_00c413f0:
              if (*(long *)pfVar34 == 0) {
                    /* try { // try from 00c413f8 to 00c41403 has its CatchHandler @ 00c41988 */
                puVar14 = (undefined8 *)FUN_0068b3fc(0x28);
                uVar40 = *(undefined8 *)pfVar28;
                *(int *)((long)puVar14 + 0x24) = (int)uVar13;
                *puVar14 = 0;
                puVar14[1] = 0;
                puVar14[2] = pfVar32;
                *(undefined8 *)((long)puVar14 + 0x1c) = uVar40;
                *(undefined8 **)pfVar34 = puVar14;
                pfVar17 = *(float **)local_f0;
                if (pfVar17 != (float *)0x0) {
                  local_f0._0_4_ = SUB84(pfVar17,0);
                  local_f0._4_4_ = (float)((ulong)pfVar17 >> 0x20);
                  puVar14 = *(undefined8 **)pfVar34;
                  local_f0 = pfVar17;
                }
                FUN_0068b434(CONCAT44(uStack_e4,fStack_e8),puVar14);
                local_e0 = (long ***)((long)local_e0 + 1);
                pfVar17 = local_148;
                pfVar19 = local_150;
              }
              uVar13 = uVar13 + 1;
              uVar24 = ((long)pfVar17 - (long)pfVar19 >> 4) * -0x3333333333333333;
              if (uVar13 <= uVar24 && uVar24 - uVar13 != 0) {
                pfVar28 = pfVar19 + uVar13 * 0x14 + 1;
                pfVar32 = &fStack_e8;
                pfVar34 = &fStack_e8;
                if ((float *)CONCAT44(uStack_e4,fStack_e8) != (float *)0x0) {
                  fVar37 = *pfVar28;
                  pfVar7 = (float *)CONCAT44(uStack_e4,fStack_e8);
                  do {
                    while( true ) {
                      pfVar32 = pfVar7;
                      fVar48 = pfVar32[7];
                      bVar8 = (uint)pfVar19[uVar13 * 0x14 + 2] < (uint)pfVar32[8];
                      if (fVar37 != fVar48) {
                        bVar8 = (int)fVar37 < (int)fVar48;
                      }
                      if (bVar8) break;
                      bVar8 = (uint)pfVar32[8] < (uint)pfVar19[uVar13 * 0x14 + 2];
                      if (fVar37 != fVar48) {
                        bVar8 = (int)fVar48 < (int)fVar37;
                      }
                      if (!bVar8) goto LAB_00c413f0;
                      pfVar34 = pfVar32 + 2;
                      pfVar7 = *(float **)pfVar34;
                      if (*(float **)pfVar34 == (float *)0x0) goto LAB_00c413f0;
                    }
                    pfVar7 = *(float **)pfVar32;
                    pfVar34 = pfVar32;
                  } while (*(float **)pfVar32 != (float *)0x0);
                }
                goto LAB_00c413f0;
              }
            }
            fVar37 = pfVar17[-0x13];
            fVar48 = pfVar17[-0x12];
            if ((fVar37 != *param_2) || (fVar48 != param_2[1])) {
              pauVar21 = (undefined1 (*) [16])(pfVar17 + -0xc);
              pfVar32 = pfVar17 + -8;
              pfVar34 = pfVar17 + -7;
              pfVar28 = pfVar17 + -6;
              pfVar19 = pfVar17 + -4;
              pfVar17 = pfVar17 + -3;
              do {
                pfVar7 = local_150;
                if ((float *)CONCAT44(uStack_e4,fStack_e8) == (float *)0x0) {
LAB_00c41550:
                  pfVar19 = &fStack_e8;
                }
                else {
                  fVar38 = *pfVar19;
                  pfVar19 = &fStack_e8;
                  pfVar20 = (float *)CONCAT44(uStack_e4,fStack_e8);
                  do {
                    pfVar27 = pfVar20;
                    pfVar18 = pfVar19;
                    bVar8 = (uint)pfVar27[8] < (uint)*pfVar17;
                    if (pfVar27[7] != fVar38) {
                      bVar8 = (int)pfVar27[7] < (int)fVar38;
                    }
                    lVar16 = 8;
                    if (!bVar8) {
                      lVar16 = 0;
                    }
                    pfVar19 = pfVar18;
                    if (!bVar8) {
                      pfVar19 = pfVar27;
                    }
                    pfVar20 = *(float **)((long)pfVar27 + lVar16);
                  } while (*(float **)((long)pfVar27 + lVar16) != (float *)0x0);
                  if (pfVar19 == &fStack_e8) goto LAB_00c41550;
                  if (!bVar8) {
                    pfVar18 = pfVar27;
                  }
                  bVar8 = (uint)*pfVar17 < (uint)pfVar18[8];
                  if (fVar38 != pfVar19[7]) {
                    bVar8 = (int)fVar38 < (int)pfVar19[7];
                  }
                  if (bVar8) goto LAB_00c41550;
                }
                lVar16 = (long)(int)pfVar19[9];
                fVar50 = *pfVar34;
                fVar38 = *pfVar28;
                auVar55 = *pauVar21;
                fVar49 = *pfVar32;
                pfVar34 = local_150 + lVar16 * 0x14 + 0xd;
                fVar43 = auVar55._12_4_;
                auVar61 = NEON_ext(auVar55,auVar55,8,1);
                pauVar21 = (undefined1 (*) [16])(local_150 + lVar16 * 0x14 + 8);
                fVar53 = -(float)*(undefined8 *)*pauVar21;
                fVar52 = -(float)((ulong)*(undefined8 *)*pauVar21 >> 0x20);
                fVar62 = -local_150[lVar16 * 0x14 + 10];
                fVar64 = local_150[lVar16 * 0x14 + 0xb];
                pfVar32 = local_150 + lVar16 * 0x14 + 0xc;
                fVar70 = *pfVar32;
                fVar51 = auVar55._0_4_;
                fVar54 = auVar55._4_4_;
                auVar57._0_4_ = fVar53 * fVar53;
                auVar57._4_4_ = fVar52 * fVar52;
                auVar57._8_4_ = fVar62 * fVar62;
                auVar57._12_4_ = fVar64 * fVar64;
                auVar67 = NEON_ext(auVar57,auVar57,8,1);
                fVar63 = SQRT(auVar57._0_4_ + auVar57._4_4_ + auVar67._0_4_ + auVar67._4_4_);
                auVar58._0_4_ = fVar53 / fVar63;
                auVar58._4_4_ = fVar52 / fVar63;
                auVar58._8_4_ = fVar62 / fVar63;
                auVar58._12_4_ = fVar64 / fVar63;
                auVar67 = NEON_ext(auVar58,auVar58,4,1);
                fVar63 = auVar67._0_4_;
                fVar69 = auVar67._4_4_;
                auVar67 = NEON_ext(auVar58,auVar58,8,1);
                fVar64 = (float)((ulong)*(undefined8 *)pfVar34 >> 0x20);
                fVar59 = auVar67._0_4_;
                fVar52 = (float)*(undefined8 *)pfVar34;
                dVar66 = (double)CONCAT44(fVar64 * auVar58._0_4_,fVar52 * fVar59) -
                         (double)CONCAT44(fVar70 * fVar69,fVar64 * fVar63);
                fVar65 = ((fVar43 * auVar58._12_4_ - fVar51 * auVar58._0_4_) -
                         fVar54 * auVar58._4_4_) - auVar55._8_4_ * auVar58._8_4_;
                auVar67 = NEON_ext(auVar55,auVar55,4,1);
                fVar71 = fVar70 * auVar58._4_4_ - fVar52 * auVar58._0_4_;
                fVar68 = (auVar55._8_4_ * auVar58._12_4_ + fVar43 * auVar58._8_4_ +
                         fVar54 * auVar58._0_4_) - fVar51 * auVar58._4_4_;
                fVar53 = fVar50 * auVar58._0_4_ - fVar49 * auVar58._4_4_;
                fVar71 = fVar71 + fVar71;
                dVar60 = (double)CONCAT44(fVar54 * auVar58._12_4_ + auVar58._4_4_ * fVar43 +
                                          fVar51 * fVar69,
                                          fVar51 * auVar58._12_4_ + auVar58._0_4_ * fVar43 +
                                          auVar61._0_4_ * fVar63) -
                         (double)CONCAT44(auVar67._4_4_ * auVar58._0_4_,auVar67._0_4_ * fVar59);
                fVar43 = SUB84(dVar60,0);
                fVar62 = (float)((ulong)dVar60 >> 0x20);
                dVar60 = (double)CONCAT44(fVar49 * fVar69,fVar38 * fVar63) -
                         (double)CONCAT44(fVar38 * auVar58._0_4_,fVar50 * fVar59);
                fVar73 = SUB84(dVar66,0);
                fVar74 = (float)((ulong)dVar66 >> 0x20);
                fVar73 = fVar73 + fVar73;
                fVar74 = fVar74 + fVar74;
                fVar53 = fVar53 + fVar53;
                fVar51 = SUB84(dVar60,0);
                fVar51 = fVar51 + fVar51;
                fVar54 = (float)((ulong)dVar60 >> 0x20);
                fVar54 = fVar54 + fVar54;
                auVar72._0_4_ = fVar43 * fVar43;
                auVar72._4_4_ = fVar62 * fVar62;
                auVar72._8_4_ = fVar68 * fVar68;
                auVar72._12_4_ = fVar65 * fVar65;
                auVar55 = NEON_ext(auVar72,auVar72,8,1);
                pfVar17 = (float *)param_4[1];
                dVar66 = (double)CONCAT44(fVar69 * fVar73,fVar63 * fVar71) -
                         (double)CONCAT44(auVar58._0_4_ * fVar71,fVar59 * fVar74);
                dVar60 = (double)CONCAT44(fVar69 * fVar51,fVar63 * fVar53) -
                         (double)CONCAT44(auVar58._0_4_ * fVar53,fVar59 * fVar54);
                uVar39 = CONCAT44(-fVar52 + fVar74 * auVar58._12_4_ + (float)((ulong)dVar66 >> 0x20)
                                  + fVar50 + fVar54 * auVar58._12_4_ +
                                    (float)((ulong)dVar60 >> 0x20),
                                  -fVar70 + fVar73 * auVar58._12_4_ + SUB84(dVar66,0) +
                                  fVar49 + fVar51 * auVar58._12_4_ + SUB84(dVar60,0));
                fVar49 = SQRT(auVar72._0_4_ + auVar72._4_4_ + auVar55._0_4_ + auVar55._4_4_);
                uVar40 = CONCAT44(fVar62 / fVar49,fVar43 / fVar49);
                uVar41 = CONCAT44(fVar65 / fVar49,fVar68 / fVar49);
                fVar38 = (auVar58._0_4_ * fVar74 - auVar58._4_4_ * fVar73) +
                         (fVar71 * auVar58._12_4_ - fVar64) +
                         (auVar58._0_4_ * fVar54 - auVar58._4_4_ * fVar51) +
                         fVar38 + fVar53 * auVar58._12_4_;
                if (pfVar17 < (float *)param_4[2]) {
                  *pfVar17 = fVar37;
                  pfVar17[1] = fVar48;
                  *(undefined8 *)(pfVar17 + 6) = uVar41;
                  *(undefined8 *)(pfVar17 + 4) = uVar40;
                  *(undefined8 *)(pfVar17 + 8) = uVar39;
                  pfVar17[10] = fVar38;
                  param_4[1] = (long)(pfVar17 + 0xc);
                }
                else {
                  pfVar28 = (float *)*param_4;
                  lVar33 = (long)pfVar17 - (long)pfVar28 >> 4;
                  uVar13 = lVar33 * -0x5555555555555555 + 1;
                  if (0x555555555555555 < uVar13) {
                    /* try { // try from 00c41960 to 00c41973 has its CatchHandler @ 00c4198c */
                    /* WARNING: Subroutine does not return */
                    FUN_01914ba8(param_4);
                  }
                  lVar30 = param_4[2] - (long)pfVar28 >> 4;
                  uVar24 = lVar30 * 0x5555555555555556;
                  if (uVar13 <= uVar24) {
                    uVar13 = uVar24;
                  }
                  if (0x2aaaaaaaaaaaaa9 < (ulong)(lVar30 * -0x5555555555555555)) {
                    uVar13 = 0x555555555555555;
                  }
                  if (uVar13 == 0) {
                    lVar30 = 0;
                  }
                  else {
                    if (0x555555555555555 < uVar13) {
                    /* WARNING: Subroutine does not return */
                      FUN_0068f970(
                                  "allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size"
                                  );
                    }
                    /* try { // try from 00c41798 to 00c4179b has its CatchHandler @ 00c41984 */
                    lVar30 = FUN_0068b3fc(uVar13 * 0x30);
                  }
                  pfVar20 = (float *)(lVar30 + lVar33 * 0x10);
                  *pfVar20 = fVar37;
                  pfVar20[1] = fVar48;
                  *(undefined8 *)(pfVar20 + 6) = uVar41;
                  *(undefined8 *)(pfVar20 + 4) = uVar40;
                  *(undefined8 *)(pfVar20 + 8) = uVar39;
                  pfVar20[10] = fVar38;
                  pfVar19 = pfVar20;
                  if (pfVar17 != pfVar28) {
                    lVar33 = 0;
                    do {
                      lVar22 = lVar33 + -0x30;
                      *(undefined8 *)((long)pfVar20 + lVar33 + -0x30) =
                           *(undefined8 *)((long)pfVar17 + lVar33 + -0x30);
                      uVar40 = *(undefined8 *)((long)pfVar17 + lVar33 + -0x20);
                      *(undefined8 *)((long)pfVar20 + lVar33 + -0x18) =
                           *(undefined8 *)((long)pfVar17 + lVar33 + -0x18);
                      *(undefined8 *)((long)pfVar20 + lVar33 + -0x20) = uVar40;
                      uVar40 = *(undefined8 *)((long)pfVar17 + lVar33 + -0x10);
                      *(undefined4 *)((long)pfVar20 + lVar33 + -8) =
                           *(undefined4 *)((long)pfVar17 + lVar33 + -8);
                      *(undefined8 *)((long)pfVar20 + lVar33 + -0x10) = uVar40;
                      lVar33 = lVar22;
                    } while ((long)pfVar28 - (long)pfVar17 != lVar22);
                    pfVar17 = (float *)*param_4;
                    pfVar19 = (float *)((long)pfVar20 + lVar22);
                  }
                  *param_4 = (long)pfVar19;
                  param_4[1] = (long)(pfVar20 + 0xc);
                  param_4[2] = lVar30 + uVar13 * 0x30;
                  if (pfVar17 != (float *)0x0) {
                    free(pfVar17);
                  }
                }
                fVar37 = pfVar7[lVar16 * 0x14 + 1];
                fVar48 = pfVar7[lVar16 * 0x14 + 2];
                pfVar28 = pfVar7 + lVar16 * 0x14 + 0xe;
                pfVar19 = pfVar7 + lVar16 * 0x14 + 0x10;
                pfVar17 = pfVar7 + lVar16 * 0x14 + 0x11;
              } while ((fVar37 != *param_2) || (fVar48 != param_2[1]));
            }
            puVar14 = (undefined8 *)*param_4;
            if ((puVar14 != (undefined8 *)param_4[1]) &&
               (puVar23 = (undefined8 *)param_4[1] + -6, puVar14 < puVar23)) {
              do {
                uVar29 = *(undefined4 *)puVar14;
                uVar2 = *(undefined4 *)((long)puVar14 + 4);
                *puVar14 = 0xffffffffffffffff;
                uVar39 = puVar14[3];
                uVar41 = puVar14[2];
                uVar42 = puVar14[4];
                uVar44 = *(undefined4 *)(puVar14 + 5);
                *(undefined4 *)puVar14 = *(undefined4 *)puVar23;
                *(undefined4 *)((long)puVar14 + 4) = *(undefined4 *)((long)puVar23 + 4);
                uVar40 = puVar23[2];
                puVar14[3] = puVar23[3];
                puVar14[2] = uVar40;
                *(undefined4 *)(puVar14 + 4) = *(undefined4 *)(puVar23 + 4);
                *(undefined4 *)((long)puVar14 + 0x24) = *(undefined4 *)((long)puVar23 + 0x24);
                *(undefined4 *)(puVar14 + 5) = *(undefined4 *)(puVar23 + 5);
                *(undefined4 *)puVar23 = uVar29;
                *(undefined4 *)((long)puVar23 + 4) = uVar2;
                puVar23[3] = uVar39;
                puVar23[2] = uVar41;
                puVar23[4] = uVar42;
                *(undefined4 *)(puVar23 + 5) = uVar44;
                puVar14 = puVar14 + 6;
                puVar23 = puVar23 + -6;
              } while (puVar14 < puVar23);
            }
            FUN_0068cfac(&local_f0,CONCAT44(uStack_e4,fStack_e8));
            uVar29 = 1;
          }
          else {
            uVar29 = 0;
          }
          fVar37 = uStack_bc._4_4_;
          if (local_150 != (float *)0x0) {
            local_148 = local_150;
            free(local_150);
            fVar37 = uStack_bc._4_4_;
          }
        }
        goto LAB_00c40b54;
      }
    }
  }
  uStack_bc._4_4_ = fVar37;
  uVar29 = 0;
  fVar37 = uStack_bc._4_4_;
LAB_00c40b54:
  uStack_bc._4_4_ = fVar37;
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar29;
}


// ==== 00c419f0  FUN_00c419f0  size=388

void FUN_00c419f0(long param_1,long param_2,float *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  float *pfVar6;
  float *pfVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  float fVar14;
  undefined8 uVar15;
  undefined1 auStack_30 [4];
  undefined8 local_2c;
  undefined8 uStack_24;
  long local_18;
  
  lVar4 = tpidr_el0;
  local_18 = *(long *)(lVar4 + 0x28);
  if (1 < param_2) {
    lVar3 = param_2 + -1;
    if (-1 < param_2 + -2) {
      lVar3 = param_2 + -2;
    }
    if ((long)param_3 - param_1 >> 6 <= lVar3 >> 1) {
      uVar5 = (long)param_3 - param_1 >> 5 | 1;
      pfVar6 = (float *)(param_1 + uVar5 * 0x40);
      if (((long)(uVar5 + 1) < param_2) && (pfVar6[0x10] < *pfVar6)) {
        uVar5 = uVar5 + 1;
        pfVar6 = pfVar6 + 0x10;
      }
      fVar8 = *param_3;
      if (*pfVar6 <= fVar8) {
        uStack_24 = *(undefined8 *)(param_3 + 6);
        local_2c = *(undefined8 *)(param_3 + 4);
        uVar12 = *(undefined8 *)(param_3 + 10);
        uVar11 = *(undefined8 *)(param_3 + 8);
        uVar13 = *(undefined8 *)(param_3 + 1);
        param_3[1] = -NAN;
        param_3[2] = -NAN;
        uVar9 = *(undefined8 *)(param_3 + 0xc);
        fVar10 = param_3[0xe];
        fVar14 = *pfVar6;
        do {
          pfVar7 = pfVar6;
          *param_3 = fVar14;
          param_3[1] = pfVar7[1];
          param_3[2] = pfVar7[2];
          uVar15 = *(undefined8 *)(pfVar7 + 4);
          pfVar7[1] = -NAN;
          pfVar7[2] = -NAN;
          *(undefined8 *)(param_3 + 6) = *(undefined8 *)(pfVar7 + 6);
          *(undefined8 *)(param_3 + 4) = uVar15;
          uVar15 = *(undefined8 *)(pfVar7 + 8);
          *(undefined8 *)(param_3 + 10) = *(undefined8 *)(pfVar7 + 10);
          *(undefined8 *)(param_3 + 8) = uVar15;
          param_3[0xc] = pfVar7[0xc];
          param_3[0xd] = pfVar7[0xd];
          param_3[0xe] = pfVar7[0xe];
          if (lVar3 >> 1 < (long)uVar5) break;
          uVar2 = uVar5 << 1 | 1;
          uVar1 = uVar5 * 2 + 2;
          pfVar6 = (float *)(param_1 + uVar2 * 0x40);
          uVar5 = uVar2;
          if (((long)uVar1 < param_2) && (pfVar6[0x10] < *pfVar6)) {
            uVar5 = uVar1;
            pfVar6 = pfVar6 + 0x10;
          }
          fVar14 = *pfVar6;
          param_3 = pfVar7;
        } while (fVar14 <= fVar8);
        *pfVar7 = fVar8;
        *(undefined8 *)(pfVar7 + 1) = uVar13;
        uVar13 = *(undefined8 *)((ulong)auStack_30 | 4);
        *(undefined8 *)(pfVar7 + 6) = ((undefined8 *)((ulong)auStack_30 | 4))[1];
        *(undefined8 *)(pfVar7 + 4) = uVar13;
        *(undefined8 *)(pfVar7 + 10) = uVar12;
        *(undefined8 *)(pfVar7 + 8) = uVar11;
        *(undefined8 *)(pfVar7 + 0xc) = uVar9;
        pfVar7[0xe] = fVar10;
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c41b74  FUN_00c41b74  size=860

void FUN_00c41b74(float param_1,long *param_2,long *param_3,undefined8 *param_4,ulong *param_5,
                 undefined8 *param_6)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  float *pfVar7;
  ulong uVar8;
  float *pfVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  long lVar13;
  float *pfVar14;
  long *plVar15;
  long *plVar16;
  float fVar17;
  ulong uVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fVar23;
  undefined8 uVar24;
  float local_74;
  undefined1 auStack_70 [4];
  undefined8 local_6c;
  undefined8 uStack_64;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  plVar16 = param_2 + 1;
  plVar5 = (long *)*plVar16;
  local_74 = param_1;
  if (plVar5 == (long *)0x0) {
    lVar6 = *plVar16;
joined_r0x00c41ca8:
    plVar12 = plVar16;
    if (lVar6 != 0) goto LAB_00c41ce0;
LAB_00c41d34:
    puVar4 = (undefined8 *)FUN_0068b3fc(0x38);
    uVar18 = param_5[1];
    uVar8 = *param_5;
    *(float *)(puVar4 + 6) = param_1;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = plVar12;
    puVar4[5] = uVar18;
    puVar4[4] = uVar8;
    *plVar16 = (long)puVar4;
    if (*(long *)*param_2 != 0) {
      *param_2 = *(long *)*param_2;
      puVar4 = (undefined8 *)*plVar16;
    }
    FUN_0068b434(param_2[1],puVar4);
    param_2[2] = param_2[2] + 1;
    pfVar7 = (float *)param_3[1];
    if (pfVar7 < (float *)param_3[2]) goto LAB_00c41cec;
LAB_00c41d90:
    FUN_00952134(param_3,&local_74,param_4,param_5,param_6);
    lVar6 = *param_3;
    pfVar9 = (float *)param_3[1];
    uVar8 = (long)pfVar9 - lVar6;
  }
  else {
    uVar8 = *param_5;
    uVar18 = param_5[1];
    plVar12 = plVar16;
    plVar15 = plVar5;
    do {
      bVar3 = (ulong)plVar15[5] < uVar18;
      if (plVar15[4] != uVar8) {
        bVar3 = (ulong)plVar15[4] < uVar8;
      }
      lVar6 = 8;
      if (!bVar3) {
        lVar6 = 0;
        plVar12 = plVar15;
      }
      plVar15 = *(long **)((long)plVar15 + lVar6);
    } while (plVar15 != (long *)0x0);
    if (plVar12 == plVar16) {
LAB_00c41c28:
      plVar16 = param_2 + 1;
      do {
        while( true ) {
          plVar12 = plVar5;
          uVar1 = plVar12[4];
          bVar3 = uVar18 < (ulong)plVar12[5];
          if (uVar8 != uVar1) {
            bVar3 = uVar8 < uVar1;
          }
          if (!bVar3) break;
          plVar5 = (long *)*plVar12;
          plVar16 = plVar12;
          if ((long *)*plVar12 == (long *)0x0) {
            lVar6 = *plVar12;
            goto joined_r0x00c41ca8;
          }
        }
        bVar3 = (ulong)plVar12[5] < uVar18;
        if (uVar8 != uVar1) {
          bVar3 = uVar1 < uVar8;
        }
        if (!bVar3) break;
        plVar16 = plVar12 + 1;
        plVar5 = (long *)*plVar16;
      } while ((long *)*plVar16 != (long *)0x0);
      if (*plVar16 == 0) goto LAB_00c41d34;
LAB_00c41ce0:
      pfVar7 = (float *)param_3[1];
      if ((float *)param_3[2] <= pfVar7) goto LAB_00c41d90;
    }
    else {
      bVar3 = uVar18 < (ulong)plVar12[5];
      if (uVar8 != plVar12[4]) {
        bVar3 = uVar8 < (ulong)plVar12[4];
      }
      if (bVar3) goto LAB_00c41c28;
      if (*(float *)(plVar12 + 6) <= param_1) goto LAB_00c41e9c;
      *(float *)(plVar12 + 6) = param_1;
      pfVar7 = (float *)param_3[1];
      if ((float *)param_3[2] <= pfVar7) goto LAB_00c41d90;
    }
LAB_00c41cec:
    *pfVar7 = param_1;
    pfVar9 = pfVar7 + 0x10;
    *(undefined8 *)(pfVar7 + 1) = *param_4;
    uVar8 = *param_5;
    *(ulong *)(pfVar7 + 6) = param_5[1];
    *(ulong *)(pfVar7 + 4) = uVar8;
    uVar10 = *param_6;
    *(undefined8 *)(pfVar7 + 10) = param_6[1];
    *(undefined8 *)(pfVar7 + 8) = uVar10;
    uVar10 = param_6[2];
    pfVar7[0xe] = *(float *)(param_6 + 3);
    *(undefined8 *)(pfVar7 + 0xc) = uVar10;
    param_3[1] = (long)pfVar9;
    lVar6 = *param_3;
    uVar8 = (long)pfVar9 - lVar6;
  }
  if (0x40 < (long)uVar8) {
    lVar13 = (uVar8 >> 6) - 2;
    lVar11 = (uVar8 >> 6) - 1;
    if (-1 < lVar13) {
      lVar11 = lVar13;
    }
    lVar11 = lVar11 >> 1;
    pfVar7 = (float *)(lVar6 + lVar11 * 0x40);
    fVar17 = pfVar9[-0x10];
    if (fVar17 < *pfVar7) {
      uStack_64 = *(undefined8 *)(pfVar9 + -10);
      local_6c = *(undefined8 *)(pfVar9 + -0xc);
      uVar21 = *(undefined8 *)(pfVar9 + -6);
      uVar20 = *(undefined8 *)(pfVar9 + -8);
      uVar22 = *(undefined8 *)(pfVar9 + -0xf);
      pfVar9[-0xf] = -NAN;
      pfVar9[-0xe] = -NAN;
      uVar10 = *(undefined8 *)(pfVar9 + -4);
      fVar19 = pfVar9[-2];
      fVar23 = *pfVar7;
      pfVar9 = pfVar9 + -0x10;
      do {
        pfVar14 = pfVar7;
        *pfVar9 = fVar23;
        pfVar9[1] = pfVar14[1];
        pfVar9[2] = pfVar14[2];
        uVar24 = *(undefined8 *)(pfVar14 + 4);
        pfVar14[1] = -NAN;
        pfVar14[2] = -NAN;
        *(undefined8 *)(pfVar9 + 6) = *(undefined8 *)(pfVar14 + 6);
        *(undefined8 *)(pfVar9 + 4) = uVar24;
        uVar24 = *(undefined8 *)(pfVar14 + 8);
        *(undefined8 *)(pfVar9 + 10) = *(undefined8 *)(pfVar14 + 10);
        *(undefined8 *)(pfVar9 + 8) = uVar24;
        pfVar9[0xc] = pfVar14[0xc];
        pfVar9[0xd] = pfVar14[0xd];
        pfVar9[0xe] = pfVar14[0xe];
        if (lVar11 == 0) break;
        if (-1 < lVar11 + -1) {
          lVar11 = lVar11 + -1;
        }
        lVar11 = lVar11 >> 1;
        pfVar7 = (float *)(lVar6 + lVar11 * 0x40);
        fVar23 = *pfVar7;
        pfVar9 = pfVar14;
      } while (fVar17 < fVar23);
      *pfVar14 = fVar17;
      *(undefined8 *)(pfVar14 + 1) = uVar22;
      uVar22 = *(undefined8 *)((ulong)auStack_70 | 4);
      *(undefined8 *)(pfVar14 + 6) = ((undefined8 *)((ulong)auStack_70 | 4))[1];
      *(undefined8 *)(pfVar14 + 4) = uVar22;
      *(undefined8 *)(pfVar14 + 10) = uVar21;
      *(undefined8 *)(pfVar14 + 8) = uVar20;
      *(undefined8 *)(pfVar14 + 0xc) = uVar10;
      pfVar14[0xe] = fVar19;
    }
  }
LAB_00c41e9c:
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c41ed0  FUN_00c41ed0  size=332

void FUN_00c41ed0(long *param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  long lVar4;
  undefined4 *puVar5;
  ulong uVar6;
  undefined8 uVar7;
  long lVar8;
  void *__ptr;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar9 = (long)__ptr - (long)pvVar3 >> 6;
  uVar1 = lVar9 + 1;
  if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar6 = param_1[2] - (long)pvVar3 >> 5;
  if (uVar1 <= uVar6) {
    uVar1 = uVar6;
  }
  if (0x1fffffffffffffe < (ulong)(param_1[2] - (long)pvVar3 >> 6)) {
    uVar1 = 0x3ffffffffffffff;
  }
  if (uVar1 == 0) {
    lVar4 = 0;
  }
  else {
    if (uVar1 >> 0x3a != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar4 = FUN_0068b3fc(uVar1 << 6);
  }
  puVar5 = (undefined4 *)(lVar4 + lVar9 * 0x40);
  *puVar5 = *param_2;
  *(undefined8 *)(puVar5 + 1) = *(undefined8 *)(param_2 + 1);
  uVar11 = *(undefined8 *)(param_2 + 4);
  uVar10 = *(undefined8 *)(param_2 + 10);
  uVar7 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(puVar5 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(puVar5 + 4) = uVar11;
  *(undefined8 *)(puVar5 + 10) = uVar10;
  *(undefined8 *)(puVar5 + 8) = uVar7;
  uVar7 = *(undefined8 *)(param_2 + 0xc);
  puVar5[0xe] = param_2[0xe];
  puVar2 = puVar5 + 0x10;
  *(undefined8 *)(puVar5 + 0xc) = uVar7;
  if (__ptr != pvVar3) {
    lVar9 = 0;
    do {
      lVar8 = lVar9 + -0x40;
      *(undefined4 *)((long)puVar5 + lVar9 + -0x40) = *(undefined4 *)((long)__ptr + lVar9 + -0x40);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x3c) = *(undefined8 *)((long)__ptr + lVar9 + -0x3c);
      uVar7 = *(undefined8 *)((long)__ptr + lVar9 + -0x30);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x28) = *(undefined8 *)((long)__ptr + lVar9 + -0x28);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x30) = uVar7;
      uVar7 = *(undefined8 *)((long)__ptr + lVar9 + -0x20);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x18) = *(undefined8 *)((long)__ptr + lVar9 + -0x18);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x20) = uVar7;
      uVar7 = *(undefined8 *)((long)__ptr + lVar9 + -0x10);
      *(undefined4 *)((long)puVar5 + lVar9 + -8) = *(undefined4 *)((long)__ptr + lVar9 + -8);
      *(undefined8 *)((long)puVar5 + lVar9 + -0x10) = uVar7;
      lVar9 = lVar8;
    } while ((long)pvVar3 - (long)__ptr != lVar8);
    __ptr = (void *)*param_1;
    puVar5 = (undefined4 *)((long)puVar5 + lVar8);
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar4 + uVar1 * 0x40;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00c4201c  FUN_00c4201c  size=420

void FUN_00c4201c(long *param_1,double *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5)

{
  ulong uVar1;
  float *pfVar2;
  void *pvVar3;
  float fVar4;
  float *pfVar5;
  long lVar6;
  long lVar7;
  ulong uVar8;
  undefined8 uVar9;
  long lVar10;
  void *__ptr;
  undefined8 uVar11;
  undefined8 uVar12;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar6 = (long)__ptr - (long)pvVar3 >> 4;
  uVar1 = lVar6 * -0x3333333333333333 + 1;
  if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar7 = param_1[2] - (long)pvVar3 >> 4;
  uVar8 = lVar7 * -0x6666666666666666;
  if (uVar1 <= uVar8) {
    uVar1 = uVar8;
  }
  if (0x199999999999998 < (ulong)(lVar7 * -0x3333333333333333)) {
    uVar1 = 0x333333333333333;
  }
  if (uVar1 == 0) {
    lVar7 = 0;
  }
  else {
    if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar7 = FUN_0068b3fc(uVar1 * 0x50);
  }
  pfVar5 = (float *)(lVar7 + lVar6 * 0x10);
  *pfVar5 = (float)*param_2;
  *(undefined8 *)(pfVar5 + 1) = *param_3;
  uVar12 = *param_4;
  uVar11 = param_5[1];
  uVar9 = *param_5;
  *(undefined8 *)(pfVar5 + 6) = param_4[1];
  *(undefined8 *)(pfVar5 + 4) = uVar12;
  *(undefined8 *)(pfVar5 + 10) = uVar11;
  *(undefined8 *)(pfVar5 + 8) = uVar9;
  fVar4 = *(float *)(param_5 + 3);
  uVar9 = param_5[2];
  pfVar5[0x10] = -NAN;
  pfVar5[0x11] = -NAN;
  pfVar5[0xe] = fVar4;
  pfVar2 = pfVar5 + 0x14;
  *(undefined8 *)(pfVar5 + 0xc) = uVar9;
  if (__ptr != pvVar3) {
    lVar6 = 0;
    do {
      lVar10 = lVar6 + -0x50;
      *(undefined4 *)((long)pfVar5 + lVar6 + -0x50) = *(undefined4 *)((long)__ptr + lVar6 + -0x50);
      *(undefined8 *)((long)pfVar5 + lVar6 + -0x4c) = *(undefined8 *)((long)__ptr + lVar6 + -0x4c);
      uVar9 = *(undefined8 *)((long)__ptr + lVar6 + -0x40);
      *(undefined8 *)((long)pfVar5 + lVar6 + -0x38) = *(undefined8 *)((long)__ptr + lVar6 + -0x38);
      *(undefined8 *)((long)pfVar5 + lVar6 + -0x40) = uVar9;
      uVar9 = *(undefined8 *)((long)__ptr + lVar6 + -0x30);
      *(undefined8 *)((long)pfVar5 + lVar6 + -0x28) = *(undefined8 *)((long)__ptr + lVar6 + -0x28);
      *(undefined8 *)((long)pfVar5 + lVar6 + -0x30) = uVar9;
      uVar9 = *(undefined8 *)((long)__ptr + lVar6 + -0x20);
      *(undefined4 *)((long)pfVar5 + lVar6 + -0x18) = *(undefined4 *)((long)__ptr + lVar6 + -0x18);
      *(undefined8 *)((long)pfVar5 + lVar6 + -0x20) = uVar9;
      *(undefined8 *)((long)pfVar5 + lVar6 + -0x10) = *(undefined8 *)((long)__ptr + lVar6 + -0x10);
      lVar6 = lVar10;
    } while ((long)pvVar3 - (long)__ptr != lVar10);
    __ptr = (void *)*param_1;
    pfVar5 = (float *)((long)pfVar5 + lVar10);
  }
  *param_1 = (long)pfVar5;
  param_1[1] = (long)pfVar2;
  param_1[2] = lVar7 + uVar1 * 0x50;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00c421c0  FUN_00c421c0  size=448

void FUN_00c421c0(long param_1,long param_2,float *param_3)

{
  ulong uVar1;
  ulong uVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  float fVar16;
  undefined8 uVar17;
  undefined1 auStack_30 [4];
  undefined8 local_2c;
  undefined8 uStack_24;
  long local_18;
  
  lVar4 = tpidr_el0;
  local_18 = *(long *)(lVar4 + 0x28);
  if (1 < param_2) {
    lVar5 = (long)param_3 - param_1 >> 4;
    lVar3 = param_2 + -1;
    if (-1 < param_2 + -2) {
      lVar3 = param_2 + -2;
    }
    if (lVar5 * -0x3333333333333333 <= lVar3 >> 1) {
      uVar6 = lVar5 * -0x6666666666666666 | 1;
      uVar1 = lVar5 * -0x6666666666666666 + 2;
      pfVar7 = (float *)(param_1 + uVar6 * 0x50);
      if (((long)uVar1 < param_2) && (pfVar7[0x14] < *pfVar7)) {
        uVar6 = uVar1;
        pfVar7 = pfVar7 + 0x14;
      }
      fVar9 = *param_3;
      if (*pfVar7 <= fVar9) {
        uStack_24 = *(undefined8 *)(param_3 + 6);
        local_2c = *(undefined8 *)(param_3 + 4);
        uVar14 = *(undefined8 *)(param_3 + 10);
        uVar13 = *(undefined8 *)(param_3 + 8);
        uVar15 = *(undefined8 *)(param_3 + 1);
        param_3[1] = -NAN;
        param_3[2] = -NAN;
        uVar12 = *(undefined8 *)(param_3 + 0x10);
        param_3[0x10] = -NAN;
        param_3[0x11] = -NAN;
        uVar10 = *(undefined8 *)(param_3 + 0xc);
        fVar11 = param_3[0xe];
        fVar16 = *pfVar7;
        do {
          pfVar8 = pfVar7;
          *param_3 = fVar16;
          param_3[1] = pfVar8[1];
          param_3[2] = pfVar8[2];
          uVar17 = *(undefined8 *)(pfVar8 + 4);
          pfVar8[1] = -NAN;
          pfVar8[2] = -NAN;
          *(undefined8 *)(param_3 + 6) = *(undefined8 *)(pfVar8 + 6);
          *(undefined8 *)(param_3 + 4) = uVar17;
          uVar17 = *(undefined8 *)(pfVar8 + 8);
          *(undefined8 *)(param_3 + 10) = *(undefined8 *)(pfVar8 + 10);
          *(undefined8 *)(param_3 + 8) = uVar17;
          param_3[0xc] = pfVar8[0xc];
          param_3[0xd] = pfVar8[0xd];
          param_3[0xe] = pfVar8[0xe];
          param_3[0x10] = pfVar8[0x10];
          param_3[0x11] = pfVar8[0x11];
          pfVar8[0x10] = -NAN;
          pfVar8[0x11] = -NAN;
          if (lVar3 >> 1 < (long)uVar6) break;
          uVar2 = uVar6 << 1 | 1;
          uVar1 = uVar6 * 2 + 2;
          pfVar7 = (float *)(param_1 + uVar2 * 0x50);
          uVar6 = uVar2;
          if (((long)uVar1 < param_2) && (pfVar7[0x14] < *pfVar7)) {
            uVar6 = uVar1;
            pfVar7 = pfVar7 + 0x14;
          }
          fVar16 = *pfVar7;
          param_3 = pfVar8;
        } while (fVar16 <= fVar9);
        *pfVar8 = fVar9;
        *(undefined8 *)(pfVar8 + 1) = uVar15;
        uVar15 = *(undefined8 *)((ulong)auStack_30 | 4);
        *(undefined8 *)(pfVar8 + 6) = ((undefined8 *)((ulong)auStack_30 | 4))[1];
        *(undefined8 *)(pfVar8 + 4) = uVar15;
        *(undefined8 *)(pfVar8 + 10) = uVar14;
        *(undefined8 *)(pfVar8 + 8) = uVar13;
        *(undefined8 *)(pfVar8 + 0xc) = uVar10;
        pfVar8[0xe] = fVar11;
        *(undefined8 *)(pfVar8 + 0x10) = uVar12;
      }
    }
  }
  if (*(long *)(lVar4 + 0x28) == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c42380  FUN_00c42380  size=388

void FUN_00c42380(long *param_1,undefined4 *param_2)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  void *__ptr;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar3 >> 4;
  uVar1 = lVar5 * -0x3333333333333333 + 1;
  if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)pvVar3 >> 4;
  uVar7 = lVar6 * -0x6666666666666666;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x199999999999998 < (ulong)(lVar6 * -0x3333333333333333)) {
    uVar1 = 0x333333333333333;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x50);
  }
  puVar4 = (undefined4 *)(lVar6 + lVar5 * 0x10);
  *puVar4 = *param_2;
  *(undefined8 *)(puVar4 + 1) = *(undefined8 *)(param_2 + 1);
  uVar11 = *(undefined8 *)(param_2 + 4);
  uVar10 = *(undefined8 *)(param_2 + 10);
  uVar8 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(puVar4 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(puVar4 + 4) = uVar11;
  *(undefined8 *)(puVar4 + 10) = uVar10;
  *(undefined8 *)(puVar4 + 8) = uVar8;
  uVar8 = *(undefined8 *)(param_2 + 0xc);
  puVar4[0xe] = param_2[0xe];
  *(undefined8 *)(puVar4 + 0xc) = uVar8;
  puVar2 = puVar4 + 0x14;
  *(undefined8 *)(puVar4 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  if (__ptr != pvVar3) {
    lVar5 = 0;
    do {
      lVar9 = lVar5 + -0x50;
      *(undefined4 *)((long)puVar4 + lVar5 + -0x50) = *(undefined4 *)((long)__ptr + lVar5 + -0x50);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x4c) = *(undefined8 *)((long)__ptr + lVar5 + -0x4c);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x40);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x38) = *(undefined8 *)((long)__ptr + lVar5 + -0x38);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x40) = uVar8;
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x30);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x28) = *(undefined8 *)((long)__ptr + lVar5 + -0x28);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x30) = uVar8;
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x20);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x18) = *(undefined4 *)((long)__ptr + lVar5 + -0x18);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x20) = uVar8;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x10) = *(undefined8 *)((long)__ptr + lVar5 + -0x10);
      lVar5 = lVar9;
    } while ((long)pvVar3 - (long)__ptr != lVar9);
    __ptr = (void *)*param_1;
    puVar4 = (undefined4 *)((long)puVar4 + lVar9);
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar6 + uVar1 * 0x50;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00c42504  FUN_00c42504  size=928

void FUN_00c42504(float param_1,long *param_2,long *param_3,undefined8 *param_4,ulong *param_5,
                 undefined8 *param_6,undefined8 *param_7)

{
  ulong uVar1;
  long lVar2;
  bool bVar3;
  undefined8 *puVar4;
  long *plVar5;
  long lVar6;
  float *pfVar7;
  undefined8 uVar8;
  ulong uVar9;
  long lVar10;
  long *plVar11;
  long lVar12;
  long *plVar13;
  float *pfVar14;
  float *pfVar15;
  long *plVar16;
  float fVar17;
  ulong uVar18;
  float fVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  float fVar24;
  undefined8 uVar25;
  float local_84;
  undefined1 auStack_80 [4];
  undefined8 local_7c;
  undefined8 uStack_74;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  plVar16 = param_2 + 1;
  plVar5 = (long *)*plVar16;
  local_84 = param_1;
  if (plVar5 == (long *)0x0) {
    lVar6 = *plVar16;
joined_r0x00c4263c:
    plVar11 = plVar16;
    if (lVar6 != 0) goto LAB_00c42674;
LAB_00c426d0:
    puVar4 = (undefined8 *)FUN_0068b3fc(0x38);
    uVar18 = param_5[1];
    uVar9 = *param_5;
    *(float *)(puVar4 + 6) = param_1;
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = plVar11;
    puVar4[5] = uVar18;
    puVar4[4] = uVar9;
    *plVar16 = (long)puVar4;
    if (*(long *)*param_2 != 0) {
      *param_2 = *(long *)*param_2;
      puVar4 = (undefined8 *)*plVar16;
    }
    FUN_0068b434(param_2[1],puVar4);
    param_2[2] = param_2[2] + 1;
    pfVar14 = (float *)param_3[1];
    if (pfVar14 < (float *)param_3[2]) goto LAB_00c42680;
LAB_00c4272c:
    FUN_00c428a4(param_3,&local_84,param_4,param_5,param_6,param_7);
    lVar6 = *param_3;
    pfVar7 = (float *)param_3[1];
    uVar9 = (long)pfVar7 - lVar6;
  }
  else {
    uVar9 = *param_5;
    uVar18 = param_5[1];
    plVar11 = plVar16;
    plVar13 = plVar5;
    do {
      bVar3 = (ulong)plVar13[5] < uVar18;
      if (plVar13[4] != uVar9) {
        bVar3 = (ulong)plVar13[4] < uVar9;
      }
      lVar6 = 8;
      if (!bVar3) {
        lVar6 = 0;
        plVar11 = plVar13;
      }
      plVar13 = *(long **)((long)plVar13 + lVar6);
    } while (plVar13 != (long *)0x0);
    if (plVar11 == plVar16) {
LAB_00c425bc:
      plVar16 = param_2 + 1;
      do {
        while( true ) {
          plVar11 = plVar5;
          uVar1 = plVar11[4];
          bVar3 = uVar18 < (ulong)plVar11[5];
          if (uVar9 != uVar1) {
            bVar3 = uVar9 < uVar1;
          }
          if (!bVar3) break;
          plVar5 = (long *)*plVar11;
          plVar16 = plVar11;
          if ((long *)*plVar11 == (long *)0x0) {
            lVar6 = *plVar11;
            goto joined_r0x00c4263c;
          }
        }
        bVar3 = (ulong)plVar11[5] < uVar18;
        if (uVar9 != uVar1) {
          bVar3 = uVar1 < uVar9;
        }
        if (!bVar3) break;
        plVar16 = plVar11 + 1;
        plVar5 = (long *)*plVar16;
      } while ((long *)*plVar16 != (long *)0x0);
      if (*plVar16 == 0) goto LAB_00c426d0;
LAB_00c42674:
      pfVar14 = (float *)param_3[1];
      if ((float *)param_3[2] <= pfVar14) goto LAB_00c4272c;
    }
    else {
      bVar3 = uVar18 < (ulong)plVar11[5];
      if (uVar9 != plVar11[4]) {
        bVar3 = uVar9 < (ulong)plVar11[4];
      }
      if (bVar3) goto LAB_00c425bc;
      if (*(float *)(plVar11 + 6) <= param_1) goto LAB_00c42870;
      *(float *)(plVar11 + 6) = param_1;
      pfVar14 = (float *)param_3[1];
      if ((float *)param_3[2] <= pfVar14) goto LAB_00c4272c;
    }
LAB_00c42680:
    *pfVar14 = param_1;
    pfVar7 = pfVar14 + 0x14;
    *(undefined8 *)(pfVar14 + 1) = *param_4;
    uVar9 = *param_5;
    *(ulong *)(pfVar14 + 6) = param_5[1];
    *(ulong *)(pfVar14 + 4) = uVar9;
    uVar8 = *param_6;
    *(undefined8 *)(pfVar14 + 10) = param_6[1];
    *(undefined8 *)(pfVar14 + 8) = uVar8;
    uVar8 = param_6[2];
    pfVar14[0xe] = *(float *)(param_6 + 3);
    *(undefined8 *)(pfVar14 + 0xc) = uVar8;
    *(undefined8 *)(pfVar14 + 0x10) = *param_7;
    param_3[1] = (long)pfVar7;
    lVar6 = *param_3;
    uVar9 = (long)pfVar7 - lVar6;
  }
  if (0x50 < (long)uVar9) {
    lVar12 = uVar9 / 0x50 - 2;
    lVar10 = uVar9 / 0x50 - 1;
    if (-1 < lVar12) {
      lVar10 = lVar12;
    }
    lVar10 = lVar10 >> 1;
    pfVar14 = (float *)(lVar6 + lVar10 * 0x50);
    fVar17 = pfVar7[-0x14];
    if (fVar17 < *pfVar14) {
      uStack_74 = *(undefined8 *)(pfVar7 + -0xe);
      local_7c = *(undefined8 *)(pfVar7 + -0x10);
      uVar22 = *(undefined8 *)(pfVar7 + -10);
      uVar21 = *(undefined8 *)(pfVar7 + -0xc);
      uVar23 = *(undefined8 *)(pfVar7 + -0x13);
      pfVar7[-0x13] = -NAN;
      pfVar7[-0x12] = -NAN;
      uVar20 = *(undefined8 *)(pfVar7 + -4);
      pfVar7[-4] = -NAN;
      pfVar7[-3] = -NAN;
      uVar8 = *(undefined8 *)(pfVar7 + -8);
      fVar19 = pfVar7[-6];
      fVar24 = *pfVar14;
      pfVar7 = pfVar7 + -0x14;
      do {
        pfVar15 = pfVar14;
        *pfVar7 = fVar24;
        pfVar7[1] = pfVar15[1];
        pfVar7[2] = pfVar15[2];
        uVar25 = *(undefined8 *)(pfVar15 + 4);
        pfVar15[1] = -NAN;
        pfVar15[2] = -NAN;
        *(undefined8 *)(pfVar7 + 6) = *(undefined8 *)(pfVar15 + 6);
        *(undefined8 *)(pfVar7 + 4) = uVar25;
        uVar25 = *(undefined8 *)(pfVar15 + 8);
        *(undefined8 *)(pfVar7 + 10) = *(undefined8 *)(pfVar15 + 10);
        *(undefined8 *)(pfVar7 + 8) = uVar25;
        pfVar7[0xc] = pfVar15[0xc];
        pfVar7[0xd] = pfVar15[0xd];
        pfVar7[0xe] = pfVar15[0xe];
        pfVar7[0x10] = pfVar15[0x10];
        pfVar7[0x11] = pfVar15[0x11];
        pfVar15[0x10] = -NAN;
        pfVar15[0x11] = -NAN;
        if (lVar10 == 0) break;
        if (-1 < lVar10 + -1) {
          lVar10 = lVar10 + -1;
        }
        lVar10 = lVar10 >> 1;
        pfVar14 = (float *)(lVar6 + lVar10 * 0x50);
        fVar24 = *pfVar14;
        pfVar7 = pfVar15;
      } while (fVar17 < fVar24);
      *pfVar15 = fVar17;
      *(undefined8 *)(pfVar15 + 1) = uVar23;
      uVar23 = *(undefined8 *)((ulong)auStack_80 | 4);
      *(undefined8 *)(pfVar15 + 6) = ((undefined8 *)((ulong)auStack_80 | 4))[1];
      *(undefined8 *)(pfVar15 + 4) = uVar23;
      *(undefined8 *)(pfVar15 + 10) = uVar22;
      *(undefined8 *)(pfVar15 + 8) = uVar21;
      *(undefined8 *)(pfVar15 + 0xc) = uVar8;
      pfVar15[0xe] = fVar19;
      *(undefined8 *)(pfVar15 + 0x10) = uVar20;
    }
  }
LAB_00c42870:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c428a4  FUN_00c428a4  size=432

void FUN_00c428a4(long *param_1,undefined4 *param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  ulong uVar1;
  undefined4 *puVar2;
  void *pvVar3;
  undefined4 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  void *__ptr;
  undefined8 uVar10;
  undefined8 uVar11;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar3 >> 4;
  uVar1 = lVar5 * -0x3333333333333333 + 1;
  if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)pvVar3 >> 4;
  uVar7 = lVar6 * -0x6666666666666666;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x199999999999998 < (ulong)(lVar6 * -0x3333333333333333)) {
    uVar1 = 0x333333333333333;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x333333333333333 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x50);
  }
  puVar4 = (undefined4 *)(lVar6 + lVar5 * 0x10);
  *puVar4 = *param_2;
  *(undefined8 *)(puVar4 + 1) = *param_3;
  uVar11 = *param_4;
  uVar10 = param_5[1];
  uVar8 = *param_5;
  *(undefined8 *)(puVar4 + 6) = param_4[1];
  *(undefined8 *)(puVar4 + 4) = uVar11;
  *(undefined8 *)(puVar4 + 10) = uVar10;
  *(undefined8 *)(puVar4 + 8) = uVar8;
  uVar8 = param_5[2];
  puVar4[0xe] = *(undefined4 *)(param_5 + 3);
  *(undefined8 *)(puVar4 + 0xc) = uVar8;
  puVar2 = puVar4 + 0x14;
  *(undefined8 *)(puVar4 + 0x10) = *param_6;
  if (__ptr != pvVar3) {
    lVar5 = 0;
    do {
      lVar9 = lVar5 + -0x50;
      *(undefined4 *)((long)puVar4 + lVar5 + -0x50) = *(undefined4 *)((long)__ptr + lVar5 + -0x50);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x4c) = *(undefined8 *)((long)__ptr + lVar5 + -0x4c);
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x40);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x38) = *(undefined8 *)((long)__ptr + lVar5 + -0x38);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x40) = uVar8;
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x30);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x28) = *(undefined8 *)((long)__ptr + lVar5 + -0x28);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x30) = uVar8;
      uVar8 = *(undefined8 *)((long)__ptr + lVar5 + -0x20);
      *(undefined4 *)((long)puVar4 + lVar5 + -0x18) = *(undefined4 *)((long)__ptr + lVar5 + -0x18);
      *(undefined8 *)((long)puVar4 + lVar5 + -0x20) = uVar8;
      *(undefined8 *)((long)puVar4 + lVar5 + -0x10) = *(undefined8 *)((long)__ptr + lVar5 + -0x10);
      lVar5 = lVar9;
    } while ((long)pvVar3 - (long)__ptr != lVar9);
    __ptr = (void *)*param_1;
    puVar4 = (undefined4 *)((long)puVar4 + lVar9);
  }
  *param_1 = (long)puVar4;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar6 + uVar1 * 0x50;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 00c43178  FUN_00c43178  size=3100

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c43178(undefined8 *param_1,ulong param_2,long param_3,long param_4)

{
  undefined *puVar1;
  long lVar2;
  undefined1 *puVar3;
  char cVar4;
  long lVar5;
  bool bVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  bool bVar10;
  int iVar11;
  undefined4 uVar12;
  long lVar13;
  void *pvVar14;
  long *plVar15;
  long *plVar16;
  long *plVar17;
  long lVar18;
  long lVar19;
  ulong uVar20;
  undefined1 *puVar21;
  undefined8 uVar22;
  ulong uVar23;
  undefined1 *puVar24;
  void *pvVar25;
  ulong local_290;
  ulong local_288;
  void *local_280;
  long *local_278;
  long *local_270;
  long *plStack_268;
  long *local_260;
  long *local_258;
  undefined1 *local_250;
  void *local_248;
  long *local_240;
  undefined1 *puStack_238;
  ulong local_230;
  undefined1 auStack_228 [8];
  undefined1 *local_220;
  long *plStack_218;
  ulong local_210;
  void *pvStack_208;
  void *local_200;
  long lStack_1f8;
  long lStack_1f0;
  long lStack_1e8;
  long local_1e0;
  long lStack_1d8;
  long lStack_1d0;
  long lStack_1c8;
  long local_1c0;
  long lStack_1b8;
  long lStack_1b0;
  long local_1a8;
  void *local_1a0;
  long lStack_198;
  long lStack_190;
  long lStack_188;
  long local_180;
  long lStack_178;
  long lStack_170;
  long lStack_168;
  long local_160;
  void *local_158;
  long lStack_150;
  long lStack_148;
  long lStack_140;
  long local_138;
  long lStack_130;
  long lStack_128;
  long lStack_120;
  long local_118;
  undefined4 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  void *pvStack_d0;
  void *local_c8;
  void *local_c0;
  undefined4 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  void *local_98;
  void *local_90;
  void *pvStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  local_260 = (long *)0x0;
  plStack_268 = (long *)0x0;
  local_270 = (long *)0x0;
  if (param_2 != 0) {
    if (param_2 >> 0x3d != 0) {
LAB_00c43d84:
                    /* try { // try from 00c43d84 to 00c43d8f has its CatchHandler @ 00c43dd4 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 00c431cc to 00c431cf has its CatchHandler @ 00c43dd4 */
    local_270 = (long *)FUN_0068b3fc(param_2 << 3);
    lVar8 = _UNK_0040ef08;
    lVar7 = _DAT_0040ef00;
    local_260 = local_270 + param_2;
    lVar19 = 0;
    puVar1 = PTR_DAT_0199df90 + 0x10;
    plStack_268 = local_270;
    do {
      cVar4 = *(char *)(param_3 + lVar19 + 0x91);
      if (*(char *)(param_3 + lVar19 + 0x90) == '\0') {
        if (cVar4 != '\0') goto LAB_00c43d2c;
      }
      else {
        if (cVar4 == '\0') {
LAB_00c43d2c:
                    /* try { // try from 00c43d2c to 00c43d47 has its CatchHandler @ 00c43ef8 */
                    /* WARNING: Subroutine does not return */
          FUN_0069f0f8(0,"Fatal error",
                       "Sensor Registration for devices containing separate gyro/accel is not supported!"
                       ,0x50);
        }
        uVar20 = *(ulong *)(param_3 + lVar19 + 0x28);
        if (0xffffffffffffffef < uVar20) {
                    /* try { // try from 00c43d48 to 00c43d4f has its CatchHandler @ 00c43eec */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_290);
        }
        pvVar25 = *(void **)(param_3 + lVar19 + 0x20);
        if (uVar20 < 0x17) {
          local_290 = CONCAT71(local_290._1_7_,(char)((int)uVar20 << 1));
          pvVar14 = (void *)((ulong)&local_290 | 1);
          if (uVar20 != 0) goto LAB_00c432c8;
        }
        else {
          uVar23 = uVar20 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00c432b0 to 00c432b7 has its CatchHandler @ 00c43e40 */
          pvVar14 = (void *)FUN_0068b3fc(uVar23);
          local_290 = uVar23 | 1;
          local_288 = uVar20;
          local_280 = pvVar14;
LAB_00c432c8:
          memcpy(pvVar14,pvVar25,uVar20);
        }
        *(undefined1 *)((long)pvVar14 + uVar20) = 0;
        lVar2 = param_3 + lVar19;
                    /* try { // try from 00c432e8 to 00c432ef has its CatchHandler @ 00c43ef0 */
        FUN_00f15c30(&local_230,*(undefined8 *)(lVar2 + 0x98),*(undefined8 *)(lVar2 + 0xa0),
                     *(undefined8 *)(lVar2 + 0x60));
        if ((char)local_230 == '\0') {
          local_278 = (long *)0x0;
        }
        else {
          lVar18 = param_3 + lVar19;
          plVar15 = (long *)(auStack_228 + 1);
          puVar21 = (undefined1 *)((ulong)auStack_228 >> 1 & 0x7f);
          if (((ulong)auStack_228 & 1) != 0) {
            plVar15 = plStack_218;
            puVar21 = local_220;
          }
          if (((puVar21 != (undefined1 *)0x0) &&
              (puVar24 = *(undefined1 **)(lVar18 + 0x70), puVar24 != (undefined1 *)0x0)) &&
             ((plVar17 = *(long **)(lVar18 + 0x68), puVar21 != puVar24 ||
              (iVar11 = memcmp(plVar15,plVar17,(size_t)puVar21), iVar11 != 0)))) {
            if (((puVar21 == (undefined1 *)0x8) && (puVar24 == (undefined1 *)0x8)) &&
               (*plVar15 == 0x58303630324d4349)) {
              if (*plVar17 != 0x32303630324d4349) {
LAB_00c433b4:
                if (((puVar21 != (undefined1 *)0x8) || (*plVar17 != 0x58303630324d4349)) ||
                   (*plVar15 != 0x32303630324d4349)) goto LAB_00c433fc;
              }
            }
            else {
              if (puVar24 == (undefined1 *)0x8) goto LAB_00c433b4;
LAB_00c433fc:
                    /* try { // try from 00c43408 to 00c43423 has its CatchHandler @ 00c43df0 */
              local_240 = plVar17;
              puStack_238 = puVar24;
              FUN_018808a0(&local_258,"InvenSense {}",0xd,0xd,&local_240);
              plVar16 = local_258;
              puVar3 = (undefined1 *)((ulong)local_258 >> 1 & 0x7f);
              if (((ulong)local_258 & 1) != 0) {
                puVar3 = local_250;
              }
              if (puVar21 == puVar3) {
                pvVar25 = (void *)((ulong)&local_258 | 1);
                if (((ulong)local_258 & 1) != 0) {
                  pvVar25 = local_248;
                }
                iVar11 = memcmp(plVar15,pvVar25,(size_t)puVar21);
                bVar10 = iVar11 == 0;
              }
              else {
                bVar10 = false;
              }
              if (((ulong)plVar16 & 1) != 0) {
                free(local_248);
              }
              if (!bVar10) {
                if (puVar21 == &DAT_00000006) {
                  if ((puVar24 != &DAT_00000006) ||
                     ((int)*plVar15 != 0x30494d42 || *(short *)((long)plVar15 + 4) != 0x3538))
                  goto LAB_00c43580;
                  if ((int)*plVar17 == 0x30696d62 && *(short *)((long)plVar17 + 4) == 0x7838)
                  goto LAB_00c43780;
LAB_00c43588:
                  bVar10 = true;
                  if ((puVar21 == &DAT_00000006) &&
                     ((int)*plVar17 == 0x30494d42 && *(short *)((long)plVar17 + 4) == 0x3538)) {
                    if ((int)*plVar15 == 0x30696d62 && *(short *)((long)plVar15 + 4) == 0x7838)
                    goto LAB_00c43780;
                    bVar10 = true;
LAB_00c435fc:
                    bVar6 = true;
                    if ((!bVar10) ||
                       ((int)*plVar15 != 0x32494d42 || *(short *)((long)plVar15 + 4) != 0x3336))
                    goto LAB_00c43664;
                    if ((int)*plVar17 == 0x32696d62 && *(short *)((long)plVar17 + 4) == 0x7836)
                    goto LAB_00c43780;
                    bVar6 = true;
                  }
                  else {
LAB_00c435f4:
                    if (puVar21 == &DAT_00000006) goto LAB_00c435fc;
                    bVar6 = false;
LAB_00c43664:
                    if (!bVar10) goto LAB_00c436c0;
                  }
                  if (((bVar6) &&
                      ((int)*plVar17 == 0x32494d42 && *(short *)((long)plVar17 + 4) == 0x3336)) &&
                     ((int)*plVar15 == 0x32696d62 && *(short *)((long)plVar15 + 4) == 0x7836))
                  goto LAB_00c43780;
                }
                else {
                  if (((puVar21 != (undefined1 *)0x8) || (puVar24 != &DAT_00000007)) ||
                     (*plVar15 != 0x38383632344d4349)) {
LAB_00c43580:
                    if (puVar24 == &DAT_00000006) goto LAB_00c43588;
                    bVar10 = false;
                    goto LAB_00c435f4;
                  }
                  if ((int)*plVar17 == 0x364d534c && *(int *)((long)plVar17 + 3) == 0x56534436)
                  goto LAB_00c43780;
                }
LAB_00c436c0:
                if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                  if (((DAT_019c74d0 & 1) == 0) &&
                     (iVar11 = FUN_0192134c(&DAT_019c74d0), iVar11 != 0)) {
                    DAT_019c7520 = 0;
                    DAT_019c7518 = lVar8;
                    DAT_019c7510 = lVar7;
                    FUN_01921464();
                  }
                  lVar13 = FUN_018f5418();
                  lVar9 = DAT_019c7510;
                  if ((lVar13 < DAT_019c7510) ||
                     (lVar13 = FUN_0192a4f0(DAT_019c7510,DAT_019c7518 + lVar13), lVar13 != lVar9)) {
                    FUN_0192a790(1,&DAT_019c7520);
                  }
                  else {
                    uVar12 = FUN_0192a640(0,&DAT_019c7520);
                    /* try { // try from 00c4372c to 00c4375f has its CatchHandler @ 00c43df0 */
                    FUN_00c45dcc(PTR_PTR_01997190,1,
                                 "{}: {}IMU model in the factory calibration ({}) does not match this device model ({})."
                                 ,0x56,"iote.imu_model_mismatch",0x17,uVar12);
                  }
                }
                    /* try { // try from 00c43774 to 00c43777 has its CatchHandler @ 00c43df0 */
                uVar20 = FUN_018047fc();
                if ((uVar20 & 1) != 0) {
                    /* try { // try from 00c43d58 to 00c43d83 has its CatchHandler @ 00c43da8 */
                  FUN_00b18f28(0,"Fatal error",
                               "IMU model in the factory calibration ({}) does not match this device model ({})."
                               ,0x50,plVar15,puVar21,plVar17,puVar24);
                  goto LAB_00c43d84;
                }
              }
            }
          }
LAB_00c43780:
                    /* try { // try from 00c43788 to 00c43793 has its CatchHandler @ 00c43ee4 */
          FUN_00f5ed44(&local_258,*(undefined8 *)(lVar18 + 0x88),auStack_228,
                       *(undefined8 *)(lVar2 + 0x60));
          if (local_258 == (long *)0x0) {
                    /* try { // try from 00c43d10 to 00c43d2b has its CatchHandler @ 00c43f00 */
                    /* WARNING: Subroutine does not return */
            FUN_0069f0f8(1,"(imuModel) != nullptr","Failed to parse ImuCalibration.",0x1f);
          }
          if (param_4 != 0) {
                    /* try { // try from 00c437a8 to 00c437b3 has its CatchHandler @ 00c43e28 */
            FUN_00f1de8c(param_4,auStack_228,*(undefined8 *)(lVar2 + 0x60),0);
          }
          local_278 = local_258;
          if ((char)local_230 != '\0') {
            if (local_90 != (void *)0x0) {
              pvStack_88 = local_90;
              free(local_90);
            }
            if (local_c8 != (void *)0x0) {
              local_c0 = local_c8;
              free(local_c8);
            }
            if ((local_210 & 1) != 0) {
              free(local_200);
            }
            if (((ulong)auStack_228 & 1) != 0) {
              free(plStack_218);
            }
          }
        }
        if ((local_290 & 1) != 0) {
          free(local_280);
        }
        if (local_278 == (long *)0x0) {
          if ((PTR_DAT_0199df98[0x10] & 1) == 0) {
            if ((*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf) == 0) {
              *param_1 = 0;
              param_1[1] = 0;
              param_1[2] = 0;
            }
            else {
                    /* try { // try from 00c43c78 to 00c43c8b has its CatchHandler @ 00c43d94 */
              thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019978d8,
                                 *(undefined8 *)(PTR_PTR_019978d8 + 8),
                                 "Unable to parse imu calibration. Consider running with --viper.allow_no_calibration"
                                 ,0x53);
              plVar15 = local_278;
              *param_1 = 0;
              param_1[1] = 0;
              param_1[2] = 0;
              local_278 = (long *)0x0;
              if (plVar15 != (long *)0x0) {
                (**(code **)(*plVar15 + 8))();
              }
            }
            plVar17 = local_270;
            plVar15 = plStack_268;
            if (local_270 != (long *)0x0) {
              while (plVar15 != plVar17) {
                plVar15 = plVar15 + -1;
                plVar16 = (long *)*plVar15;
                *plVar15 = 0;
                if (plVar16 != (long *)0x0) {
                  (**(code **)(*plVar16 + 8))();
                }
              }
              plStack_268 = plVar17;
              free(local_270);
            }
            goto LAB_00c43c34;
          }
          if ((*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xe) != 0) {
                    /* try { // try from 00c43868 to 00c4387b has its CatchHandler @ 00c43ddc */
            thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019978d8,
                               *(undefined8 *)(PTR_PTR_019978d8 + 8),
                               "Creating dummy IMU model as calibration is missing.",0x33);
          }
                    /* try { // try from 00c4387c to 00c43883 has its CatchHandler @ 00c43e14 */
          plVar17 = (long *)FUN_0068b3fc(0x120);
          plVar15 = local_278;
          plVar17[1] = 0;
          *plVar17 = 0;
          plVar17[3] = 0;
          plVar17[2] = 0;
          plVar17[5] = 0;
          plVar17[4] = 0;
          plVar17[7] = 0;
          plVar17[6] = 0;
          *plVar17 = (long)puVar1;
          plVar17[5] = 0;
          plVar17[6] = 0x3f50624dd2f1a9fc;
          plVar17[0x15] = 0;
          plVar17[0x14] = 0;
          plVar17[0x17] = 0;
          plVar17[0x16] = 0;
          plVar17[9] = 0;
          plVar17[8] = 0;
          plVar17[0xb] = 0;
          plVar17[10] = 0;
          plVar17[0xb] = 0x3f847ae147ae147b;
          plVar17[0x14] = 0x3f847ae147ae147b;
          plVar17[0x1d] = 0;
          plVar17[0x1c] = 0;
          plVar17[0x1f] = 0;
          plVar17[0x1e] = 0;
          plVar17[0x1c] = 0;
          plVar17[0x1d] = 0x3ff0000000000000;
          plVar17[0x21] = 0;
          plVar17[0x20] = 0;
          plVar17[0x23] = 0;
          plVar17[0x22] = 0;
          plVar17[0x19] = 0;
          plVar17[0x18] = 0;
          plVar17[0x1b] = 0;
          plVar17[0x1a] = 0;
          plVar17[0x11] = 0;
          plVar17[0x10] = 0;
          plVar17[0x13] = 0;
          plVar17[0x12] = 0;
          plVar17[0xd] = 0;
          plVar17[0xc] = 0;
          plVar17[0xf] = 0;
          plVar17[0xe] = 0;
          plVar17[2] = 0;
          plVar17[1] = 0;
          plVar17[4] = 0;
          plVar17[3] = 0;
          plVar17[8] = 0;
          plVar17[7] = 0;
          plVar17[10] = 0;
          plVar17[9] = 0;
          plVar17[0xd] = 0;
          plVar17[0xc] = 0;
          plVar17[0xf] = 0;
          plVar17[0xe] = 0;
          plVar17[0x11] = 0;
          plVar17[0x10] = 0;
          plVar17[0x13] = 0;
          plVar17[0x12] = 0;
          plVar17[0x16] = 0;
          plVar17[0x15] = 0;
          plVar17[0x18] = 0;
          plVar17[0x17] = 0;
          plVar17[0x1a] = 0;
          plVar17[0x1b] = 0;
          plVar17[0x1f] = 0;
          plVar17[0x20] = 0;
          plVar17[0x1e] = 0;
          plVar17[0x22] = 0;
          if (local_278 != (long *)0x0) {
            lVar18 = *local_278;
            local_278 = plVar17;
            (**(code **)(lVar18 + 8))(plVar15);
            plVar17 = local_278;
          }
                    /* try { // try from 00c43934 to 00c4393b has its CatchHandler @ 00c43e00 */
          local_278 = plVar17;
          FUN_01637380(&local_230);
          local_278[8] = (long)auStack_228;
          local_278[7] = local_230;
          local_278[10] = (long)plStack_218;
          local_278[9] = (long)local_220;
          local_278[0x10] = lStack_1e8;
          local_278[0xf] = lStack_1f0;
          local_278[0xe] = lStack_1f8;
          local_278[0xd] = (long)local_200;
          local_278[0xc] = (long)pvStack_208;
          local_278[0xb] = local_210;
          local_278[0x18] = local_1a8;
          local_278[0x17] = lStack_1b0;
          local_278[0x16] = lStack_1b8;
          local_278[0x15] = local_1c0;
          local_278[0x14] = lStack_1c8;
          local_278[0x13] = lStack_1d0;
          local_278[0x12] = lStack_1d8;
          local_278[0x11] = local_1e0;
          plVar15 = local_278;
          if (local_260 <= plStack_268) goto LAB_00c43984;
LAB_00c43828:
          local_278 = (long *)0x0;
          *plStack_268 = (long)plVar15;
          plStack_268 = plStack_268 + 1;
        }
        else {
          plVar15 = local_278;
          if (plStack_268 < local_260) goto LAB_00c43828;
LAB_00c43984:
                    /* try { // try from 00c43984 to 00c4398f has its CatchHandler @ 00c43e2c */
          FUN_006c2ae8(&local_270,&local_278);
        }
        plStack_218 = (long *)0x0;
        local_220 = (undefined1 *)0x0;
        pvStack_208 = (void *)0x0;
        local_210 = 0;
        auStack_228 = (undefined1  [8])0x0;
        local_230 = 0;
        local_1c0 = _DAT_0041aa68;
        lStack_1d8 = _UNK_0041aa50;
        local_1e0 = _DAT_0041aa48;
        lStack_1c8 = _UNK_0041aa60;
        lStack_1d0 = _DAT_0041aa58;
        lStack_1f8 = _UNK_0041aa30;
        local_200 = _DAT_0041aa28;
        lStack_1e8 = _UNK_0041aa40;
        lStack_1f0 = _DAT_0041aa38;
        lStack_1b8 = 0;
        lStack_1b0 = 0;
        local_1a8 = 0;
        local_160 = _DAT_0041aa68;
        lStack_178 = _UNK_0041aa50;
        local_180 = _DAT_0041aa48;
        lStack_168 = _UNK_0041aa60;
        lStack_170 = _DAT_0041aa58;
        lStack_198 = _UNK_0041aa30;
        local_1a0 = _DAT_0041aa28;
        lStack_188 = _UNK_0041aa40;
        lStack_190 = _DAT_0041aa38;
        local_118 = _DAT_0041aa68;
        lStack_130 = _UNK_0041aa50;
        local_138 = _DAT_0041aa48;
        lStack_120 = _UNK_0041aa60;
        lStack_128 = _DAT_0041aa58;
        lStack_150 = _UNK_0041aa30;
        local_158 = _DAT_0041aa28;
        lStack_140 = _UNK_0041aa40;
        lStack_148 = _DAT_0041aa38;
        local_110 = 0;
        pvStack_88 = (void *)0x0;
        local_90 = (void *)0x0;
        uStack_78 = 0;
        uStack_80 = 0;
        uStack_a8 = 0;
        local_b0 = 0;
        local_98 = (void *)0x0;
        uStack_a0 = 0;
        local_b8 = 0;
        pvStack_d0 = (void *)0x0;
        local_d8 = 0;
        local_c0 = (void *)0x0;
        local_c8 = (void *)0x0;
        uStack_f0 = 0;
        local_f8 = 0;
        uStack_e0 = 0;
        uStack_e8 = 0;
        uStack_100 = 0;
        local_108 = 0;
        puVar21 = *(undefined1 **)(param_3 + lVar19 + 0xc0);
        if (puVar21 != (undefined1 *)0x0) {
          if ((undefined1 *)0xffffffffffffffef < puVar21) {
                    /* try { // try from 00c43d50 to 00c43d57 has its CatchHandler @ 00c43e5c */
                    /* WARNING: Subroutine does not return */
            FUN_0191156c(&local_258);
          }
          pvVar25 = *(void **)(param_3 + lVar19 + 0xb8);
          if (&DAT_00000016 < puVar21) {
                    /* try { // try from 00c43a38 to 00c43a3f has its CatchHandler @ 00c43dfc */
            pvVar14 = (void *)FUN_0068b3fc((ulong)(puVar21 + 0x10) & 0xfffffffffffffff0);
            local_258 = (long *)((ulong)(puVar21 + 0x10) & 0xfffffffffffffff0 | 1);
            local_250 = puVar21;
            local_248 = pvVar14;
          }
          else {
            local_258 = (long *)CONCAT71(local_258._1_7_,(char)((int)puVar21 << 1));
            pvVar14 = (void *)((ulong)&local_258 | 1);
          }
          memcpy(pvVar14,pvVar25,(size_t)puVar21);
          *(undefined1 *)((long)pvVar14 + (long)puVar21) = 0;
                    /* try { // try from 00c43a64 to 00c43a6f has its CatchHandler @ 00c43e44 */
          uVar20 = FUN_00f9d7dc(&local_258,&local_230);
          if (((ulong)local_258 & 1) != 0) {
            free(local_248);
          }
          if ((uVar20 & 1) != 0) {
            uVar22 = *(undefined8 *)(lVar2 + 0x60);
                    /* try { // try from 00c43a94 to 00c43aa3 has its CatchHandler @ 00c43df8 */
            FUN_00f5ed44(&local_258,*(undefined8 *)(param_3 + lVar19 + 0x88),&local_230,uVar22);
            if (local_258 == (long *)0x0) {
              if ((PTR_PTR_019978d8[0x10] & 0xe) != 0) {
                    /* try { // try from 00c43b0c to 00c43b1f has its CatchHandler @ 00c43db0 */
                thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019978d8,
                                   *(undefined8 *)(PTR_PTR_019978d8 + 8),
                                   "Parsed IMU online calibration is invalid!",0x29);
              }
LAB_00c43b20:
              plVar15 = local_258;
              local_258 = (long *)0x0;
              if (plVar15 != (long *)0x0) goto LAB_00c43b34;
            }
            else {
              plVar15 = local_258;
              if (param_4 != 0) {
                if (((PTR_DAT_01997590[0x10] & 1) != 0) || ((PTR_DAT_01997560[0x10] & 1) != 0)) {
                    /* try { // try from 00c43ad4 to 00c43ae7 has its CatchHandler @ 00c43db4 */
                  FUN_00f1df74(param_4,&local_230,uVar22,0);
                }
                goto LAB_00c43b20;
              }
LAB_00c43b34:
              local_258 = (long *)0x0;
              (**(code **)(*plVar15 + 8))();
            }
            if (2 < (*(uint *)(PTR_PTR_019978d8 + 0x10) & 0xf)) {
                    /* try { // try from 00c43b64 to 00c43b77 has its CatchHandler @ 00c43dd8 */
              thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019978d8,
                                 *(undefined8 *)(PTR_PTR_019978d8 + 8),"registerImu ONLINE success."
                                 ,0x1b);
            }
          }
        }
        if (local_98 != (void *)0x0) {
          local_90 = local_98;
          free(local_98);
        }
        if (pvStack_d0 != (void *)0x0) {
          local_c8 = pvStack_d0;
          free(pvStack_d0);
        }
        if (((ulong)plStack_218 & 1) != 0) {
          free(pvStack_208);
        }
        plVar15 = local_278;
        if ((local_230 & 1) != 0) {
          free(local_220);
          plVar15 = local_278;
        }
        local_278 = (long *)0x0;
        if (plVar15 != (long *)0x0) {
          local_278 = (long *)0x0;
          (**(code **)(*plVar15 + 8))();
        }
      }
      lVar19 = lVar19 + 0xf8;
    } while (param_2 * 0xf8 != lVar19);
  }
  param_1[1] = plStack_268;
  *param_1 = local_270;
  param_1[2] = local_260;
LAB_00c43c34:
  if (*(long *)(lVar5 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00c43fe4  FUN_00c43fe4  size=20

byte FUN_00c43fe4(void)

{
  return PTR_DAT_0199df98[0x10] & 1;
}


// ==== 00c44aac  FUN_00c44aac  size=4124

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

bool FUN_00c44aac(double *param_1,byte param_2,undefined8 param_3,long param_4,long param_5,
                 long *param_6,long *param_7,byte *param_8,undefined8 *param_9,byte param_10)

{
  double *pdVar1;
  ushort uVar2;
  long lVar3;
  undefined8 ******ppppppuVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  byte *pbVar7;
  undefined *puVar8;
  char cVar9;
  byte *pbVar10;
  undefined8 *******pppppppuVar11;
  bool bVar12;
  char *__dest;
  void *__dest_00;
  ulong uVar13;
  undefined8 *puVar14;
  long *plVar15;
  long *plVar16;
  uint uVar17;
  long lVar18;
  long lVar19;
  long lVar20;
  double *pdVar21;
  undefined8 *******pppppppuVar22;
  double *pdVar23;
  ulong uVar24;
  undefined8 *******pppppppuVar25;
  undefined8 *******pppppppuVar26;
  ulong uVar27;
  double dVar28;
  byte *pbVar29;
  size_t __n;
  double dVar30;
  ushort *puVar31;
  int *piVar32;
  double __n_00;
  long *plVar33;
  uint *puVar34;
  double dVar35;
  ushort *puVar36;
  void *pvVar37;
  int iVar38;
  undefined8 uVar39;
  undefined1 auVar40 [16];
  int iVar42;
  undefined1 auVar41 [16];
  uint uVar43;
  undefined8 local_2f0;
  void *local_2c8;
  void *local_2c0;
  void *local_2b8;
  long *local_2b0;
  long *local_2a8;
  void *local_2a0;
  undefined1 auStack_298 [8];
  double local_290;
  undefined4 local_284;
  undefined8 local_280;
  byte *pbStack_278;
  byte *local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  byte *pbStack_258;
  byte *local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  undefined8 *******local_220;
  undefined8 *******local_218;
  undefined8 *******local_210;
  undefined8 *******local_208;
  undefined8 *******local_200;
  long lStack_1f8;
  long *local_1f0;
  double local_1e8;
  char *pcStack_1e0;
  double dStack_1d8;
  long local_1d0;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined8 *local_1c0;
  undefined8 *puStack_1b8;
  undefined8 *local_1b0;
  undefined8 local_1a8;
  long lStack_1a0;
  undefined1 local_198;
  undefined1 local_197;
  long local_190;
  long lStack_188;
  long local_180;
  undefined8 uStack_178;
  undefined8 uStack_170;
  undefined8 local_168;
  double local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 uStack_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 uStack_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 uStack_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined2 uStack_c8;
  undefined6 local_c6;
  undefined2 uStack_c0;
  undefined8 uStack_be;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  long local_78;
  
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  *param_8 = param_2 & 1;
  param_8[8] = 0;
  param_8[9] = 0;
  param_8[10] = 0;
  param_8[0xb] = 0;
  param_8[0xc] = 0;
  param_8[0xd] = 0;
  param_8[0xe] = 0xf0;
  param_8[0xf] = 0xbf;
  local_240 = *(undefined8 *)param_8;
  uStack_238 = *(undefined8 *)(param_8 + 8);
  local_230 = *(undefined8 *)(param_8 + 0x10);
  pbStack_258 = (byte *)0x0;
  local_260 = 0;
  uStack_248 = 0;
  local_250 = (byte *)0x0;
  pbStack_278 = (byte *)0x0;
  local_280 = 0;
  uStack_268 = 0;
  local_270 = (byte *)0x0;
                    /* try { // try from 00c44b2c to 00c44b3f has its CatchHandler @ 00c45bf0 */
  FUN_00c4706c(param_6,*param_1);
  FUN_00c4706c(param_7,*param_1);
  puVar8 = PTR_PTR_019978d8;
  dVar28 = DAT_00418a40;
  local_2c8 = (void *)((ulong)local_2c8 & 0xffffffff00000000);
  if (*param_1 != 0.0) {
    bVar12 = false;
    dVar35 = 0.0;
    iVar38 = 0;
    do {
      dVar30 = param_1[1];
      piVar32 = (int *)((long)dVar30 + (long)dVar35 * 0x158 + 0x60);
      if ((!bVar12) && (*piVar32 != iVar38)) {
        if ((puVar8[0x10] & 0xe) != 0) {
                    /* try { // try from 00c44bfc to 00c44c0f has its CatchHandler @ 00c45c14 */
          thunk_FUN_01849690(2,*(undefined8 *)puVar8,*(undefined8 *)(puVar8 + 8),
                             "Non-sequential camera IDs in camera registration! This configuration is not well tested and may be buggy."
                             ,0x69);
        }
        bVar12 = true;
      }
      local_200 = (undefined8 *******)0x0;
      lStack_1f8 = 0;
      local_218 = (undefined8 *******)0x0;
      local_210 = (undefined8 *******)0x0;
      lVar18 = (long)dVar30 + (long)dVar35 * 0x158;
      __n_00 = *(double *)(lVar18 + 0x100);
      local_220 = &local_218;
      local_208 = &local_200;
      if (0xffffffffffffffef < (ulong)__n_00) {
                    /* try { // try from 00c45a88 to 00c45a8f has its CatchHandler @ 00c45c94 */
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(&local_1f0);
      }
      pvVar37 = *(void **)(lVar18 + 0xf8);
      if ((ulong)__n_00 < 0x17) {
        local_1f0 = (long *)CONCAT71(local_1f0._1_7_,(char)(SUB84(__n_00,0) << 1));
        __dest = (char *)((ulong)&local_1f0 | 1);
        if (__n_00 != 0.0) goto LAB_00c44c80;
      }
      else {
        uVar13 = (long)__n_00 + 0x10U & 0xfffffffffffffff0;
                    /* try { // try from 00c44c68 to 00c44c6f has its CatchHandler @ 00c45c88 */
        __dest = (char *)FUN_0068b3fc(uVar13);
        local_1f0 = (long *)(uVar13 | 1);
        local_1e8 = __n_00;
        pcStack_1e0 = __dest;
LAB_00c44c80:
        memcpy(__dest,pvVar37,(size_t)__n_00);
      }
      __dest[(long)__n_00] = '\0';
      if ((PTR_DAT_01997590[0x10] & 1) == 0) {
        local_2b0 = (long *)0x0;
        local_2a8 = (long *)0x0;
        local_2a0 = (void *)0x0;
      }
      else {
        lVar18 = (long)dVar30 + (long)dVar35 * 0x158;
        plVar33 = *(long **)(lVar18 + 0x120);
        if ((long *)0xffffffffffffffef < plVar33) {
                    /* try { // try from 00c45a90 to 00c45a97 has its CatchHandler @ 00c45c8c */
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_2b0);
        }
        pvVar37 = *(void **)(lVar18 + 0x118);
        if (&DAT_00000016 < plVar33) {
                    /* try { // try from 00c44cec to 00c44cf3 has its CatchHandler @ 00c45c0c */
          __dest_00 = (void *)FUN_0068b3fc((ulong)(plVar33 + 2) & 0xfffffffffffffff0);
          local_2b0 = (long *)((ulong)(plVar33 + 2) & 0xfffffffffffffff0 | 1);
          local_2a8 = plVar33;
          local_2a0 = __dest_00;
LAB_00c44d04:
          memcpy(__dest_00,pvVar37,(size_t)plVar33);
        }
        else {
          local_2b0 = (long *)CONCAT71(local_2b0._1_7_,(char)((int)plVar33 << 1));
          __dest_00 = (void *)((ulong)&local_2b0 | 1);
          if (plVar33 != (long *)0x0) goto LAB_00c44d04;
        }
        *(undefined1 *)((long)__dest_00 + (long)plVar33) = 0;
      }
                    /* try { // try from 00c44d20 to 00c44d3b has its CatchHandler @ 00c45c9c */
      uVar13 = FUN_00f54eac(&local_1f0,&local_2b0,&local_208,&local_220,&local_260,&local_280);
      if (((ulong)local_2b0 & 1) == 0) {
        if (((ulong)local_1f0 & 1) != 0) goto LAB_00c44d74;
LAB_00c44d50:
        if ((uVar13 & 1) == 0) goto LAB_00c44d80;
LAB_00c44d54:
        iVar38 = *piVar32;
        pppppppuVar22 = &local_200;
        pppppppuVar11 = local_200;
        if (local_200 == (undefined8 *******)0x0) goto LAB_00c44f58;
LAB_00c44f1c:
        do {
          pppppppuVar26 = pppppppuVar11;
          pppppppuVar25 = pppppppuVar22;
          iVar42 = *(int *)(pppppppuVar26 + 4);
          pppppppuVar22 = pppppppuVar25;
          if (iVar38 <= iVar42) {
            pppppppuVar22 = pppppppuVar26;
          }
          pppppppuVar11 = (undefined8 *******)pppppppuVar26[iVar42 < iVar38];
        } while ((undefined8 *******)pppppppuVar26[iVar42 < iVar38] != (undefined8 *******)0x0);
        if ((undefined8 ********)pppppppuVar22 == &local_200) goto LAB_00c44f58;
        pppppppuVar22 = pppppppuVar25;
        if (iVar38 <= iVar42) {
          pppppppuVar22 = pppppppuVar26;
        }
        if (iVar38 < *(int *)(pppppppuVar22 + 4)) goto LAB_00c44f58;
        if (iVar38 <= iVar42) {
          pppppppuVar25 = pppppppuVar26;
        }
        uVar13 = param_6[1];
        if (uVar13 < (ulong)param_6[2]) {
                    /* try { // try from 00c44fe0 to 00c44fe7 has its CatchHandler @ 00c45ae4 */
          FUN_00c4776c(uVar13);
          param_6[1] = uVar13 + 0x170;
        }
        else {
                    /* try { // try from 00c45000 to 00c45003 has its CatchHandler @ 00c45af4 */
          FUN_00c475f4(param_6,pppppppuVar25 + 5);
        }
        if (local_210 == (undefined8 *******)0x0) {
          uVar43 = 4;
        }
        else {
          iVar38 = *piVar32;
          pppppppuVar22 = &local_218;
          pppppppuVar11 = local_218;
          if (local_218 != (undefined8 *******)0x0) {
            do {
              pppppppuVar26 = pppppppuVar11;
              pppppppuVar25 = pppppppuVar22;
              iVar42 = *(int *)(pppppppuVar26 + 4);
              pppppppuVar22 = pppppppuVar25;
              if (iVar38 <= iVar42) {
                pppppppuVar22 = pppppppuVar26;
              }
              pppppppuVar11 = (undefined8 *******)pppppppuVar26[iVar42 < iVar38];
            } while ((undefined8 *******)pppppppuVar26[iVar42 < iVar38] != (undefined8 *******)0x0);
            if ((undefined8 ********)pppppppuVar22 != &local_218) {
              pppppppuVar22 = pppppppuVar25;
              if (iVar38 <= iVar42) {
                pppppppuVar22 = pppppppuVar26;
              }
              if (*(int *)(pppppppuVar22 + 4) <= iVar38) {
                if (iVar38 <= iVar42) {
                  pppppppuVar25 = pppppppuVar26;
                }
                uVar13 = param_7[1];
                if (uVar13 < (ulong)param_7[2]) {
                    /* try { // try from 00c450a8 to 00c450af has its CatchHandler @ 00c45ac8 */
                  FUN_00c4776c(uVar13);
                  uVar43 = 0;
                  param_7[1] = uVar13 + 0x170;
                }
                else {
                    /* try { // try from 00c450c4 to 00c450c7 has its CatchHandler @ 00c45ad8 */
                  FUN_00c475f4(param_7,pppppppuVar25 + 5);
                  uVar43 = 0;
                }
                goto LAB_00c44f80;
              }
            }
          }
          uVar43 = 1;
          if ((puVar8[0x10] & 0xf) != 0) {
                    /* try { // try from 00c45068 to 00c4507f has its CatchHandler @ 00c45ae0 */
            FUN_006e48d0(puVar8,1,"Camera id {} not found in online calibration data.",0x32);
          }
        }
      }
      else {
        free(local_2a0);
        if (((ulong)local_1f0 & 1) == 0) goto LAB_00c44d50;
LAB_00c44d74:
        free(pcStack_1e0);
        if ((uVar13 & 1) != 0) goto LAB_00c44d54;
LAB_00c44d80:
        if ((PTR_DAT_0199df98[0x10] & 1) == 0) {
          if ((*(uint *)(puVar8 + 0x10) & 0xf) == 0) {
            uVar43 = 1;
          }
          else {
            uVar43 = 1;
                    /* try { // try from 00c44da4 to 00c44dbb has its CatchHandler @ 00c45be8 */
            FUN_006e48d0(puVar8,1,
                         "parsing camera {}th calibration json failed. If you do not have calibrations consider using --viper.allow_no_calibration"
                         ,0x78,(long)(int)local_2c8);
          }
          goto LAB_00c44f80;
        }
        if ((*(uint *)(puVar8 + 0x10) & 0xe) != 0) {
                    /* try { // try from 00c44dcc to 00c44de3 has its CatchHandler @ 00c45bec */
          FUN_006e48d0(puVar8,2,"using dummy calibration for camera {}",0x25,(long)(int)local_2c8);
        }
        local_1f0 = (long *)0x0;
        pcStack_1e0 = (char *)0x0;
        dStack_1d8 = 0.0;
        local_1d0 = 0;
        local_1c8 = 0xf;
        lVar18 = (long)dVar30 + (long)dVar35 * 0x158;
        local_1c0 = (undefined8 *)0x0;
        puStack_1b8 = (undefined8 *)0x0;
        local_1b0 = (undefined8 *)0x0;
        local_168 = _DAT_0041aa68;
        local_180 = _UNK_0041aa50;
        lStack_188 = _DAT_0041aa48;
        uStack_170 = _UNK_0041aa60;
        uStack_178 = _DAT_0041aa58;
        lStack_1a0 = _UNK_0041aa30;
        local_1a8 = _DAT_0041aa28;
        local_190 = _UNK_0041aa40;
        local_197 = (undefined1)((ulong)_DAT_0041aa38 >> 8);
        local_198 = (undefined1)_DAT_0041aa38;
        local_160 = 0.0;
        uStack_158 = 0;
        local_148 = 0;
        local_150 = 0;
        uStack_be = 0;
        uStack_c0 = 0;
        uStack_d8 = 0;
        local_e0 = 0;
        uStack_c8 = 0;
        local_c6 = 0;
        uStack_d0 = 0;
        uStack_f8 = 0;
        local_100 = 0;
        uStack_e8 = 0;
        uStack_f0 = 0;
        uStack_118 = 0;
        local_120 = 0;
        uStack_108 = 0;
        uStack_110 = 0;
        uStack_138 = 0;
        local_140 = 0;
        uStack_128 = 0;
        uStack_130 = 0;
        uStack_98 = 0;
        local_a0 = 0;
        uStack_88 = 0;
        uStack_90 = 0;
        uStack_a8 = 0;
        local_b0 = 0;
        local_1e8 = (double)CONCAT44(local_1e8._4_4_,2);
        iVar38 = (int)local_2c8;
        puVar31 = (ushort *)(lVar18 + 0xb0);
        local_2b0 = (long *)((double)*puVar31 * 0.5);
        puVar36 = (ushort *)(lVar18 + 0xb4);
        local_2a0 = (void *)((double)*puVar36 * 0.5);
                    /* try { // try from 00c44e94 to 00c44e9b has its CatchHandler @ 00c45bfc */
        local_2a8 = local_2b0;
        FUN_006e1e38(&pcStack_1e0,&local_2b0,auStack_298);
        local_1c8 = 2;
                    /* try { // try from 00c44ea0 to 00c44ea7 has its CatchHandler @ 00c45bf8 */
        puVar14 = (undefined8 *)FUN_0068b3fc(0x40);
        puVar14[5] = 0;
        puVar14[4] = 0;
        puVar14[7] = 0;
        puVar14[6] = 0;
        puVar14[1] = 0;
        *puVar14 = 0;
        puVar14[3] = 0;
        puVar14[2] = 0;
        if (local_1c0 != (undefined8 *)0x0) {
          puStack_1b8 = local_1c0;
          free(local_1c0);
        }
        puStack_1b8 = puVar14 + 8;
        local_160 = (double)iVar38 * dVar28;
        local_1f0 = (long *)(ulong)CONCAT24(*puVar36,(uint)*puVar31);
                    /* try { // try from 00c44ef0 to 00c44f03 has its CatchHandler @ 00c45bf4 */
        local_1c0 = puVar14;
        local_1b0 = puStack_1b8;
        FUN_00c473c4(&local_208,&local_2c8,&local_2c8,&local_1f0);
        FUN_006c4fb8(&local_1f0);
        iVar38 = *piVar32;
        pppppppuVar22 = &local_200;
        pppppppuVar11 = local_200;
        if (local_200 != (undefined8 *******)0x0) goto LAB_00c44f1c;
LAB_00c44f58:
        uVar43 = 1;
        if ((puVar8[0x10] & 0xf) != 0) {
                    /* try { // try from 00c44f68 to 00c44f7f has its CatchHandler @ 00c45c1c */
          FUN_006e48d0(puVar8,1,"Camera id {} not found in calibration data.",0x2b);
        }
      }
LAB_00c44f80:
      FUN_00c00564(&local_220,local_218);
      FUN_00c00564(&local_208,local_200);
      if ((uVar43 | 4) != 4) {
        bVar12 = false;
        goto LAB_00c45920;
      }
      dVar35 = (double)((long)(int)local_2c8 + 1);
      iVar38 = SUB84(dVar35,0);
      local_2c8 = (void *)CONCAT44(local_2c8._4_4_,iVar38);
    } while ((ulong)dVar35 < (ulong)*param_1);
  }
  lVar18 = *param_7;
  lVar20 = param_7[1];
  if (lVar18 == lVar20) {
LAB_00c451b0:
    pbVar10 = pbStack_278;
    param_7[1] = lVar18;
    pbVar29 = local_270;
    while (pbVar7 = pbVar29, pbVar7 != pbVar10) {
      pbVar29 = pbVar7 + -0x18;
      if ((*pbVar29 & 1) != 0) {
        free(*(void **)(pbVar7 + -8));
      }
    }
    puVar14 = &local_260;
    local_2f0 = 0;
    local_270 = pbVar10;
    param_7 = param_6;
  }
  else {
    if (lVar20 - lVar18 != param_6[1] - *param_6) {
      lVar19 = lVar18;
      lVar18 = lVar20;
      if ((PTR_PTR_019978d8[0x10] & 0xf) != 0) {
                    /* try { // try from 00c45130 to 00c45143 has its CatchHandler @ 00c45bf0 */
        thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019978d8,*(undefined8 *)(PTR_PTR_019978d8 + 8),
                           "Not all camera\'s provided an online calibration. Using factory instead!"
                           ,0x47);
        lVar19 = *param_7;
        lVar18 = param_7[1];
      }
      if (lVar18 != lVar19) {
        do {
          lVar18 = lVar18 + -0x170;
          FUN_006c4fb8(lVar18);
        } while (lVar19 != lVar18);
        lVar18 = *param_7;
      }
      param_7[1] = lVar19;
      lVar20 = lVar19;
      if (lVar18 != lVar19) goto LAB_00c45180;
LAB_00c451a8:
      while (lVar18 != lVar20) {
        FUN_006c4fb8(lVar20 + -0x170);
        lVar20 = lVar20 + -0x170;
      }
      goto LAB_00c451b0;
    }
    lVar19 = lVar20;
    if (lVar18 == lVar20) goto LAB_00c451a8;
LAB_00c45180:
    lVar20 = lVar19;
    if ((param_10 & 1) != 0) goto LAB_00c451a8;
    puVar14 = &local_280;
    local_2f0 = 1;
  }
  *param_9 = *puVar14;
  if (puVar14 != param_9) {
                    /* try { // try from 00c45210 to 00c45213 has its CatchHandler @ 00c45adc */
    FUN_006e2128(param_9 + 1,puVar14[1],puVar14[2]);
  }
  dVar28 = *param_1;
  local_220 = (undefined8 *******)0x0;
  local_218 = (undefined8 *******)0x0;
  local_210 = (undefined8 *******)0x0;
  if (dVar28 != 0.0) {
    if ((ulong)dVar28 >> 0x3c != 0) {
                    /* try { // try from 00c45abc to 00c45ac3 has its CatchHandler @ 00c45af8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_220);
    }
                    /* try { // try from 00c45230 to 00c45233 has its CatchHandler @ 00c45af8 */
    local_220 = (undefined8 *******)FUN_0068b3fc((long)dVar28 << 4);
    local_218 = local_220 + (long)dVar28 * 2;
    pppppppuVar22 = local_220;
    do {
      *pppppppuVar22 = (undefined8 ******)0x0;
      pppppppuVar22[1] = (undefined8 ******)0x0;
      *(undefined1 *)((long)pppppppuVar22 + 0xf) = 1;
      pppppppuVar22 = pppppppuVar22 + 2;
    } while (pppppppuVar22 != local_218);
    local_210 = local_218;
    if (dVar28 != 0.0) {
      dVar28 = *param_1;
      ppppppuVar4 = *(undefined8 *******)((long)param_1[1] + 0xb0);
      local_220[1] = *(undefined8 *******)((long)param_1[1] + 0xb8);
      *local_220 = ppppppuVar4;
      if (1 < (ulong)dVar28) {
        dVar35 = 4.94065645841247e-324;
        lVar20 = 0x10;
        lVar18 = 0x208;
        do {
          dVar35 = (double)((long)dVar35 + 1);
          puVar14 = (undefined8 *)((long)param_1[1] + lVar18);
          uVar5 = *puVar14;
          lVar18 = lVar18 + 0x158;
          ((undefined8 *)((long)local_220 + lVar20))[1] = puVar14[1];
          *(undefined8 *)((long)local_220 + lVar20) = uVar5;
          dVar28 = *param_1;
          lVar20 = lVar20 + 0x10;
        } while ((ulong)dVar35 < (ulong)dVar28);
      }
      puVar8 = PTR_PTR_019978d8;
      uVar5 = DAT_004189a0;
      if (dVar28 != 0.0) {
        dVar28 = 0.0;
        plVar33 = (long *)(PTR_DAT_0199df88 + 0x10);
        do {
          pppppppuVar22 = local_220;
          lVar18 = *param_7;
          dVar35 = (double)((param_7[1] - lVar18 >> 4) * -0x2c8590b21642c859);
          if ((ulong)dVar35 < (ulong)dVar28 || (long)dVar35 - (long)dVar28 == 0) {
            local_1f0 = (long *)0x395e2f;
            pcStack_1e0 = "calibrationPerCamera.size()";
                    /* try { // try from 00c45a14 to 00c45a2f has its CatchHandler @ 00c45d08 */
            local_1e8 = dVar28;
            dStack_1d8 = dVar35;
                    /* WARNING: Subroutine does not return */
            FUN_007053f8("i < calibrationPerCamera.size()",&local_1f0,&DAT_0040e0d9,0);
          }
          *(undefined8 *)(param_8 + 0x10) = local_230;
          *(undefined8 *)(param_8 + 8) = uStack_238;
          *(undefined8 *)param_8 = local_240;
          lVar20 = DAT_019c74d8;
          pppppppuVar11 = local_220 + (long)dVar28 * 2;
          puVar31 = (ushort *)((long)pppppppuVar11 + 4);
          local_284 = CONCAT22(*puVar31,*(ushort *)pppppppuVar11);
          if (((*PTR_DAT_01997318 & 1) == 0) &&
             (iVar38 = FUN_0192134c(PTR_DAT_01997318), iVar38 != 0)) {
            __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
            FUN_01921464(PTR_DAT_01997318);
          }
                    /* try { // try from 00c4537c to 00c45387 has its CatchHandler @ 00c45c54 */
          FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00c4538c to 00c45393 has its CatchHandler @ 00c45c58 */
          FUN_01911874(&local_1f0,lVar20 + 0x10);
          FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 00c453a0 to 00c453ab has its CatchHandler @ 00c45c70 */
          uVar13 = FUN_00d0a934(&local_284,&local_1f0);
          if (((ulong)local_1f0 & 1) != 0) {
            free(pcStack_1e0);
          }
          if ((uVar13 & 1) == 0) {
            uVar2 = *(ushort *)pppppppuVar11;
          }
          else {
            if ((puVar8[0x10] & 0xe) != 0) {
              lVar19 = lVar18 + (long)dVar28 * 0x170;
              uVar13 = (ulong)(*(byte *)(lVar19 + 0xe0) >> 1);
              lVar20 = lVar19 + 0xe1;
              if ((*(byte *)(lVar19 + 0xe0) & 1) != 0) {
                uVar13 = *(ulong *)(lVar19 + 0xe8);
                lVar20 = *(long *)(lVar19 + 0xf0);
              }
                    /* try { // try from 00c453f8 to 00c4540f has its CatchHandler @ 00c45be4 */
              FUN_00c479d0(puVar8,2,
                           "Half-sampling base image with resolution: {} at index: {} with sensor model: {}"
                           ,0x4f,local_284,dVar28,lVar20,uVar13);
            }
            uVar2 = *(ushort *)pppppppuVar11 >> 1;
            *(ushort *)pppppppuVar11 = uVar2;
            *puVar31 = *puVar31 >> 1;
            *(ushort *)(pppppppuVar22 + (long)dVar28 * 2 + 1) = uVar2 + 0x7f & 0xff80;
          }
          uVar17 = (uint)uVar2;
          puVar34 = (uint *)(lVar18 + (long)dVar28 * 0x170);
          uVar43 = *puVar34;
          if (uVar43 != uVar17) {
            auVar41._0_8_ = (double)uVar17 / (double)(int)uVar43;
            if ((puVar8[0x10] & 0xe) != 0) {
                    /* try { // try from 00c45484 to 00c454a7 has its CatchHandler @ 00c45be0 */
              FUN_00c48018(puVar8,2,
                           "Image {} has size w: {} h: {}, but the matching calibration was created for an image of size w: {} h: {}. Scaling calibration by {}!"
                           ,0x84,dVar28,uVar17,*puVar31,(long)(int)uVar43,
                           (long)*(int *)(lVar18 + (long)dVar28 * 0x170 + 4));
            }
            lVar20 = lVar18 + (long)dVar28 * 0x170;
            pdVar21 = *(double **)(lVar20 + 0x10);
            pdVar1 = *(double **)(lVar20 + 0x18);
            if (pdVar21 != pdVar1) {
              uVar13 = (long)pdVar1 + (-8 - (long)pdVar21);
              if (0x17 < uVar13) {
                uVar13 = (uVar13 >> 3) + 1;
                uVar27 = uVar13 & 0x3ffffffffffffffc;
                pdVar23 = pdVar21 + 2;
                uVar24 = uVar27;
                do {
                  uVar24 = uVar24 - 4;
                  pdVar23[-1] = auVar41._0_8_ * pdVar23[-1];
                  pdVar23[-2] = auVar41._0_8_ * pdVar23[-2];
                  pdVar23[1] = auVar41._0_8_ * pdVar23[1];
                  *pdVar23 = auVar41._0_8_ * *pdVar23;
                  pdVar23 = pdVar23 + 4;
                } while (uVar24 != 0);
                pdVar21 = pdVar21 + uVar27;
                if (uVar13 == uVar27) goto LAB_00c45524;
              }
              do {
                pdVar23 = pdVar21 + 1;
                *pdVar21 = auVar41._0_8_ * *pdVar21;
                pdVar21 = pdVar23;
              } while (pdVar1 != pdVar23);
            }
LAB_00c45524:
            lVar20 = lVar18 + (long)dVar28 * 0x170;
            plVar15 = *(long **)(lVar20 + 0x120);
            plVar16 = *(long **)(lVar20 + 0x128);
            if (plVar15 != plVar16) {
              uVar13 = (long)plVar16 - (long)plVar15;
              if (uVar13 == 0xffffffffffffffff) {
LAB_00c45a30:
                    /* WARNING: Subroutine does not return */
                FUN_0068cbd4();
              }
              lVar19 = lVar18 + (long)dVar28 * 0x170;
              dVar35 = *(double *)(lVar19 + 0x118);
              if ((plVar15 == (long *)0x0) && (plVar16 != (long *)0x0)) goto LAB_00c45a30;
              uVar39 = NEON_rev64(*(undefined8 *)puVar34,4);
              auVar40._0_8_ = (long)(int)uVar39;
              auVar40._8_8_ = (long)(int)((ulong)uVar39 >> 0x20);
              auVar40 = NEON_scvtf(auVar40,8);
              iVar38 = (int)(long)(auVar40._0_8_ / dVar35) + 1;
              iVar42 = (int)(long)(auVar40._8_8_ / dVar35) + 1;
              uVar43 = iVar38 * iVar42;
              uVar27 = -(ulong)(uVar43 >> 0x1f) & 0xfffffff000000000 | (ulong)uVar43 << 4;
              uVar24 = -(ulong)(uVar43 >> 0x1f) & 0xfffffff800000000 | (ulong)uVar43 << 3;
              if ((uVar13 != uVar27) && (uVar13 != uVar24)) {
                    /* try { // try from 00c45a34 to 00c45a4f has its CatchHandler @ 00c45d04 */
                    /* WARNING: Subroutine does not return */
                FUN_0069f0f8(1,"(isDouble || isFloat)",&DAT_0040e0d9,0);
              }
              if (uVar13 == uVar27) {
                local_1e8 = (double)(long)iVar38;
                pcStack_1e0 = (char *)(long)iVar42;
                    /* try { // try from 00c455b8 to 00c455eb has its CatchHandler @ 00c45b98 */
                local_1f0 = plVar15;
                FUN_00c48130(&local_208,&local_1f0);
              }
              else {
                if (uVar13 != uVar24) {
                    /* try { // try from 00c45aa0 to 00c45abb has its CatchHandler @ 00c45d04 */
                    /* WARNING: Subroutine does not return */
                  FUN_0069f0f8(0,"Fatal error","Invalid buffer size.",0x14);
                }
                local_1e8 = (double)(long)iVar38;
                pcStack_1e0 = (char *)(long)iVar42;
                local_1f0 = plVar15;
                FUN_00c4820c(&local_208,&local_1f0);
              }
                    /* try { // try from 00c455f4 to 00c455fb has its CatchHandler @ 00c45b90 */
              local_2b0 = plVar33;
              FUN_00c482ec(&local_2a8,&local_208);
              auVar6._8_8_ = 0;
              auVar6._0_8_ = auVar41._0_8_;
              local_290 = dVar35;
              if (dVar35 <= 0.0) {
                local_1f0 = (long *)0x39b39b;
                pcStack_1e0 = "0.0";
                dStack_1d8 = 0.0;
                    /* try { // try from 00c45a6c to 00c45a87 has its CatchHandler @ 00c45cdc */
                local_1e8 = dVar35;
                    /* WARNING: Subroutine does not return */
                FUN_008c2328(auVar6,"spacing > 0.0",&local_1f0,&DAT_0040e0d9,0);
              }
              if (local_208 != (undefined8 *******)0x0) {
                free(local_208[-1]);
              }
              auVar41._8_8_ = 0;
                    /* try { // try from 00c45624 to 00c4562f has its CatchHandler @ 00c45b70 */
              FUN_00c46f14(&local_1f0,auVar41,&local_2b0);
              *(long *)(lVar19 + 0x118) = local_1d0;
                    /* try { // try from 00c4563c to 00c45647 has its CatchHandler @ 00c45b48 */
              FUN_00c482ec(&local_208,&local_1e8);
              pppppppuVar22 = local_208;
              local_2c0 = (void *)0x0;
              local_2b8 = (void *)0x0;
              local_2c8 = (void *)0x0;
              __n = (long)local_200 * lStack_1f8 * 0x10;
              if (__n != 0) {
                if ((long)__n < 0) {
                    /* try { // try from 00c45a98 to 00c45a9f has its CatchHandler @ 00c45b18 */
                    /* WARNING: Subroutine does not return */
                  FUN_01914ba8(&local_2c8);
                }
                    /* try { // try from 00c45668 to 00c4566f has its CatchHandler @ 00c45b10 */
                local_2c8 = (void *)FUN_0068b3fc(__n);
                pvVar37 = (void *)((long)local_2c8 + __n);
                local_2c0 = local_2c8;
                local_2b8 = pvVar37;
                memcpy(local_2c8,pppppppuVar22,__n);
                local_2c0 = pvVar37;
              }
              if (pppppppuVar22 != (undefined8 *******)0x0) {
                free(pppppppuVar22[-1]);
              }
              puVar14 = (undefined8 *)(lVar20 + 0x120);
              pvVar37 = (void *)*puVar14;
              if (pvVar37 != (void *)0x0) {
                *(long *)(lVar20 + 0x128) = (long)pvVar37;
                free(pvVar37);
                *puVar14 = 0;
                *(undefined8 *)(lVar20 + 0x128) = 0;
                *(undefined8 *)(lVar20 + 0x130) = 0;
              }
              *puVar14 = local_2c8;
              *(long *)(lVar20 + 0x128) = (long)local_2c0;
              *(void **)(lVar18 + (long)dVar28 * 0x170 + 0x130) = local_2b8;
              plVar15 = (long *)(PTR_DAT_0199df88 + 0x10);
              local_1f0 = plVar15;
              if (local_1e8 != 0.0) {
                free(*(void **)((long)local_1e8 - 8));
              }
              local_2b0 = plVar15;
              if (local_2a8 != (long *)0x0) {
                free((void *)local_2a8[-1]);
              }
            }
            *puVar34 = (uint)*(ushort *)pppppppuVar11;
            *(uint *)(lVar18 + (long)dVar28 * 0x170 + 4) = (uint)*puVar31;
            *(uint *)(param_8 + 0x10) = (uint)*(ushort *)pppppppuVar11;
            *(uint *)(param_8 + 0x14) = (uint)*puVar31;
          }
                    /* try { // try from 00c45740 to 00c4575f has its CatchHandler @ 00c45c20 */
          FUN_00f15838(&local_1f0,puVar34,(ulong)dVar28 & 0xffffffff,param_8,param_3,local_2f0,
                       &local_2c8);
                    /* try { // try from 00c45760 to 00c45767 has its CatchHandler @ 00c45c24 */
          plVar15 = (long *)FUN_0068b3fc(0x80);
          cVar9 = (char)local_2c8;
          *plVar15 = (long)local_1f0;
          plVar15[3] = (long)dStack_1d8;
          plVar15[2] = (long)pcStack_1e0;
          plVar15[5] = CONCAT44(uStack_1c4,local_1c8);
          plVar15[4] = local_1d0;
          *(undefined1 *)(plVar15 + 0xb) = local_198;
          plVar15[8] = (long)local_1b0;
          plVar15[7] = (long)puStack_1b8;
          plVar15[6] = (long)local_1c0;
          plVar15[0xe] = local_180;
          *(undefined1 *)((long)plVar15 + 0x59) = local_197;
          plVar15[10] = lStack_1a0;
          plVar15[0xd] = lStack_188;
          plVar15[0xc] = local_190;
          local_2b0 = plVar15;
          if ((char)local_2c8 == '\0') {
            if ((puVar8[0x10] & 0xf) != 0) {
                    /* try { // try from 00c457f0 to 00c4580b has its CatchHandler @ 00c45b44 */
              FUN_006e48d0(puVar8,1,"Instantiation of viper camera model for camera {} failed.",0x39
                           ,dVar28);
            }
          }
          else {
            puVar14 = *(undefined8 **)(param_4 + 8);
            if (puVar14 < *(undefined8 **)(param_4 + 0x10)) {
              local_2b0 = (long *)0x0;
              *puVar14 = plVar15;
              *(undefined8 **)(param_4 + 8) = puVar14 + 1;
            }
            else {
                    /* try { // try from 00c45810 to 00c4581b has its CatchHandler @ 00c45ba0 */
              FUN_00c48790(param_4,&local_2b0);
            }
            local_1f0 = (long *)CONCAT44(local_1f0._4_4_,3);
            local_208 = (undefined8 *******)((ulong)local_208 & 0xffffffff00000000);
            puVar14 = *(undefined8 **)(param_5 + 8);
            if (puVar14 < *(undefined8 **)(param_5 + 0x10)) {
              *puVar14 = uVar5;
              *(undefined4 *)(puVar14 + 1) = local_284;
              *(ulong *)(param_5 + 8) = (long)puVar14 + 0xc;
            }
            else {
                    /* try { // try from 00c4584c to 00c4585f has its CatchHandler @ 00c45b9c */
              FUN_00c488d8(param_5,&local_1f0,&local_208,&local_284);
            }
          }
          plVar15 = local_2b0;
          local_2b0 = (long *)0x0;
          if (plVar15 != (long *)0x0) {
            if ((*(byte *)(plVar15 + 0xc) & 1) != 0) {
              free((void *)plVar15[0xe]);
            }
            plVar16 = (long *)*plVar15;
            *plVar15 = 0;
            if (plVar16 != (long *)0x0) {
              (**(code **)(*plVar16 + 8))();
            }
            free(plVar15);
          }
        } while ((cVar9 != '\0') &&
                (dVar28 = (double)((long)dVar28 + 1), (ulong)dVar28 < (ulong)*param_1));
        bVar12 = cVar9 != '\0';
        goto joined_r0x00c458f8;
      }
    }
  }
  bVar12 = true;
  local_218 = local_210;
joined_r0x00c458f8:
  if (local_220 != (undefined8 *******)0x0) {
    local_218 = local_220;
    free(local_220);
  }
LAB_00c45920:
  pbVar10 = pbStack_278;
  pbVar29 = local_270;
  if (pbStack_278 != (byte *)0x0) {
    while (pbVar7 = pbVar29, pbVar7 != pbVar10) {
      pbVar29 = pbVar7 + -0x18;
      if ((*pbVar29 & 1) != 0) {
        free(*(void **)(pbVar7 + -8));
      }
    }
    local_270 = pbVar10;
    free(pbStack_278);
  }
  pbVar10 = pbStack_258;
  pbVar29 = local_250;
  if (pbStack_258 != (byte *)0x0) {
    while (pbVar7 = pbVar29, pbVar7 != pbVar10) {
      pbVar29 = pbVar7 + -0x18;
      if ((*pbVar29 & 1) != 0) {
        free(*(void **)(pbVar7 + -8));
      }
    }
    local_250 = pbVar10;
    free(pbStack_258);
  }
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar12;
}


// ==== 00c45dcc  FUN_00c45dcc  size=256

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c45dcc(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 *puStack_140;
  undefined *local_138;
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
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  puStack_140 = &local_158;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_138 = PTR_FUN_01997438;
  uStack_128 = param_10;
  local_130 = param_9;
  local_120 = param_11;
  uStack_118 = param_12;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00c45e5c to 00c45e87 has its CatchHandler @ 00c45ecc */
  local_158 = param_7;
  uStack_150 = param_5;
  local_148 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xddfd,&uStack_150,0);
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


// ==== 00c46a6c  FUN_00c46a6c  size=1068

long * FUN_00c46a6c(long *param_1,long *param_2,byte *param_3)

{
  undefined *puVar1;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  byte bVar5;
  bool bVar6;
  char cVar7;
  long *plVar8;
  long lVar9;
  int iVar10;
  undefined8 uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  undefined8 local_1b0;
  byte local_190 [8];
  ulong local_188;
  void *pvStack_180;
  long local_178 [3];
  undefined *apuStack_160 [8];
  byte local_120;
  void *local_110;
  undefined1 auStack_f8 [152];
  
  if (param_2[1] == 0) {
    uVar14 = *(ulong *)(param_3 + 8);
    pbVar4 = *(byte **)(param_3 + 0x10);
    if ((*param_3 & 1) == 0) {
      pbVar4 = param_3 + 1;
      uVar14 = (ulong)(*param_3 >> 1);
    }
    uVar11 = FUN_01910e40(param_1,pbVar4,uVar14);
    uVar14 = (ulong)(param_3[0x18] >> 1);
    pbVar4 = param_3 + 0x19;
    if ((param_3[0x18] & 1) != 0) {
      uVar14 = *(ulong *)(param_3 + 0x20);
      pbVar4 = *(byte **)(param_3 + 0x28);
    }
    FUN_01910e40(uVar11,pbVar4,uVar14);
    return param_1;
  }
  iVar10 = *(int *)(param_3 + 0xac);
  if (iVar10 == -2) {
    lVar9 = 0xf;
  }
  else if ((iVar10 == -1) || (lVar9 = (long)iVar10, iVar10 == 0)) {
    local_1b0 = 0;
    bVar6 = true;
    bVar5 = param_3[0xb0];
    goto joined_r0x00c46b40;
  }
  bVar6 = false;
  local_1b0 = *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10);
  *(long *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = lVar9;
  bVar5 = param_3[0xb0];
joined_r0x00c46b40:
  uVar14 = 0;
  if (((bVar5 & 1) == 0) && (uVar14 = 0, 0 < param_2[1])) {
    lVar9 = 0;
    lVar2 = *(long *)((long)PTR_PTR_01997930 + 0x40);
    lVar3 = *(long *)((long)PTR_PTR_01997930 + 0x48);
    lVar12 = *(long *)PTR_PTR_01997930;
    puVar1 = PTR_DAT_01997938 + 0x10;
    uVar13 = 0;
    do {
      FUN_006bfa58(local_178,0x18);
                    /* try { // try from 00c46be4 to 00c46bf7 has its CatchHandler @ 00c46eb0 */
      FUN_018f6e50((long)local_178 + *(long *)(local_178[0] + -0x18),
                   (long)param_1 + *(long *)(*param_1 + -0x18));
      FUN_018f9628(*(undefined8 *)(*param_2 + lVar9 * 8),local_178 + 2);
                    /* try { // try from 00c46bf8 to 00c46c03 has its CatchHandler @ 00c46eac */
      FUN_018fa158(local_190,apuStack_160);
      if ((local_190[0] & 1) == 0) {
        uVar14 = (ulong)(local_190[0] >> 1);
        if ((long)(ulong)(local_190[0] >> 1) <= (long)uVar13) {
          uVar14 = uVar13;
        }
      }
      else {
        uVar14 = local_188;
        if ((long)local_188 <= (long)uVar13) {
          uVar14 = uVar13;
        }
        free(pvStack_180);
      }
      local_178[0] = lVar12;
      *(long *)((long)local_178 + *(long *)(lVar12 + -0x18)) = lVar2;
      local_178[2] = lVar3;
      apuStack_160[0] = puVar1;
      if ((local_120 & 1) != 0) {
        free(local_110);
      }
      FUN_018f6ec0(apuStack_160);
      FUN_0068f824(local_178,PTR_PTR_01997930 + 8);
      thunk_FUN_018f67a0(auStack_f8);
      lVar9 = lVar9 + 1;
      uVar13 = uVar14;
    } while (lVar9 < param_2[1]);
  }
  lVar9 = (long)param_1 + *(long *)(*param_1 + -0x18);
  iVar10 = *(int *)(lVar9 + 0x90);
  uVar11 = *(undefined8 *)(lVar9 + 0x18);
  if (iVar10 == -1) {
    FUN_018f668c(local_178,lVar9);
                    /* try { // try from 00c46c7c to 00c46c9b has its CatchHandler @ 00c46e98 */
    plVar8 = (long *)FUN_0190cdc8(local_178,PTR_DAT_01997f70);
    cVar7 = (**(code **)(*plVar8 + 0x38))(plVar8,0x20);
    FUN_0190cce0(local_178);
    iVar10 = (int)cVar7;
    *(int *)(lVar9 + 0x90) = iVar10;
  }
  uVar13 = *(ulong *)(param_3 + 8);
  pbVar4 = *(byte **)(param_3 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
    uVar13 = (ulong)(*param_3 >> 1);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  uVar13 = (ulong)(param_3[0x30] >> 1);
  pbVar4 = param_3 + 0x31;
  if ((param_3[0x30] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x38);
    pbVar4 = *(byte **)(param_3 + 0x40);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  if (uVar14 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
    *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar14;
  }
  FUN_018f9628(*(undefined8 *)*param_2,param_1);
  if (1 < param_2[1]) {
    if (uVar14 == 0) {
      lVar9 = 1;
      do {
        uVar13 = (ulong)(param_3[0x90] >> 1);
        pbVar4 = param_3 + 0x91;
        if ((param_3[0x90] & 1) != 0) {
          uVar13 = *(ulong *)(param_3 + 0x98);
          pbVar4 = *(byte **)(param_3 + 0xa0);
        }
        FUN_01910e40(param_1,pbVar4,uVar13);
        FUN_018f9628(*(undefined8 *)(*param_2 + lVar9 * 8),param_1);
        lVar9 = lVar9 + 1;
      } while (lVar9 < param_2[1]);
    }
    else {
      lVar9 = 1;
      do {
        uVar13 = (ulong)(param_3[0x90] >> 1);
        pbVar4 = param_3 + 0x91;
        if ((param_3[0x90] & 1) != 0) {
          uVar13 = *(ulong *)(param_3 + 0x98);
          pbVar4 = *(byte **)(param_3 + 0xa0);
        }
        FUN_01910e40(param_1,pbVar4,uVar13);
        *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)param_3[0xa8];
        *(ulong *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar14;
        FUN_018f9628(*(undefined8 *)(*param_2 + lVar9 * 8),param_1);
        lVar9 = lVar9 + 1;
      } while (lVar9 < param_2[1]);
    }
  }
  uVar13 = (ulong)(param_3[0x48] >> 1);
  pbVar4 = param_3 + 0x49;
  if ((param_3[0x48] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x50);
    pbVar4 = *(byte **)(param_3 + 0x58);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  uVar13 = (ulong)(param_3[0x18] >> 1);
  pbVar4 = param_3 + 0x19;
  if ((param_3[0x18] & 1) != 0) {
    uVar13 = *(ulong *)(param_3 + 0x20);
    pbVar4 = *(byte **)(param_3 + 0x28);
  }
  FUN_01910e40(param_1,pbVar4,uVar13);
  if (!bVar6) {
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x10) = local_1b0;
  }
  if (uVar14 != 0) {
    *(int *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x90) = (int)(char)iVar10;
    *(undefined8 *)((long)param_1 + *(long *)(*param_1 + -0x18) + 0x18) = uVar11;
  }
  return param_1;
}


// ==== 00c46f14  FUN_00c46f14  size=268

void FUN_00c46f14(long *param_1,double param_2,long param_3)

{
  double dVar1;
  undefined8 local_80;
  undefined8 uStack_78;
  long local_70;
  double local_68;
  long local_58 [3];
  char *local_40;
  double local_38;
  char *local_30;
  undefined8 uStack_28;
  
  dVar1 = *(double *)(param_3 + 0x20) * param_2;
  if (dVar1 <= 1.0) {
    local_40 = "newSpacing";
    local_30 = "1.0";
    uStack_28 = 0x3ff0000000000000;
    local_38 = dVar1;
    FUN_00c4839c(dVar1,"newSpacing > 1.0",&local_40,"Untested spacing for LUT {}",0x1b);
  }
  else {
    uStack_78 = *(undefined8 *)(param_3 + 0x18);
    local_80 = *(undefined8 *)(param_3 + 0x10);
    local_70 = param_3;
    local_68 = param_2;
    FUN_00c48640(local_58,&local_80);
    *param_1 = (long)(PTR_DAT_0199df88 + 0x10);
                    /* try { // try from 00c46f6c to 00c46f77 has its CatchHandler @ 00c47020 */
    FUN_00c482ec(param_1 + 1,local_58);
    param_1[4] = (long)dVar1;
    if (0.0 < dVar1) {
      if (local_58[0] != 0) {
        free(*(void **)(local_58[0] + -8));
      }
      return;
    }
  }
  local_40 = "spacing";
  local_30 = "0.0";
  uStack_28 = 0;
                    /* try { // try from 00c47004 to 00c4701f has its CatchHandler @ 00c47030 */
  local_38 = dVar1;
                    /* WARNING: Subroutine does not return */
  FUN_008c2328("spacing > 0.0",&local_40,&DAT_0040e0d9,0);
}


// ==== 00c4706c  FUN_00c4706c  size=220

void FUN_00c4706c(long *param_1,ulong param_2)

{
  long lVar1;
  long lVar2;
  void *local_48;
  long local_40;
  long local_38;
  void *pvStack_30;
  long *local_28;
  
  lVar1 = *param_1;
  if ((ulong)((param_1[2] - lVar1 >> 4) * -0x2c8590b21642c859) < param_2) {
    lVar2 = param_1[1];
    local_28 = param_1 + 2;
    if (0xb21642c8590b21 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_48 = (void *)FUN_0068b3fc(param_2 * 0x170);
    local_40 = (long)local_48 + (lVar2 - lVar1);
    pvStack_30 = (void *)((long)local_48 + param_2 * 0x170);
                    /* try { // try from 00c470f0 to 00c470fb has its CatchHandler @ 00c47148 */
    local_38 = local_40;
    FUN_00c47184(param_1,&local_48);
    lVar1 = local_40;
    while (local_38 != lVar1) {
      local_38 = local_38 + -0x170;
      FUN_006c4fb8();
    }
    if (local_48 != (void *)0x0) {
      free(local_48);
    }
  }
  return;
}


// ==== 00c47184  FUN_00c47184  size=576

void FUN_00c47184(long *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  lVar7 = *param_1;
  lVar2 = param_1[1];
  lVar5 = param_2[1];
  if (lVar2 != lVar7) {
    lVar6 = 0;
    do {
      lVar1 = lVar2 + lVar6;
      uVar8 = *(undefined8 *)(lVar1 + -0x170);
      uVar3 = *(undefined4 *)(lVar1 + -0x168);
      *(undefined8 *)(lVar5 + -0x158) = 0;
      *(undefined8 *)(lVar5 + -0x150) = 0;
      *(undefined8 *)(lVar5 + -0x160) = 0;
      *(undefined4 *)(lVar5 + -0x168) = uVar3;
      *(undefined8 *)(lVar5 + -0x170) = uVar8;
      lVar6 = lVar6 + -0x170;
      *(undefined8 *)(lVar5 + -0x160) = *(undefined8 *)(lVar1 + -0x160);
      *(undefined8 *)(lVar5 + -0x158) = *(undefined8 *)(lVar1 + -0x158);
      *(undefined8 *)(lVar5 + -0x150) = *(undefined8 *)(lVar1 + -0x150);
      *(undefined8 *)(lVar1 + -0x158) = 0;
      *(undefined8 *)(lVar1 + -0x160) = 0;
      *(undefined8 *)(lVar1 + -0x150) = 0;
      uVar3 = *(undefined4 *)(lVar1 + -0x148);
      *(undefined8 *)(lVar5 + -0x138) = 0;
      *(undefined8 *)(lVar5 + -0x130) = 0;
      *(undefined8 *)(lVar5 + -0x140) = 0;
      *(undefined4 *)(lVar5 + -0x148) = uVar3;
      *(undefined8 *)(lVar5 + -0x140) = *(undefined8 *)(lVar1 + -0x140);
      *(undefined8 *)(lVar5 + -0x138) = *(undefined8 *)(lVar1 + -0x138);
      *(undefined8 *)(lVar5 + -0x130) = *(undefined8 *)(lVar1 + -0x130);
      *(undefined8 *)(lVar1 + -0x130) = 0;
      *(undefined8 *)(lVar1 + -0x138) = 0;
      *(undefined8 *)(lVar1 + -0x140) = 0;
      uVar8 = *(undefined8 *)(lVar1 + -0x128);
      uVar10 = *(undefined8 *)(lVar1 + -0x110);
      uVar9 = *(undefined8 *)(lVar1 + -0x118);
      uVar12 = *(undefined8 *)(lVar1 + -0x100);
      uVar11 = *(undefined8 *)(lVar1 + -0x108);
      *(undefined8 *)(lVar5 + -0x120) = *(undefined8 *)(lVar1 + -0x120);
      *(undefined8 *)(lVar5 + -0x128) = uVar8;
      *(undefined8 *)(lVar5 + -0x110) = uVar10;
      *(undefined8 *)(lVar5 + -0x118) = uVar9;
      *(undefined8 *)(lVar5 + -0x100) = uVar12;
      *(undefined8 *)(lVar5 + -0x108) = uVar11;
      uVar9 = *(undefined8 *)(lVar1 + -0xf0);
      uVar8 = *(undefined8 *)(lVar1 + -0xf8);
      uVar11 = *(undefined8 *)(lVar1 + -0xe0);
      uVar10 = *(undefined8 *)(lVar1 + -0xe8);
      uVar13 = *(undefined8 *)(lVar1 + -0xd0);
      uVar12 = *(undefined8 *)(lVar1 + -0xd8);
      uVar3 = *(undefined4 *)(lVar1 + -200);
      *(undefined8 *)(lVar5 + -0xb8) = 0;
      *(undefined8 *)(lVar5 + -0xb0) = 0;
      *(undefined8 *)(lVar5 + -0xc0) = 0;
      *(undefined8 *)(lVar5 + -0xd0) = uVar13;
      *(undefined8 *)(lVar5 + -0xd8) = uVar12;
      *(undefined4 *)(lVar5 + -200) = uVar3;
      *(undefined8 *)(lVar5 + -0xe0) = uVar11;
      *(undefined8 *)(lVar5 + -0xe8) = uVar10;
      *(undefined8 *)(lVar5 + -0xf0) = uVar9;
      *(undefined8 *)(lVar5 + -0xf8) = uVar8;
      *(undefined8 *)(lVar5 + -0xc0) = *(undefined8 *)(lVar1 + -0xc0);
      *(undefined8 *)(lVar5 + -0xb8) = *(undefined8 *)(lVar1 + -0xb8);
      *(undefined8 *)(lVar5 + -0xb0) = *(undefined8 *)(lVar1 + -0xb0);
      uVar9 = *(undefined8 *)(lVar1 + -0xa8);
      uVar8 = *(undefined8 *)(lVar1 + -0x98);
      *(undefined8 *)(lVar1 + -0xc0) = 0;
      *(undefined8 *)(lVar1 + -0xb8) = 0;
      *(undefined8 *)(lVar1 + -0xb0) = 0;
      *(undefined8 *)(lVar5 + -0xa0) = *(undefined8 *)(lVar1 + -0xa0);
      *(undefined8 *)(lVar5 + -0xa8) = uVar9;
      *(undefined8 *)(lVar5 + -0x98) = uVar8;
      uVar9 = *(undefined8 *)(lVar1 + -0x88);
      uVar8 = *(undefined8 *)(lVar1 + -0x90);
      *(undefined8 *)(lVar1 + -0xa0) = 0;
      *(undefined8 *)(lVar1 + -0x98) = 0;
      *(undefined8 *)(lVar1 + -0xa8) = 0;
      *(undefined8 *)(lVar5 + -0x80) = *(undefined8 *)(lVar1 + -0x80);
      *(undefined8 *)(lVar5 + -0x88) = uVar9;
      *(undefined8 *)(lVar5 + -0x90) = uVar8;
      *(undefined8 *)(lVar1 + -0x88) = 0;
      *(undefined8 *)(lVar1 + -0x80) = 0;
      *(undefined8 *)(lVar1 + -0x90) = 0;
      *(undefined8 *)(lVar5 + -0x78) = 0;
      *(undefined8 *)(lVar5 + -0x70) = 0;
      *(undefined8 *)(lVar5 + -0x68) = 0;
      *(undefined8 *)(lVar5 + -0x78) = *(undefined8 *)(lVar1 + -0x78);
      *(undefined8 *)(lVar5 + -0x70) = *(undefined8 *)(lVar1 + -0x70);
      *(undefined8 *)(lVar5 + -0x68) = *(undefined8 *)(lVar1 + -0x68);
      uVar9 = *(undefined8 *)(lVar1 + -0x58);
      uVar8 = *(undefined8 *)(lVar1 + -0x60);
      *(undefined8 *)(lVar1 + -0x78) = 0;
      *(undefined8 *)(lVar1 + -0x70) = 0;
      *(undefined8 *)(lVar1 + -0x68) = 0;
      *(undefined8 *)(lVar5 + -0x48) = 0;
      *(undefined8 *)(lVar5 + -0x40) = 0;
      *(undefined8 *)(lVar5 + -0x50) = 0;
      *(undefined8 *)(lVar5 + -0x58) = uVar9;
      *(undefined8 *)(lVar5 + -0x60) = uVar8;
      *(undefined8 *)(lVar5 + -0x50) = *(undefined8 *)(lVar1 + -0x50);
      *(undefined8 *)(lVar5 + -0x48) = *(undefined8 *)(lVar1 + -0x48);
      *(undefined8 *)(lVar5 + -0x40) = *(undefined8 *)(lVar1 + -0x40);
      uVar4 = *(undefined2 *)(lVar1 + -0x38);
      *(undefined8 *)(lVar1 + -0x48) = 0;
      *(undefined8 *)(lVar1 + -0x40) = 0;
      *(undefined8 *)(lVar1 + -0x50) = 0;
      *(undefined8 *)(lVar5 + -0x28) = 0;
      *(undefined8 *)(lVar5 + -0x20) = 0;
      *(undefined8 *)(lVar5 + -0x30) = 0;
      *(undefined2 *)(lVar5 + -0x38) = uVar4;
      *(undefined8 *)(lVar5 + -0x30) = *(undefined8 *)(lVar1 + -0x30);
      *(undefined8 *)(lVar5 + -0x28) = *(undefined8 *)(lVar1 + -0x28);
      *(undefined8 *)(lVar5 + -0x20) = *(undefined8 *)(lVar1 + -0x20);
      *(undefined8 *)(lVar1 + -0x30) = 0;
      *(undefined8 *)(lVar1 + -0x28) = 0;
      *(undefined8 *)(lVar1 + -0x20) = 0;
      *(undefined8 *)(lVar5 + -0x18) = 0;
      *(undefined8 *)(lVar5 + -0x10) = 0;
      *(undefined8 *)(lVar5 + -8) = 0;
      *(undefined8 *)(lVar5 + -0x18) = *(undefined8 *)(lVar1 + -0x18);
      *(undefined8 *)(lVar5 + -0x10) = *(undefined8 *)(lVar1 + -0x10);
      *(undefined8 *)(lVar5 + -8) = *(undefined8 *)(lVar1 + -8);
      *(undefined8 *)(lVar1 + -0x18) = 0;
      *(undefined8 *)(lVar1 + -0x10) = 0;
      *(undefined8 *)(lVar1 + -8) = 0;
      lVar5 = param_2[1] + -0x170;
      param_2[1] = lVar5;
    } while (lVar7 - lVar2 != lVar6);
    lVar7 = *param_1;
  }
  *param_1 = lVar5;
  param_2[1] = lVar7;
  lVar7 = param_1[1];
  param_1[1] = param_2[2];
  param_2[2] = lVar7;
  lVar7 = param_1[2];
  param_1[2] = param_2[3];
  param_2[3] = lVar7;
  *param_2 = param_2[1];
  return;
}


// ==== 00c473c4  FUN_00c473c4  size=560

undefined1  [16] FUN_00c473c4(long *param_1,int *param_2,undefined4 *param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long *plVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auVar15 [16];
  
  plVar4 = param_1 + 1;
  plVar5 = (long *)*plVar4;
  plVar7 = plVar4;
  if (plVar5 != (long *)0x0) {
    plVar4 = param_1 + 1;
    do {
      while (plVar6 = plVar5, plVar7 = plVar6, *param_2 < (int)plVar6[4]) {
        plVar4 = plVar6;
        plVar5 = (long *)*plVar6;
        if ((long *)*plVar6 == (long *)0x0) {
          puVar3 = (undefined8 *)*plVar6;
          goto joined_r0x00c47438;
        }
      }
      if (*param_2 <= (int)plVar6[4]) break;
      plVar4 = plVar6 + 1;
      plVar5 = (long *)*plVar4;
    } while ((long *)*plVar4 != (long *)0x0);
  }
  puVar3 = (undefined8 *)*plVar4;
  plVar6 = plVar4;
joined_r0x00c47438:
  if (puVar3 == (undefined8 *)0x0) {
    puVar3 = (undefined8 *)FUN_0068b3fc(0x198);
    *(undefined4 *)(puVar3 + 4) = *param_3;
    uVar2 = *param_4;
    *(undefined4 *)(puVar3 + 6) = *(undefined4 *)(param_4 + 1);
    puVar3[5] = uVar2;
    uVar2 = param_4[2];
    puVar3[8] = param_4[3];
    puVar3[7] = uVar2;
    puVar3[9] = param_4[4];
    param_4[2] = 0;
    param_4[3] = 0;
    param_4[4] = 0;
    *(undefined4 *)(puVar3 + 10) = *(undefined4 *)(param_4 + 5);
    uVar2 = param_4[6];
    puVar3[0xc] = param_4[7];
    puVar3[0xb] = uVar2;
    puVar3[0xd] = param_4[8];
    uVar2 = param_4[9];
    uVar9 = param_4[0xc];
    uVar8 = param_4[0xb];
    param_4[6] = 0;
    param_4[7] = 0;
    uVar14 = param_4[0xe];
    uVar13 = param_4[0xd];
    param_4[8] = 0;
    puVar3[0xf] = param_4[10];
    puVar3[0xe] = uVar2;
    puVar3[0x11] = uVar9;
    puVar3[0x10] = uVar8;
    uVar8 = param_4[0x14];
    uVar2 = param_4[0x13];
    uVar10 = param_4[0x10];
    uVar9 = param_4[0xf];
    uVar12 = param_4[0x12];
    uVar11 = param_4[0x11];
    *(undefined4 *)(puVar3 + 0x1a) = *(undefined4 *)(param_4 + 0x15);
    puVar3[0x13] = uVar14;
    puVar3[0x12] = uVar13;
    puVar3[0x15] = uVar10;
    puVar3[0x14] = uVar9;
    puVar3[0x17] = uVar12;
    puVar3[0x16] = uVar11;
    puVar3[0x19] = uVar8;
    puVar3[0x18] = uVar2;
    uVar2 = param_4[0x16];
    puVar3[0x1c] = param_4[0x17];
    puVar3[0x1b] = uVar2;
    puVar3[0x1d] = param_4[0x18];
    uVar8 = param_4[0x1a];
    uVar2 = param_4[0x19];
    param_4[0x17] = 0;
    param_4[0x18] = 0;
    param_4[0x16] = 0;
    puVar3[0x20] = param_4[0x1b];
    puVar3[0x1f] = uVar8;
    puVar3[0x1e] = uVar2;
    uVar8 = param_4[0x1c];
    uVar2 = param_4[0x1e];
    param_4[0x1a] = 0;
    param_4[0x1b] = 0;
    param_4[0x19] = 0;
    puVar3[0x22] = param_4[0x1d];
    puVar3[0x21] = uVar8;
    puVar3[0x23] = uVar2;
    param_4[0x1c] = 0;
    param_4[0x1e] = 0;
    uVar2 = param_4[0x1f];
    param_4[0x1d] = 0;
    puVar3[0x25] = param_4[0x20];
    puVar3[0x24] = uVar2;
    puVar3[0x26] = param_4[0x21];
    uVar2 = param_4[0x22];
    param_4[0x1f] = 0;
    param_4[0x20] = 0;
    param_4[0x21] = 0;
    puVar3[0x28] = param_4[0x23];
    puVar3[0x27] = uVar2;
    uVar2 = param_4[0x24];
    puVar3[0x2a] = param_4[0x25];
    puVar3[0x29] = uVar2;
    puVar3[0x2b] = param_4[0x26];
    param_4[0x24] = 0;
    param_4[0x25] = 0;
    param_4[0x26] = 0;
    *(undefined2 *)(puVar3 + 0x2c) = *(undefined2 *)(param_4 + 0x27);
    uVar2 = param_4[0x28];
    puVar3[0x2e] = param_4[0x29];
    puVar3[0x2d] = uVar2;
    puVar3[0x2f] = param_4[0x2a];
    uVar2 = param_4[0x2b];
    param_4[0x28] = 0;
    param_4[0x29] = 0;
    param_4[0x2a] = 0;
    param_4[0x2b] = 0;
    puVar3[0x31] = param_4[0x2c];
    puVar3[0x30] = uVar2;
    puVar3[0x32] = param_4[0x2d];
    param_4[0x2c] = 0;
    param_4[0x2d] = 0;
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = plVar7;
    *plVar6 = (long)puVar3;
    puVar1 = puVar3;
    if (*(long *)*param_1 != 0) {
      *param_1 = *(long *)*param_1;
      puVar1 = (undefined8 *)*plVar6;
    }
    FUN_0068b434(param_1[1],puVar1);
    uVar2 = 1;
    param_1[2] = param_1[2] + 1;
  }
  else {
    uVar2 = 0;
  }
  auVar15._8_8_ = uVar2;
  auVar15._0_8_ = puVar3;
  return auVar15;
}


// ==== 00c475f4  FUN_00c475f4  size=316

void FUN_00c475f4(long *param_1,undefined8 param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  void *pvVar5;
  void *local_58;
  void *local_50;
  void *local_48;
  void *pvStack_40;
  long *local_38;
  
  lVar4 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar4 * -0x2c8590b21642c859 + 1;
  if (0xb21642c8590b21 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  local_38 = param_1 + 2;
  lVar2 = *local_38 - *param_1 >> 4;
  uVar3 = lVar2 * -0x590b21642c8590b2;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x590b21642c858f < (ulong)(lVar2 * -0x2c8590b21642c859)) {
    uVar1 = 0xb21642c8590b21;
  }
  if (uVar1 == 0) {
    local_58 = (void *)0x0;
  }
  else {
    if (0xb21642c8590b21 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_58 = (void *)FUN_0068b3fc(uVar1 * 0x170);
  }
  pvVar5 = (void *)((long)local_58 + lVar4 * 0x10);
  pvStack_40 = (void *)((long)local_58 + uVar1 * 0x170);
  local_50 = pvVar5;
  local_48 = pvVar5;
                    /* try { // try from 00c476b8 to 00c476d7 has its CatchHandler @ 00c47730 */
  FUN_00c4776c(pvVar5,param_2);
  local_48 = (void *)((long)pvVar5 + 0x170);
  FUN_00c47184(param_1,&local_58);
  pvVar5 = local_50;
  while (local_48 != pvVar5) {
    local_48 = (void *)((long)local_48 + -0x170);
    FUN_006c4fb8();
  }
  if (local_58 != (void *)0x0) {
    free(local_58);
  }
  return;
}


// ==== 00c4776c  FUN_00c4776c  size=292

void FUN_00c4776c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar1 = *param_2;
  *(undefined4 *)(param_1 + 1) = *(undefined4 *)(param_2 + 1);
  *param_1 = uVar1;
  FUN_00768108(param_1 + 2,param_2 + 2);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
                    /* try { // try from 00c477b8 to 00c477bf has its CatchHandler @ 00c479b4 */
  FUN_00768108(param_1 + 6,param_2 + 6);
  uVar1 = param_2[0xd];
  uVar3 = param_2[0xc];
  uVar2 = param_2[0xb];
  uVar5 = param_2[10];
  uVar4 = param_2[9];
  param_1[0xe] = param_2[0xe];
  param_1[0xd] = uVar1;
  param_1[0xc] = uVar3;
  param_1[0xb] = uVar2;
  param_1[10] = uVar5;
  param_1[9] = uVar4;
  uVar2 = param_2[0x14];
  uVar1 = param_2[0x13];
  uVar4 = param_2[0x12];
  uVar3 = param_2[0x11];
  uVar6 = param_2[0x10];
  uVar5 = param_2[0xf];
  *(undefined4 *)(param_1 + 0x15) = *(undefined4 *)(param_2 + 0x15);
  param_1[0x14] = uVar2;
  param_1[0x13] = uVar1;
  param_1[0x12] = uVar4;
  param_1[0x11] = uVar3;
  param_1[0x10] = uVar6;
  param_1[0xf] = uVar5;
                    /* try { // try from 00c47800 to 00c47807 has its CatchHandler @ 00c47994 */
  FUN_00768108(param_1 + 0x16,param_2 + 0x16);
                    /* try { // try from 00c47810 to 00c47817 has its CatchHandler @ 00c47974 */
  FUN_01911874(param_1 + 0x19,param_2 + 0x19);
                    /* try { // try from 00c47820 to 00c47827 has its CatchHandler @ 00c47954 */
  FUN_01911874(param_1 + 0x1c,param_2 + 0x1c);
                    /* try { // try from 00c47830 to 00c47837 has its CatchHandler @ 00c47934 */
  FUN_00768108(param_1 + 0x1f,param_2 + 0x1f);
  uVar1 = param_2[0x22];
  param_1[0x23] = param_2[0x23];
  param_1[0x22] = uVar1;
                    /* try { // try from 00c47848 to 00c4784f has its CatchHandler @ 00c47914 */
  FUN_006e726c(param_1 + 0x24,param_2 + 0x24);
  *(undefined2 *)(param_1 + 0x27) = *(undefined2 *)(param_2 + 0x27);
                    /* try { // try from 00c47860 to 00c47867 has its CatchHandler @ 00c478f4 */
  FUN_00768108(param_1 + 0x28,param_2 + 0x28);
                    /* try { // try from 00c47870 to 00c47873 has its CatchHandler @ 00c47890 */
  FUN_00768108(param_1 + 0x2b,param_2 + 0x2b);
  return;
}


// ==== 00c479d0  FUN_00c479d0  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c479d0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined4 local_144;
  undefined4 *local_140;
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
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_140 = &local_144;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_138 = PTR_FUN_0199dfb0;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_128 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00c47a54 to 00c47a7f has its CatchHandler @ 00c47ac4 */
  local_144 = param_5;
  local_130 = param_6;
  local_120 = param_7;
  uStack_118 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xd3f,&local_140,0);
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


// ==== 00c47ae4  FUN_00c47ae4  size=144

void FUN_00c47ae4(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_00c47b74(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 00c47b74  FUN_00c47b74  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_00c47b74(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 00c47bc8 to 00c47bcf has its CatchHandler @ 00c47de4 */
  local_290 = auStack_278;
  FUN_00c47e0c(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_00c47d74;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 00c47c4c to 00c47ddf has its CatchHandler @ 00c47de8 */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_00c47cb4:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_00c47cb4;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_00c47d50:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_00c47d50;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_00c47d74:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 00c47e0c  FUN_00c47e0c  size=444

void FUN_00c47e0c(undefined8 *param_1,undefined2 *param_2,long param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 00c47e64 to 00c47e6f has its CatchHandler @ 00c47fec */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar5 = *(long *)(local_130 + -0x18);
                    /* try { // try from 00c47e88 to 00c47e93 has its CatchHandler @ 00c47fd0 */
    FUN_01881648(auStack_140,&local_48);
    lVar3 = (long)apuStack_128 + lVar5 + -8;
                    /* try { // try from 00c47e9c to 00c47ea7 has its CatchHandler @ 00c47fc8 */
    FUN_018f668c(auStack_138,lVar3);
                    /* try { // try from 00c47ea8 to 00c47edb has its CatchHandler @ 00c47fd4 */
    FUN_018f6604(auStack_38,lVar3,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar6 = *(long **)((long)local_108 + lVar5);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x10))(plVar6,auStack_140);
      FUN_0190cccc(auStack_40,plVar6 + 1);
      FUN_0190cce8(plVar6 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
                    /* try { // try from 00c47f10 to 00c47f93 has its CatchHandler @ 00c47ffc */
  uVar2 = FUN_01910e40(&local_130,"(",1);
  uVar2 = FUN_018f8b68(uVar2,*param_2);
  uVar2 = FUN_01910e40(uVar2,", ",2);
  uVar2 = FUN_018f8b68(uVar2,param_2[1]);
  FUN_01910e40(uVar2,")",1);
  lVar3 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar3 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar3 + -8,*(undefined4 *)((long)auStack_110 + lVar3));
  uVar1 = param_1[2];
  uVar4 = param_1[3];
  if (uVar4 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar4 = param_1[3];
  }
  if (uVar1 <= uVar4) {
    uVar4 = uVar1;
  }
  param_1[2] = uVar4;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 00c48018  FUN_00c48018  size=248

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c48018(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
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
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_168 = 0;
  uStack_158 = 0;
  uStack_148 = 0;
  uStack_138 = 0;
  local_130 = param_10;
  uStack_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00c4809c to 00c480cb has its CatchHandler @ 00c48110 */
  local_170 = param_6;
  local_160 = param_7;
  local_150 = param_8;
  local_140 = param_9;
  local_120 = param_1;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_4,param_5,0xa33333,&local_170,0);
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


// ==== 00c48130  FUN_00c48130  size=192

void FUN_00c48130(long *param_1,long *param_2)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = param_2[2];
  if ((param_2[1] != 0) && (lVar2 != 0)) {
    lVar3 = 0;
    if (lVar2 != 0) {
      lVar3 = 0x7fffffffffffffff / lVar2;
    }
    if (lVar3 < param_2[1]) {
      uVar1 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00c481d8 to 00c481ef has its CatchHandler @ 00c481f0 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar1,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00c48168 to 00c48197 has its CatchHandler @ 00c481f0 */
  FUN_00c3affc(param_1);
  puVar5 = (undefined8 *)*param_2;
  lVar2 = param_2[1];
  lVar3 = param_2[2];
  if ((param_1[1] != lVar2) || (param_1[2] != lVar3)) {
    FUN_00c3affc(param_1);
    lVar2 = param_1[1];
    lVar3 = param_1[2];
  }
  lVar2 = lVar2 * lVar3;
  if (0 < lVar2) {
    puVar4 = (undefined8 *)*param_1;
    do {
      uVar1 = *puVar5;
      lVar2 = lVar2 + -1;
      puVar4[1] = puVar5[1];
      *puVar4 = uVar1;
      puVar4 = puVar4 + 2;
      puVar5 = puVar5 + 2;
    } while (lVar2 != 0);
  }
  return;
}


// ==== 00c4820c  FUN_00c4820c  size=196

void FUN_00c4820c(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  double *pdVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[2];
  if ((param_2[1] != 0) && (lVar1 != 0)) {
    lVar2 = 0;
    if (lVar1 != 0) {
      lVar2 = 0x7fffffffffffffff / lVar1;
    }
    if (lVar2 < param_2[1]) {
      uVar5 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 00c482b8 to 00c482cf has its CatchHandler @ 00c482d0 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
  }
                    /* try { // try from 00c48244 to 00c48273 has its CatchHandler @ 00c482d0 */
  FUN_00c3affc(param_1);
  puVar4 = (undefined8 *)*param_2;
  lVar1 = param_2[1];
  lVar2 = param_2[2];
  if ((param_1[1] != lVar1) || (param_1[2] != lVar2)) {
    FUN_00c3affc(param_1);
    lVar1 = param_1[1];
    lVar2 = param_1[2];
  }
  lVar1 = lVar1 * lVar2;
  if (0 < lVar1) {
    pdVar3 = (double *)*param_1;
    do {
      uVar5 = *puVar4;
      lVar1 = lVar1 + -1;
      pdVar3[1] = (double)(float)((ulong)uVar5 >> 0x20);
      *pdVar3 = (double)(float)uVar5;
      pdVar3 = pdVar3 + 2;
      puVar4 = puVar4 + 1;
    } while (lVar1 != 0);
  }
  return;
}


// ==== 00c482ec  FUN_00c482ec  size=176

void FUN_00c482ec(ulong *param_1,long *param_2)

{
  void *pvVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  
  puVar3 = (undefined8 *)(param_2[2] * param_2[1]);
  if (puVar3 != (undefined8 *)0x0) {
    if (((ulong)puVar3 >> 0x3c == 0) &&
       (pvVar1 = malloc((long)puVar3 * 0x10 + 0x10), pvVar1 != (void *)0x0)) {
      puVar3 = (undefined8 *)((long)pvVar1 + 0x10U & 0xfffffffffffffff0);
      puVar3[-1] = pvVar1;
      if (puVar3 != (undefined8 *)0x0) goto LAB_00c48330;
    }
    uVar2 = FUN_01920e78(8);
    FUN_01923740();
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar2,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
LAB_00c48330:
  *param_1 = (ulong)puVar3;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  if (param_2[2] * param_2[1] != 0) {
    lVar5 = param_2[2] * param_2[1] * 0x10;
    puVar4 = (undefined8 *)*param_2;
    do {
      uVar2 = *puVar4;
      lVar5 = lVar5 + -0x10;
      puVar3[1] = puVar4[1];
      *puVar3 = uVar2;
      puVar3 = puVar3 + 2;
      puVar4 = puVar4 + 2;
    } while (lVar5 != 0);
  }
  return;
}


// ==== 00c4839c  FUN_00c4839c  size=676

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00c4839c(undefined *param_1,undefined *param_2,undefined8 *param_3,undefined8 param_4,
                 undefined8 param_5)

{
  undefined1 *puVar1;
  undefined *puVar2;
  ulong uVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined *puVar8;
  undefined *puVar9;
  undefined1 *puVar10;
  undefined8 uVar11;
  undefined1 *puVar12;
  ulong uVar13;
  undefined8 *puVar14;
  undefined1 *puVar15;
  undefined8 *puVar16;
  ulong uVar17;
  ulong uVar18;
  long lVar19;
  ulong uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 *local_180;
  undefined1 *local_178;
  long local_170;
  ulong uStack_168;
  undefined1 auStack_160 [128];
  undefined *local_e0;
  undefined8 uStack_d8;
  long local_d0;
  long lStack_c8;
  undefined8 **local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined *local_a0;
  undefined8 local_98;
  long local_90;
  long lStack_88;
  undefined8 **local_80;
  
  puVar8 = PTR_DAT_01997348;
  puVar4 = (undefined *)*param_3;
  uVar5 = param_3[1];
  uVar11 = param_3[2];
  uVar6 = param_3[3];
  local_180 = (undefined8 *)(PTR_DAT_01997348 + 0x10);
  uStack_168 = _UNK_004125e8;
  local_170 = _DAT_004125e0;
  local_178 = auStack_160;
                    /* try { // try from 00c483f8 to 00c483fb has its CatchHandler @ 00c4861c */
  puVar10 = (undefined1 *)FUN_01804624();
  puVar1 = puVar10 + 0x12;
  do {
    uVar20 = (long)puVar1 - (long)puVar10;
    if (uStack_168 < uVar20 + local_170) {
                    /* try { // try from 00c48444 to 00c4844b has its CatchHandler @ 00c48618 */
      (*(code *)*local_180)(&local_180);
    }
    uVar13 = uStack_168 - local_170;
    uVar3 = uVar13;
    if (uVar20 <= uVar13) {
      uVar3 = uVar20;
    }
    if (uVar3 != 0) {
      puVar12 = local_178 + local_170;
      puVar15 = puVar10;
      uVar17 = uVar3;
      if ((7 < uVar3) &&
         ((puVar10 + uVar3 <= puVar12 || (local_178 + local_170 + uVar3 <= puVar10)))) {
        if (uVar3 < 0x20) {
          uVar18 = 0;
        }
        else {
          uVar18 = uVar3 & 0xffffffffffffffe0;
          puVar14 = (undefined8 *)(local_178 + local_170 + 0x10);
          puVar16 = (undefined8 *)(puVar10 + 0x10);
          uVar17 = uVar18;
          do {
            puVar7 = puVar16 + -1;
            uVar21 = puVar16[-2];
            uVar23 = puVar16[1];
            uVar22 = *puVar16;
            uVar17 = uVar17 - 0x20;
            puVar16 = puVar16 + 4;
            puVar14[-1] = *puVar7;
            puVar14[-2] = uVar21;
            puVar14[1] = uVar23;
            *puVar14 = uVar22;
            puVar14 = puVar14 + 4;
          } while (uVar17 != 0);
          if (uVar3 == uVar18) goto LAB_00c48414;
          if ((uVar3 & 0x18) == 0) {
            puVar12 = puVar12 + uVar18;
            puVar15 = puVar10 + uVar18;
            uVar17 = uVar3 & 0x1f;
            goto LAB_00c4853c;
          }
        }
        if (uVar13 <= uVar20) {
          uVar20 = uVar13;
        }
        uVar13 = uVar20 & 0xfffffffffffffff8;
        puVar12 = puVar12 + uVar13;
        lVar19 = uVar18 - uVar13;
        puVar14 = (undefined8 *)(local_178 + local_170 + uVar18);
        puVar16 = (undefined8 *)(puVar10 + uVar18);
        do {
          lVar19 = lVar19 + 8;
          *puVar14 = *puVar16;
          puVar14 = puVar14 + 1;
          puVar16 = puVar16 + 1;
        } while (lVar19 != 0);
        puVar15 = puVar10 + uVar13;
        uVar17 = uVar3 - uVar13;
        if (uVar20 == uVar13) goto LAB_00c48414;
      }
LAB_00c4853c:
      do {
        uVar17 = uVar17 - 1;
        *puVar12 = *puVar15;
        puVar12 = puVar12 + 1;
        puVar15 = puVar15 + 1;
      } while (uVar17 != 0);
    }
LAB_00c48414:
    puVar9 = PTR_DAT_01997350;
    puVar10 = puVar10 + uVar3;
    local_170 = local_170 + uVar3;
    if (puVar10 == puVar1) {
      local_98 = 0;
      puVar2 = PTR_DAT_01997350 + 0x10;
                    /* try { // try from 00c48570 to 00c48617 has its CatchHandler @ 00c4861c */
      local_e0 = puVar2;
      local_d0 = local_170;
      lStack_c8 = local_170;
      local_c0 = &local_180;
      local_a0 = param_2;
      FUN_0068fde8(&local_e0,"Check \'{}\' failed: ",0x13,0xc,&local_a0,0);
      local_98 = 0;
      local_d0 = local_170;
      lStack_c8 = local_170;
      local_e0 = puVar2;
      local_c0 = &local_180;
      local_a0 = param_1;
      FUN_0068fde8(&local_e0,param_4,param_5,10,&local_a0,0);
      local_a0 = puVar9 + 0x10;
      local_80 = &local_180;
      uStack_d8 = 0;
      lStack_c8 = 0;
      uStack_b8 = 0;
      uStack_a8 = 0;
      local_90 = local_170;
      lStack_88 = local_170;
      local_e0 = puVar4;
      local_d0 = uVar5;
      local_c0 = (undefined8 **)uVar11;
      local_b0 = uVar6;
      FUN_0068fde8(&local_a0,"\n  {}: {}\n  {}: {}",0x12,0xacac,&local_e0,0);
      uVar11 = FUN_0068fc8c(&local_180);
                    /* catch() { ... } // from try @ 00c48444 with catch @ 00c48618 */
                    /* catch() { ... } // from try @ 00c483f8 with catch @ 00c4861c
                       catch() { ... } // from try @ 00c48570 with catch @ 00c4861c */
      local_180 = (undefined8 *)(puVar8 + 0x10);
      if (local_178 != auStack_160) {
        free(local_178);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar11);
    }
  } while( true );
}


