// module-slam part 195 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01013f20  FUN_01013f20  [none]
//   01014104  FUN_01014104  [none]
//   0101412c  FUN_0101412c  [none]
//   01014190  FUN_01014190  [none]
//   0101422c  FUN_0101422c  [none]
//   010142ac  FUN_010142ac  [none]
//   010142b8  FUN_010142b8  [none]
//   0101435c  FUN_0101435c  [none]
//   010148e4  FUN_010148e4  [none]
//   01014b24  FUN_01014b24  [none]
//   01014bfc  FUN_01014bfc  [none]
//   01015404  FUN_01015404  [none]
//   01015548  FUN_01015548  [none]
//   010155bc  FUN_010155bc  [none]
//   010156b0  FUN_010156b0  [none]
//   01015a58  FUN_01015a58  [none]
//   01015e10  FUN_01015e10  [none]
//   01016160  FUN_01016160  [none]
//   010166c0  FUN_010166c0  [none]
//   010167a4  FUN_010167a4  [none]
//   010169bc  FUN_010169bc  [none]
//   01016ab4  FUN_01016ab4  [none]
//   01016b74  FUN_01016b74  [none]
//   010170c8  FUN_010170c8  [none]
//   0101744c  FUN_0101744c  [none]
//   01017a0c  FUN_01017a0c  [none]
//   01017af8  FUN_01017af8  [none]
//   01017cf8  FUN_01017cf8  [none]
//   01017eec  FUN_01017eec  [none]
//   0101820c  FUN_0101820c  [none]
//   01018cf4  FUN_01018cf4  [none]
//   01018e60  FUN_01018e60  [none]
//   01019104  FUN_01019104  [none]
//   01019704  FUN_01019704  [none]
//   010199c0  FUN_010199c0  [none]
//   01019eac  FUN_01019eac  [none]
//   0101a4c0  FUN_0101a4c0  [none]
//   0101a588  FUN_0101a588  [none]
//   0101ac78  FUN_0101ac78  [none]

// ==== 01013f20  FUN_01013f20  size=484

undefined8
FUN_01013f20(long param_1,ulong param_2,long param_3,long param_4,byte *param_5,long *param_6)

{
  long *plVar1;
  long *plVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 *puVar9;
  long local_80;
  long lStack_78;
  ulong local_70;
  ulong uStack_68;
  long local_58;
  long lStack_50;
  long local_48;
  long lStack_40;
  undefined1 local_38;
  
  plVar1 = (long *)(param_1 + 0x10 + (param_2 & 0xffffffff) * 0x30 + 8);
  lStack_78 = *plVar1;
  if (lStack_78 != 0) {
    plVar2 = (long *)(param_1 + 0x10 + (param_2 & 0xffffffff) * 0x30);
    local_80 = *plVar2;
    uStack_68 = plVar2[3];
    local_70 = plVar2[2];
    uVar6 = 0;
    if (local_70 != 0) {
      uVar6 = uStack_68 / local_70;
    }
    if (param_3 < *(long *)(local_80 + (uStack_68 - uVar6 * local_70) * 0x28)) {
      return 2;
    }
    uVar8 = (lStack_78 + uStack_68) - 1;
    uVar6 = 0;
    if (local_70 != 0) {
      uVar6 = uVar8 / local_70;
    }
    if (param_4 <= *(long *)(local_80 + (uVar8 - uVar6 * local_70) * 0x28)) {
      if (*param_5 != 0xff) {
LAB_0101408c:
        FUN_016ec484(&local_58,&local_80,param_3,param_4);
        param_6[1] = lStack_50;
        *param_6 = local_58;
        param_6[3] = lStack_40;
        param_6[2] = local_48;
        uVar6 = param_6[2];
        *(undefined1 *)(param_6 + 4) = local_38;
        uVar8 = 0;
        if (uVar6 != 0) {
          uVar8 = (ulong)param_6[3] / uVar6;
        }
        *(undefined8 *)
         (*(long *)(param_1 + 8) + (ulong)*param_5 * 0x28 + (param_2 & 0xffffffff) * 8) =
             *(undefined8 *)(*param_6 + (param_6[3] - uVar8 * uVar6) * 0x28);
        return 0;
      }
      lVar5 = *(long *)(*(long *)(param_1 + 8) + -8);
      if (lVar5 != 0) {
        lVar3 = 0;
        puVar4 = (undefined8 *)(*(long *)(param_1 + 8) + 0x10);
        do {
          if (puVar4[2] == 0) {
            uVar6 = *(ulong *)(param_1 + 0xd0);
            puVar4[2] = uVar6;
            if (uVar6 == 0) goto LAB_01014078;
            if (3 < uVar6) {
              uVar8 = uVar6 & 0xfffffffffffffffc;
              uVar7 = uVar8;
              puVar9 = puVar4;
              do {
                puVar9[-1] = 0x7fffffffffffffff;
                puVar9[-2] = 0x7fffffffffffffff;
                puVar9[1] = 0x7fffffffffffffff;
                *puVar9 = 0x7fffffffffffffff;
                uVar7 = uVar7 - 4;
                puVar9 = puVar9 + 4;
              } while (uVar7 != 0);
              if (uVar6 != uVar8) {
LAB_0101405c:
                lVar5 = uVar6 - uVar8;
                puVar4 = puVar4 + (uVar8 - 2);
                do {
                  lVar5 = lVar5 + -1;
                  *puVar4 = 0x7fffffffffffffff;
                  puVar4 = puVar4 + 1;
                } while (lVar5 != 0);
              }
LAB_01014078:
              *param_5 = (byte)lVar3;
              local_80 = *plVar2;
              lStack_78 = *plVar1;
              local_70 = plVar2[2];
              uStack_68 = plVar2[3];
              goto LAB_0101408c;
            }
            uVar8 = 0;
            goto LAB_0101405c;
          }
          lVar3 = lVar3 + 1;
          puVar4 = puVar4 + 5;
        } while (lVar5 != lVar3);
      }
                    /* WARNING: Subroutine does not return */
      FUN_0069f0f8(0,"Fatal error","Maximum of concurrent requests reached",0x26);
    }
  }
  return 1;
}


// ==== 01014104  FUN_01014104  size=40

void FUN_01014104(long param_1,byte *param_2)

{
  if ((ulong)*param_2 != 0xff) {
    *(undefined8 *)(*(long *)(param_1 + 8) + (ulong)*param_2 * 0x28 + 0x20) = 0;
    *param_2 = 0xff;
  }
  return;
}


// ==== 0101412c  FUN_0101412c  size=100

undefined1  [16] FUN_0101412c(long param_1,ulong param_2)

{
  ulong uVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  
  lVar5 = *(long *)(param_1 + 0x10 + (param_2 & 0xffffffff) * 0x30 + 8);
  if (lVar5 != 0) {
    plVar7 = (long *)(param_1 + 0x10 + (param_2 & 0xffffffff) * 0x30);
    uVar1 = plVar7[2];
    uVar2 = plVar7[3];
    uVar3 = 0;
    if (uVar1 != 0) {
      uVar3 = uVar2 / uVar1;
    }
    uVar6 = (lVar5 + uVar2) - 1;
    uVar4 = 0;
    if (uVar1 != 0) {
      uVar4 = uVar6 / uVar1;
    }
    auVar8._0_8_ = *(undefined8 *)(*plVar7 + (uVar2 - uVar3 * uVar1) * 0x28);
    auVar8._8_8_ = *(undefined8 *)(*plVar7 + (uVar6 - uVar4 * uVar1) * 0x28);
    return auVar8;
  }
  auVar9._8_8_ = 0xffffffffffffffff;
  auVar9._0_8_ = 0xffffffffffffffff;
  return auVar9;
}


// ==== 01014190  FUN_01014190  size=156

void FUN_01014190(long *param_1,long param_2,undefined8 param_3)

{
  long *plVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_2 + 8);
  if (*(char *)(lVar2 + 8) == '\0') {
    *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + 1;
    plVar1 = (long *)FUN_016f102c(lVar2,0xe8,8);
    *(long **)(lVar2 + 0x18) = plVar1;
    *plVar1 = lVar2;
    plVar1[1] = 1;
    FUN_01013930(plVar1 + 2,param_2,param_3);
    *param_1 = (long)(plVar1 + 2);
    param_1[1] = 0;
    param_1[2] = (long)PTR_FUN_019a3178;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"!(locked_)","A Handle<> instance is being created after the heap had been locked."
               ,0x44);
}


// ==== 0101422c  FUN_0101422c  size=128

void FUN_0101422c(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + -8);
  if (lVar2 != 0) {
    puVar1 = (undefined8 *)(param_1 + lVar2 * 0xd8);
    do {
      puVar1 = puVar1 + -0x1b;
      (**(code **)*puVar1)(puVar1);
      lVar2 = lVar2 + -1;
    } while (lVar2 != 0);
  }
  lVar2 = *(long *)(param_1 + -0x10);
  if (*(char *)(lVar2 + 9) == '\x01') {
    *(long *)(lVar2 + 0x10) = *(long *)(lVar2 + 0x10) + -1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"(released_)",
               "A Handle<> instance is being released before the heap had been released.",0x48);
}


// ==== 010142ac  FUN_010142ac  size=12

void FUN_010142ac(undefined8 *param_1,undefined8 param_2)

{
  *param_1 = param_2;
  param_1[0x65] = 0;
  return;
}


// ==== 010142b8  FUN_010142b8  size=164

void FUN_010142b8(undefined8 *param_1,undefined8 param_2,uint param_3)

{
  long *plVar1;
  undefined8 *local_68;
  undefined8 local_60;
  long *plStack_58;
  undefined1 local_50;
  undefined8 *local_48;
  undefined8 uStack_40;
  long *local_38;
  undefined1 local_30;
  undefined8 **local_28;
  
  plVar1 = param_1 + 0x65;
  local_30 = 0;
  uStack_40 = 100;
  param_1[0x65] = 0;
  local_28 = &local_48;
  local_48 = param_1 + 1;
  local_38 = plVar1;
  FUN_0101435c(*param_1,&local_28);
  if ((*local_38 != -1) && ((local_48 != (undefined8 *)0x0 || (*local_38 == 0)))) {
    FUN_016dc494();
    if ((param_3 & 1) != 0) {
      local_60 = 100;
      local_50 = 0;
      local_68 = param_1 + 1;
      plStack_58 = plVar1;
      FUN_016dc634(&local_68);
    }
    if (*plVar1 != -1) {
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 0101435c  FUN_0101435c  size=1416

void FUN_0101435c(long *param_1,long *param_2)

{
  ulong uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  long lVar7;
  long lVar8;
  int iVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long *plVar12;
  int *piVar13;
  long lVar14;
  uint *puVar15;
  long lVar16;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined1 local_58;
  
  lVar7 = param_1[4];
  lVar8 = *param_1;
  iVar2 = *(int *)(lVar8 + (long)*(int *)(lVar7 + (long)*(int *)PTR_DAT_0199e078 * 4) * 0x40 + 0x20)
  ;
  if (iVar2 != 0) {
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
    } while (iVar2 != iVar9);
  }
  lVar14 = lVar8 + (long)*(int *)(lVar7 + (long)*(int *)PTR_DAT_019a2958 * 4) * 0x40;
  iVar2 = *(int *)(lVar14 + 0x20);
  if (iVar2 != 0) {
    uVar10 = 0;
    do {
      puVar15 = (uint *)(*(long *)(lVar14 + 0x28) +
                        (long)*(int *)(lVar14 + 0x30) *
                        (long)*(int *)(*(long *)(lVar14 + 0x10) +
                                      (-(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2)));
      lVar8 = *(long *)*param_2;
      plVar12 = (long *)((long *)*param_2)[2];
      if ((char)puVar15[0x20] == '\x02') {
        if ((char)puVar15[4] != '\0') {
          lVar7 = *plVar12;
          uVar3 = *puVar15;
          *plVar12 = lVar7 + 1;
          *(ulong *)(lVar8 + lVar7 * 8) = (ulong)uVar3 | 0x300000000;
        }
      }
      else if ((char)puVar15[0x20] == '\x01') {
        iVar9 = 0;
        if (*(char *)((long)puVar15 + 0x11) != '\0') {
          iVar9 = 3;
        }
        iVar4 = 0;
        if ((char)puVar15[4] != '\0') {
          iVar4 = 3;
        }
        if (iVar4 + iVar9 != 0) {
          lVar7 = *plVar12;
          uVar3 = *puVar15;
          *plVar12 = lVar7 + 1;
          *(ulong *)(lVar8 + lVar7 * 8) = CONCAT44(iVar4 + iVar9,uVar3);
        }
      }
      uVar1 = uVar10 + 1;
      uVar10 = uVar1 & 0xffffffff;
    } while (iVar2 != (int)uVar1);
    lVar7 = param_1[4];
    lVar8 = *param_1;
  }
  iVar2 = *(int *)(lVar8 + (long)*(int *)(lVar7 + (long)*(int *)PTR_DAT_0199e068 * 4) * 0x40 + 0x20)
  ;
  if (iVar2 != 0) {
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
    } while (iVar2 != iVar9);
  }
  iVar2 = *(int *)(lVar8 + (long)*(int *)(lVar7 + (long)*(int *)PTR_DAT_0199e030 * 4) * 0x40 + 0x20)
  ;
  if (iVar2 != 0) {
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
    } while (iVar2 != iVar9);
  }
  iVar2 = *(int *)(lVar8 + (long)*(int *)(lVar7 + (long)*(int *)PTR_DAT_019a2968 * 4) * 0x40 + 0x20)
  ;
  if (iVar2 != 0) {
    iVar9 = 0;
    do {
      iVar9 = iVar9 + 1;
    } while (iVar2 != iVar9);
  }
  lVar14 = lVar8 + (long)*(int *)(lVar7 + (long)*(int *)PTR_DAT_019a2970 * 4) * 0x40;
  iVar2 = *(int *)(lVar14 + 0x20);
  if (iVar2 != 0) {
    uVar10 = 0;
    do {
      puVar11 = (undefined8 *)*param_2;
      uStack_68 = puVar11[1];
      local_70 = *puVar11;
      local_60 = puVar11[2];
      local_58 = *(undefined1 *)(puVar11 + 3);
      FUN_010148e4(*(long *)(lVar14 + 0x28) +
                   (long)*(int *)(lVar14 + 0x30) *
                   (long)*(int *)(*(long *)(lVar14 + 0x10) +
                                 (-(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2)),&local_70);
      uVar1 = uVar10 + 1;
      uVar10 = uVar1 & 0xffffffff;
    } while (iVar2 != (int)uVar1);
    lVar7 = param_1[4];
    lVar8 = *param_1;
  }
  lVar14 = lVar8 + (long)*(int *)(lVar7 + (long)*(int *)PTR_DAT_019a29a8 * 4) * 0x40;
  iVar2 = *(int *)(lVar14 + 0x20);
  if (iVar2 != 0) {
    uVar10 = 0;
    do {
      puVar11 = (undefined8 *)*param_2;
      uStack_68 = puVar11[1];
      local_70 = *puVar11;
      local_60 = puVar11[2];
      local_58 = *(undefined1 *)(puVar11 + 3);
      FUN_010148e4(*(long *)(lVar14 + 0x28) +
                   (long)*(int *)(lVar14 + 0x30) *
                   (long)*(int *)(*(long *)(lVar14 + 0x10) +
                                 (-(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2)),&local_70);
      uVar1 = uVar10 + 1;
      uVar10 = uVar1 & 0xffffffff;
    } while (iVar2 != (int)uVar1);
    lVar7 = param_1[4];
    lVar8 = *param_1;
  }
  lVar14 = lVar8 + (long)*(int *)(lVar7 + (long)*(int *)PTR_DAT_019a2980 * 4) * 0x40;
  iVar2 = *(int *)(lVar14 + 0x20);
  if (iVar2 != 0) {
    uVar10 = 0;
    do {
      piVar13 = (int *)(*(long *)(lVar14 + 0x28) +
                       (long)*(int *)(lVar14 + 0x30) *
                       (long)*(int *)(*(long *)(lVar14 + 0x10) +
                                     (-(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2)));
      lVar8 = *(long *)*param_2;
      plVar12 = (long *)((long *)*param_2)[2];
      if ((char)piVar13[0xcc] == '\x02') {
        if (((char)piVar13[4] != '\0') && (*(char *)((long)piVar13 + 0x11) == '\0')) {
          iVar9 = piVar13[100];
          bVar6 = *(byte *)((long)piVar13 + 0x12);
          iVar4 = piVar13[0x39];
          iVar5 = *piVar13;
          lVar7 = *plVar12;
          *plVar12 = lVar7 + 1;
          *(ulong *)(lVar8 + lVar7 * 8) = CONCAT44(iVar4,((iVar9 - (uint)bVar6) - iVar4) + iVar5);
        }
      }
      else if (((char)piVar13[0xcc] == '\x01') && (iVar9 = piVar13[100], iVar9 != 0)) {
        lVar7 = *plVar12;
        iVar4 = *piVar13;
        *plVar12 = lVar7 + 1;
        *(ulong *)(lVar8 + lVar7 * 8) = CONCAT44(iVar9,iVar4);
      }
      uVar1 = uVar10 + 1;
      uVar10 = uVar1 & 0xffffffff;
    } while (iVar2 != (int)uVar1);
    lVar7 = param_1[4];
    lVar8 = *param_1;
  }
  lVar14 = lVar8 + (long)*(int *)(lVar7 + (long)*(int *)PTR_DAT_019a2978 * 4) * 0x40;
  iVar2 = *(int *)(lVar14 + 0x20);
  if (iVar2 != 0) {
    uVar10 = 0;
    do {
      puVar15 = (uint *)(*(long *)(lVar14 + 0x28) +
                        (long)*(int *)(lVar14 + 0x30) *
                        (long)*(int *)(*(long *)(lVar14 + 0x10) +
                                      (-(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2)));
      lVar8 = *(long *)*param_2;
      plVar12 = (long *)((long *)*param_2)[2];
      if ((char)puVar15[0x20] == '\x02') {
        if ((char)puVar15[4] != '\0') {
          lVar7 = *plVar12;
          uVar3 = *puVar15;
          *plVar12 = lVar7 + 1;
          *(ulong *)(lVar8 + lVar7 * 8) = (ulong)uVar3 | 0x300000000;
        }
      }
      else if ((char)puVar15[0x20] == '\x01') {
        iVar9 = 0;
        if (*(char *)((long)puVar15 + 0x11) != '\0') {
          iVar9 = 3;
        }
        iVar4 = 0;
        if ((char)puVar15[4] != '\0') {
          iVar4 = 3;
        }
        if (iVar4 + iVar9 != 0) {
          lVar7 = *plVar12;
          uVar3 = *puVar15;
          *plVar12 = lVar7 + 1;
          *(ulong *)(lVar8 + lVar7 * 8) = CONCAT44(iVar4 + iVar9,uVar3);
        }
      }
      uVar1 = uVar10 + 1;
      uVar10 = uVar1 & 0xffffffff;
    } while (iVar2 != (int)uVar1);
    lVar7 = param_1[4];
    lVar8 = *param_1;
  }
  lVar8 = lVar8 + (long)*(int *)(lVar7 + (long)*(int *)PTR_DAT_019a2960 * 4) * 0x40;
  iVar2 = *(int *)(lVar8 + 0x20);
  if (iVar2 != 0) {
    uVar10 = 0;
    do {
      puVar15 = (uint *)(*(long *)(lVar8 + 0x28) +
                        (long)*(int *)(lVar8 + 0x30) *
                        (long)*(int *)(*(long *)(lVar8 + 0x10) +
                                      (-(uVar10 >> 0x1f) & 0xfffffffc00000000 | uVar10 << 2)));
      if (((char)puVar15[0x1c] != '\0') && (lVar7 = *(long *)(puVar15 + 0xc), 0 < (int)lVar7)) {
        uVar3 = *puVar15;
        plVar12 = (long *)((long *)*param_2)[2];
        lVar14 = *(long *)*param_2;
        lVar16 = *plVar12;
        *plVar12 = lVar16 + 1;
        *(ulong *)(lVar14 + lVar16 * 8) = (ulong)uVar3 | lVar7 << 0x20;
      }
      uVar1 = uVar10 + 1;
      uVar10 = uVar1 & 0xffffffff;
    } while (iVar2 != (int)uVar1);
  }
  return;
}


// ==== 010148e4  FUN_010148e4  size=576

void FUN_010148e4(int *param_1,long *param_2)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  uint uVar4;
  uint uVar5;
  long lVar6;
  
  uVar3 = *(ushort *)(param_1 + 0x1bd);
  uVar5 = (uint)uVar3;
  if (uVar3 == 0) {
    return;
  }
  if (((uVar3 >> 1 & 1) != 0) && (iVar1 = param_1[0xd3], -1 < iVar1)) {
    iVar2 = *param_1;
    lVar6 = *(long *)param_2[2];
    *(long *)param_2[2] = lVar6 + 1;
    *(ulong *)(*param_2 + lVar6 * 8) = (ulong)(uint)(iVar2 + iVar1) | 0x300000000;
    uVar5 = (uint)*(ushort *)(param_1 + 0x1bd);
  }
  if (((uVar5 & 1) != 0) && (iVar1 = param_1[0xd4], -1 < iVar1)) {
    iVar2 = *param_1;
    lVar6 = *(long *)param_2[2];
    *(long *)param_2[2] = lVar6 + 1;
    *(ulong *)(*param_2 + lVar6 * 8) = (ulong)(uint)(iVar2 + iVar1) | 0x300000000;
    uVar5 = (uint)*(ushort *)(param_1 + 0x1bd);
  }
  if (((uVar5 >> 3 & 1) != 0) && (iVar1 = param_1[0xd5], -1 < iVar1)) {
    iVar2 = *param_1;
    lVar6 = *(long *)param_2[2];
    *(long *)param_2[2] = lVar6 + 1;
    *(ulong *)(*param_2 + lVar6 * 8) = (ulong)(uint)(iVar2 + iVar1) | 0x300000000;
    uVar5 = (uint)*(ushort *)(param_1 + 0x1bd);
  }
  if (((uVar5 >> 2 & 1) != 0) && (iVar1 = param_1[0xd6], -1 < iVar1)) {
    iVar2 = *param_1;
    lVar6 = *(long *)param_2[2];
    *(long *)param_2[2] = lVar6 + 1;
    *(ulong *)(*param_2 + lVar6 * 8) = (ulong)(uint)(iVar2 + iVar1) | 0x300000000;
    uVar5 = (uint)*(ushort *)(param_1 + 0x1bd);
  }
  if (((uVar5 >> 5 & 1) != 0) && (iVar1 = param_1[0xd7], -1 < iVar1)) {
    iVar2 = *param_1;
    lVar6 = *(long *)param_2[2];
    *(long *)param_2[2] = lVar6 + 1;
    *(ulong *)(*param_2 + lVar6 * 8) = (ulong)(uint)(iVar2 + iVar1) | 0x600000000;
    uVar5 = (uint)*(ushort *)(param_1 + 0x1bd);
  }
  if (((uVar5 >> 4 & 1) != 0) && (iVar1 = param_1[0xd8], -1 < iVar1)) {
    iVar2 = *param_1;
    lVar6 = *(long *)param_2[2];
    *(long *)param_2[2] = lVar6 + 1;
    *(ulong *)(*param_2 + lVar6 * 8) = (ulong)(uint)(iVar2 + iVar1) | 0x300000000;
    uVar5 = (uint)*(ushort *)(param_1 + 0x1bd);
  }
  if (((uVar5 >> 6 & 1) != 0) && (iVar1 = param_1[0xd9], -1 < iVar1)) {
    iVar2 = *param_1;
    lVar6 = *(long *)param_2[2];
    *(long *)param_2[2] = lVar6 + 1;
    *(ulong *)(*param_2 + lVar6 * 8) = (ulong)(uint)(iVar2 + iVar1) | 0x900000000;
    uVar5 = (uint)*(ushort *)(param_1 + 0x1bd);
  }
  if ((uVar5 >> 8 & 1) != 0) {
    iVar1 = param_1[0xdb];
    uVar4 = uVar5;
    if (-1 < iVar1) {
      iVar2 = *param_1;
      lVar6 = *(long *)param_2[2];
      *(long *)param_2[2] = lVar6 + 1;
      *(ulong *)(*param_2 + lVar6 * 8) = (ulong)(uint)(iVar2 + iVar1) | 0x600000000;
      uVar3 = *(ushort *)(param_1 + 0x1bd);
      uVar5 = (uint)uVar3;
      uVar4 = (uint)uVar3;
      if ((uVar3 >> 8 & 1) == 0) goto LAB_01014ac4;
    }
    uVar5 = uVar4;
    iVar1 = param_1[0xdc];
    if (-1 < iVar1) {
      iVar2 = *param_1;
      lVar6 = *(long *)param_2[2];
      *(long *)param_2[2] = lVar6 + 1;
      *(ulong *)(*param_2 + lVar6 * 8) = (ulong)(uint)(iVar2 + iVar1) | 0x600000000;
      uVar5 = (uint)*(ushort *)(param_1 + 0x1bd);
    }
  }
LAB_01014ac4:
  if ((uVar5 >> 7 & 1) != 0) {
    iVar1 = param_1[0xdd];
    if (-1 < iVar1) {
      iVar2 = *param_1;
      lVar6 = *(long *)param_2[2];
      *(long *)param_2[2] = lVar6 + 1;
      *(ulong *)(*param_2 + lVar6 * 8) = (ulong)(uint)(iVar2 + iVar1) | 0x100000000;
    }
    iVar1 = param_1[0xde];
    if (-1 < iVar1) {
      iVar2 = *param_1;
      lVar6 = *(long *)param_2[2];
      *(long *)param_2[2] = lVar6 + 1;
      *(ulong *)(*param_2 + lVar6 * 8) = (ulong)(uint)(iVar2 + iVar1) | 0x100000000;
    }
  }
  return;
}


// ==== 01014b24  FUN_01014b24  size=152

void FUN_01014b24(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,uint param_7,undefined4 param_8)

{
  FUN_01673f58(param_1,param_4,param_5,param_6,1,param_8);
  FUN_01673cb0(param_2,param_4,param_5,param_6,0);
  if ((param_7 & 1) != 0) {
    FUN_01673cb0(param_3,param_4,param_5,param_6,1);
    return;
  }
  return;
}


// ==== 01014bfc  FUN_01014bfc  size=1756

void FUN_01014bfc(long *param_1,long param_2,undefined4 param_3,ulong param_4,undefined8 param_5,
                 undefined8 param_6,long param_7,float *param_8,undefined8 *param_9,long param_10,
                 byte param_11,undefined8 *param_12)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined8 uVar5;
  long *plVar6;
  long *plVar7;
  long lVar8;
  ulong uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  float fVar17;
  float fVar18;
  float fVar20;
  undefined1 auVar19 [16];
  float fVar22;
  undefined1 auVar21 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  float fVar27;
  undefined1 auVar28 [16];
  undefined8 in_stack_fffffffffffffdd8;
  undefined8 local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  undefined1 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  undefined1 local_198;
  long local_190;
  long lStack_188;
  long local_180;
  long lStack_178;
  long local_170;
  long local_168;
  undefined4 local_160;
  undefined8 local_15c;
  undefined8 uStack_154;
  undefined1 local_14c [16];
  undefined4 local_13c;
  long *local_130;
  long local_128;
  undefined8 *puStack_120;
  undefined1 local_118;
  long *local_110;
  ulong uStack_108;
  ulong *local_100;
  undefined1 local_f8;
  long *local_f0;
  ulong local_e8;
  ulong *puStack_e0;
  undefined1 local_d8;
  long *local_d0;
  long lStack_c8;
  undefined8 local_c0;
  long *local_b8;
  ulong uStack_b0;
  ulong local_a8;
  long *local_a0;
  ulong uStack_98;
  ulong local_90 [2];
  long local_80;
  long lStack_78;
  long local_70;
  
  *(char *)param_1 = '\0';
  lVar8 = param_2 + 8;
  param_1[4] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 3) = 0;
  uVar5 = FUN_007f0050(lVar8);
  plVar6 = (long *)FUN_016f173c(uVar5,param_4 * 0x18 + 0x28,8,&local_190,0);
  *plVar6 = param_2;
  plVar6[1] = param_4;
  local_b8 = plVar6 + 5;
  plVar6[4] = local_180;
  plVar6[3] = lStack_188;
  plVar6[2] = local_190;
  local_a8 = 0;
  uStack_b0 = param_4;
                    /* try { // try from 01014ca0 to 01014cc3 has its CatchHandler @ 010153a0 */
  uVar5 = FUN_007f0050(lVar8);
  uVar9 = param_4 >> 1;
  plVar6 = (long *)FUN_016f173c(uVar5,uVar9 * 0x20 + 0x28,8,&local_190,0);
  *plVar6 = param_2;
  plVar6[1] = uVar9;
  local_a0 = plVar6 + 5;
  plVar6[4] = local_180;
  plVar6[3] = lStack_188;
  plVar6[2] = local_190;
  local_90[0] = 0;
  uStack_98 = uVar9;
                    /* try { // try from 01014ce8 to 01014d0f has its CatchHandler @ 0101534c */
  uVar5 = FUN_007f0050(lVar8);
  lVar8 = (param_7 + 1) * param_4;
  local_130 = (long *)FUN_016f173c(uVar5,lVar8 * 0x10 + 0x28,8,&local_80,0);
  *local_130 = param_2;
  local_130[1] = lVar8;
  local_100 = local_90;
  puStack_120 = &local_c0;
  local_130[4] = local_70;
  local_130[3] = lStack_78;
  local_130[2] = local_80;
  puStack_e0 = &local_a8;
  local_130 = local_130 + 5;
  local_d8 = 0;
  local_f8 = 0;
  local_118 = 0;
  local_c0 = 0;
  local_f0 = local_b8;
  local_e8 = uStack_b0;
  local_110 = local_a0;
  uStack_108 = uStack_98;
                    /* try { // try from 01014d84 to 01014da7 has its CatchHandler @ 010152f8 */
  local_128 = lVar8;
  local_d0 = local_130;
  lStack_c8 = lVar8;
  FUN_01015a58(param_2,param_3,param_4,param_5,param_6,&local_f0,&local_110,&local_130,param_7 == 1)
  ;
  if (local_a8 < *(ulong *)(param_10 + 0x18)) {
    if ((PTR_PTR_019a3190[0x10] & 0xe) != 0) {
                    /* try { // try from 01014dd4 to 01014de7 has its CatchHandler @ 010152f0 */
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a3190,*(undefined8 *)(PTR_PTR_019a3190 + 8),
                         "Too few matches, do not perform any outlier rejection",0x35);
    }
    *(char *)param_1 = '\0';
    param_1[1] = local_a8;
    param_1[2] = local_90[0];
  }
  else {
    if (param_7 == 1) {
      if (2 < (*(uint *)(PTR_PTR_019a3190 + 0x10) & 0xf)) {
                    /* try { // try from 01014e28 to 01014e3b has its CatchHandler @ 010152e4 */
        thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a3190,*(undefined8 *)(PTR_PTR_019a3190 + 8),
                           "Monocular outlier rejection is performed",0x28);
      }
      fVar10 = param_8[3];
      fVar17 = *param_8;
      fVar23 = *(float *)(param_9 + 1);
      fVar24 = *(float *)((long)param_9 + 0xc);
      fVar11 = (float)*(undefined8 *)(param_8 + 1);
      fVar12 = (float)*param_9;
      fVar25 = (float)((ulong)*param_9 >> 0x20);
      fVar22 = (float)((ulong)*(undefined8 *)(param_8 + 1) >> 0x20);
      fVar27 = -fVar17;
      fVar18 = -fVar11;
      fVar20 = -fVar22;
      dVar26 = (double)CONCAT44(fVar25 * fVar10 + fVar11 * fVar24 + fVar22 * fVar12,
                                fVar12 * fVar10 + fVar17 * fVar24 + fVar11 * fVar23) -
               (double)CONCAT44(fVar17 * fVar23,fVar25 * fVar22);
      fVar13 = (fVar10 * fVar23 + fVar24 * fVar22 + fVar17 * fVar25) - fVar12 * fVar11;
      fVar25 = ((fVar10 * fVar24 - fVar17 * fVar12) - fVar11 * fVar25) - fVar23 * fVar22;
      fVar11 = fVar27 * fVar27;
      fVar12 = fVar18 * fVar18;
      auVar14._4_4_ = fVar12;
      auVar14._0_4_ = fVar11;
      auVar14._8_4_ = fVar20 * fVar20;
      auVar14._12_4_ = fVar10 * fVar10;
      auVar15._4_4_ = fVar12;
      auVar15._0_4_ = fVar11;
      auVar15._8_4_ = fVar20 * fVar20;
      auVar15._12_4_ = fVar10 * fVar10;
      auVar14 = NEON_ext(auVar14,auVar15,8,1);
      fVar17 = SUB84(dVar26,0);
      auVar19._0_4_ = fVar17 * fVar17;
      fVar22 = (float)((ulong)dVar26 >> 0x20);
      auVar19._4_4_ = fVar22 * fVar22;
      auVar19._8_4_ = fVar13 * fVar13;
      auVar19._12_4_ = fVar25 * fVar25;
      auVar15 = NEON_ext(auVar19,auVar19,8,1);
      fVar11 = SQRT(fVar11 + fVar12 + auVar14._0_4_ + auVar14._4_4_);
      fVar12 = SQRT(auVar19._0_4_ + auVar19._4_4_ + auVar15._0_4_ + auVar15._4_4_);
      fVar27 = fVar27 / fVar11;
      fVar18 = fVar18 / fVar11;
      fVar20 = fVar20 / fVar11;
      fVar10 = fVar10 / fVar11;
      auVar16._0_4_ = fVar17 / fVar12;
      auVar16._4_4_ = fVar22 / fVar12;
      auVar16._8_4_ = fVar13 / fVar12;
      auVar16._12_4_ = fVar25 / fVar12;
      auVar21._4_4_ = fVar18;
      auVar21._0_4_ = fVar27;
      auVar21._8_4_ = fVar20;
      auVar21._12_4_ = fVar10;
      auVar28._4_4_ = fVar18;
      auVar28._0_4_ = fVar27;
      auVar28._8_4_ = fVar20;
      auVar28._12_4_ = fVar10;
      auVar14 = NEON_ext(auVar21,auVar28,8,1);
      auVar28 = NEON_ext(auVar16,auVar16,4,1);
      auVar15 = NEON_ext(auVar16,auVar16,8,1);
      auVar1._4_4_ = fVar18;
      auVar1._0_4_ = fVar27;
      auVar1._8_4_ = fVar20;
      auVar1._12_4_ = fVar10;
      auVar2._4_4_ = fVar18;
      auVar2._0_4_ = fVar27;
      auVar2._8_4_ = fVar20;
      auVar2._12_4_ = fVar10;
      auVar21 = NEON_ext(auVar1,auVar2,4,1);
      dVar26 = (double)CONCAT44(fVar18 * auVar16._12_4_ + auVar16._4_4_ * fVar10 +
                                auVar28._4_4_ * fVar27,
                                fVar27 * auVar16._12_4_ + auVar16._0_4_ * fVar10 +
                                auVar28._0_4_ * auVar14._0_4_) -
               (double)CONCAT44(auVar16._0_4_ * auVar21._4_4_,auVar15._0_4_ * auVar21._0_4_);
      fVar12 = (auVar16._12_4_ * fVar20 + auVar16._8_4_ * fVar10 + auVar16._0_4_ * fVar18) -
               auVar16._4_4_ * fVar27;
      fVar27 = ((auVar16._12_4_ * fVar10 - auVar16._0_4_ * fVar27) - auVar16._4_4_ * fVar18) -
               auVar16._8_4_ * fVar20;
      fVar18 = SUB84(dVar26,0);
      fVar11 = fVar18 * fVar18;
      fVar20 = (float)((ulong)dVar26 >> 0x20);
      fVar10 = fVar20 * fVar20;
      auVar3._4_4_ = fVar10;
      auVar3._0_4_ = fVar11;
      auVar3._8_4_ = fVar12 * fVar12;
      auVar3._12_4_ = fVar27 * fVar27;
      auVar4._4_4_ = fVar10;
      auVar4._0_4_ = fVar11;
      auVar4._8_4_ = fVar12 * fVar12;
      auVar4._12_4_ = fVar27 * fVar27;
      auVar14 = NEON_ext(auVar3,auVar4,8,1);
      fVar11 = SQRT(fVar11 + fVar10 + auVar14._0_4_ + auVar14._4_4_);
      lStack_78 = CONCAT44(fVar27 / fVar11,fVar12 / fVar11);
      local_80 = CONCAT44(fVar20 / fVar11,fVar18 / fVar11);
      if ((local_a8 == 0xffffffffffffffff) || ((local_b8 == (long *)0x0 && (local_a8 != 0))))
      goto LAB_010152d4;
      uStack_1a8 = param_12[1];
      local_1b0 = *param_12;
      local_1a0 = param_12[2];
      local_198 = *(undefined1 *)(param_12 + 3);
                    /* try { // try from 01014fa4 to 01014fcb has its CatchHandler @ 010152ec */
      FUN_01015e10(&local_190,param_2,param_4,param_5,local_a8,local_b8,&local_80,param_10,
                   param_11 & 1,&local_1b0);
LAB_01015070:
      param_1[1] = lStack_188;
      *param_1 = local_190;
      param_1[3] = lStack_178;
      param_1[2] = local_180;
      param_1[10] = 0;
      param_1[7] = 0;
      param_1[6] = 0;
      param_1[9] = 0;
      param_1[8] = 0;
      param_1[5] = 0;
      param_1[4] = 0;
    }
    else {
      if (local_90[0] < *(ulong *)(param_10 + 0x20)) {
        if ((PTR_PTR_019a3190[0x10] & 0xe) != 0) {
                    /* try { // try from 01014ff8 to 0101500b has its CatchHandler @ 010152d8 */
          thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a3190,*(undefined8 *)(PTR_PTR_019a3190 + 8)
                             ,"Too few stereo matches, performs non-stereo outlier rejection",0x3d);
        }
        if ((local_a8 == 0xffffffffffffffff) || ((local_b8 == (long *)0x0 && (local_a8 != 0))))
        goto LAB_010152d4;
        uStack_1c8 = param_12[1];
        local_1d0 = *param_12;
        local_1c0 = param_12[2];
        local_1b8 = *(undefined1 *)(param_12 + 3);
                    /* try { // try from 0101503c to 0101506f has its CatchHandler @ 010152e0 */
        FUN_010170c8(&local_190,param_2,param_4,param_5,local_a8,local_b8,param_7,param_8,param_9,
                     param_10,CONCAT71((int7)((ulong)in_stack_fffffffffffffdd8 >> 8),param_11) &
                              0xffffffffffffff01,&local_1d0);
        goto LAB_01015070;
      }
      if ((local_a8 == 0xffffffffffffffff) ||
         ((((local_b8 == (long *)0x0 && (local_a8 != 0)) || (local_90[0] == 0xffffffffffffffff)) ||
          ((local_a0 == (long *)0x0 && (local_90[0] != 0)))))) {
LAB_010152d4:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
                    /* try { // try from 010150cc to 010150fb has its CatchHandler @ 010152dc */
      FUN_0101820c(&local_190,param_2,param_4,param_5);
      param_1[1] = lStack_188;
      *param_1 = local_190;
      param_1[3] = lStack_178;
      param_1[2] = local_180;
      param_1[5] = local_168;
      *(undefined4 *)(param_1 + 6) = local_160;
      *(undefined8 *)((long)param_1 + 0x3c) = uStack_154;
      *(undefined8 *)((long)param_1 + 0x34) = local_15c;
      param_1[4] = local_170;
      *(long *)((long)param_1 + 0x4c) = local_14c._8_8_;
      *(long *)((long)param_1 + 0x44) = local_14c._0_8_;
      *(undefined4 *)((long)param_1 + 0x54) = local_13c;
    }
    param_1[1] = local_a8;
    param_1[2] = local_90[0];
    if ((char)*param_1 != '\0') {
      if (2 < (*(uint *)(PTR_PTR_019a3190 + 0x10) & 0xf)) {
                    /* try { // try from 0101516c to 01015187 has its CatchHandler @ 010152e8 */
        FUN_01015404(SUB84((double)*(float *)(param_1 + 3),0),PTR_PTR_019a3190,3,
                     "Matches: {}, Stereo matches: {}, Inlier ratio: {}",0x31);
      }
      plVar6 = local_d0;
      local_c0 = 0;
      local_d0 = (long *)0x0;
      goto joined_r0x01015194;
    }
  }
  if (2 < (*(uint *)(PTR_PTR_019a3190 + 0x10) & 0xf)) {
                    /* try { // try from 010151b8 to 010151cb has its CatchHandler @ 010152f4 */
    thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_019a3190,*(undefined8 *)(PTR_PTR_019a3190 + 8),
                       "Outlier Rejection is not performed",0x22);
  }
  plVar6 = local_d0;
  param_1[10] = 0;
  param_1[9] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  local_c0 = 0;
  local_d0 = (long *)0x0;
joined_r0x01015194:
  local_d0 = (long *)0x0;
  local_c0 = 0;
  if (plVar6 != (long *)0x0) {
    local_c0 = 0;
    local_d0 = (long *)0x0;
    lStack_188 = plVar6[-2];
    local_190 = plVar6[-3];
    local_180 = plVar6[-1];
    lVar8 = plVar6[-5];
    plVar6 = &local_190;
    do {
      plVar7 = (long *)plVar6[2];
                    /* try { // try from 0101520c to 0101521b has its CatchHandler @ 01015400 */
      uVar5 = FUN_007f0050(lVar8 + 8);
      FUN_016f194c(uVar5,plVar6);
      plVar6 = plVar7;
    } while (plVar7 != (long *)0x0);
  }
  plVar6 = local_a0;
  local_90[0] = 0;
  local_a0 = (long *)0x0;
  if (plVar6 != (long *)0x0) {
    lStack_188 = plVar6[-2];
    local_190 = plVar6[-3];
    local_180 = plVar6[-1];
    lVar8 = plVar6[-5];
    plVar6 = &local_190;
    do {
      plVar7 = (long *)plVar6[2];
                    /* try { // try from 01015254 to 01015263 has its CatchHandler @ 010153fc */
      uVar5 = FUN_007f0050(lVar8 + 8);
      FUN_016f194c(uVar5,plVar6);
      plVar6 = plVar7;
    } while (plVar7 != (long *)0x0);
  }
  plVar6 = local_b8;
  local_a8 = 0;
  local_b8 = (long *)0x0;
  if (plVar6 != (long *)0x0) {
    lStack_188 = plVar6[-2];
    local_190 = plVar6[-3];
    local_180 = plVar6[-1];
    lVar8 = plVar6[-5];
    plVar6 = &local_190;
    do {
      plVar7 = (long *)plVar6[2];
                    /* try { // try from 0101529c to 010152ab has its CatchHandler @ 010153f8 */
      uVar5 = FUN_007f0050(lVar8 + 8);
      FUN_016f194c(uVar5,plVar6);
      plVar6 = plVar7;
    } while (plVar7 != (long *)0x0);
  }
  return;
}


// ==== 01015404  FUN_01015404  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_01015404(undefined8 param_1,undefined8 *param_2,undefined4 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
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
  uStack_138 = 0;
  uStack_128 = 0;
  local_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 01015478 to 010154a3 has its CatchHandler @ 010154e8 */
  local_140 = param_6;
  local_130 = param_7;
  local_120 = param_1;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_4,param_5,0xa44,&local_140,0);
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


// ==== 01015548  FUN_01015548  size=116

uint FUN_01015548(undefined8 param_1,long param_2,long param_3,undefined8 param_4,uint param_5)

{
  long lVar1;
  long lVar2;
  
  if (*(long *)(param_2 + 8) != 0) {
    lVar2 = *(long *)(param_2 + 0x10);
    lVar1 = *(long *)(param_2 + 8) * 0x10;
    do {
      lVar1 = lVar1 + -0x10;
      param_5 = FUN_010155bc(param_1,lVar2,param_3 + 0x14,param_4);
      if ((param_5 & 1) == 0) break;
      lVar2 = lVar2 + 0x10;
    } while (lVar1 != 0);
  }
  return param_5 & 1;
}


// ==== 010155bc  FUN_010155bc  size=244

bool FUN_010155bc(float param_1,float *param_2,float *param_3,float *param_4)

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
  float fVar12;
  float fVar13;
  float fVar14;
  
  fVar1 = param_2[1] * param_4[6] - param_2[2] * param_4[5];
  fVar3 = param_2[2] * param_4[4] - param_4[6] * *param_2;
  fVar2 = param_4[5] * *param_2 - param_2[1] * param_4[4];
  fVar4 = fVar1 + fVar1 * (fVar3 + fVar3 * fVar2 * fVar2);
  if (0.0 < fVar4) {
    fVar4 = SQRT(fVar4);
    fVar1 = fVar1 / fVar4;
    fVar3 = fVar3 / fVar4;
    fVar2 = fVar2 / fVar4;
  }
  fVar6 = param_3[1];
  fVar4 = param_3[2];
  fVar8 = param_4[1];
  fVar5 = param_4[2];
  fVar9 = *param_4;
  fVar10 = *param_3;
  fVar11 = param_4[3];
  fVar12 = fVar8 * fVar4 - fVar5 * fVar6;
  fVar13 = fVar5 * fVar10 - fVar4 * fVar9;
  fVar14 = fVar6 * fVar9 - fVar8 * fVar10;
  fVar12 = fVar12 + fVar12;
  fVar13 = fVar13 + fVar13;
  fVar14 = fVar14 + fVar14;
  fVar7 = fVar11 + fVar13 * fVar6 + (fVar5 * fVar12 - fVar9 * fVar14);
  fVar6 = (fVar9 * fVar13 - fVar8 * fVar12) + fVar11 + fVar14 * fVar4;
  fVar4 = fVar11 + fVar12 * fVar10 + (fVar8 * fVar14 - fVar5 * fVar13);
  fVar5 = fVar4 + fVar4 * (fVar7 + fVar7 * fVar6 * fVar6);
  if (0.0 < fVar5) {
    fVar5 = SQRT(fVar5);
    fVar4 = fVar4 / fVar5;
    fVar7 = fVar7 / fVar5;
    fVar6 = fVar6 / fVar5;
  }
  return ABS(fVar1 + fVar4 * (fVar2 + fVar6 * fVar3 * fVar7)) < param_1;
}


// ==== 010156b0  FUN_010156b0  size=936

uint FUN_010156b0(float param_1,undefined8 param_2,float param_3,long param_4,long param_5,
                 float *param_6,undefined8 param_7,long param_8,uint param_9)

{
  float *pfVar1;
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  ulong uVar9;
  float *pfVar10;
  long lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auVar27 [16];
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
  double dVar40;
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  float local_60;
  float fStack_5c;
  float local_58;
  
  if (*(long *)(param_4 + 8) != 0) {
    pfVar10 = *(float **)(param_4 + 0x10);
    lVar11 = *(long *)(param_4 + 8) << 4;
    do {
      fVar20 = *param_6;
      fVar25 = param_6[1];
      fVar28 = param_6[2];
      fVar18 = param_6[3];
      pfVar1 = (float *)(param_8 + (ulong)*(byte *)(pfVar10 + 3) * 0x20);
      puVar2 = (undefined8 *)(param_8 + (ulong)*(byte *)(param_5 + 8) * 0x20);
      fVar12 = *pfVar1;
      fVar13 = pfVar1[1];
      fVar14 = pfVar1[2];
      fVar15 = pfVar1[3];
      fVar32 = -(float)*puVar2;
      fVar33 = -(float)((ulong)*puVar2 >> 0x20);
      fVar35 = -*(float *)(puVar2 + 1);
      fVar34 = *(float *)((long)puVar2 + 0xc);
      fVar36 = ((fVar15 * fVar18 - fVar12 * fVar20) - fVar25 * fVar13) - fVar28 * fVar14;
      fVar26 = (fVar13 + fVar28 * (fVar18 + fVar12 * fVar15 * fVar20)) - fVar14 * fVar25;
      fVar29 = (fVar20 + fVar14 * (fVar18 + fVar13 * fVar15 * fVar25)) - fVar28 * fVar12;
      fVar18 = (fVar12 + fVar25 * (fVar18 + fVar14 * fVar15 * fVar28)) - fVar13 * fVar20;
      fVar20 = fVar32 * fVar32;
      fVar25 = fVar33 * fVar33;
      fVar30 = fVar26 * fVar26;
      fVar31 = fVar29 * fVar29;
      auVar38._4_4_ = fVar25;
      auVar38._0_4_ = fVar20;
      auVar38._8_4_ = fVar35 * fVar35;
      auVar38._12_4_ = fVar34 * fVar34;
      auVar39._4_4_ = fVar25;
      auVar39._0_4_ = fVar20;
      auVar39._8_4_ = fVar35 * fVar35;
      auVar39._12_4_ = fVar34 * fVar34;
      auVar38 = NEON_ext(auVar38,auVar39,8,1);
      auVar7._4_4_ = fVar31;
      auVar7._0_4_ = fVar30;
      auVar7._8_4_ = fVar18 * fVar18;
      auVar7._12_4_ = fVar36 * fVar36;
      auVar8._4_4_ = fVar31;
      auVar8._0_4_ = fVar30;
      auVar8._8_4_ = fVar18 * fVar18;
      auVar8._12_4_ = fVar36 * fVar36;
      auVar39 = NEON_ext(auVar7,auVar8,8,1);
      fVar28 = SQRT(fVar20 + fVar25 + auVar38._0_4_ + auVar38._4_4_);
      fVar30 = SQRT(fVar30 + fVar31 + auVar39._0_4_ + auVar39._4_4_);
      fVar25 = *(float *)((long)puVar2 + 0x14);
      fVar20 = *(float *)(puVar2 + 3);
      fVar32 = fVar32 / fVar28;
      fVar33 = fVar33 / fVar28;
      fVar35 = fVar35 / fVar28;
      fVar34 = fVar34 / fVar28;
      auVar27._0_4_ = fVar26 / fVar30;
      auVar27._4_4_ = fVar29 / fVar30;
      auVar27._8_4_ = fVar18 / fVar30;
      auVar27._12_4_ = fVar36 / fVar30;
      fVar28 = *(float *)(puVar2 + 2);
      auVar41._4_4_ = fVar33;
      auVar41._0_4_ = fVar32;
      auVar41._8_4_ = fVar35;
      auVar41._12_4_ = fVar34;
      auVar42._4_4_ = fVar33;
      auVar42._0_4_ = fVar32;
      auVar42._8_4_ = fVar35;
      auVar42._12_4_ = fVar34;
      auVar38 = NEON_ext(auVar41,auVar42,8,1);
      auVar41 = NEON_ext(auVar27,auVar27,4,1);
      auVar42 = NEON_ext(auVar27,auVar27,8,1);
      auVar3._4_4_ = fVar33;
      auVar3._0_4_ = fVar32;
      auVar3._8_4_ = fVar35;
      auVar3._12_4_ = fVar34;
      auVar4._4_4_ = fVar33;
      auVar4._0_4_ = fVar32;
      auVar4._8_4_ = fVar35;
      auVar4._12_4_ = fVar34;
      auVar39 = NEON_ext(auVar3,auVar4,4,1);
      fVar29 = fVar25 * fVar35 - fVar20 * fVar33;
      fVar30 = fVar20 * fVar32 - fVar28 * fVar35;
      dVar40 = (double)CONCAT44(fVar33 * auVar27._12_4_ + auVar27._4_4_ * fVar34 +
                                auVar41._4_4_ * fVar32,
                                fVar32 * auVar27._12_4_ + auVar27._0_4_ * fVar34 +
                                auVar41._0_4_ * auVar38._0_4_) -
               (double)CONCAT44(auVar27._0_4_ * auVar39._4_4_,auVar42._0_4_ * auVar39._0_4_);
      fVar29 = fVar29 + fVar29;
      fVar31 = fVar28 * fVar33 - fVar25 * fVar32;
      fVar30 = fVar30 + fVar30;
      fVar31 = fVar31 + fVar31;
      fVar18 = param_6[6];
      fVar26 = (fVar30 * fVar32 - fVar29 * fVar33) + (fVar31 * fVar34 - fVar20);
      fVar22 = (fVar29 * fVar34 - fVar28) + (fVar31 * fVar33 - fVar30 * fVar35);
      fVar29 = (fVar29 * fVar35 - fVar31 * fVar32) + (fVar30 * fVar34 - fVar25);
      fVar28 = (auVar27._12_4_ * fVar35 + auVar27._8_4_ * fVar34 + auVar27._0_4_ * fVar33) -
               auVar27._4_4_ * fVar32;
      fVar32 = ((auVar27._12_4_ * fVar34 - auVar27._0_4_ * fVar32) - auVar27._4_4_ * fVar33) -
               auVar27._8_4_ * fVar35;
      fVar33 = (float)*(undefined8 *)(param_6 + 5);
      fVar37 = (float)*(undefined8 *)(param_6 + 4);
      dVar17 = (double)CONCAT44(auVar27._0_4_ * fVar29,fVar12 * fVar33) -
               (double)CONCAT44(auVar27._4_4_ * fVar22,fVar13 * fVar37);
      dVar19 = (double)CONCAT44(auVar27._8_4_ * fVar22,fVar14 * fVar37) -
               (double)CONCAT44(auVar27._0_4_ * fVar26,fVar12 * fVar18);
      dVar16 = (double)CONCAT44(auVar27._4_4_ * fVar26,fVar13 * fVar18) -
               (double)CONCAT44(auVar27._8_4_ * fVar29,fVar14 * fVar33);
      fVar36 = SUB84(dVar16,0);
      fVar21 = (float)((ulong)dVar16 >> 0x20);
      fVar20 = SUB84(dVar40,0);
      fVar23 = fVar20 * fVar20;
      fVar25 = (float)((ulong)dVar40 >> 0x20);
      fVar24 = fVar25 * fVar25;
      fVar35 = SUB84(dVar17,0);
      fVar34 = (float)((ulong)dVar17 >> 0x20);
      fVar35 = fVar35 + fVar35;
      fVar34 = fVar34 + fVar34;
      fVar30 = SUB84(dVar19,0);
      fVar31 = (float)((ulong)dVar19 >> 0x20);
      fVar30 = fVar30 + fVar30;
      fVar31 = fVar31 + fVar31;
      fVar36 = fVar36 + fVar36;
      fVar21 = fVar21 + fVar21;
      auVar5._4_4_ = fVar24;
      auVar5._0_4_ = fVar23;
      auVar5._8_4_ = fVar28 * fVar28;
      auVar5._12_4_ = fVar32 * fVar32;
      auVar6._4_4_ = fVar24;
      auVar6._0_4_ = fVar23;
      auVar6._8_4_ = fVar28 * fVar28;
      auVar6._12_4_ = fVar32 * fVar32;
      auVar38 = NEON_ext(auVar5,auVar6,8,1);
      dVar17 = (double)CONCAT44(auVar27._4_4_ * fVar34,fVar13 * fVar35) -
               (double)CONCAT44(auVar27._8_4_ * fVar31,fVar14 * fVar30);
      dVar19 = (double)CONCAT44(auVar27._8_4_ * fVar21,fVar14 * fVar36) -
               (double)CONCAT44(auVar27._0_4_ * fVar34,fVar12 * fVar35);
      dVar16 = (double)CONCAT44(auVar27._0_4_ * fVar31,fVar12 * fVar30) -
               (double)CONCAT44(auVar27._4_4_ * fVar21,fVar13 * fVar36);
      fVar12 = SQRT(fVar23 + fVar24 + auVar38._0_4_ + auVar38._4_4_);
      fVar20 = fVar20 / fVar12;
      fVar25 = fVar25 / fVar12;
      local_70 = CONCAT44(fVar25,fVar20);
      fVar28 = fVar28 / fVar12;
      fVar32 = fVar32 / fVar12;
      uStack_68 = CONCAT44(fVar32,fVar28);
      local_60 = pfVar1[4] + fVar37 + fVar15 * fVar36 + SUB84(dVar17,0) +
                 fVar22 + auVar27._12_4_ * fVar21 + (float)((ulong)dVar17 >> 0x20);
      local_58 = pfVar1[6] + SUB84(dVar16,0) + fVar18 + fVar15 * fVar35 +
                 (float)((ulong)dVar16 >> 0x20) + fVar26 + auVar27._12_4_ * fVar34;
      fStack_5c = pfVar1[5] + fVar33 + fVar15 * fVar30 + SUB84(dVar19,0) +
                  fVar29 + auVar27._12_4_ * fVar31 + (float)((ulong)dVar19 >> 0x20);
      if (param_1 <= local_60 + local_60 * (fStack_5c + fStack_5c * local_58 * local_58)) {
        uVar9 = FUN_010155bc(param_2,pfVar10,param_5 + 0x14,&local_70);
        if ((uVar9 & 1) == 0) goto LAB_01015a28;
      }
      else {
        fVar18 = *(float *)(param_5 + 0x18);
        fVar12 = *(float *)(param_5 + 0x1c);
        fVar33 = *(float *)(param_5 + 0x14);
        fVar14 = fVar28 * fVar33 - fVar12 * fVar20;
        fVar15 = fVar18 * fVar20 - fVar25 * fVar33;
        fVar14 = fVar14 + fVar14;
        fVar13 = fVar25 * fVar12 - fVar28 * fVar18;
        fVar15 = fVar15 + fVar15;
        fVar13 = fVar13 + fVar13;
        fVar33 = fVar32 + fVar13 * fVar33 + (fVar25 * fVar15 - fVar28 * fVar14);
        fVar28 = fVar32 + fVar14 * fVar18 + (fVar28 * fVar13 - fVar15 * fVar20);
        fVar18 = (fVar14 * fVar20 - fVar25 * fVar13) + fVar32 + fVar15 * fVar12;
        fVar25 = *pfVar10 * fVar28 - pfVar10[1] * fVar33;
        fVar20 = pfVar10[2] * fVar33 - *pfVar10 * fVar18;
        fVar18 = pfVar10[1] * fVar18 - pfVar10[2] * fVar28;
        if (param_3 < fVar18 + fVar18 * (fVar20 + fVar20 * fVar25 * fVar25)) {
LAB_01015a28:
          param_9 = 0;
          goto LAB_01015a34;
        }
      }
      lVar11 = lVar11 + -0x10;
      pfVar10 = pfVar10 + 4;
    } while (lVar11 != 0);
    param_9 = 1;
  }
LAB_01015a34:
  return param_9 & 1;
}


// ==== 01015a58  FUN_01015a58  size=952

void FUN_01015a58(undefined8 param_1,uint param_2,ulong param_3,long param_4,long param_5,
                 long *param_6,long *param_7,long *param_8,byte param_9)

{
  ushort *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  ulong *puVar7;
  int iVar8;
  int iVar9;
  long *plVar10;
  ulong uVar11;
  uint uVar12;
  long lVar13;
  ulong uVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  ulong uVar18;
  ushort *puVar19;
  long lVar20;
  
  if (param_3 != 0) {
    uVar11 = 0;
    iVar9 = 0;
    iVar8 = 0;
    do {
      puVar1 = (ushort *)(param_4 + uVar11 * 0x40);
      puVar19 = (ushort *)(*(long *)(param_5 + 0x20) + (long)(short)*puVar1 * 4);
      uVar12 = (uint)*puVar19;
      if (puVar19[1] != puVar1[1]) {
        uVar12 = 0xffffffff;
      }
      if (((uVar12 >> 0xf & 1) == 0) && (*(long *)(param_5 + 0x28) != 0)) {
        plVar10 = (long *)(*(long *)(param_5 + 0x28) +
                          ((ulong)(uint)(int)(short)uVar12 & 0xffff) * 0x90);
        uVar12 = *(uint *)((long)plVar10 + 0xc);
        uVar14 = (ulong)uVar12;
        lVar13 = *plVar10;
        if ((int)plVar10[2] == 0) {
          if (uVar12 != 0xffffffff) {
            uVar12 = 0;
            do {
              lVar16 = *(long *)(lVar13 + 0x10);
              uVar3 = *(uint *)(lVar16 + uVar14 * 0x50 + 0x30);
              if (uVar3 == param_2) {
                lVar16 = lVar16 + uVar14 * 0x50;
                uVar5 = *(undefined1 *)(lVar16 + 0x34);
                uVar12 = uVar12 + 1;
                lVar20 = *(long *)param_8[2];
                *(long *)param_8[2] = lVar20 + 1;
                uVar17 = *(undefined8 *)(lVar16 + 0x10);
                puVar2 = (undefined8 *)(*param_8 + lVar20 * 0x10);
                *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(lVar16 + 0x18);
                *puVar2 = uVar17;
                *(undefined1 *)((long)puVar2 + 0xc) = uVar5;
                lVar16 = *(long *)(lVar13 + 0x10);
              }
              else if (uVar3 < param_2) break;
              uVar3 = *(uint *)(lVar16 + uVar14 * 0x50 + 0x40);
              uVar14 = (ulong)uVar3;
            } while (uVar3 != 0xffffffff);
            goto LAB_01015c18;
          }
LAB_01015c5c:
          uVar12 = 0;
LAB_01015c68:
          if ((param_9 & 1) == 0) {
            uVar14 = 0;
            uVar15 = 0;
LAB_01015c80:
            lVar13 = *(long *)param_6[2];
            *(long *)param_6[2] = lVar13 + 1;
            if ((uVar14 == 0) && (uVar15 != 0)) {
LAB_01015e0c:
                    /* WARNING: Subroutine does not return */
              FUN_0068cbd4();
            }
            uVar18 = (ulong)iVar8;
            puVar7 = (ulong *)(*param_6 + lVar13 * 0x18);
            *puVar7 = uVar11;
            puVar7[1] = uVar15;
            puVar7[2] = uVar14;
            if (uVar18 < param_3 - 1) {
              lVar13 = 0;
              uVar3 = (int)param_3 - iVar8;
              puVar19 = (ushort *)(param_4 + 0x42 + uVar18 * 0x40);
              do {
                if ((puVar19[-1] != *puVar1) || (*puVar19 != puVar1[1])) {
                  uVar3 = (int)lVar13 + 1;
                  iVar6 = iVar8 + (int)lVar13;
                  break;
                }
                puVar19 = puVar19 + 0x20;
                lVar20 = *(long *)param_6[2];
                *(long *)param_6[2] = lVar20 + 1;
                lVar16 = uVar18 + 1 + lVar13;
                lVar13 = lVar13 + 1;
                plVar10 = (long *)(*param_6 + lVar20 * 0x18);
                *plVar10 = lVar16;
                plVar10[1] = uVar15;
                plVar10[2] = uVar14;
                iVar6 = (int)param_3 + -1;
              } while ((param_3 - 1) - uVar18 != lVar13);
              iVar8 = iVar6;
              if (((int)uVar12 < 2) || (uVar3 < 2)) goto LAB_01015dd8;
              uVar11 = 0;
              do {
                lVar13 = param_4 + (long)(int)((iVar8 - uVar3) + 1 + (int)uVar11) * 0x40;
                lVar16 = *(long *)param_8[2];
                uVar11 = uVar11 + 1;
                *(long *)param_8[2] = lVar16 + 1;
                puVar2 = (undefined8 *)(*param_8 + lVar16 * 0x10);
                uVar17 = *(undefined8 *)(lVar13 + 0x14);
                uVar5 = *(undefined1 *)(lVar13 + 8);
                *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(lVar13 + 0x1c);
                *puVar2 = uVar17;
                *(undefined1 *)((long)puVar2 + 0xc) = uVar5;
              } while (uVar3 != uVar11);
              lVar16 = *param_8;
              lVar13 = *(long *)param_7[2];
              *(long *)param_7[2] = lVar13 + 1;
              if (lVar16 == 0) goto LAB_01015e0c;
              puVar7 = (ulong *)(*param_7 + lVar13 * 0x20);
              *puVar7 = (ulong)uVar3;
              puVar7[1] = lVar16 + (long)(int)(uVar12 + iVar9) * 0x10;
              puVar7[2] = uVar15;
              puVar7[3] = uVar14;
              iVar9 = uVar12 + iVar9 + uVar3;
            }
            else {
LAB_01015dd8:
              iVar9 = uVar12 + iVar9;
            }
            if ((param_9 & 1) == 0) goto LAB_01015aa0;
            goto LAB_01015aa4;
          }
        }
        else {
          uVar3 = *(uint *)(plVar10 + 1);
          lVar16 = *(long *)(lVar13 + 0x10);
          if (*(uint *)(lVar16 + (ulong)uVar3 * 0x50 + 0x40) == uVar12) goto LAB_01015c5c;
          uVar12 = 0;
          do {
            uVar4 = *(uint *)(lVar16 + uVar14 * 0x50 + 0x30);
            if (uVar4 == param_2) {
              lVar16 = lVar16 + uVar14 * 0x50;
              uVar5 = *(undefined1 *)(lVar16 + 0x34);
              uVar12 = uVar12 + 1;
              lVar20 = *(long *)param_8[2];
              *(long *)param_8[2] = lVar20 + 1;
              uVar17 = *(undefined8 *)(lVar16 + 0x10);
              puVar2 = (undefined8 *)(*param_8 + lVar20 * 0x10);
              *(undefined4 *)(puVar2 + 1) = *(undefined4 *)(lVar16 + 0x18);
              *puVar2 = uVar17;
              *(undefined1 *)((long)puVar2 + 0xc) = uVar5;
              lVar16 = *(long *)(lVar13 + 0x10);
            }
            else if (uVar4 < param_2) break;
            uVar4 = *(uint *)(lVar16 + uVar14 * 0x50 + 0x40);
            uVar14 = (ulong)uVar4;
          } while (*(uint *)(lVar16 + (ulong)uVar3 * 0x50 + 0x40) != uVar4);
LAB_01015c18:
          if ((int)uVar12 < 1) goto LAB_01015c68;
          lVar13 = *param_8;
          uVar15 = (ulong)uVar12;
          uVar14 = lVar13 + (long)iVar9 * 0x10;
          if ((param_9 & 1) == 0) goto LAB_01015c80;
          lVar16 = *(long *)param_6[2];
          *(long *)param_6[2] = lVar16 + 1;
          if (lVar13 == 0) goto LAB_01015e0c;
          puVar7 = (ulong *)(*param_6 + lVar16 * 0x18);
          *puVar7 = uVar11;
          puVar7[1] = uVar15;
          puVar7[2] = uVar14;
        }
        iVar8 = iVar8 + 1;
        iVar9 = uVar12 + iVar9;
      }
      else {
LAB_01015aa0:
        iVar8 = iVar8 + 1;
      }
LAB_01015aa4:
      uVar11 = (ulong)iVar8;
    } while (uVar11 < param_3);
  }
  return;
}


// ==== 01015e10  FUN_01015e10  size=700

void FUN_01015e10(undefined1 *param_1,long param_2,long param_3,long param_4,ulong param_5,
                 long *param_6,long *param_7,long param_8,byte param_9,long *param_10)

{
  long lVar1;
  undefined8 uVar2;
  long *plVar3;
  long *plVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  int iVar8;
  long *plVar9;
  float fVar10;
  undefined8 local_f8;
  undefined4 local_f0;
  undefined4 local_e8;
  undefined8 local_e4;
  undefined8 local_dc;
  long local_b0;
  long lStack_a8;
  long local_a0;
  long lStack_98;
  float local_90;
  byte local_8c;
  long local_78;
  
  lVar1 = tpidr_el0;
  local_78 = *(long *)(lVar1 + 0x28);
  fVar10 = *(float *)(param_8 + 0x10);
  local_e8 = 0x3f800000;
  local_dc = 0x3f7d70a400000000;
  local_e4 = CONCAT44((int)*(undefined8 *)(param_8 + 0x40),(int)*(undefined8 *)(param_8 + 0x38));
  uVar2 = FUN_007f0050(param_2 + 8);
  plVar3 = (long *)FUN_016f173c(uVar2,param_5 + 0x28,8,&local_b0,0);
  *plVar3 = param_2;
  plVar3[1] = param_5;
  plVar3[3] = lStack_a8;
  plVar3[2] = local_b0;
  plVar3[4] = local_a0;
                    /* try { // try from 01015ec0 to 01015edf has its CatchHandler @ 01016110 */
  uVar2 = FUN_007f0050(param_2 + 8);
  plVar4 = (long *)FUN_016f173c(uVar2,param_5 * 4 + 0x28,8,&local_b0,0);
  *plVar4 = param_2;
  plVar4[1] = param_5;
  plVar4[4] = local_a0;
  plVar4[3] = lStack_a8;
  plVar4[2] = local_b0;
  lStack_98 = param_7[1];
  local_a0 = *param_7;
  fVar10 = (fVar10 * 3.1415927) / 180.0;
  local_8c = param_9 & 1;
  local_b0 = param_3;
  lStack_a8 = param_4;
  local_90 = fVar10;
  if ((plVar4[1] == -1) || (plVar3[1] == -1)) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 01015f58 to 01015f73 has its CatchHandler @ 010160cc */
  FUN_01016160(&local_b0,param_5,param_6,plVar4[1],plVar4 + 5,&local_e8,&local_f8);
  lStack_a8 = plVar4[3];
  local_b0 = plVar4[2];
  local_a0 = plVar4[4];
  lVar6 = *plVar4;
  plVar4 = &local_b0;
  do {
    plVar9 = (long *)plVar4[2];
                    /* try { // try from 01015f98 to 01015fa7 has its CatchHandler @ 0101615c */
    uVar2 = FUN_007f0050(lVar6 + 8);
    FUN_016f194c(uVar2,plVar4);
    plVar4 = plVar9;
  } while (plVar9 != (long *)0x0);
  lStack_a8 = plVar3[3];
  local_b0 = plVar3[2];
  local_a0 = plVar3[4];
  lVar6 = *plVar3;
  plVar3 = &local_b0;
  do {
    plVar4 = (long *)plVar3[2];
                    /* try { // try from 01015fd0 to 01015fdf has its CatchHandler @ 01016158 */
    uVar2 = FUN_007f0050(lVar6 + 8);
    FUN_016f194c(uVar2,plVar3);
    plVar3 = plVar4;
  } while (plVar4 != (long *)0x0);
  iVar8 = 0;
  lStack_a8 = param_7[1];
  local_b0 = *param_7;
  local_a0 = local_f8;
  lStack_98 = CONCAT44(lStack_98._4_4_,local_f0);
  if (param_5 != 0) {
    lVar6 = param_5 * 0x18;
    do {
      while (uVar5 = FUN_01015548(fVar10,param_6,param_4 + *param_6 * 0x40,&local_b0,param_9 & 1),
            (uVar5 & 1) == 0) {
        lVar7 = *(long *)param_10[2];
        *(long *)param_10[2] = lVar7 + 1;
        *(long *)(*param_10 + lVar7 * 8) = *param_6;
        lVar6 = lVar6 + -0x18;
        param_6 = param_6 + 3;
        if (lVar6 == 0) goto LAB_0101606c;
      }
      iVar8 = iVar8 + 1;
      lVar6 = lVar6 + -0x18;
      param_6 = param_6 + 3;
    } while (lVar6 != 0);
  }
LAB_0101606c:
  *param_1 = 1;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(float *)(param_1 + 0x18) = (float)iVar8 / (float)param_5;
  if (*(long *)(lVar1 + 0x28) == local_78) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01016160  FUN_01016160  size=1376

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_01016160(long param_1,ulong param_2,long *param_3,long param_4,int *param_5,long param_6,
                  undefined8 *param_7,undefined8 param_8,undefined8 param_9,long param_10)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  int *piVar8;
  int *piVar9;
  int *piVar10;
  ulong uVar11;
  uint uVar12;
  long *plVar13;
  float fVar14;
  float fVar15;
  int iVar18;
  undefined8 uVar16;
  int iVar19;
  undefined8 uVar17;
  undefined8 uVar20;
  int iVar22;
  undefined8 uVar21;
  ulong local_6b0;
  int local_6a4;
  undefined8 local_6a0;
  undefined4 local_698;
  undefined8 local_690;
  undefined4 local_688;
  long local_680;
  long lStack_678;
  long local_670;
  long lStack_668;
  long lStack_660;
  long local_658;
  undefined8 local_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 local_630;
  uint local_388;
  uint local_c8;
  ulong local_c0;
  long local_b8;
  int *local_b0;
  int local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  
  uStack_638 = _UNK_00410418;
  local_640 = _DAT_00410410;
  local_630 = DAT_004180c8;
  local_c0 = 6;
  uVar6 = 5;
  do {
    uVar12 = *(uint *)((long)&local_640 + uVar6 * 4);
    *(uint *)((long)&local_640 + local_c0 * 4) =
         (int)local_c0 + (uVar12 ^ uVar12 >> 0x1e) * 0x6c078965;
    uVar11 = local_c0 + 1;
    uVar6 = local_c0;
    local_c0 = uVar11;
  } while (uVar11 < 0x15f);
  uVar12 = (local_c8 ^ local_388) << 1;
  if ((int)(local_c8 ^ local_388) < 0) {
    uVar12 = uVar12 ^ 0x71dcf;
  }
  uVar12 = (uint)local_640 & 0xfff80000 | uVar12 & 0x7ffff;
  local_640 = CONCAT44(local_640._4_4_,uVar12);
  if (uVar12 == 0) {
    lVar5 = 0xc;
    do {
      if (lVar5 == 0x584) {
        local_640 = CONCAT44(local_640._4_4_,0x80000000);
        break;
      }
      piVar10 = (int *)((long)&local_648 + lVar5);
      lVar5 = lVar5 + 4;
    } while (*piVar10 == 0);
  }
  if (param_4 != 0) {
    uVar6 = param_4 * 4 - 4;
    if (uVar6 < 0x1c) {
      uVar7 = 0;
      piVar8 = param_5;
    }
    else {
      uVar6 = (uVar6 >> 2) + 1;
      uVar7 = uVar6 & 0x7ffffffffffffff8;
      piVar10 = param_5 + 4;
      piVar8 = param_5 + uVar7;
      uVar11 = uVar7;
      uVar16 = _DAT_00414930;
      uVar20 = _UNK_00414938;
      do {
        iVar18 = (int)((ulong)uVar16 >> 0x20);
        iVar4 = (int)((ulong)uVar20 >> 0x20);
        *(undefined8 *)(piVar10 + -2) = uVar20;
        *(undefined8 *)(piVar10 + -4) = uVar16;
        *(ulong *)(piVar10 + 2) = CONCAT44(iVar4 + 4,(int)uVar20 + 4);
        *(ulong *)piVar10 = CONCAT44(iVar18 + 4,(int)uVar16 + 4);
        uVar16 = CONCAT44(iVar18 + 8,(int)uVar16 + 8);
        uVar20 = CONCAT44(iVar4 + 8,(int)uVar20 + 8);
        uVar11 = uVar11 - 8;
        piVar10 = piVar10 + 8;
      } while (uVar11 != 0);
      if (uVar6 == uVar7) goto LAB_010162d4;
    }
    do {
      piVar10 = piVar8 + 1;
      *piVar8 = (int)uVar7;
      uVar7 = (ulong)((int)uVar7 + 1);
      piVar8 = piVar10;
    } while (param_5 + param_4 != piVar10);
  }
LAB_010162d4:
  uVar20 = _UNK_00414938;
  uVar16 = _DAT_00414930;
  local_a8 = 0;
  if (param_2 < 2) {
    local_6b0 = 0;
    uVar12 = 0;
  }
  else {
    lStack_668 = 0;
    local_670 = 0;
    local_658 = 0;
    lStack_660 = 0;
    lStack_678 = 0;
    local_680 = 0;
    local_648 = param_6;
    local_b8 = param_4;
    local_b0 = param_5;
    if (*(int *)(param_6 + 8) < 2) {
      local_6b0 = 0;
      uVar12 = 0xffffffff;
    }
    else {
      local_6b0 = 1;
      local_6a4 = 0x7fffffff;
      uVar12 = 0xffffffff;
      iVar18 = 1;
      do {
        piVar10 = local_b0;
        iVar3 = (int)local_b8;
        iVar4 = iVar3;
        if (iVar3 < local_a8) {
          if (local_b8 == 0) {
            iVar4 = 0;
          }
          else {
            uVar6 = local_b8 * 4 - 4;
            if (uVar6 < 0x1c) {
              uVar7 = 0;
              piVar9 = local_b0;
            }
            else {
              uVar6 = (uVar6 >> 2) + 1;
              uVar7 = uVar6 & 0x7ffffffffffffff8;
              piVar9 = local_b0 + uVar7;
              piVar8 = local_b0 + 4;
              uVar11 = uVar7;
              uVar17 = uVar16;
              uVar21 = uVar20;
              do {
                iVar19 = (int)((ulong)uVar17 >> 0x20);
                iVar22 = (int)((ulong)uVar21 >> 0x20);
                *(undefined8 *)(piVar8 + -2) = uVar21;
                *(undefined8 *)(piVar8 + -4) = uVar17;
                *(ulong *)(piVar8 + 2) = CONCAT44(iVar22 + 4,(int)uVar21 + 4);
                *(ulong *)piVar8 = CONCAT44(iVar19 + 4,(int)uVar17 + 4);
                uVar17 = CONCAT44(iVar19 + 8,(int)uVar17 + 8);
                uVar21 = CONCAT44(iVar22 + 8,(int)uVar21 + 8);
                uVar11 = uVar11 - 8;
                piVar8 = piVar8 + 8;
              } while (uVar11 != 0);
              if (uVar6 == uVar7) goto LAB_01016400;
            }
            do {
              piVar8 = piVar9 + 1;
              *piVar9 = (int)uVar7;
              uVar7 = (ulong)((int)uVar7 + 1);
              piVar9 = piVar8;
            } while (local_b0 + local_b8 != piVar8);
          }
        }
        else if (iVar3 <= local_a8) {
          iVar4 = local_a8;
        }
LAB_01016400:
        local_a8 = iVar4;
        uVar6 = FUN_00731d68(&local_640,0,iVar3 + -1);
        piVar8 = local_b0;
        uVar6 = -(uVar6 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar6 & 0xffffffff) << 2;
        iVar4 = *piVar10;
        *piVar10 = *(int *)((long)local_b0 + uVar6);
        *(int *)((long)local_b0 + uVar6) = iVar4;
        uVar6 = FUN_00731d68(&local_640,1,iVar3 + -1);
        uVar6 = -(uVar6 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar6 & 0xffffffff) << 2;
        iVar4 = piVar8[1];
        piVar8[1] = *(int *)((long)local_b0 + uVar6);
        *(int *)((long)local_b0 + uVar6) = iVar4;
        plVar13 = param_3 + (long)*local_b0 * 3;
        lStack_678 = plVar13[1];
        local_680 = *plVar13;
        local_670 = plVar13[2];
        plVar13 = param_3 + (long)local_b0[2] * 3;
        lStack_660 = plVar13[1];
        lStack_668 = *plVar13;
        local_658 = plVar13[2];
        uVar2 = FUN_010166c0(param_1,param_2,param_3,param_6,2,&local_680,&local_6a0);
        if ((int)uVar12 < (int)uVar2) {
          fVar14 = (float)(int)uVar2 / (float)param_2;
          local_690 = local_6a0;
          local_688 = local_698;
          uVar12 = uVar2;
          if (1.1920929e-07 <= 1.0 - fVar14) {
            local_6a4 = *(int *)(param_6 + 8);
            if (1.1920929e-07 <= fVar14 * fVar14) {
              fVar15 = logf(1.0 - *(float *)(local_648 + 0x10));
              fVar14 = logf(1.0 - fVar14 * fVar14);
              iVar4 = (int)(fVar15 / fVar14 + 1.0);
              if (iVar4 <= local_6a4) {
                local_6a4 = iVar4;
              }
              if (iVar4 < 1) {
                local_6a4 = 1;
              }
            }
          }
          else {
            local_6a4 = 1;
          }
        }
        if ((*(int *)(param_6 + 0xc) <= (int)uVar2) && (*(int *)(param_6 + 4) <= iVar18)) {
          if (*(int *)(param_6 + 8) <= iVar18) {
            if ((PTR_PTR_0199d928[0x10] & 0xe) != 0) {
              FUN_006e48d0(PTR_PTR_0199d928,2,"reach max iteration limit {}! ",0x1e);
            }
            local_6b0 = 0;
            goto LAB_01016600;
          }
          if (local_6a4 <= iVar18) goto LAB_01016600;
        }
        iVar18 = iVar18 + 1;
      } while (iVar18 < *(int *)(param_6 + 8));
      local_6b0 = 0;
    }
LAB_01016600:
    uVar6 = 0;
    plVar13 = param_3;
    do {
      uStack_98 = *(undefined8 *)(param_1 + 0x18);
      local_a0 = *(undefined8 *)(param_1 + 0x10);
      local_90 = local_690;
      local_88 = local_688;
      bVar1 = FUN_01015548(*(undefined4 *)(param_1 + 0x20),plVar13,
                           *(long *)(param_1 + 8) + *plVar13 * 0x40,&local_a0,
                           *(undefined1 *)(param_1 + 0x24));
      *(byte *)(param_10 + uVar6) = bVar1 & 1;
      uVar6 = uVar6 + 1;
      plVar13 = plVar13 + 3;
    } while (uVar6 < param_2);
    FUN_010167a4(&local_a0,param_1,param_2,param_3,param_9,param_10,&local_690);
    *param_7 = local_a0;
    *(undefined4 *)(param_7 + 1) = (undefined4)uStack_98;
  }
  return local_6b0 | (ulong)uVar12 << 0x20;
}


// ==== 010166c0  FUN_010166c0  size=228

int FUN_010166c0(long param_1,long param_2,long *param_3,undefined8 param_4,long param_5,
                long param_6,undefined4 *param_7)

{
  uint uVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  
  if ((param_5 != -1) && ((param_6 != 0 || (param_5 == 0)))) {
    FUN_010169bc(&local_60,param_1,param_5,param_6);
    iVar2 = 0;
    *param_7 = (undefined4)local_60;
    param_7[1] = local_60._4_4_;
    param_7[2] = (undefined4)uStack_58;
    if (param_2 != 0) {
      param_2 = param_2 * 0x18;
      while( true ) {
        param_2 = param_2 + -0x18;
        uStack_4c = local_60._4_4_;
        local_50 = (undefined4)local_60;
        local_60 = *(undefined8 *)(param_1 + 0x10);
        local_48 = (undefined4)uStack_58;
        uStack_58 = *(undefined8 *)(param_1 + 0x18);
        uVar1 = FUN_01015548(*(undefined4 *)(param_1 + 0x20),param_3,
                             *(long *)(param_1 + 8) + *param_3 * 0x40,&local_60,
                             *(undefined1 *)(param_1 + 0x24));
        iVar2 = iVar2 + (uVar1 & 1);
        if (param_2 == 0) break;
        local_60._0_4_ = *param_7;
        local_60._4_4_ = param_7[1];
        uStack_58._0_4_ = param_7[2];
        param_3 = param_3 + 3;
      }
    }
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 010167a4  FUN_010167a4  size=536

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_010167a4(undefined8 *param_1,long param_2,long param_3,long param_4,undefined8 param_5,
                 char *param_6)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined8 uVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fStack_90;
  float fStack_8c;
  float fStack_88;
  float fStack_84;
  undefined8 local_80;
  long lStack_78;
  undefined8 local_70;
  long local_68;
  float local_60;
  float local_5c;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  undefined2 local_44;
  
  if (param_3 == 0) {
    uVar10 = 0;
    fVar15 = 0.0;
    fVar6 = 0.0;
    fVar8 = 0.0;
    fVar9 = 0.0;
  }
  else {
    puVar2 = (undefined8 *)(param_4 + 0x10);
    auVar12 = ZEXT816(0);
    fVar15 = 0.0;
    fVar6 = 0.0;
    fVar8 = 0.0;
    fVar9 = 0.0;
    do {
      if (*param_6 != '\0') {
        FUN_01016ab4(&local_80,*puVar2,*(long *)(param_2 + 8) + puVar2[-2] * 0x40 + 0x14,
                     param_2 + 0x10);
        uVar10 = NEON_rev64(local_80,4);
        fVar16 = (float)local_80;
        fVar17 = (float)((ulong)local_80 >> 0x20);
        auVar3._0_4_ = fVar16 * fVar16;
        fVar5 = (float)uVar10 * (float)lStack_78;
        fVar7 = (float)((ulong)uVar10 >> 0x20) * (float)lStack_78;
        auVar3._4_4_ = auVar3._0_4_;
        auVar3._8_4_ = fVar17 * fVar17;
        auVar3._12_4_ = fVar17 * fVar17;
        auVar4._4_4_ = fVar7;
        auVar4._0_4_ = fVar5;
        auVar4._8_8_ = 0;
        auVar4 = NEON_ext(auVar3,auVar4,8,1);
        auVar1._4_4_ = fVar7;
        auVar1._0_4_ = fVar5;
        auVar1._8_8_ = 0;
        auVar4 = NEON_ext(auVar4,auVar1,4,1);
        fStack_90 = auVar12._0_4_;
        fStack_8c = auVar12._4_4_;
        fStack_88 = auVar12._8_4_;
        fStack_84 = auVar12._12_4_;
        fVar15 = (float)lStack_78 + (float)lStack_78 * fVar15;
        fVar6 = fVar16 * fVar16 + fVar6;
        fVar8 = fVar17 * fVar16 + fVar8;
        fVar9 = fVar7 + fVar9;
        auVar12._0_4_ = auVar4._0_4_ + fStack_90;
        auVar12._4_4_ = auVar4._4_4_ + fStack_8c;
        auVar12._8_4_ = auVar4._8_4_ + fStack_88;
        auVar12._12_4_ = auVar4._12_4_ + fStack_84;
      }
      uVar10 = auVar12._0_8_;
      puVar2 = puVar2 + 3;
      param_3 = param_3 + -1;
      param_6 = param_6 + 1;
    } while (param_3 != 0);
  }
  local_44 = 0;
  *(float *)((ulong)&local_80 | 8) = fVar9;
  fStack_4c = (float)((ulong)uVar10 >> 0x20);
  auVar11._0_4_ = ABS(fVar6);
  auVar11._4_4_ = ABS(fVar8);
  auVar11._8_4_ = ABS((float)lStack_78);
  auVar11._12_4_ = 0;
  auVar14._0_4_ = ABS((float)uVar10);
  auVar14._4_4_ = ABS(fStack_4c);
  auVar14._8_8_ = 0;
  auVar12 = NEON_fmax(auVar11,auVar14,4);
  auVar4 = NEON_ext(auVar12,auVar12,8,1);
  uVar13 = NEON_fmaxp(auVar12._0_8_,auVar4._0_8_,4);
  uVar13 = NEON_fmaxp(uVar13,uVar13,4);
  fVar16 = ABS(fVar15);
  if (ABS(fVar15) <= (float)uVar13) {
    fVar16 = (float)uVar13;
  }
  local_60 = 1.0;
  fStack_54 = 1.0;
  if (fVar16 != 0.0) {
    fStack_54 = fVar16;
  }
  fVar9 = fVar9 / fStack_54;
  fStack_4c = fStack_4c / fStack_54;
  local_5c = fVar6 / fStack_54;
  local_50 = fVar8 / fStack_54;
  local_58 = (float)uVar10 / fStack_54;
  fStack_54 = fVar15 / fStack_54;
  if (fVar9 * fVar9 <= 1.1754944e-38) {
    local_68 = _UNK_004137b8;
    local_70 = _DAT_004137b0;
  }
  else {
    fVar6 = SQRT(local_50 + local_50 * fVar9 * fVar9);
    fVar8 = 1.0 / fVar6;
    fVar17 = local_50 * fVar8;
    fVar9 = fVar9 * fVar8;
    fVar15 = (fStack_54 - local_58) + fVar9 * fStack_4c * (fVar17 + fVar17);
    fVar16 = fVar9 * fVar15;
    fStack_4c = fStack_4c - fVar15 * fVar17;
    local_58 = local_58 + fVar16;
    fStack_54 = fStack_54 - fVar16;
    local_60 = -(local_50 * fVar8);
    local_70 = CONCAT44(fVar9,fVar17);
    local_68 = (ulong)(uint)fVar9 << 0x20;
    local_50 = fVar6;
  }
  lStack_78 = _UNK_004137b8;
  local_80 = _DAT_004137b0;
  FUN_01016b74(&local_5c,&local_50,0x1e,1,&local_80);
  *param_1 = local_80;
  *(float *)(param_1 + 1) = (float)lStack_78;
  return;
}


// ==== 010169bc  FUN_010169bc  size=248

void FUN_010169bc(float *param_1,float param_2,float param_3,float param_4,float param_5,
                 float param_6,float param_7,long param_8,long param_9,long param_10)

{
  float *pfVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 local_68;
  float local_60;
  float local_58;
  float fStack_54;
  float local_50;
  float fStack_4c;
  float local_48;
  float fStack_44;
  
  if (param_9 != 0) {
    pfVar1 = &local_50;
    puVar2 = (undefined8 *)(param_10 + 0x10);
    do {
      FUN_01016ab4(&local_68,*puVar2,*(long *)(param_8 + 8) + puVar2[-2] * 0x40 + 0x14,
                   param_8 + 0x10);
      param_9 = param_9 + -1;
      *(undefined8 *)(pfVar1 + -2) = local_68;
      *pfVar1 = local_60;
      pfVar1 = pfVar1 + 3;
      puVar2 = puVar2 + 3;
      param_3 = fStack_44;
      param_4 = local_58;
      param_5 = local_48;
      param_6 = local_50;
      param_7 = fStack_54;
      param_2 = fStack_4c;
    } while (param_9 != 0);
  }
  fVar5 = param_5 * param_4 - param_7 * param_2;
  fVar3 = param_6 * param_2 - param_3 * param_4;
  fVar4 = param_7 * param_3 - param_6 * param_5;
  fVar6 = fVar4 + fVar4 * (fVar3 + fVar3 * fVar5 * fVar5);
  if (1.4210855e-14 <= fVar6) {
    if (0.0 < fVar6) {
      fVar6 = SQRT(fVar6);
      fVar4 = fVar4 / fVar6;
      fVar3 = fVar3 / fVar6;
      fVar5 = fVar5 / fVar6;
    }
  }
  else {
    fVar3 = 0.0;
    fVar4 = 1.0;
    fVar5 = 0.0;
  }
  *param_1 = fVar4;
  param_1[1] = fVar3;
  param_1[2] = fVar5;
  return;
}


// ==== 01016ab4  FUN_01016ab4  size=192

void FUN_01016ab4(float *param_1,float *param_2,float *param_3,float *param_4)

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
  
  fVar3 = param_3[1];
  fVar1 = param_3[2];
  fVar6 = *param_4;
  fVar5 = param_4[1];
  fVar2 = param_4[2];
  fVar4 = *param_3;
  fVar7 = param_4[3];
  fVar9 = fVar2 * fVar4 - fVar1 * fVar6;
  fVar10 = fVar3 * fVar6 - fVar5 * fVar4;
  fVar9 = fVar9 + fVar9;
  fVar8 = fVar5 * fVar1 - fVar2 * fVar3;
  fVar10 = fVar10 + fVar10;
  fVar8 = fVar8 + fVar8;
  fVar4 = fVar7 + fVar8 * fVar4 + (fVar5 * fVar10 - fVar2 * fVar9);
  fVar2 = fVar7 + fVar9 * fVar3 + (fVar2 * fVar8 - fVar6 * fVar10);
  fVar1 = (fVar6 * fVar9 - fVar5 * fVar8) + fVar7 + fVar10 * fVar1;
  fVar3 = param_2[1] * fVar1 - param_2[2] * fVar2;
  fVar2 = *param_2 * fVar2 - param_2[1] * fVar4;
  fVar1 = param_2[2] * fVar4 - *param_2 * fVar1;
  fVar4 = fVar3 + fVar3 * (fVar1 + fVar1 * fVar2 * fVar2);
  *param_1 = fVar3;
  param_1[1] = fVar1;
  param_1[2] = fVar2;
  if (0.0 < fVar4) {
    fVar4 = SQRT(fVar4);
    *param_1 = fVar3 / fVar4;
    param_1[1] = fVar1 / fVar4;
    param_1[2] = fVar2 / fVar4;
  }
  return;
}


// ==== 01016b74  FUN_01016b74  size=1364

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_01016b74(float *param_1,long param_2,long param_3,uint param_4,undefined8 *param_5)

{
  undefined1 (*pauVar1) [12];
  ulong uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  long lVar5;
  long lVar6;
  float *pfVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 *puVar10;
  ulong uVar11;
  float *pfVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong *puVar16;
  long lVar17;
  undefined4 uVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined1 auVar29 [16];
  undefined1 auVar30 [16];
  float fVar31;
  float fVar32;
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  float fVar35;
  
  uVar2 = param_3 * 3;
  puVar10 = param_5;
  if ((param_4 & 1) == 0) {
    puVar10 = (undefined8 *)0x0;
  }
  uVar11 = uVar2 & ((long)uVar2 >> 0x3f ^ 0xffffffffffffffffU);
  uVar8 = 0;
  lVar6 = 0;
  lVar5 = 2;
  do {
    uVar9 = lVar5 - lVar6;
    if (uVar9 != 0 && lVar6 <= lVar5) {
      lVar14 = lVar6;
      if (3 < uVar9) {
        pfVar7 = (float *)(param_2 + lVar6 * 4);
        if ((param_1 + lVar5 + 1 <= pfVar7) || ((float *)(param_2 + lVar5 * 4) <= param_1 + lVar6))
        {
          uVar13 = uVar9 & 0xfffffffffffffffc;
          lVar14 = lVar6 + uVar13;
          pfVar12 = param_1 + lVar6 + 1;
          uVar15 = uVar13;
          do {
            uVar26 = *(undefined8 *)(pfVar12 + 1);
            uVar19 = *(undefined8 *)(pfVar12 + -1);
            uVar28 = *(undefined8 *)(pfVar12 + 2);
            uVar27 = *(undefined8 *)pfVar12;
            fVar21 = ABS((float)*(undefined8 *)pfVar7);
            fVar22 = ABS((float)((ulong)*(undefined8 *)pfVar7 >> 0x20));
            fVar23 = ABS((float)*(undefined8 *)(pfVar7 + 2));
            fVar24 = ABS((float)((ulong)*(undefined8 *)(pfVar7 + 2) >> 0x20));
            if (fVar21 <= 1.1754944e-38 ||
                fVar21 <= (ABS((float)uVar19) + ABS((float)uVar27)) * 2.3841858e-07) {
              *pfVar7 = 0.0;
            }
            if (fVar22 <= 1.1754944e-38 ||
                fVar22 <= (ABS((float)((ulong)uVar19 >> 0x20)) + ABS((float)((ulong)uVar27 >> 0x20))
                          ) * 2.3841858e-07) {
              pfVar7[1] = 0.0;
            }
            if (fVar23 <= 1.1754944e-38 ||
                fVar23 <= (ABS((float)uVar26) + ABS((float)uVar28)) * 2.3841858e-07) {
              pfVar7[2] = 0.0;
            }
            if (fVar24 <= 1.1754944e-38 ||
                fVar24 <= (ABS((float)((ulong)uVar26 >> 0x20)) + ABS((float)((ulong)uVar28 >> 0x20))
                          ) * 2.3841858e-07) {
              pfVar7[3] = 0.0;
            }
            pfVar7 = pfVar7 + 4;
            uVar15 = uVar15 - 4;
            pfVar12 = pfVar12 + 4;
          } while (uVar15 != 0);
          if (uVar9 == uVar13) goto LAB_01016cb0;
        }
      }
      lVar6 = lVar5 - lVar14;
      pfVar7 = param_1 + lVar14 + 1;
      pfVar12 = (float *)(param_2 + lVar14 * 4);
      do {
        if ((ABS(*pfVar12) <= 1.1754944e-38) ||
           (ABS(*pfVar12) <= (ABS(pfVar7[-1]) + ABS(*pfVar7)) * 2.3841858e-07)) {
          *pfVar12 = 0.0;
        }
        lVar6 = lVar6 + -1;
        pfVar7 = pfVar7 + 1;
        pfVar12 = pfVar12 + 1;
      } while (lVar6 != 0);
    }
LAB_01016cb0:
    lVar6 = lVar5;
    pfVar7 = param_1 + lVar5 + 1;
    lVar14 = lVar5;
    do {
      pfVar12 = pfVar7;
      lVar5 = lVar6;
      lVar14 = lVar14 + -1;
      uVar9 = uVar8;
      if (lVar5 < 1) goto LAB_01016fdc;
      fVar21 = *(float *)(param_2 + -4 + lVar5 * 4);
      pfVar7 = pfVar12 + -1;
      lVar6 = lVar5 + -1;
    } while (fVar21 == 0.0);
    uVar9 = uVar11 + 1;
    if (uVar8 == uVar11) {
LAB_01016fdc:
      if (uVar9 == uVar2 || (long)(uVar9 + param_3 * -3) < 0 != SBORROW8(uVar9,uVar2)) {
        fVar22 = *param_1;
        fVar23 = param_1[1];
        fVar21 = fVar23;
        if (fVar23 >= fVar22) {
          fVar21 = fVar22;
        }
        uVar2 = 2;
        if (fVar21 <= param_1[2]) {
          uVar2 = (ulong)(fVar23 < fVar22);
        }
        if ((param_4 & 1) == 0) {
          if (uVar2 != 0) {
            *param_1 = param_1[uVar2];
            param_1[uVar2] = fVar22;
          }
          fVar21 = param_1[1];
          uVar18 = 0;
          if (param_1[2] < fVar21) {
            param_1[1] = param_1[2];
            param_1[2] = fVar21;
          }
        }
        else {
          if (uVar2 != 0) {
            puVar10 = (undefined8 *)((long)param_5 + uVar2 * 0xc);
            *param_1 = param_1[uVar2];
            param_1[uVar2] = fVar22;
            uVar19 = *param_5;
            *param_5 = *puVar10;
            *puVar10 = uVar19;
            uVar18 = *(undefined4 *)(param_5 + 1);
            *(undefined4 *)(param_5 + 1) = *(undefined4 *)(puVar10 + 1);
            *(undefined4 *)(puVar10 + 1) = uVar18;
          }
          fVar21 = param_1[1];
          uVar18 = 0;
          if (param_1[2] < fVar21) {
            param_1[1] = param_1[2];
            param_1[2] = fVar21;
            uVar19 = *(undefined8 *)((long)param_5 + 0xc);
            uVar20 = *(undefined4 *)((long)param_5 + 0x14);
            *(undefined8 *)((long)param_5 + 0xc) = param_5[3];
            param_5[3] = uVar19;
            *(undefined4 *)((long)param_5 + 0x14) = *(undefined4 *)(param_5 + 4);
            *(undefined4 *)(param_5 + 4) = uVar20;
          }
        }
      }
      else {
        uVar18 = 2;
      }
      return uVar18;
    }
    uVar8 = uVar8 + 1;
    do {
      lVar6 = lVar14;
      if (lVar6 + 1 < 2) {
        lVar6 = 0;
        lVar14 = 1;
        goto LAB_01016d80;
      }
      lVar14 = lVar6 + -1;
    } while (*(float *)(param_2 + -4 + lVar6 * 4) != 0.0);
    lVar14 = lVar6 + 1;
LAB_01016d80:
    fVar22 = *pfVar7;
    fVar23 = (pfVar12[-2] - fVar22) * 0.5;
    if (fVar23 == 0.0) {
      fVar21 = ABS(fVar21);
    }
    else {
      fVar24 = ABS(fVar23);
      fVar31 = ABS(fVar21);
      fVar25 = fVar31;
      if (fVar31 <= fVar24) {
        fVar25 = fVar24;
      }
      fVar32 = 0.0;
      if (fVar25 != 0.0) {
        if (fVar31 <= fVar24) {
          fVar24 = fVar31;
        }
        fVar32 = fVar25 * SQRT(fVar24 / fVar25 + (fVar24 / fVar25) * 1.0);
      }
      if (fVar21 * fVar21 == 0.0) {
        fVar24 = 1.0;
        if (fVar23 <= 0.0) {
          fVar24 = -1.0;
        }
        fVar21 = (fVar21 / (fVar23 + fVar24)) * (fVar21 / fVar32);
      }
      else {
        if (fVar23 <= 0.0) {
          fVar32 = -fVar32;
        }
        fVar21 = (fVar21 * fVar21) / (fVar23 + fVar32);
      }
    }
    if (lVar14 <= lVar5) {
      pfVar12 = (float *)(param_2 + lVar6 * 4);
      fVar23 = *pfVar12;
      puVar16 = (ulong *)((long)puVar10 + lVar6 * 0xc + 0x10);
      fVar21 = param_1[lVar6] - (fVar22 - fVar21);
      pfVar7 = param_1 + lVar6 + 1;
      lVar17 = lVar6;
      do {
        if (fVar23 == 0.0) {
          fVar24 = -1.0;
          if (0.0 <= fVar21) {
            fVar24 = 1.0;
          }
          fVar22 = 0.0;
        }
        else if (fVar21 == 0.0) {
          fVar22 = 1.0;
          if (0.0 <= fVar23) {
            fVar22 = -1.0;
          }
          fVar24 = 0.0;
        }
        else if (ABS(fVar21) <= ABS(fVar23)) {
          fVar21 = fVar21 / fVar23;
          fVar24 = SQRT(fVar21 + fVar21 * 1.0);
          fVar22 = -fVar24;
          if (0.0 <= fVar23) {
            fVar22 = fVar24;
          }
          fVar22 = -1.0 / fVar22;
          fVar24 = fVar22 * -fVar21;
        }
        else {
          fVar25 = fVar23 / fVar21;
          fVar22 = SQRT(fVar25 + fVar25 * 1.0);
          fVar24 = -fVar22;
          if (0.0 <= fVar21) {
            fVar24 = fVar22;
          }
          fVar24 = 1.0 / fVar24;
          fVar22 = fVar24 * -fVar25;
        }
        fVar31 = fVar24 * *pfVar12;
        fVar25 = fVar22 * *pfVar12;
        fVar32 = fVar22 + pfVar7[-1] * fVar31;
        fVar35 = fVar24 + *pfVar7 * fVar25;
        fVar21 = fVar24 * fVar32 - fVar22 * fVar35;
        pfVar7[-1] = fVar24 * (fVar24 * pfVar7[-1] - fVar25) - fVar22 * (fVar31 - *pfVar7 * fVar22);
        *pfVar7 = fVar22 + fVar32 * fVar24 * fVar35;
        *pfVar12 = fVar21;
        if (lVar14 <= lVar17) {
          pfVar12[-1] = fVar24 * pfVar12[-1] - fVar23 * fVar22;
        }
        if (lVar17 < lVar5 + -1) {
          fVar23 = pfVar12[1] * -fVar22;
          pfVar12[1] = fVar24 * pfVar12[1];
        }
        if ((puVar10 != (undefined8 *)0x0) && ((fVar24 != 1.0 || (fVar22 != 0.0)))) {
          pauVar1 = (undefined1 (*) [12])(puVar16 + -2);
          fVar25 = (float)(puVar16[-1] >> 0x20);
          uVar19 = *(undefined8 *)*pauVar1;
          auVar29._0_8_ = *puVar16;
          auVar29._8_8_ = 0;
          auVar30._12_4_ = fVar25;
          auVar30._0_12_ = *pauVar1;
          auVar33 = NEON_ext(auVar30,auVar29,8,1);
          auVar34._12_4_ = fVar25;
          auVar34._0_12_ = *pauVar1;
          auVar3._12_4_ = fVar25;
          auVar3._0_12_ = *pauVar1;
          auVar30 = NEON_ext(auVar34,auVar3,8,1);
          auVar4._12_4_ = fVar25;
          auVar4._0_12_ = *pauVar1;
          auVar34 = NEON_ext(auVar33,auVar4,4,1);
          uVar26 = NEON_ext(uVar19,auVar30._0_8_,4,1);
          puVar16[-1] = CONCAT44(fVar25 * fVar24 + auVar34._12_4_ * fVar22,
                                 (float)puVar16[-1] * fVar24 - auVar34._8_4_ * fVar22);
          puVar16[-2] = CONCAT44((float)((ulong)uVar19 >> 0x20) * fVar24 - auVar34._4_4_ * fVar22,
                                 (float)uVar19 * fVar24 - auVar34._0_4_ * fVar22);
          *puVar16 = CONCAT44((float)(auVar29._0_8_ >> 0x20) * fVar24 +
                              (float)((ulong)uVar26 >> 0x20) * fVar22,
                              (float)auVar29._0_8_ * fVar24 + (float)uVar26 * fVar22);
        }
        lVar17 = lVar17 + 1;
        puVar16 = (ulong *)((long)puVar16 + 0xc);
        pfVar7 = pfVar7 + 1;
        pfVar12 = pfVar12 + 1;
      } while (lVar5 != lVar17);
    }
  } while( true );
}


// ==== 010170c8  FUN_010170c8  size=748

void FUN_010170c8(undefined1 *param_1,long param_2,long param_3,long param_4,ulong param_5,
                 long *param_6,undefined8 param_7,undefined8 param_8,long *param_9,long param_10,
                 byte param_11,long *param_12)

{
  undefined8 uVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  int iVar7;
  long *plVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  long local_110;
  long lStack_108;
  long local_100;
  undefined8 local_f8;
  long local_f0;
  long lStack_e8;
  float local_e0;
  float fStack_dc;
  float local_d8;
  byte local_d4;
  undefined8 local_c8;
  undefined4 local_c0;
  undefined4 local_b8;
  undefined8 local_b4;
  undefined8 local_ac;
  
  fVar11 = *(float *)(param_10 + 0xc);
  fVar10 = *(float *)(param_10 + 0x10);
  fVar9 = *(float *)(param_10 + 8);
  local_b8 = 0x3f800000;
  local_ac = 0x3f7d70a400000000;
  local_b4 = CONCAT44((int)*(undefined8 *)(param_10 + 0x40),(int)*(undefined8 *)(param_10 + 0x38));
  uVar1 = FUN_007f0050(param_2 + 8);
  plVar2 = (long *)FUN_016f173c(uVar1,param_5 + 0x28,8,&local_110,0);
  *plVar2 = param_2;
  plVar2[1] = param_5;
  plVar2[3] = lStack_108;
  plVar2[2] = local_110;
  plVar2[4] = local_100;
                    /* try { // try from 01017180 to 0101719f has its CatchHandler @ 010173f8 */
  uVar1 = FUN_007f0050(param_2 + 8);
  plVar3 = (long *)FUN_016f173c(uVar1,param_5 * 4 + 0x28,8,&local_110,0);
  *plVar3 = param_2;
  plVar3[1] = param_5;
  plVar3[4] = local_100;
  fVar11 = (fVar11 * 3.1415927) / 180.0;
  plVar3[3] = lStack_108;
  plVar3[2] = local_110;
  fVar11 = fVar11 * fVar11;
  lStack_e8 = param_9[1];
  local_f0 = *param_9;
  fVar9 = fVar9 * fVar9;
  fVar10 = (fVar10 * 3.1415927) / 180.0;
  local_d4 = param_11 & 1;
  local_110 = param_3;
  lStack_108 = param_4;
  local_100 = param_7;
  local_f8 = param_8;
  local_e0 = fVar9;
  fStack_dc = fVar10;
  local_d8 = fVar11;
  if ((plVar3[1] == -1) || (plVar2[1] == -1)) {
                    /* WARNING: Subroutine does not return */
    FUN_0068cbd4();
  }
                    /* try { // try from 01017234 to 0101724f has its CatchHandler @ 010173b4 */
  FUN_0101744c(&local_110,param_5,param_6,plVar3[1],plVar3 + 5,&local_b8,&local_c8);
  lStack_108 = plVar3[3];
  local_110 = plVar3[2];
  local_100 = plVar3[4];
  lVar5 = *plVar3;
  plVar3 = &local_110;
  do {
    plVar8 = (long *)plVar3[2];
                    /* try { // try from 01017274 to 01017283 has its CatchHandler @ 01017448 */
    uVar1 = FUN_007f0050(lVar5 + 8);
    FUN_016f194c(uVar1,plVar3);
    plVar3 = plVar8;
  } while (plVar8 != (long *)0x0);
  lStack_108 = plVar2[3];
  local_110 = plVar2[2];
  local_100 = plVar2[4];
  lVar5 = *plVar2;
  plVar2 = &local_110;
  do {
    plVar3 = (long *)plVar2[2];
                    /* try { // try from 010172b0 to 010172bf has its CatchHandler @ 01017444 */
    uVar1 = FUN_007f0050(lVar5 + 8);
    FUN_016f194c(uVar1,plVar2);
    plVar2 = plVar3;
  } while (plVar3 != (long *)0x0);
  iVar7 = 0;
  lStack_108 = param_9[1];
  local_110 = *param_9;
  local_100 = local_c8;
  local_f8 = CONCAT44(local_f8._4_4_,local_c0);
  if (param_5 != 0) {
    lVar5 = param_5 * 0x18;
    do {
      while (uVar4 = FUN_010156b0(fVar9,fVar10,fVar11,param_6,param_4 + *param_6 * 0x40,&local_110,
                                  param_7,param_8,param_11 & 1), (uVar4 & 1) != 0) {
        iVar7 = iVar7 + 1;
        lVar5 = lVar5 + -0x18;
        param_6 = param_6 + 3;
        if (lVar5 == 0) goto LAB_01017368;
      }
      lVar6 = *(long *)param_12[2];
      *(long *)param_12[2] = lVar6 + 1;
      *(long *)(*param_12 + lVar6 * 8) = *param_6;
      lVar5 = lVar5 + -0x18;
      param_6 = param_6 + 3;
    } while (lVar5 != 0);
  }
LAB_01017368:
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *param_1 = 1;
  *(float *)(param_1 + 0x18) = (float)iVar7 / (float)param_5;
  return;
}


// ==== 0101744c  FUN_0101744c  size=1472

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0101744c(long param_1,ulong param_2,long *param_3,long param_4,int *param_5,long param_6,
                  undefined8 *param_7,undefined8 param_8,undefined8 param_9,long param_10)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iVar10;
  ulong uVar11;
  uint uVar12;
  long *plVar13;
  float fVar14;
  int iVar17;
  undefined8 uVar15;
  int iVar18;
  undefined8 uVar16;
  int iVar21;
  undefined8 uVar19;
  int iVar22;
  undefined8 uVar20;
  float fVar23;
  ulong local_6c8;
  undefined8 local_6b0;
  undefined4 local_6a8;
  undefined8 local_6a0;
  undefined4 local_698;
  long local_690;
  long lStack_688;
  long local_680;
  long lStack_678;
  long local_670;
  long lStack_668;
  long local_660;
  long lStack_658;
  long local_650;
  undefined8 local_648;
  undefined8 local_640;
  undefined8 uStack_638;
  undefined8 local_630;
  uint local_388;
  uint local_c8;
  ulong local_c0;
  long local_b8;
  int *local_b0;
  int local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  
  uStack_638 = _UNK_00410418;
  local_640 = _DAT_00410410;
  local_630 = DAT_004180c8;
  local_c0 = 6;
  uVar5 = 5;
  do {
    uVar12 = *(uint *)((long)&local_640 + uVar5 * 4);
    *(uint *)((long)&local_640 + local_c0 * 4) =
         (int)local_c0 + (uVar12 ^ uVar12 >> 0x1e) * 0x6c078965;
    uVar11 = local_c0 + 1;
    uVar5 = local_c0;
    local_c0 = uVar11;
  } while (uVar11 < 0x15f);
  uVar12 = (local_c8 ^ local_388) << 1;
  if ((int)(local_c8 ^ local_388) < 0) {
    uVar12 = uVar12 ^ 0x71dcf;
  }
  uVar12 = (uint)local_640 & 0xfff80000 | uVar12 & 0x7ffff;
  local_640 = CONCAT44(local_640._4_4_,uVar12);
  if (uVar12 == 0) {
    lVar4 = 0xc;
    do {
      if (lVar4 == 0x584) {
        local_640 = CONCAT44(local_640._4_4_,0x80000000);
        break;
      }
      piVar9 = (int *)((long)&local_648 + lVar4);
      lVar4 = lVar4 + 4;
    } while (*piVar9 == 0);
  }
  if (param_4 != 0) {
    uVar5 = param_4 * 4 - 4;
    if (uVar5 < 0x1c) {
      uVar6 = 0;
      piVar7 = param_5;
    }
    else {
      uVar5 = (uVar5 >> 2) + 1;
      uVar6 = uVar5 & 0x7ffffffffffffff8;
      piVar9 = param_5 + 4;
      piVar7 = param_5 + uVar6;
      uVar11 = uVar6;
      uVar15 = _DAT_00414930;
      uVar19 = _UNK_00414938;
      do {
        iVar17 = (int)((ulong)uVar15 >> 0x20);
        iVar21 = (int)((ulong)uVar19 >> 0x20);
        *(undefined8 *)(piVar9 + -2) = uVar19;
        *(undefined8 *)(piVar9 + -4) = uVar15;
        *(ulong *)(piVar9 + 2) = CONCAT44(iVar21 + 4,(int)uVar19 + 4);
        *(ulong *)piVar9 = CONCAT44(iVar17 + 4,(int)uVar15 + 4);
        uVar15 = CONCAT44(iVar17 + 8,(int)uVar15 + 8);
        uVar19 = CONCAT44(iVar21 + 8,(int)uVar19 + 8);
        uVar11 = uVar11 - 8;
        piVar9 = piVar9 + 8;
      } while (uVar11 != 0);
      if (uVar5 == uVar6) goto LAB_010175c0;
    }
    do {
      piVar9 = piVar7 + 1;
      *piVar7 = (int)uVar6;
      uVar6 = (ulong)((int)uVar6 + 1);
      piVar7 = piVar9;
    } while (param_5 + param_4 != piVar9);
  }
LAB_010175c0:
  uVar19 = _UNK_00414938;
  uVar15 = _DAT_00414930;
  local_a8 = 0;
  if (param_2 < 3) {
    local_6c8 = 0;
    uVar12 = 0;
  }
  else {
    local_650 = 0;
    lStack_668 = 0;
    local_670 = 0;
    lStack_658 = 0;
    local_660 = 0;
    lStack_688 = 0;
    local_690 = 0;
    lStack_678 = 0;
    local_680 = 0;
    local_648 = param_6;
    local_b8 = param_4;
    local_b0 = param_5;
    if (*(int *)(param_6 + 8) < 2) {
      local_6c8 = 0;
      uVar12 = 0xffffffff;
    }
    else {
      iVar21 = 0x7fffffff;
      uVar12 = 0xffffffff;
      iVar17 = 1;
      local_6c8 = 1;
      do {
        piVar9 = local_b0;
        iVar3 = (int)local_b8;
        iVar10 = iVar3;
        if (iVar3 < local_a8) {
          if (local_b8 == 0) {
            iVar10 = 0;
          }
          else {
            uVar5 = local_b8 * 4 - 4;
            if (uVar5 < 0x1c) {
              uVar6 = 0;
              piVar8 = local_b0;
            }
            else {
              uVar5 = (uVar5 >> 2) + 1;
              uVar6 = uVar5 & 0x7ffffffffffffff8;
              piVar8 = local_b0 + uVar6;
              piVar7 = local_b0 + 4;
              uVar11 = uVar6;
              uVar16 = uVar15;
              uVar20 = uVar19;
              do {
                iVar18 = (int)((ulong)uVar16 >> 0x20);
                iVar22 = (int)((ulong)uVar20 >> 0x20);
                *(undefined8 *)(piVar7 + -2) = uVar20;
                *(undefined8 *)(piVar7 + -4) = uVar16;
                *(ulong *)(piVar7 + 2) = CONCAT44(iVar22 + 4,(int)uVar20 + 4);
                *(ulong *)piVar7 = CONCAT44(iVar18 + 4,(int)uVar16 + 4);
                uVar16 = CONCAT44(iVar18 + 8,(int)uVar16 + 8);
                uVar20 = CONCAT44(iVar22 + 8,(int)uVar20 + 8);
                uVar11 = uVar11 - 8;
                piVar7 = piVar7 + 8;
              } while (uVar11 != 0);
              if (uVar5 == uVar6) goto LAB_010176f0;
            }
            do {
              piVar7 = piVar8 + 1;
              *piVar8 = (int)uVar6;
              uVar6 = (ulong)((int)uVar6 + 1);
              piVar8 = piVar7;
            } while (local_b0 + local_b8 != piVar7);
          }
        }
        else if (iVar3 <= local_a8) {
          iVar10 = local_a8;
        }
LAB_010176f0:
        iVar3 = iVar3 + -1;
        local_a8 = iVar10;
        uVar5 = FUN_00731d68(&local_640,0,iVar3);
        piVar7 = local_b0;
        uVar5 = -(uVar5 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar5 & 0xffffffff) << 2;
        iVar10 = *piVar9;
        *piVar9 = *(int *)((long)local_b0 + uVar5);
        *(int *)((long)local_b0 + uVar5) = iVar10;
        uVar5 = FUN_00731d68(&local_640,1,iVar3);
        piVar9 = local_b0;
        uVar5 = -(uVar5 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar5 & 0xffffffff) << 2;
        iVar10 = piVar7[1];
        piVar7[1] = *(int *)((long)local_b0 + uVar5);
        *(int *)((long)local_b0 + uVar5) = iVar10;
        uVar5 = FUN_00731d68(&local_640,2,iVar3);
        uVar5 = -(uVar5 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar5 & 0xffffffff) << 2;
        iVar3 = piVar9[2];
        piVar9[2] = *(int *)((long)local_b0 + uVar5);
        *(int *)((long)local_b0 + uVar5) = iVar3;
        plVar13 = param_3 + (long)*local_b0 * 3;
        local_680 = plVar13[2];
        lStack_688 = plVar13[1];
        local_690 = *plVar13;
        plVar13 = param_3 + (long)local_b0[2] * 3;
        local_670 = plVar13[1];
        lStack_678 = *plVar13;
        lStack_668 = plVar13[2];
        plVar13 = param_3 + (long)local_b0[2] * 3;
        lStack_658 = plVar13[1];
        local_660 = *plVar13;
        local_650 = plVar13[2];
        uVar2 = FUN_01017a0c(param_1,param_2,param_3,param_6,3,&local_690,&local_6b0);
        if ((int)uVar12 < (int)uVar2) {
          local_6a0 = local_6b0;
          local_698 = local_6a8;
          uVar12 = uVar2;
          if (1.1920929e-07 <= 1.0 - (float)(int)uVar2 / (float)param_2) {
            iVar21 = *(int *)(param_6 + 8);
            fVar23 = *(float *)(local_648 + 0x10);
            fVar14 = powf((float)(int)uVar2 / (float)param_2,3.0);
            if (1.1920929e-07 <= fVar14) {
              fVar23 = logf(1.0 - fVar23);
              fVar14 = logf(1.0 - fVar14);
              iVar3 = (int)(fVar23 / fVar14 + 1.0);
              if (iVar3 <= iVar21) {
                iVar21 = iVar3;
              }
              if (iVar3 < 1) {
                iVar21 = 1;
              }
            }
          }
          else {
            iVar21 = 1;
          }
        }
        if ((*(int *)(param_6 + 0xc) <= (int)uVar2) && (*(int *)(param_6 + 4) <= iVar17)) {
          if (*(int *)(param_6 + 8) <= iVar17) {
            if ((PTR_PTR_0199d928[0x10] & 0xe) != 0) {
              FUN_006e48d0(PTR_PTR_0199d928,2,"reach max iteration limit {}! ",0x1e);
            }
            local_6c8 = 0;
            goto LAB_01017944;
          }
          if (iVar21 <= iVar17) goto LAB_01017944;
        }
        iVar17 = iVar17 + 1;
      } while (iVar17 < *(int *)(param_6 + 8));
      local_6c8 = 0;
    }
LAB_01017944:
    uVar5 = 0;
    plVar13 = param_3;
    do {
      uStack_98 = *(undefined8 *)(param_1 + 0x28);
      local_a0 = *(undefined8 *)(param_1 + 0x20);
      local_90 = local_6a0;
      local_88 = local_698;
      bVar1 = FUN_010156b0(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                           *(undefined4 *)(param_1 + 0x38),plVar13,
                           *(long *)(param_1 + 8) + *plVar13 * 0x40,&local_a0,
                           *(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),
                           *(undefined1 *)(param_1 + 0x3c));
      *(byte *)(param_10 + uVar5) = bVar1 & 1;
      uVar5 = uVar5 + 1;
      plVar13 = plVar13 + 3;
    } while (uVar5 < param_2);
    FUN_01017af8(&local_a0,param_1,param_2,param_3,param_9,param_10,&local_6a0);
    *param_7 = local_a0;
    *(undefined4 *)(param_7 + 1) = (undefined4)uStack_98;
  }
  return local_6c8 | (ulong)uVar12 << 0x20;
}


// ==== 01017a0c  FUN_01017a0c  size=236

int FUN_01017a0c(long param_1,long param_2,long *param_3,undefined8 param_4,long param_5,
                long param_6,undefined4 *param_7)

{
  uint uVar1;
  int iVar2;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  
  if ((param_5 != -1) && ((param_6 != 0 || (param_5 == 0)))) {
    FUN_01017cf8(&local_60,param_1,param_5,param_6);
    iVar2 = 0;
    *param_7 = (undefined4)local_60;
    param_7[1] = local_60._4_4_;
    param_7[2] = (undefined4)uStack_58;
    if (param_2 != 0) {
      param_2 = param_2 * 0x18;
      while( true ) {
        param_2 = param_2 + -0x18;
        uStack_4c = local_60._4_4_;
        local_50 = (undefined4)local_60;
        local_60 = *(undefined8 *)(param_1 + 0x20);
        local_48 = (undefined4)uStack_58;
        uStack_58 = *(undefined8 *)(param_1 + 0x28);
        uVar1 = FUN_010156b0(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x34),
                             *(undefined4 *)(param_1 + 0x38),param_3,
                             *(long *)(param_1 + 8) + *param_3 * 0x40,&local_60,
                             *(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18),
                             *(undefined1 *)(param_1 + 0x3c));
        iVar2 = iVar2 + (uVar1 & 1);
        if (param_2 == 0) break;
        local_60._0_4_ = *param_7;
        local_60._4_4_ = param_7[1];
        uStack_58._0_4_ = param_7[2];
        param_3 = param_3 + 3;
      }
    }
    return iVar2;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 01017af8  FUN_01017af8  size=512

void FUN_01017af8(float *param_1,long param_2,long param_3,long param_4,undefined8 param_5,
                 long param_6)

{
  long lVar1;
  long lVar2;
  long lVar3;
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
  float fVar15;
  float fVar16;
  float fStack_b0;
  float local_ac;
  float fStack_a8;
  float local_a4;
  
  fVar12 = 0.0;
  fVar16 = 0.0;
  fVar11 = 0.0;
  fVar10 = 0.0;
  fVar8 = 0.0;
  fVar15 = 0.0;
  fVar9 = 0.0;
  fVar14 = 0.0;
  fVar13 = 0.0;
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  if (param_3 != 0) {
    lVar4 = 0;
    fVar12 = 0.0;
    fVar16 = 0.0;
    fVar11 = 0.0;
    fVar13 = 0.0;
    fVar14 = 0.0;
    fVar9 = 0.0;
    fVar15 = 0.0;
    fVar8 = 0.0;
    fVar10 = 0.0;
    do {
      if (*(char *)(param_6 + lVar4) != '\0') {
        lVar3 = param_4 + lVar4 * 0x18;
        lVar2 = *(long *)(lVar3 + 8);
        if (lVar2 != 0) {
          lVar3 = *(long *)(lVar3 + 0x10);
          lVar2 = lVar2 << 4;
          do {
            lVar1 = *(long *)(param_2 + 8) + *(long *)(param_4 + lVar4 * 0x18) * 0x40;
            FUN_01017eec(&fStack_b0,lVar3,
                         *(long *)(param_2 + 0x18) + (ulong)*(byte *)(lVar3 + 0xc) * 0x20,
                         lVar1 + 0x14,*(long *)(param_2 + 0x18) + (ulong)*(byte *)(lVar1 + 8) * 0x20
                         ,param_2 + 0x20);
            lVar2 = lVar2 + -0x10;
            fVar10 = fStack_b0 + fStack_b0 * fVar10;
            fVar8 = fStack_b0 + local_ac * fVar8;
            fVar15 = fStack_b0 + fStack_a8 * fVar15;
            fVar9 = local_ac + local_ac * fVar9;
            fVar14 = local_ac + fStack_a8 * fVar14;
            fVar13 = fStack_a8 + fStack_a8 * fVar13;
            fVar11 = fStack_b0 + local_a4 * fVar11;
            fVar16 = local_ac + local_a4 * fVar16;
            fVar12 = fStack_a8 + local_a4 * fVar12;
            lVar3 = lVar3 + 0x10;
            *param_1 = fVar11;
            param_1[1] = fVar16;
            param_1[2] = fVar12;
          } while (lVar2 != 0);
        }
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != param_3);
  }
  fVar5 = 1.0 / fVar10;
  if (fVar10 == 0.0) {
    fVar5 = 0.0;
  }
  fVar10 = fVar8 * fVar5;
  fVar9 = fVar9 - fVar10 * fVar8;
  fVar6 = fVar5 * fVar15;
  fVar7 = 1.0 / fVar9;
  fVar14 = fVar14 - fVar6 * fVar8;
  if (fVar9 == 0.0) {
    fVar7 = 0.0;
  }
  fVar8 = fVar14 * fVar7;
  fVar16 = fVar16 - fVar11 * fVar10;
  fVar13 = fVar13 - (fVar15 + fVar6 * fVar14 * fVar8);
  fVar9 = 1.0 / fVar13;
  if (fVar13 == 0.0) {
    fVar9 = 0.0;
  }
  fVar9 = fVar9 * (fVar12 - (fVar6 + fVar11 * fVar8 * fVar16));
  fVar14 = fVar7 * fVar16 - fVar8 * fVar9;
  param_1[2] = fVar9;
  *param_1 = fVar5 * fVar11 - (fVar6 + fVar9 * fVar10 * fVar14);
  param_1[1] = fVar14;
  return;
}


// ==== 01017cf8  FUN_01017cf8  size=500

void FUN_01017cf8(float *param_1,long param_2,long param_3,long param_4)

{
  long lVar1;
  long lVar2;
  long lVar3;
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
  float fVar15;
  float fVar16;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  
  fVar10 = 0.0;
  fVar16 = 0.0;
  fVar12 = 0.0;
  fVar11 = 0.0;
  fVar8 = 0.0;
  fVar15 = 0.0;
  fVar9 = 0.0;
  fVar14 = 0.0;
  fVar13 = 0.0;
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  if (param_3 != 0) {
    lVar4 = 0;
    fVar10 = 0.0;
    fVar16 = 0.0;
    fVar12 = 0.0;
    fVar13 = 0.0;
    fVar14 = 0.0;
    fVar9 = 0.0;
    fVar15 = 0.0;
    fVar8 = 0.0;
    fVar11 = 0.0;
    do {
      lVar3 = param_4 + lVar4 * 0x18;
      lVar2 = *(long *)(lVar3 + 8);
      if (lVar2 != 0) {
        lVar3 = *(long *)(lVar3 + 0x10);
        lVar2 = lVar2 << 4;
        do {
          lVar1 = *(long *)(param_2 + 8) + *(long *)(param_4 + lVar4 * 0x18) * 0x40;
          FUN_01017eec(&local_b0,lVar3,
                       *(long *)(param_2 + 0x18) + (ulong)*(byte *)(lVar3 + 0xc) * 0x20,lVar1 + 0x14
                       ,*(long *)(param_2 + 0x18) + (ulong)*(byte *)(lVar1 + 8) * 0x20,
                       param_2 + 0x20);
          lVar2 = lVar2 + -0x10;
          lVar3 = lVar3 + 0x10;
          fVar11 = local_b0 + local_b0 * fVar11;
          fVar8 = local_b0 + fStack_ac * fVar8;
          fVar15 = local_b0 + local_a8 * fVar15;
          fVar9 = fStack_ac + fStack_ac * fVar9;
          fVar14 = fStack_ac + local_a8 * fVar14;
          fVar13 = local_a8 + local_a8 * fVar13;
          fVar12 = local_b0 + fStack_a4 * fVar12;
          fVar16 = fStack_ac + fStack_a4 * fVar16;
          fVar10 = local_a8 + fStack_a4 * fVar10;
          *param_1 = fVar12;
          param_1[1] = fVar16;
          param_1[2] = fVar10;
        } while (lVar2 != 0);
      }
      lVar4 = lVar4 + 1;
    } while (lVar4 != param_3);
  }
  fVar5 = 1.0 / fVar11;
  if (fVar11 == 0.0) {
    fVar5 = 0.0;
  }
  fVar11 = fVar8 * fVar5;
  fVar9 = fVar9 - fVar11 * fVar8;
  fVar6 = fVar5 * fVar15;
  fVar7 = 1.0 / fVar9;
  fVar14 = fVar14 - fVar6 * fVar8;
  if (fVar9 == 0.0) {
    fVar7 = 0.0;
  }
  fVar8 = fVar14 * fVar7;
  fVar16 = fVar16 - fVar12 * fVar11;
  fVar13 = fVar13 - (fVar15 + fVar6 * fVar14 * fVar8);
  fVar9 = 1.0 / fVar13;
  if (fVar13 == 0.0) {
    fVar9 = 0.0;
  }
  fVar9 = fVar9 * (fVar10 - (fVar6 + fVar12 * fVar8 * fVar16));
  fVar14 = fVar7 * fVar16 - fVar8 * fVar9;
  param_1[2] = fVar9;
  *param_1 = fVar5 * fVar12 - (fVar6 + fVar9 * fVar11 * fVar14);
  param_1[1] = fVar14;
  return;
}


// ==== 01017eec  FUN_01017eec  size=800

void FUN_01017eec(float *param_1,float *param_2,float *param_3,float *param_4,undefined8 *param_5,
                 undefined8 *param_6)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  float fVar6;
  float fVar7;
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined1 auVar17 [16];
  float fVar18;
  undefined1 auVar19 [16];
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
  double dVar33;
  float fVar34;
  float fVar36;
  undefined1 auVar35 [16];
  
  fVar5 = param_3[3];
  fVar30 = param_3[4];
  fVar12 = *param_3;
  fVar14 = (float)*param_6;
  fVar15 = (float)((ulong)*param_6 >> 0x20);
  fVar16 = *(float *)(param_6 + 1);
  fVar18 = *(float *)((long)param_6 + 0xc);
  fVar6 = (float)*(undefined8 *)(param_3 + 1);
  fVar7 = (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
  fVar20 = -(float)*param_5;
  fVar21 = -(float)((ulong)*param_5 >> 0x20);
  fVar23 = -*(float *)(param_5 + 1);
  fVar13 = -fVar12;
  fVar34 = -fVar6;
  fVar36 = -fVar7;
  fVar22 = *(float *)((long)param_5 + 0xc);
  fVar31 = ((fVar5 * fVar18 - fVar12 * fVar14) - fVar6 * fVar15) - fVar16 * fVar7;
  dVar33 = (double)CONCAT44(fVar15 * fVar5 + fVar6 * fVar18 + fVar7 * fVar14,
                            fVar14 * fVar5 + fVar12 * fVar18 + fVar6 * fVar16) -
           (double)CONCAT44(fVar12 * fVar16,fVar15 * fVar7);
  fVar12 = (fVar5 * fVar16 + fVar18 * fVar7 + fVar12 * fVar15) - fVar14 * fVar6;
  fVar6 = fVar13 * fVar13;
  fVar7 = fVar34 * fVar34;
  auVar8._4_4_ = fVar7;
  auVar8._0_4_ = fVar6;
  auVar8._8_4_ = fVar36 * fVar36;
  auVar8._12_4_ = fVar5 * fVar5;
  auVar9._4_4_ = fVar7;
  auVar9._0_4_ = fVar6;
  auVar9._8_4_ = fVar36 * fVar36;
  auVar9._12_4_ = fVar5 * fVar5;
  auVar8 = NEON_ext(auVar8,auVar9,8,1);
  fVar24 = SUB84(dVar33,0);
  fVar14 = fVar24 * fVar24;
  fVar25 = (float)((ulong)dVar33 >> 0x20);
  fVar15 = fVar25 * fVar25;
  auVar17._0_4_ = fVar20 * fVar20;
  auVar17._4_4_ = fVar21 * fVar21;
  auVar17._8_4_ = fVar23 * fVar23;
  auVar17._12_4_ = fVar22 * fVar22;
  auVar3._4_4_ = fVar15;
  auVar3._0_4_ = fVar14;
  auVar3._8_4_ = fVar12 * fVar12;
  auVar3._12_4_ = fVar31 * fVar31;
  auVar4._4_4_ = fVar15;
  auVar4._0_4_ = fVar14;
  auVar4._8_4_ = fVar12 * fVar12;
  auVar4._12_4_ = fVar31 * fVar31;
  auVar9 = NEON_ext(auVar3,auVar4,8,1);
  auVar19 = NEON_ext(auVar17,auVar17,8,1);
  fVar6 = SQRT(fVar6 + fVar7 + auVar8._0_4_ + auVar8._4_4_);
  fVar7 = SQRT(fVar14 + fVar15 + auVar9._0_4_ + auVar9._4_4_);
  fVar14 = SQRT(auVar17._0_4_ + auVar17._4_4_ + auVar19._0_4_ + auVar19._4_4_);
  fVar13 = fVar13 / fVar6;
  fVar34 = fVar34 / fVar6;
  fVar36 = fVar36 / fVar6;
  fVar5 = fVar5 / fVar6;
  fVar18 = *(float *)((long)param_5 + 0x14);
  fVar16 = *(float *)(param_5 + 3);
  fVar28 = *(float *)(param_5 + 2);
  auVar10._0_4_ = fVar24 / fVar7;
  auVar10._4_4_ = fVar25 / fVar7;
  auVar10._8_4_ = fVar12 / fVar7;
  auVar10._12_4_ = fVar31 / fVar7;
  fVar20 = fVar20 / fVar14;
  fVar21 = fVar21 / fVar14;
  fVar23 = fVar23 / fVar14;
  fVar22 = fVar22 / fVar14;
  auVar19._4_4_ = fVar21;
  auVar19._0_4_ = fVar20;
  auVar19._8_4_ = fVar23;
  auVar19._12_4_ = fVar22;
  auVar35._4_4_ = fVar21;
  auVar35._0_4_ = fVar20;
  auVar35._8_4_ = fVar23;
  auVar35._12_4_ = fVar22;
  auVar9 = NEON_ext(auVar19,auVar35,8,1);
  auVar8 = NEON_ext(auVar10,auVar10,8,1);
  auVar19 = NEON_ext(auVar10,auVar10,4,1);
  auVar1._4_4_ = fVar21;
  auVar1._0_4_ = fVar20;
  auVar1._8_4_ = fVar23;
  auVar1._12_4_ = fVar22;
  auVar2._4_4_ = fVar21;
  auVar2._0_4_ = fVar20;
  auVar2._8_4_ = fVar23;
  auVar2._12_4_ = fVar22;
  auVar35 = NEON_ext(auVar1,auVar2,4,1);
  dVar33 = (double)CONCAT44(fVar21 * auVar10._12_4_ + auVar10._4_4_ * fVar22 +
                            auVar19._4_4_ * fVar20,
                            fVar20 * auVar10._12_4_ + auVar10._0_4_ * fVar22 +
                            auVar19._0_4_ * auVar9._0_4_) -
           (double)CONCAT44(auVar10._0_4_ * auVar35._4_4_,auVar8._0_4_ * auVar35._0_4_);
  fVar7 = fVar18 * fVar23 - fVar16 * fVar21;
  fVar12 = fVar16 * fVar20 - fVar28 * fVar23;
  fVar6 = fVar28 * fVar21 - fVar18 * fVar20;
  fVar7 = fVar7 + fVar7;
  fVar12 = fVar12 + fVar12;
  fVar6 = fVar6 + fVar6;
  fVar15 = ((auVar10._12_4_ * fVar22 - auVar10._0_4_ * fVar20) - auVar10._4_4_ * fVar21) -
           auVar10._8_4_ * fVar23;
  fVar14 = (auVar10._12_4_ * fVar23 + auVar10._8_4_ * fVar22 + auVar10._0_4_ * fVar21) -
           auVar10._4_4_ * fVar20;
  fVar16 = (fVar12 * fVar20 - fVar7 * fVar21) + (fVar6 * fVar22 - fVar16);
  fVar18 = (fVar7 * fVar23 - fVar6 * fVar20) + (fVar12 * fVar22 - fVar18);
  fVar22 = (fVar7 * fVar22 - fVar28) + (fVar6 * fVar21 - fVar12 * fVar23);
  fVar20 = fVar16 * auVar10._4_4_ - fVar18 * auVar10._8_4_;
  fVar25 = fVar18 * auVar10._0_4_ - fVar22 * auVar10._4_4_;
  fVar20 = fVar20 + fVar20;
  fVar21 = fVar22 * auVar10._8_4_ - fVar16 * auVar10._0_4_;
  fVar25 = fVar25 + fVar25;
  fVar21 = fVar21 + fVar21;
  fVar7 = SUB84(dVar33,0);
  auVar11._0_4_ = fVar7 * fVar7;
  fVar12 = (float)((ulong)dVar33 >> 0x20);
  auVar11._4_4_ = fVar12 * fVar12;
  auVar11._8_4_ = fVar14 * fVar14;
  auVar11._12_4_ = fVar15 * fVar15;
  auVar8 = NEON_ext(auVar11,auVar11,8,1);
  fVar24 = param_4[2];
  fVar32 = *param_4;
  fVar29 = param_4[1];
  fVar28 = param_3[5];
  fVar26 = param_3[6];
  fVar6 = SQRT(auVar11._0_4_ + auVar11._4_4_ + auVar8._0_4_ + auVar8._4_4_);
  fVar7 = fVar7 / fVar6;
  fVar12 = fVar12 / fVar6;
  fVar14 = fVar14 / fVar6;
  fVar15 = fVar15 / fVar6;
  fVar23 = fVar24 * fVar12 - fVar29 * fVar14;
  fVar31 = fVar32 * fVar14 - fVar24 * fVar7;
  fVar27 = fVar29 * fVar7 - fVar32 * fVar12;
  fVar23 = fVar23 + fVar23;
  fVar31 = fVar31 + fVar31;
  fVar27 = fVar27 + fVar27;
  fVar6 = fVar32 + fVar23 * fVar15 + (fVar27 * fVar12 - fVar31 * fVar14);
  fVar14 = fVar29 + fVar31 * fVar15 + (fVar23 * fVar14 - fVar27 * fVar7);
  fVar7 = (fVar31 * fVar7 - fVar23 * fVar12) + fVar24 + fVar27 * fVar15;
  fVar12 = param_2[1] * fVar7 - param_2[2] * fVar14;
  fVar7 = param_2[2] * fVar6 - *param_2 * fVar7;
  fVar14 = *param_2 * fVar14 - param_2[1] * fVar6;
  fVar6 = fVar14 * fVar34 - fVar7 * fVar36;
  fVar15 = fVar12 * fVar36 - fVar14 * fVar13;
  fVar23 = fVar7 * fVar13 - fVar12 * fVar34;
  fVar6 = fVar6 + fVar6;
  fVar15 = fVar15 + fVar15;
  fVar23 = fVar23 + fVar23;
  *param_1 = fVar12 + fVar6 * fVar5 + (fVar23 * fVar34 - fVar15 * fVar36);
  param_1[1] = fVar7 + fVar15 * fVar5 + (fVar6 * fVar36 - fVar23 * fVar13);
  param_1[2] = (fVar15 * fVar13 - fVar6 * fVar34) + fVar14 + fVar23 * fVar5;
  param_1[3] = -(fVar12 + (fVar30 + fVar22 + fVar20 * auVar10._12_4_ +
                                    (fVar25 * auVar10._4_4_ - fVar21 * auVar10._8_4_)) *
                          (fVar7 + (fVar28 + fVar18 + fVar21 * auVar10._12_4_ +
                                             (fVar20 * auVar10._8_4_ - fVar25 * auVar10._0_4_)) *
                                   fVar14 * (fVar26 + (fVar21 * auVar10._0_4_ -
                                                      fVar20 * auVar10._4_4_) +
                                                      fVar16 + fVar25 * auVar10._12_4_)));
  return;
}


// ==== 0101820c  FUN_0101820c  size=2308

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0101820c(undefined1 *param_1,long param_2,undefined8 param_3,long param_4,ulong param_5,
                 long *param_6,long param_7,long param_8,undefined8 param_9,undefined8 param_10,
                 undefined8 param_11,float *param_12,long param_13,byte param_14,long *param_15)

{
  undefined8 uVar1;
  undefined8 uVar2;
  long *plVar3;
  ulong uVar4;
  long *plVar5;
  long *plVar6;
  long lVar7;
  int iVar8;
  undefined8 *puVar9;
  long *plVar10;
  float *pfVar11;
  long lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  double dVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_e8;
  float fStack_e4;
  float fStack_e0;
  undefined8 local_dc;
  long local_d0;
  float fStack_c8;
  float fStack_c4;
  float local_c0;
  float fStack_bc;
  float local_b8;
  float fStack_b4;
  float local_b0;
  float fStack_ac;
  float local_a8;
  float local_a4;
  long local_a0;
  long lStack_98;
  long local_90;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  if (*(char *)(param_13 + 0x28) == '\0') {
    uVar2 = FUN_007f0050();
    plVar3 = (long *)FUN_016f173c(uVar2,param_7 * 0xc + 0x28,8,&local_d0,0);
    *plVar3 = param_2;
    plVar3[1] = param_7;
    plVar3[3] = CONCAT44(fStack_c4,fStack_c8);
    plVar3[2] = local_d0;
    plVar3[4] = CONCAT44(fStack_bc,local_c0);
    if (param_7 != 0) {
      puVar9 = (undefined8 *)(param_8 + 0x10);
      pfVar11 = (float *)(plVar3 + 6);
      lVar12 = param_7;
      do {
                    /* try { // try from 01018510 to 01018533 has its CatchHandler @ 01018c8c */
        FUN_01018e60(&local_d0,puVar9[-2],puVar9[-1],param_10,param_11);
        FUN_01018e60(&local_e8,*puVar9,puVar9[1],param_10,param_11);
        fVar16 = *param_12;
        fVar22 = (float)((ulong)*(undefined8 *)(param_12 + 1) >> 0x20);
        fVar13 = (float)local_d0;
        fVar14 = (float)((ulong)local_d0 >> 0x20);
        fVar17 = param_12[3];
        fVar15 = (float)*(undefined8 *)(param_12 + 1);
        dVar19 = (double)CONCAT44(fVar22 * fVar13,fVar15 * fStack_c8) -
                 (double)CONCAT44(fStack_c8 * fVar16,fVar22 * fVar14);
        fVar21 = fVar16 * fVar14 - fVar15 * fVar13;
        fVar21 = fVar21 + fVar21;
        fVar18 = SUB84(dVar19,0);
        fVar20 = (float)((ulong)dVar19 >> 0x20);
        fVar18 = fVar18 + fVar18;
        fVar20 = fVar20 + fVar20;
        dVar19 = (double)CONCAT44(fVar22 * fVar18,fVar15 * fVar21) -
                 (double)CONCAT44(fVar16 * fVar21,fVar22 * fVar20);
        lVar12 = lVar12 + -1;
        puVar9 = puVar9 + 4;
        *pfVar11 = fStack_e0 - ((fVar16 * fVar20 - fVar15 * fVar18) + fVar17 + fVar21 * fStack_c8);
        *(long *)(pfVar11 + -2) =
             CONCAT44(fStack_e4 - (fVar14 + fVar20 * fVar17 + (float)((ulong)dVar19 >> 0x20)),
                      local_e8 - (fVar13 + fVar18 * fVar17 + SUB84(dVar19,0)));
        pfVar11 = pfVar11 + 3;
      } while (lVar12 != 0);
    }
    local_e8 = *(float *)(param_13 + 0x30);
    local_dc = 0x3f7d70a400000000;
    fStack_e4 = (float)*(undefined8 *)(param_13 + 0x38);
    fStack_e0 = (float)*(undefined8 *)(param_13 + 0x40);
    lVar12 = plVar3[1];
                    /* try { // try from 01018604 to 0101861f has its CatchHandler @ 01018be0 */
    uVar2 = FUN_007f0050(param_2 + 8);
    plVar5 = (long *)FUN_016f173c(uVar2,lVar12 + 0x28,8,&local_d0,0);
    *plVar5 = param_2;
    plVar5[1] = lVar12;
    plVar5[4] = CONCAT44(fStack_bc,local_c0);
    plVar5[3] = CONCAT44(fStack_c4,fStack_c8);
    plVar5[2] = local_d0;
    lVar12 = plVar3[1];
                    /* try { // try from 01018644 to 01018663 has its CatchHandler @ 01018b98 */
    uVar2 = FUN_007f0050(param_2 + 8);
    plVar6 = (long *)FUN_016f173c(uVar2,lVar12 * 4 + 0x28,8,&local_d0,0);
    *plVar6 = param_2;
    plVar6[1] = lVar12;
    plVar6[4] = CONCAT44(fStack_bc,local_c0);
    plVar6[3] = CONCAT44(fStack_c4,fStack_c8);
    plVar6[2] = local_d0;
    if (((plVar3[1] == -1) || (plVar6[1] == -1)) || (plVar5[1] == -1)) goto LAB_01018b0c;
    plVar10 = plVar5 + 5;
                    /* try { // try from 010186b0 to 010186c3 has its CatchHandler @ 01018b10 */
    uVar4 = FUN_0101a588(&local_a0,plVar3[1],plVar3 + 5,plVar6[1],plVar6 + 5,&local_e8,&local_d0,
                         param_9,plVar5[1],plVar10);
    uVar1 = _UNK_004137b8;
    uVar2 = _DAT_004137b0;
    if ((uVar4 & 1) == 0) {
      local_d0 = plVar6[2];
      local_c0 = (float)plVar6[4];
      fStack_bc = (float)((ulong)plVar6[4] >> 0x20);
      fStack_c8 = (float)plVar6[3];
      fStack_c4 = (float)((ulong)plVar6[3] >> 0x20);
      lVar12 = *plVar6;
      plVar6 = &local_d0;
      do {
        plVar10 = (long *)plVar6[2];
                    /* try { // try from 010186f4 to 01018703 has its CatchHandler @ 01018c3c */
        uVar2 = FUN_007f0050(lVar12 + 8);
        FUN_016f194c(uVar2,plVar6);
        plVar6 = plVar10;
      } while (plVar10 != (long *)0x0);
      local_d0 = plVar5[2];
      local_c0 = (float)plVar5[4];
      fStack_bc = (float)((ulong)plVar5[4] >> 0x20);
      fStack_c8 = (float)plVar5[3];
      fStack_c4 = (float)((ulong)plVar5[3] >> 0x20);
      lVar12 = *plVar5;
      plVar5 = &local_d0;
      do {
        plVar6 = (long *)plVar5[2];
                    /* try { // try from 01018730 to 0101873f has its CatchHandler @ 01018c38 */
        uVar2 = FUN_007f0050(lVar12 + 8);
        FUN_016f194c(uVar2,plVar5);
        plVar5 = plVar6;
      } while (plVar6 != (long *)0x0);
    }
    else {
      *(long *)(param_1 + 0x28) = local_d0;
      *(float *)(param_1 + 0x30) = fStack_c8;
      *(undefined8 *)(param_1 + 0x3c) = uVar1;
      *(undefined8 *)(param_1 + 0x34) = uVar2;
      *(undefined8 *)(param_1 + 0x4c) = uVar1;
      *(undefined8 *)(param_1 + 0x44) = uVar2;
      *(undefined4 *)(param_1 + 0x54) = 0x3f800000;
      if (param_7 != 0) {
        do {
          if ((char)*plVar10 != '\0') {
            *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 1;
          }
          param_7 = param_7 + -1;
          plVar10 = (long *)((long)plVar10 + 1);
        } while (param_7 != 0);
      }
      local_d0 = plVar6[2];
      local_c0 = (float)plVar6[4];
      fStack_bc = (float)((ulong)plVar6[4] >> 0x20);
      fStack_c8 = (float)plVar6[3];
      fStack_c4 = (float)((ulong)plVar6[3] >> 0x20);
      lVar12 = *plVar6;
      plVar6 = &local_d0;
      do {
        plVar10 = (long *)plVar6[2];
                    /* try { // try from 01018938 to 01018947 has its CatchHandler @ 01018c34 */
        uVar2 = FUN_007f0050(lVar12 + 8);
        FUN_016f194c(uVar2,plVar6);
        plVar6 = plVar10;
      } while (plVar10 != (long *)0x0);
      local_d0 = plVar5[2];
      local_c0 = (float)plVar5[4];
      fStack_bc = (float)((ulong)plVar5[4] >> 0x20);
      fStack_c8 = (float)plVar5[3];
      fStack_c4 = (float)((ulong)plVar5[3] >> 0x20);
      lVar12 = *plVar5;
      plVar5 = &local_d0;
      do {
        plVar6 = (long *)plVar5[2];
                    /* try { // try from 01018974 to 01018983 has its CatchHandler @ 01018c30 */
        uVar2 = FUN_007f0050(lVar12 + 8);
        FUN_016f194c(uVar2,plVar5);
        plVar5 = plVar6;
      } while (plVar6 != (long *)0x0);
    }
    local_d0 = plVar3[2];
    local_c0 = (float)plVar3[4];
    fStack_bc = (float)((ulong)plVar3[4] >> 0x20);
    fStack_c8 = (float)plVar3[3];
    fStack_c4 = (float)((ulong)plVar3[3] >> 0x20);
    lVar12 = *plVar3;
    plVar3 = &local_d0;
    do {
      plVar5 = (long *)plVar3[2];
                    /* try { // try from 010189b4 to 010189c3 has its CatchHandler @ 01018cec */
      uVar2 = FUN_007f0050(lVar12 + 8);
      FUN_016f194c(uVar2,plVar3);
      plVar3 = plVar5;
    } while (plVar5 != (long *)0x0);
  }
  else {
    uVar2 = FUN_007f0050();
    plVar3 = (long *)FUN_016f173c(uVar2,param_7 * 0x30 + 0x28,8,&local_d0,0);
    *plVar3 = param_2;
    plVar3[1] = param_7;
    lVar12 = 0;
    plVar3[3] = CONCAT44(fStack_c4,fStack_c8);
    plVar3[2] = local_d0;
    plVar3[4] = CONCAT44(fStack_bc,local_c0);
    if (param_7 != 0) {
      do {
                    /* try { // try from 010182ec to 01018303 has its CatchHandler @ 01018c40 */
        uVar4 = FUN_01018cf4(*(undefined4 *)(param_13 + 4),param_8,param_12,param_10,param_11,
                             &local_d0);
        if ((uVar4 & 1) != 0) {
          plVar5 = plVar3 + 5 + lVar12 * 6;
          lVar12 = lVar12 + 1;
          *(float *)(plVar5 + 1) = fStack_c8;
          *plVar5 = local_d0;
          *(float *)((long)plVar5 + 0x2c) = local_a4;
          *(ulong *)((long)plVar5 + 0x24) = CONCAT44(local_a8,fStack_ac);
          *(ulong *)((long)plVar5 + 0x1c) = CONCAT44(local_b0,fStack_b4);
          *(ulong *)((long)plVar5 + 0x14) = CONCAT44(local_b8,fStack_bc);
          *(ulong *)((long)plVar5 + 0xc) = CONCAT44(local_c0,fStack_c4);
        }
        param_7 = param_7 + -1;
        param_8 = param_8 + 0x20;
      } while (param_7 != 0);
    }
    local_e8 = *(float *)(param_13 + 0x2c);
    local_dc = 0x3f7d70a400000000;
    fStack_e4 = (float)*(undefined8 *)(param_13 + 0x38);
    fStack_e0 = (float)*(undefined8 *)(param_13 + 0x40);
                    /* try { // try from 01018360 to 0101837f has its CatchHandler @ 01018c2c */
    uVar2 = FUN_007f0050(param_2 + 8);
    plVar5 = (long *)FUN_016f173c(uVar2,lVar12 + 0x28,8,&local_a0,0);
    *plVar5 = param_2;
    plVar5[1] = lVar12;
    plVar5[4] = local_90;
    plVar5[3] = lStack_98;
    plVar5[2] = local_a0;
                    /* try { // try from 010183a4 to 010183c3 has its CatchHandler @ 01018be4 */
    uVar2 = FUN_007f0050(param_2 + 8);
    plVar6 = (long *)FUN_016f173c(uVar2,lVar12 * 4 + 0x28,8,&local_a0,0);
    *plVar6 = param_2;
    plVar6[1] = lVar12;
    plVar6[4] = local_90;
    plVar6[3] = lStack_98;
    plVar6[2] = local_a0;
    if (((lVar12 == -1) || (plVar6[1] == -1)) || (plVar5[1] == -1)) {
LAB_01018b0c:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
    plVar10 = plVar5 + 5;
                    /* try { // try from 01018408 to 01018423 has its CatchHandler @ 01018b54 */
    uVar4 = FUN_01019eac(&local_a0,lVar12,plVar3 + 5,plVar6[1],plVar6 + 5,&local_e8,&local_d0,
                         param_9,plVar5[1],plVar10);
    if ((uVar4 & 1) == 0) {
      local_d0 = plVar6[2];
      local_c0 = (float)plVar6[4];
      fStack_bc = (float)((ulong)plVar6[4] >> 0x20);
      fStack_c8 = (float)plVar6[3];
      fStack_c4 = (float)((ulong)plVar6[3] >> 0x20);
      lVar12 = *plVar6;
      plVar6 = &local_d0;
      do {
        plVar10 = (long *)plVar6[2];
                    /* try { // try from 0101844c to 0101845b has its CatchHandler @ 01018ce8 */
        uVar2 = FUN_007f0050(lVar12 + 8);
        FUN_016f194c(uVar2,plVar6);
        plVar6 = plVar10;
      } while (plVar10 != (long *)0x0);
      local_d0 = plVar5[2];
      local_c0 = (float)plVar5[4];
      fStack_bc = (float)((ulong)plVar5[4] >> 0x20);
      fStack_c8 = (float)plVar5[3];
      fStack_c4 = (float)((ulong)plVar5[3] >> 0x20);
      lVar12 = *plVar5;
      plVar5 = &local_d0;
      do {
        plVar6 = (long *)plVar5[2];
                    /* try { // try from 0101848c to 0101849b has its CatchHandler @ 01018ce4 */
        uVar2 = FUN_007f0050(lVar12 + 8);
        FUN_016f194c(uVar2,plVar5);
        plVar5 = plVar6;
      } while (plVar6 != (long *)0x0);
    }
    else {
      *(long *)(param_1 + 0x28) = local_d0;
      fVar13 = fStack_b4 * local_a4 - local_a8 * local_b0;
      fVar22 = local_a8 * local_b8 - fStack_b4 * fStack_ac;
      fVar15 = local_b0 * fStack_ac - local_a4 * local_b8;
      fVar14 = 1.0 / (fVar13 + fStack_c4 * (local_c0 + fVar15 * fVar22 * fStack_bc));
      *(float *)(param_1 + 0x30) = fStack_c8;
      *(float *)(param_1 + 0x34) = fVar13 * fVar14;
      *(float *)(param_1 + 0x40) = fVar15 * fVar14;
      *(float *)(param_1 + 0x44) = fVar14 * (local_a4 * fStack_c4 - fStack_bc * fStack_ac);
      *(float *)(param_1 + 0x38) = fVar14 * (local_a8 * fStack_bc - local_c0 * local_a4);
      *(float *)(param_1 + 0x3c) = fVar14 * (local_c0 * local_b0 - fStack_b4 * fStack_bc);
      *(float *)(param_1 + 0x48) = fVar14 * (fStack_bc * local_b8 - local_b0 * fStack_c4);
      *(float *)(param_1 + 0x4c) = fVar22 * fVar14;
      *(float *)(param_1 + 0x50) = fVar14 * (fStack_ac * local_c0 - fStack_c4 * local_a8);
      *(float *)(param_1 + 0x54) = fVar14 * (fStack_c4 * fStack_b4 - local_b8 * local_c0);
      for (; lVar12 != 0; lVar12 = lVar12 + -1) {
        if ((char)*plVar10 != '\0') {
          *(long *)(param_1 + 0x20) = *(long *)(param_1 + 0x20) + 1;
        }
        plVar10 = (long *)((long)plVar10 + 1);
      }
      local_d0 = plVar6[2];
      local_c0 = (float)plVar6[4];
      fStack_bc = (float)((ulong)plVar6[4] >> 0x20);
      fStack_c8 = (float)plVar6[3];
      fStack_c4 = (float)((ulong)plVar6[3] >> 0x20);
      lVar12 = *plVar6;
      plVar6 = &local_d0;
      do {
        plVar10 = (long *)plVar6[2];
                    /* try { // try from 01018824 to 01018833 has its CatchHandler @ 01018ce0 */
        uVar2 = FUN_007f0050(lVar12 + 8);
        FUN_016f194c(uVar2,plVar6);
        plVar6 = plVar10;
      } while (plVar10 != (long *)0x0);
      local_d0 = plVar5[2];
      local_c0 = (float)plVar5[4];
      fStack_bc = (float)((ulong)plVar5[4] >> 0x20);
      fStack_c8 = (float)plVar5[3];
      fStack_c4 = (float)((ulong)plVar5[3] >> 0x20);
      lVar12 = *plVar5;
      plVar5 = &local_d0;
      do {
        plVar6 = (long *)plVar5[2];
                    /* try { // try from 01018864 to 01018873 has its CatchHandler @ 01018cdc */
        uVar2 = FUN_007f0050(lVar12 + 8);
        FUN_016f194c(uVar2,plVar5);
        plVar5 = plVar6;
      } while (plVar6 != (long *)0x0);
    }
    local_d0 = plVar3[2];
    local_c0 = (float)plVar3[4];
    fStack_bc = (float)((ulong)plVar3[4] >> 0x20);
    fStack_c8 = (float)plVar3[3];
    fStack_c4 = (float)((ulong)plVar3[3] >> 0x20);
    lVar12 = *plVar3;
    plVar3 = &local_d0;
    do {
      plVar5 = (long *)plVar3[2];
                    /* try { // try from 010188a4 to 010188b3 has its CatchHandler @ 01018cf0 */
      uVar2 = FUN_007f0050(lVar12 + 8);
      FUN_016f194c(uVar2,plVar3);
      plVar3 = plVar5;
    } while (plVar5 != (long *)0x0);
  }
  if ((uVar4 & 1) != 0) {
    local_d0 = *(long *)param_12;
    local_b8 = *(float *)(param_1 + 0x30);
    iVar8 = 0;
    fStack_c8 = (float)*(undefined8 *)(param_12 + 2);
    fStack_c4 = (float)((ulong)*(undefined8 *)(param_12 + 2) >> 0x20);
    local_c0 = (float)*(undefined8 *)(param_1 + 0x28);
    fStack_bc = (float)((ulong)*(undefined8 *)(param_1 + 0x28) >> 0x20);
    if (param_5 != 0) {
      fVar13 = *(float *)(param_13 + 0x10);
      fVar15 = *(float *)(param_13 + 8);
      fVar14 = (*(float *)(param_13 + 0xc) * 3.1415927) / 180.0;
      lVar12 = param_5 * 0x18;
      do {
        while (uVar4 = FUN_010156b0(fVar15 * fVar15,(fVar13 * 3.1415927) / 180.0,fVar14 * fVar14,
                                    param_6,param_4 + *param_6 * 0x40,&local_d0,param_10,param_11,
                                    param_14 & 1), (uVar4 & 1) == 0) {
          lVar7 = *(long *)param_15[2];
          *(long *)param_15[2] = lVar7 + 1;
          *(long *)(*param_15 + lVar7 * 8) = *param_6;
          lVar12 = lVar12 + -0x18;
          param_6 = param_6 + 3;
          if (lVar12 == 0) goto LAB_01018aa8;
        }
        iVar8 = iVar8 + 1;
        lVar12 = lVar12 + -0x18;
        param_6 = param_6 + 3;
      } while (lVar12 != 0);
    }
LAB_01018aa8:
    *param_1 = 1;
    *(float *)(param_1 + 0x18) = (float)iVar8 / (float)param_5;
  }
  return;
}


// ==== 01018cf4  FUN_01018cf4  size=364

uint FUN_01018cf4(undefined8 param_1,undefined8 *param_2,float *param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 *param_6)

{
  uint uVar1;
  ulong uVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  double dVar10;
  float fVar11;
  float fVar12;
  undefined1 local_c0 [8];
  float local_b8;
  undefined8 local_b4;
  undefined8 uStack_ac;
  undefined8 local_a4;
  undefined8 uStack_9c;
  undefined4 local_94;
  undefined1 auStack_90 [16];
  undefined1 local_80 [8];
  float local_78;
  undefined1 auStack_50 [16];
  
  FUN_01018e60(auStack_50,*param_2,param_2[1]);
  uVar2 = FUN_01019104(param_1,*param_2,param_2[1],param_4,param_5,auStack_50,local_80,1);
  if ((uVar2 & 1) == 0) {
    uVar1 = 0;
  }
  else {
    FUN_01018e60(auStack_90,param_2[2],param_2[3],param_4,param_5);
    uVar1 = FUN_01019104(param_1,param_2[2],param_2[3],param_4,param_5,auStack_90,local_c0,1);
    if ((uVar1 & 1) != 0) {
      fVar7 = *param_3;
      fVar4 = local_80._4_4_;
      fVar6 = (float)((ulong)*(undefined8 *)(param_3 + 1) >> 0x20);
      fVar3 = local_80._0_4_;
      fVar5 = (float)*(undefined8 *)(param_3 + 1);
      fVar12 = fVar7 * fVar4 - fVar5 * fVar3;
      dVar10 = (double)CONCAT44(fVar6 * fVar3,fVar5 * local_78) -
               (double)CONCAT44(local_78 * fVar7,fVar6 * fVar4);
      fVar12 = fVar12 + fVar12;
      fVar9 = SUB84(dVar10,0);
      fVar11 = (float)((ulong)dVar10 >> 0x20);
      fVar9 = fVar9 + fVar9;
      fVar11 = fVar11 + fVar11;
      fVar8 = param_3[3];
      dVar10 = (double)CONCAT44(fVar6 * fVar9,fVar5 * fVar12) -
               (double)CONCAT44(fVar7 * fVar12,fVar6 * fVar11);
      *param_6 = CONCAT44(local_c0._4_4_ - (fVar4 + fVar11 * fVar8 + (float)((ulong)dVar10 >> 0x20))
                          ,local_c0._0_4_ - (fVar3 + fVar9 * fVar8 + SUB84(dVar10,0)));
      *(float *)(param_6 + 1) =
           local_b8 - ((fVar7 * fVar11 - fVar5 * fVar9) + fVar8 + fVar12 * local_78);
      *(undefined8 *)((long)param_6 + 0x14) = uStack_ac;
      *(undefined8 *)((long)param_6 + 0xc) = local_b4;
      *(undefined8 *)((long)param_6 + 0x24) = uStack_9c;
      *(undefined8 *)((long)param_6 + 0x1c) = local_a4;
      *(undefined4 *)((long)param_6 + 0x2c) = local_94;
    }
  }
  return uVar1 & 1;
}


// ==== 01018e60  FUN_01018e60  size=676

void FUN_01018e60(float *param_1,long param_2,long param_3,undefined8 param_4,long param_5)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auVar14 [16];
  float fVar15;
  float fVar17;
  undefined1 auVar16 [16];
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  double dVar25;
  float fVar26;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float fStack_88;
  float local_80;
  float fStack_7c;
  undefined8 uStack_78;
  float local_70;
  float fStack_6c;
  undefined8 uStack_68;
  float local_60;
  
  fVar11 = 0.0;
  uVar10 = 0;
  fVar7 = 0.0;
  uStack_78._0_4_ = 0.0;
  uStack_78 = 0;
  local_80 = 0.0;
  fStack_7c = 0.0;
  uStack_68 = 0;
  local_70 = 0.0;
  fStack_6c = 0.0;
  local_60 = 0.0;
  param_1[0] = 0.0;
  param_1[1] = 0.0;
  param_1[2] = 0.0;
  fVar8 = 0.0;
  fVar9 = 0.0;
  fVar12 = 0.0;
  fVar13 = 0.0;
  fVar15 = 0.0;
  if (param_2 != 0) {
    param_2 = param_2 << 4;
    pfVar6 = (float *)(param_3 + 8);
    do {
      fVar9 = pfVar6[-1];
      fVar8 = *pfVar6;
      puVar1 = (undefined8 *)(param_5 + (ulong)*(byte *)(pfVar6 + 1) * 0x20);
      local_80 = local_80 + 1.0;
      fVar15 = -(float)*puVar1;
      fVar11 = -(float)((ulong)*puVar1 >> 0x20);
      fVar18 = -*(float *)(puVar1 + 1);
      fVar17 = *(float *)((long)puVar1 + 0xc);
      fVar12 = pfVar6[-2];
      local_70 = local_70 + 1.0;
      fVar20 = *(float *)(puVar1 + 2);
      fVar13 = fVar15 * fVar15;
      fVar7 = fVar11 * fVar11;
      auVar14._4_4_ = fVar7;
      auVar14._0_4_ = fVar13;
      auVar14._8_4_ = fVar18 * fVar18;
      auVar14._12_4_ = fVar17 * fVar17;
      auVar16._4_4_ = fVar7;
      auVar16._0_4_ = fVar13;
      auVar16._8_4_ = fVar18 * fVar18;
      auVar16._12_4_ = fVar17 * fVar17;
      auVar14 = NEON_ext(auVar14,auVar16,8,1);
      fVar13 = SQRT(fVar13 + fVar7 + auVar14._0_4_ + auVar14._4_4_);
      local_60 = local_60 + 1.0;
      fVar15 = fVar15 / fVar13;
      fVar11 = fVar11 / fVar13;
      fVar18 = fVar18 / fVar13;
      fVar17 = fVar17 / fVar13;
      auVar2._4_4_ = fVar11;
      auVar2._0_4_ = fVar15;
      auVar2._8_4_ = fVar18;
      auVar2._12_4_ = fVar17;
      auVar3._4_4_ = fVar11;
      auVar3._0_4_ = fVar15;
      auVar3._8_4_ = fVar18;
      auVar3._12_4_ = fVar17;
      auVar14 = NEON_ext(auVar2,auVar3,8,1);
      fVar19 = (float)((ulong)*(undefined8 *)((long)puVar1 + 0x14) >> 0x20);
      auVar4._4_4_ = fVar11;
      auVar4._0_4_ = fVar15;
      auVar4._8_4_ = fVar18;
      auVar4._12_4_ = fVar17;
      auVar5._4_4_ = fVar11;
      auVar5._0_4_ = fVar15;
      auVar5._8_4_ = fVar18;
      auVar5._12_4_ = fVar17;
      auVar16 = NEON_ext(auVar4,auVar5,4,1);
      fVar22 = (float)*(undefined8 *)((long)puVar1 + 0x14);
      dVar25 = (double)CONCAT44(fVar19 * fVar15,fVar22 * auVar14._0_4_) -
               (double)CONCAT44(fVar20 * auVar16._4_4_,fVar19 * auVar16._0_4_);
      fVar21 = fVar8 * fVar11 - fVar9 * fVar18;
      fVar23 = fVar12 * fVar18 - fVar8 * fVar15;
      fVar13 = fVar9 * fVar15 - fVar12 * fVar11;
      fVar21 = fVar21 + fVar21;
      fVar23 = fVar23 + fVar23;
      fVar13 = fVar13 + fVar13;
      fVar7 = fVar20 * fVar11 - fVar22 * fVar15;
      fVar7 = fVar7 + fVar7;
      fVar24 = SUB84(dVar25,0);
      fVar26 = (float)((ulong)dVar25 >> 0x20);
      fVar24 = fVar24 + fVar24;
      fVar26 = fVar26 + fVar26;
      local_90 = fVar12 + fVar21 * fVar17 + (fVar13 * fVar11 - fVar23 * fVar18);
      fStack_88 = (fVar23 * fVar15 - fVar21 * fVar11) + fVar8 + fVar13 * fVar17;
      local_8c = fVar9 + fVar23 * fVar17 + (fVar21 * fVar18 - fVar13 * fVar15);
      dVar25 = (double)CONCAT44(fVar15 * fVar26,auVar14._0_4_ * fVar24) -
               (double)CONCAT44(fVar11 * fVar24,fVar15 * fVar7);
      fVar9 = (fVar17 * fVar24 - fVar20) + (fVar7 * fVar11 - fVar18 * fVar26);
      fVar12 = SUB84(dVar25,0) + -fVar22 + fVar26 * fVar17;
      fVar13 = (float)((ulong)dVar25 >> 0x20) + -fVar19 + fVar7 * fVar17;
      local_94 = 0xbf800000;
      FUN_01019704(&local_80,&local_90,&local_94);
      fVar8 = fVar9 + local_90 * (fVar12 * local_8c + fVar13 * fStack_88);
      param_2 = param_2 + -0x10;
      fVar7 = *param_1 + (fVar9 - fVar8 * local_90);
      fVar11 = (float)((ulong)*(undefined8 *)(param_1 + 1) >> 0x20) + (fVar13 - fStack_88 * fVar8);
      uVar10 = CONCAT44(fVar11,(float)*(undefined8 *)(param_1 + 1) + (fVar12 - local_8c * fVar8));
      pfVar6 = pfVar6 + 4;
      *param_1 = fVar7;
      *(undefined8 *)(param_1 + 1) = uVar10;
    } while (param_2 != 0);
    fVar8 = local_60;
    fVar9 = local_70;
    fVar12 = local_80;
    fVar13 = fStack_6c;
    fVar15 = fStack_7c;
  }
  fVar18 = 1.0 / fVar12;
  if (fVar12 == 0.0) {
    fVar18 = 0.0;
  }
  fVar17 = fVar15 * fVar18;
  fVar22 = fVar18 * (float)uStack_78;
  fVar9 = fVar9 - fVar17 * fVar15;
  fVar13 = fVar13 - fVar22 * fVar15;
  fVar12 = 1.0 / fVar9;
  if (fVar9 == 0.0) {
    fVar12 = 0.0;
  }
  fVar15 = fVar13 * fVar12;
  fVar9 = (float)uVar10 - fVar7 * fVar17;
  fVar8 = fVar8 - ((float)uStack_78 + fVar22 * fVar13 * fVar15);
  fVar13 = 1.0 / fVar8;
  if (fVar8 == 0.0) {
    fVar13 = 0.0;
  }
  fVar13 = fVar13 * (fVar11 - (fVar22 + fVar7 * fVar15 * fVar9));
  fVar8 = fVar12 * fVar9 - fVar15 * fVar13;
  param_1[2] = fVar13;
  *param_1 = fVar18 * fVar7 - (fVar22 + fVar13 * fVar17 * fVar8);
  param_1[1] = fVar8;
  return;
}


// ==== 01019104  FUN_01019104  size=1536

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

byte FUN_01019104(float param_1,float param_2,undefined1 param_3 [16],long param_4,long param_5,
                 undefined8 param_6,long param_7,float *param_8,float *param_9,int param_10)

{
  float *pfVar1;
  long lVar2;
  int iVar3;
  bool bVar4;
  long lVar5;
  float *pfVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  undefined8 uVar11;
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
  undefined8 in_d22;
  undefined8 in_register_000052c8;
  float local_1d0;
  float fStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float local_1c0;
  float fStack_1bc;
  float local_1b8;
  float local_1b4;
  float fStack_1b0;
  undefined8 local_1ac;
  float local_1a4;
  float fStack_1a0;
  undefined8 local_19c;
  undefined8 local_190;
  undefined8 uStack_188;
  float local_180;
  float local_17c;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  float local_150;
  undefined1 auStack_140 [8];
  undefined8 *local_138;
  float *local_130;
  undefined8 *puStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined1 auStack_f0 [32];
  undefined1 auStack_d0 [40];
  long local_a8;
  
  uVar11 = param_3._8_8_;
  uVar10 = param_3._0_8_;
  lVar2 = tpidr_el0;
  local_a8 = *(long *)(lVar2 + 0x28);
  fVar21 = *param_8;
  fVar20 = param_8[1];
  fVar19 = param_8[2];
  if (param_10 < 1) {
    bVar4 = false;
  }
  else {
    iVar3 = 0;
    bVar4 = true;
    do {
      local_150 = 0.0;
      uStack_168 = 0;
      local_170 = 0;
      uStack_158 = 0;
      local_160 = 0;
      if (param_4 == 0) {
        uStack_168._0_4_ = 0.0;
        fVar23 = 0.0;
        fVar22 = 0.0;
        fVar18 = 0.0;
      }
      else {
        fVar23 = 0.0;
        fVar22 = 0.0;
        fVar18 = 0.0;
        lVar5 = param_4 << 4;
        pfVar6 = (float *)(param_5 + 8);
        do {
          pfVar1 = (float *)(param_7 + (ulong)*(byte *)(pfVar6 + 1) * 0x20);
          fVar8 = pfVar1[1];
          fVar7 = pfVar1[2];
          fVar9 = *pfVar1;
          fVar13 = pfVar1[3];
          fVar14 = fVar19 * fVar8 - fVar20 * fVar7;
          fVar15 = fVar21 * fVar7 - fVar19 * fVar9;
          fVar17 = fVar20 * fVar9 - fVar21 * fVar8;
          fVar14 = fVar14 + fVar14;
          fVar15 = fVar15 + fVar15;
          fVar17 = fVar17 + fVar17;
          fVar12 = pfVar1[6] + (fVar9 * fVar15 - fVar8 * fVar14) + fVar13 + fVar17 * fVar19;
          if (fVar12 < 0.01) {
            if (*(long *)(lVar2 + 0x28) == local_a8) goto LAB_01019688;
            goto LAB_01019700;
          }
          fVar24 = pfVar6[-2];
          fVar16 = pfVar6[-1];
          fVar25 = *pfVar6;
          fVar8 = pfVar1[4] + fVar13 + fVar14 * fVar21 + (fVar8 * fVar17 - fVar7 * fVar15);
          fVar9 = pfVar1[5] + fVar13 + fVar15 * fVar20 + (fVar7 * fVar14 - fVar9 * fVar17);
          fVar13 = ABS(fVar24) + ABS(fVar16) + ABS(fVar25);
          fVar7 = SQRT(fVar8 + fVar8 * (fVar9 + fVar9 * fVar12 * fVar12));
          fVar8 = fVar8 / fVar7;
          fVar9 = fVar9 / fVar7;
          fVar12 = fVar12 / fVar7;
          if (fVar13 == 0.0) {
            local_180 = 0.0;
            fVar15 = 1.0;
            local_17c = 0.0;
            fVar17 = 0.0;
            fVar14 = 0.0;
            uStack_188 = _UNK_00416a08;
            local_190 = _DAT_00416a00;
            fVar13 = 1.0;
          }
          else {
            if (fVar13 * 0.5 <= ABS(fVar24)) {
              fVar14 = 0.0;
              fVar15 = fVar25 + fVar25 * (fVar24 + fVar24 * 0.0);
              fVar13 = -fVar25;
              local_180 = fVar24;
              if (0.0 < fVar15) {
                fVar15 = SQRT(fVar15);
                fVar13 = fVar13 / fVar15;
                fVar14 = 0.0 / fVar15;
                local_180 = fVar24 / fVar15;
              }
            }
            else {
              fVar13 = 0.0;
              fVar15 = fVar16 + fVar16 * fVar25 * fVar25 + 0.0;
              fVar14 = -fVar25;
              local_180 = fVar16;
              if (0.0 < fVar15) {
                fVar15 = SQRT(fVar15);
                fVar13 = 0.0 / fVar15;
                fVar14 = fVar14 / fVar15;
                local_180 = fVar16 / fVar15;
              }
            }
            fVar17 = fVar16 * local_180 - fVar25 * fVar14;
            fVar15 = fVar25 * fVar13 - fVar24 * local_180;
            local_17c = fVar24 * fVar14 - fVar16 * fVar13;
            fVar16 = fVar17 + fVar17 * (local_17c + local_17c * fVar15 * fVar15);
            local_190 = CONCAT44(fVar17,fVar13);
            uStack_188 = CONCAT44(fVar15,fVar14);
            if (0.0 < fVar16) {
              fVar16 = SQRT(fVar16);
              fVar17 = fVar17 / fVar16;
              fVar15 = fVar15 / fVar16;
              local_17c = local_17c / fVar16;
              local_190 = CONCAT44(fVar17,fVar13);
              uStack_188 = CONCAT44(fVar15,fVar14);
            }
          }
          fVar16 = (float)((ulong)DAT_00418ae8 >> 0x20);
          fVar7 = 1.0 / fVar7;
          local_1b8 = fVar7 * (1.0 - fVar8 * fVar8);
          fStack_1b0 = fVar7 * (0.0 - fVar8 * fVar12);
          local_1b4 = ((float)DAT_00418ae8 - fVar8 * fVar9) * fVar7;
          local_1ac = CONCAT44((fVar16 - fVar9 * fVar9) * fVar7,local_1b4);
          local_1a4 = ((float)DAT_00418ae8 - fVar9 * fVar12) * fVar7;
          local_19c = CONCAT44((fVar16 - fVar12 * fVar12) * fVar7,local_1a4);
          fVar13 = fVar13 + (fVar8 - pfVar6[-2]) *
                            (fVar14 + (fVar9 - pfVar6[-1]) * local_180 * (fVar12 - *pfVar6));
          fVar17 = fVar17 + (fVar8 - pfVar6[-2]) *
                            ((fVar9 - pfVar6[-1]) + fVar15 * (fVar12 - *pfVar6) * local_17c);
          pfVar1 = (float *)(param_7 + (ulong)*(byte *)(pfVar6 + 1) * 0x20);
          fVar7 = *pfVar1;
          fVar8 = pfVar1[1];
          fVar9 = pfVar1[2];
          fVar12 = pfVar1[3];
          local_138 = &local_190;
          fVar15 = fVar8 + fVar8;
          fVar16 = fVar9 + fVar9;
          fVar24 = (fVar7 + fVar7) * fVar12;
          fVar14 = fVar7 * (fVar7 + fVar7);
          local_130 = &local_1b8;
          uStack_108 = CONCAT44(fVar8 * fVar16 - fVar24,fVar7 * fVar16 + fVar15 * fVar12);
          local_118 = (undefined1 *)
                      CONCAT44(fVar7 * fVar15 - fVar16 * fVar12,fVar7 * fVar16 - fVar15 * fVar12);
          local_120 = (undefined1 *)
                      CONCAT44(fVar7 * fVar15 + fVar16 * fVar12,
                               1.0 - (fVar8 * fVar15 + fVar9 * fVar16));
          local_110 = CONCAT44(fVar8 * fVar16 + fVar24,1.0 - (fVar14 + fVar9 * fVar16));
          local_100 = CONCAT44(local_100._4_4_,1.0 - (fVar14 + fVar8 * fVar15));
          fStack_1a0 = fStack_1b0;
          puStack_128 = &local_120;
          FUN_00a01d54(&local_1d0,&local_138,auStack_140);
          local_138 = (undefined8 *)CONCAT44(local_138._4_4_,0x3f800000);
          local_100 = 2;
          uStack_108 = 3;
          local_110 = 3;
          local_120 = auStack_f0;
          local_118 = auStack_d0;
          FUN_010199c0(3,2,&local_1d0,2,&local_1d0,2,&local_170,3,&local_138,&local_120);
          lVar5 = lVar5 + -0x10;
          fVar23 = fVar23 - (local_1d0 + fVar13 * fStack_1cc * fVar17);
          fVar22 = fVar22 - (local_1c8 + fVar13 * fStack_1c4 * fVar17);
          fVar18 = fVar18 - (local_1c0 + fVar13 * fStack_1bc * fVar17);
          pfVar6 = pfVar6 + 4;
        } while (lVar5 != 0);
      }
      fVar7 = 1.0 / (float)local_170;
      if ((float)local_170 == 0.0) {
        fVar7 = 0.0;
      }
      fVar8 = (float)((ulong)local_170 >> 0x20);
      fVar14 = fVar7 * fVar8;
      fVar17 = (float)((ulong)local_160 >> 0x20);
      fVar9 = (float)local_160 - fVar14 * fVar8;
      fVar15 = fVar7 * (float)uStack_168;
      fVar12 = 1.0 / fVar9;
      fVar13 = fVar17 - fVar15 * fVar8;
      if (fVar9 == 0.0) {
        fVar12 = 0.0;
      }
      fVar16 = fVar13 * fVar12;
      fVar22 = fVar22 - fVar23 * fVar14;
      fVar9 = local_150 - ((float)uStack_168 + fVar15 * fVar13 * fVar16);
      fVar13 = 1.0 / fVar9;
      if (fVar9 == 0.0) {
        fVar13 = 0.0;
      }
      fVar13 = fVar13 * (fVar18 - (fVar15 + fVar23 * fVar16 * fVar22));
      fVar18 = fVar12 * fVar22 - fVar16 * fVar13;
      iVar3 = iVar3 + 1;
      fVar20 = fVar20 + fVar18;
      fVar19 = fVar19 + fVar13;
      fVar21 = fVar21 + (fVar7 * fVar23 - (fVar15 + fVar13 * fVar14 * fVar18));
      bVar4 = iVar3 < param_10;
    } while (iVar3 != param_10);
    uVar11 = CONCAT44(fVar8,(float)uStack_168);
    in_register_000052c8 = CONCAT44(fVar17,(float)uStack_168);
    param_2 = local_150;
    uVar10 = local_170;
    in_d22 = local_160;
  }
  fVar18 = 1.0 / (param_1 * param_1);
  *param_9 = fVar21;
  param_9[1] = fVar20;
  param_9[2] = fVar19;
  *(ulong *)(param_9 + 5) = CONCAT44((float)((ulong)uVar11 >> 0x20) * fVar18,(float)uVar11 * fVar18)
  ;
  *(ulong *)(param_9 + 3) = CONCAT44((float)((ulong)uVar10 >> 0x20) * fVar18,(float)uVar10 * fVar18)
  ;
  *(ulong *)(param_9 + 9) =
       CONCAT44((float)((ulong)in_register_000052c8 >> 0x20) * fVar18,
                (float)in_register_000052c8 * fVar18);
  *(ulong *)(param_9 + 7) = CONCAT44((float)((ulong)in_d22 >> 0x20) * fVar18,(float)in_d22 * fVar18)
  ;
  param_9[0xb] = fVar18 * param_2;
  if (*(long *)(lVar2 + 0x28) == local_a8) {
LAB_01019688:
    return bVar4 ^ 1;
  }
LAB_01019700:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01019704  FUN_01019704  size=700

void FUN_01019704(float *param_1,float *param_2,float *param_3)

{
  uint uVar1;
  float *pfVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  float *pfVar7;
  float *pfVar8;
  ulong uVar9;
  ulong uVar10;
  float *pfVar11;
  ulong uVar12;
  ulong uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  fVar14 = *param_3;
  uVar1 = -((uint)param_1 >> 2);
  uVar9 = (ulong)uVar1 & 3;
  fVar15 = fVar14 * *param_2;
  if ((uVar1 & 3) == 0) {
LAB_01019790:
    lVar5 = uVar9 << 2;
    do {
      *(float *)((long)param_1 + lVar5) =
           fVar15 + *(float *)((long)param_2 + lVar5) * *(float *)((long)param_1 + lVar5);
      lVar5 = lVar5 + 4;
    } while (lVar5 != 0xc);
  }
  else {
    uVar4 = uVar9 - 1;
    *param_1 = fVar15 + *param_2 * *param_1;
    if (uVar4 == 0) goto LAB_01019790;
    if ((uVar4 < 8) || ((param_1 + 1 < param_2 + uVar9 && (param_2 + 1 < param_1 + uVar9)))) {
      uVar6 = 1;
LAB_01019760:
      lVar5 = uVar9 - uVar6;
      pfVar7 = param_1 + uVar6;
      pfVar8 = param_2 + uVar6;
      do {
        lVar5 = lVar5 + -1;
        *pfVar7 = fVar15 + *pfVar8 * *pfVar7;
        pfVar7 = pfVar7 + 1;
        pfVar8 = pfVar8 + 1;
      } while (lVar5 != 0);
    }
    else {
      uVar12 = uVar4 & 0xfffffffffffffff8;
      pfVar7 = param_2 + 5;
      uVar6 = uVar12 | 1;
      pfVar8 = param_1 + 5;
      uVar10 = uVar12;
      do {
        pfVar11 = pfVar7 + -2;
        uVar17 = *(undefined8 *)(pfVar7 + -4);
        uVar19 = *(undefined8 *)(pfVar7 + 2);
        uVar18 = *(undefined8 *)pfVar7;
        pfVar7 = pfVar7 + 8;
        uVar10 = uVar10 - 8;
        *(ulong *)(pfVar8 + -2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + -2) >> 0x20) +
                      fVar15 * (float)((ulong)*(undefined8 *)pfVar11 >> 0x20),
                      (float)*(undefined8 *)(pfVar8 + -2) + fVar15 * (float)*(undefined8 *)pfVar11);
        *(ulong *)(pfVar8 + -4) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + -4) >> 0x20) +
                      fVar15 * (float)((ulong)uVar17 >> 0x20),
                      (float)*(undefined8 *)(pfVar8 + -4) + fVar15 * (float)uVar17);
        *(ulong *)(pfVar8 + 2) =
             CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20) +
                      fVar15 * (float)((ulong)uVar19 >> 0x20),
                      (float)*(undefined8 *)(pfVar8 + 2) + fVar15 * (float)uVar19);
        *(ulong *)pfVar8 =
             CONCAT44((float)((ulong)*(undefined8 *)pfVar8 >> 0x20) +
                      fVar15 * (float)((ulong)uVar18 >> 0x20),
                      (float)*(undefined8 *)pfVar8 + fVar15 * (float)uVar18);
        pfVar8 = pfVar8 + 8;
      } while (uVar10 != 0);
      if (uVar4 != uVar12) goto LAB_01019760;
    }
    if (uVar9 != 3) goto LAB_01019790;
  }
  pfVar7 = param_1 + 4;
  fVar15 = param_2[1];
  uVar4 = (ulong)-((uint)pfVar7 >> 2) & 3;
  uVar9 = uVar4;
  if (1 < uVar4) {
    uVar9 = 2;
  }
  fVar16 = fVar14 * fVar15;
  if (uVar9 != 0) {
    uVar6 = uVar9 - 1;
    *pfVar7 = fVar16 + fVar15 * *pfVar7;
    if (uVar6 != 0) {
      if ((uVar6 < 8) ||
         ((param_1 + 5 < param_2 + uVar9 + 1 &&
          (param_2 + 2 < (float *)((long)param_1 + (uVar9 << 2 | 0x10)))))) {
        uVar10 = 1;
      }
      else {
        uVar13 = uVar6 & 0xfffffffffffffff8;
        pfVar8 = param_2 + 6;
        uVar10 = uVar13 | 1;
        pfVar11 = param_1 + 9;
        uVar12 = uVar13;
        do {
          pfVar2 = pfVar8 + -2;
          uVar17 = *(undefined8 *)(pfVar8 + -4);
          uVar19 = *(undefined8 *)(pfVar8 + 2);
          uVar18 = *(undefined8 *)pfVar8;
          pfVar8 = pfVar8 + 8;
          uVar12 = uVar12 - 8;
          *(ulong *)(pfVar11 + -2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + -2) >> 0x20) +
                        fVar16 * (float)((ulong)*(undefined8 *)pfVar2 >> 0x20),
                        (float)*(undefined8 *)(pfVar11 + -2) + fVar16 * (float)*(undefined8 *)pfVar2
                       );
          *(ulong *)(pfVar11 + -4) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + -4) >> 0x20) +
                        fVar16 * (float)((ulong)uVar17 >> 0x20),
                        (float)*(undefined8 *)(pfVar11 + -4) + fVar16 * (float)uVar17);
          *(ulong *)(pfVar11 + 2) =
               CONCAT44((float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20) +
                        fVar16 * (float)((ulong)uVar19 >> 0x20),
                        (float)*(undefined8 *)(pfVar11 + 2) + fVar16 * (float)uVar19);
          *(ulong *)pfVar11 =
               CONCAT44((float)((ulong)*(undefined8 *)pfVar11 >> 0x20) +
                        fVar16 * (float)((ulong)uVar18 >> 0x20),
                        (float)*(undefined8 *)pfVar11 + fVar16 * (float)uVar18);
          pfVar11 = pfVar11 + 8;
        } while (uVar12 != 0);
        if (uVar6 == uVar13) goto LAB_0101985c;
      }
      lVar5 = uVar10 - uVar9;
      pfVar8 = param_2 + uVar10;
      pfVar11 = param_1 + uVar10 + 4;
      do {
        pfVar8 = pfVar8 + 1;
        bVar3 = lVar5 != -1;
        lVar5 = lVar5 + 1;
        *pfVar11 = fVar16 + *pfVar8 * *pfVar11;
        pfVar11 = pfVar11 + 1;
      } while (bVar3);
    }
LAB_0101985c:
    if (1 < uVar9) goto LAB_01019918;
  }
  uVar6 = 2 - uVar4;
  uVar9 = uVar4;
  if ((7 < uVar6) &&
     ((param_2 + 3 <= (float *)((long)param_1 + (uVar4 << 2 | 0x10)) ||
      (param_1 + 6 <= param_2 + uVar4 + 1)))) {
    uVar12 = uVar6 & 0xfffffffffffffff8;
    uVar10 = 0;
    uVar9 = uVar4 | uVar12;
    do {
      pfVar8 = pfVar7 + (uVar4 | uVar10);
      pfVar11 = param_2 + 1 + (uVar4 | uVar10);
      uVar17 = *(undefined8 *)pfVar11;
      uVar19 = *(undefined8 *)(pfVar11 + 6);
      uVar18 = *(undefined8 *)(pfVar11 + 4);
      uVar10 = uVar10 + 8;
      *(ulong *)(pfVar8 + 2) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 2) >> 0x20) +
                    fVar16 * (float)((ulong)*(undefined8 *)(pfVar11 + 2) >> 0x20),
                    (float)*(undefined8 *)(pfVar8 + 2) +
                    fVar16 * (float)*(undefined8 *)(pfVar11 + 2));
      *(ulong *)pfVar8 =
           CONCAT44((float)((ulong)*(undefined8 *)pfVar8 >> 0x20) +
                    fVar16 * (float)((ulong)uVar17 >> 0x20),
                    (float)*(undefined8 *)pfVar8 + fVar16 * (float)uVar17);
      *(ulong *)(pfVar8 + 6) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 6) >> 0x20) +
                    fVar16 * (float)((ulong)uVar19 >> 0x20),
                    (float)*(undefined8 *)(pfVar8 + 6) + fVar16 * (float)uVar19);
      *(ulong *)(pfVar8 + 4) =
           CONCAT44((float)((ulong)*(undefined8 *)(pfVar8 + 4) >> 0x20) +
                    fVar16 * (float)((ulong)uVar18 >> 0x20),
                    (float)*(undefined8 *)(pfVar8 + 4) + fVar16 * (float)uVar18);
    } while (uVar12 != uVar10);
    if (uVar6 == uVar12) goto LAB_01019918;
  }
  do {
    uVar4 = uVar9 + 1;
    param_1[uVar9 + 4] = fVar16 + param_2[uVar9 + 1] * param_1[uVar9 + 4];
    uVar9 = uVar4;
  } while (uVar4 != 2);
LAB_01019918:
  param_1[8] = fVar14 * param_2[2] + param_2[2] * param_1[8];
  return;
}


// ==== 010199c0  FUN_010199c0  size=1148

void FUN_010199c0(ulong param_1,ulong param_2,long param_3,long param_4,long param_5,long param_6,
                 long param_7,long param_8,undefined4 *param_9,ulong *param_10)

{
  long lVar1;
  undefined1 *puVar2;
  ulong uVar3;
  undefined4 *puVar4;
  long lVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  ulong uVar10;
  long lVar11;
  long lVar12;
  long lVar13;
  ulong uVar14;
  long lVar15;
  ulong uVar16;
  undefined4 uVar17;
  undefined1 auStack_1a0 [8];
  long local_198;
  undefined1 *local_190;
  ulong local_188;
  undefined1 *local_180;
  ulong local_178;
  long local_170;
  ulong local_168;
  ulong local_160;
  long local_158;
  long local_150;
  long local_148;
  long local_140;
  long local_138;
  ulong local_130;
  ulong local_128;
  long local_120;
  long local_118;
  undefined4 *local_110;
  undefined1 *local_108;
  long local_100;
  long local_f8;
  long local_f0;
  long local_e8;
  long local_e0;
  undefined1 *local_d8;
  ulong local_d0;
  ulong local_c8;
  undefined1 *local_c0;
  long local_b8;
  long local_b0;
  undefined1 *puStack_a8;
  long local_a0;
  long lStack_98;
  undefined1 auStack_90 [8];
  undefined1 auStack_88 [8];
  undefined1 auStack_80 [8];
  undefined1 auStack_78 [8];
  long local_70;
  
  lVar13 = tpidr_el0;
  local_70 = *(long *)(lVar13 + 0x28);
  uVar14 = param_10[4];
  uVar10 = param_10[2];
  if ((long)param_1 <= (long)param_10[2]) {
    uVar10 = param_1;
  }
  local_d0 = uVar10 & 0xfffffffffffffffc;
  if ((long)uVar10 < 5) {
    local_d0 = uVar10;
  }
  uVar10 = local_d0 * uVar14;
  local_158 = param_7;
  local_150 = param_5;
  local_148 = param_6;
  local_100 = param_8;
  local_f8 = param_4;
  local_c8 = param_1;
  if (uVar10 >> 0x3e != 0) goto LAB_01019db8;
  puVar8 = (undefined1 *)*param_10;
  puVar9 = auStack_1a0;
  local_108 = puVar8;
  if (puVar8 == (undefined1 *)0x0) {
    if (uVar10 < 0x8001) {
      local_108 = auStack_1a0 + -(uVar10 * 4 + 0x1e & 0xfffffffffffffff0);
      puVar8 = (undefined1 *)0x0;
      puVar9 = local_108;
    }
    else {
      pvVar6 = malloc(uVar10 * 4 + 0x10);
      if (pvVar6 == (void *)0x0) {
LAB_01019db8:
        uVar7 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      local_108 = (undefined1 *)((long)pvVar6 + 0x10U & 0xfffffffffffffff0);
      *(void **)(local_108 + -8) = pvVar6;
      if (local_108 == (undefined1 *)0x0) goto LAB_01019db8;
      puVar8 = (undefined1 *)*param_10;
      puVar9 = auStack_1a0;
    }
  }
  puVar2 = local_108;
  if (puVar8 != (undefined1 *)0x0) {
    puVar2 = (undefined1 *)0x0;
  }
  uVar16 = uVar14 * local_c8;
  if (uVar16 >> 0x3e != 0) {
    uVar7 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 01019df4 to 01019e0b has its CatchHandler @ 01019e44 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
  puVar8 = (undefined1 *)param_10[1];
  local_d8 = puVar8;
  if (puVar8 == (undefined1 *)0x0) {
    if (0x8000 < uVar16) {
      pvVar6 = malloc(uVar16 * 4 + 0x10);
      if (pvVar6 != (void *)0x0) {
        local_d8 = (undefined1 *)((long)pvVar6 + 0x10U & 0xfffffffffffffff0);
        *(void **)(local_d8 + -8) = pvVar6;
        if (local_d8 != (undefined1 *)0x0) {
          puVar8 = (undefined1 *)param_10[1];
          goto LAB_01019b04;
        }
      }
      uVar7 = FUN_01920e78(8);
      FUN_01923740();
                    /* try { // try from 01019e20 to 01019e37 has its CatchHandler @ 01019e3c */
                    /* WARNING: Subroutine does not return */
      FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
    }
    puVar9 = puVar9 + -(uVar16 * 4 + 0x1e & 0xfffffffffffffff0);
    puVar8 = (undefined1 *)0x0;
    local_d8 = puVar9;
  }
LAB_01019b04:
  local_190 = local_d8;
  if (puVar8 != (undefined1 *)0x0) {
    local_190 = (undefined1 *)0x0;
  }
  local_198 = lVar13;
  local_188 = uVar16;
  local_180 = puVar2;
  local_178 = uVar10;
  if (0 < (long)param_2) {
    lVar13 = 0;
    local_110 = param_9;
    local_170 = uVar14 << 2;
    local_e0 = local_d0 << 2;
    local_128 = 0;
    local_118 = local_d0 * local_f8 * 4;
    local_120 = local_d0 * (local_100 * 4 + 4);
    local_168 = param_2;
    local_160 = uVar14;
    do {
      puVar8 = local_d8;
      uVar10 = local_128 + local_160;
      uVar16 = local_168;
      if ((long)uVar14 <= (long)local_168) {
        uVar16 = uVar14;
      }
      local_a0 = local_150 + local_128 * 4;
      uVar3 = local_168;
      if ((long)uVar10 <= (long)local_168) {
        uVar3 = uVar10;
      }
      local_e8 = uVar3 - local_128;
      lStack_98 = local_148;
                    /* try { // try from 01019bf4 to 01019c17 has its CatchHandler @ 01019e4c */
      local_130 = uVar14;
      local_128 = uVar10;
      FUN_009a42e0(auStack_80,local_d8,&local_a0,local_e8,local_c8,0,0);
      lVar11 = 0;
      lVar12 = 0;
      local_f0 = local_e0 * (uVar16 + lVar13);
      local_b0 = local_158;
      puStack_a8 = puVar8;
      lVar15 = local_158;
      uVar14 = local_d0;
      local_140 = lVar13;
      local_138 = param_3;
      while( true ) {
        lVar13 = local_e8;
        puVar8 = local_108;
        uVar10 = local_c8;
        if ((long)uVar14 <= (long)local_c8) {
          uVar10 = uVar14;
        }
        if ((long)local_c8 <= lVar12) break;
        lVar1 = uVar10 + lVar11;
        lStack_98 = local_f8;
                    /* try { // try from 01019c64 to 01019c8b has its CatchHandler @ 01019e58 */
        local_a0 = param_3;
        FUN_009a46a4(auStack_78,local_108,&local_a0,local_e8,lVar1,0,0);
        puVar2 = local_d8;
        lVar5 = local_100;
        puVar4 = local_110;
        lStack_98 = local_100;
        uVar17 = *local_110;
                    /* try { // try from 01019c9c to 01019cd3 has its CatchHandler @ 01019e54 */
        local_a0 = lVar15;
        *(undefined8 *)(puVar9 + -0x18) = 0;
        *(undefined8 *)(puVar9 + -0x10) = 0;
        *(undefined8 *)(puVar9 + -0x20) = 0xffffffffffffffff;
        FUN_009a4918(uVar17,auStack_88,&local_a0,puVar8,puVar2,lVar1,lVar13,lVar12,
                     0xffffffffffffffff);
        lVar12 = lVar12 + local_d0;
        uVar14 = uVar14 + local_d0;
        lVar11 = lVar11 - local_d0;
        param_3 = param_3 + local_118;
        lVar15 = lVar15 + local_e0;
        local_b8 = local_b0 + local_120;
        local_c0 = puStack_a8 + local_f0;
                    /* try { // try from 01019d10 to 01019d2b has its CatchHandler @ 01019e50 */
        FUN_00fb29e8(auStack_90,local_b0,lVar5,puVar8,puStack_a8,lVar1,lVar13,puVar4);
        puStack_a8 = local_c0;
        local_b0 = local_b8;
      }
      param_3 = local_138 + local_170;
      uVar14 = local_130 + local_160;
      lVar13 = local_140 - local_160;
    } while ((long)local_128 < (long)local_168);
  }
  if ((0x8000 < local_188) && (local_190 != (undefined1 *)0x0)) {
    free(*(void **)(local_190 + -8));
  }
  lVar13 = local_198;
  if ((0x8000 < local_178) && (local_180 != (undefined1 *)0x0)) {
    free(*(void **)(local_180 + -8));
  }
  if (*(long *)(lVar13 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01019eac  FUN_01019eac  size=1556

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_01019eac(undefined8 param_1,ulong param_2,long param_3,long param_4,int *param_5,
                  float *param_6,float *param_7,undefined8 param_8,undefined8 param_9,char *param_10
                  )

{
  uint uVar1;
  int iVar2;
  long lVar3;
  ulong uVar4;
  ulong uVar5;
  undefined4 *puVar6;
  ulong uVar7;
  float *pfVar8;
  int *piVar9;
  undefined8 *puVar10;
  int *piVar11;
  int *piVar12;
  uint uVar13;
  float fVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  float fVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  float fVar26;
  float unaff_s10;
  undefined8 unaff_d11;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined8 local_698;
  float local_690;
  undefined4 local_668;
  undefined4 local_664;
  undefined4 local_660;
  undefined8 local_65c;
  undefined8 uStack_654;
  undefined8 local_64c;
  undefined8 uStack_644;
  undefined4 local_63c;
  undefined8 local_638;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 local_620;
  uint local_378;
  uint local_b8;
  ulong local_b0;
  long local_a8;
  int *local_a0;
  int local_98;
  
  uStack_628 = _UNK_00410418;
  local_630 = _DAT_00410410;
  local_620 = DAT_004180c8;
  local_b0 = 6;
  uVar4 = 5;
  do {
    uVar13 = *(uint *)((long)&local_630 + uVar4 * 4);
    *(uint *)((long)&local_630 + local_b0 * 4) =
         (int)local_b0 + (uVar13 ^ uVar13 >> 0x1e) * 0x6c078965;
    uVar7 = local_b0 + 1;
    uVar4 = local_b0;
    local_b0 = uVar7;
  } while (uVar7 < 0x15f);
  uVar13 = (local_b8 ^ local_378) << 1;
  if ((int)(local_b8 ^ local_378) < 0) {
    uVar13 = uVar13 ^ 0x71dcf;
  }
  uVar13 = (uint)local_630 & 0xfff80000 | uVar13 & 0x7ffff;
  local_630 = CONCAT44(local_630._4_4_,uVar13);
  if (uVar13 == 0) {
    lVar3 = 0xc;
    do {
      if (lVar3 == 0x584) {
        local_630 = CONCAT44(local_630._4_4_,0x80000000);
        break;
      }
      piVar12 = (int *)((long)&local_638 + lVar3);
      lVar3 = lVar3 + 4;
    } while (*piVar12 == 0);
  }
  if (param_4 != 0) {
    uVar4 = param_4 * 4 - 4;
    if (uVar4 < 0x1c) {
      uVar5 = 0;
      piVar9 = param_5;
    }
    else {
      uVar4 = (uVar4 >> 2) + 1;
      uVar5 = uVar4 & 0x7ffffffffffffff8;
      piVar12 = param_5 + 4;
      piVar9 = param_5 + uVar5;
      uVar7 = uVar5;
      uVar21 = _DAT_00414930;
      uVar22 = _UNK_00414938;
      do {
        iVar15 = (int)((ulong)uVar21 >> 0x20);
        iVar17 = (int)((ulong)uVar22 >> 0x20);
        *(undefined8 *)(piVar12 + -2) = uVar22;
        *(undefined8 *)(piVar12 + -4) = uVar21;
        *(ulong *)(piVar12 + 2) = CONCAT44(iVar17 + 4,(int)uVar22 + 4);
        *(ulong *)piVar12 = CONCAT44(iVar15 + 4,(int)uVar21 + 4);
        uVar21 = CONCAT44(iVar15 + 8,(int)uVar21 + 8);
        uVar22 = CONCAT44(iVar17 + 8,(int)uVar22 + 8);
        uVar7 = uVar7 - 8;
        piVar12 = piVar12 + 8;
      } while (uVar7 != 0);
      if (uVar4 == uVar5) goto LAB_0101a020;
    }
    do {
      piVar12 = piVar9 + 1;
      *piVar9 = (int)uVar5;
      uVar5 = (ulong)((int)uVar5 + 1);
      piVar9 = piVar12;
    } while (param_5 + param_4 != piVar12);
  }
LAB_0101a020:
  uVar22 = _UNK_00414938;
  uVar21 = _DAT_00414930;
  local_98 = 0;
  if (param_2 == 0) {
    uVar4 = 0;
    uVar13 = 0;
  }
  else {
    if ((int)param_6[2] < 2) {
      uVar4 = 0;
      uVar13 = 0xffffffff;
    }
    else {
      fVar14 = NAN;
      uVar13 = 0xffffffff;
      iVar15 = 1;
      local_638 = param_6;
      local_a8 = param_4;
      local_a0 = param_5;
      do {
        piVar12 = local_a0;
        iVar2 = (int)local_a8;
        iVar17 = iVar2;
        if (iVar2 < local_98) {
          if (local_a8 == 0) {
            iVar17 = 0;
          }
          else {
            uVar4 = local_a8 * 4 - 4;
            if (uVar4 < 0x1c) {
              uVar5 = 0;
              piVar11 = local_a0;
            }
            else {
              uVar4 = (uVar4 >> 2) + 1;
              uVar5 = uVar4 & 0x7ffffffffffffff8;
              piVar11 = local_a0 + uVar5;
              piVar9 = local_a0 + 4;
              uVar7 = uVar5;
              uVar24 = uVar21;
              uVar25 = uVar22;
              do {
                iVar16 = (int)((ulong)uVar24 >> 0x20);
                iVar18 = (int)((ulong)uVar25 >> 0x20);
                *(undefined8 *)(piVar9 + -2) = uVar25;
                *(undefined8 *)(piVar9 + -4) = uVar24;
                *(ulong *)(piVar9 + 2) = CONCAT44(iVar18 + 4,(int)uVar25 + 4);
                *(ulong *)piVar9 = CONCAT44(iVar16 + 4,(int)uVar24 + 4);
                uVar24 = CONCAT44(iVar16 + 8,(int)uVar24 + 8);
                uVar25 = CONCAT44(iVar18 + 8,(int)uVar25 + 8);
                uVar7 = uVar7 - 8;
                piVar9 = piVar9 + 8;
              } while (uVar7 != 0);
              if (uVar4 == uVar5) goto LAB_0101a118;
            }
            do {
              piVar9 = piVar11 + 1;
              *piVar11 = (int)uVar5;
              uVar5 = (ulong)((int)uVar5 + 1);
              piVar11 = piVar9;
            } while (local_a0 + local_a8 != piVar9);
          }
        }
        else if (iVar2 <= local_98) {
          iVar17 = local_98;
        }
LAB_0101a118:
        local_98 = iVar17;
        uVar4 = FUN_00731d68(&local_630,0,iVar2 + -1);
        uVar4 = -(uVar4 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar4 & 0xffffffff) << 2;
        iVar17 = *piVar12;
        *piVar12 = *(int *)((long)local_a0 + uVar4);
        *(int *)((long)local_a0 + uVar4) = iVar17;
        puVar6 = (undefined4 *)(param_3 + (long)*local_a0 * 0x30);
        local_668 = *puVar6;
        local_664 = puVar6[1];
        local_660 = puVar6[2];
        uStack_654 = *(undefined8 *)(puVar6 + 5);
        local_65c = *(undefined8 *)(puVar6 + 3);
        uStack_644 = *(undefined8 *)(puVar6 + 9);
        local_64c = *(undefined8 *)(puVar6 + 7);
        local_63c = puVar6[0xb];
        uVar1 = FUN_0101a4c0(param_1,param_2,param_3,param_6,1,&local_668,&local_698);
        if ((int)uVar13 < (int)uVar1) {
          fVar26 = 1.0 - (float)(int)uVar1 / (float)param_2;
          unaff_d11 = local_698;
          unaff_s10 = local_690;
          uVar13 = uVar1;
          if (1.1920929e-07 <= fVar26) {
            fVar14 = param_6[2];
            if (1.1920929e-07 <= (float)(int)uVar1 / (float)param_2) {
              fVar19 = logf(1.0 - local_638[4]);
              fVar26 = logf(fVar26);
              fVar26 = (float)(int)(fVar19 / fVar26 + 1.0);
              if ((int)fVar26 <= (int)fVar14) {
                fVar14 = fVar26;
              }
              if ((int)fVar26 < 1) {
                fVar14 = 1.4013e-45;
              }
            }
          }
          else {
            fVar14 = 1.4013e-45;
          }
        }
        if (((int)param_6[3] <= (int)uVar1) && ((int)param_6[1] <= iVar15)) {
          if ((int)param_6[2] <= iVar15) {
            if ((PTR_PTR_0199d928[0x10] & 0xe) != 0) {
              FUN_006e48d0(PTR_PTR_0199d928,2,"reach max iteration limit {}! ",0x1e);
            }
            break;
          }
          if ((int)fVar14 <= iVar15) {
            uVar4 = 1;
            goto LAB_0101a2e8;
          }
        }
        iVar15 = iVar15 + 1;
      } while (iVar15 < (int)param_6[2]);
      uVar4 = 0;
    }
LAB_0101a2e8:
    uVar7 = 0;
    puVar10 = (undefined8 *)(param_3 + 0x18);
    do {
      fVar19 = *(float *)(puVar10 + -2) - unaff_s10;
      fVar14 = (float)puVar10[-3] - (float)unaff_d11;
      fVar26 = (float)((ulong)puVar10[-3] >> 0x20) - (float)((ulong)unaff_d11 >> 0x20);
      param_10[uVar7] =
           fVar14 * ((float)*(undefined8 *)((long)puVar10 + 0xc) * fVar19 + (float)*puVar10 * fVar26
                    + (float)*(undefined8 *)((long)puVar10 + -0xc) * fVar14) +
           fVar19 + (fVar19 * *(float *)((long)puVar10 + 0x14) + *(float *)(puVar10 + 1) * fVar26 +
                    *(float *)((long)puVar10 + -4) * fVar14) *
                    fVar26 * ((float)((ulong)*(undefined8 *)((long)puVar10 + 0xc) >> 0x20) * fVar19
                              + (float)((ulong)*puVar10 >> 0x20) * fVar26 +
                             (float)((ulong)*(undefined8 *)((long)puVar10 + -0xc) >> 0x20) * fVar14)
           < *param_6;
      uVar7 = uVar7 + 1;
      puVar10 = puVar10 + 6;
    } while (uVar7 < param_2);
    pfVar8 = (float *)(param_3 + 0x18);
    uVar21 = 0;
    uVar22 = 0;
    fVar14 = 0.0;
    fVar23 = 0.0;
    fVar19 = 0.0;
    fVar26 = 0.0;
    uVar24 = 0;
    uVar25 = 0;
    do {
      if (*param_10 != '\0') {
        fVar30 = pfVar8[-4];
        fVar27 = pfVar8[-6];
        fVar28 = pfVar8[-5];
        fVar20 = (float)*(undefined8 *)(pfVar8 + 1);
        uVar21 = CONCAT44((float)((ulong)uVar21 >> 0x20) +
                          (float)((ulong)*(undefined8 *)(pfVar8 + 1) >> 0x20),(float)uVar21 + fVar20
                         );
        uVar22 = CONCAT44((float)((ulong)uVar22 >> 0x20) +
                          (float)((ulong)*(undefined8 *)(pfVar8 + 3) >> 0x20),
                          (float)uVar22 + (float)*(undefined8 *)(pfVar8 + 3));
        fVar26 = fVar26 + pfVar8[5];
        fVar29 = (float)*(undefined8 *)(pfVar8 + -3);
        uVar24 = CONCAT44((float)((ulong)uVar24 >> 0x20) +
                          (float)((ulong)*(undefined8 *)(pfVar8 + -3) >> 0x20),
                          (float)uVar24 + fVar29);
        uVar25 = CONCAT44((float)((ulong)uVar25 >> 0x20) +
                          (float)((ulong)*(undefined8 *)(pfVar8 + -1) >> 0x20),
                          (float)uVar25 + (float)*(undefined8 *)(pfVar8 + -1));
        fVar19 = fVar19 + *pfVar8 + fVar28 * pfVar8[3] * fVar30 + fVar27 * fVar29;
        fVar23 = fVar23 + fVar27 + pfVar8[-2] * (fVar30 * pfVar8[4] + fVar28 * fVar20);
        fVar14 = fVar14 + fVar27 + pfVar8[-1] * (pfVar8[5] + fVar30 * fVar28 * pfVar8[2]);
      }
      param_2 = param_2 - 1;
      param_10 = param_10 + 1;
      pfVar8 = pfVar8 + 0xc;
    } while (param_2 != 0);
    *(undefined8 *)(param_7 + 9) = uVar22;
    *(undefined8 *)(param_7 + 7) = uVar21;
    fVar20 = 1.0 / (float)uVar24;
    if ((float)uVar24 == 0.0) {
      fVar20 = 0.0;
    }
    fVar29 = (float)((ulong)uVar24 >> 0x20);
    fVar30 = fVar20 * fVar29;
    fVar27 = (float)uVar21 - fVar30 * fVar29;
    fVar31 = fVar20 * (float)uVar25;
    fVar28 = 1.0 / fVar27;
    fVar29 = (float)((ulong)uVar21 >> 0x20) - fVar31 * fVar29;
    if (fVar27 == 0.0) {
      fVar28 = 0.0;
    }
    fVar32 = fVar29 * fVar28;
    fVar23 = fVar23 - fVar30 * fVar19;
    *(undefined8 *)(param_7 + 5) = uVar25;
    *(undefined8 *)(param_7 + 3) = uVar24;
    fVar27 = fVar26 - (fVar29 * fVar32 + fVar31 * (float)uVar25);
    fVar29 = 1.0 / fVar27;
    if (fVar27 == 0.0) {
      fVar29 = 0.0;
    }
    fVar29 = (fVar14 - (fVar19 + fVar31 * fVar23 * fVar32)) * fVar29;
    fVar14 = fVar23 * fVar28 - fVar32 * fVar29;
    param_7[2] = fVar29;
    *param_7 = fVar19 * fVar20 - (fVar31 + fVar29 * fVar30 * fVar14);
    param_7[1] = fVar14;
    param_7[0xb] = fVar26;
  }
  return uVar4 | (ulong)uVar13 << 0x20;
}


// ==== 0101a4c0  FUN_0101a4c0  size=200

int FUN_0101a4c0(undefined8 param_1,long param_2,undefined8 *param_3,float *param_4,long param_5,
                float *param_6,float *param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  int iVar7;
  undefined8 *puVar8;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  float fVar18;
  
  if ((param_5 != -1) && ((param_6 != (float *)0x0 || (param_5 == 0)))) {
    fVar9 = *param_6;
    fVar13 = param_6[1];
    fVar10 = param_6[2];
    uVar12 = *(undefined8 *)(param_6 + 5);
    uVar11 = *(undefined8 *)(param_6 + 3);
    uVar17 = *(undefined8 *)(param_6 + 9);
    uVar16 = *(undefined8 *)(param_6 + 7);
    fVar18 = param_6[0xb];
    iVar7 = 0;
    *param_7 = fVar9;
    param_7[1] = fVar13;
    param_7[2] = fVar10;
    *(undefined8 *)(param_7 + 5) = uVar12;
    *(undefined8 *)(param_7 + 3) = uVar11;
    *(undefined8 *)(param_7 + 9) = uVar17;
    *(undefined8 *)(param_7 + 7) = uVar16;
    param_7[0xb] = fVar18;
    if (param_2 != 0) {
      puVar8 = param_3 + param_2 * 6;
      do {
        puVar5 = (undefined8 *)((long)param_3 + 0x24);
        puVar4 = param_3 + 3;
        pfVar1 = (float *)((long)param_3 + 0x2c);
        fVar15 = *(float *)(param_3 + 1) - fVar10;
        puVar6 = (undefined8 *)((long)param_3 + 0xc);
        pfVar2 = (float *)(param_3 + 4);
        fVar18 = (float)*param_3 - fVar9;
        fVar14 = (float)((ulong)*param_3 >> 0x20) - fVar13;
        pfVar3 = (float *)((long)param_3 + 0x14);
        param_3 = param_3 + 6;
        iVar7 = iVar7 + (uint)(fVar18 * ((float)*puVar5 * fVar15 + (float)*puVar4 * fVar14 +
                                        (float)*puVar6 * fVar18) +
                               fVar15 + (fVar15 * *pfVar1 + *pfVar2 * fVar14 + *pfVar3 * fVar18) *
                                        fVar14 * ((float)((ulong)*puVar5 >> 0x20) * fVar15 +
                                                  (float)((ulong)*puVar4 >> 0x20) * fVar14 +
                                                 (float)((ulong)*puVar6 >> 0x20) * fVar18) <
                              *param_4);
      } while (param_3 != puVar8);
    }
    return iVar7;
  }
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 0101a588  FUN_0101a588  size=1776

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulong FUN_0101a588(undefined8 param_1,ulong param_2,float *param_3,long param_4,int *param_5,
                  float *param_6,undefined8 *param_7,undefined8 param_8,undefined8 param_9,
                  float *param_10)

{
  float *pfVar1;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  float *pfVar15;
  ulong uVar16;
  int *piVar17;
  ulong uVar18;
  ulong uVar19;
  ulong uVar20;
  int *piVar21;
  long lVar22;
  int *piVar23;
  float *pfVar24;
  ulong uVar25;
  uint uVar26;
  ulong uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  int iVar33;
  ulong uVar32;
  undefined8 uVar34;
  undefined8 uVar35;
  uint uVar36;
  int iVar37;
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  float in_s18;
  float in_s19;
  float in_s20;
  float fVar45;
  float fVar46;
  float fVar47;
  ulong local_670;
  ulong local_660;
  ulong local_650;
  undefined8 local_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 local_610;
  uint local_368;
  uint local_a8;
  ulong local_a0;
  long local_98;
  int *local_90;
  int local_88;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *pfVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  
  uStack_618 = _UNK_00410418;
  local_620 = _DAT_00410410;
  local_610 = DAT_004180c8;
  local_a0 = 6;
  uVar13 = 5;
  do {
    uVar26 = *(uint *)((long)&local_620 + uVar13 * 4);
    *(uint *)((long)&local_620 + local_a0 * 4) =
         (int)local_a0 + (uVar26 ^ uVar26 >> 0x1e) * 0x6c078965;
    uVar16 = local_a0 + 1;
    uVar13 = local_a0;
    local_a0 = uVar16;
  } while (uVar16 < 0x15f);
  uVar26 = (local_a8 ^ local_368) << 1;
  if ((int)(local_a8 ^ local_368) < 0) {
    uVar26 = uVar26 ^ 0x71dcf;
  }
  uVar26 = (uint)local_620 & 0xfff80000 | uVar26 & 0x7ffff;
  local_620 = CONCAT44(local_620._4_4_,uVar26);
  if (uVar26 == 0) {
    lVar12 = 0xc;
    do {
      if (lVar12 == 0x584) {
        local_620 = CONCAT44(local_620._4_4_,0x80000000);
        break;
      }
      piVar23 = (int *)((long)&local_628 + lVar12);
      lVar12 = lVar12 + 4;
    } while (*piVar23 == 0);
  }
  if (param_4 != 0) {
    uVar13 = param_4 * 4 - 4;
    if (uVar13 < 0x1c) {
      uVar14 = 0;
      piVar17 = param_5;
    }
    else {
      uVar13 = (uVar13 >> 2) + 1;
      uVar14 = uVar13 & 0x7ffffffffffffff8;
      piVar23 = param_5 + 4;
      piVar17 = param_5 + uVar14;
      uVar16 = uVar14;
      uVar20 = _DAT_00414930;
      uVar34 = _UNK_00414938;
      do {
        iVar33 = (int)(uVar20 >> 0x20);
        iVar37 = (int)((ulong)uVar34 >> 0x20);
        *(undefined8 *)(piVar23 + -2) = uVar34;
        *(ulong *)(piVar23 + -4) = uVar20;
        *(ulong *)(piVar23 + 2) = CONCAT44(iVar37 + 4,(int)uVar34 + 4);
        *(ulong *)piVar23 = CONCAT44(iVar33 + 4,(int)uVar20 + 4);
        uVar20 = CONCAT44(iVar33 + 8,(int)uVar20 + 8);
        uVar34 = CONCAT44(iVar37 + 8,(int)uVar34 + 8);
        uVar16 = uVar16 - 8;
        piVar23 = piVar23 + 8;
      } while (uVar16 != 0);
      if (uVar13 == uVar14) goto LAB_0101a6f4;
    }
    do {
      piVar23 = piVar17 + 1;
      *piVar17 = (int)uVar14;
      uVar14 = (ulong)((int)uVar14 + 1);
      piVar17 = piVar23;
    } while (param_5 + param_4 != piVar23);
  }
LAB_0101a6f4:
  uVar34 = _UNK_00414938;
  uVar13 = _DAT_00414930;
  local_88 = 0;
  if (param_2 == 0) {
    uVar13 = 0;
    uVar26 = 0;
    goto LAB_0101ac48;
  }
  fVar28 = (float)param_2;
  uVar16 = param_2;
  if ((int)param_6[2] < 2) {
    uVar13 = 0;
    uVar26 = 0xffffffff;
    if (param_2 < 2) {
      uVar16 = 1;
    }
    if (3 < uVar16) goto LAB_0101aa90;
LAB_0101abb8:
    uVar20 = 0;
LAB_0101abbc:
    lVar12 = uVar16 - uVar20;
    lVar22 = (long)param_10 + uVar20;
    pfVar15 = param_3 + uVar20 * 3 + 2;
    do {
      lVar12 = lVar12 + -1;
      *(bool *)lVar22 =
           (pfVar15[-2] - in_s18) +
           (pfVar15[-2] - in_s18) *
           ((pfVar15[-1] - in_s19) +
           (pfVar15[-1] - in_s19) * (*pfVar15 - in_s20) * (*pfVar15 - in_s20)) < *param_6 * *param_6
      ;
      lVar22 = lVar22 + 1;
      pfVar15 = pfVar15 + 3;
    } while (lVar12 != 0);
  }
  else {
    uVar27 = param_2 * 0xc - 0xc;
    uVar20 = uVar27 / 0xc + 1;
    uVar14 = uVar20 & 0x3ffffffffffffff8;
    fVar31 = NAN;
    uVar26 = 0xffffffff;
    iVar33 = 1;
    local_670 = _DAT_00414930;
    local_660 = _DAT_00414930;
    local_650 = _DAT_00414930;
    local_628 = param_6;
    local_98 = param_4;
    local_90 = param_5;
    do {
      piVar23 = local_90;
      iVar38 = (int)local_98;
      iVar37 = iVar38;
      if (iVar38 < local_88) {
        if (local_98 == 0) {
          iVar37 = 0;
        }
        else {
          uVar18 = local_98 * 4 - 4;
          if (uVar18 < 0x1c) {
            uVar19 = 0;
            piVar21 = local_90;
          }
          else {
            uVar18 = (uVar18 >> 2) + 1;
            uVar19 = uVar18 & 0x7ffffffffffffff8;
            piVar21 = local_90 + uVar19;
            piVar17 = local_90 + 4;
            uVar25 = uVar19;
            uVar32 = uVar13;
            uVar35 = uVar34;
            do {
              iVar39 = (int)(uVar32 >> 0x20);
              iVar40 = (int)((ulong)uVar35 >> 0x20);
              *(undefined8 *)(piVar17 + -2) = uVar35;
              *(ulong *)(piVar17 + -4) = uVar32;
              *(ulong *)(piVar17 + 2) = CONCAT44(iVar40 + 4,(int)uVar35 + 4);
              *(ulong *)piVar17 = CONCAT44(iVar39 + 4,(int)uVar32 + 4);
              uVar32 = CONCAT44(iVar39 + 8,(int)uVar32 + 8);
              uVar35 = CONCAT44(iVar40 + 8,(int)uVar35 + 8);
              uVar25 = uVar25 - 8;
              piVar17 = piVar17 + 8;
            } while (uVar25 != 0);
            if (uVar18 == uVar19) goto LAB_0101a834;
          }
          do {
            piVar17 = piVar21 + 1;
            *piVar21 = (int)uVar19;
            uVar19 = (ulong)((int)uVar19 + 1);
            piVar21 = piVar17;
          } while (local_90 + local_98 != piVar17);
        }
      }
      else if (iVar38 <= local_88) {
        iVar37 = local_88;
      }
LAB_0101a834:
      local_88 = iVar37;
      uVar18 = FUN_00731d68(&local_620,0,iVar38 + -1);
      uVar18 = -(uVar18 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar18 & 0xffffffff) << 2;
      iVar37 = *piVar23;
      *piVar23 = *(int *)((long)local_90 + uVar18);
      *(int *)((long)local_90 + uVar18) = iVar37;
      fVar29 = *param_6 * *param_6;
      pfVar15 = param_3 + (long)*local_90 * 3;
      fVar47 = *pfVar15;
      fVar46 = pfVar15[1];
      fVar45 = pfVar15[2];
      if (uVar27 < 0x54) {
        uVar36 = 0;
        pfVar15 = param_3;
LAB_0101a93c:
        do {
          pfVar24 = pfVar15 + 3;
          uVar36 = uVar36 + ((*pfVar15 - fVar47) +
                             (*pfVar15 - fVar47) *
                             ((pfVar15[1] - fVar46) +
                             (pfVar15[1] - fVar46) * (pfVar15[2] - fVar45) * (pfVar15[2] - fVar45))
                            < fVar29);
          pfVar15 = pfVar24;
        } while (pfVar24 != param_3 + param_2 * 3);
      }
      else {
        iVar37 = 0;
        iVar38 = 0;
        iVar39 = 0;
        iVar40 = 0;
        iVar41 = 0;
        iVar42 = 0;
        iVar43 = 0;
        iVar44 = 0;
        uVar18 = uVar14;
        pfVar15 = param_3;
        do {
          uVar18 = uVar18 - 8;
          iVar37 = iVar37 + (uint)((pfVar15[2] - fVar45) * (pfVar15[2] - fVar45) +
                                   (pfVar15[1] - fVar46) * (pfVar15[1] - fVar46) +
                                   (*pfVar15 - fVar47) * (*pfVar15 - fVar47) < fVar29);
          iVar38 = iVar38 + (uint)((pfVar15[5] - fVar45) * (pfVar15[5] - fVar45) +
                                   (pfVar15[4] - fVar46) * (pfVar15[4] - fVar46) +
                                   (pfVar15[3] - fVar47) * (pfVar15[3] - fVar47) < fVar29);
          iVar39 = iVar39 + (uint)((pfVar15[8] - fVar45) * (pfVar15[8] - fVar45) +
                                   (pfVar15[7] - fVar46) * (pfVar15[7] - fVar46) +
                                   (pfVar15[6] - fVar47) * (pfVar15[6] - fVar47) < fVar29);
          iVar40 = iVar40 + (uint)((pfVar15[0xb] - fVar45) * (pfVar15[0xb] - fVar45) +
                                   (pfVar15[10] - fVar46) * (pfVar15[10] - fVar46) +
                                   (pfVar15[9] - fVar47) * (pfVar15[9] - fVar47) < fVar29);
          iVar41 = iVar41 + (uint)((pfVar15[0xe] - fVar45) * (pfVar15[0xe] - fVar45) +
                                   (pfVar15[0xd] - fVar46) * (pfVar15[0xd] - fVar46) +
                                   (pfVar15[0xc] - fVar47) * (pfVar15[0xc] - fVar47) < fVar29);
          iVar42 = iVar42 + (uint)((pfVar15[0x11] - fVar45) * (pfVar15[0x11] - fVar45) +
                                   (pfVar15[0x10] - fVar46) * (pfVar15[0x10] - fVar46) +
                                   (pfVar15[0xf] - fVar47) * (pfVar15[0xf] - fVar47) < fVar29);
          iVar43 = iVar43 + (uint)((pfVar15[0x14] - fVar45) * (pfVar15[0x14] - fVar45) +
                                   (pfVar15[0x13] - fVar46) * (pfVar15[0x13] - fVar46) +
                                   (pfVar15[0x12] - fVar47) * (pfVar15[0x12] - fVar47) < fVar29);
          iVar44 = iVar44 + (uint)((pfVar15[0x17] - fVar45) * (pfVar15[0x17] - fVar45) +
                                   (pfVar15[0x16] - fVar46) * (pfVar15[0x16] - fVar46) +
                                   (pfVar15[0x15] - fVar47) * (pfVar15[0x15] - fVar47) < fVar29);
          pfVar15 = pfVar15 + 0x18;
        } while (uVar18 != 0);
        uVar36 = iVar41 + iVar37 + iVar42 + iVar38 + iVar43 + iVar39 + iVar44 + iVar40;
        pfVar15 = param_3 + uVar14 * 3;
        if (uVar20 != uVar14) goto LAB_0101a93c;
      }
      if ((int)uVar26 < (int)uVar36) {
        fVar29 = 1.0 - (float)(int)uVar36 / fVar28;
        if (1.1920929e-07 <= fVar29) {
          fVar31 = param_6[2];
          if (1.1920929e-07 <= (float)(int)uVar36 / fVar28) {
            fVar30 = logf(1.0 - local_628[4]);
            fVar29 = logf(fVar29);
            fVar29 = (float)(int)(fVar30 / fVar29 + 1.0);
            if ((int)fVar29 <= (int)fVar31) {
              fVar31 = fVar29;
            }
            if ((int)fVar29 < 1) {
              fVar31 = 1.4013e-45;
            }
          }
        }
        else {
          fVar31 = 1.4013e-45;
        }
        local_650 = (ulong)(uint)fVar47;
        local_660 = (ulong)(uint)fVar46;
        local_670 = (ulong)(uint)fVar45;
        uVar26 = uVar36;
      }
      if (((int)param_6[3] <= (int)uVar36) && ((int)param_6[1] <= iVar33)) {
        if ((int)param_6[2] <= iVar33) {
          if ((PTR_PTR_0199d928[0x10] & 0xe) != 0) {
            FUN_006e48d0(PTR_PTR_0199d928,2,"reach max iteration limit {}! ",0x1e);
          }
          break;
        }
        if ((int)fVar31 <= iVar33) {
          uVar13 = 1;
          goto LAB_0101aba0;
        }
      }
      iVar33 = iVar33 + 1;
    } while (iVar33 < (int)param_6[2]);
    uVar13 = 0;
LAB_0101aba0:
    in_s19 = (float)local_660;
    in_s18 = (float)local_650;
    in_s20 = (float)local_670;
    if (param_2 < 2) {
      uVar16 = 1;
    }
    if (uVar16 < 4) goto LAB_0101abb8;
LAB_0101aa90:
    uVar20 = 0;
    if ((param_10 < (float *)((long)param_6 + 1U) && param_6 < (float *)((long)param_10 + uVar16))
       || (param_10 < param_3 + uVar16 * 3 && param_3 < (float *)((long)param_10 + uVar16)))
    goto LAB_0101abbc;
    uVar20 = uVar16 & 0xfffffffffffffffc;
    uVar14 = uVar20;
    pfVar15 = param_10;
    pfVar24 = param_3;
    do {
      fVar29 = *pfVar24;
      pfVar1 = pfVar24 + 1;
      pfVar2 = pfVar24 + 2;
      pfVar3 = pfVar24 + 3;
      pfVar4 = pfVar24 + 4;
      pfVar5 = pfVar24 + 5;
      pfVar6 = pfVar24 + 6;
      pfVar7 = pfVar24 + 7;
      pfVar8 = pfVar24 + 8;
      pfVar9 = pfVar24 + 9;
      pfVar10 = pfVar24 + 10;
      pfVar11 = pfVar24 + 0xb;
      pfVar24 = pfVar24 + 0xc;
      uVar14 = uVar14 - 4;
      fVar31 = (float)*(undefined8 *)param_6 * (float)*(undefined8 *)param_6;
      uVar27 = CONCAT26(-(ushort)((*pfVar11 - in_s20) * (*pfVar11 - in_s20) +
                                  (*pfVar10 - in_s19) * (*pfVar10 - in_s19) +
                                  (*pfVar9 - in_s18) * (*pfVar9 - in_s18) < fVar31),
                        CONCAT24(-(ushort)((*pfVar8 - in_s20) * (*pfVar8 - in_s20) +
                                           (*pfVar7 - in_s19) * (*pfVar7 - in_s19) +
                                           (*pfVar6 - in_s18) * (*pfVar6 - in_s18) < fVar31),
                                 CONCAT22(-(ushort)((*pfVar5 - in_s20) * (*pfVar5 - in_s20) +
                                                    (*pfVar4 - in_s19) * (*pfVar4 - in_s19) +
                                                    (*pfVar3 - in_s18) * (*pfVar3 - in_s18) < fVar31
                                                   ),
                                          -(ushort)((*pfVar2 - in_s20) * (*pfVar2 - in_s20) +
                                                    (*pfVar1 - in_s19) * (*pfVar1 - in_s19) +
                                                    (fVar29 - in_s18) * (fVar29 - in_s18) < fVar31))
                                )) & 0x1000100010001;
      *pfVar15 = (float)CONCAT13((char)(uVar27 >> 0x30),
                                 CONCAT12((char)(uVar27 >> 0x20),
                                          CONCAT11((char)(uVar27 >> 0x10),(char)uVar27)));
      pfVar15 = pfVar15 + 1;
    } while (uVar14 != 0);
    if (uVar16 != uVar20) goto LAB_0101abbc;
  }
  fVar31 = 0.0;
  fVar29 = 0.0;
  fVar45 = 0.0;
  pfVar15 = param_3 + 2;
  do {
    param_2 = param_2 - 1;
    fVar31 = fVar31 + (float)*(undefined8 *)(pfVar15 + -2);
    fVar29 = fVar29 + (float)((ulong)*(undefined8 *)(pfVar15 + -2) >> 0x20);
    fVar45 = fVar45 + *pfVar15;
    pfVar15 = pfVar15 + 3;
  } while (param_2 != 0);
  *param_7 = CONCAT44(fVar29 / fVar28,fVar31 / fVar28);
  *(float *)(param_7 + 1) = fVar45 / fVar28;
LAB_0101ac48:
  return uVar13 | (ulong)uVar26 << 0x20;
}


// ==== 0101ac78  FUN_0101ac78  size=1244

bool FUN_0101ac78(float param_1,float param_2,float param_3,float param_4,float *param_5,
                 float *param_6,float *param_7)

{
  undefined1 auVar1 [16];
  bool bVar2;
  uint uVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar15;
  float fVar16;
  undefined1 auVar14 [16];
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
  undefined8 uStack_198;
  float local_118;
  float fStack_114;
  float *local_110 [2];
  undefined8 local_100;
  float local_f0;
  undefined1 auStack_ec [8];
  undefined1 auStack_e4 [8];
  undefined4 local_dc;
  undefined1 local_d8;
  uint local_d4;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  float local_b8;
  float local_b4;
  float local_b0;
  float local_ac;
  float local_a8;
  
  if (&local_b0 != param_6) {
    param_2 = *param_6;
    param_3 = param_6[1];
    param_4 = param_6[2];
  }
  fVar23 = param_5[8];
  local_a8 = param_4 / fVar23;
  local_ac = (param_3 - param_5[7] * local_a8) / param_5[4];
  local_b0 = (param_2 - (local_ac + param_5[3] * local_a8 * param_5[6])) / *param_5;
  if (2 < (*(uint *)(PTR_PTR_019a2c80 + 0x10) & 0xf)) {
    FUN_0101b8f4(PTR_PTR_019a2c80,3,"Unconstrained g solution {}",0x1b,&local_b0);
    fVar23 = param_5[8];
  }
  fVar6 = local_b0 + local_b0 * (local_ac + local_ac * local_a8 * local_a8);
  fVar17 = *param_5 * param_1;
  fVar20 = param_5[1] * param_1;
  fVar21 = param_5[2] * param_1;
  fVar22 = param_5[3] * param_1;
  fVar11 = (float)*(undefined8 *)(param_5 + 4) * param_1;
  fVar15 = (float)((ulong)*(undefined8 *)(param_5 + 4) >> 0x20) * param_1;
  fVar23 = fVar23 * param_1;
  fVar25 = local_a8;
  fVar26 = local_ac;
  fVar27 = local_b0;
  if (0.0 < fVar6) {
    fVar6 = SQRT(fVar6);
    fVar27 = local_b0 / fVar6;
    fVar26 = local_ac / fVar6;
    fVar25 = local_a8 / fVar6;
  }
  auVar1._4_4_ = fVar20;
  auVar1._0_4_ = fVar17;
  auVar1._8_4_ = fVar21;
  auVar14._4_4_ = fVar20;
  auVar14._0_4_ = fVar17;
  auVar14._8_4_ = fVar21;
  uVar4 = 0;
  fVar10 = (float)((ulong)uStack_198 >> 0x20);
  auVar14._12_4_ = fVar22;
  auVar1._12_4_ = fVar22;
  auVar14 = NEON_ext(auVar14,auVar1,4,1);
  fVar6 = (float)uStack_198;
  bVar2 = true;
  while( true ) {
    fVar7 = ABS(fVar27) + ABS(fVar26) + ABS(fVar25);
    fVar30 = 1.0;
    fVar5 = 0.0;
    fVar13 = 0.0;
    fVar28 = 0.0;
    fVar31 = 0.0;
    fVar29 = 1.0;
    if (fVar7 != 0.0) {
      fVar5 = -fVar25;
      if (fVar7 * 0.5 <= ABS(fVar27)) {
        fVar7 = fVar25 + fVar25 * (fVar27 + fVar27 * 0.0);
        fVar13 = fVar27;
        fVar29 = fVar5;
        fVar28 = 0.0;
        if (0.0 < fVar7) {
          fVar7 = SQRT(fVar7);
          fVar13 = fVar27 / fVar7;
          fVar29 = fVar5 / fVar7;
          fVar28 = 0.0 / fVar7;
        }
      }
      else {
        fVar29 = 0.0;
        fVar7 = fVar26 + fVar26 * fVar25 * fVar25 + 0.0;
        fVar13 = fVar26;
        fVar28 = fVar5;
        if (0.0 < fVar7) {
          fVar7 = SQRT(fVar7);
          fVar13 = fVar26 / fVar7;
          fVar29 = 0.0 / fVar7;
          fVar28 = fVar5 / fVar7;
        }
      }
      fVar30 = fVar25 * fVar29 - fVar27 * fVar13;
      fVar31 = fVar26 * fVar13 - fVar25 * fVar28;
      fVar5 = fVar27 * fVar28 - fVar26 * fVar29;
      fVar7 = fVar31 + fVar31 * (fVar5 + fVar5 * fVar30 * fVar30);
      if (0.0 < fVar7) {
        fVar7 = SQRT(fVar7);
        fVar31 = fVar31 / fVar7;
        fVar30 = fVar30 / fVar7;
        fVar5 = fVar5 / fVar7;
      }
    }
    fVar8 = fVar10 * fVar13 + fVar11 * fVar28 + auVar14._0_4_ * fVar29;
    fVar9 = fVar23 * fVar13 + fVar15 * fVar28 + auVar14._4_4_ * fVar29;
    fVar12 = fVar10 * fVar5 + fVar11 * fVar30 + auVar14._0_4_ * fVar31;
    fVar16 = fVar23 * fVar5 + fVar15 * fVar30 + auVar14._4_4_ * fVar31;
    local_b4 = (fVar17 + fVar27 * (fVar22 + fVar26 * fVar6 * fVar25)) - *param_6;
    fVar18 = (fVar20 + fVar27 * (fVar11 + fVar26 * fVar10 * fVar25)) - param_6[1];
    fVar24 = (fVar21 + fVar27 * (fVar15 + fVar26 * fVar23 * fVar25)) - param_6[2];
    fVar7 = fVar17 + fVar29 * (fVar22 + fVar28 * fVar6 * fVar13);
    fVar19 = fVar17 + fVar31 * (fVar22 + fVar30 * fVar6 * fVar5);
    local_d0 = fVar7 + fVar7 * (fVar8 * fVar8 + fVar9 * fVar9);
    local_cc = fVar19 + fVar7 * (fVar12 * fVar8 + fVar16 * fVar9);
    local_c4 = fVar19 + fVar19 * (fVar12 * fVar12 + fVar16 * fVar16);
    local_b8 = local_b4 + fVar7 * (fVar24 * fVar9 + fVar18 * fVar8);
    fVar7 = ABS(local_d0) + ABS(local_cc) + 0.0;
    local_f0 = ABS(local_cc) + ABS(local_c4);
    if (fVar7 <= 0.0) {
      fVar7 = 0.0;
    }
    local_b4 = local_b4 + fVar19 * (fVar24 * fVar16 + fVar18 * fVar12);
    if (local_f0 <= fVar7) {
      local_f0 = fVar7;
    }
    local_100 = 2;
    local_d8 = 0;
    local_dc = 2;
    local_110[0] = &local_d0;
    local_c8 = local_cc;
    uVar3 = FUN_0101b9fc(local_110,auStack_ec,auStack_e4,&local_dc);
    local_d4 = ~uVar3 & 1;
    local_d8 = 1;
    FUN_0101c248(local_110,&local_b8,&local_118);
    fVar27 = fVar27 - (fVar29 + local_118 * fVar31 * fStack_114);
    fVar26 = fVar26 - (fVar28 + local_118 * fVar30 * fStack_114);
    fVar25 = fVar25 - (fVar13 + local_118 * fVar5 * fStack_114);
    fVar13 = fVar27 + fVar27 * (fVar26 + fVar26 * fVar25 * fVar25);
    if (0.0 < fVar13) {
      fVar13 = SQRT(fVar13);
      fVar27 = fVar27 / fVar13;
      fVar26 = fVar26 / fVar13;
      fVar25 = fVar25 / fVar13;
    }
    if (local_118 + local_118 * fStack_114 * fStack_114 < 1e-08) break;
    bVar2 = uVar4 < 7;
    uVar4 = uVar4 + 1;
    if (uVar4 == 8) {
      return bVar2;
    }
  }
  if (bVar2) {
    *param_7 = fVar27 * param_1;
    param_7[1] = fVar26 * param_1;
    param_7[2] = fVar25 * param_1;
    if (2 < (*(uint *)(PTR_PTR_019a2c80 + 0x10) & 0xf)) {
      FUN_0101b8f4(PTR_PTR_019a2c80,3,"Newton g solution {}",0x14,param_7);
    }
    return true;
  }
  return false;
}


