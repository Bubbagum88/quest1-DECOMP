// module-slam part 226 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   016299d8  FUN_016299d8  [none]
//   01629b44  FUN_01629b44  [none]
//   01629c90  FUN_01629c90  [none]
//   0162a26c  FUN_0162a26c  [none]
//   0162a3a8  FUN_0162a3a8  [none]
//   0162a4c8  FUN_0162a4c8  [none]
//   0162a608  FUN_0162a608  [none]
//   0162ab24  FUN_0162ab24  [none]
//   0162afa8  FUN_0162afa8  [none]
//   0162b77c  FUN_0162b77c  [none]
//   0162c250  FUN_0162c250  [none]
//   0162c298  FUN_0162c298  [none]
//   0162c2d0  FUN_0162c2d0  [none]
//   0162c2ec  FUN_0162c2ec  [none]
//   0162c318  FUN_0162c318  [none]
//   0162c4b0  FUN_0162c4b0  [none]
//   0162c7f4  FUN_0162c7f4  [none]
//   0162ca98  FUN_0162ca98  [none]
//   0162cd90  FUN_0162cd90  [none]
//   0162cf20  FUN_0162cf20  [none]
//   0162cfd4  FUN_0162cfd4  [none]
//   0162d1c4  FUN_0162d1c4  [none]
//   0162d300  FUN_0162d300  [none]
//   0162d7f0  FUN_0162d7f0  [none]
//   0162d878  FUN_0162d878  [none]
//   0162db80  FUN_0162db80  [none]
//   0162dc70  FUN_0162dc70  [none]
//   0162df60  FUN_0162df60  [none]
//   0162e234  FUN_0162e234  [none]
//   0162e384  FUN_0162e384  [none]
//   0162e40c  FUN_0162e40c  [none]
//   0162e5cc  FUN_0162e5cc  [none]
//   0162e624  FUN_0162e624  [none]
//   0162e7a0  FUN_0162e7a0  [none]
//   0162e8f8  FUN_0162e8f8  [none]
//   0162e924  FUN_0162e924  [none]
//   0162ea58  FUN_0162ea58  [none]
//   0162ec90  FUN_0162ec90  [none]
//   0162ed60  FUN_0162ed60  [none]
//   0162edf0  FUN_0162edf0  [none]
//   0162ee7c  FUN_0162ee7c  [none]
//   0162ee88  FUN_0162ee88  [none]
//   0162eeac  FUN_0162eeac  [none]
//   0162f130  FUN_0162f130  [none]
//   0162f1c4  FUN_0162f1c4  [none]
//   0162f96c  FUN_0162f96c  [none]
//   0162fc7c  FUN_0162fc7c  [none]
//   0162ff18  FUN_0162ff18  [none]
//   016302f8  FUN_016302f8  [none]
//   01630368  FUN_01630368  [none]
//   016303ac  FUN_016303ac  [none]
//   016303f0  FUN_016303f0  [none]
//   01630474  FUN_01630474  [none]
//   016304f8  FUN_016304f8  [none]
//   01630704  FUN_01630704  [none]
//   01630734  FUN_01630734  [none]
//   01630a90  FUN_01630a90  [none]
//   0163114c  FUN_0163114c  [none]

// ==== 016299d8  FUN_016299d8  size=364

void FUN_016299d8(long *param_1)

{
  ulong uVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  void *__ptr;
  
  pvVar2 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar5 = (long)__ptr - (long)pvVar2 >> 2;
  uVar1 = lVar5 * -0x71c71c71c71c71c7 + 1;
  if (0x71c71c71c71c71c < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar6 = param_1[2] - (long)pvVar2 >> 2;
  uVar7 = lVar6 * 0x1c71c71c71c71c72;
  if (uVar1 <= uVar7) {
    uVar1 = uVar7;
  }
  if (0x38e38e38e38e38d < (ulong)(lVar6 * -0x71c71c71c71c71c7)) {
    uVar1 = 0x71c71c71c71c71c;
  }
  if (uVar1 == 0) {
    lVar6 = 0;
  }
  else {
    if (0x71c71c71c71c71c < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar6 = FUN_0068b3fc(uVar1 * 0x24);
  }
  puVar4 = (undefined8 *)(lVar6 + lVar5 * 4);
  puVar4[1] = 0;
  *puVar4 = 0;
  puVar4[3] = 0;
  puVar4[2] = 0;
  *(undefined4 *)puVar4 = 0xffffffff;
  lVar5 = (long)puVar4 + 0x24;
  *(undefined4 *)(puVar4 + 4) = 0;
  *(undefined1 *)((long)puVar4 + 4) = 0xff;
  if (__ptr != pvVar2) {
    lVar8 = 0;
    do {
      uVar3 = *(undefined4 *)((long)__ptr + lVar8 + -0x24);
      lVar9 = lVar8 + -0x24;
      *(undefined2 *)((long)puVar4 + lVar8 + -0x20) = *(undefined2 *)((long)__ptr + lVar8 + -0x20);
      *(undefined4 *)((long)puVar4 + lVar8 + -0x24) = uVar3;
      *(undefined8 *)((long)puVar4 + lVar8 + -0x1c) = *(undefined8 *)((long)__ptr + lVar8 + -0x1c);
      uVar10 = *(undefined8 *)((long)__ptr + lVar8 + -0x14);
      *(undefined4 *)((long)puVar4 + lVar8 + -0xc) = *(undefined4 *)((long)__ptr + lVar8 + -0xc);
      *(undefined8 *)((long)puVar4 + lVar8 + -0x14) = uVar10;
      *(undefined8 *)((long)puVar4 + lVar8 + -8) = *(undefined8 *)((long)__ptr + lVar8 + -8);
      lVar8 = lVar9;
    } while ((long)pvVar2 - (long)__ptr != lVar9);
    __ptr = (void *)*param_1;
    puVar4 = (undefined8 *)((long)puVar4 + lVar9);
  }
  *param_1 = (long)puVar4;
  param_1[1] = lVar5;
  param_1[2] = lVar6 + uVar1 * 0x24;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 01629b44  FUN_01629b44  size=268

void FUN_01629b44(undefined8 *param_1)

{
  ulong uVar1;
  void *__src;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  size_t __n;
  
  __src = (void *)*param_1;
  __n = param_1[1] - (long)__src;
  uVar1 = ((long)__n >> 2) * -0x5555555555555555 + 1;
  if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[2] - (long)__src >> 2;
  uVar4 = lVar3 * 0x5555555555555556;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar3 * -0x5555555555555555)) {
    uVar1 = 0x1555555555555555;
  }
  if (uVar1 == 0) {
    lVar3 = 0;
  }
  else {
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar3 = FUN_0068b3fc(uVar1 * 0xc);
  }
  puVar2 = (undefined8 *)(lVar3 + ((long)__n >> 2) * 4);
  *(undefined4 *)(puVar2 + 1) = 0;
  *puVar2 = 0;
  if (0 < (long)__n) {
    memcpy((void *)((long)puVar2 - __n),__src,__n);
  }
  *param_1 = (void *)((long)puVar2 - __n);
  param_1[1] = (long)puVar2 + 0xc;
  param_1[2] = lVar3 + uVar1 * 0xc;
  if (__src != (void *)0x0) {
    free(__src);
    return;
  }
  return;
}


// ==== 01629c90  FUN_01629c90  size=1500

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01629c90(long *param_1,uint param_2,undefined8 *param_3,ulong param_4)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined4 *puVar11;
  long lVar12;
  long lVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined8 *puVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  
  uVar8 = *(undefined8 *)(param_1[3] + (long)(int)param_2 * 0x30);
  param_3[3] = 0;
  *param_3 = uVar8;
  lVar13 = *param_1;
  lVar12 = param_1[1];
  if (lVar12 != lVar13) {
    lVar14 = 0;
    uVar15 = 0;
    if ((param_4 & 1) != 0) {
      iVar7 = 0;
      lVar16 = 4;
      do {
        if (*(byte *)(lVar13 + lVar14 + 0x34) == param_2) {
          lVar12 = param_3[3];
          if (lVar12 == param_3[1]) goto LAB_01629e64;
          puVar2 = (undefined4 *)(lVar13 + lVar14);
          puVar11 = (undefined4 *)(param_3[2] + lVar12 * 0x34);
          iVar6 = *(int *)(param_1[0x2a] + lVar16);
          param_3[3] = lVar12 + 1;
          *puVar11 = 0xffffffff;
          iVar7 = iVar6 + iVar7;
          *puVar11 = *puVar2;
          puVar11[1] = puVar2[1];
          puVar11[2] = puVar2[2];
          puVar11[3] = puVar2[3];
          uVar8 = *(undefined8 *)(puVar2 + 4);
          *(undefined8 *)(puVar11 + 6) = *(undefined8 *)(puVar2 + 6);
          *(undefined8 *)(puVar11 + 4) = uVar8;
          uVar8 = *(undefined8 *)(puVar2 + 8);
          *(undefined8 *)(puVar11 + 10) = *(undefined8 *)(puVar2 + 10);
          *(undefined8 *)(puVar11 + 8) = uVar8;
          puVar11[0xc] = puVar2[0xc];
          lVar13 = *param_1;
          lVar12 = param_1[1];
        }
        uVar15 = uVar15 + 1;
        uVar10 = (lVar12 - lVar13 >> 3) * 0x4ec4ec4ec4ec4ec5;
        lVar14 = lVar14 + 0x68;
        lVar16 = lVar16 + 8;
      } while (uVar15 <= uVar10 && uVar10 - uVar15 != 0);
      goto LAB_01629f4c;
    }
    do {
      if (*(byte *)(lVar13 + lVar14 + 0x34) == param_2) {
        lVar12 = param_3[3];
        if (lVar12 == param_3[1]) {
          iVar7 = 0;
          goto LAB_01629e64;
        }
        param_3[3] = lVar12 + 1;
        puVar2 = (undefined4 *)(lVar13 + lVar14);
        puVar11 = (undefined4 *)(param_3[2] + lVar12 * 0x34);
        *puVar11 = 0xffffffff;
        *puVar11 = *puVar2;
        puVar11[1] = puVar2[1];
        puVar11[2] = puVar2[2];
        puVar11[3] = puVar2[3];
        uVar8 = *(undefined8 *)(puVar2 + 4);
        *(undefined8 *)(puVar11 + 6) = *(undefined8 *)(puVar2 + 6);
        *(undefined8 *)(puVar11 + 4) = uVar8;
        uVar8 = *(undefined8 *)(puVar2 + 8);
        *(undefined8 *)(puVar11 + 10) = *(undefined8 *)(puVar2 + 10);
        *(undefined8 *)(puVar11 + 8) = uVar8;
        puVar11[0xc] = puVar2[0xc];
        lVar13 = *param_1;
        lVar12 = param_1[1];
      }
      uVar15 = uVar15 + 1;
      uVar10 = (lVar12 - lVar13 >> 3) * 0x4ec4ec4ec4ec4ec5;
      lVar14 = lVar14 + 0x68;
    } while (uVar15 <= uVar10 && uVar10 - uVar15 != 0);
  }
  iVar7 = 0;
  goto LAB_01629f4c;
LAB_01629e64:
  if ((PTR_PTR_01997190[0x10] & 0xf) == 0) goto LAB_01629f44;
  if ((DAT_01a3e560 & 1) == 0) goto LAB_0162a23c;
  while( true ) {
    lVar12 = FUN_018f5418();
    lVar13 = DAT_01a3e570;
    if ((lVar12 < DAT_01a3e570) ||
       (lVar12 = FUN_0192a4f0(DAT_01a3e570,DAT_01a3e578 + lVar12), lVar12 != lVar13)) {
      FUN_0192a790(1,&DAT_01a3e580);
    }
    else {
      uVar5 = FUN_0192a640(0,&DAT_01a3e580);
      FUN_0162a26c(PTR_PTR_01997190,1,
                   "{}: {}Point estimate buffer of submap: {} is full (size: {}, capacity: {}). Skipping further additions. Received: {} points in Slam-to-Tracker message."
                   ,0x97,"submapdata.point_estimates_full",0x1f,uVar5,*param_3,param_3[3],param_3[1]
                   ,(param_1[1] - *param_1 >> 3) * 0x4ec4ec4ec4ec4ec5);
    }
LAB_01629f44:
    uVar15 = FUN_018047fc();
    if ((uVar15 & 1) == 0) break;
    FUN_0162a3a8(0,"Fatal error",
                 "Point estimate buffer of submap: {} is full (size: {}, capacity: {}). Skipping further additions. Received: {} points in Slam-to-Tracker message."
                 ,0x91,*param_3,param_3[3],param_3[1],
                 (param_1[1] - *param_1 >> 3) * 0x4ec4ec4ec4ec4ec5);
LAB_0162a23c:
    iVar6 = FUN_0192134c(&DAT_01a3e560);
    if (iVar6 != 0) {
      DAT_01a3e580 = 0;
      DAT_01a3e578 = _UNK_0040ef08;
      DAT_01a3e570 = _DAT_0040ef00;
      FUN_01921464(&DAT_01a3e560);
    }
  }
LAB_01629f4c:
  if ((param_4 & 1) == 0) {
    uVar15 = param_3[3];
    uVar10 = param_3[6];
    param_3[6] = uVar15;
    if (uVar10 < uVar15) {
      lVar12 = uVar15 - uVar10;
      lVar13 = uVar10 * 0x28 + 0x20;
      do {
        lVar12 = lVar12 + -1;
        *(undefined1 *)(param_3[5] + lVar13) = 0;
        lVar13 = lVar13 + 0x28;
      } while (lVar12 != 0);
    }
    lVar13 = *param_1;
    lVar12 = param_1[1];
    if (lVar13 != lVar12) {
      iVar7 = 0;
      do {
        if (*(byte *)(lVar13 + 0x34) == param_2) {
          uVar21 = *(undefined8 *)(lVar13 + 0x48);
          uVar20 = *(undefined8 *)(lVar13 + 0x40);
          uVar19 = *(undefined8 *)(lVar13 + 0x58);
          uVar8 = *(undefined8 *)(lVar13 + 0x50);
          puVar17 = (undefined8 *)(param_3[5] + (long)iVar7 * 0x28);
          iVar7 = iVar7 + 1;
          *(undefined1 *)(puVar17 + 4) = *(undefined1 *)(lVar13 + 0x60);
          puVar17[1] = uVar21;
          *puVar17 = uVar20;
          puVar17[3] = uVar19;
          puVar17[2] = uVar8;
        }
        lVar13 = lVar13 + 0x68;
      } while (lVar12 != lVar13);
    }
  }
  else {
    FUN_016f0360(param_3 + 0xd,(int)param_1[0x30],iVar7);
    lVar13 = *param_1;
    if (param_1[1] != lVar13) {
      uVar15 = 0;
      do {
        puVar17 = (undefined8 *)param_3[8];
        if (param_3[3] == (long)(int)((ulong)((long)puVar17 - (long)param_3[7]) >> 3)) {
          return;
        }
        if (*(byte *)(lVar13 + uVar15 * 0x68 + 0x34) == param_2) {
          if ((undefined8 *)param_3[7] == puVar17) {
            iVar7 = 0;
            if ((undefined8 *)param_3[9] <= puVar17) goto LAB_0162a024;
LAB_0162a008:
            puVar9 = puVar17 + 1;
            *puVar17 = 0;
            param_3[8] = puVar9;
          }
          else {
            iVar7 = *(int *)((long)puVar17 + -4) + *(int *)(puVar17 + -1);
            if (puVar17 < (undefined8 *)param_3[9]) goto LAB_0162a008;
LAB_0162a024:
            FUN_0094b558(param_3 + 7);
            puVar9 = (undefined8 *)param_3[8];
          }
          *(int *)(puVar9 + -1) = iVar7;
          piVar3 = (int *)(param_1[0x2a] + uVar15 * 8);
          iVar7 = piVar3[1];
          uVar10 = (ulong)iVar7;
          if (iVar7 == -1) {
LAB_0162a1f4:
                    /* WARNING: Subroutine does not return */
            FUN_0068cbd4();
          }
          if ((param_1[0x2d] == 0) && (iVar7 != 0)) goto LAB_0162a1f4;
          if (iVar7 != 0) {
            puVar17 = (undefined8 *)(param_1[0x2d] + (long)*piVar3 * 0x40);
            puVar9 = puVar17 + uVar10 * 8;
            do {
              lVar13 = param_3[0xc];
              param_3[0xc] = lVar13 + 1;
              uVar8 = *puVar17;
              puVar4 = (undefined8 *)(param_3[0xb] + lVar13 * 0x40);
              *(undefined4 *)(puVar4 + 1) = *(undefined4 *)(puVar17 + 1);
              *puVar4 = uVar8;
              uVar8 = *(undefined8 *)((long)puVar17 + 0xc);
              *(undefined4 *)((long)puVar4 + 0x14) = *(undefined4 *)((long)puVar17 + 0x14);
              *(undefined8 *)((long)puVar4 + 0xc) = uVar8;
              uVar8 = puVar17[4];
              puVar4[5] = puVar17[5];
              puVar4[4] = uVar8;
              puVar1 = puVar17 + 6;
              puVar17 = puVar17 + 8;
              puVar4[6] = *puVar1;
            } while (puVar17 != puVar9);
            if (iVar7 != 0) {
              uVar18 = 0;
              if (uVar10 < 2) {
                uVar10 = 1;
              }
              do {
                iVar7 = (int)uVar18 + *(int *)(param_1[0x2a] + uVar15 * 8);
                FUN_016f0514(0x3ff3333333333333,param_3 + 0xd,param_1[0x35] + (long)iVar7 * 0xc,
                             (ulong)*(ushort *)(param_1 + 0x31) |
                             (ulong)*(ushort *)((long)param_1 + 0x18c) << 0x20 | 0x101000000010000,
                             param_1[0x32] +
                             (long)(iVar7 * (short)*(ushort *)((long)param_1 + 0x18c)));
                lVar13 = param_3[8];
                if (param_3[7] == lVar13) {
                    /* WARNING: Subroutine does not return */
                  FUN_0069f0f8(1,"!layout_.empty()",&DAT_0040e0d9,0);
                }
                uVar18 = uVar18 + 1;
                *(int *)(lVar13 + -4) = *(int *)(lVar13 + -4) + 1;
              } while (uVar10 != uVar18);
            }
          }
        }
        lVar13 = *param_1;
        uVar15 = uVar15 + 1;
        uVar10 = (param_1[1] - lVar13 >> 3) * 0x4ec4ec4ec4ec4ec5;
      } while (uVar15 <= uVar10 && uVar10 - uVar15 != 0);
    }
  }
  return;
}


// ==== 0162a26c  FUN_0162a26c  size=284

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0162a26c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10,undefined8 param_11)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 *local_160;
  undefined *puStack_158;
  undefined1 *local_150;
  undefined *puStack_148;
  undefined8 local_140;
  undefined8 uStack_138;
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
  local_150 = (undefined1 *)&local_180;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_160 = &local_178;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_158 = PTR_FUN_01997438;
  puStack_148 = PTR_FUN_01998980;
  local_140 = param_9;
  uStack_138 = 0;
  local_130 = param_10;
  uStack_128 = 0;
  local_120 = param_11;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0162a314 to 0162a343 has its CatchHandler @ 0162a388 */
  local_180 = param_8;
  local_178 = param_7;
  local_170 = param_5;
  uStack_168 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,"izer15OptimizerResultEE_NS_9allocatorISK_EEFbSJ_EEE",
               &local_170,0);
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


// ==== 0162a3a8  FUN_0162a3a8  size=224

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0162a3a8(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined8 local_168;
  undefined *local_160;
  undefined1 *local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined1 auStack_140 [128];
  undefined8 *local_c0;
  undefined *puStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined *local_78 [2];
  undefined8 local_68;
  undefined8 uStack_60;
  undefined **local_58;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_148 = _UNK_004125e8;
  local_150 = _DAT_004125e0;
                    /* try { // try from 0162a400 to 0162a467 has its CatchHandler @ 0162a468 */
  local_168 = param_5;
  local_160 = puVar1;
  local_158 = auStack_140;
  FUN_0069f1a8(param_1 & 1,&local_160,param_2);
  uStack_a8 = 0;
  uStack_98 = 0;
  uStack_88 = 0;
  local_c0 = &local_168;
  puStack_b8 = PTR_FUN_01998980;
  local_68 = local_150;
  uStack_60 = local_150;
  local_78[0] = PTR_DAT_01997350 + 0x10;
  local_b0 = param_6;
  local_a0 = param_7;
  local_90 = param_8;
  local_58 = &local_160;
  FUN_0068fde8(local_78,param_3,param_4,0x444f,&local_c0,0);
  uVar2 = FUN_0068fc8c(&local_160);
                    /* catch() { ... } // from try @ 0162a400 with catch @ 0162a468 */
  local_160 = puVar1;
  if (local_158 != auStack_140) {
    free(local_158);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 0162a4c8  FUN_0162a4c8  size=320

void FUN_0162a4c8(undefined8 param_1,float *param_2,undefined8 param_3,long param_4,uint param_5,
                 long param_6,ulong param_7,long param_8)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  if (0 < (int)param_5) {
    uVar3 = 0;
    do {
      if (0 < (int)param_7) {
        uVar4 = 0;
        fVar8 = 0.0;
        do {
          if (*(char *)(param_4 + uVar4) == '\0') {
            uVar5 = 0;
            fVar9 = 0.0;
            do {
              uVar7 = uVar5;
              if (uVar4 <= uVar5) {
                uVar7 = uVar4;
              }
              uVar1 = uVar5;
              if (uVar5 <= uVar4) {
                uVar1 = uVar4;
              }
              if (uVar7 == uVar1) {
                lVar6 = 0;
              }
              else {
                lVar6 = uVar7 + ((uVar1 - 1) * uVar1 >> 1) + 1;
              }
              lVar2 = uVar5 * 4;
              uVar5 = uVar5 + 1;
              fVar10 = *(float *)(param_8 + lVar2) - param_2[lVar6];
              if (fVar10 <= 0.0) {
                fVar10 = 0.0;
              }
              fVar9 = fVar9 + fVar10;
            } while ((param_7 & 0xffffffff) != uVar5);
            if (fVar8 <= fVar9) {
              *(int *)(param_6 + uVar3 * 4) = (int)uVar4;
              fVar8 = fVar9;
            }
          }
          uVar4 = uVar4 + 1;
        } while (uVar4 != (param_7 & 0xffffffff));
      }
      *(undefined1 *)(param_4 + *(int *)(param_6 + uVar3 * 4)) = 1;
      if (param_7 != 0) {
        uVar4 = 0;
        do {
          uVar7 = (ulong)*(int *)(param_6 + uVar3 * 4);
          uVar5 = uVar4;
          if (uVar7 <= uVar4) {
            uVar5 = uVar7;
          }
          uVar1 = uVar4;
          if (uVar4 <= uVar7) {
            uVar1 = uVar7;
          }
          if (uVar5 == uVar1) {
            fVar8 = *param_2;
            if (fVar8 < *(float *)(param_8 + uVar4 * 4)) {
LAB_0162a5fc:
              *(float *)(param_8 + uVar4 * 4) = fVar8;
            }
          }
          else {
            fVar8 = param_2[uVar5 + ((uVar1 - 1) * uVar1 >> 1) + 1];
            if (fVar8 < *(float *)(param_8 + uVar4 * 4)) goto LAB_0162a5fc;
          }
          uVar4 = uVar4 + 1;
        } while (param_7 != uVar4);
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 != param_5);
  }
  return;
}


// ==== 0162a608  FUN_0162a608  size=1308

void FUN_0162a608(undefined8 param_1,float *param_2,undefined8 param_3,long param_4,ulong param_5,
                 long param_6,undefined8 param_7,long param_8,ulong param_9,float *param_10,
                 undefined8 param_11,float *param_12,float *param_13)

{
  float *pfVar1;
  float *pfVar2;
  ulong uVar3;
  ulong uVar4;
  int iVar5;
  ulong uVar6;
  int iVar7;
  int iVar8;
  long lVar9;
  int iVar10;
  float *pfVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  float *pfVar15;
  int iVar16;
  ulong uVar17;
  ulong uVar18;
  float *pfVar19;
  float *pfVar20;
  ulong uVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  float fVar25;
  float fVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  
  iVar8 = (int)param_9;
  iVar7 = (int)param_5;
  if (param_9 == 0) {
    fVar25 = 0.0;
  }
  else {
    lVar9 = param_9 << 2;
    fVar25 = 0.0;
    pfVar11 = param_10;
    do {
      lVar9 = lVar9 + -4;
      fVar25 = fVar25 + *pfVar11;
      pfVar11 = pfVar11 + 1;
    } while (lVar9 != 0);
  }
  if (iVar7 * 5 < 1) {
    iVar10 = 0;
LAB_0162aaa0:
    if (iVar10 != iVar7 * 5) {
      return;
    }
  }
  else {
    uVar13 = -(param_9 >> 0x1f & 1) & 0xfffffffc00000000 | (param_9 & 0xffffffff) << 2;
    pfVar1 = (float *)((long)param_10 + uVar13);
    pfVar2 = (float *)((long)param_12 + uVar13);
    pfVar11 = (float *)((long)param_13 + 1);
    uVar13 = (ulong)iVar8;
    uVar12 = param_9 & 7;
    lVar9 = (long)iVar8;
    iVar10 = 0;
    do {
      if (iVar8 < 1) goto LAB_0162aaa0;
      if (param_5 == 0) {
        if (7 < uVar13 &&
            (((pfVar2 <= param_10 || pfVar1 <= param_12) &&
             (pfVar11 <= param_10 || pfVar1 <= param_13)) &&
            (pfVar11 <= param_12 || pfVar2 <= param_13))) {
          fVar26 = *param_13;
          uVar27 = CONCAT44(fVar26,fVar26);
          uVar28 = CONCAT44(fVar26,fVar26);
          lVar24 = lVar9 - uVar12;
          pfVar19 = param_12 + 4;
          pfVar20 = param_10 + 4;
          do {
            *(undefined8 *)(pfVar20 + -2) = uVar28;
            *(undefined8 *)(pfVar20 + -4) = uVar27;
            *(undefined8 *)(pfVar20 + 2) = uVar28;
            *(undefined8 *)pfVar20 = uVar27;
            *(undefined8 *)(pfVar19 + -2) = uVar28;
            *(undefined8 *)(pfVar19 + -4) = uVar27;
            *(undefined8 *)(pfVar19 + 2) = uVar28;
            *(undefined8 *)pfVar19 = uVar27;
            pfVar20 = pfVar20 + 8;
            lVar24 = lVar24 + -8;
            pfVar19 = pfVar19 + 8;
          } while (lVar24 != 0);
          lVar24 = uVar13 - uVar12;
          if (uVar12 == 0) goto LAB_0162a828;
        }
        else {
          lVar24 = 0;
        }
        lVar14 = lVar9 - lVar24;
        pfVar20 = param_12 + lVar24;
        pfVar19 = param_10 + lVar24;
        do {
          lVar14 = lVar14 + -1;
          *pfVar19 = *param_13;
          *pfVar20 = *param_13;
          pfVar20 = pfVar20 + 1;
          pfVar19 = pfVar19 + 1;
        } while (lVar14 != 0);
      }
      else {
        uVar17 = 0;
        do {
          pfVar20 = param_10 + uVar17;
          uVar18 = 0;
          *pfVar20 = *param_13;
          pfVar19 = param_12 + uVar17;
          *pfVar19 = *param_13;
          do {
            uVar6 = (ulong)*(int *)(param_6 + uVar18 * 4);
            uVar21 = uVar6;
            if (uVar17 <= uVar6) {
              uVar21 = uVar17;
            }
            if (uVar6 <= uVar17) {
              uVar6 = uVar17;
            }
            if (uVar21 == uVar6) {
              fVar26 = *param_2;
              if (fVar26 < *pfVar20) goto LAB_0162a738;
LAB_0162a7a8:
              pfVar15 = pfVar19;
              if (fVar26 < *pfVar19) goto LAB_0162a748;
            }
            else {
              fVar26 = param_2[uVar21 + ((uVar6 - 1) * uVar6 >> 1) + 1];
              if (*pfVar20 <= fVar26) goto LAB_0162a7a8;
LAB_0162a738:
              *(int *)(param_8 + uVar17 * 4) = (int)uVar18;
              *pfVar19 = *pfVar20;
              pfVar15 = pfVar20;
LAB_0162a748:
              *pfVar15 = fVar26;
            }
            uVar18 = uVar18 + 1;
          } while (param_5 != uVar18);
          uVar17 = uVar17 + 1;
        } while (uVar17 != uVar13);
      }
LAB_0162a828:
      if (iVar8 < 1) goto LAB_0162aaa0;
      uVar17 = 0;
      iVar16 = -1;
      fVar26 = 1.0;
      uVar18 = 0xffffffff;
      uVar21 = 0xffffffff;
      do {
        if ((*(char *)(param_4 + uVar17) == '\0') && (param_5 != 0)) {
          uVar6 = 0;
          do {
            iVar5 = *(int *)(param_6 + uVar6 * 4);
            uVar22 = 0;
            fVar29 = 0.0;
            uVar23 = (ulong)iVar5;
            do {
              uVar3 = uVar22;
              if (uVar17 <= uVar22) {
                uVar3 = uVar17;
              }
              uVar4 = uVar22;
              if (uVar22 <= uVar17) {
                uVar4 = uVar17;
              }
              if (uVar3 == uVar4) {
                lVar24 = 0;
              }
              else {
                lVar24 = uVar3 + ((uVar4 - 1) * uVar4 >> 1) + 1;
              }
              uVar3 = uVar22;
              if (uVar23 <= uVar22) {
                uVar3 = uVar23;
              }
              uVar4 = uVar22;
              if (uVar22 <= uVar23) {
                uVar4 = uVar23;
              }
              if (uVar3 == uVar4) {
                lVar14 = 0;
              }
              else {
                lVar14 = uVar3 + ((uVar4 - 1) * uVar4 >> 1) + 1;
              }
              fVar30 = param_10[uVar22];
              fVar32 = param_2[lVar24];
              if (param_2[lVar14] == fVar30) {
                fVar31 = param_12[uVar22];
                if (fVar32 <= param_12[uVar22]) {
                  fVar31 = fVar32;
                }
LAB_0162a894:
                fVar29 = fVar29 + (fVar31 - fVar30);
              }
              else {
                fVar31 = fVar32;
                if (fVar32 < fVar30) goto LAB_0162a894;
              }
              uVar22 = uVar22 + 1;
            } while ((param_9 & 0xffffffff) != uVar22);
            if (fVar29 < fVar26) {
              uVar21 = uVar6 & 0xffffffff;
              uVar18 = uVar17 & 0xffffffff;
              fVar26 = fVar29;
              iVar16 = iVar5;
            }
            uVar6 = uVar6 + 1;
          } while (uVar6 != param_5);
        }
        uVar17 = uVar17 + 1;
      } while (uVar17 != (param_9 & 0xffffffff));
      if (0.0 <= fVar26) goto LAB_0162aaa0;
      *(undefined1 *)(param_4 + (int)uVar18) = 1;
      *(undefined1 *)(param_4 + iVar16) = 0;
      *(int *)(param_6 + (long)(int)uVar21 * 4) = (int)uVar18;
      if (0 < iVar8) {
        if (param_5 == 0) {
          if (7 < uVar13 &&
              (((pfVar2 <= param_10 || pfVar1 <= param_12) &&
               (pfVar11 <= param_10 || pfVar1 <= param_13)) &&
              (pfVar11 <= param_12 || pfVar2 <= param_13))) {
            fVar29 = *param_13;
            uVar27 = CONCAT44(fVar29,fVar29);
            lVar24 = lVar9 - uVar12;
            pfVar19 = param_12 + 4;
            pfVar20 = param_10 + 4;
            do {
              *(undefined8 *)(pfVar20 + -2) = uVar27;
              *(ulong *)(pfVar20 + -4) = CONCAT44(fVar29,fVar29);
              *(undefined8 *)(pfVar20 + 2) = uVar27;
              *(ulong *)pfVar20 = CONCAT44(fVar29,fVar29);
              *(undefined8 *)(pfVar19 + -2) = uVar27;
              *(ulong *)(pfVar19 + -4) = CONCAT44(fVar29,fVar29);
              *(undefined8 *)(pfVar19 + 2) = uVar27;
              *(ulong *)pfVar19 = CONCAT44(fVar29,fVar29);
              pfVar20 = pfVar20 + 8;
              lVar24 = lVar24 + -8;
              pfVar19 = pfVar19 + 8;
            } while (lVar24 != 0);
            lVar24 = uVar13 - uVar12;
            if (uVar12 == 0) goto LAB_0162a6e4;
          }
          else {
            lVar24 = 0;
          }
          lVar14 = lVar9 - lVar24;
          pfVar20 = param_12 + lVar24;
          pfVar19 = param_10 + lVar24;
          do {
            lVar14 = lVar14 + -1;
            *pfVar19 = *param_13;
            *pfVar20 = *param_13;
            pfVar20 = pfVar20 + 1;
            pfVar19 = pfVar19 + 1;
          } while (lVar14 != 0);
        }
        else {
          uVar17 = 0;
          do {
            pfVar20 = param_10 + uVar17;
            uVar18 = 0;
            *pfVar20 = *param_13;
            pfVar19 = param_12 + uVar17;
            *pfVar19 = *param_13;
            do {
              uVar6 = (ulong)*(int *)(param_6 + uVar18 * 4);
              uVar21 = uVar6;
              if (uVar17 <= uVar6) {
                uVar21 = uVar17;
              }
              if (uVar6 <= uVar17) {
                uVar6 = uVar17;
              }
              if (uVar21 == uVar6) {
                fVar29 = *param_2;
                if (fVar29 < *pfVar20) goto LAB_0162a998;
LAB_0162aa08:
                pfVar15 = pfVar19;
                if (fVar29 < *pfVar19) goto LAB_0162a9a8;
              }
              else {
                fVar29 = param_2[uVar21 + ((uVar6 - 1) * uVar6 >> 1) + 1];
                if (*pfVar20 <= fVar29) goto LAB_0162aa08;
LAB_0162a998:
                *(int *)(param_8 + uVar17 * 4) = (int)uVar18;
                *pfVar19 = *pfVar20;
                pfVar15 = pfVar20;
LAB_0162a9a8:
                *pfVar15 = fVar29;
              }
              uVar18 = uVar18 + 1;
            } while (param_5 != uVar18);
            uVar17 = uVar17 + 1;
          } while (uVar17 != uVar13);
        }
      }
LAB_0162a6e4:
      iVar10 = iVar10 + 1;
      fVar25 = fVar25 + fVar26;
    } while (iVar10 != iVar7 * 5);
  }
  if ((PTR_PTR_019a6e68[0x10] & 0xe) == 0) {
    return;
  }
  FUN_00748854((double)(fVar25 / (float)iVar8),PTR_PTR_019a6e68,2,
               "Max number of iterations reached: {}, with cost {}",0x32,iVar7 * 5);
  return;
}


// ==== 0162ab24  FUN_0162ab24  size=1156

bool FUN_0162ab24(float *param_1,uint param_2,long param_3,undefined8 param_4,long param_5,
                 undefined8 param_6,long param_7)

{
  undefined1 auVar1 [16];
  long lVar2;
  undefined8 uVar3;
  float *pfVar4;
  ulong uVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float fVar9;
  float fVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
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
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  float local_140;
  float fStack_13c;
  float *local_128;
  float local_120;
  float local_11c;
  float fStack_118;
  float local_114;
  float local_110;
  float fStack_10c;
  float local_108;
  undefined1 local_104;
  int local_100;
  float local_f8;
  float local_f4;
  float local_f0;
  float fStack_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  float fStack_dc;
  float local_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  float local_b0;
  float **local_a0;
  float *pfStack_98;
  undefined1 auStack_48 [8];
  
  uVar3 = DAT_00418e90;
  pfVar4 = DAT_00418ae8;
  local_b0 = 0.0;
  uStack_c8 = 0;
  local_d0 = 0;
  local_b8 = 0;
  local_c0 = 0;
  if ((int)param_2 < 1) {
    local_140 = 0.0;
    fStack_13c = 0.0;
    fVar25 = 0.0;
    fVar9 = 0.0;
    fVar19 = 0.0;
    fVar16 = 0.0;
    fVar14 = 0.0;
    fVar13 = 0.0;
    fVar17 = 0.0;
    fVar10 = 0.0;
    fVar21 = 0.0;
  }
  else {
    uVar5 = (ulong)param_2;
    pfVar6 = (float *)(param_3 + 4);
    pfVar7 = (float *)(param_7 + 0xc);
    pfVar8 = (float *)(param_5 + 0xc);
    local_140 = 0.0;
    fStack_13c = 0.0;
    fVar21 = 0.0;
    do {
      fVar15 = pfVar7[-1];
      fVar9 = *pfVar7;
      fVar10 = pfVar7[-3];
      fVar13 = pfVar7[-2];
      fVar14 = pfVar8[-3];
      fVar16 = pfVar8[-2];
      fVar18 = pfVar8[-1];
      fVar23 = *pfVar8;
      fVar24 = pfVar8[1];
      fVar22 = pfVar8[2];
      fVar20 = pfVar8[3];
      fVar25 = ((fVar9 * fVar23 - fVar10 * fVar14) - fVar16 * fVar13) - fVar18 * fVar15;
      fVar19 = (fVar14 + fVar15 * (fVar23 + fVar13 * fVar9 * fVar16)) - fVar18 * fVar10;
      fVar17 = (fVar13 + fVar18 * (fVar23 + fVar10 * fVar9 * fVar14)) - fVar15 * fVar16;
      fVar27 = fVar10 * fVar22 - fVar13 * fVar24;
      fVar28 = fVar13 * fVar20 - fVar15 * fVar22;
      fVar26 = fVar15 * fVar24 - fVar10 * fVar20;
      fVar27 = fVar27 + fVar27;
      fVar28 = fVar28 + fVar28;
      fVar26 = fVar26 + fVar26;
      fVar16 = (fVar10 + fVar16 * (fVar23 + fVar15 * fVar9 * fVar18)) - fVar13 * fVar14;
      fVar18 = pfVar7[1] + fVar9 + fVar28 * fVar24 + (fVar13 * fVar27 - fVar15 * fVar26);
      fVar14 = pfVar7[2] + fVar9 + fVar26 * fVar22 + (fVar15 * fVar28 - fVar10 * fVar27);
      fVar9 = pfVar7[3] + (fVar10 * fVar26 - fVar13 * fVar28) + fVar9 + fVar27 * fVar20;
      fVar10 = fVar17 * fVar17;
      fVar13 = fVar19 * fVar19;
      auVar11._4_4_ = fVar13;
      auVar11._0_4_ = fVar10;
      auVar11._8_4_ = fVar16 * fVar16;
      auVar11._12_4_ = fVar25 * fVar25;
      auVar1._4_4_ = fVar13;
      auVar1._0_4_ = fVar10;
      auVar1._8_4_ = fVar16 * fVar16;
      auVar1._12_4_ = fVar25 * fVar25;
      auVar11 = NEON_ext(auVar11,auVar1,8,1);
      fVar10 = SQRT(fVar10 + fVar13 + auVar11._0_4_ + auVar11._4_4_);
      fVar17 = fVar17 / fVar10;
      fVar19 = fVar19 / fVar10;
      fVar16 = fVar16 / fVar10;
      fVar25 = fVar25 / fVar10;
      auVar12._0_4_ = fVar17 * fVar17;
      auVar12._4_4_ = fVar19 * fVar19;
      auVar12._8_4_ = fVar16 * fVar16;
      auVar12._12_4_ = fVar25 * fVar25;
      auVar11 = NEON_ext(auVar12,auVar12,8,1);
      local_114 = pfVar6[-1];
      local_110 = *pfVar6;
      fVar10 = SQRT(auVar12._0_4_ + auVar12._4_4_ + auVar11._0_4_ + auVar11._4_4_);
      fVar17 = fVar17 / fVar10;
      fVar19 = fVar19 / fVar10;
      fVar16 = fVar16 / fVar10;
      fVar25 = fVar25 / fVar10;
      fStack_10c = -local_114;
      local_120 = -local_110;
      fVar13 = fVar19 + fVar19;
      fVar15 = fVar16 + fVar16;
      local_e4 = (fVar17 + fVar17) * fVar25;
      fVar10 = (fVar17 + fVar17) * fVar17;
      fStack_ec = fVar13 * fVar17 - fVar15 * fVar25;
      local_f4 = fVar13 * fVar17 + fVar15 * fVar25;
      local_e0 = fVar15 * fVar17 + fVar13 * fVar25;
      local_f0 = fVar15 * fVar17 - fVar13 * fVar25;
      fStack_dc = fVar15 * fVar19 - local_e4;
      local_e4 = fVar15 * fVar19 + local_e4;
      local_f8 = 1.0 - (fVar13 * fVar19 + fVar15 * fVar16);
      local_e8 = 1.0 - (fVar10 + fVar15 * fVar16);
      local_d8 = 1.0 - (fVar10 + fVar13 * fVar19);
      local_128 = pfVar4;
      local_11c = (float)uVar3;
      fStack_118 = (float)((ulong)uVar3 >> 0x20);
      local_108 = 0.0;
      local_a0 = &local_128;
      pfStack_98 = &local_f8;
      FUN_0149e8f4(&local_d0,&local_a0,auStack_48);
      uVar5 = uVar5 - 1;
      pfVar6 = pfVar6 + 2;
      pfVar7 = pfVar7 + 8;
      pfVar8 = pfVar8 + 8;
      fVar21 = fVar21 - (local_120 + fVar18 * (local_114 + fVar14 * local_108 * fVar9));
      local_140 = local_140 - (local_110 * fVar9 + local_11c * fVar14 + SUB84(local_128,0) * fVar18)
      ;
      fStack_13c = fStack_13c -
                   (fStack_10c * fVar9 + fStack_118 * fVar14 +
                   (float)((ulong)local_128 >> 0x20) * fVar18);
    } while (uVar5 != 0);
    fVar9 = (float)local_b8;
    fVar14 = uStack_c8._4_4_;
    fVar10 = (float)local_d0;
    fVar17 = local_d0._4_4_;
    fVar13 = (float)uStack_c8;
    fVar19 = local_c0._4_4_;
    fVar16 = (float)local_c0;
    fVar25 = local_b8._4_4_;
  }
  fVar18 = local_b0;
  local_f8 = fVar10 + fVar10 * (fVar17 + fVar17 * fVar13 * fVar13);
  local_f4 = fVar14 + fVar10 * (fVar17 + fVar16 * fVar13 * fVar19);
  local_f0 = fVar9 + fVar10 * (fVar25 + fVar17 * fVar13 * local_b0);
  local_128 = &local_f8;
  local_e8 = fVar14 + fVar14 * (fVar16 + fVar16 * fVar19 * fVar19);
  local_e4 = fVar9 + fVar14 * (local_b0 + fVar19 * fVar25 * fVar16);
  local_d8 = fVar9 + fVar9 * (local_b0 + local_b0 * fVar25 * fVar25);
  fStack_118 = 4.2039e-45;
  local_114 = 0.0;
  local_104 = 0;
  fStack_ec = local_f4;
  local_e0 = local_f0;
  fStack_dc = local_e4;
  FUN_00d013d4(&local_128,&local_f8);
  if (local_100 == 0) {
    fVar19 = fVar21 * fVar19 + fVar16 * fStack_13c + fVar14 * local_140;
    fVar14 = fVar13 * fVar21 + fVar17 * fStack_13c + fVar10 * local_140;
    fVar9 = fVar21 * fVar18 + fVar25 * fStack_13c + fVar9 * local_140;
    *param_1 = fVar14;
    param_1[1] = fVar19;
    param_1[2] = fVar9;
    fVar14 = fVar14 / *local_128;
    *param_1 = fVar14;
    fVar19 = fVar19 - local_128[1] * fVar14;
    param_1[1] = fVar19;
    lVar2 = CONCAT44(local_114,fStack_118);
    fVar19 = fVar19 / local_128[lVar2 + 1];
    param_1[1] = fVar19;
    pfVar4 = local_128 + 2;
    fVar9 = fVar9 - (fVar14 + *pfVar4 * fVar19 * pfVar4[lVar2]);
    param_1[2] = fVar9;
    fVar9 = fVar9 / local_128[lVar2 * 2 + 2];
    param_1[2] = fVar9;
    fVar9 = fVar9 / local_128[lVar2 * 2 + 2];
    param_1[2] = fVar9;
    fVar19 = fVar19 - local_128[lVar2 + 2] * fVar9;
    param_1[1] = fVar19;
    fVar19 = fVar19 / local_128[lVar2 + 1];
    param_1[1] = fVar19;
    fVar14 = fVar14 - (fVar19 + local_128[1] * fVar9 * *pfVar4);
    *param_1 = fVar14;
    *param_1 = fVar14 / *local_128;
  }
  return local_100 == 0;
}


// ==== 0162afa8  FUN_0162afa8  size=1880

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_0162afa8(float *param_1,uint param_2,long param_3,undefined8 param_4,long param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,long param_9,long param_10,
                 long param_11,long param_12,long param_13,ulong *param_14)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined1 auVar4 [16];
  undefined1 (*pauVar5) [16];
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  byte bVar12;
  ulong *puVar13;
  ulong uVar14;
  ulong *puVar15;
  ulong *puVar16;
  ulong uVar17;
  undefined1 (*pauVar18) [16];
  undefined8 *puVar19;
  int iVar20;
  long lVar21;
  long lVar22;
  ulong uVar23;
  undefined4 uVar24;
  undefined8 uVar25;
  ulong uVar26;
  float fVar28;
  ulong uVar27;
  float fVar29;
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined8 *local_248;
  ulong *local_240;
  ulong *puStack_238;
  ulong *puStack_230;
  undefined8 *local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined4 local_210;
  undefined1 auStack_20c [36];
  undefined1 auStack_1e8 [12];
  undefined1 auStack_1dc [36];
  undefined8 local_1b8;
  undefined **ppuStack_1b0;
  undefined1 local_1a8;
  undefined8 local_1a0;
  undefined4 local_198;
  undefined1 *local_190;
  undefined1 *puStack_188;
  undefined1 *local_180;
  undefined8 local_118;
  undefined1 local_110;
  undefined4 local_10c;
  undefined1 local_108;
  undefined8 local_f8;
  undefined8 *local_f0;
  undefined8 *local_e8;
  ulong *local_e0;
  ulong *puStack_d8;
  ulong *local_d0;
  undefined *local_c0;
  undefined8 local_b8;
  undefined1 local_b0 [16];
  undefined8 local_a0;
  undefined8 uStack_98;
  float local_90;
  long local_78;
  
  uVar9 = _UNK_00415c78;
  uVar8 = _DAT_00415c70;
  lVar3 = tpidr_el0;
  local_78 = *(long *)(lVar3 + 0x28);
  fVar34 = param_1[1];
  fVar29 = param_1[2];
  fVar31 = *param_1;
  fVar35 = 1.0 / SQRT(fVar31 + fVar31 * (fVar34 + fVar34 * fVar29 * fVar29));
  local_b0[0] = 0;
  uStack_98 = _UNK_00415c78;
  local_a0 = _DAT_00415c70;
  local_90 = 1.0;
  local_f8 = (undefined8 *)CONCAT44(fVar35 * fVar34,fVar35 * fVar31);
  local_f0 = (undefined8 *)CONCAT44(local_f0._4_4_,fVar35 * fVar29);
  puStack_230 = _UNK_00412ae8;
  puStack_238 = _DAT_00412ae0;
  FUN_00a01a40(&local_e0,&local_240,&local_f8);
  fVar29 = SUB84(local_e0,0);
  fVar32 = fVar29 * fVar29;
  fVar31 = (float)((ulong)local_e0 >> 0x20);
  fVar33 = fVar31 * fVar31;
  fVar34 = SUB84(puStack_d8,0);
  fVar28 = (float)((ulong)puStack_d8 >> 0x20);
  local_b8 = DAT_00418980;
  auVar30._4_4_ = fVar33;
  auVar30._0_4_ = fVar32;
  auVar30._8_4_ = fVar34 * fVar34;
  auVar30._12_4_ = fVar28 * fVar28;
  auVar4._4_4_ = fVar33;
  auVar4._0_4_ = fVar32;
  auVar4._8_4_ = fVar34 * fVar34;
  auVar4._12_4_ = fVar28 * fVar28;
  auVar30 = NEON_ext(auVar30,auVar4,8,1);
  fVar32 = SQRT(fVar32 + fVar33 + auVar30._0_4_ + auVar30._4_4_);
  local_c0 = PTR_DAT_019a6e78 + 0x10;
  local_a0 = CONCAT44(fVar31 / fVar32,fVar29 / fVar32);
  uStack_98 = CONCAT44(fVar28 / fVar32,fVar34 / fVar32);
  local_e0 = (ulong *)0x0;
  puStack_d8 = (ulong *)0x0;
  local_d0 = (ulong *)0x0;
  local_90 = fVar35;
  if (param_13 == 0) {
    if (param_2 == 0) {
      lVar22 = 0;
    }
    else {
      lVar22 = (long)(int)param_2;
                    /* try { // try from 0162b134 to 0162b13f has its CatchHandler @ 0162b700 */
      FUN_0069f664(&local_e0,lVar22);
      if (local_e0 != puStack_d8) {
        uVar23 = (long)puStack_d8 + (-8 - (long)local_e0);
        if (uVar23 < 0x18) {
          uVar14 = 0;
          puVar15 = local_e0;
        }
        else {
          uVar23 = (uVar23 >> 3) + 1;
          uVar14 = uVar23 & 0x3ffffffffffffffc;
          puVar13 = local_e0 + 2;
          puVar15 = local_e0 + uVar14;
          uVar17 = uVar14;
          uVar26 = _DAT_0040ef10;
          uVar27 = _UNK_0040ef18;
          do {
            puVar13[-1] = uVar27;
            puVar13[-2] = uVar26;
            puVar13[1] = uVar27 + 2;
            *puVar13 = uVar26 + 2;
            uVar26 = uVar26 + 4;
            uVar27 = uVar27 + 4;
            uVar17 = uVar17 - 4;
            puVar13 = puVar13 + 4;
          } while (uVar17 != 0);
          if (uVar23 == uVar14) goto LAB_0162b180;
        }
        do {
          puVar13 = puVar15 + 1;
          *puVar15 = uVar14;
          uVar14 = uVar14 + 1;
          puVar15 = puVar13;
        } while (puStack_d8 != puVar13);
      }
    }
  }
  else {
    lVar22 = param_13 * 8;
    local_240 = (ulong *)0x0;
    puStack_238 = (ulong *)0x0;
    puStack_230 = (ulong *)0x0;
    if (lVar22 == 0) {
      puStack_d8 = (ulong *)0x0;
    }
    else {
      if (lVar22 < 0) {
                    /* try { // try from 0162b6f4 to 0162b6fb has its CatchHandler @ 0162b708 */
                    /* WARNING: Subroutine does not return */
        FUN_01914ba8(&local_240);
      }
                    /* try { // try from 0162b0c8 to 0162b0cf has its CatchHandler @ 0162b708 */
      puStack_238 = (ulong *)FUN_0068b3fc(lVar22);
      puStack_230 = puStack_238 + ((param_13 << 3) >> 3);
      puStack_d8 = puStack_238;
      puVar13 = param_14;
      if ((0x17 < lVar22 - 8U) &&
         ((param_14 + param_13 <= puStack_238 || (puStack_238 + param_13 <= param_14)))) {
        uVar23 = (lVar22 - 8U >> 3) + 1;
        uVar17 = uVar23 & 0x3ffffffffffffffc;
        puVar13 = puStack_238 + 2;
        puStack_d8 = puStack_238 + uVar17;
        pauVar18 = (undefined1 (*) [16])(param_14 + 2);
        uVar14 = uVar17;
        do {
          pauVar5 = pauVar18 + -1;
          uVar26 = *(ulong *)pauVar18[-1];
          auVar30 = *pauVar18;
          uVar14 = uVar14 - 4;
          pauVar18 = pauVar18 + 2;
          puVar13[-1] = *(ulong *)(*pauVar5 + 8);
          puVar13[-2] = uVar26;
          puVar13[1] = auVar30._8_8_;
          *puVar13 = auVar30._0_8_;
          puVar13 = puVar13 + 4;
        } while (uVar14 != 0);
        puVar13 = param_14 + uVar17;
        if (uVar23 == uVar17) goto LAB_0162b170;
      }
      puVar15 = puStack_d8;
      do {
        puVar16 = puVar13 + 1;
        puStack_d8 = puVar15 + 1;
        *puVar15 = *puVar13;
        puVar15 = puStack_d8;
        puVar13 = puVar16;
      } while (param_14 + param_13 != puVar16);
    }
LAB_0162b170:
    lVar22 = (long)(int)param_2;
    local_240 = puStack_238;
    local_e0 = puStack_238;
    local_d0 = puStack_230;
  }
LAB_0162b180:
  local_f8 = (undefined8 *)0x0;
  local_f0 = (undefined8 *)0x0;
  local_e8 = (undefined8 *)0x0;
  if (lVar22 == 0) {
    if (local_e0 != puStack_d8) goto LAB_0162b1d4;
  }
  else {
    if ((long)((ulong)param_2 << 0x20) < 0) {
                    /* try { // try from 0162b6dc to 0162b6e7 has its CatchHandler @ 0162b728 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0162b198 to 0162b19b has its CatchHandler @ 0162b728 */
    local_f8 = (undefined8 *)FUN_0068b3fc(lVar22 * 0x70);
    local_e8 = local_f8 + lVar22 * 0xe;
    local_f0 = local_f8;
    if (local_e0 != puStack_d8) {
LAB_0162b1d4:
      uVar11 = _UNK_00416a08;
      uVar10 = _DAT_00416a00;
      uVar7 = _UNK_004137b8;
      uVar6 = _DAT_004137b0;
      local_f8 = local_f0;
      if (param_11 == 0) {
        puVar15 = puStack_d8 + -1;
        uVar23 = *local_e0;
        puVar13 = local_e0;
        if (local_e8 <= local_f0) goto LAB_0162b368;
        do {
          local_f0[0xd] = 0;
          local_f0[0xc] = 0;
          local_f0[5] = 0;
          local_f0[4] = 0;
          local_f0[7] = 0;
          local_f0[6] = 0;
          local_f0[1] = 0;
          *local_f0 = 0;
          local_f0[3] = 0;
          local_f0[2] = 0;
          local_f0[9] = 0;
          local_f0[8] = 0;
          local_f0[0xc] = 0;
          *(undefined4 *)(local_f0 + 0xd) = 0;
          *(undefined8 *)((long)local_f0 + 0x44) = uVar7;
          *(undefined8 *)((long)local_f0 + 0x3c) = uVar6;
          local_f0[0xb] = uVar9;
          local_f0[10] = uVar8;
          local_f0 = local_f0 + 0xe;
          while( true ) {
            uVar14 = -(uVar23 >> 0x1f & 1) & 0xffffffe000000000 | (uVar23 & 0xffffffff) << 5;
            puVar19 = (undefined8 *)(param_5 + uVar14);
            uVar25 = *puVar19;
            puVar1 = (undefined8 *)(param_7 + uVar14);
            local_f0[-7] = puVar19[1];
            local_f0[-8] = uVar25;
            *(undefined4 *)(local_f0 + -6) = *(undefined4 *)(puVar19 + 2);
            *(undefined4 *)((long)local_f0 + -0x2c) = *(undefined4 *)((long)puVar19 + 0x14);
            *(undefined4 *)(local_f0 + -5) = *(undefined4 *)(puVar19 + 3);
            uVar25 = *puVar1;
            local_f0[-3] = puVar1[1];
            local_f0[-4] = uVar25;
            *(undefined4 *)(local_f0 + -2) = *(undefined4 *)(puVar1 + 2);
            *(undefined4 *)((long)local_f0 + -0xc) = *(undefined4 *)((long)puVar1 + 0x14);
            puVar2 = (undefined4 *)(param_3 + ((long)(uVar23 << 0x20) >> 0x1d));
            *(undefined4 *)(local_f0 + -1) = *(undefined4 *)(puVar1 + 3);
            *(undefined4 *)(local_f0 + -10) = *puVar2;
            uVar24 = puVar2[1];
            local_f0[-0xd] = 0;
            *(undefined4 *)((long)local_f0 + -0x4c) = uVar24;
            if (param_9 == 0) {
              local_f0[-0xb] = uVar11;
              local_f0[-0xc] = uVar10;
              local_f0[-0xe] = local_b0;
            }
            else {
              puVar19 = (undefined8 *)(param_10 + (long)(int)uVar23 * 0x10);
              uVar25 = *puVar19;
              local_f0[-0xb] = puVar19[1];
              local_f0[-0xc] = uVar25;
              local_f0[-0xe] = local_b0;
            }
            if (puVar15 == puVar13) goto LAB_0162b424;
            puVar13 = puVar13 + 1;
            uVar23 = *puVar13;
            if (local_f0 < local_e8) break;
LAB_0162b368:
                    /* try { // try from 0162b368 to 0162b36f has its CatchHandler @ 0162b730 */
            FUN_0162c318(&local_f8);
          }
        } while( true );
      }
      puVar15 = puStack_d8 + -1;
      uVar23 = *local_e0;
      puVar13 = local_e0;
      if (local_e8 <= local_f0) goto LAB_0162b24c;
      do {
        local_f0[0xd] = 0;
        local_f0[0xc] = 0;
        local_f0[5] = 0;
        local_f0[4] = 0;
        local_f0[7] = 0;
        local_f0[6] = 0;
        local_f0[1] = 0;
        *local_f0 = 0;
        local_f0[3] = 0;
        local_f0[2] = 0;
        local_f0[9] = 0;
        local_f0[8] = 0;
        local_f0[0xc] = 0;
        *(undefined4 *)(local_f0 + 0xd) = 0;
        *(undefined8 *)((long)local_f0 + 0x44) = uVar7;
        *(undefined8 *)((long)local_f0 + 0x3c) = uVar6;
        local_f0[0xb] = uVar9;
        local_f0[10] = uVar8;
        local_f0 = local_f0 + 0xe;
        while( true ) {
          uVar14 = -(uVar23 >> 0x1f & 1) & 0xffffffe000000000 | (uVar23 & 0xffffffff) << 5;
          puVar19 = (undefined8 *)(param_5 + uVar14);
          uVar25 = *puVar19;
          puVar1 = (undefined8 *)(param_7 + uVar14);
          local_f0[-7] = puVar19[1];
          local_f0[-8] = uVar25;
          *(undefined4 *)(local_f0 + -6) = *(undefined4 *)(puVar19 + 2);
          *(undefined4 *)((long)local_f0 + -0x2c) = *(undefined4 *)((long)puVar19 + 0x14);
          *(undefined4 *)(local_f0 + -5) = *(undefined4 *)(puVar19 + 3);
          uVar25 = *puVar1;
          local_f0[-3] = puVar1[1];
          local_f0[-4] = uVar25;
          *(undefined4 *)(local_f0 + -2) = *(undefined4 *)(puVar1 + 2);
          *(undefined4 *)((long)local_f0 + -0xc) = *(undefined4 *)((long)puVar1 + 0x14);
          uVar14 = -(uVar23 >> 0x1f & 1) & 0xfffffff800000000 | (uVar23 & 0xffffffff) << 3;
          puVar2 = (undefined4 *)(param_3 + uVar14);
          *(undefined4 *)(local_f0 + -1) = *(undefined4 *)(puVar1 + 3);
          *(undefined4 *)(local_f0 + -10) = *puVar2;
          *(undefined4 *)((long)local_f0 + -0x4c) = puVar2[1];
          local_f0[-0xd] = *(undefined8 *)(param_12 + uVar14);
          if (param_9 == 0) {
            local_f0[-0xb] = uVar11;
            local_f0[-0xc] = uVar10;
            local_f0[-0xe] = local_b0;
          }
          else {
            puVar19 = (undefined8 *)(param_10 + (long)(int)uVar23 * 0x10);
            uVar25 = *puVar19;
            local_f0[-0xb] = puVar19[1];
            local_f0[-0xc] = uVar25;
            local_f0[-0xe] = local_b0;
          }
          if (puVar15 == puVar13) goto LAB_0162b424;
          puVar13 = puVar13 + 1;
          uVar23 = *puVar13;
          if (local_f0 < local_e8) break;
LAB_0162b24c:
                    /* try { // try from 0162b24c to 0162b253 has its CatchHandler @ 0162b738 */
          FUN_0162c318(&local_f8);
        }
      } while( true );
    }
  }
LAB_0162b424:
  puVar1 = local_f0;
  puVar19 = local_f8;
  puStack_238 = (undefined8 *)0x0;
  local_240 = (ulong *)0x0;
  local_228 = (undefined8 *)0x0;
  local_10c = 0xbf800000;
  local_190 = auStack_20c;
  local_218 = DAT_00418638;
  puStack_188 = auStack_1e8;
  local_180 = auStack_1dc;
  lVar21 = ((long)local_f0 - (long)local_f8 >> 4) * 0xb6db6db7;
  ppuStack_1b0 = &local_c0;
  lVar22 = lVar21 << 0x20;
  local_210 = 0;
  local_1a8 = 0;
  local_198 = 0;
  local_110 = 0;
  local_108 = 0;
  local_1b8 = 0;
  local_118 = 0;
  local_1a0 = DAT_00418c98;
  local_220 = 0x3200000000;
  puStack_230 = (ulong *)0x0;
  puVar13 = puStack_238;
  if (lVar22 != 0) {
    iVar20 = (int)lVar21;
    if (iVar20 < 0) {
                    /* try { // try from 0162b6e8 to 0162b6f3 has its CatchHandler @ 0162b724 */
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
                    /* try { // try from 0162b4c0 to 0162b4c3 has its CatchHandler @ 0162b724 */
    puVar13 = (ulong *)FUN_0068b3fc(lVar22 >> 0x1d);
    local_228 = puVar13 + iVar20;
  }
  puStack_230 = puVar13;
  puStack_238 = puStack_230;
  if (puVar19 != puVar1) {
    if (local_228 <= puStack_230) goto LAB_0162b50c;
    do {
      *puStack_230 = (ulong)puVar19;
      local_248 = puVar19;
      puStack_230 = puStack_230 + 1;
      while( true ) {
        if (puVar1 + -0xe == puVar19) goto LAB_0162b538;
        puVar19 = puVar19 + 0xe;
        if (puStack_230 < local_228) break;
LAB_0162b50c:
                    /* try { // try from 0162b50c to 0162b517 has its CatchHandler @ 0162b740 */
        local_248 = puVar19;
        FUN_0069c6e4((ulong)&local_240 | 8,&local_248);
      }
    } while( true );
  }
LAB_0162b538:
  local_240 = (ulong *)local_b0;
  local_108 = 1;
                    /* try { // try from 0162b548 to 0162b54f has its CatchHandler @ 0162b720 */
  bVar12 = FUN_0162b77c(&local_240);
  bVar12 = bVar12 & local_90 <= 20.0;
  if (bVar12 != 0) {
    fVar29 = 1.0 / local_90;
    *param_1 = fVar29 * ((float)local_a0 +
                        ((float)uStack_98 + (float)uStack_98) *
                        (local_a0._4_4_ + local_a0._4_4_) * uStack_98._4_4_);
    param_1[1] = fVar29 * (local_a0._4_4_ * ((float)uStack_98 + (float)uStack_98) -
                          ((float)local_a0 + (float)local_a0) * uStack_98._4_4_);
    param_1[2] = fVar29 * (1.0 - ((float)local_a0 +
                                 ((float)local_a0 + (float)local_a0) *
                                 local_a0._4_4_ * (local_a0._4_4_ + local_a0._4_4_)));
  }
  if (puStack_238 != (undefined8 *)0x0) {
    puStack_230 = puStack_238;
    free(puStack_238);
  }
  if (local_f8 != (undefined8 *)0x0) {
    local_f0 = local_f8;
    free(local_f8);
  }
  if (local_e0 != (ulong *)0x0) {
    puStack_d8 = local_e0;
    free(local_e0);
  }
  if (*(long *)(lVar3 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return bVar12;
}


// ==== 0162b77c  FUN_0162b77c  size=2724

byte FUN_0162b77c(long *param_1)

{
  float *pfVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  long *plVar4;
  undefined8 uVar5;
  ulong uVar6;
  undefined8 uVar7;
  char *pcVar8;
  float *pfVar9;
  undefined4 *puVar10;
  byte bVar11;
  long *plVar12;
  long lVar13;
  undefined4 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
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
  undefined8 uVar32;
  float local_b0;
  float fStack_ac;
  undefined1 auStack_a8 [8];
  
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)((long)param_1 + 0x134) = 0xbf800000;
  *(undefined8 *)((long)param_1 + 0xa4) = 0x40000000;
  *(undefined8 *)((long)param_1 + 0x3c) = 0;
  *(undefined8 *)((long)param_1 + 0x34) = 0;
  *(undefined8 *)((long)param_1 + 0x4c) = 0;
  *(undefined8 *)((long)param_1 + 0x44) = 0;
  *(undefined8 *)((long)param_1 + 0x5c) = 0;
  *(undefined8 *)((long)param_1 + 0x54) = 0;
  *(undefined8 *)((long)param_1 + 0x6c) = 0;
  *(undefined8 *)((long)param_1 + 100) = 0;
  *(undefined8 *)((long)param_1 + 0x7c) = 0;
  *(undefined8 *)((long)param_1 + 0x74) = 0;
  *(undefined4 *)((long)param_1 + 0x84) = 0;
  if (param_1[0x12] != 0) {
    uVar14 = FUN_0162c4b0(param_1,0,0);
    *(undefined4 *)((long)param_1 + 0x134) = uVar14;
    (**(code **)(*(long *)param_1[0x12] + 0x20))();
  }
  *(undefined4 *)(param_1 + 6) = 0;
  fVar15 = (float)FUN_0162c7f4(param_1);
  plVar12 = (long *)param_1[0x11];
  if (plVar12 != (long *)0x0) {
    FUN_018f668c(auStack_a8,(long)plVar12 + *(long *)(*plVar12 + -0x18));
                    /* try { // try from 0162b838 to 0162b857 has its CatchHandler @ 0162c23c */
    plVar4 = (long *)FUN_0190cdc8(auStack_a8,PTR_DAT_01997f70);
    uVar14 = (**(code **)(*plVar4 + 0x38))(plVar4,10);
    FUN_0190cce0(auStack_a8);
    FUN_018f9c4c(plVar12,uVar14);
    FUN_018f7564(plVar12);
    uVar5 = FUN_01910e40(param_1[0x11],"Number of cost terms: ",0x16);
    plVar12 = (long *)FUN_018f9328(uVar5,param_1[2] - param_1[1] >> 3);
    FUN_018f668c(auStack_a8,(long)plVar12 + *(long *)(*plVar12 + -0x18));
                    /* try { // try from 0162b8b4 to 0162b8d3 has its CatchHandler @ 0162c238 */
    plVar4 = (long *)FUN_0190cdc8(auStack_a8,PTR_DAT_01997f70);
    uVar14 = (**(code **)(*plVar4 + 0x38))(plVar4,10);
    FUN_0190cce0(auStack_a8);
    FUN_018f9c4c(plVar12,uVar14);
    FUN_018f7564(plVar12);
    uVar5 = FUN_01910e40(param_1[0x11],"Number of (dense) variables: ",0x1d);
    plVar12 = (long *)FUN_018f8e88(uVar5,3);
    FUN_018f668c(auStack_a8,(long)plVar12 + *(long *)(*plVar12 + -0x18));
                    /* try { // try from 0162b928 to 0162b947 has its CatchHandler @ 0162c234 */
    plVar4 = (long *)FUN_0190cdc8(auStack_a8,PTR_DAT_01997f70);
    uVar14 = (**(code **)(*plVar4 + 0x38))(plVar4,10);
    FUN_0190cce0(auStack_a8);
    FUN_018f9c4c(plVar12,uVar14);
    FUN_018f7564(plVar12);
    plVar12 = (long *)FUN_01910e40(param_1[0x11],"initial error (sq) = ",0x15);
    *(undefined8 *)((long)plVar12 + *(long *)(*plVar12 + -0x18) + 0x18) = 0xc;
    plVar12 = (long *)FUN_018f94a8(fVar15);
    FUN_018f668c(auStack_a8,(long)plVar12 + *(long *)(*plVar12 + -0x18));
                    /* try { // try from 0162b9b0 to 0162b9cf has its CatchHandler @ 0162c230 */
    plVar4 = (long *)FUN_0190cdc8(auStack_a8,PTR_DAT_01997f70);
    uVar14 = (**(code **)(*plVar4 + 0x38))(plVar4,10);
    FUN_0190cce0(auStack_a8);
    FUN_018f9c4c(plVar12,uVar14);
    FUN_018f7564(plVar12);
  }
  if (fVar15 == 0.0) {
    if (param_1[0x11] != 0) {
      plVar12 = (long *)FUN_01910e40(param_1[0x11],"Converged in 0 iterations",0x19);
      FUN_018f668c(auStack_a8,(long)plVar12 + *(long *)(*plVar12 + -0x18));
                    /* try { // try from 0162ba28 to 0162ba47 has its CatchHandler @ 0162c22c */
      plVar4 = (long *)FUN_0190cdc8(auStack_a8,PTR_DAT_01997f70);
      uVar14 = (**(code **)(*plVar4 + 0x38))(plVar4,10);
      FUN_0190cce0(auStack_a8);
      FUN_018f9c4c(plVar12,uVar14);
      FUN_018f7564(plVar12);
    }
    *(undefined4 *)(param_1 + 4) = 3;
    return 1;
  }
  pfVar9 = (float *)param_1[0x16];
  fVar23 = ABS(fVar15);
  fVar16 = *pfVar9;
  *(float *)(param_1 + 0x1f) = fVar16;
  fVar17 = pfVar9[4];
  *(float *)((long)param_1 + 0xfc) = fVar17;
  fVar21 = pfVar9[8];
  *(float *)(param_1 + 0x20) = fVar21;
  if ((fVar23 < INFINITY) || (fVar23 != INFINITY && fVar23 >= INFINITY)) {
    if (fVar21 <= fVar17) {
      fVar21 = fVar17;
    }
    if (fVar21 <= fVar16) {
      fVar21 = fVar16;
    }
    plVar12 = param_1 + 0x13;
    *(float *)((long)param_1 + 0x9c) = fVar21 * *(float *)(param_1 + 0x14);
LAB_0162bc68:
    do {
      if (*(int *)((long)param_1 + 0x24) <= (int)param_1[6]) {
LAB_0162c0ac:
        if (*(int *)((long)param_1 + 0x24) < (int)param_1[6]) goto LAB_0162c0bc;
        goto LAB_0162c0e4;
      }
      *(int *)(param_1 + 6) = (int)param_1[6] + 1;
      uVar6 = FUN_0162ca98(plVar12);
      if ((uVar6 & 1) != 0) {
        fVar16 = *(float *)((long)param_1 + 100);
        fVar17 = *(float *)(param_1 + 0xd);
        lVar13 = *param_1;
        fVar23 = *(float *)((long)param_1 + 0x6c);
        uVar32 = *(undefined8 *)(lVar13 + 0x18);
        uVar5 = *(undefined8 *)(lVar13 + 0x10);
        fVar29 = *(float *)(lVar13 + 0x20);
        fVar21 = fVar16 * fVar16 + fVar17 * fVar17 + 0.0;
        if (9.9999994e-11 <= fVar21) {
          sincosf(SQRT(fVar21) * 0.5,&fStack_ac,&local_b0);
          fVar18 = fStack_ac / SQRT(fVar21);
          fVar21 = local_b0;
        }
        else {
          fVar18 = fVar21 * fVar21 + (fVar21 + -0.010416667) * 0.00026041668;
          fVar21 = fVar21 * fVar21 + (fVar21 + -0.125) * 0.0026041667;
        }
        fVar27 = *(float *)(lVar13 + 0x18);
        fVar25 = *(float *)(lVar13 + 0x1c);
        fVar26 = *(float *)(lVar13 + 0x14);
        fVar22 = fVar16 * fVar18;
        fVar31 = (float)uVar5;
        fVar24 = fVar17 * fVar18;
        fVar18 = fVar18 * 0.0;
        fVar30 = ((fVar21 * fVar25 - fVar22 * fVar31) - fVar26 * fVar24) - fVar27 * fVar18;
        fVar28 = (fVar18 + fVar26 * (fVar22 + fVar25 * fVar21 * fVar31)) - fVar27 * fVar24;
        fVar19 = (fVar22 + fVar27 * (fVar24 + fVar25 * fVar21 * fVar26)) - fVar31 * fVar18;
        fVar21 = (fVar24 + fVar31 * (fVar18 + fVar25 * fVar21 * fVar27)) - fVar26 * fVar22;
        fVar18 = fVar28 * fVar28;
        fVar22 = fVar19 * fVar19;
        auVar20._4_4_ = fVar22;
        auVar20._0_4_ = fVar18;
        auVar20._8_4_ = fVar21 * fVar21;
        auVar20._12_4_ = fVar30 * fVar30;
        auVar2._4_4_ = fVar22;
        auVar2._0_4_ = fVar18;
        auVar2._8_4_ = fVar21 * fVar21;
        auVar2._12_4_ = fVar30 * fVar30;
        auVar20 = NEON_ext(auVar20,auVar2,8,1);
        fVar18 = SQRT(fVar18 + fVar22 + auVar20._0_4_ + auVar20._4_4_);
        *(ulong *)(lVar13 + 0x18) = CONCAT44(fVar30 / fVar18,fVar21 / fVar18);
        *(ulong *)(lVar13 + 0x10) = CONCAT44(fVar19 / fVar18,fVar28 / fVar18);
        *(float *)(lVar13 + 0x20) = fVar29 + fVar23;
        fVar21 = (float)FUN_0162cd90(param_1);
        if ((INFINITY <= ABS(fVar21)) && (ABS(fVar21) <= INFINITY)) {
          *(undefined4 *)(param_1 + 4) = 0;
          if (param_1[0x11] != 0) {
            plVar12 = (long *)FUN_01910e40(param_1[0x11]," Cost must not hit NaN values.",0x1e);
            FUN_018f668c(auStack_a8,(long)plVar12 + *(long *)(*plVar12 + -0x18));
                    /* try { // try from 0162c06c to 0162c08b has its CatchHandler @ 0162c220 */
            plVar4 = (long *)FUN_0190cdc8(auStack_a8,PTR_DAT_01997f70);
            uVar14 = (**(code **)(*plVar4 + 0x38))(plVar4,10);
            FUN_0190cce0(auStack_a8);
            FUN_018f9c4c(plVar12,uVar14);
            FUN_018f7564(plVar12);
          }
          goto LAB_0162c0ac;
        }
        fVar16 = SQRT(fVar16 * fVar16 + fVar23 + fVar23 * fVar17 * fVar17);
        fVar17 = (fVar15 - fVar21) / (fVar15 + 1.1920929e-07);
        if (param_1[0x11] != 0) {
          plVar4 = (long *)FUN_01910e40(param_1[0x11],&DAT_0040b7c9,1);
          *(undefined8 *)((long)plVar4 + *(long *)(*plVar4 + -0x18) + 0x18) = 3;
          FUN_018f8e88(plVar4,(int)param_1[6]);
          plVar4 = (long *)FUN_01910e40(param_1[0x11]," |dx| = ",8);
          *(undefined8 *)((long)plVar4 + *(long *)(*plVar4 + -0x18) + 0x10) = 8;
          *(undefined8 *)((long)plVar4 + *(long *)(*plVar4 + -0x18) + 0x18) = 10;
          FUN_018f94a8(fVar16);
          FUN_018f7564();
          plVar4 = (long *)FUN_01910e40(param_1[0x11]," old error = ",0xd);
          *(undefined8 *)((long)plVar4 + *(long *)(*plVar4 + -0x18) + 0x18) = 0xc;
          uVar7 = FUN_018f94a8(fVar15);
          plVar4 = (long *)FUN_01910e40(uVar7," new error = ",0xd);
          *(undefined8 *)((long)plVar4 + *(long *)(*plVar4 + -0x18) + 0x18) = 0xc;
          uVar7 = FUN_018f94a8(fVar21);
          plVar4 = (long *)FUN_01910e40(uVar7," (",2);
          *(undefined8 *)((long)plVar4 + *(long *)(*plVar4 + -0x18) + 0x10) = 3;
          *(undefined8 *)((long)plVar4 + *(long *)(*plVar4 + -0x18) + 0x18) = 9;
          uVar7 = FUN_018f94a8(fVar17 * -100.0);
          FUN_01910e40(uVar7,"%)\n",3);
        }
        pfVar9 = (float *)param_1[0x17];
        pfVar1 = (float *)param_1[0x18];
        fVar23 = *(float *)((long)param_1 + 0x9c);
        fVar18 = *pfVar1;
        fVar19 = pfVar1[1];
        fVar22 = pfVar1[2];
        fVar23 = (fVar15 - fVar21) /
                 ((fVar22 + fVar23 * fVar22 * *(float *)(param_1 + 0x20) *
                            ((fVar19 + fVar23 * fVar19 * *(float *)((long)param_1 + 0xfc) *
                                       ((fVar18 + fVar23 * fVar18 * *(float *)(param_1 + 0x1f) * 0.0
                                        ) - *pfVar9 * fVar18)) - pfVar9[1] * fVar19)) -
                 pfVar9[2] * fVar22);
        if (fVar23 <= 0.0) {
          lVar13 = *param_1;
          *(float *)(lVar13 + 0x20) = fVar29;
          *(undefined8 *)(lVar13 + 0x18) = uVar32;
          *(undefined8 *)(lVar13 + 0x10) = uVar5;
          if (*(float *)((long)param_1 + 0x2c) <= fVar16) goto LAB_0162bc38;
        }
        else {
          *(undefined1 *)(param_1 + 0x26) = 1;
          FUN_0162c7f4(param_1);
          puVar10 = (undefined4 *)param_1[0x16];
          *(undefined4 *)(param_1 + 0x1f) = *puVar10;
          *(undefined4 *)((long)param_1 + 0xfc) = puVar10[4];
          *(undefined4 *)(param_1 + 0x20) = puVar10[8];
          if ((fVar21 == 0.0) || (ABS(fVar17) < *(float *)(param_1 + 5))) {
            uVar14 = 3;
            goto LAB_0162c0d0;
          }
          if (*(float *)((long)param_1 + 0x2c) <= fVar16) {
            fVar15 = fVar23 + fVar23 + -1.0;
            fVar15 = 1.0 - fVar15 * fVar15 * fVar15;
            if (fVar15 <= 0.33333334) {
              fVar15 = 0.33333334;
            }
            *(float *)((long)param_1 + 0x9c) = fVar15 * *(float *)((long)param_1 + 0x9c);
            *(undefined4 *)((long)param_1 + 0xa4) = 0x40000000;
            *(undefined4 *)(param_1 + 0x15) = 0;
            uVar6 = FUN_0162cf20(plVar12);
            fVar15 = fVar21;
            if ((uVar6 & 1) != 0) break;
            goto LAB_0162bc68;
          }
        }
        uVar14 = 4;
        goto LAB_0162c0d0;
      }
LAB_0162bc38:
      fVar21 = *(float *)((long)param_1 + 0xa4);
      *(float *)((long)param_1 + 0x9c) = fVar21 * *(float *)((long)param_1 + 0x9c);
      *(float *)((long)param_1 + 0xa4) = fVar21 + fVar21;
      *(int *)(param_1 + 0x15) = (int)param_1[0x15] + 1;
      uVar6 = FUN_0162cf20(plVar12);
    } while ((uVar6 & 1) == 0);
    uVar14 = 5;
LAB_0162c0d0:
    *(undefined4 *)(param_1 + 4) = uVar14;
    if (*(int *)((long)param_1 + 0x24) < (int)param_1[6]) {
LAB_0162c0bc:
      bVar3 = false;
      *(undefined4 *)(param_1 + 4) = 1;
    }
    else {
LAB_0162c0e4:
      bVar3 = (int)param_1[4] - 3U < 2;
    }
    bVar11 = (char)param_1[0x26] != '\0' | bVar3;
    if (bVar11 == 1) {
      if (param_1[0x11] == 0) {
        return 1;
      }
      uVar5 = FUN_01910e40(param_1[0x11],"Converged. #it = ",0x11);
      uVar5 = FUN_018f8e88(uVar5,(int)param_1[6]);
      FUN_01910e40(uVar5,", reason: ",10);
      switch((int)param_1[4]) {
      case 1:
        lVar13 = param_1[0x11];
        pcVar8 = " Reach maximum iterations. \n";
        uVar5 = 0x1c;
        break;
      default:
        lVar13 = param_1[0x11];
        pcVar8 = " Unknown -- still converged.\n";
        uVar5 = 0x1d;
        break;
      case 3:
        lVar13 = param_1[0x11];
        pcVar8 = " Function tolerance. \n";
        uVar5 = 0x16;
        break;
      case 4:
        lVar13 = param_1[0x11];
        pcVar8 = " Parameter tolerance. \n";
        uVar5 = 0x17;
        break;
      case 5:
        lVar13 = param_1[0x11];
        pcVar8 = " Trust region limit. \n";
        uVar5 = 0x16;
      }
    }
    else {
      *(undefined4 *)(param_1 + 4) = 7;
      if (param_1[0x11] == 0) goto LAB_0162c1c8;
      uVar5 = FUN_01910e40(param_1[0x11],"NOT Converged. #it = ",0x15);
      lVar13 = FUN_018f8e88(uVar5,(int)param_1[6]);
      pcVar8 = "\n";
      uVar5 = 1;
    }
    FUN_01910e40(lVar13,pcVar8,uVar5);
    FUN_01910e40(param_1[0x11],"\n",1);
  }
  else {
    *(undefined4 *)(param_1 + 4) = 7;
    if (param_1[0x11] != 0) {
      plVar12 = (long *)FUN_01910e40(param_1[0x11]," Cost must not hit NaN values.",0x1e);
      FUN_018f668c(auStack_a8,(long)plVar12 + *(long *)(*plVar12 + -0x18));
                    /* try { // try from 0162bb14 to 0162bb33 has its CatchHandler @ 0162c228 */
      plVar4 = (long *)FUN_0190cdc8(auStack_a8,PTR_DAT_01997f70);
      uVar14 = (**(code **)(*plVar4 + 0x38))(plVar4,10);
      FUN_0190cce0(auStack_a8);
      FUN_018f9c4c(plVar12,uVar14);
      FUN_018f7564(plVar12);
      plVar12 = (long *)FUN_01910e40(param_1[0x11],"NOT Converged. ",0xf);
      FUN_018f668c(auStack_a8,(long)plVar12 + *(long *)(*plVar12 + -0x18));
                    /* try { // try from 0162bb80 to 0162bb9f has its CatchHandler @ 0162c224 */
      plVar4 = (long *)FUN_0190cdc8(auStack_a8,PTR_DAT_01997f70);
      uVar14 = (**(code **)(*plVar4 + 0x38))(plVar4,10);
      FUN_0190cce0(auStack_a8);
      FUN_018f9c4c(plVar12,uVar14);
      FUN_018f7564(plVar12);
      return 0;
    }
LAB_0162c1c8:
    bVar11 = 0;
  }
  return bVar11;
}


// ==== 0162c250  FUN_0162c250  size=72

float FUN_0162c250(float param_1,long param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar3 = *(float *)(param_2 + 8);
  fVar2 = *(float *)(param_2 + 0xc);
  if (param_1 / fVar2 < fVar3) {
    fVar1 = 1.0 - (param_1 / fVar2) / fVar3;
    return ((fVar2 * fVar3) / 6.0) * (1.0 - fVar1 * fVar1 * fVar1);
  }
  return (fVar2 * fVar3) / 6.0;
}


// ==== 0162c298  FUN_0162c298  size=56

float FUN_0162c298(float param_1,long param_2)

{
  float fVar1;
  
  param_1 = param_1 / *(float *)(param_2 + 0xc);
  fVar1 = 0.0;
  if (param_1 < *(float *)(param_2 + 8)) {
    fVar1 = 1.0 - param_1 / *(float *)(param_2 + 8);
    fVar1 = fVar1 * 0.5 * fVar1;
  }
  return fVar1;
}


// ==== 0162c2d0  FUN_0162c2d0  size=28

void FUN_0162c2d0(float param_1,long param_2)

{
  *(float *)(param_2 + 0xc) = (float)((double)param_1 * DAT_00418348);
  return;
}


// ==== 0162c2ec  FUN_0162c2ec  size=44

float FUN_0162c2ec(long *param_1)

{
  float fVar1;
  
  fVar1 = (float)(**(code **)(*param_1 + 0x18))();
  return SQRT(fVar1 + fVar1 + 1.1920929e-07);
}


// ==== 0162c318  FUN_0162c318  size=408

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0162c318(long *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  void *__ptr;
  
  pvVar3 = (void *)*param_1;
  __ptr = (void *)param_1[1];
  lVar8 = (long)__ptr - (long)pvVar3 >> 4;
  uVar1 = lVar8 * 0x6db6db6db6db6db7 + 1;
  if (0x249249249249249 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar9 = param_1[2] - (long)pvVar3 >> 4;
  uVar10 = lVar9 * -0x2492492492492492;
  if (uVar1 <= uVar10) {
    uVar1 = uVar10;
  }
  if (0x124924924924923 < (ulong)(lVar9 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x249249249249249;
  }
  if (uVar1 == 0) {
    lVar9 = 0;
  }
  else {
    if (0x249249249249249 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar9 = FUN_0068b3fc(uVar1 * 0x70);
  }
  uVar6 = _UNK_00415c78;
  uVar5 = _DAT_00415c70;
  uVar4 = _UNK_004137b8;
  uVar12 = _DAT_004137b0;
  puVar7 = (undefined8 *)(lVar9 + lVar8 * 0x10);
  puVar2 = puVar7 + 0xe;
  puVar7[7] = 0;
  puVar7[6] = 0;
  puVar7[9] = 0;
  puVar7[8] = 0;
  puVar7[0xb] = uVar6;
  puVar7[10] = uVar5;
  puVar7[0xd] = 0;
  puVar7[0xc] = 0;
  puVar7[3] = 0;
  puVar7[2] = 0;
  puVar7[5] = 0;
  puVar7[4] = 0;
  puVar7[1] = 0;
  *puVar7 = 0;
  *(undefined8 *)((long)puVar7 + 0x44) = uVar4;
  *(undefined8 *)((long)puVar7 + 0x3c) = uVar12;
  puVar7[0xc] = 0;
  *(undefined4 *)(puVar7 + 0xd) = 0;
  if (__ptr != pvVar3) {
    lVar8 = 0;
    do {
      uVar12 = *(undefined8 *)((long)__ptr + lVar8 + -0x70);
      lVar11 = lVar8 + -0x70;
      *(undefined8 *)((long)puVar7 + lVar8 + -0x68) = *(undefined8 *)((long)__ptr + lVar8 + -0x68);
      *(undefined8 *)((long)puVar7 + lVar8 + -0x70) = uVar12;
      uVar12 = *(undefined8 *)((long)__ptr + lVar8 + -0x60);
      *(undefined8 *)((long)puVar7 + lVar8 + -0x58) = *(undefined8 *)((long)__ptr + lVar8 + -0x58);
      *(undefined8 *)((long)puVar7 + lVar8 + -0x60) = uVar12;
      *(undefined8 *)((long)puVar7 + lVar8 + -0x50) = *(undefined8 *)((long)__ptr + lVar8 + -0x50);
      uVar12 = *(undefined8 *)((long)__ptr + lVar8 + -0x40);
      *(undefined8 *)((long)puVar7 + lVar8 + -0x38) = *(undefined8 *)((long)__ptr + lVar8 + -0x38);
      *(undefined8 *)((long)puVar7 + lVar8 + -0x40) = uVar12;
      uVar12 = *(undefined8 *)((long)__ptr + lVar8 + -0x30);
      *(undefined4 *)((long)puVar7 + lVar8 + -0x28) = *(undefined4 *)((long)__ptr + lVar8 + -0x28);
      *(undefined8 *)((long)puVar7 + lVar8 + -0x30) = uVar12;
      uVar12 = *(undefined8 *)((long)__ptr + lVar8 + -0x20);
      *(undefined8 *)((long)puVar7 + lVar8 + -0x18) = *(undefined8 *)((long)__ptr + lVar8 + -0x18);
      *(undefined8 *)((long)puVar7 + lVar8 + -0x20) = uVar12;
      uVar12 = *(undefined8 *)((long)__ptr + lVar8 + -0x10);
      *(undefined4 *)((long)puVar7 + lVar8 + -8) = *(undefined4 *)((long)__ptr + lVar8 + -8);
      *(undefined8 *)((long)puVar7 + lVar8 + -0x10) = uVar12;
      lVar8 = lVar11;
    } while ((long)pvVar3 - (long)__ptr != lVar11);
    __ptr = (void *)*param_1;
    puVar7 = (undefined8 *)((long)puVar7 + lVar11);
  }
  *param_1 = (long)puVar7;
  param_1[1] = (long)puVar2;
  param_1[2] = lVar9 + uVar1 * 0x70;
  if (__ptr != (void *)0x0) {
    free(__ptr);
    return;
  }
  return;
}


// ==== 0162c4b0  FUN_0162c4b0  size=768

undefined1  [16] FUN_0162c4b0(long param_1,long *param_2,float *param_3)

{
  void *pvVar1;
  ulong uVar2;
  long *plVar3;
  void *__s;
  uint uVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long *plVar10;
  ulong uVar11;
  long *plVar12;
  undefined1 auVar13 [16];
  float fVar14;
  undefined8 uVar15;
  float fVar16;
  float fVar17;
  void *local_a8;
  void *local_a0;
  void *local_98;
  float local_90;
  float fStack_8c;
  float local_88;
  float local_78;
  float fStack_74;
  
  plVar9 = *(long **)(param_1 + 8);
  plVar3 = *(long **)(param_1 + 0x10);
  uVar8 = (long)plVar3 - (long)plVar9;
  uVar11 = uVar8 * 0x20000000;
  local_a8 = (void *)0x0;
  local_a0 = (void *)0x0;
  local_98 = (void *)0x0;
  if (uVar11 == 0) {
    __s = (void *)0x0;
  }
  else {
    if ((long)uVar11 < 0) {
                    /* try { // try from 0162c7a8 to 0162c7af has its CatchHandler @ 0162c7b8 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(&local_a8);
    }
                    /* try { // try from 0162c500 to 0162c503 has its CatchHandler @ 0162c7b8 */
    __s = (void *)FUN_0068b3fc(uVar8 >> 1 & 0x3ffffffff);
    uVar6 = ((long)plVar9 - (long)plVar3) * 0x20000000;
    pvVar1 = (void *)((long)__s + ((long)(uVar8 * 0x20000000) >> 0x20) * 4);
    uVar2 = uVar11;
    if (0 < (long)uVar11) {
      uVar2 = 1;
    }
    lVar7 = uVar6 + uVar8 * -0x20000000;
    if (lVar7 == 0 || lVar7 < 0 != SBORROW8(uVar6,uVar11)) {
      uVar6 = uVar11;
    }
    local_a8 = __s;
    local_98 = pvVar1;
    memset(__s,0,uVar2 * (uVar6 >> 0x20) * 4);
    local_a0 = pvVar1;
  }
  if (plVar9 != plVar3) {
    lVar7 = 0;
    do {
      plVar12 = (long *)*plVar9;
      lVar5 = *plVar12;
      fVar14 = *(float *)(lVar5 + 0x10);
      fVar16 = *(float *)(lVar5 + 0x14);
      fVar17 = *(float *)(lVar5 + 0x18) + *(float *)(lVar5 + 0x18);
      local_88 = 1.0 / *(float *)(lVar5 + 0x20);
      local_90 = local_88 * (fVar14 + fVar17 * (fVar16 + fVar16) * *(float *)(lVar5 + 0x1c));
      fStack_8c = local_88 * (fVar16 * fVar17 - (fVar14 + fVar14) * *(float *)(lVar5 + 0x1c));
      local_88 = local_88 * (1.0 - (fVar14 + (fVar14 + fVar14) * fVar16 * (fVar16 + fVar16)));
                    /* try { // try from 0162c5d8 to 0162c5eb has its CatchHandler @ 0162c7d8 */
      uVar11 = FUN_01699ff4(plVar12[1],&local_90,plVar12 + 6,plVar12 + 10,&local_78,0,0);
      plVar10 = plVar9 + 1;
      lVar5 = *plVar9;
      fVar16 = local_78;
      fVar14 = fStack_74;
      if ((uVar11 & 1) == 0) {
        fVar16 = 5000.0;
        fVar14 = 5000.0;
      }
      fVar16 = fVar16 - *(float *)(plVar12 + 4);
      fVar14 = fVar14 - *(float *)((long)plVar12 + 0x24);
      fVar16 = fVar16 + (fVar16 + *(float *)(lVar5 + 0x10) * fVar14 * *(float *)(lVar5 + 0x14)) *
                        fVar14 * (fVar16 + *(float *)(lVar5 + 0x18) *
                                           fVar14 * *(float *)(lVar5 + 0x1c));
      fVar14 = fVar16;
      if (INFINITY <= ABS(fVar16)) {
        fVar14 = NAN;
      }
      if (ABS(fVar16) <= INFINITY) {
        fVar16 = fVar14;
      }
      *(float *)((long)local_a8 + lVar7) = fVar16;
      lVar7 = lVar7 + 4;
      __s = local_a8;
      plVar9 = plVar10;
    } while (plVar3 != plVar10);
  }
  uVar4 = (uint)(uVar8 >> 3);
  if ((int)uVar4 < 0) {
    uVar4 = uVar4 + 1;
  }
                    /* try { // try from 0162c674 to 0162c683 has its CatchHandler @ 0162c7b4 */
  FUN_00755054(__s,(void *)((long)__s + (long)((int)uVar4 >> 1) * 4),local_a0,&local_90);
  fVar14 = *(float *)((long)local_a8 + ((long)((ulong)uVar4 << 0x20) >> 0x21) * 4);
  auVar13._4_4_ = 0;
  auVar13._0_4_ = fVar14;
  uVar15 = 0;
                    /* try { // try from 0162c6a4 to 0162c6ab has its CatchHandler @ 0162c7b0 */
  if (((param_2 != (long *)0x0) && (param_3 != (float *)0x0)) &&
     (FUN_007a3b40(param_2,*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3),
     *(long *)(param_1 + 0x10) != *(long *)(param_1 + 8))) {
    uVar8 = 0;
    do {
      uVar11 = param_2[1];
      fVar17 = *param_3;
      fVar16 = *(float *)((long)local_a8 + uVar8 * 4);
      if (uVar11 == param_2[2] * 0x40) {
        if ((long)(uVar11 + 1) < 0) {
                    /* try { // try from 0162c7a0 to 0162c7a7 has its CatchHandler @ 0162c7d4 */
                    /* WARNING: Subroutine does not return */
          FUN_01914ba8(param_2);
        }
        if (uVar11 < 0x3fffffffffffffff) {
          uVar6 = param_2[2] << 7;
          uVar11 = uVar11 + 0x40 & 0xffffffffffffffc0;
          if (uVar11 <= uVar6) {
            uVar11 = uVar6;
          }
        }
        else {
          uVar11 = 0x7fffffffffffffff;
        }
                    /* try { // try from 0162c72c to 0162c733 has its CatchHandler @ 0162c7d0 */
        FUN_007a3b40(param_2,uVar11);
        uVar11 = param_2[1];
      }
      lVar7 = *param_2;
      param_2[1] = uVar11 + 1;
      uVar6 = uVar11 >> 6;
      uVar11 = 1L << (uVar11 & 0x3f);
      if (fVar14 * fVar17 <= fVar16) {
        uVar11 = *(ulong *)(lVar7 + uVar6 * 8) & (uVar11 ^ 0xffffffffffffffff);
      }
      else {
        uVar11 = *(ulong *)(lVar7 + uVar6 * 8) | uVar11;
      }
      *(ulong *)(lVar7 + uVar6 * 8) = uVar11;
      uVar8 = uVar8 + 1;
    } while (uVar8 < (ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3));
  }
  if (local_a8 != (void *)0x0) {
    local_a0 = local_a8;
    free(local_a8);
  }
  auVar13._8_8_ = uVar15;
  return auVar13;
}


// ==== 0162c7f4  FUN_0162c7f4  size=676

undefined1  [16] FUN_0162c7f4(long param_1)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  float fVar5;
  float fVar6;
  undefined1 auVar7 [16];
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  ulong uVar13;
  undefined8 uVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  undefined8 local_38;
  
  *(undefined8 *)(param_1 + 0x70) = 0;
  plVar4 = *(long **)(param_1 + 8);
  plVar1 = *(long **)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x80) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  if (plVar4 == plVar1) {
    uVar13 = 0;
    uVar14 = 0;
  }
  else {
    uVar13 = 0;
    uVar14 = 0;
    do {
      plVar2 = (long *)*plVar4;
      FUN_0162cfd4(&local_38,*plVar2 + 0x10,plVar2 + 6,plVar2 + 10,plVar2 + 4,plVar2[1],
                   (undefined8 *)(param_1 + 0x70));
      lVar3 = *plVar4;
      fVar15 = (float)local_38 +
               *(float *)(lVar3 + 0x10) * local_38._4_4_ * *(float *)(lVar3 + 0x14) +
               (float)local_38 *
               ((float)local_38 +
               *(float *)(lVar3 + 0x18) * local_38._4_4_ * *(float *)(lVar3 + 0x1c)) *
               local_38._4_4_;
      if ((ABS(fVar15) != INFINITY) && (!NAN(ABS(fVar15)))) {
        fVar5 = fVar15;
        if ((*(char *)(param_1 + 0x138) == '\0') ||
           ((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) < 2)) {
LAB_0162ca2c:
          fVar6 = 1.0;
          if (*(long **)(param_1 + 0x90) != (long *)0x0) {
            fVar5 = (float)(**(code **)(**(long **)(param_1 + 0x90) + 0x10))(fVar15);
            if (*(long **)(param_1 + 0x90) != (long *)0x0) {
              fVar6 = (float)(**(code **)(**(long **)(param_1 + 0x90) + 0x28))(fVar15);
            }
          }
        }
        else {
          if (*(long *)(param_1 + 0x90) != 0) {
            if (*(float *)(param_1 + 0x134) * 900.0 < fVar15) goto LAB_0162c988;
            goto LAB_0162ca2c;
          }
          fVar6 = 1.0;
        }
        uVar13 = (ulong)(uint)((float)uVar13 + fVar5);
        uVar14 = 0;
        fVar15 = (float)local_38 * fVar6;
        fVar8 = (float)((ulong)local_38 >> 0x20) * fVar6;
        local_38 = CONCAT44(fVar8,fVar15);
        fVar5 = (float)*(undefined8 *)(param_1 + 0x70) * fVar6;
        fVar9 = (float)((ulong)*(undefined8 *)(param_1 + 0x70) >> 0x20) * fVar6;
        fVar10 = (float)*(undefined8 *)(param_1 + 0x78) * fVar6;
        fVar11 = (float)((ulong)*(undefined8 *)(param_1 + 0x78) >> 0x20) * fVar6;
        fVar12 = *(float *)(param_1 + 0x80) * fVar6;
        fVar6 = *(float *)(param_1 + 0x84) * fVar6;
        *(ulong *)(param_1 + 0x78) = CONCAT44(fVar11,fVar10);
        *(ulong *)(param_1 + 0x70) = CONCAT44(fVar9,fVar5);
        *(float *)(param_1 + 0x80) = fVar12;
        *(float *)(param_1 + 0x84) = fVar6;
        lVar3 = *plVar4;
        fVar18 = *(float *)(lVar3 + 0x18);
        fVar19 = *(float *)(lVar3 + 0x1c);
        fVar21 = *(float *)(lVar3 + 0x10);
        fVar22 = *(float *)(lVar3 + 0x14);
        fVar16 = fVar9 * fVar19 + fVar5 * fVar18;
        fVar17 = fVar11 * fVar19 + fVar10 * fVar18;
        fVar19 = fVar12 + fVar18 * fVar6 * fVar19;
        fVar20 = fVar12 + fVar21 * fVar6 * fVar22;
        fVar18 = fVar9 * fVar22 + fVar21 * fVar5;
        fVar11 = fVar22 * fVar11 + fVar10 * fVar21;
        fVar10 = *(float *)(param_1 + 0x78);
        fVar21 = *(float *)(param_1 + 0x7c);
        *(float *)(param_1 + 0x3c) = *(float *)(param_1 + 0x3c) + fVar19 * fVar9 + fVar20 * fVar5;
        *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) + fVar20 + fVar10 * fVar19 * fVar21;
        *(float *)(param_1 + 0x54) = *(float *)(param_1 + 0x54) + fVar20 + fVar12 * fVar19 * fVar6;
        *(ulong *)(param_1 + 0x34) =
             CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x34) >> 0x20) +
                      fVar17 * fVar9 + fVar11 * fVar5,
                      (float)*(undefined8 *)(param_1 + 0x34) + fVar16 * fVar9 + fVar18 * fVar5);
        *(ulong *)(param_1 + 0x40) =
             CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x40) >> 0x20) +
                      fVar17 * fVar21 + fVar11 * fVar10,
                      (float)*(undefined8 *)(param_1 + 0x40) + fVar16 * fVar21 + fVar18 * fVar10);
        *(ulong *)(param_1 + 0x4c) =
             CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x4c) >> 0x20) +
                      fVar17 * fVar6 + fVar11 * fVar12,
                      (float)*(undefined8 *)(param_1 + 0x4c) + fVar16 * fVar6 + fVar18 * fVar12);
        *(ulong *)(param_1 + 0x58) =
             CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x58) >> 0x20) +
                      fVar17 * fVar8 + fVar11 * fVar15,
                      (float)*(undefined8 *)(param_1 + 0x58) + fVar16 * fVar8 + fVar18 * fVar15);
        *(float *)(param_1 + 0x60) = *(float *)(param_1 + 0x60) + fVar20 + fVar15 * fVar19 * fVar8;
      }
LAB_0162c988:
      plVar4 = plVar4 + 1;
    } while (plVar1 != plVar4);
  }
  auVar7._8_8_ = uVar14;
  auVar7._0_8_ = uVar13;
  return auVar7;
}


// ==== 0162ca98  FUN_0162ca98  size=760

bool FUN_0162ca98(char *param_1)

{
  char cVar1;
  undefined8 *puVar2;
  float *pfVar3;
  char *pcVar4;
  float *pfVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  float local_50;
  undefined1 local_48;
  int local_44;
  undefined1 auStack_40 [8];
  float *local_38;
  char *local_30;
  float *local_28;
  
  puVar2 = *(undefined8 **)(param_1 + 0x28);
  *puVar2 = 0;
  *(undefined4 *)(puVar2 + 1) = 0;
  pfVar3 = *(float **)(param_1 + 0x18);
  uVar9 = *(undefined8 *)pfVar3;
  pcVar4 = param_1 + 0x30;
  *(undefined8 *)(param_1 + 0x38) = *(undefined8 *)(pfVar3 + 2);
  *(undefined8 *)pcVar4 = uVar9;
  uVar11 = *(undefined8 *)(pfVar3 + 4);
  fVar12 = *(float *)(param_1 + 4);
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(pfVar3 + 6);
  *(undefined8 *)(param_1 + 0x40) = uVar11;
  fVar6 = pfVar3[8];
  *(float *)(param_1 + 0x50) = fVar6;
  fVar13 = *pfVar3;
  fVar8 = pfVar3[8];
  if (pfVar3[4] <= pfVar3[8]) {
    fVar8 = pfVar3[4];
  }
  if (fVar13 <= fVar8) {
    fVar8 = fVar13;
  }
  fVar7 = (float)uVar9;
  fVar10 = (float)uVar11;
  if (1e-07 <= fVar8) {
    fVar7 = fVar12 + fVar13 * fVar7;
    *(float *)(param_1 + 0x30) = fVar7;
    fVar10 = fVar12 + pfVar3[4] * fVar10;
    *(float *)(param_1 + 0x40) = fVar10;
    fVar6 = fVar12 + pfVar3[8] * fVar6;
    cVar1 = *param_1;
    *(float *)(param_1 + 0x50) = fVar6;
  }
  else {
    fVar7 = fVar12 + fVar7;
    fVar10 = fVar12 + fVar10;
    *(float *)(param_1 + 0x30) = fVar7;
    *(float *)(param_1 + 0x40) = fVar10;
    fVar6 = fVar6 + fVar12;
    cVar1 = *param_1;
    *(float *)(param_1 + 0x50) = fVar6;
  }
  if (cVar1 != '\0') {
    pfVar5 = (float *)(param_1 + 0x6c);
    *pfVar5 = 1.0 / (SQRT(fVar7) + 1.1920929e-07);
    param_1[0x78] = '\0';
    param_1[0x79] = '\0';
    param_1[0x7a] = '\0';
    param_1[0x7b] = '\0';
    param_1[0x7c] = '\0';
    param_1[0x7d] = '\0';
    param_1[0x7e] = '\0';
    param_1[0x7f] = '\0';
    param_1[0x70] = '\0';
    param_1[0x71] = '\0';
    param_1[0x72] = '\0';
    param_1[0x73] = '\0';
    param_1[0x74] = '\0';
    param_1[0x75] = '\0';
    param_1[0x76] = '\0';
    param_1[0x77] = '\0';
    param_1[0x88] = '\0';
    param_1[0x89] = '\0';
    param_1[0x8a] = '\0';
    param_1[0x8b] = '\0';
    param_1[0x80] = '\0';
    param_1[0x81] = '\0';
    param_1[0x82] = '\0';
    param_1[0x83] = '\0';
    param_1[0x84] = '\0';
    param_1[0x85] = '\0';
    param_1[0x86] = '\0';
    param_1[0x87] = '\0';
    *(float *)(param_1 + 0x7c) = 1.0 / (SQRT(fVar10) + 1.1920929e-07);
    *(float *)(param_1 + 0x8c) = 1.0 / (SQRT(fVar6) + 1.1920929e-07);
    local_38 = pfVar5;
    local_30 = pcVar4;
    local_28 = pfVar5;
    FUN_00977104(&local_70,&local_38,auStack_40);
    pfVar3 = *(float **)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x38) = uStack_68;
    *(undefined8 *)(param_1 + 0x30) = local_70;
    *(undefined8 *)(param_1 + 0x48) = uStack_58;
    *(undefined8 *)(param_1 + 0x40) = local_60;
    *(float *)(param_1 + 0x50) = local_50;
    fVar12 = pfVar3[1];
    fVar6 = pfVar3[2];
    fVar8 = *pfVar3;
    *(ulong *)(param_1 + 0x54) =
         CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x84) >> 0x20) * fVar6 +
                  (float)((ulong)*(undefined8 *)(param_1 + 0x78) >> 0x20) * fVar12 +
                  (float)((ulong)*(undefined8 *)pfVar5 >> 0x20) * fVar8,
                  (float)*(undefined8 *)(param_1 + 0x84) * fVar6 +
                  (float)*(undefined8 *)(param_1 + 0x78) * fVar12 +
                  (float)*(undefined8 *)pfVar5 * fVar8);
    *(float *)(param_1 + 0x5c) =
         fVar8 + *(float *)(param_1 + 0x74) *
                 (fVar12 + *(float *)(param_1 + 0x80) * fVar6 * *(float *)(param_1 + 0x8c));
  }
  local_50 = *(float *)(param_1 + 0x50);
  uStack_68 = *(undefined8 *)(param_1 + 0x38);
  local_70 = *(undefined8 *)pcVar4;
  uStack_58 = *(undefined8 *)(param_1 + 0x48);
  local_60 = *(undefined8 *)(param_1 + 0x40);
  local_48 = 0;
  FUN_0162d1c4(&local_70,pcVar4);
  if (local_44 == 0) {
    if (*param_1 == '\0') {
      pfVar3 = *(float **)(param_1 + 0x20);
      pfVar5 = *(float **)(param_1 + 0x28);
      fVar6 = *pfVar3 / (float)local_70;
      fVar8 = (pfVar3[1] - uStack_68._4_4_ * fVar6) / (float)local_60;
      local_50 = ((pfVar3[2] - (fVar6 + (float)uStack_58 * fVar8 * uStack_58._4_4_)) / local_50) /
                 local_50;
      local_60._0_4_ = (fVar8 - local_50 * uStack_58._4_4_) / (float)local_60;
      *pfVar5 = -(fVar6 - ((float)uStack_58 + local_50 * uStack_68._4_4_ * (float)local_60)) /
                (float)local_70;
      pfVar5[1] = -(float)local_60;
      pfVar5[2] = -local_50;
    }
    else {
      fVar6 = *(float *)(param_1 + 0x54) / (float)local_70;
      fVar8 = (*(float *)(param_1 + 0x58) - uStack_68._4_4_ * fVar6) / (float)local_60;
      local_50 = ((*(float *)(param_1 + 0x5c) - (fVar6 + (float)uStack_58 * fVar8 * uStack_58._4_4_)
                  ) / local_50) / local_50;
      local_60._0_4_ = (fVar8 - local_50 * uStack_58._4_4_) / (float)local_60;
      pfVar3 = *(float **)(param_1 + 0x28);
      *pfVar3 = -(fVar6 - ((float)uStack_58 + local_50 * uStack_68._4_4_ * (float)local_60)) /
                (float)local_70;
      pfVar3[1] = -(float)local_60;
      pfVar3[2] = -local_50;
      pfVar3 = *(float **)(param_1 + 0x28);
      fVar8 = *(float *)(param_1 + 0x8c);
      fVar7 = pfVar3[1];
      fVar12 = pfVar3[2];
      fVar10 = *(float *)(param_1 + 0x80);
      fVar6 = *(float *)(param_1 + 0x74);
      fVar13 = *pfVar3;
      *(ulong *)pfVar3 =
           CONCAT44((float)((ulong)*(undefined8 *)(param_1 + 0x84) >> 0x20) * fVar12 +
                    (float)((ulong)*(undefined8 *)(param_1 + 0x78) >> 0x20) * fVar7 +
                    (float)((ulong)*(undefined8 *)(param_1 + 0x6c) >> 0x20) * fVar13,
                    (float)*(undefined8 *)(param_1 + 0x84) * fVar12 +
                    (float)*(undefined8 *)(param_1 + 0x78) * fVar7 +
                    (float)*(undefined8 *)(param_1 + 0x6c) * fVar13);
      pfVar3[2] = fVar13 + fVar6 * (fVar7 + fVar10 * fVar12 * fVar8);
    }
  }
  return local_44 == 0;
}


// ==== 0162cd90  FUN_0162cd90  size=400

undefined1  [16] FUN_0162cd90(long param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  long *plVar4;
  long *plVar5;
  undefined1 auVar6 [16];
  float fVar7;
  float fVar8;
  float fVar9;
  ulong uVar10;
  undefined8 uVar11;
  float local_68;
  float fStack_64;
  float local_60;
  float fStack_5c;
  float local_58;
  
  plVar4 = *(long **)(param_1 + 8);
  plVar1 = *(long **)(param_1 + 0x10);
  if (plVar4 == plVar1) {
    uVar10 = 0;
    uVar11 = 0;
  }
  else {
    uVar10 = 0;
    uVar11 = 0;
    do {
      plVar5 = (long *)*plVar4;
      lVar3 = *plVar5;
      fVar7 = *(float *)(lVar3 + 0x10);
      fVar8 = *(float *)(lVar3 + 0x14);
      fVar9 = *(float *)(lVar3 + 0x18) + *(float *)(lVar3 + 0x18);
      local_58 = 1.0 / *(float *)(lVar3 + 0x20);
      local_60 = local_58 * (fVar7 + fVar9 * (fVar8 + fVar8) * *(float *)(lVar3 + 0x1c));
      fStack_5c = local_58 * (fVar8 * fVar9 - (fVar7 + fVar7) * *(float *)(lVar3 + 0x1c));
      local_58 = local_58 * (1.0 - (fVar7 + (fVar7 + fVar7) * fVar8 * (fVar8 + fVar8)));
      uVar2 = FUN_01699ff4(plVar5[1],&local_60,plVar5 + 6,plVar5 + 10,&local_68,0,0);
      lVar3 = *plVar4;
      fVar8 = local_68;
      fVar7 = fStack_64;
      if ((uVar2 & 1) == 0) {
        fVar8 = 5000.0;
        fVar7 = 5000.0;
      }
      fVar8 = fVar8 - *(float *)(plVar5 + 4);
      fVar7 = fVar7 - *(float *)((long)plVar5 + 0x24);
      fVar8 = fVar8 + (fVar8 + *(float *)(lVar3 + 0x10) * fVar7 * *(float *)(lVar3 + 0x14)) *
                      fVar7 * (fVar8 + *(float *)(lVar3 + 0x18) * fVar7 * *(float *)(lVar3 + 0x1c));
      if ((ABS(fVar8) != INFINITY) && (!NAN(ABS(fVar8)))) {
        if ((*(char *)(param_1 + 0x138) == '\0') ||
           ((ulong)(*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) < 2)) {
LAB_0162cee4:
          if (*(long **)(param_1 + 0x90) != (long *)0x0) {
            fVar8 = (float)(**(code **)(**(long **)(param_1 + 0x90) + 0x10))();
          }
        }
        else if (*(long *)(param_1 + 0x90) != 0) {
          if (*(float *)(param_1 + 0x134) * 900.0 < fVar8) goto LAB_0162cdd8;
          goto LAB_0162cee4;
        }
        uVar10 = (ulong)(uint)((float)uVar10 + fVar8);
        uVar11 = 0;
      }
LAB_0162cdd8:
      plVar4 = plVar4 + 1;
    } while (plVar1 != plVar4);
  }
  auVar6._8_8_ = uVar11;
  auVar6._0_8_ = uVar10;
  return auVar6;
}


// ==== 0162cf20  FUN_0162cf20  size=160

bool FUN_0162cf20(long param_1)

{
  int iVar1;
  undefined4 uVar2;
  long *plVar3;
  long *plVar4;
  undefined1 auStack_28 [8];
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((5 < iVar1) && (*(long *)(param_1 + 0x90) != 0)) {
    plVar3 = (long *)FUN_01910e40(*(long *)(param_1 + 0x90),
                                  "  LevenbergMarquardtStrategy : Retry more than allowed times.",
                                  0x3d);
    FUN_018f668c(auStack_28,(long)plVar3 + *(long *)(*plVar3 + -0x18));
                    /* try { // try from 0162cf68 to 0162cf87 has its CatchHandler @ 0162cfc0 */
    plVar4 = (long *)FUN_0190cdc8(auStack_28,PTR_DAT_01997f70);
    uVar2 = (**(code **)(*plVar4 + 0x38))(plVar4,10);
    FUN_0190cce0(auStack_28);
    FUN_018f9c4c(plVar3,uVar2);
    FUN_018f7564(plVar3);
  }
  return 5 < iVar1;
}


// ==== 0162cfd4  FUN_0162cfd4  size=496

void FUN_0162cfd4(undefined8 *param_1,float *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 param_6,float *param_7)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 local_58 [24];
  float local_40;
  float fStack_3c;
  float local_38;
  undefined8 local_28;
  
  fVar5 = *param_2;
  fVar10 = param_2[1];
  fVar14 = param_2[2] + param_2[2];
  local_38 = 1.0 / param_2[4];
  local_40 = local_38 * (fVar5 + fVar14 * (fVar10 + fVar10) * param_2[3]);
  fStack_3c = local_38 * (fVar10 * fVar14 - (fVar5 + fVar5) * param_2[3]);
  local_38 = local_38 * (1.0 - (fVar5 + (fVar5 + fVar5) * fVar10 * (fVar10 + fVar10)));
  puVar1 = (undefined1 *)0x0;
  if (param_7 != (float *)0x0) {
    puVar1 = local_58;
  }
  uVar3 = FUN_01699ff4(param_6,&local_40,param_3,param_4,&local_28,puVar1,0);
  if ((uVar3 & 1) == 0) {
    local_28 = 0x459c4000459c4000;
    if (param_7 != (float *)0x0) {
      param_7[0] = 0.0;
      param_7[1] = 0.0;
      param_7[2] = 0.0;
      param_7[3] = 0.0;
      param_7[4] = 0.0;
      param_7[5] = 0.0;
    }
  }
  else if (param_7 != (float *)0x0) {
    fVar6 = *param_2;
    fVar11 = param_2[1];
    fVar15 = param_2[2];
    fVar16 = param_2[3];
    fVar18 = fVar11 + fVar11;
    fVar19 = fVar15 + fVar15;
    fVar20 = (fVar6 + fVar6) * fVar16;
    fVar17 = fVar6 * (fVar6 + fVar6);
    fVar5 = 1.0 / param_2[4];
    fVar14 = -fVar5;
    fVar10 = fVar5 * (1.0 - (fVar17 + fVar11 * fVar18)) * fVar14;
    fVar7 = (fVar6 * fVar19 - fVar18 * fVar16) * fVar5;
    fVar8 = (fVar6 * fVar19 + fVar18 * fVar16) * fVar14 * fVar5;
    fVar9 = (fVar11 * fVar19 - fVar20) * fVar14 * fVar5;
    fVar14 = -(fVar6 * fVar18 - fVar19 * fVar16) * fVar5;
    auVar4._0_8_ = CONCAT44(-(1.0 - (fVar17 + fVar15 * fVar19)) * fVar5,fVar14);
    auVar4._8_4_ = -(fVar11 * fVar19 + fVar20) * fVar5;
    auVar4._12_4_ = (1.0 - (fVar11 * fVar18 + fVar15 * fVar19)) * fVar5;
    auVar12._4_4_ = auVar4._12_4_;
    auVar12._0_4_ = auVar4._12_4_;
    auVar12._8_4_ = auVar4._12_4_;
    auVar12._12_4_ = auVar4._12_4_;
    uVar2 = NEON_ext(auVar4._0_8_,CONCAT44(fVar7,(fVar6 * fVar18 + fVar19 * fVar16) * fVar5),4,1);
    auVar4 = NEON_ext(auVar4,auVar4,8,1);
    fVar16 = (float)local_58._16_8_;
    fVar17 = SUB84(local_58._16_8_,4);
    fVar11 = (float)local_58._8_8_;
    fVar15 = SUB84(local_58._8_8_,4);
    auVar13._4_4_ = fVar14;
    auVar13._0_4_ = fVar14;
    auVar13._8_4_ = fVar14;
    auVar13._12_4_ = fVar14;
    auVar13 = NEON_ext(auVar13,auVar12,8,1);
    fVar5 = (float)((ulong)uVar2 >> 0x20);
    fVar14 = (float)local_58._0_8_;
    fVar6 = SUB84(local_58._0_8_,4);
    param_7[4] = fVar16 * fVar7 + fVar11 * fVar5 + fVar14 * auVar13._8_4_;
    param_7[5] = fVar17 * fVar7 + fVar15 * fVar5 + fVar6 * auVar13._12_4_;
    *param_7 = fVar16 * auVar4._0_4_ + fVar11 * (float)uVar2 + fVar14 * auVar13._0_4_;
    param_7[1] = fVar17 * auVar4._0_4_ + fVar15 * (float)uVar2 + fVar6 * auVar13._4_4_;
    *(ulong *)(param_7 + 4) =
         CONCAT44(fVar17 * fVar10 + fVar15 * fVar9 + fVar6 * fVar8,
                  fVar16 * fVar10 + fVar11 * fVar9 + fVar14 * fVar8);
  }
  *param_1 = CONCAT44((float)((ulong)local_28 >> 0x20) - (float)((ulong)*param_5 >> 0x20),
                      (float)local_28 - (float)*param_5);
  return;
}


// ==== 0162d1c4  FUN_0162d1c4  size=316

void FUN_0162d1c4(float *param_1,float *param_2)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  
  if (param_1 != param_2) {
    uVar2 = *(undefined8 *)param_2;
    *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
    *(undefined8 *)param_1 = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 4);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)(param_1 + 4) = uVar2;
    param_1[8] = param_2[8];
  }
  param_1[9] = 0.0;
  fVar3 = ABS(*param_1) + ABS(param_1[3]) + ABS(param_1[6]) + 0.0;
  fVar1 = 0.0;
  if (0.0 < fVar3) {
    param_1[9] = fVar3;
    fVar1 = fVar3;
  }
  fVar3 = ABS(param_1[3]) + ABS(param_1[4]) + ABS(param_1[7]);
  if (fVar1 < fVar3) {
    param_1[9] = fVar3;
    fVar1 = fVar3;
  }
  fVar3 = ABS(param_1[6]) + ABS(param_1[7]) + ABS(param_1[8]);
  if (fVar1 < fVar3) {
    param_1[9] = fVar3;
  }
  fVar1 = 1.4013e-45;
  *(undefined1 *)(param_1 + 10) = 1;
  if (0.0 < *param_1) {
    fVar1 = SQRT(*param_1);
    *param_1 = fVar1;
    fVar3 = param_1[3] / fVar1;
    fVar1 = param_1[6] / fVar1;
    fVar4 = param_1[4] - fVar3 * fVar3;
    param_1[3] = fVar3;
    param_1[6] = fVar1;
    if (0.0 < fVar4) {
      fVar4 = SQRT(fVar4);
      param_1[4] = fVar4;
      fVar4 = (param_1[7] - fVar1 * fVar3) / fVar4;
      fVar3 = param_1[8] - (fVar1 + fVar1 * fVar4 * fVar4);
      param_1[7] = fVar4;
      if (0.0 < fVar3) {
        fVar1 = 0.0;
        param_1[8] = SQRT(fVar3);
        goto LAB_0162d2ec;
      }
    }
    param_1[0xb] = 1.4013e-45;
    return;
  }
LAB_0162d2ec:
  param_1[0xb] = fVar1;
  return;
}


// ==== 0162d300  FUN_0162d300  size=1264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0162d300(undefined8 param_1,long param_2,float *param_3,uint *param_4,float *param_5,
                 long param_6)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  bool bVar13;
  byte bVar14;
  int iVar15;
  int iVar16;
  long lVar17;
  byte *pbVar18;
  long lVar19;
  long lVar20;
  ulong uVar21;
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
  float fVar40;
  float fVar41;
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  float fVar60;
  float fVar61;
  float fVar62;
  float fVar63;
  float fVar64;
  float fVar65;
  float fVar66;
  float fVar67;
  float fVar68;
  float fVar69;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 uStack_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 uStack_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  undefined8 uStack_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  undefined8 uStack_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 uStack_190;
  undefined8 uStack_188;
  float local_180;
  float fStack_17c;
  float local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 uStack_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 uStack_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  float local_d0;
  float local_cc;
  float local_c8;
  byte local_c4 [44];
  long local_98;
  
  uVar12 = _UNK_00417148;
  uVar11 = _DAT_00417140;
  uVar10 = _UNK_004112a8;
  uVar9 = _DAT_004112a0;
  lVar8 = tpidr_el0;
  local_98 = *(long *)(lVar8 + 0x28);
  *(undefined1 *)(param_6 + 0x20) = 0;
  fVar69 = param_5[2];
  fVar39 = param_5[3];
  fVar40 = *param_5;
  fVar41 = param_5[1];
  fVar23 = (float)((ulong)_DAT_0040fa90 >> 0x20);
  fVar24 = (float)((ulong)_UNK_0040fa98 >> 0x20);
  fVar29 = (float)((ulong)_DAT_004163a0 >> 0x20);
  fVar30 = (float)((ulong)_UNK_004163a8 >> 0x20);
  fVar42 = (float)((ulong)_DAT_00410a30 >> 0x20);
  fVar22 = (float)((ulong)_UNK_00410a38 >> 0x20);
  fVar33 = (float)((ulong)_DAT_00416c80 >> 0x20);
  fVar34 = (float)((ulong)_UNK_00416c88 >> 0x20);
  fVar25 = (float)((ulong)_DAT_00415aa0 >> 0x20);
  fVar28 = (float)((ulong)_UNK_00415aa8 >> 0x20);
  fVar35 = (float)uVar9;
  fVar36 = (float)((ulong)uVar9 >> 0x20);
  fVar37 = (float)uVar10;
  fVar38 = (float)((ulong)uVar10 >> 0x20);
  fVar26 = (float)((ulong)_DAT_00410600 >> 0x20);
  fVar27 = (float)((ulong)_UNK_00410608 >> 0x20);
  fVar45 = (float)((ulong)_DAT_0040f670 >> 0x20);
  fVar46 = (float)((ulong)_UNK_0040f678 >> 0x20);
  fVar31 = (float)((ulong)_DAT_00412d80 >> 0x20);
  fVar32 = (float)((ulong)_UNK_00412d88 >> 0x20);
  fVar49 = (float)((ulong)_DAT_00410610 >> 0x20);
  fVar50 = (float)((ulong)_UNK_00410618 >> 0x20);
  fVar43 = (float)((ulong)_DAT_004101c0 >> 0x20);
  fVar44 = (float)((ulong)_UNK_004101c8 >> 0x20);
  fVar53 = (float)((ulong)_DAT_004163b0 >> 0x20);
  fVar54 = (float)((ulong)_UNK_004163b8 >> 0x20);
  fVar47 = (float)((ulong)_DAT_00410f20 >> 0x20);
  fVar48 = (float)((ulong)_UNK_00410f28 >> 0x20);
  fVar57 = (float)uVar11;
  fVar58 = (float)((ulong)uVar11 >> 0x20);
  fVar59 = (float)uVar12;
  fVar60 = (float)((ulong)uVar12 >> 0x20);
  fVar51 = (float)((ulong)_DAT_00413e70 >> 0x20);
  fVar52 = (float)((ulong)_UNK_00413e78 >> 0x20);
  fVar63 = (float)((ulong)_DAT_00417150 >> 0x20);
  fVar64 = (float)((ulong)_UNK_00417158 >> 0x20);
  fVar55 = (float)((ulong)_DAT_00413e80 >> 0x20);
  fVar56 = (float)((ulong)_UNK_00413e88 >> 0x20);
  fVar67 = (float)((ulong)_DAT_004142b0 >> 0x20);
  fVar68 = (float)((ulong)_UNK_004142b8 >> 0x20);
  fVar61 = (float)((ulong)_DAT_0040f680 >> 0x20);
  fVar62 = (float)((ulong)_UNK_0040f688 >> 0x20);
  fVar65 = (float)((ulong)_DAT_004167e0 >> 0x20);
  fVar66 = (float)((ulong)_UNK_004167e8 >> 0x20);
  lVar19 = 0;
  uStack_168 = CONCAT44(fVar24 * fVar69 + fVar22 * fVar40,
                        (float)_UNK_0040fa98 * fVar69 + (float)_UNK_00410a38 * fVar40);
  local_170 = CONCAT44(fVar23 * fVar69 + fVar42 * fVar40,
                       (float)_DAT_0040fa90 * fVar69 + (float)_DAT_00410a30 * fVar40);
  uStack_158 = CONCAT44(fVar30 * fVar69 + fVar28 * fVar40,
                        (float)_UNK_004163a8 * fVar69 + (float)_UNK_00415aa8 * fVar40);
  uStack_160 = CONCAT44(fVar29 * fVar69 + fVar25 * fVar40,
                        (float)_DAT_004163a0 * fVar69 + (float)_DAT_00415aa0 * fVar40);
  uStack_218 = CONCAT44(fVar24 * fVar39 + fVar22 * fVar41,
                        (float)_UNK_0040fa98 * fVar39 + (float)_UNK_00410a38 * fVar41);
  local_220 = CONCAT44(fVar23 * fVar39 + fVar42 * fVar41,
                       (float)_DAT_0040fa90 * fVar39 + (float)_DAT_00410a30 * fVar41);
  uStack_208 = CONCAT44(fVar30 * fVar39 + fVar28 * fVar41,
                        (float)_UNK_004163a8 * fVar39 + (float)_UNK_00415aa8 * fVar41);
  uStack_210 = CONCAT44(fVar29 * fVar39 + fVar25 * fVar41,
                        (float)_DAT_004163a0 * fVar39 + (float)_DAT_00415aa0 * fVar41);
  uStack_148 = CONCAT44(fVar34 * fVar69 + fVar27 * fVar40,
                        (float)_UNK_00416c88 * fVar69 + (float)_UNK_00410608 * fVar40);
  local_150 = CONCAT44(fVar33 * fVar69 + fVar26 * fVar40,
                       (float)_DAT_00416c80 * fVar69 + (float)_DAT_00410600 * fVar40);
  uStack_138 = CONCAT44(fVar38 * fVar69 + fVar32 * fVar40,
                        fVar37 * fVar69 + (float)_UNK_00412d88 * fVar40);
  uStack_140 = CONCAT44(fVar36 * fVar69 + fVar31 * fVar40,
                        fVar35 * fVar69 + (float)_DAT_00412d80 * fVar40);
  uStack_1f8 = CONCAT44(fVar34 * fVar39 + fVar27 * fVar41,
                        (float)_UNK_00416c88 * fVar39 + (float)_UNK_00410608 * fVar41);
  local_200 = CONCAT44(fVar33 * fVar39 + fVar26 * fVar41,
                       (float)_DAT_00416c80 * fVar39 + (float)_DAT_00410600 * fVar41);
  uStack_1e8 = CONCAT44(fVar38 * fVar39 + fVar32 * fVar41,
                        fVar37 * fVar39 + (float)_UNK_00412d88 * fVar41);
  uStack_1f0 = CONCAT44(fVar36 * fVar39 + fVar31 * fVar41,
                        fVar35 * fVar39 + (float)_DAT_00412d80 * fVar41);
  uStack_128 = CONCAT44(fVar46 * fVar69 + fVar44 * fVar40,
                        (float)_UNK_0040f678 * fVar69 + (float)_UNK_004101c8 * fVar40);
  local_130 = CONCAT44(fVar45 * fVar69 + fVar43 * fVar40,
                       (float)_DAT_0040f670 * fVar69 + (float)_DAT_004101c0 * fVar40);
  uStack_118 = CONCAT44(fVar50 * fVar69 + fVar48 * fVar40,
                        (float)_UNK_00410618 * fVar69 + (float)_UNK_00410f28 * fVar40);
  uStack_120 = CONCAT44(fVar49 * fVar69 + fVar47 * fVar40,
                        (float)_DAT_00410610 * fVar69 + (float)_DAT_00410f20 * fVar40);
  uStack_1d8 = CONCAT44(fVar46 * fVar39 + fVar44 * fVar41,
                        (float)_UNK_0040f678 * fVar39 + (float)_UNK_004101c8 * fVar41);
  local_1e0 = CONCAT44(fVar45 * fVar39 + fVar43 * fVar41,
                       (float)_DAT_0040f670 * fVar39 + (float)_DAT_004101c0 * fVar41);
  uStack_1c8 = CONCAT44(fVar50 * fVar39 + fVar48 * fVar41,
                        (float)_UNK_00410618 * fVar39 + (float)_UNK_00410f28 * fVar41);
  uStack_1d0 = CONCAT44(fVar49 * fVar39 + fVar47 * fVar41,
                        (float)_DAT_00410610 * fVar39 + (float)_DAT_00410f20 * fVar41);
  uStack_108 = CONCAT44(fVar54 * fVar69 + fVar52 * fVar40,
                        (float)_UNK_004163b8 * fVar69 + (float)_UNK_00413e78 * fVar40);
  local_110 = CONCAT44(fVar53 * fVar69 + fVar51 * fVar40,
                       (float)_DAT_004163b0 * fVar69 + (float)_DAT_00413e70 * fVar40);
  uStack_f8 = CONCAT44(fVar60 * fVar69 + fVar56 * fVar40,
                       fVar59 * fVar69 + (float)_UNK_00413e88 * fVar40);
  uStack_100 = CONCAT44(fVar58 * fVar69 + fVar55 * fVar40,
                        fVar57 * fVar69 + (float)_DAT_00413e80 * fVar40);
  uStack_1b8 = CONCAT44(fVar54 * fVar39 + fVar52 * fVar41,
                        (float)_UNK_004163b8 * fVar39 + (float)_UNK_00413e78 * fVar41);
  local_1c0 = CONCAT44(fVar53 * fVar39 + fVar51 * fVar41,
                       (float)_DAT_004163b0 * fVar39 + (float)_DAT_00413e70 * fVar41);
  uStack_1a8 = CONCAT44(fVar60 * fVar39 + fVar56 * fVar41,
                        fVar59 * fVar39 + (float)_UNK_00413e88 * fVar41);
  uStack_1b0 = CONCAT44(fVar58 * fVar39 + fVar55 * fVar41,
                        fVar57 * fVar39 + (float)_DAT_00413e80 * fVar41);
  uStack_e8 = CONCAT44(fVar64 * fVar69 + fVar62 * fVar40,
                       (float)_UNK_00417158 * fVar69 + (float)_UNK_0040f688 * fVar40);
  local_f0 = CONCAT44(fVar63 * fVar69 + fVar61 * fVar40,
                      (float)_DAT_00417150 * fVar69 + (float)_DAT_0040f680 * fVar40);
  uStack_d8 = CONCAT44(fVar68 * fVar69 + fVar66 * fVar40,
                       (float)_UNK_004142b8 * fVar69 + (float)_UNK_004167e8 * fVar40);
  uStack_e0 = CONCAT44(fVar67 * fVar69 + fVar65 * fVar40,
                       (float)_DAT_004142b0 * fVar69 + (float)_DAT_004167e0 * fVar40);
  uStack_198 = CONCAT44(fVar64 * fVar39 + fVar62 * fVar41,
                        (float)_UNK_00417158 * fVar39 + (float)_UNK_0040f688 * fVar41);
  local_1a0 = CONCAT44(fVar63 * fVar39 + fVar61 * fVar41,
                       (float)_DAT_00417150 * fVar39 + (float)_DAT_0040f680 * fVar41);
  uStack_188 = CONCAT44(fVar68 * fVar39 + fVar66 * fVar41,
                        (float)_UNK_004142b8 * fVar39 + (float)_UNK_004167e8 * fVar41);
  uStack_190 = CONCAT44(fVar67 * fVar39 + fVar65 * fVar41,
                        (float)_DAT_004142b0 * fVar39 + (float)_DAT_004167e0 * fVar41);
  local_d0 = fVar69 + fVar40 * 1.84049 * -1.0628;
  local_cc = fVar69 + fVar40 * 1.84049 * 1.0628;
  local_180 = fVar39 + fVar41 * 1.84049 * -1.0628;
  fStack_17c = fVar39 + fVar41 * 1.84049 * 1.0628;
  local_c8 = fVar40 + fVar69 * 0.0 * 0.0;
  local_178 = fVar41 + fVar39 * 0.0 * 0.0;
  lVar20 = param_6;
  do {
    fVar42 = (float)(&DAT_004c6234)[lVar19];
    uVar21 = 0;
    do {
      uVar1 = (&DAT_004c62ec)[uVar21] + *param_4;
      if (*(int *)(param_2 + 0x78) <= (int)uVar1) {
LAB_0162d79c:
        bVar13 = *(char *)(param_6 + 0x20) != '\0';
        goto LAB_0162d7ac;
      }
      fVar25 = (float)(1 << (ulong)(*param_4 & 0x1f)) / (float)(1 << (ulong)(uVar1 & 0x1f));
      fVar28 = fVar42 + *(float *)((long)&local_220 + uVar21 * 4) * param_3[1];
      fVar22 = fVar25 + -1.0;
      if (*(int *)(param_2 + 0x7c) == 0) {
        fVar23 = fVar22 * 0.5;
        fVar22 = fVar28 * fVar25;
        fVar28 = fVar23;
      }
      else {
        fVar23 = fVar28 * fVar25;
        fVar28 = fVar22;
      }
      iVar15 = (int)(fVar42 + *(float *)((long)&local_170 + uVar21 * 4) * *param_3 + fVar25 * fVar28
                    + 0.5);
      iVar16 = (int)(fVar22 + fVar23 + 0.5);
      if (uVar21 < 6) {
        iVar5 = (&DAT_004c6240)[uVar21];
        if (iVar5 < 0) {
          iVar5 = iVar5 + 1;
        }
        iVar5 = iVar5 >> 1;
        iVar6 = iVar15 - iVar5;
        if (-1 < iVar6) {
          lVar17 = param_2 + (long)(int)uVar1 * 4;
          iVar3 = *(int *)(lVar17 + 0x60);
          iVar7 = iVar16 - iVar5;
          if ((((iVar7 < iVar3) && (iVar4 = *(int *)(lVar17 + 0x48), iVar6 < iVar4)) && (-1 < iVar7)
              ) && (((uVar1 = iVar5 + iVar15, (int)uVar1 < iVar4 &&
                     (uVar2 = iVar5 + iVar16, (int)uVar2 < iVar3)) && (-1 < (int)(uVar2 | uVar1)))))
          goto LAB_0162d56c;
        }
        goto LAB_0162d79c;
      }
LAB_0162d56c:
      bVar14 = FUN_0162dc70(param_2);
      local_c4[uVar21] = bVar14;
      uVar21 = uVar21 + 1;
    } while (uVar21 != 0x2b);
    lVar17 = 0;
    pbVar18 = &DAT_004c5e3a;
    do {
      *(char *)(lVar20 + lVar17) =
           (local_c4[pbVar18[6]] < local_c4[pbVar18[5]]) << 1 |
           ((local_c4[pbVar18[2]] < local_c4[pbVar18[1]]) << 1 |
            ((local_c4[pbVar18[-2]] < local_c4[pbVar18[-3]]) << 1 |
             (local_c4[pbVar18[-4]] < local_c4[pbVar18[-5]] |
             (local_c4[pbVar18[-6]] < local_c4[pbVar18[-7]]) << 1) << 2 |
            local_c4[*pbVar18] < local_c4[pbVar18[-1]]) << 2 |
           local_c4[pbVar18[4]] < local_c4[pbVar18[3]]) << 2 |
           local_c4[pbVar18[8]] < local_c4[pbVar18[7]];
      lVar17 = lVar17 + 1;
      pbVar18 = pbVar18 + 0x10;
    } while (lVar17 != 0x20);
    lVar20 = lVar20 + 0x20;
    lVar19 = lVar19 + 1;
    *(char *)(param_6 + 0x20) = (char)lVar19;
  } while (lVar19 != 3);
  bVar13 = true;
LAB_0162d7ac:
  if (*(long *)(lVar8 + 0x28) != local_98) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(bVar13);
  }
  return;
}


// ==== 0162d7f0  FUN_0162d7f0  size=136

uint FUN_0162d7f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,long param_8)

{
  uint uVar1;
  ulong uVar2;
  undefined1 auStack_40 [16];
  undefined4 local_24;
  
  local_24 = param_4;
  uVar2 = FUN_0162d878(param_2,param_3,param_4,param_5,param_6,auStack_40);
  if ((uVar2 & 1) == 0) {
    uVar1 = 0;
    *(undefined1 *)(param_8 + 0x20) = 0;
  }
  else {
    uVar1 = FUN_0162d300(param_1,param_2,param_3,&local_24,auStack_40,param_8);
  }
  return uVar1 & 1;
}


// ==== 0162d878  FUN_0162d878  size=776

undefined4
FUN_0162d878(float param_1,long param_2,float *param_3,int param_4,float *param_5,float *param_6,
            undefined8 *param_7,float *param_8)

{
  int iVar1;
  int iVar2;
  float *pfVar3;
  float *pfVar4;
  undefined4 uVar5;
  long lVar6;
  uint uVar7;
  uint uVar8;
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
  undefined8 uVar34;
  
  fVar9 = param_5[1];
  fVar10 = param_5[2];
  fVar11 = *param_5;
  fVar15 = fVar11 * 0.0 - fVar10 * 0.0;
  fVar21 = fVar10 - fVar9 * 0.0;
  fVar12 = fVar9 * 0.0 - fVar11;
  fVar18 = fVar21 + fVar21 * (fVar12 + fVar12 * fVar15 * fVar15);
  if (0.0 < fVar18) {
    fVar18 = SQRT(fVar18);
    fVar21 = fVar21 / fVar18;
    fVar15 = fVar15 / fVar18;
    fVar12 = fVar12 / fVar18;
  }
  fVar15 = fVar15 * param_1;
  fVar12 = fVar12 * param_1;
  fVar21 = fVar21 * param_1;
  fVar22 = fVar9 * fVar12 - fVar10 * fVar15;
  fVar18 = fVar11 * fVar15 - fVar9 * fVar21;
  fVar23 = fVar10 * fVar21 - fVar12 * fVar11;
  fVar20 = (float)((ulong)*(undefined8 *)(param_6 + 4) >> 0x20);
  fVar24 = param_3[1];
  fVar17 = (float)((ulong)*(undefined8 *)(param_6 + 2) >> 0x20);
  lVar6 = param_2 + (long)param_4 * 4;
  fVar14 = (float)((ulong)*(undefined8 *)param_6 >> 0x20);
  fVar25 = fVar12 * fVar20 + fVar15 * fVar17 + fVar21 * fVar14;
  fVar26 = fVar18 * fVar20 + fVar23 * fVar17 + fVar22 * fVar14;
  uVar34 = NEON_fmov(0xc0e00000,4);
  iVar1 = *(int *)(lVar6 + 0x60);
  fVar32 = fVar25 * (float)uVar34;
  fVar31 = (float)((ulong)uVar34 >> 0x20);
  fVar33 = fVar26 * fVar31;
  uVar7 = (uint)(fVar24 + fVar32 + fVar33);
  uVar5 = 0;
  if ((int)uVar7 < iVar1) {
    fVar19 = (float)*(undefined8 *)(param_6 + 4);
    fVar29 = *param_3;
    fVar16 = (float)*(undefined8 *)(param_6 + 2);
    fVar13 = (float)*(undefined8 *)param_6;
    fVar27 = fVar12 * fVar19 + fVar15 * fVar16 + fVar21 * fVar13;
    fVar28 = fVar18 * fVar19 + fVar23 * fVar16 + fVar22 * fVar13;
    iVar2 = *(int *)(lVar6 + 0x48);
    fVar30 = fVar27 * (float)uVar34;
    fVar31 = fVar28 * fVar31;
    uVar8 = (uint)(fVar29 + fVar30 + fVar31);
    if (((int)uVar8 < iVar2) && (-1 < (int)(uVar7 | uVar8))) {
      uVar7 = (uint)(fVar24 + fVar32 + fVar26 * 7.0);
      uVar5 = 0;
      if ((int)uVar7 < iVar1) {
        uVar8 = (uint)(fVar29 + fVar30 + fVar28 * 7.0);
        if (((int)uVar8 < iVar2) && (-1 < (int)(uVar7 | uVar8))) {
          uVar7 = (uint)(fVar24 + fVar25 * 7.0 + fVar33);
          uVar5 = 0;
          if ((int)uVar7 < iVar1) {
            uVar8 = (uint)(fVar29 + fVar27 * 7.0 + fVar31);
            if (((int)uVar8 < iVar2) && (-1 < (int)(uVar7 | uVar8))) {
              uVar7 = (uint)(fVar24 + fVar25 * 7.0 + fVar26 * 7.0);
              uVar5 = 0;
              if (((int)uVar7 < iVar1) &&
                 ((uVar8 = (uint)(fVar29 + fVar27 * 7.0 + fVar28 * 7.0), (int)uVar8 < iVar2 &&
                  (-1 < (int)(uVar7 | uVar8))))) {
                lVar6 = 0;
                fVar31 = 0.0;
                fVar32 = 0.0;
                do {
                  pfVar3 = (float *)((long)&DAT_004c64e8 + lVar6);
                  pfVar4 = (float *)((long)&DAT_004c673c + lVar6);
                  lVar6 = lVar6 + 4;
                  uVar34 = NEON_scvtf(CONCAT44((int)*pfVar4,(int)*pfVar3),4);
                  fVar33 = (float)((ulong)uVar34 >> 0x20);
                  fVar33 = (float)NEON_ucvtf((uint)*(byte *)(*(long *)(param_2 + (long)param_4 * 8)
                                                            + (long)((int)(fVar29 + fVar27 * (float)
                                                  uVar34 + fVar28 * fVar33) +
                                                  *(int *)(param_2 + (long)param_4 * 4 + 0x30) *
                                                  (int)(fVar24 + fVar25 * (float)uVar34 +
                                                                 fVar26 * fVar33))));
                  fVar31 = *pfVar3 + fVar33 * fVar31;
                  fVar32 = *pfVar4 + fVar33 * fVar32;
                } while (lVar6 != 0x254);
                fVar18 = fVar18 + fVar32 * fVar12 * fVar31;
                fVar21 = fVar21 * fVar31 + fVar32 * fVar22;
                fVar23 = fVar23 + fVar32 * fVar15 * fVar31;
                fVar12 = fVar21 + fVar21 * (fVar23 + fVar23 * fVar18 * fVar18);
                if (0.0 < fVar12) {
                  fVar12 = SQRT(fVar12);
                  fVar21 = fVar21 / fVar12;
                  fVar23 = fVar23 / fVar12;
                  fVar18 = fVar18 / fVar12;
                }
                fVar21 = fVar21 * param_1;
                fVar23 = fVar23 * param_1;
                fVar18 = fVar18 * param_1;
                fVar12 = fVar10 * fVar23 - fVar9 * fVar18;
                fVar10 = fVar11 * fVar18 - fVar10 * fVar21;
                fVar9 = fVar9 * fVar21 - fVar11 * fVar23;
                param_7[1] = CONCAT44(fVar20 * fVar18 + fVar17 * fVar23 + fVar14 * fVar21,
                                      fVar19 * fVar18 + fVar16 * fVar23 + fVar13 * fVar21);
                *param_7 = CONCAT44(fVar20 * fVar9 + fVar17 * fVar10 + fVar14 * fVar12,
                                    fVar19 * fVar9 + fVar16 * fVar10 + fVar13 * fVar12);
                fVar9 = atan2f(fVar21 + param_6[1] * (fVar23 + param_6[3] * fVar18 * param_6[5]),
                               *param_6 + fVar21 * (param_6[2] + fVar23 * param_6[4] * fVar18));
                uVar5 = 1;
                *param_8 = fVar9;
              }
            }
          }
        }
      }
    }
  }
  return uVar5;
}


// ==== 0162db80  FUN_0162db80  size=240

void FUN_0162db80(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined4 param_5,uint param_6,long param_7,undefined8 param_8,long param_9,
                 undefined8 param_10,long param_11)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auStack_90 [28];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [28];
  undefined4 local_54;
  
  if (0 < (int)param_6) {
    uVar2 = (ulong)param_6;
    do {
      FUN_016b0290(param_3,param_7 + 8,param_9);
      FUN_016b034c(auStack_90,param_5,param_9 + 0xc);
      local_54 = param_5;
      uVar1 = FUN_0162d878(param_1,param_4,param_7,param_5,param_9,auStack_90,auStack_70,auStack_74)
      ;
      if ((uVar1 & 1) == 0) {
        *(undefined1 *)(param_11 + 0x20) = 0;
      }
      else {
        FUN_0162d300(param_2,param_4,param_7,&local_54,auStack_70,param_11);
      }
      param_9 = param_9 + 0x24;
      param_11 = param_11 + 0x28;
      uVar2 = uVar2 - 1;
      param_7 = param_7 + 0x14;
    } while (uVar2 != 0);
  }
  return;
}


// ==== 0162dc70  FUN_0162dc70  size=688

int FUN_0162dc70(long param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  long lVar6;
  float fVar7;
  float fVar8;
  
  if (param_5 == 3) {
    lVar6 = param_1 + (long)param_2 * 4;
    lVar5 = 0;
    iVar4 = 0;
    fVar7 = 0.0;
    do {
      iVar1 = *(int *)((long)&DAT_004c6400 + lVar5) + param_3;
      if ((((-1 < iVar1) &&
           (iVar2 = *(int *)((long)&DAT_004c6474 + lVar5) + param_4, iVar2 < *(int *)(lVar6 + 0x60))
           ) && (-1 < iVar2)) && (iVar1 < *(int *)(lVar6 + 0x48))) {
        iVar4 = iVar4 + 1;
        fVar8 = (float)NEON_ucvtf((uint)*(byte *)(*(long *)(param_1 + (long)param_2 * 8) +
                                                 (long)(iVar1 + iVar2 * *(int *)(lVar6 + 0x30))));
        fVar7 = fVar7 + fVar8;
      }
      lVar5 = lVar5 + 4;
    } while (lVar5 != 0x74);
  }
  else if (param_5 == 2) {
    lVar6 = param_1 + (long)param_2 * 4;
    lVar5 = 0;
    iVar4 = 0;
    fVar7 = 0.0;
    do {
      iVar1 = *(int *)((long)&DAT_004c6398 + lVar5) + param_3;
      if (((-1 < iVar1) &&
          (iVar2 = *(int *)((long)&DAT_004c63cc + lVar5) + param_4, iVar2 < *(int *)(lVar6 + 0x60)))
         && ((-1 < iVar2 && (iVar1 < *(int *)(lVar6 + 0x48))))) {
        iVar4 = iVar4 + 1;
        fVar8 = (float)NEON_ucvtf((uint)*(byte *)(*(long *)(param_1 + (long)param_2 * 8) +
                                                 (long)(iVar1 + iVar2 * *(int *)(lVar6 + 0x30))));
        fVar7 = fVar7 + fVar8;
      }
      lVar5 = lVar5 + 4;
    } while (lVar5 != 0x34);
  }
  else {
    if (param_5 != 1) {
                    /* WARNING: Subroutine does not return */
      FUN_006bb370(0,"Fatal error","Kernel: {} not implemented!",0x1b,(long)param_5);
    }
    lVar6 = param_1 + (long)param_2 * 4;
    iVar1 = *(int *)(lVar6 + 0x30);
    iVar2 = *(int *)(lVar6 + 0x48);
    iVar3 = *(int *)(lVar6 + 0x60);
    lVar6 = (long)param_2;
    iVar4 = 0;
    if (param_3 < 0) {
      fVar7 = 0.0;
      if (param_3 != -1) goto LAB_0162deec;
    }
    else {
      fVar7 = 0.0;
      if (((param_4 <= iVar3) && (0 < param_4)) && (param_3 < iVar2)) {
        iVar4 = 1;
        fVar7 = (float)NEON_ucvtf((uint)*(byte *)(*(long *)(param_1 + lVar6 * 8) +
                                                 (long)((param_4 + -1) * iVar1) + (long)param_3));
      }
      if ((((0 < param_3) && (param_4 < iVar3)) && (-1 < param_4)) && (param_3 <= iVar2)) {
        iVar4 = iVar4 + 1;
        fVar8 = (float)NEON_ucvtf((uint)*(byte *)(*(long *)(param_1 + lVar6 * 8) +
                                                 (long)param_3 + -1 + (long)(iVar1 * param_4)));
        fVar7 = fVar7 + fVar8;
      }
      if (((param_4 < iVar3) && (-1 < param_4)) && (param_3 < iVar2)) {
        iVar4 = iVar4 + 1;
        fVar8 = (float)NEON_ucvtf((uint)*(byte *)(*(long *)(param_1 + lVar6 * 8) +
                                                 (long)param_3 + (long)(iVar1 * param_4)));
        fVar7 = fVar7 + fVar8;
      }
    }
    if (((param_4 < iVar3) && (-1 < param_4)) && (lVar5 = (long)param_3 + 1, (int)lVar5 < iVar2)) {
      iVar4 = iVar4 + 1;
      fVar8 = (float)NEON_ucvtf((uint)*(byte *)(*(long *)(param_1 + lVar6 * 8) +
                                               lVar5 + iVar1 * param_4));
      fVar7 = fVar7 + fVar8;
    }
    if ((((-1 < param_3) && (param_4 + 1 < iVar3)) && (param_4 + 1 < 0 == SCARRY4(param_4,1))) &&
       (param_3 < iVar2)) {
      iVar4 = iVar4 + 1;
      fVar8 = (float)NEON_ucvtf((uint)*(byte *)(*(long *)(param_1 + lVar6 * 8) +
                                               (long)param_3 + (long)((param_4 + 1) * iVar1)));
      fVar7 = fVar7 + fVar8;
    }
  }
LAB_0162deec:
  return (int)(fVar7 / (float)iVar4);
}


// ==== 0162df60  FUN_0162df60  size=724

int FUN_0162df60(long param_1,ulong param_2,long param_3,ulong param_4,long param_5,long param_6,
                long param_7,uint param_8)

{
  undefined4 *puVar1;
  long lVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  undefined4 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  int iVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined4 local_74;
  undefined1 auStack_70 [8];
  undefined4 *local_68;
  
  if (param_4 == 0) {
    if ((PTR_PTR_019a6e88[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a6e88,*(undefined8 *)(PTR_PTR_019a6e88 + 8),
                         "Called addToIndex without any data",0x22);
    }
    iVar11 = 0;
  }
  else {
    uVar3 = 0;
    if (param_4 != 0) {
      uVar3 = param_2 / param_4;
    }
    uVar9 = 0;
    iVar11 = 0;
    do {
      if (0 < (int)uVar3) {
        lVar12 = (long)((int)uVar9 * (int)uVar3);
        puVar1 = (undefined4 *)(param_5 + uVar9 * 4);
        if (param_6 == 0) {
          uVar10 = 0;
          do {
            lVar2 = uVar10 + lVar12;
            if (((param_8 & 1) == 0) ||
               (uVar4 = FUN_0162e234(param_1,*puVar1,param_3 + lVar2 * 0x20), (uVar4 & 1) == 0)) {
              local_68 = puVar1;
              lVar5 = FUN_0162eeac(param_1 + 0x40,puVar1,&DAT_004c6a10,&local_68,auStack_70);
              local_74 = (undefined4)
                         ((ulong)(*(long *)(param_1 + 0x30) - *(long *)(param_1 + 0x28)) >> 2);
              puVar7 = *(undefined4 **)(lVar5 + 0x20);
              if (puVar7 < *(undefined4 **)(lVar5 + 0x28)) {
                *puVar7 = local_74;
                *(undefined4 **)(lVar5 + 0x20) = puVar7 + 1;
                puVar7 = *(undefined4 **)(param_1 + 0x30);
                if (puVar7 == *(undefined4 **)(param_1 + 0x38)) goto LAB_0162e1b0;
LAB_0162e178:
                *puVar7 = *puVar1;
                *(undefined4 **)(param_1 + 0x30) = puVar7 + 1;
                puVar8 = *(undefined8 **)(param_1 + 0x18);
                if (puVar8 != *(undefined8 **)(param_1 + 0x20)) goto LAB_0162e1cc;
LAB_0162e0f4:
                FUN_007a4828(param_1 + 0x10);
              }
              else {
                FUN_006c160c(lVar5 + 0x18,&local_74);
                puVar7 = *(undefined4 **)(param_1 + 0x30);
                if (puVar7 != *(undefined4 **)(param_1 + 0x38)) goto LAB_0162e178;
LAB_0162e1b0:
                FUN_006c160c(param_1 + 0x28,puVar1);
                puVar8 = *(undefined8 **)(param_1 + 0x18);
                if (puVar8 == *(undefined8 **)(param_1 + 0x20)) goto LAB_0162e0f4;
LAB_0162e1cc:
                puVar6 = (undefined8 *)(param_3 + lVar2 * 0x20);
                uVar15 = *puVar6;
                uVar14 = puVar6[3];
                uVar13 = puVar6[2];
                puVar8[1] = puVar6[1];
                *puVar8 = uVar15;
                puVar8[3] = uVar14;
                puVar8[2] = uVar13;
                *(undefined8 **)(param_1 + 0x18) = puVar8 + 4;
              }
              iVar11 = iVar11 + 1;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 != (uVar3 & 0xffffffff));
        }
        else {
          uVar10 = 0;
          do {
            lVar2 = uVar10 + lVar12;
            if ((*(char *)(param_7 + lVar2) != '\0') &&
               (((param_8 & 1) == 0 ||
                (uVar4 = FUN_0162e234(param_1,*puVar1,param_3 + lVar2 * 0x20), (uVar4 & 1) == 0))))
            {
              local_68 = puVar1;
              lVar5 = FUN_0162eeac(param_1 + 0x40,puVar1,&DAT_004c6a10,&local_68,auStack_70);
              local_74 = (undefined4)
                         ((ulong)(*(long *)(param_1 + 0x30) - *(long *)(param_1 + 0x28)) >> 2);
              puVar7 = *(undefined4 **)(lVar5 + 0x20);
              if (puVar7 < *(undefined4 **)(lVar5 + 0x28)) {
                *puVar7 = local_74;
                *(undefined4 **)(lVar5 + 0x20) = puVar7 + 1;
                puVar7 = *(undefined4 **)(param_1 + 0x30);
                if (puVar7 == *(undefined4 **)(param_1 + 0x38)) goto LAB_0162e0bc;
LAB_0162e084:
                *puVar7 = *puVar1;
                *(undefined4 **)(param_1 + 0x30) = puVar7 + 1;
                puVar8 = *(undefined8 **)(param_1 + 0x18);
                if (puVar8 != *(undefined8 **)(param_1 + 0x20)) goto LAB_0162e0d8;
LAB_0162dff8:
                FUN_007a4828(param_1 + 0x10);
              }
              else {
                FUN_006c160c(lVar5 + 0x18,&local_74);
                puVar7 = *(undefined4 **)(param_1 + 0x30);
                if (puVar7 != *(undefined4 **)(param_1 + 0x38)) goto LAB_0162e084;
LAB_0162e0bc:
                FUN_006c160c(param_1 + 0x28,puVar1);
                puVar8 = *(undefined8 **)(param_1 + 0x18);
                if (puVar8 == *(undefined8 **)(param_1 + 0x20)) goto LAB_0162dff8;
LAB_0162e0d8:
                puVar6 = (undefined8 *)(param_3 + lVar2 * 0x20);
                uVar15 = *puVar6;
                uVar14 = puVar6[3];
                uVar13 = puVar6[2];
                puVar8[1] = puVar6[1];
                *puVar8 = uVar15;
                puVar8[3] = uVar14;
                puVar8[2] = uVar13;
                *(undefined8 **)(param_1 + 0x18) = puVar8 + 4;
              }
              iVar11 = iVar11 + 1;
            }
            uVar10 = uVar10 + 1;
          } while (uVar10 != (uVar3 & 0xffffffff));
        }
      }
      uVar9 = uVar9 + 1;
    } while (uVar9 != param_4);
  }
  return iVar11;
}


// ==== 0162e234  FUN_0162e234  size=336

bool FUN_0162e234(long param_1,int param_2,undefined8 *param_3)

{
  uint uVar1;
  undefined8 *puVar2;
  ulong uVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auVar7 [16];
  undefined2 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  bool bVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  int *piVar16;
  ulong uVar17;
  undefined2 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  char cVar23;
  char cVar24;
  
  uVar14 = *(ulong *)(param_1 + 0x48);
  if (uVar14 == 0) {
    return false;
  }
  uVar19 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                    CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                             CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                      CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                               CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                        CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                 CONCAT11(POPCOUNT((char)(uVar14 >>
                                                                                         8)),
                                                                          POPCOUNT((char)uVar14)))))
                                     )));
  uVar18 = NEON_uaddlv(uVar19,1);
  uVar17 = CONCAT62((int6)((ulong)uVar19 >> 0x10),uVar18) & 0xffffffff;
  uVar13 = (ulong)param_2;
  if (uVar17 < 2) {
    uVar15 = uVar14 - 1 & uVar13;
  }
  else {
    uVar15 = uVar13;
    if (uVar14 <= uVar13) {
      uVar15 = 0;
      if (uVar14 != 0) {
        uVar15 = uVar13 / uVar14;
      }
      uVar15 = uVar13 - uVar15 * uVar14;
    }
  }
  plVar12 = *(long **)(*(long *)(param_1 + 0x40) + uVar15 * 8);
  if (plVar12 == (long *)0x0) {
    return false;
  }
  plVar12 = (long *)*plVar12;
  if (plVar12 == (long *)0x0) {
    return false;
  }
  if (1 < uVar17) {
    do {
      uVar17 = plVar12[1];
      if (uVar17 == uVar13) {
        if ((int)plVar12[2] == param_2) goto LAB_0162e30c;
      }
      else {
        if (uVar14 <= uVar17) {
          uVar3 = 0;
          if (uVar14 != 0) {
            uVar3 = uVar17 / uVar14;
          }
          uVar17 = uVar17 - uVar3 * uVar14;
        }
        if (uVar17 != uVar15) {
          return false;
        }
      }
      plVar12 = (long *)*plVar12;
      if (plVar12 == (long *)0x0) {
        return false;
      }
    } while( true );
  }
  do {
    if (plVar12[1] == uVar13) {
      if ((int)plVar12[2] == param_2) break;
    }
    else if ((plVar12[1] & uVar14 - 1) != uVar15) {
      return false;
    }
    plVar12 = (long *)*plVar12;
    if (plVar12 == (long *)0x0) {
      return false;
    }
  } while( true );
LAB_0162e30c:
  if ((int *)plVar12[3] == (int *)plVar12[4]) {
    return false;
  }
  uVar20 = param_3[1];
  uVar19 = *param_3;
  uVar22 = param_3[3];
  uVar21 = param_3[2];
  piVar16 = (int *)plVar12[3];
  do {
    puVar2 = (undefined8 *)(*(long *)(param_1 + 0x10) + (long)*piVar16 * 0x20);
    uVar6 = puVar2[1];
    uVar5 = *puVar2;
    uVar10 = puVar2[3];
    uVar9 = puVar2[2];
    cVar24 = POPCOUNT((byte)((ulong)uVar9 >> 0x10) ^ (byte)((ulong)uVar21 >> 0x10));
    cVar23 = POPCOUNT((byte)((ulong)uVar5 >> 0x10) ^ (byte)((ulong)uVar19 >> 0x10));
    auVar7[1] = POPCOUNT((byte)((ulong)uVar9 >> 8) ^ (byte)((ulong)uVar21 >> 8));
    auVar7[0] = POPCOUNT((byte)uVar9 ^ (byte)uVar21);
    auVar7[2] = cVar24;
    auVar7[3] = POPCOUNT((byte)((ulong)uVar9 >> 0x18) ^ (byte)((ulong)uVar21 >> 0x18));
    auVar7[4] = POPCOUNT((byte)((ulong)uVar9 >> 0x20) ^ (byte)((ulong)uVar21 >> 0x20));
    auVar7[5] = POPCOUNT((byte)((ulong)uVar9 >> 0x28) ^ (byte)((ulong)uVar21 >> 0x28));
    auVar7[6] = POPCOUNT((byte)((ulong)uVar9 >> 0x30) ^ (byte)((ulong)uVar21 >> 0x30));
    auVar7[7] = POPCOUNT((byte)((ulong)uVar9 >> 0x38) ^ (byte)((ulong)uVar21 >> 0x38));
    auVar7[8] = POPCOUNT((byte)uVar10 ^ (byte)uVar22);
    auVar7[9] = POPCOUNT((byte)((ulong)uVar10 >> 8) ^ (byte)((ulong)uVar22 >> 8));
    auVar7[10] = POPCOUNT((byte)((ulong)uVar10 >> 0x10) ^ (byte)((ulong)uVar22 >> 0x10));
    auVar7[0xb] = POPCOUNT((byte)((ulong)uVar10 >> 0x18) ^ (byte)((ulong)uVar22 >> 0x18));
    auVar7[0xc] = POPCOUNT((byte)((ulong)uVar10 >> 0x20) ^ (byte)((ulong)uVar22 >> 0x20));
    auVar7[0xd] = POPCOUNT((byte)((ulong)uVar10 >> 0x28) ^ (byte)((ulong)uVar22 >> 0x28));
    auVar7[0xe] = POPCOUNT((byte)((ulong)uVar10 >> 0x30) ^ (byte)((ulong)uVar22 >> 0x30));
    auVar7[0xf] = POPCOUNT((byte)((ulong)uVar10 >> 0x38) ^ (byte)((ulong)uVar22 >> 0x38));
    uVar8 = NEON_uaddlv(auVar7,1);
    auVar4[1] = POPCOUNT((byte)((ulong)uVar5 >> 8) ^ (byte)((ulong)uVar19 >> 8));
    auVar4[0] = POPCOUNT((byte)uVar5 ^ (byte)uVar19);
    auVar4[2] = cVar23;
    auVar4[3] = POPCOUNT((byte)((ulong)uVar5 >> 0x18) ^ (byte)((ulong)uVar19 >> 0x18));
    auVar4[4] = POPCOUNT((byte)((ulong)uVar5 >> 0x20) ^ (byte)((ulong)uVar19 >> 0x20));
    auVar4[5] = POPCOUNT((byte)((ulong)uVar5 >> 0x28) ^ (byte)((ulong)uVar19 >> 0x28));
    auVar4[6] = POPCOUNT((byte)((ulong)uVar5 >> 0x30) ^ (byte)((ulong)uVar19 >> 0x30));
    auVar4[7] = POPCOUNT((byte)((ulong)uVar5 >> 0x38) ^ (byte)((ulong)uVar19 >> 0x38));
    auVar4[8] = POPCOUNT((byte)uVar6 ^ (byte)uVar20);
    auVar4[9] = POPCOUNT((byte)((ulong)uVar6 >> 8) ^ (byte)((ulong)uVar20 >> 8));
    auVar4[10] = POPCOUNT((byte)((ulong)uVar6 >> 0x10) ^ (byte)((ulong)uVar20 >> 0x10));
    auVar4[0xb] = POPCOUNT((byte)((ulong)uVar6 >> 0x18) ^ (byte)((ulong)uVar20 >> 0x18));
    auVar4[0xc] = POPCOUNT((byte)((ulong)uVar6 >> 0x20) ^ (byte)((ulong)uVar20 >> 0x20));
    auVar4[0xd] = POPCOUNT((byte)((ulong)uVar6 >> 0x28) ^ (byte)((ulong)uVar20 >> 0x28));
    auVar4[0xe] = POPCOUNT((byte)((ulong)uVar6 >> 0x30) ^ (byte)((ulong)uVar20 >> 0x30));
    auVar4[0xf] = POPCOUNT((byte)((ulong)uVar6 >> 0x38) ^ (byte)((ulong)uVar20 >> 0x38));
    uVar18 = NEON_uaddlv(auVar4,1);
    uVar1 = (CONCAT12(cVar24,uVar8) & 0xffff) + (CONCAT12(cVar23,uVar18) & 0xffff);
    if (uVar1 <= *(uint *)(param_1 + 8)) break;
    bVar11 = (int *)plVar12[4] + -1 != piVar16;
    piVar16 = piVar16 + 1;
  } while (bVar11);
  return uVar1 <= *(uint *)(param_1 + 8);
}


// ==== 0162e384  FUN_0162e384  size=136

void FUN_0162e384(long param_1)

{
  undefined8 *__ptr;
  void *__ptr_00;
  long lVar1;
  long lVar2;
  void *pvVar3;
  
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x30) = *(undefined8 *)(param_1 + 0x28);
  if (*(long *)(param_1 + 0x58) != 0) {
    __ptr = (undefined8 *)*(void **)(param_1 + 0x50);
    while (__ptr != (undefined8 *)0x0) {
      __ptr_00 = (void *)__ptr[3];
      pvVar3 = (void *)*__ptr;
      if (__ptr_00 != (void *)0x0) {
        __ptr[4] = __ptr_00;
        free(__ptr_00);
      }
      free(__ptr);
      __ptr = (undefined8 *)pvVar3;
    }
    lVar1 = *(long *)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x50) = 0;
    if (lVar1 != 0) {
      lVar2 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 0x40) + lVar2 * 8) = 0;
        lVar2 = lVar2 + 1;
      } while (lVar1 != lVar2);
    }
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  return;
}


// ==== 0162e40c  FUN_0162e40c  size=448

int FUN_0162e40c(long param_1,undefined8 param_2,code *param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  ulong uVar3;
  void *__ptr;
  long lVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  int iVar8;
  void *pvVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  int local_54;
  undefined1 auStack_50 [8];
  long local_48;
  
  lVar4 = *(long *)(param_1 + 0x30) - (long)*(undefined4 **)(param_1 + 0x28);
  uVar6 = lVar4 >> 2;
  if (lVar4 != 0) {
    uVar10 = 0;
    iVar8 = 0;
    uVar3 = (*param_3)(**(undefined4 **)(param_1 + 0x28),param_2);
    uVar7 = uVar6;
    do {
      if ((uVar3 & 1) == 0) {
        iVar8 = iVar8 + 1;
        uVar10 = (ulong)iVar8;
        if (uVar7 <= uVar10) goto LAB_0162e4cc;
      }
      else {
        uVar7 = uVar7 - 1;
        *(undefined4 *)(*(long *)(param_1 + 0x28) + uVar10 * 4) =
             *(undefined4 *)(*(long *)(param_1 + 0x30) + -4);
        lVar4 = *(long *)(param_1 + 0x18);
        uVar13 = *(undefined8 *)(lVar4 + -0x20);
        uVar12 = *(undefined8 *)(lVar4 + -8);
        uVar11 = *(undefined8 *)(lVar4 + -0x10);
        puVar1 = (undefined8 *)(*(long *)(param_1 + 0x10) + uVar10 * 0x20);
        puVar1[1] = *(undefined8 *)(lVar4 + -0x18);
        *puVar1 = uVar13;
        puVar1[3] = uVar12;
        puVar1[2] = uVar11;
        *(long *)(param_1 + 0x30) = *(long *)(param_1 + 0x30) + -4;
        *(long *)(param_1 + 0x18) = *(long *)(param_1 + 0x18) + -0x20;
        uVar10 = (ulong)iVar8;
        if (uVar7 <= uVar10) goto LAB_0162e4cc;
      }
      uVar3 = (*param_3)(*(undefined4 *)(*(long *)(param_1 + 0x28) + uVar10 * 4),param_2);
    } while( true );
  }
  uVar7 = 0;
LAB_0162e4cc:
  if (*(long *)(param_1 + 0x58) != 0) {
    puVar1 = (undefined8 *)*(void **)(param_1 + 0x50);
    while (puVar1 != (undefined8 *)0x0) {
      __ptr = (void *)puVar1[3];
      pvVar9 = (void *)*puVar1;
      if (__ptr != (void *)0x0) {
        puVar1[4] = __ptr;
        free(__ptr);
      }
      free(puVar1);
      puVar1 = (undefined8 *)pvVar9;
    }
    lVar4 = *(long *)(param_1 + 0x48);
    *(undefined8 *)(param_1 + 0x50) = 0;
    if (lVar4 != 0) {
      lVar5 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 0x40) + lVar5 * 8) = 0;
        lVar5 = lVar5 + 1;
      } while (lVar4 != lVar5);
    }
    *(undefined8 *)(param_1 + 0x58) = 0;
  }
  local_54 = 0;
  local_48 = *(long *)(param_1 + 0x28);
  if (*(long *)(param_1 + 0x30) != local_48) {
    uVar10 = 0;
    do {
      local_48 = local_48 + uVar10 * 4;
      lVar4 = FUN_0162eeac((long *)(param_1 + 0x40),local_48,&DAT_004c6a10,&local_48,auStack_50);
      piVar2 = *(int **)(lVar4 + 0x20);
      if (piVar2 == *(int **)(lVar4 + 0x28)) {
        FUN_006c160c(lVar4 + 0x18,&local_54);
      }
      else {
        *piVar2 = local_54;
        *(int **)(lVar4 + 0x20) = piVar2 + 1;
      }
      uVar10 = (long)local_54 + 1;
      local_54 = (int)uVar10;
      local_48 = *(long *)(param_1 + 0x28);
    } while (uVar10 < (ulong)(*(long *)(param_1 + 0x30) - local_48 >> 2));
  }
  return (int)uVar6 - (int)uVar7;
}


// ==== 0162e5cc  FUN_0162e5cc  size=88

void FUN_0162e5cc(long param_1,long param_2,long param_3)

{
  if (param_1 + 0x10 != param_2) {
    FUN_00739490(param_2,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18));
  }
  if (param_1 + 0x28 != param_3) {
    FUN_006e18bc(param_3,*(undefined8 *)(param_1 + 0x28),*(undefined8 *)(param_1 + 0x30));
    return;
  }
  return;
}


// ==== 0162e624  FUN_0162e624  size=348

void FUN_0162e624(undefined8 *param_1,long param_2,int param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  ulong uVar3;
  ulong uVar4;
  undefined8 *puVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  long *plVar9;
  ulong uVar10;
  int *piVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar6 = *(ulong *)(param_2 + 0x48);
  if (uVar6 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar6 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar6))))
                                                ))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar10 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    uVar4 = (ulong)param_3;
    if (uVar10 < 2) {
      uVar8 = uVar6 - 1 & uVar4;
    }
    else {
      uVar8 = uVar4;
      if (uVar6 <= uVar4) {
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = uVar4 / uVar6;
        }
        uVar8 = uVar4 - uVar8 * uVar6;
      }
    }
    plVar9 = *(long **)(*(long *)(param_2 + 0x40) + uVar8 * 8);
    if ((plVar9 != (long *)0x0) && (plVar9 = (long *)*plVar9, plVar9 != (long *)0x0)) {
      if (uVar10 < 2) {
        do {
          if (plVar9[1] == uVar4) {
            if ((int)plVar9[2] == param_3) {
LAB_0162e714:
              piVar11 = (int *)plVar9[3];
              piVar2 = (int *)plVar9[4];
              if (piVar11 == piVar2) {
                return;
              }
              puVar7 = (undefined8 *)0x0;
              puVar5 = (undefined8 *)0x0;
              while( true ) {
                puVar1 = (undefined8 *)(*(long *)(param_2 + 0x10) + (long)*piVar11 * 0x20);
                if (puVar5 == puVar7) {
                    /* try { // try from 0162e754 to 0162e75b has its CatchHandler @ 0162e780 */
                  FUN_007a4828(param_1);
                }
                else {
                  uVar15 = *puVar1;
                  uVar14 = puVar1[3];
                  uVar13 = puVar1[2];
                  puVar5[1] = puVar1[1];
                  *puVar5 = uVar15;
                  puVar5[3] = uVar14;
                  puVar5[2] = uVar13;
                  param_1[1] = puVar5 + 4;
                }
                if (piVar2 + -1 == piVar11) break;
                puVar5 = (undefined8 *)param_1[1];
                puVar7 = (undefined8 *)param_1[2];
                piVar11 = piVar11 + 1;
              }
              return;
            }
          }
          else if ((plVar9[1] & uVar6 - 1) != uVar8) {
            return;
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar9[1];
          if (uVar10 == uVar4) {
            if ((int)plVar9[2] == param_3) goto LAB_0162e714;
          }
          else {
            if (uVar6 <= uVar10) {
              uVar3 = 0;
              if (uVar6 != 0) {
                uVar3 = uVar10 / uVar6;
              }
              uVar10 = uVar10 - uVar3 * uVar6;
            }
            if (uVar10 != uVar8) {
              return;
            }
          }
          plVar9 = (long *)*plVar9;
        } while (plVar9 != (long *)0x0);
      }
    }
  }
  return;
}


// ==== 0162e7a0  FUN_0162e7a0  size=344

void FUN_0162e7a0(long param_1,long param_2,long param_3,uint *param_4)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined2 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auVar8 [16];
  undefined2 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined4 uVar12;
  long lVar13;
  long lVar14;
  long lVar15;
  ulong uVar16;
  ulong uVar17;
  char cVar18;
  char cVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  ulong local_98;
  long lStack_90;
  long local_88;
  long lStack_80;
  long local_78;
  long lStack_70;
  undefined1 local_68;
  int local_58;
  undefined4 local_54;
  
  if (param_2 != 0) {
    lVar15 = 0;
    uVar16 = (ulong)*(uint *)(param_1 + 0xc) | 0x8000000000000000;
    do {
      *(uint *)(*(long *)(param_4 + 8) + lVar15 * 4) = *param_4;
      iVar3 = *(int *)(*(long *)(param_4 + 8) + lVar15 * 4);
      lVar13 = (long)iVar3;
      if (iVar3 == -1) {
LAB_0162e8f4:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      if ((*(long *)(param_4 + 2) == 0) && (iVar3 != 0)) goto LAB_0162e8f4;
      lStack_90 = *(long *)(param_4 + 2) + lVar15 * (ulong)*param_4 * 8;
      local_88 = lStack_90 + lVar13 * 8;
      local_68 = 0;
      lVar14 = *(long *)(param_1 + 0x28);
      local_98 = uVar16;
      lStack_80 = lStack_90;
      local_78 = lVar13;
      lStack_70 = lStack_90;
      if (*(long *)(param_1 + 0x30) != lVar14) {
        puVar1 = (undefined8 *)(param_3 + lVar15 * 0x20);
        lVar13 = 0;
        uVar17 = 0;
        do {
          uVar11 = puVar1[3];
          uVar10 = puVar1[2];
          uVar7 = puVar1[1];
          uVar6 = *puVar1;
          puVar2 = (undefined8 *)(*(long *)(param_1 + 0x10) + lVar13);
          uVar21 = puVar2[1];
          uVar20 = *puVar2;
          uVar23 = puVar2[3];
          uVar22 = puVar2[2];
          cVar19 = POPCOUNT((byte)((ulong)uVar22 >> 0x10) ^ (byte)((ulong)uVar10 >> 0x10));
          cVar18 = POPCOUNT((byte)((ulong)uVar20 >> 0x10) ^ (byte)((ulong)uVar6 >> 0x10));
          auVar8[1] = POPCOUNT((byte)((ulong)uVar22 >> 8) ^ (byte)((ulong)uVar10 >> 8));
          auVar8[0] = POPCOUNT((byte)uVar22 ^ (byte)uVar10);
          auVar8[2] = cVar19;
          auVar8[3] = POPCOUNT((byte)((ulong)uVar22 >> 0x18) ^ (byte)((ulong)uVar10 >> 0x18));
          auVar8[4] = POPCOUNT((byte)((ulong)uVar22 >> 0x20) ^ (byte)((ulong)uVar10 >> 0x20));
          auVar8[5] = POPCOUNT((byte)((ulong)uVar22 >> 0x28) ^ (byte)((ulong)uVar10 >> 0x28));
          auVar8[6] = POPCOUNT((byte)((ulong)uVar22 >> 0x30) ^ (byte)((ulong)uVar10 >> 0x30));
          auVar8[7] = POPCOUNT((byte)((ulong)uVar22 >> 0x38) ^ (byte)((ulong)uVar10 >> 0x38));
          auVar8[8] = POPCOUNT((byte)uVar23 ^ (byte)uVar11);
          auVar8[9] = POPCOUNT((byte)((ulong)uVar23 >> 8) ^ (byte)((ulong)uVar11 >> 8));
          auVar8[10] = POPCOUNT((byte)((ulong)uVar23 >> 0x10) ^ (byte)((ulong)uVar11 >> 0x10));
          auVar8[0xb] = POPCOUNT((byte)((ulong)uVar23 >> 0x18) ^ (byte)((ulong)uVar11 >> 0x18));
          auVar8[0xc] = POPCOUNT((byte)((ulong)uVar23 >> 0x20) ^ (byte)((ulong)uVar11 >> 0x20));
          auVar8[0xd] = POPCOUNT((byte)((ulong)uVar23 >> 0x28) ^ (byte)((ulong)uVar11 >> 0x28));
          auVar8[0xe] = POPCOUNT((byte)((ulong)uVar23 >> 0x30) ^ (byte)((ulong)uVar11 >> 0x30));
          auVar8[0xf] = POPCOUNT((byte)((ulong)uVar23 >> 0x38) ^ (byte)((ulong)uVar11 >> 0x38));
          uVar9 = NEON_uaddlv(auVar8,1);
          auVar4[1] = POPCOUNT((byte)((ulong)uVar20 >> 8) ^ (byte)((ulong)uVar6 >> 8));
          auVar4[0] = POPCOUNT((byte)uVar20 ^ (byte)uVar6);
          auVar4[2] = cVar18;
          auVar4[3] = POPCOUNT((byte)((ulong)uVar20 >> 0x18) ^ (byte)((ulong)uVar6 >> 0x18));
          auVar4[4] = POPCOUNT((byte)((ulong)uVar20 >> 0x20) ^ (byte)((ulong)uVar6 >> 0x20));
          auVar4[5] = POPCOUNT((byte)((ulong)uVar20 >> 0x28) ^ (byte)((ulong)uVar6 >> 0x28));
          auVar4[6] = POPCOUNT((byte)((ulong)uVar20 >> 0x30) ^ (byte)((ulong)uVar6 >> 0x30));
          auVar4[7] = POPCOUNT((byte)((ulong)uVar20 >> 0x38) ^ (byte)((ulong)uVar6 >> 0x38));
          auVar4[8] = POPCOUNT((byte)uVar21 ^ (byte)uVar7);
          auVar4[9] = POPCOUNT((byte)((ulong)uVar21 >> 8) ^ (byte)((ulong)uVar7 >> 8));
          auVar4[10] = POPCOUNT((byte)((ulong)uVar21 >> 0x10) ^ (byte)((ulong)uVar7 >> 0x10));
          auVar4[0xb] = POPCOUNT((byte)((ulong)uVar21 >> 0x18) ^ (byte)((ulong)uVar7 >> 0x18));
          auVar4[0xc] = POPCOUNT((byte)((ulong)uVar21 >> 0x20) ^ (byte)((ulong)uVar7 >> 0x20));
          auVar4[0xd] = POPCOUNT((byte)((ulong)uVar21 >> 0x28) ^ (byte)((ulong)uVar7 >> 0x28));
          auVar4[0xe] = POPCOUNT((byte)((ulong)uVar21 >> 0x30) ^ (byte)((ulong)uVar7 >> 0x30));
          auVar4[0xf] = POPCOUNT((byte)((ulong)uVar21 >> 0x38) ^ (byte)((ulong)uVar7 >> 0x38));
          uVar5 = NEON_uaddlv(auVar4,1);
          local_58 = (CONCAT12(cVar19,uVar9) & 0xffff) + (CONCAT12(cVar18,uVar5) & 0xffff);
          local_54 = *(undefined4 *)(lVar14 + uVar17 * 4);
          FUN_015a6710(&local_98,&local_58);
          lVar14 = *(long *)(param_1 + 0x28);
          uVar17 = uVar17 + 1;
          lVar13 = lVar13 + 0x20;
        } while (uVar17 < (ulong)(*(long *)(param_1 + 0x30) - lVar14 >> 2));
      }
      uVar12 = FUN_015a3ba8(&local_98);
      *(undefined4 *)(*(long *)(param_4 + 8) + lVar15 * 4) = uVar12;
      lVar15 = lVar15 + 1;
    } while (lVar15 != param_2);
  }
  return;
}


// ==== 0162e8f8  FUN_0162e8f8  size=44

ulong FUN_0162e8f8(long param_1)

{
  return *(long *)(param_1 + 0x58) << 0x20 |
         (ulong)(*(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10)) >> 5 & 0xffffffff;
}


// ==== 0162e924  FUN_0162e924  size=308

void FUN_0162e924(long param_1,undefined8 param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  long local_38;
  
  lVar2 = FUN_01849684(param_2);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&DAT_004c6990,4);
  lVar2 = FUN_01849684(param_2);
  lVar3 = *(long *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20);
  local_38 = *(long *)(param_1 + 0x18) - *(long *)(param_1 + 0x10) >> 5;
  FUN_00ceefb4(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_38,8);
  lVar1 = *(long *)(param_1 + 0x18);
  for (lVar2 = *(long *)(param_1 + 0x10); lVar2 != lVar1; lVar2 = lVar2 + 0x20) {
    FUN_00ceefb4(*(undefined8 *)
                  (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar3 + 0x20) + 0x20) + 0x20) +
                                      0x20) + 0x20) + 0x20),lVar2,0x20);
  }
  lVar2 = FUN_01849684(param_2);
  lVar2 = *(long *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20);
  local_38 = *(long *)(param_1 + 0x30) - *(long *)(param_1 + 0x28) >> 2;
  FUN_00ceefb4(*(undefined8 *)
                (*(long *)(*(long *)(*(long *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20) +
                                    0x20) + 0x20) + 0x20),&local_38,8);
  FUN_00ceefb4(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),
               *(long *)(param_1 + 0x28),*(long *)(param_1 + 0x30) - *(long *)(param_1 + 0x28));
  return;
}


// ==== 0162ea58  FUN_0162ea58  size=568

void FUN_0162ea58(long param_1,undefined8 param_2)

{
  int *piVar1;
  long lVar2;
  ulong uVar3;
  char *pcVar4;
  long *plVar5;
  long lVar6;
  long lVar7;
  int local_60;
  uint local_5c;
  char *local_58;
  ulong uStack_50;
  char *local_48;
  undefined8 uStack_40;
  undefined1 auStack_38 [8];
  
  local_5c = 0;
  lVar2 = FUN_01849684(param_2);
  FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20),&local_5c,4);
  uStack_50 = (ulong)local_5c;
  if (local_5c >> 2 < 0xac3) {
    lVar2 = FUN_01849684(param_2);
    lVar6 = *(long *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20);
    FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) + 0x20)
                 ,&local_58,8);
    lVar2 = *(long *)(param_1 + 0x10);
    lVar7 = *(long *)(param_1 + 0x18);
    pcVar4 = (char *)(lVar7 - lVar2 >> 5);
    if (local_58 < pcVar4 || (long)local_58 - (long)pcVar4 == 0) {
      if (local_58 < pcVar4) {
        lVar7 = lVar2 + (long)local_58 * 0x20;
        *(long *)(param_1 + 0x18) = lVar7;
      }
    }
    else {
      FUN_00790114((long *)(param_1 + 0x10),(long)local_58 - (long)pcVar4);
      lVar2 = *(long *)(param_1 + 0x10);
      lVar7 = *(long *)(param_1 + 0x18);
    }
    for (; lVar2 != lVar7; lVar2 = lVar2 + 0x20) {
      FUN_00cef1ec(*(undefined8 *)
                    (*(long *)(*(long *)(*(long *)(lVar6 + 0x20) + 0x20) + 0x20) + 0x20),lVar2,0x20)
      ;
    }
    lVar2 = FUN_01849684(param_2);
    lVar7 = *(long *)(*(long *)(*(long *)(lVar2 + 0x20) + 0x20) + 0x20);
    FUN_00cef1ec(*(undefined8 *)(*(long *)(*(long *)(*(long *)(lVar7 + 0x20) + 0x20) + 0x20) + 0x20)
                 ,&local_58,8);
    plVar5 = (long *)(param_1 + 0x28);
    lVar2 = *plVar5;
    pcVar4 = (char *)(*(long *)(param_1 + 0x30) - lVar2 >> 2);
    if (local_58 < pcVar4 || (long)local_58 - (long)pcVar4 == 0) {
      if (local_58 < pcVar4) {
        *(long *)(param_1 + 0x30) = lVar2 + (long)local_58 * 4;
      }
    }
    else {
      FUN_006f596c(plVar5,(long)local_58 - (long)pcVar4);
      lVar2 = *plVar5;
    }
    FUN_00cef1ec(*(undefined8 *)(*(long *)(lVar7 + 0x20) + 0x20),lVar2,(long)local_58 << 2);
    local_60 = 0;
    lVar2 = *(long *)(param_1 + 0x28);
    if (*(long *)(param_1 + 0x30) != lVar2) {
      uVar3 = 0;
      do {
        local_58 = (char *)(lVar2 + uVar3 * 4);
        lVar2 = FUN_0162eeac(param_1 + 0x40,local_58,&DAT_004c6a10,&local_58,auStack_38);
        piVar1 = *(int **)(lVar2 + 0x20);
        if (piVar1 == *(int **)(lVar2 + 0x28)) {
          FUN_006c160c(lVar2 + 0x18,&local_60);
        }
        else {
          *piVar1 = local_60;
          *(int **)(lVar2 + 0x20) = piVar1 + 1;
        }
        uVar3 = (long)local_60 + 1;
        local_60 = (int)uVar3;
        lVar2 = *(long *)(param_1 + 0x28);
      } while (uVar3 < (ulong)(*(long *)(param_1 + 0x30) - lVar2 >> 2));
    }
    return;
  }
  local_58 = "version";
  local_48 = "kIndexVersion";
  uStack_40 = 0x2b0b;
                    /* WARNING: Subroutine does not return */
  FUN_006ee780("version <= kIndexVersion",&local_58,
               "Cannot deserialize LshDescriptorIndex with version newer than current",0x45);
}


// ==== 0162ec90  FUN_0162ec90  size=176

void FUN_0162ec90(undefined8 *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  
  plVar1 = (long *)FUN_0068b3fc(0x68);
  lVar2 = param_2[1];
  *plVar1 = (long)(PTR_DAT_019a6e98 + 0x10);
  plVar1[1] = lVar2;
  plVar1[3] = 0;
  plVar1[2] = 0;
  plVar1[9] = 0;
  plVar1[8] = 0;
  plVar1[0xb] = 0;
  plVar1[10] = 0;
  plVar1[5] = 0;
  plVar1[4] = 0;
  plVar1[7] = 0;
  plVar1[6] = 0;
  *(undefined4 *)(plVar1 + 0xc) = 0x3f800000;
  if (param_2 != plVar1) {
                    /* try { // try from 0162ece8 to 0162ed2b has its CatchHandler @ 0162ed40 */
    FUN_00739490(plVar1 + 2,param_2[2],param_2[3]);
  }
  if (plVar1 != param_2) {
    FUN_006e18bc(plVar1 + 5,param_2[5],param_2[6]);
    *(int *)(plVar1 + 0xc) = (int)param_2[0xc];
    FUN_0162f1c4(plVar1 + 8,param_2[10],0);
  }
  *param_1 = plVar1;
  return;
}


// ==== 0162ed60  FUN_0162ed60  size=144

void FUN_0162ed60(long *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  *param_1 = (long)(PTR_DAT_019a6e98 + 0x10);
  __ptr = (undefined8 *)param_1[10];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)__ptr[3];
    pvVar2 = (void *)*__ptr;
    if (pvVar1 != (void *)0x0) {
      __ptr[4] = pvVar1;
      free(pvVar1);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar2;
  }
  pvVar1 = (void *)param_1[8];
  param_1[8] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[5];
  if (pvVar1 != (void *)0x0) {
    param_1[6] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[2];
  if (pvVar1 == (void *)0x0) {
    return;
  }
  param_1[3] = (long)pvVar1;
  free(pvVar1);
  return;
}


// ==== 0162edf0  FUN_0162edf0  size=140

void FUN_0162edf0(long *param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  *param_1 = (long)(PTR_DAT_019a6e98 + 0x10);
  __ptr = (undefined8 *)param_1[10];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)__ptr[3];
    pvVar2 = (void *)*__ptr;
    if (pvVar1 != (void *)0x0) {
      __ptr[4] = pvVar1;
      free(pvVar1);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar2;
  }
  pvVar1 = (void *)param_1[8];
  param_1[8] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[5];
  if (pvVar1 != (void *)0x0) {
    param_1[6] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[2];
  if (pvVar1 != (void *)0x0) {
    param_1[3] = (long)pvVar1;
    free(pvVar1);
  }
  free(param_1);
  return;
}


// ==== 0162ee7c  FUN_0162ee7c  size=12

void FUN_0162ee7c(long *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x0162ee84. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x28))();
  return;
}


// ==== 0162ee88  FUN_0162ee88  size=36

long FUN_0162ee88(long *param_1)

{
  int iVar1;
  
  iVar1 = (**(code **)(*param_1 + 0x48))();
  return ((long)iVar1 + (long)iVar1 * 8) * 4;
}


// ==== 0162eeac  FUN_0162eeac  size=604

long * FUN_0162eeac(long *param_1,int *param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined4 uVar1;
  int iVar2;
  ulong uVar3;
  long *plVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x24;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar8 = param_1[1];
  iVar2 = *param_2;
  uVar9 = (ulong)iVar2;
  if (uVar8 != 0) {
    uVar11 = CONCAT17(POPCOUNT((char)(uVar8 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar8 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar8 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar8 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar8 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar8 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar8 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar8))))
                                                ))));
    uVar10 = NEON_uaddlv(uVar11,1);
    uVar6 = CONCAT62((int6)((ulong)uVar11 >> 0x10),uVar10) & 0xffffffff;
    if (uVar6 < 2) {
      unaff_x24 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
LAB_0162ef2c:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x24))))) {
          if (*(int *)(plVar7 + 2) == iVar2) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x24 = uVar9;
      if (uVar8 <= uVar9) {
        uVar3 = 0;
        if (uVar8 != 0) {
          uVar3 = uVar9 / uVar8;
        }
        unaff_x24 = uVar9 - uVar3 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x24 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_0162ef2c;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar3 = 0;
              if (uVar8 != 0) {
                uVar3 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar3 * uVar8;
            }
            if (uVar6 != unaff_x24) break;
          }
          if ((int)plVar7[2] == iVar2) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x30);
  uVar1 = *(undefined4 *)*param_4;
  plVar7[4] = 0;
  plVar7[5] = 0;
  *(undefined4 *)(plVar7 + 2) = uVar1;
  plVar7[3] = 0;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar8 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar6 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar6 <= uVar8) {
      uVar6 = uVar8;
    }
                    /* try { // try from 0162f02c to 0162f033 has its CatchHandler @ 0162f108 */
    FUN_0076c588(param_1,uVar6);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x24 = uVar8 - 1 & uVar9;
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
      goto joined_r0x0162f09c;
    }
    if (uVar9 < uVar8) {
      lVar5 = *param_1;
      plVar4 = *(long **)(lVar5 + uVar9 * 8);
      unaff_x24 = uVar9;
      goto joined_r0x0162f09c;
    }
    uVar6 = 0;
    if (uVar8 != 0) {
      uVar6 = uVar9 / uVar8;
    }
    unaff_x24 = uVar9 - uVar6 * uVar8;
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
    if (plVar4 != (long *)0x0) goto LAB_0162efb8;
LAB_0162f054:
    plVar4 = param_1 + 2;
    *plVar7 = *plVar4;
    *plVar4 = (long)plVar7;
    *(long **)(lVar5 + unaff_x24 * 8) = plVar4;
    if (*plVar7 == 0) goto LAB_0162f0e0;
    uVar9 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar9 = uVar9 & uVar8 - 1;
    }
    else if (uVar8 <= uVar9) {
      uVar6 = 0;
      if (uVar8 != 0) {
        uVar6 = uVar9 / uVar8;
      }
      uVar9 = uVar9 - uVar6 * uVar8;
    }
    plVar4 = (long *)(*param_1 + uVar9 * 8);
  }
  else {
    lVar5 = *param_1;
    plVar4 = *(long **)(lVar5 + unaff_x24 * 8);
joined_r0x0162f09c:
    if (plVar4 == (long *)0x0) goto LAB_0162f054;
LAB_0162efb8:
    *plVar7 = *plVar4;
  }
  *plVar4 = (long)plVar7;
LAB_0162f0e0:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 0162f130  FUN_0162f130  size=148

void FUN_0162f130(undefined8 param_1,long *param_2)

{
  undefined8 *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  if (param_2 == (long *)0x0) {
    return;
  }
  *param_2 = (long)(PTR_DAT_019a6e98 + 0x10);
  __ptr = (undefined8 *)param_2[10];
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)__ptr[3];
    pvVar2 = (void *)*__ptr;
    if (pvVar1 != (void *)0x0) {
      __ptr[4] = pvVar1;
      free(pvVar1);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar2;
  }
  pvVar1 = (void *)param_2[8];
  param_2[8] = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  pvVar1 = (void *)param_2[5];
  if (pvVar1 != (void *)0x0) {
    param_2[6] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_2[2];
  if (pvVar1 != (void *)0x0) {
    param_2[3] = (long)pvVar1;
    free(pvVar1);
  }
  free(param_2);
  return;
}


// ==== 0162f1c4  FUN_0162f1c4  size=264

void FUN_0162f1c4(long *param_1,long *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  void *__ptr;
  long lVar2;
  long lVar3;
  long *plVar4;
  long *__ptr_00;
  
  lVar2 = param_1[1];
  if (lVar2 != 0) {
    lVar3 = 0;
    do {
      *(undefined8 *)(*param_1 + lVar3 * 8) = 0;
      lVar3 = lVar3 + 1;
    } while (lVar2 != lVar3);
    __ptr_00 = (long *)param_1[2];
    param_1[2] = 0;
    param_1[3] = 0;
    while (__ptr_00 != (long *)0x0) {
      if (param_2 == param_3) {
        do {
          __ptr = (void *)__ptr_00[3];
          plVar4 = (long *)*__ptr_00;
          if (__ptr != (void *)0x0) {
            __ptr_00[4] = (long)__ptr;
            free(__ptr);
          }
          free(__ptr_00);
          __ptr_00 = plVar4;
        } while (plVar4 != (long *)0x0);
        return;
      }
      *(undefined4 *)(__ptr_00 + 2) = *(undefined4 *)(param_2 + 2);
      if (__ptr_00 != param_2) {
                    /* try { // try from 0162f228 to 0162f22b has its CatchHandler @ 0162f2cc */
        FUN_006e18bc(__ptr_00 + 3,param_2[3],param_2[4]);
      }
      lVar2 = *__ptr_00;
                    /* try { // try from 0162f230 to 0162f23b has its CatchHandler @ 0162f2d0 */
      FUN_00c96a38(param_1,__ptr_00);
      param_2 = (long *)*param_2;
      __ptr_00 = (long *)lVar2;
    }
  }
  for (; param_2 != param_3; param_2 = (long *)*param_2) {
    puVar1 = (undefined8 *)FUN_0068b3fc(0x30);
    *(undefined4 *)(puVar1 + 2) = *(undefined4 *)(param_2 + 2);
                    /* try { // try from 0162f274 to 0162f27b has its CatchHandler @ 0162f314 */
    FUN_0071175c(puVar1 + 3,param_2 + 3);
    *puVar1 = 0;
    puVar1[1] = (long)*(int *)(puVar1 + 2);
                    /* try { // try from 0162f284 to 0162f28f has its CatchHandler @ 0162f31c */
    FUN_00c96a38(param_1,puVar1);
  }
  return;
}


// ==== 0162f96c  FUN_0162f96c  size=784

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0162f96c(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  ulong uVar6;
  ulong uVar7;
  undefined8 uVar8;
  float fVar9;
  undefined4 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  float fVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar19;
  float fVar20;
  undefined1 auVar18 [16];
  float fVar21;
  double dVar22;
  float fVar23;
  undefined8 uVar24;
  
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x11] = 0xffffffffffffffff;
  uVar8 = *param_3;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = uVar8;
  bVar1 = *(byte *)(param_3 + 0x12);
  if ((bVar1 == 2) || (bVar1 == 1)) {
    *(uint *)(param_1 + 1) = (uint)bVar1;
  }
  fVar17 = -(float)param_3[8];
  fVar19 = -(float)((ulong)param_3[8] >> 0x20);
  fVar21 = -*(float *)(param_3 + 9);
  uVar7 = (ulong)_UNK_00415c78 >> 0x20;
  fVar13 = (float)_DAT_00415c70;
  uVar6 = (ulong)_DAT_00415c70 >> 0x20;
  fVar20 = *(float *)((long)param_3 + 0x4c);
  fVar9 = SQRT((float)DAT_00418ae8 + (float)((ulong)DAT_00418ae8 >> 0x20) + 0.0);
  fVar14 = fVar17 * fVar17;
  fVar16 = fVar19 * fVar19;
  uVar8 = *(undefined8 *)((long)param_3 + 0x54);
  fVar23 = *(float *)(param_3 + 10);
  *(float *)(param_1 + 6) = (float)_UNK_00415c78 / fVar9;
  *(float *)((long)param_1 + 0x34) = (float)uVar7 / fVar9;
  *(float *)(param_1 + 4) = fVar13 / fVar9;
  *(float *)((long)param_1 + 0x24) = (float)uVar6 / fVar9;
  auVar11._4_4_ = fVar16;
  auVar11._0_4_ = fVar14;
  auVar11._8_4_ = fVar21 * fVar21;
  auVar11._12_4_ = fVar20 * fVar20;
  auVar3._4_4_ = fVar16;
  auVar3._0_4_ = fVar14;
  auVar3._8_4_ = fVar21 * fVar21;
  auVar3._12_4_ = fVar20 * fVar20;
  auVar11 = NEON_ext(auVar11,auVar3,8,1);
  fVar9 = SQRT(fVar14 + fVar16 + auVar11._0_4_ + auVar11._4_4_);
  fVar17 = fVar17 / fVar9;
  fVar19 = fVar19 / fVar9;
  auVar12._0_8_ = CONCAT44(fVar19,fVar17);
  auVar12._8_4_ = fVar21 / fVar9;
  auVar12._12_4_ = fVar20 / fVar9;
  fVar16 = (float)((ulong)uVar8 >> 0x20);
  auVar11 = NEON_ext(auVar12,auVar12,8,1);
  fVar9 = (float)uVar8;
  fVar13 = auVar11._0_4_;
  param_1[6] = 0;
  auVar11 = NEON_ext(auVar12,auVar12,4,1);
  fVar21 = fVar23 * fVar19 - fVar9 * fVar17;
  fVar21 = fVar21 + fVar21;
  dVar22 = (double)CONCAT44(fVar16 * fVar17,fVar9 * fVar13) -
           (double)CONCAT44(fVar23 * auVar11._4_4_,fVar16 * auVar11._0_4_);
  fVar14 = SUB84(dVar22,0);
  fVar20 = (float)((ulong)dVar22 >> 0x20);
  fVar14 = fVar14 + fVar14;
  fVar20 = fVar20 + fVar20;
  *(long *)((long)param_1 + 0x44) = auVar12._8_8_;
  *(undefined8 *)((long)param_1 + 0x3c) = auVar12._0_8_;
  dVar22 = (double)CONCAT44(auVar11._4_4_ * fVar14,auVar11._0_4_ * fVar21) -
           (double)CONCAT44(fVar17 * fVar21,fVar13 * fVar20);
  *(float *)((long)param_1 + 0x54) =
       (fVar17 * fVar20 - fVar19 * fVar14) + (fVar21 * auVar12._12_4_ - fVar16);
  *(ulong *)((long)param_1 + 0x4c) =
       CONCAT44(-fVar9 + fVar20 * auVar12._12_4_ + (float)((ulong)dVar22 >> 0x20),
                -fVar23 + fVar14 * auVar12._12_4_ + SUB84(dVar22,0));
  *(undefined4 *)(param_1 + 7) = 0;
  auVar11 = *(undefined1 (*) [16])(param_3 + 1);
  param_1[3] = auVar11._8_8_;
  param_1[2] = auVar11._0_8_;
  if (*(char *)(param_3 + 0x10) == '\0') {
    *(undefined4 *)(param_1 + 0xc) = 0;
    param_1[0xb] = 0;
    param_1[0xe] = 0;
    *(undefined4 *)(param_1 + 0xf) = 0;
    FUN_016f0e94(param_2 + 8,&DAT_004c6af8);
    cVar2 = *(char *)(param_3 + 0x12);
  }
  else {
    uVar15 = *(undefined4 *)((long)param_3 + 0x8c);
    param_1[0xb] = *(undefined8 *)((long)param_3 + 0x84);
    *(undefined4 *)(param_1 + 0xc) = uVar15;
    uVar10 = FUN_016f0e94(param_2 + 8,param_1 + 0xb);
    *(undefined4 *)(param_1 + 0xe) = uVar10;
    *(undefined4 *)((long)param_1 + 0x74) = uVar15;
    *(float *)(param_1 + 0xf) = fVar13;
    cVar2 = *(char *)(param_3 + 0x12);
  }
  if (cVar2 == '\x02') {
    uVar8 = 0;
    fVar17 = -(float)param_3[8];
    fVar19 = -(float)((ulong)param_3[8] >> 0x20);
    fVar14 = -*(float *)(param_3 + 9);
    fVar13 = *(float *)((long)param_3 + 0x4c);
    fVar9 = 0.0;
    fVar21 = 0.0;
    fVar16 = fVar17 * fVar17;
    fVar20 = fVar19 * fVar19;
    auVar4._4_4_ = fVar20;
    auVar4._0_4_ = fVar16;
    auVar4._8_4_ = fVar14 * fVar14;
    auVar4._12_4_ = fVar13 * fVar13;
    auVar5._4_4_ = fVar20;
    auVar5._0_4_ = fVar16;
    auVar5._8_4_ = fVar14 * fVar14;
    auVar5._12_4_ = fVar13 * fVar13;
    auVar11 = NEON_ext(auVar4,auVar5,8,1);
    fVar16 = SQRT(fVar16 + fVar20 + auVar11._0_4_ + auVar11._4_4_);
    auVar18._0_4_ = fVar17 / fVar16;
    auVar18._4_4_ = fVar19 / fVar16;
    auVar18._8_4_ = fVar14 / fVar16;
    auVar18._12_4_ = fVar13 / fVar16;
    auVar11 = NEON_ext(auVar18,auVar18,8,1);
    uVar24 = 0;
    fVar17 = auVar11._0_4_;
    if (*(char *)(param_3 + 0xc) != '\0') {
      fVar13 = *(float *)((long)param_3 + 0x6c);
      fVar19 = (float)*(undefined8 *)((long)param_3 + 100);
      fVar14 = (float)((ulong)*(undefined8 *)((long)param_3 + 100) >> 0x20);
      fVar23 = auVar18._0_4_ * fVar14;
      dVar22 = (double)CONCAT44(auVar18._8_4_ * fVar19,auVar18._4_4_ * fVar13) -
               (double)CONCAT44(auVar18._0_4_ * fVar13,fVar17 * fVar14);
      fVar21 = fVar23 - auVar18._4_4_ * fVar19;
      fVar16 = SUB84(dVar22,0);
      fVar20 = (float)((ulong)dVar22 >> 0x20);
      fVar16 = fVar16 + fVar16;
      fVar20 = fVar20 + fVar20;
      fVar21 = fVar21 + fVar21;
      uVar24 = NEON_ext(CONCAT44(fVar20,fVar16),
                        CONCAT44((fVar23 - fVar23) + (fVar23 - fVar23),fVar21),4,1);
      dVar22 = (double)CONCAT44(auVar18._8_4_ * fVar16,auVar18._4_4_ * fVar21) -
               (double)CONCAT44(auVar18._0_4_ * (float)((ulong)uVar24 >> 0x20),
                                fVar17 * (float)uVar24);
      uVar24 = CONCAT44(fVar14 + fVar20 * auVar18._12_4_ + (float)((ulong)dVar22 >> 0x20),
                        fVar19 + fVar16 * auVar18._12_4_ + SUB84(dVar22,0));
      fVar21 = (auVar18._0_4_ * fVar20 - auVar18._4_4_ * fVar16) + fVar13 + auVar18._12_4_ * fVar21;
    }
    *(undefined8 *)((long)param_1 + 100) = uVar24;
    *(float *)((long)param_1 + 0x6c) = fVar21;
    if (*(char *)(param_3 + 0xe) != '\0') {
      fVar13 = *(float *)((long)param_3 + 0x7c);
      fVar9 = (float)*(undefined8 *)((long)param_3 + 0x74);
      fVar19 = (float)((ulong)*(undefined8 *)((long)param_3 + 0x74) >> 0x20);
      fVar21 = auVar18._0_4_ * fVar19;
      dVar22 = (double)CONCAT44(auVar18._8_4_ * fVar9,auVar18._4_4_ * fVar13) -
               (double)CONCAT44(auVar18._0_4_ * fVar13,fVar17 * fVar19);
      fVar20 = fVar21 - auVar18._4_4_ * fVar9;
      fVar14 = SUB84(dVar22,0);
      fVar16 = (float)((ulong)dVar22 >> 0x20);
      fVar14 = fVar14 + fVar14;
      fVar16 = fVar16 + fVar16;
      fVar20 = fVar20 + fVar20;
      uVar8 = NEON_ext(CONCAT44(fVar16,fVar14),
                       CONCAT44((fVar21 - fVar21) + (fVar21 - fVar21),fVar20),4,1);
      dVar22 = (double)CONCAT44(auVar18._8_4_ * fVar14,auVar18._4_4_ * fVar20) -
               (double)CONCAT44(auVar18._0_4_ * (float)((ulong)uVar8 >> 0x20),fVar17 * (float)uVar8)
      ;
      uVar8 = CONCAT44(fVar19 + fVar16 * auVar18._12_4_ + (float)((ulong)dVar22 >> 0x20),
                       fVar9 + fVar14 * auVar18._12_4_ + SUB84(dVar22,0));
      fVar9 = fVar13 + auVar18._12_4_ * fVar20 + (auVar18._0_4_ * fVar16 - auVar18._4_4_ * fVar14);
    }
  }
  else {
    uVar8 = 0;
    *(undefined4 *)((long)param_1 + 0x6c) = 0;
    *(undefined8 *)((long)param_1 + 100) = 0;
    fVar9 = 0.0;
  }
  *(undefined8 *)((long)param_1 + 0x7c) = uVar8;
  *(float *)((long)param_1 + 0x84) = fVar9;
  return;
}


// ==== 0162fc7c  FUN_0162fc7c  size=80

void FUN_0162fc7c(undefined8 param_1,long param_2)

{
  undefined1 auStack_50 [24];
  undefined *local_38 [2];
  undefined8 local_28;
  undefined8 uStack_20;
  long local_18;
  
  local_28 = *(undefined8 *)(param_2 + 0x10);
  local_38[0] = PTR_DAT_01997928 + 0x10;
  uStack_20 = local_28;
  local_18 = param_2;
  FUN_0068fde8(local_38," * Output Assembly: Standard. No Coex Filtering.\n",0x31,0,auStack_50,0);
  return;
}


// ==== 0162ff18  FUN_0162ff18  size=992

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0162ff18(undefined8 *param_1,long param_2,undefined8 *param_3)

{
  byte bVar1;
  char cVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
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
  double dVar26;
  float fVar27;
  undefined8 local_50;
  float local_48;
  undefined8 local_40;
  float local_38;
  
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x11] = 0xffffffffffffffff;
  uVar12 = *param_3;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = uVar12;
  bVar1 = *(byte *)(param_3 + 0x12);
  if ((bVar1 == 2) || (bVar1 == 1)) {
    *(uint *)(param_1 + 1) = (uint)bVar1;
  }
  fVar19 = -(float)param_3[8];
  fVar20 = -(float)((ulong)param_3[8] >> 0x20);
  fVar22 = -*(float *)(param_3 + 9);
  uVar11 = (ulong)_UNK_00415c78 >> 0x20;
  fVar23 = (float)_DAT_00415c70;
  uVar10 = (ulong)_DAT_00415c70 >> 0x20;
  fVar21 = *(float *)((long)param_3 + 0x4c);
  fVar13 = SQRT((float)DAT_00418ae8 + (float)((ulong)DAT_00418ae8 >> 0x20) + 0.0);
  fVar16 = fVar19 * fVar19;
  fVar18 = fVar20 * fVar20;
  fVar17 = (float)*(undefined8 *)((long)param_3 + 0x54);
  fVar25 = (float)((ulong)*(undefined8 *)((long)param_3 + 0x54) >> 0x20);
  fVar24 = *(float *)(param_3 + 10);
  *(float *)(param_1 + 6) = (float)_UNK_00415c78 / fVar13;
  *(float *)((long)param_1 + 0x34) = (float)uVar11 / fVar13;
  *(float *)(param_1 + 4) = fVar23 / fVar13;
  *(float *)((long)param_1 + 0x24) = (float)uVar10 / fVar13;
  auVar14._4_4_ = fVar18;
  auVar14._0_4_ = fVar16;
  auVar14._8_4_ = fVar22 * fVar22;
  auVar14._12_4_ = fVar21 * fVar21;
  auVar3._4_4_ = fVar18;
  auVar3._0_4_ = fVar16;
  auVar3._8_4_ = fVar22 * fVar22;
  auVar3._12_4_ = fVar21 * fVar21;
  auVar14 = NEON_ext(auVar14,auVar3,8,1);
  fVar13 = SQRT(fVar16 + fVar18 + auVar14._0_4_ + auVar14._4_4_);
  fVar19 = fVar19 / fVar13;
  fVar20 = fVar20 / fVar13;
  auVar15._0_8_ = CONCAT44(fVar20,fVar19);
  auVar15._8_4_ = fVar22 / fVar13;
  auVar15._12_4_ = fVar21 / fVar13;
  auVar14 = NEON_ext(auVar15,auVar15,8,1);
  fVar13 = auVar14._0_4_;
  param_1[6] = 0;
  auVar14 = NEON_ext(auVar15,auVar15,4,1);
  fVar18 = fVar24 * fVar20 - fVar17 * fVar19;
  fVar18 = fVar18 + fVar18;
  dVar26 = (double)CONCAT44(fVar25 * fVar19,fVar17 * fVar13) -
           (double)CONCAT44(fVar24 * auVar14._4_4_,fVar25 * auVar14._0_4_);
  fVar23 = SUB84(dVar26,0);
  fVar16 = (float)((ulong)dVar26 >> 0x20);
  fVar23 = fVar23 + fVar23;
  fVar16 = fVar16 + fVar16;
  *(long *)((long)param_1 + 0x44) = auVar15._8_8_;
  *(undefined8 *)((long)param_1 + 0x3c) = auVar15._0_8_;
  dVar26 = (double)CONCAT44(auVar14._4_4_ * fVar23,auVar14._0_4_ * fVar18) -
           (double)CONCAT44(fVar19 * fVar18,fVar13 * fVar16);
  *(float *)((long)param_1 + 0x54) =
       (fVar19 * fVar16 - fVar20 * fVar23) + (fVar18 * auVar15._12_4_ - fVar25);
  *(ulong *)((long)param_1 + 0x4c) =
       CONCAT44(-fVar17 + fVar16 * auVar15._12_4_ + (float)((ulong)dVar26 >> 0x20),
                -fVar24 + fVar23 * auVar15._12_4_ + SUB84(dVar26,0));
  *(undefined4 *)(param_1 + 7) = 0;
  auVar14 = *(undefined1 (*) [16])(param_3 + 1);
  param_1[3] = auVar14._8_8_;
  param_1[2] = auVar14._0_8_;
  if (*(char *)(param_3 + 0x10) == '\0') {
    *(undefined4 *)(param_1 + 0xc) = 0;
    param_1[0xb] = 0;
    param_1[0xe] = 0;
    *(undefined4 *)(param_1 + 0xf) = 0;
    FUN_016f0e94(param_2 + 0x20,&DAT_004c6af8);
    local_40 = 0;
    local_38 = 0.0;
    (**(code **)(**(long **)(param_2 + 0x60) + 0x10))(*(long **)(param_2 + 0x60),&local_40);
    cVar2 = *(char *)(param_3 + 0x12);
  }
  else {
    (**(code **)(**(long **)(param_2 + 0x60) + 0x10))
              (*(long **)(param_2 + 0x60),(long)param_3 + 0x84);
    (**(code **)(**(long **)(param_2 + 0x60) + 0x18))(&local_40);
    local_50 = local_40;
    local_48 = local_38;
    fVar19 = local_38;
    fVar20 = (float)FUN_016f0e94(param_2 + 0x20,&local_50);
    *(float *)(param_1 + 0xe) = fVar20;
    *(float *)((long)param_1 + 0x74) = fVar19;
    *(float *)(param_1 + 0xf) = fVar13;
    fVar23 = (float)*(double *)(param_2 + 0x68);
    param_1[0xb] = CONCAT44((float)((ulong)local_40 >> 0x20) + fVar19 * fVar23,
                            (float)local_40 + fVar20 * fVar23);
    *(float *)(param_1 + 0xc) = fVar13 + fVar23 * local_38;
    cVar2 = *(char *)(param_3 + 0x12);
  }
  if (cVar2 == '\x02') {
    fVar13 = -(float)param_3[8];
    fVar19 = -(float)((ulong)param_3[8] >> 0x20);
    fVar23 = -*(float *)(param_3 + 9);
    fVar20 = *(float *)((long)param_3 + 0x4c);
    fVar16 = fVar13 * fVar13;
    fVar18 = fVar19 * fVar19;
    auVar4._4_4_ = fVar18;
    auVar4._0_4_ = fVar16;
    auVar4._8_4_ = fVar23 * fVar23;
    auVar4._12_4_ = fVar20 * fVar20;
    auVar5._4_4_ = fVar18;
    auVar5._0_4_ = fVar16;
    auVar5._8_4_ = fVar23 * fVar23;
    auVar5._12_4_ = fVar20 * fVar20;
    auVar14 = NEON_ext(auVar4,auVar5,8,1);
    fVar16 = SQRT(fVar16 + fVar18 + auVar14._0_4_ + auVar14._4_4_);
    fVar13 = fVar13 / fVar16;
    fVar19 = fVar19 / fVar16;
    fVar23 = fVar23 / fVar16;
    fVar20 = fVar20 / fVar16;
    auVar6._4_4_ = fVar19;
    auVar6._0_4_ = fVar13;
    auVar6._8_4_ = fVar23;
    auVar6._12_4_ = fVar20;
    auVar7._4_4_ = fVar19;
    auVar7._0_4_ = fVar13;
    auVar7._8_4_ = fVar23;
    auVar7._12_4_ = fVar20;
    auVar14 = NEON_ext(auVar6,auVar7,8,1);
    fVar16 = auVar14._0_4_;
    if (*(char *)(param_3 + 0xc) == '\0') {
      *(undefined8 *)((long)param_1 + 100) = 0;
      *(undefined4 *)((long)param_1 + 0x6c) = 0;
      cVar2 = *(char *)(param_3 + 0xe);
    }
    else {
      fVar17 = *(float *)((long)param_3 + 0x6c);
      fVar21 = (float)*(undefined8 *)((long)param_3 + 100);
      fVar22 = (float)((ulong)*(undefined8 *)((long)param_3 + 100) >> 0x20);
      fVar27 = fVar13 * fVar22;
      dVar26 = (double)CONCAT44(fVar23 * fVar21,fVar19 * fVar17) -
               (double)CONCAT44(fVar13 * fVar17,fVar16 * fVar22);
      fVar24 = fVar27 - fVar19 * fVar21;
      fVar25 = SUB84(dVar26,0);
      fVar18 = (float)((ulong)dVar26 >> 0x20);
      fVar25 = fVar25 + fVar25;
      fVar18 = fVar18 + fVar18;
      fVar24 = fVar24 + fVar24;
      uVar12 = NEON_ext(CONCAT44(fVar18,fVar25),
                        CONCAT44((fVar27 - fVar27) + (fVar27 - fVar27),fVar24),4,1);
      dVar26 = (double)CONCAT44(fVar23 * fVar25,fVar19 * fVar24) -
               (double)CONCAT44(fVar13 * (float)((ulong)uVar12 >> 0x20),fVar16 * (float)uVar12);
      *(ulong *)((long)param_1 + 100) =
           CONCAT44(fVar22 + fVar18 * fVar20 + (float)((ulong)dVar26 >> 0x20),
                    fVar21 + fVar25 * fVar20 + SUB84(dVar26,0));
      *(float *)((long)param_1 + 0x6c) =
           (fVar13 * fVar18 - fVar19 * fVar25) + fVar17 + fVar20 * fVar24;
      cVar2 = *(char *)(param_3 + 0xe);
    }
    if (cVar2 != '\0') {
      (**(code **)(**(long **)(param_2 + 0x70) + 0x10))
                (*(long **)(param_2 + 0x70),(long)param_3 + 0x74);
      (**(code **)(**(long **)(param_2 + 0x70) + 0x18))(&local_40);
      fVar18 = (float)local_40;
      fVar21 = (float)((ulong)local_40 >> 0x20);
      auVar9._8_8_ = CONCAT44(fVar20,fVar23);
      auVar9._0_8_ = CONCAT44(fVar19,fVar13);
      auVar8._8_8_ = CONCAT44(fVar20,fVar23);
      auVar8._0_8_ = CONCAT44(fVar19,fVar13);
      auVar14 = NEON_ext(auVar8,auVar9,4,1);
      fVar17 = fVar13 * fVar21 - fVar19 * fVar18;
      dVar26 = (double)CONCAT44(auVar14._4_4_ * fVar18,auVar14._0_4_ * local_38) -
               (double)CONCAT44(fVar13 * local_38,fVar16 * fVar21);
      fVar23 = SUB84(dVar26,0);
      fVar22 = (float)((ulong)dVar26 >> 0x20);
      fVar17 = fVar17 + fVar17;
      fVar23 = fVar23 + fVar23;
      fVar22 = fVar22 + fVar22;
      dVar26 = (double)CONCAT44(auVar14._4_4_ * fVar23,auVar14._0_4_ * fVar17) -
               (double)CONCAT44(fVar13 * fVar17,fVar16 * fVar22);
      *(ulong *)((long)param_1 + 0x7c) =
           CONCAT44(fVar21 + fVar22 * fVar20 + (float)((ulong)dVar26 >> 0x20),
                    fVar18 + fVar23 * fVar20 + SUB84(dVar26,0));
      *(float *)((long)param_1 + 0x84) =
           (fVar13 * fVar22 - fVar19 * fVar23) + local_38 + fVar17 * fVar20;
      return;
    }
  }
  else {
    param_1[0xd] = 0;
    *(undefined4 *)((long)param_1 + 100) = 0;
  }
  local_40 = 0;
  local_38 = 0.0;
  (**(code **)(**(long **)(param_2 + 0x70) + 0x10))(*(long **)(param_2 + 0x70),&local_40);
  *(undefined8 *)((long)param_1 + 0x7c) = 0;
  *(undefined4 *)((long)param_1 + 0x84) = 0;
  return;
}


// ==== 016302f8  FUN_016302f8  size=112

void FUN_016302f8(long param_1,long param_2)

{
  long local_50;
  ulong uStack_48;
  undefined *local_38 [2];
  undefined8 local_28;
  undefined8 uStack_20;
  long local_18;
  
  uStack_48 = (ulong)(*(byte *)(param_1 + 8) >> 1);
  local_50 = param_1 + 9;
  if ((*(byte *)(param_1 + 8) & 1) != 0) {
    uStack_48 = *(ulong *)(param_1 + 0x10);
    local_50 = *(long *)(param_1 + 0x18);
  }
  local_28 = *(undefined8 *)(param_2 + 0x10);
  local_38[0] = PTR_DAT_01997928 + 0x10;
  uStack_20 = local_28;
  local_18 = param_2;
  FUN_0068fde8(local_38," * Output Assembly: Coex filtering active: {}\n",0x2e,0xd,&local_50,0);
  return;
}


// ==== 01630368  FUN_01630368  size=68

void FUN_01630368(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[6];
  *param_1 = (long)(PTR_DAT_019a6ea8 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[7] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[2];
  if (pvVar1 != (void *)0x0) {
    param_1[3] = (long)pvVar1;
    free(pvVar1);
    return;
  }
  return;
}


// ==== 016303ac  FUN_016303ac  size=68

void FUN_016303ac(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[6];
  *param_1 = (long)(PTR_DAT_019a6ea8 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[7] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[2];
  if (pvVar1 != (void *)0x0) {
    param_1[3] = (long)pvVar1;
    free(pvVar1);
  }
  free(param_1);
  return;
}


// ==== 016303f0  FUN_016303f0  size=132

void FUN_016303f0(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  void *pvVar3;
  
  puVar1 = PTR_DAT_019a6eb0;
  plVar2 = (long *)param_1[0xe];
  param_1[0xe] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[0xc];
  param_1[0xc] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  pvVar3 = (void *)param_1[9];
  if (pvVar3 != (void *)0x0) {
    param_1[10] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[5];
  if (pvVar3 != (void *)0x0) {
    param_1[6] = (long)pvVar3;
    free(pvVar3);
  }
  if ((*(byte *)(param_1 + 1) & 1) == 0) {
    return;
  }
  free((void *)param_1[3]);
  return;
}


// ==== 01630474  FUN_01630474  size=132

void FUN_01630474(long *param_1)

{
  undefined *puVar1;
  long *plVar2;
  void *pvVar3;
  
  puVar1 = PTR_DAT_019a6eb0;
  plVar2 = (long *)param_1[0xe];
  param_1[0xe] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  plVar2 = (long *)param_1[0xc];
  param_1[0xc] = 0;
  if (plVar2 != (long *)0x0) {
    (**(code **)(*plVar2 + 8))();
  }
  pvVar3 = (void *)param_1[9];
  if (pvVar3 != (void *)0x0) {
    param_1[10] = (long)pvVar3;
    free(pvVar3);
  }
  pvVar3 = (void *)param_1[5];
  if (pvVar3 != (void *)0x0) {
    param_1[6] = (long)pvVar3;
    free(pvVar3);
  }
  if ((*(byte *)(param_1 + 1) & 1) != 0) {
    free((void *)param_1[3]);
  }
  free(param_1);
  return;
}


// ==== 016304f8  FUN_016304f8  size=88

void FUN_016304f8(long param_1)

{
  undefined8 local_40;
  undefined8 uStack_38;
  char *local_30;
  undefined8 uStack_28;
  undefined1 *local_20;
  undefined *puStack_18;
  
  local_20 = (undefined1 *)&local_40;
  uStack_38 = *(undefined8 *)(param_1 + 0x7f0);
  local_40 = *(undefined8 *)(param_1 + 0x7e8);
  local_30 = ",";
  uStack_28 = 1;
  puStack_18 = PTR_FUN_019a6eb8;
  FUN_018808a0("{}",2,0xf,&local_20);
  return;
}


// ==== 01630704  FUN_01630704  size=48

void FUN_01630704(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = param_2[2];
  uVar3 = param_2[1];
  uVar2 = *param_2;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[2] = uVar1;
  param_1[7] = 0x3ff0000000000000;
  param_1[8] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[6] = 0;
  param_1[1] = uVar3;
  *param_1 = uVar2;
  param_1[0xe] = 0;
  param_1[0xf] = 0x3ff0000000000000;
  return;
}


// ==== 01630734  FUN_01630734  size=860

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01630734(long param_1,double *param_2,double *param_3)

{
  long lVar1;
  undefined4 uVar2;
  int iVar3;
  long lVar4;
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
  double local_50;
  double dStack_48;
  double dStack_40;
  double dStack_38;
  
  dVar15 = param_3[1];
  dVar8 = *param_3;
  dVar13 = param_2[2];
  dVar11 = param_2[3];
  dVar5 = -param_3[2];
  dVar6 = param_3[3];
  dVar9 = *param_2;
  dVar10 = param_2[1];
  dVar7 = SQRT(dVar5 * dVar5 + dVar8 * dVar8 + dVar6 * dVar6 + dVar15 * dVar15);
  dVar14 = -dVar8 / dVar7;
  dVar15 = -dVar15 / dVar7;
  dVar5 = dVar5 / dVar7;
  dVar6 = dVar6 / dVar7;
  dVar8 = ((dVar11 * dVar6 - dVar9 * dVar14) - dVar10 * dVar15) - dVar13 * dVar5;
  dVar12 = (dVar11 * dVar5 + dVar13 * dVar6 + dVar9 * dVar15) - dVar10 * dVar14;
  dVar16 = (dVar11 * dVar14 + dVar9 * dVar6 + dVar10 * dVar5) - dVar13 * dVar15;
  dVar11 = (dVar11 * dVar15 + dVar10 * dVar6 + dVar13 * dVar14) - dVar9 * dVar5;
  dVar5 = SQRT(dVar12 * dVar12 + dVar16 * dVar16 + dVar8 * dVar8 + dVar11 * dVar11);
  dVar16 = dVar16 / dVar5;
  dVar11 = dVar11 / dVar5;
  dVar12 = dVar12 / dVar5;
  dVar8 = dVar8 / dVar5;
  dVar5 = atan2((dVar12 + dVar12) * dVar16 - (dVar11 + dVar11) * dVar8,
                1.0 - ((dVar11 + dVar11) * dVar11 + (dVar16 + dVar16) * dVar16));
  FUN_01630a90(&local_50,0,0,-dVar5);
  dVar5 = DAT_004188a8;
  dVar6 = -dStack_40;
  *(double *)(param_1 + 0x68) = dStack_48;
  *(double *)(param_1 + 0x60) = local_50;
  *(double *)(param_1 + 0x78) = dStack_38;
  *(double *)(param_1 + 0x70) = dStack_40;
  dVar7 = SQRT(dVar6 * dVar6 + local_50 * local_50 + dStack_38 * dStack_38 + dStack_48 * dStack_48);
  dVar15 = -local_50 / dVar7;
  dVar9 = -dStack_48 / dVar7;
  dVar6 = dVar6 / dVar7;
  dStack_38 = dStack_38 / dVar7;
  dVar7 = ((dVar8 * dStack_38 - dVar16 * dVar15) - dVar11 * dVar9) - dVar12 * dVar6;
  dVar13 = (dVar8 * dVar6 + dStack_38 * dVar12 + dVar16 * dVar9) - dVar15 * dVar11;
  dVar10 = (dVar8 * dVar15 + dStack_38 * dVar16 + dVar11 * dVar6) - dVar9 * dVar12;
  dVar6 = (dVar15 * dVar12 + dVar8 * dVar9 + dStack_38 * dVar11) - dVar16 * dVar6;
  dVar8 = SQRT(dVar13 * dVar13 + dVar10 * dVar10 + dVar7 * dVar7 + dVar6 * dVar6);
  dVar7 = dVar7 / dVar8;
  dVar6 = (dVar13 / dVar8) * (dVar13 / dVar8) +
          (dVar10 / dVar8) * (dVar10 / dVar8) + (dVar6 / dVar8) * (dVar6 / dVar8);
  if (dVar5 <= dVar6) {
    dVar6 = SQRT(dVar6);
    if (DAT_00418830 <= ABS(dVar7)) {
      dVar5 = atan(dVar6 / dVar7);
      dVar5 = dVar5 + dVar5;
    }
    else {
      dVar5 = DAT_00418458;
      if (0.0 < dVar7) {
        dVar5 = DAT_00417e90;
      }
    }
    dVar7 = dVar6 * (dVar5 / dVar6);
  }
  else {
    dVar7 = (dVar6 + dVar6) / dVar7;
  }
  if ((DAT_00418a30 < ABS(dVar7)) && ((PTR_PTR_019a6ee8[0x10] & 0xe) != 0)) {
    if (((DAT_01a3e680 & 1) == 0) && (iVar3 = FUN_0192134c(&DAT_01a3e680), iVar3 != 0)) {
      DAT_01a3e6a0 = 0;
      DAT_01a3e698 = _UNK_0040fba8;
      DAT_01a3e690 = _DAT_0040fba0;
      FUN_01921464(&DAT_01a3e680);
    }
    lVar4 = FUN_018f5418();
    lVar1 = DAT_01a3e690;
    if ((lVar4 < DAT_01a3e690) ||
       (lVar4 = FUN_0192a4f0(DAT_01a3e690,DAT_01a3e698 + lVar4), lVar4 != lVar1)) {
      FUN_0192a790(1,&DAT_01a3e6a0);
    }
    else {
      uVar2 = FUN_0192a640(0,&DAT_01a3e6a0);
      FUN_006e3df4((ABS(dVar7) / DAT_00417e90) * 180.0,PTR_PTR_019a6ee8,2,
                   "{}Gravity direction estimated by 6DoF and 3DoF disagree by {:.3g} degrees.",0x4a
                   ,uVar2);
    }
  }
  dVar5 = *param_2;
  *(double *)(param_1 + 0x28) = param_2[1];
  *(double *)(param_1 + 0x20) = dVar5;
  dVar5 = param_2[2];
  *(double *)(param_1 + 0x38) = param_2[3];
  *(double *)(param_1 + 0x30) = dVar5;
  dVar5 = param_2[4];
  *(double *)(param_1 + 0x48) = param_2[5];
  *(double *)(param_1 + 0x40) = dVar5;
  *(double *)(param_1 + 0x50) = param_2[6];
  return;
}


// ==== 01630a90  FUN_01630a90  size=440

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01630a90(undefined8 param_1,double param_2,double param_3,double param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double local_c0;
  double dStack_b8;
  double local_b0;
  double dStack_a8;
  double local_a0;
  double local_98;
  double dStack_90;
  double local_88;
  double dStack_80;
  double local_78;
  double dStack_70;
  double local_68;
  double dStack_60;
  double local_58;
  double local_48;
  
  sincos(param_2 * 0.5,&local_48,&local_a0);
  sincos(param_3 * 0.5,&dStack_a8,&local_b0);
  dVar3 = local_48 * 0.0;
  dVar4 = dStack_a8 * 0.0;
  dVar1 = _DAT_0040ffd0 * dStack_a8;
  dStack_a8 = _UNK_0040ffd8 * dStack_a8;
  dVar7 = (dVar4 * dVar3 + local_b0 * dVar3 + local_a0 * dVar1) - local_48 * dStack_a8;
  dVar6 = ((local_a0 * local_b0 - dVar3 * dVar1) - dVar3 * dStack_a8) - dVar4 * local_48;
  dVar8 = (local_b0 * dVar3 + local_a0 * dStack_a8 + local_48 * dVar1) - dVar4 * dVar3;
  dVar9 = (local_a0 * dVar4 + local_b0 * local_48 + dVar3 * dStack_a8) - dVar3 * dVar1;
  sincos(param_4 * 0.5,&dStack_b8,&local_c0);
  dVar4 = dStack_b8 * 0.0;
  dVar3 = _DAT_004144f0 * dStack_b8;
  dStack_b8 = _UNK_004144f8 * dStack_b8;
  dVar5 = (local_c0 * dVar8 + dVar6 * dStack_b8 + dVar9 * dVar3) - dVar7 * dVar4;
  dVar2 = (dVar4 * dVar6 + dVar9 * local_c0 + dVar7 * dStack_b8) - dVar8 * dVar3;
  dVar1 = (dVar6 * dVar3 + dVar7 * local_c0 + dVar8 * dVar4) - dVar9 * dStack_b8;
  dVar6 = ((local_c0 * dVar6 - dVar7 * dVar3) - dVar8 * dStack_b8) - dVar9 * dVar4;
  dVar4 = dVar5 + dVar5;
  dVar7 = dVar2 + dVar2;
  dVar3 = dVar1 * (dVar1 + dVar1);
  dStack_70 = dVar6 * (dVar1 + dVar1);
  dStack_80 = dVar1 * dVar4 - dVar6 * dVar7;
  dStack_90 = dVar1 * dVar4 + dVar6 * dVar7;
  local_68 = dVar1 * dVar7 + dVar6 * dVar4;
  local_88 = dVar1 * dVar7 - dVar6 * dVar4;
  local_98 = 1.0 - (dVar5 * dVar4 + dVar2 * dVar7);
  dStack_60 = dVar5 * dVar7 - dStack_70;
  dStack_70 = dVar5 * dVar7 + dStack_70;
  local_78 = 1.0 - (dVar3 + dVar2 * dVar7);
  local_58 = 1.0 - (dVar3 + dVar5 * dVar4);
  FUN_00706090(param_1,&local_98);
  return;
}


// ==== 0163114c  FUN_0163114c  size=724

void FUN_0163114c(double param_1,double *param_2,double *param_3,double *param_4,double *param_5)

{
  long lVar1;
  double dVar2;
  double dVar3;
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
  double local_b0;
  double dStack_a8;
  double local_a0;
  double dStack_98;
  double local_90;
  double dStack_88;
  double local_80;
  double dStack_78;
  double local_70;
  double dStack_68;
  double local_60;
  double dStack_58;
  double dStack_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  if (((0.0 <= param_2[1]) && (param_1 = param_1 - param_2[1], 0.0 <= param_1)) &&
     (param_1 < *param_2)) {
    dVar2 = param_2[2];
    dVar7 = 1.0 - param_1 / *param_2;
    param_5[1] = param_5[1] - param_2[3] * dVar7;
    *param_5 = *param_5 - dVar2 * dVar7;
    param_5[2] = param_5[2] - param_2[4] * dVar7;
    local_b0 = param_2[6] * dVar7;
    dStack_a8 = param_2[7] * dVar7;
    local_a0 = param_2[8] * dVar7;
    dStack_98 = param_2[9] * dVar7;
    local_90 = param_2[10] * dVar7;
    dStack_88 = param_2[0xb] * dVar7;
    FUN_0160f3f0(&local_80,&local_b0);
    dVar2 = *param_3;
    dVar3 = param_3[1];
    dVar6 = param_3[2];
    dVar5 = param_3[3];
    dVar14 = dVar6 * local_60 - dVar2 * dStack_50;
    dVar12 = dVar2 * dStack_58 - dVar3 * local_60;
    dVar9 = (dVar5 * local_80 + dVar2 * dStack_68 + local_70 * dVar3) - dVar6 * dStack_78;
    dVar8 = (dVar5 * local_70 + dVar6 * dStack_68 + dStack_78 * dVar2) - dVar3 * local_80;
    dVar11 = dVar3 * dStack_50 - dVar6 * dStack_58;
    dVar12 = dVar12 + dVar12;
    dVar11 = dVar11 + dVar11;
    dVar14 = dVar14 + dVar14;
    dVar13 = ((dVar5 * dStack_68 - dVar2 * local_80) - dStack_78 * dVar3) - local_70 * dVar6;
    dVar10 = (dVar5 * dStack_78 + dVar3 * dStack_68 + dVar6 * local_80) - local_70 * dVar2;
    dVar4 = SQRT(dVar8 * dVar8 + dVar9 * dVar9 + dVar13 * dVar13 + dVar10 * dVar10);
    param_3[1] = dVar10 / dVar4;
    *param_3 = dVar9 / dVar4;
    param_3[3] = dVar13 / dVar4;
    param_3[2] = dVar8 / dVar4;
    param_3[5] = param_3[5] + dStack_58 + dVar14 * dVar5 + (dVar6 * dVar11 - dVar12 * dVar2);
    param_3[4] = param_3[4] + local_60 + dVar11 * dVar5 + (dVar3 * dVar12 - dVar6 * dVar14);
    param_3[6] = param_3[6] + dStack_50 + dVar12 * dVar5 + (dVar2 * dVar14 - dVar3 * dVar11);
    local_b0 = param_2[0xc] * dVar7;
    dStack_a8 = param_2[0xd] * dVar7;
    local_a0 = param_2[0xe] * dVar7;
    dStack_98 = param_2[0xf] * dVar7;
    local_90 = param_2[0x10] * dVar7;
    dStack_88 = param_2[0x11] * dVar7;
    FUN_0160f3f0(&local_80,&local_b0);
    dVar2 = *param_4;
    dVar3 = param_4[1];
    dVar6 = param_4[2];
    dVar5 = param_4[3];
    dVar11 = dVar6 * local_60 - dVar2 * dStack_50;
    dVar14 = dVar2 * dStack_58 - dVar3 * local_60;
    dVar8 = (dVar5 * local_80 + dVar2 * dStack_68 + local_70 * dVar3) - dVar6 * dStack_78;
    dVar7 = (dVar5 * local_70 + dVar6 * dStack_68 + dStack_78 * dVar2) - dVar3 * local_80;
    dVar10 = dVar3 * dStack_50 - dVar6 * dStack_58;
    dVar14 = dVar14 + dVar14;
    dVar10 = dVar10 + dVar10;
    dVar11 = dVar11 + dVar11;
    dVar12 = ((dVar5 * dStack_68 - dVar2 * local_80) - dStack_78 * dVar3) - local_70 * dVar6;
    dVar9 = (dVar5 * dStack_78 + dVar3 * dStack_68 + dVar6 * local_80) - local_70 * dVar2;
    dVar4 = SQRT(dVar7 * dVar7 + dVar8 * dVar8 + dVar12 * dVar12 + dVar9 * dVar9);
    param_4[1] = dVar9 / dVar4;
    *param_4 = dVar8 / dVar4;
    param_4[3] = dVar12 / dVar4;
    param_4[2] = dVar7 / dVar4;
    param_4[5] = param_4[5] + dStack_58 + dVar11 * dVar5 + (dVar6 * dVar10 - dVar14 * dVar2);
    param_4[4] = param_4[4] + local_60 + dVar10 * dVar5 + (dVar3 * dVar14 - dVar6 * dVar11);
    param_4[6] = param_4[6] + dStack_50 + dVar14 * dVar5 + (dVar2 * dVar11 - dVar3 * dVar10);
  }
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


