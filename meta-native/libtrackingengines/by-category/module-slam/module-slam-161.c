// module-slam part 161 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00ef54e8  FUN_00ef54e8  [none]
//   00ef5ea8  FUN_00ef5ea8  [none]
//   00ef5ec4  FUN_00ef5ec4  [none]
//   00ef5f20  FUN_00ef5f20  [none]
//   00ef6018  FUN_00ef6018  [none]
//   00ef6218  FUN_00ef6218  [none]
//   00ef64f0  FUN_00ef64f0  [none]
//   00ef6568  FUN_00ef6568  [none]
//   00ef6748  FUN_00ef6748  [none]
//   00ef6988  FUN_00ef6988  [none]
//   00ef6a6c  FUN_00ef6a6c  [none]
//   00ef6b64  FUN_00ef6b64  [none]
//   00ef6dc4  FUN_00ef6dc4  [none]
//   00ef7064  FUN_00ef7064  [none]
//   00ef70ac  FUN_00ef70ac  [none]
//   00ef7144  FUN_00ef7144  [none]
//   00ef7208  FUN_00ef7208  [none]
//   00ef7328  FUN_00ef7328  [none]
//   00ef746c  FUN_00ef746c  [none]
//   00ef7590  FUN_00ef7590  [none]
//   00ef77c8  FUN_00ef77c8  [none]
//   00ef79c4  FUN_00ef79c4  [none]
//   00ef7ab8  FUN_00ef7ab8  [none]
//   00ef7cf0  FUN_00ef7cf0  [none]
//   00ef7e74  FUN_00ef7e74  [none]
//   00ef808c  FUN_00ef808c  [none]
//   00ef80a8  FUN_00ef80a8  [none]
//   00ef81a8  FUN_00ef81a8  [none]
//   00ef83a0  FUN_00ef83a0  [none]
//   00ef8460  FUN_00ef8460  [none]
//   00ef849c  FUN_00ef849c  [none]
//   00ef8618  FUN_00ef8618  [none]
//   00ef8758  FUN_00ef8758  [none]
//   00ef9084  FUN_00ef9084  [none]
//   00ef9350  FUN_00ef9350  [none]
//   00ef96ec  FUN_00ef96ec  [none]
//   00ef9aa4  FUN_00ef9aa4  [none]
//   00ef9bb8  FUN_00ef9bb8  [none]
//   00ef9d2c  FUN_00ef9d2c  [none]
//   00ef9f18  FUN_00ef9f18  [none]
//   00efa198  FUN_00efa198  [none]
//   00efa464  FUN_00efa464  [none]
//   00efa4a0  FUN_00efa4a0  [none]
//   00efa4ec  FUN_00efa4ec  [none]
//   00f0eed0  FUN_00f0eed0  [none]
//   00f104b4  FUN_00f104b4  [none]
//   00f10540  FUN_00f10540  [none]
//   00f106b8  FUN_00f106b8  [none]
//   00f10864  FUN_00f10864  [none]
//   00f108e0  FUN_00f108e0  [none]
//   00f11838  FUN_00f11838  [none]
//   00f11bf4  FUN_00f11bf4  [none]
//   00f11e08  FUN_00f11e08  [none]

// ==== 00ef54e8  FUN_00ef54e8  size=2496

int FUN_00ef54e8(long *param_1,long *param_2)

{
  ushort *puVar1;
  ulong uVar2;
  undefined2 uVar3;
  uint uVar4;
  byte bVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  uint *puVar11;
  undefined1 *puVar12;
  long *plVar13;
  long *plVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  ushort *local_48;
  
  lVar8 = *param_2;
  *param_2 = lVar8 + -1;
  if (lVar8 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  uVar9 = param_2[9];
  puVar1 = (ushort *)(param_2 + 0xd);
  if (uVar9 < 10) {
    *(short *)((long)param_2 + uVar9 * 2 + 0x50) = (short)param_2[0xd];
  }
  else {
    uVar7 = uVar9 & 0x3fffffffffffffff;
    uVar2 = 10;
    if ((long)uVar9 < 0) {
      uVar2 = param_2[0xb];
    }
    if (uVar2 == uVar7) {
      local_48 = puVar1;
      FUN_00eb9920(param_2 + 9,uVar7 + 1,1,&local_48);
    }
    else {
      *(short *)(param_2[10] + uVar7 * 2) = (short)param_2[0xd];
    }
  }
  plVar13 = param_2 + 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  param_2[9] = param_2[9] + 1;
  plVar14 = param_2 + 2;
  if ((undefined1 *)*plVar14 == (undefined1 *)*plVar13) {
    FUN_00eb8ab4(plVar13,0x16,1);
  }
  else {
    *(undefined1 *)*plVar13 = 0x16;
    *plVar13 = *plVar13 + 1;
  }
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 1;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  uVar9 = *param_1 << 1 ^ *param_1 >> 0x3f;
  if (uVar9 < 0x80) {
    if ((undefined1 *)*plVar14 == (undefined1 *)*plVar13) {
      uVar6 = 1;
      FUN_00eb8ab4(plVar13,uVar9,1);
      puVar12 = (undefined1 *)*plVar13;
      if ((undefined1 *)*plVar14 == puVar12) goto LAB_00ef5674;
      goto LAB_00ef5640;
    }
    *(undefined1 *)*plVar13 = (char)uVar9;
    uVar6 = 1;
    puVar12 = (undefined1 *)(*plVar13 + 1);
    *plVar13 = (long)puVar12;
    if ((undefined1 *)*plVar14 != puVar12) goto LAB_00ef5640;
LAB_00ef5674:
    FUN_00eb8ab4(plVar13,0x17,1);
    puVar10 = (ulong *)*plVar13;
  }
  else {
    uVar6 = FUN_00eb9d04(plVar13);
    uVar6 = uVar6 & 0xff;
    puVar12 = (undefined1 *)*plVar13;
    if ((undefined1 *)*plVar14 == puVar12) goto LAB_00ef5674;
LAB_00ef5640:
    *puVar12 = 0x17;
    puVar10 = (ulong *)(*plVar13 + 1);
    *plVar13 = (long)puVar10;
  }
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 2;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  uVar9 = (param_1[1] & 0xff00ff00ff00ff00U) >> 8 | (param_1[1] & 0xff00ff00ff00ffU) << 8;
  uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
  uVar9 = uVar9 >> 0x20 | uVar9 << 0x20;
  if ((ulong)(param_2[2] - (long)puVar10) < 8) {
    FUN_00eb9aa4(plVar13,uVar9,8);
    puVar12 = (undefined1 *)*plVar13;
    if ((undefined1 *)*plVar14 != puVar12) goto LAB_00ef56cc;
LAB_00ef5700:
    FUN_00eb8ab4(plVar13,0x17,1);
    puVar10 = (ulong *)*plVar13;
  }
  else {
    *puVar10 = uVar9;
    puVar12 = (undefined1 *)(*plVar13 + 8);
    *plVar13 = (long)puVar12;
    if ((undefined1 *)*plVar14 == puVar12) goto LAB_00ef5700;
LAB_00ef56cc:
    *puVar12 = 0x17;
    puVar10 = (ulong *)(*plVar13 + 1);
    *plVar13 = (long)puVar10;
  }
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 3;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  uVar9 = (param_1[2] & 0xff00ff00ff00ff00U) >> 8 | (param_1[2] & 0xff00ff00ff00ffU) << 8;
  uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
  uVar9 = uVar9 >> 0x20 | uVar9 << 0x20;
  if ((ulong)(param_2[2] - (long)puVar10) < 8) {
    FUN_00eb9aa4(plVar13,uVar9,8);
    if ((*(byte *)((long)param_1 + 0x33) & 1) != 0) goto LAB_00ef5754;
LAB_00ef5790:
    iVar15 = uVar6 + 0x13;
    if ((*(byte *)((long)param_1 + 0x34) & 1) == 0) goto LAB_00ef586c;
    if ((*puVar1 + 10 & 0xffff) < 0xf) {
      iVar16 = (uint)*puVar1 * -0x10 + 0x5d;
      if ((undefined1 *)*plVar14 == (undefined1 *)*plVar13) {
        iVar17 = 1;
        FUN_00eb8ab4(plVar13,iVar16,1);
      }
      else {
        *(undefined1 *)*plVar13 = (char)iVar16;
LAB_00ef5840:
        iVar17 = 1;
        *plVar13 = *plVar13 + 1;
      }
    }
    else {
      if ((undefined1 *)*plVar14 == (undefined1 *)*plVar13) {
        FUN_00eb8ab4(plVar13,0xd,1);
        puVar12 = (undefined1 *)*plVar13;
        if ((undefined1 *)*plVar14 != puVar12) goto LAB_00ef58d8;
LAB_00ef5998:
        FUN_00eb8ab4(plVar13,10,1);
      }
      else {
        *(undefined1 *)*plVar13 = 0xd;
        puVar12 = (undefined1 *)(*plVar13 + 1);
        *plVar13 = (long)puVar12;
        if ((undefined1 *)*plVar14 == puVar12) goto LAB_00ef5998;
LAB_00ef58d8:
        *puVar12 = 10;
        *plVar13 = *plVar13 + 1;
      }
      iVar17 = 2;
    }
LAB_00ef59ac:
    lVar8 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 5;
    *(short *)((long)param_2 + 0x6a) = (short)lVar8;
    uVar6 = (*(uint *)((long)param_1 + 0x1c) & 0xff00ff00) >> 8 |
            (*(uint *)((long)param_1 + 0x1c) & 0xff00ff) << 8;
    uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
    if ((ulong)(param_2[2] - param_2[1]) < 4) {
      FUN_00eb9e68(plVar13,uVar6,4);
      iVar15 = iVar15 + iVar17 + 4;
      if ((*(byte *)((long)param_1 + 0x35) & 1) != 0) goto LAB_00ef59f4;
      goto LAB_00ef5a3c;
    }
    *(uint *)param_2[1] = uVar6;
    *plVar13 = *plVar13 + 4;
    iVar15 = iVar15 + iVar17 + 4;
    if ((*(byte *)((long)param_1 + 0x35) & 1) == 0) goto LAB_00ef5a3c;
LAB_00ef59f4:
    if ((undefined1 *)*plVar14 != (undefined1 *)*plVar13) {
      *(undefined1 *)*plVar13 = 0x1d;
      goto LAB_00ef5a0c;
    }
    iVar16 = 1;
    FUN_00eb8ab4(plVar13,0x1d,1);
LAB_00ef5b50:
    lVar8 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 6;
    *(short *)((long)param_2 + 0x6a) = (short)lVar8;
    uVar6 = (*(uint *)(param_1 + 4) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 4) & 0xff00ff) << 8;
    uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
    if ((ulong)(param_2[2] - param_2[1]) < 4) {
      FUN_00eb9e68(plVar13,uVar6,4);
      puVar12 = (undefined1 *)*plVar13;
    }
    else {
      *(uint *)param_2[1] = uVar6;
      puVar12 = (undefined1 *)(*plVar13 + 4);
      *plVar13 = (long)puVar12;
    }
    iVar15 = iVar15 + iVar16 + 4;
    if ((undefined1 *)*plVar14 == puVar12) {
      iVar17 = 1;
      FUN_00eb8ab4(plVar13,0x15,1);
    }
    else {
      *puVar12 = 0x15;
LAB_00ef5bb8:
      iVar17 = 1;
      *plVar13 = *plVar13 + 1;
    }
  }
  else {
    *puVar10 = uVar9;
    *plVar13 = *plVar13 + 8;
    if ((*(byte *)((long)param_1 + 0x33) & 1) == 0) goto LAB_00ef5790;
LAB_00ef5754:
    if ((undefined1 *)*plVar14 == (undefined1 *)*plVar13) {
      FUN_00eb8ab4(plVar13,0x1d,1);
      puVar11 = (uint *)*plVar13;
    }
    else {
      *(undefined1 *)*plVar13 = 0x1d;
      puVar11 = (uint *)(*plVar13 + 1);
      *plVar13 = (long)puVar11;
    }
    lVar8 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 4;
    *(short *)((long)param_2 + 0x6a) = (short)lVar8;
    uVar4 = (*(uint *)(param_1 + 3) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 3) & 0xff00ff) << 8;
    uVar4 = uVar4 >> 0x10 | uVar4 << 0x10;
    if ((ulong)(param_2[2] - (long)puVar11) < 4) {
      FUN_00eb9e68(plVar13,uVar4,4);
      iVar15 = uVar6 + 0x18;
      if ((*(byte *)((long)param_1 + 0x34) & 1) == 0) goto LAB_00ef586c;
LAB_00ef5828:
      iVar15 = uVar6 + 0x18;
      if ((undefined1 *)*plVar14 != (undefined1 *)*plVar13) {
        *(undefined1 *)*plVar13 = 0x1d;
        goto LAB_00ef5840;
      }
      iVar17 = 1;
      FUN_00eb8ab4(plVar13,0x1d,1);
      goto LAB_00ef59ac;
    }
    *puVar11 = uVar4;
    *plVar13 = *plVar13 + 4;
    iVar15 = uVar6 + 0x18;
    if ((*(byte *)((long)param_1 + 0x34) & 1) != 0) goto LAB_00ef5828;
LAB_00ef586c:
    if ((*(byte *)((long)param_1 + 0x35) & 1) != 0) {
      if ((*puVar1 + 9 & 0xffff) < 0xf) {
        iVar17 = (uint)*puVar1 * -0x10 + 0x6d;
        if ((undefined1 *)*plVar14 == (undefined1 *)*plVar13) {
          iVar16 = 1;
          FUN_00eb8ab4(plVar13,iVar17,1);
        }
        else {
          *(undefined1 *)*plVar13 = (char)iVar17;
LAB_00ef5a0c:
          iVar16 = 1;
          *plVar13 = *plVar13 + 1;
        }
        goto LAB_00ef5b50;
      }
      if ((undefined1 *)*plVar14 == (undefined1 *)*plVar13) {
        FUN_00eb8ab4(plVar13,0xd,1);
        puVar12 = (undefined1 *)*plVar13;
        if ((undefined1 *)*plVar14 != puVar12) goto LAB_00ef5920;
LAB_00ef5b3c:
        FUN_00eb8ab4(plVar13,0xc,1);
      }
      else {
        *(undefined1 *)*plVar13 = 0xd;
        puVar12 = (undefined1 *)(*plVar13 + 1);
        *plVar13 = (long)puVar12;
        if ((undefined1 *)*plVar14 == puVar12) goto LAB_00ef5b3c;
LAB_00ef5920:
        *puVar12 = 0xc;
        *plVar13 = *plVar13 + 1;
      }
      iVar16 = 2;
      goto LAB_00ef5b50;
    }
LAB_00ef5a3c:
    if ((*puVar1 + 8 & 0xffff) < 0xf) {
      iVar16 = (uint)*puVar1 * -0x10 + 0x75;
      if ((undefined1 *)*plVar14 == (undefined1 *)*plVar13) {
        iVar17 = 1;
        FUN_00eb8ab4(plVar13,iVar16,1);
        goto LAB_00ef5be0;
      }
      *(undefined1 *)*plVar13 = (char)iVar16;
      goto LAB_00ef5bb8;
    }
    if ((undefined1 *)*plVar14 == (undefined1 *)*plVar13) {
      FUN_00eb8ab4(plVar13,5,1);
      puVar12 = (undefined1 *)*plVar13;
      if ((undefined1 *)*plVar14 != puVar12) goto LAB_00ef5aa0;
LAB_00ef5b04:
      FUN_00eb8ab4(plVar13,0xe,1);
    }
    else {
      *(undefined1 *)*plVar13 = 5;
      puVar12 = (undefined1 *)(*plVar13 + 1);
      *plVar13 = (long)puVar12;
      if ((undefined1 *)*plVar14 == puVar12) goto LAB_00ef5b04;
LAB_00ef5aa0:
      *puVar12 = 0xe;
      *plVar13 = *plVar13 + 1;
    }
    iVar17 = 2;
  }
LAB_00ef5be0:
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 7;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  bVar5 = FUN_00eb9b48(plVar13,*(int *)((long)param_1 + 0x24) << 1 ^
                               *(int *)((long)param_1 + 0x24) >> 0x1f);
  iVar15 = iVar17 + iVar15 + (uint)bVar5;
  if ((*(byte *)((long)param_1 + 0x37) & 1) == 0) {
    iVar17 = iVar15;
    if ((*(byte *)(param_1 + 7) & 1) == 0) goto LAB_00ef5e10;
    if ((*puVar1 + 6 & 0xffff) < 0xf) {
      iVar16 = (uint)*puVar1 * -0x10 + -99;
      if ((undefined1 *)*plVar14 != (undefined1 *)*plVar13) {
        *(undefined1 *)*plVar13 = (char)iVar16;
        goto LAB_00ef5d04;
      }
      iVar17 = 1;
      FUN_00eb8ab4(plVar13,iVar16,1);
      goto LAB_00ef5dc0;
    }
    if ((undefined1 *)*plVar14 == (undefined1 *)*plVar13) {
      FUN_00eb8ab4(plVar13,0xd,1);
      puVar12 = (undefined1 *)*plVar13;
      if ((undefined1 *)*plVar14 != puVar12) goto LAB_00ef5d48;
LAB_00ef5dac:
      FUN_00eb8ab4(plVar13,0x12,1);
    }
    else {
      *(undefined1 *)*plVar13 = 0xd;
      puVar12 = (undefined1 *)(*plVar13 + 1);
      *plVar13 = (long)puVar12;
      if ((undefined1 *)*plVar14 == puVar12) goto LAB_00ef5dac;
LAB_00ef5d48:
      *puVar12 = 0x12;
      *plVar13 = *plVar13 + 1;
    }
    iVar17 = 2;
  }
  else {
    if ((undefined1 *)*plVar14 == (undefined1 *)*plVar13) {
      FUN_00eb8ab4(plVar13,0x1d,1);
      puVar11 = (uint *)*plVar13;
    }
    else {
      *(undefined1 *)*plVar13 = 0x1d;
      puVar11 = (uint *)(*plVar13 + 1);
      *plVar13 = (long)puVar11;
    }
    lVar8 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 8;
    *(short *)((long)param_2 + 0x6a) = (short)lVar8;
    uVar6 = (*(uint *)(param_1 + 5) & 0xff00ff00) >> 8 | (*(uint *)(param_1 + 5) & 0xff00ff) << 8;
    uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
    if ((ulong)(param_2[2] - (long)puVar11) < 4) {
      FUN_00eb9e68(plVar13,uVar6,4);
      bVar5 = *(byte *)(param_1 + 7);
    }
    else {
      *puVar11 = uVar6;
      *plVar13 = *plVar13 + 4;
      bVar5 = *(byte *)(param_1 + 7);
    }
    iVar17 = iVar15 + 5;
    if ((bVar5 & 1) == 0) goto LAB_00ef5e10;
    iVar15 = iVar15 + 5;
    if ((undefined1 *)*plVar14 == (undefined1 *)*plVar13) {
      iVar17 = 1;
      FUN_00eb8ab4(plVar13,0x1d,1);
    }
    else {
      *(undefined1 *)*plVar13 = 0x1d;
LAB_00ef5d04:
      iVar17 = 1;
      *plVar13 = *plVar13 + 1;
    }
  }
LAB_00ef5dc0:
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 9;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  uVar6 = (*(uint *)((long)param_1 + 0x2c) & 0xff00ff00) >> 8 |
          (*(uint *)((long)param_1 + 0x2c) & 0xff00ff) << 8;
  uVar6 = uVar6 >> 0x10 | uVar6 << 0x10;
  if ((ulong)(param_2[2] - param_2[1]) < 4) {
    FUN_00eb9e68(plVar13,uVar6,4);
  }
  else {
    *(uint *)param_2[1] = uVar6;
    *plVar13 = *plVar13 + 4;
  }
  iVar17 = iVar15 + iVar17 + 4;
LAB_00ef5e10:
  if ((undefined1 *)*plVar14 == (undefined1 *)*plVar13) {
    FUN_00eb8ab4(plVar13,0,1);
    uVar9 = param_2[9];
  }
  else {
    *(undefined1 *)*plVar13 = 0;
    *plVar13 = *plVar13 + 1;
    uVar9 = param_2[9];
  }
  if ((long)uVar9 < 0) {
    plVar13 = (long *)param_2[10];
  }
  else {
    plVar13 = param_2 + 10;
  }
  uVar3 = *(undefined2 *)((long)plVar13 + (uVar9 & 0x3fffffffffffffff) * 2 + -2);
  param_2[9] = (uVar9 & 0x3fffffffffffffff) - 1 | uVar9 & 0xc000000000000000;
  *(undefined2 *)(param_2 + 0xd) = uVar3;
  *param_2 = *param_2 + 1;
  return iVar17 + 1;
}


// ==== 00ef5ea8  FUN_00ef5ea8  size=28

void FUN_00ef5ea8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar1 = *(undefined8 *)((long)param_2 + 0x29);
  uVar5 = param_2[3];
  uVar4 = param_2[2];
  uVar3 = param_2[5];
  uVar2 = param_2[4];
  uVar7 = param_2[1];
  uVar6 = *param_2;
  *(undefined8 *)((long)param_1 + 0x31) = *(undefined8 *)((long)param_2 + 0x31);
  *(undefined8 *)((long)param_1 + 0x29) = uVar1;
  param_1[3] = uVar5;
  param_1[2] = uVar4;
  param_1[5] = uVar3;
  param_1[4] = uVar2;
  param_1[1] = uVar7;
  *param_1 = uVar6;
  return;
}


// ==== 00ef5ec4  FUN_00ef5ec4  size=92

void FUN_00ef5ec4(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  *(undefined4 *)((long)param_1 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
  *(undefined4 *)((long)param_1 + 0x2c) = *(undefined4 *)((long)param_2 + 0x2c);
  uVar1 = param_2[6];
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  param_1[6] = uVar1;
  return;
}


// ==== 00ef5f20  FUN_00ef5f20  size=204

void FUN_00ef5f20(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  
  uVar2 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar2;
  uVar2 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = uVar2;
  uVar2 = param_1[2];
  param_1[2] = param_2[2];
  param_2[2] = uVar2;
  uVar4 = *(undefined4 *)(param_1 + 3);
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  *(undefined4 *)(param_2 + 3) = uVar4;
  uVar4 = *(undefined4 *)((long)param_1 + 0x1c);
  *(undefined4 *)((long)param_1 + 0x1c) = *(undefined4 *)((long)param_2 + 0x1c);
  *(undefined4 *)((long)param_2 + 0x1c) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 4);
  *(undefined4 *)(param_2 + 4) = uVar4;
  uVar4 = *(undefined4 *)((long)param_1 + 0x24);
  *(undefined4 *)((long)param_1 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
  *(undefined4 *)((long)param_2 + 0x24) = uVar4;
  uVar4 = *(undefined4 *)(param_1 + 5);
  *(undefined4 *)(param_1 + 5) = *(undefined4 *)(param_2 + 5);
  *(undefined4 *)(param_2 + 5) = uVar4;
  uVar4 = *(undefined4 *)((long)param_1 + 0x2c);
  *(undefined4 *)((long)param_1 + 0x2c) = *(undefined4 *)((long)param_2 + 0x2c);
  *(undefined4 *)((long)param_2 + 0x2c) = uVar4;
  uVar1 = *(undefined1 *)(param_1 + 7);
  uVar2 = param_1[6];
  uVar3 = param_2[6];
  *(undefined1 *)(param_1 + 7) = *(undefined1 *)(param_2 + 7);
  param_1[6] = uVar3;
  *(undefined1 *)(param_2 + 7) = uVar1;
  param_2[6] = uVar2;
  return;
}


// ==== 00ef6018  FUN_00ef6018  size=512

void FUN_00ef6018(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  void *__ptr;
  ulong uVar2;
  undefined8 uVar3;
  ulong *puVar4;
  short local_18;
  char local_16;
  uint local_14;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 0;
    goto LAB_00ef61b0;
  }
  if (*pcVar1 != '\x19') {
    FUN_0100ddc8(param_2,&local_18,0);
    goto LAB_00ef61bc;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ef6048:
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    param_1[1] = __ptr;
    free(__ptr);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00ef7590(param_2,param_1);
  *(byte *)(param_1 + 5) = *(byte *)(param_1 + 5) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 1;
    goto LAB_00ef61b0;
  }
  if (*pcVar1 != '\x15') {
    uVar3 = 1;
    goto LAB_00ef6188;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ef6098:
  FUN_00eb921c(param_2 + 8,&local_14);
  *(byte *)((long)param_1 + 0x29) = *(byte *)((long)param_1 + 0x29) | 1;
  *(uint *)(param_1 + 3) = -(local_14 & 1) ^ local_14 >> 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) != pcVar1) {
    if (*pcVar1 != '\x17') {
      uVar3 = 2;
      goto LAB_00ef6188;
    }
    puVar4 = (ulong *)(pcVar1 + 1);
    *(ulong **)(param_2 + 0x28) = puVar4;
    if (*(char **)(param_2 + 0x20) < pcVar1 + 9) goto LAB_00ef61a4;
    goto LAB_00ef60ec;
  }
  local_18 = 2;
LAB_00ef61b0:
  FUN_00eb685c(&local_18,param_2);
LAB_00ef61bc:
  do {
    if (local_16 == '\0') {
      return;
    }
    if (local_18 != 3) {
      if (local_18 == 2) {
        if (local_16 == '\b') goto LAB_00ef6098;
      }
      else if ((local_18 == 1) && (local_16 == '\x0f')) goto LAB_00ef6048;
LAB_00ef620c:
      FUN_00eb8bf8(param_2);
      goto LAB_00ef61b0;
    }
    if (local_16 != '\x04') goto LAB_00ef620c;
    puVar4 = *(ulong **)(param_2 + 0x28);
    if (*(ulong **)(param_2 + 0x20) < puVar4 + 1) {
LAB_00ef61a4:
      uVar2 = FUN_00eb87e8(param_2 + 8);
    }
    else {
LAB_00ef60ec:
      uVar2 = *puVar4;
      *(ulong **)(param_2 + 0x28) = puVar4 + 1;
    }
    uVar2 = (uVar2 & 0xff00ff00ff00ff00) >> 8 | (uVar2 & 0xff00ff00ff00ff) << 8;
    uVar2 = (uVar2 & 0xffff0000ffff0000) >> 0x10 | (uVar2 & 0xffff0000ffff) << 0x10;
    param_1[4] = uVar2 >> 0x20 | uVar2 << 0x20;
    *(byte *)((long)param_1 + 0x2a) = *(byte *)((long)param_1 + 0x2a) | 1;
    pcVar1 = *(char **)(param_2 + 0x28);
    if (*(char **)(param_2 + 0x20) == pcVar1) break;
    if (*pcVar1 == '\0') {
      *(char **)(param_2 + 0x28) = pcVar1 + 1;
      return;
    }
    uVar3 = 3;
LAB_00ef6188:
    FUN_0100ddc8(param_2,&local_18,uVar3);
  } while( true );
  local_18 = 3;
  goto LAB_00ef61b0;
}


// ==== 00ef6218  FUN_00ef6218  size=728

int FUN_00ef6218(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined2 uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  ulong *puVar10;
  undefined1 *puVar11;
  long lVar12;
  long *plVar13;
  long *local_38;
  
  lVar8 = *param_2;
  *param_2 = lVar8 + -1;
  if (lVar8 + -1 == 0) {
LAB_00ef64e4:
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  uVar9 = param_2[9];
  if (uVar9 < 10) {
    *(short *)((long)param_2 + uVar9 * 2 + 0x50) = (short)param_2[0xd];
  }
  else {
    uVar7 = uVar9 & 0x3fffffffffffffff;
    uVar1 = 10;
    if ((long)uVar9 < 0) {
      uVar1 = param_2[0xb];
    }
    if (uVar1 == uVar7) {
      local_38 = param_2 + 0xd;
      FUN_00eb9920(param_2 + 9,uVar7 + 1,1,&local_38);
    }
    else {
      *(short *)(param_2[10] + uVar7 * 2) = (short)param_2[0xd];
    }
  }
  plVar13 = param_2 + 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  param_2[9] = param_2[9] + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar13) {
    FUN_00eb8ab4(plVar13,0x19,1);
  }
  else {
    *(undefined1 *)*plVar13 = 0x19;
    *plVar13 = *plVar13 + 1;
  }
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 1;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  lVar8 = *param_1;
  lVar2 = param_1[1];
  uVar9 = lVar2 - lVar8 >> 5;
  if (uVar9 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar9,0x7fffffff);
  }
  lVar12 = *param_2;
  *param_2 = lVar12 + -1;
  if (lVar12 + -1 == 0) goto LAB_00ef64e4;
  iVar5 = FUN_00eba364(param_2,0xf,(ulong)(lVar2 - lVar8) >> 5);
  lVar2 = param_1[1];
  for (lVar8 = *param_1; lVar8 != lVar2; lVar8 = lVar8 + 0x20) {
    iVar6 = FUN_00ef79c4(param_2,lVar8);
    iVar5 = iVar6 + iVar5;
  }
  *param_2 = *param_2 + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar13,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar13 = *plVar13 + 1;
  }
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 2;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  bVar4 = FUN_00eb9b48(plVar13,(int)param_1[3] << 1 ^ (int)param_1[3] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar13,0x17,1);
    puVar10 = (ulong *)*plVar13;
  }
  else {
    *(undefined1 *)param_2[1] = 0x17;
    puVar10 = (ulong *)(*plVar13 + 1);
    *plVar13 = (long)puVar10;
  }
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 3;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  uVar9 = (param_1[4] & 0xff00ff00ff00ff00U) >> 8 | (param_1[4] & 0xff00ff00ff00ffU) << 8;
  uVar9 = (uVar9 & 0xffff0000ffff0000) >> 0x10 | (uVar9 & 0xffff0000ffff) << 0x10;
  uVar9 = uVar9 >> 0x20 | uVar9 << 0x20;
  if ((ulong)(param_2[2] - (long)puVar10) < 8) {
    FUN_00eb9aa4(plVar13,uVar9,8);
    puVar11 = (undefined1 *)*plVar13;
    if ((undefined1 *)param_2[2] != puVar11) goto LAB_00ef6444;
  }
  else {
    *puVar10 = uVar9;
    puVar11 = (undefined1 *)(*plVar13 + 8);
    *plVar13 = (long)puVar11;
    if ((undefined1 *)param_2[2] != puVar11) {
LAB_00ef6444:
      *puVar11 = 0;
      *plVar13 = *plVar13 + 1;
      uVar9 = param_2[9];
      goto joined_r0x00ef6458;
    }
  }
  FUN_00eb8ab4(plVar13,0,1);
  uVar9 = param_2[9];
joined_r0x00ef6458:
  if ((long)uVar9 < 0) {
    plVar13 = (long *)param_2[10];
  }
  else {
    plVar13 = param_2 + 10;
  }
  uVar3 = *(undefined2 *)((long)plVar13 + (uVar9 & 0x3fffffffffffffff) * 2 + -2);
  param_2[9] = (uVar9 & 0x3fffffffffffffff) - 1 | uVar9 & 0xc000000000000000;
  *(undefined2 *)(param_2 + 0xd) = uVar3;
  *param_2 = *param_2 + 1;
  return iVar5 + (uint)bVar4 + 0xc;
}


// ==== 00ef64f0  FUN_00ef64f0  size=120

undefined8 * FUN_00ef64f0(undefined8 *param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  void *__ptr;
  
  __ptr = (void *)*param_1;
  if (__ptr != (void *)0x0) {
    param_1[1] = __ptr;
    free(__ptr);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  param_1[4] = param_2[4];
  uVar1 = *(undefined2 *)(param_2 + 5);
  *(undefined1 *)((long)param_1 + 0x2a) = *(undefined1 *)((long)param_2 + 0x2a);
  *(undefined2 *)(param_1 + 5) = uVar1;
  return param_1;
}


// ==== 00ef6568  FUN_00ef6568  size=480

void FUN_00ef6568(uint *param_1,long param_2)

{
  char *pcVar1;
  void *__ptr;
  undefined8 uVar2;
  uint *puVar3;
  short local_28;
  char local_26;
  uint local_24;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 0;
    goto LAB_00ef66e0;
  }
  if (*pcVar1 != '\x15') {
    FUN_0100ddc8(param_2,&local_28,0);
    goto LAB_00ef66ec;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ef659c:
  FUN_00eb921c(param_2 + 8,&local_24);
  *(byte *)(param_1 + 0x14) = (byte)param_1[0x14] | 1;
  *param_1 = -(local_24 & 1) ^ local_24 >> 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 1;
    goto LAB_00ef66e0;
  }
  if (*pcVar1 != '\x19') {
    uVar2 = 1;
    goto LAB_00ef66d4;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ef65e4:
  puVar3 = param_1 + 2;
  __ptr = *(void **)puVar3;
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 4) = __ptr;
    free(__ptr);
  }
  puVar3[0] = 0;
  puVar3[1] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00ef7ab8(param_2,puVar3);
  *(byte *)((long)param_1 + 0x51) = *(byte *)((long)param_1 + 0x51) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 2;
    goto LAB_00ef66e0;
  }
  if (*pcVar1 != '\x1c') {
    uVar2 = 2;
    goto LAB_00ef66d4;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ef6638:
  FUN_00ef6018(param_1 + 8,param_2);
  *(byte *)((long)param_1 + 0x52) = *(byte *)((long)param_1 + 0x52) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 3;
    goto LAB_00ef66e0;
  }
  if (*pcVar1 == '\0') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  uVar2 = 3;
LAB_00ef66d4:
  FUN_0100ddc8(param_2,&local_28,uVar2);
LAB_00ef66ec:
  do {
    if (local_26 == '\0') {
      return;
    }
    if (local_28 == 3) {
      if (local_26 == '\f') goto LAB_00ef6638;
    }
    else if (local_28 == 2) {
      if (local_26 == '\x0f') goto LAB_00ef65e4;
    }
    else if ((local_28 == 1) && (local_26 == '\b')) goto LAB_00ef659c;
    FUN_00eb8bf8(param_2);
LAB_00ef66e0:
    FUN_00eb685c(&local_28,param_2);
  } while( true );
}


// ==== 00ef6748  FUN_00ef6748  size=576

int FUN_00ef6748(int *param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long *local_28;
  
  lVar7 = *param_2;
  *param_2 = lVar7 + -1;
  if (lVar7 + -1 != 0) {
    uVar8 = param_2[9];
    if (uVar8 < 10) {
      *(short *)((long)param_2 + uVar8 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar6 = uVar8 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar8 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar6) {
        local_28 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar6 + 1,1,&local_28);
      }
      else {
        *(short *)(param_2[10] + uVar6 * 2) = (short)param_2[0xd];
      }
    }
    plVar9 = param_2 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[9] = param_2[9] + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar9) {
      FUN_00eb8ab4(plVar9,0x15,1);
    }
    else {
      *(undefined1 *)*plVar9 = 0x15;
      *plVar9 = *plVar9 + 1;
    }
    lVar7 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    *(short *)((long)param_2 + 0x6a) = (short)lVar7;
    uVar3 = FUN_00eb9b48(plVar9,*param_1 << 1 ^ *param_1 >> 0x1f);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar9,0x19,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0x19;
      *plVar9 = *plVar9 + 1;
    }
    lVar7 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 2;
    *(short *)((long)param_2 + 0x6a) = (short)lVar7;
    iVar4 = FUN_00ef6988(param_2,param_1 + 2);
    iVar4 = (uVar3 & 0xff) + iVar4 + 2;
    if ((*(byte *)((long)param_1 + 0x52) & 1) != 0) {
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar9,0x1c,1);
      }
      else {
        *(undefined1 *)param_2[1] = 0x1c;
        *plVar9 = *plVar9 + 1;
      }
      lVar7 = param_2[0xd];
      *(undefined2 *)(param_2 + 0xd) = 3;
      *(short *)((long)param_2 + 0x6a) = (short)lVar7;
      iVar5 = FUN_00ef6218(param_1 + 8,param_2);
      iVar4 = iVar4 + iVar5 + 1;
    }
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar9,0,1);
      uVar8 = param_2[9];
    }
    else {
      *(undefined1 *)param_2[1] = 0;
      *plVar9 = *plVar9 + 1;
      uVar8 = param_2[9];
    }
    if ((long)uVar8 < 0) {
      plVar9 = (long *)param_2[10];
    }
    else {
      plVar9 = param_2 + 10;
    }
    uVar2 = *(undefined2 *)((long)plVar9 + (uVar8 & 0x3fffffffffffffff) * 2 + -2);
    param_2[9] = (uVar8 & 0x3fffffffffffffff) - 1 | uVar8 & 0xc000000000000000;
    *(undefined2 *)(param_2 + 0xd) = uVar2;
    *param_2 = *param_2 + 1;
    return iVar4 + 1;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ef6988  FUN_00ef6988  size=228

ulong FUN_00ef6988(long *param_1,long *param_2)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  uint *puVar4;
  uint uVar5;
  ulong uVar6;
  long lVar7;
  uint *puVar8;
  
  lVar2 = *param_2;
  lVar3 = param_2[1];
  uVar6 = lVar3 - lVar2 >> 2;
  if (uVar6 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar6,0x7fffffff);
  }
  lVar7 = *param_1;
  *param_1 = lVar7 + -1;
  if (lVar7 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  uVar6 = FUN_00eba364(param_1,0x13,(ulong)(lVar3 - lVar2) >> 2);
  puVar8 = (uint *)*param_2;
  puVar4 = (uint *)param_2[1];
  uVar6 = uVar6 & 0xffffffff;
  if (puVar8 != puVar4) {
    plVar1 = param_1 + 1;
    do {
      while( true ) {
        uVar5 = (*puVar8 & 0xff00ff00) >> 8 | (*puVar8 & 0xff00ff) << 8;
        uVar5 = uVar5 >> 0x10 | uVar5 << 0x10;
        if ((ulong)(param_1[2] - param_1[1]) < 4) break;
        *(uint *)param_1[1] = uVar5;
        *plVar1 = *plVar1 + 4;
        puVar8 = puVar8 + 1;
        uVar6 = uVar6 + 4;
        if (puVar4 == puVar8) goto LAB_00ef6a3c;
      }
      FUN_00eb9e68(plVar1,uVar5,4);
      puVar8 = puVar8 + 1;
      uVar6 = uVar6 + 4;
    } while (puVar4 != puVar8);
  }
LAB_00ef6a3c:
  *param_1 = *param_1 + 1;
  return uVar6;
}


// ==== 00ef6a6c  FUN_00ef6a6c  size=184

void FUN_00ef6a6c(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 *puVar1;
  undefined2 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_1 = *param_2;
  FUN_006e1a08(param_1 + 2,param_2 + 2);
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  lVar3 = *(long *)(param_2 + 10) - *(long *)(param_2 + 8);
  if (lVar3 != 0) {
    if (lVar3 < 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 8);
    }
                    /* try { // try from 00ef6ab0 to 00ef6b23 has its CatchHandler @ 00ef6b24 */
    puVar4 = (undefined8 *)FUN_0068b3fc(lVar3);
    *(undefined8 **)(param_1 + 8) = puVar4;
    *(undefined8 **)(param_1 + 10) = puVar4;
    *(undefined8 **)(param_1 + 0xc) = puVar4 + (lVar3 >> 5) * 4;
    puVar1 = *(undefined8 **)(param_2 + 10);
    for (puVar5 = *(undefined8 **)(param_2 + 8); puVar5 != puVar1; puVar5 = puVar5 + 4) {
      uVar7 = puVar5[1];
      uVar6 = *puVar5;
      *(undefined1 *)(puVar4 + 2) = 0;
      puVar4[1] = uVar7;
      *puVar4 = uVar6;
      puVar4 = puVar4 + 4;
    }
    *(undefined8 **)(param_1 + 10) = puVar4;
  }
  uVar7 = *(undefined8 *)(param_2 + 0x10);
  uVar6 = *(undefined8 *)(param_2 + 0xe);
  *(undefined4 *)((long)param_1 + 0x47) = *(undefined4 *)((long)param_2 + 0x47);
  *(undefined8 *)(param_1 + 0x10) = uVar7;
  *(undefined8 *)(param_1 + 0xe) = uVar6;
  uVar2 = *(undefined2 *)(param_2 + 0x14);
  *(undefined1 *)((long)param_1 + 0x52) = *(undefined1 *)((long)param_2 + 0x52);
  *(undefined2 *)(param_1 + 0x14) = uVar2;
  return;
}


// ==== 00ef6b64  FUN_00ef6b64  size=608

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ef6b64(long param_1,long param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  short local_30;
  char local_2e;
  uint local_28;
  uint local_24;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_30 = 0;
    goto LAB_00ef6d18;
  }
  if (*pcVar1 != '\x1c') {
    uVar2 = 0;
    goto LAB_00ef6d34;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ef6b98:
  FUN_00ef6568(param_1,param_2);
  *(byte *)(param_1 + 0x84) = *(byte *)(param_1 + 0x84) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_30 = 1;
    goto LAB_00ef6d18;
  }
  if (*pcVar1 != '\x19') {
    uVar2 = 1;
    goto LAB_00ef6d34;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ef6bd0:
  uVar2 = _DAT_00415c70;
  *(undefined8 *)(param_1 + 0x68) = _UNK_00415c78;
  *(undefined8 *)(param_1 + 0x60) = uVar2;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x75) = 0;
  FUN_00ec8320(param_2,(undefined8 *)(param_1 + 0x60));
  *(byte *)(param_1 + 0x85) = *(byte *)(param_1 + 0x85) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_30 = 2;
    goto LAB_00ef6d18;
  }
  if (*pcVar1 != '\x14') {
    uVar2 = 2;
    goto LAB_00ef6d34;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ef6c20:
  FUN_00eb921c(param_2 + 8,&local_28);
  *(byte *)(param_1 + 0x86) = *(byte *)(param_1 + 0x86) | 1;
  *(ushort *)(param_1 + 0x80) = -((ushort)local_28 & 1) ^ (ushort)(local_28 >> 1);
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_30 = 3;
    goto LAB_00ef6d18;
  }
  if (*pcVar1 != '\x14') {
    uVar2 = 3;
    goto LAB_00ef6d34;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ef6c68:
  FUN_00eb921c(param_2 + 8,&local_24);
  *(byte *)(param_1 + 0x87) = *(byte *)(param_1 + 0x87) | 1;
  *(ushort *)(param_1 + 0x82) = -((ushort)local_24 & 1) ^ (ushort)(local_24 >> 1);
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_30 = 4;
LAB_00ef6d18:
    FUN_00eb685c(&local_30,param_2);
  }
  else {
    if (*pcVar1 == '\0') {
      *(char **)(param_2 + 0x28) = pcVar1 + 1;
      return;
    }
    uVar2 = 4;
LAB_00ef6d34:
    FUN_0100ddc8(param_2,&local_30,uVar2);
  }
  if (local_2e == '\0') {
    return;
  }
  do {
    switch(local_30) {
    case 1:
      if (local_2e == '\f') goto LAB_00ef6b98;
      break;
    case 2:
      if (local_2e == '\x0f') goto LAB_00ef6bd0;
      break;
    case 3:
      if (local_2e == '\x06') goto LAB_00ef6c20;
      break;
    case 4:
      if (local_2e == '\x06') goto LAB_00ef6c68;
    }
    FUN_00eb8bf8(param_2);
    FUN_00eb685c(&local_30,param_2);
    if (local_2e == '\0') {
      return;
    }
  } while( true );
}


// ==== 00ef6dc4  FUN_00ef6dc4  size=672

int FUN_00ef6dc4(long param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long *local_38;
  
  lVar8 = *param_2;
  *param_2 = lVar8 + -1;
  if (lVar8 + -1 != 0) {
    uVar9 = param_2[9];
    if (uVar9 < 10) {
      *(short *)((long)param_2 + uVar9 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar7 = uVar9 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar9 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar7) {
        local_38 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar7 + 1,1,&local_38);
      }
      else {
        *(short *)(param_2[10] + uVar7 * 2) = (short)param_2[0xd];
      }
    }
    plVar10 = param_2 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[9] = param_2[9] + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar10) {
      FUN_00eb8ab4(plVar10,0x1c,1);
    }
    else {
      *(undefined1 *)*plVar10 = 0x1c;
      *plVar10 = *plVar10 + 1;
    }
    *(short *)((long)param_2 + 0x6a) = (short)param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    iVar5 = FUN_00ef6748(param_1,param_2);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar10,0x19,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0x19;
      *plVar10 = *plVar10 + 1;
    }
    lVar8 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 2;
    *(short *)((long)param_2 + 0x6a) = (short)lVar8;
    iVar6 = FUN_00ec73d8(param_2,param_1 + 0x60);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar10,0x14,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0x14;
      *plVar10 = *plVar10 + 1;
    }
    lVar8 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 3;
    *(short *)((long)param_2 + 0x6a) = (short)lVar8;
    bVar3 = FUN_00eb9b48(plVar10,(int)*(short *)(param_1 + 0x80) << 1 ^
                                 (int)*(short *)(param_1 + 0x80) >> 0x1f);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar10,0x14,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0x14;
      *plVar10 = *plVar10 + 1;
    }
    lVar8 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 4;
    *(short *)((long)param_2 + 0x6a) = (short)lVar8;
    bVar4 = FUN_00eb9b48(plVar10,(int)*(short *)(param_1 + 0x82) << 1 ^
                                 (int)*(short *)(param_1 + 0x82) >> 0x1f);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar10,0,1);
      uVar9 = param_2[9];
    }
    else {
      *(undefined1 *)param_2[1] = 0;
      *plVar10 = *plVar10 + 1;
      uVar9 = param_2[9];
    }
    if ((long)uVar9 < 0) {
      plVar10 = (long *)param_2[10];
    }
    else {
      plVar10 = param_2 + 10;
    }
    uVar2 = *(undefined2 *)((long)plVar10 + (uVar9 & 0x3fffffffffffffff) * 2 + -2);
    param_2[9] = (uVar9 & 0x3fffffffffffffff) - 1 | uVar9 & 0xc000000000000000;
    *(undefined2 *)(param_2 + 0xd) = uVar2;
    *param_2 = *param_2 + 1;
    return iVar5 + iVar6 + (uint)bVar3 + (uint)bVar4 + 5;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ef7064  FUN_00ef7064  size=72

void FUN_00ef7064(long param_1,long param_2)

{
  undefined8 uVar1;
  
  FUN_00ef6a6c();
  uVar1 = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x60) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x70);
  *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_2 + 0x78);
  *(undefined8 *)(param_1 + 0x70) = uVar1;
  *(undefined1 *)(param_1 + 0x7c) = *(undefined1 *)(param_2 + 0x7c);
  *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(param_2 + 0x80);
  return;
}


// ==== 00ef70ac  FUN_00ef70ac  size=152

undefined4 * FUN_00ef70ac(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_1 = *param_2;
  if (param_1 != param_2) {
    FUN_006e18bc(param_1 + 2,*(undefined8 *)(param_2 + 2),*(undefined8 *)(param_2 + 4));
    FUN_00ef7328(param_1 + 8,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 10));
  }
  uVar3 = *(undefined8 *)(param_2 + 0x10);
  uVar2 = *(undefined8 *)(param_2 + 0xe);
  *(undefined4 *)((long)param_1 + 0x47) = *(undefined4 *)((long)param_2 + 0x47);
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  *(undefined8 *)(param_1 + 0xe) = uVar2;
  uVar1 = *(undefined2 *)(param_2 + 0x14);
  *(undefined1 *)((long)param_1 + 0x52) = *(undefined1 *)((long)param_2 + 0x52);
  *(undefined2 *)(param_1 + 0x14) = uVar1;
  uVar2 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  *(undefined1 *)(param_1 + 0x1f) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
  return param_1;
}


// ==== 00ef7144  FUN_00ef7144  size=196

void FUN_00ef7144(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *param_1 = uVar1;
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  param_1[0xe] = param_2[0xe];
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  uVar2 = *(undefined2 *)(param_2 + 0x12);
  *(undefined1 *)((long)param_1 + 0x4a) = *(undefined1 *)((long)param_2 + 0x4a);
  *(undefined2 *)(param_1 + 0x12) = uVar2;
  uVar2 = *(undefined2 *)(param_2 + 0x14);
  *(undefined1 *)((long)param_1 + 0x52) = *(undefined1 *)((long)param_2 + 0x52);
  *(undefined2 *)(param_1 + 0x14) = uVar2;
  uVar3 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x1c);
  param_1[0x1e] = param_2[0x1e];
  *(undefined8 *)(param_1 + 0x1c) = uVar3;
  *(undefined1 *)(param_1 + 0x1f) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined2 *)(param_1 + 0x20) = *(undefined2 *)(param_2 + 0x20);
  *(undefined2 *)((long)param_1 + 0x82) = *(undefined2 *)((long)param_2 + 0x82);
  param_1[0x21] = param_2[0x21];
  return;
}


// ==== 00ef7208  FUN_00ef7208  size=288

undefined4 * FUN_00ef7208(undefined4 *param_1,undefined4 *param_2)

{
  undefined2 uVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  *param_1 = *param_2;
  pvVar2 = *(void **)(param_1 + 2);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 4) = pvVar2;
    free(pvVar2);
    *(undefined8 *)(param_1 + 2) = 0;
    *(undefined8 *)(param_1 + 4) = 0;
    *(undefined8 *)(param_1 + 6) = 0;
  }
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  pvVar2 = *(void **)(param_1 + 8);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 10) = pvVar2;
    free(pvVar2);
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 10) = 0;
    *(undefined8 *)(param_1 + 0xc) = 0;
  }
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 10) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  param_1[0xe] = param_2[0xe];
  *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
  uVar1 = *(undefined2 *)(param_2 + 0x12);
  *(undefined1 *)((long)param_1 + 0x4a) = *(undefined1 *)((long)param_2 + 0x4a);
  *(undefined2 *)(param_1 + 0x12) = uVar1;
  uVar1 = *(undefined2 *)(param_2 + 0x14);
  *(undefined1 *)((long)param_1 + 0x52) = *(undefined1 *)((long)param_2 + 0x52);
  *(undefined2 *)(param_1 + 0x14) = uVar1;
  uVar3 = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_1 + 0x18) = uVar3;
  param_1[0x1c] = param_2[0x1c];
  param_1[0x1d] = param_2[0x1d];
  param_1[0x1e] = param_2[0x1e];
  *(undefined1 *)(param_1 + 0x1f) = *(undefined1 *)(param_2 + 0x1f);
  *(undefined2 *)(param_1 + 0x20) = *(undefined2 *)(param_2 + 0x20);
  *(undefined2 *)((long)param_1 + 0x82) = *(undefined2 *)((long)param_2 + 0x82);
  param_1[0x21] = param_2[0x21];
  return param_1;
}


// ==== 00ef7328  FUN_00ef7328  size=324

void FUN_00ef7328(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  
  lVar4 = param_1[2];
  puVar2 = (undefined8 *)*param_1;
  uVar7 = (long)param_3 - (long)param_2 >> 5;
  if (uVar7 <= (ulong)(lVar4 - (long)puVar2 >> 5)) {
    uVar5 = param_1[1] - (long)puVar2 >> 5;
    puVar3 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar2));
    puVar6 = puVar3;
    if (uVar7 <= uVar5) {
      puVar6 = param_3;
    }
    if (puVar6 != param_2) {
      do {
        uVar8 = *param_2;
        puVar2[1] = param_2[1];
        *puVar2 = uVar8;
        puVar1 = param_2 + 2;
        param_2 = param_2 + 4;
        *(undefined1 *)(puVar2 + 2) = *(undefined1 *)puVar1;
        puVar2 = puVar2 + 4;
      } while (param_2 != puVar6);
    }
    if (uVar5 < uVar7) {
      puVar2 = (undefined8 *)param_1[1];
      while (puVar6 != param_3) {
        uVar9 = puVar3[1];
        uVar8 = *puVar3;
        *(undefined1 *)(puVar2 + 2) = 0;
        puVar2[1] = uVar9;
        *puVar2 = uVar8;
        puVar3 = puVar3 + 4;
        puVar2 = puVar2 + 4;
        puVar6 = puVar3;
      }
      param_1[1] = puVar2;
      return;
    }
LAB_00ef7450:
    param_1[1] = puVar2;
    return;
  }
  if (puVar2 != (undefined8 *)0x0) {
    param_1[1] = puVar2;
    free(puVar2);
    lVar4 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)param_3 - (long)param_2) {
    if (uVar7 <= (ulong)(lVar4 >> 4)) {
      uVar7 = lVar4 >> 4;
    }
    if (0x3fffffffffffffe < (ulong)(lVar4 >> 5)) {
      uVar7 = 0x7ffffffffffffff;
    }
    if (uVar7 >> 0x3b == 0) {
      puVar2 = (undefined8 *)FUN_0068b3fc(uVar7 * 0x20);
      *param_1 = puVar2;
      param_1[1] = puVar2;
      param_1[2] = puVar2 + uVar7 * 4;
      puVar3 = puVar2;
      if (param_2 != param_3) {
        do {
          puVar6 = param_2 + 4;
          uVar9 = param_2[1];
          uVar8 = *param_2;
          *(undefined1 *)(puVar3 + 2) = 0;
          puVar2 = puVar3 + 4;
          puVar3[1] = uVar9;
          *puVar3 = uVar8;
          puVar3 = puVar2;
          param_2 = puVar6;
        } while (param_3 != puVar6);
      }
      goto LAB_00ef7450;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ef746c  FUN_00ef746c  size=292

undefined8 * FUN_00ef746c(ulong *param_1)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  undefined8 *__ptr;
  undefined8 *puVar7;
  long lVar8;
  undefined8 uVar9;
  undefined8 local_40;
  undefined8 uStack_38;
  
  __ptr = (undefined8 *)param_1[1];
  if (__ptr < (undefined8 *)param_1[2]) {
    puVar3 = __ptr + 4;
    *(undefined1 *)(__ptr + 2) = 0;
    __ptr[1] = uStack_38;
    *__ptr = local_40;
    param_1[1] = (ulong)puVar3;
  }
  else {
    puVar7 = (undefined8 *)*param_1;
    lVar8 = (long)__ptr - (long)puVar7 >> 5;
    uVar1 = lVar8 + 1;
    if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = (long)param_1[2] - (long)puVar7;
    uVar5 = lVar2 >> 4;
    if (uVar1 <= uVar5) {
      uVar1 = uVar5;
    }
    if (0x3fffffffffffffe < (ulong)(lVar2 >> 5)) {
      uVar1 = 0x7ffffffffffffff;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (uVar1 >> 0x3b != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 << 5);
    }
    puVar4 = (undefined8 *)(lVar2 + lVar8 * 0x20);
    puVar3 = puVar4 + 4;
    *(undefined1 *)(puVar4 + 2) = 0;
    puVar4[1] = uStack_38;
    *puVar4 = local_40;
    if (__ptr != puVar7) {
      lVar8 = 0;
      do {
        uVar9 = *(undefined8 *)((long)__ptr + lVar8 + -0x20);
        lVar6 = lVar8 + -0x20;
        *(undefined8 *)((long)puVar4 + lVar8 + -0x18) = *(undefined8 *)((long)__ptr + lVar8 + -0x18)
        ;
        *(undefined8 *)((long)puVar4 + lVar8 + -0x20) = uVar9;
        *(undefined1 *)((long)puVar4 + lVar8 + -0x10) = *(undefined1 *)((long)__ptr + lVar8 + -0x10)
        ;
        lVar8 = lVar6;
      } while ((long)puVar7 - (long)__ptr != lVar6);
      __ptr = (undefined8 *)*param_1;
      puVar4 = (undefined8 *)((long)puVar4 + lVar6);
    }
    *param_1 = (ulong)puVar4;
    param_1[1] = (ulong)puVar3;
    param_1[2] = lVar2 + uVar1 * 0x20;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      puVar3 = (undefined8 *)param_1[1];
    }
  }
  return puVar3 + -4;
}


// ==== 00ef7590  FUN_00ef7590  size=568

void FUN_00ef7590(long *param_1,long *param_2)

{
  long lVar1;
  ulong uVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  bool bVar7;
  long lVar8;
  undefined8 uVar9;
  ulong uVar10;
  long lVar11;
  long *plVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  void *__ptr;
  long lVar17;
  undefined1 local_38 [4];
  uint local_34;
  
  lVar11 = *param_1;
  *param_1 = lVar11 + -1;
  if (lVar11 + -1 != 0) {
    pbVar3 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar3 + 1) {
      uVar10 = FUN_00eb86d0(param_1 + 1);
      uVar16 = uVar10 & 0xffffffff;
      local_34 = (uint)uVar10 >> 4 & 0xf;
    }
    else {
      bVar5 = *pbVar3;
      uVar16 = (ulong)bVar5;
      param_1[5] = (long)(pbVar3 + 1);
      local_34 = (uint)(bVar5 >> 4);
    }
    if ((local_34 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_34), (int)local_34 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar6 = local_34;
    iVar4 = *(int *)((long)param_1 + 0x44);
    if ((iVar4 != 0) && (iVar4 < (int)local_34)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_34,(long)iVar4);
    }
    uVar16 = uVar16 & 0xf;
    if ((uint)uVar16 < 0xe) {
      if ((uint)uVar16 == 9) {
        uVar16 = (ulong)local_34;
        if ((param_1[7] == -1) || (uVar16 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar12 = (long *)param_1[1];
          uVar14 = param_1[4] - param_1[5];
          uVar10 = uVar16;
          do {
            bVar7 = uVar10 < uVar14;
            uVar10 = uVar10 - uVar14;
            if (bVar7 || uVar10 == 0) {
              __ptr = (void *)*param_2;
              if ((ulong)(param_2[2] - (long)__ptr >> 5) < uVar16) {
                lVar17 = param_2[1];
                lVar8 = FUN_0068b3fc(uVar16 * 0x20);
                uVar10 = lVar17 - (long)__ptr;
                lVar11 = lVar8 + uVar10;
                if (uVar10 != 0) {
                  uVar14 = uVar10;
                  if ((long)uVar10 < 0) {
                    uVar14 = 0xffffffffffffffff;
                  }
                  uVar15 = (long)__ptr - lVar17;
                  if (0 < (long)uVar14) {
                    uVar14 = 1;
                  }
                  uVar2 = uVar15;
                  if ((long)uVar15 <= (long)uVar10) {
                    uVar2 = uVar10;
                  }
                  uVar13 = 0;
                  do {
                    lVar11 = lVar17 + uVar13;
                    uVar9 = *(undefined8 *)(lVar11 + -0x20);
                    lVar1 = lVar8 + uVar14 * (uVar2 >> 5) * 0x20 + uVar13;
                    uVar13 = uVar13 - 0x20;
                    *(undefined8 *)(lVar1 + -0x18) = *(undefined8 *)(lVar11 + -0x18);
                    *(undefined8 *)(lVar1 + -0x20) = uVar9;
                    *(undefined1 *)(lVar1 + -0x10) = *(undefined1 *)(lVar11 + -0x10);
                  } while (uVar15 != uVar13);
                  uVar14 = uVar10;
                  if ((long)uVar10 < 0) {
                    uVar14 = 0xffffffffffffffff;
                  }
                  if (0 < (long)uVar14) {
                    uVar14 = 1;
                  }
                  if ((long)uVar15 <= (long)uVar10) {
                    uVar15 = uVar10;
                  }
                  lVar11 = lVar8 + uVar14 * (uVar15 >> 5) * 0x20 + uVar13;
                }
                *param_2 = lVar11;
                param_2[1] = lVar8 + uVar10;
                param_2[2] = lVar8 + uVar16 * 0x20;
                if (__ptr != (void *)0x0) {
                  free(__ptr);
                }
              }
              for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                uVar9 = FUN_00ef746c(param_2);
                FUN_00ef77c8(param_1,uVar9);
              }
              goto LAB_00ef7770;
            }
            plVar12 = (long *)*plVar12;
            uVar14 = plVar12[4];
          } while (plVar12 != (long *)param_1[2]);
        }
        uVar16 = FUN_0141500c();
      }
      local_38[0] = (&DAT_00481114)[uVar16];
      FUN_00eb90f8(param_1,uVar6,local_38,1);
LAB_00ef7770:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ef77c8  FUN_00ef77c8  size=508

void FUN_00ef77c8(long *param_1,ulong *param_2)

{
  ulong *puVar1;
  byte *pbVar2;
  ulong *puVar3;
  byte bVar4;
  bool bVar5;
  uint uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  int iVar10;
  long *plVar11;
  undefined1 local_28 [4];
  uint local_24;
  
  lVar8 = *param_1;
  *param_1 = lVar8 + -1;
  if (lVar8 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  pbVar2 = (byte *)param_1[5];
  if ((byte *)param_1[4] < pbVar2 + 1) {
    uVar6 = FUN_00eb86d0(param_1 + 1);
    plVar11 = (long *)(ulong)uVar6;
    local_24 = uVar6 >> 4 & 0xf;
  }
  else {
    bVar4 = *pbVar2;
    plVar11 = (long *)(ulong)bVar4;
    param_1[5] = (long)(pbVar2 + 1);
    local_24 = (uint)(bVar4 >> 4);
  }
  if ((local_24 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_24), (int)local_24 < 0)) {
                    /* WARNING: Subroutine does not return */
    FUN_01414c88();
  }
  uVar6 = local_24;
  iVar10 = *(int *)((long)param_1 + 0x44);
  if ((iVar10 != 0) && (iVar10 < (int)local_24)) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(local_24,(long)iVar10);
  }
  uVar7 = (ulong)plVar11 & 0xf;
  if ((uint)uVar7 < 0xe) {
    if ((uint)uVar7 == 7) {
      puVar1 = (ulong *)param_1[4];
      puVar3 = (ulong *)param_1[5];
      uVar7 = (ulong)local_24;
      if ((param_1[7] == -1) || (uVar7 <= (ulong)((long)puVar1 + (param_1[7] - (long)puVar3)))) {
        plVar11 = (long *)param_1[1];
        uVar9 = (long)puVar1 - (long)puVar3;
        do {
          bVar5 = uVar7 < uVar9;
          uVar7 = uVar7 - uVar9;
          if (bVar5 || uVar7 == 0) {
            if (local_24 == 0) goto LAB_00ef7994;
            plVar11 = param_1 + 1;
            if (puVar1 < puVar3 + 1) goto LAB_00ef7964;
            uVar7 = *puVar3;
            param_1[5] = (long)(puVar3 + 1);
            uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
            uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
            *param_2 = uVar7 >> 0x20 | uVar7 << 0x20;
            goto joined_r0x00ef7978;
          }
          plVar11 = (long *)*plVar11;
          uVar9 = plVar11[4];
        } while (plVar11 != (long *)param_1[2]);
      }
      uVar7 = FUN_0141500c();
    }
    local_28[0] = (&DAT_00481114)[uVar7];
    FUN_00eb90f8(param_1,uVar6,local_28,1);
  }
  else {
    FUN_0100dcb0();
LAB_00ef7964:
    uVar7 = FUN_00eb87e8(plVar11);
    uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
    uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
    *param_2 = uVar7 >> 0x20 | uVar7 << 0x20;
joined_r0x00ef7978:
    if (uVar6 != 1) {
      puVar1 = (ulong *)param_1[5];
      iVar10 = uVar6 - 2;
      if ((ulong *)param_1[4] < puVar1 + 1) {
        uVar7 = FUN_00eb87e8(plVar11);
        uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
        uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
        param_2[1] = uVar7 >> 0x20 | uVar7 << 0x20;
      }
      else {
        uVar7 = *puVar1;
        param_1[5] = (long)(puVar1 + 1);
        uVar7 = (uVar7 & 0xff00ff00ff00ff00) >> 8 | (uVar7 & 0xff00ff00ff00ff) << 8;
        uVar7 = (uVar7 & 0xffff0000ffff0000) >> 0x10 | (uVar7 & 0xffff0000ffff) << 0x10;
        param_2[1] = uVar7 >> 0x20 | uVar7 << 0x20;
      }
      while (iVar10 != 0) {
        while( true ) {
          iVar10 = iVar10 + -1;
          if ((ulong)param_1[4] < param_1[5] + 8U) break;
          param_1[5] = param_1[5] + 8U;
          if (iVar10 == 0) goto LAB_00ef7994;
        }
        FUN_00eb87e8(plVar11);
      }
    }
  }
LAB_00ef7994:
  *param_1 = *param_1 + 1;
  return;
}


// ==== 00ef79c4  FUN_00ef79c4  size=244

undefined8 FUN_00ef79c4(long *param_1,ulong *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong *puVar3;
  long *plVar4;
  
  lVar2 = *param_1;
  *param_1 = lVar2 + -1;
  if (lVar2 + -1 != 0) {
    plVar4 = param_1 + 1;
    if ((undefined1 *)param_1[2] == (undefined1 *)*plVar4) {
      FUN_00eb8ab4(plVar4,0x27,1);
      puVar3 = (ulong *)*plVar4;
    }
    else {
      *(undefined1 *)*plVar4 = 0x27;
      puVar3 = (ulong *)(*plVar4 + 1);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (*param_2 & 0xff00ff00ff00ff00) >> 8 | (*param_2 & 0xff00ff00ff00ff) << 8;
    uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
    uVar1 = uVar1 >> 0x20 | uVar1 << 0x20;
    if ((ulong)(param_1[2] - (long)puVar3) < 8) {
      FUN_00eb9aa4(plVar4,uVar1,8);
      puVar3 = (ulong *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (ulong *)(*plVar4 + 8);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[1] & 0xff00ff00ff00ff00) >> 8 | (param_2[1] & 0xff00ff00ff00ff) << 8;
    uVar1 = (uVar1 & 0xffff0000ffff0000) >> 0x10 | (uVar1 & 0xffff0000ffff) << 0x10;
    uVar1 = uVar1 >> 0x20 | uVar1 << 0x20;
    if ((ulong)(param_1[2] - (long)puVar3) < 8) {
      FUN_00eb9aa4(plVar4,uVar1,8);
    }
    else {
      *puVar3 = uVar1;
      *plVar4 = *plVar4 + 8;
    }
    *param_1 = *param_1 + 1;
    return 0x11;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ef7ab8  FUN_00ef7ab8  size=568

/* WARNING: Type propagation algorithm not settling */

void FUN_00ef7ab8(long *param_1,undefined8 *param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  uint *puVar3;
  int iVar4;
  byte bVar5;
  bool bVar6;
  uint uVar7;
  void *__dest;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  uint uVar12;
  ulong uVar13;
  void *__src;
  size_t __n;
  undefined4 *puVar14;
  undefined1 local_54 [4];
  uint local_48 [2];
  
  lVar9 = *param_1;
  *param_1 = lVar9 + -1;
  if (lVar9 + -1 != 0) {
    pbVar2 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar2 + 1) {
      uVar8 = FUN_00eb86d0(param_1 + 1);
      uVar13 = uVar8 & 0xffffffff;
      local_48[0] = (uint)uVar8 >> 4 & 0xf;
    }
    else {
      bVar5 = *pbVar2;
      uVar13 = (ulong)bVar5;
      param_1[5] = (long)(pbVar2 + 1);
      local_48[0] = (uint)(bVar5 >> 4);
    }
    if ((local_48[0] == 0xf) && (FUN_00eb921c(param_1 + 1,local_48), (int)local_48[0] < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar12 = local_48[0];
    iVar4 = *(int *)((long)param_1 + 0x44);
    if ((iVar4 != 0) && (iVar4 < (int)local_48[0])) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_48[0],(long)iVar4);
    }
    uVar13 = uVar13 & 0xf;
    if ((uint)uVar13 < 0xe) {
      if ((uint)uVar13 == 0xd) {
        uVar13 = (ulong)local_48[0];
        if ((param_1[7] == -1) || (uVar13 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar10 = (long *)param_1[1];
          uVar11 = param_1[4] - param_1[5];
          uVar8 = uVar13;
          do {
            bVar6 = uVar8 < uVar11;
            uVar8 = uVar8 - uVar11;
            if (bVar6 || uVar8 == 0) {
              __src = (void *)*param_2;
              if ((ulong)(param_2[2] - (long)__src >> 2) < uVar13) {
                __n = param_2[1] - (long)__src;
                __dest = (void *)FUN_0068b3fc(uVar13 * 4);
                if (0 < (long)__n) {
                  memcpy(__dest,__src,__n);
                }
                *param_2 = __dest;
                param_2[1] = (long)__dest + __n;
                param_2[2] = (void *)((long)__dest + uVar13 * 4);
                if (__src != (void *)0x0) {
                  free(__src);
                }
              }
              if (uVar12 != 0) {
                do {
                  local_48[1] = 0;
                  puVar1 = (undefined4 *)param_2[1];
                  if (puVar1 < (undefined4 *)param_2[2]) {
                    puVar14 = puVar1 + 1;
                    *puVar1 = 0;
                    param_2[1] = puVar14;
                  }
                  else {
                    FUN_00705744(param_2,local_48 + 1);
                    puVar14 = (undefined4 *)param_2[1];
                  }
                  puVar3 = (uint *)param_1[5];
                  uVar12 = uVar12 - 1;
                  if ((uint *)param_1[4] < puVar3 + 1) {
                    uVar7 = FUN_00eb87cc(param_1 + 1);
                    uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
                    puVar14[-1] = uVar7 >> 0x10 | uVar7 << 0x10;
                  }
                  else {
                    uVar7 = *puVar3;
                    param_1[5] = (long)(puVar3 + 1);
                    uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
                    puVar14[-1] = uVar7 >> 0x10 | uVar7 << 0x10;
                  }
                } while (uVar12 != 0);
              }
              goto LAB_00ef7c90;
            }
            plVar10 = (long *)*plVar10;
            uVar11 = plVar10[4];
          } while (plVar10 != (long *)param_1[2]);
        }
        uVar13 = FUN_0141500c();
      }
      local_54[0] = (&DAT_00481114)[uVar13];
      FUN_00eb90f8(param_1,uVar12,local_54,1);
LAB_00ef7c90:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ef7cf0  FUN_00ef7cf0  size=388

void FUN_00ef7cf0(uint *param_1,long param_2)

{
  char *pcVar1;
  uint uVar2;
  undefined8 uVar3;
  uint *puVar4;
  short local_18;
  char local_16;
  uint local_14;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 0;
    goto LAB_00ef7e24;
  }
  if (*pcVar1 != '\x15') {
    FUN_0100ddc8(param_2,&local_18,0);
    goto LAB_00ef7e30;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ef7d20:
  FUN_00eb921c(param_2 + 8,&local_14);
  *(byte *)(param_1 + 2) = (byte)param_1[2] | 1;
  *param_1 = -(local_14 & 1) ^ local_14 >> 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 1;
    goto LAB_00ef7e24;
  }
  if (*pcVar1 != '\x1d') {
    uVar3 = 1;
    goto LAB_00ef7dfc;
  }
  puVar4 = (uint *)(pcVar1 + 1);
  *(uint **)(param_2 + 0x28) = puVar4;
  if (*(char **)(param_2 + 0x20) < pcVar1 + 5) goto LAB_00ef7e18;
LAB_00ef7d74:
  uVar2 = *puVar4;
  *(uint **)(param_2 + 0x28) = puVar4 + 1;
LAB_00ef7d7c:
  uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  param_1[1] = uVar2 >> 0x10 | uVar2 << 0x10;
  *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 2;
    goto LAB_00ef7e24;
  }
  if (*pcVar1 == '\0') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  uVar3 = 2;
LAB_00ef7dfc:
  FUN_0100ddc8(param_2,&local_18,uVar3);
LAB_00ef7e30:
  do {
    if (local_16 == '\0') {
      return;
    }
    if (local_18 == 2) {
      if (local_16 == '\x13') break;
    }
    else if ((local_18 == 1) && (local_16 == '\b')) goto LAB_00ef7d20;
    FUN_00eb8bf8(param_2);
LAB_00ef7e24:
    FUN_00eb685c(&local_18,param_2);
  } while( true );
  puVar4 = *(uint **)(param_2 + 0x28);
  if (puVar4 + 1 <= *(uint **)(param_2 + 0x20)) goto LAB_00ef7d74;
LAB_00ef7e18:
  uVar2 = FUN_00eb87cc(param_2 + 8);
  goto LAB_00ef7d7c;
}


// ==== 00ef7e74  FUN_00ef7e74  size=536

int FUN_00ef7e74(int *param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  uint *puVar8;
  undefined1 *puVar9;
  long *plVar10;
  long *local_28;
  
  lVar6 = *param_2;
  *param_2 = lVar6 + -1;
  if (lVar6 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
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
  plVar10 = param_2 + 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  param_2[9] = param_2[9] + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar10) {
    FUN_00eb8ab4(plVar10,0x15,1);
  }
  else {
    *(undefined1 *)*plVar10 = 0x15;
    *plVar10 = *plVar10 + 1;
  }
  lVar6 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 1;
  *(short *)((long)param_2 + 0x6a) = (short)lVar6;
  uVar4 = FUN_00eb9b48(plVar10,*param_1 << 1 ^ *param_1 >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar10,0x1d,1);
    puVar8 = (uint *)*plVar10;
  }
  else {
    *(undefined1 *)param_2[1] = 0x1d;
    puVar8 = (uint *)(*plVar10 + 1);
    *plVar10 = (long)puVar8;
  }
  lVar6 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 2;
  *(short *)((long)param_2 + 0x6a) = (short)lVar6;
  uVar3 = (param_1[1] & 0xff00ff00U) >> 8 | (param_1[1] & 0xff00ffU) << 8;
  uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
  if ((ulong)(param_2[2] - (long)puVar8) < 4) {
    FUN_00eb9e68(plVar10,uVar3,4);
    puVar9 = (undefined1 *)*plVar10;
    if ((undefined1 *)param_2[2] != puVar9) goto LAB_00ef7fec;
  }
  else {
    *puVar8 = uVar3;
    puVar9 = (undefined1 *)(*plVar10 + 4);
    *plVar10 = (long)puVar9;
    if ((undefined1 *)param_2[2] != puVar9) {
LAB_00ef7fec:
      *puVar9 = 0;
      *plVar10 = *plVar10 + 1;
      uVar7 = param_2[9];
      goto joined_r0x00ef803c;
    }
  }
  FUN_00eb8ab4(plVar10,0,1);
  uVar7 = param_2[9];
joined_r0x00ef803c:
  if ((long)uVar7 < 0) {
    plVar10 = (long *)param_2[10];
  }
  else {
    plVar10 = param_2 + 10;
  }
  uVar2 = *(undefined2 *)((long)plVar10 + (uVar7 & 0x3fffffffffffffff) * 2 + -2);
  param_2[9] = (uVar7 & 0x3fffffffffffffff) - 1 | uVar7 & 0xc000000000000000;
  *(undefined2 *)(param_2 + 0xd) = uVar2;
  *param_2 = *param_2 + 1;
  return (uVar4 & 0xff) + 7;
}


// ==== 00ef808c  FUN_00ef808c  size=28

void FUN_00ef808c(undefined4 *param_1,undefined4 *param_2)

{
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined2 *)(param_1 + 2) = *(undefined2 *)(param_2 + 2);
  return;
}


// ==== 00ef80a8  FUN_00ef80a8  size=256

void FUN_00ef80a8(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  void *__ptr;
  short local_18;
  char local_16;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 0;
    goto LAB_00ef8170;
  }
  if (*pcVar1 == '\x19') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    while( true ) {
      __ptr = (void *)*param_1;
      if (__ptr != (void *)0x0) {
        param_1[1] = __ptr;
        free(__ptr);
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      FUN_00ef8758(param_2,param_1);
      *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 1;
      pcVar1 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar1) break;
      if (*pcVar1 == '\0') {
        *(char **)(param_2 + 0x28) = pcVar1 + 1;
        return;
      }
      FUN_0100ddc8(param_2,&local_18,1);
LAB_00ef817c:
      while( true ) {
        if (local_16 == '\0') {
          return;
        }
        if ((local_16 == '\x0f') && (local_18 == 1)) break;
        FUN_00eb8bf8(param_2);
LAB_00ef8170:
        FUN_00eb685c(&local_18,param_2);
      }
    }
    local_18 = 1;
    goto LAB_00ef8170;
  }
  FUN_0100ddc8(param_2,&local_18,0);
  goto LAB_00ef817c;
}


// ==== 00ef81a8  FUN_00ef81a8  size=504

int FUN_00ef81a8(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long *local_38;
  
  lVar7 = *param_2;
  *param_2 = lVar7 + -1;
  if (lVar7 + -1 != 0) {
    uVar8 = param_2[9];
    if (uVar8 < 10) {
      *(short *)((long)param_2 + uVar8 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar6 = uVar8 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar8 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar6) {
        local_38 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar6 + 1,1,&local_38);
      }
      else {
        *(short *)(param_2[10] + uVar6 * 2) = (short)param_2[0xd];
      }
    }
    plVar9 = param_2 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[9] = param_2[9] + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar9) {
      FUN_00eb8ab4(plVar9,0x19,1);
    }
    else {
      *(undefined1 *)*plVar9 = 0x19;
      *plVar9 = *plVar9 + 1;
    }
    lVar7 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    *(short *)((long)param_2 + 0x6a) = (short)lVar7;
    uVar8 = (param_1[1] - *param_1 >> 2) * -0x5555555555555555;
    if (uVar8 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar8,0x7fffffff);
    }
    lVar7 = *param_2;
    *param_2 = lVar7 + -1;
    if (lVar7 + -1 != 0) {
      iVar4 = FUN_00eba364(param_2,0xc);
      lVar2 = param_1[1];
      for (lVar7 = *param_1; lVar7 != lVar2; lVar7 = lVar7 + 0xc) {
        iVar5 = FUN_00ef7e74(lVar7,param_2);
        iVar4 = iVar4 + iVar5;
      }
      *param_2 = *param_2 + 1;
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar9,0,1);
        uVar8 = param_2[9];
      }
      else {
        *(undefined1 *)param_2[1] = 0;
        *plVar9 = *plVar9 + 1;
        uVar8 = param_2[9];
      }
      if ((long)uVar8 < 0) {
        plVar9 = (long *)param_2[10];
      }
      else {
        plVar9 = param_2 + 10;
      }
      uVar3 = *(undefined2 *)((long)plVar9 + (uVar8 & 0x3fffffffffffffff) * 2 + -2);
      param_2[9] = (uVar8 & 0x3fffffffffffffff) - 1 | uVar8 & 0xc000000000000000;
      *(undefined2 *)(param_2 + 0xd) = uVar3;
      *param_2 = *param_2 + 1;
      return iVar4 + 2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ef83a0  FUN_00ef83a0  size=160

void FUN_00ef83a0(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 2;
    if (0x1555555555555555 < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ef83e8 to 00ef843f has its CatchHandler @ 00ef8440 */
    puVar2 = (undefined8 *)FUN_0068b3fc();
    *param_1 = (long)puVar2;
    param_1[1] = (long)puVar2;
    param_1[2] = (long)puVar2 + lVar3 * 4;
    puVar1 = (undefined8 *)param_2[1];
    for (puVar4 = (undefined8 *)*param_2; puVar4 != puVar1;
        puVar4 = (undefined8 *)((long)puVar4 + 0xc)) {
      uVar5 = *puVar4;
      *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(puVar4 + 1);
      *puVar2 = uVar5;
      puVar2 = (undefined8 *)((long)puVar2 + 0xc);
    }
    param_1[1] = (long)puVar2;
  }
  *(char *)(param_1 + 3) = (char)param_2[3];
  return;
}


// ==== 00ef8460  FUN_00ef8460  size=60

undefined8 * FUN_00ef8460(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 != param_2) {
    FUN_00ef849c(param_1,*param_2,param_2[1]);
  }
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  return param_1;
}


// ==== 00ef849c  FUN_00ef849c  size=380

void FUN_00ef849c(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  
  lVar3 = param_1[2];
  puVar1 = (undefined8 *)*param_1;
  uVar10 = ((long)param_3 - (long)param_2 >> 2) * -0x5555555555555555;
  lVar6 = lVar3 - (long)puVar1 >> 2;
  if (uVar10 < (ulong)(lVar6 * -0x5555555555555555) || uVar10 + lVar6 * 0x5555555555555555 == 0) {
    lVar3 = param_1[1] - (long)puVar1 >> 2;
    puVar4 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar1));
    puVar8 = puVar4;
    if (uVar10 < (ulong)(lVar3 * -0x5555555555555555) || uVar10 + lVar3 * 0x5555555555555555 == 0) {
      puVar8 = param_3;
    }
    puVar2 = puVar1;
    if (puVar8 != param_2) {
      do {
        puVar9 = (undefined8 *)((long)param_2 + 0xc);
        uVar5 = *param_2;
        *(undefined2 *)(puVar2 + 1) = *(undefined2 *)(param_2 + 1);
        puVar1 = (undefined8 *)((long)puVar2 + 0xc);
        *puVar2 = uVar5;
        puVar2 = puVar1;
        param_2 = puVar9;
      } while (puVar8 != puVar9);
    }
    if ((ulong)(lVar3 * -0x5555555555555555) <= uVar10 && uVar10 + lVar3 * 0x5555555555555555 != 0)
    {
      puVar1 = (undefined8 *)param_1[1];
      while (puVar8 != param_3) {
        uVar5 = *puVar4;
        *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(puVar4 + 1);
        *puVar1 = uVar5;
        puVar4 = (undefined8 *)((long)puVar4 + 0xc);
        puVar1 = (undefined8 *)((long)puVar1 + 0xc);
        puVar8 = puVar4;
      }
      param_1[1] = puVar1;
      return;
    }
LAB_00ef85fc:
    param_1[1] = puVar1;
    return;
  }
  if (puVar1 != (undefined8 *)0x0) {
    param_1[1] = puVar1;
    free(puVar1);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar10 < 0x1555555555555556) {
    uVar7 = (lVar3 >> 2) * 0x5555555555555556;
    if (uVar10 <= uVar7) {
      uVar10 = uVar7;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)((lVar3 >> 2) * -0x5555555555555555)) {
      uVar10 = 0x1555555555555555;
    }
    if (uVar10 < 0x1555555555555556) {
      puVar1 = (undefined8 *)FUN_0068b3fc(uVar10 * 0xc);
      *param_1 = puVar1;
      param_1[1] = puVar1;
      param_1[2] = (void *)((long)puVar1 + uVar10 * 0xc);
      puVar4 = puVar1;
      if (param_2 != param_3) {
        do {
          puVar8 = (undefined8 *)((long)param_2 + 0xc);
          uVar5 = *param_2;
          *(undefined2 *)(puVar4 + 1) = *(undefined2 *)(param_2 + 1);
          puVar1 = (undefined8 *)((long)puVar4 + 0xc);
          *puVar4 = uVar5;
          puVar4 = puVar1;
          param_2 = puVar8;
        } while (param_3 != puVar8);
      }
      goto LAB_00ef85fc;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ef8618  FUN_00ef8618  size=320

long FUN_00ef8618(undefined8 *param_1)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined8 *__ptr;
  undefined8 *puVar8;
  
  __ptr = (undefined8 *)param_1[1];
  if (__ptr < (undefined8 *)param_1[2]) {
    lVar5 = (long)__ptr + 0xc;
    *__ptr = 0;
    *(undefined2 *)(__ptr + 1) = 0;
    param_1[1] = lVar5;
  }
  else {
    puVar8 = (undefined8 *)*param_1;
    lVar5 = (long)__ptr - (long)puVar8 >> 2;
    uVar1 = lVar5 * -0x5555555555555555 + 1;
    if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar2 = (long)param_1[2] - (long)puVar8 >> 2;
    uVar3 = lVar2 * 0x5555555555555556;
    if (uVar1 <= uVar3) {
      uVar1 = uVar3;
    }
    if (0xaaaaaaaaaaaaaa9 < (ulong)(lVar2 * -0x5555555555555555)) {
      uVar1 = 0x1555555555555555;
    }
    if (uVar1 == 0) {
      lVar2 = 0;
    }
    else {
      if (0x1555555555555555 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar2 = FUN_0068b3fc(uVar1 * 0xc);
    }
    puVar4 = (undefined8 *)(lVar2 + lVar5 * 4);
    lVar5 = (long)puVar4 + 0xc;
    *puVar4 = 0;
    *(undefined2 *)(puVar4 + 1) = 0;
    if (__ptr != puVar8) {
      lVar6 = 0;
      do {
        lVar7 = lVar6 + -0xc;
        *(undefined4 *)((long)puVar4 + lVar6 + -0xc) = *(undefined4 *)((long)__ptr + lVar6 + -0xc);
        *(undefined4 *)((long)puVar4 + lVar6 + -8) = *(undefined4 *)((long)__ptr + lVar6 + -8);
        *(undefined2 *)((long)puVar4 + lVar6 + -4) = *(undefined2 *)((long)__ptr + lVar6 + -4);
        lVar6 = lVar7;
      } while ((long)puVar8 - (long)__ptr != lVar7);
      __ptr = (undefined8 *)*param_1;
      puVar4 = (undefined8 *)((long)puVar4 + lVar7);
    }
    *param_1 = puVar4;
    param_1[1] = lVar5;
    param_1[2] = lVar2 + uVar1 * 0xc;
    if (__ptr != (undefined8 *)0x0) {
      free(__ptr);
      lVar5 = param_1[1];
    }
  }
  return lVar5 + -0xc;
}


// ==== 00ef8758  FUN_00ef8758  size=552

void FUN_00ef8758(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  byte *pbVar3;
  int iVar4;
  byte bVar5;
  uint uVar6;
  long lVar7;
  bool bVar8;
  long lVar9;
  undefined8 uVar10;
  ulong uVar11;
  long lVar12;
  long *plVar13;
  ulong uVar14;
  ulong uVar15;
  void *__ptr;
  long lVar16;
  undefined1 local_48 [4];
  uint local_44;
  
  lVar12 = *param_1;
  *param_1 = lVar12 + -1;
  if (lVar12 + -1 != 0) {
    pbVar3 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar3 + 1) {
      uVar11 = FUN_00eb86d0(param_1 + 1);
      uVar15 = uVar11 & 0xffffffff;
      local_44 = (uint)uVar11 >> 4 & 0xf;
    }
    else {
      bVar5 = *pbVar3;
      uVar15 = (ulong)bVar5;
      param_1[5] = (long)(pbVar3 + 1);
      local_44 = (uint)(bVar5 >> 4);
    }
    if ((local_44 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_44), (int)local_44 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar6 = local_44;
    iVar4 = *(int *)((long)param_1 + 0x44);
    if ((iVar4 != 0) && (iVar4 < (int)local_44)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(local_44,(long)iVar4);
    }
    uVar15 = uVar15 & 0xf;
    if ((uint)uVar15 < 0xe) {
      if ((uint)uVar15 == 0xc) {
        uVar15 = (ulong)local_44;
        if ((param_1[7] == -1) || (uVar15 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar13 = (long *)param_1[1];
          uVar14 = param_1[4] - param_1[5];
          uVar11 = uVar15;
          do {
            bVar8 = uVar11 < uVar14;
            uVar11 = uVar11 - uVar14;
            if (bVar8 || uVar11 == 0) {
              __ptr = (void *)*param_2;
              if ((ulong)((param_2[2] - (long)__ptr >> 2) * -0x5555555555555555) < uVar15) {
                lVar16 = param_2[1];
                lVar9 = FUN_0068b3fc(uVar15 * 0xc);
                lVar7 = lVar16 - (long)__ptr;
                lVar12 = lVar9 + lVar7;
                if (lVar7 != 0) {
                  lVar12 = 0;
                  do {
                    lVar1 = lVar16 + lVar12;
                    lVar2 = lVar9 + (lVar7 >> 2) * 4 + lVar12;
                    lVar12 = lVar12 + -0xc;
                    *(undefined4 *)(lVar2 + -0xc) = *(undefined4 *)(lVar1 + -0xc);
                    *(undefined4 *)(lVar2 + -8) = *(undefined4 *)(lVar1 + -8);
                    *(undefined2 *)(lVar2 + -4) = *(undefined2 *)(lVar1 + -4);
                  } while ((long)__ptr - lVar16 != lVar12);
                  lVar12 = lVar9 + (lVar7 >> 2) * 4 + lVar12;
                }
                *param_2 = lVar12;
                param_2[1] = lVar9 + lVar7;
                param_2[2] = lVar9 + uVar15 * 0xc;
                if (__ptr != (void *)0x0) {
                  free(__ptr);
                }
              }
              for (; uVar6 != 0; uVar6 = uVar6 - 1) {
                uVar10 = FUN_00ef8618(param_2);
                FUN_00ef7cf0(uVar10,param_1);
              }
              goto LAB_00ef8924;
            }
            plVar13 = (long *)*plVar13;
            uVar14 = plVar13[4];
          } while (plVar13 != (long *)param_1[2]);
        }
        uVar15 = FUN_0141500c();
      }
      local_48[0] = (&DAT_00481114)[uVar15];
      FUN_00eb90f8(param_1,uVar6,local_48,1);
LAB_00ef8924:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ef9084  FUN_00ef9084  size=640

void FUN_00ef9084(long param_1,long param_2,undefined8 param_3,undefined8 param_4,undefined8 param_5
                 ,undefined8 param_6,long param_7,undefined8 param_8,undefined8 param_9,
                 undefined8 param_10,long param_11,ulong param_12,long param_13,undefined8 param_14,
                 undefined8 param_15,long *param_16,undefined8 param_17,long param_18,
                 undefined4 param_19,undefined8 param_20,undefined8 param_21,undefined8 param_22,
                 undefined8 param_23,undefined8 param_24)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  long *plVar11;
  long lVar12;
  long lVar13;
  long *plVar14;
  undefined4 uVar15;
  long local_88 [5];
  long local_60;
  
  if (0 < (int)param_12) {
    uVar6 = param_12 & 0xffffffff;
    if ((uVar6 < 5) ||
       ((local_88 < (long *)(param_13 + uVar6 * 0x18) &&
        (param_13 + 0x10U < (long)local_88 + uVar6 * 4)))) {
      lVar8 = 0;
    }
    else {
      uVar1 = 4;
      if ((param_12 & 3) != 0) {
        uVar1 = param_12 & 3;
      }
      lVar8 = uVar6 - uVar1;
      puVar9 = (undefined8 *)(param_13 + 0x40);
      plVar5 = local_88 + 1;
      lVar7 = lVar8;
      do {
        uVar4 = *puVar9;
        param_3 = puVar9[2];
        puVar2 = puVar9 + 3;
        param_4 = puVar9[-6];
        param_5 = puVar9[-5];
        param_6 = puVar9[-4];
        puVar3 = puVar9 + -3;
        puVar9 = puVar9 + 0xc;
        lVar7 = lVar7 + -4;
        param_1 = CONCAT44((int)*puVar2,(int)uVar4);
        param_2 = CONCAT44((int)*puVar3,(int)param_4);
        plVar5[-1] = param_2;
        *plVar5 = param_1;
        plVar5 = plVar5 + 2;
      } while (lVar7 != 0);
    }
    lVar7 = uVar6 - lVar8;
    puVar10 = (undefined4 *)((long)local_88 + lVar8 * 4);
    puVar9 = (undefined8 *)(param_13 + lVar8 * 0x18 + 0x10);
    do {
      lVar7 = lVar7 + -1;
      *puVar10 = (int)*puVar9;
      puVar10 = puVar10 + 1;
      puVar9 = puVar9 + 3;
    } while (lVar7 != 0);
  }
  if (param_12 << 0x20 != -0x100000000) {
    FUN_010561ac(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_20,param_21,
                 (long)(param_12 << 0x20) >> 0x20,local_88,param_19);
    uVar4 = FUN_007f0050(param_7 + 8);
    plVar5 = (long *)FUN_016f173c(uVar4,param_12 * 0x38 + 0x28,8,local_88 + 3,0);
    *plVar5 = param_7;
    plVar5[1] = param_12;
    plVar5[3] = local_88[4];
    plVar5[2] = local_88[3];
    plVar5[4] = local_60;
    if (param_12 != 0) {
      uVar6 = 0;
      plVar14 = (long *)(param_13 + 0x10);
      plVar11 = (long *)(param_18 + 0x10);
      puVar10 = (undefined4 *)((long)plVar5 + 0x2c);
      do {
        lVar7 = *plVar14;
        if (lVar7 == -1) goto LAB_00ef926c;
        lVar8 = plVar14[-2];
        uVar15 = *(undefined4 *)(param_11 + uVar6 * 4);
        if ((lVar8 == 0) && (lVar7 != 0)) goto LAB_00ef926c;
        local_88[4] = param_16[1];
        local_88[3] = *param_16;
        lVar12 = *plVar11;
        if ((lVar12 == -1) || ((lVar13 = plVar11[-2], lVar13 == 0 && (lVar12 != 0))))
        goto LAB_00ef926c;
        puVar10[-1] = (int)uVar6;
        *puVar10 = uVar15;
        *(long *)(puVar10 + 1) = lVar7;
        *(long *)(puVar10 + 3) = lVar8;
        uVar6 = uVar6 + 1;
        plVar11 = plVar11 + 3;
        plVar14 = plVar14 + 3;
        param_16 = param_16 + 2;
        *(long *)(puVar10 + 9) = lVar12;
        *(long *)(puVar10 + 0xb) = lVar13;
        *(long *)(puVar10 + 7) = local_88[4];
        *(long *)(puVar10 + 5) = local_88[3];
        puVar10 = puVar10 + 0xe;
      } while (param_12 != uVar6);
      if (param_12 == 0xffffffffffffffff) goto LAB_00ef926c;
    }
                    /* try { // try from 00ef9288 to 00ef92af has its CatchHandler @ 00ef9304 */
    FUN_01025cb0(param_7,param_9,param_8,param_12,plVar5 + 5,1,1,param_14,param_20,param_21,param_22
                 ,param_23,param_24);
    local_88[4] = plVar5[3];
    local_88[3] = plVar5[2];
    local_60 = plVar5[4];
    lVar7 = *plVar5;
    plVar5 = local_88 + 3;
    do {
      plVar14 = (long *)plVar5[2];
                    /* try { // try from 00ef92d0 to 00ef92df has its CatchHandler @ 00ef934c */
      uVar4 = FUN_007f0050(lVar7 + 8);
      FUN_016f194c(uVar4,plVar5);
      plVar5 = plVar14;
    } while (plVar14 != (long *)0x0);
    return;
  }
LAB_00ef926c:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00ef9350  FUN_00ef9350  size=924

void FUN_00ef9350(undefined8 param_1,long param_2,undefined1 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,long param_7,undefined8 param_8,byte param_9,
                 uint param_10,long param_11,long param_12,undefined8 param_13,long param_14,
                 long param_15,undefined8 param_16,long param_17,ulong param_18,long param_19,
                 undefined8 param_20,long param_21)

{
  int iVar1;
  undefined8 *puVar2;
  ulong *puVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  int iVar10;
  ulong uVar11;
  undefined2 *puVar12;
  long lVar13;
  int iVar14;
  long *in_stack_00000098;
  undefined8 in_stack_fffffffffffffe58;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 *puStack_100;
  undefined1 local_f8;
  ulong local_f0;
  undefined8 uStack_e8;
  undefined1 auStack_e0 [128];
  
  if (0 < (int)param_10) {
    if ((param_9 & 1) == 0) {
      lVar13 = 0;
      iVar14 = 0;
      lVar9 = param_2 + 0x68;
      puVar12 = (undefined2 *)(param_2 + 4);
      do {
        uVar16 = (undefined4)((ulong)in_stack_fffffffffffffe58 >> 0x20);
        uVar15 = *(undefined4 *)(param_7 + 0xc);
        FUN_00f4c2b8(auStack_e0,param_7,iVar14,lVar9);
        uStack_e8 = *(undefined8 *)(puVar12 + 2);
        puVar2 = (undefined8 *)(param_15 + lVar13);
        local_f0 = (ulong)CONCAT24(*puVar12,*(undefined4 *)(puVar12 + -2)) | 0x101000000000000;
        puStack_100 = puVar2 + 2;
        local_110 = *puVar2;
        local_108 = puVar2[1];
        local_f8 = 0;
        in_stack_fffffffffffffe58 = CONCAT44(uVar16,*(undefined4 *)(param_2 + 100));
        FUN_00f4bf04(param_1,auStack_e0,iVar14,param_3,param_8,uVar15,0,1,&local_f0,
                     in_stack_fffffffffffffe58,&local_110,param_11 + lVar13,param_12 + lVar13,
                     param_13);
        lVar13 = lVar13 + 0x18;
        iVar14 = iVar14 + 1;
        lVar9 = lVar9 + 8;
        puVar12 = puVar12 + 8;
      } while ((ulong)param_10 * 0x18 != lVar13);
    }
    else {
      iVar14 = 0;
      iVar10 = 0;
      lVar13 = 0;
      puVar12 = (undefined2 *)(param_2 + 4);
      lVar9 = param_2 + 0x68;
      do {
        uVar15 = (undefined4)((ulong)in_stack_fffffffffffffe58 >> 0x20);
        iVar1 = iVar10 + *(int *)(param_7 + 0x14);
        iVar4 = *(int *)(param_7 + 0x10);
        if (*(int *)(param_7 + 0x10) <= iVar1) {
          iVar4 = iVar1;
        }
        FUN_00f4c2b8(auStack_e0,param_7,iVar14,lVar9);
        uStack_e8 = *(undefined8 *)(puVar12 + 2);
        puVar2 = (undefined8 *)(param_15 + lVar13);
        local_f0 = (ulong)CONCAT24(*puVar12,*(undefined4 *)(puVar12 + -2)) | 0x101000000000000;
        puStack_100 = puVar2 + 2;
        local_110 = *puVar2;
        local_108 = puVar2[1];
        local_f8 = 0;
        in_stack_fffffffffffffe58 = CONCAT44(uVar15,*(undefined4 *)(param_2 + 100));
        FUN_00f4bf04(param_1,auStack_e0,iVar14,param_3,param_8,iVar4,0,1,&local_f0,
                     in_stack_fffffffffffffe58,&local_110,param_11 + lVar13,param_12 + lVar13,
                     param_13);
        lVar13 = lVar13 + 0x18;
        puVar12 = puVar12 + 8;
        iVar10 = iVar10 + -1;
        lVar9 = lVar9 + 8;
        iVar14 = iVar14 + 1;
      } while ((ulong)param_10 * 0x18 != lVar13);
    }
  }
  if (param_14 != 0) {
    lVar9 = 0;
    iVar14 = 0;
    do {
      uVar11 = *(ulong *)(param_15 + lVar9 * 0x18 + 0x10);
      lVar13 = param_21 + lVar9 * 0x18;
      uVar8 = *(ulong *)(lVar13 + 0x10);
      iVar10 = (int)uVar11;
      uVar5 = (ulong)iVar10;
      *(ulong *)(lVar13 + 0x10) = uVar5;
      if (uVar8 < uVar5) {
        lVar6 = uVar5 - uVar8;
        lVar13 = uVar8 * 0x28 + 0x20;
        do {
          lVar6 = lVar6 + -1;
          *(undefined1 *)(*(long *)(param_21 + lVar9 * 0x18) + lVar13) = 0;
          lVar13 = lVar13 + 0x28;
        } while (lVar6 != 0);
      }
      uVar7 = (ulong)iVar14;
      uVar8 = param_18 - uVar7;
      if (param_18 < uVar7) goto LAB_00ef96e8;
      if ((uVar11 & 0xffffffff) == 0xffffffff) {
        uVar5 = uVar8;
        if (uVar8 == 0xffffffffffffffff) goto LAB_00ef96e8;
      }
      else if (uVar8 < uVar5) goto LAB_00ef96e8;
      puVar3 = (ulong *)(param_17 + lVar9 * 0x10);
      lVar9 = lVar9 + 1;
      iVar14 = iVar14 + iVar10;
      *puVar3 = uVar5;
      puVar3[1] = param_19 + uVar7 * 0x24;
    } while (lVar9 != param_14);
  }
  (**(code **)(*in_stack_00000098 + 0x10))(in_stack_00000098);
  if ((param_14 != -1) && ((param_15 != 0 || (param_14 == 0)))) {
    FUN_00ef9084(param_1,param_2,param_4,param_5,param_6,param_14,param_15);
    (**(code **)(*in_stack_00000098 + 0x18))(in_stack_00000098);
    return;
  }
LAB_00ef96e8:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00ef96ec  FUN_00ef96ec  size=952

void FUN_00ef96ec(undefined8 param_1,long param_2,long *param_3,uint param_4,undefined8 param_5,
                 undefined8 param_6,long param_7,undefined8 param_8,undefined8 param_9,long param_10
                 ,long param_11,long *param_12,undefined8 param_13,long param_14,undefined8 param_15
                 ,long param_16,ulong param_17,long param_18,undefined8 param_19,long param_20,
                 undefined8 param_21,byte param_22,undefined8 param_23,long *param_24)

{
  uint6 *puVar1;
  long *plVar2;
  long *plVar3;
  ulong *puVar4;
  ulong uVar5;
  undefined8 *puVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  uint *puVar11;
  int iVar12;
  ulong uVar13;
  ulong *puVar14;
  ulong uVar15;
  ulong *puVar16;
  int iVar17;
  undefined8 *in_stack_fffffffffffffe38;
  undefined4 uVar18;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 *puStack_120;
  undefined1 local_118;
  ulong local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 *puStack_f0;
  undefined1 local_e8;
  ulong local_e0;
  ulong uStack_d8;
  
  if (0 < (int)param_4) {
    uVar15 = 0;
    iVar17 = 0;
    do {
      uVar18 = (undefined4)((ulong)in_stack_fffffffffffffe38 >> 0x20);
      if (param_11 == 0) {
        FUN_00f4c2b8(&local_e0,param_21,uVar15 & 0xffffffff,param_2 + uVar15 * 8 + 0x68);
        puVar1 = (uint6 *)(param_2 + uVar15 * 0x10);
        uStack_108 = *(undefined8 *)(puVar1 + 1);
        local_110 = (ulong)*puVar1 | 0x101000000000000;
        puVar6 = (undefined8 *)(param_14 + uVar15 * 0x18);
        puStack_120 = puVar6 + 2;
        local_130 = *puVar6;
        local_128 = puVar6[1];
        local_118 = 0;
        in_stack_fffffffffffffe38 = (undefined8 *)CONCAT44(uVar18,*(undefined4 *)(param_2 + 100));
        FUN_00f4c4cc(param_1,&local_e0,uVar15 & 0xffffffff,*(undefined1 *)(param_2 + 0x98),param_5,
                     *(undefined4 *)(param_7 + uVar15 * 4),*(undefined4 *)(param_10 + uVar15 * 4),0,
                     &local_110,in_stack_fffffffffffffe38,&local_130,param_23);
      }
      else {
        FUN_00f4c2b8(&local_e0,param_21,uVar15 & 0xffffffff,param_2 + uVar15 * 8 + 0x68);
        puVar6 = (undefined8 *)(param_14 + uVar15 * 0x18);
        puStack_f0 = puVar6 + 2;
        local_100 = *puVar6;
        local_f8 = puVar6[1];
        in_stack_fffffffffffffe38 = &local_100;
        local_e8 = 0;
        uVar5 = FUN_00f4c77c(param_1,&local_e0,uVar15 & 0xffffffff,*(undefined1 *)(param_2 + 0x98),
                             param_5,*(undefined4 *)(param_7 + uVar15 * 4),
                             *(undefined4 *)(param_10 + uVar15 * 4),param_22 & 1,param_11,
                             in_stack_fffffffffffffe38,param_23);
        if ((uVar5 & 1) == 0) {
          if ((PTR_PTR_019a2708[0x10] & 0xe) == 0) {
            return;
          }
          FUN_00ef9aa4(PTR_PTR_019a2708,2,"Skipped invalid pyramid (level: {}/{}) on camera: {}",
                       0x34,uVar15 & 0xffffffff,(long)(int)param_4,*(undefined1 *)(param_2 + 0x98));
          return;
        }
      }
      plVar2 = (long *)(param_14 + uVar15 * 0x18);
      plVar3 = (long *)(param_20 + uVar15 * 0x18);
      puVar16 = (ulong *)(plVar2 + 2);
      uVar13 = *puVar16;
      puVar14 = (ulong *)(plVar3 + 2);
      uVar9 = *puVar14;
      iVar12 = (int)uVar13;
      uVar5 = (ulong)iVar12;
      *puVar14 = uVar5;
      if (uVar9 < uVar5) {
        lVar7 = uVar5 - uVar9;
        lVar10 = uVar9 * 0x28 + 0x20;
        do {
          lVar7 = lVar7 + -1;
          *(undefined1 *)(*plVar3 + lVar10) = 0;
          lVar10 = lVar10 + 0x28;
        } while (lVar7 != 0);
      }
      uVar8 = (ulong)iVar17;
      uVar9 = param_17 - uVar8;
      if (param_17 < uVar8) goto LAB_00ef9aa0;
      if ((uVar13 & 0xffffffff) == 0xffffffff) {
        uVar5 = uVar9;
        if (uVar9 == 0xffffffffffffffff) goto LAB_00ef9aa0;
      }
      else if (uVar9 < uVar5) goto LAB_00ef9aa0;
      puVar4 = (ulong *)(param_16 + uVar15 * 0x10);
      *puVar4 = uVar5;
      puVar4[1] = param_18 + uVar8 * 0x24;
      (**(code **)(*param_3 + 0xc0))(&local_110);
      uVar5 = *puVar16;
      if (uVar5 == 0xffffffffffffffff) goto LAB_00ef9aa0;
      lVar10 = *plVar2;
      if ((lVar10 == 0) && (uVar5 != 0)) goto LAB_00ef9aa0;
      uStack_d8 = puVar4[1];
      local_e0 = *puVar4;
      uVar9 = *puVar14;
      if ((uVar9 == 0xffffffffffffffff) || ((lVar7 = *plVar3, lVar7 == 0 && (uVar9 != 0))))
      goto LAB_00ef9aa0;
      puVar11 = (uint *)(*param_12 + param_12[2] * 0x38);
      param_12[2] = param_12[2] + 1;
      *puVar11 = (uint)uVar15;
      puVar11[1] = (uint)((float)(1 << (ulong)((uint)uVar15 & 0x1f)) / (float)local_110);
      *(ulong *)(puVar11 + 2) = uVar5;
      *(long *)(puVar11 + 4) = lVar10;
      uVar15 = uVar15 + 1;
      iVar17 = iVar17 + iVar12;
      *(ulong *)(puVar11 + 8) = uStack_d8;
      *(ulong *)(puVar11 + 6) = local_e0;
      *(ulong *)(puVar11 + 10) = uVar9;
      *(long *)(puVar11 + 0xc) = lVar7;
    } while (uVar15 != param_4);
  }
  (**(code **)(*param_24 + 0x10))(param_24);
  if ((param_12[2] != -1) && ((*param_12 != 0 || (param_12[2] == 0)))) {
    thunk_FUN_01055f74(param_1,param_3,param_2);
    (**(code **)(*param_24 + 0x18))(param_24);
    return;
  }
LAB_00ef9aa0:
                    /* WARNING: Subroutine does not return */
  FUN_0068cbd4();
}


// ==== 00ef9aa4  FUN_00ef9aa4  size=244

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ef9aa4(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined1 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined1 local_148 [8];
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 *local_120;
  undefined *puStack_118;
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
  local_120 = local_148;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_138 = 0;
  uStack_128 = 0;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_118 = PTR_FUN_01999e68;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00ef9b28 to 00ef9b53 has its CatchHandler @ 00ef9b98 */
  local_148[0] = param_7;
  local_140 = param_5;
  local_130 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf33,&local_140,0);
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


// ==== 00ef9bb8  FUN_00ef9bb8  size=372

void FUN_00ef9bb8(ushort *param_1,long param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  short local_28;
  char local_26;
  uint local_18;
  uint local_14;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 0;
    goto LAB_00ef9cdc;
  }
  if (*pcVar1 != '\x14') {
    FUN_0100ddc8(param_2,&local_28,0);
    goto LAB_00ef9ce8;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ef9bec:
  FUN_00eb921c(param_2 + 8,&local_18);
  *(byte *)(param_1 + 2) = (byte)param_1[2] | 1;
  *param_1 = -((ushort)local_18 & 1) ^ (ushort)(local_18 >> 1);
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 1;
    goto LAB_00ef9cdc;
  }
  if (*pcVar1 != '\x14') {
    uVar2 = 1;
    goto LAB_00ef9cd0;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ef9c68:
  FUN_00eb921c(param_2 + 8,&local_14);
  *(byte *)((long)param_1 + 5) = *(byte *)((long)param_1 + 5) | 1;
  param_1[1] = -((ushort)local_14 & 1) ^ (ushort)(local_14 >> 1);
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 2;
    goto LAB_00ef9cdc;
  }
  if (*pcVar1 == '\0') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  uVar2 = 2;
LAB_00ef9cd0:
  FUN_0100ddc8(param_2,&local_28,uVar2);
LAB_00ef9ce8:
  do {
    if (local_26 == '\0') {
      return;
    }
    if (local_28 == 2) {
      if (local_26 == '\x06') goto LAB_00ef9c68;
    }
    else if ((local_28 == 1) && (local_26 == '\x06')) goto LAB_00ef9bec;
    FUN_00eb8bf8(param_2);
LAB_00ef9cdc:
    FUN_00eb685c(&local_28,param_2);
  } while( true );
}


// ==== 00ef9d2c  FUN_00ef9d2c  size=492

int FUN_00ef9d2c(short *param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  byte bVar3;
  uint uVar4;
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
      FUN_00eb8ab4(plVar8,0x14,1);
    }
    else {
      *(undefined1 *)*plVar8 = 0x14;
      *plVar8 = *plVar8 + 1;
    }
    lVar6 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    *(short *)((long)param_2 + 0x6a) = (short)lVar6;
    uVar4 = FUN_00eb9b48(plVar8,(int)*param_1 << 1 ^ (int)*param_1 >> 0x1f);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0x14,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0x14;
      *plVar8 = *plVar8 + 1;
    }
    lVar6 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 2;
    *(short *)((long)param_2 + 0x6a) = (short)lVar6;
    bVar3 = FUN_00eb9b48(plVar8,(int)param_1[1] << 1 ^ (int)param_1[1] >> 0x1f);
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
    return (uVar4 & 0xff) + (uint)bVar3 + 3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ef9f18  FUN_00ef9f18  size=640

void FUN_00ef9f18(uint *param_1,long param_2)

{
  char *pcVar1;
  uint uVar2;
  void *__ptr;
  undefined8 uVar3;
  uint *puVar4;
  short local_28;
  char local_26;
  uint local_24;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 0;
    goto LAB_00efa0d0;
  }
  if (*pcVar1 != '\x15') {
    uVar3 = 0;
    goto LAB_00efa0ec;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ef9f4c:
  FUN_00eb921c(param_2 + 8,&local_24);
  *(byte *)((long)param_1 + 0x2a) = *(byte *)((long)param_1 + 0x2a) | 1;
  *param_1 = -(local_24 & 1) ^ local_24 >> 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 1;
    goto LAB_00efa0d0;
  }
  if (*pcVar1 != '\x19') {
    uVar3 = 1;
    goto LAB_00efa0ec;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ef9f94:
  puVar4 = param_1 + 2;
  __ptr = *(void **)puVar4;
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 4) = __ptr;
    free(__ptr);
  }
  puVar4[0] = 0;
  puVar4[1] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  FUN_00ef7ab8(param_2,puVar4);
  *(byte *)((long)param_1 + 0x2b) = *(byte *)((long)param_1 + 0x2b) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 2;
    goto LAB_00efa0d0;
  }
  if (*pcVar1 != '\x1d') {
    uVar3 = 2;
    goto LAB_00efa0ec;
  }
  puVar4 = (uint *)(pcVar1 + 1);
  *(uint **)(param_2 + 0x28) = puVar4;
  if (*(char **)(param_2 + 0x20) < pcVar1 + 5) goto LAB_00efa18c;
LAB_00ef9ff4:
  uVar2 = *puVar4;
  *(uint **)(param_2 + 0x28) = puVar4 + 1;
LAB_00ef9ffc:
  uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  param_1[8] = uVar2 >> 0x10 | uVar2 << 0x10;
  *(byte *)(param_1 + 0xb) = (byte)param_1[0xb] | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 3;
    goto LAB_00efa0d0;
  }
  if (*pcVar1 != '\x1c') {
    uVar3 = 3;
    goto LAB_00efa0ec;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00efa030:
  FUN_00ef9bb8(param_1 + 9,param_2);
  *(byte *)((long)param_1 + 0x2d) = *(byte *)((long)param_1 + 0x2d) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 4;
LAB_00efa0d0:
    FUN_00eb685c(&local_28,param_2);
  }
  else {
    if (*pcVar1 == '\0') {
      *(char **)(param_2 + 0x28) = pcVar1 + 1;
      return;
    }
    uVar3 = 4;
LAB_00efa0ec:
    FUN_0100ddc8(param_2,&local_28,uVar3);
  }
  do {
    if (local_26 == '\0') {
      return;
    }
    switch(local_28) {
    case 1:
      if (local_26 == '\b') goto LAB_00ef9f4c;
      break;
    case 2:
      if (local_26 == '\x0f') goto LAB_00ef9f94;
      break;
    case 3:
      if (local_26 == '\x13') {
        puVar4 = *(uint **)(param_2 + 0x28);
        if (*(uint **)(param_2 + 0x20) < puVar4 + 1) goto LAB_00efa18c;
        goto LAB_00ef9ff4;
      }
      break;
    case 4:
      if (local_26 == '\f') goto LAB_00efa030;
    }
    FUN_00eb8bf8(param_2);
    FUN_00eb685c(&local_28,param_2);
  } while( true );
LAB_00efa18c:
  uVar2 = FUN_00eb87cc(param_2 + 8);
  goto LAB_00ef9ffc;
}


// ==== 00efa198  FUN_00efa198  size=716

int FUN_00efa198(int *param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  uint uVar3;
  byte bVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  uint *puVar10;
  undefined1 *puVar11;
  long *plVar12;
  long *local_38;
  
  lVar8 = *param_2;
  *param_2 = lVar8 + -1;
  if (lVar8 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  uVar9 = param_2[9];
  if (uVar9 < 10) {
    *(short *)((long)param_2 + uVar9 * 2 + 0x50) = (short)param_2[0xd];
  }
  else {
    uVar7 = uVar9 & 0x3fffffffffffffff;
    uVar1 = 10;
    if ((long)uVar9 < 0) {
      uVar1 = param_2[0xb];
    }
    if (uVar1 == uVar7) {
      local_38 = param_2 + 0xd;
      FUN_00eb9920(param_2 + 9,uVar7 + 1,1,&local_38);
    }
    else {
      *(short *)(param_2[10] + uVar7 * 2) = (short)param_2[0xd];
    }
  }
  plVar12 = param_2 + 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  param_2[9] = param_2[9] + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar12) {
    FUN_00eb8ab4(plVar12,0x15,1);
  }
  else {
    *(undefined1 *)*plVar12 = 0x15;
    *plVar12 = *plVar12 + 1;
  }
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 1;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  bVar4 = FUN_00eb9b48(plVar12,*param_1 << 1 ^ *param_1 >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar12,0x19,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x19;
    *plVar12 = *plVar12 + 1;
  }
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 2;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  iVar5 = FUN_00ef6988(param_2,param_1 + 2);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar12,0x1d,1);
    puVar10 = (uint *)*plVar12;
  }
  else {
    *(undefined1 *)param_2[1] = 0x1d;
    puVar10 = (uint *)(*plVar12 + 1);
    *plVar12 = (long)puVar10;
  }
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 3;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  uVar3 = (param_1[8] & 0xff00ff00U) >> 8 | (param_1[8] & 0xff00ffU) << 8;
  uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
  if ((ulong)(param_2[2] - (long)puVar10) < 4) {
    FUN_00eb9e68(plVar12,uVar3,4);
    puVar11 = (undefined1 *)*plVar12;
    if ((undefined1 *)param_2[2] != puVar11) goto LAB_00efa368;
  }
  else {
    *puVar10 = uVar3;
    puVar11 = (undefined1 *)(*plVar12 + 4);
    *plVar12 = (long)puVar11;
    if ((undefined1 *)param_2[2] != puVar11) {
LAB_00efa368:
      *puVar11 = 0x1c;
      *plVar12 = *plVar12 + 1;
      goto LAB_00efa3ac;
    }
  }
  FUN_00eb8ab4(plVar12,0x1c,1);
LAB_00efa3ac:
  lVar8 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 4;
  *(short *)((long)param_2 + 0x6a) = (short)lVar8;
  iVar6 = FUN_00ef9d2c(param_1 + 9,param_2);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar12,0,1);
    uVar9 = param_2[9];
  }
  else {
    *(undefined1 *)param_2[1] = 0;
    *plVar12 = *plVar12 + 1;
    uVar9 = param_2[9];
  }
  if ((long)uVar9 < 0) {
    plVar12 = (long *)param_2[10];
  }
  else {
    plVar12 = param_2 + 10;
  }
  uVar2 = *(undefined2 *)((long)plVar12 + (uVar9 & 0x3fffffffffffffff) * 2 + -2);
  param_2[9] = (uVar9 & 0x3fffffffffffffff) - 1 | uVar9 & 0xc000000000000000;
  *(undefined2 *)(param_2 + 0xd) = uVar2;
  *param_2 = *param_2 + 1;
  return iVar5 + (uint)bVar4 + iVar6 + 9;
}


// ==== 00efa464  FUN_00efa464  size=60

void FUN_00efa464(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  FUN_006e1a08(param_1 + 2,param_2 + 2);
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)((long)param_1 + 0x26) = *(undefined8 *)((long)param_2 + 0x26);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return;
}


// ==== 00efa4a0  FUN_00efa4a0  size=76

undefined4 * FUN_00efa4a0(undefined4 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  
  *param_1 = *param_2;
  if (param_1 != param_2) {
    FUN_006e18bc(param_1 + 2,*(undefined8 *)(param_2 + 2),*(undefined8 *)(param_2 + 4));
  }
  uVar1 = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)((long)param_1 + 0x26) = *(undefined8 *)((long)param_2 + 0x26);
  *(undefined8 *)(param_1 + 8) = uVar1;
  return param_1;
}


// ==== 00efa4ec  FUN_00efa4ec  size=84

void FUN_00efa4ec(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *param_1 = uVar1;
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
  *(undefined8 *)(param_2 + 2) = 0;
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 6) = 0;
  param_1[8] = param_2[8];
  uVar1 = param_2[9];
  *(undefined2 *)(param_1 + 10) = *(undefined2 *)(param_2 + 10);
  param_1[9] = uVar1;
  *(undefined4 *)((long)param_1 + 0x2a) = *(undefined4 *)((long)param_2 + 0x2a);
  return;
}


// ==== 00f0eed0  FUN_00f0eed0  size=3900

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00f0eed0(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  char cVar9;
  char cVar10;
  undefined6 uVar11;
  undefined6 uVar12;
  char cVar13;
  char cVar14;
  byte bVar15;
  undefined4 uVar16;
  int iVar17;
  double *pdVar18;
  ulong uVar19;
  double *pdVar20;
  char *pcVar21;
  undefined8 *__ptr;
  void *pvVar22;
  undefined8 uVar23;
  double dVar24;
  undefined8 uVar25;
  float fVar26;
  byte local_108;
  undefined7 local_107;
  undefined4 uStack_100;
  undefined1 local_fc;
  void *local_f8;
  double *local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  uint local_d0;
  undefined4 uStack_cc;
  char cStack_c8;
  undefined6 uStack_c7;
  char cStack_c1;
  char cStack_c0;
  char cStack_bf;
  char cStack_be;
  char cStack_bd;
  char cStack_bc;
  undefined2 uStack_bb;
  undefined1 uStack_b9;
  byte local_b0;
  char local_af [8];
  char acStack_a7 [6];
  char cStack_a1;
  char cStack_a0;
  char acStack_9f [6];
  undefined1 uStack_99;
  void *local_98 [2];
  void *local_88 [3];
  byte local_70;
  char local_6f [8];
  undefined7 uStack_67;
  char cStack_60;
  undefined4 uStack_5f;
  undefined1 uStack_5b;
  undefined2 uStack_5a;
  ulong local_58;
  undefined8 uStack_50;
  void *local_48;
  
  local_70 = 0x28;
  uStack_5f = 0x2f676e69;
  uStack_67 = (undefined7)s__data_misc_tracking__003bbedd._8_8_;
  cStack_60 = SUB81(s__data_misc_tracking__003bbedd._8_8_,7);
  local_6f = (char  [8])s__data_misc_tracking__003bbedd._0_8_;
  uStack_5b = 0;
  switch(*param_1) {
  case 2:
                    /* try { // try from 00f0ef3c to 00f0ef9b has its CatchHandler @ 00f0fe68 */
    FUN_01912694(&local_70,"PacificHeadset.cfg");
    break;
  case 3:
    FUN_01912694(&local_70,"PacificController.cfg");
    break;
  case 4:
    FUN_01912694(&local_70,"MontereyHeadset.cfg");
    break;
  case 5:
    FUN_01912694(&local_70,"LagunaHeadset.cfg");
    break;
  case 6:
    FUN_01912694(&local_70,"SundialCore.cfg");
    break;
  default:
                    /* try { // try from 00f0fdf0 to 00f0fe0b has its CatchHandler @ 00f0fe0c */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error",&DAT_0040e0d9,0);
  }
                    /* try { // try from 00f0ef9c to 00f0efa7 has its CatchHandler @ 00f0fe58 */
  FUN_00f10864(local_98,&local_70);
  local_b0 = 0x2c;
  acStack_a7[0] = s_SensorFusionParameters_0037a026[8];
  acStack_a7[1] = s_SensorFusionParameters_0037a026[9];
  acStack_a7[2] = s_SensorFusionParameters_0037a026[10];
  acStack_a7[3] = s_SensorFusionParameters_0037a026[0xb];
  acStack_a7[4] = s_SensorFusionParameters_0037a026[0xc];
  acStack_a7[5] = s_SensorFusionParameters_0037a026[0xd];
  local_af[0] = s_SensorFusionParameters_0037a026[0];
  local_af[1] = s_SensorFusionParameters_0037a026[1];
  local_af[2] = s_SensorFusionParameters_0037a026[2];
  local_af[3] = s_SensorFusionParameters_0037a026[3];
  local_af[4] = s_SensorFusionParameters_0037a026[4];
  local_af[5] = s_SensorFusionParameters_0037a026[5];
  local_af[6] = s_SensorFusionParameters_0037a026[6];
  local_af[7] = s_SensorFusionParameters_0037a026[7];
  cStack_a1 = (char)s_SensorFusionParameters_0037a026._14_2_;
  cStack_a0 = SUB21(s_SensorFusionParameters_0037a026._14_2_,1);
  acStack_9f[0] = s_SensorFusionParameters_0037a026[0x10];
  acStack_9f[1] = s_SensorFusionParameters_0037a026[0x11];
  acStack_9f[2] = s_SensorFusionParameters_0037a026[0x12];
  acStack_9f[3] = s_SensorFusionParameters_0037a026[0x13];
  acStack_9f[4] = s_SensorFusionParameters_0037a026[0x14];
  acStack_9f[5] = s_SensorFusionParameters_0037a026[0x15];
  uStack_99 = 0;
                    /* try { // try from 00f0efcc to 00f0efd3 has its CatchHandler @ 00f0fe50 */
  pdVar18 = (double *)FUN_0068b3fc(0x18);
  uVar25 = s_IMUPosition_0038ef3c._0_8_;
  pdVar20 = pdVar18 + 3;
  cStack_c8 = (char)pdVar20;
  uStack_c7 = (undefined6)((ulong)pdVar20 >> 8);
  cStack_c1 = (char)((ulong)pdVar20 >> 0x38);
  cStack_bf = (char)((ulong)pdVar20 >> 8);
  cStack_be = (char)((ulong)pdVar20 >> 0x10);
  cStack_bd = (char)((ulong)pdVar20 >> 0x18);
  cStack_bc = (char)((ulong)pdVar20 >> 0x20);
  uStack_bb = (undefined2)((ulong)pdVar20 >> 0x28);
  local_d0 = (uint)pdVar18;
  uStack_cc = (undefined4)((ulong)pdVar18 >> 0x20);
  uVar23 = *(undefined8 *)(param_1 + 0x11);
  pdVar18[1] = (double)(float)((ulong)uVar23 >> 0x20);
  *pdVar18 = (double)(float)uVar23;
  local_108 = 0x16;
  local_107 = (undefined7)uVar25;
  uStack_100 = CONCAT31(0x6e6f69,SUB81(uVar25,7));
  local_fc = 0;
  local_58 = 0;
  uStack_50 = 0;
  pdVar18[2] = (double)(float)param_1[0x13];
  local_48 = (void *)0x0;
                    /* try { // try from 00f0f028 to 00f0f05b has its CatchHandler @ 00f0ff64 */
  cStack_c0 = cStack_c8;
  uStack_b9 = cStack_c1;
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_108,&local_58);
  if ((uVar19 & 1) == 0) {
    FUN_00768108(&local_f0,&local_d0);
  }
  else {
    FUN_00f10540(&local_f0,&local_58);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  pvVar22 = (void *)CONCAT44(uStack_cc,local_d0);
  if (pvVar22 != (void *)0x0) {
    cStack_c8 = (char)local_d0;
    uStack_c7 = (undefined6)((ulong)pvVar22 >> 8);
    cStack_c1 = (char)((uint)uStack_cc >> 0x18);
    free(pvVar22);
  }
  uVar23 = local_e0;
  uVar25 = uStack_e8;
  pdVar20 = local_f0;
  uStack_e8 = 0;
  local_e0 = 0;
  cStack_c8 = (char)uVar25;
  uStack_c7 = (undefined6)((ulong)uVar25 >> 8);
  cStack_c1 = (char)((ulong)uVar25 >> 0x38);
  local_d0 = (uint)local_f0;
  uStack_cc = (undefined4)((ulong)local_f0 >> 0x20);
  cStack_c0 = (char)uVar23;
  cStack_bf = (char)((ulong)uVar23 >> 8);
  cStack_be = (char)((ulong)uVar23 >> 0x10);
  cStack_bd = (char)((ulong)uVar23 >> 0x18);
  cStack_bc = (char)((ulong)uVar23 >> 0x20);
  uStack_bb = (undefined2)((ulong)uVar23 >> 0x28);
  uStack_b9 = (char)((ulong)uVar23 >> 0x38);
  local_f0 = (double *)0x0;
  if ((local_108 & 1) != 0) {
    free(local_f8);
    pdVar20 = (double *)CONCAT44(uStack_cc,local_d0);
  }
  param_1[0x11] = (float)*pdVar20;
  param_1[0x12] = (float)pdVar20[1];
  param_1[0x13] = (float)pdVar20[2];
  cStack_c8 = (char)pdVar20;
  uStack_c7 = (undefined6)((ulong)pdVar20 >> 8);
  cStack_c1 = (char)((ulong)pdVar20 >> 0x38);
  free(pdVar20);
  cStack_bd = 0;
  local_58 = 0;
  uStack_50 = 0;
  cStack_bf = 0x6f;
  cStack_be = 0x6e;
  uStack_c7 = (undefined6)s_UseAccelCorrection_0038f748._8_8_;
  cStack_c1 = SUB81(s_UseAccelCorrection_0038f748._8_8_,6);
  cStack_c0 = SUB81(s_UseAccelCorrection_0038f748._8_8_,7);
  local_d0._1_3_ = (undefined3)s_UseAccelCorrection_0038f748._0_8_;
  local_d0 = CONCAT31(local_d0._1_3_,0x24);
  uStack_cc = SUB84(s_UseAccelCorrection_0038f748._0_8_,3);
  cStack_c8 = SUB81(s_UseAccelCorrection_0038f748._0_8_,7);
  local_48 = (void *)0x0;
                    /* try { // try from 00f0f104 to 00f0f123 has its CatchHandler @ 00f0fec8 */
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) == 0) {
    bVar15 = *(char *)(param_1 + 0x18) != '\0';
  }
  else {
    bVar15 = FUN_00f106b8(&local_58);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  *(byte *)(param_1 + 0x18) = bVar15 & 1;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
                    /* try { // try from 00f0f168 to 00f0f16f has its CatchHandler @ 00f0fe4c */
  pcVar21 = (char *)FUN_0068b3fc(0x20);
  uVar4 = _UNK_0040f368;
  uVar3 = _DAT_0040f360;
  uVar2 = s_UseContinuousTiltCorrection_0038f72c._19_8_;
  uVar1 = s_UseContinuousTiltCorrection_0038f72c._0_8_;
  uVar25 = CONCAT53(s_UseContinuousTiltCorrection_0038f72c._11_5_,
                    s_UseContinuousTiltCorrection_0038f72c._8_3_);
  uVar23 = CONCAT35(s_UseContinuousTiltCorrection_0038f72c._16_3_,
                    s_UseContinuousTiltCorrection_0038f72c._11_5_);
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  uStack_bb = (undefined2)((ulong)pcVar21 >> 0x28);
  uStack_b9 = (char)((ulong)pcVar21 >> 0x38);
  pcVar21[0x1b] = '\0';
  local_58 = 0;
  uStack_50 = 0;
  cStack_c8 = (char)uVar4;
  cVar9 = cStack_c8;
  uStack_c7 = (undefined6)((ulong)uVar4 >> 8);
  uVar11 = uStack_c7;
  cStack_c1 = (char)((ulong)uVar4 >> 0x38);
  cVar13 = cStack_c1;
  local_d0 = (uint)uVar3;
  uVar6 = local_d0;
  uStack_cc = (undefined4)((ulong)uVar3 >> 0x20);
  uVar8 = uStack_cc;
  *(undefined8 *)(pcVar21 + 0x13) = uVar2;
  *(undefined8 *)(pcVar21 + 0xb) = uVar23;
  *(undefined8 *)(pcVar21 + 8) = uVar25;
  *(undefined8 *)pcVar21 = uVar1;
  local_48 = (void *)0x0;
                    /* try { // try from 00f0f1a8 to 00f0f1c7 has its CatchHandler @ 00f0fec4 */
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) == 0) {
    bVar15 = *(char *)(param_1 + 0x1a) != '\0';
  }
  else {
    bVar15 = FUN_00f106b8(&local_58);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  *(byte *)(param_1 + 0x1a) = bVar15 & 1;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
  cStack_bf = 0x69;
  cStack_be = 0x74;
  cStack_bd = 0x79;
  uStack_c7 = (undefined6)s_AccelFilterCapacity_0036f8e3._8_8_;
  cStack_c1 = SUB81(s_AccelFilterCapacity_0036f8e3._8_8_,6);
  cStack_c0 = SUB81(s_AccelFilterCapacity_0036f8e3._8_8_,7);
  local_d0._1_3_ = (undefined3)s_AccelFilterCapacity_0036f8e3._0_8_;
  local_d0 = CONCAT31(local_d0._1_3_,0x26);
  uStack_cc = SUB84(s_AccelFilterCapacity_0036f8e3._0_8_,3);
  cStack_c8 = SUB81(s_AccelFilterCapacity_0036f8e3._0_8_,7);
  cStack_bc = 0;
  uVar16 = param_1[0x1b];
  local_58 = 0;
  uStack_50 = 0;
  local_48 = (void *)0x0;
                    /* try { // try from 00f0f240 to 00f0f267 has its CatchHandler @ 00f0fec0 */
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) != 0) {
    uVar16 = FUN_01912dbc(&local_58,0,10);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  param_1[0x1b] = uVar16;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
  local_d0._1_3_ = (undefined3)s_AccelFilterGain_0039190a._0_7_;
  local_d0 = CONCAT31(local_d0._1_3_,0x1e);
  uStack_cc = SUB74(s_AccelFilterGain_0039190a._0_7_,3);
  cStack_c8 = s_AccelFilterGain_0039190a[7];
  uStack_c7 = (undefined6)s_AccelFilterGain_0039190a._8_7_;
  cStack_c1 = SUB71(s_AccelFilterGain_0039190a._8_7_,6);
  cStack_c0 = 0;
  fVar26 = (float)param_1[0x1c];
  local_58 = 0;
  uStack_50 = 0;
  local_48 = (void *)0x0;
                    /* try { // try from 00f0f2c0 to 00f0f2e3 has its CatchHandler @ 00f0febc */
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) == 0) {
    dVar24 = (double)fVar26;
  }
  else {
    dVar24 = (double)FUN_019130f4(&local_58,0);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  param_1[0x1c] = (float)dVar24;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
                    /* try { // try from 00f0f320 to 00f0f327 has its CatchHandler @ 00f0fe48 */
  pcVar21 = (char *)FUN_0068b3fc(0x30);
  uVar5 = _UNK_00411118;
  uVar4 = _DAT_00411110;
  uVar3 = s_CompensateRotationInducedAcceler_003902a0._16_8_;
  uVar2 = s_CompensateRotationInducedAcceler_003902a0._8_8_;
  uVar1 = s_CompensateRotationInducedAcceler_003902a0._0_8_;
  uVar25 = CONCAT35(s_CompensateRotationInducedAcceler_003902a0._29_3_,
                    s_CompensateRotationInducedAcceler_003902a0._24_5_);
  uVar23 = CONCAT53(s_CompensateRotationInducedAcceler_003902a0._32_5_,
                    s_CompensateRotationInducedAcceler_003902a0._29_3_);
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  uStack_bb = (undefined2)((ulong)pcVar21 >> 0x28);
  uStack_b9 = (char)((ulong)pcVar21 >> 0x38);
  pcVar21[0x25] = '\0';
  local_58 = 0;
  uStack_50 = 0;
  cStack_c8 = (char)uVar5;
  uStack_c7 = (undefined6)((ulong)uVar5 >> 8);
  cStack_c1 = (char)((ulong)uVar5 >> 0x38);
  local_d0 = (uint)uVar4;
  uStack_cc = (undefined4)((ulong)uVar4 >> 0x20);
  *(undefined8 *)(pcVar21 + 0x1d) = uVar23;
  *(undefined8 *)(pcVar21 + 8) = uVar2;
  *(undefined8 *)pcVar21 = uVar1;
  *(undefined8 *)(pcVar21 + 0x18) = uVar25;
  *(undefined8 *)(pcVar21 + 0x10) = uVar3;
  local_48 = (void *)0x0;
                    /* try { // try from 00f0f35c to 00f0f37b has its CatchHandler @ 00f0feb8 */
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) == 0) {
    bVar15 = *(char *)(param_1 + 0x1d) != '\0';
  }
  else {
    bVar15 = FUN_00f106b8(&local_58);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  *(byte *)(param_1 + 0x1d) = bVar15 & 1;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
  cStack_bf = 0;
  local_58 = 0;
  uStack_50 = 0;
  uStack_c7 = (undefined6)s_UseMagCorrection_0038f75b._8_8_;
  cStack_c1 = SUB81(s_UseMagCorrection_0038f75b._8_8_,6);
  cStack_c0 = SUB81(s_UseMagCorrection_0038f75b._8_8_,7);
  local_d0._1_3_ = (undefined3)s_UseMagCorrection_0038f75b._0_8_;
  local_d0 = CONCAT31(local_d0._1_3_,0x20);
  uStack_cc = SUB84(s_UseMagCorrection_0038f75b._0_8_,3);
  cStack_c8 = SUB81(s_UseMagCorrection_0038f75b._0_8_,7);
  local_48 = (void *)0x0;
                    /* try { // try from 00f0f3e4 to 00f0f403 has its CatchHandler @ 00f0feb4 */
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) == 0) {
    bVar15 = *(char *)((long)param_1 + 0x75) != '\0';
  }
  else {
    bVar15 = FUN_00f106b8(&local_58);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  *(byte *)((long)param_1 + 0x75) = bVar15 & 1;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
  cStack_bf = 0x61;
  cStack_be = 0x72;
  uStack_c7 = (undefined6)s_MagCalInitialCovar_00385f23._8_8_;
  cStack_c1 = SUB81(s_MagCalInitialCovar_00385f23._8_8_,6);
  cStack_c0 = SUB81(s_MagCalInitialCovar_00385f23._8_8_,7);
  local_d0._1_3_ = (undefined3)s_MagCalInitialCovar_00385f23._0_8_;
  local_d0 = CONCAT31(local_d0._1_3_,0x24);
  uStack_cc = SUB84(s_MagCalInitialCovar_00385f23._0_8_,3);
  cStack_c8 = SUB81(s_MagCalInitialCovar_00385f23._0_8_,7);
  cStack_bd = 0;
  fVar26 = (float)param_1[0x21];
  local_58 = 0;
  uStack_50 = 0;
  local_48 = (void *)0x0;
                    /* try { // try from 00f0f478 to 00f0f49b has its CatchHandler @ 00f0feb0 */
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) == 0) {
    dVar24 = (double)fVar26;
  }
  else {
    dVar24 = (double)FUN_019130f4(&local_58,0);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  param_1[0x21] = (float)dVar24;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
                    /* try { // try from 00f0f4d8 to 00f0f4df has its CatchHandler @ 00f0fe44 */
  pcVar21 = (char *)FUN_0068b3fc(0x20);
  uVar1 = s_MagCalCenterClusterMaxCount_00374ec7._0_8_;
  uVar23 = CONCAT35(s_MagCalCenterClusterMaxCount_00374ec7._16_3_,
                    s_MagCalCenterClusterMaxCount_00374ec7._11_5_);
  uVar25 = CONCAT53(s_MagCalCenterClusterMaxCount_00374ec7._11_5_,
                    s_MagCalCenterClusterMaxCount_00374ec7._8_3_);
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  uStack_bb = (undefined2)((ulong)pcVar21 >> 0x28);
  uStack_b9 = (char)((ulong)pcVar21 >> 0x38);
  *(undefined8 *)(pcVar21 + 0x13) = s_MagCalCenterClusterMaxCount_00374ec7._19_8_;
  *(undefined8 *)(pcVar21 + 0xb) = uVar23;
  *(undefined8 *)(pcVar21 + 8) = uVar25;
  *(undefined8 *)pcVar21 = uVar1;
  pcVar21[0x1b] = '\0';
  iVar17 = (int)*(undefined8 *)(param_1 + 0x22);
  local_58 = 0;
  uStack_50 = 0;
  local_48 = (void *)0x0;
                    /* try { // try from 00f0f514 to 00f0f53b has its CatchHandler @ 00f0feac */
  local_d0 = uVar6;
  uStack_cc = uVar8;
  cStack_c8 = cVar9;
  uStack_c7 = uVar11;
  cStack_c1 = cVar13;
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) != 0) {
    iVar17 = FUN_01912dbc(&local_58,0,10);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  *(long *)(param_1 + 0x22) = (long)iVar17;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
                    /* try { // try from 00f0f574 to 00f0f57b has its CatchHandler @ 00f0fe40 */
  pcVar21 = (char *)FUN_0068b3fc(0x30);
  uVar1 = s_MagCalCenterClusterConfirmThresh_003a6e4d._24_8_;
  uVar23 = s_MagCalCenterClusterConfirmThresh_003a6e4d._16_8_;
  uVar25 = s_MagCalCenterClusterConfirmThresh_003a6e4d._0_8_;
  cStack_c8 = (char)_UNK_00411928;
  uStack_c7 = (undefined6)((ulong)_UNK_00411928 >> 8);
  cStack_c1 = (char)((ulong)_UNK_00411928 >> 0x38);
  local_d0 = (uint)_DAT_00411920;
  uStack_cc = (undefined4)((ulong)_DAT_00411920 >> 0x20);
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  uStack_bb = (undefined2)((ulong)pcVar21 >> 0x28);
  uStack_b9 = (char)((ulong)pcVar21 >> 0x38);
  *(undefined8 *)(pcVar21 + 8) = s_MagCalCenterClusterConfirmThresh_003a6e4d._8_8_;
  *(undefined8 *)pcVar21 = uVar25;
  *(undefined8 *)(pcVar21 + 0x18) = uVar1;
  *(undefined8 *)(pcVar21 + 0x10) = uVar23;
  pcVar21[0x1f] = 'h';
  pcVar21[0x20] = 'o';
  pcVar21[0x21] = 'l';
  pcVar21[0x22] = 'd';
  pcVar21[0x23] = '\0';
  iVar17 = (int)*(undefined8 *)(param_1 + 0x24);
  local_58 = 0;
  uStack_50 = 0;
  local_48 = (void *)0x0;
                    /* try { // try from 00f0f5b8 to 00f0f5df has its CatchHandler @ 00f0fea8 */
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) != 0) {
    iVar17 = FUN_01912dbc(&local_58,0,10);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  *(long *)(param_1 + 0x24) = (long)iVar17;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
                    /* try { // try from 00f0f618 to 00f0f61f has its CatchHandler @ 00f0fe3c */
  pcVar21 = (char *)FUN_0068b3fc(0x20);
  uVar1 = s_MagCalCenterClusterMaxDistance_003a48dd._0_8_;
  uVar23 = CONCAT62(s_MagCalCenterClusterMaxDistance_003a48dd._16_6_,
                    s_MagCalCenterClusterMaxDistance_003a48dd._14_2_);
  uVar25 = CONCAT26(s_MagCalCenterClusterMaxDistance_003a48dd._14_2_,
                    s_MagCalCenterClusterMaxDistance_003a48dd._8_6_);
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  uStack_bb = (undefined2)((ulong)pcVar21 >> 0x28);
  uStack_b9 = (char)((ulong)pcVar21 >> 0x38);
  cStack_c8 = (char)_UNK_00413798;
  cVar9 = cStack_c8;
  uStack_c7 = (undefined6)((ulong)_UNK_00413798 >> 8);
  uVar11 = uStack_c7;
  cStack_c1 = (char)((ulong)_UNK_00413798 >> 0x38);
  cVar13 = cStack_c1;
  local_d0 = (uint)_DAT_00413790;
  uVar6 = local_d0;
  uStack_cc = (undefined4)((ulong)_DAT_00413790 >> 0x20);
  uVar8 = uStack_cc;
  *(undefined8 *)(pcVar21 + 0x16) = s_MagCalCenterClusterMaxDistance_003a48dd._22_8_;
  *(undefined8 *)(pcVar21 + 0xe) = uVar23;
  *(undefined8 *)(pcVar21 + 8) = uVar25;
  *(undefined8 *)pcVar21 = uVar1;
  pcVar21[0x1e] = '\0';
  fVar26 = (float)param_1[0x26];
  local_58 = 0;
  uStack_50 = 0;
  local_48 = (void *)0x0;
                    /* try { // try from 00f0f65c to 00f0f67f has its CatchHandler @ 00f0fea4 */
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) == 0) {
    dVar24 = (double)fVar26;
  }
  else {
    dVar24 = (double)FUN_019130f4(&local_58,0);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  param_1[0x26] = (float)dVar24;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
  uStack_c7._0_1_ = s_MagCalCoverageCellSize_0039dfcc[8];
  uStack_c7._1_1_ = s_MagCalCoverageCellSize_0039dfcc[9];
  uStack_c7._2_1_ = s_MagCalCoverageCellSize_0039dfcc[10];
  uStack_c7._3_1_ = s_MagCalCoverageCellSize_0039dfcc[0xb];
  uStack_c7._4_1_ = s_MagCalCoverageCellSize_0039dfcc[0xc];
  uStack_c7._5_1_ = s_MagCalCoverageCellSize_0039dfcc[0xd];
  local_d0._1_3_ = (undefined3)s_MagCalCoverageCellSize_0039dfcc._0_8_;
  local_d0 = CONCAT31(local_d0._1_3_,0x2c);
  uStack_cc = SUB84(s_MagCalCoverageCellSize_0039dfcc._0_8_,3);
  cStack_c8 = SUB81(s_MagCalCoverageCellSize_0039dfcc._0_8_,7);
  cStack_c1 = (char)s_MagCalCoverageCellSize_0039dfcc._14_2_;
  cStack_c0 = SUB21(s_MagCalCoverageCellSize_0039dfcc._14_2_,1);
  cStack_bf = (char)s_MagCalCoverageCellSize_0039dfcc._16_6_;
  cStack_be = SUB61(s_MagCalCoverageCellSize_0039dfcc._16_6_,1);
  cStack_bd = SUB61(s_MagCalCoverageCellSize_0039dfcc._16_6_,2);
  cStack_bc = SUB61(s_MagCalCoverageCellSize_0039dfcc._16_6_,3);
  uStack_bb = SUB62(s_MagCalCoverageCellSize_0039dfcc._16_6_,4);
  uStack_b9 = 0;
  fVar26 = (float)param_1[0x27];
  local_58 = 0;
  uStack_50 = 0;
  local_48 = (void *)0x0;
                    /* try { // try from 00f0f6ec to 00f0f70f has its CatchHandler @ 00f0fea0 */
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) == 0) {
    dVar24 = (double)fVar26;
  }
  else {
    dVar24 = (double)FUN_019130f4(&local_58,0);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  param_1[0x27] = (float)dVar24;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
                    /* try { // try from 00f0f74c to 00f0f753 has its CatchHandler @ 00f0fe38 */
  pcVar21 = (char *)FUN_0068b3fc(0x20);
  uVar23 = s_MagCalCoverageThreshold_003a6e71._0_8_;
  uVar25 = CONCAT17(s_MagCalCoverageThreshold_003a6e71[0xf],s_MagCalCoverageThreshold_003a6e71._8_7_
                   );
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  uStack_bb = (undefined2)((ulong)pcVar21 >> 0x28);
  uStack_b9 = (char)((ulong)pcVar21 >> 0x38);
  cStack_c8 = (char)_UNK_00413c88;
  cVar10 = cStack_c8;
  uStack_c7 = (undefined6)((ulong)_UNK_00413c88 >> 8);
  uVar12 = uStack_c7;
  cStack_c1 = (char)((ulong)_UNK_00413c88 >> 0x38);
  cVar14 = cStack_c1;
  local_d0 = (uint)_DAT_00413c80;
  uVar7 = local_d0;
  uStack_cc = (undefined4)((ulong)_DAT_00413c80 >> 0x20);
  uVar16 = uStack_cc;
  *(ulong *)(pcVar21 + 0xf) =
       CONCAT71(s_MagCalCoverageThreshold_003a6e71._16_7_,s_MagCalCoverageThreshold_003a6e71[0xf]);
  *(undefined8 *)(pcVar21 + 8) = uVar25;
  *(undefined8 *)pcVar21 = uVar23;
  pcVar21[0x17] = '\0';
  iVar17 = (int)*(undefined8 *)(param_1 + 0x28);
  local_58 = 0;
  uStack_50 = 0;
  local_48 = (void *)0x0;
                    /* try { // try from 00f0f790 to 00f0f7b7 has its CatchHandler @ 00f0fe9c */
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) != 0) {
    iVar17 = FUN_01912dbc(&local_58,0,10);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  *(long *)(param_1 + 0x28) = (long)iVar17;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
                    /* try { // try from 00f0f7f0 to 00f0f7f7 has its CatchHandler @ 00f0fe34 */
  pcVar21 = (char *)FUN_0068b3fc(0x20);
  uVar2 = s_MagCalConfirmLoadedCalibration_003905d5._22_8_;
  uVar1 = s_MagCalConfirmLoadedCalibration_003905d5._0_8_;
  uVar25 = CONCAT26(s_MagCalConfirmLoadedCalibration_003905d5._14_2_,
                    s_MagCalConfirmLoadedCalibration_003905d5._8_6_);
  uVar23 = CONCAT62(s_MagCalConfirmLoadedCalibration_003905d5._16_6_,
                    s_MagCalConfirmLoadedCalibration_003905d5._14_2_);
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  uStack_bb = (undefined2)((ulong)pcVar21 >> 0x28);
  uStack_b9 = (char)((ulong)pcVar21 >> 0x38);
  pcVar21[0x1e] = '\0';
  local_58 = 0;
  uStack_50 = 0;
  *(undefined8 *)(pcVar21 + 0x16) = uVar2;
  *(undefined8 *)(pcVar21 + 0xe) = uVar23;
  *(undefined8 *)(pcVar21 + 8) = uVar25;
  *(undefined8 *)pcVar21 = uVar1;
  local_48 = (void *)0x0;
                    /* try { // try from 00f0f828 to 00f0f847 has its CatchHandler @ 00f0fe98 */
  local_d0 = uVar6;
  uStack_cc = uVar8;
  cStack_c8 = cVar9;
  uStack_c7 = uVar11;
  cStack_c1 = cVar13;
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) == 0) {
    bVar15 = *(char *)(param_1 + 0x2a) != '\0';
  }
  else {
    bVar15 = FUN_00f106b8(&local_58);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  *(byte *)(param_1 + 0x2a) = bVar15 & 1;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
                    /* try { // try from 00f0f88c to 00f0f893 has its CatchHandler @ 00f0fe30 */
  pcVar21 = (char *)FUN_0068b3fc(0x30);
  uVar2 = s_MagCalValidatorBufferCapacitySec_0037de6b._24_8_;
  uVar1 = s_MagCalValidatorBufferCapacitySec_0037de6b._16_8_;
  uVar23 = s_MagCalValidatorBufferCapacitySec_0037de6b._8_8_;
  uVar25 = s_MagCalValidatorBufferCapacitySec_0037de6b._0_8_;
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  uStack_bb = (undefined2)((ulong)pcVar21 >> 0x28);
  uStack_b9 = (char)((ulong)pcVar21 >> 0x38);
  cStack_c8 = (char)_UNK_00411908;
  uStack_c7 = (undefined6)((ulong)_UNK_00411908 >> 8);
  cStack_c1 = (char)((ulong)_UNK_00411908 >> 0x38);
  local_d0 = (uint)_DAT_00411900;
  uStack_cc = (undefined4)((ulong)_DAT_00411900 >> 0x20);
  pcVar21[0x20] = 'o';
  pcVar21[0x21] = 'n';
  pcVar21[0x22] = 'd';
  pcVar21[0x23] = 's';
  *(undefined8 *)(pcVar21 + 8) = uVar23;
  *(undefined8 *)pcVar21 = uVar25;
  *(undefined8 *)(pcVar21 + 0x18) = uVar2;
  *(undefined8 *)(pcVar21 + 0x10) = uVar1;
  pcVar21[0x24] = '\0';
  fVar26 = (float)param_1[0x2b];
  local_58 = 0;
  uStack_50 = 0;
  local_48 = (void *)0x0;
                    /* try { // try from 00f0f8d0 to 00f0f8f3 has its CatchHandler @ 00f0fe94 */
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) == 0) {
    dVar24 = (double)fVar26;
  }
  else {
    dVar24 = (double)FUN_019130f4(&local_58,0);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  param_1[0x2b] = (float)dVar24;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
                    /* try { // try from 00f0f930 to 00f0f937 has its CatchHandler @ 00f0fe2c */
  pcVar21 = (char *)FUN_0068b3fc(0x20);
  uVar1 = s_MagCalValidatorSamplesToCheck_0039580d._0_8_;
  uVar23 = CONCAT53(s_MagCalValidatorSamplesToCheck_0039580d._16_5_,
                    s_MagCalValidatorSamplesToCheck_0039580d._13_3_);
  uVar25 = CONCAT35(s_MagCalValidatorSamplesToCheck_0039580d._13_3_,
                    s_MagCalValidatorSamplesToCheck_0039580d._8_5_);
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  uStack_bb = (undefined2)((ulong)pcVar21 >> 0x28);
  uStack_b9 = (char)((ulong)pcVar21 >> 0x38);
  cStack_c8 = (char)_UNK_004152a8;
  cVar9 = cStack_c8;
  uStack_c7 = (undefined6)((ulong)_UNK_004152a8 >> 8);
  uVar11 = uStack_c7;
  cStack_c1 = (char)((ulong)_UNK_004152a8 >> 0x38);
  cVar13 = cStack_c1;
  local_d0 = (uint)_DAT_004152a0;
  uVar6 = local_d0;
  uStack_cc = (undefined4)((ulong)_DAT_004152a0 >> 0x20);
  uVar8 = uStack_cc;
  *(undefined8 *)(pcVar21 + 0x15) = s_MagCalValidatorSamplesToCheck_0039580d._21_8_;
  *(undefined8 *)(pcVar21 + 0xd) = uVar23;
  *(undefined8 *)(pcVar21 + 8) = uVar25;
  *(undefined8 *)pcVar21 = uVar1;
  pcVar21[0x1d] = '\0';
  iVar17 = (int)*(undefined8 *)(param_1 + 0x2c);
  local_58 = 0;
  uStack_50 = 0;
  local_48 = (void *)0x0;
                    /* try { // try from 00f0f974 to 00f0f99b has its CatchHandler @ 00f0fe90 */
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) != 0) {
    iVar17 = FUN_01912dbc(&local_58,0,10);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  *(long *)(param_1 + 0x2c) = (long)iVar17;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
                    /* try { // try from 00f0f9d4 to 00f0f9db has its CatchHandler @ 00f0fe28 */
  pcVar21 = (char *)FUN_0068b3fc(0x20);
  uVar1 = s_MagCalValidatorErrorThreshold_003a6e2f._0_8_;
  uVar23 = CONCAT53(s_MagCalValidatorErrorThreshold_003a6e2f._16_5_,
                    s_MagCalValidatorErrorThreshold_003a6e2f._13_3_);
  uVar25 = CONCAT35(s_MagCalValidatorErrorThreshold_003a6e2f._13_3_,
                    s_MagCalValidatorErrorThreshold_003a6e2f._8_5_);
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  uStack_bb = (undefined2)((ulong)pcVar21 >> 0x28);
  uStack_b9 = (char)((ulong)pcVar21 >> 0x38);
  *(undefined8 *)(pcVar21 + 0x15) = s_MagCalValidatorErrorThreshold_003a6e2f._21_8_;
  *(undefined8 *)(pcVar21 + 0xd) = uVar23;
  *(undefined8 *)(pcVar21 + 8) = uVar25;
  *(undefined8 *)pcVar21 = uVar1;
  pcVar21[0x1d] = '\0';
  fVar26 = (float)param_1[0x2e];
  local_58 = 0;
  uStack_50 = 0;
  local_48 = (void *)0x0;
                    /* try { // try from 00f0fa10 to 00f0fa33 has its CatchHandler @ 00f0fe8c */
  local_d0 = uVar6;
  uStack_cc = uVar8;
  cStack_c8 = cVar9;
  uStack_c7 = uVar11;
  cStack_c1 = cVar13;
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) == 0) {
    dVar24 = (double)fVar26;
  }
  else {
    dVar24 = (double)FUN_019130f4(&local_58,0);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  param_1[0x2e] = (float)dVar24;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
                    /* try { // try from 00f0fa70 to 00f0fa77 has its CatchHandler @ 00f0fe24 */
  pcVar21 = (char *)FUN_0068b3fc(0x20);
  uVar1 = s_MagCalValidatorMinAngleDeg_0039b6c0._0_8_;
  uVar23 = CONCAT26(s_MagCalValidatorMinAngleDeg_0039b6c0._16_2_,
                    s_MagCalValidatorMinAngleDeg_0039b6c0._10_6_);
  uVar25 = CONCAT62(s_MagCalValidatorMinAngleDeg_0039b6c0._10_6_,
                    s_MagCalValidatorMinAngleDeg_0039b6c0._8_2_);
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  uStack_bb = (undefined2)((ulong)pcVar21 >> 0x28);
  uStack_b9 = (char)((ulong)pcVar21 >> 0x38);
  cStack_c8 = (char)_UNK_004125f8;
  uStack_c7 = (undefined6)((ulong)_UNK_004125f8 >> 8);
  cStack_c1 = (char)((ulong)_UNK_004125f8 >> 0x38);
  local_d0 = (uint)_DAT_004125f0;
  uStack_cc = (undefined4)((ulong)_DAT_004125f0 >> 0x20);
  *(undefined8 *)(pcVar21 + 0x12) = s_MagCalValidatorMinAngleDeg_0039b6c0._18_8_;
  *(undefined8 *)(pcVar21 + 10) = uVar23;
  *(undefined8 *)(pcVar21 + 8) = uVar25;
  *(undefined8 *)pcVar21 = uVar1;
  pcVar21[0x1a] = '\0';
  fVar26 = (float)param_1[0x2f];
  local_58 = 0;
  uStack_50 = 0;
  local_48 = (void *)0x0;
                    /* try { // try from 00f0fab0 to 00f0fad3 has its CatchHandler @ 00f0fe88 */
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) == 0) {
    dVar24 = (double)fVar26;
  }
  else {
    dVar24 = (double)FUN_019130f4(&local_58,0);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  param_1[0x2f] = (float)dVar24;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
                    /* try { // try from 00f0fb10 to 00f0fb17 has its CatchHandler @ 00f0fe20 */
  pcVar21 = (char *)FUN_0068b3fc(0x20);
  uVar23 = s_GyroFilterAbsoluteLimit_00376963._0_8_;
  uVar25 = CONCAT17(s_GyroFilterAbsoluteLimit_00376963[0xf],s_GyroFilterAbsoluteLimit_00376963._8_7_
                   );
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  uStack_bb = (undefined2)((ulong)pcVar21 >> 0x28);
  uStack_b9 = (char)((ulong)pcVar21 >> 0x38);
  *(ulong *)(pcVar21 + 0xf) =
       CONCAT71(s_GyroFilterAbsoluteLimit_00376963._16_7_,s_GyroFilterAbsoluteLimit_00376963[0xf]);
  *(undefined8 *)(pcVar21 + 8) = uVar25;
  *(undefined8 *)pcVar21 = uVar23;
  pcVar21[0x17] = '\0';
  fVar26 = (float)param_1[0x43];
  local_58 = 0;
  uStack_50 = 0;
  local_48 = (void *)0x0;
                    /* try { // try from 00f0fb4c to 00f0fb6f has its CatchHandler @ 00f0fe84 */
  local_d0 = uVar7;
  uStack_cc = uVar16;
  cStack_c8 = cVar10;
  uStack_c7 = uVar12;
  cStack_c1 = cVar14;
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) == 0) {
    dVar24 = (double)fVar26;
  }
  else {
    dVar24 = (double)FUN_019130f4(&local_58,0);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  param_1[0x43] = (float)dVar24;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
                    /* try { // try from 00f0fbac to 00f0fbb3 has its CatchHandler @ 00f0fe1c */
  pcVar21 = (char *)FUN_0068b3fc(0x20);
  uVar1 = s_GyroFilterDifferenceLimit_0037697b._0_8_;
  uVar23 = CONCAT17(s_GyroFilterDifferenceLimit_0037697b[0x10],
                    s_GyroFilterDifferenceLimit_0037697b._9_7_);
  uVar25 = CONCAT71(s_GyroFilterDifferenceLimit_0037697b._9_7_,
                    s_GyroFilterDifferenceLimit_0037697b[8]);
  cStack_c0 = (char)pcVar21;
  cStack_bf = (char)((ulong)pcVar21 >> 8);
  cStack_be = (char)((ulong)pcVar21 >> 0x10);
  cStack_bd = (char)((ulong)pcVar21 >> 0x18);
  cStack_bc = (char)((ulong)pcVar21 >> 0x20);
  uStack_bb = (undefined2)((ulong)pcVar21 >> 0x28);
  uStack_b9 = (char)((ulong)pcVar21 >> 0x38);
  cStack_c8 = (char)_UNK_0040ef28;
  uStack_c7 = (undefined6)((ulong)_UNK_0040ef28 >> 8);
  cStack_c1 = (char)((ulong)_UNK_0040ef28 >> 0x38);
  local_d0 = (uint)_DAT_0040ef20;
  uStack_cc = (undefined4)((ulong)_DAT_0040ef20 >> 0x20);
  *(undefined8 *)(pcVar21 + 0x11) = s_GyroFilterDifferenceLimit_0037697b._17_8_;
  *(undefined8 *)(pcVar21 + 9) = uVar23;
  *(undefined8 *)(pcVar21 + 8) = uVar25;
  *(undefined8 *)pcVar21 = uVar1;
  pcVar21[0x19] = '\0';
  fVar26 = (float)param_1[0x44];
  local_58 = 0;
  uStack_50 = 0;
  local_48 = (void *)0x0;
                    /* try { // try from 00f0fbec to 00f0fc0f has its CatchHandler @ 00f0fe80 */
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) == 0) {
    dVar24 = (double)fVar26;
  }
  else {
    dVar24 = (double)FUN_019130f4(&local_58,0);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  param_1[0x44] = (float)dVar24;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
  uStack_b9 = 0;
  local_58 = 0;
  uStack_50 = 0;
  uStack_c7._0_1_ = s_TelemetryLoggingPeriod_003a630b[8];
  uStack_c7._1_1_ = s_TelemetryLoggingPeriod_003a630b[9];
  uStack_c7._2_1_ = s_TelemetryLoggingPeriod_003a630b[10];
  uStack_c7._3_1_ = s_TelemetryLoggingPeriod_003a630b[0xb];
  uStack_c7._4_1_ = s_TelemetryLoggingPeriod_003a630b[0xc];
  uStack_c7._5_1_ = s_TelemetryLoggingPeriod_003a630b[0xd];
  local_d0._1_3_ = (undefined3)s_TelemetryLoggingPeriod_003a630b._0_8_;
  local_d0 = CONCAT31(local_d0._1_3_,0x2c);
  uStack_cc = SUB84(s_TelemetryLoggingPeriod_003a630b._0_8_,3);
  cStack_c8 = SUB81(s_TelemetryLoggingPeriod_003a630b._0_8_,7);
  cStack_c1 = (char)s_TelemetryLoggingPeriod_003a630b._14_2_;
  cStack_c0 = SUB21(s_TelemetryLoggingPeriod_003a630b._14_2_,1);
  cStack_bf = (char)s_TelemetryLoggingPeriod_003a630b._16_6_;
  cStack_be = SUB61(s_TelemetryLoggingPeriod_003a630b._16_6_,1);
  cStack_bd = SUB61(s_TelemetryLoggingPeriod_003a630b._16_6_,2);
  cStack_bc = SUB61(s_TelemetryLoggingPeriod_003a630b._16_6_,3);
  uStack_bb = SUB62(s_TelemetryLoggingPeriod_003a630b._16_6_,4);
  local_48 = (void *)0x0;
                    /* try { // try from 00f0fc78 to 00f0fc9b has its CatchHandler @ 00f0fe7c */
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) == 0) {
    uVar25 = *(undefined8 *)(param_1 + 0x50);
  }
  else {
    uVar25 = FUN_019130f4(&local_58,0);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  *(undefined8 *)(param_1 + 0x50) = uVar25;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
  cStack_c8 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_d0 = 0x676f4c0e;
  uStack_cc = 0x61746144;
  local_48 = (void *)0x0;
                    /* try { // try from 00f0fd00 to 00f0fd1f has its CatchHandler @ 00f0fe78 */
  uVar19 = FUN_00f117d4(local_98,&local_b0,&local_d0,&local_58);
  if ((uVar19 & 1) == 0) {
    bVar15 = *(char *)(param_1 + 0x54) != '\0';
  }
  else {
    bVar15 = FUN_00f106b8(&local_58);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  *(byte *)(param_1 + 0x54) = bVar15 & 1;
  if ((local_d0 & 1) != 0) {
    free((void *)CONCAT17(uStack_b9,
                          CONCAT25(uStack_bb,
                                   CONCAT14(cStack_bc,
                                            CONCAT13(cStack_bd,
                                                     CONCAT12(cStack_be,
                                                              CONCAT11(cStack_bf,cStack_c0)))))));
  }
  if ((local_b0 & 1) != 0) {
    free((void *)CONCAT17(uStack_99,CONCAT61(acStack_9f,cStack_a0)));
  }
  if (local_88[0] != (void *)0x0) {
    __ptr = (undefined8 *)local_88[0];
    do {
      pvVar22 = (void *)*__ptr;
      FUN_00f104b4(local_88,__ptr + 2);
      free(__ptr);
      __ptr = (undefined8 *)pvVar22;
    } while (pvVar22 != (void *)0x0);
  }
  pvVar22 = local_98[0];
  local_98[0] = (void *)0x0;
  if (pvVar22 != (void *)0x0) {
    free(pvVar22);
  }
  if ((local_70 & 1) != 0) {
    free((void *)CONCAT26(uStack_5a,CONCAT15(uStack_5b,CONCAT41(uStack_5f,cStack_60))));
  }
  return;
}


// ==== 00f104b4  FUN_00f104b4  size=140

void FUN_00f104b4(undefined8 param_1,byte *param_2)

{
  byte bVar1;
  undefined8 *__ptr;
  void *pvVar2;
  
  __ptr = (undefined8 *)*(void **)(param_2 + 0x28);
  while (__ptr != (undefined8 *)0x0) {
    pvVar2 = (void *)*__ptr;
    if ((*(byte *)(__ptr + 5) & 1) == 0) {
      bVar1 = *(byte *)(__ptr + 2);
    }
    else {
      free((void *)__ptr[7]);
      bVar1 = *(byte *)(__ptr + 2);
    }
    if ((bVar1 & 1) != 0) {
      free((void *)__ptr[4]);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar2;
  }
  pvVar2 = *(void **)(param_2 + 0x18);
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  if ((*param_2 & 1) != 0) {
    free(*(void **)(param_2 + 0x10));
    return;
  }
  return;
}


// ==== 00f10540  FUN_00f10540  size=252

void FUN_00f10540(undefined8 *param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined *puVar3;
  long *plVar4;
  long local_158 [3];
  undefined *apuStack_140 [8];
  byte local_100;
  void *local_f0;
  undefined1 auStack_d8 [152];
  undefined8 local_38;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  FUN_00c13b58(local_158,param_2,0x18);
                    /* try { // try from 00f10584 to 00f105bf has its CatchHandler @ 00f1063c */
  while (plVar4 = (long *)thunk_FUN_018f7dc4(local_158,&local_38), puVar3 = PTR_PTR_01997930,
        (*(byte *)((long)plVar4 + *(long *)(*plVar4 + -0x18) + 0x20) & 5) == 0) {
    puVar1 = (undefined8 *)param_1[1];
    if (puVar1 < (undefined8 *)param_1[2]) {
      *puVar1 = local_38;
      param_1[1] = puVar1 + 1;
    }
    else {
      FUN_0075197c(param_1,&local_38);
    }
  }
  local_158[0] = *(long *)PTR_PTR_01997930;
  uVar2 = *(undefined8 *)(PTR_PTR_01997930 + 0x48);
  *(undefined8 *)((long)local_158 + *(long *)(local_158[0] + -0x18)) =
       *(undefined8 *)(PTR_PTR_01997930 + 0x40);
  apuStack_140[0] = PTR_DAT_01997938 + 0x10;
  local_158[2] = uVar2;
  if ((local_100 & 1) != 0) {
    free(local_f0);
  }
  FUN_018f6ec0(apuStack_140);
  FUN_0068f824(local_158,puVar3 + 8);
  thunk_FUN_018f67a0(auStack_d8);
  return;
}


// ==== 00f106b8  FUN_00f106b8  size=264

bool FUN_00f106b8(byte *param_1)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  double dVar4;
  byte local_40 [8];
  ulong local_38;
  void *local_30;
  byte local_28 [16];
  void *local_18;
  
  uVar3 = (ulong)(*param_1 >> 1);
  if ((*param_1 & 1) != 0) {
    uVar3 = *(ulong *)(param_1 + 8);
  }
  if (uVar3 == 0) {
    bVar1 = false;
  }
  else {
    FUN_00f123e8(local_28);
                    /* try { // try from 00f106e0 to 00f106e7 has its CatchHandler @ 00f107cc */
    uVar3 = FUN_00f12580(local_28);
    if ((uVar3 & 1) == 0) {
                    /* try { // try from 00f10718 to 00f1071f has its CatchHandler @ 00f107cc */
      uVar3 = FUN_00f126d4(local_28);
      if ((uVar3 & 1) == 0) {
        bVar1 = false;
      }
      else {
                    /* try { // try from 00f10724 to 00f1072f has its CatchHandler @ 00f107c4 */
        FUN_00f1252c(local_40,local_28);
        uVar3 = (ulong)(local_40[0] >> 1);
        if ((local_40[0] & 1) != 0) {
          uVar3 = local_38;
        }
        if (uVar3 == 4) {
                    /* try { // try from 00f1074c to 00f10767 has its CatchHandler @ 00f107c0 */
          iVar2 = FUN_01912414(local_40,0,0xffffffffffffffff,&DAT_003b1d69,4);
          bVar1 = iVar2 == 0;
        }
        else {
          bVar1 = false;
        }
        if ((local_40[0] & 1) != 0) {
          free(local_30);
        }
      }
    }
    else {
                    /* try { // try from 00f106ec to 00f106f7 has its CatchHandler @ 00f107c8 */
      dVar4 = (double)FUN_019130f4(local_28,0);
      bVar1 = 0.0 < dVar4;
    }
    if ((local_28[0] & 1) != 0) {
      free(local_18);
      return bVar1;
    }
  }
  return bVar1;
}


// ==== 00f10864  FUN_00f10864  size=52

void FUN_00f10864(undefined8 *param_1)

{
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = 0x3f800000;
                    /* try { // try from 00f10884 to 00f10887 has its CatchHandler @ 00f10898 */
  FUN_00f108e0();
  return;
}


// ==== 00f108e0  FUN_00f108e0  size=3368

/* WARNING: Removing unreachable block (ram,0x00f113b0) */
/* WARNING: Type propagation algorithm not settling */

int FUN_00f108e0(long *param_1,undefined8 param_2)

{
  byte *pbVar1;
  uint uVar2;
  byte bVar3;
  long lVar4;
  byte *pbVar5;
  undefined8 *puVar6;
  undefined *puVar7;
  undefined *puVar8;
  bool bVar9;
  undefined4 uVar10;
  long *plVar11;
  long lVar12;
  ulong uVar13;
  byte *pbVar14;
  long *plVar15;
  long lVar16;
  byte *pbVar17;
  byte *pbVar18;
  byte *pbVar19;
  byte *pbVar20;
  byte *pbVar21;
  byte *pbVar22;
  ulong uVar23;
  byte *pbVar24;
  undefined8 *puVar25;
  void *pvVar26;
  byte *pbVar27;
  int iVar28;
  byte *pbVar29;
  ulong uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  ulong local_298;
  ulong uStack_290;
  byte *local_288;
  ulong local_280;
  ulong uStack_278;
  byte *local_270;
  ulong local_260;
  ulong uStack_258;
  byte *local_250;
  byte local_240 [8];
  ulong local_238;
  byte *local_230;
  ulong local_228;
  ulong local_220;
  void *local_218;
  void *local_210;
  long lStack_208;
  undefined8 *local_200;
  long local_1f8;
  undefined4 local_1f0;
  ulong local_1e0;
  ulong uStack_1d8;
  byte *local_1d0;
  undefined *local_1c0 [2];
  undefined *local_1b0;
  undefined1 auStack_1a8 [8];
  byte abStack_1a0 [112];
  long local_130;
  undefined *local_100 [19];
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  if (param_1[3] != 0) {
    puVar6 = (undefined8 *)param_1[2];
    while (puVar6 != (undefined8 *)0x0) {
      pvVar26 = (void *)*puVar6;
      FUN_00f104b4(param_1 + 2,puVar6 + 2);
      free(puVar6);
      puVar6 = (undefined8 *)pvVar26;
    }
    lVar12 = param_1[1];
    param_1[2] = 0;
    if (lVar12 != 0) {
      lVar16 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar16 * 8) = 0;
        lVar16 = lVar16 + 1;
      } while (lVar12 != lVar16);
    }
    param_1[3] = 0;
  }
  FUN_008e8c4c(local_1c0,param_2,8);
  puVar8 = PTR_PTR_019a28b0;
  puVar7 = PTR_DAT_01997f70;
  if (local_130 == 0) {
    if (param_1[3] != 0) {
      puVar6 = (undefined8 *)param_1[2];
      while (puVar6 != (undefined8 *)0x0) {
        pvVar26 = (void *)*puVar6;
        FUN_00f104b4(param_1 + 2,puVar6 + 2);
        free(puVar6);
        puVar6 = (undefined8 *)pvVar26;
      }
      lVar12 = param_1[1];
      param_1[2] = 0;
      if (lVar12 != 0) {
        lVar16 = 0;
        do {
          *(undefined8 *)(*param_1 + lVar16 * 8) = 0;
          lVar16 = lVar16 + 1;
        } while (lVar12 != lVar16);
      }
      param_1[3] = 0;
    }
    iVar28 = -1;
  }
  else {
    lStack_208 = 0;
    local_210 = (void *)0x0;
    local_1f8 = 0;
    local_200 = (undefined8 *)0x0;
    local_1e0 = 0;
    uStack_1d8 = 0;
    local_1d0 = (byte *)0x0;
    local_1f0 = 0x3f800000;
    if ((abStack_1a0[*(long *)(local_1c0[0] + -0x18)] >> 1 & 1) == 0) {
      pbVar22 = (byte *)((ulong)&local_260 | 1);
      plVar15 = param_1 + 2;
      pbVar29 = (byte *)((ulong)local_240 | 1);
      pbVar17 = (byte *)((ulong)&local_1e0 | 1);
      do {
        local_228 = 0;
        local_220 = 0;
        local_218 = (void *)0x0;
                    /* try { // try from 00f10a2c to 00f10a33 has its CatchHandler @ 00f116e8 */
        FUN_018f668c(local_240,(long)local_1c0 + *(long *)(local_1c0[0] + -0x18));
                    /* try { // try from 00f10a34 to 00f10a4f has its CatchHandler @ 00f116f8 */
        plVar11 = (long *)FUN_0190cdc8(local_240,puVar7);
        uVar10 = (**(code **)(*plVar11 + 0x38))(plVar11,10);
        FUN_0190cce0(local_240);
                    /* try { // try from 00f10a5c to 00f10a6b has its CatchHandler @ 00f116e8 */
        FUN_007064c4(local_1c0,&local_228,uVar10);
                    /* try { // try from 00f10a6c to 00f10a77 has its CatchHandler @ 00f116d8 */
        FUN_00f123e8(local_240,&local_228);
        if ((local_240[0] & 1) == 0) {
          if (local_240[0] < 2) {
LAB_00f10b30:
            iVar28 = 6;
            goto joined_r0x00f1121c;
          }
          if ((local_240[0] < 6) || (local_240[1] != '[')) {
            if (5 < local_240[0]) {
LAB_00f10b48:
              uVar13 = (ulong)(local_240[0] >> 1);
              pbVar18 = pbVar29;
              if (1 < uVar13) goto LAB_00f10b58;
LAB_00f10bb8:
              lVar12 = 0;
              pbVar14 = pbVar18;
LAB_00f10bc0:
              do {
                pbVar19 = pbVar14 + 1;
                if (*pbVar14 == 0x3d) {
                  lVar12 = lVar12 + 1;
                }
                pbVar14 = pbVar19;
              } while (pbVar18 + uVar13 != pbVar19);
              goto LAB_00f10bd8;
            }
LAB_00f10c3c:
            if ((puVar8[0x10] & 0xf) != 0) {
              uVar13 = local_228 >> 1 & 0x7f;
              pvVar26 = (void *)((ulong)&local_228 | 1);
              if ((local_228 & 1) != 0) {
                uVar13 = local_220;
                pvVar26 = local_218;
              }
                    /* try { // try from 00f10c60 to 00f10c77 has its CatchHandler @ 00f116b8 */
              FUN_0069cf20(puVar8,1,"invalid line: \'{}\'",0x12,pvVar26,uVar13);
            }
            if (param_1[3] == 0) goto LAB_00f10cd0;
            puVar6 = (undefined8 *)*plVar15;
            while (puVar6 != (undefined8 *)0x0) {
              pvVar26 = (void *)*puVar6;
              FUN_00f104b4(plVar15,puVar6 + 2);
              free(puVar6);
              puVar6 = (undefined8 *)pvVar26;
            }
            lVar12 = param_1[1];
            param_1[2] = 0;
            if (lVar12 != 0) {
              lVar16 = 0;
              do {
                *(undefined8 *)(*param_1 + lVar16 * 8) = 0;
                lVar16 = lVar16 + 1;
              } while (lVar12 != lVar16);
            }
          }
          else {
            if (local_240[local_240[0] >> 1] != 0x5d) {
              if ((local_240[0] & 1) == 0) goto LAB_00f10b48;
LAB_00f10ba0:
              if (2 < local_238) goto LAB_00f10bac;
              goto LAB_00f10c3c;
            }
LAB_00f10ae4:
            uVar13 = local_1e0 >> 1 & 0x7f;
            if ((local_1e0 & 1) != 0) {
              uVar13 = uStack_1d8;
            }
            if ((uVar13 != 0) && (local_1f8 != 0)) {
                    /* try { // try from 00f10b04 to 00f10b17 has its CatchHandler @ 00f116b4 */
              FUN_00f11838(param_1,&local_1e0,&local_1e0,&local_210);
              if ((local_1e0 & 1) == 0) {
                local_1e0 = local_1e0 & 0xffffffffffff0000;
              }
              else {
                *local_1d0 = 0;
                uStack_1d8 = 0;
              }
              puVar6 = local_200;
              if (local_1f8 != 0) {
                while (puVar6 != (undefined8 *)0x0) {
                  pvVar26 = (void *)*puVar6;
                  if ((*(byte *)(puVar6 + 5) & 1) == 0) {
                    bVar3 = *(byte *)(puVar6 + 2);
                  }
                  else {
                    free((void *)puVar6[7]);
                    bVar3 = *(byte *)(puVar6 + 2);
                  }
                  if ((bVar3 & 1) != 0) {
                    free((void *)puVar6[4]);
                  }
                  free(puVar6);
                  puVar6 = (undefined8 *)pvVar26;
                }
                local_200 = (undefined8 *)0x0;
                if (lStack_208 != 0) {
                  lVar12 = 0;
                  do {
                    *(undefined8 *)((long)local_210 + lVar12 * 8) = 0;
                    lVar12 = lVar12 + 1;
                  } while (lStack_208 != lVar12);
                }
                local_1f8 = 0;
              }
            }
            uVar13 = (ulong)(local_240[0] >> 1);
            if ((local_240[0] & 1) != 0) {
              uVar13 = local_238;
            }
                    /* try { // try from 00f10d94 to 00f10da7 has its CatchHandler @ 00f11644 */
            FUN_01911fec(&local_260,local_240,1,uVar13 - 2,local_240);
            if ((local_1e0 & 1) != 0) {
              free(local_1d0);
            }
            uStack_1d8 = uStack_258;
            local_1e0 = local_260;
            local_1d0 = local_250;
                    /* try { // try from 00f10dcc to 00f10dd7 has its CatchHandler @ 00f116b4 */
            lVar12 = FUN_00f11bf4(param_1,&local_1e0);
            if (lVar12 == 0) {
              uVar13 = (ulong)((byte)local_1e0 >> 1);
              if ((local_1e0 & 1) != 0) {
                uVar13 = uStack_1d8;
              }
              if (uVar13 != 0) goto LAB_00f11270;
              if ((puVar8[0x10] & 0xf) != 0) {
                    /* try { // try from 00f10ee0 to 00f10ef3 has its CatchHandler @ 00f11608 */
                thunk_FUN_01849690(1,*(undefined8 *)puVar8,*(undefined8 *)(puVar8 + 8),
                                   "empty module name.",0x12);
              }
              if (param_1[3] != 0) {
                puVar6 = (undefined8 *)*plVar15;
                while (puVar6 != (undefined8 *)0x0) {
                  pvVar26 = (void *)*puVar6;
                  FUN_00f104b4(plVar15,puVar6 + 2);
                  free(puVar6);
                  puVar6 = (undefined8 *)pvVar26;
                }
                lVar12 = param_1[1];
                param_1[2] = 0;
                if (lVar12 != 0) {
                  lVar16 = 0;
                  do {
                    *(undefined8 *)(*param_1 + lVar16 * 8) = 0;
                    lVar16 = lVar16 + 1;
                  } while (lVar12 != lVar16);
                }
                goto LAB_00f10ccc;
              }
              goto LAB_00f10cd0;
            }
            if ((puVar8[0x10] & 0xf) != 0) {
              pbVar18 = pbVar17;
              uVar13 = (ulong)((byte)local_1e0 >> 1);
              if ((local_1e0 & 1) != 0) {
                pbVar18 = local_1d0;
                uVar13 = uStack_1d8;
              }
                    /* try { // try from 00f10e04 to 00f10e1b has its CatchHandler @ 00f11628 */
              FUN_0069cf20(puVar8,1,"duplicated module \'{}\'",0x16,pbVar18,uVar13);
            }
            if (param_1[3] == 0) goto LAB_00f10cd0;
            puVar6 = (undefined8 *)*plVar15;
            while (puVar6 != (undefined8 *)0x0) {
              pvVar26 = (void *)*puVar6;
              FUN_00f104b4(plVar15,puVar6 + 2);
              free(puVar6);
              puVar6 = (undefined8 *)pvVar26;
            }
            lVar12 = param_1[1];
            param_1[2] = 0;
            if (lVar12 != 0) {
              lVar16 = 0;
              do {
                *(undefined8 *)(*param_1 + lVar16 * 8) = 0;
                lVar16 = lVar16 + 1;
              } while (lVar12 != lVar16);
            }
          }
LAB_00f10ccc:
          param_1[3] = 0;
LAB_00f10cd0:
          iVar28 = 1;
        }
        else {
          if (local_238 == 0) goto LAB_00f10b30;
          if (local_238 < 3) goto LAB_00f10c3c;
          if (*local_230 == 0x5b) {
            if (local_230[local_238 - 1] != 0x5d) goto LAB_00f10ba0;
            goto LAB_00f10ae4;
          }
LAB_00f10bac:
          uVar13 = local_238;
          pbVar18 = local_230;
          if (local_238 < 2) goto LAB_00f10bb8;
LAB_00f10b58:
          uVar23 = uVar13 & 0xfffffffffffffffe;
          lVar16 = 0;
          lVar12 = 0;
          pbVar14 = pbVar18 + uVar23;
          pbVar19 = pbVar18 + 1;
          uVar30 = uVar23;
          do {
            if (pbVar19[-1] == 0x3d) {
              lVar16 = lVar16 + 1;
            }
            if (*pbVar19 == 0x3d) {
              lVar12 = lVar12 + 1;
            }
            uVar30 = uVar30 - 2;
            pbVar19 = pbVar19 + 2;
          } while (uVar30 != 0);
          lVar12 = lVar12 + lVar16;
          if (uVar13 != uVar23) goto LAB_00f10bc0;
LAB_00f10bd8:
          if (lVar12 != 1) goto LAB_00f10c3c;
          uVar13 = FUN_019120a4(local_240,0x3d,0);
          pbVar18 = pbVar29;
          if ((local_240[0] & 1) != 0) {
            pbVar18 = local_230;
          }
          if (0xffffffffffffffef < uVar13) {
                    /* try { // try from 00f115fc to 00f11603 has its CatchHandler @ 00f11648 */
                    /* WARNING: Subroutine does not return */
            FUN_0191156c(&local_260);
          }
          if (uVar13 < 0x17) {
            local_260 = CONCAT71(local_260._1_7_,(char)((int)uVar13 << 1));
            pbVar19 = pbVar22;
            pbVar14 = pbVar22;
            if (uVar13 != 0) goto joined_r0x00f10d18;
          }
          else {
            uVar30 = uVar13 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00f10cf8 to 00f10cff has its CatchHandler @ 00f11640 */
            local_250 = (byte *)FUN_0068b3fc(uVar30);
            local_260 = uVar30 | 1;
            uStack_258 = uVar13;
            pbVar14 = local_250;
joined_r0x00f10d18:
            pbVar21 = pbVar18;
            if ((0x1f < uVar13) && ((pbVar18 + uVar13 <= pbVar14 || (pbVar14 + uVar13 <= pbVar18))))
            {
              uVar23 = uVar13 & 0xffffffffffffffe0;
              pbVar21 = pbVar18 + 0x10;
              pbVar19 = pbVar14 + uVar23;
              pbVar14 = pbVar14 + 0x10;
              uVar30 = uVar23;
              do {
                pbVar27 = pbVar21 + -8;
                uVar31 = *(undefined8 *)(pbVar21 + -0x10);
                uVar33 = *(undefined8 *)(pbVar21 + 8);
                uVar32 = *(undefined8 *)pbVar21;
                pbVar21 = pbVar21 + 0x20;
                uVar30 = uVar30 - 0x20;
                *(undefined8 *)(pbVar14 + -8) = *(undefined8 *)pbVar27;
                *(undefined8 *)(pbVar14 + -0x10) = uVar31;
                *(undefined8 *)(pbVar14 + 8) = uVar33;
                *(undefined8 *)pbVar14 = uVar32;
                pbVar14 = pbVar14 + 0x20;
              } while (uVar30 != 0);
              pbVar14 = pbVar19;
              pbVar21 = pbVar18 + uVar23;
              if (uVar13 == uVar23) goto LAB_00f10f94;
            }
            do {
              pbVar27 = pbVar21 + 1;
              pbVar19 = pbVar14 + 1;
              *pbVar14 = *pbVar21;
              pbVar14 = pbVar19;
              pbVar21 = pbVar27;
            } while (pbVar18 + uVar13 != pbVar27);
          }
LAB_00f10f94:
          pbVar18 = local_240 + uVar13 + 2;
          pbVar14 = pbVar29;
          uVar30 = (ulong)(local_240[0] >> 1);
          if ((local_240[0] & 1) != 0) {
            pbVar18 = local_230 + uVar13 + 1;
            pbVar14 = local_230;
            uVar30 = local_238;
          }
          pbVar21 = pbVar14 + uVar30;
          uVar13 = (long)pbVar21 - (long)pbVar18;
          *pbVar19 = 0;
          if (0xffffffffffffffef < uVar13) {
                    /* try { // try from 00f115f4 to 00f115fb has its CatchHandler @ 00f1164c */
                    /* WARNING: Subroutine does not return */
            FUN_0191156c(&local_280);
          }
          if (uVar13 < 0x17) {
            local_280 = CONCAT71(local_280._1_7_,(char)((int)uVar13 << 1));
            pbVar19 = (byte *)((ulong)&local_280 | 1);
          }
          else {
            uVar23 = uVar13 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00f11020 to 00f11027 has its CatchHandler @ 00f11630 */
            local_270 = (byte *)FUN_0068b3fc(uVar23);
            local_280 = uVar23 | 1;
            uStack_278 = uVar13;
            pbVar19 = local_270;
          }
          if (pbVar18 != pbVar21) {
            pbVar27 = pbVar14 + (uVar30 - (long)pbVar18);
            if (((byte *)0x1f < pbVar27) &&
               ((pbVar21 <= pbVar19 ||
                (pbVar14 + (long)(pbVar19 + (uVar30 - (long)pbVar18)) <= pbVar18)))) {
              pbVar20 = (byte *)((ulong)pbVar27 & 0xffffffffffffffe0);
              pbVar14 = pbVar18 + 0x10;
              pbVar1 = pbVar19 + (long)pbVar20;
              pbVar18 = pbVar18 + (long)pbVar20;
              pbVar19 = pbVar19 + 0x10;
              pbVar24 = pbVar20;
              do {
                pbVar5 = pbVar14 + -8;
                uVar31 = *(undefined8 *)(pbVar14 + -0x10);
                uVar33 = *(undefined8 *)(pbVar14 + 8);
                uVar32 = *(undefined8 *)pbVar14;
                pbVar14 = pbVar14 + 0x20;
                pbVar24 = pbVar24 + -0x20;
                *(undefined8 *)(pbVar19 + -8) = *(undefined8 *)pbVar5;
                *(undefined8 *)(pbVar19 + -0x10) = uVar31;
                *(undefined8 *)(pbVar19 + 8) = uVar33;
                *(undefined8 *)pbVar19 = uVar32;
                pbVar19 = pbVar19 + 0x20;
              } while (pbVar24 != (byte *)0x0);
              pbVar19 = pbVar1;
              if (pbVar20 == pbVar27) goto LAB_00f110c0;
            }
            do {
              pbVar27 = pbVar18 + 1;
              pbVar14 = pbVar19 + 1;
              *pbVar19 = *pbVar18;
              pbVar19 = pbVar14;
              pbVar18 = pbVar27;
            } while (pbVar21 != pbVar27);
          }
LAB_00f110c0:
          *pbVar19 = 0;
                    /* try { // try from 00f110c4 to 00f110cf has its CatchHandler @ 00f11660 */
          FUN_00f123e8(&local_298,&local_260);
          if ((local_260 & 1) != 0) {
            free(local_250);
          }
          uStack_258 = uStack_290;
          local_260 = local_298;
          local_250 = local_288;
                    /* try { // try from 00f11100 to 00f1110b has its CatchHandler @ 00f1165c */
          FUN_00f123e8(&local_298,&local_280);
          if ((local_280 & 1) != 0) {
            free(local_270);
          }
          uStack_278 = uStack_290;
          local_280 = local_298;
          local_270 = local_288;
          lVar12 = FUN_008ec690(&local_210,&local_260);
          if (lVar12 == 0) {
            uVar13 = (ulong)((byte)local_260 >> 1);
            if ((local_260 & 1) != 0) {
              uVar13 = uStack_258;
            }
            if (uVar13 != 0) {
                    /* try { // try from 00f1123c to 00f1124f has its CatchHandler @ 00f11610 */
              FUN_00f11e08(&local_210,&local_260,&local_260,&local_280);
              if ((local_280 & 1) != 0) {
                free(local_270);
              }
              if ((local_260 & 1) != 0) {
                free(local_250);
              }
LAB_00f11270:
              iVar28 = 0;
              goto joined_r0x00f1121c;
            }
            if ((puVar8[0x10] & 0xf) != 0) {
              pbVar18 = pbVar17;
              uVar13 = (ulong)((byte)local_1e0 >> 1);
              if ((local_1e0 & 1) != 0) {
                pbVar18 = local_1d0;
                uVar13 = uStack_1d8;
              }
                    /* try { // try from 00f112cc to 00f112e3 has its CatchHandler @ 00f1160c */
              FUN_0069cf20(puVar8,1,"empty variable name in module \'{}\'",0x22,pbVar18,uVar13);
            }
            if (param_1[3] != 0) {
              puVar6 = (undefined8 *)*plVar15;
              while (puVar6 != (undefined8 *)0x0) {
                pvVar26 = (void *)*puVar6;
                FUN_00f104b4(plVar15,puVar6 + 2);
                free(puVar6);
                puVar6 = (undefined8 *)pvVar26;
              }
              lVar12 = param_1[1];
              param_1[2] = 0;
              if (lVar12 != 0) {
                lVar16 = 0;
                do {
                  *(undefined8 *)(*param_1 + lVar16 * 8) = 0;
                  lVar16 = lVar16 + 1;
                } while (lVar12 != lVar16);
              }
              goto LAB_00f111f0;
            }
          }
          else {
            if ((puVar8[0x10] & 0xf) != 0) {
              bVar9 = (local_260 & 1) != 0;
              pbVar18 = pbVar22;
              if (bVar9) {
                pbVar18 = local_250;
              }
              uVar13 = (ulong)((byte)local_260 >> 1);
              if (bVar9) {
                uVar13 = uStack_258;
              }
              uVar30 = (ulong)((byte)local_1e0 >> 1);
              pbVar14 = pbVar17;
              if ((local_1e0 & 1) != 0) {
                uVar30 = uStack_1d8;
                pbVar14 = local_1d0;
              }
                    /* try { // try from 00f11184 to 00f1119b has its CatchHandler @ 00f1162c */
              FUN_006df068(puVar8,1,"duplicate variable \'{}\' in module \'{}\'",0x26,pbVar18,uVar13
                           ,pbVar14,uVar30);
            }
            if (param_1[3] != 0) {
              puVar6 = (undefined8 *)*plVar15;
              while (puVar6 != (undefined8 *)0x0) {
                pvVar26 = (void *)*puVar6;
                FUN_00f104b4(plVar15,puVar6 + 2);
                free(puVar6);
                puVar6 = (undefined8 *)pvVar26;
              }
              lVar12 = param_1[1];
              param_1[2] = 0;
              if (lVar12 != 0) {
                lVar16 = 0;
                do {
                  *(undefined8 *)(*param_1 + lVar16 * 8) = 0;
                  lVar16 = lVar16 + 1;
                } while (lVar12 != lVar16);
              }
LAB_00f111f0:
              param_1[3] = 0;
            }
          }
          if ((local_280 & 1) != 0) {
            free(local_270);
          }
          if ((local_260 & 1) == 0) goto LAB_00f10cd0;
          free(local_250);
          iVar28 = 1;
        }
joined_r0x00f1121c:
        if ((local_240[0] & 1) != 0) {
          free(local_230);
        }
        if ((local_228 & 1) != 0) {
          free(local_218);
        }
        if ((iVar28 != 6) && (iVar28 != 0)) {
          iVar28 = -1;
          pvVar26 = local_210;
          puVar6 = local_200;
          goto joined_r0x00f1150c;
        }
      } while ((abStack_1a0[*(long *)(local_1c0[0] + -0x18)] >> 1 & 1) == 0);
      uVar13 = local_1e0 >> 1 & 0x7f;
      if ((local_1e0 & 1) != 0) {
        uVar13 = uStack_1d8;
      }
      if ((uVar13 != 0) && (local_1f8 != 0)) {
                    /* try { // try from 00f113e0 to 00f113f3 has its CatchHandler @ 00f11614 */
        FUN_00f11838(param_1,&local_1e0,&local_1e0,&local_210);
        if ((local_1e0 & 1) == 0) {
          local_1e0 = local_1e0 & 0xffffffffffff0000;
        }
        else {
          *local_1d0 = 0;
          uStack_1d8 = 0;
        }
        puVar6 = local_200;
        if (local_1f8 != 0) {
          while (puVar6 != (undefined8 *)0x0) {
            puVar25 = (undefined8 *)*puVar6;
            if ((*(byte *)(puVar6 + 5) & 1) == 0) {
              bVar3 = *(byte *)(puVar6 + 2);
            }
            else {
              free((void *)puVar6[7]);
              bVar3 = *(byte *)(puVar6 + 2);
            }
            if ((bVar3 & 1) != 0) {
              free((void *)puVar6[4]);
            }
            free(puVar6);
            puVar6 = puVar25;
          }
          local_200 = (undefined8 *)0x0;
          if (lStack_208 != 0) {
            lVar12 = 0;
            do {
              *(undefined8 *)((long)local_210 + lVar12 * 8) = 0;
              lVar12 = lVar12 + 1;
            } while (lStack_208 != lVar12);
          }
          local_1f8 = 0;
        }
      }
    }
    plVar15 = (long *)param_1[2];
    if (plVar15 == (long *)0x0) {
      iVar28 = 0;
      uVar2 = *(uint *)(puVar8 + 0x10);
    }
    else {
      iVar28 = 0;
      do {
        plVar11 = plVar15 + 8;
        plVar15 = (long *)*plVar15;
        iVar28 = iVar28 + (int)*plVar11;
      } while (plVar15 != (long *)0x0);
      uVar2 = *(uint *)(puVar8 + 0x10);
    }
    pvVar26 = local_210;
    puVar6 = local_200;
    if (2 < (uVar2 & 0xf)) {
                    /* try { // try from 00f114ec to 00f11507 has its CatchHandler @ 00f11618 */
      FUN_006e3cf4(PTR_PTR_019a28b0,3,"loaded {} variables in {} modules",0x21,(long)iVar28,
                   param_1[3]);
      pvVar26 = local_210;
      puVar6 = local_200;
    }
joined_r0x00f1150c:
    while (puVar6 != (undefined8 *)0x0) {
      puVar25 = (undefined8 *)*puVar6;
      local_210 = pvVar26;
      if ((*(byte *)(puVar6 + 5) & 1) == 0) {
        bVar3 = *(byte *)(puVar6 + 2);
      }
      else {
        free((void *)puVar6[7]);
        bVar3 = *(byte *)(puVar6 + 2);
      }
      if ((bVar3 & 1) != 0) {
        free((void *)puVar6[4]);
      }
      free(puVar6);
      pvVar26 = local_210;
      puVar6 = puVar25;
    }
    local_210 = (void *)0x0;
    if (pvVar26 != (void *)0x0) {
      free(pvVar26);
    }
    if ((local_1e0 & 1) != 0) {
      free(local_1d0);
    }
  }
  local_1c0[0] = PTR_DAT_0199a758 + 0x18;
  local_100[0] = PTR_DAT_0199a758 + 0x68;
  local_1b0 = PTR_DAT_0199a758 + 0x40;
  FUN_018fa9bc(auStack_1a8);
  FUN_0068f824(local_1c0,PTR_PTR_0199a760 + 8);
  thunk_FUN_018f67a0(local_100);
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return iVar28;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00f11838  FUN_00f11838  size=888

undefined1  [16] FUN_00f11838(long *param_1,byte *param_2,undefined8 param_3,undefined8 param_4)

{
  long *plVar1;
  size_t sVar2;
  byte *pbVar3;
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
  undefined1 auVar17 [16];
  undefined1 auStack_58 [8];
  
  uVar15 = *(ulong *)(param_2 + 8);
  pbVar3 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
    uVar15 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00f11878 to 00f1187f has its CatchHandler @ 00f11bf0 */
  uVar7 = FUN_01914734(auStack_58,pbVar3,uVar15);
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
      pbVar3 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar3 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar11 < 2) {
        do {
          if ((plVar14[1] != uVar7) && ((plVar14[1] & uVar15 - 1) != unaff_x27)) break;
          bVar4 = *(byte *)(plVar14 + 2);
          sVar2 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar2 = plVar14[3];
          }
          if (sVar2 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_00f11a38;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar3[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_00f11a38;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar3,__n), iVar6 == 0))
            goto LAB_00f11a38;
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
          sVar2 = (ulong)(bVar4 >> 1);
          if ((bVar4 & 1) != 0) {
            sVar2 = plVar14[3];
          }
          if (sVar2 == __n) {
            pvVar13 = (void *)plVar14[4];
            if ((bVar4 & 1) == 0) {
              pvVar13 = (void *)((long)plVar14 + 0x11);
            }
            if ((bVar4 & 1) == 0) {
              if (__n == 0) goto LAB_00f11a38;
              uVar11 = 0;
              while (*(byte *)((long)plVar14 + uVar11 + 0x11) == pbVar3[uVar11]) {
                uVar11 = uVar11 + 1;
                if (bVar4 >> 1 == uVar11) goto LAB_00f11a38;
              }
            }
            else if ((__n == 0) || (iVar6 = memcmp(pvVar13,pbVar3,__n), iVar6 == 0))
            goto LAB_00f11a38;
          }
          plVar14 = (long *)*plVar14;
        } while (plVar14 != (long *)0x0);
      }
    }
  }
  plVar14 = (long *)FUN_0068b3fc(0x50);
                    /* try { // try from 00f11a50 to 00f11a5b has its CatchHandler @ 00f11bdc */
  FUN_01911874(plVar14 + 2,param_3);
                    /* try { // try from 00f11a60 to 00f11a67 has its CatchHandler @ 00f11bc4 */
  FUN_00be9a30(plVar14 + 5,param_4);
  *plVar14 = 0;
  plVar14[1] = uVar7;
  plVar1 = param_1 + 2;
  if ((uVar15 == 0) || (*(float *)(param_1 + 4) * (float)uVar15 < (float)(param_1[3] + 1))) {
    uVar15 = (ulong)(uVar15 < 3 || (uVar15 & uVar15 - 1) != 0) | uVar15 << 1;
    uVar11 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar11 <= uVar15) {
      uVar11 = uVar15;
    }
                    /* try { // try from 00f11ad8 to 00f11adf has its CatchHandler @ 00f11bb0 */
    FUN_006e01a0(param_1,uVar11);
    uVar15 = param_1[1];
    if ((uVar15 & uVar15 - 1) == 0) {
      unaff_x27 = uVar15 - 1 & uVar7;
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + unaff_x27 * 8);
      goto joined_r0x00f11b44;
    }
    if (uVar7 < uVar15) {
      lVar12 = *param_1;
      plVar9 = *(long **)(lVar12 + uVar7 * 8);
      unaff_x27 = uVar7;
      goto joined_r0x00f11b44;
    }
    uVar11 = 0;
    if (uVar15 != 0) {
      uVar11 = uVar7 / uVar15;
    }
    unaff_x27 = uVar7 - uVar11 * uVar15;
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x27 * 8);
    if (plVar9 == (long *)0x0) goto LAB_00f11b00;
LAB_00f11aa0:
    *plVar14 = *plVar9;
LAB_00f11b7c:
    *plVar9 = (long)plVar14;
  }
  else {
    lVar12 = *param_1;
    plVar9 = *(long **)(lVar12 + unaff_x27 * 8);
joined_r0x00f11b44:
    if (plVar9 != (long *)0x0) goto LAB_00f11aa0;
LAB_00f11b00:
    *plVar14 = *plVar1;
    *plVar1 = (long)plVar14;
    *(long **)(lVar12 + unaff_x27 * 8) = plVar1;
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
      goto LAB_00f11b7c;
    }
  }
  uVar8 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00f11b90:
  auVar17._8_8_ = uVar8;
  auVar17._0_8_ = plVar14;
  return auVar17;
LAB_00f11a38:
  uVar8 = 0;
  goto LAB_00f11b90;
}


// ==== 00f11bf4  FUN_00f11bf4  size=528

long * FUN_00f11bf4(long *param_1,byte *param_2)

{
  size_t sVar1;
  byte *pbVar2;
  byte bVar3;
  ulong uVar4;
  size_t __n;
  int iVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  void *pvVar9;
  ulong uVar10;
  ulong uVar11;
  undefined2 uVar12;
  undefined8 uVar13;
  undefined1 auStack_38 [8];
  
  uVar6 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar6 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00f11c24 to 00f11c2b has its CatchHandler @ 00f11e04 */
  uVar6 = FUN_01914734(auStack_38,pbVar2,uVar6);
  uVar11 = param_1[1];
  if (uVar11 != 0) {
    uVar13 = CONCAT17(POPCOUNT((char)(uVar11 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar11 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar11 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar11 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar11 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar11 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar11 
                                                  >> 8)),POPCOUNT((char)uVar11))))))));
    uVar12 = NEON_uaddlv(uVar13,1);
    uVar8 = CONCAT62((int6)((ulong)uVar13 >> 0x10),uVar12) & 0xffffffff;
    if (uVar8 < 2) {
      uVar10 = uVar11 - 1 & uVar6;
    }
    else {
      uVar10 = uVar6;
      if (uVar11 <= uVar6) {
        uVar10 = 0;
        if (uVar11 != 0) {
          uVar10 = uVar6 / uVar11;
        }
        uVar10 = uVar6 - uVar10 * uVar11;
      }
    }
    plVar7 = *(long **)(*param_1 + uVar10 * 8);
    if (plVar7 != (long *)0x0) {
      plVar7 = (long *)*plVar7;
      if (plVar7 == (long *)0x0) {
        return (long *)0x0;
      }
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (1 < uVar8) {
        do {
          uVar8 = plVar7[1];
          if (uVar6 == uVar8) {
            bVar3 = *(byte *)(plVar7 + 2);
            sVar1 = (ulong)(bVar3 >> 1);
            if ((bVar3 & 1) != 0) {
              sVar1 = plVar7[3];
            }
            if (sVar1 == __n) {
              pvVar9 = (void *)plVar7[4];
              if ((bVar3 & 1) == 0) {
                pvVar9 = (void *)((long)plVar7 + 0x11);
              }
              if ((bVar3 & 1) == 0) {
                if (__n == 0) {
                  return plVar7;
                }
                uVar8 = 0;
                while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                  uVar8 = uVar8 + 1;
                  if (bVar3 >> 1 == uVar8) {
                    return plVar7;
                  }
                }
              }
              else {
                if (__n == 0) {
                  return plVar7;
                }
                iVar5 = memcmp(pvVar9,pbVar2,__n);
                if (iVar5 == 0) {
                  return plVar7;
                }
              }
            }
          }
          else {
            if (uVar11 <= uVar8) {
              uVar4 = 0;
              if (uVar11 != 0) {
                uVar4 = uVar8 / uVar11;
              }
              uVar8 = uVar8 - uVar4 * uVar11;
            }
            if (uVar8 != uVar10) {
              return (long *)0x0;
            }
          }
          plVar7 = (long *)*plVar7;
          if (plVar7 == (long *)0x0) {
            return (long *)0x0;
          }
        } while( true );
      }
      do {
        if (uVar6 == plVar7[1]) {
          bVar3 = *(byte *)(plVar7 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar7[3];
          }
          if (sVar1 == __n) {
            pvVar9 = (void *)plVar7[4];
            if ((bVar3 & 1) == 0) {
              pvVar9 = (void *)((long)plVar7 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) {
                return plVar7;
              }
              uVar8 = 0;
              while (*(byte *)((long)plVar7 + uVar8 + 0x11) == pbVar2[uVar8]) {
                uVar8 = uVar8 + 1;
                if (bVar3 >> 1 == uVar8) {
                  return plVar7;
                }
              }
            }
            else {
              if (__n == 0) {
                return plVar7;
              }
              iVar5 = memcmp(pvVar9,pbVar2,__n);
              if (iVar5 == 0) {
                return plVar7;
              }
            }
          }
        }
        else if ((plVar7[1] & uVar11 - 1) != uVar10) {
          return (long *)0x0;
        }
        plVar7 = (long *)*plVar7;
        if (plVar7 == (long *)0x0) {
          return (long *)0x0;
        }
      } while( true );
    }
  }
  return (long *)0x0;
}


// ==== 00f11e08  FUN_00f11e08  size=892

undefined1  [16] FUN_00f11e08(long *param_1,byte *param_2,undefined8 param_3,undefined8 param_4)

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
  long lVar11;
  void *pvVar12;
  long *plVar13;
  ulong uVar14;
  ulong unaff_x27;
  undefined2 uVar15;
  undefined1 auVar16 [16];
  undefined1 auStack_58 [8];
  
  uVar14 = *(ulong *)(param_2 + 8);
  pbVar2 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    pbVar2 = param_2 + 1;
    uVar14 = (ulong)(*param_2 >> 1);
  }
                    /* try { // try from 00f11e48 to 00f11e4f has its CatchHandler @ 00f121d0 */
  uVar6 = FUN_01914734(auStack_58,pbVar2,uVar14);
  uVar14 = param_1[1];
  if (uVar14 != 0) {
    uVar7 = CONCAT17(POPCOUNT((char)(uVar14 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar14 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar14 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar14 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar14 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar14 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar14 >>
                                                                                          8)),
                                                                           POPCOUNT((char)uVar14))))
                                               ))));
    uVar15 = NEON_uaddlv(uVar7,1);
    uVar10 = CONCAT62((int6)((ulong)uVar7 >> 0x10),uVar15) & 0xffffffff;
    if (uVar10 < 2) {
      unaff_x27 = uVar14 - 1 & uVar6;
    }
    else {
      unaff_x27 = uVar6;
      if (uVar14 <= uVar6) {
        uVar4 = 0;
        if (uVar14 != 0) {
          uVar4 = uVar6 / uVar14;
        }
        unaff_x27 = uVar6 - uVar4 * uVar14;
      }
    }
    puVar9 = *(undefined8 **)(*param_1 + unaff_x27 * 8);
    if ((puVar9 != (undefined8 *)0x0) && (plVar13 = (long *)*puVar9, plVar13 != (long *)0x0)) {
      pbVar2 = param_2 + 1;
      __n = (ulong)(*param_2 >> 1);
      if ((*param_2 & 1) != 0) {
        pbVar2 = *(byte **)(param_2 + 0x10);
        __n = *(size_t *)(param_2 + 8);
      }
      if (uVar10 < 2) {
        do {
          if ((plVar13[1] != uVar6) && ((plVar13[1] & uVar14 - 1) != unaff_x27)) break;
          bVar3 = *(byte *)(plVar13 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar13[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar13[4];
            if ((bVar3 & 1) == 0) {
              pvVar12 = (void *)((long)plVar13 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_00f12008;
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_00f12008;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_00f12008;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
      else {
        do {
          uVar10 = plVar13[1];
          if (uVar10 != uVar6) {
            if (uVar14 <= uVar10) {
              uVar4 = 0;
              if (uVar14 != 0) {
                uVar4 = uVar10 / uVar14;
              }
              uVar10 = uVar10 - uVar4 * uVar14;
            }
            if (uVar10 != unaff_x27) break;
          }
          bVar3 = *(byte *)(plVar13 + 2);
          sVar1 = (ulong)(bVar3 >> 1);
          if ((bVar3 & 1) != 0) {
            sVar1 = plVar13[3];
          }
          if (sVar1 == __n) {
            pvVar12 = (void *)plVar13[4];
            if ((bVar3 & 1) == 0) {
              pvVar12 = (void *)((long)plVar13 + 0x11);
            }
            if ((bVar3 & 1) == 0) {
              if (__n == 0) goto LAB_00f12008;
              uVar10 = 0;
              while (*(byte *)((long)plVar13 + uVar10 + 0x11) == pbVar2[uVar10]) {
                uVar10 = uVar10 + 1;
                if (bVar3 >> 1 == uVar10) goto LAB_00f12008;
              }
            }
            else if ((__n == 0) || (iVar5 = memcmp(pvVar12,pbVar2,__n), iVar5 == 0))
            goto LAB_00f12008;
          }
          plVar13 = (long *)*plVar13;
        } while (plVar13 != (long *)0x0);
      }
    }
  }
  plVar13 = (long *)FUN_0068b3fc(0x40);
                    /* try { // try from 00f12020 to 00f1202b has its CatchHandler @ 00f121bc */
  FUN_01911874(plVar13 + 2,param_3);
                    /* try { // try from 00f12030 to 00f1203b has its CatchHandler @ 00f121a4 */
  FUN_01911874(plVar13 + 5,param_4);
  *plVar13 = 0;
  plVar13[1] = uVar6;
  if ((uVar14 == 0) || (*(float *)(param_1 + 4) * (float)uVar14 < (float)(param_1[3] + 1))) {
    uVar14 = (ulong)(uVar14 < 3 || (uVar14 & uVar14 - 1) != 0) | uVar14 << 1;
    uVar10 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar10 <= uVar14) {
      uVar10 = uVar14;
    }
                    /* try { // try from 00f120a8 to 00f120af has its CatchHandler @ 00f12184 */
    FUN_006e01a0(param_1,uVar10);
    uVar14 = param_1[1];
    if ((uVar14 & uVar14 - 1) == 0) {
      unaff_x27 = uVar14 - 1 & uVar6;
      lVar11 = *param_1;
      plVar8 = *(long **)(lVar11 + unaff_x27 * 8);
      goto joined_r0x00f12118;
    }
    if (uVar6 < uVar14) {
      lVar11 = *param_1;
      plVar8 = *(long **)(lVar11 + uVar6 * 8);
      unaff_x27 = uVar6;
      goto joined_r0x00f12118;
    }
    uVar10 = 0;
    if (uVar14 != 0) {
      uVar10 = uVar6 / uVar14;
    }
    unaff_x27 = uVar6 - uVar10 * uVar14;
    lVar11 = *param_1;
    plVar8 = *(long **)(lVar11 + unaff_x27 * 8);
    if (plVar8 == (long *)0x0) goto LAB_00f120d0;
LAB_00f12070:
    *plVar13 = *plVar8;
LAB_00f12150:
    *plVar8 = (long)plVar13;
  }
  else {
    lVar11 = *param_1;
    plVar8 = *(long **)(lVar11 + unaff_x27 * 8);
joined_r0x00f12118:
    if (plVar8 != (long *)0x0) goto LAB_00f12070;
LAB_00f120d0:
    plVar8 = param_1 + 2;
    *plVar13 = *plVar8;
    *plVar8 = (long)plVar13;
    *(long **)(lVar11 + unaff_x27 * 8) = plVar8;
    if (*plVar13 != 0) {
      uVar6 = *(ulong *)(*plVar13 + 8);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar6 = uVar6 & uVar14 - 1;
      }
      else if (uVar14 <= uVar6) {
        uVar10 = 0;
        if (uVar14 != 0) {
          uVar10 = uVar6 / uVar14;
        }
        uVar6 = uVar6 - uVar10 * uVar14;
      }
      plVar8 = (long *)(*param_1 + uVar6 * 8);
      goto LAB_00f12150;
    }
  }
  uVar7 = 1;
  param_1[3] = param_1[3] + 1;
LAB_00f12164:
  auVar16._8_8_ = uVar7;
  auVar16._0_8_ = plVar13;
  return auVar16;
LAB_00f12008:
  uVar7 = 0;
  goto LAB_00f12164;
}


