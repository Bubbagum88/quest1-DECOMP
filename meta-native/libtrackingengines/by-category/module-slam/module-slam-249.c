// module-slam part 249 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   017580ec  FUN_017580ec  [none]
//   01758688  FUN_01758688  [none]
//   01759440  FUN_01759440  [none]
//   01759854  FUN_01759854  [none]
//   0176398c  FUN_0176398c  [none]
//   01763fe4  FUN_01763fe4  [none]
//   01765498  FUN_01765498  [none]
//   017655d4  FUN_017655d4  [none]
//   0176597c  FUN_0176597c  [none]
//   01765d64  FUN_01765d64  [none]
//   01765fbc  FUN_01765fbc  [none]
//   01765fe8  FUN_01765fe8  [none]
//   017660a4  FUN_017660a4  [none]
//   017661a8  FUN_017661a8  [none]
//   017663b4  FUN_017663b4  [none]
//   017664a4  FUN_017664a4  [none]
//   01766510  FUN_01766510  [none]
//   01766590  FUN_01766590  [none]
//   017665fc  FUN_017665fc  [none]
//   01766744  FUN_01766744  [none]
//   01766848  FUN_01766848  [none]
//   01766938  FUN_01766938  [none]
//   01766a70  FUN_01766a70  [none]
//   01766a8c  FUN_01766a8c  [none]
//   01766ac4  FUN_01766ac4  [none]
//   01766c48  FUN_01766c48  [none]
//   01766d20  FUN_01766d20  [none]
//   01766de8  FUN_01766de8  [none]
//   01766e24  FUN_01766e24  [none]
//   01766e58  FUN_01766e58  [none]
//   01766e70  FUN_01766e70  [none]
//   01766ef8  FUN_01766ef8  [none]
//   01767044  FUN_01767044  [none]
//   01767214  FUN_01767214  [none]
//   01767268  FUN_01767268  [none]
//   01767390  FUN_01767390  [none]
//   017674c0  FUN_017674c0  [none]
//   01767604  FUN_01767604  [none]
//   01767a24  FUN_01767a24  [none]
//   01767dc0  FUN_01767dc0  [none]
//   0176809c  FUN_0176809c  [none]
//   01769248  FUN_01769248  [none]
//   017693a0  FUN_017693a0  [none]
//   01769638  FUN_01769638  [none]
//   01769a34  FUN_01769a34  [none]
//   01769f90  FUN_01769f90  [none]
//   0176a100  FUN_0176a100  [none]
//   0176a274  FUN_0176a274  [none]
//   0176a380  FUN_0176a380  [none]
//   0176a470  FUN_0176a470  [none]
//   0176a57c  FUN_0176a57c  [none]
//   0176a66c  FUN_0176a66c  [none]
//   0176a820  FUN_0176a820  [none]
//   0176a934  FUN_0176a934  [none]
//   0176ab30  FUN_0176ab30  [none]
//   0176ad10  FUN_0176ad10  [none]
//   0176ae94  FUN_0176ae94  [none]
//   0176b004  FUN_0176b004  [none]
//   0176b178  FUN_0176b178  [none]
//   0176b284  FUN_0176b284  [none]
//   0176b374  FUN_0176b374  [none]
//   0176b480  FUN_0176b480  [none]
//   0176b570  FUN_0176b570  [none]
//   0176bacc  FUN_0176bacc  [none]
//   0176bbb8  FUN_0176bbb8  [none]
//   0176bc2c  FUN_0176bc2c  [none]
//   0176bc60  FUN_0176bc60  [none]
//   0176c080  FUN_0176c080  [none]
//   0176c114  FUN_0176c114  [none]
//   0176c140  FUN_0176c140  [none]
//   0176c148  FUN_0176c148  [none]

// ==== 017580ec  FUN_017580ec  size=1436

void FUN_017580ec(double *param_1,ulong param_2,double *param_3,long param_4,double *param_5,
                 long param_6,double *param_7,ulong param_8)

{
  double *pdVar1;
  long lVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  ulong uVar12;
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
  undefined1 auStack_278 [72];
  double local_230;
  double dStack_228;
  double local_220;
  double local_210;
  double dStack_208;
  double local_200;
  long local_1f0;
  double *pdStack_1e8;
  long local_1e0;
  double *pdStack_1d8;
  ulong local_1d0;
  double *pdStack_1c8;
  double local_1c0;
  double dStack_1b8;
  double local_1b0;
  double dStack_1a8;
  double local_1a0;
  double dStack_198;
  double local_190;
  double local_188;
  double local_180;
  double dStack_178;
  double local_170;
  double dStack_168;
  double local_160;
  double dStack_158;
  double local_150;
  double dStack_148;
  double dStack_140;
  double local_138;
  undefined4 local_118;
  undefined3 uStack_114;
  undefined4 local_110;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  
  if (param_2 == 1) {
    *param_1 = 1.0;
    param_1[4] = 0.0;
    param_1[3] = 0.0;
    param_1[2] = 0.0;
    param_1[1] = 0.0;
    param_1[5] = 1.0;
    param_1[7] = 0.0;
    param_1[6] = 0.0;
    param_1[9] = 0.0;
    param_1[8] = 0.0;
    param_1[10] = 1.0;
    param_1[0xc] = 0.0;
    param_1[0xb] = 0.0;
    param_1[0xe] = 0.0;
    param_1[0xd] = 0.0;
    param_1[0xf] = 1.0;
    dVar4 = *param_5 - *param_3;
    dVar8 = param_5[1] - param_3[1];
    dVar5 = param_5[2] - param_3[2];
    param_1[0xd] = param_1[1] * dVar4 + param_1[5] * dVar8 + dVar5 * 0.0 + 0.0;
    param_1[0xc] = *param_1 * dVar4 + param_1[4] * dVar8 + dVar5 * 0.0 + 0.0;
    param_1[0xe] = dVar5 + dVar8 * 0.0 + dVar4 * 0.0 + 0.0;
    return;
  }
  if (param_2 == 0) {
    *param_1 = 1.0;
    param_1[2] = 0.0;
    param_1[1] = 0.0;
    param_1[4] = 0.0;
    param_1[3] = 0.0;
    param_1[5] = 1.0;
    param_1[7] = 0.0;
    param_1[6] = 0.0;
    param_1[9] = 0.0;
    param_1[8] = 0.0;
    param_1[10] = 1.0;
    param_1[0xc] = 0.0;
    param_1[0xb] = 0.0;
    param_1[0xe] = 0.0;
    param_1[0xd] = 0.0;
    param_1[0xf] = 1.0;
    return;
  }
  if (param_6 == 0) {
    dVar4 = (double)param_2;
  }
  else {
    lVar2 = param_6 << 3;
    dVar5 = 0.0;
    pdVar1 = param_7;
    dVar8 = 0.0;
    do {
      lVar2 = lVar2 + -8;
      dVar4 = dVar8 + (*pdVar1 - dVar5);
      dVar5 = (dVar4 - dVar8) - (*pdVar1 - dVar5);
      pdVar1 = pdVar1 + 1;
      dVar8 = dVar4;
    } while (lVar2 != 0);
    if (param_2 == 0) {
      local_210 = 0.0;
      dStack_208 = 0.0;
      local_200 = 0.0;
      goto LAB_017582cc;
    }
    if (param_6 != 0) {
      dVar9 = 0.0;
      dVar10 = 0.0;
      dVar6 = 0.0;
      pdVar1 = param_3 + 2;
      pdVar3 = param_7;
      uVar12 = param_2;
      dVar8 = 0.0;
      dVar5 = 0.0;
      dVar14 = 0.0;
      do {
        dVar7 = *pdVar3;
        uVar12 = uVar12 - 1;
        dVar9 = -dVar9 + pdVar1[-2] * dVar7;
        dVar10 = -dVar10 + pdVar1[-1] * dVar7;
        dVar6 = dVar7 * *pdVar1 - dVar6;
        local_210 = dVar8 + dVar9;
        dStack_208 = dVar5 + dVar10;
        local_200 = dVar14 + dVar6;
        dVar9 = (local_210 - dVar8) - dVar9;
        dVar10 = (dStack_208 - dVar5) - dVar10;
        dVar6 = (local_200 - dVar14) - dVar6;
        pdVar1 = pdVar1 + 3;
        pdVar3 = pdVar3 + 1;
        dVar8 = local_210;
        dVar5 = dStack_208;
        dVar14 = local_200;
      } while (uVar12 != 0);
      goto LAB_017582cc;
    }
  }
  dVar6 = 0.0;
  dVar9 = 0.0;
  dVar10 = 0.0;
  pdVar1 = param_3 + 2;
  uVar12 = param_2;
  dVar8 = 0.0;
  dVar5 = 0.0;
  dVar14 = 0.0;
  do {
    local_210 = dVar8 + (pdVar1[-2] - dVar6);
    dStack_208 = dVar5 + (pdVar1[-1] - dVar9);
    local_200 = dVar14 + (*pdVar1 - dVar10);
    uVar12 = uVar12 - 1;
    dVar6 = (local_210 - dVar8) - (pdVar1[-2] - dVar6);
    dVar9 = (dStack_208 - dVar5) - (pdVar1[-1] - dVar9);
    dVar10 = (local_200 - dVar14) - (*pdVar1 - dVar10);
    pdVar1 = pdVar1 + 3;
    dVar8 = local_210;
    dVar5 = dStack_208;
    dVar14 = local_200;
  } while (uVar12 != 0);
LAB_017582cc:
  local_200 = local_200 / dVar4;
  local_210 = local_210 / dVar4;
  dStack_208 = dStack_208 / dVar4;
  if (param_4 == 0) {
    local_230 = 0.0;
    dStack_228 = 0.0;
    local_220 = 0.0;
  }
  else if (param_6 == 0) {
    dVar6 = 0.0;
    dVar9 = 0.0;
    dVar10 = 0.0;
    pdVar1 = param_5 + 2;
    lVar2 = param_4;
    dVar8 = 0.0;
    dVar5 = 0.0;
    dVar14 = 0.0;
    do {
      lVar2 = lVar2 + -1;
      local_230 = dVar5 + (pdVar1[-2] - dVar6);
      dStack_228 = dVar14 + (pdVar1[-1] - dVar9);
      local_220 = dVar8 + (*pdVar1 - dVar10);
      dVar6 = (local_230 - dVar5) - (pdVar1[-2] - dVar6);
      dVar9 = (dStack_228 - dVar14) - (pdVar1[-1] - dVar9);
      dVar10 = (local_220 - dVar8) - (*pdVar1 - dVar10);
      pdVar1 = pdVar1 + 3;
      dVar8 = local_220;
      dVar5 = local_230;
      dVar14 = dStack_228;
    } while (lVar2 != 0);
  }
  else {
    dVar9 = 0.0;
    dVar10 = 0.0;
    dVar6 = 0.0;
    pdVar1 = param_7;
    pdVar3 = param_5 + 2;
    lVar2 = param_4;
    dVar8 = 0.0;
    dVar5 = 0.0;
    dVar14 = 0.0;
    do {
      dVar7 = *pdVar1;
      lVar2 = lVar2 + -1;
      dVar9 = -dVar9 + pdVar3[-2] * dVar7;
      dVar10 = -dVar10 + pdVar3[-1] * dVar7;
      dVar6 = dVar7 * *pdVar3 - dVar6;
      local_230 = dVar5 + dVar9;
      dStack_228 = dVar14 + dVar10;
      local_220 = dVar8 + dVar6;
      dVar9 = (local_230 - dVar5) - dVar9;
      dVar10 = (dStack_228 - dVar14) - dVar10;
      dVar6 = (local_220 - dVar8) - dVar6;
      pdVar1 = pdVar1 + 1;
      pdVar3 = pdVar3 + 3;
      dVar8 = local_220;
      dVar5 = local_230;
      dVar14 = dStack_228;
    } while (lVar2 != 0);
  }
  local_230 = local_230 / dVar4;
  dStack_228 = dStack_228 / dVar4;
  local_220 = local_220 / dVar4;
  local_1f0 = param_6;
  pdStack_1e8 = param_7;
  local_1e0 = param_4;
  pdStack_1d8 = param_5;
  local_1d0 = param_2;
  pdStack_1c8 = param_3;
  FUN_01758688(auStack_278,param_2,param_3,&local_210,param_4,param_5,&local_230,&local_1f0);
  local_110 = 0;
  local_118 = 0;
  uStack_114 = 0;
  local_100 = 0xffffffffffffffff;
  local_f8 = 0xffffffffffffffff;
  local_f0 = 0;
  FUN_00e70464(&local_1c0,auStack_278,0x14);
  dVar5 = (dStack_178 * (dStack_158 * local_138 - local_150 * dStack_140) -
          local_160 * (local_170 * local_138 - dStack_168 * dStack_140)) +
          (local_170 * local_150 - dStack_168 * dStack_158) * dStack_148;
  uVar12 = -(ulong)(dVar5 < 0.0);
  dStack_148 = (double)((ulong)dStack_148 ^ ((ulong)dStack_148 ^ (ulong)-dStack_148) & uVar12);
  dStack_140 = (double)((ulong)dStack_140 ^ ((ulong)dStack_140 ^ (ulong)-dStack_140) & uVar12);
  dVar8 = local_190 * (dStack_198 * dStack_1b8 - local_1a0 * local_1b0) +
          ((local_180 * local_1a0 - dStack_198 * local_188) * local_1c0 -
          dStack_1a8 * (local_180 * dStack_1b8 - local_188 * local_1b0));
  uVar12 = -(ulong)(dVar8 < 0.0);
  dVar4 = -local_180;
  if (0.0 <= dVar8) {
    dVar4 = local_180;
  }
  dVar14 = (double)((ulong)local_190 ^ ((ulong)local_190 ^ (ulong)-local_190) & uVar12);
  dVar6 = (double)((ulong)local_188 ^ ((ulong)local_188 ^ (ulong)-local_188) & uVar12);
  dVar8 = -local_138;
  if (0.0 <= dVar5) {
    dVar8 = local_138;
  }
  dVar5 = 1.0;
  if ((param_8 & 1) != 0) {
    dVar5 = (double)FUN_01759440(&local_1d0,&local_210,&local_1e0,&local_230);
  }
  dVar13 = dVar4 * dStack_148 + local_160 * dStack_198 + dStack_178 * local_1b0;
  dVar17 = dVar5 * 0.0;
  dVar9 = local_1c0 * dStack_178 + dStack_1a8 * local_160 + dVar14 * dStack_148;
  dVar10 = dStack_1b8 * dStack_178 + local_1a0 * local_160 + dVar6 * dStack_148;
  dVar7 = local_1c0 * local_170 + dStack_1a8 * dStack_158 + dVar14 * dStack_140;
  dVar11 = dStack_1b8 * local_170 + local_1a0 * dStack_158 + dVar6 * dStack_140;
  dVar16 = dVar4 * dStack_140 + dStack_158 * dStack_198 + local_170 * local_1b0;
  dVar14 = local_1c0 * dStack_168 + dStack_1a8 * local_150 + dVar14 * dVar8;
  dVar6 = dStack_1b8 * dStack_168 + local_1a0 * local_150 + dVar6 * dVar8;
  dVar8 = dVar4 * dVar8 + local_150 * dStack_198 + dStack_168 * local_1b0;
  dVar21 = dVar13 * dVar5 + dVar17 * dVar10 + dVar17 * dVar9;
  dVar15 = dVar17 * dVar11 + dVar5 * dVar16 + dVar17 * dVar7;
  dVar22 = dVar17 * dVar6 + dVar5 * dVar8 + dVar17 * dVar14;
  dVar19 = dVar5 * 0.0;
  dVar20 = dVar5 * 0.0;
  dVar17 = dVar5 * 1.0;
  dVar18 = dVar5 * 0.0;
  dVar4 = dVar5 * 0.0;
  dVar5 = dVar5 * 1.0;
  dVar23 = dVar17 * dVar9 + dVar4 * dVar10 + dVar19 * dVar13;
  dVar9 = dVar18 * dVar9 + dVar5 * dVar10 + dVar20 * dVar13;
  dVar10 = dVar17 * dVar7 + dVar4 * dVar11 + dVar19 * dVar16;
  dVar7 = dVar18 * dVar7 + dVar5 * dVar11 + dVar20 * dVar16;
  dVar4 = dVar17 * dVar14 + dVar4 * dVar6 + dVar19 * dVar8;
  dVar8 = dVar18 * dVar14 + dVar5 * dVar6 + dVar20 * dVar8;
  param_1[1] = dVar9;
  *param_1 = dVar23;
  param_1[3] = 0.0;
  param_1[2] = dVar21;
  param_1[5] = dVar7;
  param_1[4] = dVar10;
  param_1[7] = 0.0;
  param_1[6] = dVar15;
  param_1[9] = dVar8;
  param_1[8] = dVar4;
  param_1[0xb] = 0.0;
  param_1[10] = dVar22;
  param_1[0xd] = local_230 * 0.0 + dStack_228 * 1.0 + local_220 * 0.0 + 0.0 +
                 ((dVar9 * -local_210 - dVar7 * dStack_208) - dVar8 * local_200);
  param_1[0xc] = local_230 * 1.0 + dStack_228 * 0.0 + local_220 * 0.0 + 0.0 +
                 ((dVar23 * -local_210 - dVar10 * dStack_208) - dVar4 * local_200);
  param_1[0xf] = 1.0;
  param_1[0xe] = local_220 + dStack_228 * 0.0 + local_230 * 0.0 + 0.0 +
                 ((dVar22 * -local_200 - dVar15 * dStack_208) - local_210 * dVar21);
  return;
}


// ==== 01758688  FUN_01758688  size=548

void FUN_01758688(double *param_1,long param_2,long param_3,double *param_4,undefined8 param_5,
                 long param_6,double *param_7,long *param_8)

{
  double *pdVar1;
  double *pdVar2;
  double *pdVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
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
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  
  param_1[8] = 0.0;
  param_1[5] = 0.0;
  param_1[4] = 0.0;
  param_1[7] = 0.0;
  param_1[6] = 0.0;
  param_1[1] = 0.0;
  *param_1 = 0.0;
  param_1[3] = 0.0;
  param_1[2] = 0.0;
  if (param_2 != 0) {
    dVar5 = param_4[1];
    dVar4 = *param_4;
    dVar6 = param_4[2];
    dVar8 = param_7[1];
    dVar7 = *param_7;
    dVar9 = param_7[2];
    if (*param_8 == 0) {
      dVar26 = 0.0;
      dVar27 = 0.0;
      dVar15 = 0.0;
      dVar16 = 0.0;
      dVar17 = 0.0;
      dVar19 = 0.0;
      dVar24 = 0.0;
      dVar25 = 0.0;
      dVar21 = 0.0;
      pdVar1 = (double *)(param_6 + 0x10);
      pdVar2 = (double *)(param_3 + 0x10);
      dVar10 = 0.0;
      dVar11 = 0.0;
      dVar12 = 0.0;
      dVar13 = 0.0;
      dVar14 = 0.0;
      dVar18 = 0.0;
      dVar20 = 0.0;
      dVar22 = 0.0;
      dVar23 = 0.0;
      do {
        dVar28 = pdVar2[-2] - dVar4;
        dVar29 = pdVar2[-1] - dVar5;
        dVar34 = *pdVar2 - dVar6;
        dVar33 = pdVar1[-2] - dVar7;
        dVar36 = pdVar1[-1] - dVar8;
        dVar37 = *pdVar1 - dVar9;
        dVar26 = -dVar26 + dVar33 * dVar28;
        dVar27 = -dVar27 + dVar36 * dVar28;
        dVar24 = -dVar24 + dVar33 * dVar34;
        dVar25 = -dVar25 + dVar36 * dVar34;
        dVar21 = dVar34 * dVar37 - dVar21;
        dVar31 = dVar24 + dVar11;
        dVar32 = dVar25 + dVar12;
        dVar35 = dVar21 + dVar10;
        dVar34 = dVar26 + dVar22;
        dVar30 = dVar27 + dVar23;
        dVar24 = (dVar31 - dVar11) - dVar24;
        dVar25 = (dVar32 - dVar12) - dVar25;
        dVar21 = (dVar35 - dVar10) - dVar21;
        dVar15 = dVar37 * dVar28 - dVar15;
        dVar16 = dVar33 * dVar29 - dVar16;
        dVar17 = dVar36 * dVar29 - dVar17;
        dVar19 = dVar37 * dVar29 - dVar19;
        dVar26 = (dVar34 - dVar22) - dVar26;
        dVar27 = (dVar30 - dVar23) - dVar27;
        dVar22 = dVar15 + dVar18;
        dVar23 = dVar16 + dVar20;
        dVar28 = dVar17 + dVar13;
        dVar29 = dVar19 + dVar14;
        param_2 = param_2 + -1;
        param_1[1] = dVar30;
        *param_1 = dVar34;
        param_1[3] = dVar23;
        param_1[2] = dVar22;
        dVar15 = (dVar22 - dVar18) - dVar15;
        dVar16 = (dVar23 - dVar20) - dVar16;
        dVar17 = (dVar28 - dVar13) - dVar17;
        dVar19 = (dVar29 - dVar14) - dVar19;
        param_1[8] = dVar35;
        param_1[5] = dVar29;
        param_1[4] = dVar28;
        param_1[7] = dVar32;
        param_1[6] = dVar31;
        pdVar1 = pdVar1 + 3;
        pdVar2 = pdVar2 + 3;
        dVar10 = dVar35;
        dVar11 = dVar31;
        dVar12 = dVar32;
        dVar13 = dVar28;
        dVar14 = dVar29;
        dVar18 = dVar22;
        dVar20 = dVar23;
        dVar22 = dVar34;
        dVar23 = dVar30;
      } while (param_2 != 0);
    }
    else {
      dVar26 = 0.0;
      dVar27 = 0.0;
      dVar15 = 0.0;
      dVar16 = 0.0;
      dVar17 = 0.0;
      dVar19 = 0.0;
      dVar24 = 0.0;
      dVar25 = 0.0;
      dVar21 = 0.0;
      pdVar1 = (double *)param_8[1];
      pdVar2 = (double *)(param_6 + 0x10);
      pdVar3 = (double *)(param_3 + 0x10);
      dVar10 = 0.0;
      dVar11 = 0.0;
      dVar12 = 0.0;
      dVar13 = 0.0;
      dVar14 = 0.0;
      dVar18 = 0.0;
      dVar20 = 0.0;
      dVar22 = 0.0;
      dVar23 = 0.0;
      do {
        dVar28 = *pdVar1;
        dVar30 = pdVar3[-2] - dVar4;
        dVar32 = pdVar3[-1] - dVar5;
        dVar34 = *pdVar3 - dVar6;
        dVar36 = (pdVar2[-2] - dVar7) * dVar28;
        dVar37 = (pdVar2[-1] - dVar8) * dVar28;
        dVar28 = dVar28 * (*pdVar2 - dVar9);
        dVar26 = -dVar26 + dVar36 * dVar30;
        dVar27 = -dVar27 + dVar37 * dVar30;
        dVar24 = -dVar24 + dVar36 * dVar34;
        dVar25 = -dVar25 + dVar37 * dVar34;
        dVar21 = dVar34 * dVar28 - dVar21;
        dVar31 = dVar24 + dVar11;
        dVar33 = dVar25 + dVar12;
        dVar35 = dVar21 + dVar10;
        dVar34 = dVar26 + dVar22;
        dVar29 = dVar27 + dVar23;
        dVar24 = (dVar31 - dVar11) - dVar24;
        dVar25 = (dVar33 - dVar12) - dVar25;
        dVar21 = (dVar35 - dVar10) - dVar21;
        dVar15 = dVar28 * dVar30 - dVar15;
        dVar16 = dVar36 * dVar32 - dVar16;
        dVar17 = dVar37 * dVar32 - dVar17;
        dVar19 = dVar28 * dVar32 - dVar19;
        dVar26 = (dVar34 - dVar22) - dVar26;
        dVar27 = (dVar29 - dVar23) - dVar27;
        dVar22 = dVar15 + dVar18;
        dVar23 = dVar16 + dVar20;
        dVar28 = dVar17 + dVar13;
        dVar30 = dVar19 + dVar14;
        param_2 = param_2 + -1;
        param_1[1] = dVar29;
        *param_1 = dVar34;
        param_1[3] = dVar23;
        param_1[2] = dVar22;
        dVar15 = (dVar22 - dVar18) - dVar15;
        dVar16 = (dVar23 - dVar20) - dVar16;
        dVar17 = (dVar28 - dVar13) - dVar17;
        dVar19 = (dVar30 - dVar14) - dVar19;
        param_1[8] = dVar35;
        param_1[5] = dVar30;
        param_1[4] = dVar28;
        param_1[7] = dVar33;
        param_1[6] = dVar31;
        pdVar1 = pdVar1 + 1;
        pdVar2 = pdVar2 + 3;
        pdVar3 = pdVar3 + 3;
        dVar10 = dVar35;
        dVar11 = dVar31;
        dVar12 = dVar33;
        dVar13 = dVar28;
        dVar14 = dVar30;
        dVar18 = dVar22;
        dVar20 = dVar23;
        dVar22 = dVar34;
        dVar23 = dVar29;
      } while (param_2 != 0);
    }
  }
  return;
}


// ==== 01759440  FUN_01759440  size=944

undefined1  [16] FUN_01759440(long *param_1,undefined8 param_2,long param_3,undefined8 param_4)

{
  double *pdVar1;
  long lVar2;
  double *pdVar3;
  double *pdVar4;
  undefined8 uVar5;
  long lVar6;
  long lVar7;
  double *pdVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  long lVar13;
  undefined1 auVar14 [16];
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double *local_d8;
  long local_d0;
  long lStack_c8;
  long *local_c0;
  undefined8 uStack_b8;
  long local_b0;
  double *local_98;
  long local_90;
  long lStack_88;
  long local_80;
  long local_78;
  undefined8 local_70;
  long local_68;
  long local_60;
  undefined8 local_58;
  
  lVar13 = *param_1;
  local_68 = 0;
  local_60 = 0;
  local_58 = 0;
  if (0x2aaaaaaaaaaaaaaa < lVar13) {
    uVar5 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 017597d8 to 017597ef has its CatchHandler @ 01759844 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
                    /* try { // try from 0175948c to 0175949f has its CatchHandler @ 01759844 */
  FUN_00c7f028(&local_68,lVar13 * 3,lVar13,3);
  if (lVar13 != 0) {
    lVar6 = 0;
    lVar7 = 0;
    do {
      lVar9 = lVar7 * 8;
      lVar7 = lVar7 + 1;
      *(undefined8 *)(local_68 + lVar9) = *(undefined8 *)(param_1[1] + lVar6);
      *(undefined8 *)(local_68 + local_60 * 8 + lVar9) = *(undefined8 *)(param_1[1] + lVar6 + 8);
      lVar2 = param_1[1] + lVar6;
      lVar6 = lVar6 + 0x18;
      *(undefined8 *)(local_68 + local_60 * 0x10 + lVar9) = *(undefined8 *)(lVar2 + 0x10);
    } while (lVar13 != lVar7);
  }
  local_80 = 0;
  local_78 = 0;
  local_70 = 0;
                    /* try { // try from 01759508 to 0175951b has its CatchHandler @ 01759834 */
  FUN_00c7f028(&local_80,lVar13 * 3,lVar13,3);
  if (lVar13 != 0) {
    lVar6 = 0;
    lVar7 = 0;
    do {
      lVar9 = lVar7 * 8;
      lVar7 = lVar7 + 1;
      *(undefined8 *)(local_80 + lVar9) = *(undefined8 *)(*(long *)(param_3 + 8) + lVar6);
      *(undefined8 *)(local_80 + local_78 * 8 + lVar9) =
           *(undefined8 *)(*(long *)(param_3 + 8) + lVar6 + 8);
      lVar2 = *(long *)(param_3 + 8) + lVar6;
      lVar6 = lVar6 + 0x18;
      *(undefined8 *)(local_80 + local_78 * 0x10 + lVar9) = *(undefined8 *)(lVar2 + 0x10);
    } while (lVar13 != lVar7);
  }
  local_c0 = &local_68;
  local_b0 = local_60;
                    /* try { // try from 0175958c to 01759597 has its CatchHandler @ 01759808 */
  uStack_b8 = param_2;
  FUN_01759854(&local_98,&local_c0);
  local_c0 = &local_80;
  local_b0 = local_78;
                    /* try { // try from 017595a8 to 017595b3 has its CatchHandler @ 017597f0 */
  uStack_b8 = param_4;
  FUN_01759854(&local_d8,&local_c0);
  uVar10 = lStack_88 * local_90;
  if (uVar10 == 0) {
    dVar19 = 0.0;
  }
  else {
    uVar11 = uVar10;
    uVar12 = uVar10;
    if ((long)uVar10 < 0) {
      uVar11 = uVar10 + 1;
      uVar12 = uVar10 + 3;
    }
    if (uVar10 + 1 < 3) {
      dVar19 = *local_98 * *local_98;
    }
    else {
      uVar11 = uVar11 & 0xfffffffffffffffe;
      dVar19 = *local_98 * *local_98;
      dVar20 = local_98[1] * local_98[1];
      if (3 < (long)uVar10) {
        uVar12 = uVar12 & 0xfffffffffffffffc;
        dVar15 = local_98[2] * local_98[2];
        dVar16 = local_98[3] * local_98[3];
        if (7 < (long)uVar10) {
          pdVar8 = local_98 + 6;
          lVar13 = 4;
          do {
            pdVar1 = pdVar8 + -2;
            pdVar3 = pdVar8 + -1;
            pdVar4 = pdVar8 + 1;
            dVar17 = *pdVar8;
            lVar13 = lVar13 + 4;
            pdVar8 = pdVar8 + 4;
            dVar19 = dVar19 + *pdVar1 * *pdVar1;
            dVar20 = dVar20 + *pdVar3 * *pdVar3;
            dVar15 = dVar15 + dVar17 * dVar17;
            dVar16 = dVar16 + *pdVar4 * *pdVar4;
          } while (lVar13 < (long)uVar12);
        }
        dVar19 = dVar15 + dVar19;
        dVar20 = dVar16 + dVar20;
        if ((long)uVar12 < (long)uVar11) {
          dVar16 = (local_98 + uVar12)[1];
          dVar15 = local_98[uVar12];
          dVar19 = dVar19 + dVar15 * dVar15;
          dVar20 = dVar20 + dVar16 * dVar16;
        }
      }
      dVar19 = dVar19 + dVar20;
      if ((long)uVar11 < (long)uVar10) {
        lVar13 = lStack_88 * local_90 - uVar11;
        pdVar8 = local_98 + uVar11;
        do {
          lVar13 = lVar13 + -1;
          dVar19 = dVar19 + *pdVar8 * *pdVar8;
          pdVar8 = pdVar8 + 1;
        } while (lVar13 != 0);
      }
    }
  }
  uVar10 = lStack_c8 * local_d0;
  if (uVar10 == 0) {
    dVar20 = 0.0;
    if (local_d8 == (double *)0x0) goto joined_r0x017596c4;
  }
  else {
    uVar11 = uVar10;
    uVar12 = uVar10;
    if ((long)uVar10 < 0) {
      uVar11 = uVar10 + 1;
      uVar12 = uVar10 + 3;
    }
    if (uVar10 + 1 < 3) {
      dVar20 = *local_d8 * *local_d8;
    }
    else {
      uVar11 = uVar11 & 0xfffffffffffffffe;
      dVar20 = *local_d8 * *local_d8;
      dVar15 = local_d8[1] * local_d8[1];
      if (3 < (long)uVar10) {
        uVar12 = uVar12 & 0xfffffffffffffffc;
        dVar16 = local_d8[2] * local_d8[2];
        dVar17 = local_d8[3] * local_d8[3];
        if (7 < (long)uVar10) {
          pdVar8 = local_d8 + 6;
          lVar13 = 4;
          do {
            pdVar1 = pdVar8 + -2;
            pdVar3 = pdVar8 + -1;
            pdVar4 = pdVar8 + 1;
            dVar18 = *pdVar8;
            lVar13 = lVar13 + 4;
            pdVar8 = pdVar8 + 4;
            dVar20 = dVar20 + *pdVar1 * *pdVar1;
            dVar15 = dVar15 + *pdVar3 * *pdVar3;
            dVar16 = dVar16 + dVar18 * dVar18;
            dVar17 = dVar17 + *pdVar4 * *pdVar4;
          } while (lVar13 < (long)uVar12);
        }
        dVar20 = dVar16 + dVar20;
        dVar15 = dVar17 + dVar15;
        if ((long)uVar12 < (long)uVar11) {
          dVar17 = (local_d8 + uVar12)[1];
          dVar16 = local_d8[uVar12];
          dVar20 = dVar20 + dVar16 * dVar16;
          dVar15 = dVar15 + dVar17 * dVar17;
        }
      }
      dVar20 = dVar20 + dVar15;
      if ((long)uVar11 < (long)uVar10) {
        lVar13 = lStack_c8 * local_d0 - uVar11;
        pdVar8 = local_d8 + uVar11;
        do {
          lVar13 = lVar13 + -1;
          dVar20 = dVar20 + *pdVar8 * *pdVar8;
          pdVar8 = pdVar8 + 1;
        } while (lVar13 != 0);
      }
    }
  }
  free((void *)local_d8[-1]);
joined_r0x017596c4:
  if (local_98 != (double *)0x0) {
    free((void *)local_98[-1]);
  }
  if (local_80 != 0) {
    free(*(void **)(local_80 + -8));
  }
  if (local_68 != 0) {
    free(*(void **)(local_68 + -8));
  }
  auVar14._0_8_ = (SQRT(dVar20) / (double)local_d0) / (SQRT(dVar19) / (double)local_90);
  auVar14._8_8_ = 0;
  return auVar14;
}


// ==== 01759854  FUN_01759854  size=356

void FUN_01759854(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = param_2[2];
  if (0x2aaaaaaaaaaaaaaa < lVar4) {
    uVar3 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 01759978 to 0175998f has its CatchHandler @ 017599b8 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
                    /* try { // try from 01759888 to 017598df has its CatchHandler @ 017599b8 */
  FUN_00c7f028(param_1,lVar4 * 3,lVar4,3);
  lVar1 = param_2[1];
  lVar5 = param_2[2];
  lVar4 = *(long *)*param_2;
  lVar2 = ((long *)*param_2)[1];
  if ((param_1[1] == lVar5) && (param_1[2] == 3)) {
    lVar7 = 3;
  }
  else {
    if (0x2aaaaaaaaaaaaaaa < lVar5) {
      uVar3 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 017599a0 to 017599b7 has its CatchHandler @ 017599b8 */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    FUN_00c7f028(param_1,lVar5 * 3,lVar5,3);
    lVar7 = param_1[2];
    if (lVar7 < 1) {
      return;
    }
    lVar5 = param_1[1];
  }
  if (0 < lVar5) {
    lVar8 = *param_1;
    lVar6 = 0;
    lVar9 = lVar5 * 8;
    do {
      if (0 < lVar5) {
        lVar7 = 0;
        do {
          lVar5 = lVar7 * 8;
          lVar7 = lVar7 + 1;
          *(double *)(lVar8 + lVar5) = *(double *)(lVar4 + lVar5) - *(double *)(lVar1 + lVar6 * 8);
          lVar5 = param_1[1];
        } while (lVar7 < lVar5);
        lVar7 = param_1[2];
      }
      lVar6 = lVar6 + 1;
      lVar4 = lVar4 + lVar2 * 8;
      lVar8 = lVar8 + lVar9;
    } while (lVar6 < lVar7);
  }
  return;
}


// ==== 0176398c  FUN_0176398c  size=1624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0176398c(double *param_1,double *param_2,double *param_3,double *param_4,double *param_5,
                 double *param_6,double *param_7,uint param_8)

{
  bool bVar1;
  undefined *puVar2;
  long lVar3;
  undefined4 uVar4;
  int iVar5;
  long lVar6;
  bool bVar7;
  byte bVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  double dVar14;
  double dVar15;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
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
  double dVar33;
  double dVar34;
  
  puVar2 = PTR_PTR_019a9050;
  dVar26 = *param_7;
  auVar16._0_8_ = ABS(*param_4 - *param_1);
  auVar16._8_8_ = ABS(param_4[1] - param_1[1]);
  auVar16 = NEON_fmaxp(auVar16,auVar16,8);
  param_8 = param_8 ^ 1;
  if (((dVar26 < auVar16._0_8_) && ((param_8 & 1) == 0)) && ((PTR_PTR_019a9050[0x10] & 0xe) != 0)) {
    if (((DAT_01a50490 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_01a50490), iVar5 != 0)) {
      DAT_01a504c0 = 0;
      DAT_01a504b8 = DAT_00416530._8_8_;
      DAT_01a504b0 = (long)DAT_00416530;
      FUN_01921464(&DAT_01a50490);
    }
    lVar6 = FUN_018f5418();
    lVar3 = DAT_01a504b0;
    if ((lVar6 < DAT_01a504b0) ||
       (lVar6 = FUN_0192a4f0(DAT_01a504b0,DAT_01a504b8 + lVar6), lVar6 != lVar3)) {
      FUN_0192a790(1,&DAT_01a504c0);
    }
    else {
      uVar4 = FUN_0192a640(0,&DAT_01a504c0);
      auVar10._0_8_ = *param_7;
      auVar10._8_8_ = 0;
      auVar17._0_8_ = param_1[1];
      auVar17._8_8_ = 0;
      FUN_01763fe4(auVar10,*param_1,auVar17,*param_4,param_4[1],PTR_PTR_019a9050,2,
                   "{}Focal length difference exceeds limits ({:.2f}) new:({:.2f},{:.2f}) ref:({:.2f},{:.2f})"
                   ,0x59,uVar4);
    }
  }
  auVar9._0_8_ = ABS(*param_5 - *param_2);
  auVar9._8_8_ = ABS(param_5[1] - param_2[1]);
  auVar10 = NEON_fmaxp(auVar9,auVar9,8);
  bVar7 = auVar10._0_8_ <= param_7[1];
  if (bVar7 || (param_8 & 1) != 0) {
    bVar7 = auVar16._0_8_ <= dVar26 && bVar7;
  }
  else {
    if ((puVar2[0x10] & 0xe) != 0) {
      if (((DAT_01a50498 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_01a50498), iVar5 != 0)) {
        DAT_01a504e0 = 0;
        DAT_01a504d8 = DAT_00416530._8_8_;
        DAT_01a504d0 = (long)DAT_00416530;
        FUN_01921464(&DAT_01a50498);
      }
      lVar6 = FUN_018f5418();
      lVar3 = DAT_01a504d0;
      if ((lVar6 < DAT_01a504d0) ||
         (lVar6 = FUN_0192a4f0(DAT_01a504d0,DAT_01a504d8 + lVar6), lVar6 != lVar3)) {
        FUN_0192a790(1,&DAT_01a504e0);
      }
      else {
        uVar4 = FUN_0192a640(0,&DAT_01a504e0);
        auVar11._0_8_ = param_7[1];
        auVar11._8_8_ = 0;
        auVar18._0_8_ = param_2[1];
        auVar18._8_8_ = 0;
        FUN_01763fe4(auVar11,*param_2,auVar18,*param_5,param_5[1],PTR_PTR_019a9050,2,
                     "{}Principal point in x difference exceeds limits ({:.2f}) new:({:.2f},{:.2f}) ref:({:.2f},{:.2f})"
                     ,0x61,uVar4);
      }
    }
    bVar7 = false;
  }
  dVar14 = param_3[1];
  dVar26 = *param_3;
  dVar19 = param_3[6];
  dVar28 = -param_3[2];
  dVar29 = param_3[3];
  dVar21 = SQRT(dVar28 * dVar28 + dVar26 * dVar26 + dVar29 * dVar29 + dVar14 * dVar14);
  dVar30 = -dVar26 / dVar21;
  dVar31 = -dVar14 / dVar21;
  dVar28 = dVar28 / dVar21;
  dVar29 = dVar29 / dVar21;
  dVar20 = param_6[2];
  dVar15 = param_6[3];
  dVar33 = dVar19 * dVar30 - param_3[4] * dVar28;
  dVar32 = param_3[5] * dVar28 - dVar19 * dVar31;
  dVar26 = *param_6;
  dVar14 = param_6[1];
  dVar34 = param_3[4] * dVar31 - param_3[5] * dVar30;
  dVar32 = dVar32 + dVar32;
  dVar33 = dVar33 + dVar33;
  dVar34 = dVar34 + dVar34;
  dVar21 = ((dVar15 * dVar29 - dVar26 * dVar30) - dVar14 * dVar31) - dVar20 * dVar28;
  dVar27 = (dVar15 * dVar31 + dVar14 * dVar29 + dVar20 * dVar30) - dVar26 * dVar28;
  dVar24 = -param_3[4] + dVar32 * dVar29 + (dVar34 * dVar31 - dVar28 * dVar33);
  dVar25 = -param_3[5] + dVar33 * dVar29 + (dVar28 * dVar32 - dVar34 * dVar30);
  dVar22 = (dVar15 * dVar30 + dVar26 * dVar29 + dVar14 * dVar28) - dVar20 * dVar31;
  dVar23 = (dVar15 * dVar28 + dVar20 * dVar29 + dVar26 * dVar31) - dVar14 * dVar30;
  dVar28 = (dVar34 * dVar29 - dVar19) + (dVar30 * dVar33 - dVar31 * dVar32);
  dVar29 = dVar14 * dVar28 - dVar20 * dVar25;
  dVar30 = dVar20 * dVar24 - dVar28 * dVar26;
  dVar31 = dVar26 * dVar25 - dVar14 * dVar24;
  dVar31 = dVar31 + dVar31;
  dVar29 = dVar29 + dVar29;
  dVar30 = dVar30 + dVar30;
  dVar19 = param_6[4] + dVar24 + dVar29 * dVar15 + (dVar14 * dVar31 - dVar20 * dVar30);
  dVar20 = param_6[5] + dVar25 + dVar30 * dVar15 + (dVar20 * dVar29 - dVar31 * dVar26);
  dVar26 = param_6[6] + dVar28 + dVar31 * dVar15 + (dVar26 * dVar30 - dVar14 * dVar29);
  dVar14 = dVar19 * dVar19 + dVar20 * dVar20 + dVar26 * dVar26;
  dVar26 = SQRT(dVar23 * dVar23 + dVar22 * dVar22 + dVar21 * dVar21 + dVar27 * dVar27);
  bVar1 = dVar14 <= param_7[3] * param_7[3];
  dVar21 = dVar21 / dVar26;
  if (bVar1 || (param_8 & 1) != 0) {
    bVar8 = bVar7 & bVar1;
  }
  else {
    if ((puVar2[0x10] & 0xe) != 0) {
      if (((DAT_01a504a0 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_01a504a0), iVar5 != 0)) {
        DAT_01a50500 = 0;
        DAT_01a504f8 = DAT_00416530._8_8_;
        DAT_01a504f0 = (long)DAT_00416530;
        FUN_01921464(&DAT_01a504a0);
      }
      lVar6 = FUN_018f5418();
      lVar3 = DAT_01a504f0;
      if ((lVar6 < DAT_01a504f0) ||
         (lVar6 = FUN_0192a4f0(DAT_01a504f0,DAT_01a504f8 + lVar6), lVar6 != lVar3)) {
        FUN_0192a790(1,&DAT_01a50500);
      }
      else {
        uVar4 = FUN_0192a640(0,&DAT_01a50500);
        auVar12._0_8_ = param_7[3] * 1000.0;
        auVar12._8_8_ = 0;
        FUN_0172edf0(auVar12,SQRT(dVar14) * 1000.0,PTR_PTR_019a9050,2,
                     "{}Camera extrinsics translation difference exceeds limits ({:.2f}mm) difference: {:.2f}mm"
                     ,0x59,uVar4);
      }
    }
    bVar8 = 0;
  }
  dVar26 = (dVar23 / dVar26) * (dVar23 / dVar26) +
           (dVar22 / dVar26) * (dVar22 / dVar26) + (dVar27 / dVar26) * (dVar27 / dVar26);
  if (DAT_004188a8 <= dVar26) {
    dVar26 = SQRT(dVar26);
    if (DAT_00418830 <= ABS(dVar21)) {
      dVar14 = atan(dVar26 / dVar21);
      dVar14 = dVar14 + dVar14;
    }
    else {
      dVar14 = DAT_00418458;
      if (0.0 < dVar21) {
        dVar14 = DAT_00417e90;
      }
    }
    dVar21 = dVar26 * (dVar14 / dVar26);
  }
  else {
    dVar21 = (dVar26 + dVar26) / dVar21;
  }
  dVar21 = ABS(dVar21);
  if (dVar21 <= param_7[2] || (param_8 & 1) != 0) {
    bVar8 = bVar8 & dVar21 <= param_7[2];
  }
  else {
    if ((puVar2[0x10] & 0xe) != 0) {
      if (((DAT_01a504a8 & 1) == 0) && (iVar5 = FUN_0192134c(&DAT_01a504a8), iVar5 != 0)) {
        DAT_01a50520 = 0;
        DAT_01a50518 = DAT_00416530._8_8_;
        DAT_01a50510 = (long)DAT_00416530;
        FUN_01921464(&DAT_01a504a8);
      }
      lVar6 = FUN_018f5418();
      lVar3 = DAT_01a50510;
      if ((lVar6 < DAT_01a50510) ||
         (lVar6 = FUN_0192a4f0(DAT_01a50510,DAT_01a50518 + lVar6), lVar6 != lVar3)) {
        FUN_0192a790(1,&DAT_01a50520);
      }
      else {
        uVar4 = FUN_0192a640(0,&DAT_01a50520);
        auVar13._0_8_ = param_7[2];
        auVar13._8_8_ = 0;
        FUN_0172edf0(auVar13,dVar21,PTR_PTR_019a9050,2,
                     "{}Camera extrinsics rotation difference exceeds limits ({:.2f}rad) difference: {:.2f}rad"
                     ,0x58,uVar4);
      }
    }
    bVar8 = 0;
  }
  return bVar8;
}


// ==== 01763fe4  FUN_01763fe4  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01763fe4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 *param_6,undefined4 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_178;
  undefined8 *puStack_170;
  undefined *local_168;
  undefined8 local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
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
  puStack_170 = &local_178;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  local_168 = PTR_FUN_01997438;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_158 = 0;
  local_148 = 0;
  local_138 = 0;
  local_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 01764084 to 017640b3 has its CatchHandler @ 017640f8 */
  local_178 = param_10;
  local_160 = param_1;
  local_150 = param_2;
  local_140 = param_3;
  local_130 = param_4;
  local_120 = param_5;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_8,param_9,0xaaaaaf,&puStack_170,0);
  thunk_FUN_01849690(param_7,*param_6,param_6[1],local_e0,local_d8);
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


// ==== 01765498  FUN_01765498  size=280

void FUN_01765498(long param_1,undefined8 param_2,long param_3,undefined8 *param_4)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  long lVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *local_48;
  undefined8 *local_40;
  undefined8 *local_38;
  
  lVar7 = param_3 * 8;
  local_48 = (undefined8 *)0x0;
  local_40 = (undefined8 *)0x0;
  local_38 = (undefined8 *)0x0;
  if (lVar7 != 0) {
    if (lVar7 < 0) {
                    /* try { // try from 017655a8 to 017655af has its CatchHandler @ 017655b4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_48);
    }
                    /* try { // try from 017654cc to 017654d3 has its CatchHandler @ 017655b4 */
    local_48 = (undefined8 *)FUN_0068b3fc(lVar7);
    local_38 = local_48 + ((param_3 << 3) >> 3);
    local_40 = local_48;
    if (param_3 != 0) {
      puVar3 = param_4;
      if ((0x17 < lVar7 - 8U) &&
         ((param_4 + param_3 <= local_48 || (local_48 + param_3 <= param_4)))) {
        uVar1 = (lVar7 - 8U >> 3) + 1;
        uVar5 = uVar1 & 0x3ffffffffffffffc;
        puVar3 = local_48 + 2;
        local_40 = local_48 + uVar5;
        puVar2 = param_4 + 2;
        uVar6 = uVar5;
        do {
          puVar4 = puVar2 + -1;
          uVar8 = puVar2[-2];
          uVar10 = puVar2[1];
          uVar9 = *puVar2;
          uVar6 = uVar6 - 4;
          puVar2 = puVar2 + 4;
          puVar3[-1] = *puVar4;
          puVar3[-2] = uVar8;
          puVar3[1] = uVar10;
          *puVar3 = uVar9;
          puVar3 = puVar3 + 4;
        } while (uVar6 != 0);
        puVar3 = param_4 + uVar5;
        if (uVar1 == uVar5) goto LAB_01765528;
      }
      puVar2 = local_40;
      do {
        puVar4 = puVar3 + 1;
        local_40 = puVar2 + 1;
        *puVar2 = *puVar3;
        puVar2 = local_40;
        puVar3 = puVar4;
      } while (param_4 + param_3 != puVar4);
    }
  }
LAB_01765528:
                    /* try { // try from 0176552c to 0176553b has its CatchHandler @ 017655b0 */
  FUN_00caf1ac(param_1 + 0xa8,param_2,param_2,&local_48);
  if (local_48 != (undefined8 *)0x0) {
    local_40 = local_48;
    free(local_48);
  }
  return;
}


// ==== 017655d4  FUN_017655d4  size=896

undefined1  [16] FUN_017655d4(long *param_1,byte *param_2,long *param_3,undefined4 *param_4)

{
  size_t sVar1;
  byte *pbVar2;
  undefined4 uVar3;
  byte bVar4;
  ulong uVar5;
  size_t __n;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  long *plVar9;
  undefined8 *puVar10;
  ulong uVar11;
  long lVar12;
  void *pvVar13;
  long *plVar14;
  ulong uVar15;
  ulong unaff_x27;
  undefined2 uVar16;
  long lVar17;
  undefined1 auVar18 [16];
  undefined1 auStack_58 [8];
  
  uVar15 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar15 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 01765614 to 0176561b has its CatchHandler @ 01765978 */
  uVar7 = FUN_01914734(auStack_58,pbVar2,uVar15);
  uVar15 = param_1[1];
  if (uVar15 != 0) {
    uVar8 = CONCAT17(POPCOUNT((char)(uVar15 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar15 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar15 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar15 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar15 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar15 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar15 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar15))))
                                               ))));
    uVar16 = NEON_uaddlv(uVar8,1);
    uVar11 = CONCAT62((int6)((ulong)uVar8 >> 0x10),uVar16) & 0xffffffff;
    if (uVar11 < 2) {
      unaff_x27 = uVar15 - 1 & uVar7;
    }
    else {
      unaff_x27 = uVar7;
      if (uVar15 <= uVar7) {
        uVar5 = 0;
        if (uVar15 != 0) {
          uVar5 = uVar7 / uVar15;
        }
        unaff_x27 = uVar7 - uVar5 * uVar15;
      }
    }
    puVar10 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar10 != (undefined8 *)0x0) && (plVar14 = (long *)*puVar10, plVar14 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar11 < 2) {
        do {
          if ((plVar14[1] != uVar7) && ((plVar14[1] & uVar15 - 1) != unaff_x27)) break;
          bVar4 = *(byte *)(plVar14 + 2);
          sVar1 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar14[3];
          }
          if (sVar1 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_017657d4;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_017657d4;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar2,__n), iVar6 == 0))
            goto LAB_017657d4;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
      else {
        do {
          uVar11 = plVar14[1];
          if (uVar11 != uVar7) {
            if (uVar15 <= uVar11) {
              uVar5 = 0;
              if (uVar15 != 0) {
                uVar5 = uVar11 / uVar15;
              }
              uVar11 = uVar11 - uVar5 * uVar15;
            }
            if (uVar11 != unaff_x27) break;
          }
          bVar4 = *(byte *)(plVar14 + 2);
          sVar1 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar1 = plVar14[3];
          }
          if (sVar1 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_017657d4;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar2[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_017657d4;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar2,__n), iVar6 == 0))
            goto LAB_017657d4;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
    }
  }
  plVar14 = (long *)FUN_0068b3fc(0x30);
  lVar17 = param_3[1];
  lVar12 = *param_3;
  plVar14[4] = param_3[2];
  plVar14[3] = lVar17;
  plVar14[2] = lVar12;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  uVar3 = *param_4;
  *plVar14 = 0;
  plVar14[1] = uVar7;
  *(undefined4 *)(plVar14 + 5) = uVar3;
  if ((uVar15 == 0) || (*(float *)(param_1 + 4) * (float)uVar15 < (float)(param_1[3] + 1))) {
    uVar15 = (ulong)(uVar15 < 3 || (uVar15 & uVar15 - 1) != 0) | uVar15 << 1;
    uVar11 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar11 <= uVar15) {
      uVar11 = uVar15;
    }
                    /* try { // try from 01765878 to 0176587f has its CatchHandler @ 01765954 */
    FUN_006e01a0(param_1,uVar11);
    uVar15 = param_1[1];
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x27 = uVar15 - 1 & uVar7;
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + unaff_x27 * 8);
      goto joined_r0x017658e8;
    }
    if (uVar7 < uVar15) {
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + uVar7 * 8);
      unaff_x27 = uVar7;
      goto joined_r0x017658e8;
    }
    uVar11 = 0;
    if (uVar15 != 0) {
      uVar11 = uVar7 / uVar15;
    }
    unaff_x27 = uVar7 - uVar11 * uVar15;
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x27 * 8);
    if (plVar9 == (long *)0x0) goto LAB_017658a0;
LAB_0176583c:
    *plVar14 = *plVar9;
LAB_01765920:
    *plVar9 = (long)plVar14;
  }
  else {
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x27 * 8);
joined_r0x017658e8:
    if (plVar9 != (long *)0x0) goto LAB_0176583c;
LAB_017658a0:
    plVar9 = param_1 + 2;
    *plVar14 = *plVar9;
    *plVar9 = (long)plVar14;
    *(long **)(lVar12 + unaff_x27 * 8) = plVar9;
    if (*plVar14 != 0) {
      uVar7 = *(ulong *)(*plVar14 + 8);
      if ((uVar15 & uVar15 - 1) == 0) {
        uVar7 = uVar7 & uVar15 - 1;
      }
      else if (uVar15 <= uVar7) {
        uVar11 = 0;
        if (uVar15 != 0) {
          uVar11 = uVar7 / uVar15;
        }
        uVar7 = uVar7 - uVar11 * uVar15;
      }
      plVar9 = (long *)(*param_1 + uVar7 * 8);
      goto LAB_01765920;
    }
  }
  uVar8 = 1;
  param_1[3] = param_1[3] + 1;
LAB_01765934:
  auVar18._8_8_ = uVar8;
  auVar18._0_8_ = plVar14;
  return auVar18;
LAB_017657d4:
  uVar8 = 0;
  goto LAB_01765934;
}


// ==== 0176597c  FUN_0176597c  size=896

undefined1  [16] FUN_0176597c(long *param_1,byte *param_2,long *param_3,long *param_4)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  undefined8 *puVar9;
  ulong uVar10;
  void *pvVar11;
  long *plVar12;
  ulong uVar13;
  ulong unaff_x27;
  undefined2 uVar14;
  long lVar15;
  long lVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_58 [8];
  
  uVar13 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar13 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 017659bc to 017659c3 has its CatchHandler @ 01765d20 */
  uVar6 = FUN_01914734(auStack_58,pbVar2,uVar13);
  uVar13 = param_1[1];
  if (uVar13 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar13 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar13 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar13 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar13 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar13 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar13 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar13 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar13))))
                                               ))));
    uVar14 = NEON_uaddlv(uVar7,1);
    uVar10 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar14) & 0xffffffff;
    if (uVar10 < 2) {
      unaff_x27 = uVar13 - 1 & uVar6;
    }
    else {
      unaff_x27 = uVar6;
      if (uVar13 <= uVar6) {
        uVar4 = 0;
        if (uVar13 != 0) {
          uVar4 = uVar6 / uVar13;
        }
        unaff_x27 = uVar6 - uVar4 * uVar13;
      }
    }
    puVar9 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar12 = (long *)*puVar9, plVar12 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar10 < 2) {
        do {
          if ((plVar12[1] != uVar6) && ((plVar12[1] & uVar13 - 1) != unaff_x27)) break;
          bVar3 = *(byte *)(plVar12 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar12[3];
          }
          if (sVar1 == __n) {
            pvVar11 = (void *)plVar12[4];
            if ((bVar3 & 1) == 0) {
              pvVar11 = (void *)((long)plVar12 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_01765b7c;
              uVar10 = 0;
              while (*(byte *)((long)plVar12 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_01765b7c;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar11,pbVar2,__n), iVar5 == 0))
            goto LAB_01765b7c;
          }
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar12[1];
          if (uVar10 != uVar6) {
            if (uVar13 <= uVar10) {
              uVar4 = 0;
              if (uVar13 != 0) {
                uVar4 = uVar10 / uVar13;
              }
              uVar10 = uVar10 - uVar4 * uVar13;
            }
            if (uVar10 != unaff_x27) break;
          }
          bVar3 = *(byte *)(plVar12 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar12[3];
          }
          if (sVar1 == __n) {
            pvVar11 = (void *)plVar12[4];
            if ((bVar3 & 1) == 0) {
              pvVar11 = (void *)((long)plVar12 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_01765b7c;
              uVar10 = 0;
              while (*(byte *)((long)plVar12 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_01765b7c;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar11,pbVar2,__n), iVar5 == 0))
            goto LAB_01765b7c;
          }
          plVar12 = (long *)*plVar12;
        } while (plVar12 != (long *)0x0);
      }
    }
  }
  plVar12 = (long *)FUN_0068b3fc(0x30);
  lVar16 = param_3[1];
  lVar15 = *param_3;
  plVar12[4] = param_3[2];
  plVar12[3] = lVar16;
  plVar12[2] = lVar15;
  *param_3 = 0;
  param_3[1] = 0;
  param_3[2] = 0;
  lVar15 = *param_4;
  *plVar12 = 0;
  plVar12[1] = uVar6;
  plVar12[5] = lVar15;
  if ((uVar13 == 0) || (*(float *)(param_1 + 4) * (float)uVar13 < (float)(param_1[3] + 1))) {
    uVar13 = (ulong)(uVar13 < 3 || (uVar13 & uVar13 - 1) != 0) | uVar13 << 1;
    uVar10 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar10 <= uVar13) {
      uVar10 = uVar13;
    }
                    /* try { // try from 01765c20 to 01765c27 has its CatchHandler @ 01765cfc */
    FUN_006e01a0(param_1,uVar10);
    uVar13 = param_1[1];
    if ((uVar13 & uVar13 - 1) == 0) {
      unaff_x27 = uVar13 - 1 & uVar6;
      lVar15 = *param_1;
      plVar8 = *(long **)(lVar15 + unaff_x27 * 8);
      goto joined_r0x01765c90;
    }
    if (uVar6 < uVar13) {
      lVar15 = *param_1;
      plVar8 = *(long **)(lVar15 + uVar6 * 8);
      unaff_x27 = uVar6;
      goto joined_r0x01765c90;
    }
    uVar10 = 0;
    if (uVar13 != 0) {
      uVar10 = uVar6 / uVar13;
    }
    unaff_x27 = uVar6 - uVar10 * uVar13;
    lVar15 = *param_1;
    plVar8 = *(long **)(lVar15 + unaff_x27 * 8);
    if (plVar8 == (long *)0x0) goto LAB_01765c48;
LAB_01765be4:
    *plVar12 = *plVar8;
LAB_01765cc8:
    *plVar8 = (long)plVar12;
  }
  else {
    lVar15 = *param_1;
    plVar8 = *(long **)(lVar15 + unaff_x27 * 8);
joined_r0x01765c90:
    if (plVar8 != (long *)0x0) goto LAB_01765be4;
LAB_01765c48:
    plVar8 = param_1 + 2;
    *plVar12 = *plVar8;
    *plVar8 = (long)plVar12;
    *(long **)(lVar15 + unaff_x27 * 8) = plVar8;
    if (*plVar12 != 0) {
      uVar6 = *(ulong *)(*plVar12 + 8);
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar6 = uVar6 & uVar13 - 1;
      }
      else if (uVar13 <= uVar6) {
        uVar10 = 0;
        if (uVar13 != 0) {
          uVar10 = uVar6 / uVar13;
        }
        uVar6 = uVar6 - uVar10 * uVar13;
      }
      plVar8 = (long *)(*param_1 + uVar6 * 8);
      goto LAB_01765cc8;
    }
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
LAB_01765cdc:
  auVar17._8_8_ = uVar7;
  auVar17._0_8_ = plVar12;
  return auVar17;
LAB_01765b7c:
  uVar7 = 0;
  goto LAB_01765cdc;
}


// ==== 01765d64  FUN_01765d64  size=12

undefined * FUN_01765d64(void)

{
  return &DAT_004e9434;
}


// ==== 01765fbc  FUN_01765fbc  size=44

void FUN_01765fbc(undefined8 *param_1)

{
  param_1[0xb] = 0;
  *param_1 = 1;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  *(undefined1 *)(param_1 + 0xc) = 1;
  return;
}


// ==== 01765fe8  FUN_01765fe8  size=144

long FUN_01765fe8(long *param_1)

{
  long lVar1;
  long *local_30;
  char local_28;
  
  local_30 = param_1 + 1;
  local_28 = '\x01';
  FUN_01910b30();
  if ((char)param_1[0xc] == '\0') {
    lVar1 = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0xc) = 0;
    lVar1 = FUN_0192a850(0xffffffffffffffff,param_1);
    if (*param_1 != 0) {
      do {
        FUN_018f5490(param_1 + 6,&local_30);
      } while (*param_1 != 0);
    }
    lVar1 = lVar1 + -1;
    if (local_28 == '\0') {
      return lVar1;
    }
  }
  FUN_01910b6c(local_30);
  return lVar1;
}


// ==== 017660a4  FUN_017660a4  size=192

void FUN_017660a4(undefined8 *param_1,ulong param_2)

{
  void *__ptr;
  long *plVar1;
  long *plVar2;
  long *local_40;
  char local_38;
  
  plVar1 = (long *)*param_1;
  if (plVar1 == (long *)0x0) {
    return;
  }
  plVar2 = plVar1 + 1;
  local_38 = '\x01';
  local_40 = plVar2;
  FUN_01910b30(plVar2);
  if ((char)plVar1[0xc] != '\0') {
    *(undefined1 *)(plVar1 + 0xc) = 0;
    FUN_0192a850(0xffffffffffffffff,plVar1);
    if (*plVar1 != 0) {
      do {
        FUN_018f5490(plVar1 + 6,&local_40);
      } while (*plVar1 != 0);
    }
    plVar2 = local_40;
    if (local_38 == '\0') goto LAB_01766128;
  }
  FUN_01910b6c(plVar2);
LAB_01766128:
  if ((param_2 & 1) != 0) {
    __ptr = (void *)*param_1;
    *param_1 = 0;
    if (__ptr != (void *)0x0) {
      FUN_018f5564((long)__ptr + 0x30);
      FUN_01910d74((long)__ptr + 8);
      free(__ptr);
    }
  }
  return;
}


// ==== 017661a8  FUN_017661a8  size=172

undefined * FUN_017661a8(void)

{
  int iVar1;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_30;
  void *pvStack_28;
  undefined8 local_20;
  
  if (((DAT_01a50608 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a50608), iVar1 != 0)) {
                    /* try { // try from 017661e4 to 017661eb has its CatchHandler @ 01766280 */
    FUN_01766298(&local_50);
    local_20 = local_40;
    pvStack_28 = pvStack_48;
    local_30 = local_50;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
                    /* try { // try from 01766204 to 01766223 has its CatchHandler @ 01766254 */
    FUN_00b25a14(&DAT_01a50620,"EventUuid",0x18,0,&local_30);
    if (local_30 != (void *)0x0) {
      pvStack_28 = local_30;
      free(local_30);
    }
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_01921464(&DAT_01a50608);
  }
  return &DAT_01a50620;
}


// ==== 017663b4  FUN_017663b4  size=172

undefined * FUN_017663b4(void)

{
  int iVar1;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_30;
  void *pvStack_28;
  undefined8 local_20;
  
  if (((DAT_01a50610 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a50610), iVar1 != 0)) {
                    /* try { // try from 017663f0 to 017663f7 has its CatchHandler @ 0176648c */
    FUN_01766298(&local_50);
    local_20 = local_40;
    pvStack_28 = pvStack_48;
    local_30 = local_50;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
                    /* try { // try from 01766410 to 0176642f has its CatchHandler @ 01766460 */
    FUN_00b25a14(&DAT_01a50680,"AnchorUuid",0x18,0,&local_30);
    if (local_30 != (void *)0x0) {
      pvStack_28 = local_30;
      free(local_30);
    }
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_01921464(&DAT_01a50610);
  }
  return &DAT_01a50680;
}


// ==== 017664a4  FUN_017664a4  size=76

void FUN_017664a4(undefined8 *param_1,void *param_2)

{
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 017664bc to 017664c7 has its CatchHandler @ 017664f0 */
  FUN_0075a96c(param_1,0x10);
  __n = param_1[1] - (long)*param_1;
  if (__n != 0) {
    memmove((void *)*param_1,param_2,__n);
    return;
  }
  return;
}


// ==== 01766510  FUN_01766510  size=128

undefined1  [16] FUN_01766510(long *param_1)

{
  undefined1 (*pauVar1) [16];
  int iVar2;
  char *local_30;
  undefined8 uStack_28;
  char *local_20;
  long lStack_18;
  
  pauVar1 = (undefined1 (*) [16])*param_1;
  if (pauVar1 == (undefined1 (*) [16])param_1[1]) {
    return ZEXT816(0);
  }
  iVar2 = (int)(undefined1 (*) [16])param_1[1] - (int)pauVar1;
  if (iVar2 == 0x10) {
    return *pauVar1;
  }
  lStack_18 = (long)iVar2;
  local_30 = "out.kStaticSize";
  uStack_28 = 0x10;
  local_20 = "static_cast<int>(in.value.size())";
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("out.kStaticSize == static_cast<int>(in.value.size())",&local_30,&DAT_0040e0d9,0);
}


// ==== 01766590  FUN_01766590  size=76

void FUN_01766590(undefined8 *param_1,void *param_2)

{
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
                    /* try { // try from 017665a8 to 017665b3 has its CatchHandler @ 017665dc */
  FUN_0075a96c(param_1,0x10);
  __n = param_1[1] - (long)*param_1;
  if (__n != 0) {
    memmove((void *)*param_1,param_2,__n);
    return;
  }
  return;
}


// ==== 017665fc  FUN_017665fc  size=200

void FUN_017665fc(undefined8 *param_1,undefined8 *param_2)

{
  void *__src;
  undefined8 *puVar1;
  void *pvVar2;
  void *local_48;
  void *local_40;
  undefined8 local_38;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  pvVar2 = (void *)param_2[1];
  for (__src = (void *)*param_2; __src != pvVar2; __src = (void *)((long)__src + 0x10)) {
    local_48 = (void *)0x0;
    local_40 = (void *)0x0;
    local_38 = 0;
                    /* try { // try from 01766664 to 0176666f has its CatchHandler @ 017666c8 */
    FUN_0075a96c(&local_48,0x10);
    if ((long)local_40 - (long)local_48 != 0) {
      memmove(local_48,__src,(long)local_40 - (long)local_48);
    }
    puVar1 = (undefined8 *)param_1[1];
    if (puVar1 < (undefined8 *)param_1[2]) {
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      *puVar1 = local_48;
      puVar1[1] = local_40;
      puVar1[2] = local_38;
      param_1[1] = puVar1 + 3;
    }
    else {
                    /* try { // try from 01766690 to 0176669b has its CatchHandler @ 017666c4 */
      FUN_006c16f4(param_1,&local_48);
      if (local_48 != (void *)0x0) {
        local_40 = local_48;
        free(local_48);
      }
    }
  }
  return;
}


// ==== 01766744  FUN_01766744  size=228

void FUN_01766744(undefined8 *param_1,undefined8 *param_2)

{
  long *plVar1;
  long *plVar2;
  undefined8 *puVar3;
  int iVar4;
  undefined8 local_50;
  undefined8 uStack_48;
  char *local_40;
  undefined8 uStack_38;
  char *local_30;
  long lStack_28;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  plVar1 = (long *)*param_2;
  plVar2 = (long *)param_2[1];
  do {
    if (plVar1 == plVar2) {
      return;
    }
    puVar3 = (undefined8 *)*plVar1;
    if (puVar3 == (undefined8 *)plVar1[1]) {
      puVar3 = (undefined8 *)param_1[1];
      uStack_48 = 0;
      local_50 = 0;
      if (puVar3 < (undefined8 *)param_1[2]) goto LAB_0176676c;
LAB_017667cc:
                    /* try { // try from 017667cc to 017667d7 has its CatchHandler @ 01766828 */
      FUN_00732258(param_1,&local_50);
    }
    else {
      iVar4 = (int)(undefined8 *)plVar1[1] - (int)puVar3;
      if (iVar4 != 0x10) {
        lStack_28 = (long)iVar4;
        local_40 = "out.kStaticSize";
        uStack_38 = 0x10;
        local_30 = "static_cast<int>(in.value.size())";
                    /* try { // try from 0176680c to 01766827 has its CatchHandler @ 0176682c */
                    /* WARNING: Subroutine does not return */
        FUN_006ee780("out.kStaticSize == static_cast<int>(in.value.size())",&local_40,&DAT_0040e0d9,
                     0);
      }
      uStack_48 = puVar3[1];
      local_50 = *puVar3;
      puVar3 = (undefined8 *)param_1[1];
      if ((undefined8 *)param_1[2] <= puVar3) goto LAB_017667cc;
LAB_0176676c:
      puVar3[1] = uStack_48;
      *puVar3 = local_50;
      param_1[1] = puVar3 + 2;
    }
    plVar1 = plVar1 + 3;
  } while( true );
}


// ==== 01766848  FUN_01766848  size=172

undefined * FUN_01766848(void)

{
  int iVar1;
  void *local_50;
  void *pvStack_48;
  undefined8 local_40;
  void *local_30;
  void *pvStack_28;
  undefined8 local_20;
  
  if (((DAT_01a50618 & 1) == 0) && (iVar1 = FUN_0192134c(&DAT_01a50618), iVar1 != 0)) {
                    /* try { // try from 01766884 to 0176688b has its CatchHandler @ 01766920 */
    FUN_01766938(&local_50);
    local_20 = local_40;
    pvStack_28 = pvStack_48;
    local_30 = local_50;
    local_50 = (void *)0x0;
    pvStack_48 = (void *)0x0;
    local_40 = 0;
                    /* try { // try from 017668a4 to 017668c3 has its CatchHandler @ 017668f4 */
    FUN_00b25a14(&DAT_01a506e0,"AnchorPosef",0x1c,1,&local_30);
    if (local_30 != (void *)0x0) {
      pvStack_28 = local_30;
      free(local_30);
    }
    if (local_50 != (void *)0x0) {
      pvStack_48 = local_50;
      free(local_50);
    }
    FUN_01921464(&DAT_01a50618);
  }
  return &DAT_01a506e0;
}


// ==== 01766938  FUN_01766938  size=312

void FUN_01766938(undefined8 *param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined *puVar3;
  int iVar4;
  undefined8 *puVar5;
  
  puVar3 = PTR_DAT_019a90d0;
  if (((*PTR_DAT_019a90c8 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_019a90c8), puVar1 = PTR_DAT_01998f48, iVar4 != 0)) {
    *(char **)(puVar3 + 8) = "AnchorQuaternionf";
    *(undefined8 *)(puVar3 + 0x10) = 0x10;
    *(undefined4 *)(puVar3 + 0x18) = 0x197c9e8c;
    puVar3[0x1c] = 1;
    *(undefined **)puVar3 = puVar1 + 0x10;
    FUN_01921464(PTR_DAT_019a90c8);
  }
  puVar1 = PTR_DAT_019a90e0;
  if (((*PTR_DAT_019a90d8 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_019a90d8), puVar2 = PTR_DAT_01998f48, iVar4 != 0)) {
    *(char **)(puVar1 + 8) = "AnchorVector3f";
    *(undefined8 *)(puVar1 + 0x10) = 0xc;
    *(undefined4 *)(puVar1 + 0x18) = 0x9a88c62c;
    puVar1[0x1c] = 1;
    *(undefined **)puVar1 = puVar2 + 0x10;
    FUN_01921464(PTR_DAT_019a90d8);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  puVar5 = (undefined8 *)FUN_0068b3fc(0x40);
  puVar5[1] = 0;
  puVar5[2] = puVar3;
  param_1[1] = puVar5 + 8;
  param_1[2] = puVar5 + 8;
  *param_1 = puVar5;
  *(undefined4 *)(puVar5 + 3) = 0;
  *(undefined4 *)(puVar5 + 7) = 0;
  *puVar5 = "orientation";
  puVar5[4] = "position";
  puVar5[5] = 0x10;
  puVar5[6] = puVar1;
  return;
}


// ==== 01766a70  FUN_01766a70  size=28

void FUN_01766a70(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined4 uVar2;
  
  uVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar1;
  uVar2 = *(undefined4 *)(param_2 + 3);
  param_1[2] = param_2[2];
  *(undefined4 *)(param_1 + 3) = uVar2;
  return;
}


// ==== 01766a8c  FUN_01766a8c  size=56

void FUN_01766a8c(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  undefined4 uVar7;
  float fVar8;
  float fVar9;
  
  uVar7 = *(undefined4 *)(param_2 + 3);
  fVar2 = (float)*param_2;
  fVar8 = fVar2 * fVar2;
  fVar3 = (float)((ulong)*param_2 >> 0x20);
  fVar9 = fVar3 * fVar3;
  fVar4 = (float)param_2[1];
  fVar5 = (float)((ulong)param_2[1] >> 0x20);
  param_1[2] = param_2[2];
  auVar6._4_4_ = fVar9;
  auVar6._0_4_ = fVar8;
  auVar6._8_4_ = fVar4 * fVar4;
  auVar6._12_4_ = fVar5 * fVar5;
  auVar1._4_4_ = fVar9;
  auVar1._0_4_ = fVar8;
  auVar1._8_4_ = fVar4 * fVar4;
  auVar1._12_4_ = fVar5 * fVar5;
  auVar6 = NEON_ext(auVar6,auVar1,8,1);
  fVar8 = SQRT(fVar8 + fVar9 + auVar6._0_4_ + auVar6._4_4_);
  param_1[1] = CONCAT44(fVar5 / fVar8,fVar4 / fVar8);
  *param_1 = CONCAT44(fVar3 / fVar8,fVar2 / fVar8);
  *(undefined4 *)(param_1 + 3) = uVar7;
  return;
}


// ==== 01766ac4  FUN_01766ac4  size=388

void FUN_01766ac4(undefined8 *param_1,float *param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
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
  float local_5c;
  float local_58;
  float local_54;
  float local_18;
  float local_14;
  
  fVar13 = param_2[1];
  fVar12 = param_2[2];
  fVar11 = *param_2;
  fVar7 = fVar11 + fVar11 * (fVar13 + fVar13 * fVar12 * fVar12);
  local_14 = fVar11;
  fVar4 = fVar13;
  fVar5 = fVar12;
  if (0.0 < fVar7) {
    fVar7 = SQRT(fVar7);
    local_14 = fVar11 / fVar7;
    fVar4 = fVar13 / fVar7;
    fVar5 = fVar12 / fVar7;
  }
  fVar14 = param_3[1];
  fVar15 = param_3[2];
  fVar16 = *param_3;
  fVar10 = fVar16 + fVar16 * (fVar14 + fVar14 * fVar15 * fVar15);
  fVar7 = fVar14;
  fVar9 = fVar15;
  fVar8 = fVar16;
  if (0.0 < fVar10) {
    fVar10 = SQRT(fVar10);
    fVar8 = fVar16 / fVar10;
    fVar7 = fVar14 / fVar10;
    fVar9 = fVar15 / fVar10;
  }
  local_14 = local_14 + fVar8 * (fVar4 + fVar7 * fVar5 * fVar9);
  local_18 = -1.0;
  local_54 = 1.0;
  pfVar1 = &local_54;
  if (local_14 <= 1.0) {
    pfVar1 = &local_14;
  }
  pfVar2 = &local_18;
  if (-1.0 <= local_14) {
    pfVar2 = pfVar1;
  }
  fVar5 = acosf(*pfVar2);
  fVar9 = fVar12 * fVar16 - fVar11 * fVar15;
  fVar7 = fVar13 * fVar15 - fVar12 * fVar14;
  fVar11 = fVar11 * fVar14 - fVar13 * fVar16;
  fVar4 = fVar7 + fVar7 * (fVar11 + fVar11 * fVar9 * fVar9);
  if (0.0 < fVar4) {
    fVar4 = SQRT(fVar4);
    fVar7 = fVar7 / fVar4;
    fVar9 = fVar9 / fVar4;
    fVar11 = fVar11 / fVar4;
  }
  sincosf(fVar5 * 0.5,&local_58,&local_5c);
  fVar7 = local_58 * fVar7;
  fVar9 = local_58 * fVar9;
  local_58 = local_58 * fVar11;
  fVar5 = fVar7 * fVar7;
  fVar4 = fVar9 * fVar9;
  auVar6._4_4_ = fVar4;
  auVar6._0_4_ = fVar5;
  auVar6._8_4_ = local_58 * local_58;
  auVar6._12_4_ = local_5c * local_5c;
  auVar3._4_4_ = fVar4;
  auVar3._0_4_ = fVar5;
  auVar3._8_4_ = local_58 * local_58;
  auVar3._12_4_ = local_5c * local_5c;
  auVar6 = NEON_ext(auVar6,auVar3,8,1);
  fVar5 = SQRT(fVar5 + fVar4 + auVar6._0_4_ + auVar6._4_4_);
  param_1[1] = CONCAT44(local_5c / fVar5,local_58 / fVar5);
  *param_1 = CONCAT44(fVar9 / fVar5,fVar7 / fVar5);
  return;
}


// ==== 01766c48  FUN_01766c48  size=216

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01766c48(undefined8 *param_1,float *param_2)

{
  float *pfVar1;
  float *pfVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  undefined1 auVar6 [16];
  float fVar7;
  undefined8 uVar8;
  long lVar9;
  float fVar10;
  float fVar11;
  float local_c;
  float fStack_8;
  float local_4;
  
  fVar7 = param_2[2];
  fVar4 = *param_2;
  fVar5 = param_2[1];
  fVar10 = SQRT(fVar4 + fVar4 * (fVar5 + fVar5 * fVar7 * fVar7));
  local_4 = (fVar7 * 0.5) / fVar10 + 0.5;
  local_c = 1.0;
  fStack_8 = 0.0;
  pfVar1 = &local_c;
  if (local_4 <= 1.0) {
    pfVar1 = &local_4;
  }
  pfVar2 = &fStack_8;
  if (0.0 <= local_4) {
    pfVar2 = pfVar1;
  }
  if (*pfVar2 <= 1e-06) {
    fVar7 = 3.9999998;
    fVar10 = 0.0;
    uVar8 = _DAT_00410bf0;
    lVar9 = _UNK_00410bf8;
  }
  else {
    fVar11 = SQRT(*pfVar2);
    fVar7 = 0.5 / (fVar10 * fVar11);
    fVar5 = fVar7 * fVar5;
    fVar4 = fVar4 * -fVar7;
    fVar7 = fVar5 * fVar5;
    fVar10 = fVar4 * fVar4;
    auVar6._4_4_ = fVar10;
    auVar6._0_4_ = fVar7;
    auVar6._8_4_ = 0;
    auVar6._12_4_ = fVar11 * fVar11;
    auVar3._4_4_ = fVar10;
    auVar3._0_4_ = fVar7;
    auVar3._8_4_ = 0;
    auVar3._12_4_ = fVar11 * fVar11;
    auVar6 = NEON_ext(auVar6,auVar3,8,1);
    fVar7 = fVar7 + fVar10;
    fVar10 = auVar6._0_4_ + auVar6._4_4_;
    uVar8 = CONCAT44(fVar4,fVar5);
    lVar9 = (ulong)(uint)fVar11 << 0x20;
  }
  fVar4 = SQRT(fVar7 + fVar10);
  param_1[1] = CONCAT44((float)((ulong)lVar9 >> 0x20) / fVar4,(float)lVar9 / fVar4);
  *param_1 = CONCAT44((float)((ulong)uVar8 >> 0x20) / fVar4,(float)uVar8 / fVar4);
  return;
}


// ==== 01766d20  FUN_01766d20  size=172

void FUN_01766d20(int *param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  void *__s;
  int *piVar3;
  size_t __n;
  ulong uVar4;
  
  iVar1 = (int)(((double)param_2 + 0.5) / (double)param_4);
  iVar2 = (int)(((double)param_3 + 0.5) / (double)param_4);
  piVar3 = param_1 + 4;
  piVar3[0] = 0;
  piVar3[1] = 0;
  *param_1 = iVar1;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[1] = iVar2;
  param_1[2] = param_4;
                    /* try { // try from 01766d70 to 01766d7b has its CatchHandler @ 01766dcc */
  FUN_00865250(piVar3,(long)(iVar1 * iVar2),0);
  uVar4 = *(ulong *)(param_1 + 6);
  if (uVar4 != 0) {
    __s = *(void **)(param_1 + 4);
    __n = (uVar4 >> 6) * 8;
    memset(__s,0,__n);
    if ((uVar4 & 0x3f) != 0) {
      *(ulong *)((long)__s + __n) =
           *(ulong *)((long)__s + __n) &
           (0xffffffffffffffffU >> (-(uVar4 & 0x3f) & 0x3f) ^ 0xffffffffffffffff);
    }
  }
  return;
}


// ==== 01766de8  FUN_01766de8  size=60

void FUN_01766de8(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  ulong uVar5;
  
  iVar1 = param_1[2];
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_3 / iVar1;
  }
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = param_2 / iVar1;
  }
  uVar4 = (ulong)(iVar3 + iVar2 * *param_1);
  uVar5 = uVar4 >> 3 & 0x1ffffffffffffff8;
  *(ulong *)(*(long *)(param_1 + 4) + uVar5) =
       1L << (uVar4 & 0x3f) | *(ulong *)(*(long *)(param_1 + 4) + uVar5);
  return;
}


// ==== 01766e24  FUN_01766e24  size=52

uint FUN_01766e24(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ulong uVar4;
  
  iVar1 = param_1[2];
  iVar2 = 0;
  if (iVar1 != 0) {
    iVar2 = param_3 / iVar1;
  }
  iVar3 = 0;
  if (iVar1 != 0) {
    iVar3 = param_2 / iVar1;
  }
  uVar4 = (ulong)(iVar3 + iVar2 * *param_1);
  return (uint)(*(ulong *)(*(long *)(param_1 + 4) + (uVar4 >> 3 & 0x1ffffffffffffff8)) >>
               (uVar4 & 0x3f)) & 1;
}


// ==== 01766e58  FUN_01766e58  size=24

long FUN_01766e58(void)

{
  long lVar1;
  
  lVar1 = FUN_018f5390();
  return lVar1 * 1000;
}


// ==== 01766e70  FUN_01766e70  size=72

int FUN_01766e70(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = -1;
  if (((param_3 * 2 <= param_2) && (0 < param_3 + param_1)) &&
     (iVar1 = param_1 - param_3, iVar1 <= param_2)) {
    if (iVar1 < 0) {
      return 0;
    }
    iVar2 = param_2 + param_3 * -2;
    if (param_3 + param_1 <= param_2) {
      iVar2 = iVar1;
    }
  }
  return iVar2;
}


// ==== 01766ef8  FUN_01766ef8  size=332

bool FUN_01766ef8(byte *param_1,long param_2)

{
  int iVar1;
  byte bVar2;
  size_t sVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  int iVar9;
  int iVar10;
  byte *pbVar11;
  char *__s;
  byte *local_40;
  byte *local_38;
  
  local_40 = *(byte **)(param_1 + 0x10);
  if ((*param_1 & 1) == 0) {
    local_40 = param_1 + 1;
  }
  local_38 = local_40;
  FUN_01767044(param_2,&local_40);
  iVar1 = *(int *)(param_2 + 0x58);
  if (iVar1 != 0) {
    bVar2 = *param_1;
    uVar7 = (ulong)*(uint *)(param_2 + 0x60);
    uVar4 = *(ulong *)(param_2 + 0x58);
    uVar8 = (ulong)(bVar2 >> 1);
    if ((bVar2 & 1) != 0) {
      uVar8 = *(ulong *)(param_1 + 8);
    }
    if (uVar7 < uVar8) {
      uVar6 = 1;
      if (*(uint *)(param_2 + 0x60) == 0) {
        uVar8 = 0x100000000;
      }
      else {
        iVar9 = 0;
        iVar10 = 0;
        pbVar11 = param_1 + 1;
        if ((bVar2 & 1) != 0) {
          pbVar11 = *(byte **)(param_1 + 0x10);
        }
        do {
          if (*pbVar11 == 10) {
            iVar10 = iVar10 + 1;
          }
          iVar5 = 1;
          if (*pbVar11 != 10) {
            iVar5 = iVar9 + 1;
          }
          uVar7 = uVar7 - 1;
          pbVar11 = pbVar11 + 1;
          iVar9 = iVar5;
        } while (uVar7 != 0);
        uVar6 = (ulong)(iVar10 + 1);
        uVar8 = (ulong)(iVar5 + 1) << 0x20;
      }
      uVar8 = uVar8 | uVar6;
    }
    else {
      uVar8 = 0xffffffffffffffff;
    }
    if ((PTR_PTR_019a90f0[0x10] & 0xf) != 0) {
      if ((uint)uVar4 < 0x12) {
        __s = *(char **)((long)&PTR_s_No_error__01939008 +
                        (-(uVar4 >> 0x1f & 1) & 0xfffffff800000000 | (uVar4 & 0xffffffff) << 3));
      }
      else {
        __s = "Unknown error.";
      }
      sVar3 = strlen(__s);
      FUN_007947d8(PTR_PTR_019a90f0,1,
                   "Failed to parse the calibration data: Invalid JSON format: line {}, position {}: {}"
                   ,0x53,(long)(int)uVar8,(long)uVar8 >> 0x20,__s,sVar3);
    }
  }
  return iVar1 == 0;
}


// ==== 01767044  FUN_01767044  size=404

undefined8 * FUN_01767044(undefined8 *param_1,undefined8 *param_2)

{
  undefined *puVar1;
  byte bVar2;
  byte *pbVar3;
  long lVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 local_68;
  void *local_60;
  void *pvStack_58;
  void *local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  int local_38;
  undefined4 uStack_34;
  long lStack_30;
  undefined4 local_28;
  
  local_68 = param_1[5];
  local_38 = 0;
  pvStack_58 = (void *)0x0;
  local_60 = (void *)0x0;
  uStack_48 = 0;
  local_50 = (void *)0x0;
  local_40 = 0x100;
  local_28 = 2;
  lStack_30 = 0;
  pbVar3 = (byte *)*param_2;
  bVar2 = *pbVar3;
  pbVar6 = pbVar3;
  while ((bVar2 < 0x21 && ((1L << ((ulong)bVar2 & 0x3f) & 0x100002600U) != 0))) {
    pbVar3 = pbVar3 + 1;
    pbVar6 = pbVar6 + 1;
    bVar2 = *pbVar6;
  }
  *param_2 = pbVar6;
  if (*pbVar6 == 0) {
    lStack_30 = param_2[1];
    local_38 = 1;
  }
  else {
                    /* try { // try from 017670c8 to 017670d7 has its CatchHandler @ 017671d8 */
    FUN_01767214(&local_68,param_2,param_1);
    if (local_38 != 0) goto LAB_01767128;
    pbVar3 = (byte *)*param_2;
    bVar2 = *pbVar3;
    pbVar6 = pbVar3;
    while ((bVar2 < 0x21 && ((1L << ((ulong)bVar2 & 0x3f) & 0x100002600U) != 0))) {
      pbVar3 = pbVar3 + 1;
      pbVar6 = pbVar6 + 1;
      bVar2 = *pbVar6;
    }
    *param_2 = pbVar6;
    if (*pbVar6 == 0) goto LAB_01767128;
    lStack_30 = param_2[1];
    local_38 = 2;
  }
  lStack_30 = (long)pbVar3 - lStack_30;
LAB_01767128:
  local_50 = pvStack_58;
  puVar1 = PTR_FUN_0199a770;
  if (local_38 != 0) {
    puVar1 = (undefined *)0x0;
  }
  param_1[0xc] = lStack_30;
  param_1[0xb] = CONCAT44(uStack_34,local_38);
  if (puVar1 != (undefined *)0x0) {
    lVar4 = param_1[8];
    puVar5 = (undefined8 *)(lVar4 + -0x18);
    param_1[8] = puVar5;
    if (param_1 != puVar5) {
      uVar8 = *(undefined8 *)(lVar4 + -0x10);
      uVar7 = *puVar5;
      param_1[2] = *(undefined8 *)(lVar4 + -8);
      param_1[1] = uVar8;
      *param_1 = uVar7;
      *(undefined2 *)(lVar4 + -2) = 0;
    }
  }
  param_1[8] = (void *)param_1[7];
  free((void *)param_1[7]);
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  free(pvStack_58);
  if (local_60 != (void *)0x0) {
    free(local_60);
  }
  return param_1;
}


// ==== 01767214  FUN_01767214  size=84

void FUN_01767214(undefined8 param_1,undefined8 *param_2)

{
  switch((int)*(char *)*param_2) {
  case 0x5b:
    FUN_01767dc0();
    return;
  case 0x5c:
  case 0x5d:
  case 0x5e:
  case 0x5f:
  case 0x60:
  case 0x61:
  case 0x62:
  case 99:
  case 100:
  case 0x65:
  case 0x67:
  case 0x68:
  case 0x69:
  case 0x6a:
  case 0x6b:
  case 0x6c:
  case 0x6d:
  case 0x6f:
  case 0x70:
  case 0x71:
  case 0x72:
  case 0x73:
  case 0x75:
  case 0x76:
  case 0x77:
  case 0x78:
  case 0x79:
  case 0x7a:
    goto switchD_0176723c_caseD_5c;
  case 0x66:
    FUN_017674c0();
    return;
  case 0x6e:
    FUN_01767268();
    return;
  case 0x74:
    FUN_01767390();
    return;
  case 0x7b:
    FUN_01767a24();
    return;
  default:
    if (*(char *)*param_2 == 0x22) {
      FUN_01767604();
      return;
    }
switchD_0176723c_caseD_5c:
    FUN_0176809c();
    return;
  }
}


// ==== 01767268  FUN_01767268  size=296

void FUN_01767268(long param_1,long *param_2,long param_3)

{
  ulong __size;
  void *pvVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  
  lVar4 = *param_2;
  lVar5 = lVar4 + 1;
  *param_2 = lVar5;
  if (*(char *)(lVar4 + 1) == 'u') {
    lVar5 = lVar4 + 2;
    *param_2 = lVar5;
    if (*(char *)(lVar4 + 2) == 'l') {
      lVar5 = lVar4 + 3;
      *param_2 = lVar5;
      if (*(char *)(lVar4 + 3) == 'l') {
        *param_2 = lVar4 + 4;
        puVar3 = *(undefined8 **)(param_3 + 0x40);
        if (*(long *)(param_3 + 0x48) - (long)puVar3 < 0x18) {
          pvVar1 = *(void **)(param_3 + 0x38);
          if (pvVar1 == (void *)0x0) {
            if (*(long *)(param_3 + 0x28) == 0) {
              uVar2 = FUN_0068b3fc(1);
              *(undefined8 *)(param_3 + 0x28) = uVar2;
              *(undefined8 *)(param_3 + 0x30) = uVar2;
            }
            uVar6 = *(ulong *)(param_3 + 0x50);
            pvVar7 = (void *)0x0;
          }
          else {
            lVar5 = *(long *)(param_3 + 0x48) - (long)pvVar1;
            uVar6 = lVar5 + (lVar5 + 1U >> 1);
            pvVar7 = pvVar1;
          }
          __size = ((long)puVar3 - (long)pvVar7) + 0x18;
          if (__size <= uVar6) {
            __size = uVar6;
          }
          if (__size == 0) {
            free(pvVar1);
            pvVar1 = (void *)0x0;
          }
          else {
            pvVar1 = realloc(pvVar1,__size);
          }
          puVar3 = (undefined8 *)((long)pvVar1 + ((long)puVar3 - (long)pvVar7));
          *(void **)(param_3 + 0x38) = pvVar1;
          *(ulong *)(param_3 + 0x48) = (long)pvVar1 + __size;
        }
        *(undefined8 **)(param_3 + 0x40) = puVar3 + 3;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        return;
      }
    }
  }
  lVar4 = param_2[1];
  *(undefined4 *)(param_1 + 0x30) = 3;
  *(long *)(param_1 + 0x38) = lVar5 - lVar4;
  return;
}


// ==== 01767390  FUN_01767390  size=304

void FUN_01767390(long param_1,long *param_2,long param_3)

{
  ulong __size;
  void *pvVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  
  lVar4 = *param_2;
  lVar5 = lVar4 + 1;
  *param_2 = lVar5;
  if (*(char *)(lVar4 + 1) == 'r') {
    lVar5 = lVar4 + 2;
    *param_2 = lVar5;
    if (*(char *)(lVar4 + 2) == 'u') {
      lVar5 = lVar4 + 3;
      *param_2 = lVar5;
      if (*(char *)(lVar4 + 3) == 'e') {
        *param_2 = lVar4 + 4;
        puVar3 = *(undefined8 **)(param_3 + 0x40);
        if (*(long *)(param_3 + 0x48) - (long)puVar3 < 0x18) {
          pvVar1 = *(void **)(param_3 + 0x38);
          if (pvVar1 == (void *)0x0) {
            if (*(long *)(param_3 + 0x28) == 0) {
              uVar2 = FUN_0068b3fc(1);
              *(undefined8 *)(param_3 + 0x28) = uVar2;
              *(undefined8 *)(param_3 + 0x30) = uVar2;
            }
            uVar6 = *(ulong *)(param_3 + 0x50);
            pvVar7 = (void *)0x0;
          }
          else {
            lVar5 = *(long *)(param_3 + 0x48) - (long)pvVar1;
            uVar6 = lVar5 + (lVar5 + 1U >> 1);
            pvVar7 = pvVar1;
          }
          __size = ((long)puVar3 - (long)pvVar7) + 0x18;
          if (__size <= uVar6) {
            __size = uVar6;
          }
          if (__size == 0) {
            free(pvVar1);
            pvVar1 = (void *)0x0;
          }
          else {
            pvVar1 = realloc(pvVar1,__size);
          }
          puVar3 = (undefined8 *)((long)pvVar1 + ((long)puVar3 - (long)pvVar7));
          *(void **)(param_3 + 0x38) = pvVar1;
          *(ulong *)(param_3 + 0x48) = (long)pvVar1 + __size;
        }
        *(undefined8 **)(param_3 + 0x40) = puVar3 + 3;
        puVar3[1] = 0;
        puVar3[2] = 0;
        *puVar3 = 0;
        *(undefined2 *)((long)puVar3 + 0x16) = 10;
        return;
      }
    }
  }
  lVar4 = param_2[1];
  *(undefined4 *)(param_1 + 0x30) = 3;
  *(long *)(param_1 + 0x38) = lVar5 - lVar4;
  return;
}


// ==== 017674c0  FUN_017674c0  size=324

void FUN_017674c0(long param_1,long *param_2,long param_3)

{
  ulong __size;
  void *pvVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  ulong uVar6;
  void *pvVar7;
  
  lVar4 = *param_2;
  lVar5 = lVar4 + 1;
  *param_2 = lVar5;
  if (*(char *)(lVar4 + 1) == 'a') {
    lVar5 = lVar4 + 2;
    *param_2 = lVar5;
    if (*(char *)(lVar4 + 2) == 'l') {
      lVar5 = lVar4 + 3;
      *param_2 = lVar5;
      if (*(char *)(lVar4 + 3) == 's') {
        lVar5 = lVar4 + 4;
        *param_2 = lVar5;
        if (*(char *)(lVar4 + 4) == 'e') {
          *param_2 = lVar4 + 5;
          puVar3 = *(undefined8 **)(param_3 + 0x40);
          if (*(long *)(param_3 + 0x48) - (long)puVar3 < 0x18) {
            pvVar1 = *(void **)(param_3 + 0x38);
            if (pvVar1 == (void *)0x0) {
              if (*(long *)(param_3 + 0x28) == 0) {
                uVar2 = FUN_0068b3fc(1);
                *(undefined8 *)(param_3 + 0x28) = uVar2;
                *(undefined8 *)(param_3 + 0x30) = uVar2;
              }
              uVar6 = *(ulong *)(param_3 + 0x50);
              pvVar7 = (void *)0x0;
            }
            else {
              lVar5 = *(long *)(param_3 + 0x48) - (long)pvVar1;
              uVar6 = lVar5 + (lVar5 + 1U >> 1);
              pvVar7 = pvVar1;
            }
            __size = ((long)puVar3 - (long)pvVar7) + 0x18;
            if (__size <= uVar6) {
              __size = uVar6;
            }
            if (__size == 0) {
              free(pvVar1);
              pvVar1 = (void *)0x0;
            }
            else {
              pvVar1 = realloc(pvVar1,__size);
            }
            puVar3 = (undefined8 *)((long)pvVar1 + ((long)puVar3 - (long)pvVar7));
            *(void **)(param_3 + 0x38) = pvVar1;
            *(ulong *)(param_3 + 0x48) = (long)pvVar1 + __size;
          }
          *(undefined8 **)(param_3 + 0x40) = puVar3 + 3;
          puVar3[1] = 0;
          puVar3[2] = 0;
          *puVar3 = 0;
          *(undefined2 *)((long)puVar3 + 0x16) = 9;
          return;
        }
      }
    }
  }
  lVar4 = param_2[1];
  *(undefined4 *)(param_1 + 0x30) = 3;
  *(long *)(param_1 + 0x38) = lVar5 - lVar4;
  return;
}


// ==== 01767604  FUN_01767604  size=1032

void FUN_01767604(long *param_1,long *param_2,undefined8 param_3,ulong param_4)

{
  byte *pbVar1;
  char cVar2;
  undefined *puVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  byte bVar9;
  undefined4 uVar10;
  void *pvVar11;
  void *pvVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  char *pcVar15;
  long *local_90;
  uint local_88;
  byte *local_80;
  long lStack_78;
  long *local_70;
  
  puVar3 = PTR_DAT_019a9100;
  lStack_78 = param_2[1];
  local_88 = 0;
  local_80 = (byte *)(*param_2 + 1);
  bVar9 = *local_80;
  local_90 = param_1;
  local_70 = param_2;
  if (bVar9 == 0x5c) goto LAB_017676c0;
LAB_01767668:
  plVar4 = local_90;
  if (bVar9 != 0x22) {
    if (0x1f < bVar9) {
      pbVar1 = local_80 + 1;
      bVar9 = *local_80;
      pbVar14 = (byte *)local_90[3];
      local_80 = pbVar1;
      if (local_90[4] - (long)pbVar14 < 1) {
        pvVar12 = (void *)local_90[2];
        if (pvVar12 == (void *)0x0) {
          if (*local_90 == 0) {
                    /* try { // try from 01767728 to 0176787b has its CatchHandler @ 01767a10 */
            lVar7 = FUN_0068b3fc(1);
            *plVar4 = lVar7;
            plVar4[1] = lVar7;
          }
          uVar8 = plVar4[5];
          pvVar11 = (void *)0x0;
        }
        else {
          lVar7 = local_90[4] - (long)pvVar12;
          uVar8 = lVar7 + (lVar7 + 1U >> 1);
          pvVar11 = pvVar12;
        }
        lVar7 = (long)pbVar14 - (long)pvVar11;
        if (uVar8 < lVar7 + 1U) {
          uVar8 = lVar7 + 1;
        }
        if (uVar8 == 0) {
          free(pvVar12);
          pvVar12 = (void *)0x0;
        }
        else {
          pvVar12 = realloc(pvVar12,uVar8);
        }
        pbVar14 = (byte *)((long)pvVar12 + lVar7);
        plVar4[2] = (long)pvVar12;
        plVar4[4] = (long)pvVar12 + uVar8;
      }
      plVar4[3] = (long)(pbVar14 + 1);
      *pbVar14 = bVar9;
      do {
        local_88 = local_88 + 1;
        while( true ) {
          bVar9 = *local_80;
          if (bVar9 != 0x5c) goto LAB_01767668;
LAB_017676c0:
          plVar4 = local_90;
          cVar2 = puVar3[local_80[1]];
          if (cVar2 != '\0') break;
          lVar7 = (long)local_80 - lStack_78;
          if (local_80[1] != 0x75) {
            *(undefined4 *)(param_1 + 6) = 10;
            param_1[7] = lVar7;
            local_80 = local_80 + 1;
            goto LAB_01767948;
          }
          local_80 = local_80 + 2;
          uVar8 = FUN_01769248(param_1,&local_80);
          uVar6 = uVar8 & 0xffffffff;
          if ((int)param_1[6] != 0) goto LAB_01767948;
          if ((int)(uVar6 >> 10) == 0x36) {
            pbVar1 = local_80;
            if ((*local_80 == 0x5c) && (pbVar1 = local_80 + 1, local_80[1] == 0x75)) {
              local_80 = local_80 + 2;
              uVar6 = FUN_01769248(param_1,&local_80,lVar7);
              if ((int)param_1[6] != 0) goto LAB_01767948;
              pbVar1 = local_80;
              if (((uint)(uVar6 >> 10) & 0x3fffff) == 0x37) {
                uVar6 = (ulong)(((int)uVar6 - 0xdc00U | (int)uVar8 * 0x400 + 0xfca00000U) + 0x10000)
                ;
                goto LAB_017677b8;
              }
            }
            local_80 = pbVar1;
            *(undefined4 *)(param_1 + 6) = 9;
            goto LAB_01767944;
          }
LAB_017677b8:
          FUN_008f13b0(&local_90,uVar6);
        }
        local_80 = local_80 + 2;
        pcVar15 = (char *)local_90[3];
        if (local_90[4] - (long)pcVar15 < 1) {
          pvVar12 = (void *)local_90[2];
          if (pvVar12 == (void *)0x0) {
            if (*local_90 == 0) {
              lVar7 = FUN_0068b3fc(1);
              *plVar4 = lVar7;
              plVar4[1] = lVar7;
            }
            uVar8 = plVar4[5];
            pvVar11 = (void *)0x0;
          }
          else {
            lVar7 = local_90[4] - (long)pvVar12;
            uVar8 = lVar7 + (lVar7 + 1U >> 1);
            pvVar11 = pvVar12;
          }
          lVar7 = (long)pcVar15 - (long)pvVar11;
          if (uVar8 < lVar7 + 1U) {
            uVar8 = lVar7 + 1;
          }
          if (uVar8 == 0) {
            free(pvVar12);
            pvVar12 = (void *)0x0;
          }
          else {
            pvVar12 = realloc(pvVar12,uVar8);
          }
          pcVar15 = (char *)((long)pvVar12 + lVar7);
          plVar4[2] = (long)pvVar12;
          plVar4[4] = (long)pvVar12 + uVar8;
        }
        plVar4[3] = (long)(pcVar15 + 1);
        *pcVar15 = cVar2;
      } while( true );
    }
    lVar7 = (long)local_80 - lStack_78;
    if (bVar9 == 0) {
      uVar10 = 0xb;
    }
    else {
      uVar10 = 0xc;
    }
    *(undefined4 *)(param_1 + 6) = uVar10;
    goto LAB_01767944;
  }
  local_80 = local_80 + 1;
  puVar13 = (undefined1 *)local_90[3];
  if (local_90[4] - (long)puVar13 < 1) {
    pvVar12 = (void *)local_90[2];
    if (pvVar12 == (void *)0x0) {
      if (*local_90 == 0) {
                    /* try { // try from 01767998 to 0176799f has its CatchHandler @ 01767a0c */
        lVar7 = FUN_0068b3fc(1);
        *plVar4 = lVar7;
        plVar4[1] = lVar7;
      }
      uVar8 = plVar4[5];
      pvVar11 = (void *)0x0;
    }
    else {
      lVar7 = local_90[4] - (long)pvVar12;
      uVar8 = lVar7 + (lVar7 + 1U >> 1);
      pvVar11 = pvVar12;
    }
    lVar7 = (long)puVar13 - (long)pvVar11;
    if (uVar8 < lVar7 + 1U) {
      uVar8 = lVar7 + 1;
    }
    if (uVar8 == 0) {
      free(pvVar12);
      pvVar12 = (void *)0x0;
    }
    else {
      pvVar12 = realloc(pvVar12,uVar8);
    }
    puVar13 = (undefined1 *)((long)pvVar12 + lVar7);
    plVar4[2] = (long)pvVar12;
    plVar4[4] = (long)pvVar12 + uVar8;
  }
  uVar5 = local_88;
  plVar4[3] = (long)(puVar13 + 1);
  *puVar13 = 0;
  local_88 = local_88 + 1;
  if ((int)param_1[6] == 0) {
    lVar7 = local_90[3] - (ulong)local_88;
    local_90[3] = lVar7;
    if ((param_4 & 1) == 0) {
      uVar8 = FUN_008f0e64(param_3,lVar7,uVar5,1);
    }
    else {
                    /* try { // try from 017678f4 to 01767923 has its CatchHandler @ 01767a14 */
      uVar8 = FUN_008f0e64(param_3,lVar7,uVar5,1);
    }
    if ((uVar8 & 1) == 0) {
      *(undefined4 *)(param_1 + 6) = 0x10;
      lVar7 = (long)local_80 - lStack_78;
LAB_01767944:
      param_1[7] = lVar7;
    }
  }
LAB_01767948:
  local_70[1] = lStack_78;
  *local_70 = (long)local_80;
  return;
}


// ==== 01767a24  FUN_01767a24  size=924

void FUN_01767a24(long param_1,long *param_2,long param_3)

{
  ulong uVar1;
  byte bVar2;
  undefined8 uVar3;
  ulong *__dest;
  byte *pbVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  void *pvVar8;
  undefined4 uVar9;
  ulong uVar10;
  void *pvVar11;
  ulong *puVar12;
  uint uVar13;
  undefined8 *puVar14;
  
  *param_2 = *param_2 + 1;
  puVar14 = *(undefined8 **)(param_3 + 0x40);
  if (*(long *)(param_3 + 0x48) - (long)puVar14 < 0x18) {
    pvVar11 = *(void **)(param_3 + 0x38);
    if (pvVar11 == (void *)0x0) {
      if (*(long *)(param_3 + 0x28) == 0) {
        uVar3 = FUN_0068b3fc(1);
        *(undefined8 *)(param_3 + 0x28) = uVar3;
        *(undefined8 *)(param_3 + 0x30) = uVar3;
      }
      uVar10 = *(ulong *)(param_3 + 0x50);
      pvVar8 = (void *)0x0;
    }
    else {
      lVar5 = *(long *)(param_3 + 0x48) - (long)pvVar11;
      uVar10 = lVar5 + (lVar5 + 1U >> 1);
      pvVar8 = pvVar11;
    }
    uVar6 = ((long)puVar14 - (long)pvVar8) + 0x18;
    if (uVar6 <= uVar10) {
      uVar6 = uVar10;
    }
    if (uVar6 == 0) {
      free(pvVar11);
      pvVar11 = (void *)0x0;
    }
    else {
      pvVar11 = realloc(pvVar11,uVar6);
    }
    puVar14 = (undefined8 *)((long)pvVar11 + ((long)puVar14 - (long)pvVar8));
    *(void **)(param_3 + 0x38) = pvVar11;
    *(ulong *)(param_3 + 0x48) = (long)pvVar11 + uVar6;
  }
  *(undefined8 **)(param_3 + 0x40) = puVar14 + 3;
  puVar14[1] = 0;
  puVar14[2] = 0;
  *puVar14 = 0;
  *(undefined2 *)((long)puVar14 + 0x16) = 3;
  pbVar4 = (byte *)*param_2;
  bVar2 = *pbVar4;
  while ((bVar2 < 0x21 && ((1L << ((ulong)bVar2 & 0x3f) & 0x100002600U) != 0))) {
    pbVar4 = pbVar4 + 1;
    bVar2 = *pbVar4;
  }
  *param_2 = (long)pbVar4;
  if (*(int *)(param_1 + 0x30) == 0) {
    if (*pbVar4 == 0x7d) {
      *param_2 = (long)(pbVar4 + 1);
      lVar5 = *(long *)(param_3 + 0x40);
      *(undefined2 *)(lVar5 + -2) = 3;
      *(undefined8 *)(lVar5 + -0x18) = 0;
      *(undefined8 *)(lVar5 + -0x10) = 0;
    }
    else {
      if (*pbVar4 == 0x22) {
        uVar13 = 0;
        do {
          FUN_01767604(param_1,param_2,param_3,1);
          if (*(int *)(param_1 + 0x30) != 0) {
            return;
          }
          pbVar4 = (byte *)*param_2;
          bVar2 = *pbVar4;
          pbVar7 = pbVar4;
          while ((bVar2 < 0x21 && ((1L << ((ulong)bVar2 & 0x3f) & 0x100002600U) != 0))) {
            pbVar4 = pbVar4 + 1;
            pbVar7 = pbVar7 + 1;
            bVar2 = *pbVar7;
          }
          *param_2 = (long)pbVar7;
          if (*(int *)(param_1 + 0x30) != 0) {
            return;
          }
          if (*pbVar7 != 0x3a) {
            lVar5 = param_2[1];
            uVar9 = 5;
            goto LAB_01767d34;
          }
          pbVar7 = pbVar7 + 1;
          *param_2 = (long)pbVar7;
          bVar2 = *pbVar7;
          while ((bVar2 < 0x21 && ((1L << ((ulong)bVar2 & 0x3f) & 0x100002600U) != 0))) {
            pbVar7 = pbVar7 + 1;
            bVar2 = *pbVar7;
          }
          *param_2 = (long)pbVar7;
          if (*(int *)(param_1 + 0x30) != 0) {
            return;
          }
          FUN_01767214(param_1,param_2,param_3);
          if (*(int *)(param_1 + 0x30) != 0) {
            return;
          }
          pbVar4 = (byte *)*param_2;
          bVar2 = *pbVar4;
          pbVar7 = pbVar4;
          while ((bVar2 < 0x21 && ((1L << ((ulong)bVar2 & 0x3f) & 0x100002600U) != 0))) {
            pbVar4 = pbVar4 + 1;
            pbVar7 = pbVar7 + 1;
            bVar2 = *pbVar7;
          }
          *param_2 = (long)pbVar7;
          if (*(int *)(param_1 + 0x30) != 0) {
            return;
          }
          uVar13 = uVar13 + 1;
          if (*pbVar7 != 0x2c) {
            if (*pbVar7 == 0x7d) {
              *param_2 = (long)(pbVar7 + 1);
              puVar14 = *(undefined8 **)(param_3 + 0x18);
              pvVar11 = (void *)(*(long *)(param_3 + 0x40) + (ulong)uVar13 * -0x30);
              *(void **)(param_3 + 0x40) = pvVar11;
              *(undefined2 *)((long)pvVar11 + -2) = 3;
              if (uVar13 == 0) {
                *(undefined8 *)((long)pvVar11 + -0x10) = 0;
                goto LAB_01767dac;
              }
              puVar12 = (ulong *)*puVar14;
              uVar10 = (ulong)uVar13 * 0x30;
              if ((puVar12 == (ulong *)0x0) || (uVar6 = puVar12[1], *puVar12 < uVar6 + uVar10)) {
                uVar1 = puVar14[1];
                if ((ulong)puVar14[1] <= uVar10) {
                  uVar1 = uVar10;
                }
                if (puVar14[3] == 0) {
                  uVar3 = FUN_0068b3fc(1);
                  puVar14[3] = uVar3;
                  puVar14[4] = uVar3;
                }
                __dest = (ulong *)(uVar1 + 0x18);
                if ((__dest != (ulong *)0x0) &&
                   (__dest = (ulong *)malloc((size_t)__dest), __dest != (ulong *)0x0)) {
                  uVar6 = 0;
                  __dest[2] = (ulong)puVar12;
                  *__dest = uVar1;
                  __dest[1] = 0;
                  *puVar14 = __dest;
                  puVar12 = __dest;
                  goto LAB_01767d08;
                }
              }
              else {
LAB_01767d08:
                __dest = (ulong *)((long)puVar12 + uVar6 + 0x18);
                puVar12[1] = uVar6 + uVar10;
              }
              *(ulong **)((long)pvVar11 + -0x10) = __dest;
              memcpy(__dest,pvVar11,uVar10);
LAB_01767dac:
              *(uint *)((long)pvVar11 + -0x18) = uVar13;
              *(uint *)((long)pvVar11 + -0x14) = uVar13;
              return;
            }
            lVar5 = param_2[1];
            uVar9 = 6;
            goto LAB_01767d34;
          }
          pbVar4 = pbVar7 + 1;
          *param_2 = (long)pbVar4;
          bVar2 = *pbVar4;
          while ((bVar2 < 0x21 && ((1L << ((ulong)bVar2 & 0x3f) & 0x100002600U) != 0))) {
            pbVar4 = pbVar4 + 1;
            bVar2 = *pbVar4;
          }
          *param_2 = (long)pbVar4;
          if (*(int *)(param_1 + 0x30) != 0) {
            return;
          }
        } while (*pbVar4 == 0x22);
      }
      lVar5 = param_2[1];
      uVar9 = 4;
LAB_01767d34:
      *(undefined4 *)(param_1 + 0x30) = uVar9;
      *(long *)(param_1 + 0x38) = (long)pbVar4 - lVar5;
    }
  }
  return;
}


// ==== 01767dc0  FUN_01767dc0  size=732

void FUN_01767dc0(long param_1,long *param_2,long param_3)

{
  ulong uVar1;
  byte bVar2;
  undefined8 uVar3;
  ulong *__dest;
  byte *pbVar4;
  long lVar5;
  ulong uVar6;
  byte *pbVar7;
  void *pvVar8;
  ulong uVar9;
  void *pvVar10;
  ulong *puVar11;
  uint uVar12;
  undefined8 *puVar13;
  
  *param_2 = *param_2 + 1;
  puVar13 = *(undefined8 **)(param_3 + 0x40);
  if (*(long *)(param_3 + 0x48) - (long)puVar13 < 0x18) {
    pvVar10 = *(void **)(param_3 + 0x38);
    if (pvVar10 == (void *)0x0) {
      if (*(long *)(param_3 + 0x28) == 0) {
        uVar3 = FUN_0068b3fc(1);
        *(undefined8 *)(param_3 + 0x28) = uVar3;
        *(undefined8 *)(param_3 + 0x30) = uVar3;
      }
      uVar9 = *(ulong *)(param_3 + 0x50);
      pvVar8 = (void *)0x0;
    }
    else {
      lVar5 = *(long *)(param_3 + 0x48) - (long)pvVar10;
      uVar9 = lVar5 + (lVar5 + 1U >> 1);
      pvVar8 = pvVar10;
    }
    uVar6 = ((long)puVar13 - (long)pvVar8) + 0x18;
    if (uVar6 <= uVar9) {
      uVar6 = uVar9;
    }
    if (uVar6 == 0) {
      free(pvVar10);
      pvVar10 = (void *)0x0;
    }
    else {
      pvVar10 = realloc(pvVar10,uVar6);
    }
    puVar13 = (undefined8 *)((long)pvVar10 + ((long)puVar13 - (long)pvVar8));
    *(void **)(param_3 + 0x38) = pvVar10;
    *(ulong *)(param_3 + 0x48) = (long)pvVar10 + uVar6;
  }
  *(undefined8 **)(param_3 + 0x40) = puVar13 + 3;
  puVar13[1] = 0;
  puVar13[2] = 0;
  *puVar13 = 0;
  *(undefined2 *)((long)puVar13 + 0x16) = 4;
  pbVar4 = (byte *)*param_2;
  bVar2 = *pbVar4;
  while ((bVar2 < 0x21 && ((1L << ((ulong)bVar2 & 0x3f) & 0x100002600U) != 0))) {
    pbVar4 = pbVar4 + 1;
    bVar2 = *pbVar4;
  }
  *param_2 = (long)pbVar4;
  if (*(int *)(param_1 + 0x30) == 0) {
    if (*pbVar4 == 0x5d) {
      *param_2 = (long)(pbVar4 + 1);
      lVar5 = *(long *)(param_3 + 0x40);
      *(undefined2 *)(lVar5 + -2) = 4;
      *(undefined8 *)(lVar5 + -0x18) = 0;
      *(undefined8 *)(lVar5 + -0x10) = 0;
    }
    else {
      uVar12 = 0;
      while (FUN_01767214(param_1,param_2,param_3), *(int *)(param_1 + 0x30) == 0) {
        pbVar4 = (byte *)*param_2;
        bVar2 = *pbVar4;
        pbVar7 = pbVar4;
        while ((bVar2 < 0x21 && ((1L << ((ulong)bVar2 & 0x3f) & 0x100002600U) != 0))) {
          pbVar4 = pbVar4 + 1;
          pbVar7 = pbVar7 + 1;
          bVar2 = *pbVar7;
        }
        *param_2 = (long)pbVar7;
        if (*(int *)(param_1 + 0x30) != 0) {
          return;
        }
        uVar12 = uVar12 + 1;
        if (*pbVar7 != 0x2c) {
          if (*pbVar7 != 0x5d) {
            lVar5 = param_2[1];
            *(undefined4 *)(param_1 + 0x30) = 7;
            *(long *)(param_1 + 0x38) = (long)pbVar4 - lVar5;
            return;
          }
          *param_2 = (long)(pbVar7 + 1);
          puVar13 = *(undefined8 **)(param_3 + 0x18);
          pvVar10 = (void *)(*(long *)(param_3 + 0x40) + (ulong)uVar12 * -0x18);
          *(void **)(param_3 + 0x40) = pvVar10;
          *(undefined2 *)((long)pvVar10 + -2) = 4;
          if (uVar12 == 0) {
            *(undefined8 *)((long)pvVar10 + -0x10) = 0;
            goto LAB_0176807c;
          }
          puVar11 = (ulong *)*puVar13;
          uVar9 = (ulong)uVar12 * 0x18;
          if ((puVar11 == (ulong *)0x0) || (uVar6 = puVar11[1], *puVar11 < uVar6 + uVar9)) {
            uVar1 = puVar13[1];
            if ((ulong)puVar13[1] <= uVar9) {
              uVar1 = uVar9;
            }
            if (puVar13[3] == 0) {
              uVar3 = FUN_0068b3fc(1);
              puVar13[3] = uVar3;
              puVar13[4] = uVar3;
            }
            __dest = (ulong *)(uVar1 + 0x18);
            if ((__dest != (ulong *)0x0) &&
               (__dest = (ulong *)malloc((size_t)__dest), __dest != (ulong *)0x0)) {
              uVar6 = 0;
              __dest[2] = (ulong)puVar11;
              *__dest = uVar1;
              __dest[1] = 0;
              *puVar13 = __dest;
              puVar11 = __dest;
              goto LAB_01768054;
            }
          }
          else {
LAB_01768054:
            __dest = (ulong *)((long)puVar11 + uVar6 + 0x18);
            puVar11[1] = uVar6 + uVar9;
          }
          *(ulong **)((long)pvVar10 + -0x10) = __dest;
          memcpy(__dest,pvVar10,uVar9);
LAB_0176807c:
          *(uint *)((long)pvVar10 + -0x18) = uVar12;
          *(uint *)((long)pvVar10 + -0x14) = uVar12;
          return;
        }
        pbVar7 = pbVar7 + 1;
        *param_2 = (long)pbVar7;
        bVar2 = *pbVar7;
        while ((bVar2 < 0x21 && ((1L << ((ulong)bVar2 & 0x3f) & 0x100002600U) != 0))) {
          pbVar7 = pbVar7 + 1;
          bVar2 = *pbVar7;
        }
        *param_2 = (long)pbVar7;
        if (*(int *)(param_1 + 0x30) != 0) {
          return;
        }
      }
    }
  }
  return;
}


// ==== 0176809c  FUN_0176809c  size=4464

void FUN_0176809c(long *param_1,long *param_2,long param_3)

{
  undefined2 uVar1;
  byte *pbVar2;
  long lVar3;
  byte bVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  undefined8 uVar8;
  void *pvVar9;
  long lVar10;
  undefined4 uVar11;
  byte *pbVar12;
  byte *pbVar13;
  ulong uVar14;
  long lVar15;
  undefined2 uVar16;
  byte bVar17;
  uint uVar18;
  int iVar19;
  double *pdVar20;
  ulong *puVar21;
  undefined1 *puVar22;
  int iVar23;
  void *pvVar24;
  ulong uVar25;
  char *pcVar26;
  int iVar27;
  uint uVar28;
  ulong uVar29;
  byte *pbVar30;
  uint uVar31;
  double dVar32;
  double dVar33;
  
  pbVar2 = (byte *)*param_2;
  lVar3 = param_2[1];
  bVar4 = *pbVar2;
  pbVar13 = pbVar2;
  bVar17 = bVar4;
  if (bVar4 == 0x2d) {
    pbVar13 = pbVar2 + 1;
    bVar17 = pbVar2[1];
  }
  if (bVar17 == 0x30) {
    puVar22 = (undefined1 *)param_1[3];
    if (param_1[4] - (long)puVar22 < 1) {
      pvVar24 = (void *)param_1[2];
      if (pvVar24 == (void *)0x0) {
        if (*param_1 == 0) {
                    /* try { // try from 017691b8 to 017691bf has its CatchHandler @ 0176920c */
          lVar10 = FUN_0068b3fc(1);
          *param_1 = lVar10;
          param_1[1] = lVar10;
        }
        uVar29 = param_1[5];
        pvVar9 = (void *)0x0;
      }
      else {
        lVar10 = param_1[4] - (long)pvVar24;
        uVar29 = lVar10 + (lVar10 + 1U >> 1);
        pvVar9 = pvVar24;
      }
      lVar10 = (long)puVar22 - (long)pvVar9;
      if (uVar29 < lVar10 + 1U) {
        uVar29 = lVar10 + 1;
      }
      if (uVar29 == 0) {
        free(pvVar24);
        pvVar24 = (void *)0x0;
      }
      else {
        pvVar24 = realloc(pvVar24,uVar29);
      }
      puVar22 = (undefined1 *)((long)pvVar24 + lVar10);
      param_1[2] = (long)pvVar24;
      param_1[4] = (long)pvVar24 + uVar29;
    }
    bVar7 = false;
    uVar29 = 0;
    uVar25 = 0;
    bVar6 = false;
    uVar31 = 0;
    bVar5 = false;
    pbVar12 = pbVar13 + 1;
    dVar33 = 0.0;
    param_1[3] = (long)(puVar22 + 1);
    *puVar22 = 0x30;
    iVar27 = 1;
    goto LAB_017686d4;
  }
  if ((char)bVar17 < '1') {
LAB_01768ef0:
    *(undefined4 *)(param_1 + 6) = 3;
    param_1[7] = (long)pbVar13 - lVar3;
    goto LAB_01768c98;
  }
  if ((char)bVar17 < ':') {
    pbVar12 = (byte *)param_1[3];
    if (param_1[4] - (long)pbVar12 < 1) {
      pvVar24 = (void *)param_1[2];
      if (pvVar24 == (void *)0x0) {
        if (*param_1 == 0) {
                    /* try { // try from 01768f10 to 01768f17 has its CatchHandler @ 0176920c */
          lVar10 = FUN_0068b3fc(1);
          *param_1 = lVar10;
          param_1[1] = lVar10;
        }
        uVar29 = param_1[5];
        pvVar9 = (void *)0x0;
      }
      else {
        lVar10 = param_1[4] - (long)pvVar24;
        uVar29 = lVar10 + (lVar10 + 1U >> 1);
        pvVar9 = pvVar24;
      }
      lVar10 = (long)pbVar12 - (long)pvVar9;
      if (uVar29 < lVar10 + 1U) {
        uVar29 = lVar10 + 1;
      }
      if (uVar29 == 0) {
        free(pvVar24);
        pvVar24 = (void *)0x0;
      }
      else {
        pvVar24 = realloc(pvVar24,uVar29);
      }
      pbVar12 = (byte *)((long)pvVar24 + lVar10);
      param_1[2] = (long)pvVar24;
      param_1[4] = (long)pvVar24 + uVar29;
    }
    param_1[3] = (long)(pbVar12 + 1);
    *pbVar12 = bVar17;
    pbVar12 = pbVar13 + 1;
    uVar18 = (uint)*pbVar12;
    uVar31 = (int)(char)*pbVar13 - 0x30;
    bVar17 = *pbVar12 - 0x30;
    if (bVar4 == 0x2d) {
      dVar33 = 0.0;
      if (bVar17 < 10) {
        uVar29 = 0;
        do {
          uVar14 = uVar29;
          if (0xccccccb < uVar31) {
            if (uVar31 == 0xccccccc) {
              if ((char)uVar18 < '9') goto LAB_01768170;
              uVar18 = 0x39;
              uVar31 = 0xccccccc;
            }
            iVar27 = (int)uVar14 + 1;
            pbVar13 = pbVar13 + uVar14 + 1;
            uVar25 = (ulong)uVar31;
            goto LAB_017684f0;
          }
LAB_01768170:
          pcVar26 = (char *)param_1[3];
          if (param_1[4] - (long)pcVar26 < 1) {
            pvVar24 = (void *)param_1[2];
            if (pvVar24 == (void *)0x0) {
              if (*param_1 == 0) {
                    /* try { // try from 017681f4 to 017681fb has its CatchHandler @ 01769224 */
                lVar10 = FUN_0068b3fc(1);
                *param_1 = lVar10;
                param_1[1] = lVar10;
              }
              uVar29 = param_1[5];
              pvVar9 = (void *)0x0;
            }
            else {
              lVar10 = param_1[4] - (long)pvVar24;
              uVar29 = lVar10 + (lVar10 + 1U >> 1);
              pvVar9 = pvVar24;
            }
            lVar10 = (long)pcVar26 - (long)pvVar9;
            if (uVar29 < lVar10 + 1U) {
              uVar29 = lVar10 + 1;
            }
            if (uVar29 == 0) {
              free(pvVar24);
              pvVar24 = (void *)0x0;
            }
            else {
              pvVar24 = realloc(pvVar24,uVar29);
            }
            pcVar26 = (char *)((long)pvVar24 + lVar10);
            param_1[2] = (long)pvVar24;
            param_1[4] = (long)pvVar24 + uVar29;
          }
          param_1[3] = (long)(pcVar26 + 1);
          *pcVar26 = (char)uVar18;
          uVar18 = (uint)pbVar13[uVar14 + 2];
          uVar29 = uVar14 + 1;
          uVar31 = ((int)(char)pbVar13[uVar14 + 1] + uVar31 * 10) - 0x30;
        } while (pbVar13[uVar14 + 2] - 0x30 < 10);
        bVar7 = false;
        uVar25 = 0;
        bVar6 = false;
        bVar5 = false;
        iVar27 = (int)uVar29 + 1;
        pbVar12 = pbVar13 + uVar14 + 2;
      }
      else {
LAB_01768ce4:
        dVar33 = 0.0;
        bVar7 = false;
        uVar29 = 0;
        uVar25 = 0;
        bVar6 = false;
        bVar5 = false;
        iVar27 = 1;
      }
    }
    else {
      dVar33 = 0.0;
      if (9 < bVar17) goto LAB_01768ce4;
      uVar29 = 0;
      do {
        uVar14 = uVar29;
        if (0x19999998 < uVar31) {
          if (uVar31 == 0x19999999) {
            if ((char)uVar18 < '6') goto LAB_01768270;
            uVar31 = 0x19999999;
          }
          iVar27 = (int)uVar14 + 1;
          pbVar13 = pbVar13 + uVar14 + 1;
          uVar25 = (ulong)uVar31;
          if (bVar4 == 0x2d) goto LAB_017684f0;
          goto LAB_017683c0;
        }
LAB_01768270:
        pcVar26 = (char *)param_1[3];
        if (param_1[4] - (long)pcVar26 < 1) {
          pvVar24 = (void *)param_1[2];
          if (pvVar24 == (void *)0x0) {
            if (*param_1 == 0) {
                    /* try { // try from 017682f4 to 017682fb has its CatchHandler @ 01769220 */
              lVar10 = FUN_0068b3fc(1);
              *param_1 = lVar10;
              param_1[1] = lVar10;
            }
            uVar29 = param_1[5];
            pvVar9 = (void *)0x0;
          }
          else {
            lVar10 = param_1[4] - (long)pvVar24;
            uVar29 = lVar10 + (lVar10 + 1U >> 1);
            pvVar9 = pvVar24;
          }
          lVar10 = (long)pcVar26 - (long)pvVar9;
          if (uVar29 < lVar10 + 1U) {
            uVar29 = lVar10 + 1;
          }
          if (uVar29 == 0) {
            free(pvVar24);
            pvVar24 = (void *)0x0;
          }
          else {
            pvVar24 = realloc(pvVar24,uVar29);
          }
          pcVar26 = (char *)((long)pvVar24 + lVar10);
          param_1[2] = (long)pvVar24;
          param_1[4] = (long)pvVar24 + uVar29;
        }
        param_1[3] = (long)(pcVar26 + 1);
        *pcVar26 = (char)uVar18;
        uVar18 = (uint)pbVar13[uVar14 + 2];
        uVar29 = uVar14 + 1;
        uVar31 = ((int)(char)pbVar13[uVar14 + 1] + uVar31 * 10) - 0x30;
      } while (pbVar13[uVar14 + 2] - 0x30 < 10);
      bVar7 = false;
      uVar25 = 0;
      bVar6 = false;
      bVar5 = false;
      iVar27 = (int)uVar29 + 1;
      pbVar12 = pbVar13 + uVar14 + 2;
    }
    goto LAB_017686d4;
  }
  if (bVar17 == 0x49) {
    pbVar30 = pbVar13 + 1;
    if ((*pbVar30 == 0x6e) && (pbVar30 = pbVar13 + 2, *pbVar30 == 0x66)) {
      pbVar12 = pbVar13 + 3;
      dVar33 = -INFINITY;
      if (bVar4 != 0x2d) {
        dVar33 = INFINITY;
      }
      if (*pbVar12 == 0x69) {
        pbVar30 = pbVar13 + 4;
        if ((((*pbVar30 != 0x6e) || (pbVar30 = pbVar13 + 5, *pbVar30 != 0x69)) ||
            (pbVar30 = pbVar13 + 6, *pbVar30 != 0x74)) || (pbVar30 = pbVar13 + 7, *pbVar30 != 0x79))
        goto LAB_01769184;
        bVar7 = false;
        uVar29 = 0;
        uVar25 = 0;
        bVar6 = false;
        uVar31 = 0;
        iVar27 = 0;
        pbVar12 = pbVar13 + 8;
        bVar5 = true;
      }
      else {
        bVar7 = false;
        uVar29 = 0;
        uVar25 = 0;
        bVar6 = false;
        uVar31 = 0;
        iVar27 = 0;
        bVar5 = true;
      }
      goto LAB_017686d4;
    }
  }
  else {
    if (bVar17 != 0x4e) goto LAB_01768ef0;
    pbVar30 = pbVar13 + 1;
    if ((*pbVar30 == 0x61) && (pbVar30 = pbVar13 + 2, *pbVar30 == 0x4e)) {
      dVar33 = NAN;
      bVar7 = false;
      uVar29 = 0;
      uVar25 = 0;
      bVar6 = false;
      uVar31 = 0;
      iVar27 = 0;
      pbVar12 = pbVar13 + 3;
      bVar5 = true;
      goto LAB_017686d4;
    }
  }
LAB_01769184:
  uVar11 = 3;
  goto LAB_01768d08;
  while( true ) {
    pcVar26 = (char *)param_1[3];
    if (param_1[4] - (long)pcVar26 < 1) {
      pvVar24 = (void *)param_1[2];
      if (pvVar24 == (void *)0x0) {
        if (*param_1 == 0) {
                    /* try { // try from 01768458 to 0176845f has its CatchHandler @ 01769218 */
          lVar10 = FUN_0068b3fc(1);
          *param_1 = lVar10;
          param_1[1] = lVar10;
        }
        uVar29 = param_1[5];
        pvVar9 = (void *)0x0;
      }
      else {
        lVar10 = param_1[4] - (long)pvVar24;
        uVar29 = lVar10 + (lVar10 + 1U >> 1);
        pvVar9 = pvVar24;
      }
      lVar10 = (long)pcVar26 - (long)pvVar9;
      if (uVar29 < lVar10 + 1U) {
        uVar29 = lVar10 + 1;
      }
      if (uVar29 == 0) {
        free(pvVar24);
        pvVar24 = (void *)0x0;
      }
      else {
        pvVar24 = realloc(pvVar24,uVar29);
      }
      pcVar26 = (char *)((long)pvVar24 + lVar10);
      param_1[2] = (long)pvVar24;
      param_1[4] = (long)pvVar24 + uVar29;
    }
    param_1[3] = (long)(pcVar26 + 1);
    *pcVar26 = (char)uVar18;
    pbVar12 = pbVar13 + 1;
    uVar18 = (uint)*pbVar12;
    iVar27 = iVar27 + 1;
    uVar14 = (ulong)((int)uVar14 + 1);
    uVar25 = (ulong)((int)(char)*pbVar13 - 0x30) + uVar25 * 10;
    pbVar13 = pbVar12;
    if (9 < *pbVar12 - 0x30) break;
LAB_017683c0:
    if ((0x1999999999999998 < uVar25) && ((uVar25 != 0x1999999999999999 || ('5' < (char)uVar18))))
    goto LAB_017685f8;
  }
  goto LAB_017685e8;
LAB_017685f8:
  dVar33 = (double)uVar25;
  do {
    puVar22 = (undefined1 *)param_1[3];
    if (param_1[4] - (long)puVar22 < 1) {
      pvVar24 = (void *)param_1[2];
      if (pvVar24 == (void *)0x0) {
        if (*param_1 == 0) {
                    /* try { // try from 01768670 to 01768677 has its CatchHandler @ 0176921c */
          lVar10 = FUN_0068b3fc(1);
          *param_1 = lVar10;
          param_1[1] = lVar10;
        }
        uVar29 = param_1[5];
        pvVar9 = (void *)0x0;
      }
      else {
        lVar10 = param_1[4] - (long)pvVar24;
        uVar29 = lVar10 + (lVar10 + 1U >> 1);
        pvVar9 = pvVar24;
      }
      lVar10 = (long)puVar22 - (long)pvVar9;
      if (uVar29 < lVar10 + 1U) {
        uVar29 = lVar10 + 1;
      }
      if (uVar29 == 0) {
        free(pvVar24);
        pvVar24 = (void *)0x0;
      }
      else {
        pvVar24 = realloc(pvVar24,uVar29);
      }
      puVar22 = (undefined1 *)((long)pvVar24 + lVar10);
      param_1[2] = (long)pvVar24;
      param_1[4] = (long)pvVar24 + uVar29;
    }
    param_1[3] = (long)(puVar22 + 1);
    *puVar22 = (char)uVar18;
    pbVar12 = pbVar13 + 1;
    uVar18 = (uint)*pbVar12;
    iVar27 = iVar27 + 1;
    dVar33 = (double)((char)*pbVar13 + -0x30) + dVar33 * 10.0;
    pbVar13 = pbVar12;
  } while (uVar18 - 0x30 < 10);
  bVar7 = true;
  uVar29 = uVar14;
  goto LAB_017686cc;
LAB_01768be8:
  do {
    pbVar13 = pbVar13 + 1;
  } while (*pbVar13 - 0x30 < 10);
  goto LAB_01768acc;
  while( true ) {
    pcVar26 = (char *)param_1[3];
    if (param_1[4] - (long)pcVar26 < 1) {
      pvVar24 = (void *)param_1[2];
      if (pvVar24 == (void *)0x0) {
        if (*param_1 == 0) {
                    /* try { // try from 01768588 to 0176858f has its CatchHandler @ 01769214 */
          lVar10 = FUN_0068b3fc(1);
          *param_1 = lVar10;
          param_1[1] = lVar10;
        }
        uVar29 = param_1[5];
        pvVar9 = (void *)0x0;
      }
      else {
        lVar10 = param_1[4] - (long)pvVar24;
        uVar29 = lVar10 + (lVar10 + 1U >> 1);
        pvVar9 = pvVar24;
      }
      lVar10 = (long)pcVar26 - (long)pvVar9;
      if (uVar29 < lVar10 + 1U) {
        uVar29 = lVar10 + 1;
      }
      if (uVar29 == 0) {
        free(pvVar24);
        pvVar24 = (void *)0x0;
      }
      else {
        pvVar24 = realloc(pvVar24,uVar29);
      }
      pcVar26 = (char *)((long)pvVar24 + lVar10);
      param_1[2] = (long)pvVar24;
      param_1[4] = (long)pvVar24 + uVar29;
    }
    param_1[3] = (long)(pcVar26 + 1);
    *pcVar26 = (char)uVar18;
    pbVar12 = pbVar13 + 1;
    uVar18 = (uint)*pbVar12;
    iVar27 = iVar27 + 1;
    uVar14 = (ulong)((int)uVar14 + 1);
    uVar25 = (ulong)((int)(char)*pbVar13 - 0x30) + uVar25 * 10;
    pbVar13 = pbVar12;
    if (9 < *pbVar12 - 0x30) break;
LAB_017684f0:
    if ((0xccccccccccccccb < uVar25) && ((uVar25 != 0xccccccccccccccc || ('8' < (char)uVar18))))
    goto LAB_017685f8;
  }
LAB_017685e8:
  bVar7 = false;
  dVar33 = 0.0;
  uVar29 = uVar14;
LAB_017686cc:
  bVar5 = false;
  bVar6 = true;
LAB_017686d4:
  uVar18 = (uint)*pbVar12;
  iVar23 = iVar27;
  if (*pbVar12 == 0x2e) {
    pbVar13 = pbVar12 + 1;
    uVar18 = (uint)*pbVar13;
    if (9 < *pbVar13 - 0x30) {
      *(undefined4 *)(param_1 + 6) = 0xe;
      param_1[7] = (long)pbVar13 - lVar3;
      goto LAB_01768c98;
    }
    iVar19 = 0;
    if (!bVar7) {
      if (!bVar6) {
        uVar25 = (ulong)uVar31;
      }
      do {
        pbVar12 = pbVar13;
        if ((uVar25 >> 0x35 != 0) || ('9' < (char)uVar18)) break;
        pcVar26 = (char *)param_1[3];
        if (param_1[4] - (long)pcVar26 < 1) {
          pvVar24 = (void *)param_1[2];
          if (pvVar24 == (void *)0x0) {
            if (*param_1 == 0) {
                    /* try { // try from 017687b0 to 017687b7 has its CatchHandler @ 01769210 */
              lVar10 = FUN_0068b3fc(1);
              *param_1 = lVar10;
              param_1[1] = lVar10;
            }
            uVar14 = param_1[5];
            pvVar9 = (void *)0x0;
          }
          else {
            lVar10 = param_1[4] - (long)pvVar24;
            uVar14 = lVar10 + (lVar10 + 1U >> 1);
            pvVar9 = pvVar24;
          }
          lVar10 = (long)pcVar26 - (long)pvVar9;
          if (uVar14 < lVar10 + 1U) {
            uVar14 = lVar10 + 1;
          }
          if (uVar14 == 0) {
            free(pvVar24);
            pvVar24 = (void *)0x0;
          }
          else {
            pvVar24 = realloc(pvVar24,uVar14);
          }
          pcVar26 = (char *)((long)pvVar24 + lVar10);
          param_1[2] = (long)pvVar24;
          param_1[4] = (long)pvVar24 + uVar14;
        }
        param_1[3] = (long)(pcVar26 + 1);
        *pcVar26 = (char)uVar18;
        pbVar12 = pbVar13 + 1;
        uVar18 = (uint)(char)*pbVar12;
        iVar23 = iVar23 + 1;
        iVar19 = iVar19 + -1;
        uVar25 = (ulong)((int)(char)*pbVar13 - 0x30) + uVar25 * 10;
        uVar28 = (uint)uVar29;
        if (uVar25 != 0) {
          uVar28 = uVar28 + 1;
        }
        uVar29 = (ulong)uVar28;
        pbVar13 = pbVar12;
      } while (0x2f < (int)uVar18);
      dVar33 = (double)uVar25;
      pbVar13 = pbVar12;
      if (9 < (uVar18 - 0x30 & 0xff)) {
        bVar7 = true;
        goto LAB_017689a4;
      }
    }
    do {
      puVar22 = (undefined1 *)param_1[3];
      lVar10 = param_1[4];
      if ((int)uVar29 < 0x11) {
        if (lVar10 - (long)puVar22 < 1) {
          pvVar24 = (void *)param_1[2];
          if (pvVar24 == (void *)0x0) {
            if (*param_1 == 0) {
              lVar10 = FUN_0068b3fc(1);
              *param_1 = lVar10;
              param_1[1] = lVar10;
            }
            uVar14 = param_1[5];
            pvVar9 = (void *)0x0;
          }
          else {
            uVar14 = (lVar10 - (long)pvVar24) + ((lVar10 - (long)pvVar24) + 1U >> 1);
            pvVar9 = pvVar24;
          }
          lVar10 = (long)puVar22 - (long)pvVar9;
          if (uVar14 < lVar10 + 1U) {
            uVar14 = lVar10 + 1;
          }
          if (uVar14 == 0) {
            free(pvVar24);
            pvVar24 = (void *)0x0;
          }
          else {
            pvVar24 = realloc(pvVar24,uVar14);
          }
          puVar22 = (undefined1 *)((long)pvVar24 + lVar10);
          param_1[2] = (long)pvVar24;
          param_1[4] = (long)pvVar24 + uVar14;
        }
        param_1[3] = (long)(puVar22 + 1);
        *puVar22 = (char)uVar18;
        iVar19 = iVar19 + -1;
        dVar33 = (double)((char)*pbVar13 + -0x30) + dVar33 * 10.0;
        if (0.0 < dVar33) {
          uVar29 = (ulong)((int)uVar29 + 1);
        }
      }
      else {
        if (lVar10 - (long)puVar22 < 1) {
          pvVar24 = (void *)param_1[2];
          if (pvVar24 == (void *)0x0) {
            if (*param_1 == 0) {
                    /* try { // try from 017688ec to 01768933 has its CatchHandler @ 01769230 */
              lVar10 = FUN_0068b3fc(1);
              *param_1 = lVar10;
              param_1[1] = lVar10;
            }
            uVar14 = param_1[5];
            pvVar9 = (void *)0x0;
          }
          else {
            uVar14 = (lVar10 - (long)pvVar24) + ((lVar10 - (long)pvVar24) + 1U >> 1);
            pvVar9 = pvVar24;
          }
          lVar10 = (long)puVar22 - (long)pvVar9;
          if (uVar14 < lVar10 + 1U) {
            uVar14 = lVar10 + 1;
          }
          if (uVar14 == 0) {
            free(pvVar24);
            pvVar24 = (void *)0x0;
          }
          else {
            pvVar24 = realloc(pvVar24,uVar14);
          }
          puVar22 = (undefined1 *)((long)pvVar24 + lVar10);
          param_1[2] = (long)pvVar24;
          param_1[4] = (long)pvVar24 + uVar14;
        }
        param_1[3] = (long)(puVar22 + 1);
        *puVar22 = (char)uVar18;
      }
      pbVar12 = pbVar13 + 1;
      uVar18 = (uint)*pbVar12;
      iVar23 = iVar23 + 1;
      pbVar13 = pbVar12;
    } while (uVar18 - 0x30 < 10);
    bVar7 = true;
  }
  else {
    iVar19 = 0;
  }
LAB_017689a4:
  if (((uVar18 & 0xff) == 0x65) || ((uVar18 & 0xff) == 0x45)) {
    pbVar30 = pbVar12 + 1;
    bVar17 = *pbVar30;
    uVar29 = uVar25;
    if (!bVar6) {
      uVar29 = (ulong)uVar31;
    }
    if (!bVar7) {
      dVar33 = (double)uVar29;
    }
    uVar18 = (uint)bVar17;
    if ((bVar17 == 0x2d) || (bVar17 == 0x2b)) {
      pbVar30 = pbVar12 + 2;
      bVar7 = uVar18 != 0x2b;
      uVar28 = *pbVar30 - 0x30;
      if (9 < uVar28) goto LAB_01768d00;
      pbVar13 = pbVar12 + 3;
      if (uVar18 == 0x2b) goto LAB_01768a94;
      bVar17 = *pbVar13;
      if (bVar17 - 0x30 < 10) {
        do {
          uVar28 = (uVar28 * 10 + (uint)bVar17) - 0x30;
          if ((iVar19 + 0x7ffffff7) / 10 < (int)uVar28) goto LAB_01768be8;
          bVar17 = pbVar13[1];
          pbVar13 = pbVar13 + 1;
        } while (bVar17 - 0x30 < 10);
      }
      else {
        bVar7 = true;
      }
LAB_01768acc:
      uVar18 = -uVar28;
      if (!bVar7) {
        uVar18 = uVar28;
      }
      bVar7 = true;
      puVar22 = (undefined1 *)param_1[3];
      lVar10 = param_1[4];
      lVar15 = lVar10 - (long)puVar22;
      goto joined_r0x01768e68;
    }
    uVar28 = uVar18 - 0x30;
    if (9 < uVar28) {
LAB_01768d00:
      uVar11 = 0xf;
LAB_01768d08:
      *(undefined4 *)(param_1 + 6) = uVar11;
      param_1[7] = (long)pbVar30 - lVar3;
      pbVar13 = pbVar30;
      goto LAB_01768c98;
    }
    pbVar13 = pbVar12 + 2;
LAB_01768a94:
    do {
      if (9 < *pbVar13 - 0x30) {
        bVar7 = false;
        goto LAB_01768acc;
      }
      uVar28 = ((uint)*pbVar13 + uVar28 * 10) - 0x30;
      pbVar13 = pbVar13 + 1;
    } while ((int)uVar28 <= 0x134 - iVar19);
LAB_01768b34:
    uVar11 = 0xd;
LAB_01768b38:
    *(undefined4 *)(param_1 + 6) = uVar11;
    param_1[7] = (long)pbVar2 - lVar3;
  }
  else {
    uVar18 = 0;
    puVar22 = (undefined1 *)param_1[3];
    lVar10 = param_1[4];
    lVar15 = lVar10 - (long)puVar22;
    pbVar13 = pbVar12;
joined_r0x01768e68:
    if (lVar15 < 1) {
      pvVar24 = (void *)param_1[2];
      if (pvVar24 == (void *)0x0) {
        if (*param_1 == 0) {
                    /* try { // try from 01768f6c to 01768f73 has its CatchHandler @ 01769234 */
          lVar10 = FUN_0068b3fc(1);
          *param_1 = lVar10;
          param_1[1] = lVar10;
        }
        uVar29 = param_1[5];
        pvVar9 = (void *)0x0;
      }
      else {
        uVar29 = (lVar10 - (long)pvVar24) + ((lVar10 - (long)pvVar24) + 1U >> 1);
        pvVar9 = pvVar24;
      }
      lVar10 = (long)puVar22 - (long)pvVar9;
      if (uVar29 < lVar10 + 1U) {
        uVar29 = lVar10 + 1;
      }
      if (uVar29 == 0) {
        free(pvVar24);
        pvVar24 = (void *)0x0;
      }
      else {
        pvVar24 = realloc(pvVar24,uVar29);
      }
      puVar22 = (undefined1 *)((long)pvVar24 + lVar10);
      param_1[2] = (long)pvVar24;
      param_1[4] = (long)pvVar24 + uVar29;
    }
    param_1[3] = (long)(puVar22 + 1);
    *puVar22 = 0;
    lVar10 = param_1[3] - (ulong)(iVar23 + 1);
    param_1[3] = lVar10;
    if (bVar7) {
                    /* try { // try from 01768b14 to 01768b1f has its CatchHandler @ 01769238 */
      dVar32 = (double)FUN_008f1bb4(dVar33,uVar18 + iVar19,lVar10,iVar23,iVar27,uVar18);
      if (1.79769313486232e+308 < dVar32) goto LAB_01768b34;
      dVar33 = -dVar32;
      if (bVar4 != 0x2d) {
        dVar33 = dVar32;
      }
      pdVar20 = *(double **)(param_3 + 0x40);
      lVar10 = *(long *)(param_3 + 0x48);
      if (lVar10 - (long)pdVar20 < 0x18) {
        pvVar24 = *(void **)(param_3 + 0x38);
        if (pvVar24 != (void *)0x0) goto LAB_01768ff4;
        pvVar9 = pvVar24;
        if (*(long *)(param_3 + 0x28) == 0) {
                    /* try { // try from 01769018 to 0176901f has its CatchHandler @ 01769238 */
          uVar8 = FUN_0068b3fc(1);
          goto LAB_01769020;
        }
LAB_01769028:
        uVar29 = *(ulong *)(param_3 + 0x50);
        pvVar24 = (void *)0x0;
        goto LAB_01769030;
      }
    }
    else {
      if (!bVar5) {
        if (!bVar6) {
          if (bVar4 == 0x2d) {
            puVar21 = *(ulong **)(param_3 + 0x40);
            if (*(long *)(param_3 + 0x48) - (long)puVar21 < 0x18) {
              pvVar24 = *(void **)(param_3 + 0x38);
              if (pvVar24 == (void *)0x0) {
                if (*(long *)(param_3 + 0x28) == 0) {
                    /* try { // try from 017690bc to 01769107 has its CatchHandler @ 01769234 */
                  uVar8 = FUN_0068b3fc(1);
                  *(undefined8 *)(param_3 + 0x28) = uVar8;
                  *(undefined8 *)(param_3 + 0x30) = uVar8;
                }
                uVar29 = *(ulong *)(param_3 + 0x50);
                pvVar9 = (void *)0x0;
              }
              else {
                lVar10 = *(long *)(param_3 + 0x48) - (long)pvVar24;
                uVar29 = lVar10 + (lVar10 + 1U >> 1);
                pvVar9 = pvVar24;
              }
              uVar25 = ((long)puVar21 - (long)pvVar9) + 0x18;
              if (uVar25 <= uVar29) {
                uVar25 = uVar29;
              }
              if (uVar25 == 0) {
                free(pvVar24);
                pvVar24 = (void *)0x0;
              }
              else {
                pvVar24 = realloc(pvVar24,uVar25);
              }
              puVar21 = (ulong *)((long)pvVar24 + ((long)puVar21 - (long)pvVar9));
              *(void **)(param_3 + 0x38) = pvVar24;
              *(ulong *)(param_3 + 0x48) = (long)pvVar24 + uVar25;
            }
            uVar31 = -uVar31;
            uVar16 = 0xb6;
            *(ulong **)(param_3 + 0x40) = puVar21 + 3;
            puVar21[2] = 0;
            uVar29 = (ulong)(int)uVar31;
          }
          else {
            puVar21 = *(ulong **)(param_3 + 0x40);
            if (*(long *)(param_3 + 0x48) - (long)puVar21 < 0x18) {
              pvVar24 = *(void **)(param_3 + 0x38);
              if (pvVar24 == (void *)0x0) {
                if (*(long *)(param_3 + 0x28) == 0) {
                  uVar8 = FUN_0068b3fc(1);
                  *(undefined8 *)(param_3 + 0x28) = uVar8;
                  *(undefined8 *)(param_3 + 0x30) = uVar8;
                }
                uVar29 = *(ulong *)(param_3 + 0x50);
                pvVar9 = (void *)0x0;
              }
              else {
                lVar10 = *(long *)(param_3 + 0x48) - (long)pvVar24;
                uVar29 = lVar10 + (lVar10 + 1U >> 1);
                pvVar9 = pvVar24;
              }
              uVar25 = ((long)puVar21 - (long)pvVar9) + 0x18;
              if (uVar25 <= uVar29) {
                uVar25 = uVar29;
              }
              if (uVar25 == 0) {
                free(pvVar24);
                pvVar24 = (void *)0x0;
              }
              else {
                pvVar24 = realloc(pvVar24,uVar25);
              }
              puVar21 = (ulong *)((long)pvVar24 + ((long)puVar21 - (long)pvVar9));
              *(void **)(param_3 + 0x38) = pvVar24;
              *(ulong *)(param_3 + 0x48) = (long)pvVar24 + uVar25;
            }
            uVar29 = (ulong)uVar31;
            uVar16 = 0x1d6;
            *(ulong **)(param_3 + 0x40) = puVar21 + 3;
            puVar21[2] = 0;
          }
          uVar1 = 0x1f6;
          if ((int)uVar31 < 0) {
            uVar1 = uVar16;
          }
          *puVar21 = uVar29;
          puVar21[1] = 0;
          *(undefined2 *)((long)puVar21 + 0x16) = uVar1;
          goto LAB_01768c98;
        }
        if (bVar4 == 0x2d) {
          uVar29 = FUN_008f1d6c(param_3,-uVar25);
        }
        else {
          uVar29 = FUN_008f1e84(param_3,uVar25);
        }
        if ((uVar29 & 1) != 0) goto LAB_01768c98;
        uVar11 = 0x10;
        goto LAB_01768b38;
      }
      pdVar20 = *(double **)(param_3 + 0x40);
      lVar10 = *(long *)(param_3 + 0x48);
      if (lVar10 - (long)pdVar20 < 0x18) {
        pvVar24 = *(void **)(param_3 + 0x38);
        if (pvVar24 == (void *)0x0) {
          pvVar9 = pvVar24;
          if (*(long *)(param_3 + 0x28) == 0) {
                    /* try { // try from 01768b78 to 01768c4f has its CatchHandler @ 01769234 */
            uVar8 = FUN_0068b3fc(1);
LAB_01769020:
            *(undefined8 *)(param_3 + 0x28) = uVar8;
            *(undefined8 *)(param_3 + 0x30) = uVar8;
            pvVar9 = pvVar24;
          }
          goto LAB_01769028;
        }
LAB_01768ff4:
        uVar29 = (lVar10 - (long)pvVar24) + ((lVar10 - (long)pvVar24) + 1U >> 1);
        pvVar9 = pvVar24;
LAB_01769030:
        uVar25 = ((long)pdVar20 - (long)pvVar24) + 0x18;
        if (uVar25 <= uVar29) {
          uVar25 = uVar29;
        }
        if (uVar25 == 0) {
          free(pvVar9);
          pvVar9 = (void *)0x0;
        }
        else {
          pvVar9 = realloc(pvVar9,uVar25);
        }
        pdVar20 = (double *)((long)pvVar9 + ((long)pdVar20 - (long)pvVar24));
        *(void **)(param_3 + 0x38) = pvVar9;
        *(ulong *)(param_3 + 0x48) = (long)pvVar9 + uVar25;
      }
    }
    *(double **)(param_3 + 0x40) = pdVar20 + 3;
    pdVar20[1] = 0.0;
    pdVar20[2] = 0.0;
    *pdVar20 = dVar33;
    *(undefined2 *)((long)pdVar20 + 0x16) = 0x216;
  }
LAB_01768c98:
  *param_2 = (long)pbVar13;
  param_2[1] = lVar3;
  return;
}


// ==== 01769248  FUN_01769248  size=344

int FUN_01769248(long param_1,long *param_2,undefined8 param_3)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  char *pcVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  pcVar5 = (char *)*param_2;
  cVar1 = *pcVar5;
  if ((int)cVar1 - 0x30U < 10) {
    iVar6 = -0x30;
  }
  else if ((int)cVar1 - 0x41U < 6) {
    iVar6 = -0x37;
  }
  else {
    if (5 < (int)cVar1 - 0x61U) goto LAB_0176938c;
    iVar6 = -0x57;
  }
  *param_2 = (long)(pcVar5 + 1);
  bVar2 = pcVar5[1];
  if ((int)(char)bVar2 - 0x30U < 10) {
    iVar7 = -0x30;
  }
  else if (bVar2 - 0x41 < 6) {
    iVar7 = -0x37;
  }
  else {
    if (5 < bVar2 - 0x61) goto LAB_0176938c;
    iVar7 = -0x57;
  }
  *param_2 = (long)(pcVar5 + 2);
  bVar3 = pcVar5[2];
  if ((int)(char)bVar3 - 0x30U < 10) {
    iVar8 = -0x30;
  }
  else if (bVar3 - 0x41 < 6) {
    iVar8 = -0x37;
  }
  else {
    if (5 < bVar3 - 0x61) goto LAB_0176938c;
    iVar8 = -0x57;
  }
  *param_2 = (long)(pcVar5 + 3);
  bVar4 = pcVar5[3];
  if ((int)(char)bVar4 - 0x30U < 10) {
    iVar9 = -0x30;
  }
  else if (bVar4 - 0x41 < 6) {
    iVar9 = -0x37;
  }
  else {
    if (5 < bVar4 - 0x61) {
LAB_0176938c:
      *(undefined4 *)(param_1 + 0x30) = 8;
      *(undefined8 *)(param_1 + 0x38) = param_3;
      return 0;
    }
    iVar9 = -0x57;
  }
  *param_2 = (long)(pcVar5 + 4);
  return (int)(char)bVar4 +
         ((int)(char)bVar3 + ((int)(char)bVar2 + (iVar6 + cVar1) * 0x10 + iVar7) * 0x10 + iVar8) *
         0x10 + iVar9;
}


// ==== 017693a0  FUN_017693a0  size=592

void FUN_017693a0(ulong *param_1,undefined8 param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  ulong uVar3;
  size_t __n;
  char *__size;
  char *pcVar4;
  void *__dest;
  long lVar5;
  void **local_a8;
  undefined8 local_a0;
  void *pvStack_98;
  void *local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined1 local_6c;
  undefined1 local_6b;
  undefined4 local_68;
  undefined4 uStack_64;
  void *local_60;
  void *pvStack_58;
  char *local_50;
  char *local_48;
  char *local_40;
  char *local_38;
  
  pvStack_58 = (void *)0x0;
  local_60 = (void *)0x0;
  local_48 = (char *)0x0;
  local_50 = (char *)0x0;
  local_40 = (char *)0x0;
  local_38 = (char *)0x100;
  local_a8 = &local_60;
  if (*param_3 == '\0') {
    pvStack_98 = (void *)0x0;
    local_a0 = 0;
    uStack_88 = 0;
    local_90 = (void *)0x0;
    local_6c = 0;
    local_80 = 0;
    uStack_78 = 0x200;
    local_68 = *(undefined4 *)(param_3 + 4);
    local_6b = 0x20;
    uStack_64 = 0;
    local_70 = *(undefined4 *)(param_3 + 8);
                    /* try { // try from 01769454 to 0176945b has its CatchHandler @ 017695f8 */
    uVar3 = FUN_01769a34(param_2,&local_a8);
    if ((uVar3 & 1) != 0) goto LAB_01769460;
    if ((PTR_PTR_019a90f0[0x10] & 0xf) != 0) {
                    /* try { // try from 01769518 to 0176952b has its CatchHandler @ 017695f0 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a90f0,*(undefined8 *)(PTR_PTR_019a90f0 + 8),
                         "Unable to create JSON string. Does the calibration contain NaN/inf entries?"
                         ,0x4b);
    }
  }
  else {
    pvStack_98 = (void *)0x0;
    local_a0 = 0;
    uStack_88 = 0;
    local_90 = (void *)0x0;
    local_80 = 0;
    uStack_78 = 0x200;
    local_6c = 0;
    local_70 = *(undefined4 *)(param_3 + 8);
                    /* try { // try from 017693ec to 017693f3 has its CatchHandler @ 017695fc */
    uVar3 = FUN_01769638(param_2,&local_a8);
    if ((uVar3 & 1) != 0) {
LAB_01769460:
      free(local_90);
      if (pvStack_98 != (void *)0x0) {
        free(pvStack_98);
      }
      pcVar2 = local_48;
      pcVar1 = local_50;
      if ((long)local_40 - (long)local_48 < 1) {
        if (local_50 == (char *)0x0) {
          if (local_60 == (void *)0x0) {
                    /* try { // try from 01769594 to 017695ef has its CatchHandler @ 01769618 */
            local_60 = (void *)FUN_0068b3fc(1);
            pvStack_58 = local_60;
          }
          pcVar4 = (char *)0x0;
          __size = local_38;
        }
        else {
          __size = local_40 + (((ulong)(local_40 + (1 - (long)local_50)) >> 1) - (long)local_50);
          pcVar4 = local_50;
        }
        lVar5 = (long)pcVar2 - (long)pcVar4;
        if (__size < (char *)(lVar5 + 1U)) {
          __size = (char *)(lVar5 + 1);
        }
        if (__size == (char *)0x0) {
          free(pcVar1);
          local_50 = (char *)0x0;
        }
        else {
          local_50 = (char *)realloc(pcVar1,(size_t)__size);
        }
        local_48 = local_50 + lVar5;
        local_40 = local_50 + (long)__size;
      }
      pcVar1 = local_50;
      *local_48 = '\0';
      __n = strlen(local_50);
      if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
        FUN_0191156c(param_1);
      }
      if (__n < 0x17) {
        __dest = (void *)((long)param_1 + 1);
        *(char *)param_1 = (char)((int)__n << 1);
        if (__n != 0) goto LAB_017694e8;
      }
      else {
        uVar3 = __n + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 017694d0 to 017694d7 has its CatchHandler @ 01769618 */
        __dest = (void *)FUN_0068b3fc(uVar3);
        param_1[1] = __n;
        param_1[2] = (ulong)__dest;
        *param_1 = uVar3 | 1;
LAB_017694e8:
        memcpy(__dest,pcVar1,__n);
      }
      *(undefined1 *)((long)__dest + __n) = 0;
      goto LAB_01769548;
    }
    if ((PTR_PTR_019a90f0[0x10] & 0xf) != 0) {
                    /* try { // try from 01769410 to 01769423 has its CatchHandler @ 017695f4 */
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a90f0,*(undefined8 *)(PTR_PTR_019a90f0 + 8),
                         "Unable to create JSON string. Does the calibration contain NaN/inf entries?"
                         ,0x4b);
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  free(local_90);
  if (pvStack_98 != (void *)0x0) {
    free(pvStack_98);
  }
LAB_01769548:
  free(local_50);
  if (pvStack_58 != (void *)0x0) {
    free(pvStack_58);
  }
  return;
}


// ==== 01769638  FUN_01769638  size=1020

undefined8 FUN_01769638(uint *param_1,undefined8 *param_2)

{
  ushort uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined1 uVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  long lVar8;
  long *plVar9;
  long lVar10;
  undefined1 *puVar11;
  int iVar12;
  
  uVar1 = *(ushort *)((long)param_1 + 0x16);
  switch(uVar1 & 7) {
  case 0:
    FUN_0176a66c(param_2,0);
    uVar2 = FUN_0176a820(param_2);
    return uVar2;
  case 1:
    FUN_0176a66c(param_2,1);
    uVar2 = 0;
    break;
  case 2:
    FUN_0176a66c(param_2,2);
    uVar2 = 1;
    break;
  case 3:
    uVar3 = FUN_01769f90(param_2);
    if ((uVar3 & 1) == 0) {
      return 0;
    }
    if (*param_1 != 0) {
      lVar8 = *(long *)(param_1 + 2) + 0x18;
      do {
        if ((*(byte *)(lVar8 + -1) >> 4 & 1) == 0) {
          lVar10 = *(long *)(lVar8 + -0x10);
          iVar12 = *(int *)(lVar8 + -0x18);
        }
        else {
          lVar10 = lVar8 + -0x18;
          iVar12 = 0x15 - (uint)*(byte *)(lVar8 + -3);
        }
        FUN_0176a66c(param_2,5);
        uVar3 = FUN_0176ab30(param_2,lVar10,iVar12);
        if ((uVar3 & 1) == 0) {
          return 0;
        }
        uVar3 = FUN_01769638(lVar8,param_2);
        if ((uVar3 & 1) == 0) {
          return 0;
        }
        lVar10 = lVar8 + 0x18;
        lVar8 = lVar8 + 0x30;
      } while (lVar10 != *(long *)(param_1 + 2) + (ulong)*param_1 * 0x30);
    }
    plVar9 = (long *)*param_2;
    param_2[4] = param_2[4] + -0x10;
    puVar11 = (undefined1 *)plVar9[3];
    if (plVar9[4] - (long)puVar11 < 1) {
      pvVar6 = (void *)plVar9[2];
      if (pvVar6 == (void *)0x0) {
        if (*plVar9 == 0) {
          lVar8 = FUN_0068b3fc(1);
          *plVar9 = lVar8;
          plVar9[1] = lVar8;
        }
        uVar3 = plVar9[5];
        pvVar5 = (void *)0x0;
      }
      else {
        lVar8 = plVar9[4] - (long)pvVar6;
        uVar3 = lVar8 + (lVar8 + 1U >> 1);
        pvVar5 = pvVar6;
      }
      lVar8 = (long)puVar11 - (long)pvVar5;
      if (uVar3 < lVar8 + 1U) {
        uVar3 = lVar8 + 1;
      }
      if (uVar3 == 0) {
        free(pvVar6);
        pvVar6 = (void *)0x0;
      }
      else {
        pvVar6 = realloc(pvVar6,uVar3);
      }
      puVar11 = (undefined1 *)((long)pvVar6 + lVar8);
      plVar9[2] = (long)pvVar6;
      plVar9[4] = (long)pvVar6 + uVar3;
    }
    uVar4 = 0x7d;
    goto LAB_01769840;
  case 4:
    uVar3 = FUN_0176a100(param_2);
    if ((uVar3 & 1) == 0) {
      return 0;
    }
    if (*param_1 != 0) {
      lVar8 = *(long *)(param_1 + 2);
      do {
        uVar3 = FUN_01769638(lVar8,param_2);
        if ((uVar3 & 1) == 0) {
          return 0;
        }
        lVar8 = lVar8 + 0x18;
      } while (lVar8 != *(long *)(param_1 + 2) + (ulong)*param_1 * 0x18);
    }
    plVar9 = (long *)*param_2;
    param_2[4] = param_2[4] + -0x10;
    puVar11 = (undefined1 *)plVar9[3];
    if (plVar9[4] - (long)puVar11 < 1) {
      pvVar6 = (void *)plVar9[2];
      if (pvVar6 == (void *)0x0) {
        if (*plVar9 == 0) {
          lVar8 = FUN_0068b3fc(1);
          *plVar9 = lVar8;
          plVar9[1] = lVar8;
        }
        uVar3 = plVar9[5];
        pvVar5 = (void *)0x0;
      }
      else {
        lVar8 = plVar9[4] - (long)pvVar6;
        uVar3 = lVar8 + (lVar8 + 1U >> 1);
        pvVar5 = pvVar6;
      }
      lVar8 = (long)puVar11 - (long)pvVar5;
      if (uVar3 < lVar8 + 1U) {
        uVar3 = lVar8 + 1;
      }
      if (uVar3 == 0) {
        free(pvVar6);
        pvVar6 = (void *)0x0;
      }
      else {
        pvVar6 = realloc(pvVar6,uVar3);
      }
      puVar11 = (undefined1 *)((long)pvVar6 + lVar8);
      plVar9[2] = (long)pvVar6;
      plVar9[4] = (long)pvVar6 + uVar3;
    }
    uVar4 = 0x5d;
LAB_01769840:
    plVar9[3] = (long)(puVar11 + 1);
    *puVar11 = uVar4;
    return 1;
  case 5:
    if ((uVar1 >> 0xc & 1) == 0) {
      uVar7 = *param_1;
      param_1 = *(uint **)(param_1 + 2);
    }
    else {
      uVar7 = 0x15 - (int)*(char *)((long)param_1 + 0x15);
    }
    FUN_0176a66c(param_2,5);
    uVar2 = FUN_0176ab30(param_2,param_1,uVar7);
    return uVar2;
  default:
    if ((uVar1 >> 9 & 1) != 0) {
      uVar2 = *(undefined8 *)param_1;
      FUN_0176a66c(param_2,6);
      uVar2 = FUN_0176ad10(uVar2,param_2);
      return uVar2;
    }
    if ((uVar1 >> 5 & 1) != 0) {
      uVar2 = FUN_0176a274(param_2,*param_1);
      return uVar2;
    }
    if ((uVar1 >> 6 & 1) != 0) {
      uVar2 = FUN_0176a380(param_2,*param_1);
      return uVar2;
    }
    if ((uVar1 >> 7 & 1) != 0) {
      uVar2 = FUN_0176a470(param_2,*(undefined8 *)param_1);
      return uVar2;
    }
    uVar2 = FUN_0176a57c();
    return uVar2;
  }
  uVar2 = FUN_0176a934(param_2,uVar2);
  return uVar2;
}


// ==== 01769a34  FUN_01769a34  size=1372

undefined8 FUN_01769a34(uint *param_1,undefined8 *param_2)

{
  ushort uVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined1 uVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  long lVar8;
  long lVar9;
  undefined1 *puVar10;
  long *plVar11;
  int iVar12;
  
  uVar1 = *(ushort *)((long)param_1 + 0x16);
  switch(uVar1 & 7) {
  case 0:
    FUN_0176b570(param_2,0);
    uVar2 = FUN_0176a820(param_2);
    return uVar2;
  case 1:
    FUN_0176b570(param_2,1);
    uVar2 = 0;
    break;
  case 2:
    FUN_0176b570(param_2,2);
    uVar2 = 1;
    break;
  case 3:
    uVar3 = FUN_0176ae94(param_2);
    if ((uVar3 & 1) == 0) {
      return 0;
    }
    if (*param_1 != 0) {
      lVar8 = *(long *)(param_1 + 2) + 0x18;
      do {
        if ((*(byte *)(lVar8 + -1) >> 4 & 1) == 0) {
          lVar9 = *(long *)(lVar8 + -0x10);
          iVar12 = *(int *)(lVar8 + -0x18);
        }
        else {
          lVar9 = lVar8 + -0x18;
          iVar12 = 0x15 - (uint)*(byte *)(lVar8 + -3);
        }
        FUN_0176b570(param_2,5);
        uVar3 = FUN_0176ab30(param_2,lVar9,iVar12);
        if ((uVar3 & 1) == 0) {
          return 0;
        }
        uVar3 = FUN_01769a34(lVar8,param_2);
        if ((uVar3 & 1) == 0) {
          return 0;
        }
        lVar9 = lVar8 + 0x18;
        lVar8 = lVar8 + 0x30;
      } while (lVar9 != *(long *)(param_1 + 2) + (ulong)*param_1 * 0x30);
    }
    lVar8 = param_2[4];
    param_2[4] = lVar8 + -0x10;
    if (*(long *)(lVar8 + -0x10) != 0) {
      plVar11 = (long *)*param_2;
      puVar10 = (undefined1 *)plVar11[3];
      if (plVar11[4] - (long)puVar10 < 1) {
        pvVar6 = (void *)plVar11[2];
        if (pvVar6 == (void *)0x0) {
          if (*plVar11 == 0) {
            lVar8 = FUN_0068b3fc(1);
            *plVar11 = lVar8;
            plVar11[1] = lVar8;
          }
          uVar3 = plVar11[5];
          pvVar5 = (void *)0x0;
        }
        else {
          lVar8 = plVar11[4] - (long)pvVar6;
          uVar3 = lVar8 + (lVar8 + 1U >> 1);
          pvVar5 = pvVar6;
        }
        lVar8 = (long)puVar10 - (long)pvVar5;
        if (uVar3 < lVar8 + 1U) {
          uVar3 = lVar8 + 1;
        }
        if (uVar3 == 0) {
          free(pvVar6);
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = realloc(pvVar6,uVar3);
        }
        puVar10 = (undefined1 *)((long)pvVar6 + lVar8);
        plVar11[2] = (long)pvVar6;
        plVar11[4] = (long)pvVar6 + uVar3;
      }
      plVar11[3] = (long)(puVar10 + 1);
      *puVar10 = 10;
      FUN_0176bacc(param_2);
    }
    plVar11 = (long *)*param_2;
    puVar10 = (undefined1 *)plVar11[3];
    if (plVar11[4] - (long)puVar10 < 1) {
      pvVar6 = (void *)plVar11[2];
      if (pvVar6 == (void *)0x0) {
        if (*plVar11 == 0) {
          lVar8 = FUN_0068b3fc(1);
          *plVar11 = lVar8;
          plVar11[1] = lVar8;
        }
        uVar3 = plVar11[5];
        pvVar5 = (void *)0x0;
      }
      else {
        lVar8 = plVar11[4] - (long)pvVar6;
        uVar3 = lVar8 + (lVar8 + 1U >> 1);
        pvVar5 = pvVar6;
      }
      lVar8 = (long)puVar10 - (long)pvVar5;
      if (uVar3 < lVar8 + 1U) {
        uVar3 = lVar8 + 1;
      }
      if (uVar3 == 0) {
        free(pvVar6);
        pvVar6 = (void *)0x0;
      }
      else {
        pvVar6 = realloc(pvVar6,uVar3);
      }
      puVar10 = (undefined1 *)((long)pvVar6 + lVar8);
      plVar11[2] = (long)pvVar6;
      plVar11[4] = (long)pvVar6 + uVar3;
    }
    uVar4 = 0x7d;
    goto LAB_01769cac;
  case 4:
    uVar3 = FUN_0176b004(param_2);
    if ((uVar3 & 1) == 0) {
      return 0;
    }
    if (*param_1 != 0) {
      lVar8 = *(long *)(param_1 + 2);
      do {
        uVar3 = FUN_01769a34(lVar8,param_2);
        if ((uVar3 & 1) == 0) {
          return 0;
        }
        lVar8 = lVar8 + 0x18;
      } while (lVar8 != *(long *)(param_1 + 2) + (ulong)*param_1 * 0x18);
    }
    lVar8 = param_2[4];
    param_2[4] = lVar8 + -0x10;
    if ((*(long *)(lVar8 + -0x10) != 0) && ((*(byte *)((long)param_2 + 0x44) & 1) == 0)) {
      plVar11 = (long *)*param_2;
      puVar10 = (undefined1 *)plVar11[3];
      if (plVar11[4] - (long)puVar10 < 1) {
        pvVar6 = (void *)plVar11[2];
        if (pvVar6 == (void *)0x0) {
          if (*plVar11 == 0) {
            lVar8 = FUN_0068b3fc(1);
            *plVar11 = lVar8;
            plVar11[1] = lVar8;
          }
          uVar3 = plVar11[5];
          pvVar5 = (void *)0x0;
        }
        else {
          lVar8 = plVar11[4] - (long)pvVar6;
          uVar3 = lVar8 + (lVar8 + 1U >> 1);
          pvVar5 = pvVar6;
        }
        lVar8 = (long)puVar10 - (long)pvVar5;
        if (uVar3 < lVar8 + 1U) {
          uVar3 = lVar8 + 1;
        }
        if (uVar3 == 0) {
          free(pvVar6);
          pvVar6 = (void *)0x0;
        }
        else {
          pvVar6 = realloc(pvVar6,uVar3);
        }
        puVar10 = (undefined1 *)((long)pvVar6 + lVar8);
        plVar11[2] = (long)pvVar6;
        plVar11[4] = (long)pvVar6 + uVar3;
      }
      plVar11[3] = (long)(puVar10 + 1);
      *puVar10 = 10;
      FUN_0176bacc(param_2);
    }
    plVar11 = (long *)*param_2;
    puVar10 = (undefined1 *)plVar11[3];
    if (plVar11[4] - (long)puVar10 < 1) {
      pvVar6 = (void *)plVar11[2];
      if (pvVar6 == (void *)0x0) {
        if (*plVar11 == 0) {
          lVar8 = FUN_0068b3fc(1);
          *plVar11 = lVar8;
          plVar11[1] = lVar8;
        }
        uVar3 = plVar11[5];
        pvVar5 = (void *)0x0;
      }
      else {
        lVar8 = plVar11[4] - (long)pvVar6;
        uVar3 = lVar8 + (lVar8 + 1U >> 1);
        pvVar5 = pvVar6;
      }
      lVar8 = (long)puVar10 - (long)pvVar5;
      if (uVar3 < lVar8 + 1U) {
        uVar3 = lVar8 + 1;
      }
      if (uVar3 == 0) {
        free(pvVar6);
        pvVar6 = (void *)0x0;
      }
      else {
        pvVar6 = realloc(pvVar6,uVar3);
      }
      puVar10 = (undefined1 *)((long)pvVar6 + lVar8);
      plVar11[2] = (long)pvVar6;
      plVar11[4] = (long)pvVar6 + uVar3;
    }
    uVar4 = 0x5d;
LAB_01769cac:
    plVar11[3] = (long)(puVar10 + 1);
    *puVar10 = uVar4;
    return 1;
  case 5:
    if ((uVar1 >> 0xc & 1) == 0) {
      uVar7 = *param_1;
      param_1 = *(uint **)(param_1 + 2);
    }
    else {
      uVar7 = 0x15 - (int)*(char *)((long)param_1 + 0x15);
    }
    FUN_0176b570(param_2,5);
    uVar2 = FUN_0176ab30(param_2,param_1,uVar7);
    return uVar2;
  default:
    if ((uVar1 >> 9 & 1) != 0) {
      uVar2 = *(undefined8 *)param_1;
      FUN_0176b570(param_2,6);
      uVar2 = FUN_0176ad10(uVar2,param_2);
      return uVar2;
    }
    if ((uVar1 >> 5 & 1) != 0) {
      uVar2 = FUN_0176b178(param_2,*param_1);
      return uVar2;
    }
    if ((uVar1 >> 6 & 1) != 0) {
      uVar2 = FUN_0176b284(param_2,*param_1);
      return uVar2;
    }
    if ((uVar1 >> 7 & 1) != 0) {
      uVar2 = FUN_0176b374(param_2,*(undefined8 *)param_1);
      return uVar2;
    }
    uVar2 = FUN_0176b480();
    return uVar2;
  }
  uVar2 = FUN_0176a934(param_2,uVar2);
  return uVar2;
}


// ==== 01769f90  FUN_01769f90  size=368

undefined8 FUN_01769f90(undefined8 *param_1)

{
  ulong __size;
  undefined8 uVar1;
  undefined1 *puVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 *puVar7;
  long *plVar8;
  
  FUN_0176a66c(param_1,3);
  puVar7 = (undefined8 *)param_1[4];
  if (param_1[5] - (long)puVar7 < 0x10) {
    pvVar6 = (void *)param_1[3];
    if (pvVar6 == (void *)0x0) {
      if (param_1[1] == 0) {
        uVar1 = FUN_0068b3fc(1);
        param_1[1] = uVar1;
        param_1[2] = uVar1;
      }
      uVar4 = param_1[6];
      pvVar5 = (void *)0x0;
    }
    else {
      lVar3 = param_1[5] - (long)pvVar6;
      uVar4 = lVar3 + (lVar3 + 1U >> 1);
      pvVar5 = pvVar6;
    }
    __size = ((long)puVar7 - (long)pvVar5) + 0x10;
    if (__size <= uVar4) {
      __size = uVar4;
    }
    if (__size == 0) {
      free(pvVar6);
      pvVar6 = (void *)0x0;
    }
    else {
      pvVar6 = realloc(pvVar6,__size);
    }
    puVar7 = (undefined8 *)((long)pvVar6 + ((long)puVar7 - (long)pvVar5));
    param_1[3] = pvVar6;
    param_1[5] = (long)pvVar6 + __size;
  }
  param_1[4] = puVar7 + 2;
  *puVar7 = 0;
  *(undefined1 *)(puVar7 + 1) = 0;
  plVar8 = (long *)*param_1;
  puVar2 = (undefined1 *)plVar8[3];
  if (plVar8[4] - (long)puVar2 < 1) {
    pvVar6 = (void *)plVar8[2];
    if (pvVar6 == (void *)0x0) {
      if (*plVar8 == 0) {
        lVar3 = FUN_0068b3fc(1);
        *plVar8 = lVar3;
        plVar8[1] = lVar3;
      }
      uVar4 = plVar8[5];
      pvVar5 = (void *)0x0;
    }
    else {
      lVar3 = plVar8[4] - (long)pvVar6;
      uVar4 = lVar3 + (lVar3 + 1U >> 1);
      pvVar5 = pvVar6;
    }
    lVar3 = (long)puVar2 - (long)pvVar5;
    if (uVar4 < lVar3 + 1U) {
      uVar4 = lVar3 + 1;
    }
    if (uVar4 == 0) {
      free(pvVar6);
      pvVar6 = (void *)0x0;
    }
    else {
      pvVar6 = realloc(pvVar6,uVar4);
    }
    puVar2 = (undefined1 *)((long)pvVar6 + lVar3);
    plVar8[2] = (long)pvVar6;
    plVar8[4] = (long)pvVar6 + uVar4;
  }
  plVar8[3] = (long)(puVar2 + 1);
  *puVar2 = 0x7b;
  return 1;
}


// ==== 0176a100  FUN_0176a100  size=372

undefined8 FUN_0176a100(undefined8 *param_1)

{
  ulong __size;
  undefined8 uVar1;
  undefined1 *puVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 *puVar7;
  long *plVar8;
  
  FUN_0176a66c(param_1,4);
  puVar7 = (undefined8 *)param_1[4];
  if (param_1[5] - (long)puVar7 < 0x10) {
    pvVar6 = (void *)param_1[3];
    if (pvVar6 == (void *)0x0) {
      if (param_1[1] == 0) {
        uVar1 = FUN_0068b3fc(1);
        param_1[1] = uVar1;
        param_1[2] = uVar1;
      }
      uVar4 = param_1[6];
      pvVar5 = (void *)0x0;
    }
    else {
      lVar3 = param_1[5] - (long)pvVar6;
      uVar4 = lVar3 + (lVar3 + 1U >> 1);
      pvVar5 = pvVar6;
    }
    __size = ((long)puVar7 - (long)pvVar5) + 0x10;
    if (__size <= uVar4) {
      __size = uVar4;
    }
    if (__size == 0) {
      free(pvVar6);
      pvVar6 = (void *)0x0;
    }
    else {
      pvVar6 = realloc(pvVar6,__size);
    }
    puVar7 = (undefined8 *)((long)pvVar6 + ((long)puVar7 - (long)pvVar5));
    param_1[3] = pvVar6;
    param_1[5] = (long)pvVar6 + __size;
  }
  param_1[4] = puVar7 + 2;
  *puVar7 = 0;
  *(undefined1 *)(puVar7 + 1) = 1;
  plVar8 = (long *)*param_1;
  puVar2 = (undefined1 *)plVar8[3];
  if (plVar8[4] - (long)puVar2 < 1) {
    pvVar6 = (void *)plVar8[2];
    if (pvVar6 == (void *)0x0) {
      if (*plVar8 == 0) {
        lVar3 = FUN_0068b3fc(1);
        *plVar8 = lVar3;
        plVar8[1] = lVar3;
      }
      uVar4 = plVar8[5];
      pvVar5 = (void *)0x0;
    }
    else {
      lVar3 = plVar8[4] - (long)pvVar6;
      uVar4 = lVar3 + (lVar3 + 1U >> 1);
      pvVar5 = pvVar6;
    }
    lVar3 = (long)puVar2 - (long)pvVar5;
    if (uVar4 < lVar3 + 1U) {
      uVar4 = lVar3 + 1;
    }
    if (uVar4 == 0) {
      free(pvVar6);
      pvVar6 = (void *)0x0;
    }
    else {
      pvVar6 = realloc(pvVar6,uVar4);
    }
    puVar2 = (undefined1 *)((long)pvVar6 + lVar3);
    plVar8[2] = (long)pvVar6;
    plVar8[4] = (long)pvVar6 + uVar4;
  }
  plVar8[3] = (long)(puVar2 + 1);
  *puVar2 = 0x5b;
  return 1;
}


// ==== 0176a274  FUN_0176a274  size=268

undefined8 FUN_0176a274(long *param_1,int param_2)

{
  ulong __size;
  undefined1 *puVar1;
  void *pvVar2;
  long lVar3;
  undefined1 *puVar4;
  ulong uVar5;
  void *pvVar6;
  long *plVar7;
  
  FUN_0176a66c(param_1,6);
  plVar7 = (long *)*param_1;
  puVar1 = (undefined1 *)plVar7[3];
  if (plVar7[4] - (long)puVar1 < 0xb) {
    pvVar2 = (void *)plVar7[2];
    if (pvVar2 == (void *)0x0) {
      if (*plVar7 == 0) {
        lVar3 = FUN_0068b3fc(1);
        *plVar7 = lVar3;
        plVar7[1] = lVar3;
      }
      uVar5 = plVar7[5];
      pvVar6 = (void *)0x0;
    }
    else {
      lVar3 = plVar7[4] - (long)pvVar2;
      uVar5 = lVar3 + (lVar3 + 1U >> 1);
      pvVar6 = pvVar2;
    }
    __size = ((long)puVar1 - (long)pvVar6) + 0xb;
    if (__size <= uVar5) {
      __size = uVar5;
    }
    if (__size == 0) {
      free(pvVar2);
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = realloc(pvVar2,__size);
    }
    puVar1 = (undefined1 *)((long)pvVar2 + ((long)puVar1 - (long)pvVar6));
    plVar7[4] = (long)pvVar2 + __size;
    plVar7[2] = (long)pvVar2;
    plVar7[3] = (long)(puVar1 + 0xb);
  }
  else {
    plVar7[3] = (long)(puVar1 + 0xb);
  }
  puVar4 = puVar1;
  if (param_2 < 0) {
    *puVar1 = 0x2d;
    param_2 = -param_2;
    puVar4 = puVar1 + 1;
  }
  lVar3 = FUN_00cee978(param_2,puVar4);
  *(long *)(*param_1 + 0x18) = (lVar3 - (long)puVar1) + *(long *)(*param_1 + 0x18) + -0xb;
  return 1;
}


// ==== 0176a380  FUN_0176a380  size=240

undefined8 FUN_0176a380(long *param_1,undefined4 param_2)

{
  ulong __size;
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  
  FUN_0176a66c(param_1,6);
  plVar6 = (long *)*param_1;
  lVar5 = plVar6[3];
  if (plVar6[4] - lVar5 < 10) {
    pvVar2 = (void *)plVar6[2];
    if (pvVar2 == (void *)0x0) {
      if (*plVar6 == 0) {
        lVar1 = FUN_0068b3fc(1);
        *plVar6 = lVar1;
        plVar6[1] = lVar1;
      }
      uVar3 = plVar6[5];
      pvVar4 = (void *)0x0;
    }
    else {
      lVar1 = plVar6[4] - (long)pvVar2;
      uVar3 = lVar1 + (lVar1 + 1U >> 1);
      pvVar4 = pvVar2;
    }
    __size = (lVar5 - (long)pvVar4) + 10;
    if (__size <= uVar3) {
      __size = uVar3;
    }
    if (__size == 0) {
      free(pvVar2);
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = realloc(pvVar2,__size);
    }
    lVar5 = (long)pvVar2 + (lVar5 - (long)pvVar4);
    plVar6[2] = (long)pvVar2;
    plVar6[4] = (long)pvVar2 + __size;
  }
  plVar6[3] = lVar5 + 10;
  lVar1 = FUN_00cee978(param_2,lVar5);
  *(long *)(*param_1 + 0x18) = (lVar1 - lVar5) + *(long *)(*param_1 + 0x18) + -10;
  return 1;
}


// ==== 0176a470  FUN_0176a470  size=268

undefined8 FUN_0176a470(long *param_1,long param_2)

{
  ulong __size;
  undefined1 *puVar1;
  void *pvVar2;
  long lVar3;
  undefined1 *puVar4;
  ulong uVar5;
  void *pvVar6;
  long *plVar7;
  
  FUN_0176a66c(param_1,6);
  plVar7 = (long *)*param_1;
  puVar1 = (undefined1 *)plVar7[3];
  if (plVar7[4] - (long)puVar1 < 0x15) {
    pvVar2 = (void *)plVar7[2];
    if (pvVar2 == (void *)0x0) {
      if (*plVar7 == 0) {
        lVar3 = FUN_0068b3fc(1);
        *plVar7 = lVar3;
        plVar7[1] = lVar3;
      }
      uVar5 = plVar7[5];
      pvVar6 = (void *)0x0;
    }
    else {
      lVar3 = plVar7[4] - (long)pvVar2;
      uVar5 = lVar3 + (lVar3 + 1U >> 1);
      pvVar6 = pvVar2;
    }
    __size = ((long)puVar1 - (long)pvVar6) + 0x15;
    if (__size <= uVar5) {
      __size = uVar5;
    }
    if (__size == 0) {
      free(pvVar2);
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = realloc(pvVar2,__size);
    }
    puVar1 = (undefined1 *)((long)pvVar2 + ((long)puVar1 - (long)pvVar6));
    plVar7[4] = (long)pvVar2 + __size;
    plVar7[2] = (long)pvVar2;
    plVar7[3] = (long)(puVar1 + 0x15);
  }
  else {
    plVar7[3] = (long)(puVar1 + 0x15);
  }
  puVar4 = puVar1;
  if (param_2 < 0) {
    *puVar1 = 0x2d;
    param_2 = -param_2;
    puVar4 = puVar1 + 1;
  }
  lVar3 = FUN_00cf4128(param_2,puVar4);
  *(long *)(*param_1 + 0x18) = (lVar3 - (long)puVar1) + *(long *)(*param_1 + 0x18) + -0x15;
  return 1;
}


// ==== 0176a57c  FUN_0176a57c  size=240

undefined8 FUN_0176a57c(long *param_1,undefined8 param_2)

{
  ulong __size;
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  
  FUN_0176a66c(param_1,6);
  plVar6 = (long *)*param_1;
  lVar5 = plVar6[3];
  if (plVar6[4] - lVar5 < 0x14) {
    pvVar2 = (void *)plVar6[2];
    if (pvVar2 == (void *)0x0) {
      if (*plVar6 == 0) {
        lVar1 = FUN_0068b3fc(1);
        *plVar6 = lVar1;
        plVar6[1] = lVar1;
      }
      uVar3 = plVar6[5];
      pvVar4 = (void *)0x0;
    }
    else {
      lVar1 = plVar6[4] - (long)pvVar2;
      uVar3 = lVar1 + (lVar1 + 1U >> 1);
      pvVar4 = pvVar2;
    }
    __size = (lVar5 - (long)pvVar4) + 0x14;
    if (__size <= uVar3) {
      __size = uVar3;
    }
    if (__size == 0) {
      free(pvVar2);
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = realloc(pvVar2,__size);
    }
    lVar5 = (long)pvVar2 + (lVar5 - (long)pvVar4);
    plVar6[2] = (long)pvVar2;
    plVar6[4] = (long)pvVar2 + __size;
  }
  plVar6[3] = lVar5 + 0x14;
  lVar1 = FUN_00cf4128(param_2,lVar5);
  *(long *)(*param_1 + 0x18) = (lVar1 - lVar5) + *(long *)(*param_1 + 0x18) + -0x14;
  return 1;
}


// ==== 0176a66c  FUN_0176a66c  size=436

void FUN_0176a66c(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  undefined1 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined1 uVar6;
  void *pvVar7;
  long *plVar8;
  
  lVar1 = param_1[4];
  if (lVar1 == param_1[3]) {
    *(undefined1 *)((long)param_1 + 0x3c) = 1;
  }
  else {
    if (*(ulong *)(lVar1 + -0x10) != 0) {
      plVar8 = (long *)*param_1;
      if (*(char *)(lVar1 + -8) == '\0') {
        puVar3 = (undefined1 *)plVar8[3];
        uVar6 = 0x2c;
        if ((*(ulong *)(lVar1 + -0x10) & 1) != 0) {
          uVar6 = 0x3a;
        }
        if (plVar8[4] - (long)puVar3 < 1) {
          pvVar2 = (void *)plVar8[2];
          if (pvVar2 == (void *)0x0) {
            if (*plVar8 == 0) {
              lVar4 = FUN_0068b3fc(1);
              *plVar8 = lVar4;
              plVar8[1] = lVar4;
            }
            uVar5 = plVar8[5];
            pvVar7 = (void *)0x0;
          }
          else {
            lVar4 = plVar8[4] - (long)pvVar2;
            uVar5 = lVar4 + (lVar4 + 1U >> 1);
            pvVar7 = pvVar2;
          }
          lVar4 = (long)puVar3 - (long)pvVar7;
          if (uVar5 < lVar4 + 1U) {
            uVar5 = lVar4 + 1;
          }
          if (uVar5 == 0) {
            free(pvVar2);
            pvVar2 = (void *)0x0;
          }
          else {
            pvVar2 = realloc(pvVar2,uVar5);
          }
          puVar3 = (undefined1 *)((long)pvVar2 + lVar4);
          plVar8[2] = (long)pvVar2;
          plVar8[4] = (long)pvVar2 + uVar5;
        }
      }
      else {
        puVar3 = (undefined1 *)plVar8[3];
        if (plVar8[4] - (long)puVar3 < 1) {
          pvVar2 = (void *)plVar8[2];
          if (pvVar2 == (void *)0x0) {
            if (*plVar8 == 0) {
              lVar4 = FUN_0068b3fc(1);
              *plVar8 = lVar4;
              plVar8[1] = lVar4;
            }
            uVar5 = plVar8[5];
            pvVar7 = (void *)0x0;
          }
          else {
            lVar4 = plVar8[4] - (long)pvVar2;
            uVar5 = lVar4 + (lVar4 + 1U >> 1);
            pvVar7 = pvVar2;
          }
          lVar4 = (long)puVar3 - (long)pvVar7;
          if (uVar5 < lVar4 + 1U) {
            uVar5 = lVar4 + 1;
          }
          if (uVar5 == 0) {
            free(pvVar2);
            pvVar2 = (void *)0x0;
          }
          else {
            pvVar2 = realloc(pvVar2,uVar5);
          }
          puVar3 = (undefined1 *)((long)pvVar2 + lVar4);
          plVar8[2] = (long)pvVar2;
          plVar8[4] = (long)pvVar2 + uVar5;
        }
        uVar6 = 0x2c;
      }
      plVar8[3] = (long)(puVar3 + 1);
      *puVar3 = uVar6;
    }
    *(long *)(lVar1 + -0x10) = *(long *)(lVar1 + -0x10) + 1;
  }
  return;
}


// ==== 0176a820  FUN_0176a820  size=276

undefined8 FUN_0176a820(long *param_1)

{
  ulong __size;
  void *pvVar1;
  long lVar2;
  ulong uVar3;
  undefined1 *puVar4;
  void *pvVar5;
  long *plVar6;
  
  plVar6 = (long *)*param_1;
  puVar4 = (undefined1 *)plVar6[3];
  if (plVar6[4] - (long)puVar4 < 4) {
    pvVar1 = (void *)plVar6[2];
    if (pvVar1 == (void *)0x0) {
      if (*plVar6 == 0) {
        lVar2 = FUN_0068b3fc(1);
        *plVar6 = lVar2;
        plVar6[1] = lVar2;
      }
      uVar3 = plVar6[5];
      pvVar5 = (void *)0x0;
    }
    else {
      lVar2 = plVar6[4] - (long)pvVar1;
      uVar3 = lVar2 + (lVar2 + 1U >> 1);
      pvVar5 = pvVar1;
    }
    __size = ((long)puVar4 - (long)pvVar5) + 4;
    if (__size <= uVar3) {
      __size = uVar3;
    }
    if (__size == 0) {
      free(pvVar1);
      pvVar1 = (void *)0x0;
    }
    else {
      pvVar1 = realloc(pvVar1,__size);
    }
    plVar6[2] = (long)pvVar1;
    plVar6[3] = (long)pvVar1 + ((long)puVar4 - (long)pvVar5);
    plVar6[4] = (long)pvVar1 + __size;
    plVar6 = (long *)*param_1;
    puVar4 = (undefined1 *)plVar6[3];
  }
  plVar6[3] = (long)(puVar4 + 1);
  *puVar4 = 0x6e;
  puVar4 = *(undefined1 **)(*param_1 + 0x18);
  *(undefined1 **)(*param_1 + 0x18) = puVar4 + 1;
  *puVar4 = 0x75;
  puVar4 = *(undefined1 **)(*param_1 + 0x18);
  *(undefined1 **)(*param_1 + 0x18) = puVar4 + 1;
  *puVar4 = 0x6c;
  puVar4 = *(undefined1 **)(*param_1 + 0x18);
  *(undefined1 **)(*param_1 + 0x18) = puVar4 + 1;
  *puVar4 = 0x6c;
  return 1;
}


// ==== 0176a934  FUN_0176a934  size=508

undefined8 FUN_0176a934(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *pvVar2;
  long lVar3;
  undefined1 uVar4;
  ulong uVar5;
  undefined1 *puVar6;
  void *pvVar7;
  long *plVar8;
  
  plVar8 = (long *)*param_1;
  puVar6 = (undefined1 *)plVar8[3];
  lVar3 = plVar8[4];
  if ((param_2 & 1) == 0) {
    if (lVar3 - (long)puVar6 < 5) {
      pvVar2 = (void *)plVar8[2];
      if (pvVar2 == (void *)0x0) {
        if (*plVar8 == 0) {
          lVar3 = FUN_0068b3fc(1);
          *plVar8 = lVar3;
          plVar8[1] = lVar3;
        }
        uVar5 = plVar8[5];
        pvVar7 = (void *)0x0;
      }
      else {
        uVar5 = (lVar3 - (long)pvVar2) + ((lVar3 - (long)pvVar2) + 1U >> 1);
        pvVar7 = pvVar2;
      }
      uVar1 = ((long)puVar6 - (long)pvVar7) + 5;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      if (uVar1 == 0) {
        free(pvVar2);
        pvVar2 = (void *)0x0;
      }
      else {
        pvVar2 = realloc(pvVar2,uVar1);
      }
      plVar8[2] = (long)pvVar2;
      plVar8[3] = (long)pvVar2 + ((long)puVar6 - (long)pvVar7);
      plVar8[4] = (long)pvVar2 + uVar1;
      plVar8 = (long *)*param_1;
      puVar6 = (undefined1 *)plVar8[3];
    }
    plVar8[3] = (long)(puVar6 + 1);
    *puVar6 = 0x66;
    puVar6 = *(undefined1 **)(*param_1 + 0x18);
    *(undefined1 **)(*param_1 + 0x18) = puVar6 + 1;
    *puVar6 = 0x61;
    puVar6 = *(undefined1 **)(*param_1 + 0x18);
    *(undefined1 **)(*param_1 + 0x18) = puVar6 + 1;
    *puVar6 = 0x6c;
    puVar6 = *(undefined1 **)(*param_1 + 0x18);
    *(undefined1 **)(*param_1 + 0x18) = puVar6 + 1;
    uVar4 = 0x73;
  }
  else {
    if (lVar3 - (long)puVar6 < 4) {
      pvVar2 = (void *)plVar8[2];
      if (pvVar2 == (void *)0x0) {
        if (*plVar8 == 0) {
          lVar3 = FUN_0068b3fc(1);
          *plVar8 = lVar3;
          plVar8[1] = lVar3;
        }
        uVar5 = plVar8[5];
        pvVar7 = (void *)0x0;
      }
      else {
        uVar5 = (lVar3 - (long)pvVar2) + ((lVar3 - (long)pvVar2) + 1U >> 1);
        pvVar7 = pvVar2;
      }
      uVar1 = ((long)puVar6 - (long)pvVar7) + 4;
      if (uVar1 <= uVar5) {
        uVar1 = uVar5;
      }
      if (uVar1 == 0) {
        free(pvVar2);
        pvVar2 = (void *)0x0;
      }
      else {
        pvVar2 = realloc(pvVar2,uVar1);
      }
      plVar8[2] = (long)pvVar2;
      plVar8[3] = (long)pvVar2 + ((long)puVar6 - (long)pvVar7);
      plVar8[4] = (long)pvVar2 + uVar1;
      plVar8 = (long *)*param_1;
      puVar6 = (undefined1 *)plVar8[3];
    }
    plVar8[3] = (long)(puVar6 + 1);
    *puVar6 = 0x74;
    puVar6 = *(undefined1 **)(*param_1 + 0x18);
    *(undefined1 **)(*param_1 + 0x18) = puVar6 + 1;
    *puVar6 = 0x72;
    puVar6 = *(undefined1 **)(*param_1 + 0x18);
    *(undefined1 **)(*param_1 + 0x18) = puVar6 + 1;
    uVar4 = 0x75;
  }
  *puVar6 = uVar4;
  puVar6 = *(undefined1 **)(*param_1 + 0x18);
  *(undefined1 **)(*param_1 + 0x18) = puVar6 + 1;
  *puVar6 = 0x65;
  return 1;
}


// ==== 0176ab30  FUN_0176ab30  size=480

undefined8 FUN_0176ab30(long *param_1,long param_2,uint param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined *puVar5;
  undefined *puVar6;
  char *pcVar7;
  void *pvVar8;
  ulong uVar9;
  long lVar10;
  ulong uVar11;
  undefined1 *puVar12;
  void *pvVar13;
  byte *pbVar14;
  long *plVar15;
  
  plVar15 = (long *)*param_1;
  uVar9 = (ulong)(param_3 * 6 + 2);
  puVar12 = (undefined1 *)plVar15[3];
  if (plVar15[4] - (long)puVar12 < (long)uVar9) {
    pvVar8 = (void *)plVar15[2];
    if (pvVar8 == (void *)0x0) {
      if (*plVar15 == 0) {
        lVar10 = FUN_0068b3fc(1);
        *plVar15 = lVar10;
        plVar15[1] = lVar10;
      }
      uVar11 = plVar15[5];
      pvVar13 = (void *)0x0;
    }
    else {
      lVar10 = plVar15[4] - (long)pvVar8;
      uVar11 = lVar10 + (lVar10 + 1U >> 1);
      pvVar13 = pvVar8;
    }
    uVar9 = ((long)puVar12 - (long)pvVar13) + uVar9;
    if (uVar9 <= uVar11) {
      uVar9 = uVar11;
    }
    if (uVar9 == 0) {
      free(pvVar8);
      pvVar8 = (void *)0x0;
    }
    else {
      pvVar8 = realloc(pvVar8,uVar9);
    }
    plVar15[2] = (long)pvVar8;
    plVar15[3] = (long)pvVar8 + ((long)puVar12 - (long)pvVar13);
    plVar15[4] = (long)pvVar8 + uVar9;
    plVar15 = (long *)*param_1;
    puVar12 = (undefined1 *)plVar15[3];
  }
  plVar15[3] = (long)(puVar12 + 1);
  *puVar12 = 0x22;
  puVar6 = PTR_s_0123456789ABCDEFuuuuuuuubtnufruu_019a9110;
  puVar5 = PTR_s_uuuuuuuubtnufruuuuuuuuuuuuuuuuuu_019a9108;
  if (param_3 != 0) {
    uVar9 = 0;
    do {
      bVar1 = *(byte *)(param_2 + uVar9);
      pbVar14 = *(byte **)(*param_1 + 0x18);
      cVar2 = puVar5[bVar1];
      *(byte **)(*param_1 + 0x18) = pbVar14 + 1;
      if (cVar2 == '\0') {
        *pbVar14 = bVar1;
      }
      else {
        *pbVar14 = 0x5c;
        pcVar7 = *(char **)(*param_1 + 0x18);
        *(char **)(*param_1 + 0x18) = pcVar7 + 1;
        *pcVar7 = cVar2;
        if (cVar2 == 'u') {
          puVar12 = *(undefined1 **)(*param_1 + 0x18);
          *(undefined1 **)(*param_1 + 0x18) = puVar12 + 1;
          *puVar12 = 0x30;
          puVar12 = *(undefined1 **)(*param_1 + 0x18);
          *(undefined1 **)(*param_1 + 0x18) = puVar12 + 1;
          *puVar12 = 0x30;
          uVar3 = puVar6[bVar1 >> 4];
          puVar12 = *(undefined1 **)(*param_1 + 0x18);
          uVar4 = puVar6[(ulong)bVar1 & 0xf];
          *(undefined1 **)(*param_1 + 0x18) = puVar12 + 1;
          *puVar12 = uVar3;
          puVar12 = *(undefined1 **)(*param_1 + 0x18);
          *(undefined1 **)(*param_1 + 0x18) = puVar12 + 1;
          *puVar12 = uVar4;
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 < param_3);
  }
  puVar12 = *(undefined1 **)(*param_1 + 0x18);
  *(undefined1 **)(*param_1 + 0x18) = puVar12 + 1;
  *puVar12 = 0x22;
  return 1;
}


// ==== 0176ad10  FUN_0176ad10  size=388

bool FUN_0176ad10(double param_1,long *param_2)

{
  ulong __size;
  undefined1 *puVar1;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  undefined2 *puVar5;
  void *pvVar6;
  ulong uVar7;
  undefined2 *puVar8;
  long *plVar9;
  undefined4 local_48;
  undefined4 uStack_44;
  
  uVar7 = (ulong)param_1 & 0x7ff0000000000000;
  if (uVar7 == 0x7ff0000000000000) goto LAB_0176ae74;
  plVar9 = (long *)*param_2;
  puVar8 = (undefined2 *)plVar9[3];
  if (plVar9[4] - (long)puVar8 < 0x19) {
    pvVar2 = (void *)plVar9[2];
    if (pvVar2 == (void *)0x0) {
      if (*plVar9 == 0) {
        lVar3 = FUN_0068b3fc(1);
        *plVar9 = lVar3;
        plVar9[1] = lVar3;
      }
      uVar4 = plVar9[5];
      pvVar6 = (void *)0x0;
    }
    else {
      lVar3 = plVar9[4] - (long)pvVar2;
      uVar4 = lVar3 + (lVar3 + 1U >> 1);
      pvVar6 = pvVar2;
    }
    __size = ((long)puVar8 - (long)pvVar6) + 0x19;
    if (__size <= uVar4) {
      __size = uVar4;
    }
    if (__size == 0) {
      free(pvVar2);
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = realloc(pvVar2,__size);
    }
    puVar8 = (undefined2 *)((long)pvVar2 + ((long)puVar8 - (long)pvVar6));
    plVar9[4] = (long)pvVar2 + __size;
    plVar9[2] = (long)pvVar2;
    plVar9[3] = (long)((long)puVar8 + 0x19);
    if (ABS(param_1) == 0.0) goto LAB_0176ae34;
LAB_0176ad64:
    lVar3 = param_2[7];
    puVar5 = puVar8;
    if (param_1 < 0.0) {
      *(undefined1 *)puVar8 = 0x2d;
      param_1 = -param_1;
      puVar5 = (undefined2 *)((long)puVar8 + 1);
    }
    FUN_00cf0bb4(param_1,puVar5,&uStack_44,&local_48);
    puVar1 = (undefined1 *)FUN_00cf0dbc(puVar5,uStack_44,local_48,(int)lVar3);
  }
  else {
    plVar9[3] = (long)((long)puVar8 + 0x19);
    if (ABS(param_1) != 0.0) goto LAB_0176ad64;
LAB_0176ae34:
    puVar5 = puVar8;
    if ((long)param_1 < 0) {
      puVar5 = (undefined2 *)((long)puVar8 + 1);
      *(undefined1 *)puVar8 = 0x2d;
    }
    *puVar5 = 0x2e30;
    *(undefined1 *)(puVar5 + 1) = 0x30;
    puVar1 = (undefined1 *)((long)puVar5 + 3);
  }
  *(undefined1 **)(*param_2 + 0x18) = puVar1 + (*(long *)(*param_2 + 0x18) - (long)puVar8) + -0x19;
LAB_0176ae74:
  return uVar7 != 0x7ff0000000000000;
}


// ==== 0176ae94  FUN_0176ae94  size=368

undefined8 FUN_0176ae94(undefined8 *param_1)

{
  ulong __size;
  undefined8 uVar1;
  undefined1 *puVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 *puVar7;
  long *plVar8;
  
  FUN_0176b570(param_1,3);
  puVar7 = (undefined8 *)param_1[4];
  if (param_1[5] - (long)puVar7 < 0x10) {
    pvVar6 = (void *)param_1[3];
    if (pvVar6 == (void *)0x0) {
      if (param_1[1] == 0) {
        uVar1 = FUN_0068b3fc(1);
        param_1[1] = uVar1;
        param_1[2] = uVar1;
      }
      uVar4 = param_1[6];
      pvVar5 = (void *)0x0;
    }
    else {
      lVar3 = param_1[5] - (long)pvVar6;
      uVar4 = lVar3 + (lVar3 + 1U >> 1);
      pvVar5 = pvVar6;
    }
    __size = ((long)puVar7 - (long)pvVar5) + 0x10;
    if (__size <= uVar4) {
      __size = uVar4;
    }
    if (__size == 0) {
      free(pvVar6);
      pvVar6 = (void *)0x0;
    }
    else {
      pvVar6 = realloc(pvVar6,__size);
    }
    puVar7 = (undefined8 *)((long)pvVar6 + ((long)puVar7 - (long)pvVar5));
    param_1[3] = pvVar6;
    param_1[5] = (long)pvVar6 + __size;
  }
  param_1[4] = puVar7 + 2;
  *puVar7 = 0;
  *(undefined1 *)(puVar7 + 1) = 0;
  plVar8 = (long *)*param_1;
  puVar2 = (undefined1 *)plVar8[3];
  if (plVar8[4] - (long)puVar2 < 1) {
    pvVar6 = (void *)plVar8[2];
    if (pvVar6 == (void *)0x0) {
      if (*plVar8 == 0) {
        lVar3 = FUN_0068b3fc(1);
        *plVar8 = lVar3;
        plVar8[1] = lVar3;
      }
      uVar4 = plVar8[5];
      pvVar5 = (void *)0x0;
    }
    else {
      lVar3 = plVar8[4] - (long)pvVar6;
      uVar4 = lVar3 + (lVar3 + 1U >> 1);
      pvVar5 = pvVar6;
    }
    lVar3 = (long)puVar2 - (long)pvVar5;
    if (uVar4 < lVar3 + 1U) {
      uVar4 = lVar3 + 1;
    }
    if (uVar4 == 0) {
      free(pvVar6);
      pvVar6 = (void *)0x0;
    }
    else {
      pvVar6 = realloc(pvVar6,uVar4);
    }
    puVar2 = (undefined1 *)((long)pvVar6 + lVar3);
    plVar8[2] = (long)pvVar6;
    plVar8[4] = (long)pvVar6 + uVar4;
  }
  plVar8[3] = (long)(puVar2 + 1);
  *puVar2 = 0x7b;
  return 1;
}


// ==== 0176b004  FUN_0176b004  size=372

undefined8 FUN_0176b004(undefined8 *param_1)

{
  ulong __size;
  undefined8 uVar1;
  undefined1 *puVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  void *pvVar6;
  undefined8 *puVar7;
  long *plVar8;
  
  FUN_0176b570(param_1,4);
  puVar7 = (undefined8 *)param_1[4];
  if (param_1[5] - (long)puVar7 < 0x10) {
    pvVar6 = (void *)param_1[3];
    if (pvVar6 == (void *)0x0) {
      if (param_1[1] == 0) {
        uVar1 = FUN_0068b3fc(1);
        param_1[1] = uVar1;
        param_1[2] = uVar1;
      }
      uVar4 = param_1[6];
      pvVar5 = (void *)0x0;
    }
    else {
      lVar3 = param_1[5] - (long)pvVar6;
      uVar4 = lVar3 + (lVar3 + 1U >> 1);
      pvVar5 = pvVar6;
    }
    __size = ((long)puVar7 - (long)pvVar5) + 0x10;
    if (__size <= uVar4) {
      __size = uVar4;
    }
    if (__size == 0) {
      free(pvVar6);
      pvVar6 = (void *)0x0;
    }
    else {
      pvVar6 = realloc(pvVar6,__size);
    }
    puVar7 = (undefined8 *)((long)pvVar6 + ((long)puVar7 - (long)pvVar5));
    param_1[3] = pvVar6;
    param_1[5] = (long)pvVar6 + __size;
  }
  param_1[4] = puVar7 + 2;
  *puVar7 = 0;
  *(undefined1 *)(puVar7 + 1) = 1;
  plVar8 = (long *)*param_1;
  puVar2 = (undefined1 *)plVar8[3];
  if (plVar8[4] - (long)puVar2 < 1) {
    pvVar6 = (void *)plVar8[2];
    if (pvVar6 == (void *)0x0) {
      if (*plVar8 == 0) {
        lVar3 = FUN_0068b3fc(1);
        *plVar8 = lVar3;
        plVar8[1] = lVar3;
      }
      uVar4 = plVar8[5];
      pvVar5 = (void *)0x0;
    }
    else {
      lVar3 = plVar8[4] - (long)pvVar6;
      uVar4 = lVar3 + (lVar3 + 1U >> 1);
      pvVar5 = pvVar6;
    }
    lVar3 = (long)puVar2 - (long)pvVar5;
    if (uVar4 < lVar3 + 1U) {
      uVar4 = lVar3 + 1;
    }
    if (uVar4 == 0) {
      free(pvVar6);
      pvVar6 = (void *)0x0;
    }
    else {
      pvVar6 = realloc(pvVar6,uVar4);
    }
    puVar2 = (undefined1 *)((long)pvVar6 + lVar3);
    plVar8[2] = (long)pvVar6;
    plVar8[4] = (long)pvVar6 + uVar4;
  }
  plVar8[3] = (long)(puVar2 + 1);
  *puVar2 = 0x5b;
  return 1;
}


// ==== 0176b178  FUN_0176b178  size=268

undefined8 FUN_0176b178(long *param_1,int param_2)

{
  ulong __size;
  undefined1 *puVar1;
  void *pvVar2;
  long lVar3;
  undefined1 *puVar4;
  ulong uVar5;
  void *pvVar6;
  long *plVar7;
  
  FUN_0176b570(param_1,6);
  plVar7 = (long *)*param_1;
  puVar1 = (undefined1 *)plVar7[3];
  if (plVar7[4] - (long)puVar1 < 0xb) {
    pvVar2 = (void *)plVar7[2];
    if (pvVar2 == (void *)0x0) {
      if (*plVar7 == 0) {
        lVar3 = FUN_0068b3fc(1);
        *plVar7 = lVar3;
        plVar7[1] = lVar3;
      }
      uVar5 = plVar7[5];
      pvVar6 = (void *)0x0;
    }
    else {
      lVar3 = plVar7[4] - (long)pvVar2;
      uVar5 = lVar3 + (lVar3 + 1U >> 1);
      pvVar6 = pvVar2;
    }
    __size = ((long)puVar1 - (long)pvVar6) + 0xb;
    if (__size <= uVar5) {
      __size = uVar5;
    }
    if (__size == 0) {
      free(pvVar2);
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = realloc(pvVar2,__size);
    }
    puVar1 = (undefined1 *)((long)pvVar2 + ((long)puVar1 - (long)pvVar6));
    plVar7[4] = (long)pvVar2 + __size;
    plVar7[2] = (long)pvVar2;
    plVar7[3] = (long)(puVar1 + 0xb);
  }
  else {
    plVar7[3] = (long)(puVar1 + 0xb);
  }
  puVar4 = puVar1;
  if (param_2 < 0) {
    *puVar1 = 0x2d;
    param_2 = -param_2;
    puVar4 = puVar1 + 1;
  }
  lVar3 = FUN_00cee978(param_2,puVar4);
  *(long *)(*param_1 + 0x18) = (lVar3 - (long)puVar1) + *(long *)(*param_1 + 0x18) + -0xb;
  return 1;
}


// ==== 0176b284  FUN_0176b284  size=240

undefined8 FUN_0176b284(long *param_1,undefined4 param_2)

{
  ulong __size;
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  
  FUN_0176b570(param_1,6);
  plVar6 = (long *)*param_1;
  lVar5 = plVar6[3];
  if (plVar6[4] - lVar5 < 10) {
    pvVar2 = (void *)plVar6[2];
    if (pvVar2 == (void *)0x0) {
      if (*plVar6 == 0) {
        lVar1 = FUN_0068b3fc(1);
        *plVar6 = lVar1;
        plVar6[1] = lVar1;
      }
      uVar3 = plVar6[5];
      pvVar4 = (void *)0x0;
    }
    else {
      lVar1 = plVar6[4] - (long)pvVar2;
      uVar3 = lVar1 + (lVar1 + 1U >> 1);
      pvVar4 = pvVar2;
    }
    __size = (lVar5 - (long)pvVar4) + 10;
    if (__size <= uVar3) {
      __size = uVar3;
    }
    if (__size == 0) {
      free(pvVar2);
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = realloc(pvVar2,__size);
    }
    lVar5 = (long)pvVar2 + (lVar5 - (long)pvVar4);
    plVar6[2] = (long)pvVar2;
    plVar6[4] = (long)pvVar2 + __size;
  }
  plVar6[3] = lVar5 + 10;
  lVar1 = FUN_00cee978(param_2,lVar5);
  *(long *)(*param_1 + 0x18) = (lVar1 - lVar5) + *(long *)(*param_1 + 0x18) + -10;
  return 1;
}


// ==== 0176b374  FUN_0176b374  size=268

undefined8 FUN_0176b374(long *param_1,long param_2)

{
  ulong __size;
  undefined1 *puVar1;
  void *pvVar2;
  long lVar3;
  undefined1 *puVar4;
  ulong uVar5;
  void *pvVar6;
  long *plVar7;
  
  FUN_0176b570(param_1,6);
  plVar7 = (long *)*param_1;
  puVar1 = (undefined1 *)plVar7[3];
  if (plVar7[4] - (long)puVar1 < 0x15) {
    pvVar2 = (void *)plVar7[2];
    if (pvVar2 == (void *)0x0) {
      if (*plVar7 == 0) {
        lVar3 = FUN_0068b3fc(1);
        *plVar7 = lVar3;
        plVar7[1] = lVar3;
      }
      uVar5 = plVar7[5];
      pvVar6 = (void *)0x0;
    }
    else {
      lVar3 = plVar7[4] - (long)pvVar2;
      uVar5 = lVar3 + (lVar3 + 1U >> 1);
      pvVar6 = pvVar2;
    }
    __size = ((long)puVar1 - (long)pvVar6) + 0x15;
    if (__size <= uVar5) {
      __size = uVar5;
    }
    if (__size == 0) {
      free(pvVar2);
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = realloc(pvVar2,__size);
    }
    puVar1 = (undefined1 *)((long)pvVar2 + ((long)puVar1 - (long)pvVar6));
    plVar7[4] = (long)pvVar2 + __size;
    plVar7[2] = (long)pvVar2;
    plVar7[3] = (long)(puVar1 + 0x15);
  }
  else {
    plVar7[3] = (long)(puVar1 + 0x15);
  }
  puVar4 = puVar1;
  if (param_2 < 0) {
    *puVar1 = 0x2d;
    param_2 = -param_2;
    puVar4 = puVar1 + 1;
  }
  lVar3 = FUN_00cf4128(param_2,puVar4);
  *(long *)(*param_1 + 0x18) = (lVar3 - (long)puVar1) + *(long *)(*param_1 + 0x18) + -0x15;
  return 1;
}


// ==== 0176b480  FUN_0176b480  size=240

undefined8 FUN_0176b480(long *param_1,undefined8 param_2)

{
  ulong __size;
  long lVar1;
  void *pvVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  long *plVar6;
  
  FUN_0176b570(param_1,6);
  plVar6 = (long *)*param_1;
  lVar5 = plVar6[3];
  if (plVar6[4] - lVar5 < 0x14) {
    pvVar2 = (void *)plVar6[2];
    if (pvVar2 == (void *)0x0) {
      if (*plVar6 == 0) {
        lVar1 = FUN_0068b3fc(1);
        *plVar6 = lVar1;
        plVar6[1] = lVar1;
      }
      uVar3 = plVar6[5];
      pvVar4 = (void *)0x0;
    }
    else {
      lVar1 = plVar6[4] - (long)pvVar2;
      uVar3 = lVar1 + (lVar1 + 1U >> 1);
      pvVar4 = pvVar2;
    }
    __size = (lVar5 - (long)pvVar4) + 0x14;
    if (__size <= uVar3) {
      __size = uVar3;
    }
    if (__size == 0) {
      free(pvVar2);
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = realloc(pvVar2,__size);
    }
    lVar5 = (long)pvVar2 + (lVar5 - (long)pvVar4);
    plVar6[2] = (long)pvVar2;
    plVar6[4] = (long)pvVar2 + __size;
  }
  plVar6[3] = lVar5 + 0x14;
  lVar1 = FUN_00cf4128(param_2,lVar5);
  *(long *)(*param_1 + 0x18) = (lVar1 - lVar5) + *(long *)(*param_1 + 0x18) + -0x14;
  return 1;
}


// ==== 0176b570  FUN_0176b570  size=1372

void FUN_0176b570(undefined8 *param_1)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  undefined1 *puVar4;
  void *pvVar5;
  ulong uVar6;
  void *pvVar7;
  long *plVar8;
  
  lVar1 = param_1[4];
  if (lVar1 == param_1[3]) {
    *(undefined1 *)((long)param_1 + 0x3c) = 1;
    return;
  }
  uVar6 = *(ulong *)(lVar1 + -0x10);
  if (*(char *)(lVar1 + -8) == '\0') {
    if (uVar6 == 0) {
LAB_0176b658:
      plVar8 = (long *)*param_1;
      puVar4 = (undefined1 *)plVar8[3];
      if (plVar8[4] - (long)puVar4 < 1) {
        pvVar7 = (void *)plVar8[2];
        if (pvVar7 == (void *)0x0) {
          if (*plVar8 == 0) {
            lVar3 = FUN_0068b3fc(1);
            *plVar8 = lVar3;
            plVar8[1] = lVar3;
          }
          pvVar5 = (void *)0x0;
          uVar6 = plVar8[5];
        }
        else {
          lVar3 = plVar8[4] - (long)pvVar7;
          uVar6 = lVar3 + (lVar3 + 1U >> 1);
          pvVar5 = pvVar7;
        }
        lVar3 = (long)puVar4 - (long)pvVar5;
        if (uVar6 < lVar3 + 1U) {
          uVar6 = lVar3 + 1;
        }
        if (uVar6 == 0) {
          free(pvVar7);
          pvVar7 = (void *)0x0;
        }
        else {
          pvVar7 = realloc(pvVar7,uVar6);
        }
        puVar4 = (undefined1 *)((long)pvVar7 + lVar3);
        plVar8[2] = (long)pvVar7;
        plVar8[4] = (long)pvVar7 + uVar6;
      }
      plVar8[3] = (long)(puVar4 + 1);
      *puVar4 = 10;
      bVar2 = *(byte *)(lVar1 + -0x10);
    }
    else {
      plVar8 = (long *)*param_1;
      puVar4 = (undefined1 *)plVar8[3];
      lVar3 = plVar8[4];
      if ((uVar6 & 1) == 0) {
        if (lVar3 - (long)puVar4 < 1) {
          pvVar7 = (void *)plVar8[2];
          if (pvVar7 == (void *)0x0) {
            if (*plVar8 == 0) {
              lVar3 = FUN_0068b3fc(1);
              *plVar8 = lVar3;
              plVar8[1] = lVar3;
            }
            pvVar5 = (void *)0x0;
            uVar6 = plVar8[5];
          }
          else {
            uVar6 = (lVar3 - (long)pvVar7) + ((lVar3 - (long)pvVar7) + 1U >> 1);
            pvVar5 = pvVar7;
          }
          lVar3 = (long)puVar4 - (long)pvVar5;
          if (uVar6 < lVar3 + 1U) {
            uVar6 = lVar3 + 1;
          }
          if (uVar6 == 0) {
            free(pvVar7);
            pvVar7 = (void *)0x0;
          }
          else {
            pvVar7 = realloc(pvVar7,uVar6);
          }
          puVar4 = (undefined1 *)((long)pvVar7 + lVar3);
          plVar8[2] = (long)pvVar7;
          plVar8[4] = (long)pvVar7 + uVar6;
        }
        plVar8[3] = (long)(puVar4 + 1);
        *puVar4 = 0x2c;
        goto LAB_0176b658;
      }
      if (lVar3 - (long)puVar4 < 1) {
        pvVar7 = (void *)plVar8[2];
        if (pvVar7 == (void *)0x0) {
          if (*plVar8 == 0) {
            lVar3 = FUN_0068b3fc(1);
            *plVar8 = lVar3;
            plVar8[1] = lVar3;
          }
          pvVar5 = (void *)0x0;
          uVar6 = plVar8[5];
        }
        else {
          uVar6 = (lVar3 - (long)pvVar7) + ((lVar3 - (long)pvVar7) + 1U >> 1);
          pvVar5 = pvVar7;
        }
        lVar3 = (long)puVar4 - (long)pvVar5;
        if (uVar6 < lVar3 + 1U) {
          uVar6 = lVar3 + 1;
        }
        if (uVar6 == 0) {
          free(pvVar7);
          pvVar7 = (void *)0x0;
        }
        else {
          pvVar7 = realloc(pvVar7,uVar6);
        }
        puVar4 = (undefined1 *)((long)pvVar7 + lVar3);
        plVar8[2] = (long)pvVar7;
        plVar8[4] = (long)pvVar7 + uVar6;
      }
      plVar8[3] = (long)(puVar4 + 1);
      *puVar4 = 0x3a;
      plVar8 = (long *)*param_1;
      puVar4 = (undefined1 *)plVar8[3];
      if (plVar8[4] - (long)puVar4 < 1) {
        pvVar7 = (void *)plVar8[2];
        if (pvVar7 == (void *)0x0) {
          if (*plVar8 == 0) {
            lVar3 = FUN_0068b3fc(1);
            *plVar8 = lVar3;
            plVar8[1] = lVar3;
          }
          pvVar5 = (void *)0x0;
          uVar6 = plVar8[5];
        }
        else {
          lVar3 = plVar8[4] - (long)pvVar7;
          uVar6 = lVar3 + (lVar3 + 1U >> 1);
          pvVar5 = pvVar7;
        }
        lVar3 = (long)puVar4 - (long)pvVar5;
        if (uVar6 < lVar3 + 1U) {
          uVar6 = lVar3 + 1;
        }
        if (uVar6 == 0) {
          free(pvVar7);
          pvVar7 = (void *)0x0;
        }
        else {
          pvVar7 = realloc(pvVar7,uVar6);
        }
        puVar4 = (undefined1 *)((long)pvVar7 + lVar3);
        plVar8[2] = (long)pvVar7;
        plVar8[4] = (long)pvVar7 + uVar6;
      }
      plVar8[3] = (long)(puVar4 + 1);
      *puVar4 = 0x20;
      bVar2 = *(byte *)(lVar1 + -0x10);
    }
    if ((bVar2 & 1) != 0) goto LAB_0176b68c;
  }
  else {
    if (uVar6 != 0) {
      plVar8 = (long *)*param_1;
      puVar4 = (undefined1 *)plVar8[3];
      if (plVar8[4] - (long)puVar4 < 1) {
        pvVar7 = (void *)plVar8[2];
        if (pvVar7 == (void *)0x0) {
          if (*plVar8 == 0) {
            lVar3 = FUN_0068b3fc(1);
            *plVar8 = lVar3;
            plVar8[1] = lVar3;
          }
          uVar6 = plVar8[5];
          pvVar5 = (void *)0x0;
        }
        else {
          lVar3 = plVar8[4] - (long)pvVar7;
          uVar6 = lVar3 + (lVar3 + 1U >> 1);
          pvVar5 = pvVar7;
        }
        lVar3 = (long)puVar4 - (long)pvVar5;
        if (uVar6 < lVar3 + 1U) {
          uVar6 = lVar3 + 1;
        }
        if (uVar6 == 0) {
          free(pvVar7);
          pvVar7 = (void *)0x0;
        }
        else {
          pvVar7 = realloc(pvVar7,uVar6);
        }
        puVar4 = (undefined1 *)((long)pvVar7 + lVar3);
        plVar8[2] = (long)pvVar7;
        plVar8[4] = (long)pvVar7 + uVar6;
      }
      plVar8[3] = (long)(puVar4 + 1);
      *puVar4 = 0x2c;
      if ((*(byte *)((long)param_1 + 0x44) & 1) != 0) {
        plVar8 = (long *)*param_1;
        puVar4 = (undefined1 *)plVar8[3];
        if (plVar8[4] - (long)puVar4 < 1) {
          pvVar7 = (void *)plVar8[2];
          if (pvVar7 == (void *)0x0) {
            if (*plVar8 == 0) {
              lVar3 = FUN_0068b3fc(1);
              *plVar8 = lVar3;
              plVar8[1] = lVar3;
            }
            pvVar5 = (void *)0x0;
            uVar6 = plVar8[5];
          }
          else {
            lVar3 = plVar8[4] - (long)pvVar7;
            uVar6 = lVar3 + (lVar3 + 1U >> 1);
            pvVar5 = pvVar7;
          }
          lVar3 = (long)puVar4 - (long)pvVar5;
          if (uVar6 < lVar3 + 1U) {
            uVar6 = lVar3 + 1;
          }
          if (uVar6 == 0) {
            free(pvVar7);
            pvVar7 = (void *)0x0;
          }
          else {
            pvVar7 = realloc(pvVar7,uVar6);
          }
          puVar4 = (undefined1 *)((long)pvVar7 + lVar3);
          plVar8[2] = (long)pvVar7;
          plVar8[4] = (long)pvVar7 + uVar6;
        }
        plVar8[3] = (long)(puVar4 + 1);
        *puVar4 = 0x20;
      }
    }
    if ((*(byte *)((long)param_1 + 0x44) & 1) != 0) goto LAB_0176b68c;
    plVar8 = (long *)*param_1;
    puVar4 = (undefined1 *)plVar8[3];
    if (plVar8[4] - (long)puVar4 < 1) {
      pvVar7 = (void *)plVar8[2];
      if (pvVar7 == (void *)0x0) {
        if (*plVar8 == 0) {
          lVar3 = FUN_0068b3fc(1);
          *plVar8 = lVar3;
          plVar8[1] = lVar3;
        }
        pvVar5 = (void *)0x0;
        uVar6 = plVar8[5];
      }
      else {
        lVar3 = plVar8[4] - (long)pvVar7;
        uVar6 = lVar3 + (lVar3 + 1U >> 1);
        pvVar5 = pvVar7;
      }
      lVar3 = (long)puVar4 - (long)pvVar5;
      if (uVar6 < lVar3 + 1U) {
        uVar6 = lVar3 + 1;
      }
      if (uVar6 == 0) {
        free(pvVar7);
        pvVar7 = (void *)0x0;
      }
      else {
        pvVar7 = realloc(pvVar7,uVar6);
      }
      puVar4 = (undefined1 *)((long)pvVar7 + lVar3);
      plVar8[2] = (long)pvVar7;
      plVar8[4] = (long)pvVar7 + uVar6;
    }
    plVar8[3] = (long)(puVar4 + 1);
    *puVar4 = 10;
  }
  FUN_0176bacc(param_1);
LAB_0176b68c:
  *(long *)(lVar1 + -0x10) = *(long *)(lVar1 + -0x10) + 1;
  return;
}


// ==== 0176bacc  FUN_0176bacc  size=236

void FUN_0176bacc(undefined8 *param_1)

{
  ulong __size;
  byte bVar1;
  void *__s;
  void *pvVar2;
  long lVar3;
  ulong uVar4;
  void *pvVar5;
  size_t __n;
  long *plVar6;
  
  plVar6 = (long *)*param_1;
  __s = (void *)plVar6[3];
  bVar1 = *(byte *)((long)param_1 + 0x3d);
  __n = ((ulong)(param_1[4] - param_1[3]) >> 4) * (ulong)*(uint *)(param_1 + 8);
  if (plVar6[4] - (long)__s < (long)__n) {
    pvVar2 = (void *)plVar6[2];
    if (pvVar2 == (void *)0x0) {
      if (*plVar6 == 0) {
        lVar3 = FUN_0068b3fc(1);
        *plVar6 = lVar3;
        plVar6[1] = lVar3;
      }
      uVar4 = plVar6[5];
      pvVar5 = (void *)0x0;
    }
    else {
      lVar3 = plVar6[4] - (long)pvVar2;
      uVar4 = lVar3 + (lVar3 + 1U >> 1);
      pvVar5 = pvVar2;
    }
    __size = ((long)__s - (long)pvVar5) + __n;
    if (__size <= uVar4) {
      __size = uVar4;
    }
    if (__size == 0) {
      free(pvVar2);
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = realloc(pvVar2,__size);
    }
    plVar6[2] = (long)pvVar2;
    __s = (void *)((long)pvVar2 + ((long)__s - (long)pvVar5));
    plVar6[4] = (long)pvVar2 + __size;
  }
  plVar6[3] = (long)((long)__s + __n);
  memset(__s,(uint)bVar1,__n);
  return;
}


// ==== 0176bbb8  FUN_0176bbb8  size=112

void FUN_0176bbb8(undefined2 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  unkbyte10 Var1;
  
  Var1 = (**(code **)(param_1 + 8))(param_4,param_3,2);
  if (*(long *)(param_1 + 4) != 0) {
                    /* try { // try from 0176bc00 to 0176bc07 has its CatchHandler @ 0176bc28 */
    (**(code **)(param_1 + 0xc))
              (*(long *)(param_1 + 4),(long)(short)param_1[2],(long)(short)param_1[1],2);
  }
  *(long *)(param_1 + 4) = (long)Var1;
  *param_1 = param_2;
  param_1[1] = (short)param_3;
  param_1[2] = (short)((unkuint10)Var1 >> 0x40);
  return;
}


// ==== 0176bc2c  FUN_0176bc2c  size=48

void FUN_0176bc2c(long param_1)

{
  if (*(long *)(param_1 + 8) != 0) {
                    /* try { // try from 0176bc48 to 0176bc4f has its CatchHandler @ 0176bc5c */
    (**(code **)(param_1 + 0x18))
              (*(long *)(param_1 + 8),(long)*(short *)(param_1 + 4),(long)*(short *)(param_1 + 2),2)
    ;
    *(undefined8 *)(param_1 + 8) = 0;
  }
  return;
}


// ==== 0176bc60  FUN_0176bc60  size=112

void FUN_0176bc60(undefined2 *param_1,undefined2 param_2,undefined4 param_3,undefined4 param_4)

{
  unkbyte10 Var1;
  
  Var1 = (**(code **)(param_1 + 8))(param_4,param_3,4);
  if (*(long *)(param_1 + 4) != 0) {
                    /* try { // try from 0176bca8 to 0176bcaf has its CatchHandler @ 0176bcd0 */
    (**(code **)(param_1 + 0xc))
              (*(long *)(param_1 + 4),(long)(short)param_1[2],(long)(short)param_1[1],4);
  }
  *(long *)(param_1 + 4) = (long)Var1;
  *param_1 = param_2;
  param_1[1] = (short)param_3;
  param_1[2] = (short)((unkuint10)Var1 >> 0x40);
  return;
}


// ==== 0176c080  FUN_0176c080  size=148

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0176c080(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  void *__s;
  
  __s = (void *)FUN_0068b3fc(0x4f0);
  memset(__s,0,0x4f0);
  uVar11 = _DAT_004169a0;
  uVar8 = _UNK_00416088;
  uVar7 = _DAT_00416080;
  uVar10 = _UNK_00413b98;
  uVar9 = _DAT_00413b90;
  uVar6 = _UNK_00411488;
  uVar5 = _DAT_00411480;
  uVar4 = _UNK_00411008;
  uVar3 = _DAT_00411000;
  uVar2 = _UNK_0040fb58;
  uVar1 = _DAT_0040fb50;
  *(undefined8 *)((long)__s + 0xe8) = _UNK_004169a8;
  *(undefined8 *)((long)__s + 0xe0) = uVar11;
  *(undefined8 *)((long)__s + 0xf8) = uVar8;
  *(undefined8 *)((long)__s + 0xf0) = uVar7;
  uVar12 = _UNK_00416e98;
  uVar11 = _DAT_00416e90;
  uVar8 = _UNK_004136d8;
  uVar7 = _DAT_004136d0;
  *(undefined8 *)((long)__s + 0x108) = uVar10;
  *(undefined8 *)((long)__s + 0x100) = uVar9;
  *(undefined8 *)((long)__s + 0x118) = uVar4;
  *(undefined8 *)((long)__s + 0x110) = uVar3;
  *(undefined8 *)((long)__s + 0xa8) = uVar6;
  *(undefined8 *)((long)__s + 0xa0) = uVar5;
  *(undefined8 *)((long)__s + 0xb8) = uVar2;
  *(undefined8 *)((long)__s + 0xb0) = uVar1;
  *(undefined8 *)((long)__s + 200) = uVar8;
  *(undefined8 *)((long)__s + 0xc0) = uVar7;
  *(undefined8 *)((long)__s + 0xd8) = uVar12;
  *(undefined8 *)((long)__s + 0xd0) = uVar11;
  memset((void *)((long)__s + 0x120),0,0x3c1);
  *param_1 = __s;
  return;
}


// ==== 0176c114  FUN_0176c114  size=44

void FUN_0176c114(undefined8 *param_1)

{
  void *__ptr;
  
  __ptr = (void *)*param_1;
  *param_1 = 0;
  if (__ptr != (void *)0x0) {
    FUN_0176f5bc(__ptr);
    free(__ptr);
    return;
  }
  return;
}


// ==== 0176c140  FUN_0176c140  size=8

void FUN_0176c140(undefined8 *param_1)

{
  FUN_0176c148(*param_1);
  return;
}


// ==== 0176c148  FUN_0176c148  size=636

void FUN_0176c148(double *param_1,long param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 auVar4 [16];
  float fVar8;
  float fVar9;
  double dVar10;
  int iVar11;
  int iVar14;
  double dVar12;
  double dVar13;
  int iVar15;
  int iVar16;
  float fVar17;
  double dVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  uint uVar22;
  uint uVar23;
  uint uVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  uint uVar29;
  float fVar30;
  float local_a0;
  float fStack_9c;
  float local_98;
  float local_90;
  float local_8c;
  float fStack_88;
  float local_80;
  float local_7c;
  float fStack_78;
  float local_70;
  float fStack_6c;
  float fStack_68;
  undefined4 local_60;
  undefined8 local_5c;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_50 = param_3;
  uStack_48 = param_4;
  if (*(char *)(param_2 + 0x4e0) == '\0') {
    FUN_0176db04(param_2 + 0x120,0x10);
    FUN_0176db04(param_2 + 0x2a0,0x10);
    FUN_0176db80(param_2 + 0x420,0x10);
    FUN_0176dbb4(param_2 + 0x4b0,0x10);
    *(undefined1 *)(param_2 + 0x4e0) = 1;
  }
  FUN_0176c3c4(&local_a0,param_2,&local_50,param_5,param_6,param_7,param_8,param_9);
  fVar27 = ((local_a0 + 1.0) - local_8c) - fStack_78;
  fVar28 = ((1.0 - local_a0) + local_8c) - fStack_78;
  fVar9 = fVar28;
  uVar1 = 0;
  if (local_8c < local_a0) {
    fVar9 = fVar27;
    uVar1 = 0xffffffff;
  }
  fVar30 = fStack_88 - local_7c;
  fStack_88 = fStack_88 + local_7c;
  fVar25 = local_80 - local_98;
  fVar26 = fStack_9c + local_90;
  fVar8 = ((1.0 - local_a0) - local_8c) + fStack_78;
  fVar20 = local_a0 + 1.0 + local_8c + fStack_78;
  fVar17 = fVar20;
  if (local_a0 < -local_8c) {
    fVar17 = fVar8;
  }
  uVar29 = 0;
  if (local_a0 < -local_8c) {
    uVar29 = 0xffffffff;
  }
  if (fStack_78 < 0.0) {
    fVar17 = fVar9;
  }
  fStack_9c = fStack_9c - local_90;
  fVar9 = (float)NEON_frsqrte(fVar17);
  uVar2 = 0;
  if (fStack_78 < 0.0) {
    uVar2 = 0xffffffff;
  }
  fVar21 = (float)NEON_frsqrts(fVar9 * fVar9,fVar17);
  uVar22 = (uint)fVar30 ^ ((uint)fVar30 ^ (uint)(local_80 + local_98)) & uVar29;
  uVar23 = (uint)fVar25 ^ ((uint)fVar25 ^ (uint)fStack_88) & uVar29;
  uVar24 = (uint)fStack_9c ^ ((uint)fStack_9c ^ (uint)fVar8) & uVar29;
  uVar29 = (uint)fVar20 ^ ((uint)fVar20 ^ (uint)fStack_9c) & uVar29;
  fVar9 = fVar9 * fVar21;
  fVar17 = (float)NEON_frsqrts(fVar9 * fVar9,fVar17);
  fVar9 = fVar9 * fVar17 * 0.5;
  fVar27 = (float)(uVar22 ^ (uVar22 ^ (uint)fVar26 ^ ((uint)fVar26 ^ (uint)fVar27) & uVar1) & uVar2)
           * fVar9;
  fVar28 = (float)(uVar23 ^ (uVar23 ^ (uint)fVar28 ^ ((uint)fVar28 ^ (uint)fVar26) & uVar1) & uVar2)
           * fVar9;
  fVar17 = (float)(uVar24 ^ (uVar24 ^ (uint)fStack_88 ^
                                      ((uint)fStack_88 ^ (uint)(local_80 + local_98)) & uVar1) &
                            uVar2) * fVar9;
  fVar9 = (float)(uVar29 ^ (uVar29 ^ (uint)fVar25 ^ ((uint)fVar25 ^ (uint)fVar30) & uVar1) & uVar2)
          * fVar9;
  iVar3 = -(uint)(0.0 <= fVar27);
  iVar5 = -(uint)(0.0 <= fVar28);
  iVar6 = -(uint)(0.0 <= fVar17);
  iVar7 = -(uint)(0.0 <= fVar9);
  iVar11 = -(uint)(fVar27 < 0.0);
  iVar14 = -(uint)(fVar28 < 0.0);
  iVar15 = -(uint)(fVar17 < 0.0);
  iVar16 = -(uint)(fVar9 < 0.0);
  auVar4[0] = ~((byte)iVar11 | (byte)iVar3);
  auVar4[1] = ~((byte)((uint)iVar11 >> 8) | (byte)((uint)iVar3 >> 8));
  auVar4[2] = ~((byte)((uint)iVar11 >> 0x10) | (byte)((uint)iVar3 >> 0x10));
  auVar4[3] = ~((byte)((uint)iVar11 >> 0x18) | (byte)((uint)iVar3 >> 0x18));
  auVar4[4] = ~((byte)iVar14 | (byte)iVar5);
  auVar4[5] = ~((byte)((uint)iVar14 >> 8) | (byte)((uint)iVar5 >> 8));
  auVar4[6] = ~((byte)((uint)iVar14 >> 0x10) | (byte)((uint)iVar5 >> 0x10));
  auVar4[7] = ~((byte)((uint)iVar14 >> 0x18) | (byte)((uint)iVar5 >> 0x18));
  auVar4[8] = ~((byte)iVar15 | (byte)iVar6);
  auVar4[9] = ~((byte)((uint)iVar15 >> 8) | (byte)((uint)iVar6 >> 8));
  auVar4[10] = ~((byte)((uint)iVar15 >> 0x10) | (byte)((uint)iVar6 >> 0x10));
  auVar4[0xb] = ~((byte)((uint)iVar15 >> 0x18) | (byte)((uint)iVar6 >> 0x18));
  auVar4[0xc] = ~((byte)iVar16 | (byte)iVar7);
  auVar4[0xd] = ~((byte)((uint)iVar16 >> 8) | (byte)((uint)iVar7 >> 8));
  auVar4[0xe] = ~((byte)((uint)iVar16 >> 0x10) | (byte)((uint)iVar7 >> 0x10));
  auVar4[0xf] = ~((byte)((uint)iVar16 >> 0x18) | (byte)((uint)iVar7 >> 0x18));
  iVar3 = NEON_sminv(auVar4,4);
  param_1[2] = 0.0;
  param_1[3] = 1.0;
  *param_1 = 0.0;
  param_1[1] = 0.0;
  param_1[5] = 0.0;
  param_1[6] = 0.0;
  param_1[4] = 0.0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined8 *)((long)param_1 + 0x44) = local_5c;
  if (-1 < iVar3) {
    iVar3 = -(uint)(0.0 <= local_70);
    iVar5 = -(uint)(0.0 <= fStack_6c);
    iVar6 = -(uint)(0.0 <= fStack_68);
    iVar7 = -(uint)(local_70 < 0.0);
    iVar11 = -(uint)(fStack_6c < 0.0);
    iVar14 = -(uint)(fStack_68 < 0.0);
    if (CONCAT13(~((byte)((uint)iVar14 >> 0x18) | (byte)((uint)iVar6 >> 0x18)) |
                 ~((byte)((uint)iVar11 >> 0x18) | (byte)((uint)iVar5 >> 0x18)) |
                 ~((byte)((uint)iVar7 >> 0x18) | (byte)((uint)iVar3 >> 0x18)),
                 CONCAT12(~((byte)((uint)iVar14 >> 0x10) | (byte)((uint)iVar6 >> 0x10)) |
                          ~((byte)((uint)iVar11 >> 0x10) | (byte)((uint)iVar5 >> 0x10)) |
                          ~((byte)((uint)iVar7 >> 0x10) | (byte)((uint)iVar3 >> 0x10)),
                          CONCAT11(~((byte)((uint)iVar14 >> 8) | (byte)((uint)iVar6 >> 8)) |
                                   ~((byte)((uint)iVar11 >> 8) | (byte)((uint)iVar5 >> 8)) |
                                   ~((byte)((uint)iVar7 >> 8) | (byte)((uint)iVar3 >> 8)),
                                   ~((byte)iVar14 | (byte)iVar6) |
                                   ~((byte)iVar11 | (byte)iVar5) | ~((byte)iVar7 | (byte)iVar3))))
        == 0) {
      dVar18 = (double)fVar27;
      dVar19 = (double)fVar28;
      dVar12 = (double)fVar9;
      dVar10 = (double)fVar17;
      param_1[4] = (double)local_70;
      dVar13 = SQRT(dVar18 * dVar18 + dVar10 * dVar10 + dVar19 * dVar19 + dVar12 * dVar12);
      *(undefined4 *)(param_1 + 8) = local_60;
      param_1[1] = dVar19 / dVar13;
      *param_1 = dVar18 / dVar13;
      param_1[3] = dVar12 / dVar13;
      param_1[2] = dVar10 / dVar13;
      param_1[6] = (double)fStack_68;
      param_1[5] = (double)fStack_6c;
    }
  }
  return;
}


