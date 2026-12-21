// input-and-interaction part 12 of 14. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   001d6538  FUN_001d6538  [none]
//   001d6664  FUN_001d6664  [none]
//   001d6790  _INIT_42  [symbol]
//   001d67c4  FUN_001d67c4  [none]
//   001d6890  FUN_001d6890  [none]
//   001def80  FUN_001def80  [none]
//   001df88c  FUN_001df88c  [none]
//   001dfe34  FUN_001dfe34  [none]
//   001e0234  FUN_001e0234  [none]
//   001e02d0  FUN_001e02d0  [none]
//   001e0524  FUN_001e0524  [none]
//   001e05ac  FUN_001e05ac  [none]
//   001e05d8  FUN_001e05d8  [none]
//   001e060c  FUN_001e060c  [none]
//   001e0618  FUN_001e0618  [none]
//   001e065c  FUN_001e065c  [none]
//   001e0698  FUN_001e0698  [none]
//   001e082c  FUN_001e082c  [none]
//   001e08f4  FUN_001e08f4  [none]
//   001e0918  FUN_001e0918  [none]
//   001e09bc  FUN_001e09bc  [none]
//   001e09c0  FUN_001e09c0  [none]
//   001e0a9e  FUN_001e0a9e  [none]
//   001e0ad0  FUN_001e0ad0  [none]
//   001e0bac  FUN_001e0bac  [none]
//   001e0bcc  FUN_001e0bcc  [none]
//   001e0c3c  FUN_001e0c3c  [none]
//   001e0d1c  FUN_001e0d1c  [none]
//   001e0de0  FUN_001e0de0  [none]
//   001e0ea0  FUN_001e0ea0  [none]
//   001e0fd4  FUN_001e0fd4  [none]
//   001e11b8  FUN_001e11b8  [none]
//   001e11e0  FUN_001e11e0  [none]
//   001e1214  FUN_001e1214  [none]
//   001e126c  FUN_001e126c  [none]
//   001e1272  FUN_001e1272  [none]
//   001e14be  FUN_001e14be  [none]
//   001e16ee  FUN_001e16ee  [none]
//   001e18bc  FUN_001e18bc  [none]
//   001e1a10  _INIT_43  [symbol]
//   001e215c  FUN_001e215c  [none]
//   001e22ec  FUN_001e22ec  [none]
//   001e22f4  FUN_001e22f4  [none]
//   001eba30  FUN_001eba30  [none]
//   001ebc00  FUN_001ebc00  [none]
//   001ebcf0  _INIT_47  [symbol]
//   002041b4  _INIT_54  [symbol]
//   0020422c  FUN_0020422c  [none]
//   00204264  FUN_00204264  [none]
//   00205042  FUN_00205042  [none]
//   0020533c  FUN_0020533c  [none]
//   00205974  FUN_00205974  [none]
//   00205aac  FUN_00205aac  [none]
//   00205d98  FUN_00205d98  [none]
//   00205e28  FUN_00205e28  [none]
//   00206534  FUN_00206534  [none]
//   002065c2  FUN_002065c2  [none]
//   002066ae  FUN_002066ae  [none]
//   00206850  FUN_00206850  [none]
//   0020686a  FUN_0020686a  [none]
//   00206c78  FUN_00206c78  [none]
//   00206cce  FUN_00206cce  [none]
//   00206d00  FUN_00206d00  [none]
//   002071e4  FUN_002071e4  [none]
//   002072e8  FUN_002072e8  [none]
//   002073a4  FUN_002073a4  [none]
//   00207464  FUN_00207464  [none]
//   00207530  FUN_00207530  [none]
//   002077d4  FUN_002077d4  [none]
//   00207f44  FUN_00207f44  [none]
//   002080bc  FUN_002080bc  [none]
//   0020811c  FUN_0020811c  [none]
//   00208122  FUN_00208122  [none]
//   00208128  FUN_00208128  [none]
//   00208260  FUN_00208260  [none]
//   00208338  FUN_00208338  [none]
//   00208440  _INIT_56  [symbol]
//   0020851c  FUN_0020851c  [none]

// ==== 001d6538  FUN_001d6538  size=296

void FUN_001d6538(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  void *__src;
  size_t __n;
  undefined4 *puVar5;
  uint uVar6;
  
  puVar2 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar2 >> 3) * -0x33333333)) {
    puVar5 = puVar2;
    if (param_2 != 0) {
      puVar5 = puVar2 + param_2 * 10;
      do {
        *puVar2 = 0;
        puVar2[1] = 0;
        puVar2[2] = 0;
        puVar2[3] = 0x3f800000;
        puVar2[8] = 0;
        puVar2[9] = 0;
        puVar3 = puVar2 + 10;
        puVar2[4] = 0;
        puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar2 = puVar3;
      } while (puVar3 != puVar5);
    }
    param_1[1] = (int)puVar5;
    return;
  }
  iVar1 = (int)puVar2 - *param_1 >> 3;
  uVar6 = iVar1 * -0x33333333 + param_2;
  if (0x6666666 < uVar6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar4 = param_1[2] - *param_1 >> 3;
  if (uVar6 <= (uint)(iVar4 * -0x66666666)) {
    uVar6 = iVar4 * -0x66666666;
  }
  if (0x3333332 < (uint)(iVar4 * -0x33333333)) {
    uVar6 = 0x6666666;
  }
  if (uVar6 == 0) {
    iVar4 = 0;
  }
  else {
    if (0x6666666 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar4 = __wrap__Znwj(uVar6 * 0x28);
  }
  puVar5 = (undefined4 *)(iVar4 + iVar1 * 8);
  puVar2 = puVar5;
  do {
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    puVar2[3] = 0x3f800000;
    puVar2[8] = 0;
    puVar2[9] = 0;
    puVar3 = puVar2 + 10;
    puVar2[4] = 0;
    puVar2[5] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar2[6] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar2[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar2 = puVar3;
  } while (puVar3 != puVar5 + param_2 * 10);
  __src = (void *)*param_1;
  __n = param_1[1] - (int)__src;
  if (0 < (int)__n) {
    memcpy((void *)((int)puVar5 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (int)((int)puVar5 - __n);
  param_1[1] = (int)(puVar5 + param_2 * 10);
  param_1[2] = iVar4 + uVar6 * 0x28;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 001d6664  FUN_001d6664  size=294

void FUN_001d6664(int *param_1,uint param_2,undefined8 *param_3)

{
  int iVar1;
  int iVar2;
  void *__src;
  size_t __n;
  undefined8 *puVar3;
  uint uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  puVar5 = (undefined8 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar5 >> 2) * -0x49249249)) {
    puVar3 = puVar5;
    if (param_2 != 0) {
      puVar3 = (undefined8 *)((int)puVar5 + param_2 * 0x1c);
      iVar2 = param_2 * 0x1c;
      do {
        uVar7 = *param_3;
        uVar8 = param_3[1];
        iVar2 = iVar2 + -0x1c;
        uVar9 = *(undefined8 *)((int)param_3 + 0x14);
        *(undefined8 *)((int)puVar5 + 0xc) = *(undefined8 *)((int)param_3 + 0xc);
        *(undefined8 *)((int)puVar5 + 0x14) = uVar9;
        *puVar5 = uVar7;
        puVar5[1] = uVar8;
        puVar5 = (undefined8 *)((int)puVar5 + 0x1c);
      } while (iVar2 != 0);
    }
    param_1[1] = (int)puVar3;
    return;
  }
  iVar2 = (int)puVar5 - *param_1 >> 2;
  uVar4 = iVar2 * -0x49249249 + param_2;
  if (0x9249249 < uVar4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar1 = param_1[2] - *param_1 >> 2;
  if (uVar4 <= (uint)(iVar1 * 0x6db6db6e)) {
    uVar4 = iVar1 * 0x6db6db6e;
  }
  if (0x4924923 < (uint)(iVar1 * -0x49249249)) {
    uVar4 = 0x9249249;
  }
  if (uVar4 == 0) {
    iVar1 = 0;
  }
  else {
    if (0x9249249 < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar1 = __wrap__Znwj(uVar4 * 0x1c);
  }
  puVar6 = (undefined8 *)(iVar1 + iVar2 * 4);
  iVar2 = param_2 * 0x1c;
  puVar3 = puVar6;
  do {
    iVar2 = iVar2 + -0x1c;
    uVar7 = *param_3;
    uVar8 = param_3[1];
    uVar9 = *(undefined8 *)((int)param_3 + 0x14);
    *(undefined8 *)((int)puVar3 + 0xc) = *(undefined8 *)((int)param_3 + 0xc);
    *(undefined8 *)((int)puVar3 + 0x14) = uVar9;
    *puVar3 = uVar7;
    puVar3[1] = uVar8;
    puVar3 = (undefined8 *)((int)puVar3 + 0x1c);
  } while (iVar2 != 0);
  __src = (void *)*param_1;
  __n = (int)puVar5 - (int)__src;
  if (0 < (int)__n) {
    memcpy((void *)((int)puVar6 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (int)((int)puVar6 - __n);
  param_1[1] = (int)puVar6 + param_2 * 0x1c;
  param_1[2] = iVar1 + uVar4 * 0x1c;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 001d6790  _INIT_42  size=38

void _INIT_42(void)

{
  DAT_006881d5 = 0;
  DAT_006881d1 = 0x6c6c756e;
  DAT_006881d0 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_006881d0,&DAT_00594938);
  return;
}


// ==== 001d67c4  FUN_001d67c4  size=200

void FUN_001d67c4(undefined4 *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  
  fVar1 = *param_2;
  fVar2 = param_2[1];
  if ((int)((uint)(fVar1 * fVar1 + fVar2 * fVar2 < 2.5e-05) << 0x1f) < 0) {
    *param_1 = 0;
    param_1[1] = 0;
    return;
  }
  if (fVar1 < 0.0) {
    if (-1 < (int)((uint)(fVar2 < 0.0) << 0x1f)) {
      if (-1 < (int)((uint)(fVar2 < -fVar1) << 0x1f)) {
        *param_1 = 8;
        param_1[1] = 1;
        return;
      }
      *param_1 = 7;
      param_1[1] = 8;
      return;
    }
    if (fVar1 <= fVar2) {
      *param_1 = 6;
      param_1[1] = 7;
      return;
    }
    *param_1 = 5;
    param_1[1] = 6;
    return;
  }
  if (0.0 <= fVar2) {
    if (fVar2 <= fVar1) {
      *param_1 = 2;
      param_1[1] = 3;
      return;
    }
    *param_1 = 1;
    param_1[1] = 2;
    return;
  }
  if (fVar1 <= -fVar2) {
    *param_1 = 4;
    param_1[1] = 5;
    return;
  }
  *param_1 = 3;
  param_1[1] = 4;
  return;
}


// ==== 001d6890  FUN_001d6890  size=316

void FUN_001d6890(float *param_1,float *param_2,int param_3,int param_4)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_006881e0 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(), iVar1 != 0)) {
    DAT_00688230 = 0xbf800000;
    DAT_00688234 = 0x3f800000;
    DAT_00688220 = 0xbf800000bf800000;
    DAT_00688228 = 0xbf800000;
    DAT_00688210 = 0xbf8000003f800000;
    DAT_00688218 = 0xbf80000000000000;
    DAT_00688200 = 0x3f8000003f800000;
    DAT_00688208 = 0x3f800000;
    DAT_006881f0 = 0;
    DAT_006881f8 = 0x3f80000000000000;
    __wrap___cxa_guard_release();
  }
  fVar2 = 0.0;
  if (param_3 != 0) {
    fVar3 = fVar2;
    if (param_4 != 0) {
      fVar2 = *(float *)(&DAT_006881f0 + param_4);
      fVar4 = *(float *)(&DAT_006881f0 + param_3);
      fVar3 = *(float *)((int)&DAT_006881f0 + param_4 * 8 + 4);
      fVar5 = *(float *)((int)&DAT_006881f0 + param_3 * 8 + 4);
      fVar6 = fVar2 * fVar2 + fVar3 * fVar3;
      fVar7 = fVar4 * fVar4 + fVar5 * fVar5;
      fVar8 = fVar4 * fVar2 + fVar5 * fVar3;
      fVar5 = fVar4 * *param_2 + fVar5 * param_2[1];
      fVar4 = fVar2 * *param_2 + fVar3 * param_2[1];
      fVar2 = 1.0 / (fVar7 * fVar6 - fVar8 * fVar8);
      fVar3 = fVar2 * (fVar7 * fVar4 - fVar8 * fVar5);
      fVar2 = fVar2 * (fVar6 * fVar5 - fVar8 * fVar4);
    }
    *param_1 = fVar2;
    param_1[1] = fVar3;
    return;
  }
  *param_1 = 0.0;
  param_1[1] = 0.0;
  return;
}


// ==== 001def80  FUN_001def80  size=52

void FUN_001def80(undefined8 *param_1,int param_2,short *param_3)

{
  if (*param_3 == 3) {
    FUN_001d5ad0(param_1,*(int *)(param_3 + 10),*(int *)(param_3 + 10) + param_2 * 0x1c + 0x1c);
    return;
  }
  *(undefined4 *)(param_1 + 3) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  *param_1 = 0;
  param_1[1] = 0x3f80000000000000;
  *(undefined4 *)((int)param_1 + 0x14) = 0;
  return;
}


// ==== 001df88c  FUN_001df88c  size=1364

void FUN_001df88c(int param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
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
  float local_15c;
  float local_158;
  float local_154;
  float local_150;
  undefined4 local_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  float local_140;
  float local_13c;
  float local_138;
  float local_134;
  float local_130;
  float local_12c;
  undefined4 local_128;
  float local_124;
  float local_120;
  float local_11c;
  undefined4 local_118;
  float local_114;
  float local_110;
  float local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined8 local_f4;
  undefined8 uStack_ec;
  undefined8 local_e4;
  undefined8 uStack_dc;
  undefined8 local_d4;
  undefined8 uStack_cc;
  undefined8 local_c4;
  undefined8 uStack_bc;
  ushort local_b4 [4];
  undefined4 local_ac;
  undefined4 *local_a8;
  int *piStack_a4;
  float local_a0;
  undefined4 local_9c;
  float local_98;
  float fStack_94;
  float local_90;
  undefined4 local_8c;
  float local_88;
  float fStack_84;
  float local_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 local_6c;
  
  cVar1 = *(char *)(param_3 + 0x40);
  puVar9 = (undefined4 *)(param_1 + 0x70);
  if (cVar1 == '\0') {
    puVar9 = (undefined4 *)(param_1 + 0x68);
  }
  iVar3 = *(int *)*puVar9;
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)__wrap__Znwj(0x70);
    uVar6 = 0;
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar4[4] = 0;
    puVar4[5] = uVar10;
    puVar4[6] = uVar11;
    puVar4[7] = uVar12;
    puVar4[8] = 0;
    puVar4[9] = uVar10;
    puVar4[10] = uVar11;
    puVar4[0xb] = uVar12;
    puVar4[0xc] = 0;
    puVar4[0xd] = uVar10;
    puVar4[0xe] = uVar11;
    puVar4[0xf] = uVar12;
    puVar4[0x10] = 0;
    puVar4[0x11] = uVar10;
    puVar4[0x12] = uVar11;
    puVar4[0x13] = uVar12;
    puVar4[0x14] = 0;
    puVar4[0x15] = uVar10;
    puVar4[0x16] = uVar11;
    puVar4[0x17] = uVar12;
    *puVar4 = 0;
    puVar4[1] = uVar10;
    puVar4[2] = uVar11;
    puVar4[3] = uVar12;
    puVar4[0x18] = 0;
    puVar4[0x19] = uVar10;
    puVar4[0x1a] = uVar11;
    puVar4[0x1b] = uVar12;
    FUN_00254ae8(puVar4);
    uVar13 = puVar4[3];
    iVar3 = puVar4[4];
    puVar4[6] = 3;
    puVar4[7] = 0xffffffff;
    *(undefined1 *)(puVar4 + 0x1b) = 1;
    puVar4[8] = 0x3f800000;
    puVar4[0xd] = 0;
    puVar4[0xe] = 0;
    puVar4[0xf] = 0x3f800000;
    puVar4[0x10] = 0x3f800000;
    puVar4[0x11] = 0x3f800000;
    puVar4[0x12] = 0;
    puVar4[0x17] = 0;
    puVar4[0x18] = 0x3f800000;
    puVar4[0x13] = 0;
    puVar4[0x14] = 0;
    puVar4[9] = uVar6;
    puVar4[10] = uVar10;
    puVar4[0xb] = uVar11;
    puVar4[0xc] = uVar12;
    puVar4[0x19] = 0;
    puVar4[0x1a] = 0;
    *puVar4 = &PTR_FUN_00254b38_1_0057f2f8;
    if (iVar3 != 0) {
      piVar8 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar8);
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = *piVar8 + 1;
    }
    piVar8 = (int *)puVar9[1];
    *puVar9 = uVar13;
    puVar9[1] = iVar3;
    if (piVar8 != (int *)0x0) {
      piVar5 = piVar8 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar2 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar2);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar8 + 8))(piVar8);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    local_b4[0] = 0;
    FUN_0025c990(&local_a8,param_2,local_b4,0);
    if ((local_b4[0] & 1) != 0) {
      __wrap__ZdlPv(local_ac);
    }
    FUN_00255cb6(*local_a8,*(undefined4 *)*puVar9);
    if (cVar1 == '\0') {
      FUN_00255a00(*local_a8,**(undefined4 **)(param_1 + 0x58),0,0xffffffff);
    }
    else {
      FUN_00255a00(*local_a8,**(undefined4 **)(param_1 + 0x60),0,0xffffffff);
    }
    *(uint *)(*(int *)*puVar9 + 0x18) = (uint)(cVar1 != '\0');
    if (piStack_a4 != (int *)0x0) {
      piVar8 = piStack_a4 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar8);
        iVar3 = *piVar8;
        bVar2 = (bool)hasExclusiveAccess(piVar8);
      } while (!bVar2);
      *piVar8 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piStack_a4 + 8))(piStack_a4);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    iVar3 = *(int *)*puVar9;
  }
  *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(param_3 + 0x3c);
  uVar6 = *(undefined4 *)(*(int *)*puVar9 + 8);
  iVar3 = **(int **)(param_1 + 0x50);
  if (*(char *)(iVar3 + 0x70) != '\0') {
    FUN_002569c0(iVar3);
  }
  fVar25 = *(float *)(iVar3 + 0xf4);
  uVar10 = *(undefined4 *)(iVar3 + 0x104);
  uVar11 = *(undefined4 *)(iVar3 + 0x108);
  uVar12 = *(undefined4 *)(iVar3 + 0x10c);
  fVar27 = *(float *)(iVar3 + 0xf8);
  fVar28 = *(float *)(iVar3 + 0xfc);
  fVar29 = *(float *)(iVar3 + 0x100);
  fVar24 = *(float *)(iVar3 + 0x110);
  fVar30 = *(float *)(iVar3 + 0x114);
  fVar23 = *(float *)(iVar3 + 0x118);
  FUN_0021bd5a(&local_15c,param_3 + 8);
  fVar14 = fVar28 * fVar28;
  fVar15 = fVar27 * fVar27;
  fVar17 = fVar29 * fVar29;
  fVar19 = fVar25 * fVar25;
  local_104 = local_14c;
  local_f8 = 0x3f800000;
  local_6c = 0x3f800000;
  local_7c = 0;
  local_128 = 0;
  fVar31 = local_154 * local_154;
  local_118 = 0;
  local_108 = 0;
  fVar22 = fVar25 * fVar27 + fVar28 * fVar29;
  local_8c = 0;
  fVar20 = fVar28 * fVar29 - fVar25 * fVar27;
  local_9c = 0;
  fVar26 = fVar27 * fVar29 - fVar25 * fVar28;
  local_100 = uStack_148;
  uStack_fc = uStack_144;
  fVar21 = 1.0 / (fVar19 + fVar15 + fVar14 + fVar17);
  fVar16 = fVar27 * fVar28 - fVar25 * fVar29;
  fVar18 = fVar27 * fVar28 + fVar25 * fVar29;
  fVar25 = fVar25 * fVar28 + fVar27 * fVar29;
  fVar28 = local_158 * local_158;
  local_90 = fVar30 * (fVar22 + fVar22) * fVar21;
  local_98 = fVar30 * (fVar16 + fVar16) * fVar21;
  local_a0 = fVar24 * (fVar26 + fVar26) * fVar21;
  fVar22 = local_150 * local_150;
  fStack_94 = fVar30 * (fVar19 + ((fVar14 - fVar15) - fVar17)) * fVar21;
  fVar30 = local_15c * local_15c;
  piStack_a4 = (int *)(fVar24 * (fVar18 + fVar18) * fVar21);
  local_a8 = (undefined4 *)(fVar24 * (fVar19 + ((fVar15 - fVar14) - fVar17)) * fVar21);
  fVar24 = local_15c * local_158 + local_154 * local_150;
  fVar15 = local_154 * local_150 - local_15c * local_158;
  local_88 = fVar23 * (fVar25 + fVar25) * fVar21;
  fVar16 = 1.0 / (fVar30 + fVar28 + fVar31 + fVar22);
  fVar29 = local_158 * local_154 + local_15c * local_150;
  fVar25 = local_158 * local_154 - local_15c * local_150;
  fVar26 = local_15c * local_154 + local_158 * local_150;
  fVar18 = local_158 * local_150 - local_15c * local_154;
  local_120 = (fVar30 + ((fVar31 - fVar28) - fVar22)) * fVar16 * local_13c;
  local_11c = (fVar24 + fVar24) * fVar16 * local_13c;
  local_134 = local_140 * (fVar30 + ((fVar28 - fVar31) - fVar22)) * fVar16;
  local_130 = local_140 * (fVar29 + fVar29) * fVar16;
  local_114 = (fVar26 + fVar26) * fVar16 * local_138;
  local_12c = local_140 * (fVar18 + fVar18) * fVar16;
  local_110 = (fVar15 + fVar15) * fVar16 * local_138;
  fStack_84 = fVar23 * (fVar20 + fVar20) * fVar21;
  local_80 = fVar23 * (fVar19 + (-(fVar27 * fVar27) - fVar14) + fVar17) * fVar21;
  local_124 = (fVar25 + fVar25) * fVar16 * local_13c;
  local_10c = (fVar30 + (-(local_158 * local_158) - fVar31) + fVar22) * fVar16 * local_138;
  uStack_78 = uVar10;
  uStack_74 = uVar11;
  uStack_70 = uVar12;
  puVar7 = (undefined8 *)FUN_001e16ee(&local_a8,&local_134);
  local_f4 = *puVar7;
  uStack_ec = puVar7[1];
  local_e4 = puVar7[2];
  uStack_dc = puVar7[3];
  local_c4 = puVar7[6];
  uStack_bc = puVar7[7];
  local_d4 = puVar7[4];
  uStack_cc = puVar7[5];
  FUN_001e02d0(&local_a8);
  FUN_00255ed2(uVar6,&local_a8);
  (**(code **)(**(int **)(param_1 + 0x5ac) + 8))
            (&local_f4,*(int **)(param_1 + 0x5ac),0,*(undefined1 *)(param_3 + 0x40));
  FUN_0021bd5a(&local_a8,&local_f4);
  iVar3 = *(int *)*puVar9;
  *(ulonglong *)(iVar3 + 0x20) = CONCAT44(piStack_a4,local_a8);
  *(ulonglong *)(iVar3 + 0x28) = CONCAT44(local_9c,local_a0);
  *(ulonglong *)(iVar3 + 0x30) = CONCAT44(fStack_94,local_98);
  *(ulonglong *)(iVar3 + 0x38) = CONCAT44(local_8c,local_90);
  *(ulonglong *)(iVar3 + 0x40) = CONCAT44(fStack_84,local_88);
  *(undefined1 *)(*(int *)*puVar9 + 0x48) = *(undefined1 *)(param_3 + 0xee);
  *(undefined1 *)(*(int *)*puVar9 + 0x49) = *(undefined1 *)(param_3 + 0xef);
  *(undefined1 *)(*(int *)*puVar9 + 0x4a) = *(undefined1 *)(param_3 + 0xf0);
  *(undefined1 *)(*(int *)*puVar9 + 0x4b) = *(undefined1 *)(param_3 + 0xec);
  *(undefined4 *)(*(int *)*puVar9 + 0x4c) = *(undefined4 *)(param_3 + 0xe0);
  *(undefined4 *)(*(int *)*puVar9 + 0x50) = *(undefined4 *)(param_3 + 0xe8);
  uVar6 = *(undefined4 *)(param_3 + 0x150);
  iVar3 = *(int *)*puVar9;
  *(undefined4 *)(iVar3 + 0x54) = *(undefined4 *)(param_3 + 0x14c);
  *(undefined4 *)(iVar3 + 0x58) = uVar6;
  *(undefined1 *)(*(int *)*puVar9 + 0x5c) = *(undefined1 *)(param_3 + 0xf2);
  *(undefined1 *)(*(int *)*puVar9 + 0x5d) = *(undefined1 *)(param_3 + 0xf3);
  *(undefined1 *)(*(int *)*puVar9 + 0x5e) = *(undefined1 *)(param_3 + 0xf4);
  *(undefined1 *)(*(int *)*puVar9 + 0x5f) = *(undefined1 *)(param_3 + 0x100);
  *(undefined4 *)(*(int *)*puVar9 + 0x60) = *(undefined4 *)(param_3 + 0xf8);
  *(undefined4 *)(*(int *)*puVar9 + 100) = *(undefined4 *)(param_3 + 0xfc);
  *(undefined4 *)(*(int *)*puVar9 + 0x68) = *(undefined4 *)(param_3 + 0xd8);
  return;
}


// ==== 001dfe34  FUN_001dfe34  size=944

void FUN_001dfe34(int param_1,undefined4 param_2,int param_3)

{
  undefined1 auVar1 [16];
  char cVar2;
  int iVar3;
  undefined4 *puVar4;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  int iVar14;
  undefined4 uVar15;
  uint uVar16;
  undefined4 uVar17;
  bool bVar18;
  float fVar19;
  float fVar20;
  undefined4 *local_58;
  int *piStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  float fStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  ushort local_30 [4];
  undefined4 local_28;
  
  cVar2 = *(char *)(param_3 + 0x40);
  puVar12 = (undefined4 *)(param_1 + 0x80);
  if (cVar2 == '\0') {
    puVar12 = (undefined4 *)(param_1 + 0x78);
  }
  iVar3 = *(int *)*puVar12;
  if (iVar3 == 0) {
    puVar4 = (undefined4 *)__wrap__Znwj(0x90);
    FUN_0057a3f4(puVar4,0x90);
    FUN_00254ae8(puVar4);
    puVar4[6] = 3;
    puVar4[7] = 0xffffffff;
    auVar1._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar1._0_8_ = 0x3f8000003f800000;
    auVar1 = auVar1 << 0x40 | auVar1;
    puVar4[0xc] = 0;
    puVar4[0xd] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar4[0xe] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar4[0xf] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar4[0x16] = 0;
    puVar4[0x17] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar4[0x18] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar4[0x19] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar4[0x12] = *(undefined4 *)auVar1;
    puVar4[0x13] = *(undefined4 *)(auVar1 + (undefined1  [16])0x4);
    puVar4[0x14] = *(undefined4 *)(auVar1 + (undefined1  [16])0x8);
    puVar4[0x15] = *(undefined4 *)(auVar1 + (undefined1  [16])0xc);
    *puVar4 = &PTR_FUN_001bcc28_1_0057e724;
    uVar6 = puVar4[3];
    iVar3 = puVar4[4];
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[10] = 0;
    puVar4[0xb] = 0x3f800000;
    puVar4[0x10] = 0;
    puVar4[0x11] = 0;
    *(undefined1 *)((int)puVar4 + 0x8f) = 0;
    *(undefined2 *)((int)puVar4 + 0x8d) = 0;
    puVar4[0x22] = 0;
    puVar4[0x1a] = 0;
    puVar4[0x1b] = 0;
    puVar4[0x1c] = 0x3f800000;
    puVar4[0x1d] = 0x3f800000;
    puVar4[0x1e] = 0x3f800000;
    if (iVar3 != 0) {
      piVar7 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar7);
        bVar18 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar18);
      *piVar7 = *piVar7 + 1;
    }
    piVar7 = (int *)puVar12[1];
    *puVar12 = uVar6;
    puVar12[1] = iVar3;
    if (piVar7 != (int *)0x0) {
      piVar5 = piVar7 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar5);
        iVar3 = *piVar5;
        bVar18 = (bool)hasExclusiveAccess(piVar5);
      } while (!bVar18);
      *piVar5 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar7 + 8))(piVar7);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    local_30[0] = 0;
    FUN_0025c990(&local_58,param_2,local_30,0);
    if ((local_30[0] & 1) != 0) {
      __wrap__ZdlPv(local_28);
    }
    FUN_00255cb6(*local_58,*(undefined4 *)*puVar12);
    if (cVar2 == '\0') {
      FUN_00255a00(*local_58,**(undefined4 **)(param_1 + 0x58),0,0xffffffff);
    }
    else {
      FUN_00255a00(*local_58,**(undefined4 **)(param_1 + 0x60),0,0xffffffff);
    }
    *(uint *)(*(int *)*puVar12 + 0x18) = (uint)(cVar2 != '\0');
    *(undefined1 *)(*(int *)*puVar12 + 0x8d) = *(undefined1 *)(param_3 + 0xca);
    if (piStack_54 != (int *)0x0) {
      piVar7 = piStack_54 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar7);
        iVar3 = *piVar7;
        bVar18 = (bool)hasExclusiveAccess(piVar7);
      } while (!bVar18);
      *piVar7 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piStack_54 + 8))(piStack_54);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    iVar3 = *(int *)*puVar12;
  }
  *(undefined4 *)(iVar3 + 0x1c) = *(undefined4 *)(param_3 + 0x3c);
  uVar6 = *(undefined4 *)(*(int *)*puVar12 + 8);
  FUN_0021bd5a(&local_58,param_3 + 8);
  FUN_002561d4(uVar6,&local_58);
  iVar3 = *(int *)*puVar12;
  iVar9 = *(int *)(param_3 + 0x9c) - *(int *)(param_3 + 0x98) >> 2;
  iVar8 = *(int *)(iVar3 + 0x20);
  uVar10 = iVar9 * -0x49249249;
  iVar14 = *(int *)(iVar3 + 0x24) - iVar8 >> 3;
  bVar18 = uVar10 < (uint)(iVar14 * -0x33333333);
  if (bVar18 || uVar10 + iVar14 * 0x33333333 == 0) {
    if (bVar18) {
      *(int *)(iVar3 + 0x24) = iVar8 + iVar9 * -0x6db6db68;
    }
    iVar3 = *(int *)(param_3 + 0x98);
    if (*(int *)(param_3 + 0x9c) == iVar3) goto LAB_001e009c;
  }
  else {
    FUN_001e18bc((int *)(iVar3 + 0x20),uVar10 + iVar14 * 0x33333333,iVar8,uVar10,
                 (int *)(param_3 + 0x98));
    iVar3 = *(int *)(param_3 + 0x98);
    if (*(int *)(param_3 + 0x9c) == iVar3) {
LAB_001e009c:
      uVar10 = 0;
      cVar2 = *(char *)(param_3 + 0xc9);
      goto joined_r0x001e0082;
    }
  }
  iVar8 = 0;
  iVar9 = 0;
  uVar16 = 0;
  do {
    FUN_0021bd5a(&local_58,iVar3 + iVar9);
    iVar9 = iVar9 + 0x1c;
    uVar16 = uVar16 + 1;
    iVar3 = *(int *)(*(int *)*puVar12 + 0x20);
    *(undefined4 **)(iVar3 + iVar8) = local_58;
    iVar3 = iVar3 + iVar8;
    iVar8 = iVar8 + 0x28;
    *(int **)(iVar3 + 4) = piStack_54;
    *(undefined4 *)(iVar3 + 8) = local_50;
    *(undefined4 *)(iVar3 + 0xc) = local_4c;
    *(undefined4 *)(iVar3 + 0x10) = local_48;
    *(float *)(iVar3 + 0x14) = fStack_44;
    *(undefined4 *)(iVar3 + 0x18) = uStack_40;
    *(undefined4 *)(iVar3 + 0x1c) = uStack_3c;
    *(undefined4 *)(iVar3 + 0x20) = local_38;
    *(undefined4 *)(iVar3 + 0x24) = uStack_34;
    iVar3 = *(int *)(param_3 + 0x98);
    uVar10 = (*(int *)(param_3 + 0x9c) - iVar3 >> 2) * -0x49249249;
  } while (uVar16 < uVar10);
  cVar2 = *(char *)(param_3 + 0xc9);
joined_r0x001e0082:
  if (cVar2 != '\0') {
    if (uVar10 < 0xb) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_out_of_range();
    }
    FUN_0021bd5a(&local_58,iVar3 + 0x118);
    iVar3 = *(int *)*puVar12;
    *(ulonglong *)(iVar3 + 0x74) = CONCAT44(uStack_34,local_38);
    *(undefined4 **)(iVar3 + 0x54) = local_58;
    *(int **)(iVar3 + 0x58) = piStack_54;
    *(undefined4 *)(iVar3 + 0x5c) = local_50;
    *(undefined4 *)(iVar3 + 0x60) = local_4c;
    *(ulonglong *)(iVar3 + 100) = CONCAT44(fStack_44,local_48);
    *(ulonglong *)(iVar3 + 0x6c) = CONCAT44(uStack_3c,uStack_40);
  }
  bVar18 = *(char *)(param_3 + 200) != '\0';
  cVar2 = '\0';
  if (bVar18) {
    cVar2 = *(char *)(param_3 + 0x78);
  }
  if (bVar18 && cVar2 != '\0') {
    if (*(char *)(param_1 + 0xf8) == '\0') {
      FUN_0021bd5a(&local_58,param_3 + 0x7c);
      fStack_44 = *(float *)(param_1 + 0xf4) + fStack_44;
      iVar3 = *(int *)*puVar12;
      *(ulonglong *)(iVar3 + 0x4c) = CONCAT44(uStack_34,local_38);
      *(undefined4 **)(iVar3 + 0x2c) = local_58;
      *(int **)(iVar3 + 0x30) = piStack_54;
      *(undefined4 *)(iVar3 + 0x34) = local_50;
      *(undefined4 *)(iVar3 + 0x38) = local_4c;
      *(ulonglong *)(iVar3 + 0x3c) = CONCAT44(fStack_44,local_48);
      *(ulonglong *)(iVar3 + 0x44) = CONCAT44(uStack_3c,uStack_40);
    }
    else {
      fVar19 = *(float *)(param_1 + 0xf4);
      fVar20 = *(float *)(param_3 + 0xc0);
      uVar17 = *(undefined4 *)(param_1 + 0xfc);
      uVar6 = *(undefined4 *)(param_1 + 0x100);
      uVar11 = *(undefined4 *)(param_1 + 0x104);
      uVar15 = *(undefined4 *)(param_1 + 0x108);
      iVar3 = *(int *)*puVar12;
      uVar13 = *(undefined4 *)(param_3 + 0xbc);
      *(undefined4 *)(iVar3 + 0x44) = *(undefined4 *)(param_3 + 0xc4);
      *(undefined4 *)(iVar3 + 0x48) = 0x3f800000;
      *(undefined4 *)(iVar3 + 0x4c) = 0x3f800000;
      *(undefined4 *)(iVar3 + 0x50) = 0x3f800000;
      *(undefined4 *)(iVar3 + 0x2c) = uVar15;
      *(undefined4 *)(iVar3 + 0x30) = uVar17;
      *(undefined4 *)(iVar3 + 0x34) = uVar6;
      *(undefined4 *)(iVar3 + 0x38) = uVar11;
      *(undefined4 *)(iVar3 + 0x3c) = uVar13;
      *(float *)(iVar3 + 0x40) = fVar20 + fVar19;
    }
  }
  *(undefined1 *)(*(int *)*puVar12 + 0x8f) = *(undefined1 *)(param_3 + 0x78);
  FUN_0021bd10(&local_58,param_3 + 0xbc);
  iVar3 = *(int *)*puVar12;
  *(undefined4 *)(iVar3 + 0x84) = local_50;
  *(ulonglong *)(iVar3 + 0x7c) = CONCAT44(piStack_54,local_58);
  *(float *)(*(int *)*puVar12 + 0x80) =
       *(float *)(param_1 + 0xf4) + *(float *)(*(int *)*puVar12 + 0x80);
  *(undefined4 *)(*(int *)*puVar12 + 0x88) = *(undefined4 *)(param_3 + 0x74);
  *(byte *)(*(int *)*puVar12 + 0x8c) = (byte)(((uint)*(byte *)(param_3 + 0x6c) << 0x1d) >> 0x1f);
  *(undefined1 *)(*(int *)*puVar12 + 0x8e) = *(undefined1 *)(param_3 + 0x79);
  return;
}


// ==== 001e0234  FUN_001e0234  size=106

void FUN_001e0234(undefined4 param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  
  for (puVar5 = *(undefined4 **)(param_2 + 8); puVar5 != (undefined4 *)0x0;
      puVar5 = (undefined4 *)*puVar5) {
    piVar6 = (int *)puVar5[2];
    piVar4 = (int *)puVar5[3];
    if (piVar4 != (int *)0x0) {
      piVar2 = piVar4 + 1;
      do {
        ExclusiveAccess(piVar2);
        bVar1 = (bool)hasExclusiveAccess(piVar2);
      } while (!bVar1);
      *piVar2 = *piVar2 + 1;
    }
    if ((*(char *)(puVar5 + 4) == '\0') && (iVar3 = *piVar6, iVar3 != 0)) {
      FUN_00255bc2(*(undefined4 *)(iVar3 + 8),0);
      FUN_00255bae(*(undefined4 *)(*piVar6 + 8));
    }
    if (piVar4 != (int *)0x0) {
      piVar6 = piVar4 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar6);
        iVar3 = *piVar6;
        bVar1 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar1);
      *piVar6 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar4 + 8))(piVar4);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
  }
  return;
}


// ==== 001e02d0  FUN_001e02d0  size=574

void FUN_001e02d0(float *param_1,float *param_2)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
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
  
  fVar10 = param_2[4];
  fVar15 = param_2[5];
  fVar13 = *param_2;
  fVar16 = param_2[1];
  fVar8 = param_2[6];
  fVar5 = param_2[2];
  fVar9 = param_2[8];
  fVar11 = param_2[9];
  fVar14 = param_2[10];
  fVar4 = SQRT(fVar10 * fVar10 + fVar15 * fVar15 + fVar8 * fVar8);
  fVar7 = SQRT(fVar13 * fVar13 + fVar16 * fVar16 + fVar5 * fVar5);
  fVar6 = SQRT(fVar9 * fVar9 + fVar11 * fVar11 + fVar14 * fVar14);
  fVar13 = fVar13 / fVar7;
  fVar15 = fVar15 / fVar4;
  fVar5 = fVar5 / fVar7;
  fVar10 = fVar10 / fVar4;
  fVar16 = fVar16 / fVar7;
  fVar8 = fVar8 / fVar4;
  fVar11 = fVar11 / fVar6;
  fVar9 = fVar9 / fVar6;
  fVar14 = fVar14 / fVar6;
  if ((int)((uint)((fVar13 * fVar15 - fVar16 * fVar10) * fVar14 +
                   (fVar16 * fVar8 - fVar5 * fVar15) * fVar9 +
                   (fVar5 * fVar10 - fVar13 * fVar8) * fVar11 < 0.0) << 0x1f) < 0) {
    fVar5 = -fVar5;
    fVar16 = -fVar16;
    fVar13 = -fVar13;
    fVar7 = -fVar7;
  }
  fVar12 = fVar14 + fVar15 + fVar13;
  if (fVar12 <= 0.0) {
    bVar1 = fVar13 < fVar15;
    bVar2 = fVar13 == fVar15;
    bVar3 = NAN(fVar13) || NAN(fVar15);
    if (!bVar2 && !bVar1) {
      bVar1 = fVar13 < fVar14;
      bVar2 = fVar13 == fVar14;
      bVar3 = NAN(fVar13) || NAN(fVar14);
    }
    if (bVar2 || bVar1 != bVar3) {
      if (fVar15 <= fVar14) {
        fVar12 = (1.0 / SQRT(((fVar14 + 1.0) - fVar13) - fVar15)) * 0.5;
        fVar13 = -0.25 / fVar12;
        fVar15 = -(fVar12 * (fVar8 + fVar11));
        fVar14 = -(fVar12 * (fVar9 + fVar5));
        fVar12 = (fVar10 - fVar16) * fVar12;
      }
      else {
        fVar12 = (1.0 / SQRT(((fVar15 + 1.0) - fVar13) - fVar14)) * 0.5;
        fVar15 = -0.25 / fVar12;
        fVar13 = -(fVar12 * (fVar8 + fVar11));
        fVar14 = -(fVar12 * (fVar10 + fVar16));
        fVar12 = (fVar5 - fVar9) * fVar12;
      }
    }
    else {
      fVar12 = (1.0 / SQRT(((fVar13 + 1.0) - fVar15) - fVar14)) * 0.5;
      fVar14 = -0.25 / fVar12;
      fVar13 = -(fVar12 * (fVar9 + fVar5));
      fVar15 = -(fVar12 * (fVar10 + fVar16));
      fVar12 = (fVar11 - fVar8) * fVar12;
    }
  }
  else {
    fVar14 = (1.0 / SQRT(fVar12 + 1.0)) * 0.5;
    fVar12 = 0.25 / fVar14;
    fVar13 = -(fVar14 * (fVar10 - fVar16));
    fVar15 = -(fVar14 * (fVar5 - fVar9));
    fVar14 = -(fVar14 * (fVar11 - fVar8));
  }
  fVar5 = param_2[0xc];
  fVar9 = param_2[0xd];
  fVar16 = param_2[0xe];
  param_1[7] = fVar7;
  param_1[8] = fVar4;
  param_1[9] = fVar6;
  *param_1 = fVar12;
  param_1[1] = fVar14;
  param_1[2] = fVar15;
  param_1[3] = fVar13;
  param_1[4] = fVar5;
  param_1[5] = fVar9;
  param_1[6] = fVar16;
  return;
}


// ==== 001e0524  FUN_001e0524  size=24

void FUN_001e0524(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_001e0510_1_0057f164;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 001e05ac  FUN_001e05ac  size=38

void FUN_001e05ac(int param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x28);
  *(undefined ***)(param_1 + 0x10) = &PTR_FUN_003d80b0_1_0058e334;
  if ((int *)(param_1 + 0x18) == piVar1) {
                    /* WARNING: Could not recover jumptable at 0x001e05d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*piVar1 + 0x10))();
    return;
  }
  if (piVar1 == (int *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001e05ca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*piVar1 + 0x14))();
  return;
}


// ==== 001e05d8  FUN_001e05d8  size=26

void FUN_001e05d8(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *puVar1 = &PTR_FUN_0019220e_1_0057f204;
  puVar1[1] = uVar2;
  return;
}


// ==== 001e060c  FUN_001e060c  size=12

void FUN_001e060c(undefined4 param_1,int param_2)

{
  FUN_0021bd10(param_1,*(int *)(param_2 + 4) + 4);
  return;
}


// ==== 001e0618  FUN_001e0618  size=32

int FUN_001e0618(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN15IsdkPokeHandlerC1EvEUlvE_") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"ZN15IsdkPokeHandlerC1EvEUlvE_"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001e065c  FUN_001e065c  size=24

void FUN_001e065c(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_001e0648_1_0057f24c;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 001e0698  FUN_001e0698  size=242

void FUN_001e0698(undefined4 *param_1,undefined4 *param_2,char *param_3)

{
  char cVar1;
  bool bVar2;
  int *piVar3;
  code *pcVar4;
  int iVar5;
  undefined4 local_c0;
  int *local_bc;
  int aiStack_b8 [4];
  int *local_a8;
  int aiStack_90 [4];
  int *local_80;
  int aiStack_68 [4];
  int *local_58;
  int aiStack_40 [4];
  int *local_30;
  int local_18;
  
  local_18 = (int)__stack_chk_guard;
  *param_1 = &PTR_LAB_001e08e0_1_0057f274;
  param_1[1] = 0;
  param_1[2] = 0;
  local_c0 = *param_2;
  local_bc = (int *)param_2[1];
  if (local_bc != (int *)0x0) {
    piVar3 = local_bc + 1;
    do {
      ExclusiveAccess(piVar3);
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = *piVar3 + 1;
  }
  cVar1 = *param_3;
  FUN_001e082c(aiStack_b8);
  FUN_003db290(param_1 + 4,&local_c0,cVar1 != '\0',aiStack_b8);
  if (aiStack_40 == local_30) {
    pcVar4 = *(code **)(*local_30 + 0x10);
LAB_001e0706:
    (*pcVar4)();
  }
  else if (local_30 != (int *)0x0) {
    pcVar4 = *(code **)(*local_30 + 0x14);
    goto LAB_001e0706;
  }
  if (aiStack_68 == local_58) {
    pcVar4 = *(code **)(*local_58 + 0x10);
LAB_001e071e:
    (*pcVar4)();
  }
  else if (local_58 != (int *)0x0) {
    pcVar4 = *(code **)(*local_58 + 0x14);
    goto LAB_001e071e;
  }
  if (aiStack_90 == local_80) {
    pcVar4 = *(code **)(*local_80 + 0x10);
LAB_001e0736:
    (*pcVar4)();
  }
  else if (local_80 != (int *)0x0) {
    pcVar4 = *(code **)(*local_80 + 0x14);
    goto LAB_001e0736;
  }
  if (aiStack_b8 == local_a8) {
    pcVar4 = *(code **)(*local_a8 + 0x10);
  }
  else {
    if (local_a8 == (int *)0x0) goto LAB_001e074c;
    pcVar4 = *(code **)(*local_a8 + 0x14);
  }
  (*pcVar4)();
LAB_001e074c:
  if (local_bc != (int *)0x0) {
    piVar3 = local_bc + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      iVar5 = *piVar3;
      bVar2 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar2);
    *piVar3 = iVar5 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar5 == 0) {
      (**(code **)(*local_bc + 8))(local_bc);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  if ((int)__stack_chk_guard == local_18) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_18);
}


// ==== 001e082c  FUN_001e082c  size=102

int FUN_001e082c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_003dbd00();
  FUN_003d8114(param_1,0x3dcccccd,uVar1);
  uVar1 = FUN_003dbd00();
  FUN_003d8114(param_1 + 0x28,0x3dcccccd,uVar1);
  uVar1 = FUN_003dbd00();
  FUN_003d8114(param_1 + 0x50,0x3dcccccd,uVar1);
  uVar1 = FUN_003dbd00();
  FUN_003d8114(param_1 + 0x78,0x3dcccccd,uVar1);
  return param_1;
}


// ==== 001e08f4  FUN_001e08f4  size=24

void FUN_001e08f4(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_001e08e0_1_0057f274;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 001e0918  FUN_001e0918  size=154

undefined4 * FUN_001e0918(undefined4 *param_1)

{
  int *piVar1;
  code *pcVar2;
  
  piVar1 = (int *)param_1[0x4a];
  *param_1 = &PTR_FUN_001e09bc_1_0058eb8c;
  if (param_1 + 0x46 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
LAB_001e093e:
    (*pcVar2)();
  }
  else if (piVar1 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 0x14);
    goto LAB_001e093e;
  }
  piVar1 = (int *)param_1[0x40];
  if (param_1 + 0x3c == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
LAB_001e0958:
    (*pcVar2)();
  }
  else if (piVar1 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 0x14);
    goto LAB_001e0958;
  }
  piVar1 = (int *)param_1[0x36];
  if (param_1 + 0x32 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
LAB_001e0972:
    (*pcVar2)();
  }
  else if (piVar1 != (int *)0x0) {
    pcVar2 = *(code **)(*piVar1 + 0x14);
    goto LAB_001e0972;
  }
  piVar1 = (int *)param_1[0x2c];
  if (param_1 + 0x28 == piVar1) {
    pcVar2 = *(code **)(*piVar1 + 0x10);
  }
  else {
    if (piVar1 == (int *)0x0) goto LAB_001e098e;
    pcVar2 = *(code **)(*piVar1 + 0x14);
  }
  (*pcVar2)();
LAB_001e098e:
  *param_1 = &PTR_FUN_001e09bc_1_0057f29c;
  if (param_1[4] != 0) {
    param_1[5] = param_1[4];
    __wrap__ZdlPv();
  }
  if (param_1[3] != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  return param_1;
}


// ==== 001e09bc  FUN_001e09bc  size=4

int FUN_001e09bc(int param_1)

{
  return param_1 + 0x10;
}


// ==== 001e09c0  FUN_001e09c0  size=172

undefined4 FUN_001e09c0(int *param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 uVar6;
  
  if ((param_1[3] == 0) ||
     (piVar2 = (int *)std::__ndk1::__shared_weak_count::lock(), piVar2 == (int *)0x0)) {
    return 0xffffffff;
  }
  piVar3 = (int *)param_1[2];
  if (piVar3 == (int *)0x0) {
    uVar4 = 0xffffffff;
  }
  else if ((char)param_1[1] == '\0') {
    piVar3 = (int *)(**(code **)*piVar3)();
    if (param_1 + 4 != piVar3) {
      FUN_001b9a50(param_1 + 4,*piVar3,piVar3[1]);
      uVar6 = *(undefined8 *)(piVar3 + 5);
      *(undefined8 *)(param_1 + 7) = *(undefined8 *)(piVar3 + 3);
      *(undefined8 *)(param_1 + 9) = uVar6;
      uVar6 = *(undefined8 *)(piVar3 + 7);
      param_1[0xd] = piVar3[9];
      *(undefined8 *)(param_1 + 0xb) = uVar6;
    }
    param_1[0xe] = piVar3[10];
    uVar4 = 2;
  }
  else {
    if ((char)param_1[0xf] == '\0') {
      uVar4 = 0;
    }
    else {
      uVar4 = (**(code **)(*piVar3 + 4))();
    }
    uVar4 = (**(code **)(*param_1 + 0x14))(param_1,uVar4);
  }
  piVar3 = piVar2 + 1;
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(piVar3);
    iVar5 = *piVar3;
    bVar1 = (bool)hasExclusiveAccess(piVar3);
  } while (!bVar1);
  *piVar3 = iVar5 + -1;
  DataMemoryBarrier(0x1b);
  if (iVar5 == 0) {
    (**(code **)(*piVar2 + 8))(piVar2);
    std::__ndk1::__shared_weak_count::__release_weak();
    return uVar4;
  }
  return uVar4;
}


// ==== 001e0a9e  FUN_001e0a9e  size=4

undefined4 FUN_001e0a9e(void)

{
  return 3;
}


// ==== 001e0ad0  FUN_001e0ad0  size=150

undefined4 *
FUN_001e0ad0(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4)

{
  bool bVar1;
  int *piVar2;
  undefined4 local_28;
  int local_24;
  undefined4 local_20;
  int local_1c;
  undefined4 local_18;
  int local_14;
  
  param_1[2] = 0;
  *param_1 = &PTR_LAB_001e0b98_1_0057f2d0;
  param_1[1] = 0;
  local_18 = *param_2;
  local_14 = param_2[1];
  if (local_14 != 0) {
    piVar2 = (int *)(local_14 + 8);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  local_20 = *param_3;
  local_1c = param_3[1];
  if (local_1c != 0) {
    piVar2 = (int *)(local_1c + 8);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  local_28 = *param_4;
  local_24 = param_4[1];
  if (local_24 != 0) {
    piVar2 = (int *)(local_24 + 8);
    do {
      ExclusiveAccess(piVar2);
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = *piVar2 + 1;
  }
  FUN_003cf9f0(param_1 + 3,&local_18,&local_20,&local_28);
  if (local_24 != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  if (local_1c != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  if (local_14 != 0) {
    std::__ndk1::__shared_weak_count::__release_weak();
  }
  return param_1;
}


// ==== 001e0bac  FUN_001e0bac  size=24

void FUN_001e0bac(__shared_weak_count *param_1)

{
  *(undefined ***)param_1 = &PTR_LAB_001e0b98_1_0057f2d0;
  std::__ndk1::__shared_weak_count::~__shared_weak_count(param_1);
  __wrap__ZdlPv();
  return;
}


// ==== 001e0bcc  FUN_001e0bcc  size=24

void FUN_001e0bcc(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *puVar1 = &PTR_FUN_0019220e_1_0057f340;
  puVar1[1] = uVar2;
  return;
}


// ==== 001e0c3c  FUN_001e0c3c  size=222

void FUN_001e0c3c(undefined4 param_1,int param_2)

{
  bool bVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  
  if (param_2 == 0) {
    return;
  }
  piVar4 = *(int **)(param_2 + 0x2c);
  if (piVar4 == (int *)0x0) {
LAB_001e0c64:
    piVar4 = *(int **)(param_2 + 0x24);
  }
  else {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 != 0) goto LAB_001e0c64;
    (**(code **)(*piVar4 + 8))(piVar4);
    std::__ndk1::__shared_weak_count::__release_weak();
    piVar4 = *(int **)(param_2 + 0x24);
  }
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  piVar4 = *(int **)(param_2 + 0x1c);
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
      piVar4 = *(int **)(param_2 + 0x14);
      goto joined_r0x001e0cc6;
    }
  }
  piVar4 = *(int **)(param_2 + 0x14);
joined_r0x001e0cc6:
  if (piVar4 != (int *)0x0) {
    piVar2 = piVar4 + 1;
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar2);
      iVar3 = *piVar2;
      bVar1 = (bool)hasExclusiveAccess(piVar2);
    } while (!bVar1);
    *piVar2 = iVar3 + -1;
    DataMemoryBarrier(0x1b);
    if (iVar3 == 0) {
      (**(code **)(*piVar4 + 8))(piVar4);
      std::__ndk1::__shared_weak_count::__release_weak();
    }
  }
  __wrap__ZdlPv(param_2);
  return;
}


// ==== 001e0d1c  FUN_001e0d1c  size=190

void FUN_001e0d1c(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  void *__dest;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  void *__src;
  
  iVar3 = param_1[1];
  if (param_2 <= (uint)(param_1[2] - iVar3 >> 3)) {
    if (param_2 != 0) {
      FUN_0057a3f4(iVar3,param_2 << 3);
      iVar3 = iVar3 + param_2 * 8;
    }
    param_1[1] = iVar3;
    return;
  }
  __src = (void *)*param_1;
  __n = iVar3 - (int)__src;
  uVar4 = param_2 + ((int)__n >> 3);
  if (0x1fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - (int)__src;
  uVar1 = iVar3 >> 2;
  if (uVar4 <= uVar1) {
    uVar4 = uVar1;
  }
  if (0xffffffe < (uint)(iVar3 >> 3)) {
    uVar4 = 0x1fffffff;
  }
  if (uVar4 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if (0x1fffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)__wrap__Znwj(uVar4 << 3);
  }
  pvVar2 = (void *)((int)__dest + ((int)__n >> 3) * 8);
  FUN_0057a3f4(pvVar2,param_2 << 3);
  if (0 < (int)__n) {
    memcpy(__dest,__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = __dest;
  param_1[1] = (void *)((int)pvVar2 + param_2 * 8);
  param_1[2] = (void *)((int)__dest + uVar4 * 8);
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 001e0de0  FUN_001e0de0  size=188

void FUN_001e0de0(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  void *__dest;
  void *pvVar2;
  int iVar3;
  uint uVar4;
  size_t __n;
  void *__src;
  
  iVar3 = param_1[1];
  if (param_2 <= (uint)(param_1[2] - iVar3 >> 1)) {
    if (param_2 != 0) {
      FUN_0057a3f4(iVar3,param_2 << 1);
      iVar3 = iVar3 + param_2 * 2;
    }
    param_1[1] = iVar3;
    return;
  }
  __src = (void *)*param_1;
  __n = iVar3 - (int)__src;
  uVar4 = param_2 + ((int)__n >> 1);
  if ((int)uVar4 < 0) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  uVar1 = param_1[2] - (int)__src;
  if (uVar4 <= uVar1) {
    uVar4 = uVar1;
  }
  if (0x3ffffffe < (uint)((int)uVar1 >> 1)) {
    uVar4 = 0x7fffffff;
  }
  if (uVar4 == 0) {
    __dest = (void *)0x0;
  }
  else {
    if ((int)uVar4 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    __dest = (void *)__wrap__Znwj(uVar4 << 1);
  }
  pvVar2 = (void *)((int)__dest + ((int)__n >> 1) * 2);
  FUN_0057a3f4(pvVar2,param_2 << 1);
  if (0 < (int)__n) {
    memcpy(__dest,__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = __dest;
  param_1[1] = (void *)((int)pvVar2 + param_2 * 2);
  param_1[2] = (void *)((int)__dest + uVar4 * 2);
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 001e0ea0  FUN_001e0ea0  size=284

void FUN_001e0ea0(int *param_1,uint param_2)

{
  int iVar1;
  undefined8 *puVar2;
  int iVar3;
  void *__src;
  size_t __n;
  undefined8 *puVar4;
  undefined8 *puVar5;
  uint uVar6;
  undefined8 *puVar7;
  
  puVar2 = (undefined8 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar2 >> 2) * -0x49249249)) {
    puVar4 = puVar2;
    if (param_2 != 0) {
      puVar4 = (undefined8 *)((int)puVar2 + param_2 * 0x1c);
      do {
        puVar7 = (undefined8 *)((int)puVar2 + 0x1c);
        *(undefined4 *)(puVar2 + 3) = 0;
        *(undefined4 *)(puVar2 + 2) = 0;
        *puVar2 = 0;
        puVar2[1] = 0x3f80000000000000;
        *(undefined4 *)((int)puVar2 + 0x14) = 0;
        puVar2 = puVar7;
      } while (puVar7 != puVar4);
    }
    param_1[1] = (int)puVar4;
    return;
  }
  iVar1 = (int)puVar2 - *param_1 >> 2;
  uVar6 = iVar1 * -0x49249249 + param_2;
  if (0x9249249 < uVar6) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar3 = param_1[2] - *param_1 >> 2;
  if (uVar6 <= (uint)(iVar3 * 0x6db6db6e)) {
    uVar6 = iVar3 * 0x6db6db6e;
  }
  if (0x4924923 < (uint)(iVar3 * -0x49249249)) {
    uVar6 = 0x9249249;
  }
  if (uVar6 == 0) {
    iVar3 = 0;
  }
  else {
    if (0x9249249 < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar3 = __wrap__Znwj(uVar6 * 0x1c);
  }
  puVar4 = (undefined8 *)(iVar3 + iVar1 * 4);
  puVar7 = (undefined8 *)((int)puVar4 + param_2 * 0x1c);
  puVar2 = puVar4;
  do {
    puVar5 = (undefined8 *)((int)puVar2 + 0x1c);
    *(undefined4 *)(puVar2 + 3) = 0;
    *(undefined4 *)(puVar2 + 2) = 0;
    *puVar2 = 0;
    puVar2[1] = 0x3f80000000000000;
    *(undefined4 *)((int)puVar2 + 0x14) = 0;
    puVar2 = puVar5;
  } while (puVar5 != puVar7);
  __src = (void *)*param_1;
  __n = param_1[1] - (int)__src;
  if (0 < (int)__n) {
    memcpy((void *)((int)puVar4 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (int)((int)puVar4 - __n);
  param_1[1] = (int)puVar7;
  param_1[2] = iVar3 + uVar6 * 0x1c;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 001e0fd4  FUN_001e0fd4  size=484

void FUN_001e0fd4(int *param_1,undefined4 *param_2,undefined4 *param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  uint uVar11;
  
  puVar7 = (undefined4 *)*param_1;
  iVar3 = param_1[2];
  uVar11 = (int)param_3 - (int)param_2 >> 3;
  if ((uint)(iVar3 - (int)puVar7 >> 3) < uVar11) {
    if (puVar7 != (undefined4 *)0x0) {
      puVar8 = (undefined4 *)param_1[1];
      puVar9 = puVar7;
      if (puVar8 != puVar7) {
        do {
          piVar6 = (int *)puVar8[-1];
          if (piVar6 != (int *)0x0) {
            piVar4 = piVar6 + 1;
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar4);
              iVar3 = *piVar4;
              bVar2 = (bool)hasExclusiveAccess(piVar4);
            } while (!bVar2);
            *piVar4 = iVar3 + -1;
            DataMemoryBarrier(0x1b);
            if (iVar3 == 0) {
              (**(code **)(*piVar6 + 8))(piVar6);
              std::__ndk1::__shared_weak_count::__release_weak();
            }
          }
          puVar8 = puVar8 + -2;
        } while (puVar8 != puVar7);
        puVar9 = (undefined4 *)*param_1;
      }
      param_1[1] = (int)puVar7;
      __wrap__ZdlPv(puVar9);
      iVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < (int)param_3 - (int)param_2) {
      if (uVar11 <= (uint)(iVar3 >> 2)) {
        uVar11 = iVar3 >> 2;
      }
      if (0xffffffe < (uint)(iVar3 >> 3)) {
        uVar11 = 0x1fffffff;
      }
      if (uVar11 < 0x20000000) {
        puVar7 = (undefined4 *)__wrap__Znwj(uVar11 << 3);
        *param_1 = (int)puVar7;
        param_1[1] = (int)puVar7;
        param_1[2] = (int)(puVar7 + uVar11 * 2);
        for (; param_2 != param_3; param_2 = param_2 + 2) {
          iVar3 = param_2[1];
          *puVar7 = *param_2;
          puVar7[1] = iVar3;
          if (iVar3 != 0) {
            piVar6 = (int *)(iVar3 + 4);
            do {
              ExclusiveAccess(piVar6);
              bVar2 = (bool)hasExclusiveAccess(piVar6);
            } while (!bVar2);
            *piVar6 = *piVar6 + 1;
          }
          puVar7 = puVar7 + 2;
        }
        param_1[1] = (int)puVar7;
        return;
      }
    }
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  puVar9 = (undefined4 *)((int)param_2 + (param_1[1] - (int)puVar7));
  uVar1 = param_1[1] - (int)puVar7 >> 3;
  puVar8 = param_3;
  if (uVar1 < uVar11) {
    puVar8 = puVar9;
  }
  for (; puVar8 != param_2; param_2 = param_2 + 2) {
    uVar5 = *param_2;
    iVar3 = param_2[1];
    if (iVar3 != 0) {
      piVar6 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar6);
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = *piVar6 + 1;
    }
    piVar6 = (int *)puVar7[1];
    *puVar7 = uVar5;
    puVar7[1] = iVar3;
    if (piVar6 != (int *)0x0) {
      piVar4 = piVar6 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar3 = *piVar4;
        bVar2 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar2);
      *piVar4 = iVar3 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar3 == 0) {
        (**(code **)(*piVar6 + 8))(piVar6);
        std::__ndk1::__shared_weak_count::__release_weak();
      }
    }
    puVar7 = puVar7 + 2;
  }
  puVar10 = (undefined4 *)param_1[1];
  if (uVar11 <= uVar1) {
    for (; puVar10 != puVar7; puVar10 = puVar10 + -2) {
      piVar6 = (int *)puVar10[-1];
      if (piVar6 != (int *)0x0) {
        piVar4 = piVar6 + 1;
        DataMemoryBarrier(0x1b);
        do {
          ExclusiveAccess(piVar4);
          iVar3 = *piVar4;
          bVar2 = (bool)hasExclusiveAccess(piVar4);
        } while (!bVar2);
        *piVar4 = iVar3 + -1;
        DataMemoryBarrier(0x1b);
        if (iVar3 == 0) {
          (**(code **)(*piVar6 + 8))(piVar6);
          std::__ndk1::__shared_weak_count::__release_weak();
        }
      }
    }
    param_1[1] = (int)puVar7;
    return;
  }
  while (puVar8 != param_3) {
    *puVar10 = *puVar9;
    iVar3 = puVar9[1];
    puVar10[1] = iVar3;
    if (iVar3 != 0) {
      piVar6 = (int *)(iVar3 + 4);
      do {
        ExclusiveAccess(piVar6);
        bVar2 = (bool)hasExclusiveAccess(piVar6);
      } while (!bVar2);
      *piVar6 = *piVar6 + 1;
    }
    puVar10 = puVar10 + 2;
    puVar9 = puVar9 + 2;
    puVar8 = puVar9;
  }
  param_1[1] = (int)puVar10;
  return;
}


// ==== 001e11b8  FUN_001e11b8  size=34

int FUN_001e11b8(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "NSt6__ndk114default_deleteI22TrackedControllerStateEE") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"NSt6__ndk114default_deleteI22TrackedControllerStateEE"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 001e11e0  FUN_001e11e0  size=34

int FUN_001e11e0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "NSt6__ndk114default_deleteI16TrackedHandStateEE") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"NSt6__ndk114default_deleteI16TrackedHandStateEE"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 001e1214  FUN_001e1214  size=34

int FUN_001e1214(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk110shared_ptrI19TrackedKeyboardDataE27__shared_ptr_default_deleteIS1_S1_EE") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "NSt6__ndk110shared_ptrI19TrackedKeyboardDataE27__shared_ptr_default_deleteIS1_S1_EE"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 001e126c  FUN_001e126c  size=6

void FUN_001e126c(int param_1)

{
  FUN_001c6048(param_1 + 0x10);
  return;
}


// ==== 001e1272  FUN_001e1272  size=530

void FUN_001e1272(int *param_1,int *param_2,undefined4 *param_3,int *param_4)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float extraout_r0;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint unaff_r11;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  
  piVar5 = (int *)*param_3;
  uVar4 = param_2[1];
  uVar1 = ((uint)piVar5 ^ (uint)piVar5 >> 0x10) * -0x7a143595;
  uVar1 = (uVar1 ^ uVar1 >> 0xd) * -0x3d4d51cb;
  uVar1 = uVar1 ^ uVar1 >> 0x10;
  if (uVar4 != 0) {
    uVar2 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      unaff_r11 = uVar1 & uVar4 - 1;
    }
    else {
      unaff_r11 = uVar1;
      if (uVar4 <= uVar1) {
        FUN_0057a3fc(uVar1,uVar4);
        unaff_r11 = extraout_r1;
      }
    }
    piVar6 = *(int **)(*param_2 + unaff_r11 * 4);
    if (piVar6 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_001e133e;
          uVar2 = piVar6[1];
          bVar7 = uVar2 != uVar1;
          if (bVar7) {
            uVar2 = uVar2 & uVar4 - 1;
          }
          if (bVar7 && uVar2 != unaff_r11) goto LAB_001e133e;
        } while (*(int *)piVar6[2] != *piVar5);
      }
      else {
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_001e133e;
          uVar2 = piVar6[1];
          if (uVar2 != uVar1) {
            if (uVar4 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar4);
              uVar2 = extraout_r1_01;
            }
            if (uVar2 != unaff_r11) goto LAB_001e133e;
          }
        } while (*(int *)piVar6[2] != *piVar5);
      }
      *(undefined1 *)(param_1 + 1) = 0;
      *param_1 = (int)piVar6;
      return;
    }
  }
LAB_001e133e:
  piVar5 = (int *)__wrap__Znwj(0x14);
  iVar3 = param_4[1];
  piVar5[2] = *param_4;
  piVar5[3] = iVar3;
  if (iVar3 != 0) {
    piVar6 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar6);
      bVar7 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar7);
    *piVar6 = *piVar6 + 1;
  }
  iVar3 = param_2[3];
  fVar8 = (float)param_2[4];
  *piVar5 = 0;
  piVar5[1] = uVar1;
  *(char *)(piVar5 + 4) = (char)param_4[2];
  fVar9 = (float)VectorUnsignedToFloat(iVar3 + 1,(byte)(in_fpscr >> 0x16) & 3);
  if ((uVar4 == 0) ||
     (fVar10 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar8 * fVar10 < fVar9) << 0x1f) < 0)) {
    if (uVar4 < 3) {
      uVar2 = 1;
    }
    else {
      uVar2 = (uint)((uVar4 & uVar4 - 1) != 0);
    }
    ceilf(fVar9 / fVar8);
    uVar2 = uVar2 | uVar4 << 1;
    uVar4 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar2 < uVar4) {
      uVar2 = uVar4;
    }
    FUN_001c086c(param_2,uVar2);
    uVar4 = param_2[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      unaff_r11 = uVar1 & uVar4 - 1;
    }
    else {
      unaff_r11 = uVar1;
      if (uVar4 <= uVar1) {
        FUN_0057a3fc(uVar1,uVar4);
        unaff_r11 = extraout_r1_00;
      }
    }
  }
  iVar3 = *param_2;
  piVar6 = *(int **)(iVar3 + unaff_r11 * 4);
  if (piVar6 == (int *)0x0) {
    piVar6 = param_2 + 2;
    *piVar5 = *piVar6;
    *piVar6 = (int)piVar5;
    *(int **)(iVar3 + unaff_r11 * 4) = piVar6;
    if (*piVar5 == 0) goto LAB_001e146a;
    uVar1 = *(uint *)(*piVar5 + 4);
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar1 = uVar1 & uVar4 - 1;
    }
    else if (uVar4 <= uVar1) {
      FUN_0057a3fc(uVar1,uVar4);
      uVar1 = extraout_r1_02;
    }
    piVar6 = (int *)(*param_2 + uVar1 * 4);
  }
  else {
    *piVar5 = *piVar6;
  }
  *piVar6 = (int)piVar5;
LAB_001e146a:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar5;
  return;
}


// ==== 001e14be  FUN_001e14be  size=502

void FUN_001e14be(int *param_1,int *param_2,undefined4 *param_3,undefined4 param_4,
                 undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  float extraout_r0;
  uint extraout_r1;
  uint extraout_r1_00;
  uint extraout_r1_01;
  uint extraout_r1_02;
  uint uVar4;
  int *piVar5;
  int *piVar6;
  uint unaff_r10;
  bool bVar7;
  uint in_fpscr;
  float fVar8;
  float fVar9;
  float fVar10;
  
  piVar5 = (int *)*param_3;
  uVar4 = param_2[1];
  uVar1 = ((uint)piVar5 ^ (uint)piVar5 >> 0x10) * -0x7a143595;
  uVar1 = (uVar1 ^ uVar1 >> 0xd) * -0x3d4d51cb;
  uVar1 = uVar1 ^ uVar1 >> 0x10;
  if (uVar4 != 0) {
    uVar2 = uVar4 - (uVar4 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      unaff_r10 = uVar1 & uVar4 - 1;
    }
    else {
      unaff_r10 = uVar1;
      if (uVar4 <= uVar1) {
        FUN_0057a3fc(uVar1,uVar4);
        unaff_r10 = extraout_r1;
      }
    }
    piVar6 = *(int **)(*param_2 + unaff_r10 * 4);
    if (piVar6 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_001e15a0;
          uVar2 = piVar6[1];
          bVar7 = uVar2 != uVar1;
          if (bVar7) {
            uVar2 = uVar2 & uVar4 - 1;
          }
          if (bVar7 && uVar2 != unaff_r10) goto LAB_001e15a0;
        } while (*(int *)piVar6[2] != *piVar5);
      }
      else {
        do {
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) goto LAB_001e15a0;
          uVar2 = piVar6[1];
          if (uVar2 != uVar1) {
            if (uVar4 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar4);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != unaff_r10) goto LAB_001e15a0;
          }
        } while (*(int *)piVar6[2] != *piVar5);
      }
      *(undefined1 *)(param_1 + 1) = 0;
      *param_1 = (int)piVar6;
      return;
    }
  }
LAB_001e15a0:
  piVar5 = (int *)__wrap__Znwj(0x14);
  piVar6 = (int *)*param_5;
  piVar5[2] = *piVar6;
  iVar3 = piVar6[1];
  piVar5[3] = iVar3;
  if (iVar3 != 0) {
    piVar6 = (int *)(iVar3 + 4);
    do {
      ExclusiveAccess(piVar6);
      bVar7 = (bool)hasExclusiveAccess(piVar6);
    } while (!bVar7);
    *piVar6 = *piVar6 + 1;
  }
  iVar3 = param_2[3];
  fVar8 = (float)param_2[4];
  *(undefined1 *)(piVar5 + 4) = 0;
  fVar9 = (float)VectorUnsignedToFloat(iVar3 + 1,(byte)(in_fpscr >> 0x16) & 3);
  *piVar5 = 0;
  piVar5[1] = uVar1;
  if ((uVar4 == 0) ||
     (fVar10 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3),
     (int)((uint)(fVar8 * fVar10 < fVar9) << 0x1f) < 0)) {
    if (uVar4 < 3) {
      uVar2 = 1;
    }
    else {
      uVar2 = (uint)((uVar4 & uVar4 - 1) != 0);
    }
    ceilf(fVar9 / fVar8);
    uVar2 = uVar2 | uVar4 << 1;
    uVar4 = (uint)(0.0 < extraout_r0) * (int)extraout_r0;
    if (uVar2 < uVar4) {
      uVar2 = uVar4;
    }
    FUN_001c086c(param_2,uVar2);
    uVar4 = param_2[1];
    if ((uVar4 & uVar4 - 1) == 0) {
      unaff_r10 = uVar1 & uVar4 - 1;
    }
    else {
      unaff_r10 = uVar1;
      if (uVar4 <= uVar1) {
        FUN_0057a3fc(uVar1,uVar4);
        unaff_r10 = extraout_r1_01;
      }
    }
  }
  iVar3 = *param_2;
  piVar6 = *(int **)(iVar3 + unaff_r10 * 4);
  if (piVar6 == (int *)0x0) {
    piVar6 = param_2 + 2;
    *piVar5 = *piVar6;
    *piVar6 = (int)piVar5;
    *(int **)(iVar3 + unaff_r10 * 4) = piVar6;
    if (*piVar5 == 0) goto LAB_001e169a;
    uVar1 = *(uint *)(*piVar5 + 4);
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar1 = uVar1 & uVar4 - 1;
    }
    else if (uVar4 <= uVar1) {
      FUN_0057a3fc(uVar1,uVar4);
      uVar1 = extraout_r1_02;
    }
    piVar6 = (int *)(*param_2 + uVar1 * 4);
  }
  else {
    *piVar5 = *piVar6;
  }
  *piVar6 = (int)piVar5;
LAB_001e169a:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar5;
  return;
}


// ==== 001e16ee  FUN_001e16ee  size=460

void FUN_001e16ee(undefined1 (*param_1) [12],float *param_2)

{
  undefined8 uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  undefined1 auVar12 [12];
  undefined1 auVar13 [12];
  undefined1 auVar14 [12];
  undefined1 (*pauVar15) [12];
  undefined1 (*pauVar16) [12];
  undefined1 (*pauVar17) [12];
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
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined1 auVar43 [16];
  undefined1 auVar44 [16];
  undefined1 auVar45 [16];
  undefined1 auVar46 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  
  fVar18 = (float)*(undefined8 *)*param_1;
  fVar19 = (float)((ulonglong)*(undefined8 *)*param_1 >> 0x20);
  auVar12 = *param_1;
  auVar8 = *param_1;
  fVar20 = (float)*(undefined8 *)(*param_1 + 8);
  fVar21 = (float)((ulonglong)*(undefined8 *)(*param_1 + 8) >> 0x20);
  pauVar15 = (undefined1 (*) [12])(param_1[1] + 4);
  pauVar17 = (undefined1 (*) [12])(param_1[2] + 8);
  fVar34 = *param_2;
  pauVar16 = param_1 + 4;
  fVar22 = (float)*(undefined8 *)*pauVar15;
  fVar23 = (float)((ulonglong)*(undefined8 *)*pauVar15 >> 0x20);
  auVar11 = *pauVar15;
  auVar7 = *pauVar15;
  fVar24 = (float)*(undefined8 *)param_1[2];
  fVar25 = (float)((ulonglong)*(undefined8 *)param_1[2] >> 0x20);
  fVar35 = param_2[1];
  fVar36 = param_2[2];
  fVar26 = (float)*(undefined8 *)*pauVar17;
  fVar27 = (float)((ulonglong)*(undefined8 *)*pauVar17 >> 0x20);
  auVar13 = *pauVar17;
  auVar9 = *pauVar17;
  fVar28 = (float)*(undefined8 *)(param_1[3] + 4);
  fVar29 = (float)((ulonglong)*(undefined8 *)(param_1[3] + 4) >> 0x20);
  fVar37 = param_2[3];
  fVar30 = (float)*(undefined8 *)*pauVar16;
  fVar31 = (float)((ulonglong)*(undefined8 *)*pauVar16 >> 0x20);
  auVar14 = *pauVar16;
  auVar10 = *pauVar16;
  fVar32 = (float)*(undefined8 *)(param_1[4] + 8);
  fVar33 = (float)((ulonglong)*(undefined8 *)(param_1[4] + 8) >> 0x20);
  *(float *)param_1[1] = fVar21 * fVar34 + fVar25 * fVar35 + fVar29 * fVar36 + fVar33 * fVar37;
  *(float *)(*param_1 + 8) = fVar20 * fVar34 + fVar24 * fVar35 + fVar28 * fVar36 + fVar32 * fVar37;
  *(float *)(*param_1 + 4) = fVar19 * fVar34 + fVar23 * fVar35 + fVar27 * fVar36 + fVar31 * fVar37;
  *(float *)*param_1 = fVar18 * fVar34 + fVar22 * fVar35 + fVar26 * fVar36 + fVar30 * fVar37;
  fVar34 = param_2[4];
  fVar35 = param_2[5];
  fVar36 = param_2[6];
  fVar37 = param_2[7];
  *(float *)(param_1[2] + 4) = fVar21 * fVar34 + fVar25 * fVar35 + fVar29 * fVar36 + fVar33 * fVar37
  ;
  *(float *)param_1[2] = fVar20 * fVar34 + fVar24 * fVar35 + fVar28 * fVar36 + fVar32 * fVar37;
  *(float *)(param_1[1] + 8) = fVar19 * fVar34 + fVar23 * fVar35 + fVar27 * fVar36 + fVar31 * fVar37
  ;
  *(float *)(param_1[1] + 4) = fVar18 * fVar34 + fVar22 * fVar35 + fVar26 * fVar36 + fVar30 * fVar37
  ;
  uVar1 = CONCAT44(param_2[9],param_2[9]);
  auVar38._8_8_ = uVar1;
  auVar38._0_8_ = uVar1;
  uVar1 = CONCAT44(param_2[8],param_2[8]);
  auVar41._8_8_ = uVar1;
  auVar41._0_8_ = uVar1;
  auVar47._12_4_ = fVar25;
  auVar47._0_12_ = auVar7;
  auVar39 = FloatVectorMult(auVar47,auVar38,2,0x20);
  auVar42._12_4_ = fVar21;
  auVar42._0_12_ = auVar8;
  auVar42 = FloatVectorMult(auVar42,auVar41,2,0x20);
  uVar1 = CONCAT44(param_2[10],param_2[10]);
  auVar46._8_8_ = uVar1;
  auVar46._0_8_ = uVar1;
  auVar3._12_4_ = fVar29;
  auVar3._0_12_ = auVar9;
  auVar47 = FloatVectorMult(auVar3,auVar46,2,0x20);
  auVar42 = FloatVectorAdd(auVar42,auVar39,2);
  uVar1 = CONCAT44(param_2[0xb],param_2[0xb]);
  auVar43._8_8_ = uVar1;
  auVar43._0_8_ = uVar1;
  auVar5._12_4_ = fVar33;
  auVar5._0_12_ = auVar10;
  auVar39 = FloatVectorMult(auVar5,auVar43,2,0x20);
  auVar42 = FloatVectorAdd(auVar42,auVar47,2);
  auVar42 = FloatVectorAdd(auVar42,auVar39,2);
  *(longlong *)*pauVar17 = auVar42._0_8_;
  *(longlong *)(param_1[3] + 4) = auVar42._8_8_;
  uVar1 = CONCAT44(param_2[0xd],param_2[0xd]);
  auVar40._8_8_ = uVar1;
  auVar40._0_8_ = uVar1;
  uVar1 = CONCAT44(param_2[0xc],param_2[0xc]);
  auVar44._8_8_ = uVar1;
  auVar44._0_8_ = uVar1;
  auVar2._12_4_ = fVar25;
  auVar2._0_12_ = auVar11;
  auVar42 = FloatVectorMult(auVar2,auVar40,2,0x20);
  auVar39._12_4_ = fVar21;
  auVar39._0_12_ = auVar12;
  auVar39 = FloatVectorMult(auVar39,auVar44,2,0x20);
  uVar1 = CONCAT44(param_2[0xe],param_2[0xe]);
  auVar48._8_8_ = uVar1;
  auVar48._0_8_ = uVar1;
  auVar4._12_4_ = fVar29;
  auVar4._0_12_ = auVar13;
  auVar47 = FloatVectorMult(auVar4,auVar48,2,0x20);
  auVar42 = FloatVectorAdd(auVar39,auVar42,2);
  uVar1 = CONCAT44(param_2[0xf],param_2[0xf]);
  auVar45._8_8_ = uVar1;
  auVar45._0_8_ = uVar1;
  auVar6._12_4_ = fVar33;
  auVar6._0_12_ = auVar14;
  auVar39 = FloatVectorMult(auVar6,auVar45,2,0x20);
  auVar42 = FloatVectorAdd(auVar42,auVar47,2);
  auVar42 = FloatVectorAdd(auVar42,auVar39,2);
  *(longlong *)*pauVar16 = auVar42._0_8_;
  *(longlong *)(param_1[4] + 8) = auVar42._8_8_;
  return;
}


// ==== 001e18bc  FUN_001e18bc  size=326

void FUN_001e18bc(int *param_1,uint param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int iVar7;
  uint uVar8;
  undefined4 *puVar9;
  
  puVar3 = (undefined4 *)param_1[1];
  if (param_2 <= (uint)((param_1[2] - (int)puVar3 >> 3) * -0x33333333)) {
    puVar5 = puVar3;
    if (param_2 != 0) {
      puVar5 = puVar3 + param_2 * 10;
      do {
        *puVar3 = 0x3f800000;
        puVar3[5] = 0;
        puVar3[6] = 0;
        puVar3[7] = 0x3f800000;
        puVar3[8] = 0x3f800000;
        puVar3[9] = 0x3f800000;
        puVar4 = puVar3 + 10;
        puVar3[1] = 0;
        puVar3[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
        puVar3[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
        puVar3[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
        puVar3 = puVar4;
      } while (puVar4 != puVar5);
    }
    param_1[1] = (int)puVar5;
    return;
  }
  iVar1 = (int)puVar3 - *param_1 >> 3;
  uVar8 = iVar1 * -0x33333333 + param_2;
  if (0x6666666 < uVar8) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar7 = param_1[2] - *param_1 >> 3;
  if (uVar8 <= (uint)(iVar7 * -0x66666666)) {
    uVar8 = iVar7 * -0x66666666;
  }
  if (0x3333332 < (uint)(iVar7 * -0x33333333)) {
    uVar8 = 0x6666666;
  }
  if (uVar8 == 0) {
    iVar7 = 0;
  }
  else {
    if (0x6666666 < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar7 = __wrap__Znwj(uVar8 * 0x28);
  }
  puVar3 = (undefined4 *)(iVar7 + iVar1 * 8);
  puVar4 = puVar3 + param_2 * 10;
  puVar5 = puVar3;
  do {
    *puVar5 = 0x3f800000;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0x3f800000;
    puVar5[8] = 0x3f800000;
    puVar5[9] = 0x3f800000;
    puVar9 = puVar5 + 10;
    puVar5[1] = 0;
    puVar5[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar5[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar5[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar5 = puVar9;
  } while (puVar9 != puVar4);
  puVar6 = (undefined4 *)*param_1;
  puVar5 = puVar3;
  puVar9 = (undefined4 *)param_1[1];
  if ((undefined4 *)param_1[1] != puVar6) {
    do {
      puVar2 = puVar9 + -10;
      puVar3 = puVar5 + -10;
      *puVar3 = *puVar2;
      puVar5[-9] = puVar9[-9];
      puVar5[-8] = puVar9[-8];
      puVar5[-7] = puVar9[-7];
      puVar5[-6] = puVar9[-6];
      puVar5[-5] = puVar9[-5];
      puVar5[-4] = puVar9[-4];
      puVar5[-3] = puVar9[-3];
      puVar5[-2] = puVar9[-2];
      puVar5[-1] = puVar9[-1];
      puVar5 = puVar3;
      puVar9 = puVar2;
    } while (puVar6 != puVar2);
    puVar6 = (undefined4 *)*param_1;
  }
  *param_1 = (int)puVar3;
  param_1[1] = (int)puVar4;
  param_1[2] = iVar7 + uVar8 * 0x28;
  if (puVar6 == (undefined4 *)0x0) {
    return;
  }
  __wrap__ZdlPv();
  return;
}


// ==== 001e1a10  _INIT_43  size=1334

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _INIT_43(void)

{
  byte local_1b4;
  undefined *local_1b3;
  undefined2 local_1af;
  undefined4 local_1ac;
  undefined4 local_1a8;
  byte local_1a4;
  undefined4 local_1a3;
  undefined2 local_19f;
  undefined1 local_19d;
  undefined4 local_19c;
  undefined4 local_198;
  byte local_194;
  undefined4 local_193;
  undefined2 local_18f;
  undefined1 local_18d;
  undefined4 local_18c;
  undefined4 local_188;
  byte local_184;
  undefined4 local_183;
  undefined2 local_17f;
  undefined1 local_17d;
  undefined4 local_17c;
  undefined4 local_178;
  byte local_174;
  undefined7 local_173;
  undefined1 uStack_16c;
  undefined2 uStack_16b;
  undefined1 uStack_169;
  undefined4 local_168;
  byte local_164;
  undefined4 local_163;
  undefined2 local_15f;
  undefined1 local_15d;
  undefined4 local_15c;
  undefined4 local_158;
  byte local_154;
  undefined4 local_153;
  undefined2 local_14f;
  undefined1 local_14d;
  undefined4 local_14c;
  undefined4 local_148;
  byte local_144;
  undefined4 local_143;
  undefined2 local_13f;
  undefined1 local_13d;
  undefined4 local_13c;
  undefined4 local_138;
  byte local_134;
  undefined4 local_133;
  undefined2 local_12f;
  undefined1 local_12d;
  undefined4 local_12c;
  undefined4 local_128;
  byte local_124;
  undefined7 local_123;
  undefined1 uStack_11c;
  undefined2 uStack_11b;
  undefined1 uStack_119;
  undefined4 local_118;
  byte local_114;
  undefined4 local_113;
  undefined3 uStack_10f;
  uint local_10c;
  undefined4 local_108;
  byte local_104;
  undefined4 uStack_103;
  undefined3 uStack_ff;
  uint local_fc;
  undefined4 local_f8;
  byte local_f4;
  undefined4 uStack_f3;
  undefined3 uStack_ef;
  uint local_ec;
  undefined4 local_e8;
  byte local_e4;
  undefined4 uStack_e3;
  undefined3 uStack_df;
  uint local_dc;
  undefined4 local_d8;
  uint local_d4;
  undefined4 local_d0;
  char *local_cc;
  undefined4 local_c8;
  byte local_c4;
  undefined4 local_c3;
  undefined2 local_bf;
  undefined4 local_bc;
  undefined4 local_b8;
  byte local_b4;
  undefined4 local_b3;
  undefined2 local_af;
  undefined4 local_ac;
  undefined4 local_a8;
  byte local_a4;
  undefined4 local_a3;
  undefined1 local_9f;
  undefined1 local_9e;
  undefined4 local_9c;
  undefined4 local_98;
  byte local_94;
  undefined4 local_93;
  undefined2 local_8f;
  undefined4 local_8c;
  undefined4 local_88;
  byte local_84;
  undefined7 local_83;
  undefined1 uStack_7c;
  undefined2 uStack_7b;
  undefined1 uStack_79;
  undefined4 local_78;
  byte local_74;
  undefined4 local_73;
  undefined2 local_6f;
  undefined1 local_6d;
  undefined4 local_6c;
  undefined4 local_68;
  byte local_64;
  undefined4 local_63;
  undefined2 local_5f;
  undefined1 local_5d;
  undefined4 local_5c;
  undefined4 local_58;
  byte local_54;
  undefined4 local_53;
  undefined2 local_4f;
  undefined1 local_4d;
  undefined4 local_4c;
  undefined4 local_48;
  byte local_44;
  undefined4 local_43;
  undefined2 local_3f;
  undefined1 local_3d;
  undefined4 local_3c;
  undefined4 local_38;
  byte local_34;
  undefined7 local_33;
  undefined1 uStack_2c;
  undefined2 uStack_2b;
  undefined1 uStack_29;
  undefined4 local_28;
  
  DAT_00688305 = 0;
  DAT_00688301 = 0x6c6c756e;
  DAT_00688300 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00688300,&DAT_00594938);
  local_1b4 = 6;
  local_1b3 = &DAT_00656e4f;
  FUN_001919b4(&DAT_00688238,&local_1b4,&DAT_000947bf,"Three",&DAT_0008c3ad,"Start","Bumper",
               "JoystickButton","DPadUp","DPadDown","DPadLeft","DPadRight","Home","JoystickAxes",
               "Trigger","ThumbUp","IndexPoint");
  if ((local_1b4 & 1) != 0) {
    __wrap__ZdlPv(local_1ac);
  }
  __cxa_atexit(0x1920bd,&DAT_00688238,&DAT_00594938);
  _DAT_00688340 = 0x8000000080000000;
  _DAT_00688348 = 0x3f3504f3bf3504f3;
  _DAT_00688330 = 0;
  _DAT_00688338 = 0x3f3504f33f3504f3;
  local_1b3 = (undefined *)0x73697277;
  local_1a3 = 0x6d756874;
  local_193 = 0x6d756874;
  local_183 = 0x6d756874;
  local_188 = 3;
  local_17f = 0x3362;
  local_178 = 4;
  local_173 = 0x6e5f626d756874;
  uStack_16c = 0x75;
  uStack_16b = 0x6c6c;
  local_168 = 5;
  local_15f = 0x3078;
  local_158 = 6;
  local_14f = 0x3178;
  local_148 = 7;
  local_13f = 0x3278;
  local_1a8 = 1;
  uStack_11b = 0x6c6c;
  local_163 = 0x65646e69;
  local_153 = 0x65646e69;
  local_143 = 0x65646e69;
  local_133 = 0x65646e69;
  local_1af = 0x74;
  local_113 = 0x6464696d;
  uStack_10f = 0x30656c;
  local_123 = 0x6e5f7865646e69;
  uStack_11c = 0x75;
  uStack_ff = 0x31656c;
  local_19f = 0x3162;
  uStack_ef = 0x32656c;
  local_138 = 8;
  local_198 = 2;
  local_12f = 0x3378;
  local_e8 = 0xd;
  local_18f = 0x3262;
  local_128 = 9;
  uStack_df = 0x33656c;
  local_1b4 = 10;
  local_1a4 = 0xc;
  local_194 = 0xc;
  local_19d = 0;
  local_184 = 0xc;
  local_18d = 0;
  local_174 = 0x14;
  local_17d = 0;
  local_164 = 0xc;
  uStack_169 = 0;
  local_154 = 0xc;
  local_15d = 0;
  local_144 = 0xc;
  local_14d = 0;
  local_134 = 0xc;
  local_13d = 0;
  local_124 = 0x14;
  local_12d = 0;
  local_114 = 0xe;
  uStack_119 = 0;
  local_118 = 10;
  local_104 = 0xe;
  local_10c = local_10c & 0xffffff00;
  local_108 = 0xb;
  uStack_103 = 0x6464696d;
  local_f4 = 0xe;
  local_f8 = 0xc;
  local_fc = local_fc & 0xffffff00;
  uStack_f3 = 0x6464696d;
  local_e4 = 0xe;
  local_ec = local_ec & 0xffffff00;
  uStack_e3 = 0x6464696d;
  local_d8 = 0xe;
  local_dc = local_dc & 0xffffff00;
  local_cc = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_cc,"middle_null",0xc);
  local_c8 = 0xf;
  local_c3 = 0x676e6972;
  local_b3 = 0x676e6972;
  local_a3 = 0x676e6972;
  local_93 = 0x676e6972;
  local_bf = 0x30;
  local_8f = 0x33;
  local_af = 0x31;
  local_88 = 0x13;
  local_9f = 0x32;
  local_6f = 0x3079;
  local_68 = 0x15;
  local_83 = 0x756e5f676e6972;
  uStack_7c = 0x6c;
  local_5f = 0x3179;
  uStack_7b = 0x6c;
  local_98 = 0x12;
  local_84 = 0x12;
  local_33 = 0x6e5f796b6e6970;
  uStack_2c = 0x75;
  uStack_2b = 0x6c6c;
  local_58 = 0x16;
  local_4f = 0x3279;
  local_73 = 0x6b6e6970;
  local_63 = 0x6b6e6970;
  local_53 = 0x6b6e6970;
  local_43 = 0x6b6e6970;
  local_48 = 0x17;
  local_38 = 0x18;
  local_d0 = 0xb;
  local_d4 = 0x11;
  local_c4 = 10;
  local_b4 = 10;
  local_b8 = 0x10;
  local_a4 = 10;
  local_a8 = 0x11;
  local_94 = 10;
  local_9e = 0;
  local_78 = 0x14;
  local_74 = 0xc;
  local_6d = 0;
  local_64 = 0xc;
  local_54 = 0xc;
  local_5d = 0;
  local_44 = 0xc;
  local_4d = 0;
  local_3f = 0x3379;
  local_34 = 0x14;
  local_3d = 0;
  uStack_29 = 0;
  local_28 = 0x19;
  FUN_001a3714(&DAT_0068830c,&local_1b4,0x19);
  if ((local_34 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_29,CONCAT21(uStack_2b,uStack_2c)));
  }
  if ((local_44 & 1) != 0) {
    __wrap__ZdlPv(local_3c);
  }
  if ((local_54 & 1) != 0) {
    __wrap__ZdlPv(local_4c);
  }
  if ((local_64 & 1) != 0) {
    __wrap__ZdlPv(local_5c);
  }
  if ((local_74 & 1) != 0) {
    __wrap__ZdlPv(local_6c);
  }
  if ((local_84 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_79,CONCAT21(uStack_7b,uStack_7c)));
  }
  if ((local_94 & 1) != 0) {
    __wrap__ZdlPv(local_8c);
  }
  if ((local_a4 & 1) != 0) {
    __wrap__ZdlPv(local_9c);
  }
  if ((local_b4 & 1) != 0) {
    __wrap__ZdlPv(local_ac);
  }
  if ((local_c4 & 1) != 0) {
    __wrap__ZdlPv(local_bc);
  }
  if ((local_d4 & 1) != 0) {
    __wrap__ZdlPv(local_cc);
  }
  if ((local_e4 & 1) != 0) {
    __wrap__ZdlPv(local_dc);
  }
  if ((local_f4 & 1) != 0) {
    __wrap__ZdlPv(local_ec);
  }
  if ((local_104 & 1) != 0) {
    __wrap__ZdlPv(local_fc);
  }
  if ((local_114 & 1) != 0) {
    __wrap__ZdlPv(local_10c);
  }
  if ((local_124 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_119,CONCAT21(uStack_11b,uStack_11c)));
  }
  if ((local_134 & 1) != 0) {
    __wrap__ZdlPv(local_12c);
  }
  if ((local_144 & 1) != 0) {
    __wrap__ZdlPv(local_13c);
  }
  if ((local_154 & 1) != 0) {
    __wrap__ZdlPv(local_14c);
  }
  if ((local_164 & 1) != 0) {
    __wrap__ZdlPv(local_15c);
  }
  if ((local_174 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_169,CONCAT21(uStack_16b,uStack_16c)));
  }
  if ((local_184 & 1) != 0) {
    __wrap__ZdlPv(local_17c);
  }
  if ((local_194 & 1) != 0) {
    __wrap__ZdlPv(local_18c);
  }
  if ((local_1a4 & 1) != 0) {
    __wrap__ZdlPv(local_19c);
  }
  if ((local_1b4 & 1) != 0) {
    __wrap__ZdlPv(local_1ac);
  }
  __cxa_atexit(&LAB_001d972a_1,&DAT_0068830c,&DAT_00594938);
  DAT_00688318 = 0;
  DAT_0068831c = 0;
  DAT_00688320 = 0;
  __cxa_atexit(&LAB_0019c568_1,&DAT_00688318,&DAT_00594938);
  return;
}


// ==== 001e215c  FUN_001e215c  size=10

void FUN_001e215c(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  param_1[1] = param_3;
  *(undefined2 *)(param_1 + 2) = 1;
  return;
}


// ==== 001e22ec  FUN_001e22ec  size=6

void FUN_001e22ec(int param_1)

{
  *(undefined1 *)(param_1 + 8) = 0;
  return;
}


// ==== 001e22f4  FUN_001e22f4  size=1122

void FUN_001e22f4(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[1] = &PTR_FUN_001e6568_1_0057f44c;
  *param_1 = &PTR_LAB_001e6484_1_0057f428;
  param_1[2] = *param_2;
  param_1[3] = param_2[1];
  *param_2 = 0;
  param_2[1] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = uVar1;
  param_1[0x39] = uVar2;
  param_1[0x3a] = uVar3;
  param_1[0x5f] = 0;
  param_1[0x60] = uVar1;
  param_1[0x61] = uVar2;
  param_1[0x62] = uVar3;
  param_1[100] = 0;
  param_1[0x65] = uVar1;
  param_1[0x66] = uVar2;
  param_1[0x67] = uVar3;
  param_1[0x69] = 0;
  param_1[0x6a] = uVar1;
  param_1[0x6b] = uVar2;
  param_1[0x6c] = uVar3;
  *(undefined4 *)((int)param_1 + 0x242) = 0;
  *(undefined4 *)((int)param_1 + 0x246) = uVar1;
  *(undefined4 *)((int)param_1 + 0x24a) = uVar2;
  *(undefined4 *)((int)param_1 + 0x24e) = uVar3;
  param_1[0x8e] = 0;
  param_1[0x8f] = uVar1;
  param_1[0x90] = uVar2;
  param_1[0x91] = uVar3;
  param_1[0x8a] = 0;
  param_1[0x8b] = uVar1;
  param_1[0x8c] = uVar2;
  param_1[0x8d] = uVar3;
  param_1[0x86] = 0;
  param_1[0x87] = uVar1;
  param_1[0x88] = uVar2;
  param_1[0x89] = uVar3;
  param_1[0x82] = 0;
  param_1[0x83] = uVar1;
  param_1[0x84] = uVar2;
  param_1[0x85] = uVar3;
  param_1[0x7e] = 0;
  param_1[0x7f] = uVar1;
  param_1[0x80] = uVar2;
  param_1[0x81] = uVar3;
  param_1[0x7a] = 0;
  param_1[0x7b] = uVar1;
  param_1[0x7c] = uVar2;
  param_1[0x7d] = uVar3;
  param_1[0x76] = 0;
  param_1[0x77] = uVar1;
  param_1[0x78] = uVar2;
  param_1[0x79] = uVar3;
  param_1[0x9e] = 0;
  param_1[0x9f] = uVar1;
  param_1[0xa0] = uVar2;
  param_1[0xa1] = uVar3;
  param_1[0x9b] = 0;
  param_1[0x9c] = uVar1;
  param_1[0x9d] = uVar2;
  param_1[0x9e] = uVar3;
  *(undefined4 *)((int)param_1 + 0x2aa) = 0;
  *(undefined4 *)((int)param_1 + 0x2ae) = uVar1;
  *(undefined4 *)((int)param_1 + 0x2b2) = uVar2;
  *(undefined4 *)((int)param_1 + 0x2b6) = uVar3;
  param_1[0xa8] = 0;
  param_1[0xa9] = uVar1;
  param_1[0xaa] = uVar2;
  param_1[0xab] = uVar3;
  param_1[0xb9] = 0;
  param_1[0xba] = uVar1;
  param_1[0xbb] = uVar2;
  param_1[0xbc] = uVar3;
  param_1[0xc6] = 0;
  param_1[199] = uVar1;
  param_1[200] = uVar2;
  param_1[0xc9] = uVar3;
  param_1[0xc2] = 0;
  param_1[0xc3] = uVar1;
  param_1[0xc4] = uVar2;
  param_1[0xc5] = uVar3;
  param_1[0xa3] = 0;
  param_1[0xa4] = uVar1;
  param_1[0xa5] = uVar2;
  param_1[0xa6] = uVar3;
  param_1[0xd5] = 0;
  param_1[0xd6] = uVar1;
  param_1[0xd7] = uVar2;
  param_1[0xd8] = uVar3;
  param_1[0xd0] = 0;
  param_1[0xd1] = uVar1;
  param_1[0xd2] = uVar2;
  param_1[0xd3] = uVar3;
  param_1[0xcb] = 0;
  param_1[0xcc] = uVar1;
  param_1[0xcd] = uVar2;
  param_1[0xce] = uVar3;
  *(undefined4 *)((int)param_1 + 0x3fa) = 0;
  *(undefined4 *)((int)param_1 + 0x3fe) = uVar1;
  *(undefined4 *)((int)param_1 + 0x402) = uVar2;
  *(undefined4 *)((int)param_1 + 0x406) = uVar3;
  param_1[0xfc] = 0;
  param_1[0xfd] = uVar1;
  param_1[0xfe] = uVar2;
  param_1[0xff] = uVar3;
  param_1[0xf8] = 0;
  param_1[0xf9] = uVar1;
  param_1[0xfa] = uVar2;
  param_1[0xfb] = uVar3;
  param_1[0xf4] = 0;
  param_1[0xf5] = uVar1;
  param_1[0xf6] = uVar2;
  param_1[0xf7] = uVar3;
  param_1[0xf0] = 0;
  param_1[0xf1] = uVar1;
  param_1[0xf2] = uVar2;
  param_1[0xf3] = uVar3;
  param_1[0xec] = 0;
  param_1[0xed] = uVar1;
  param_1[0xee] = uVar2;
  param_1[0xef] = uVar3;
  param_1[0xe8] = 0;
  param_1[0xe9] = uVar1;
  param_1[0xea] = uVar2;
  param_1[0xeb] = uVar3;
  param_1[0xe4] = 0;
  param_1[0xe5] = uVar1;
  param_1[0xe6] = uVar2;
  param_1[0xe7] = uVar3;
  param_1[0x10c] = 0;
  param_1[0x10d] = uVar1;
  param_1[0x10e] = uVar2;
  param_1[0x10f] = uVar3;
  param_1[0x109] = 0;
  param_1[0x10a] = uVar1;
  param_1[0x10b] = uVar2;
  param_1[0x10c] = uVar3;
  *(undefined4 *)((int)param_1 + 0x462) = 0;
  *(undefined4 *)((int)param_1 + 0x466) = uVar1;
  *(undefined4 *)((int)param_1 + 0x46a) = uVar2;
  *(undefined4 *)((int)param_1 + 0x46e) = uVar3;
  param_1[0x116] = 0;
  param_1[0x117] = uVar1;
  param_1[0x118] = uVar2;
  param_1[0x119] = uVar3;
  param_1[0x127] = 0;
  param_1[0x128] = uVar1;
  param_1[0x129] = uVar2;
  param_1[0x12a] = uVar3;
  param_1[0x134] = 0;
  param_1[0x135] = uVar1;
  param_1[0x136] = uVar2;
  param_1[0x137] = uVar3;
  param_1[0x130] = 0;
  param_1[0x131] = uVar1;
  param_1[0x132] = uVar2;
  param_1[0x133] = uVar3;
  param_1[0x111] = 0;
  param_1[0x112] = uVar1;
  param_1[0x113] = uVar2;
  param_1[0x114] = uVar3;
  param_1[0x143] = 0;
  param_1[0x144] = uVar1;
  param_1[0x145] = uVar2;
  param_1[0x146] = uVar3;
  param_1[0x13e] = 0;
  param_1[0x13f] = uVar1;
  param_1[0x140] = uVar2;
  param_1[0x141] = uVar3;
  param_1[0x139] = 0;
  param_1[0x13a] = uVar1;
  param_1[0x13b] = uVar2;
  param_1[0x13c] = uVar3;
  *(undefined4 *)((int)param_1 + 0x5aa) = 0;
  *(undefined4 *)((int)param_1 + 0x5ae) = uVar1;
  *(undefined4 *)((int)param_1 + 0x5b2) = uVar2;
  *(undefined4 *)((int)param_1 + 0x5b6) = uVar3;
  param_1[0x168] = 0;
  param_1[0x169] = uVar1;
  param_1[0x16a] = uVar2;
  param_1[0x16b] = uVar3;
  param_1[0x164] = 0;
  param_1[0x165] = uVar1;
  param_1[0x166] = uVar2;
  param_1[0x167] = uVar3;
  param_1[0x160] = 0;
  param_1[0x161] = uVar1;
  param_1[0x162] = uVar2;
  param_1[0x163] = uVar3;
  param_1[10] = 0;
  param_1[0xb] = uVar1;
  param_1[0xc] = uVar2;
  param_1[0xd] = uVar3;
  param_1[0x15c] = 0;
  param_1[0x15d] = uVar1;
  param_1[0x15e] = uVar2;
  param_1[0x15f] = uVar3;
  param_1[0xe] = 0;
  param_1[0xf] = uVar1;
  param_1[0x10] = uVar2;
  param_1[0x11] = uVar3;
  param_1[0x158] = 0;
  param_1[0x159] = uVar1;
  param_1[0x15a] = uVar2;
  param_1[0x15b] = uVar3;
  param_1[0x12] = 0;
  param_1[0x13] = uVar1;
  param_1[0x14] = uVar2;
  param_1[0x15] = uVar3;
  param_1[0x154] = 0;
  param_1[0x155] = uVar1;
  param_1[0x156] = uVar2;
  param_1[0x157] = uVar3;
  param_1[0x16] = 0;
  param_1[0x17] = uVar1;
  param_1[0x18] = uVar2;
  param_1[0x19] = uVar3;
  param_1[0x150] = 0;
  param_1[0x151] = uVar1;
  param_1[0x152] = uVar2;
  param_1[0x153] = uVar3;
  param_1[0x1a] = 0;
  param_1[0x1b] = uVar1;
  param_1[0x1c] = uVar2;
  param_1[0x1d] = uVar3;
  param_1[0x178] = 0;
  param_1[0x179] = uVar1;
  param_1[0x17a] = uVar2;
  param_1[0x17b] = uVar3;
  param_1[0x1e] = 0;
  param_1[0x1f] = uVar1;
  param_1[0x20] = uVar2;
  param_1[0x21] = uVar3;
  param_1[0x175] = 0;
  param_1[0x176] = uVar1;
  param_1[0x177] = uVar2;
  param_1[0x178] = uVar3;
  param_1[0x22] = 0;
  param_1[0x23] = uVar1;
  param_1[0x24] = uVar2;
  param_1[0x25] = uVar3;
  *(undefined4 *)((int)param_1 + 0x612) = 0;
  *(undefined4 *)((int)param_1 + 0x616) = uVar1;
  *(undefined4 *)((int)param_1 + 0x61a) = uVar2;
  *(undefined4 *)((int)param_1 + 0x61e) = uVar3;
  *(undefined4 *)((int)param_1 + 0x92) = 0;
  *(undefined4 *)((int)param_1 + 0x96) = uVar1;
  *(undefined4 *)((int)param_1 + 0x9a) = uVar2;
  *(undefined4 *)((int)param_1 + 0x9e) = uVar3;
  param_1[0x182] = 0;
  param_1[0x183] = uVar1;
  param_1[0x184] = uVar2;
  param_1[0x185] = uVar3;
  param_1[0x32] = 0;
  param_1[0x33] = uVar1;
  param_1[0x34] = uVar2;
  param_1[0x35] = uVar3;
  param_1[0x193] = 0;
  param_1[0x194] = uVar1;
  param_1[0x195] = uVar2;
  param_1[0x196] = uVar3;
  param_1[0x2f] = 0;
  param_1[0x30] = uVar1;
  param_1[0x31] = uVar2;
  param_1[0x32] = uVar3;
  param_1[0x1a0] = 0;
  param_1[0x1a1] = uVar1;
  param_1[0x1a2] = uVar2;
  param_1[0x1a3] = uVar3;
  param_1[0x3c] = 0;
  param_1[0x3d] = uVar1;
  param_1[0x3e] = uVar2;
  param_1[0x3f] = uVar3;
  param_1[0x19c] = 0;
  param_1[0x19d] = uVar1;
  param_1[0x19e] = uVar2;
  param_1[0x19f] = uVar3;
  *(undefined4 *)((int)param_1 + 0xfa) = 0;
  *(undefined4 *)((int)param_1 + 0xfe) = uVar1;
  *(undefined4 *)((int)param_1 + 0x102) = uVar2;
  *(undefined4 *)((int)param_1 + 0x106) = uVar3;
  param_1[0x17d] = 0;
  param_1[0x17e] = uVar1;
  param_1[0x17f] = uVar2;
  param_1[0x180] = uVar3;
  param_1[0x4d] = 0;
  param_1[0x4e] = uVar1;
  param_1[0x4f] = uVar2;
  param_1[0x50] = uVar3;
  param_1[0x1af] = 0;
  param_1[0x1b0] = uVar1;
  param_1[0x1b1] = uVar2;
  param_1[0x1b2] = uVar3;
  param_1[0x56] = 0;
  param_1[0x57] = uVar1;
  param_1[0x58] = uVar2;
  param_1[0x59] = uVar3;
  param_1[0x1aa] = 0;
  param_1[0x1ab] = uVar1;
  param_1[0x1ac] = uVar2;
  param_1[0x1ad] = uVar3;
  param_1[0x5a] = 0;
  param_1[0x5b] = uVar1;
  param_1[0x5c] = uVar2;
  param_1[0x5d] = uVar3;
  param_1[6] = 0;
  param_1[7] = 0;
  *(undefined4 *)((int)param_1 + 0x11f) = 0;
  *(undefined4 *)((int)param_1 + 0x1cd) = 0;
  param_1[0xb2] = 0;
  param_1[0xb3] = 0;
  param_1[0xe0] = 0;
  param_1[0xe1] = 0;
  param_1[0x121] = 0;
  param_1[0x14d] = 0;
  param_1[0x18d] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[4] = 0;
  param_1[5] = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x21) = 0;
  *(undefined4 *)((int)param_1 + 0x1d) = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  *(undefined2 *)(param_1 + 0x2b) = 0;
  param_1[0x2e] = 0x7fffffff;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  *(undefined1 *)(param_1 + 0x55) = 0;
  param_1[0x53] = 0;
  param_1[0x54] = 0;
  *(undefined1 *)(param_1 + 0x4c) = 0;
  *(undefined2 *)(param_1 + 0x44) = 0;
  param_1[0x43] = 0;
  param_1[0x36] = 0x3f800000;
  param_1[0x46] = 0;
  param_1[0x47] = 0;
  *(undefined4 *)((int)param_1 + 0x141) = 0;
  *(undefined4 *)((int)param_1 + 0x145) = 0;
  param_1[0x6d] = 0x3f800000;
  param_1[0x68] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x6e) = 0;
  param_1[99] = 0x3f800000;
  param_1[0x70] = 0;
  param_1[0x71] = 0xffffffff;
  param_1[0x5e] = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0x1d1) = 0;
  param_1[0x72] = 0;
  param_1[0x73] = 0;
  param_1[0x95] = 0;
  param_1[0x96] = 0;
  *(undefined2 *)(param_1 + 0x97) = 0;
  param_1[0x98] = 0;
  param_1[0x99] = 0;
  param_1[0x9a] = 0x7fffffff;
  param_1[0xb6] = 0;
  param_1[0xb7] = 0;
  *(undefined1 *)(param_1 + 0xc1) = 0;
  param_1[0xbf] = 0;
  param_1[0xc0] = 0;
  *(undefined1 *)(param_1 + 0xb8) = 0;
  *(undefined2 *)(param_1 + 0xb0) = 0;
  param_1[0xaf] = 0;
  param_1[0xa2] = 0x3f800000;
  *(undefined4 *)((int)param_1 + 0x2cf) = 0;
  *(undefined4 *)((int)param_1 + 0x2f5) = 0;
  *(undefined4 *)((int)param_1 + 0x2f1) = 0;
  param_1[0xd9] = 0x3f800000;
  param_1[0xd4] = 0x3f800000;
  param_1[0xcf] = 0x3f800000;
  param_1[0x107] = 0;
  param_1[0x106] = 0;
  *(undefined1 *)(param_1 + 0xdc) = 0;
  *(undefined1 *)(param_1 + 0xda) = 0;
  param_1[0xca] = 0x3f800000;
  param_1[0xde] = 0;
  param_1[0xdf] = 0xffffffff;
  *(undefined4 *)((int)param_1 + 0x389) = 0;
  *(undefined4 *)((int)param_1 + 0x385) = 0;
  param_1[0x103] = 0;
  param_1[0x104] = 0;
  *(undefined2 *)(param_1 + 0x105) = 0;
  param_1[0x108] = 0x7fffffff;
  param_1[0x124] = 0;
  param_1[0x125] = 0;
  *(undefined1 *)(param_1 + 0x12f) = 0;
  param_1[0x12d] = 0;
  param_1[0x12e] = 0;
  *(undefined1 *)(param_1 + 0x126) = 0;
  *(undefined2 *)(param_1 + 0x11e) = 0;
  param_1[0x11d] = 0;
  param_1[0x110] = 0x3f800000;
  param_1[0x120] = 0;
  *(undefined4 *)((int)param_1 + 0x487) = 0;
  *(undefined4 *)((int)param_1 + 0x4ad) = 0;
  *(undefined4 *)((int)param_1 + 0x4a9) = 0;
  param_1[0x147] = 0x3f800000;
  param_1[0x142] = 0x3f800000;
  param_1[0x13d] = 0x3f800000;
  param_1[0x173] = 0;
  param_1[0x172] = 0;
  *(undefined1 *)(param_1 + 0x148) = 0;
  param_1[0x138] = 0x3f800000;
  param_1[0x14a] = 0;
  param_1[0x14b] = 0xffffffff;
  param_1[0x14c] = 0;
  *(undefined4 *)((int)param_1 + 0x539) = 0;
  *(undefined4 *)((int)param_1 + 0x535) = 0;
  param_1[0x16f] = 0;
  param_1[0x170] = 0;
  *(undefined2 *)(param_1 + 0x171) = 0;
  param_1[0x174] = 0x7fffffff;
  param_1[400] = 0;
  param_1[0x191] = 0;
  *(undefined1 *)(param_1 + 0x19b) = 0;
  param_1[0x199] = 0;
  param_1[0x19a] = 0;
  *(undefined1 *)(param_1 + 0x192) = 0;
  *(undefined2 *)(param_1 + 0x18a) = 0;
  param_1[0x189] = 0;
  param_1[0x17c] = 0x3f800000;
  param_1[0x18c] = 0;
  *(undefined4 *)((int)param_1 + 0x637) = 0;
  *(undefined4 *)((int)param_1 + 0x65d) = 0;
  *(undefined4 *)((int)param_1 + 0x659) = 0;
  param_1[0x1b3] = 0x3f800000;
  param_1[0x1ae] = 0x3f800000;
  param_1[0x1a9] = 0x3f800000;
  param_1[0x1a5] = 0;
  param_1[0x1a6] = uVar1;
  param_1[0x1a7] = uVar2;
  param_1[0x1a8] = uVar3;
  *(undefined1 *)(param_1 + 0x1bc) = 0;
  param_1[0x1bb] = 0;
  *(undefined1 *)(param_1 + 0x1ba) = 0;
  param_1[0x1b9] = 0;
  *(undefined1 *)(param_1 + 0x1b8) = 0;
  *(undefined1 *)(param_1 + 0x1b6) = 0;
  *(undefined1 *)(param_1 + 0x1b4) = 0;
  param_1[0x1a4] = 0x3f800000;
  return;
}


// ==== 001eba30  FUN_001eba30  size=434

void FUN_001eba30(int *param_1,int *param_2,uint *param_3,undefined4 param_4,undefined4 *param_5)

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
  uint unaff_r9;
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
      unaff_r9 = uVar4 - 1 & uVar6;
      piVar5 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar5 != (int *)0x0) {
LAB_001eba9c:
        do {
          piVar5 = (int *)*piVar5;
          if (piVar5 == (int *)0x0) goto LAB_001ebae4;
          uVar1 = piVar5[1];
          bVar7 = uVar1 != uVar6;
          if (bVar7) {
            uVar1 = uVar1 & uVar4 - 1;
          }
          if (bVar7 && uVar1 != unaff_r9) goto LAB_001ebae4;
        } while (piVar5[2] != uVar6);
LAB_001ebab4:
        *(undefined1 *)(param_1 + 1) = 0;
        *param_1 = (int)piVar5;
        return;
      }
    }
    else {
      unaff_r9 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r9 = extraout_r1;
      }
      piVar5 = *(int **)(*param_2 + unaff_r9 * 4);
      if (piVar5 != (int *)0x0) {
        if (1 < uVar1) {
          do {
            piVar5 = (int *)*piVar5;
            if (piVar5 == (int *)0x0) goto LAB_001ebae4;
            uVar1 = piVar5[1];
            if (uVar1 != uVar6) {
              if (uVar4 <= uVar1) {
                FUN_0057a3fc(uVar1,uVar4);
                uVar1 = extraout_r1_00;
              }
              if (uVar1 != unaff_r9) goto LAB_001ebae4;
            }
          } while (piVar5[2] != uVar6);
          goto LAB_001ebab4;
        }
        goto LAB_001eba9c;
      }
    }
  }
LAB_001ebae4:
  piVar5 = (int *)__wrap__Znwj(0x10);
  fVar8 = (float)param_2[4];
  iVar2 = *(int *)*param_5;
  fVar9 = (float)VectorUnsignedToFloat(param_2[3] + 1,(byte)(in_fpscr >> 0x16) & 3);
  *piVar5 = 0;
  piVar5[1] = uVar6;
  piVar5[2] = iVar2;
  piVar5[3] = 0;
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
      unaff_r9 = uVar6 & uVar4 - 1;
    }
    else {
      unaff_r9 = uVar6;
      if (uVar4 <= uVar6) {
        FUN_0057a3fc(uVar6,uVar4);
        unaff_r9 = extraout_r1_01;
      }
    }
  }
  iVar2 = *param_2;
  piVar3 = *(int **)(iVar2 + unaff_r9 * 4);
  if (piVar3 == (int *)0x0) {
    piVar3 = param_2 + 2;
    *piVar5 = *piVar3;
    *piVar3 = (int)piVar5;
    *(int **)(iVar2 + unaff_r9 * 4) = piVar3;
    if (*piVar5 == 0) goto LAB_001ebbca;
    uVar6 = *(uint *)(*piVar5 + 4);
    if ((uVar4 & uVar4 - 1) == 0) {
      uVar6 = uVar6 & uVar4 - 1;
    }
    else if (uVar4 <= uVar6) {
      FUN_0057a3fc(uVar6,uVar4);
      uVar6 = extraout_r1_02;
    }
    piVar3 = (int *)(*param_2 + uVar6 * 4);
  }
  else {
    *piVar5 = *piVar3;
  }
  *piVar3 = (int)piVar5;
LAB_001ebbca:
  param_2[3] = param_2[3] + 1;
  *(undefined1 *)(param_1 + 1) = 1;
  *param_1 = (int)piVar5;
  return;
}


// ==== 001ebc00  FUN_001ebc00  size=238

undefined4 FUN_001ebc00(int *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  int *unaff_r4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int local_28 [2];
  char local_20;
  
  uVar6 = param_1[1];
  if (uVar6 != 0) {
    uVar5 = *param_2;
    uVar2 = uVar6 - (uVar6 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar7 = uVar6 - 1 & uVar5;
    }
    else {
      uVar7 = uVar5;
      if (uVar6 <= uVar5) {
        FUN_0057a3fc(uVar5,uVar6);
        uVar7 = extraout_r1;
      }
    }
    piVar3 = *(int **)(*param_1 + uVar7 * 4);
    if (piVar3 != (int *)0x0) {
      unaff_r4 = (int *)*piVar3;
    }
    if (piVar3 != (int *)0x0 && unaff_r4 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (unaff_r4[1] == uVar5) {
            if (unaff_r4[2] == uVar5) {
LAB_001ebcb8:
              FUN_001b55a4(local_28,param_1,unaff_r4);
              iVar1 = local_28[0];
              local_28[0] = 0;
              if (iVar1 != 0) {
                if ((local_20 != '\0') &&
                   (iVar4 = *(int *)(iVar1 + 0xc), *(undefined4 *)(iVar1 + 0xc) = 0, iVar4 != 0)) {
                  FUN_001ec078();
                  __wrap__ZdlPv();
                }
                __wrap__ZdlPv(iVar1);
              }
              return 1;
            }
          }
          else if ((unaff_r4[1] & uVar6 - 1) != uVar7) {
            return 0;
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
      else {
        do {
          uVar2 = unaff_r4[1];
          if (uVar2 == uVar5) {
            if (unaff_r4[2] == uVar5) goto LAB_001ebcb8;
          }
          else {
            if (uVar6 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar6);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar7) {
              return 0;
            }
          }
          unaff_r4 = (int *)*unaff_r4;
        } while (unaff_r4 != (int *)0x0);
      }
    }
  }
  return 0;
}


// ==== 001ebcf0  _INIT_47  size=58

void _INIT_47(void)

{
  DAT_00688495 = 0;
  DAT_00688491 = 0x6c6c756e;
  DAT_00688490 = 8;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00688490,&DAT_00594938);
  DAT_006884a0 = 0x3f80000000000000;
  DAT_006884a8 = 0x3f80000000000000;
  return;
}


// ==== 002041b4  _INIT_54  size=34

void _INIT_54(void)

{
  if ((DAT_00688c38 & 1) != 0) {
    return;
  }
  DAT_00688c28._0_4_ = 0;
  DAT_00688c28._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  DAT_00688c30._0_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  DAT_00688c30._4_4_ = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  DAT_00688c38 = 1;
  return;
}


// ==== 0020422c  FUN_0020422c  size=34

int FUN_0020422c(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "ZN17TrackedControllerC1ERK22TrackedControllerStateR10ModelCacheiR12PoseProviderE3$_0") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "ZN17TrackedControllerC1ERK22TrackedControllerStateR10ModelCacheiR12PoseProviderE3$_0"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 00204264  FUN_00204264  size=2602

void FUN_00204264(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  int iVar5;
  uint *puVar6;
  uint *puVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint uVar12;
  uint *puVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  
LAB_0020427e:
  puVar8 = param_2 + -0x14;
  puVar1 = param_2 + -10;
  puVar6 = param_1;
LAB_0020428e:
  while( true ) {
    param_1 = puVar6;
    uVar2 = (int)param_2 - (int)param_1;
    if ((uint)(((int)uVar2 >> 3) * -0x33333333) < 6) {
                    /* WARNING: Could not recover jumptable at 0x002049e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&DAT_002049ec +
                (uint)*(ushort *)(&DAT_002049ec + ((int)uVar2 >> 3) * -0x66666666) * 2))();
      return;
    }
    if ((int)uVar2 < 0x4d8) break;
    puVar6 = puVar8;
    if ((int)uVar2 < 0x9c19) {
      uVar2 = (uVar2 & 0xffff) / 0x50;
      uVar12 = param_1[uVar2 * 10];
      puVar4 = param_1 + uVar2 * 10;
      if (uVar12 < *param_1) {
        if (*puVar1 < uVar12) {
          uVar14 = *(undefined8 *)param_1;
          uVar15 = *(undefined8 *)(param_1 + 2);
          uVar17 = *(undefined8 *)(param_1 + 4);
          uVar19 = *(undefined8 *)(param_1 + 6);
          uVar20 = *(undefined8 *)(param_1 + 8);
          uVar16 = *(undefined8 *)(param_2 + -4);
          *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + -6);
          *(undefined8 *)(param_1 + 6) = uVar16;
          uVar16 = *(undefined8 *)(param_2 + -8);
          uVar18 = *(undefined8 *)(param_2 + -2);
          *(undefined8 *)param_1 = *(undefined8 *)puVar1;
          *(undefined8 *)(param_1 + 2) = uVar16;
          *(undefined8 *)(param_1 + 8) = uVar18;
          iVar3 = 1;
          *(undefined8 *)(param_2 + -6) = uVar17;
          *(undefined8 *)(param_2 + -4) = uVar19;
          *(undefined8 *)puVar1 = uVar14;
          *(undefined8 *)(param_2 + -8) = uVar15;
          *(undefined8 *)(param_2 + -2) = uVar20;
          uVar12 = *puVar4;
          uVar2 = *param_1;
          if (uVar12 <= uVar2) goto LAB_002046e0;
        }
        else {
          uVar14 = *(undefined8 *)param_1;
          uVar15 = *(undefined8 *)(param_1 + 2);
          puVar7 = puVar4 + 4;
          uVar17 = *(undefined8 *)(param_1 + 4);
          uVar19 = *(undefined8 *)(param_1 + 6);
          uVar20 = *(undefined8 *)(param_1 + 8);
          uVar16 = *(undefined8 *)(puVar4 + 6);
          *(undefined8 *)(param_1 + 4) = *(undefined8 *)puVar7;
          *(undefined8 *)(param_1 + 6) = uVar16;
          uVar16 = *(undefined8 *)(puVar4 + 2);
          uVar18 = *(undefined8 *)(puVar4 + 8);
          *(undefined8 *)param_1 = *(undefined8 *)puVar4;
          *(undefined8 *)(param_1 + 2) = uVar16;
          *(undefined8 *)(param_1 + 8) = uVar18;
          *(undefined8 *)puVar7 = uVar17;
          *(undefined8 *)(puVar4 + 6) = uVar19;
          *(undefined8 *)puVar4 = uVar14;
          *(undefined8 *)(puVar4 + 2) = uVar15;
          *(undefined8 *)(puVar4 + 8) = uVar20;
          if (*puVar1 < *puVar4) {
            uVar14 = *(undefined8 *)puVar4;
            uVar15 = *(undefined8 *)(puVar4 + 2);
            uVar17 = *(undefined8 *)puVar7;
            uVar19 = *(undefined8 *)(puVar4 + 6);
            uVar20 = *(undefined8 *)(puVar4 + 8);
            uVar16 = *(undefined8 *)(param_2 + -4);
            *(undefined8 *)puVar7 = *(undefined8 *)(param_2 + -6);
            *(undefined8 *)(puVar4 + 6) = uVar16;
            uVar16 = *(undefined8 *)(param_2 + -8);
            uVar18 = *(undefined8 *)(param_2 + -2);
            *(undefined8 *)puVar4 = *(undefined8 *)puVar1;
            *(undefined8 *)(puVar4 + 2) = uVar16;
            *(undefined8 *)(puVar4 + 8) = uVar18;
            *(undefined8 *)(param_2 + -6) = uVar17;
            *(undefined8 *)(param_2 + -4) = uVar19;
            *(undefined8 *)puVar1 = uVar14;
            *(undefined8 *)(param_2 + -8) = uVar15;
            *(undefined8 *)(param_2 + -2) = uVar20;
            goto LAB_0020469a;
          }
LAB_002046ba:
          iVar3 = 1;
          uVar12 = *puVar4;
          uVar2 = *param_1;
          if (uVar12 <= uVar2) goto LAB_002046e0;
        }
      }
      else if (*puVar1 < uVar12) {
        puVar7 = puVar4 + 4;
        uVar14 = *(undefined8 *)puVar4;
        uVar15 = *(undefined8 *)(puVar4 + 2);
        uVar17 = *(undefined8 *)puVar7;
        uVar18 = *(undefined8 *)(puVar4 + 6);
        uVar19 = *(undefined8 *)(puVar4 + 8);
        uVar16 = *(undefined8 *)(param_2 + -4);
        *(undefined8 *)puVar7 = *(undefined8 *)(param_2 + -6);
        *(undefined8 *)(puVar4 + 6) = uVar16;
        uVar16 = *(undefined8 *)(param_2 + -8);
        *(undefined8 *)puVar4 = *(undefined8 *)puVar1;
        *(undefined8 *)(puVar4 + 2) = uVar16;
        *(undefined8 *)(puVar4 + 8) = *(undefined8 *)(param_2 + -2);
        *(undefined8 *)(param_2 + -6) = uVar17;
        *(undefined8 *)(param_2 + -4) = uVar18;
        *(undefined8 *)puVar1 = uVar14;
        *(undefined8 *)(param_2 + -8) = uVar15;
        *(undefined8 *)(param_2 + -2) = uVar19;
        if (*param_1 <= *puVar4) goto LAB_002046ba;
        uVar14 = *(undefined8 *)param_1;
        uVar15 = *(undefined8 *)(param_1 + 2);
        uVar17 = *(undefined8 *)(param_1 + 4);
        uVar19 = *(undefined8 *)(param_1 + 6);
        uVar20 = *(undefined8 *)(param_1 + 8);
        uVar16 = *(undefined8 *)(puVar4 + 6);
        *(undefined8 *)(param_1 + 4) = *(undefined8 *)puVar7;
        *(undefined8 *)(param_1 + 6) = uVar16;
        uVar16 = *(undefined8 *)(puVar4 + 2);
        uVar18 = *(undefined8 *)(puVar4 + 8);
        *(undefined8 *)param_1 = *(undefined8 *)puVar4;
        *(undefined8 *)(param_1 + 2) = uVar16;
        *(undefined8 *)(param_1 + 8) = uVar18;
        *(undefined8 *)puVar7 = uVar17;
        *(undefined8 *)(puVar4 + 6) = uVar19;
        *(undefined8 *)puVar4 = uVar14;
        *(undefined8 *)(puVar4 + 2) = uVar15;
        *(undefined8 *)(puVar4 + 8) = uVar20;
LAB_0020469a:
        iVar3 = 2;
        uVar12 = *puVar4;
        uVar2 = *param_1;
        if (uVar12 <= uVar2) goto LAB_002046e0;
      }
      else {
        iVar3 = 0;
        uVar12 = *puVar4;
        uVar2 = *param_1;
        if (uVar12 <= uVar2) goto LAB_002046e0;
      }
LAB_00204870:
      puVar6 = param_1 + 10;
      puVar7 = puVar1;
      if (puVar1 <= puVar6) goto LAB_0020486a;
      goto LAB_002048e0;
    }
    puVar4 = param_1 + (uVar2 / 0x50) * 10;
    uVar2 = uVar2 / 0xa0;
    puVar7 = puVar4 + uVar2 * 10;
    puVar13 = param_1 + uVar2 * 10;
    iVar3 = FUN_00205042(param_1,puVar13,puVar4,puVar7);
    if (*puVar1 < puVar4[uVar2 * 10]) {
      puVar10 = puVar7 + 4;
      uVar14 = *(undefined8 *)puVar7;
      uVar15 = *(undefined8 *)(puVar7 + 2);
      uVar17 = *(undefined8 *)puVar10;
      uVar18 = *(undefined8 *)(puVar7 + 6);
      uVar19 = *(undefined8 *)(puVar7 + 8);
      uVar16 = *(undefined8 *)(param_2 + -4);
      *(undefined8 *)puVar10 = *(undefined8 *)(param_2 + -6);
      *(undefined8 *)(puVar7 + 6) = uVar16;
      uVar16 = *(undefined8 *)(param_2 + -8);
      *(undefined8 *)puVar7 = *(undefined8 *)puVar1;
      *(undefined8 *)(puVar7 + 2) = uVar16;
      *(undefined8 *)(puVar7 + 8) = *(undefined8 *)(param_2 + -2);
      *(undefined8 *)(param_2 + -6) = uVar17;
      *(undefined8 *)(param_2 + -4) = uVar18;
      *(undefined8 *)puVar1 = uVar14;
      *(undefined8 *)(param_2 + -8) = uVar15;
      *(undefined8 *)(param_2 + -2) = uVar19;
      if (*puVar7 < *puVar4) {
        puVar11 = puVar4 + 4;
        uVar14 = *(undefined8 *)puVar4;
        uVar15 = *(undefined8 *)(puVar4 + 2);
        uVar17 = *(undefined8 *)puVar11;
        uVar18 = *(undefined8 *)(puVar4 + 6);
        uVar19 = *(undefined8 *)(puVar4 + 8);
        uVar16 = *(undefined8 *)(puVar7 + 6);
        *(undefined8 *)puVar11 = *(undefined8 *)puVar10;
        *(undefined8 *)(puVar4 + 6) = uVar16;
        uVar16 = *(undefined8 *)(puVar7 + 2);
        *(undefined8 *)puVar4 = *(undefined8 *)puVar7;
        *(undefined8 *)(puVar4 + 2) = uVar16;
        *(undefined8 *)(puVar4 + 8) = *(undefined8 *)(puVar7 + 8);
        *(undefined8 *)puVar10 = uVar17;
        *(undefined8 *)(puVar7 + 6) = uVar18;
        *(undefined8 *)puVar7 = uVar14;
        *(undefined8 *)(puVar7 + 2) = uVar15;
        *(undefined8 *)(puVar7 + 8) = uVar19;
        if (*puVar4 < *puVar13) {
          puVar7 = puVar13 + 4;
          uVar14 = *(undefined8 *)puVar13;
          uVar15 = *(undefined8 *)(puVar13 + 2);
          uVar17 = *(undefined8 *)puVar7;
          uVar18 = *(undefined8 *)(puVar13 + 6);
          uVar19 = *(undefined8 *)(puVar13 + 8);
          uVar16 = *(undefined8 *)(puVar4 + 6);
          *(undefined8 *)puVar7 = *(undefined8 *)puVar11;
          *(undefined8 *)(puVar13 + 6) = uVar16;
          uVar16 = *(undefined8 *)(puVar4 + 2);
          *(undefined8 *)puVar13 = *(undefined8 *)puVar4;
          *(undefined8 *)(puVar13 + 2) = uVar16;
          *(undefined8 *)(puVar13 + 8) = *(undefined8 *)(puVar4 + 8);
          *(undefined8 *)puVar11 = uVar17;
          *(undefined8 *)(puVar4 + 6) = uVar18;
          *(undefined8 *)puVar4 = uVar14;
          *(undefined8 *)(puVar4 + 2) = uVar15;
          *(undefined8 *)(puVar4 + 8) = uVar19;
          if (*puVar13 < *param_1) {
            uVar14 = *(undefined8 *)param_1;
            uVar15 = *(undefined8 *)(param_1 + 2);
            iVar3 = iVar3 + 4;
            uVar17 = *(undefined8 *)(param_1 + 4);
            uVar19 = *(undefined8 *)(param_1 + 6);
            uVar20 = *(undefined8 *)(param_1 + 8);
            uVar16 = *(undefined8 *)(puVar13 + 6);
            *(undefined8 *)(param_1 + 4) = *(undefined8 *)puVar7;
            *(undefined8 *)(param_1 + 6) = uVar16;
            uVar16 = *(undefined8 *)(puVar13 + 2);
            uVar18 = *(undefined8 *)(puVar13 + 8);
            *(undefined8 *)param_1 = *(undefined8 *)puVar13;
            *(undefined8 *)(param_1 + 2) = uVar16;
            *(undefined8 *)(param_1 + 8) = uVar18;
            *(undefined8 *)puVar7 = uVar17;
            *(undefined8 *)(puVar13 + 6) = uVar19;
            *(undefined8 *)puVar13 = uVar14;
            *(undefined8 *)(puVar13 + 2) = uVar15;
            *(undefined8 *)(puVar13 + 8) = uVar20;
          }
          else {
            iVar3 = iVar3 + 3;
          }
          goto LAB_00204502;
        }
        iVar3 = iVar3 + 2;
      }
      else {
        iVar3 = iVar3 + 1;
      }
      uVar12 = *puVar4;
      uVar2 = *param_1;
      if (uVar12 <= uVar2) goto LAB_002046e0;
      goto LAB_00204870;
    }
LAB_00204502:
    uVar12 = *puVar4;
    uVar2 = *param_1;
    if (uVar2 < uVar12) goto LAB_00204870;
LAB_002046e0:
    while (puVar7 = puVar6, param_1 != puVar7) {
      puVar6 = puVar7 + -10;
      if (*puVar7 < uVar12) goto LAB_00204804;
    }
    puVar4 = param_1 + 10;
    if (*puVar1 <= uVar2) {
      if (puVar4 == puVar1) {
        return;
      }
      puVar4 = param_1 + 0x14;
      while (puVar4[-10] <= uVar2) {
        puVar4 = puVar4 + 10;
        if (param_2 == puVar4) {
          return;
        }
      }
      uVar14 = *(undefined8 *)(puVar4 + -10);
      uVar15 = *(undefined8 *)(puVar4 + -8);
      uVar17 = *(undefined8 *)(puVar4 + -2);
      uVar19 = *(undefined8 *)(puVar4 + -6);
      uVar20 = *(undefined8 *)(puVar4 + -4);
      uVar16 = *(undefined8 *)(param_2 + -4);
      *(undefined8 *)(puVar4 + -6) = *(undefined8 *)(param_2 + -6);
      *(undefined8 *)(puVar4 + -4) = uVar16;
      uVar16 = *(undefined8 *)(param_2 + -8);
      uVar18 = *(undefined8 *)(param_2 + -2);
      *(undefined8 *)(puVar4 + -10) = *(undefined8 *)puVar1;
      *(undefined8 *)(puVar4 + -8) = uVar16;
      *(undefined8 *)(puVar4 + -2) = uVar18;
      *(undefined8 *)(param_2 + -6) = uVar19;
      *(undefined8 *)(param_2 + -4) = uVar20;
      *(undefined8 *)puVar1 = uVar14;
      *(undefined8 *)(param_2 + -8) = uVar15;
      *(undefined8 *)(param_2 + -2) = uVar17;
    }
    puVar7 = puVar1;
    if (puVar4 == puVar1) {
      return;
    }
    while( true ) {
      puVar6 = puVar4 + -10;
      do {
        puVar13 = puVar6;
        puVar6 = puVar13 + 10;
      } while (*puVar6 <= *param_1);
      puVar4 = puVar13 + 0x14;
      do {
        puVar10 = puVar7;
        puVar7 = puVar10 + -10;
      } while (*param_1 < *puVar7);
      if (puVar7 <= puVar6) break;
      uVar14 = *(undefined8 *)puVar6;
      uVar15 = *(undefined8 *)(puVar13 + 0xc);
      uVar17 = *(undefined8 *)(puVar13 + 0xe);
      uVar19 = *(undefined8 *)(puVar13 + 0x10);
      uVar20 = *(undefined8 *)(puVar13 + 0x12);
      uVar16 = *(undefined8 *)(puVar10 + -4);
      *(undefined8 *)(puVar13 + 0xe) = *(undefined8 *)(puVar10 + -6);
      *(undefined8 *)(puVar13 + 0x10) = uVar16;
      uVar16 = *(undefined8 *)(puVar10 + -8);
      uVar18 = *(undefined8 *)(puVar10 + -2);
      *(undefined8 *)puVar6 = *(undefined8 *)puVar7;
      *(undefined8 *)(puVar13 + 0xc) = uVar16;
      *(undefined8 *)(puVar13 + 0x12) = uVar18;
      *(undefined8 *)(puVar10 + -6) = uVar17;
      *(undefined8 *)(puVar10 + -4) = uVar19;
      *(undefined8 *)puVar7 = uVar14;
      *(undefined8 *)(puVar10 + -8) = uVar15;
      *(undefined8 *)(puVar10 + -2) = uVar20;
    }
  }
  puVar6 = param_1 + 0x14;
  uVar2 = *puVar6;
  puVar8 = param_1 + 10;
  uVar12 = *puVar8;
  if (uVar12 < *param_1) {
    if (uVar2 < uVar12) {
      uVar14 = *(undefined8 *)param_1;
      uVar15 = *(undefined8 *)(param_1 + 2);
      uVar17 = *(undefined8 *)(param_1 + 4);
      uVar18 = *(undefined8 *)(param_1 + 6);
      uVar16 = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)param_1 = *(undefined8 *)puVar6;
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 0x16);
      *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_1 + 0x1a);
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0x1c);
      *(undefined8 *)puVar6 = uVar14;
      *(undefined8 *)(param_1 + 0x16) = uVar15;
      *(undefined8 *)(param_1 + 0x18) = uVar17;
      *(undefined8 *)(param_1 + 0x1a) = uVar18;
      *(undefined8 *)(param_1 + 0x1c) = uVar16;
    }
    else {
      uVar14 = *(undefined8 *)param_1;
      uVar16 = *(undefined8 *)(param_1 + 2);
      uVar15 = *(undefined8 *)(param_1 + 8);
      uVar17 = *(undefined8 *)(param_1 + 4);
      uVar18 = *(undefined8 *)(param_1 + 6);
      *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_1 + 0xe);
      *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0x12);
      *(undefined8 *)param_1 = *(undefined8 *)puVar8;
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 0xc);
      *(undefined8 *)(param_1 + 0xe) = uVar17;
      *(undefined8 *)(param_1 + 0x10) = uVar18;
      *(undefined8 *)puVar8 = uVar14;
      *(undefined8 *)(param_1 + 0xc) = uVar16;
      *(undefined8 *)(param_1 + 0x12) = uVar15;
      if (uVar2 < param_1[10]) {
        uVar14 = *(undefined8 *)puVar8;
        uVar15 = *(undefined8 *)(param_1 + 0xc);
        *(undefined8 *)puVar8 = *(undefined8 *)puVar6;
        *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 0x16);
        *(undefined8 *)puVar6 = uVar14;
        *(undefined8 *)(param_1 + 0x16) = uVar15;
        uVar15 = *(undefined8 *)(param_1 + 0x18);
        uVar16 = *(undefined8 *)(param_1 + 0x1a);
        uVar14 = *(undefined8 *)(param_1 + 0x1c);
        *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0xe);
        *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_1 + 0x10);
        *(undefined8 *)(param_1 + 0xe) = uVar15;
        *(undefined8 *)(param_1 + 0x10) = uVar16;
        *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_1 + 0x12);
        *(undefined8 *)(param_1 + 0x12) = uVar14;
      }
    }
  }
  else if (uVar2 < uVar12) {
    uVar14 = *(undefined8 *)puVar8;
    uVar15 = *(undefined8 *)(param_1 + 0xc);
    *(undefined8 *)puVar8 = *(undefined8 *)puVar6;
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 0x16);
    uVar16 = *(undefined8 *)(param_1 + 0x12);
    *(undefined8 *)puVar6 = uVar14;
    *(undefined8 *)(param_1 + 0x16) = uVar15;
    uVar14 = *(undefined8 *)(param_1 + 0xe);
    uVar15 = *(undefined8 *)(param_1 + 0x10);
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 0x18);
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x1a);
    *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 0x1c);
    *(undefined8 *)(param_1 + 0x1c) = uVar16;
    *(undefined8 *)(param_1 + 0x18) = uVar14;
    *(undefined8 *)(param_1 + 0x1a) = uVar15;
    if (*puVar8 < *param_1) {
      uVar14 = *(undefined8 *)param_1;
      uVar15 = *(undefined8 *)(param_1 + 2);
      uVar17 = *(undefined8 *)(param_1 + 4);
      uVar18 = *(undefined8 *)(param_1 + 6);
      uVar16 = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)param_1 = *(undefined8 *)puVar8;
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 0xc);
      *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_1 + 0xe);
      *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_1 + 0x12);
      *(undefined8 *)puVar8 = uVar14;
      *(undefined8 *)(param_1 + 0xc) = uVar15;
      *(undefined8 *)(param_1 + 0xe) = uVar17;
      *(undefined8 *)(param_1 + 0x10) = uVar18;
      *(undefined8 *)(param_1 + 0x12) = uVar16;
    }
  }
  if (param_1 + 0x1e == param_2) {
    return;
  }
  iVar3 = 0;
  puVar8 = param_1 + 0x1e;
LAB_00204fd0:
  uVar2 = *puVar8;
  if (uVar2 < *puVar6) {
    uVar14 = *(undefined8 *)(puVar8 + 1);
    uVar15 = *(undefined8 *)(puVar8 + 3);
    uVar16 = *(undefined8 *)(puVar8 + 5);
    uVar17 = *(undefined8 *)(puVar8 + 7);
    uVar12 = puVar8[9];
    iVar5 = iVar3;
    do {
      iVar9 = iVar5;
      *(undefined8 *)((int)param_1 + iVar9 + 0x88) = *(undefined8 *)((int)param_1 + iVar9 + 0x60);
      *(undefined8 *)((int)param_1 + iVar9 + 0x90) = *(undefined8 *)((int)param_1 + iVar9 + 0x68);
      *(undefined8 *)((int)param_1 + iVar9 + 0x78) = *(undefined8 *)((int)param_1 + iVar9 + 0x50);
      *(undefined8 *)((int)param_1 + iVar9 + 0x80) = *(undefined8 *)((int)param_1 + iVar9 + 0x58);
      *(undefined8 *)((int)param_1 + iVar9 + 0x98) = *(undefined8 *)((int)param_1 + iVar9 + 0x70);
      puVar6 = param_1;
      if (iVar9 == -0x50) goto LAB_00204fa6;
      iVar5 = iVar9 + -0x28;
    } while (uVar2 < *(uint *)((int)param_1 + iVar9 + 0x28));
    puVar6 = (uint *)((int)param_1 + iVar9 + 0x50);
LAB_00204fa6:
    *puVar6 = uVar2;
    *(undefined8 *)(puVar6 + 1) = uVar14;
    *(undefined8 *)(puVar6 + 3) = uVar15;
    puVar6[9] = uVar12;
    *(undefined8 *)(puVar6 + 5) = uVar16;
    *(undefined8 *)(puVar6 + 7) = uVar17;
  }
  puVar1 = puVar8 + 10;
  iVar3 = iVar3 + 0x28;
  puVar6 = puVar8;
  puVar8 = puVar1;
  if (puVar1 == param_2) {
    return;
  }
  goto LAB_00204fd0;
LAB_00204804:
  uVar14 = *(undefined8 *)param_1;
  uVar15 = *(undefined8 *)(param_1 + 2);
  uVar17 = *(undefined8 *)(param_1 + 4);
  uVar19 = *(undefined8 *)(param_1 + 6);
  iVar3 = iVar3 + 1;
  uVar20 = *(undefined8 *)(param_1 + 8);
  uVar16 = *(undefined8 *)(puVar7 + 6);
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(puVar7 + 4);
  *(undefined8 *)(param_1 + 6) = uVar16;
  uVar16 = *(undefined8 *)(puVar7 + 2);
  uVar18 = *(undefined8 *)(puVar7 + 8);
  *(undefined8 *)param_1 = *(undefined8 *)puVar7;
  *(undefined8 *)(param_1 + 2) = uVar16;
  *(undefined8 *)(param_1 + 8) = uVar18;
  *(undefined8 *)(puVar7 + 4) = uVar17;
  *(undefined8 *)(puVar7 + 6) = uVar19;
  *(undefined8 *)puVar7 = uVar14;
  *(undefined8 *)(puVar7 + 2) = uVar15;
  *(undefined8 *)(puVar7 + 8) = uVar20;
  puVar6 = param_1 + 10;
  if (puVar6 < puVar7) {
LAB_002048e0:
    while( true ) {
      puVar13 = puVar6 + -10;
      do {
        puVar10 = puVar13;
        puVar13 = puVar10 + 10;
      } while (*puVar13 < *puVar4);
      puVar6 = puVar10 + 0x14;
      do {
        puVar11 = puVar7;
        puVar7 = puVar11 + -10;
      } while (*puVar4 <= *puVar7);
      if (puVar7 < puVar13) break;
      uVar14 = *(undefined8 *)puVar13;
      uVar15 = *(undefined8 *)(puVar10 + 0xc);
      uVar17 = *(undefined8 *)(puVar10 + 0xe);
      uVar18 = *(undefined8 *)(puVar10 + 0x10);
      iVar3 = iVar3 + 1;
      uVar19 = *(undefined8 *)(puVar10 + 0x12);
      uVar16 = *(undefined8 *)(puVar11 + -4);
      *(undefined8 *)(puVar10 + 0xe) = *(undefined8 *)(puVar11 + -6);
      *(undefined8 *)(puVar10 + 0x10) = uVar16;
      uVar16 = *(undefined8 *)(puVar11 + -8);
      *(undefined8 *)puVar13 = *(undefined8 *)puVar7;
      *(undefined8 *)(puVar10 + 0xc) = uVar16;
      *(undefined8 *)(puVar10 + 0x12) = *(undefined8 *)(puVar11 + -2);
      *(undefined8 *)(puVar11 + -6) = uVar17;
      *(undefined8 *)(puVar11 + -4) = uVar18;
      *(undefined8 *)puVar7 = uVar14;
      *(undefined8 *)(puVar11 + -8) = uVar15;
      *(undefined8 *)(puVar11 + -2) = uVar19;
      if (puVar4 == puVar13) {
        puVar4 = puVar7;
      }
    }
    if (puVar13 == puVar4) goto LAB_0020496e;
  }
  else {
LAB_0020486a:
    puVar13 = param_1 + 10;
    if (puVar13 == puVar4) goto LAB_0020496e;
  }
  if (*puVar4 < *puVar13) {
    uVar14 = *(undefined8 *)puVar13;
    uVar15 = *(undefined8 *)(puVar13 + 2);
    uVar17 = *(undefined8 *)(puVar13 + 4);
    uVar19 = *(undefined8 *)(puVar13 + 6);
    iVar3 = iVar3 + 1;
    uVar20 = *(undefined8 *)(puVar13 + 8);
    uVar16 = *(undefined8 *)(puVar4 + 6);
    *(undefined8 *)(puVar13 + 4) = *(undefined8 *)(puVar4 + 4);
    *(undefined8 *)(puVar13 + 6) = uVar16;
    uVar16 = *(undefined8 *)(puVar4 + 2);
    uVar18 = *(undefined8 *)(puVar4 + 8);
    *(undefined8 *)puVar13 = *(undefined8 *)puVar4;
    *(undefined8 *)(puVar13 + 2) = uVar16;
    *(undefined8 *)(puVar13 + 8) = uVar18;
    *(undefined8 *)(puVar4 + 4) = uVar17;
    *(undefined8 *)(puVar4 + 6) = uVar19;
    *(undefined8 *)puVar4 = uVar14;
    *(undefined8 *)(puVar4 + 2) = uVar15;
    *(undefined8 *)(puVar4 + 8) = uVar20;
  }
LAB_0020496e:
  if (iVar3 == 0) {
    iVar3 = FUN_0020533c(param_1,puVar13);
    iVar5 = FUN_0020533c(puVar13 + 10,param_2);
    if (iVar5 != 0) goto LAB_002049da;
    puVar6 = puVar13 + 10;
    if (iVar3 != 0) goto LAB_0020428e;
  }
  if (((int)param_2 - (int)puVar13 >> 3) * -0x33333333 <=
      ((int)puVar13 - (int)param_1 >> 3) * -0x33333333) {
    FUN_00204264(puVar13 + 10,param_2);
    param_2 = puVar13;
    goto LAB_0020427e;
  }
  FUN_00204264(param_1,puVar13);
  puVar6 = puVar13 + 10;
  goto LAB_0020428e;
LAB_002049da:
  param_2 = puVar13;
  if (iVar3 != 0) {
    return;
  }
  goto LAB_0020427e;
}


// ==== 00205042  FUN_00205042  size=760

int FUN_00205042(uint *param_1,uint *param_2,uint *param_3,uint *param_4)

{
  int iVar1;
  uint uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar2 = *param_2;
  if (uVar2 < *param_1) {
    if (*param_3 < uVar2) {
      uVar5 = *(undefined8 *)(param_3 + 2);
      uVar3 = *(undefined8 *)param_1;
      uVar4 = *(undefined8 *)(param_1 + 2);
      uVar7 = *(undefined8 *)(param_3 + 4);
      uVar8 = *(undefined8 *)(param_3 + 6);
      *(undefined8 *)param_1 = *(undefined8 *)param_3;
      *(undefined8 *)(param_1 + 2) = uVar5;
      iVar1 = 1;
      uVar6 = *(undefined8 *)(param_1 + 8);
      uVar5 = *(undefined8 *)(param_3 + 8);
      uVar9 = *(undefined8 *)(param_1 + 4);
      uVar10 = *(undefined8 *)(param_1 + 6);
      *(undefined8 *)(param_1 + 4) = uVar7;
      *(undefined8 *)(param_1 + 6) = uVar8;
      *(undefined8 *)(param_1 + 8) = uVar5;
      *(undefined8 *)(param_3 + 4) = uVar9;
      *(undefined8 *)(param_3 + 6) = uVar10;
      *(undefined8 *)param_3 = uVar3;
      *(undefined8 *)(param_3 + 2) = uVar4;
      *(undefined8 *)(param_3 + 8) = uVar6;
      if (*param_3 <= *param_4) {
        return 1;
      }
      goto LAB_0020521a;
    }
    uVar5 = *(undefined8 *)(param_2 + 2);
    uVar3 = *(undefined8 *)param_1;
    uVar4 = *(undefined8 *)(param_1 + 2);
    uVar7 = *(undefined8 *)(param_2 + 4);
    uVar8 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 2) = uVar5;
    uVar9 = *(undefined8 *)(param_1 + 4);
    uVar10 = *(undefined8 *)(param_1 + 6);
    uVar5 = *(undefined8 *)(param_2 + 8);
    uVar6 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 4) = uVar7;
    *(undefined8 *)(param_1 + 6) = uVar8;
    *(undefined8 *)(param_1 + 8) = uVar5;
    *(undefined8 *)(param_2 + 4) = uVar9;
    *(undefined8 *)(param_2 + 6) = uVar10;
    *(undefined8 *)param_2 = uVar3;
    *(undefined8 *)(param_2 + 2) = uVar4;
    *(undefined8 *)(param_2 + 8) = uVar6;
    if (*param_2 <= *param_3) {
LAB_0020520c:
      iVar1 = 1;
      if (*param_3 <= *param_4) {
        return 1;
      }
      goto LAB_0020521a;
    }
    uVar5 = *(undefined8 *)(param_3 + 2);
    uVar3 = *(undefined8 *)param_2;
    uVar4 = *(undefined8 *)(param_2 + 2);
    uVar7 = *(undefined8 *)(param_3 + 4);
    uVar8 = *(undefined8 *)(param_3 + 6);
    *(undefined8 *)param_2 = *(undefined8 *)param_3;
    *(undefined8 *)(param_2 + 2) = uVar5;
    uVar9 = *(undefined8 *)(param_2 + 4);
    uVar10 = *(undefined8 *)(param_2 + 6);
    uVar5 = *(undefined8 *)(param_3 + 8);
    uVar6 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + 4) = uVar7;
    *(undefined8 *)(param_2 + 6) = uVar8;
    *(undefined8 *)(param_2 + 8) = uVar5;
    *(undefined8 *)(param_3 + 4) = uVar9;
    *(undefined8 *)(param_3 + 6) = uVar10;
    *(undefined8 *)param_3 = uVar3;
    *(undefined8 *)(param_3 + 2) = uVar4;
    *(undefined8 *)(param_3 + 8) = uVar6;
  }
  else {
    if (uVar2 <= *param_3) {
      iVar1 = 0;
      if (*param_3 <= *param_4) {
        return 0;
      }
      goto LAB_0020521a;
    }
    uVar4 = *(undefined8 *)(param_3 + 2);
    uVar3 = *(undefined8 *)param_2;
    uVar5 = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)param_2 = *(undefined8 *)param_3;
    *(undefined8 *)(param_2 + 2) = uVar4;
    uVar8 = *(undefined8 *)(param_2 + 4);
    uVar9 = *(undefined8 *)(param_2 + 6);
    uVar4 = *(undefined8 *)(param_3 + 8);
    uVar7 = *(undefined8 *)(param_3 + 6);
    uVar6 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_3 + 4);
    *(undefined8 *)(param_2 + 6) = uVar7;
    *(undefined8 *)(param_2 + 8) = uVar4;
    *(undefined8 *)(param_3 + 4) = uVar8;
    *(undefined8 *)(param_3 + 6) = uVar9;
    *(undefined8 *)param_3 = uVar3;
    *(undefined8 *)(param_3 + 2) = uVar5;
    *(undefined8 *)(param_3 + 8) = uVar6;
    if (*param_1 <= *param_2) goto LAB_0020520c;
    uVar5 = *(undefined8 *)(param_2 + 2);
    uVar3 = *(undefined8 *)param_1;
    uVar4 = *(undefined8 *)(param_1 + 2);
    uVar7 = *(undefined8 *)(param_2 + 4);
    uVar8 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 2) = uVar5;
    uVar9 = *(undefined8 *)(param_1 + 4);
    uVar10 = *(undefined8 *)(param_1 + 6);
    uVar5 = *(undefined8 *)(param_2 + 8);
    uVar6 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 4) = uVar7;
    *(undefined8 *)(param_1 + 6) = uVar8;
    *(undefined8 *)(param_1 + 8) = uVar5;
    *(undefined8 *)(param_2 + 4) = uVar9;
    *(undefined8 *)(param_2 + 6) = uVar10;
    *(undefined8 *)param_2 = uVar3;
    *(undefined8 *)(param_2 + 2) = uVar4;
    *(undefined8 *)(param_2 + 8) = uVar6;
  }
  iVar1 = 2;
  if (*param_3 <= *param_4) {
    return 2;
  }
LAB_0020521a:
  uVar4 = *(undefined8 *)(param_4 + 2);
  uVar3 = *(undefined8 *)param_3;
  uVar5 = *(undefined8 *)(param_3 + 2);
  *(undefined8 *)param_3 = *(undefined8 *)param_4;
  *(undefined8 *)(param_3 + 2) = uVar4;
  uVar8 = *(undefined8 *)(param_3 + 4);
  uVar9 = *(undefined8 *)(param_3 + 6);
  uVar4 = *(undefined8 *)(param_4 + 8);
  uVar7 = *(undefined8 *)(param_4 + 6);
  uVar6 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(param_3 + 4) = *(undefined8 *)(param_4 + 4);
  *(undefined8 *)(param_3 + 6) = uVar7;
  *(undefined8 *)(param_3 + 8) = uVar4;
  *(undefined8 *)(param_4 + 4) = uVar8;
  *(undefined8 *)(param_4 + 6) = uVar9;
  *(undefined8 *)param_4 = uVar3;
  *(undefined8 *)(param_4 + 2) = uVar5;
  *(undefined8 *)(param_4 + 8) = uVar6;
  if (*param_2 <= *param_3) {
    return iVar1 + 1;
  }
  uVar4 = *(undefined8 *)(param_3 + 2);
  uVar3 = *(undefined8 *)param_2;
  uVar5 = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)param_2 = *(undefined8 *)param_3;
  *(undefined8 *)(param_2 + 2) = uVar4;
  uVar8 = *(undefined8 *)(param_2 + 4);
  uVar9 = *(undefined8 *)(param_2 + 6);
  uVar4 = *(undefined8 *)(param_3 + 8);
  uVar7 = *(undefined8 *)(param_3 + 6);
  uVar6 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_2 + 4) = *(undefined8 *)(param_3 + 4);
  *(undefined8 *)(param_2 + 6) = uVar7;
  *(undefined8 *)(param_2 + 8) = uVar4;
  *(undefined8 *)(param_3 + 4) = uVar8;
  *(undefined8 *)(param_3 + 6) = uVar9;
  *(undefined8 *)param_3 = uVar3;
  *(undefined8 *)(param_3 + 2) = uVar5;
  *(undefined8 *)(param_3 + 8) = uVar6;
  if (*param_2 < *param_1) {
    uVar5 = *(undefined8 *)(param_2 + 2);
    uVar3 = *(undefined8 *)param_1;
    uVar4 = *(undefined8 *)(param_1 + 2);
    uVar7 = *(undefined8 *)(param_2 + 4);
    uVar8 = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)param_1 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 2) = uVar5;
    uVar9 = *(undefined8 *)(param_1 + 4);
    uVar10 = *(undefined8 *)(param_1 + 6);
    uVar5 = *(undefined8 *)(param_2 + 8);
    uVar6 = *(undefined8 *)(param_1 + 8);
    *(undefined8 *)(param_1 + 4) = uVar7;
    *(undefined8 *)(param_1 + 6) = uVar8;
    *(undefined8 *)(param_1 + 8) = uVar5;
    *(undefined8 *)(param_2 + 4) = uVar9;
    *(undefined8 *)(param_2 + 6) = uVar10;
    *(undefined8 *)param_2 = uVar3;
    *(undefined8 *)(param_2 + 2) = uVar4;
    *(undefined8 *)(param_2 + 8) = uVar6;
    return iVar1 + 3;
  }
  return iVar1 + 2;
}


// ==== 0020533c  FUN_0020533c  size=1586

bool FUN_0020533c(uint *param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  
  switch(((int)param_2 - (int)param_1 >> 3) * -0x33333333) {
  case 0:
  case 1:
    return true;
  case 2:
    if (*param_1 <= param_2[-10]) {
      return true;
    }
    break;
  case 3:
    puVar3 = param_2 + -10;
    puVar6 = param_1 + 10;
    uVar2 = *puVar6;
    if (*param_1 <= uVar2) {
      if (uVar2 <= *puVar3) {
        return true;
      }
      uVar18 = *(undefined8 *)(param_2 + -8);
      uVar11 = *(undefined8 *)puVar6;
      uVar12 = *(undefined8 *)(param_1 + 0xc);
      uVar13 = *(undefined8 *)(param_2 + -6);
      uVar15 = *(undefined8 *)(param_2 + -4);
      *(undefined8 *)puVar6 = *(undefined8 *)puVar3;
      *(undefined8 *)(param_1 + 0xc) = uVar18;
      uVar16 = *(undefined8 *)(param_1 + 0xe);
      uVar17 = *(undefined8 *)(param_1 + 0x10);
      uVar18 = *(undefined8 *)(param_2 + -2);
      uVar14 = *(undefined8 *)(param_1 + 0x12);
      *(undefined8 *)(param_1 + 0xe) = uVar13;
      *(undefined8 *)(param_1 + 0x10) = uVar15;
      *(undefined8 *)(param_1 + 0x12) = uVar18;
      *(undefined8 *)(param_2 + -6) = uVar16;
      *(undefined8 *)(param_2 + -4) = uVar17;
      *(undefined8 *)puVar3 = uVar11;
      *(undefined8 *)(param_2 + -8) = uVar12;
      *(undefined8 *)(param_2 + -2) = uVar14;
      if (*param_1 <= param_1[10]) {
        return true;
      }
      uVar11 = *(undefined8 *)param_1;
      uVar12 = *(undefined8 *)(param_1 + 2);
      *(undefined8 *)param_1 = *(undefined8 *)puVar6;
      *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 0xc);
      *(undefined8 *)puVar6 = uVar11;
      *(undefined8 *)(param_1 + 0xc) = uVar12;
      uVar12 = *(undefined8 *)(param_1 + 0xe);
      uVar18 = *(undefined8 *)(param_1 + 0x10);
      uVar11 = *(undefined8 *)(param_1 + 0x12);
      *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 4);
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 6);
      *(undefined8 *)(param_1 + 4) = uVar12;
      *(undefined8 *)(param_1 + 6) = uVar18;
      *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 8);
LAB_0020568a:
      *(undefined8 *)(param_1 + 8) = uVar11;
      return true;
    }
    if (uVar2 <= *puVar3) {
      uVar14 = *(undefined8 *)(param_1 + 4);
      uVar13 = *(undefined8 *)(param_1 + 6);
      uVar12 = *(undefined8 *)puVar6;
      uVar18 = *(undefined8 *)(param_1 + 0xc);
      *(undefined8 *)puVar6 = *(undefined8 *)param_1;
      *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 2);
      uVar11 = *(undefined8 *)(param_1 + 0x12);
      *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_1 + 0xe);
      *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)param_1 = uVar12;
      *(undefined8 *)(param_1 + 2) = uVar18;
      *(undefined8 *)(param_1 + 0xe) = uVar14;
      *(undefined8 *)(param_1 + 0x10) = uVar13;
      *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 8);
      *(undefined8 *)(param_1 + 8) = uVar11;
      if (param_1[10] <= *puVar3) {
        return true;
      }
      uVar18 = *(undefined8 *)(param_2 + -8);
      uVar11 = *(undefined8 *)puVar6;
      uVar12 = *(undefined8 *)(param_1 + 0xc);
      uVar13 = *(undefined8 *)(param_2 + -6);
      uVar15 = *(undefined8 *)(param_2 + -4);
      *(undefined8 *)puVar6 = *(undefined8 *)puVar3;
      *(undefined8 *)(param_1 + 0xc) = uVar18;
      uVar14 = *(undefined8 *)(param_1 + 0x12);
      uVar18 = *(undefined8 *)(param_2 + -2);
      uVar16 = *(undefined8 *)(param_1 + 0xe);
      uVar17 = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0xe) = uVar13;
      *(undefined8 *)(param_1 + 0x10) = uVar15;
      *(undefined8 *)(param_1 + 0x12) = uVar18;
      *(undefined8 *)(param_2 + -6) = uVar16;
      *(undefined8 *)(param_2 + -4) = uVar17;
      *(undefined8 *)puVar3 = uVar11;
      *(undefined8 *)(param_2 + -8) = uVar12;
      goto LAB_002053da;
    }
    break;
  case 4:
    FUN_00205042(param_1,param_1 + 10,param_1 + 0x14,param_2 + -10);
    return true;
  case 5:
    puVar10 = param_1 + 10;
    puVar8 = param_1 + 0x14;
    puVar6 = param_1 + 0x1e;
    FUN_00205042(param_1,puVar10,puVar8,puVar6);
    puVar3 = param_2 + -10;
    if (*puVar3 < param_1[0x1e]) {
      uVar12 = *(undefined8 *)(param_2 + -8);
      uVar11 = *(undefined8 *)puVar6;
      uVar18 = *(undefined8 *)(param_1 + 0x20);
      *(undefined8 *)puVar6 = *(undefined8 *)puVar3;
      *(undefined8 *)(param_1 + 0x20) = uVar12;
      uVar15 = *(undefined8 *)(param_1 + 0x22);
      uVar16 = *(undefined8 *)(param_1 + 0x24);
      uVar12 = *(undefined8 *)(param_2 + -2);
      uVar13 = *(undefined8 *)(param_2 + -4);
      uVar14 = *(undefined8 *)(param_1 + 0x26);
      *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + -6);
      *(undefined8 *)(param_1 + 0x24) = uVar13;
      *(undefined8 *)(param_1 + 0x26) = uVar12;
      *(undefined8 *)(param_2 + -6) = uVar15;
      *(undefined8 *)(param_2 + -4) = uVar16;
      *(undefined8 *)puVar3 = uVar11;
      *(undefined8 *)(param_2 + -8) = uVar18;
      *(undefined8 *)(param_2 + -2) = uVar14;
      if (*puVar6 < *puVar8) {
        uVar11 = *(undefined8 *)puVar6;
        uVar12 = *(undefined8 *)(param_1 + 0x20);
        *(undefined8 *)puVar6 = *(undefined8 *)puVar8;
        *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_1 + 0x16);
        *(undefined8 *)puVar8 = uVar11;
        *(undefined8 *)(param_1 + 0x16) = uVar12;
        uVar11 = *(undefined8 *)(param_1 + 0x18);
        uVar12 = *(undefined8 *)(param_1 + 0x1a);
        uVar18 = *(undefined8 *)(param_1 + 0x1c);
        *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x22);
        *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_1 + 0x24);
        *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_1 + 0x26);
        *(undefined8 *)(param_1 + 0x22) = uVar11;
        *(undefined8 *)(param_1 + 0x24) = uVar12;
        *(undefined8 *)(param_1 + 0x26) = uVar18;
        if (*puVar8 < *puVar10) {
          uVar11 = *(undefined8 *)puVar8;
          uVar12 = *(undefined8 *)(param_1 + 0x16);
          *(undefined8 *)puVar8 = *(undefined8 *)puVar10;
          *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_1 + 0xc);
          *(undefined8 *)puVar10 = uVar11;
          *(undefined8 *)(param_1 + 0xc) = uVar12;
          uVar12 = *(undefined8 *)(param_1 + 0xe);
          uVar18 = *(undefined8 *)(param_1 + 0x10);
          uVar11 = *(undefined8 *)(param_1 + 0x12);
          *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 0x18);
          *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x1a);
          *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 0x1c);
          *(undefined8 *)(param_1 + 0x18) = uVar12;
          *(undefined8 *)(param_1 + 0x1a) = uVar18;
          *(undefined8 *)(param_1 + 0x1c) = uVar11;
          if (param_1[10] < *param_1) {
            uVar11 = *(undefined8 *)param_1;
            uVar12 = *(undefined8 *)(param_1 + 2);
            *(undefined8 *)param_1 = *(undefined8 *)puVar10;
            *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 0xc);
            *(undefined8 *)puVar10 = uVar11;
            *(undefined8 *)(param_1 + 0xc) = uVar12;
            uVar12 = *(undefined8 *)(param_1 + 0xe);
            uVar18 = *(undefined8 *)(param_1 + 0x10);
            uVar11 = *(undefined8 *)(param_1 + 0x12);
            *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 4);
            *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 6);
            *(undefined8 *)(param_1 + 4) = uVar12;
            *(undefined8 *)(param_1 + 6) = uVar18;
            *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 8);
            goto LAB_0020568a;
          }
        }
      }
    }
    return true;
  default:
    puVar3 = param_1 + 0x14;
    uVar5 = *puVar3;
    puVar6 = param_1 + 10;
    uVar2 = *puVar6;
    if (uVar2 < *param_1) {
      if (uVar5 < uVar2) {
        uVar11 = *(undefined8 *)param_1;
        uVar12 = *(undefined8 *)(param_1 + 2);
        *(undefined8 *)param_1 = *(undefined8 *)puVar3;
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 0x16);
        *(undefined8 *)puVar3 = uVar11;
        *(undefined8 *)(param_1 + 0x16) = uVar12;
        uVar12 = *(undefined8 *)(param_1 + 0x18);
        uVar18 = *(undefined8 *)(param_1 + 0x1a);
        uVar11 = *(undefined8 *)(param_1 + 0x1c);
        *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 4);
        *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_1 + 6);
        *(undefined8 *)(param_1 + 4) = uVar12;
        *(undefined8 *)(param_1 + 6) = uVar18;
        *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_1 + 8);
        *(undefined8 *)(param_1 + 8) = uVar11;
      }
      else {
        uVar12 = *(undefined8 *)puVar6;
        uVar18 = *(undefined8 *)(param_1 + 0xc);
        *(undefined8 *)puVar6 = *(undefined8 *)param_1;
        *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 2);
        uVar11 = *(undefined8 *)(param_1 + 0x12);
        *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 8);
        *(undefined8 *)param_1 = uVar12;
        *(undefined8 *)(param_1 + 2) = uVar18;
        uVar12 = *(undefined8 *)(param_1 + 0xe);
        uVar18 = *(undefined8 *)(param_1 + 0x10);
        *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 4);
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 6);
        *(undefined8 *)(param_1 + 4) = uVar12;
        *(undefined8 *)(param_1 + 6) = uVar18;
        *(undefined8 *)(param_1 + 8) = uVar11;
        if (uVar5 < param_1[10]) {
          uVar11 = *(undefined8 *)puVar6;
          uVar12 = *(undefined8 *)(param_1 + 0xc);
          *(undefined8 *)puVar6 = *(undefined8 *)puVar3;
          *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_1 + 0x16);
          *(undefined8 *)puVar3 = uVar11;
          *(undefined8 *)(param_1 + 0x16) = uVar12;
          uVar12 = *(undefined8 *)(param_1 + 0x18);
          uVar18 = *(undefined8 *)(param_1 + 0x1a);
          uVar11 = *(undefined8 *)(param_1 + 0x1c);
          *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0xe);
          *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_1 + 0x10);
          *(undefined8 *)(param_1 + 0xe) = uVar12;
          *(undefined8 *)(param_1 + 0x10) = uVar18;
          *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_1 + 0x12);
          *(undefined8 *)(param_1 + 0x12) = uVar11;
        }
      }
    }
    else if (uVar5 < uVar2) {
      uVar18 = *(undefined8 *)(param_1 + 0xe);
      uVar14 = *(undefined8 *)(param_1 + 0x10);
      uVar11 = *(undefined8 *)puVar3;
      uVar12 = *(undefined8 *)(param_1 + 0x16);
      *(undefined8 *)puVar3 = *(undefined8 *)puVar6;
      *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_1 + 0xc);
      *(undefined8 *)puVar6 = uVar11;
      *(undefined8 *)(param_1 + 0xc) = uVar12;
      uVar11 = *(undefined8 *)(param_1 + 0x12);
      *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 0x18);
      *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 0x1a);
      *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 0x1c);
      *(undefined8 *)(param_1 + 0x1c) = uVar11;
      *(undefined8 *)(param_1 + 0x18) = uVar18;
      *(undefined8 *)(param_1 + 0x1a) = uVar14;
      if (*puVar6 < *param_1) {
        uVar11 = *(undefined8 *)param_1;
        uVar12 = *(undefined8 *)(param_1 + 2);
        *(undefined8 *)param_1 = *(undefined8 *)puVar6;
        *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_1 + 0xc);
        *(undefined8 *)puVar6 = uVar11;
        *(undefined8 *)(param_1 + 0xc) = uVar12;
        uVar12 = *(undefined8 *)(param_1 + 0xe);
        uVar18 = *(undefined8 *)(param_1 + 0x10);
        uVar11 = *(undefined8 *)(param_1 + 0x12);
        *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_1 + 4);
        *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_1 + 6);
        *(undefined8 *)(param_1 + 4) = uVar12;
        *(undefined8 *)(param_1 + 6) = uVar18;
        *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_1 + 8);
        *(undefined8 *)(param_1 + 8) = uVar11;
      }
    }
    if (param_1 + 0x1e != param_2) {
      iVar7 = 0;
      iVar9 = 0;
      puVar6 = param_1 + 0x1e;
      do {
        puVar8 = puVar6;
        uVar2 = *puVar8;
        if (uVar2 < *puVar3) {
          uVar11 = *(undefined8 *)(puVar8 + 1);
          uVar12 = *(undefined8 *)(puVar8 + 3);
          uVar18 = *(undefined8 *)(puVar8 + 5);
          uVar14 = *(undefined8 *)(puVar8 + 7);
          uVar5 = puVar8[9];
          iVar1 = iVar7;
          do {
            iVar4 = iVar1;
            *(undefined8 *)((int)param_1 + iVar4 + 0x88) =
                 *(undefined8 *)((int)param_1 + iVar4 + 0x60);
            *(undefined8 *)((int)param_1 + iVar4 + 0x90) =
                 *(undefined8 *)((int)param_1 + iVar4 + 0x68);
            *(undefined8 *)((int)param_1 + iVar4 + 0x78) =
                 *(undefined8 *)((int)param_1 + iVar4 + 0x50);
            *(undefined8 *)((int)param_1 + iVar4 + 0x80) =
                 *(undefined8 *)((int)param_1 + iVar4 + 0x58);
            *(undefined8 *)((int)param_1 + iVar4 + 0x98) =
                 *(undefined8 *)((int)param_1 + iVar4 + 0x70);
            puVar3 = param_1;
            if (iVar4 == -0x50) goto LAB_002058b0;
            iVar1 = iVar4 + -0x28;
          } while (uVar2 < *(uint *)((int)param_1 + iVar4 + 0x28));
          puVar3 = (uint *)((int)param_1 + iVar4 + 0x50);
LAB_002058b0:
          iVar9 = iVar9 + 1;
          *puVar3 = uVar2;
          *(undefined8 *)(puVar3 + 1) = uVar11;
          *(undefined8 *)(puVar3 + 3) = uVar12;
          *(undefined8 *)(puVar3 + 5) = uVar18;
          *(undefined8 *)(puVar3 + 7) = uVar14;
          puVar3[9] = uVar5;
          if (iVar9 == 8) {
            return (int)puVar8 - (int)param_2 == -0x28;
          }
        }
        iVar7 = iVar7 + 0x28;
        puVar6 = puVar8 + 10;
        puVar3 = puVar8;
      } while (puVar8 + 10 != param_2);
    }
    return true;
  }
  uVar18 = *(undefined8 *)(param_2 + -8);
  uVar11 = *(undefined8 *)param_1;
  uVar12 = *(undefined8 *)(param_1 + 2);
  uVar13 = *(undefined8 *)(param_2 + -6);
  uVar15 = *(undefined8 *)(param_2 + -4);
  uVar16 = *(undefined8 *)(param_1 + 4);
  uVar17 = *(undefined8 *)(param_1 + 6);
  *(undefined8 *)param_1 = *(undefined8 *)(param_2 + -10);
  *(undefined8 *)(param_1 + 2) = uVar18;
  uVar18 = *(undefined8 *)(param_2 + -2);
  uVar14 = *(undefined8 *)(param_1 + 8);
  *(undefined8 *)(param_1 + 4) = uVar13;
  *(undefined8 *)(param_1 + 6) = uVar15;
  *(undefined8 *)(param_1 + 8) = uVar18;
  *(undefined8 *)(param_2 + -6) = uVar16;
  *(undefined8 *)(param_2 + -4) = uVar17;
  *(undefined8 *)(param_2 + -10) = uVar11;
  *(undefined8 *)(param_2 + -8) = uVar12;
LAB_002053da:
  *(undefined8 *)(param_2 + -2) = uVar14;
  return true;
}


// ==== 00205974  FUN_00205974  size=292

void FUN_00205974(int *param_1)

{
  int iVar1;
  int iVar2;
  void *__src;
  size_t __n;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar1 = param_1[1] - *param_1 >> 3;
  uVar3 = iVar1 * -0xf0f0f0f + 1;
  if (0x1e1e1e1 < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar2 = param_1[2] - *param_1 >> 3;
  if (uVar3 <= (uint)(iVar2 * -0x1e1e1e1e)) {
    uVar3 = iVar2 * -0x1e1e1e1e;
  }
  if (0xf0f0ef < (uint)(iVar2 * -0xf0f0f0f)) {
    uVar3 = 0x1e1e1e1;
  }
  if (uVar3 == 0) {
    iVar2 = 0;
  }
  else {
    if (0x1e1e1e1 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar3 * 0x88);
  }
  uVar5 = 0;
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  iVar4 = iVar2 + iVar1 * 8;
  *(undefined4 *)(iVar2 + iVar1 * 8) = 0xffffffff;
  *(undefined4 *)(iVar4 + 4) = 0;
  *(undefined4 *)(iVar4 + 0x78) = 0;
  *(undefined4 *)(iVar4 + 0x7c) = uVar6;
  *(undefined4 *)(iVar4 + 0x80) = uVar7;
  *(undefined4 *)(iVar4 + 0x84) = uVar8;
  *(undefined4 *)(iVar4 + 0x68) = 0;
  *(undefined4 *)(iVar4 + 0x6c) = uVar6;
  *(undefined4 *)(iVar4 + 0x70) = uVar7;
  *(undefined4 *)(iVar4 + 0x74) = uVar8;
  *(undefined4 *)(iVar4 + 0x58) = 0;
  *(undefined4 *)(iVar4 + 0x5c) = uVar6;
  *(undefined4 *)(iVar4 + 0x60) = uVar7;
  *(undefined4 *)(iVar4 + 100) = uVar8;
  *(undefined4 *)(iVar4 + 0x48) = 0;
  *(undefined4 *)(iVar4 + 0x4c) = uVar6;
  *(undefined4 *)(iVar4 + 0x50) = uVar7;
  *(undefined4 *)(iVar4 + 0x54) = uVar8;
  *(undefined4 *)(iVar4 + 0x38) = 0;
  *(undefined4 *)(iVar4 + 0x3c) = uVar6;
  *(undefined4 *)(iVar4 + 0x40) = uVar7;
  *(undefined4 *)(iVar4 + 0x44) = uVar8;
  *(undefined4 *)(iVar4 + 0x28) = 0;
  *(undefined4 *)(iVar4 + 0x2c) = uVar6;
  *(undefined4 *)(iVar4 + 0x30) = uVar7;
  *(undefined4 *)(iVar4 + 0x34) = uVar8;
  *(undefined4 *)(iVar4 + 0x18) = 0;
  *(undefined4 *)(iVar4 + 0x1c) = uVar6;
  *(undefined4 *)(iVar4 + 0x20) = uVar7;
  *(undefined4 *)(iVar4 + 0x24) = uVar8;
  *(undefined4 *)(iVar4 + 8) = 0;
  *(undefined4 *)(iVar4 + 0xc) = uVar6;
  *(undefined4 *)(iVar4 + 0x10) = uVar7;
  *(undefined4 *)(iVar4 + 0x14) = uVar8;
  FUN_003dd968();
  __src = (void *)*param_1;
  iVar1 = param_1[1];
  *(undefined4 *)(iVar4 + 0x48) = 0x3f800000;
  __n = iVar1 - (int)__src;
  *(undefined4 *)(iVar4 + 0x4c) = uVar5;
  *(undefined4 *)(iVar4 + 0x50) = uVar6;
  *(undefined4 *)(iVar4 + 0x54) = uVar7;
  *(undefined4 *)(iVar4 + 0x58) = uVar8;
  *(undefined4 *)(iVar4 + 0x5c) = 0;
  *(undefined4 *)(iVar4 + 0x60) = 0;
  *(undefined1 *)(iVar4 + 0x84) = 0;
  if (0 < (int)__n) {
    memcpy((void *)(iVar4 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (int)(iVar4 - __n);
  param_1[1] = iVar4 + 0x88;
  param_1[2] = iVar2 + uVar3 * 0x88;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 00205aac  FUN_00205aac  size=282

void FUN_00205aac(undefined4 param_1,float param_2,float *param_3,uint *param_4,uint *param_5,
                 undefined4 *param_6)

{
  uint uVar1;
  uint extraout_r0;
  uint extraout_r0_00;
  undefined4 extraout_r0_01;
  float fVar2;
  float extraout_s1;
  float extraout_s1_00;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar4 = *param_3;
  fVar2 = -2.0;
  fVar5 = param_3[1];
  fVar3 = param_3[2];
  fVar6 = (fVar5 * fVar3 - fVar4 * param_3[3]) * -2.0;
  if ((int)((uint)(fVar6 < -0.9999999) << 0x1f) < 0) {
    if (param_4 != (uint *)0x0) {
      *param_4 = 0;
    }
    if (param_5 != (uint *)0x0) {
      uVar1 = 0xbfc90000;
LAB_00205b32:
      *param_5 = uVar1 | 0xfdb;
    }
  }
  else {
    if (fVar6 <= 0.9999999) {
      if (param_4 != (uint *)0x0) {
        fVar2 = atan2f((fVar4 * fVar3 + fVar5 * param_3[3]) * -2.0,param_2);
        *param_4 = extraout_r0 ^ 0x80000000;
        param_2 = extraout_s1;
      }
      if (param_5 != (uint *)0x0) {
        asinf(fVar2);
        *param_5 = extraout_r0_00;
        param_2 = extraout_s1_00;
      }
      if (param_6 == (undefined4 *)0x0) {
        return;
      }
      fVar2 = fVar4 * fVar5 + fVar3 * param_3[3];
      goto LAB_00205ba8;
    }
    if (param_4 != (uint *)0x0) {
      *param_4 = 0;
    }
    if (param_5 != (uint *)0x0) {
      uVar1 = 0x3fc90000;
      goto LAB_00205b32;
    }
  }
  if (param_6 == (undefined4 *)0x0) {
    return;
  }
  fVar2 = fVar3 * param_3[3] - fVar4 * fVar5;
LAB_00205ba8:
  atan2f(fVar2 + fVar2,param_2);
  *param_6 = extraout_r0_01;
  return;
}


// ==== 00205d98  FUN_00205d98  size=124

undefined4 * FUN_00205d98(undefined4 *param_1,int *param_2)

{
  void *__dest;
  int iVar1;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar1 = param_2[1] - *param_2 >> 2;
    if (0x9249249 < (uint)(iVar1 * -0x49249249)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    __dest = (void *)__wrap__Znwj();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((int)__dest + iVar1 * 4);
    __n = param_2[1] - *param_2;
    if (0 < (int)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((int)__dest + (__n / 0x1c) * 0x1c);
    }
    param_1[1] = __dest;
  }
  return param_1;
}


// ==== 00205e28  FUN_00205e28  size=108

void FUN_00205e28(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_00205e28_1_00580114;
  if (param_1[0x69] != 0) {
    param_1[0x6a] = param_1[0x69];
    __wrap__ZdlPv();
  }
  param_1[0x36] = &PTR_LAB_001a2ab0_1_0057defc;
  if (param_1[0x62] != 0) {
    param_1[99] = param_1[0x62];
    __wrap__ZdlPv();
  }
  if (param_1[0x5f] != 0) {
    param_1[0x60] = param_1[0x5f];
    __wrap__ZdlPv();
  }
  if (param_1[0x5c] != 0) {
    param_1[0x5d] = param_1[0x5c];
    __wrap__ZdlPv();
  }
  FUN_002071e4(param_1 + 6);
  FUN_0020889c(param_1);
  return;
}


// ==== 00206534  FUN_00206534  size=142

void FUN_00206534(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  bool bVar2;
  bool bVar3;
  undefined8 uVar4;
  
  bVar3 = *(char *)(param_1 + 0x153) != '\0';
  bVar2 = *(char *)(param_1 + 0x29c) == '\0' && bVar3;
  uVar4 = FUN_00369204(param_1 + 0x278,bVar3,param_3,param_4,
                       *(char *)(param_1 + 0x15) == '\0' && bVar2);
  fVar1 = (float)FUN_00369204(param_1 + 0x288,(int)((ulonglong)uVar4 >> 0x20),param_3,param_4,bVar2)
  ;
  FUN_0020811c(param_1 + 0x18,(float)uVar4 * *(float *)(param_1 + 0x298));
  FUN_001d35c6(*(undefined4 *)(param_1 + 4),fVar1 * *(float *)(param_1 + 0x298));
  FUN_00369390(param_1 + 0x278);
  return;
}


// ==== 002065c2  FUN_002065c2  size=236

void FUN_002065c2(float *param_1,int param_2,int param_3,float *param_4,undefined4 param_5,
                 float *param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar3 = *param_6;
  fVar2 = param_6[1];
  fVar1 = param_6[2];
  if (param_3 == 0) {
    fVar4 = *(float *)(param_2 + 0x154);
    fVar6 = *(float *)(param_2 + 0x158);
    fVar8 = *(float *)(param_2 + 0x15c);
    fVar10 = *(float *)(param_2 + 0x160);
  }
  else {
    fVar4 = *param_4;
    fVar6 = param_4[1];
    fVar8 = param_4[2];
    fVar10 = param_4[3];
  }
  param_1[0xc] = 0.0;
  param_1[0xd] = 0.0;
  param_1[0xe] = 0.0;
  param_1[3] = fVar3;
  param_1[7] = fVar2;
  param_1[0xf] = 1.0;
  fVar9 = fVar10 * fVar10 - fVar4 * fVar4;
  param_1[0xb] = fVar1;
  fVar7 = fVar6 * fVar6;
  fVar11 = fVar4 * fVar8 - fVar6 * fVar10;
  fVar1 = fVar6 * fVar8 + fVar4 * fVar10;
  fVar2 = fVar6 * fVar8 - fVar4 * fVar10;
  fVar3 = fVar4 * fVar6 + fVar8 * fVar10;
  fVar5 = fVar4 * fVar8 + fVar6 * fVar10;
  fVar6 = fVar4 * fVar6 - fVar8 * fVar10;
  fVar8 = fVar8 * fVar8;
  param_1[9] = fVar1 + fVar1;
  param_1[8] = fVar11 + fVar11;
  param_1[1] = fVar6 + fVar6;
  param_1[6] = fVar2 + fVar2;
  param_1[4] = fVar3 + fVar3;
  param_1[2] = fVar5 + fVar5;
  param_1[5] = (fVar7 + fVar9) - fVar8;
  *param_1 = ((fVar4 * fVar4 + fVar10 * fVar10) - fVar7) - fVar8;
  param_1[10] = fVar8 + (fVar9 - fVar7);
  return;
}


// ==== 002066ae  FUN_002066ae  size=394

void FUN_002066ae(undefined4 param_1,int *param_2,int *param_3,undefined4 param_4)

{
  int iVar1;
  float *pfVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float local_e8;
  float local_e4;
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined1 auStack_64 [64];
  
  FUN_001b4790(auStack_64,param_4);
  param_2[1] = *param_2;
  iVar1 = *param_3;
  iVar4 = param_3[1];
  if (iVar4 - iVar1 != 0) {
    FUN_001b6434(param_2,(iVar4 - iVar1 >> 2) * -0x49249249);
    iVar1 = *param_3;
    iVar4 = param_3[1];
  }
  if (iVar4 != iVar1) {
    iVar4 = 0;
    iVar5 = 0;
    uVar6 = 0;
    do {
      pfVar2 = (float *)(iVar1 + iVar4);
      local_dc = pfVar2[4];
      local_cc = pfVar2[5];
      fVar7 = *pfVar2;
      fVar10 = pfVar2[3];
      fVar8 = pfVar2[1];
      local_e8 = pfVar2[2];
      local_bc = pfVar2[6];
      local_b8 = 0;
      uStack_b4 = 0;
      local_b0 = 0;
      fVar11 = fVar10 * fVar10 - fVar7 * fVar7;
      local_c4 = fVar10 * fVar7 + fVar8 * local_e8;
      fVar9 = fVar8 * fVar8;
      local_d0 = fVar8 * local_e8 - fVar10 * fVar7;
      local_e0 = fVar10 * fVar8 + fVar7 * local_e8;
      local_ac = 0x3f800000;
      local_e4 = fVar7 * fVar8 - fVar10 * local_e8;
      local_d8 = fVar7 * fVar8 + fVar10 * local_e8;
      local_c8 = fVar7 * local_e8 - fVar10 * fVar8;
      local_e8 = local_e8 * local_e8;
      local_c4 = local_c4 + local_c4;
      local_d0 = local_d0 + local_d0;
      local_c8 = local_c8 + local_c8;
      local_d8 = local_d8 + local_d8;
      local_e0 = local_e0 + local_e0;
      local_e4 = local_e4 + local_e4;
      local_c0 = (fVar11 - fVar9) + local_e8;
      local_d4 = (fVar11 + fVar9) - local_e8;
      local_e8 = ((fVar10 * fVar10 + fVar7 * fVar7) - fVar9) - local_e8;
      FUN_001a6c6c(&local_a8,auStack_64,&local_e8);
      iVar4 = iVar4 + 0x1c;
      uVar6 = uVar6 + 1;
      puVar3 = (undefined8 *)(*param_2 + iVar5);
      iVar5 = iVar5 + 0x40;
      puVar3[2] = local_98;
      puVar3[3] = uStack_90;
      *puVar3 = local_a8;
      puVar3[1] = uStack_a0;
      puVar3[4] = local_88;
      puVar3[5] = uStack_80;
      puVar3[6] = local_78;
      puVar3[7] = uStack_70;
      iVar1 = *param_3;
    } while (uVar6 < (uint)((param_3[1] - iVar1 >> 2) * -0x49249249));
  }
  return;
}


// ==== 00206850  FUN_00206850  size=26

void FUN_00206850(int param_1)

{
  FUN_002077d4(param_1 + 0x18);
  return;
}


// ==== 0020686a  FUN_0020686a  size=492

void FUN_0020686a(int param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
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
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  *param_2 = *(undefined4 *)(param_1 + 0xf0);
  *param_3 = *(undefined4 *)(param_1 + 0xf4);
  *param_4 = *(undefined4 *)(param_1 + 0xf8);
  fVar4 = *(float *)(param_1 + 0xe0);
  fVar10 = *(float *)(param_1 + 0xec);
  fVar5 = *(float *)(param_1 + 0xe4);
  fVar6 = *(float *)(param_1 + 0xe8);
  fVar12 = fVar5 * fVar5;
  fVar14 = fVar10 * fVar10 - fVar4 * fVar4;
  fVar11 = fVar6 * fVar6;
  fVar8 = (fVar14 + fVar12) - fVar11;
  fVar13 = ((fVar10 * fVar10 + fVar4 * fVar4) - fVar12) - fVar11;
  fVar11 = (fVar14 - fVar12) + fVar11;
  fVar14 = fVar4 * fVar6 - fVar10 * fVar5;
  fVar9 = fVar10 * fVar5 + fVar4 * fVar6;
  fVar12 = fVar10 * fVar4 + fVar5 * fVar6;
  fVar15 = fVar5 * fVar6 - fVar10 * fVar4;
  fVar7 = fVar4 * fVar5 + fVar10 * fVar6;
  fVar5 = fVar4 * fVar5 - fVar10 * fVar6;
  fVar4 = fVar11 + fVar13 + fVar8;
  fVar12 = fVar12 + fVar12;
  fVar14 = fVar14 + fVar14;
  fVar15 = fVar15 + fVar15;
  fVar7 = fVar7 + fVar7;
  fVar9 = fVar9 + fVar9;
  fVar5 = fVar5 + fVar5;
  if (fVar4 <= 0.0) {
    bVar1 = fVar13 < fVar8;
    bVar2 = fVar13 == fVar8;
    bVar3 = NAN(fVar13) || NAN(fVar8);
    if (!bVar2 && !bVar1) {
      bVar1 = fVar13 < fVar11;
      bVar2 = fVar13 == fVar11;
      bVar3 = NAN(fVar13) || NAN(fVar11);
    }
    if (bVar2 || bVar1 != bVar3) {
      if (fVar8 <= fVar11) {
        local_10 = SQRT(((fVar11 + 1.0) - fVar13) - fVar8);
        local_10 = local_10 + local_10;
        local_14 = (fVar15 + fVar12) / local_10;
        local_18 = (fVar9 + fVar14) / local_10;
        local_c = (fVar7 - fVar5) / local_10;
        local_10 = local_10 * 0.25;
      }
      else {
        local_14 = SQRT(((fVar8 + 1.0) - fVar13) - fVar11);
        local_14 = local_14 + local_14;
        local_18 = (fVar5 + fVar7) / local_14;
        local_c = (fVar9 - fVar14) / local_14;
        local_10 = (fVar15 + fVar12) / local_14;
        local_14 = local_14 * 0.25;
      }
    }
    else {
      local_18 = SQRT(((fVar13 + 1.0) - fVar8) - fVar11);
      local_18 = local_18 + local_18;
      local_c = (fVar12 - fVar15) / local_18;
      local_14 = (fVar5 + fVar7) / local_18;
      local_10 = (fVar14 + fVar9) / local_18;
      local_18 = local_18 * 0.25;
    }
  }
  else {
    local_c = SQRT(fVar4 + 1.0);
    local_c = local_c + local_c;
    local_18 = (fVar12 - fVar15) / local_c;
    local_14 = (fVar9 - fVar14) / local_c;
    local_10 = (fVar7 - fVar5) / local_c;
    local_c = local_c * 0.25;
  }
  FUN_00205aac(&local_18,param_5,param_6,param_7);
  return;
}


// ==== 00206c78  FUN_00206c78  size=6

void FUN_00206c78(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0x298) = param_2;
  return;
}


// ==== 00206cce  FUN_00206cce  size=46

undefined4 * FUN_00206cce(undefined4 *param_1)

{
  byte *pbVar1;
  
  pbVar1 = (byte *)*param_1;
  *param_1 = 0;
  if (pbVar1 != (byte *)0x0) {
    if (*(int *)(pbVar1 + 0x40) != 0) {
      *(int *)(pbVar1 + 0x44) = *(int *)(pbVar1 + 0x40);
      __wrap__ZdlPv();
    }
    if ((*pbVar1 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar1 + 8));
    }
    __wrap__ZdlPv(pbVar1);
  }
  return param_1;
}


// ==== 00206d00  FUN_00206d00  size=926

int * FUN_00206d00(int *param_1,int param_2,undefined8 *param_3,undefined4 param_4)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined4 uVar16;
  int iVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(0x689050);
    bVar1 = (bool)hasExclusiveAccess(0x689050);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  iVar4 = DAT_00689050 + 1;
  *param_1 = DAT_00689050;
  DAT_00689050 = iVar4;
  *(char *)(param_1 + 1) = (char)param_2;
  puVar2 = (undefined4 *)__wrap__Znwj(0x648);
  uVar12 = 4;
  uVar15 = 0x140300000000;
  puVar2[0x10] = 0;
  puVar2[0x11] = 0;
  puVar2[4] = 0;
  *(undefined8 *)(puVar2 + 6) = 4;
  *(undefined8 *)(puVar2 + 8) = 0x140300000000;
  *puVar2 = 0;
  puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)puVar2 + 0x49) = 0;
  *(undefined4 *)((int)puVar2 + 0x45) = 0;
  puVar2[5] = 0;
  puVar2[10] = 0x7f7fffff;
  puVar2[0xb] = 0x7f7fffff;
  puVar2[0xc] = 0x7f7fffff;
  puVar2[0xd] = 0xff7fffff;
  puVar2[0xe] = 0xff7fffff;
  puVar2[0xf] = 0xff7fffff;
  FUN_001d35d0(puVar2 + 0x14);
  param_1[2] = (int)puVar2;
  puVar2[0x191] = 0;
  puVar2 = (undefined4 *)__wrap__Znwj(0x648);
  puVar2[0x11] = 0;
  puVar2[4] = 0;
  puVar2[10] = 0x7f7fffff;
  puVar2[0xb] = 0x7f7fffff;
  puVar2[0xc] = 0x7f7fffff;
  puVar2[0xd] = 0xff7fffff;
  puVar2[0xe] = 0xff7fffff;
  puVar2[0xf] = 0xff7fffff;
  puVar2[0x10] = 0;
  *(undefined8 *)(puVar2 + 6) = uVar12;
  *(undefined8 *)(puVar2 + 8) = uVar15;
  *puVar2 = 0;
  puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)puVar2 + 0x49) = 0;
  *(undefined4 *)((int)puVar2 + 0x45) = 0;
  puVar2[5] = 0;
  FUN_001d35d0(puVar2 + 0x14);
  param_1[3] = (int)puVar2;
  puVar2[0x191] = 0;
  puVar2 = (undefined4 *)__wrap__Znwj(0x648);
  puVar2[0x11] = 0;
  puVar2[4] = 0;
  puVar2[10] = 0x7f7fffff;
  puVar2[0xb] = 0x7f7fffff;
  puVar2[0xc] = 0x7f7fffff;
  puVar2[0xd] = 0xff7fffff;
  puVar2[0xe] = 0xff7fffff;
  puVar2[0xf] = 0xff7fffff;
  puVar2[0x10] = 0;
  *(undefined8 *)(puVar2 + 6) = uVar12;
  *(undefined8 *)(puVar2 + 8) = uVar15;
  *puVar2 = 0;
  puVar2[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  puVar2[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  puVar2[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)((int)puVar2 + 0x49) = 0;
  *(undefined4 *)((int)puVar2 + 0x45) = 0;
  puVar2[5] = 0;
  FUN_001d35d0(puVar2 + 0x14);
  param_1[4] = (int)puVar2;
  puVar2[0x191] = 0;
  puVar2 = (undefined4 *)__wrap__Znwj(0x4c);
  uVar6 = 0;
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar16 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2[0xb] = 0x3f800000;
  puVar2[6] = 0x3f800000;
  puVar2[0x10] = 0x3f800000;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  *puVar2 = 0;
  puVar2[1] = 0x3f800000;
  param_1[5] = (int)puVar2;
  puVar2[0xc] = 0;
  puVar2[0xd] = uVar13;
  puVar2[0xe] = uVar14;
  puVar2[0xf] = uVar16;
  puVar2[7] = 0;
  puVar2[8] = uVar13;
  puVar2[9] = uVar14;
  puVar2[10] = uVar16;
  puVar2[2] = 0;
  puVar2[3] = uVar13;
  puVar2[4] = uVar14;
  puVar2[5] = uVar16;
  puVar2 = (undefined4 *)__wrap__Znwj(0x4c);
  puVar2[0xb] = 0x3f800000;
  puVar2[6] = 0x3f800000;
  puVar2[0x10] = 0x3f800000;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  *puVar2 = 0;
  puVar2[1] = 0x3f800000;
  param_1[6] = (int)puVar2;
  puVar2[0xc] = uVar6;
  puVar2[0xd] = uVar13;
  puVar2[0xe] = uVar14;
  puVar2[0xf] = uVar16;
  puVar2[7] = uVar6;
  puVar2[8] = uVar13;
  puVar2[9] = uVar14;
  puVar2[10] = uVar16;
  puVar2[2] = uVar6;
  puVar2[3] = uVar13;
  puVar2[4] = uVar14;
  puVar2[5] = uVar16;
  puVar2 = (undefined4 *)__wrap__Znwj(0x4c);
  iVar4 = 0;
  iVar8 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar9 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar17 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  puVar2[0xb] = 0x3f800000;
  puVar2[0xc] = 0;
  puVar2[0xd] = iVar8;
  puVar2[0xe] = iVar9;
  puVar2[0xf] = iVar17;
  puVar2[6] = 0x3f800000;
  puVar2[0x10] = 0x3f800000;
  puVar2[0x11] = 0;
  puVar2[0x12] = 0;
  *puVar2 = 0;
  puVar2[1] = 0x3f800000;
  param_1[7] = (int)puVar2;
  param_1[8] = 0x3f800000;
  param_1[0x17] = 0x3f800000;
  puVar2[2] = 0;
  puVar2[3] = iVar8;
  puVar2[4] = iVar9;
  puVar2[5] = iVar17;
  piVar3 = param_1 + 0x19;
  *piVar3 = 0;
  param_1[0x1a] = iVar8;
  param_1[0x1b] = iVar9;
  param_1[0x1c] = iVar17;
  param_1[0x13] = 0;
  param_1[0x14] = iVar8;
  param_1[0x15] = iVar9;
  param_1[0x16] = iVar17;
  param_1[0xe] = 0;
  param_1[0xf] = iVar8;
  param_1[0x10] = iVar9;
  param_1[0x11] = iVar17;
  param_1[9] = 0;
  param_1[10] = iVar8;
  param_1[0xb] = iVar9;
  param_1[0xc] = iVar17;
  param_1[0x12] = 0x3f800000;
  param_1[0xd] = 0x3f800000;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  puVar2[7] = 0;
  puVar2[8] = iVar8;
  puVar2[9] = iVar9;
  puVar2[10] = iVar17;
  FUN_003c69fa(param_1 + 0x1f);
  param_1[0x2e] = 0x3f800000;
  *(undefined1 *)(param_1 + 0x2f) = 0;
  puVar11 = param_3 + 2;
  param_1[0x2a] = iVar4;
  param_1[0x2b] = iVar8;
  param_1[0x2c] = iVar9;
  param_1[0x2d] = iVar17;
  puVar10 = param_3 + 4;
  param_1[0x26] = iVar4;
  param_1[0x27] = iVar8;
  param_1[0x28] = iVar9;
  param_1[0x29] = iVar17;
  param_1[0x22] = iVar4;
  param_1[0x23] = iVar8;
  param_1[0x24] = iVar9;
  param_1[0x25] = iVar17;
  iVar4 = param_1[2];
  uVar18 = param_3[3];
  uVar6 = *(undefined4 *)puVar10;
  uVar13 = *(undefined4 *)((int)param_3 + 0x24);
  uVar14 = *(undefined4 *)(param_3 + 5);
  uVar16 = *(undefined4 *)((int)param_3 + 0x2c);
  uVar12 = *param_3;
  uVar15 = param_3[1];
  *(undefined8 *)(iVar4 + 0x1c) = *puVar11;
  *(undefined8 *)(iVar4 + 0x24) = uVar18;
  *(undefined4 *)(iVar4 + 0x2c) = uVar6;
  *(undefined4 *)(iVar4 + 0x30) = uVar13;
  *(undefined4 *)(iVar4 + 0x34) = uVar14;
  *(undefined4 *)(iVar4 + 0x38) = uVar16;
  uVar6 = *(undefined4 *)(param_3 + 6);
  *(undefined8 *)(iVar4 + 0xc) = uVar12;
  *(undefined8 *)(iVar4 + 0x14) = uVar15;
  *(undefined4 *)(iVar4 + 0x3c) = uVar6;
  if ((undefined8 *)(iVar4 + 0xc) != param_3) {
    FUN_001b5064(iVar4 + 0x40,*(undefined4 *)((int)param_3 + 0x34),*(undefined4 *)(param_3 + 7));
  }
  iVar4 = param_1[3];
  uVar6 = *(undefined4 *)param_3;
  uVar13 = *(undefined4 *)((int)param_3 + 4);
  uVar14 = *(undefined4 *)(param_3 + 1);
  uVar16 = *(undefined4 *)((int)param_3 + 0xc);
  uVar12 = *puVar10;
  uVar15 = param_3[5];
  uVar18 = *puVar11;
  uVar19 = param_3[3];
  *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)(param_3 + 6);
  *(undefined8 *)(iVar4 + 0x2c) = uVar12;
  *(undefined8 *)(iVar4 + 0x34) = uVar15;
  *(undefined8 *)(iVar4 + 0x1c) = uVar18;
  *(undefined8 *)(iVar4 + 0x24) = uVar19;
  *(undefined4 *)(iVar4 + 0xc) = uVar6;
  *(undefined4 *)(iVar4 + 0x10) = uVar13;
  *(undefined4 *)(iVar4 + 0x14) = uVar14;
  *(undefined4 *)(iVar4 + 0x18) = uVar16;
  if ((undefined8 *)(iVar4 + 0xc) != param_3) {
    FUN_001b5064(iVar4 + 0x40,*(undefined4 *)((int)param_3 + 0x34),*(undefined4 *)(param_3 + 7));
  }
  uVar6 = *(undefined4 *)param_3;
  uVar13 = *(undefined4 *)((int)param_3 + 4);
  uVar14 = *(undefined4 *)(param_3 + 1);
  uVar16 = *(undefined4 *)((int)param_3 + 0xc);
  iVar4 = param_1[4];
  uVar12 = *puVar10;
  uVar15 = param_3[5];
  uVar18 = *puVar11;
  uVar19 = param_3[3];
  *(undefined4 *)(iVar4 + 0x3c) = *(undefined4 *)(param_3 + 6);
  *(undefined8 *)(iVar4 + 0x2c) = uVar12;
  *(undefined8 *)(iVar4 + 0x34) = uVar15;
  *(undefined8 *)(iVar4 + 0x1c) = uVar18;
  *(undefined8 *)(iVar4 + 0x24) = uVar19;
  *(undefined4 *)(iVar4 + 0xc) = uVar6;
  *(undefined4 *)(iVar4 + 0x10) = uVar13;
  *(undefined4 *)(iVar4 + 0x14) = uVar14;
  *(undefined4 *)(iVar4 + 0x18) = uVar16;
  if ((undefined8 *)(iVar4 + 0xc) != param_3) {
    FUN_001b5064(iVar4 + 0x40,*(undefined4 *)((int)param_3 + 0x34),*(undefined4 *)(param_3 + 7));
  }
  iVar8 = param_1[0x1c];
  iVar4 = param_1[0x1d];
  uVar7 = iVar4 - iVar8 >> 6;
  if (uVar7 < 0x1a) {
    FUN_00208128(param_1 + 0x1c,0x1a - uVar7,&DAT_00687148);
    iVar8 = param_1[0x1c];
    iVar4 = param_1[0x1d];
  }
  else if (iVar4 - iVar8 != 0x680) {
    iVar4 = iVar8 + 0x680;
    param_1[0x1d] = iVar4;
  }
  FUN_004c6b64(param_1 + 0x1f,0,iVar4 - iVar8);
  iVar8 = *(int *)((int)&DAT_00689060 + param_2 * 8 + 4);
  iVar9 = *(int *)(&DAT_00689070 + param_2);
  iVar4 = *(int *)((int)&DAT_00689070 + param_2 * 8 + 4);
  param_1[0x22] = *(int *)(&DAT_00689060 + param_2);
  param_1[0x23] = iVar8;
  param_1[0x24] = iVar9;
  param_1[0x25] = iVar4;
  piVar5 = (int *)FUN_001b46b0(param_4);
  if (piVar3 != piVar5) {
    FUN_00208260(piVar3,*piVar5,piVar5[1]);
  }
  return param_1;
}


// ==== 002071e4  FUN_002071e4  size=188

int FUN_002071e4(int param_1)

{
  int iVar1;
  byte *pbVar2;
  
  FUN_004c6bc4(param_1 + 0x7c);
  if (*(int *)(param_1 + 0x70) != 0) {
    *(int *)(param_1 + 0x74) = *(int *)(param_1 + 0x70);
    __wrap__ZdlPv();
  }
  if (*(int *)(param_1 + 100) != 0) {
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 100);
    __wrap__ZdlPv();
  }
  iVar1 = *(int *)(param_1 + 0x1c);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  iVar1 = *(int *)(param_1 + 0x18);
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  iVar1 = *(int *)(param_1 + 0x14);
  *(undefined4 *)(param_1 + 0x14) = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  pbVar2 = *(byte **)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x10) = 0;
  if (pbVar2 != (byte *)0x0) {
    if (*(int *)(pbVar2 + 0x40) != 0) {
      *(int *)(pbVar2 + 0x44) = *(int *)(pbVar2 + 0x40);
      __wrap__ZdlPv();
    }
    if ((*pbVar2 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar2 + 8));
    }
    __wrap__ZdlPv(pbVar2);
  }
  pbVar2 = *(byte **)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = 0;
  if (pbVar2 != (byte *)0x0) {
    if (*(int *)(pbVar2 + 0x40) != 0) {
      *(int *)(pbVar2 + 0x44) = *(int *)(pbVar2 + 0x40);
      __wrap__ZdlPv();
    }
    if ((*pbVar2 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar2 + 8));
    }
    __wrap__ZdlPv(pbVar2);
  }
  pbVar2 = *(byte **)(param_1 + 8);
  *(undefined4 *)(param_1 + 8) = 0;
  if (pbVar2 != (byte *)0x0) {
    if (*(int *)(pbVar2 + 0x40) != 0) {
      *(int *)(pbVar2 + 0x44) = *(int *)(pbVar2 + 0x40);
      __wrap__ZdlPv();
    }
    if ((*pbVar2 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(pbVar2 + 8));
    }
    __wrap__ZdlPv(pbVar2);
  }
  return param_1;
}


// ==== 002072e8  FUN_002072e8  size=124

void FUN_002072e8(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_00688da8 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_00688da8), iVar1 != 0))
  {
    FUN_00365310(&DAT_00688c60,0,
                 "\n  precision highp float;\n\n  in vec4 Position;\n  in vec4 JointWeights;\n  in vec4 JointIndices;\n\n  invariant gl_Position;\n\n  uniform JointMatrices {\n    mat4 Joints[32];\n  } jb;\n\n  void main() {\n    vec4 localPos1 = jb.Joints[int(JointIndices.x)] * Position;\n    vec4 localPos2 = jb.Joints[int(JointIndices.y)] * Position;\n    vec4 localPos3 = jb.Joints[int(JointIndices.z)] * Position;\n    vec4 localPos4 = jb.Joints[int(JointIndices.w)] * Position;\n    vec4 localPos = localPos1 * JointWeights.x\n        + localPos2 * JointWeights.y\n        + localPos3 * JointWeights.z\n        + localPos4 * JointWeights.w;\n\n    gl_Position = TransformVertex(localPos);\n  }\n"
                 ,0,
                 "\n  precision highp float;\n\n  void main() {\n      fragColor = vec4(0.0, 0.0, 0.0, 0.0);\n  }\n"
                 ,&DAT_0058015c,1,0x136,1,0,1);
    __cxa_atexit(0x19220f,&DAT_00688c60,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_00688da8);
  }
  FUN_003654bc(param_1,&DAT_00688c60);
  return;
}


// ==== 002073a4  FUN_002073a4  size=126

void FUN_002073a4(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_00688ef4 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_00688ef4), iVar1 != 0))
  {
    FUN_00365310(&DAT_00688dac,0,
                 "\n  precision highp float;\n\n  const float OutlineWidth = 0.0015;\n  const float PinchRange = 0.08;\n\n  in vec4 Position;\n  in vec3 Normal;\n  in vec4 JointWeights;\n  in vec4 JointIndices;\n\n  out vec2 oAlphaValues;\n\n  invariant gl_Position;\n\n  uniform JointMatrices {\n    mat4 Joints[32];\n  } jb;\n  uniform vec2 OpacityRange;\n  uniform vec4 PinchParams;\n\n  vec3 transposeMultiply(mat4 m, vec3 v) {\n    return vec3(\n      m[0].x * v.x + m[0].y * v.y + m[0].z * v.z,\n      m[1].x * v.x + m[1].y * v.y + m[1].z * v.z,\n      m[2].x * v.x + m[2].y * v.y + m[2].z * v.z);\n  }\n\n  void main() {\n    vec4 position = Position;\n    position.xyz += Normal * OutlineWidth;\n\n    vec4 localPos1 = jb.Joints[int(JointIndices.x)] * position;\n    vec4 localPos2 = jb.Joints[int(JointIndices.y)] * position;\n    vec4 localPos3 = jb.Joints[int(JointIndices.z)] * position;\n    vec4 localPos4 = jb.Joints[int(JointIndices.w)] * position;\n    vec4 localPos = localPos1 * JointWeights.x\n        + localPos2 * JointWeights.y\n        + localPos3 * JointWeights.z\n        + localPos4 * JointWeights.w;\n\n    gl_Position = TransformVertex(localPos);\n    vec3 vertexWorldPos = (ModelMatrix * localPos).xyz;\n\n    // normal alpha gradient\n    float alpha = (position.x - OpacityRange.x) * (1.0 / (OpacityRange.y - OpacityRange.x));\n    oAlphaValues.x = clamp(alpha, 0.0, 1.0);\n\n    // pinch sphere\n    vec3 mask = ((vertexWorldPos.xyz - PinchParams.xyz) / PinchRange);\n    oAlphaValues.y = clamp(dot(mask, mask), 0.0, 1.0);\n  }\n"
                 ,0,
                 "\n  precision highp float;\n\n  const float OutlineIntensity = 1.0;\n\n  in vec2 oAlphaValues;\n\n  // pinch position in xyz strength in w\n  uniform vec4 PinchParams;\n  // used for the blue state\n  uniform vec4 OutlineColor;\n  uniform float AlphaFade;\n\n  void main() {\n    float pinchGlow = clamp(1.0 - oAlphaValues.y, 0.0, 1.0) * PinchParams.w;\n\n    // the global opacity shift as well as the opacity fade away from the wrist\n    float alpha = OutlineColor.a + 0.2 * PinchParams.w;\n    // the pinch opacity gradient\n    alpha += (1.0 - alpha) * pinchGlow;\n    alpha *= oAlphaValues.x;\n\n    vec4 pinchOutlineColor = OutlineColor + (1.0 - OutlineColor) * pinchGlow;\n\n    fragColor = vec4(OutlineColor.xyz, AlphaFade) * alpha;\n  }\n"
                 ,&DAT_00580164,5,0x136,1,0,1);
    __cxa_atexit(0x19220f,&DAT_00688dac,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_00688ef4);
  }
  FUN_003654bc(param_1,&DAT_00688dac);
  return;
}


// ==== 00207464  FUN_00207464  size=126

void FUN_00207464(undefined4 param_1)

{
  int iVar1;
  
  DataMemoryBarrier(0x1b);
  if (((DAT_00689040 & 1) == 0) && (iVar1 = __wrap___cxa_guard_acquire(&DAT_00689040), iVar1 != 0))
  {
    FUN_00365310(&DAT_00688ef8,0,
                 "\n  precision highp float;\n\n  const float Opacity = 0.8;\n\n  in vec4 Position;\n  in vec3 Normal;\n  in vec4 JointWeights;\n  in vec4 JointIndices;\n\n  out vec4 oNormal;\n  out vec3 oView;\n\n  invariant gl_Position;\n\n  uniform JointMatrices {\n    mat4 Joints[32];\n  } jb;\n  uniform vec2 OpacityRange;\n\n  vec3 transposeMultiply(mat4 m, vec3 v) {\n    return vec3(\n      m[0].x * v.x + m[0].y * v.y + m[0].z * v.z,\n      m[1].x * v.x + m[1].y * v.y + m[1].z * v.z,\n      m[2].x * v.x + m[2].y * v.y + m[2].z * v.z);\n  }\n\n  void main() {\n    vec4 localPos1 = jb.Joints[int(JointIndices.x)] * Position;\n    vec4 localPos2 = jb.Joints[int(JointIndices.y)] * Position;\n    vec4 localPos3 = jb.Joints[int(JointIndices.z)] * Position;\n    vec4 localPos4 = jb.Joints[int(JointIndices.w)] * Position;\n    vec4 localPos = localPos1 * JointWeights.x\n        + localPos2 * JointWeights.y\n        + localPos3 * JointWeights.z\n        + localPos4 * JointWeights.w;\n\n    gl_Position = TransformVertex(localPos);\n\n    vec4 normalV4 = vec4(Normal, 0.0);\n    vec4 localNormal1 = jb.Joints[int(JointIndices.x)] * normalV4;\n    vec4 localNormal2 = jb.Joints[int(JointIndices.y)] * normalV4;\n    vec4 localNormal3 = jb.Joints[int(JointIndices.z)] * normalV4;\n    vec4 localNormal4 = jb.Joints[int(JointIndices.w)] * normalV4;\n    vec4 localNormal = localNormal1 * JointWeights.x\n        + localNormal2 * JointWeights.y\n        + localNormal3 * JointWeights.z\n        + localNormal4 * JointWeights.w;\n\n    // this could technically be optimized by using a custom TransformVertex function that doesnt multiply by\n    // ModelMatrix and premultiplying localPos by ModelMatrix early on in the shader\n    oNormal.xyz = (ModelMatrix * normalize(localNormal)).xyz;\n\n    vec3 vertexWorldPos = (ModelMatrix * localPos).xyz;\n\n    vec3 viewPosition = transposeMultiply(sm.ViewMatrix[VIEW_ID], -vec3(sm.ViewMatrix[VIEW_ID][3]));\n    oView = viewPosition - vertexWorldPos;\n\n    // alpha\n    float alpha = (Position.x - OpacityRange.x) * (1.0 / (OpacityRange.y - OpacityRange.x));\n    oNormal...." /* TRUNCATED STRING LITERAL */
                 ,0,
                 "\n  precision highp float;\n\n  const vec3 ColorTop = vec3(0.02192, 0.0231, 0.02434);\n  const vec3 ColorBottom = vec3(0.01370, 0.01444, 0.01521);\n  const float FresnelPower = 0.32;\n\n  in vec4 oNormal;\n  in vec3 oView;\n\n  uniform float AlphaFade;\n\n  void main() {\n    // normalize vectors\n    vec3 normal = normalize(oNormal.xyz);\n    vec3 view = normalize(oView);\n\n    // compute color term\n    float viewDotNormal = dot(view, normal);\n    float fresnel = pow(1.0 - viewDotNormal, FresnelPower);\n\n    // output\n    fragColor.rgb = mix(ColorTop, ColorBottom, fresnel);\n    fragColor.a = oNormal.w * AlphaFade;\n  }\n"
                 ,&DAT_0058018c,3,0x136,1,0,1);
    __cxa_atexit(0x19220f,&DAT_00688ef8,&DAT_00594938);
    __wrap___cxa_guard_release(&DAT_00689040);
  }
  FUN_003654bc(param_1,&DAT_00688ef8);
  return;
}


// ==== 00207530  FUN_00207530  size=292

void FUN_00207530(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_160 [296];
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(*(char **)(param_1 + 8));
  iVar1 = *(int *)(param_1 + 8);
  FUN_002072e8(auStack_160);
  memcpy((void *)(iVar1 + 0x50),auStack_160,0x124);
  *(undefined8 *)(iVar1 + 0x174) = 0x30200008006;
  *(undefined8 *)(iVar1 + 0x17c) = 0x100000303;
  iVar2 = param_1 + 0x7c;
  *(int *)(iVar1 + 0x1b0) = iVar2;
  *(undefined1 *)(iVar1 + 0x19d) = 1;
  *(undefined4 *)(iVar1 + 0x184) = 1;
  *(undefined4 *)(iVar1 + 0x198) = 2;
  *(undefined4 *)(*(int *)(param_1 + 0x14) + 0x44) = *(undefined4 *)(param_1 + 8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(*(char **)(param_1 + 0xc));
  iVar1 = *(int *)(param_1 + 0xc);
  FUN_00207464(auStack_160);
  memcpy((void *)(iVar1 + 0x50),auStack_160,0x124);
  *(int *)(iVar1 + 0x1d4) = param_1 + 0x88;
  *(undefined8 *)(iVar1 + 0x174) = 0x30200008006;
  *(undefined8 *)(iVar1 + 0x17c) = 0x100000303;
  *(int *)(iVar1 + 0x1f8) = param_1 + 0xb8;
  *(int *)(iVar1 + 0x1b0) = iVar2;
  *(undefined1 *)(iVar1 + 0x19d) = 1;
  *(undefined4 *)(iVar1 + 0x184) = 1;
  *(undefined4 *)(iVar1 + 0x198) = 2;
  *(undefined4 *)(*(int *)(param_1 + 0x18) + 0x44) = *(undefined4 *)(param_1 + 0xc);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(*(char **)(param_1 + 0x10));
  iVar1 = *(int *)(param_1 + 0x10);
  FUN_002073a4(auStack_160);
  memcpy((void *)(iVar1 + 0x50),auStack_160,0x124);
  *(int *)(iVar1 + 0x21c) = param_1 + 0x98;
  *(int *)(iVar1 + 0x1f8) = param_1 + 0xa8;
  *(int *)(iVar1 + 0x1d4) = param_1 + 0x90;
  *(undefined8 *)(iVar1 + 0x174) = 0x30200008006;
  *(undefined8 *)(iVar1 + 0x17c) = 0x100000303;
  *(undefined4 *)(iVar1 + 0x198) = 2;
  *(int *)(iVar1 + 0x240) = param_1 + 0xb8;
  *(int *)(iVar1 + 0x1b0) = iVar2;
  *(undefined1 *)(iVar1 + 0x19d) = 1;
  *(undefined4 *)(iVar1 + 0x184) = 1;
  *(undefined4 *)(iVar1 + 400) = 0x900;
  *(undefined4 *)(*(int *)(param_1 + 0x1c) + 0x44) = *(undefined4 *)(param_1 + 0x10);
  return;
}


// ==== 002077d4  FUN_002077d4  size=1878

void FUN_002077d4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,float *param_4,
                 undefined4 param_5,int param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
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
  float local_e0;
  float local_dc;
  float local_d8;
  float local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_c0;
  float local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 local_a4;
  float local_a0;
  float fStack_9c;
  float local_98;
  float local_94;
  float local_90;
  float fStack_8c;
  float local_88;
  float local_84;
  float local_80;
  float fStack_7c;
  float local_78;
  float local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  if ((float)param_1[0x2e] == 0.0) {
    return;
  }
  if (param_6 == 0) {
    fVar23 = *param_4;
    fVar11 = param_4[4];
    fVar24 = param_4[3];
    fVar14 = param_4[1];
    fVar12 = param_4[5];
    fVar15 = param_4[6];
    fVar22 = param_4[2];
    local_b0 = 0;
    uStack_ac = 0;
    local_a8 = 0;
    local_a4 = 0x3f800000;
    fVar13 = ((fVar23 * -0.0 - fVar24 * fVar11) + fVar14 * fVar15) - fVar22 * fVar12;
    fVar17 = ((fVar24 * 0.0 - fVar23 * fVar11) - fVar14 * fVar12) - fVar22 * fVar15;
    fVar16 = fVar22 * fVar11 + (-(fVar12 * fVar24) - fVar23 * fVar15) + fVar14 * -0.0;
    fVar18 = fVar24 * fVar24 - fVar23 * fVar23;
    local_bc = fVar14 * fVar22 + -(fVar23 * fVar24);
    local_c8 = fVar14 * fVar22 - -(fVar23 * fVar24);
    fVar11 = ((fVar23 * fVar12 - fVar24 * fVar15) - fVar14 * fVar11) + fVar22 * -0.0;
    fVar12 = fVar14 * fVar14;
    local_d0 = fVar23 * fVar14 + -(fVar22 * fVar24);
    local_c0 = fVar23 * fVar22 - -(fVar14 * fVar24);
    local_dc = fVar23 * fVar14 - -(fVar22 * fVar24);
    local_d8 = fVar23 * fVar22 + -(fVar14 * fVar24);
    local_d0 = local_d0 + local_d0;
    local_e0 = fVar22 * fVar22;
    local_dc = local_dc + local_dc;
    local_bc = local_bc + local_bc;
    local_c0 = local_c0 + local_c0;
    local_c8 = local_c8 + local_c8;
    local_d8 = local_d8 + local_d8;
    local_b8 = local_e0 + (fVar18 - fVar12);
    local_cc = (fVar12 + fVar18) - local_e0;
    local_e0 = ((fVar23 * fVar23 + fVar24 * fVar24) - fVar12) - local_e0;
    local_b4 = fVar24 * fVar11 + ((fVar22 * fVar17 + fVar14 * fVar13) - fVar23 * fVar16);
    local_c4 = fVar23 * fVar11 + fVar24 * fVar16 + (fVar14 * fVar17 - fVar22 * fVar13);
    local_d4 = (fVar23 * fVar17 + fVar24 * fVar13 + fVar22 * fVar16) - fVar14 * fVar11;
    FUN_001a6c6c(&local_a0,param_1 + 8,&local_e0);
    iVar4 = param_1[5];
    *(ulonglong *)(iVar4 + 0x34) = CONCAT44(uStack_6c,local_70);
    *(ulonglong *)(iVar4 + 0x3c) = CONCAT44(uStack_64,uStack_68);
    *(ulonglong *)(iVar4 + 0x24) = CONCAT44(fStack_7c,local_80);
    *(ulonglong *)(iVar4 + 0x2c) = CONCAT44(local_74,local_78);
    *(ulonglong *)(iVar4 + 0x14) = CONCAT44(fStack_8c,local_90);
    *(ulonglong *)(iVar4 + 0x1c) = CONCAT44(local_84,local_88);
    *(float *)(iVar4 + 4) = local_a0;
    *(float *)(iVar4 + 8) = fStack_9c;
    *(float *)(iVar4 + 0xc) = local_98;
    *(float *)(iVar4 + 0x10) = local_94;
    FUN_00366f40(param_3,param_1[5]);
    iVar4 = param_1[6];
    *(undefined4 *)(iVar4 + 0x34) = local_70;
    *(undefined4 *)(iVar4 + 0x38) = uStack_6c;
    *(undefined4 *)(iVar4 + 0x3c) = uStack_68;
    *(undefined4 *)(iVar4 + 0x40) = uStack_64;
    *(ulonglong *)(iVar4 + 0x24) = CONCAT44(fStack_7c,local_80);
    *(ulonglong *)(iVar4 + 0x2c) = CONCAT44(local_74,local_78);
    *(ulonglong *)(iVar4 + 0x14) = CONCAT44(fStack_8c,local_90);
    *(ulonglong *)(iVar4 + 0x1c) = CONCAT44(local_84,local_88);
    *(ulonglong *)(iVar4 + 4) = CONCAT44(fStack_9c,local_a0);
    *(ulonglong *)(iVar4 + 0xc) = CONCAT44(local_94,local_98);
    FUN_00366f40(param_3,param_1[6]);
    iVar4 = param_1[7];
    *(undefined4 *)(iVar4 + 0x34) = local_70;
    *(undefined4 *)(iVar4 + 0x38) = uStack_6c;
    *(undefined4 *)(iVar4 + 0x3c) = uStack_68;
    *(undefined4 *)(iVar4 + 0x40) = uStack_64;
    *(ulonglong *)(iVar4 + 0x24) = CONCAT44(fStack_7c,local_80);
    *(ulonglong *)(iVar4 + 0x2c) = CONCAT44(local_74,local_78);
    *(ulonglong *)(iVar4 + 0x14) = CONCAT44(fStack_8c,local_90);
    *(ulonglong *)(iVar4 + 0x1c) = CONCAT44(local_84,local_88);
    *(ulonglong *)(iVar4 + 4) = CONCAT44(fStack_9c,local_a0);
    *(ulonglong *)(iVar4 + 0xc) = CONCAT44(local_94,local_98);
    FUN_00366f40(param_3,param_1[7]);
    return;
  }
  FUN_001b4790(&local_e0);
  FUN_001a6c6c(&local_a0,param_1 + 8,&local_e0);
  fVar14 = local_a0 + fStack_8c + local_78;
  if (fVar14 <= 0.0) {
    bVar8 = local_a0 < fStack_8c;
    bVar9 = local_a0 == fStack_8c;
    bVar10 = NAN(local_a0) || NAN(fStack_8c);
    if (!bVar9 && !bVar8) {
      bVar8 = local_a0 < local_78;
      bVar9 = local_a0 == local_78;
      bVar10 = NAN(local_a0) || NAN(local_78);
    }
    if (bVar9 || bVar8 != bVar10) {
      if (fStack_8c <= local_78) {
        fVar22 = SQRT(((local_78 + 1.0) - local_a0) - fStack_8c);
        fVar22 = fVar22 + fVar22;
        fVar14 = (local_90 - fStack_9c) / fVar22;
        fVar23 = (local_88 + fStack_7c) / fVar22;
        fVar24 = (local_98 + local_80) / fVar22;
        fVar22 = fVar22 * 0.25;
      }
      else {
        fVar23 = SQRT(((fStack_8c + 1.0) - local_a0) - local_78);
        fVar23 = fVar23 + fVar23;
        fVar24 = (fStack_9c + local_90) / fVar23;
        fVar22 = (local_88 + fStack_7c) / fVar23;
        fVar14 = (local_98 - local_80) / fVar23;
        fVar23 = fVar23 * 0.25;
      }
    }
    else {
      fVar24 = SQRT(((local_a0 + 1.0) - fStack_8c) - local_78);
      fVar24 = fVar24 + fVar24;
      fVar23 = (fStack_9c + local_90) / fVar24;
      fVar22 = (local_80 + local_98) / fVar24;
      fVar14 = (fStack_7c - local_88) / fVar24;
      fVar24 = fVar24 * 0.25;
    }
  }
  else {
    fVar14 = SQRT(fVar14 + 1.0);
    fVar14 = fVar14 + fVar14;
    fVar22 = (local_90 - fStack_9c) / fVar14;
    fVar23 = (local_98 - local_80) / fVar14;
    fVar24 = (fStack_7c - local_88) / fVar14;
    fVar14 = fVar14 * 0.25;
  }
  puVar7 = *(undefined4 **)(param_6 + 0xe4);
  if (puVar7 < *(undefined4 **)(param_6 + 0xe8)) {
    FUN_0057a3f4(puVar7 + 2,0xc0);
    *puVar7 = 0xffffffff;
    puVar7[1] = 0;
    FUN_003dd968(puVar7 + 0xc);
    uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar7[0x23] = 0x3f800000;
    puVar7[0x24] = 0x3f800000;
    puVar7[0x26] = 0;
    puVar7[0x27] = uVar1;
    puVar7[0x28] = uVar2;
    puVar7[0x29] = uVar3;
    puVar7[0x2a] = 0;
    puVar7[0x2b] = uVar1;
    puVar7[0x2c] = uVar2;
    puVar7[0x2d] = uVar3;
    puVar7[0x25] = 0x3f800000;
    puVar5 = puVar7 + 0x32;
    puVar7[0x2e] = 0;
    puVar7[0x2f] = uVar1;
    puVar7[0x30] = uVar2;
    puVar7[0x31] = uVar3;
    *(undefined4 **)(param_6 + 0xe4) = puVar5;
  }
  else {
    FUN_00208338(param_6 + 0xe0);
    puVar5 = *(undefined4 **)(param_6 + 0xe4);
  }
  fVar12 = *param_4;
  fVar16 = param_4[4];
  fVar13 = param_4[3];
  fVar18 = param_4[5];
  fVar11 = param_4[1];
  fVar20 = param_4[6];
  fVar15 = param_4[2];
  fVar19 = ((fVar12 * -0.0 - fVar13 * fVar16) + fVar11 * fVar20) - fVar15 * fVar18;
  fVar21 = ((fVar13 * 0.0 - fVar12 * fVar16) - fVar11 * fVar18) - fVar15 * fVar20;
  fVar17 = fVar15 * fVar16 + (-(fVar18 * fVar13) - fVar12 * fVar20) + fVar11 * -0.0;
  fVar16 = ((fVar12 * fVar18 - fVar13 * fVar20) - fVar11 * fVar16) + fVar15 * -0.0;
  fVar18 = (fVar12 * fVar21 + fVar13 * fVar19 + fVar15 * fVar17) - fVar11 * fVar16;
  fVar20 = fVar13 * fVar16 + ((fVar15 * fVar21 + fVar11 * fVar19) - fVar12 * fVar17);
  fVar16 = fVar12 * fVar16 + fVar13 * fVar17 + (fVar11 * fVar21 - fVar15 * fVar19);
  fVar21 = ((fVar14 * 0.0 - fVar24 * fVar18) - fVar23 * fVar16) - fVar22 * fVar20;
  fVar17 = (fVar23 * fVar20 + fVar24 * 0.0 + fVar14 * fVar18) - fVar22 * fVar16;
  fVar19 = fVar22 * fVar18 + fVar23 * 0.0 + (fVar14 * fVar16 - fVar24 * fVar20);
  fVar16 = fVar22 * 0.0 + ((fVar14 * fVar20 + fVar24 * fVar16) - fVar23 * fVar18);
  local_d4 = fVar22 * fVar15 + fVar23 * fVar11 + fVar24 * fVar12 + fVar14 * fVar13;
  local_d8 = fVar22 * fVar13 + fVar23 * fVar12 + (-(fVar11 * fVar24) - fVar14 * fVar15);
  local_dc = (fVar23 * fVar13 + (fVar24 * fVar15 - fVar14 * fVar11)) - fVar22 * fVar12;
  local_c8 = local_74 + fVar14 * fVar16 + fVar24 * fVar19 + (-(fVar23 * fVar17) - fVar22 * fVar21);
  local_d0 = local_94 + fVar23 * fVar16 + ((fVar14 * fVar17 - fVar24 * fVar21) - fVar22 * fVar19);
  local_e0 = fVar22 * fVar11 + ((fVar24 * fVar13 - fVar14 * fVar12) - fVar23 * fVar15);
  local_cc = local_84 + ((fVar14 * fVar19 + (fVar22 * fVar17 - fVar23 * fVar21)) - fVar24 * fVar16);
  uVar6 = 0;
  if (*(char *)(param_1 + 0x2f) != '\0') {
    uVar6 = 6;
  }
  FUN_00207f44(puVar5 + -0x32,*param_1,uVar6,*(undefined1 *)(param_1 + 1),param_1[0x2e],
               param_1 + 0x2a,param_1 + 0x26,param_1[6] + 4,&local_e0,param_1[0x18],param_5);
  return;
}


// ==== 00207f44  FUN_00207f44  size=376

void FUN_00207f44(undefined4 *param_1,undefined4 param_2,uint param_3,int param_4,undefined4 param_5
                 ,undefined4 *param_6,undefined8 *param_7,undefined8 *param_8,undefined8 *param_9,
                 undefined4 param_10,int *param_11)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  param_1[3] = param_5;
  if (param_4 == 0) {
    param_3 = param_3 | 8;
  }
  *param_1 = param_2;
  param_1[1] = param_3;
  *(bool *)(param_1 + 2) = param_4 == 0;
  uVar7 = param_6[1];
  uVar9 = param_6[2];
  param_1[4] = *param_6;
  param_1[5] = uVar7;
  param_1[6] = uVar9;
  param_1[7] = param_6[3];
  uVar13 = param_7[1];
  *(undefined8 *)(param_1 + 8) = *param_7;
  *(undefined8 *)(param_1 + 10) = uVar13;
  uVar13 = *param_8;
  uVar14 = param_8[1];
  uVar15 = param_8[5];
  uVar16 = param_8[2];
  uVar17 = param_8[3];
  uVar18 = param_8[6];
  uVar19 = param_8[7];
  *(undefined8 *)(param_1 + 0x14) = param_8[4];
  *(undefined8 *)(param_1 + 0x16) = uVar15;
  *(undefined8 *)(param_1 + 0x10) = uVar16;
  *(undefined8 *)(param_1 + 0x12) = uVar17;
  *(undefined8 *)(param_1 + 0xc) = uVar13;
  *(undefined8 *)(param_1 + 0xe) = uVar14;
  *(undefined8 *)(param_1 + 0x18) = uVar18;
  *(undefined8 *)(param_1 + 0x1a) = uVar19;
  uVar13 = param_9[1];
  *(undefined8 *)(param_1 + 0x1c) = *param_9;
  *(undefined8 *)(param_1 + 0x1e) = uVar13;
  uVar13 = param_9[2];
  uVar7 = *(undefined4 *)(param_9 + 3);
  param_1[0x23] = param_10;
  param_1[0x24] = param_10;
  param_1[0x25] = param_10;
  param_1[0x22] = uVar7;
  *(undefined8 *)(param_1 + 0x20) = uVar13;
  iVar4 = *param_11;
  iVar8 = param_11[1];
  piVar1 = param_1 + 0x2c;
  iVar3 = iVar8 - iVar4 >> 2;
  uVar11 = iVar3 * -0x49249249;
  uVar5 = param_1[0x2d] - *piVar1 >> 4;
  if (uVar11 < uVar5 || uVar11 - uVar5 == 0) {
    if (uVar11 < uVar5) {
      param_1[0x2d] = *piVar1 + iVar3 * 0x6db6db70;
    }
  }
  else {
    FUN_001ba274(piVar1,uVar11 - uVar5);
  }
  piVar2 = param_1 + 0x2f;
  iVar6 = param_1[0x30] - *piVar2 >> 2;
  bVar12 = uVar11 < (uint)(iVar6 * -0x55555555);
  if (bVar12 || uVar11 + iVar6 * 0x55555555 == 0) {
    if (bVar12) {
      param_1[0x30] = *piVar2 + iVar3 * -0x6db6db6c;
    }
  }
  else {
    FUN_001ba338(piVar2,uVar11 + iVar6 * 0x55555555);
  }
  if (iVar8 - iVar4 != 0) {
    iVar3 = 0;
    iVar4 = 0;
    iVar8 = 0;
    uVar5 = 0;
    do {
      uVar5 = uVar5 + 1;
      puVar10 = (undefined8 *)(*piVar1 + iVar4);
      uVar13 = ((undefined8 *)(*param_11 + iVar3))[1];
      iVar4 = iVar4 + 0x10;
      *puVar10 = *(undefined8 *)(*param_11 + iVar3);
      puVar10[1] = uVar13;
      iVar6 = *param_11 + iVar3;
      iVar3 = iVar3 + 0x1c;
      puVar10 = (undefined8 *)(*piVar2 + iVar8);
      iVar8 = iVar8 + 0xc;
      uVar13 = *(undefined8 *)(iVar6 + 0x10);
      *(undefined4 *)(puVar10 + 1) = *(undefined4 *)(iVar6 + 0x18);
      *puVar10 = uVar13;
    } while (uVar5 < uVar11);
  }
  return;
}


// ==== 002080bc  FUN_002080bc  size=92

void FUN_002080bc(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined4 uVar6;
  undefined8 *puVar7;
  
  *(undefined4 *)(param_1 + 0xb4) = param_2;
  if (param_3 == 0 || param_4 == 0) {
    if (param_4 == 0) {
      puVar7 = &DAT_00689080;
      puVar3 = (undefined4 *)((int)&DAT_00689080 + 4);
      puVar5 = &DAT_00689088;
      puVar1 = (undefined4 *)((int)&DAT_00689088 + 4);
    }
    else {
      puVar7 = &DAT_00689090;
      puVar3 = (undefined4 *)((int)&DAT_00689090 + 4);
      puVar5 = &DAT_00689098;
      puVar1 = (undefined4 *)((int)&DAT_00689098 + 4);
    }
  }
  else {
    puVar7 = &DAT_006890a0;
    puVar3 = (undefined4 *)((int)&DAT_006890a0 + 4);
    puVar5 = &DAT_006890a8;
    puVar1 = (undefined4 *)((int)&DAT_006890a8 + 4);
  }
  uVar4 = *puVar3;
  uVar2 = *puVar1;
  uVar6 = *(undefined4 *)puVar5;
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)puVar7;
  *(undefined4 *)(param_1 + 0x9c) = uVar4;
  *(undefined4 *)(param_1 + 0xa0) = uVar6;
  *(undefined4 *)(param_1 + 0xa4) = uVar2;
  return;
}


// ==== 0020811c  FUN_0020811c  size=6

void FUN_0020811c(int param_1,undefined4 param_2)

{
  *(undefined4 *)(param_1 + 0xb8) = param_2;
  return;
}


// ==== 00208122  FUN_00208122  size=6

void FUN_00208122(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xbc) = param_2;
  return;
}


// ==== 00208128  FUN_00208128  size=306

void FUN_00208128(int *param_1,uint param_2,undefined8 *param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  void *__src;
  size_t __n;
  undefined8 *puVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  puVar6 = (undefined8 *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)puVar6 >> 6)) {
    puVar4 = puVar6;
    if (param_2 != 0) {
      puVar4 = puVar6 + param_2 * 8;
      iVar3 = param_2 << 6;
      do {
        uVar8 = *param_3;
        uVar9 = param_3[1];
        iVar3 = iVar3 + -0x40;
        uVar11 = param_3[2];
        uVar12 = param_3[3];
        uVar13 = param_3[4];
        uVar14 = param_3[5];
        uVar10 = param_3[7];
        puVar6[6] = param_3[6];
        puVar6[7] = uVar10;
        puVar6[4] = uVar13;
        puVar6[5] = uVar14;
        *puVar6 = uVar8;
        puVar6[1] = uVar9;
        puVar6[2] = uVar11;
        puVar6[3] = uVar12;
        puVar6 = puVar6 + 8;
      } while (iVar3 != 0);
    }
    param_1[1] = (int)puVar4;
    return;
  }
  iVar3 = (int)puVar6 - *param_1 >> 6;
  uVar5 = param_2 + iVar3;
  if (0x3ffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar2 = param_1[2] - *param_1;
  uVar1 = iVar2 >> 5;
  if (uVar5 <= uVar1) {
    uVar5 = uVar1;
  }
  if (0x1fffffe < (uint)(iVar2 >> 6)) {
    uVar5 = 0x3ffffff;
  }
  if (uVar5 == 0) {
    iVar2 = 0;
  }
  else {
    if (0x3ffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar2 = __wrap__Znwj(uVar5 << 6);
  }
  puVar7 = (undefined8 *)(iVar2 + iVar3 * 0x40);
  iVar3 = param_2 << 6;
  puVar4 = puVar7;
  do {
    iVar3 = iVar3 + -0x40;
    uVar8 = *param_3;
    uVar9 = param_3[1];
    uVar10 = param_3[7];
    uVar11 = param_3[2];
    uVar12 = param_3[3];
    uVar13 = param_3[4];
    uVar14 = param_3[5];
    puVar4[6] = param_3[6];
    puVar4[7] = uVar10;
    puVar4[4] = uVar13;
    puVar4[5] = uVar14;
    *puVar4 = uVar8;
    puVar4[1] = uVar9;
    puVar4[2] = uVar11;
    puVar4[3] = uVar12;
    puVar4 = puVar4 + 8;
  } while (iVar3 != 0);
  __src = (void *)*param_1;
  __n = (int)puVar6 - (int)__src;
  if (0 < (int)__n) {
    memcpy((void *)((int)puVar7 - __n),__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = (int)((int)puVar7 - __n);
  param_1[1] = (int)(puVar7 + param_2 * 8);
  param_1[2] = iVar2 + uVar5 * 0x40;
  if (__src == (void *)0x0) {
    return;
  }
  __wrap__ZdlPv(__src);
  return;
}


// ==== 00208260  FUN_00208260  size=216

void FUN_00208260(undefined4 *param_1,void *param_2,void *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  size_t sVar5;
  void *__src;
  
  pvVar4 = (void *)*param_1;
  iVar2 = param_1[2];
  sVar5 = (int)param_3 - (int)param_2;
  uVar3 = (int)sVar5 >> 6;
  if (uVar3 <= (uint)(iVar2 - (int)pvVar4 >> 6)) {
    uVar1 = param_1[1] - (int)pvVar4 >> 6;
    __src = param_3;
    if (uVar1 < uVar3) {
      __src = (void *)((int)param_2 + (param_1[1] - (int)pvVar4));
    }
    sVar5 = (int)__src - (int)param_2;
    if (sVar5 != 0) {
      memmove(pvVar4,param_2,sVar5);
    }
    if (uVar1 < uVar3) {
      pvVar4 = (void *)param_1[1];
      sVar5 = (int)param_3 - (int)__src;
      if (0 < (int)sVar5) {
        memcpy(pvVar4,__src,sVar5);
        pvVar4 = (void *)((int)pvVar4 + sVar5);
      }
      param_1[1] = pvVar4;
      return;
    }
    param_1[1] = (int)pvVar4 + sVar5;
    return;
  }
  if (pvVar4 != (void *)0x0) {
    param_1[1] = pvVar4;
    __wrap__ZdlPv(pvVar4);
    iVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (int)sVar5) {
    if (uVar3 <= (uint)(iVar2 >> 5)) {
      uVar3 = iVar2 >> 5;
    }
    if (0x1fffffe < (uint)(iVar2 >> 6)) {
      uVar3 = 0x3ffffff;
    }
    if (uVar3 < 0x4000000) {
      pvVar4 = (void *)__wrap__Znwj(uVar3 << 6);
      *param_1 = pvVar4;
      param_1[1] = pvVar4;
      param_1[2] = (void *)((int)pvVar4 + uVar3 * 0x40);
      if (0 < (int)sVar5) {
        memcpy(pvVar4,param_2,sVar5);
        pvVar4 = (void *)((int)pvVar4 + sVar5);
      }
      param_1[1] = pvVar4;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
}


// ==== 00208338  FUN_00208338  size=234

void FUN_00208338(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int local_34;
  int iStack_30;
  int local_2c;
  int iStack_28;
  int *local_24;
  
  iVar4 = param_1[1] - *param_1 >> 3;
  uVar7 = iVar4 * -0x3d70a3d7 + 1;
  if (0x147ae14 < uVar7) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  local_24 = param_1 + 2;
  iVar5 = *local_24 - *param_1 >> 3;
  if (uVar7 <= (uint)(iVar5 * -0x7ae147ae)) {
    uVar7 = iVar5 * -0x7ae147ae;
  }
  if (0xa3d709 < (uint)(iVar5 * -0x3d70a3d7)) {
    uVar7 = 0x147ae14;
  }
  if (uVar7 == 0) {
    iVar5 = 0;
  }
  else {
    if (0x147ae14 < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar5 = __wrap__Znwj(uVar7 * 200);
  }
  iStack_28 = uVar7 * 200 + iVar5;
  iVar6 = iVar4 * 8 + iVar5;
  local_34 = iVar5;
  iStack_30 = iVar6;
  local_2c = iVar6;
  FUN_0057a3f4(iVar6 + 8,0xc0);
  *(undefined4 *)(iVar6 + 4) = 0;
  *(undefined4 *)(iVar5 + iVar4 * 8) = 0xffffffff;
  FUN_003dd968(iVar6 + 0x30);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar3 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(iVar6 + 0x8c) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x90) = 0x3f800000;
  *(undefined4 *)(iVar6 + 0x98) = 0;
  *(undefined4 *)(iVar6 + 0x9c) = uVar1;
  *(undefined4 *)(iVar6 + 0xa0) = uVar2;
  *(undefined4 *)(iVar6 + 0xa4) = uVar3;
  local_2c = local_2c + 200;
  *(undefined4 *)(iVar6 + 0xa8) = 0;
  *(undefined4 *)(iVar6 + 0xac) = uVar1;
  *(undefined4 *)(iVar6 + 0xb0) = uVar2;
  *(undefined4 *)(iVar6 + 0xb4) = uVar3;
  *(undefined4 *)(iVar6 + 0xb8) = 0;
  *(undefined4 *)(iVar6 + 0xbc) = uVar1;
  *(undefined4 *)(iVar6 + 0xc0) = uVar2;
  *(undefined4 *)(iVar6 + 0xc4) = uVar3;
  *(undefined4 *)(iVar6 + 0x94) = 0x3f800000;
  FUN_001ba100(param_1,&local_34);
  FUN_001ba20e(&local_34);
  return;
}


// ==== 00208440  _INIT_56  size=116

void _INIT_56(void)

{
  DAT_00689054 = 8;
  DAT_00689059 = 0;
  DAT_00689055 = 0x6c6c756e;
  __cxa_atexit(std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               ~basic_string,&DAT_00689054,&DAT_00594938);
  DAT_006890a0 = 0x3ef3f1203e7e160e;
  DAT_006890a8 = 0x3ed948133f800000;
  DAT_00689090 = 0x3e6495e13d810b63;
  DAT_00689098 = 0x3ed948133f1732cf;
  DAT_00689080 = 0x3f8000003f800000;
  DAT_00689088 = 0x3e8054ac3f800000;
  DAT_00689070 = 0x3d75c28f3ccccccd;
  DAT_00689078 = 0xbd75c28fbccccccd;
  DAT_00689060 = 0x3d75c28fbc75c28f;
  DAT_00689068 = 0xbd75c28f3c75c28f;
  return;
}


// ==== 0020851c  FUN_0020851c  size=14

void FUN_0020851c(undefined4 *param_1,undefined4 param_2)

{
  *param_1 = &PTR_FUN_0019220e_1_005801ac;
  param_1[1] = param_2;
  return;
}


