// rendering-gl part 3 of 9. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0036b590  LayerGeometryResource__FUN_0036b590  [source]
//   0036a81c  LayerImage2__FUN_0036a81c  [source]
//   0036a9b8  LayerImage2__FUN_0036a9b8  [source]
//   0036a9f4  LayerImage2__FUN_0036a9f4  [source]
//   0036aa30  LayerImage2__FUN_0036aa30  [source]
//   0036aa6c  LayerImage2__FUN_0036aa6c  [neighbor]
//   0036aa8e  LayerImage2__FUN_0036aa8e  [neighbor]
//   0036aa92  LayerImage2__FUN_0036aa92  [neighbor]
//   0036aaa0  LayerImage2__FUN_0036aaa0  [neighbor]
//   0036aab0  LayerImage2__FUN_0036aab0  [source]
//   0036acc4  LayerImage2__FUN_0036acc4  [neighbor]
//   0036ae60  LayerImage2__FUN_0036ae60  [source]
//   0036cbbc  LayerSwapChainResource__FUN_0036cbbc  [source]
//   003cee10  LayerTextureDescriptor__FUN_003cee10  [source]
//   003cef28  LayerTextureDescriptor__FUN_003cef28  [source]
//   003cf060  LayerTextureDescriptor__FUN_003cf060  [source]
//   0031dc20  LoadingView__FUN_0031dc20  [source]
//   0031e168  LoadingView__FUN_0031e168  [source]
//   0031e384  LoadingView__FUN_0031e384  [source]
//   0031e4f4  LoadingView__FUN_0031e4f4  [source]
//   0031e8e6  LoadingView__FUN_0031e8e6  [neighbor]
//   0031e8ea  LoadingView__FUN_0031e8ea  [neighbor]
//   0031e8f0  LoadingView__FUN_0031e8f0  [neighbor]
//   0031e91a  LoadingView__FUN_0031e91a  [neighbor]
//   0031e920  LoadingView__FUN_0031e920  [neighbor]
//   0031ea28  LoadingView__FUN_0031ea28  [neighbor]
//   0031ea38  LoadingView__FUN_0031ea38  [neighbor]
//   0031ea48  LoadingView__FUN_0031ea48  [neighbor]
//   0031ea64  LoadingView__FUN_0031ea64  [neighbor]
//   0031eb54  LoadingView__FUN_0031eb54  [neighbor]
//   0031f29c  LoadingView__FUN_0031f29c  [neighbor]
//   0031f2b2  LoadingView__FUN_0031f2b2  [neighbor]
//   0031f3a0  LoadingView__FUN_0031f3a0  [source]
//   00358a00  MappedImage__FUN_00358a00  [source]
//   00358a74  MappedImage__FUN_00358a74  [source]
//   00358ad8  MappedImage__FUN_00358ad8  [neighbor]
//   00358b5c  MappedImage__FUN_00358b5c  [source]
//   001b4004  ModelCache__FUN_001b4004  [source]
//   001b4290  ModelCache__FUN_001b4290  [source]
//   001b4454  ModelCache__FUN_001b4454  [neighbor]
//   001b4510  ModelCache__FUN_001b4510  [neighbor]
//   001b46b0  ModelCache__FUN_001b46b0  [source]
//   001b4790  ModelCache__FUN_001b4790  [neighbor]
//   001b48f0  ModelCache__FUN_001b48f0  [source]
//   001b49d4  ModelCache__FUN_001b49d4  [neighbor]
//   001b4e88  ModelCache__FUN_001b4e88  [source]
//   001b4fb0  ModelCache__FUN_001b4fb0  [neighbor]
//   001b5064  ModelCache__FUN_001b5064  [neighbor]
//   001b5174  ModelCache__FUN_001b5174  [neighbor]
//   001b5394  ModelCache__FUN_001b5394  [neighbor]
//   001b53de  ModelCache__FUN_001b53de  [neighbor]
//   001b53f0  ModelCache__FUN_001b53f0  [neighbor]
//   001b54a2  ModelCache__FUN_001b54a2  [neighbor]
//   001b55a4  ModelCache__FUN_001b55a4  [neighbor]
//   001b56f4  ModelCache__FUN_001b56f4  [source]
//   003f5824  ModelDef__FUN_003f5824  [source]

// ==== 0036b590  FUN_0036b590  size=4356

undefined4 *
FUN_0036b590(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,float param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  undefined2 uVar5;
  undefined2 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int unaff_r5;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  short sVar25;
  undefined4 uVar26;
  undefined8 *puVar27;
  int iVar28;
  undefined4 *puVar29;
  bool bVar30;
  byte bVar31;
  bool bVar32;
  bool bVar33;
  byte bVar34;
  uint in_fpscr;
  uint uVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  undefined4 uVar41;
  undefined4 uVar42;
  double dVar43;
  undefined4 local_160;
  float local_15c;
  undefined4 local_158;
  float local_154;
  undefined4 local_150;
  float local_14c;
  undefined4 local_148;
  float local_144;
  float local_140;
  float local_13c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  float *local_fc;
  int local_f4;
  int local_f0;
  undefined4 local_ec;
  float *local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  float *pfStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  float *pfStack_cc;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  float *pfStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  float *local_ac;
  float *local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  float *pfStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float *local_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  float *pfStack_80;
  int local_78;
  int local_74;
  undefined1 local_70;
  undefined4 local_6c;
  
  *(char *)(param_1 + 3) = (char)param_4;
  param_1[4] = param_5;
  *param_1 = &PTR_FUN_0036c74c_1_0058a0f8;
  param_1[1] = param_2;
  param_1[2] = param_3;
  puVar10 = (undefined4 *)__wrap__Znwj(8);
  puVar27 = (undefined8 *)(param_1 + 10);
  puVar29 = param_1 + 6;
  uVar26 = *param_6;
  uVar17 = param_6[1];
  param_1[5] = puVar10;
  uVar42 = 0x7f7fffff;
  uVar15 = *param_7;
  uVar7 = param_7[1];
  uVar8 = param_7[2];
  uVar9 = param_7[3];
  uVar41 = 0xff7fffff;
  *puVar10 = uVar26;
  puVar10[1] = uVar17;
  *puVar27 = 0;
  *(undefined8 *)(param_1 + 0xc) = 0x400000000;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0x1403;
  *puVar29 = uVar15;
  param_1[7] = uVar7;
  param_1[8] = uVar8;
  param_1[9] = uVar9;
  param_1[0x11] = 0x7f7fffff;
  param_1[0x12] = 0x7f7fffff;
  param_1[0x13] = 0x7f7fffff;
  param_1[0x14] = 0xff7fffff;
  param_1[0x15] = 0xff7fffff;
  param_1[0x16] = 0xff7fffff;
  if (param_4 != 0xe && param_4 != 1) {
    uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    pfStack_dc = *(float **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    fVar36 = (float)param_1[8];
    local_98 = 0;
    local_a8 = (float *)0x0;
    local_b8 = 0;
    local_c8 = 0;
    local_d8 = 0;
    local_e8 = (float *)0x0;
    local_8c = (float *)0x0;
    uStack_d4 = uStack_e4;
    uStack_d0 = uStack_e0;
    pfStack_cc = pfStack_dc;
    uStack_c4 = uStack_e4;
    uStack_c0 = uStack_e0;
    pfStack_bc = pfStack_dc;
    uStack_b4 = uStack_e4;
    local_b0 = uStack_e0;
    local_ac = pfStack_dc;
    uStack_a4 = uStack_e4;
    uStack_a0 = uStack_e0;
    pfStack_9c = pfStack_dc;
    uStack_94 = uStack_e4;
    uStack_90 = uStack_e0;
    uStack_88 = uStack_e4;
    uStack_84 = uStack_e0;
    pfStack_80 = pfStack_dc;
    FUN_001ba338(&local_e8,0x3e);
    uVar13 = (int)local_a8 - (int)local_ac >> 3;
    if (uVar13 < 0x3e) {
      FUN_001e0d1c(&local_ac,0x3e - uVar13);
    }
    else if ((int)local_a8 - (int)local_ac != 0x1f0) {
      local_a8 = local_ac + 0x7c;
    }
    fVar36 = (0.5 / param_5) * fVar36;
    fVar37 = (1.0 - fVar36) * 0.5;
    if (param_4 == 3) {
      iVar23 = 0;
      iVar11 = 0;
      iVar21 = 0;
      do {
        fVar39 = (float)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
        fVar38 = (fVar37 + (fVar39 / 30.0) * fVar36 + 0.25) * 6.283185;
        sincosf(fVar38,(float *)fVar38,&local_14c);
        iVar23 = iVar23 + 1;
        *(undefined4 *)((int)local_e8 + iVar11) = local_150;
        *(float *)((int)local_e8 + iVar11 + 8) = local_14c;
        *(undefined4 *)((int)local_e8 + iVar11 + 4) = 0xbf800000;
        *(float *)((int)local_ac + iVar21) = (float)param_1[6] + (float)param_1[8];
        *(float *)((int)local_ac + iVar21 + 4) =
             (float)param_1[7] + (1.0 - fVar39 / 30.0) * (float)param_1[9];
        iVar11 = iVar11 + 0xc;
        iVar21 = iVar21 + 8;
      } while (iVar23 != 0x1f);
    }
    else {
      iVar23 = 0;
      iVar11 = 0;
      iVar21 = 0;
      do {
        fVar39 = (float)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
        fVar38 = (fVar37 + (fVar39 / 30.0) * fVar36 + 0.25) * 6.283185;
        sincosf(fVar38,(float *)fVar38,&local_144);
        iVar23 = iVar23 + 1;
        *(undefined4 *)((int)local_e8 + iVar11) = local_148;
        *(float *)((int)local_e8 + iVar11 + 8) = local_144;
        *(undefined4 *)((int)local_e8 + iVar11 + 4) = 0xbf800000;
        *(float *)((int)local_ac + iVar21) = (float)param_1[6] + (fVar39 / 30.0) * (float)param_1[8]
        ;
        *(float *)((int)local_ac + iVar21 + 4) = (float)param_1[7] + (float)param_1[9];
        iVar11 = iVar11 + 0xc;
        iVar21 = iVar21 + 8;
      } while (iVar23 != 0x1f);
    }
    if (param_4 == 3) {
      iVar23 = 0;
      iVar11 = 0;
      iVar21 = 0;
      do {
        fVar39 = (float)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
        fVar38 = (fVar37 + (fVar39 / 30.0) * fVar36 + 0.25) * 6.283185;
        sincosf(fVar38,(float *)fVar38,&local_15c);
        iVar23 = iVar23 + 1;
        *(undefined4 *)((int)local_e8 + iVar21 + 0x174) = local_160;
        *(float *)((int)local_e8 + iVar21 + 0x17c) = local_15c;
        *(undefined4 *)((int)local_e8 + iVar21 + 0x178) = 0x3f800000;
        *(float *)((int)local_ac + iVar11 + 0xf8) = (float)param_1[6] + (float)param_1[8] * 0.0;
        *(float *)((int)local_ac + iVar11 + 0xfc) =
             (float)param_1[7] + (1.0 - fVar39 / 30.0) * (float)param_1[9];
        iVar11 = iVar11 + 8;
        iVar21 = iVar21 + 0xc;
      } while (iVar23 != 0x1f);
    }
    else {
      iVar23 = 0;
      iVar11 = 0;
      iVar21 = 0;
      do {
        fVar39 = (float)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
        fVar38 = (fVar37 + (fVar39 / 30.0) * fVar36 + 0.25) * 6.283185;
        sincosf(fVar38,(float *)fVar38,&local_154);
        iVar23 = iVar23 + 1;
        *(undefined4 *)((int)local_e8 + iVar21 + 0x174) = local_158;
        *(float *)((int)local_e8 + iVar21 + 0x17c) = local_154;
        *(undefined4 *)((int)local_e8 + iVar21 + 0x178) = 0x3f800000;
        *(float *)((int)local_ac + iVar11 + 0xf8) =
             (float)param_1[6] + (fVar39 / 30.0) * (float)param_1[8];
        *(float *)((int)local_ac + iVar11 + 0xfc) = (float)param_1[7] + (float)param_1[9] * 0.0;
        iVar11 = iVar11 + 8;
        iVar21 = iVar21 + 0xc;
      } while (iVar23 != 0x1f);
    }
    local_ec = 0;
    local_f4 = 0;
    local_f0 = 0;
    FUN_001e0de0(&local_f4,0xb4);
    iVar11 = 0;
    uVar13 = 0;
    do {
      sVar25 = (short)uVar13;
      bVar33 = uVar13 < 0x1d;
      *(short *)(local_f4 + iVar11) = sVar25;
      uVar6 = (undefined2)(uVar13 + 1);
      *(undefined2 *)(local_f4 + iVar11 + 2) = uVar6;
      *(short *)(local_f4 + iVar11 + 4) = sVar25 + 0x1f;
      *(short *)(local_f4 + iVar11 + 6) = sVar25 + 0x1f;
      *(undefined2 *)(local_f4 + iVar11 + 8) = uVar6;
      iVar21 = local_f4 + iVar11;
      iVar11 = iVar11 + 0xc;
      *(short *)(iVar21 + 10) = sVar25 + 0x20;
      uVar13 = uVar13 + 1;
    } while (bVar33);
    local_138 = 0;
    uStack_130 = 0x400000000;
    local_74 = local_f0 - local_f4 >> 1;
    local_120 = 0x1403;
    local_6c = 0x1403;
    local_128 = 0;
    uStack_124 = 0;
    local_fc = (float *)0x0;
    local_104 = 0;
    local_100 = 0;
    local_70 = 2;
    local_78 = local_f4;
    local_11c = uVar42;
    local_118 = uVar42;
    uStack_114 = uVar42;
    local_110 = uVar41;
    local_10c = uVar41;
    local_108 = uVar41;
    FUN_004c6dec(&local_138,&local_e8,&local_78);
    if (local_f4 != 0) {
      local_f0 = local_f4;
      __wrap__ZdlPv();
    }
    FUN_001b3f8e(&local_e8);
    iVar11 = param_1[0x17];
    *puVar27 = local_138;
    *(undefined8 *)(param_1 + 0xc) = uStack_130;
    param_1[0x12] = local_118;
    param_1[0x13] = uStack_114;
    param_1[0x14] = local_110;
    param_1[0x15] = local_10c;
    *(ulonglong *)(param_1 + 0xe) = CONCAT44(uStack_124,local_128);
    *(ulonglong *)(param_1 + 0x10) = CONCAT44(local_11c,local_120);
    param_1[0x16] = local_108;
joined_r0x0036bac6:
    if (iVar11 != 0) {
      param_1[0x18] = iVar11;
      __wrap__ZdlPv();
      param_1[0x17] = 0;
      param_1[0x18] = 0;
      param_1[0x19] = 0;
    }
    goto LAB_0036badc;
  }
  iVar11 = FUN_001a832c();
  if (iVar11 < 1) {
LAB_0036b642:
    FUN_004c82e0(&local_e8,1,1,0,puVar29);
  }
  else {
    iVar23 = param_1[1];
    iVar21 = iVar23;
    if (0 < iVar23) {
      iVar21 = param_1[2];
      unaff_r5 = iVar21;
    }
    if (iVar21 < 1) goto LAB_0036b642;
    uVar12 = FUN_00265e36(param_1[5]);
    fVar37 = (float)VectorSignedToFloat(unaff_r5,(byte)(in_fpscr >> 0x16) & 3);
    fVar39 = (float)VectorSignedToFloat(iVar23,(byte)(in_fpscr >> 0x16) & 3);
    fVar36 = (float)VectorSignedToFloat(iVar11,(byte)(in_fpscr >> 0x16) & 3);
    fVar39 = fVar36 / fVar39;
    fVar37 = fVar36 / fVar37;
    bVar33 = NAN(fVar39);
    uVar13 = in_fpscr & 0xfffffff | (uint)(fVar39 < 0.0) << 0x1f | (uint)(fVar39 == 0.0) << 0x1e;
    bVar34 = (byte)(uVar13 >> 0x18);
    bVar30 = (bool)(bVar34 >> 7);
    bVar32 = (bool)(bVar34 >> 6 & 1);
    if (!bVar32 && bVar30 == bVar33) {
      bVar33 = NAN(fVar37);
      uVar13 = in_fpscr & 0xfffffff | (uint)(fVar37 < 0.0) << 0x1f | (uint)(fVar37 == 0.0) << 0x1e;
      bVar34 = (byte)(uVar13 >> 0x18);
      bVar30 = (bool)(bVar34 >> 7);
      bVar32 = (bool)(bVar34 >> 6 & 1);
    }
    if (!bVar32 && bVar30 == bVar33) {
      if (uVar12 < 5) {
        fVar38 = *(float *)(&DAT_000eb858 + uVar12 * 4);
        fVar40 = *(float *)(&DAT_000eb844 + uVar12 * 4);
      }
      else {
        fVar40 = 1.0;
        fVar38 = 1.0;
      }
      bVar33 = NAN(fVar40) || NAN(fVar37);
      uVar16 = uVar13 & 0xfffffff | (uint)(fVar40 < fVar37) << 0x1f |
               (uint)(fVar40 == fVar37) << 0x1e;
      bVar34 = (byte)(uVar16 >> 0x18);
      bVar30 = (bool)(bVar34 >> 7);
      bVar32 = (bool)(bVar34 >> 6 & 1);
      if (!bVar32 && bVar30 == bVar33) {
        bVar33 = NAN(fVar38) || NAN(fVar39);
        uVar16 = uVar13 & 0xfffffff | (uint)(fVar38 < fVar39) << 0x1f |
                 (uint)(fVar38 == fVar39) << 0x1e;
        bVar34 = (byte)(uVar16 >> 0x18);
        bVar30 = (bool)(bVar34 >> 7);
        bVar32 = (bool)(bVar34 >> 6 & 1);
      }
      if (!bVar32 && bVar30 == bVar33) {
        iVar11 = (int)(fVar36 * 0.417);
        if (iVar11 < 2) {
          iVar11 = 1;
        }
        if (uVar12 < 5) {
          fVar36 = *(float *)(&DAT_000eb858 + uVar12 * 4);
          fVar38 = *(float *)(&DAT_000eb844 + uVar12 * 4);
        }
        else {
          fVar38 = 1.0;
          fVar36 = 1.0;
        }
        uVar13 = uVar16 & 0xfffffff | (uint)(fVar38 < fVar37) << 0x1f |
                 (uint)(fVar38 == fVar37) << 0x1e;
        uVar35 = uVar13 | (uint)(NAN(fVar38) || NAN(fVar37)) << 0x1c;
        bVar34 = (byte)(uVar13 >> 0x18);
        bVar31 = bVar34 >> 7;
        bVar33 = (bool)(bVar34 >> 6 & 1);
        bVar34 = (byte)(uVar35 >> 0x1c) & 1;
        if (!bVar33 && bVar31 == bVar34) {
          uVar35 = uVar16 & 0xfffffff | (uint)(fVar36 < fVar39) << 0x1f |
                   (uint)(fVar36 == fVar39) << 0x1e | (uint)(NAN(fVar36) || NAN(fVar39)) << 0x1c;
          bVar34 = (byte)(uVar35 >> 0x18);
          bVar31 = bVar34 >> 7;
          bVar33 = (bool)(bVar34 >> 6 & 1);
          bVar34 = bVar34 >> 4 & 1;
        }
        if (bVar33 || bVar31 != bVar34) {
          dVar43 = (double)fVar37;
          uVar15 = (undefined4)((ulonglong)(double)fVar39 >> 0x20);
          FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Graphics/LayerGeometryResource.cpp",
                       "Invalid border radius (Type, U, V) = (%d, %f, %f); defaulting to quad.",
                       uVar12);
          FUN_004c82e0(&local_138,1,1,0,puVar29,uVar15,dVar43);
        }
        else {
          if (uVar12 - 1 < 2) {
            uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            pfStack_dc = *(float **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            iVar23 = iVar11 + 3;
            iVar21 = iVar11 + 2;
            local_e8 = (float *)0x0;
            local_98 = 0;
            local_a8 = (float *)0x0;
            local_b8 = 0;
            local_c8 = 0;
            local_d8 = 0;
            uVar13 = iVar23 + iVar21;
            uVar35 = uVar13 + 1;
            uStack_d4 = uStack_e4;
            uStack_d0 = uStack_e0;
            pfStack_cc = pfStack_dc;
            uStack_c4 = uStack_e4;
            uStack_c0 = uStack_e0;
            pfStack_bc = pfStack_dc;
            uStack_b4 = uStack_e4;
            local_b0 = uStack_e0;
            local_ac = pfStack_dc;
            uStack_a4 = uStack_e4;
            uStack_a0 = uStack_e0;
            pfStack_9c = pfStack_dc;
            uStack_94 = uStack_e4;
            uStack_90 = uStack_e0;
            local_8c = pfStack_dc;
            uStack_88 = uStack_e4;
            uStack_84 = uStack_e0;
            pfStack_80 = pfStack_dc;
            FUN_001ba338(&local_e8,uVar35);
            uVar16 = (int)local_a8 - (int)local_ac >> 3;
            if (uVar13 < uVar16) {
              if (uVar35 < uVar16) {
                local_a8 = local_ac + uVar35 * 2;
              }
            }
            else {
              FUN_001e0d1c(&local_ac,uVar35 - uVar16);
            }
            uVar15 = 3;
            if (uVar12 == 1) {
              uVar15 = 2;
            }
            iVar24 = iVar23 + iVar11;
            iVar22 = iVar24 + 1;
            FUN_0036c7f4(fVar39,fVar37,puVar29,&local_e8,0,1,iVar11 + 1,uVar15);
            FUN_0036c7f4(fVar39,fVar37,puVar29,&local_e8,iVar21,iVar23,iVar24,uVar12 != 1);
            fVar36 = 0.0;
            if (uVar12 == 1) {
              fVar36 = 1.0;
            }
            fVar37 = fVar36 + fVar36 + -1.0;
            local_e8[iVar22 * 3] = fVar37;
            local_e8[iVar22 * 3 + 1] = 1.0;
            local_e8[iVar22 * 3 + 2] = 0.0;
            local_ac[iVar22 * 2] = (float)param_1[6] + fVar36 * (float)param_1[8];
            uVar12 = iVar11 * 3;
            local_ac[iVar22 * 2 + 1] = (float)param_1[7] + (float)param_1[9] * 0.0;
            local_e8[uVar13 * 3] = fVar37;
            local_e8[uVar13 * 3 + 1] = -1.0;
            local_e8[uVar13 * 3 + 2] = 0.0;
            local_ac[uVar13 * 2] = (float)param_1[6] + fVar36 * (float)param_1[8];
            local_ac[uVar13 * 2 + 1] = (float)param_1[7] + (float)param_1[9];
            local_ec = 0;
            local_f4 = 0;
            local_f0 = 0;
            FUN_001e0de0(&local_f4,iVar11 * 6 + 0xc);
            iVar18 = iVar11 * 6 + -3;
            if (2 < uVar12) {
              iVar14 = 0;
              sVar25 = 0;
              do {
                *(undefined2 *)(local_f4 + iVar14 * 2) = 0;
                *(short *)(local_f4 + iVar14 * 2 + 2) = sVar25 + 1;
                iVar19 = iVar14 * 2;
                iVar14 = iVar14 + 3;
                *(short *)(local_f4 + iVar19 + 4) = sVar25 + 2;
                sVar25 = sVar25 + 1;
              } while (iVar14 <= (int)(uVar12 - 3));
            }
            sVar25 = (short)iVar23;
            if ((int)uVar12 <= iVar18) {
              iVar23 = 0;
              do {
                iVar14 = iVar23 / 3;
                iVar23 = iVar23 + 3;
                *(short *)(local_f4 + uVar12 * 2) = (short)iVar21;
                sVar2 = (short)iVar14 + sVar25;
                *(short *)(local_f4 + uVar12 * 2 + 2) = sVar2;
                iVar14 = uVar12 * 2;
                uVar12 = uVar12 + 3;
                *(short *)(local_f4 + iVar14 + 4) = sVar2 + 1;
              } while ((int)uVar12 <= iVar18);
            }
            *(undefined2 *)(local_f4 + iVar11 * 0xc) = 0;
            *(undefined2 *)(local_f4 + (iVar11 * 6 | 1U) * 2) = 1;
            *(short *)(local_f4 + iVar11 * 0xc + 4) = sVar25;
            *(undefined2 *)(local_f4 + iVar11 * 0xc + 6) = 0;
            *(short *)(local_f4 + iVar11 * 0xc + 8) = (short)iVar21;
            *(short *)(local_f4 + iVar11 * 0xc + 10) = sVar25;
            uVar6 = (undefined2)(iVar11 + 1);
            *(undefined2 *)(local_f4 + (iVar11 * 6 + 6) * 2) = uVar6;
            *(short *)(local_f4 + iVar11 * 0xc + 0xe) = (short)uVar13;
            *(short *)(local_f4 + iVar11 * 0xc + 0x10) = (short)iVar24;
            *(undefined2 *)(local_f4 + iVar11 * 0xc + 0x12) = uVar6;
            *(short *)(local_f4 + iVar11 * 0xc + 0x14) = (short)uVar13;
            *(short *)(local_f4 + iVar11 * 0xc + 0x16) = (short)iVar22;
            local_138 = 0;
            uStack_130 = 0x400000000;
            local_78 = local_f4;
            local_128 = 0;
            uStack_124 = 0;
            local_74 = local_f0 - local_f4 >> 1;
            local_fc = (float *)0x0;
            local_104 = 0;
            local_100 = 0;
            local_120 = 0x1403;
            local_6c = 0x1403;
            local_70 = 2;
            local_11c = uVar42;
            local_118 = uVar42;
            uStack_114 = uVar42;
            local_110 = uVar41;
            local_10c = uVar41;
            local_108 = uVar41;
            FUN_004c6dec(&local_138,&local_e8,&local_78);
          }
          else if (uVar12 - 3 < 2) {
            uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            pfStack_dc = *(float **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            iVar23 = iVar11 + 3;
            local_e8 = (float *)0x0;
            iVar21 = iVar11 + 2;
            local_98 = 0;
            local_a8 = (float *)0x0;
            local_b8 = 0;
            local_c8 = 0;
            local_d8 = 0;
            uVar13 = iVar23 + iVar21;
            uVar35 = uVar13 + 1;
            uStack_d4 = uStack_e4;
            uStack_d0 = uStack_e0;
            pfStack_cc = pfStack_dc;
            uStack_c4 = uStack_e4;
            uStack_c0 = uStack_e0;
            pfStack_bc = pfStack_dc;
            uStack_b4 = uStack_e4;
            local_b0 = uStack_e0;
            local_ac = pfStack_dc;
            uStack_a4 = uStack_e4;
            uStack_a0 = uStack_e0;
            pfStack_9c = pfStack_dc;
            uStack_94 = uStack_e4;
            uStack_90 = uStack_e0;
            local_8c = pfStack_dc;
            uStack_88 = uStack_e4;
            uStack_84 = uStack_e0;
            pfStack_80 = pfStack_dc;
            FUN_001ba338(&local_e8,uVar35);
            uVar16 = (int)local_a8 - (int)local_ac >> 3;
            if (uVar13 < uVar16) {
              if (uVar35 < uVar16) {
                local_a8 = local_ac + uVar35 * 2;
              }
            }
            else {
              FUN_001e0d1c(&local_ac,uVar35 - uVar16);
            }
            iVar24 = iVar23 + iVar11;
            iVar22 = iVar24 + 1;
            FUN_0036c7f4(fVar39,fVar37,puVar29,&local_e8,0,1,iVar11 + 1,(uint)(uVar12 == 3) << 1);
            uVar16 = uVar12;
            if (uVar12 != 3) {
              uVar16 = 1;
            }
            FUN_0036c7f4(fVar39,fVar37,puVar29,&local_e8,iVar21,iVar23,iVar24,uVar16);
            fVar36 = 1.0;
            if (uVar12 == 3) {
              fVar36 = 0.0;
            }
            local_e8[iVar22 * 3] = -1.0;
            fVar37 = fVar36 + fVar36 + -1.0;
            local_e8[iVar22 * 3 + 1] = fVar37;
            local_e8[iVar22 * 3 + 2] = 0.0;
            local_ac[iVar22 * 2] = (float)param_1[6] + (float)param_1[8] * 0.0;
            uVar12 = iVar11 * 3;
            local_ac[iVar22 * 2 + 1] = (float)param_1[7] + (1.0 - fVar36) * (float)param_1[9];
            local_e8[uVar13 * 3] = 1.0;
            local_e8[uVar13 * 3 + 1] = fVar37;
            local_e8[uVar13 * 3 + 2] = 0.0;
            local_ac[uVar13 * 2] = (float)param_1[6] + (float)param_1[8];
            local_ac[uVar13 * 2 + 1] = (float)param_1[7] + (1.0 - fVar36) * (float)param_1[9];
            local_ec = 0;
            local_f4 = 0;
            local_f0 = 0;
            FUN_001e0de0(&local_f4,iVar11 * 6 + 0xc);
            iVar18 = iVar11 * 6 + -3;
            if (2 < uVar12) {
              iVar14 = 0;
              sVar25 = 0;
              do {
                *(undefined2 *)(local_f4 + iVar14 * 2) = 0;
                *(short *)(local_f4 + iVar14 * 2 + 2) = sVar25 + 1;
                iVar19 = iVar14 * 2;
                iVar14 = iVar14 + 3;
                *(short *)(local_f4 + iVar19 + 4) = sVar25 + 2;
                sVar25 = sVar25 + 1;
              } while (iVar14 <= (int)(uVar12 - 3));
            }
            if ((int)uVar12 <= iVar18) {
              iVar14 = 0;
              do {
                iVar19 = iVar14 / 3;
                iVar14 = iVar14 + 3;
                *(short *)(local_f4 + uVar12 * 2) = (short)iVar21;
                sVar25 = (short)iVar19 + (short)iVar23;
                *(short *)(local_f4 + uVar12 * 2 + 2) = sVar25;
                iVar19 = uVar12 * 2;
                uVar12 = uVar12 + 3;
                *(short *)(local_f4 + iVar19 + 4) = sVar25 + 1;
              } while ((int)uVar12 <= iVar18);
            }
            *(undefined2 *)(local_f4 + iVar11 * 0xc) = 0;
            *(short *)(local_f4 + (iVar11 * 6 | 1U) * 2) = (short)(iVar11 + 1);
            *(short *)(local_f4 + iVar11 * 0xc + 4) = (short)iVar24;
            *(undefined2 *)(local_f4 + iVar11 * 0xc + 6) = 0;
            *(short *)(local_f4 + iVar11 * 0xc + 8) = (short)iVar21;
            *(short *)(local_f4 + iVar11 * 0xc + 10) = (short)iVar24;
            *(undefined2 *)(local_f4 + (iVar11 * 6 + 6) * 2) = 1;
            *(short *)(local_f4 + iVar11 * 0xc + 0xe) = (short)uVar13;
            *(short *)(local_f4 + iVar11 * 0xc + 0x10) = (short)iVar23;
            *(undefined2 *)(local_f4 + iVar11 * 0xc + 0x12) = 1;
            *(short *)(local_f4 + iVar11 * 0xc + 0x14) = (short)uVar13;
            *(short *)(local_f4 + iVar11 * 0xc + 0x16) = (short)iVar22;
            local_138 = 0;
            uStack_130 = 0x400000000;
            local_78 = local_f4;
            local_128 = 0;
            uStack_124 = 0;
            local_74 = local_f0 - local_f4 >> 1;
            local_fc = (float *)0x0;
            local_104 = 0;
            local_100 = 0;
            local_120 = 0x1403;
            local_6c = 0x1403;
            local_70 = 2;
            local_11c = uVar42;
            local_118 = uVar42;
            uStack_114 = uVar42;
            local_110 = uVar41;
            local_10c = uVar41;
            local_108 = uVar41;
            FUN_004c6dec(&local_138,&local_e8,&local_78);
          }
          else {
            uStack_e4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_e0 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            pfStack_dc = *(float **)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            iVar24 = iVar11 + 2;
            local_e8 = (float *)0x0;
            local_98 = 0;
            local_a8 = (float *)0x0;
            local_b8 = 0;
            local_c8 = 0;
            local_d8 = 0;
            iVar21 = iVar11 + 3;
            iVar23 = iVar21 + iVar24;
            iVar22 = iVar23 + iVar24;
            uVar12 = iVar22 + iVar11;
            uVar16 = uVar12 + 1;
            uStack_d4 = uStack_e4;
            uStack_d0 = uStack_e0;
            pfStack_cc = pfStack_dc;
            uStack_c4 = uStack_e4;
            uStack_c0 = uStack_e0;
            pfStack_bc = pfStack_dc;
            uStack_b4 = uStack_e4;
            local_b0 = uStack_e0;
            local_ac = pfStack_dc;
            uStack_a4 = uStack_e4;
            uStack_a0 = uStack_e0;
            pfStack_9c = pfStack_dc;
            uStack_94 = uStack_e4;
            uStack_90 = uStack_e0;
            local_8c = pfStack_dc;
            uStack_88 = uStack_e4;
            uStack_84 = uStack_e0;
            pfStack_80 = pfStack_dc;
            FUN_001ba338(&local_e8,uVar16);
            uVar13 = (int)local_a8 - (int)local_ac >> 3;
            if (uVar12 < uVar13) {
              if (uVar16 < uVar13) {
                local_a8 = local_ac + uVar16 * 2;
              }
            }
            else {
              FUN_001e0d1c(&local_ac,uVar16 - uVar13);
            }
            iVar19 = iVar23 + iVar11;
            iVar20 = iVar21 + iVar11;
            fVar36 = 1.0 - fVar37;
            iVar28 = 0;
            *local_e8 = fVar39 + fVar39 + -1.0;
            local_e8[2] = 0.0;
            local_e8[1] = fVar36 + fVar36 + -1.0;
            *local_ac = (float)param_1[6] + fVar39 * (float)param_1[8];
            fVar38 = (float)VectorSignedToFloat(iVar11,(byte)(uVar35 >> 0x16) & 3);
            local_ac[1] = (float)param_1[7] + (1.0 - fVar36) * (float)param_1[9];
            iVar18 = 0;
            iVar14 = 0;
            do {
              fVar36 = (float)VectorSignedToFloat(iVar28,(byte)(uVar35 >> 0x16) & 3);
              fVar36 = (fVar36 / fVar38) * 1.5707963;
              sincosf(fVar36,(float *)fVar36,&local_13c);
              iVar28 = iVar28 + 1;
              fVar40 = fVar39 * (1.0 - local_140);
              fVar36 = 1.0 - fVar37 * (1.0 - local_13c);
              *(float *)((int)local_e8 + iVar18 + 0xc) = fVar40 + fVar40 + -1.0;
              *(float *)((int)local_e8 + iVar18 + 0x10) = fVar36 + fVar36 + -1.0;
              *(undefined4 *)((int)local_e8 + iVar18 + 0x14) = 0;
              *(float *)((int)local_ac + iVar14 + 8) =
                   (float)param_1[6] + fVar40 * (float)param_1[8];
              *(float *)((int)local_ac + iVar14 + 0xc) =
                   (float)param_1[7] + (1.0 - fVar36) * (float)param_1[9];
              iVar18 = iVar18 + 0xc;
              iVar14 = iVar14 + 8;
            } while (iVar11 + 1 != iVar28);
            FUN_0036c7f4(fVar39,fVar37,puVar29,&local_e8,iVar24,iVar21,iVar20,3);
            FUN_0036c7f4(fVar39,fVar37,puVar29,&local_e8,iVar20 + 1,iVar23,iVar19,1);
            FUN_0036c7f4(fVar39,fVar37,puVar29,&local_e8,iVar19 + 1,iVar22,uVar12,0);
            local_ec = 0;
            local_f4 = 0;
            local_f0 = 0;
            uVar13 = iVar11 * 3;
            FUN_001e0de0(&local_f4,iVar11 * 0xc + 0x12);
            iVar14 = iVar11 * 6 + -3;
            iVar18 = iVar11 * 9;
            if (2 < uVar13) {
              iVar28 = 0;
              sVar25 = 0;
              do {
                *(undefined2 *)(local_f4 + iVar28 * 2) = 0;
                *(short *)(local_f4 + iVar28 * 2 + 2) = sVar25 + 1;
                iVar1 = iVar28 * 2;
                iVar28 = iVar28 + 3;
                *(short *)(local_f4 + iVar1 + 4) = sVar25 + 2;
                sVar25 = sVar25 + 1;
              } while (iVar28 <= (int)(uVar13 - 3));
            }
            iVar28 = iVar11 * 6;
            uVar6 = (undefined2)iVar24;
            if ((int)uVar13 <= iVar14) {
              iVar24 = 0;
              do {
                iVar1 = iVar24 / 3;
                iVar24 = iVar24 + 3;
                *(undefined2 *)(local_f4 + uVar13 * 2) = uVar6;
                sVar25 = (short)iVar1 + (short)iVar21;
                *(short *)(local_f4 + uVar13 * 2 + 2) = sVar25;
                iVar1 = uVar13 * 2;
                uVar13 = uVar13 + 3;
                *(short *)(local_f4 + iVar1 + 4) = sVar25 + 1;
              } while ((int)uVar13 <= iVar14);
            }
            iVar24 = iVar11 * 0xc + -3;
            uVar13 = iVar11 * 0xc;
            uVar4 = (undefined2)(iVar20 + 1);
            sVar25 = (short)iVar23;
            if (iVar28 <= iVar18 + -3) {
              iVar23 = 0;
              do {
                iVar14 = iVar23 / 3;
                iVar23 = iVar23 + 3;
                *(undefined2 *)(local_f4 + iVar28 * 2) = uVar4;
                sVar2 = (short)iVar14 + sVar25;
                *(short *)(local_f4 + iVar28 * 2 + 2) = sVar2;
                iVar14 = iVar28 * 2;
                iVar28 = iVar28 + 3;
                *(short *)(local_f4 + iVar14 + 4) = sVar2 + 1;
              } while (iVar28 <= iVar18 + -3);
            }
            uVar5 = (undefined2)(iVar19 + 1);
            sVar2 = (short)iVar22;
            if (iVar18 <= iVar24) {
              iVar23 = 0;
              do {
                iVar22 = iVar23 / 3;
                iVar23 = iVar23 + 3;
                *(undefined2 *)(local_f4 + iVar18 * 2) = uVar5;
                sVar3 = (short)iVar22 + sVar2;
                *(short *)(local_f4 + iVar18 * 2 + 2) = sVar3;
                iVar22 = iVar18 * 2;
                iVar18 = iVar18 + 3;
                *(short *)(local_f4 + iVar22 + 4) = sVar3 + 1;
              } while (iVar18 <= iVar24);
            }
            *(undefined2 *)(local_f4 + iVar11 * 0x18) = 0;
            *(undefined2 *)(local_f4 + (uVar13 | 1) * 2) = 1;
            *(short *)(local_f4 + (uVar13 | 2) * 2) = sVar2;
            *(undefined2 *)(local_f4 + (uVar13 | 3) * 2) = 0;
            *(undefined2 *)(local_f4 + iVar11 * 0x18 + 8) = uVar5;
            *(short *)(local_f4 + iVar11 * 0x18 + 10) = sVar2;
            *(undefined2 *)(local_f4 + (iVar11 * 0xc + 6) * 2) = uVar6;
            *(short *)(local_f4 + iVar11 * 0x18 + 0xe) = (short)iVar21;
            *(short *)(local_f4 + iVar11 * 0x18 + 0x10) = sVar25;
            *(undefined2 *)(local_f4 + iVar11 * 0x18 + 0x12) = uVar6;
            *(undefined2 *)(local_f4 + iVar11 * 0x18 + 0x14) = uVar4;
            *(short *)(local_f4 + iVar11 * 0x18 + 0x16) = sVar25;
            uVar6 = (undefined2)(iVar11 + 1);
            *(undefined2 *)(local_f4 + (iVar11 * 0xc + 0xc) * 2) = uVar6;
            *(short *)(local_f4 + iVar11 * 0x18 + 0x1a) = (short)uVar12;
            *(short *)(local_f4 + iVar11 * 0x18 + 0x1c) = (short)iVar19;
            *(undefined2 *)(local_f4 + iVar11 * 0x18 + 0x1e) = uVar6;
            *(short *)(local_f4 + iVar11 * 0x18 + 0x20) = (short)iVar20;
            *(short *)(local_f4 + iVar11 * 0x18 + 0x22) = (short)iVar19;
            local_138 = 0;
            uStack_130 = 0x400000000;
            local_78 = local_f4;
            local_128 = 0;
            uStack_124 = 0;
            local_74 = local_f0 - local_f4 >> 1;
            local_fc = (float *)0x0;
            local_104 = 0;
            local_100 = 0;
            local_120 = 0x1403;
            local_6c = 0x1403;
            local_70 = 2;
            local_11c = uVar42;
            local_118 = uVar42;
            uStack_114 = uVar42;
            local_110 = uVar41;
            local_10c = uVar41;
            local_108 = uVar41;
            FUN_004c6dec(&local_138,&local_e8,&local_78);
          }
          if (local_f4 != 0) {
            local_f0 = local_f4;
            __wrap__ZdlPv();
          }
          FUN_001b3f8e(&local_e8);
        }
        *(ulonglong *)(param_1 + 0x12) = CONCAT44(uStack_114,local_118);
        *(ulonglong *)(param_1 + 0x14) = CONCAT44(local_10c,local_110);
        *(undefined4 *)puVar27 = (undefined4)local_138;
        param_1[0xb] = local_138._4_4_;
        param_1[0xc] = (undefined4)uStack_130;
        param_1[0xd] = uStack_130._4_4_;
        iVar11 = param_1[0x17];
        *(ulonglong *)(param_1 + 0xe) = CONCAT44(uStack_124,local_128);
        *(ulonglong *)(param_1 + 0x10) = CONCAT44(local_11c,local_120);
        param_1[0x16] = local_108;
        goto joined_r0x0036bac6;
      }
    }
    dVar43 = (double)fVar37;
    uVar15 = (undefined4)((ulonglong)(double)fVar39 >> 0x20);
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/Graphics/LayerGeometryResource.cpp",
                 "Invalid border radius (Type, U, V) = (%d, %f, %f); defaulting to quad.",uVar12);
    FUN_004c82e0(&local_e8,1,1,0,puVar29,uVar15,dVar43);
  }
  *(ulonglong *)(param_1 + 0x12) = CONCAT44(uStack_c4,local_c8);
  *(ulonglong *)(param_1 + 0x14) = CONCAT44(pfStack_bc,uStack_c0);
  *(ulonglong *)(param_1 + 0xe) = CONCAT44(uStack_d4,local_d8);
  *(ulonglong *)(param_1 + 0x10) = CONCAT44(pfStack_cc,uStack_d0);
  *(float **)puVar27 = local_e8;
  param_1[0xb] = uStack_e4;
  param_1[0xc] = uStack_e0;
  param_1[0xd] = pfStack_dc;
  param_1[0x16] = local_b8;
  local_104 = uStack_b4;
  local_100 = local_b0;
  local_fc = local_ac;
  if (param_1[0x17] != 0) {
    param_1[0x18] = param_1[0x17];
    __wrap__ZdlPv();
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
    local_104 = uStack_b4;
    local_100 = local_b0;
    local_fc = local_ac;
  }
LAB_0036badc:
  param_1[0x17] = local_104;
  param_1[0x18] = local_100;
  param_1[0x19] = local_fc;
  return param_1;
}


// ==== 0036a81c  FUN_0036a81c  size=290

void FUN_0036a81c(int param_1,undefined4 param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int local_18;
  int *local_14;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 != 0) {
    local_14 = *(int **)(param_1 + 0xc);
    if (local_14 != (int *)0x0) {
      piVar2 = local_14 + 1;
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
    local_18 = iVar3;
    FUN_00367468(param_2,&local_18);
    if (local_14 != (int *)0x0) {
      piVar2 = local_14 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*local_14 + 8))(local_14);
        std::__ndk1::__shared_weak_count::__release_weak();
        iVar4 = *(int *)(param_1 + 0x10);
        iVar3 = local_18;
        goto joined_r0x0036a868;
      }
    }
  }
  iVar4 = *(int *)(param_1 + 0x10);
  iVar3 = local_18;
joined_r0x0036a868:
  local_18 = iVar4;
  if (local_18 != 0) {
    local_14 = *(int **)(param_1 + 0x14);
    if (local_14 != (int *)0x0) {
      piVar2 = local_14 + 1;
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
    FUN_00367468(param_2,&local_18);
    iVar3 = local_18;
    if (local_14 != (int *)0x0) {
      piVar2 = local_14 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar4 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar4 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar4 == 0) {
        (**(code **)(*local_14 + 8))(local_14);
        std::__ndk1::__shared_weak_count::__release_weak();
        iVar3 = local_18;
      }
    }
  }
  local_18 = iVar3;
  iVar3 = *(int *)(param_1 + 0x18);
  if (iVar3 != 0) {
    local_14 = *(int **)(param_1 + 0x1c);
    if (local_14 != (int *)0x0) {
      piVar2 = local_14 + 1;
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
    local_18 = iVar3;
    FUN_00367468(param_2,&local_18);
    if (local_14 != (int *)0x0) {
      piVar2 = local_14 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar2);
        iVar3 = *piVar2;
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*local_14 + 8))(local_14);
        std::__ndk1::__shared_weak_count::__release_weak();
        return;
      }
    }
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/LayerImage2.cpp",
               "%s:%d: Invariant failure (%s).surfaceDefResource must be non-null.. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Graphics/LayerImage2.cpp",0x62,
               "surfaceDefResource");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0036a9b8  FUN_0036a9b8  size=54

void FUN_0036a9b8(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/LayerImage2.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Graphics/LayerImage2.cpp",0x73);
                    /* WARNING: Subroutine does not return */
    abort();
  }
                    /* WARNING: Could not recover jumptable at 0x0036d04c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(**(int **)(*(int *)(param_1 + 8) + 8) + 0x34))();
  return;
}


// ==== 0036a9f4  FUN_0036a9f4  size=72

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 FUN_0036a9f4(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/LayerImage2.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Graphics/LayerImage2.cpp",0x78);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(**(int **)(iVar1 + 8) + 0x30))(*(int **)(iVar1 + 8),iVar1 + 0x10);
  return *(undefined4 *)(iVar1 + *(int *)(iVar1 + 0x10) * 4 + 0x18);
}


// ==== 0036aa30  FUN_0036aa30  size=100

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0036aa30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 8);
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/LayerImage2.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Graphics/LayerImage2.cpp",0x7d);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(iVar1 + 0x14) != 1) {
    return;
  }
  uVar2 = (**(code **)(**(int **)(iVar1 + 8) + 0x10))
                    (*(int **)(iVar1 + 8),*(undefined4 *)(iVar1 + 0x10));
  glBindTexture(0xde1,uVar2);
  glGenerateMipmap(0xde1);
  glBindTexture(0xde1,0);
  return;
}


// ==== 0036aa6c  FUN_0036aa6c  size=34

void FUN_0036aa6c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 uStack_10;
  undefined4 local_c;
  
  local_c = param_6;
  uStack_10 = param_5;
  if (*(int *)(param_1 + 8) != 0) {
    local_18 = param_3;
    local_14 = param_4;
    FUN_0036cdb0(*(int *)(param_1 + 8),param_2,&local_18);
  }
  return;
}


// ==== 0036aa8e  FUN_0036aa8e  size=4

int FUN_0036aa8e(int param_1)

{
  return param_1 + 0x3c;
}


// ==== 0036aa92  FUN_0036aa92  size=14

undefined4 FUN_0036aa92(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 8) + 8);
  }
  return 0;
}


// ==== 0036aaa0  FUN_0036aaa0  size=14

undefined4 FUN_0036aaa0(int param_1)

{
  if (*(int *)(param_1 + 8) != 0) {
    return *(undefined4 *)(*(int *)(param_1 + 8) + 0x10);
  }
  return 0;
}


// ==== 0036aab0  FUN_0036aab0  size=472

void FUN_0036aab0(undefined4 *param_1,int param_2,undefined8 *param_3,undefined4 param_4,
                 undefined4 param_5)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  int *piVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 local_640 [4];
  undefined8 local_630;
  undefined8 local_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined4 local_610;
  undefined4 local_60c;
  undefined4 uStack_608;
  undefined4 uStack_604;
  undefined4 uStack_600;
  
  iVar3 = FUN_001b9ecc(*(undefined4 *)(param_2 + 0x18));
  FUN_001d35d0(&local_630);
  memcpy((void *)(iVar3 + 0x50),&local_630,0x5f4);
  *(undefined4 *)(iVar3 + 0x198) = 1;
  *(undefined1 *)(iVar3 + 0x1a3) = 0;
  *(undefined4 *)(iVar3 + 0x178) = 0x302;
  *(undefined4 *)(iVar3 + 0x17c) = 0x303;
  if (*(int *)(param_2 + 8) != 0) {
    pcVar4 = (char *)FUN_001b9ecc(*(undefined4 *)(param_2 + 0x18));
    FUN_003654bc(&local_630,&DAT_006cef48);
    memcpy(pcVar4 + 0x50,&local_630,0x124);
    FUN_0036acc4(param_2);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(pcVar4);
    pcVar4[0x174] = '\x06';
    pcVar4[0x175] = -0x80;
    pcVar4[0x176] = '\0';
    pcVar4[0x177] = '\0';
    pcVar4[0x178] = '\x02';
    pcVar4[0x179] = '\x03';
    pcVar4[0x17a] = '\0';
    pcVar4[0x17b] = '\0';
    pcVar4[0x17c] = '\x03';
    pcVar4[0x17d] = '\x03';
    pcVar4[0x17e] = '\0';
    pcVar4[0x17f] = '\0';
    pcVar4[0x19d] = '\0';
    pcVar4[0x19e] = '\x01';
    pcVar4[0x19f] = '\x01';
    pcVar4[0x1a0] = '\x01';
    uVar5 = FUN_0036d03a(*(undefined4 *)(param_2 + 8));
    puVar6 = (undefined8 *)
             FUN_004c98e8(local_640,uVar5,*(undefined4 *)(param_2 + 0x20),
                          *(undefined4 *)(param_2 + 0x24));
    uVar10 = *puVar6;
    uVar11 = puVar6[1];
    uStack_608 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_604 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_600 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    pcVar4[0x534] = '\x01';
    pcVar4[0x535] = '\0';
    pcVar4[0x536] = '\0';
    pcVar4[0x537] = '\0';
    *(undefined8 *)(pcVar4 + 0x538) = uVar10;
    *(undefined8 *)(pcVar4 + 0x540) = uVar11;
    local_620 = 0x100000000;
    uStack_618 = 0x300000002;
    local_630 = 0x100000001;
    local_628 = 0x200000002;
    local_60c = 0;
    local_610 = 0x3f800000;
    piVar7 = (int *)FUN_001e8f1c(*(undefined4 *)(param_2 + 8));
    iVar3 = (**(code **)(*piVar7 + 0x24))(piVar7,&local_630);
    if (iVar3 == 0) {
      glBindTexture(0xde1,local_640[0]);
      glTexParameteri(0xde1,0x2802,0x812f);
      glTexParameteri(0xde1,0x2803,0x812f);
      glBindTexture(0xde1,0);
    }
    else {
      local_628 = 0x100000001;
      piVar7 = (int *)FUN_001e8f1c(*(undefined4 *)(param_2 + 8));
      (**(code **)(*piVar7 + 0x20))(piVar7,&local_630);
    }
    *(undefined4 *)(pcVar4 + 0x3f4) = *(undefined4 *)(pcVar4 + 0x80);
    *(undefined4 *)(pcVar4 + 0x43c) = param_4;
    *(undefined4 *)(pcVar4 + 0x440) = param_5;
    pcVar4[0x434] = '\0';
    pcVar4[0x435] = '\0';
    pcVar4[0x436] = '\0';
    pcVar4[0x437] = '\0';
    pcVar4[0x438] = '\0';
    pcVar4[0x439] = '\0';
    pcVar4[0x43a] = '\0';
    pcVar4[0x43b] = '\0';
    uVar10 = *param_3;
    uVar11 = param_3[1];
    *param_1 = 0;
    param_1[0x11] = pcVar4;
    param_1[0x12] = 0;
    uVar8 = param_3[2];
    uVar9 = param_3[3];
    *(undefined8 *)(param_1 + 1) = uVar10;
    *(undefined8 *)(param_1 + 3) = uVar11;
    *(undefined8 *)(param_1 + 5) = uVar8;
    *(undefined8 *)(param_1 + 7) = uVar9;
    uVar10 = param_3[5];
    *(undefined8 *)(param_1 + 9) = param_3[4];
    *(undefined8 *)(param_1 + 0xb) = uVar10;
    uVar5 = *(undefined4 *)((int)param_3 + 0x34);
    uVar1 = *(undefined4 *)(param_3 + 7);
    uVar2 = *(undefined4 *)((int)param_3 + 0x3c);
    param_1[0xd] = *(undefined4 *)(param_3 + 6);
    param_1[0xe] = uVar5;
    param_1[0xf] = uVar1;
    param_1[0x10] = uVar2;
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/LayerImage2.cpp",
               "%s:%d: Invariant failure (%s). Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Graphics/LayerImage2.cpp",0x1e1,
               "swapChainResource");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0036acc4  FUN_0036acc4  size=366

void FUN_0036acc4(int param_1)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  float fVar4;
  undefined4 uVar5;
  float *pfVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  if ((((*(int *)(param_1 + 0x10) != 0) &&
       (iVar2 = FUN_001a832c(), iVar2 == *(int *)(param_1 + 0x20))) &&
      (iVar2 = FUN_001e8f1c(*(undefined4 *)(param_1 + 0x10)), iVar2 == *(int *)(param_1 + 0x24))) &&
     ((uVar3 = FUN_002874f4(*(undefined4 *)(param_1 + 0x10)), uVar3 == *(byte *)(param_1 + 0x2c) &&
      (fVar4 = (float)FUN_001e8f18(*(undefined4 *)(param_1 + 0x10)),
      fVar4 == *(float *)(param_1 + 0x30))))) {
    uVar5 = FUN_0025e054(*(undefined4 *)(param_1 + 0x10));
    iVar2 = FUN_00306146(uVar5,param_1 + 0x34);
    if ((((iVar2 == 0) &&
         ((pfVar6 = (float *)FUN_0021749c(*(undefined4 *)(param_1 + 0x10)),
          *pfVar6 == *(float *)(param_1 + 0x3c) && (pfVar6[1] == *(float *)(param_1 + 0x40))))) &&
        (pfVar6[2] == *(float *)(param_1 + 0x44))) && (pfVar6[3] == *(float *)(param_1 + 0x48)))
    goto LAB_0036add8;
  }
  uVar5 = __wrap__Znwj(0x68);
  FUN_0036b590(uVar5,*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
               *(undefined1 *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x30),param_1 + 0x34,
               param_1 + 0x3c);
  puVar7 = (undefined4 *)__wrap__Znwj(0x10);
  piVar10 = *(int **)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x10) = uVar5;
  *(undefined4 **)(param_1 + 0x14) = puVar7;
  puVar7[2] = 0;
  puVar7[3] = uVar5;
  *puVar7 = &PTR____shared_weak_count_0058a0d0;
  puVar7[1] = 0;
  if (piVar10 != (int *)0x0) {
    piVar8 = piVar10 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar8);
      iVar2 = *piVar8;
      bVar1 = (bool)hasExclusiveAccess(piVar8);
    } while (!bVar1);
    *piVar8 = iVar2 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar2 == 0) {
      (**(code **)(*piVar10 + 8))(piVar10);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_0036add8:
  puVar9 = (undefined8 *)FUN_002a264e(*(undefined4 *)(param_1 + 0x10));
  iVar2 = FUN_001b9ecc(*(undefined4 *)(param_1 + 0x18));
  uVar11 = *puVar9;
  uVar12 = puVar9[1];
  uVar13 = puVar9[4];
  uVar14 = puVar9[5];
  uVar15 = puVar9[3];
  *(undefined8 *)(iVar2 + 0x1c) = puVar9[2];
  *(undefined8 *)(iVar2 + 0x24) = uVar15;
  *(undefined8 *)(iVar2 + 0xc) = uVar11;
  *(undefined8 *)(iVar2 + 0x14) = uVar12;
  uVar5 = *(undefined4 *)(puVar9 + 6);
  *(undefined8 *)(iVar2 + 0x2c) = uVar13;
  *(undefined8 *)(iVar2 + 0x34) = uVar14;
  *(undefined4 *)(iVar2 + 0x3c) = uVar5;
  if ((undefined8 *)(iVar2 + 0xc) == puVar9) {
    return;
  }
  FUN_001b5064(iVar2 + 0x40,*(undefined4 *)((int)puVar9 + 0x34),*(undefined4 *)(puVar9 + 7));
  return;
}


// ==== 0036ae60  FUN_0036ae60  size=408

void FUN_0036ae60(undefined4 *param_1,int param_2,undefined8 *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_638;
  undefined8 uStack_630;
  
  iVar1 = FUN_001b9ecc(*(undefined4 *)(param_2 + 0x18));
  FUN_001d35d0(&local_638);
  memcpy((void *)(iVar1 + 0x50),&local_638,0x5f4);
  *(undefined4 *)(iVar1 + 0x198) = 1;
  *(undefined1 *)(iVar1 + 0x1a3) = 0;
  *(undefined4 *)(iVar1 + 0x178) = 0x302;
  *(undefined4 *)(iVar1 + 0x17c) = 0x303;
  if (*(int *)(param_2 + 8) != 0) {
    pcVar2 = (char *)FUN_001b9ecc(*(undefined4 *)(param_2 + 0x18));
    FUN_003654bc(&local_638,&DAT_006cf320);
    memcpy(pcVar2 + 0x50,&local_638,0x124);
    FUN_0036acc4(param_2);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(pcVar2);
    pcVar2[0x174] = '\x06';
    pcVar2[0x175] = -0x80;
    pcVar2[0x176] = '\0';
    pcVar2[0x177] = '\0';
    pcVar2[0x178] = '\x02';
    pcVar2[0x179] = '\x03';
    pcVar2[0x17a] = '\0';
    pcVar2[0x17b] = '\0';
    pcVar2[0x17c] = '\x03';
    pcVar2[0x17d] = '\x03';
    pcVar2[0x17e] = '\0';
    pcVar2[0x17f] = '\0';
    pcVar2[0x19d] = '\0';
    pcVar2[0x19e] = '\x01';
    pcVar2[0x19f] = '\x01';
    pcVar2[0x1a0] = '\x01';
    uVar3 = FUN_0036d03a(*(undefined4 *)(param_2 + 8));
    FUN_004c98e8(&local_638,uVar3,*(undefined4 *)(param_2 + 0x20),*(undefined4 *)(param_2 + 0x24));
    pcVar2[0x434] = '\0';
    pcVar2[0x435] = '\0';
    pcVar2[0x436] = -0x80;
    pcVar2[0x437] = '?';
    pcVar2[0x438] = '\0';
    pcVar2[0x439] = '\0';
    pcVar2[0x43a] = -0x80;
    pcVar2[0x43b] = '?';
    pcVar2[0x43c] = '\0';
    pcVar2[0x43d] = '\0';
    pcVar2[0x43e] = -0x80;
    pcVar2[0x43f] = '?';
    pcVar2[0x440] = '3';
    pcVar2[0x441] = '3';
    pcVar2[0x442] = -0x4d;
    pcVar2[0x443] = '>';
    pcVar2[0x534] = '\x01';
    pcVar2[0x535] = '\0';
    pcVar2[0x536] = '\0';
    pcVar2[0x537] = '\0';
    *(undefined4 *)(pcVar2 + 0x450) = param_4;
    *(undefined4 *)(pcVar2 + 0x460) = param_6;
    *(undefined4 *)(pcVar2 + 0x45c) = param_5;
    *(undefined4 *)(pcVar2 + 0x3f4) = *(undefined4 *)(pcVar2 + 0x154);
    *(undefined4 *)(pcVar2 + 0x3f8) = *(undefined4 *)(pcVar2 + 0x80);
    *(undefined4 *)(pcVar2 + 0x3fc) = *(undefined4 *)(pcVar2 + 0x8c);
    pcVar2[0x444] = '\0';
    pcVar2[0x445] = '\0';
    pcVar2[0x446] = '\0';
    pcVar2[0x447] = '\0';
    pcVar2[0x448] = '\0';
    pcVar2[0x449] = '\0';
    pcVar2[0x44a] = '\0';
    pcVar2[1099] = '\0';
    pcVar2[0x44c] = '\0';
    pcVar2[0x44d] = '\0';
    pcVar2[0x44e] = '\0';
    pcVar2[0x44f] = '\0';
    pcVar2[0x454] = '\0';
    pcVar2[0x455] = '\0';
    pcVar2[0x456] = '\0';
    pcVar2[0x457] = '\0';
    pcVar2[0x458] = '\0';
    pcVar2[0x459] = '\0';
    pcVar2[0x45a] = '\0';
    pcVar2[0x45b] = '\0';
    *(undefined8 *)(pcVar2 + 0x538) = local_638;
    *(undefined8 *)(pcVar2 + 0x540) = uStack_630;
    uVar4 = *param_3;
    uVar5 = param_3[1];
    uVar6 = param_3[5];
    uVar7 = param_3[2];
    uVar8 = param_3[3];
    *(undefined8 *)(param_1 + 9) = param_3[4];
    *(undefined8 *)(param_1 + 0xb) = uVar6;
    *(undefined8 *)(param_1 + 5) = uVar7;
    *(undefined8 *)(param_1 + 7) = uVar8;
    *(undefined8 *)(param_1 + 1) = uVar4;
    *(undefined8 *)(param_1 + 3) = uVar5;
    uVar4 = param_3[6];
    uVar5 = param_3[7];
    *param_1 = 0;
    *(undefined8 *)(param_1 + 0xd) = uVar4;
    *(undefined8 *)(param_1 + 0xf) = uVar5;
    param_1[0x11] = pcVar2;
    param_1[0x12] = 0;
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/LayerImage2.cpp",
               "%s:%d: Invariant failure (%s). Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Graphics/LayerImage2.cpp",0x21b,
               "swapChainResource");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0036cbbc  FUN_0036cbbc  size=430

undefined4 *
FUN_0036cbbc(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,int param_7,int param_8,undefined4 param_9)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  bool bVar10;
  
  param_1[1] = param_2;
  *(undefined1 *)(param_1 + 0xe) = 0;
  param_1[2] = 0;
  param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[5] = 0;
  param_1[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  param_1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0xb] = param_5;
  param_1[0xc] = param_7;
  param_1[0xd] = param_8;
  *param_1 = &PTR_FUN_0036cfd0_1_0058a130;
  param_1[9] = param_3;
  param_1[10] = param_4;
  if (param_7 == 0 && param_8 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/LayerSwapChainResource.cpp",
                 "%s:%d: Invariant failure (%s).LayerSwapChainResource must have texture format specified.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Graphics/LayerSwapChainResource.cpp",0x23,
                 "format != GL_NONE");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_004c6d24("Before LayerSwapChainResource",&DAT_0058a128,param_1 + 0xe);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Graphics/LayerSwapChainResource.cpp",
               "LayerSwapChainResource %i,%i : %i",param_3,param_4,param_1[0xb]);
  iVar5 = param_1[9];
  iVar9 = param_1[10];
  bVar10 = SBORROW4(iVar5,1);
  iVar7 = iVar5 + -1;
  if (iVar5 < 2) {
    bVar10 = SBORROW4(iVar9,2);
    iVar7 = iVar9 + -2;
  }
  if (iVar7 < 0 == bVar10) {
    iVar7 = 1;
    iVar1 = iVar5;
    iVar6 = iVar9;
    do {
      do {
        iVar2 = iVar1;
        iVar8 = iVar6 >> 1;
        iVar7 = iVar7 + 1;
        iVar1 = iVar2 >> 1;
        bVar10 = 3 < iVar6;
        iVar6 = iVar8;
      } while (bVar10);
    } while (3 < iVar2);
  }
  else {
    iVar7 = 1;
  }
  piVar3 = (int *)(**(code **)(*(int *)param_1[1] + 8))
                            ((int *)param_1[1],0,param_1[0xc],param_1[0xd],iVar5,iVar9,iVar7,
                             param_1[0xb]);
  param_1[2] = piVar3;
  if (piVar3 == (int *)0x0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/LayerSwapChainResource.cpp",
                 "%s:%d: Invariant failure (%s).swapChain null. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Graphics/LayerSwapChainResource.cpp",0x32,
                 "swapChain");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar5 = (**(code **)(*piVar3 + 0xc))();
  param_1[3] = iVar5;
  if (iVar5 < 1) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Graphics/LayerSwapChainResource.cpp",
                 "%s:%d: Invariant failure (%s).swapChainLength is less than 1 for %i,%lld,%i,%i,%i,%i. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Graphics/LayerSwapChainResource.cpp",0x3c,
                 "swapChainLength > 0",0,param_1[0xc],param_1[0xd],param_1[9],param_1[10],iVar7,
                 param_1[0xb]);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  (**(code **)(*(int *)param_1[2] + 0x1c))((int *)param_1[2],param_9);
  glGenFramebuffers(param_1[3],param_1 + 6);
  if (0 < (int)param_1[3]) {
    iVar7 = 0;
    do {
      uVar4 = (**(code **)(*(int *)param_1[2] + 0x10))((int *)param_1[2],iVar7);
      glBindFramebuffer(0x8d40,(param_1 + 6)[iVar7]);
      glFramebufferTexture2D(0x8d40,0x8ce0,0xde1,uVar4,0);
      iVar7 = iVar7 + 1;
    } while (iVar7 < (int)param_1[3]);
  }
  glBindFramebuffer(0x8d40,0);
  FUN_0036cdb0(param_1,param_1[5]);
  FUN_004c6d24("After LayerSwapChainResource");
  return param_1;
}


// ==== 003cee10  FUN_003cee10  size=256

void FUN_003cee10(float *param_1,float *param_2,float param_3,float *param_4,float *param_5)

{
  uint uVar1;
  bool bVar2;
  byte bVar3;
  bool bVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar6 = 1.0;
  if (1.0 < param_2[3]) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Layer/cpp/LayerTextureDescriptor.cpp",
                 "%s:%d: Invariant failure (%s).Clipping cannot be used to expand height, %f was specified.. Check caller."
                 ,"arvr/apps/SystemShell/Common/Layer/cpp/LayerTextureDescriptor.cpp",0x71);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  fVar5 = param_2[2];
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 == 1.0) << 0x1e | (uint)(1.0 <= fVar5) << 0x1d;
  bVar3 = (byte)(uVar1 >> 0x18);
  bVar2 = (bool)(bVar3 >> 6);
  bVar4 = (bool)(bVar3 >> 5 & 1);
  if (!bVar4 || bVar2) {
    fVar6 = 0.5;
    fVar7 = (float)VectorSignedToFloat(param_3,(byte)(uVar1 >> 0x16) & 3);
    *param_4 = fVar5 * 0.5 * *param_4;
    param_4[2] = fVar7 * 0.5 + param_4[2] * 0.5 + *param_2 * 0.5;
    param_4[5] = param_2[3] * param_4[5];
    param_4[6] = param_2[1] + param_4[6];
    *param_5 = fVar7 * 0.5 + *param_2 * 0.5;
    param_3 = param_2[1];
    param_1 = param_5;
  }
  if (bVar4 && !bVar2) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Layer/cpp/LayerTextureDescriptor.cpp",
                 "%s:%d: Invariant failure (%s).Clipping cannot be used to expand width, %f was specified.. Check caller."
                 ,"arvr/apps/SystemShell/Common/Layer/cpp/LayerTextureDescriptor.cpp",0x75);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[1] = param_3;
  param_1[2] = param_2[2] * fVar6;
  param_1[3] = param_2[3];
  return;
}


// ==== 003cef28  FUN_003cef28  size=286

void FUN_003cef28(float *param_1,float *param_2,undefined4 param_3,float *param_4,float *param_5)

{
  uint uVar1;
  bool bVar2;
  byte bVar3;
  bool bVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  
  fVar6 = 1.0;
  if (1.0 < param_2[3]) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Layer/cpp/LayerTextureDescriptor.cpp",
                 "%s:%d: Invariant failure (%s).Clipping cannot be used to expand height, %f was specified.. Check caller."
                 ,"arvr/apps/SystemShell/Common/Layer/cpp/LayerTextureDescriptor.cpp",0x8e);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  fVar5 = param_2[2];
  uVar1 = in_fpscr & 0xfffffff | (uint)(fVar5 == 1.0) << 0x1e | (uint)(1.0 <= fVar5) << 0x1d;
  bVar3 = (byte)(uVar1 >> 0x18);
  bVar2 = (bool)(bVar3 >> 6);
  bVar4 = (bool)(bVar3 >> 5 & 1);
  if (!bVar4 || bVar2) {
    *param_4 = fVar5 * *param_4;
    fVar6 = 0.5;
    param_4[2] = *param_2 + param_4[2];
    fVar5 = (float)VectorSignedToFloat(param_3,(byte)(uVar1 >> 0x16) & 3);
    param_4[5] = param_4[5] * param_2[3] * 0.5;
    param_4[6] = param_2[1] * 0.5 + fVar5 * 0.5 + param_4[6] * 0.5;
    *param_5 = *param_2;
    fVar5 = param_2[1] * 0.5 + fVar5 * 0.5;
    param_1 = param_5;
  }
  if (bVar4 && !bVar2) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Layer/cpp/LayerTextureDescriptor.cpp",
                 "%s:%d: Invariant failure (%s).Clipping cannot be used to expand width, %f was specified.. Check caller."
                 ,"arvr/apps/SystemShell/Common/Layer/cpp/LayerTextureDescriptor.cpp",0x92);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  param_1[1] = fVar5;
  param_1[2] = param_2[2];
  param_1[3] = param_2[3] * fVar6;
  return;
}


// ==== 003cf060  FUN_003cf060  size=192

void FUN_003cf060(undefined4 param_1,float *param_2,float *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  
  if (1.0 < param_2[3]) {
    FUN_004fdb80("arvr/apps/SystemShell/Common/Layer/cpp/LayerTextureDescriptor.cpp",
                 "%s:%d: Invariant failure (%s).Clipping cannot be used to expand height, %f was specified.. Check caller."
                 ,"arvr/apps/SystemShell/Common/Layer/cpp/LayerTextureDescriptor.cpp",0x59,
                 "clippingRect.h <= 1.0f");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_2[2] <= 1.0) {
    *param_3 = param_2[2] * *param_3;
    param_3[2] = param_3[2] * param_2[2] + *param_2;
    param_3[5] = param_2[3] * param_3[5];
    param_3[6] = param_3[6] * param_2[3] + param_2[1];
    uVar1 = *(undefined8 *)(param_2 + 2);
    *param_4 = *(undefined8 *)param_2;
    param_4[1] = uVar1;
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/Common/Layer/cpp/LayerTextureDescriptor.cpp",
               "%s:%d: Invariant failure (%s).Clipping cannot be used to expand width, %f was specified.. Check caller."
               ,"arvr/apps/SystemShell/Common/Layer/cpp/LayerTextureDescriptor.cpp",0x5d,
               "clippingRect.w <= 1.0f");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 0031dc20  FUN_0031dc20  size=1306

void FUN_0031dc20(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  uint in_fpscr;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float fVar13;
  float local_22c;
  undefined1 local_228 [4];
  undefined4 local_224;
  float local_220;
  undefined8 local_21c;
  undefined8 uStack_214;
  undefined4 local_20c;
  float local_208;
  undefined4 local_204;
  undefined4 local_1fc;
  undefined4 uStack_1f8;
  float fStack_1f4;
  undefined4 uStack_1f0;
  undefined4 local_1ec;
  undefined1 auStack_1e8 [64];
  undefined1 auStack_1a8 [64];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 uStack_120;
  float local_11c;
  undefined4 uStack_118;
  float local_114;
  undefined4 local_110;
  float fStack_10c;
  float fStack_108;
  undefined4 uStack_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 uStack_f8;
  float local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  float fStack_dc;
  undefined4 local_d8;
  float fStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  float local_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined4 local_ac;
  float local_a8 [3];
  float fStack_9c;
  undefined4 uStack_98;
  float local_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  float fStack_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  float local_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  
  iVar1 = FUN_003c9a3c(*(undefined4 *)(param_1 + 100));
  if (iVar1 != 0) {
    iVar1 = FUN_002f8efa(*(undefined4 *)(param_1 + 100));
    uVar2 = FUN_001e8f20(*(undefined4 *)(param_1 + 100));
    fVar3 = (float)FUN_001e8f1c(*(undefined4 *)(param_1 + 0x40));
    fVar4 = (float)FUN_00266670(*(undefined4 *)(param_1 + 0x40),uVar2);
    fVar9 = fVar3 * fVar4 * *(float *)(param_1 + 0xec);
    fVar4 = (float)FUN_001e8f1c(*(undefined4 *)(param_1 + 0x40));
    fVar13 = 12.0;
    fVar5 = (float)FUN_00266694(*(undefined4 *)(param_1 + 0x40));
    fVar3 = fVar9 * -42.0;
    if (*(char *)(param_1 + 0x54) == '\0') {
      fVar3 = 0.0;
    }
    fVar13 = fVar9 * fVar13 * 0.5;
    if (iVar1 == 2) {
      uVar10 = 0;
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      fVar6 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_90 = 0;
      local_a8[1] = 0.0;
      local_fc = 0;
      fVar7 = fVar4 * fVar5 * *(float *)(param_1 + 0xec);
      local_80 = 0x3f800000;
      fVar4 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xb8),
                                         (byte)(in_fpscr >> 0x16) & 3);
      local_6c = 0x3f800000;
      local_94 = 1.0;
      local_a8[0] = 1.0;
      local_74 = 0.0;
      uStack_70 = 0;
      local_7c = 0x3f800000;
      uStack_78 = 0;
      local_110 = 0;
      local_124 = 0;
      local_ec = 0x3f800000;
      fVar8 = fVar9 * fVar4 * 0.5;
      local_128 = uVar2;
      uStack_120 = uVar11;
      local_11c = fVar6;
      uStack_118 = uVar12;
      local_114 = fVar8;
      fStack_10c = (float)uVar11;
      fStack_108 = fVar6;
      uStack_104 = uVar12;
      local_100 = uVar2;
      uStack_f8 = uVar11;
      local_f4 = fVar6;
      local_f0 = uVar12;
      local_a8[2] = (float)uVar11;
      fStack_9c = fVar6;
      uStack_98 = uVar12;
      uStack_8c = uVar11;
      fStack_88 = fVar6;
      uStack_84 = uVar12;
      FUN_001a6c6c(&local_e8,&local_128,local_a8);
      fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xb4),
                                         (byte)(in_fpscr >> 0x16) & 3);
      *(ulonglong *)(param_1 + 0xf0) = CONCAT44(uStack_e4,local_e8);
      *(ulonglong *)(param_1 + 0xf8) = CONCAT44(fStack_dc,uStack_e0);
      fVar5 = fVar7 * fVar5;
      *(ulonglong *)(param_1 + 0x100) = CONCAT44(fStack_d4,local_d8);
      *(ulonglong *)(param_1 + 0x108) = CONCAT44(uStack_cc,local_d0);
      *(ulonglong *)(param_1 + 0x110) = CONCAT44(uStack_c4,local_c8);
      *(ulonglong *)(param_1 + 0x118) = CONCAT44(uStack_bc,local_c0);
      *(ulonglong *)(param_1 + 0x120) = CONCAT44(fStack_b4,local_b8);
      *(ulonglong *)(param_1 + 0x128) = CONCAT44(local_ac,uStack_b0);
      *(float *)(param_1 + 0x248) = -(fVar5 * 0.5);
      *(float *)(param_1 + 0x24c) = -(fVar9 * fVar4 * 0.5);
      *(float *)(param_1 + 0x250) = fVar5 * 0.5;
      *(float *)(param_1 + 0x254) = fVar8;
      local_ac = 0x3f800000;
      local_114 = 1.0;
      local_128 = 0x3f800000;
      uStack_f8 = 0;
      local_f4 = 0.0;
      local_f0 = 0;
      local_ec = 0x3f800000;
      local_100 = 0x3f800000;
      local_fc = 0;
      local_124 = uVar10;
      uStack_120 = uVar11;
      local_11c = fVar6;
      uStack_118 = uVar12;
      local_110 = uVar10;
      fStack_10c = fVar3;
      fStack_108 = fVar6;
      uStack_104 = uVar12;
      local_e8 = uVar2;
      uStack_e4 = uVar10;
      uStack_e0 = uVar11;
      fStack_dc = fVar6;
      local_d8 = uVar12;
      fStack_d4 = fVar13;
      local_d0 = uVar10;
      uStack_cc = uVar11;
      local_c8 = fVar6;
      uStack_c4 = uVar12;
      local_c0 = uVar2;
      uStack_bc = uVar10;
      local_b8 = uVar11;
      fStack_b4 = fVar6;
      uStack_b0 = uVar12;
      FUN_001a6c6c(auStack_1e8,&local_128,&local_e8);
      FUN_001a6c6c(auStack_1a8,auStack_1e8,local_a8);
      fVar7 = fVar7 * 18.0;
      sincosf(fVar7,(float *)fVar7,&local_22c);
      local_21c = 0;
      uStack_214 = 0x3f800000;
      local_1ec = 0x3f800000;
      local_204 = 0;
      local_20c = 0;
      local_220 = local_22c;
      local_224 = 0;
      local_208 = -local_22c;
      local_1fc = uVar10;
      uStack_1f8 = uVar11;
      fStack_1f4 = fVar6;
      uStack_1f0 = uVar12;
      FUN_001a6c6c(&local_168,auStack_1a8,local_228);
      *(undefined8 *)(param_1 + 0x130) = local_168;
      *(undefined8 *)(param_1 + 0x138) = uStack_160;
      *(undefined8 *)(param_1 + 0x140) = local_158;
      *(undefined8 *)(param_1 + 0x148) = uStack_150;
      *(undefined8 *)(param_1 + 0x150) = local_148;
      *(undefined8 *)(param_1 + 0x158) = uStack_140;
      *(undefined8 *)(param_1 + 0x160) = local_138;
      *(undefined8 *)(param_1 + 0x168) = uStack_130;
      FUN_001a6c6c(auStack_1a8,&local_128,&local_e8);
      FUN_001a6c6c(&local_168,auStack_1a8,local_a8);
      *(undefined8 *)(param_1 + 0x170) = local_168;
      *(undefined8 *)(param_1 + 0x178) = uStack_160;
      *(undefined8 *)(param_1 + 0x180) = local_158;
      *(undefined8 *)(param_1 + 0x188) = uStack_150;
      *(undefined8 *)(param_1 + 400) = local_148;
      *(undefined8 *)(param_1 + 0x198) = uStack_140;
      *(undefined8 *)(param_1 + 0x1a0) = local_138;
      *(undefined8 *)(param_1 + 0x1a8) = uStack_130;
      FUN_001a6c6c(auStack_1e8,&local_128,&local_e8);
      FUN_001a6c6c(auStack_1a8,auStack_1e8,local_a8);
      local_1ec = 0x3f800000;
      local_204 = 0;
      local_208 = local_22c;
      local_21c = 0;
      uStack_214 = 0x3f800000;
      local_20c = 0;
      local_224 = 0;
      local_220 = -local_22c;
      local_1fc = uVar10;
      uStack_1f8 = uVar11;
      fStack_1f4 = fVar6;
      uStack_1f0 = uVar12;
      FUN_001a6c6c(&local_168,auStack_1a8,local_228);
    }
    else {
      if (iVar1 != 1) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ComponentUI/LoadingView.cpp",
                     "Shape %d is not supported by LoadingView.",iVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar2 = 0;
      uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      fVar4 = *(float *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      fVar5 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xb4),
                                         (byte)(in_fpscr >> 0x16) & 3);
      fVar6 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0xb8),
                                         (byte)(in_fpscr >> 0x16) & 3);
      *(undefined4 *)(param_1 + 0x11c) = 0;
      *(undefined4 *)(param_1 + 0x120) = uVar10;
      *(float *)(param_1 + 0x124) = fVar4;
      *(undefined4 *)(param_1 + 0x128) = uVar11;
      *(undefined4 *)(param_1 + 0x108) = 0;
      *(undefined4 *)(param_1 + 0x10c) = uVar10;
      *(float *)(param_1 + 0x110) = fVar4;
      *(undefined4 *)(param_1 + 0x114) = uVar11;
      *(undefined4 *)(param_1 + 0xf4) = 0;
      *(undefined4 *)(param_1 + 0xf8) = uVar10;
      *(float *)(param_1 + 0xfc) = fVar4;
      *(undefined4 *)(param_1 + 0x100) = uVar11;
      local_11c = -(fVar9 * 18.0);
      local_110 = 0;
      local_7c = 0;
      fVar8 = fVar9 * fVar5 * 0.5;
      local_90 = 0;
      fVar7 = fVar9 * fVar6 * 0.5;
      local_124 = 0;
      local_a8[1] = 0.0;
      *(undefined4 *)(param_1 + 300) = 0x3f800000;
      *(undefined4 *)(param_1 + 0x118) = 0x3f800000;
      *(float *)(param_1 + 0x250) = fVar8;
      *(float *)(param_1 + 0x24c) = -(fVar9 * fVar6 * 0.5);
      *(float *)(param_1 + 0x248) = -(fVar9 * fVar5 * 0.5);
      *(float *)(param_1 + 0x254) = fVar7;
      *(float *)(param_1 + 0x104) = fVar7;
      *(float *)(param_1 + 0xf0) = fVar8;
      local_6c = 0x3f800000;
      local_80 = 0x3f800000;
      local_100 = 0x3f800000;
      local_ec = 0x3f800000;
      local_114 = 1.0;
      local_128 = 0x3f800000;
      local_f4 = 0.0;
      local_f0 = 0;
      local_fc = 0;
      uStack_f8 = 0;
      uStack_120 = uVar10;
      uStack_118 = uVar11;
      fStack_10c = fVar3;
      fStack_108 = fVar4;
      uStack_104 = uVar11;
      local_a8[0] = fVar13;
      local_a8[2] = (float)uVar10;
      fStack_9c = fVar4;
      uStack_98 = uVar11;
      local_94 = fVar13;
      uStack_8c = uVar10;
      fStack_88 = fVar4;
      uStack_84 = uVar11;
      uStack_78 = uVar10;
      local_74 = fVar4;
      uStack_70 = uVar11;
      FUN_001a6c6c(&local_e8);
      *(ulonglong *)(param_1 + 0x130) = CONCAT44(uStack_e4,local_e8);
      *(ulonglong *)(param_1 + 0x138) = CONCAT44(fStack_dc,uStack_e0);
      *(ulonglong *)(param_1 + 0x140) = CONCAT44(fStack_d4,local_d8);
      *(ulonglong *)(param_1 + 0x148) = CONCAT44(uStack_cc,local_d0);
      *(ulonglong *)(param_1 + 0x150) = CONCAT44(uStack_c4,local_c8);
      *(ulonglong *)(param_1 + 0x158) = CONCAT44(uStack_bc,local_c0);
      *(ulonglong *)(param_1 + 0x160) = CONCAT44(fStack_b4,local_b8);
      *(ulonglong *)(param_1 + 0x168) = CONCAT44(local_ac,uStack_b0);
      local_114 = 1.0;
      local_128 = 0x3f800000;
      uStack_f8 = 0;
      local_f4 = 0.0;
      local_f0 = 0;
      local_ec = 0x3f800000;
      local_100 = 0x3f800000;
      local_fc = 0;
      local_124 = uVar2;
      uStack_120 = uVar10;
      local_11c = fVar4;
      uStack_118 = uVar11;
      local_110 = uVar2;
      fStack_10c = fVar3;
      fStack_108 = fVar4;
      uStack_104 = uVar11;
      FUN_001a6c6c(&local_e8,&local_128,local_a8);
      local_11c = fVar9 * 18.0;
      *(ulonglong *)(param_1 + 0x170) = CONCAT44(uStack_e4,local_e8);
      *(ulonglong *)(param_1 + 0x178) = CONCAT44(fStack_dc,uStack_e0);
      *(ulonglong *)(param_1 + 0x180) = CONCAT44(fStack_d4,local_d8);
      *(ulonglong *)(param_1 + 0x188) = CONCAT44(uStack_cc,local_d0);
      *(ulonglong *)(param_1 + 400) = CONCAT44(uStack_c4,local_c8);
      *(ulonglong *)(param_1 + 0x198) = CONCAT44(uStack_bc,local_c0);
      *(ulonglong *)(param_1 + 0x1a0) = CONCAT44(fStack_b4,local_b8);
      *(ulonglong *)(param_1 + 0x1a8) = CONCAT44(local_ac,uStack_b0);
      local_114 = 1.0;
      local_128 = 0x3f800000;
      uStack_f8 = 0;
      local_f4 = 0.0;
      local_f0 = 0;
      local_ec = 0x3f800000;
      local_100 = 0x3f800000;
      local_fc = 0;
      local_124 = uVar2;
      uStack_120 = uVar10;
      uStack_118 = uVar11;
      local_110 = uVar2;
      fStack_10c = fVar3;
      fStack_108 = fVar4;
      uStack_104 = uVar11;
      FUN_001a6c6c(&local_e8,&local_128,local_a8);
      local_158 = CONCAT44(fStack_d4,local_d8);
      uStack_150 = CONCAT44(uStack_cc,local_d0);
      local_168 = CONCAT44(uStack_e4,local_e8);
      uStack_160 = CONCAT44(fStack_dc,uStack_e0);
      local_148 = CONCAT44(uStack_c4,local_c8);
      uStack_140 = CONCAT44(uStack_bc,local_c0);
      local_138 = CONCAT44(fStack_b4,local_b8);
      uStack_130 = CONCAT44(local_ac,uStack_b0);
    }
    *(undefined8 *)(param_1 + 0x1b0) = local_168;
    *(undefined8 *)(param_1 + 0x1b8) = uStack_160;
    *(undefined8 *)(param_1 + 0x1c0) = local_158;
    *(undefined8 *)(param_1 + 0x1c8) = uStack_150;
    *(undefined8 *)(param_1 + 0x1d0) = local_148;
    *(undefined8 *)(param_1 + 0x1d8) = uStack_140;
    *(undefined8 *)(param_1 + 0x1e0) = local_138;
    *(undefined8 *)(param_1 + 0x1e8) = uStack_130;
    FUN_0031e168(param_1);
  }
  return;
}


// ==== 0031e168  FUN_0031e168  size=520

void FUN_0031e168(int param_1)

{
  byte bVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined4 local_2c;
  
  iVar4 = FUN_003c9a3c(*(undefined4 *)(param_1 + 100));
  if ((iVar4 != 0) && (0 < *(int *)(param_1 + 0x238))) {
    iVar4 = *(int *)(param_1 + 0x23c);
    bVar10 = SBORROW4(iVar4,1);
    bVar8 = iVar4 + -1 < 0;
    bVar9 = iVar4 == 1;
    if (0 < iVar4) {
      fVar11 = *(float *)(param_1 + 0xec);
      in_fpscr = in_fpscr & 0xfffffff | (uint)(fVar11 < 0.0) << 0x1f | (uint)(fVar11 == 0.0) << 0x1e
                 | (uint)NAN(fVar11) << 0x1c;
      bVar1 = (byte)(in_fpscr >> 0x18);
      bVar8 = (bool)(bVar1 >> 7);
      bVar9 = (bool)(bVar1 >> 6 & 1);
      bVar10 = (bool)(bVar1 >> 4 & 1);
    }
    if (!bVar9 && bVar8 == bVar10) {
      if (*(int *)(param_1 + 0x90) == 0) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ComponentUI/LoadingView.cpp",
                     "%s:%d: Invariant failure (%s).Loading view icon must exist for initialized parameters.. Check caller."
                     ,"arvr/apps/SystemShell/VrShell/Src/ComponentUI/LoadingView.cpp",0x305,
                     "loadingViewIcon != nullptr");
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar4 = FUN_002f8efa(*(undefined4 *)(param_1 + 100));
      uVar5 = FUN_001e8f20(*(undefined4 *)(param_1 + 100));
      fVar11 = (float)FUN_00266670(*(undefined4 *)(param_1 + 0x40),uVar5);
      uVar5 = *(undefined4 *)(param_1 + 0x23c);
      fVar12 = (float)VectorSignedToFloat(uVar5,(byte)(in_fpscr >> 0x16) & 3);
      fVar11 = fVar11 * *(float *)(param_1 + 0xec);
      if (iVar4 == 2) {
        uStack_60 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uStack_5c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uStack_58 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        local_34 = 0;
        uStack_30 = 0;
        local_50 = 0;
        local_64 = 0;
        local_3c = 0x3f800000;
        uStack_38 = 0;
        local_40 = 0x3f800000;
        local_2c = 0x3f800000;
        local_54 = 0x3f800000;
        local_68 = 0x3f800000;
        uStack_4c = uStack_60;
        uStack_48 = uStack_5c;
        uStack_44 = uStack_58;
        FUN_001a6c6c(&local_a8);
        *(undefined4 *)(param_1 + 0x1f0) = local_a8;
        *(undefined4 *)(param_1 + 500) = uStack_a4;
        *(undefined4 *)(param_1 + 0x1f8) = uStack_a0;
        *(undefined4 *)(param_1 + 0x1fc) = uStack_9c;
        *(undefined8 *)(param_1 + 0x200) = local_98;
        *(undefined8 *)(param_1 + 0x208) = uStack_90;
        *(undefined8 *)(param_1 + 0x210) = local_88;
        *(undefined8 *)(param_1 + 0x218) = uStack_80;
        *(undefined8 *)(param_1 + 0x220) = local_78;
        *(undefined8 *)(param_1 + 0x228) = uStack_70;
        fVar12 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x238),
                                            (byte)(in_fpscr >> 0x16) & 3);
        uVar6 = FUN_001a832c(*(undefined4 *)(param_1 + 0x40));
        uVar7 = *(undefined4 *)(param_1 + 0x238);
        uVar5 = *(undefined4 *)(param_1 + 0x23c);
        fVar11 = (float)VectorSignedToFloat(uVar6,(byte)(in_fpscr >> 0x16) & 3);
        fVar12 = (fVar11 * 0.5) / (*(float *)(param_1 + 0xec) * fVar12);
        *(float *)(param_1 + 0x240) = fVar12;
        *(float *)(param_1 + 0x244) = 0.5 - fVar12 * 0.5;
      }
      else {
        if (iVar4 != 1) {
          FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ComponentUI/LoadingView.cpp",
                       "Shape %d is not supported by LoadingView.",iVar4);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        uVar7 = *(undefined4 *)(param_1 + 0x238);
        uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        *(float *)(param_1 + 0x204) = fVar11 * fVar12 * 0.5;
        *(undefined4 *)(param_1 + 0x240) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x244) = 0;
        *(undefined4 *)(param_1 + 0x22c) = 0x3f800000;
        fVar13 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
        *(undefined4 *)(param_1 + 0x218) = 0x3f800000;
        *(undefined4 *)(param_1 + 0x21c) = 0;
        *(undefined4 *)(param_1 + 0x220) = uVar6;
        *(undefined4 *)(param_1 + 0x224) = uVar2;
        *(undefined4 *)(param_1 + 0x228) = uVar3;
        fVar12 = 1.0;
        *(undefined4 *)(param_1 + 0x208) = 0;
        *(undefined4 *)(param_1 + 0x20c) = uVar6;
        *(undefined4 *)(param_1 + 0x210) = uVar2;
        *(undefined4 *)(param_1 + 0x214) = uVar3;
        *(undefined4 *)(param_1 + 500) = 0;
        *(undefined4 *)(param_1 + 0x1f8) = uVar6;
        *(undefined4 *)(param_1 + 0x1fc) = uVar2;
        *(undefined4 *)(param_1 + 0x200) = uVar3;
        *(float *)(param_1 + 0x1f0) = fVar11 * fVar13 * 0.5;
      }
      FUN_0036a6e0(*(undefined4 *)(param_1 + 0x90),uVar7,uVar5,1,iVar4,fVar12,
                   *(undefined4 *)(param_1 + 0x7c),param_1 + 0x80,0x8c43,0);
      return;
    }
  }
  return;
}


// ==== 0031e384  FUN_0031e384  size=360

void FUN_0031e384(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint in_fpscr;
  float fVar5;
  float fVar6;
  
  iVar1 = FUN_002f8efa(*(undefined4 *)(param_1 + 100));
  if (iVar1 != 0) {
    FUN_003731dc(*(undefined4 *)(param_1 + 0x6c),iVar1,*(undefined4 *)(param_1 + 0xb4),
                 *(undefined4 *)(param_1 + 0xb8));
    FUN_003731dc(*(undefined4 *)(param_1 + 0x70),iVar1,0xc,0xc);
    FUN_003731dc(*(undefined4 *)(param_1 + 0x74),iVar1,0xc,0xc);
    FUN_003731dc(*(undefined4 *)(param_1 + 0x78),iVar1,0xc,0xc);
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        uVar4 = *(undefined4 *)(param_1 + 0x6c);
        uVar2 = FUN_002666b0(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 0xb4));
        uVar3 = FUN_001a832c(*(undefined4 *)(param_1 + 0x40));
        fVar5 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
        fVar6 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
        FUN_003732bc(uVar4,(fVar6 * 0.5) / (*(float *)(param_1 + 0xec) * fVar5));
        uVar3 = *(undefined4 *)(param_1 + 0x70);
        uVar2 = FUN_002666b0(*(undefined4 *)(param_1 + 0x40),0xc);
        fVar6 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
        uVar2 = FUN_001a832c(*(undefined4 *)(param_1 + 0x40));
        fVar5 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
        FUN_003732bc(uVar3,(fVar5 * 0.5) / (*(float *)(param_1 + 0xec) * fVar6));
        uVar3 = *(undefined4 *)(param_1 + 0x74);
        uVar2 = FUN_002666b0(*(undefined4 *)(param_1 + 0x40),0xc);
        fVar6 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
        uVar2 = FUN_001a832c(*(undefined4 *)(param_1 + 0x40));
        fVar5 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
        FUN_003732bc(uVar3,(fVar5 * 0.5) / (*(float *)(param_1 + 0xec) * fVar6));
        uVar3 = *(undefined4 *)(param_1 + 0x78);
        uVar2 = FUN_002666b0(*(undefined4 *)(param_1 + 0x40),0xc);
        fVar6 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
        uVar2 = FUN_001a832c(*(undefined4 *)(param_1 + 0x40));
        fVar5 = (float)VectorSignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
        FUN_003732bc(uVar3,(fVar5 * 0.5) / (*(float *)(param_1 + 0xec) * fVar6));
        return;
      }
      FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ComponentUI/LoadingView.cpp",
                   "Shape %d is not supported by LoadingView.",iVar1);
                    /* WARNING: Subroutine does not return */
      abort();
    }
  }
  return;
}


// ==== 0031e4f4  FUN_0031e4f4  size=860

void FUN_0031e4f4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int *piVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined1 auStack_6a8 [100];
  uint local_644 [2];
  char *local_63c;
  undefined4 local_638;
  undefined4 uStack_634;
  undefined4 uStack_630;
  float local_62c;
  byte local_624;
  undefined4 local_61c;
  int *local_59c;
  int *local_594;
  undefined1 auStack_80 [64];
  
  iVar2 = FUN_002f8efa(*(undefined4 *)(param_1 + 100));
  iVar3 = FUN_003c9a3c(*(undefined4 *)(param_1 + 100));
  if (iVar3 != 0) {
    uVar4 = FUN_001e8f20(*(undefined4 *)(param_1 + 100));
    FUN_00373340(*(undefined4 *)(param_1 + 0x6c),param_1 + 0xf0);
    FUN_00373340(*(undefined4 *)(param_1 + 0x70),param_1 + 0x130);
    FUN_00373340(*(undefined4 *)(param_1 + 0x74),param_1 + 0x170);
    FUN_00373340(*(undefined4 *)(param_1 + 0x78),param_1 + 0x1b0);
    uVar5 = FUN_003cccfc(*(undefined4 *)(param_1 + 0x60));
    FUN_003733dc(*(undefined4 *)(param_1 + 0x6c),uVar5);
    FUN_003733dc(*(undefined4 *)(param_1 + 0x70),uVar5);
    FUN_003733dc(*(undefined4 *)(param_1 + 0x74),uVar5);
    FUN_003733dc(*(undefined4 *)(param_1 + 0x78),uVar5);
    local_638 = *(undefined4 *)(param_1 + 0xbc);
    uStack_634 = *(undefined4 *)(param_1 + 0xc0);
    uStack_630 = *(undefined4 *)(param_1 + 0xc4);
    local_62c = *(float *)(param_1 + 200) * *(float *)(param_1 + 0xdc);
    FUN_0037310c(*(undefined4 *)(param_1 + 0x6c),&local_638);
    local_638 = *(undefined4 *)(param_1 + 0xcc);
    uStack_634 = *(undefined4 *)(param_1 + 0xd0);
    uStack_630 = *(undefined4 *)(param_1 + 0xd4);
    local_62c = *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0xe0) * *(float *)(param_1 + 0xdc)
    ;
    FUN_0037310c(*(undefined4 *)(param_1 + 0x70),&local_638);
    local_638 = *(undefined4 *)(param_1 + 0xcc);
    uStack_634 = *(undefined4 *)(param_1 + 0xd0);
    uStack_630 = *(undefined4 *)(param_1 + 0xd4);
    local_62c = *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0xe4) * *(float *)(param_1 + 0xdc)
    ;
    FUN_0037310c(*(undefined4 *)(param_1 + 0x74),&local_638);
    local_638 = *(undefined4 *)(param_1 + 0xcc);
    uStack_634 = *(undefined4 *)(param_1 + 0xd0);
    uStack_630 = *(undefined4 *)(param_1 + 0xd4);
    local_62c = *(float *)(param_1 + 0xd8) * *(float *)(param_1 + 0xe8) * *(float *)(param_1 + 0xdc)
    ;
    FUN_0037310c(*(undefined4 *)(param_1 + 0x78),&local_638);
    FUN_00377f24(*(undefined4 *)(param_1 + 0x68),param_3,*param_4);
    piVar7 = (int *)(param_1 + 0x90);
    if (*piVar7 != 0) {
      uVar11 = *(undefined4 *)(param_1 + 0xdc);
      FUN_001a6c6c(auStack_80,uVar5,param_1 + 0x1f0);
      uVar5 = *param_4;
      uVar9 = *(undefined4 *)(param_1 + 0x48);
      uVar6 = FUN_002c6d7c();
      local_63c = (char *)__wrap__Znwj(0x10);
      uVar8 = *(undefined4 *)(param_1 + 0x238);
      uVar10 = *(undefined4 *)(param_1 + 0x23c);
      uVar12 = *(undefined4 *)(param_1 + 0x240);
      uVar13 = *(undefined4 *)(param_1 + 0x244);
      builtin_strncpy(local_63c,"loading_view",0xd);
      local_644[1] = 0xc;
      local_644[0] = 0x11;
      FUN_003f05d4(auStack_6a8);
      FUN_00369a30(&local_638,param_3,uVar9,uVar5,uVar6,0,local_644,uVar8,uVar10,iVar2,0,uVar12,
                   uVar13,auStack_6a8,auStack_80,*(undefined4 *)(param_1 + 0x7c),0,uVar4);
      if ((local_644[0] & 1) != 0) {
        __wrap__ZdlPv(local_63c);
      }
      FUN_00369bc4(&local_638,piVar7);
      uVar4 = FUN_0036aa92(*piVar7);
      uVar5 = FUN_0036aaa0(*piVar7);
      uVar4 = FUN_00369c72(&local_638,uVar4,uVar5);
      if (iVar2 == 1) {
        iVar2 = FUN_00366c58(param_3);
        iVar3 = FUN_00366c58(param_3);
        FUN_003f05d4(auStack_6a8,param_2);
        FUN_003ce81a(uVar4,iVar2 + 0x40,iVar3 + 0x80,auStack_6a8,0x3f800000,uVar11,auStack_80,0);
      }
      else {
        if (iVar2 != 2) {
          FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ComponentUI/LoadingView.cpp",
                       "Shape %d is not supported by LoadingView.",iVar2);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        iVar2 = FUN_00366c58(param_3);
        iVar3 = FUN_00366c58(param_3);
        FUN_003f05d4(auStack_6a8,param_2);
        FUN_003ce8ee(uVar4,iVar2 + 0x40,iVar3 + 0x80,auStack_6a8,0x3f800000,uVar11,auStack_80,0,
                     *(undefined4 *)(param_1 + 0x240),*(undefined4 *)(param_1 + 0x244),0);
      }
      FUN_003ce3e8(uVar4,3);
      uVar4 = FUN_002a2646(param_1 + 0x20);
      FUN_00369c32(&local_638,uVar4,uVar11);
      FUN_00369c98(&local_638);
      if (local_594 != (int *)0x0) {
        piVar7 = local_594 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar2 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 0) {
          (**(code **)(*local_594 + 8))(local_594);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      if (local_59c != (int *)0x0) {
        piVar7 = local_59c + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar7);
          iVar2 = *piVar7;
          bVar1 = (bool)hasExclusiveAccess(piVar7);
        } while (!bVar1);
        *piVar7 = iVar2 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar2 == 0) {
          (**(code **)(*local_59c + 8))(local_59c);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
      if ((local_624 & 1) != 0) {
        __wrap__ZdlPv(local_61c);
      }
    }
  }
  return;
}


// ==== 0031e8e6  FUN_0031e8e6  size=4

undefined4 FUN_0031e8e6(int param_1)

{
  return *(undefined4 *)(param_1 + 0x50);
}


// ==== 0031e8ea  FUN_0031e8ea  size=6

undefined4 FUN_0031e8ea(int param_1)

{
  return *(undefined4 *)(param_1 + 0xa4);
}


// ==== 0031e8f0  FUN_0031e8f0  size=42

void FUN_0031e8f0(int param_1,float param_2)

{
  if (*(float *)(param_1 + 0xec) == param_2) {
    return;
  }
  *(float *)(param_1 + 0xec) = param_2;
  FUN_0031dc20();
  FUN_0031e384(param_1);
  return;
}


// ==== 0031e91a  FUN_0031e91a  size=6

void FUN_0031e91a(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xdc) = param_2;
  return;
}


// ==== 0031e920  FUN_0031e920  size=260

void FUN_0031e920(float *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_1c;
  float local_18;
  float local_14;
  
  iVar1 = FUN_002f8efa(*(undefined4 *)(param_2 + 100));
  if (iVar1 == 0) {
    fVar2 = 0.0;
    fVar3 = fVar2;
    fVar4 = fVar2;
  }
  else {
    FUN_003729e4(&local_1c,iVar1,0x3f800000,*param_3,param_3[1]);
    fVar4 = 1.0 / (*(float *)(param_2 + 300) +
                  *(float *)(param_2 + 0x120) * local_1c + *(float *)(param_2 + 0x124) * local_18 +
                  *(float *)(param_2 + 0x128) * local_14);
    fVar2 = fVar4 * (*(float *)(param_2 + 0x11c) +
                    local_1c * *(float *)(param_2 + 0x110) + local_18 * *(float *)(param_2 + 0x114)
                    + local_14 * *(float *)(param_2 + 0x118));
    fVar3 = fVar4 * (*(float *)(param_2 + 0xfc) +
                    local_1c * *(float *)(param_2 + 0xf0) + local_18 * *(float *)(param_2 + 0xf4) +
                    local_14 * *(float *)(param_2 + 0xf8));
    fVar4 = fVar4 * (*(float *)(param_2 + 0x10c) +
                    local_1c * *(float *)(param_2 + 0x100) + local_18 * *(float *)(param_2 + 0x104)
                    + local_14 * *(float *)(param_2 + 0x108));
  }
  *param_1 = fVar3;
  param_1[1] = fVar4;
  param_1[2] = fVar2;
  return;
}


// ==== 0031ea28  FUN_0031ea28  size=16

bool FUN_0031ea28(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_002f8efa(*(undefined4 *)(param_1 + 100));
  return iVar1 != 0;
}


// ==== 0031ea38  FUN_0031ea38  size=16

bool FUN_0031ea38(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_002f8efa(*(undefined4 *)(param_1 + 0x54));
  return iVar1 != 0;
}


// ==== 0031ea48  FUN_0031ea48  size=14

void FUN_0031ea48(undefined8 *param_1,int param_2)

{
  undefined8 uVar1;
  
  uVar1 = *(undefined8 *)(param_2 + 0x250);
  *param_1 = *(undefined8 *)(param_2 + 0x248);
  param_1[1] = uVar1;
  return;
}


// ==== 0031ea64  FUN_0031ea64  size=240

void FUN_0031ea64(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = 0;
  local_24 = 0x3f000000;
  FUN_0031e920(&local_1c,param_2,&local_24);
  pfVar1 = (float *)FUN_003cccfc(*(undefined4 *)(param_2 + 0x60));
  fVar9 = pfVar1[8];
  fVar10 = pfVar1[4];
  fVar6 = pfVar1[9];
  fVar3 = pfVar1[6];
  fVar7 = pfVar1[5];
  fVar2 = pfVar1[10];
  fVar5 = 1.0 / (pfVar1[0xf] +
                pfVar1[0xc] * local_1c + pfVar1[0xd] * local_18 + pfVar1[0xe] * local_14);
  fVar4 = pfVar1[0xb];
  fVar8 = pfVar1[7];
  *param_1 = (pfVar1[3] + *pfVar1 * local_1c + pfVar1[1] * local_18 + pfVar1[2] * local_14) * fVar5;
  param_1[2] = (fVar4 + fVar9 * local_1c + fVar6 * local_18 + fVar2 * local_14) * fVar5;
  param_1[1] = (fVar8 + fVar10 * local_1c + fVar7 * local_18 + fVar3 * local_14) * fVar5;
  return;
}


// ==== 0031eb54  FUN_0031eb54  size=242

void FUN_0031eb54(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  undefined4 local_24;
  undefined4 local_20;
  float local_1c;
  float local_18;
  float local_14;
  
  local_20 = 0;
  local_24 = 0x3f000000;
  FUN_0031e920(&local_1c,param_2 + -0x10,&local_24);
  pfVar1 = (float *)FUN_003cccfc(*(undefined4 *)(param_2 + 0x50));
  fVar9 = pfVar1[8];
  fVar10 = pfVar1[4];
  fVar6 = pfVar1[9];
  fVar3 = pfVar1[6];
  fVar7 = pfVar1[5];
  fVar2 = pfVar1[10];
  fVar5 = 1.0 / (pfVar1[0xf] +
                pfVar1[0xc] * local_1c + pfVar1[0xd] * local_18 + pfVar1[0xe] * local_14);
  fVar4 = pfVar1[0xb];
  fVar8 = pfVar1[7];
  *param_1 = (pfVar1[3] + *pfVar1 * local_1c + pfVar1[1] * local_18 + pfVar1[2] * local_14) * fVar5;
  param_1[2] = (fVar4 + fVar9 * local_1c + fVar6 * local_18 + fVar2 * local_14) * fVar5;
  param_1[1] = (fVar8 + fVar10 * local_1c + fVar7 * local_18 + fVar3 * local_14) * fVar5;
  return;
}


// ==== 0031f29c  FUN_0031f29c  size=10

void FUN_0031f29c(int param_1)

{
  FUN_002f8efa(*(undefined4 *)(param_1 + 100));
  return;
}


// ==== 0031f2b2  FUN_0031f2b2  size=228

void FUN_0031f2b2(float *param_1,int param_2)

{
  float *pfVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_1c;
  float local_18;
  float local_14;
  
  FUN_0031e920(&local_1c);
  pfVar1 = (float *)FUN_003cccfc(*(undefined4 *)(param_2 + 0x60));
  fVar9 = pfVar1[8];
  fVar10 = pfVar1[4];
  fVar6 = pfVar1[9];
  fVar3 = pfVar1[6];
  fVar7 = pfVar1[5];
  fVar2 = pfVar1[10];
  fVar5 = 1.0 / (pfVar1[0xf] +
                pfVar1[0xc] * local_1c + pfVar1[0xd] * local_18 + pfVar1[0xe] * local_14);
  fVar4 = pfVar1[0xb];
  fVar8 = pfVar1[7];
  *param_1 = (pfVar1[3] + *pfVar1 * local_1c + pfVar1[1] * local_18 + pfVar1[2] * local_14) * fVar5;
  param_1[2] = (fVar4 + fVar9 * local_1c + fVar6 * local_18 + fVar2 * local_14) * fVar5;
  param_1[1] = (fVar8 + fVar10 * local_1c + fVar7 * local_18 + fVar3 * local_14) * fVar5;
  return;
}


// ==== 0031f3a0  FUN_0031f3a0  size=690

void FUN_0031f3a0(int param_1,int param_2,int param_3,undefined1 (*param_4) [16])

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  bool bVar3;
  undefined1 auVar4 [16];
  undefined1 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  int *piVar9;
  uint uVar10;
  uint uVar11;
  undefined1 (*pauVar12) [16];
  int *piVar13;
  uint uVar14;
  undefined4 uVar15;
  uint in_fpscr;
  float fVar16;
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined8 uVar23;
  undefined8 local_7c;
  undefined8 uStack_74;
  undefined8 local_6c;
  undefined8 uStack_64;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  
  if (*(int *)(param_1 + 0x90) != 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ComponentUI/LoadingView.cpp",
                 "%s:%d: Invariant failure (%s).LoadingView should receive only one icon response.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/ComponentUI/LoadingView.cpp",0x2ab,
                 "loadingViewIcon == nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uVar23 = FUN_004835f0();
  *(undefined8 *)(param_1 + 0x230) = uVar23;
  *(int *)(param_1 + 0x238) = param_2;
  *(int *)(param_1 + 0x23c) = param_3;
  iVar6 = FUN_003c9a3c(*(undefined4 *)(param_1 + 100));
  if (iVar6 == 0) {
LAB_0031f3ea:
    fVar17 = 1.0;
    fVar16 = 0.0;
    uVar15 = 1;
    *(undefined4 *)(param_1 + 0x240) = 0x3f800000;
  }
  else {
    iVar6 = FUN_002f8efa(*(undefined4 *)(param_1 + 100));
    if (iVar6 != 2) {
      if (iVar6 != 1) {
        FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/ComponentUI/LoadingView.cpp",
                     "Shape %d is not supported by LoadingView.",iVar6);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      goto LAB_0031f3ea;
    }
    fVar17 = (float)VectorSignedToFloat(*(undefined4 *)(param_1 + 0x238),
                                        (byte)(in_fpscr >> 0x16) & 3);
    uVar7 = FUN_001a832c(*(undefined4 *)(param_1 + 0x40));
    uVar15 = 2;
    fVar16 = (float)VectorSignedToFloat(uVar7,(byte)(in_fpscr >> 0x16) & 3);
    fVar17 = (fVar16 * 0.5) / (*(float *)(param_1 + 0xec) * fVar17);
    *(float *)(param_1 + 0x240) = fVar17;
    fVar16 = 0.5 - fVar17 * 0.5;
  }
  *(float *)(param_1 + 0x244) = fVar16;
  uVar7 = __wrap__Znwj(0x50);
  FUN_0036a3a0(uVar7,*(undefined4 *)(param_1 + 0x44),*(undefined4 *)(param_1 + 0x238),
               *(undefined4 *)(param_1 + 0x23c),1,uVar15,fVar17,*(undefined4 *)(param_1 + 0x7c),
               param_1 + 0x80);
  puVar8 = (undefined4 *)__wrap__Znwj(0x10);
  piVar13 = *(int **)(param_1 + 0x94);
  *(undefined4 *)(param_1 + 0x90) = uVar7;
  *(undefined4 **)(param_1 + 0x94) = puVar8;
  puVar8[2] = 0;
  puVar8[3] = uVar7;
  *puVar8 = &PTR____shared_weak_count_00587fec;
  puVar8[1] = 0;
  if (piVar13 != (int *)0x0) {
    piVar9 = piVar13 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar9);
      iVar6 = *piVar9;
      bVar3 = (bool)hasExclusiveAccess(piVar9);
    } while (!bVar3);
    *piVar9 = iVar6 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar6 == 0) {
      (**(code **)(*piVar13 + 8))(piVar13);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  FUN_0036aa6c(*(undefined4 *)(param_1 + 0x90),0,0,0,0,0);
  if (param_4 < (undefined1 (*) [16])(*param_4 + param_3 * param_2 * 4)) {
    uVar10 = param_3 * param_2 * 4 - 1;
    pauVar12 = param_4;
    if (0xb < uVar10) {
      uVar11 = (uVar10 >> 2) + 1;
      uVar14 = uVar11 & 0xfffffffc;
      auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar1._0_8_ = 0xff000000ff;
      auVar2._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
      auVar2._0_8_ = 0xff000000ff0000;
      uVar10 = uVar14;
      do {
        auVar4 = *pauVar12;
        uVar10 = uVar10 - 4;
        auVar21 = VectorUnsignedFixedToFloat(auVar4,0x10);
        auVar22 = VectorShiftLeft(auVar4,0x10,0x20,0);
        auVar20._8_8_ = SUB148(SUB1614((undefined1  [16])0x0,2),6);
        auVar20._0_8_ = 0xff00ff00ff00ff;
        auVar20 = auVar21 & *(undefined1 (*) [16])(auVar1 << 0x40 | auVar1) |
                  auVar4 & ~*(undefined1 (*) [16])(auVar20 << 0x40 | auVar20) |
                  auVar22 & *(undefined1 (*) [16])(auVar2 << 0x40 | auVar2);
        *(longlong *)*pauVar12 = auVar20._0_8_;
        *(longlong *)(*pauVar12 + 8) = auVar20._8_8_;
        pauVar12 = pauVar12 + 1;
      } while (uVar10 != 0);
      pauVar12 = (undefined1 (*) [16])(*param_4 + uVar14 * 4);
      if (uVar11 == uVar14) goto LAB_0031f54a;
    }
    do {
      uVar10 = *(uint *)*pauVar12;
      puVar5 = *pauVar12;
      *(uint *)*pauVar12 =
           (uVar10 & 0xff00ff00) + ((uVar10 & 0xffffff) >> 0x10) | (uVar10 & 0xff) << 0x10;
      pauVar12 = (undefined1 (*) [16])(puVar5 + 4);
    } while ((undefined1 (*) [16])(puVar5 + 4) <
             (undefined1 (*) [16])(*param_4 + param_3 * param_2 * 4));
  }
LAB_0031f54a:
  FUN_0036a9f4(*(undefined4 *)(param_1 + 0x90));
  piVar13 = (int *)FUN_0036aa92(*(undefined4 *)(param_1 + 0x90));
  uVar15 = FUN_0036aaa0(*(undefined4 *)(param_1 + 0x90));
  uVar15 = (**(code **)(*piVar13 + 0x10))(piVar13,uVar15);
  glBindTexture(0xde1,uVar15);
  glTexStorage2D(0xde1,1,0x8058,param_2,param_3);
  glTexSubImage2D(0xde1,0,0,0,param_2,param_3,0x1908,0x1401,param_4);
  glBindTexture(0xde1,0);
  uVar15 = 0;
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar18 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar19 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_6c = 0x100000000;
  uStack_64 = 0x300000002;
  local_7c = 0x100000001;
  uStack_74 = 0x200000002;
  local_58 = 0;
  local_5c = 0x3f800000;
  uStack_54 = uVar7;
  uStack_50 = uVar18;
  uStack_4c = uVar19;
  piVar13 = (int *)FUN_0036aa92(*(undefined4 *)(param_1 + 0x90));
  (**(code **)(*piVar13 + 0x24))(piVar13,&local_7c);
  local_7c = 0x100000001;
  uStack_74 = 0x200000002;
  local_58 = uVar15;
  uStack_54 = uVar7;
  uStack_50 = uVar18;
  uStack_4c = uVar19;
  piVar13 = (int *)FUN_0036aa92(*(undefined4 *)(param_1 + 0x90));
  (**(code **)(*piVar13 + 0x20))(piVar13,&local_7c);
  FUN_0036a9b8(*(undefined4 *)(param_1 + 0x90));
  FUN_0031e168(param_1);
  return;
}


// ==== 00358a00  FUN_00358a00  size=86

int FUN_00358a00(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    *(undefined1 *)(param_1 + 0x18) = 0;
    uVar1 = ANativeWindow_unlockAndPost(*(undefined4 *)(param_1 + 0xc));
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/MappedImage.cpp",
                 "ANativeWindow_unlockAndPost: %i",uVar1);
    FUN_004cc02a(*(undefined4 *)(param_1 + 4));
    FUN_00265e36(*(undefined4 *)(param_1 + 4));
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    ANativeWindow_release();
  }
  iVar2 = *(int *)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  if (iVar2 != 0) {
    FUN_004cc224();
    __wrap__ZdlPv();
  }
  iVar2 = *(int *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  if (iVar2 != 0) {
    FUN_004cbfe8();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 00358a74  FUN_00358a74  size=78

void FUN_00358a74(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0x18) != '\0') {
    *(undefined1 *)(param_1 + 0x18) = 0;
    uVar1 = ANativeWindow_unlockAndPost(*(undefined4 *)(param_1 + 0xc));
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/MappedImage.cpp",
                 "ANativeWindow_unlockAndPost: %i",uVar1);
    FUN_004cc02a(*(undefined4 *)(param_1 + 4));
    FUN_00265e36(*(undefined4 *)(param_1 + 4));
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/MappedImage.cpp",
               "%s:%d: Invariant failure (%s). Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/MappedImage.cpp",0x3c,"isLocked");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00358ad8  FUN_00358ad8  size=114

void FUN_00358ad8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  param_1[4] = param_3;
  param_1[5] = param_4;
  *param_1 = param_2;
  uVar1 = __wrap__Znwj(0x38);
  FUN_004cb974(uVar1,param_2);
  iVar2 = param_1[1];
  param_1[1] = uVar1;
  if (iVar2 != 0) {
    FUN_004cbfe8();
    __wrap__ZdlPv();
    uVar1 = param_1[1];
  }
  FUN_004cc00c(uVar1,param_1[4],param_1[5]);
  uVar1 = __wrap__Znwj(8);
  uVar4 = *param_1;
  uVar3 = FUN_001a832c(param_1[1]);
  FUN_004cc0b8(uVar1,uVar4,uVar3);
  iVar2 = param_1[2];
  param_1[2] = uVar1;
  if (iVar2 != 0) {
    FUN_004cc224();
    __wrap__ZdlPv();
    uVar1 = param_1[2];
  }
  uVar3 = *param_1;
  uVar1 = FUN_00265e36(uVar1);
  uVar1 = ANativeWindow_fromSurface(uVar3,uVar1);
  param_1[3] = uVar1;
  return;
}


// ==== 00358b5c  FUN_00358b5c  size=130

void FUN_00358b5c(int param_1,undefined4 *param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  
  if (*(char *)(param_1 + 0x18) == '\0') {
    local_48 = *(undefined4 *)(param_1 + 0x10);
    uStack_44 = *(undefined4 *)(param_1 + 0x14);
    *(undefined1 *)(param_1 + 0x18) = 1;
    local_50 = 0;
    uStack_4c = 0;
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/MappedImage.cpp",
                 "Calling ANativeWindow_lock %ix%i");
    uVar1 = ANativeWindow_lock(*(undefined4 *)(param_1 + 0xc),&local_40,&local_50);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/MappedImage.cpp",
                 "ANativeWindow_lock: %i",uVar1);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/MappedImage.cpp",
                 "Buf:%ix%i str:%i fmt:%i",local_40,uStack_3c,local_38,uStack_34);
    *param_2 = local_30;
    *param_3 = local_38 << 2;
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/MappedImage.cpp",
               "%s:%d: Invariant failure (%s). Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/VrPanoLoader/MappedImage.cpp",0x27,"!isLocked");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001b4004  FUN_001b4004  size=546

int FUN_001b4004(int param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  undefined7 *puVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  uint uVar5;
  int *unaff_r6;
  int local_40;
  int *local_3c;
  int *piStack_38;
  byte local_30;
  undefined7 local_2f;
  undefined1 uStack_28;
  undefined2 uStack_27;
  undefined1 uStack_25;
  byte local_21;
  
  local_21 = (byte)param_2;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/InputVisuals/ModelCache.cpp",
               "Load controller model");
  uVar4 = *(uint *)(param_1 + 0x1c);
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar5 = uVar4 - 1 & param_2;
    }
    else {
      uVar5 = param_2;
      if (uVar4 <= param_2) {
        FUN_0057a3fc(param_2,uVar4);
        uVar5 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x18) + uVar5 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r6 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r6 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (unaff_r6[1] == param_2) {
            if (*(byte *)(unaff_r6 + 2) == param_2) goto LAB_001b415a;
          }
          else if ((unaff_r6[1] & uVar4 - 1) != uVar5) break;
          unaff_r6 = (int *)*unaff_r6;
        } while (unaff_r6 != (int *)0x0);
      }
      else {
        do {
          uVar1 = unaff_r6[1];
          if (uVar1 == param_2) {
            if (*(byte *)(unaff_r6 + 2) == param_2) goto LAB_001b415a;
          }
          else {
            if (uVar4 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar4);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar5) break;
          }
          unaff_r6 = (int *)*unaff_r6;
        } while (unaff_r6 != (int *)0x0);
      }
    }
  }
  local_30 = 0x14;
  local_2f = 0x6c6f72746e6f63;
  uStack_28 = 0x6c;
  uStack_27 = 0x7265;
  uStack_25 = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((char *)&local_30);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((char *)&local_30);
  if (*(char *)(param_1 + 0x14) == '\0') {
    piVar2 = (int *)0x0;
  }
  else {
    FUN_001b4290(&local_3c,param_1,&local_30);
    if (local_3c != piStack_38) goto LAB_001b4100;
    param_2 = (uint)local_21;
    piVar2 = local_3c;
  }
  FUN_001b773c(&local_3c,*(undefined4 *)(param_1 + 0xc),param_2);
  if (piVar2 != (int *)0x0) {
    __wrap__ZdlPv(piVar2);
  }
LAB_001b4100:
  piVar2 = local_3c;
  if (local_3c == piStack_38) {
    puVar3 = (undefined7 *)CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_28));
    if ((local_30 & 1) == 0) {
      puVar3 = &local_2f;
    }
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/InputVisuals/ModelCache.cpp",
                 "%s:%d: Invariant failure (%s).Failed to load model from OS(null buffer): %s. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/InputVisuals/ModelCache.cpp",0xa6,
                 "!buffer.empty()",puVar3);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar3 = (undefined7 *)CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_28));
  if ((local_30 & 1) == 0) {
    puVar3 = &local_2f;
  }
  local_40 = FUN_003f6564(puVar3,local_3c,(int)piStack_38 - (int)local_3c,
                          *(undefined4 *)(param_1 + 8));
  if (local_40 == 0) {
    puVar3 = (undefined7 *)CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_28));
    if ((local_30 & 1) == 0) {
      puVar3 = &local_2f;
    }
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/InputVisuals/ModelCache.cpp",
                 "%s:%d: Invariant failure (%s).Failed to load model from OS (null model file): %s. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/InputVisuals/ModelCache.cpp",0xae,
                 "modelFile != nullptr",puVar3);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (*(int *)(local_40 + 0x78) == *(int *)(local_40 + 0x7c)) {
    puVar3 = (undefined7 *)CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_28));
    if ((local_30 & 1) == 0) {
      puVar3 = &local_2f;
    }
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/InputVisuals/ModelCache.cpp",
                 "%s:%d: Invariant failure (%s).Failed to load model from OS (no models): %s. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/InputVisuals/ModelCache.cpp",0xb2,
                 "!modelFile->Models.empty()",puVar3);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_003f6070();
  FUN_001b5e50(&local_3c,(int *)(param_1 + 0x18),&local_21,&local_21,&local_40);
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_25,CONCAT21(uStack_27,uStack_28)));
  }
  unaff_r6 = local_3c;
  if (piVar2 != (int *)0x0) {
    __wrap__ZdlPv(piVar2);
  }
LAB_001b415a:
  return unaff_r6[3];
}


// ==== 001b4290  FUN_001b4290  size=318

void FUN_001b4290(int *param_1,int param_2,byte *param_3)

{
  int *piVar1;
  bool bVar2;
  byte *pbVar3;
  FILE *__stream;
  int *piVar4;
  size_t __n;
  int iVar5;
  void *__ptr;
  byte *pbVar6;
  
  pbVar6 = param_3 + 1;
  pbVar3 = *(byte **)(param_3 + 8);
  if ((*param_3 & 1) == 0) {
    pbVar3 = pbVar6;
  }
  if (*(char *)(param_2 + 0x14) == '\0') {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/InputVisuals/ModelCache.cpp",
                 "%s:%d: Invariant failure (%s).%s is being checked for models when the sdcard preference was not enabled.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/InputVisuals/ModelCache.cpp",0x13e,
                 "checkSdcardForModels",pbVar3);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  __stream = fopen((char *)pbVar3,"rb");
  piVar4 = (int *)__wrap__Znwj(0x10);
  __ptr = (void *)0x0;
  piVar1 = piVar4 + 1;
  *piVar1 = 0;
  piVar4[2] = 0;
  piVar4[3] = (int)__stream;
  *piVar4 = (int)&DAT_0057e3ec;
  if (__stream == (FILE *)0x0) {
    pbVar3 = *(byte **)(param_3 + 8);
    if ((*param_3 & 1) == 0) {
      pbVar3 = pbVar6;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/InputVisuals/ModelCache.cpp",
                 "No model found at %s, falling back to OS/APK.",pbVar3);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  else {
    fseek(__stream,0,2);
    __n = ftell(__stream);
    rewind(__stream);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    if (__n != 0) {
      if ((int)__n < 0) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__vector_base_common<true>::__throw_length_error();
      }
      __ptr = (void *)__wrap__Znwj(__n);
      param_1[2] = (int)__ptr + __n;
      *param_1 = (int)__ptr;
      FUN_0057a3f4(__ptr,__n);
      param_1[1] = (int)__ptr + __n;
    }
    fread(__ptr,1,__n,__stream);
    pbVar3 = *(byte **)(param_3 + 8);
    if ((*param_3 & 1) == 0) {
      pbVar3 = pbVar6;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/InputVisuals/ModelCache.cpp",
                 "Found a model in %s, using as override.",pbVar3);
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar1);
    iVar5 = *piVar1;
    bVar2 = (bool)hasExclusiveAccess(piVar1);
  } while (!bVar2);
  *piVar1 = iVar5 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar5 == 0) {
    (**(code **)(*piVar4 + 8))(piVar4);
    std::__ndk1::__shared_weak_count::__release_weak();
    return;
  }
  return;
}


// ==== 001b4454  FUN_001b4454  size=188

int * FUN_001b4454(int *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1[0xc];
  if (uVar3 != 0) {
    uVar1 = uVar3 - (uVar3 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar4 = uVar3 - 1 & param_2;
    }
    else {
      uVar4 = param_2;
      if (uVar3 <= param_2) {
        FUN_0057a3fc(param_2,uVar3);
        uVar4 = extraout_r1;
      }
    }
    piVar2 = *(int **)(param_1[0xb] + uVar4 * 4);
    if (piVar2 != (int *)0x0) {
      param_1 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (param_1[1] == param_2) {
            if (*(byte *)(param_1 + 2) == param_2) {
LAB_001b4508:
              return param_1 + 3;
            }
          }
          else if ((param_1[1] & uVar3 - 1) != uVar4) {
            return (int *)0x0;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar1 = param_1[1];
          if (uVar1 == param_2) {
            if (*(byte *)(param_1 + 2) == param_2) goto LAB_001b4508;
          }
          else {
            if (uVar3 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar3);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar4) {
              return (int *)0x0;
            }
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
  return (int *)0x0;
}


// ==== 001b4510  FUN_001b4510  size=416

void FUN_001b4510(int param_1,uint *param_2,uint *param_3,int *param_4,undefined4 *param_5)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  uint *puVar4;
  uint *extraout_r1;
  uint *extraout_r1_00;
  uint *extraout_r1_01;
  uint *extraout_r1_02;
  int *unaff_r4;
  uint *puVar5;
  uint *unaff_r6;
  
  puVar5 = *(uint **)(param_1 + 0x94);
  if (puVar5 != (uint *)0x0) {
    uVar1 = (int)puVar5 - ((uint)puVar5 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r6 = (uint *)((int)puVar5 - 1U & (uint)param_2);
    }
    else {
      unaff_r6 = param_2;
      if (puVar5 <= param_2) {
        FUN_0057a3fc(param_2,puVar5);
        unaff_r6 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*(int *)(param_1 + 0x90) + (int)unaff_r6 * 4);
    if (piVar2 != (int *)0x0) {
      unaff_r4 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if ((uint *)unaff_r4[1] == param_2) {
            if ((uint *)(uint)*(byte *)(unaff_r4 + 2) == param_2) goto LAB_001b4580;
          }
          else if ((uint *)((uint)unaff_r4[1] & (int)puVar5 - 1U) != unaff_r6) break;
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          puVar3 = (uint *)unaff_r4[1];
          if (puVar3 == param_2) {
            if ((uint *)(uint)*(byte *)(unaff_r4 + 2) == param_2) goto LAB_001b4580;
          }
          else {
            if (puVar5 <= puVar3) {
              FUN_0057a3fc(puVar3,puVar5);
              puVar3 = extraout_r1_00;
            }
            if (puVar3 != unaff_r6) break;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  unaff_r4 = (int *)0x0;
LAB_001b4580:
  puVar5 = *(uint **)(param_1 + 0x80);
  if (puVar5 != (uint *)0x0) {
    uVar1 = (int)puVar5 - ((uint)puVar5 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      puVar3 = (uint *)((int)puVar5 - 1U & (uint)param_2);
    }
    else {
      puVar3 = param_2;
      if (puVar5 <= param_2) {
        FUN_0057a3fc(param_2,puVar5);
        puVar3 = extraout_r1_01;
      }
    }
    puVar4 = *(uint **)(*(int *)(param_1 + 0x7c) + (int)puVar3 * 4);
    if (puVar4 != (uint *)0x0) {
      unaff_r6 = (uint *)*puVar4;
    }
    if (puVar4 != (uint *)0x0 && unaff_r6 != (uint *)0x0) {
      if (uVar1 < 2) {
        do {
          if ((uint *)unaff_r6[1] == param_2) {
            if ((uint *)(uint)(byte)unaff_r6[2] == param_2) {
LAB_001b467a:
              if (unaff_r4 == (int *)0x0) {
                return;
              }
              if (unaff_r6 + 3 != param_3) {
                FUN_001b6244(param_3,unaff_r6[3],unaff_r6[4]);
              }
              if (unaff_r4 + 3 != param_4) {
                FUN_001b635c(param_4,unaff_r4[3],unaff_r4[4]);
              }
              *param_5 = *(undefined4 *)(param_1 + 0xa4);
              return;
            }
          }
          else if ((uint *)(unaff_r6[1] & (int)puVar5 - 1U) != puVar3) {
            return;
          }
          unaff_r6 = (uint *)*unaff_r6;
        } while (unaff_r6 != (uint *)0x0);
      }
      else {
        do {
          puVar4 = (uint *)unaff_r6[1];
          if (puVar4 == param_2) {
            if ((uint *)(uint)(byte)unaff_r6[2] == param_2) goto LAB_001b467a;
          }
          else {
            if (puVar5 <= puVar4) {
              FUN_0057a3fc(puVar4,puVar5);
              puVar4 = extraout_r1_02;
            }
            if (puVar4 != puVar3) {
              return;
            }
          }
          unaff_r6 = (uint *)*unaff_r6;
        } while (unaff_r6 != (uint *)0x0);
      }
    }
  }
  return;
}


// ==== 001b46b0  FUN_001b46b0  size=210

int * FUN_001b46b0(int *param_1,uint param_2)

{
  uint uVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  uint uVar4;
  
  uVar3 = param_1[0x11];
  if (uVar3 != 0) {
    uVar1 = uVar3 - (uVar3 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar4 = uVar3 - 1 & param_2;
    }
    else {
      uVar4 = param_2;
      if (uVar3 <= param_2) {
        FUN_0057a3fc(param_2,uVar3);
        uVar4 = extraout_r1;
      }
    }
    piVar2 = *(int **)(param_1[0x10] + uVar4 * 4);
    if (piVar2 != (int *)0x0) {
      param_1 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (param_1[1] == param_2) {
            if (*(byte *)(param_1 + 2) == param_2) {
LAB_001b4778:
              return param_1 + 3;
            }
          }
          else if ((param_1[1] & uVar3 - 1) != uVar4) break;
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar1 = param_1[1];
          if (uVar1 == param_2) {
            if (*(byte *)(param_1 + 2) == param_2) goto LAB_001b4778;
          }
          else {
            if (uVar3 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar3);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar4) break;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/InputVisuals/ModelCache.cpp",
               "%s:%d: Invariant failure (%s).Hand bind poses should have all been pre-populated in ModelCache constructor. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/InputVisuals/ModelCache.cpp",0xe0,
               "toReturn != handInverseBindPoses.end()");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001b4790  FUN_001b4790  size=352

void FUN_001b4790(undefined1 (*param_1) [16],float *param_2)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  undefined4 extraout_s5;
  undefined4 extraout_s9;
  undefined4 extraout_s13;
  float fVar4;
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
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 local_80 [16];
  undefined1 local_70 [16];
  undefined1 local_60 [16];
  
  fVar4 = *param_2;
  fVar6 = param_2[1];
  fVar8 = param_2[2];
  fVar10 = param_2[3];
  fVar12 = param_2[4];
  fVar14 = param_2[5];
  fVar16 = param_2[6];
  fVar18 = param_2[7];
  fVar5 = param_2[8];
  fVar7 = param_2[9];
  fVar9 = param_2[10];
  fVar11 = param_2[0xb];
  fVar13 = param_2[0xc];
  fVar15 = param_2[0xd];
  fVar17 = param_2[0xe];
  fVar19 = param_2[0xf];
  FUN_001b6554(&local_90);
  fVar2 = fVar19 * fVar5 - fVar11 * fVar13;
  fVar3 = fVar9 * fVar19 - fVar11 * fVar17;
  *(undefined4 *)*param_1 = local_90;
  *(undefined4 *)(*param_1 + 4) = uStack_8c;
  *(undefined4 *)(*param_1 + 8) = uStack_88;
  *(undefined4 *)(*param_1 + 0xc) = uStack_84;
  fVar19 = fVar19 * fVar7 - fVar11 * fVar15;
  fVar11 = fVar17 * fVar5 - fVar9 * fVar13;
  fVar9 = fVar17 * fVar7 - fVar9 * fVar15;
  fVar13 = fVar15 * fVar5 - fVar7 * fVar13;
  fVar5 = fVar18 * fVar11;
  fVar15 = fVar3 * fVar12 - fVar16 * fVar2;
  fVar7 = fVar5 + fVar15;
  uVar1 = VectorGetElement(CONCAT44(extraout_s5,0x3f800000),0,4,0);
  auVar21 = VectorMultiply(local_80,uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(extraout_s9,fVar7),0,4,0);
  auVar22 = VectorMultiply(local_70,uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(extraout_s13,fVar15),0,4,0);
  auVar23 = VectorMultiply(local_60,uVar1,4);
  uVar1 = VectorGetElement(CONCAT44(fVar5,1.0 / ((fVar8 * (fVar18 * fVar13 +
                                                          (fVar19 * fVar12 - fVar14 * fVar2)) +
                                                 (fVar4 * (fVar18 * fVar9 +
                                                          (fVar14 * fVar3 - fVar16 * fVar19)) -
                                                 fVar6 * fVar7)) -
                                                fVar10 * (fVar16 * fVar13 +
                                                         (fVar9 * fVar12 - fVar14 * fVar11)))),0,4,0
                          );
  auVar20 = VectorMultiply(*param_1,uVar1,4);
  *(longlong *)param_1[1] = auVar21._0_8_;
  *(longlong *)(param_1[1] + 8) = auVar21._8_8_;
  *(longlong *)*param_1 = auVar20._0_8_;
  *(longlong *)(*param_1 + 8) = auVar20._8_8_;
  *(longlong *)param_1[2] = auVar22._0_8_;
  *(longlong *)(param_1[2] + 8) = auVar22._8_8_;
  *(longlong *)param_1[3] = auVar23._0_8_;
  *(longlong *)(param_1[3] + 8) = auVar23._8_8_;
  return;
}


// ==== 001b48f0  FUN_001b48f0  size=214

int FUN_001b48f0(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  int *piVar2;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  
  piVar5 = (int *)(param_1 + param_2 * 0x14);
  uVar3 = piVar5[0x16];
  if (uVar3 != 0) {
    uVar1 = uVar3 - (uVar3 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar4 = uVar3 - 1 & param_3;
    }
    else {
      uVar4 = param_3;
      if (uVar3 <= param_3) {
        FUN_0057a3fc(param_3,uVar3);
        uVar4 = extraout_r1;
      }
    }
    piVar2 = *(int **)(piVar5[0x15] + uVar4 * 4);
    if (piVar2 != (int *)0x0) {
      piVar5 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && piVar5 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (piVar5[1] == param_3) {
            if (piVar5[2] == param_3) {
LAB_001b49be:
              return piVar5[3];
            }
          }
          else if ((piVar5[1] & uVar3 - 1) != uVar4) break;
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
      else {
        do {
          uVar1 = piVar5[1];
          if (uVar1 == param_3) {
            if (piVar5[2] == param_3) goto LAB_001b49be;
          }
          else {
            if (uVar3 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar3);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar4) break;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
    }
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/InputVisuals/ModelCache.cpp",
               "%s:%d: Invariant failure (%s).Asked for a pose, %i, that we don\'t have, which shouldn\'t be possible,check ModelCache constructor for missing poses. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/InputVisuals/ModelCache.cpp",0xfd,
               "poseIter != handPoses[(int)controllerHandedness].end()",param_3);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001b49d4  FUN_001b49d4  size=564

void FUN_001b49d4(undefined4 param_1,undefined4 *param_2,int *param_3)

{
  bool bVar1;
  uint uVar2;
  int extraout_r1;
  uint extraout_r1_00;
  code *pcVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 uVar9;
  int local_58 [4];
  int *local_48;
  undefined1 local_40 [16];
  int *local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  uVar8 = param_2[7];
  if (uVar8 != 0) {
    piVar7 = (int *)0x33333333;
    if ((*(int **)param_2[6] != (int *)0x0) &&
       (piVar5 = (int *)**(int **)param_2[6], piVar5 != (int *)0x0)) {
      uVar2 = uVar8 - (uVar8 >> 1 & 0x55555555);
      uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
      if ((uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18 < 2) {
        do {
          if (piVar5[1] == 0) {
            if ((char)piVar5[2] == '\0') goto LAB_001b4a6c;
          }
          else if ((piVar5[1] & uVar8 - 1) != 0) break;
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
      else {
        do {
          uVar2 = piVar5[1];
          if (uVar2 == 0) {
            if ((char)piVar5[2] == '\0') goto LAB_001b4a6c;
          }
          else {
            if (uVar2 < uVar8) goto LAB_001b4a8c;
            FUN_0057a3fc(uVar2,uVar8);
            if (extraout_r1 != 0) break;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
      goto LAB_001b4a86;
    }
    goto LAB_001b4a8c;
  }
  goto LAB_001b4ace;
LAB_001b4a6c:
  piVar5 = (int *)param_3[4];
  local_40[0] = 0;
  if (piVar5 == (int *)0x0) goto LAB_001b4c04;
  (**(code **)(*piVar5 + 0x18))(piVar5,local_40);
  uVar8 = param_2[7];
LAB_001b4a86:
  if (uVar8 != 0) {
LAB_001b4a8c:
    uVar2 = uVar8 - (uVar8 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar6 = ~uVar8 & 1;
    }
    else {
      uVar6 = (uint)(1 < uVar8);
      if (uVar8 < 2) {
        uVar8 = 1;
      }
    }
    piVar5 = *(int **)(param_2[6] + uVar6 * 4);
    if (piVar5 != (int *)0x0) {
      piVar7 = (int *)*piVar5;
    }
    if (piVar5 != (int *)0x0 && piVar7 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (piVar7[1] == 1) {
            if ((char)piVar7[2] == '\x01') goto LAB_001b4bee;
          }
          else if ((piVar7[1] & uVar8 - 1) != uVar6) break;
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
      else {
        do {
          uVar2 = piVar7[1];
          if (uVar2 == 1) {
            if ((char)piVar7[2] == '\x01') goto LAB_001b4bee;
          }
          else {
            if (uVar8 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar8);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar6) break;
          }
          piVar7 = (int *)*piVar7;
        } while (piVar7 != (int *)0x0);
      }
    }
  }
  goto LAB_001b4ace;
LAB_001b4bee:
  piVar7 = (int *)param_3[4];
  local_40[0] = 1;
  if (piVar7 == (int *)0x0) {
LAB_001b4c04:
                    /* WARNING: Subroutine does not return */
    FUN_001b683c();
  }
  (**(code **)(*piVar7 + 0x18))(piVar7,local_40);
LAB_001b4ace:
  uVar9 = *param_2;
  piVar7 = (int *)param_2[1];
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7 + 1;
    do {
      ExclusiveAccess(piVar5);
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = *piVar5 + 1;
  }
  piVar5 = (int *)param_3[4];
  if (piVar5 == (int *)0x0) {
    local_48 = (int *)0x0;
LAB_001b4b02:
    local_30 = (int *)0x0;
  }
  else {
    if (param_3 == piVar5) {
      local_48 = local_58;
      (**(code **)(*piVar5 + 0xc))();
    }
    else {
      local_48 = (int *)(**(code **)(*piVar5 + 8))();
    }
    if (local_48 == (int *)0x0) goto LAB_001b4b02;
    local_30 = (int *)local_40;
    if (local_58 == local_48) {
      (**(code **)(*local_48 + 0xc))(local_48,local_30);
    }
    else {
      local_30 = (int *)(**(code **)(*local_48 + 8))();
    }
  }
  FUN_001b6880(param_1,uVar9,local_40);
  if ((int *)local_40 == local_30) {
    pcVar3 = *(code **)(*local_30 + 0x10);
LAB_001b4b98:
    (*pcVar3)();
  }
  else if (local_30 != (int *)0x0) {
    pcVar3 = *(code **)(*local_30 + 0x14);
    goto LAB_001b4b98;
  }
  if (local_58 == local_48) {
    pcVar3 = *(code **)(*local_48 + 0x10);
  }
  else {
    if (local_48 == (int *)0x0) goto LAB_001b4bb0;
    pcVar3 = *(code **)(*local_48 + 0x14);
  }
  (*pcVar3)();
LAB_001b4bb0:
  if (piVar7 != (int *)0x0) {
    piVar5 = piVar7 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar5);
      iVar4 = *piVar5;
      bVar1 = (bool)hasExclusiveAccess(piVar5);
    } while (!bVar1);
    *piVar5 = iVar4 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar4 == 0) {
      (**(code **)(*piVar7 + 8))(piVar7);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if ((int)__stack_chk_guard == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 001b4e88  FUN_001b4e88  size=228

void FUN_001b4e88(int *param_1,int param_2,byte *param_3)

{
  char cVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  void *local_34 [2];
  undefined4 local_2c;
  int local_28;
  int local_24;
  
  cVar1 = *(char *)(param_2 + 0x14);
  *param_1 = 0;
  if (cVar1 != '\0') {
    FUN_001b4fb0(local_34,&DAT_00687404,param_3);
    FUN_001b4290(&local_28,param_2,local_34);
    if (((uint)local_34[0] & 1) != 0) {
      __wrap__ZdlPv(local_2c);
    }
    if (local_28 == local_24) {
      iVar3 = 0;
    }
    else {
      pbVar2 = *(byte **)(param_3 + 8);
      if ((*param_3 & 1) == 0) {
        pbVar2 = param_3 + 1;
      }
      iVar3 = FUN_003f6564(pbVar2,local_28,local_24 - local_28,*(undefined4 *)(param_2 + 8));
      *param_1 = iVar3;
    }
    if (local_28 != 0) {
      __wrap__ZdlPv(local_28);
    }
    if (iVar3 != 0) {
      return;
    }
  }
  pbVar4 = param_3 + 1;
  local_34[0] = (void *)0x0;
  local_28 = -1;
  local_24 = 0xffffffff;
  pbVar2 = *(byte **)(param_3 + 8);
  if ((*param_3 & 1) == 0) {
    pbVar2 = pbVar4;
  }
  FUN_0053a170(pbVar2,local_34,&local_28);
  pbVar2 = *(byte **)(param_3 + 8);
  if ((*param_3 & 1) == 0) {
    pbVar2 = pbVar4;
  }
  iVar3 = FUN_003f6564(pbVar2,local_34[0],local_28,*(undefined4 *)(param_2 + 8));
  *param_1 = iVar3;
  free(local_34[0]);
  if (iVar3 != 0) {
    return;
  }
  pbVar2 = *(byte **)(param_3 + 8);
  if ((*param_3 & 1) == 0) {
    pbVar2 = pbVar4;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/InputVisuals/ModelCache.cpp",
               "%s:%d: Invariant failure (%s).Failed to load hand animation %s. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/InputVisuals/ModelCache.cpp",0x135,"modelFile",
               pbVar2);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 001b4fb0  FUN_001b4fb0  size=160

void FUN_001b4fb0(uint *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  byte bVar2;
  char *__dest;
  size_t __n;
  byte *pbVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_3 + 4);
  bVar1 = *param_2;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  bVar2 = *param_3;
  __n = *(size_t *)(param_2 + 4);
  pbVar3 = *(byte **)(param_2 + 8);
  if ((bVar1 & 1) == 0) {
    __n = (size_t)(bVar1 >> 1);
  }
  if ((bVar2 & 1) == 0) {
    uVar4 = (uint)(bVar2 >> 1);
  }
  uVar4 = uVar4 + __n;
  if ((bVar1 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  if (uVar4 < 0xfffffff0) {
    if (uVar4 < 0xb) {
      __dest = (char *)((int)param_1 + 1);
      *(char *)param_1 = (char)(__n << 1);
    }
    else {
      uVar4 = uVar4 + 0x10 & 0xfffffff0;
      __dest = (char *)__wrap__Znwj(uVar4);
      *param_1 = uVar4 | 1;
      param_1[1] = __n;
      param_1[2] = (uint)__dest;
    }
    if (__n != 0) {
      memcpy(__dest,pbVar3,__n);
      bVar2 = *param_3;
    }
    pbVar3 = *(byte **)(param_3 + 8);
    __dest[__n] = '\0';
    if ((bVar2 & 1) == 0) {
      pbVar3 = param_3 + 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)param_1,(uint)pbVar3);
    return;
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__basic_string_common<true>::__throw_length_error();
}


// ==== 001b5064  FUN_001b5064  size=272

void FUN_001b5064(undefined4 *param_1,void *param_2,void *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  size_t sVar4;
  void *__src;
  void *pvVar5;
  
  sVar4 = (int)param_3 - (int)param_2;
  pvVar5 = (void *)*param_1;
  iVar1 = param_1[2];
  uVar3 = ((int)sVar4 >> 2) * -0x33333333;
  iVar2 = iVar1 - (int)pvVar5 >> 2;
  if (uVar3 < (uint)(iVar2 * -0x33333333) || uVar3 + iVar2 * 0x33333333 == 0) {
    iVar1 = param_1[1] - (int)pvVar5 >> 2;
    __src = param_3;
    if ((uint)(iVar1 * -0x33333333) <= uVar3 && uVar3 + iVar1 * 0x33333333 != 0) {
      __src = (void *)((int)param_2 + (param_1[1] - (int)pvVar5));
    }
    sVar4 = (int)__src - (int)param_2;
    if (sVar4 != 0) {
      memmove(pvVar5,param_2,sVar4);
    }
    if ((uint)(iVar1 * -0x33333333) <= uVar3 && uVar3 + iVar1 * 0x33333333 != 0) {
      pvVar5 = (void *)param_1[1];
      sVar4 = (int)param_3 - (int)__src;
      if (0 < (int)sVar4) {
        memcpy(pvVar5,__src,sVar4);
        pvVar5 = (void *)((int)pvVar5 + (sVar4 / 0x14) * 0x14);
      }
      param_1[1] = pvVar5;
      return;
    }
    param_1[1] = (int)pvVar5 + sVar4;
    return;
  }
  if (pvVar5 != (void *)0x0) {
    param_1[1] = pvVar5;
    __wrap__ZdlPv(pvVar5);
    iVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar3 < 0xccccccd) {
    iVar1 = iVar1 >> 2;
    if (uVar3 < (uint)(iVar1 * -0x66666666) || uVar3 + iVar1 * 0x66666666 == 0) {
      uVar3 = iVar1 * -0x66666666;
    }
    if (0x6666665 < (uint)(iVar1 * -0x33333333)) {
      uVar3 = 0xccccccc;
    }
    if (uVar3 < 0xccccccd) {
      pvVar5 = (void *)__wrap__Znwj(uVar3 * 0x14);
      *param_1 = pvVar5;
      param_1[1] = pvVar5;
      param_1[2] = (void *)((int)pvVar5 + uVar3 * 0x14);
      if (0 < (int)sVar4) {
        memcpy(pvVar5,param_2,sVar4);
        pvVar5 = (void *)((int)pvVar5 + (sVar4 / 0x14) * 0x14);
      }
      param_1[1] = pvVar5;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
}


// ==== 001b5174  FUN_001b5174  size=464

void FUN_001b5174(int *param_1,int *param_2,uint *param_3,int *param_4)

{
  uint uVar1;
  int iVar2;
  float extraout_r0;
  int *piVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  uint unaff_r10;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  
  uVar4 = param_2[1];
  uVar6 = *param_3;
  if (uVar4 != 0) {
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      unaff_r10 = uVar4 - 1 & uVar6;
      piVar5 = *(int **)(*param_2 + unaff_r10 * 4);
      if (piVar5 != (int *)0x0) {
LAB_001b51ec:
        do {
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) goto LAB_001b5212;
          uVar1 = piVar5[1];
          bVar7 = uVar1 != uVar6;
          if (bVar7) {
            uVar1 = uVar1 & uVar4 - 1;
          }
          if (bVar7 && uVar1 != unaff_r10) goto LAB_001b5212;
        } while (piVar5[2] != uVar6);
LAB_001b5204:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar5;
        return;
      }
    }
    else {
      unaff_r10 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r10 = extraout_r1;
      }
      piVar5 = *(int **)(*param_2 + unaff_r10 * 4);
      if (piVar5 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_001b5212;
            uVar1 = piVar5[1];
            if (uVar1 != uVar6) {
              if (uVar4 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar4);
                uVar1 = extraout_r1_02;
              }
              if (uVar1 != unaff_r10) goto LAB_001b5212;
            }
          } while (piVar5[2] != uVar6);
          goto LAB_001b5204;
        }
        goto LAB_001b51ec;
      }
    }
  }
LAB_001b5212:
  piVar5 = (int *)__wrap__Znwj(0x18);
  piVar5[2] = *param_4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(piVar5 + 3));
  iVar2 = param_2[3];
  fVar8 = (float)param_2[4];
  *piVar5 = 0;
  piVar5[1] = uVar6;
  fVar9 = (float)VectorUnsignedToFloat(iVar2 + 1,(byte)(in_fpscr >> 0x16) & 3);
  if ((uVar4 == 0) ||
     (fVar10 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar8 * fVar10 < fVar9) << 0x1f) < 0)) {
    if (uVar4 < 3) {
      uVar1 = 1;
    }
    else {
      uVar1 = (uint)((uVar4 & uVar4 - 1) != 0);
    }
    ceilf(fVar9 / fVar8);
    uVar1 = uVar1 | uVar4 << 1;
    uVar4 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar1 < uVar4) {
      uVar1 = uVar4;
    }
    FUN_001a5dc6(param_2,uVar1);
    uVar4 = param_2[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      unaff_r10 = uVar6 & uVar4 - 1;
    }
    else {
      unaff_r10 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r10 = extraout_r1_00;
      }
    }
  }
  iVar2 = *param_2;
  piVar3 = *(int **)(iVar2 + unaff_r10 * 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = param_2 + 2;
    *piVar5 = *piVar3;
    *piVar3 = (int)piVar5;
    *(int **)(iVar2 + unaff_r10 * 4) = piVar3;
    if (*piVar5 == 0) goto LAB_001b5300;
    uVar6 = *(uint *)(*piVar5 + 4);
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar6 = uVar6 & uVar4 - 1;
    }
    else if (uVar4 <= uVar6) {
      FUN_0057a3fc(uVar6,uVar4);
      uVar6 = extraout_r1_01;
    }
    piVar3 = (int *)(*param_2 + uVar6 * 4);
  }
  else {
    *piVar5 = *piVar3;
  }
  *piVar3 = (int)piVar5;
LAB_001b5300:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar5;
  return;
}


// ==== 001b5394  FUN_001b5394  size=74

void FUN_001b5394(int param_1)

{
  int *piVar1;
  code *pcVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)*(int *)(param_1 + 0x28);
  do {
    if (piVar3 == (int *)0x0) {
      iVar4 = *(int *)(param_1 + 0x20);
      *(undefined4 *)(param_1 + 0x20) = 0;
      if (iVar4 != 0) {
        __wrap__ZdlPv();
      }
      if (*(int *)(param_1 + 0x14) == 0) {
        return;
      }
      std::__ndk1::__shared_weak_count::__release_weak();
      return;
    }
    iVar4 = *piVar3;
    piVar1 = (int *)piVar3[8];
    if (piVar3 + 4 == piVar1) {
      pcVar2 = *(code **)(*piVar1 + 0x10);
LAB_001b53a0:
      (*pcVar2)();
    }
    else if (piVar1 != (int *)0x0) {
      pcVar2 = *(code **)(*piVar1 + 0x14);
      goto LAB_001b53a0;
    }
    __wrap__ZdlPv(piVar3);
    piVar3 = (int *)iVar4;
  } while( true );
}


// ==== 001b53de  FUN_001b53de  size=18

int FUN_001b53de(int param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  return param_1;
}


// ==== 001b53f0  FUN_001b53f0  size=158

int FUN_001b53f0(int param_1)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  int local_1c [2];
  char local_14;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    return param_1;
  }
  piVar2 = (int *)std::__ndk1::__shared_weak_count::lock();
  if (piVar2 == (int *)0x0) goto LAB_001b547e;
  if (*(int *)(param_1 + 8) != 0) {
    iVar6 = *(int *)(param_1 + 8) + 0x10;
    iVar3 = FUN_001b54a2(iVar6,param_1);
    if (iVar3 != 0) {
      FUN_001b55a4(local_1c,iVar6,iVar3);
      iVar3 = local_1c[0];
      local_1c[0] = 0;
      if (iVar3 != 0) {
        if (local_14 != '\0') {
          piVar4 = *(int **)(iVar3 + 0x20);
          if ((int *)(iVar3 + 0x10) == piVar4) {
            pcVar5 = *(code **)(*piVar4 + 0x10);
          }
          else {
            if (piVar4 == (int *)0x0) goto LAB_001b544c;
            pcVar5 = *(code **)(*piVar4 + 0x14);
          }
          (*pcVar5)();
        }
LAB_001b544c:
        __wrap__ZdlPv(iVar3);
      }
    }
  }
  if (piVar2 != (int *)0x0) {
    piVar4 = piVar2 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar4);
      iVar3 = *piVar4;
      bVar1 = (bool)hasExclusiveAccess(piVar4);
    } while (!bVar1);
    *piVar4 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 8))(piVar2);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
LAB_001b547e:
  if (*(int *)(param_1 + 0xc) != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  return param_1;
}


// ==== 001b54a2  FUN_001b54a2  size=258

int * FUN_001b54a2(int *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  
  uVar4 = param_1[1];
  if (uVar4 != 0) {
    iVar6 = *param_2;
    iVar7 = param_2[1];
    uVar3 = ((iVar6 * 0x5bd1e995 ^ (uint)(iVar6 * 0x5bd1e995) >> 0x18) * 0x5bd1e995 ^ 0xde8f4ca8) *
            0x5bd1e995 ^ (iVar7 * 0x5bd1e995 ^ (uint)(iVar7 * 0x5bd1e995) >> 0x18) * 0x5bd1e995;
    uVar3 = (uVar3 ^ uVar3 >> 0xd) * 0x5bd1e995;
    uVar3 = uVar3 ^ uVar3 >> 0xf;
    uVar1 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar1 = (uVar1 & 0x33333333) + (uVar1 >> 2 & 0x33333333);
    uVar1 = (uVar1 + (uVar1 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar1 < 2) {
      uVar5 = uVar3 & uVar4 - 1;
    }
    else {
      uVar5 = uVar3;
      if (uVar4 <= uVar3) {
        FUN_0057a3fc(uVar3,uVar4);
        uVar5 = extraout_r1;
      }
    }
    piVar2 = *(int **)(*param_1 + uVar5 * 4);
    if (piVar2 != (int *)0x0) {
      param_1 = (int *)*piVar2;
    }
    if (piVar2 != (int *)0x0 && param_1 != (int *)0x0) {
      if (uVar1 < 2) {
        do {
          if (param_1[1] == uVar3) {
            if (param_1[2] == iVar6 && param_1[3] == iVar7) {
              return param_1;
            }
          }
          else if ((param_1[1] & uVar4 - 1) != uVar5) {
            return (int *)0x0;
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
      else {
        do {
          uVar1 = param_1[1];
          if (uVar1 == uVar3) {
            if (param_1[2] == iVar6 && param_1[3] == iVar7) {
              return param_1;
            }
          }
          else {
            if (uVar4 <= uVar1) {
              FUN_0057a3fc(uVar1,uVar4);
              uVar1 = extraout_r1_00;
            }
            if (uVar1 != uVar5) {
              return (int *)0x0;
            }
          }
          param_1 = (int *)*param_1;
        } while (param_1 != (int *)0x0);
      }
    }
  }
  return (int *)0x0;
}


// ==== 001b55a4  FUN_001b55a4  size=286

void FUN_001b55a4(undefined4 *param_1,int *param_2,int *param_3)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  uVar6 = param_2[1];
  uVar5 = param_3[1];
  uVar2 = uVar6 - (uVar6 >> 1 & 0x55555555);
  uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
  uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
  if (uVar2 < 2) {
    uVar5 = uVar5 & uVar6 - 1;
  }
  else if (uVar6 <= uVar5) {
    FUN_0057a3fc(uVar5,uVar6);
    uVar5 = extraout_r1;
  }
  iVar7 = *param_2;
  piVar1 = *(int **)(iVar7 + uVar5 * 4);
  do {
    piVar3 = piVar1;
    piVar1 = (int *)*piVar3;
  } while ((int *)*piVar3 != param_3);
  if (piVar3 != param_2 + 2) {
    uVar4 = piVar3[1];
    if (uVar2 < 2) {
      uVar4 = uVar4 & uVar6 - 1;
    }
    else if (uVar6 <= uVar4) {
      FUN_0057a3fc(uVar4,uVar6);
      uVar4 = extraout_r1_00;
    }
    if (uVar4 == uVar5) goto LAB_001b565e;
  }
  if (*param_3 != 0) {
    uVar4 = *(uint *)(*param_3 + 4);
    if (uVar2 < 2) {
      uVar4 = uVar4 & uVar6 - 1;
    }
    else if (uVar6 <= uVar4) {
      FUN_0057a3fc(uVar4,uVar6);
      uVar4 = extraout_r1_01;
    }
    if (uVar4 == uVar5) goto LAB_001b565e;
  }
  *(undefined4 *)(iVar7 + uVar5 * 4) = 0;
LAB_001b565e:
  iVar7 = *param_3;
  if (iVar7 == 0) {
    iVar7 = 0;
  }
  else {
    uVar4 = *(uint *)(iVar7 + 4);
    if (uVar2 < 2) {
      uVar4 = uVar4 & uVar6 - 1;
    }
    else if (uVar6 <= uVar4) {
      FUN_0057a3fc(uVar4,uVar6);
      uVar4 = extraout_r1_02;
    }
    if (uVar4 != uVar5) {
      *(int **)(*param_2 + uVar4 * 4) = piVar3;
      iVar7 = *param_3;
    }
  }
  *piVar3 = iVar7;
  *param_3 = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  iVar7 = param_2[3];
  *param_1 = param_3;
  param_1[1] = param_2 + 2;
  param_2[3] = iVar7 + -1;
  return;
}


// ==== 001b56f4  FUN_001b56f4  size=438

void FUN_001b56f4(int param_1,int *param_2)

{
  byte bVar1;
  int *piVar2;
  undefined1 *puVar3;
  char *pcVar4;
  int *piVar5;
  int iVar6;
  uint local_48 [2];
  char *local_40;
  byte local_3c;
  undefined1 auStack_3b [7];
  undefined1 *local_34;
  uint local_30 [3];
  uint local_24 [3];
  byte local_15;
  
  piVar5 = *(int **)(param_1 + 4);
  if (*param_2 == 1) {
    local_15 = 1;
  }
  else if (*param_2 == 0) {
    local_15 = 0;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/InputVisuals/ModelCache.cpp","Model Changed Event"
              );
  FUN_001b5958(piVar5 + 6,&local_15);
  local_30[1] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  local_30[2] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  local_24[0] = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_30[0] = 0;
  local_24[2] = 0;
  local_24[1] = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            local_30,(basic_string *)&DAT_006873f8);
  iVar6 = piVar5[4];
  local_40 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_40,"/user/hand/left",0x10);
  local_48[1] = 0xf;
  local_48[0] = 0x11;
  iVar6 = FUN_001dd5d0(iVar6,local_48);
  if (iVar6 == 2) {
    pcVar4 = "profile3";
  }
  else {
    pcVar4 = (char *)piVar5[0x2b];
  }
  FUN_004c4bbc(&local_3c,&DAT_000a74ae,pcVar4);
  puVar3 = local_34;
  if ((local_3c & 1) == 0) {
    puVar3 = auStack_3b;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((char *)local_30,(uint)puVar3);
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if ((local_48[0] & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            local_24,(basic_string *)&DAT_006873f8);
  iVar6 = piVar5[4];
  local_40 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_40,"/user/hand/right",0x11);
  local_48[1] = 0x10;
  local_48[0] = 0x21;
  iVar6 = FUN_001dd5d0(iVar6,local_48);
  if (iVar6 == 2) {
    pcVar4 = "profile3";
  }
  else {
    pcVar4 = (char *)piVar5[0x2b];
  }
  FUN_004c4bbc(&local_3c,&DAT_000a74ae,pcVar4);
  puVar3 = local_34;
  if ((local_3c & 1) == 0) {
    puVar3 = auStack_3b;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  append((char *)local_24,(uint)puVar3);
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if ((local_48[0] & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  FUN_001b4c70(piVar5,(uint)local_15,local_30 + (uint)local_15 * 3);
  bVar1 = local_15;
  piVar5 = *(int **)(*piVar5 + 0x18);
  if (piVar5 != (int *)0x0) {
    do {
      piVar2 = (int *)piVar5[8];
      local_3c = bVar1;
      if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
        FUN_001b683c();
      }
      (**(code **)(*piVar2 + 0x18))(piVar2,&local_3c);
      piVar5 = (int *)*piVar5;
    } while (piVar5 != (int *)0x0);
  }
  if ((local_24[0] & 1) != 0) {
    __wrap__ZdlPv(local_24[2]);
  }
  if ((local_30[0] & 1) != 0) {
    __wrap__ZdlPv(local_30[2]);
  }
  return;
}


// ==== 003f5824  FUN_003f5824  size=1148

byte * FUN_003f5824(byte *param_1)

{
  int *piVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  
  if ((*param_1 & 1) == 0) {
    pbVar7 = param_1 + 1;
  }
  else {
    pbVar7 = *(byte **)(param_1 + 8);
  }
  FUN_004fdb38("arvr/apps/SystemShell/Common/ModelLoader/cpp/ModelDef.cpp",
               "Destroying ModelFileModel %s",pbVar7);
  iVar2 = *(int *)(param_1 + 0x48);
  if (*(int *)(param_1 + 0x4c) != iVar2) {
    iVar8 = 0;
    uVar9 = 0;
    do {
      iVar2 = iVar2 + iVar8;
      FUN_004cb6e8(*(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18),
                   *(undefined4 *)(iVar2 + 0x1c),*(undefined4 *)(iVar2 + 0x20));
      iVar2 = *(int *)(param_1 + 0x48);
      iVar8 = iVar8 + 0x24;
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)((*(int *)(param_1 + 0x4c) - iVar2 >> 2) * 0x38e38e39));
  }
  iVar2 = *(int *)(param_1 + 0x78);
  if (*(int *)(param_1 + 0x7c) != iVar2) {
    uVar9 = 0;
    do {
      iVar2 = iVar2 + uVar9 * 0x48;
      FUN_004cb6e8(*(undefined4 *)(iVar2 + 0x30),*(undefined4 *)(iVar2 + 0x34),
                   *(undefined4 *)(iVar2 + 0x38),*(undefined4 *)(iVar2 + 0x3c));
      FUN_004c6bc4(*(int *)(param_1 + 0x78) + uVar9 * 0x48 + 0x24);
      iVar2 = *(int *)(param_1 + 0x78);
      iVar5 = iVar2 + uVar9 * 0x48;
      iVar8 = *(int *)(iVar5 + 0xc);
      if (*(int *)(iVar5 + 0x10) != iVar8) {
        uVar10 = 0;
        iVar5 = 0x6a0;
        do {
          FUN_004c8250(iVar8 + iVar5 + -0x690);
          FUN_004c6bc4(*(int *)(*(int *)(param_1 + 0x78) + uVar9 * 0x48 + 0xc) + iVar5 + -100);
          iVar2 = *(int *)(*(int *)(param_1 + 0x78) + uVar9 * 0x48 + 0xc) + iVar5;
          FUN_004cb6e8(*(undefined4 *)(iVar2 + -0x44),*(undefined4 *)(iVar2 + -0x40),
                       *(undefined4 *)(iVar2 + -0x3c),*(undefined4 *)(iVar2 + -0x38));
          FUN_004c6bc4(*(int *)(*(int *)(param_1 + 0x78) + uVar9 * 0x48 + 0xc) + iVar5 + -0x50);
          iVar2 = *(int *)(*(int *)(param_1 + 0x78) + uVar9 * 0x48 + 0xc) + iVar5;
          FUN_004cb6e8(*(undefined4 *)(iVar2 + -0x28),*(undefined4 *)(iVar2 + -0x24),
                       *(undefined4 *)(iVar2 + -0x20),*(undefined4 *)(iVar2 + -0x1c));
          FUN_004c6bc4(*(int *)(*(int *)(param_1 + 0x78) + uVar9 * 0x48 + 0xc) + iVar5 + -0x34);
          iVar2 = *(int *)(*(int *)(param_1 + 0x78) + uVar9 * 0x48 + 0xc);
          iVar8 = iVar2 + iVar5;
          FUN_004cb6e8(*(undefined4 *)(iVar8 + -0xc),*(undefined4 *)(iVar8 + -8),
                       *(undefined4 *)(iVar8 + -4),*(undefined4 *)(iVar2 + iVar5));
          FUN_004c6bc4(*(int *)(*(int *)(param_1 + 0x78) + uVar9 * 0x48 + 0xc) + iVar5 + -0x18);
          iVar2 = *(int *)(param_1 + 0x78);
          iVar5 = iVar5 + 0x6a4;
          uVar10 = uVar10 + 1;
          iVar6 = iVar2 + uVar9 * 0x48;
          iVar8 = *(int *)(iVar6 + 0xc);
        } while (uVar10 < (uint)((*(int *)(iVar6 + 0x10) - iVar8 >> 2) * 0x65cc3299));
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < (uint)((*(int *)(param_1 + 0x7c) - iVar2 >> 3) * 0x38e38e39));
  }
  piVar1 = (int *)*(int *)(param_1 + 200);
  while (piVar1 != (int *)0x0) {
    iVar2 = *piVar1;
    if ((*(byte *)(piVar1 + 2) & 1) != 0) {
      __wrap__ZdlPv(piVar1[4]);
    }
    __wrap__ZdlPv(piVar1);
    piVar1 = (int *)iVar2;
  }
  iVar2 = *(int *)(param_1 + 0xc0);
  param_1[0xc0] = 0;
  param_1[0xc1] = 0;
  param_1[0xc2] = 0;
  param_1[0xc3] = 0;
  if (iVar2 != 0) {
    __wrap__ZdlPv();
  }
  iVar2 = *(int *)(param_1 + 0xb4);
  if (iVar2 != 0) {
    iVar5 = *(int *)(param_1 + 0xb8);
    iVar8 = iVar2;
    if (iVar5 != iVar2) {
      do {
        if (*(int *)(iVar5 + -0x10) != 0) {
          *(int *)(iVar5 + -0xc) = *(int *)(iVar5 + -0x10);
          __wrap__ZdlPv();
        }
        if ((*(byte *)(iVar5 + -0x1c) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar5 + -0x14));
        }
        iVar5 = iVar5 + -0x1c;
      } while (iVar2 != iVar5);
      iVar8 = *(int *)(param_1 + 0xb4);
    }
    *(int *)(param_1 + 0xb8) = iVar2;
    __wrap__ZdlPv(iVar8);
  }
  iVar2 = *(int *)(param_1 + 0xa8);
  if (iVar2 != 0) {
    iVar5 = *(int *)(param_1 + 0xac);
    iVar8 = iVar2;
    if (iVar5 != iVar2) {
      do {
        if (*(int *)(iVar5 + -0xc) != 0) {
          *(int *)(iVar5 + -8) = *(int *)(iVar5 + -0xc);
          __wrap__ZdlPv();
        }
        if (*(int *)(iVar5 + -0x18) != 0) {
          *(int *)(iVar5 + -0x14) = *(int *)(iVar5 + -0x18);
          __wrap__ZdlPv();
        }
        if ((*(byte *)(iVar5 + -0x28) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar5 + -0x20));
        }
        iVar5 = iVar5 + -0x28;
      } while (iVar2 != iVar5);
      iVar8 = *(int *)(param_1 + 0xa8);
    }
    *(int *)(param_1 + 0xac) = iVar2;
    __wrap__ZdlPv(iVar8);
  }
  if (*(int *)(param_1 + 0x9c) != 0) {
    *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0x9c);
    __wrap__ZdlPv();
  }
  iVar2 = *(int *)(param_1 + 0x90);
  if (iVar2 != 0) {
    iVar5 = *(int *)(param_1 + 0x94);
    iVar8 = iVar2;
    if (iVar5 != iVar2) {
      do {
        if (*(int *)(iVar5 + -0xc) != 0) {
          *(int *)(iVar5 + -8) = *(int *)(iVar5 + -0xc);
          __wrap__ZdlPv();
        }
        if (*(int *)(iVar5 + -0x18) != 0) {
          *(int *)(iVar5 + -0x14) = *(int *)(iVar5 + -0x18);
          __wrap__ZdlPv();
        }
        if ((*(byte *)(iVar5 + -0x2c) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar5 + -0x24));
        }
        iVar5 = iVar5 + -0x2c;
      } while (iVar2 != iVar5);
      iVar8 = *(int *)(param_1 + 0x90);
    }
    *(int *)(param_1 + 0x94) = iVar2;
    __wrap__ZdlPv(iVar8);
  }
  iVar2 = *(int *)(param_1 + 0x84);
  if (iVar2 != 0) {
    iVar5 = *(int *)(param_1 + 0x88);
    iVar8 = iVar2;
    if (iVar5 != iVar2) {
      do {
        iVar5 = iVar5 + -0xf0;
        FUN_003f63b4(param_1 + 0x8c,iVar5);
      } while (iVar2 != iVar5);
      iVar8 = *(int *)(param_1 + 0x84);
    }
    *(int *)(param_1 + 0x88) = iVar2;
    __wrap__ZdlPv(iVar8);
  }
  iVar2 = *(int *)(param_1 + 0x78);
  if (iVar2 != 0) {
    iVar5 = *(int *)(param_1 + 0x7c);
    iVar8 = iVar2;
    if (iVar5 != iVar2) {
      do {
        iVar5 = iVar5 + -0x48;
        FUN_003f634c(param_1 + 0x80,iVar5);
      } while (iVar2 != iVar5);
      iVar8 = *(int *)(param_1 + 0x78);
    }
    *(int *)(param_1 + 0x7c) = iVar2;
    __wrap__ZdlPv(iVar8);
  }
  iVar2 = *(int *)(param_1 + 0x6c);
  if (iVar2 != 0) {
    iVar5 = *(int *)(param_1 + 0x70);
    iVar8 = iVar2;
    if (iVar5 != iVar2) {
      do {
        if ((*(byte *)(iVar5 + -0xc) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar5 + -4));
        }
        if ((*(byte *)(iVar5 + -0x9c) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar5 + -0x94));
        }
        iVar5 = iVar5 + -0x9c;
      } while (iVar2 != iVar5);
      iVar8 = *(int *)(param_1 + 0x6c);
    }
    *(int *)(param_1 + 0x70) = iVar2;
    __wrap__ZdlPv(iVar8);
  }
  pbVar7 = *(byte **)(param_1 + 0x60);
  if (pbVar7 != (byte *)0x0) {
    pbVar3 = *(byte **)(param_1 + 100);
    pbVar4 = pbVar7;
    if (pbVar3 != pbVar7) {
      do {
        pbVar4 = pbVar3 + -0x14;
        if ((*pbVar4 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -0xc));
        }
        pbVar3 = pbVar4;
      } while (pbVar7 != pbVar4);
      pbVar4 = *(byte **)(param_1 + 0x60);
    }
    *(byte **)(param_1 + 100) = pbVar7;
    __wrap__ZdlPv(pbVar4);
  }
  pbVar7 = *(byte **)(param_1 + 0x54);
  if (pbVar7 != (byte *)0x0) {
    pbVar3 = *(byte **)(param_1 + 0x58);
    pbVar4 = pbVar7;
    if (pbVar3 != pbVar7) {
      do {
        pbVar4 = pbVar3 + -0x1c;
        if ((*pbVar4 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -0x14));
        }
        pbVar3 = pbVar4;
      } while (pbVar7 != pbVar4);
      pbVar4 = *(byte **)(param_1 + 0x54);
    }
    *(byte **)(param_1 + 0x58) = pbVar7;
    __wrap__ZdlPv(pbVar4);
  }
  pbVar7 = *(byte **)(param_1 + 0x48);
  if (pbVar7 != (byte *)0x0) {
    pbVar3 = *(byte **)(param_1 + 0x4c);
    pbVar4 = pbVar7;
    if (pbVar3 != pbVar7) {
      do {
        pbVar4 = pbVar3 + -0x24;
        if ((*pbVar4 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -0x1c));
        }
        pbVar3 = pbVar4;
      } while (pbVar7 != pbVar4);
      pbVar4 = *(byte **)(param_1 + 0x48);
    }
    *(byte **)(param_1 + 0x4c) = pbVar7;
    __wrap__ZdlPv(pbVar4);
  }
  iVar2 = *(int *)(param_1 + 0x3c);
  if (iVar2 != 0) {
    iVar5 = *(int *)(param_1 + 0x40);
    iVar8 = iVar2;
    if (iVar5 != iVar2) {
      do {
        if ((*(byte *)(iVar5 + -0x128) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar5 + -0x120));
        }
        iVar5 = iVar5 + -0x128;
      } while (iVar2 != iVar5);
      iVar8 = *(int *)(param_1 + 0x3c);
    }
    *(int *)(param_1 + 0x40) = iVar2;
    __wrap__ZdlPv(iVar8);
  }
  pbVar7 = *(byte **)(param_1 + 0x30);
  if (pbVar7 != (byte *)0x0) {
    pbVar3 = *(byte **)(param_1 + 0x34);
    pbVar4 = pbVar7;
    if (pbVar3 != pbVar7) {
      do {
        pbVar4 = pbVar3 + -0x20;
        if ((*pbVar4 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -0x18));
        }
        pbVar3 = pbVar4;
      } while (pbVar7 != pbVar4);
      pbVar4 = *(byte **)(param_1 + 0x30);
    }
    *(byte **)(param_1 + 0x34) = pbVar7;
    __wrap__ZdlPv(pbVar4);
  }
  iVar2 = *(int *)(param_1 + 0x24);
  if (iVar2 != 0) {
    iVar5 = *(int *)(param_1 + 0x28);
    iVar8 = iVar2;
    if (iVar5 != iVar2) {
      do {
        if (*(int *)(iVar5 + -0x18) != 0) {
          *(int *)(iVar5 + -0x14) = *(int *)(iVar5 + -0x18);
          __wrap__ZdlPv();
        }
        if ((*(byte *)(iVar5 + -0x24) & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(iVar5 + -0x1c));
        }
        iVar5 = iVar5 + -0x24;
      } while (iVar2 != iVar5);
      iVar8 = *(int *)(param_1 + 0x24);
    }
    *(int *)(param_1 + 0x28) = iVar2;
    __wrap__ZdlPv(iVar8);
  }
  pbVar7 = *(byte **)(param_1 + 0x18);
  if (pbVar7 != (byte *)0x0) {
    pbVar3 = *(byte **)(param_1 + 0x1c);
    pbVar4 = pbVar7;
    if (pbVar3 != pbVar7) {
      do {
        pbVar4 = pbVar3 + -0x6c;
        if ((*pbVar4 & 1) != 0) {
          __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -100));
        }
        pbVar3 = pbVar4;
      } while (pbVar7 != pbVar4);
      pbVar4 = *(byte **)(param_1 + 0x18);
    }
    *(byte **)(param_1 + 0x1c) = pbVar7;
    __wrap__ZdlPv(pbVar4);
  }
  if ((*param_1 & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(param_1 + 8));
  }
  return param_1;
}


