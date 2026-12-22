// module-slam part 81 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00a7a6e8  FUN_00a7a6e8  [none]
//   00a7a8f4  FUN_00a7a8f4  [none]
//   00a7a9dc  FUN_00a7a9dc  [none]
//   00a7aaa8  FUN_00a7aaa8  [none]
//   00a7ac0c  FUN_00a7ac0c  [none]
//   00a7af04  FUN_00a7af04  [none]
//   00a7b008  FUN_00a7b008  [none]
//   00a7b120  FUN_00a7b120  [none]
//   00a7b238  FUN_00a7b238  [none]
//   00a7b754  FUN_00a7b754  [none]
//   00a7b97c  FUN_00a7b97c  [none]
//   00a7bb04  FUN_00a7bb04  [none]
//   00a7bbec  FUN_00a7bbec  [none]
//   00a7bf0c  FUN_00a7bf0c  [none]
//   00a7c3cc  FUN_00a7c3cc  [none]
//   00a7c4b0  FUN_00a7c4b0  [none]
//   00a7c4cc  FUN_00a7c4cc  [none]
//   00a7c4e8  FUN_00a7c4e8  [none]
//   00a7c6b4  FUN_00a7c6b4  [none]
//   00a7c6e0  FUN_00a7c6e0  [none]
//   00a7c8a4  FUN_00a7c8a4  [none]
//   00a7c8d8  FUN_00a7c8d8  [none]
//   00a7c920  FUN_00a7c920  [none]
//   00a7c930  FUN_00a7c930  [none]
//   00a7c94c  FUN_00a7c94c  [none]
//   00a7cb10  FUN_00a7cb10  [none]
//   00a7cba4  FUN_00a7cba4  [none]
//   00a7cc00  FUN_00a7cc00  [none]
//   00a7cc78  FUN_00a7cc78  [none]
//   00a7cff4  FUN_00a7cff4  [none]
//   00a7d04c  FUN_00a7d04c  [none]
//   00a7d0cc  FUN_00a7d0cc  [none]
//   00a7d318  FUN_00a7d318  [none]
//   00a7d4ac  FUN_00a7d4ac  [none]
//   00a7d8e8  FUN_00a7d8e8  [none]
//   00a7d9d0  FUN_00a7d9d0  [none]
//   00a7da04  FUN_00a7da04  [none]
//   00a7da80  FUN_00a7da80  [none]
//   00a7db04  FUN_00a7db04  [none]
//   00a7e118  FUN_00a7e118  [none]
//   00a7e218  FUN_00a7e218  [none]
//   00a7e50c  FUN_00a7e50c  [none]
//   00a7e718  FUN_00a7e718  [none]
//   00a7e9dc  FUN_00a7e9dc  [none]
//   00a7ee90  FUN_00a7ee90  [none]
//   00a7efb8  FUN_00a7efb8  [none]
//   00a7f4d0  FUN_00a7f4d0  [none]
//   00a7f5a0  FUN_00a7f5a0  [none]
//   00a7f670  FUN_00a7f670  [none]
//   00a7f71c  FUN_00a7f71c  [none]
//   00a7f800  FUN_00a7f800  [none]
//   00a7fae4  FUN_00a7fae4  [none]
//   00a7fe28  FUN_00a7fe28  [none]
//   00a7fef0  FUN_00a7fef0  [none]
//   00a8004c  FUN_00a8004c  [none]
//   00a80298  FUN_00a80298  [none]
//   00a80340  FUN_00a80340  [none]
//   00a80600  FUN_00a80600  [none]
//   00a80634  FUN_00a80634  [none]
//   00a80670  FUN_00a80670  [none]
//   00a806a0  FUN_00a806a0  [none]
//   00a80738  FUN_00a80738  [none]
//   00a80888  FUN_00a80888  [none]
//   00a809f0  FUN_00a809f0  [none]
//   00a80a88  FUN_00a80a88  [none]
//   00a80ab0  FUN_00a80ab0  [none]
//   00a80ad8  FUN_00a80ad8  [none]
//   00a80b00  FUN_00a80b00  [none]
//   00a80b0c  FUN_00a80b0c  [none]
//   00a80b34  FUN_00a80b34  [none]
//   00a80b5c  FUN_00a80b5c  [none]
//   00a80e44  FUN_00a80e44  [none]
//   00a81044  FUN_00a81044  [none]
//   00a8122c  FUN_00a8122c  [none]
//   00a81254  FUN_00a81254  [none]
//   00a8127c  FUN_00a8127c  [none]
//   00a81310  FUN_00a81310  [none]

// ==== 00a7a6e8  FUN_00a7a6e8  size=524

void FUN_00a7a6e8(long *param_1)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  size_t sVar5;
  long *plVar6;
  long lVar7;
  char *pcVar8;
  long *plVar9;
  
  puVar3 = PTR_PTR_0199bdd0;
  plVar9 = (long *)*param_1;
  puVar2 = PTR_PTR_0199bdd0;
  while (PTR_PTR_0199bdd0 = puVar2, plVar9 != param_1 + 1) {
    if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
      uVar1 = *(ushort *)(plVar9 + 4) - 1;
      if ((8 < uVar1) || ((0x19bU >> (ulong)(uVar1 & 0x1f) & 1) == 0)) goto LAB_00a7a8d8;
      pcVar8 = (&PTR_s_freak32_019334c0)[(short)uVar1];
      sVar5 = strlen(pcVar8);
      FUN_0069cf20(puVar3,3,"Rebuilding index for {}",0x17,pcVar8,sVar5);
    }
    FUN_00ad1de0(plVar9 + 5);
    plVar6 = (long *)plVar9[1];
    puVar2 = PTR_PTR_0199bdd0;
    if ((long *)plVar9[1] == (long *)0x0) {
      plVar6 = plVar9 + 2;
      bVar4 = (long *)*(long *)*plVar6 != plVar9;
      plVar9 = (long *)*plVar6;
      if (bVar4) {
        do {
          lVar7 = *plVar6;
          plVar6 = (long *)(lVar7 + 0x10);
          plVar9 = (long *)*plVar6;
        } while (*plVar9 != lVar7);
      }
    }
    else {
      do {
        plVar9 = plVar6;
        plVar6 = (long *)*plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
    }
  }
  plVar9 = (long *)param_1[3];
  do {
    if (plVar9 == param_1 + 4) {
      return;
    }
    if (2 < (*(uint *)(puVar2 + 0x10) & 0xf)) {
      uVar1 = *(ushort *)(plVar9 + 4) - 1;
      if ((8 < uVar1) || ((0x19bU >> (ulong)(uVar1 & 0x1f) & 1) == 0)) {
LAB_00a7a8d8:
                    /* WARNING: Subroutine does not return */
        FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a);
      }
      pcVar8 = (&PTR_s_freak32_019334c0)[(short)uVar1];
      sVar5 = strlen(pcVar8);
      FUN_0069cf20(puVar2,3,"Rebuilding index for {}",0x17,pcVar8,sVar5);
    }
    FUN_00ad4114(plVar9 + 5);
    plVar6 = (long *)plVar9[1];
    if ((long *)plVar9[1] == (long *)0x0) {
      plVar6 = plVar9 + 2;
      bVar4 = *(long **)*plVar6 != plVar9;
      plVar9 = (long *)*plVar6;
      if (bVar4) {
        do {
          lVar7 = *plVar6;
          plVar6 = (long *)(lVar7 + 0x10);
          plVar9 = (long *)*plVar6;
        } while (*plVar9 != lVar7);
      }
    }
    else {
      do {
        plVar9 = plVar6;
        plVar6 = (long *)*plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
    }
  } while( true );
}


// ==== 00a7a8f4  FUN_00a7a8f4  size=232

void FUN_00a7a8f4(undefined8 *param_1)

{
  bool bVar1;
  long *plVar2;
  long lVar3;
  long *plVar4;
  
  plVar4 = (long *)*param_1;
  while (plVar4 != param_1 + 1) {
    FUN_00ad1c9c(plVar4 + 5);
    plVar2 = (long *)plVar4[1];
    if ((long *)plVar4[1] == (long *)0x0) {
      plVar2 = plVar4 + 2;
      bVar1 = *(long **)*plVar2 != plVar4;
      plVar4 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar4 = (long *)*plVar2;
        } while (*plVar4 != lVar3);
      }
    }
    else {
      do {
        plVar4 = plVar2;
        plVar2 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
  }
  plVar4 = (long *)param_1[3];
  while (plVar4 != param_1 + 4) {
    FUN_00ad1c9c(plVar4 + 5);
    plVar2 = (long *)plVar4[1];
    if ((long *)plVar4[1] == (long *)0x0) {
      plVar2 = plVar4 + 2;
      bVar1 = *(long **)*plVar2 != plVar4;
      plVar4 = (long *)*plVar2;
      if (bVar1) {
        do {
          lVar3 = *plVar2;
          plVar2 = (long *)(lVar3 + 0x10);
          plVar4 = (long *)*plVar2;
        } while (*plVar4 != lVar3);
      }
    }
    else {
      do {
        plVar4 = plVar2;
        plVar2 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
  }
  return;
}


// ==== 00a7a9dc  FUN_00a7a9dc  size=204

void FUN_00a7a9dc(long param_1,ushort param_2)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  ushort local_14 [2];
  
  local_14[0] = param_2;
  uVar1 = FUN_01676638(local_14);
  if ((uVar1 & 1) == 0) {
    plVar4 = (long *)(param_1 + 0x20);
    plVar3 = (long *)*plVar4;
    plVar2 = plVar4;
    if (plVar3 != (long *)0x0) {
      do {
        if (*(ushort *)(plVar3 + 4) >= local_14[0]) {
          plVar2 = plVar3;
        }
        plVar3 = (long *)plVar3[*(ushort *)(plVar3 + 4) < local_14[0]];
      } while (plVar3 != (long *)0x0);
      if ((plVar2 != plVar4) && (*(ushort *)(plVar2 + 4) <= local_14[0])) goto LAB_00a7aa90;
    }
    plVar2 = plVar4;
LAB_00a7aa90:
    FUN_00ad2990(plVar2 + 5);
    return;
  }
  plVar4 = (long *)(param_1 + 8);
  plVar3 = (long *)*plVar4;
  plVar2 = plVar4;
  if (plVar3 != (long *)0x0) {
    do {
      if (*(ushort *)(plVar3 + 4) >= local_14[0]) {
        plVar2 = plVar3;
      }
      plVar3 = (long *)plVar3[*(ushort *)(plVar3 + 4) < local_14[0]];
    } while (plVar3 != (long *)0x0);
    if ((plVar2 != plVar4) && (*(ushort *)(plVar2 + 4) <= local_14[0])) goto LAB_00a7aa38;
  }
  plVar2 = plVar4;
LAB_00a7aa38:
  FUN_00ad2990(plVar2 + 5);
  return;
}


// ==== 00a7aaa8  FUN_00a7aaa8  size=356

undefined1  [16] FUN_00a7aaa8(undefined8 *param_1)

{
  undefined8 uVar1;
  ulong uVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  long *plVar9;
  undefined1 auVar10 [16];
  
  if ((long *)*param_1 == param_1 + 1) {
    iVar6 = 0;
    iVar8 = -1;
  }
  else {
    iVar6 = 0;
    plVar9 = (long *)*param_1;
    iVar7 = -1;
    do {
      uVar1 = FUN_00ad2990(plVar9 + 5);
      iVar8 = (int)((ulong)uVar1 >> 0x20);
      if (iVar7 != -1) {
        iVar8 = iVar7;
      }
      plVar3 = (long *)plVar9[1];
      if ((long *)plVar9[1] == (long *)0x0) {
        plVar3 = plVar9 + 2;
        plVar4 = (long *)*plVar3;
        if ((long *)*plVar4 != plVar9) {
          do {
            lVar5 = *plVar3;
            plVar3 = (long *)(lVar5 + 0x10);
            plVar4 = (long *)*plVar3;
          } while (*plVar4 != lVar5);
        }
      }
      else {
        do {
          plVar4 = plVar3;
          plVar3 = (long *)*plVar4;
        } while ((long *)*plVar4 != (long *)0x0);
      }
      iVar6 = iVar6 + (int)uVar1;
      plVar9 = plVar4;
      iVar7 = iVar8;
    } while (plVar4 != param_1 + 1);
  }
  plVar9 = (long *)param_1[3];
  while (plVar9 != param_1 + 4) {
    uVar1 = FUN_00ad2990(plVar9 + 5);
    iVar7 = (int)((ulong)uVar1 >> 0x20);
    if (iVar8 != -1) {
      iVar7 = iVar8;
    }
    plVar3 = (long *)plVar9[1];
    if ((long *)plVar9[1] == (long *)0x0) {
      plVar3 = plVar9 + 2;
      plVar4 = (long *)*plVar3;
      if ((long *)*plVar4 != plVar9) {
        do {
          lVar5 = *plVar3;
          plVar3 = (long *)(lVar5 + 0x10);
          plVar4 = (long *)*plVar3;
        } while (*plVar4 != lVar5);
      }
    }
    else {
      do {
        plVar4 = plVar3;
        plVar3 = (long *)*plVar4;
      } while ((long *)*plVar4 != (long *)0x0);
    }
    iVar6 = iVar6 + (int)uVar1;
    plVar9 = plVar4;
    iVar8 = iVar7;
  }
  if (iVar8 == -1) {
    iVar8 = 0;
  }
  else if (0 < iVar8) {
    uVar2 = (ulong)(uint)((float)iVar6 / (float)iVar8);
    goto LAB_00a7abf4;
  }
  uVar2 = 0;
LAB_00a7abf4:
  auVar10._4_4_ = iVar8;
  auVar10._0_4_ = iVar6;
  auVar10._8_8_ = uVar2;
  return auVar10;
}


// ==== 00a7ac0c  FUN_00a7ac0c  size=760

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00a7ac0c(undefined8 *param_1,ushort param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  long *plVar7;
  undefined8 *puVar8;
  long *plVar9;
  long lVar10;
  undefined8 *puVar11;
  int iVar12;
  long *plVar13;
  undefined1 auVar14 [16];
  float fVar15;
  undefined8 uVar16;
  ushort local_34 [2];
  
  local_34[0] = param_2;
  uVar4 = FUN_01676638(local_34);
  if ((uVar4 & 1) == 0) {
    puVar6 = param_1 + 4;
    puVar11 = (undefined8 *)*puVar6;
    puVar8 = puVar6;
    if (puVar11 == (undefined8 *)0x0) {
LAB_00a7acc0:
      puVar8 = puVar6;
    }
    else {
      do {
        if (*(ushort *)(puVar11 + 4) >= local_34[0]) {
          puVar8 = puVar11;
        }
        puVar11 = (undefined8 *)puVar11[*(ushort *)(puVar11 + 4) < local_34[0]];
      } while (puVar11 != (undefined8 *)0x0);
      if ((puVar8 == puVar6) || (local_34[0] < *(ushort *)(puVar8 + 4))) goto LAB_00a7acc0;
    }
    iVar1 = FUN_00ad2b0c(puVar8 + 5);
    goto LAB_00a7accc;
  }
  puVar6 = param_1 + 1;
  puVar11 = (undefined8 *)*puVar6;
  puVar8 = puVar6;
  if (puVar11 == (undefined8 *)0x0) {
LAB_00a7ac74:
    puVar8 = puVar6;
  }
  else {
    do {
      if (*(ushort *)(puVar11 + 4) >= local_34[0]) {
        puVar8 = puVar11;
      }
      puVar11 = (undefined8 *)puVar11[*(ushort *)(puVar11 + 4) < local_34[0]];
    } while (puVar11 != (undefined8 *)0x0);
    if ((puVar8 == puVar6) || (local_34[0] < *(ushort *)(puVar8 + 4))) goto LAB_00a7ac74;
  }
  iVar1 = FUN_00ad2b0c(puVar8 + 5);
LAB_00a7accc:
  if ((long *)*param_1 == param_1 + 1) {
    iVar12 = 0;
  }
  else {
    iVar12 = 0;
    plVar13 = (long *)*param_1;
    do {
      iVar2 = FUN_00ad2b0c(plVar13 + 5);
      plVar7 = (long *)plVar13[1];
      if ((long *)plVar13[1] == (long *)0x0) {
        plVar7 = plVar13 + 2;
        plVar9 = (long *)*plVar7;
        if ((long *)*plVar9 != plVar13) {
          do {
            lVar10 = *plVar7;
            plVar7 = (long *)(lVar10 + 0x10);
            plVar9 = (long *)*plVar7;
          } while (*plVar9 != lVar10);
        }
      }
      else {
        do {
          plVar9 = plVar7;
          plVar7 = (long *)*plVar9;
        } while ((long *)*plVar9 != (long *)0x0);
      }
      iVar12 = iVar2 + iVar12;
      plVar13 = plVar9;
    } while (plVar9 != param_1 + 1);
  }
  plVar13 = (long *)param_1[3];
  while (plVar13 != param_1 + 4) {
    iVar2 = FUN_00ad2b0c(plVar13 + 5);
    plVar7 = (long *)plVar13[1];
    if ((long *)plVar13[1] == (long *)0x0) {
      plVar7 = plVar13 + 2;
      plVar9 = (long *)*plVar7;
      if ((long *)*plVar9 != plVar13) {
        do {
          lVar10 = *plVar7;
          plVar7 = (long *)(lVar10 + 0x10);
          plVar9 = (long *)*plVar7;
        } while (*plVar9 != lVar10);
      }
    }
    else {
      do {
        plVar9 = plVar7;
        plVar7 = (long *)*plVar9;
      } while ((long *)*plVar9 != (long *)0x0);
    }
    iVar12 = iVar2 + iVar12;
    plVar13 = plVar9;
  }
  if (iVar12 < 1) {
    if ((PTR_PTR_01997190[0x10] & 0xf) == 0) goto LAB_00a7ae88;
    if ((DAT_019c0430 & 1) == 0) goto LAB_00a7aed4;
    while( true ) {
      lVar5 = FUN_018f5418();
      lVar10 = DAT_019c0440;
      if ((lVar5 < DAT_019c0440) ||
         (lVar5 = FUN_0192a4f0(DAT_019c0440,DAT_019c0448 + lVar5), lVar5 != lVar10)) {
        FUN_0192a790(1,&DAT_019c0450);
      }
      else {
        uVar3 = FUN_0192a640(0,&DAT_019c0450);
        FUN_0087df64(PTR_PTR_01997190,1,
                     "{}: {}Trying to relocalize to a map with {} descriptors and {} total descriptors!"
                     ,0x51,"perception.descriptor_matching.bivf_index",0x29,uVar3,(long)iVar1,
                     (long)iVar12);
      }
LAB_00a7ae88:
      fVar15 = 0.0;
      uVar16 = 0;
      uVar4 = FUN_018047fc();
      if ((uVar4 & 1) == 0) break;
      FUN_0087e07c(0,"Fatal error",
                   "Trying to relocalize to a map with {} descriptors and {} total descriptors!",
                   0x4b,(long)iVar1,(long)iVar12);
LAB_00a7aed4:
      iVar2 = FUN_0192134c(&DAT_019c0430);
      if (iVar2 != 0) {
        DAT_019c0450 = 0;
        DAT_019c0448 = _UNK_0040ef08;
        DAT_019c0440 = _DAT_0040ef00;
        FUN_01921464(&DAT_019c0430);
      }
    }
  }
  else {
    fVar15 = (float)iVar1 / (float)iVar12;
    uVar16 = 0;
  }
  auVar14._4_4_ = 0;
  auVar14._0_4_ = fVar15;
  auVar14._8_8_ = uVar16;
  return auVar14;
}


// ==== 00a7af04  FUN_00a7af04  size=196

void FUN_00a7af04(long param_1,ushort param_2)

{
  ulong uVar1;
  long *plVar2;
  long *plVar3;
  long *plVar4;
  ushort local_14 [2];
  
  local_14[0] = param_2;
  uVar1 = FUN_01676638(local_14);
  if ((uVar1 & 1) == 0) {
    plVar4 = (long *)(param_1 + 0x20);
    plVar3 = (long *)*plVar4;
    plVar2 = plVar4;
    if (plVar3 != (long *)0x0) {
      do {
        if (*(ushort *)(plVar3 + 4) >= local_14[0]) {
          plVar2 = plVar3;
        }
        plVar3 = (long *)plVar3[*(ushort *)(plVar3 + 4) < local_14[0]];
      } while (plVar3 != (long *)0x0);
      if ((plVar2 != plVar4) && (*(ushort *)(plVar2 + 4) <= local_14[0])) goto LAB_00a7afb4;
    }
    plVar2 = plVar4;
LAB_00a7afb4:
    FUN_00ad2b14(plVar2 + 5);
    return;
  }
  plVar4 = (long *)(param_1 + 8);
  plVar3 = (long *)*plVar4;
  plVar2 = plVar4;
  if (plVar3 != (long *)0x0) {
    do {
      if (*(ushort *)(plVar3 + 4) >= local_14[0]) {
        plVar2 = plVar3;
      }
      plVar3 = (long *)plVar3[*(ushort *)(plVar3 + 4) < local_14[0]];
    } while (plVar3 != (long *)0x0);
    if ((plVar2 != plVar4) && (*(ushort *)(plVar2 + 4) <= local_14[0])) goto LAB_00a7af60;
  }
  plVar2 = plVar4;
LAB_00a7af60:
  FUN_00ad2b14(plVar2 + 5);
  return;
}


// ==== 00a7b008  FUN_00a7b008  size=256

void FUN_00a7b008(long *param_1,long param_2,undefined2 *param_3,long param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  
  lVar5 = FUN_0068b3fc(0xf0);
  *param_1 = lVar5;
  param_1[1] = param_2 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar4 = PTR_DAT_019989d0;
  *(undefined2 *)(lVar5 + 0x20) = *param_3;
  uVar2 = *(undefined4 *)(param_4 + 8);
  *(undefined **)(lVar5 + 0x28) = puVar4 + 0x10;
  *(undefined4 *)(lVar5 + 0x30) = uVar2;
                    /* try { // try from 00a7b060 to 00a7b063 has its CatchHandler @ 00a7b108 */
  FUN_00738c5c(lVar5 + 0x38,param_4 + 0x10);
  *(undefined8 *)(lVar5 + 0x50) = *(undefined8 *)(param_4 + 0x28);
  uVar6 = *(undefined8 *)(param_4 + 0x30);
  *(undefined8 *)(lVar5 + 0x60) = *(undefined8 *)(param_4 + 0x38);
  *(undefined8 *)(lVar5 + 0x58) = uVar6;
  uVar6 = *(undefined8 *)(param_4 + 0x40);
  uVar1 = *(undefined8 *)(param_4 + 0x48);
  *(undefined8 *)(param_4 + 0x38) = 0;
  *(undefined8 *)(param_4 + 0x40) = 0;
  *(undefined8 *)(param_4 + 0x28) = 0;
  *(undefined8 *)(param_4 + 0x30) = 0;
  *(undefined8 *)(lVar5 + 0x68) = uVar6;
  *(undefined8 *)(lVar5 + 0x70) = uVar1;
  uVar6 = *(undefined8 *)(param_4 + 0x50);
  *(undefined8 *)(lVar5 + 0x80) = *(undefined8 *)(param_4 + 0x58);
  *(undefined8 *)(lVar5 + 0x78) = uVar6;
  uVar6 = *(undefined8 *)(param_4 + 0x60);
  uVar1 = *(undefined8 *)(param_4 + 0x68);
  uVar3 = *(undefined2 *)(param_4 + 0x70);
  *(undefined8 *)(param_4 + 0x50) = 0;
  *(undefined8 *)(param_4 + 0x58) = 0;
  *(undefined8 *)(param_4 + 0x60) = 0;
  *(undefined8 *)(lVar5 + 0x88) = uVar6;
  *(undefined8 *)(lVar5 + 0x90) = uVar1;
  *(undefined2 *)(lVar5 + 0x98) = uVar3;
  uVar6 = *(undefined8 *)(param_4 + 0x78);
  *(undefined8 *)(lVar5 + 0xa8) = *(undefined8 *)(param_4 + 0x80);
  *(undefined8 *)(lVar5 + 0xa0) = uVar6;
  *(undefined8 *)(lVar5 + 0xb0) = *(undefined8 *)(param_4 + 0x88);
  uVar6 = *(undefined8 *)(param_4 + 0x90);
  *(undefined8 *)(param_4 + 0x78) = 0;
  *(undefined8 *)(param_4 + 0x80) = 0;
  *(undefined8 *)(param_4 + 0x88) = 0;
  *(undefined8 *)(param_4 + 0x90) = 0;
  *(undefined8 *)(lVar5 + 0xc0) = *(undefined8 *)(param_4 + 0x98);
  *(undefined8 *)(lVar5 + 0xb8) = uVar6;
  *(undefined8 *)(lVar5 + 200) = *(undefined8 *)(param_4 + 0xa0);
  uVar6 = *(undefined8 *)(param_4 + 0xa8);
  *(undefined8 *)(param_4 + 0x98) = 0;
  *(undefined8 *)(param_4 + 0xa0) = 0;
  *(undefined8 *)(lVar5 + 0xd8) = *(undefined8 *)(param_4 + 0xb0);
  *(undefined8 *)(lVar5 + 0xd0) = uVar6;
  *(undefined8 *)(lVar5 + 0xe0) = *(undefined8 *)(param_4 + 0xb8);
  uVar3 = *(undefined2 *)(param_4 + 0xc0);
  *(undefined8 *)(param_4 + 0xa8) = 0;
  *(undefined8 *)(param_4 + 0xb0) = 0;
  *(undefined8 *)(param_4 + 0xb8) = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined2 *)(lVar5 + 0xe8) = uVar3;
  return;
}


// ==== 00a7b120  FUN_00a7b120  size=256

void FUN_00a7b120(long *param_1,long param_2,undefined2 *param_3,long param_4)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 uVar6;
  
  lVar5 = FUN_0068b3fc(0xf0);
  *param_1 = lVar5;
  param_1[1] = param_2 + 8;
  *(undefined1 *)(param_1 + 2) = 0;
  puVar4 = PTR_DAT_019989c8;
  *(undefined2 *)(lVar5 + 0x20) = *param_3;
  uVar2 = *(undefined4 *)(param_4 + 8);
  *(undefined **)(lVar5 + 0x28) = puVar4 + 0x10;
  *(undefined4 *)(lVar5 + 0x30) = uVar2;
                    /* try { // try from 00a7b178 to 00a7b17b has its CatchHandler @ 00a7b220 */
  FUN_00738c5c(lVar5 + 0x38,param_4 + 0x10);
  *(undefined8 *)(lVar5 + 0x50) = *(undefined8 *)(param_4 + 0x28);
  uVar6 = *(undefined8 *)(param_4 + 0x30);
  *(undefined8 *)(lVar5 + 0x60) = *(undefined8 *)(param_4 + 0x38);
  *(undefined8 *)(lVar5 + 0x58) = uVar6;
  uVar6 = *(undefined8 *)(param_4 + 0x40);
  uVar1 = *(undefined8 *)(param_4 + 0x48);
  *(undefined8 *)(param_4 + 0x38) = 0;
  *(undefined8 *)(param_4 + 0x40) = 0;
  *(undefined8 *)(param_4 + 0x28) = 0;
  *(undefined8 *)(param_4 + 0x30) = 0;
  *(undefined8 *)(lVar5 + 0x68) = uVar6;
  *(undefined8 *)(lVar5 + 0x70) = uVar1;
  uVar6 = *(undefined8 *)(param_4 + 0x50);
  *(undefined8 *)(lVar5 + 0x80) = *(undefined8 *)(param_4 + 0x58);
  *(undefined8 *)(lVar5 + 0x78) = uVar6;
  uVar6 = *(undefined8 *)(param_4 + 0x60);
  uVar1 = *(undefined8 *)(param_4 + 0x68);
  uVar3 = *(undefined2 *)(param_4 + 0x70);
  *(undefined8 *)(param_4 + 0x50) = 0;
  *(undefined8 *)(param_4 + 0x58) = 0;
  *(undefined8 *)(param_4 + 0x60) = 0;
  *(undefined8 *)(lVar5 + 0x88) = uVar6;
  *(undefined8 *)(lVar5 + 0x90) = uVar1;
  *(undefined2 *)(lVar5 + 0x98) = uVar3;
  uVar6 = *(undefined8 *)(param_4 + 0x78);
  *(undefined8 *)(lVar5 + 0xa8) = *(undefined8 *)(param_4 + 0x80);
  *(undefined8 *)(lVar5 + 0xa0) = uVar6;
  *(undefined8 *)(lVar5 + 0xb0) = *(undefined8 *)(param_4 + 0x88);
  uVar6 = *(undefined8 *)(param_4 + 0x90);
  *(undefined8 *)(param_4 + 0x78) = 0;
  *(undefined8 *)(param_4 + 0x80) = 0;
  *(undefined8 *)(param_4 + 0x88) = 0;
  *(undefined8 *)(param_4 + 0x90) = 0;
  *(undefined8 *)(lVar5 + 0xc0) = *(undefined8 *)(param_4 + 0x98);
  *(undefined8 *)(lVar5 + 0xb8) = uVar6;
  *(undefined8 *)(lVar5 + 200) = *(undefined8 *)(param_4 + 0xa0);
  uVar6 = *(undefined8 *)(param_4 + 0xa8);
  *(undefined8 *)(param_4 + 0x98) = 0;
  *(undefined8 *)(param_4 + 0xa0) = 0;
  *(undefined8 *)(lVar5 + 0xd8) = *(undefined8 *)(param_4 + 0xb0);
  *(undefined8 *)(lVar5 + 0xd0) = uVar6;
  *(undefined8 *)(lVar5 + 0xe0) = *(undefined8 *)(param_4 + 0xb8);
  uVar3 = *(undefined2 *)(param_4 + 0xc0);
  *(undefined8 *)(param_4 + 0xa8) = 0;
  *(undefined8 *)(param_4 + 0xb0) = 0;
  *(undefined8 *)(param_4 + 0xb8) = 0;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined2 *)(lVar5 + 0xe8) = uVar3;
  return;
}


// ==== 00a7b238  FUN_00a7b238  size=1308

void FUN_00a7b238(long *param_1,ulong param_2,long param_3,ulong param_4,long param_5,ulong param_6,
                 undefined4 *param_7,undefined8 param_8,ulong param_9,uint *param_10)

{
  uint *puVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined2 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined2 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  bool bVar16;
  int iVar17;
  ulong uVar18;
  ulong uVar19;
  long lVar20;
  long lVar21;
  ulong uVar22;
  ulong uVar23;
  long lVar24;
  undefined4 *puVar25;
  uint *puVar26;
  ulong uVar27;
  ushort *puVar28;
  ulong uVar29;
  ulong uVar30;
  undefined8 *puVar31;
  ulong *puVar32;
  uint *puVar33;
  uint *puVar34;
  uint *puVar35;
  uint *puVar36;
  long *plVar37;
  long *plVar38;
  char cVar39;
  char cVar40;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  undefined8 uVar41;
  byte bVar48;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  undefined8 uVar49;
  byte bVar56;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  undefined8 uVar57;
  byte bVar64;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  byte bVar71;
  undefined8 uVar65;
  byte bVar72;
  undefined1 auStack_78 [8];
  undefined1 auStack_70 [8];
  undefined1 auStack_68 [8];
  
  if (0 < (long)(param_6 * 4)) {
    param_6 = param_6 & 0x3fffffffffffffff;
    uVar29 = (param_6 - (param_6 != 0)) + 1;
    puVar25 = param_7;
    if (7 < uVar29) {
      uVar30 = uVar29 & 0xfffffffffffffff8;
      param_6 = param_6 - uVar30;
      puVar31 = (undefined8 *)(param_7 + 4);
      uVar22 = uVar30;
      do {
        puVar31[-1] = 0x7fffffff7fffffff;
        puVar31[-2] = 0x7fffffff7fffffff;
        puVar31[1] = 0x7fffffff7fffffff;
        *puVar31 = 0x7fffffff7fffffff;
        uVar22 = uVar22 - 8;
        puVar31 = puVar31 + 4;
      } while (uVar22 != 0);
      puVar25 = param_7 + uVar30;
      if (uVar29 == uVar30) goto LAB_00a7b2e8;
    }
    lVar21 = param_6 + 1;
    do {
      lVar21 = lVar21 + -1;
      *puVar25 = 0x7fffffff;
      puVar25 = puVar25 + 1;
    } while (1 < lVar21);
  }
LAB_00a7b2e8:
  if (0 < (long)(param_9 * 4)) {
    uVar22 = param_9 & 0x3fffffffffffffff;
    uVar29 = (uVar22 - (uVar22 != 0)) + 1;
    puVar26 = param_10;
    if (7 < uVar29) {
      uVar18 = uVar29 & 0xfffffffffffffff8;
      uVar22 = uVar22 - uVar18;
      puVar32 = (ulong *)(param_10 + 4);
      uVar30 = uVar18;
      do {
        uVar30 = uVar30 - 8;
        puVar32[-1] = puVar32[-1] | 0x7fffffff7fffffff;
        puVar32[-2] = puVar32[-2] | 0x7fffffff7fffffff;
        puVar32[1] = puVar32[1] | 0x7fffffff7fffffff;
        *puVar32 = *puVar32 | 0x7fffffff7fffffff;
        puVar32 = puVar32 + 4;
      } while (uVar30 != 0);
      puVar26 = param_10 + uVar18;
      if (uVar29 == uVar18) goto LAB_00a7b37c;
    }
    lVar21 = uVar22 + 1;
    do {
      lVar21 = lVar21 + -1;
      *puVar26 = *puVar26 | 0x7fffffff;
      puVar26 = puVar26 + 1;
    } while (1 < lVar21);
  }
LAB_00a7b37c:
  if (param_2 != 0) {
    uVar29 = 0;
    uVar22 = 0;
    if (param_2 != 0) {
      uVar22 = param_9 / param_2;
    }
    uVar30 = 0;
    if (param_2 != 0) {
      uVar30 = param_4 / param_2;
    }
    iVar17 = (int)uVar30;
    lVar21 = (long)(int)uVar22;
    uVar18 = (-(uVar22 >> 0x1f & 1) & 0xfffffffc00000000 | (uVar22 & 0xffffffff) << 2) >> 2;
    do {
      uVar23 = (ulong)((int)uVar29 * iVar17);
      uVar27 = param_4 - uVar23;
      if (param_4 < uVar23) {
LAB_00a7b750:
                    /* WARNING: Subroutine does not return */
        FUN_0068cbd4();
      }
      puVar31 = (undefined8 *)(param_3 + uVar29 * 0x20);
      uVar49 = puVar31[1];
      uVar41 = *puVar31;
      uVar65 = puVar31[3];
      uVar57 = puVar31[2];
      if ((uVar30 & 0xffffffff) == 0xffffffff) {
        uVar19 = uVar27;
        if (uVar27 == 0xffffffffffffffff) goto LAB_00a7b750;
      }
      else {
        uVar19 = (long)iVar17;
        if (uVar27 < (ulong)(long)iVar17) goto LAB_00a7b750;
      }
      uVar5 = (int)uVar29 * (int)uVar22;
      uVar27 = -(ulong)(uVar5 >> 0x1f) & 0xfffffffc00000000 | (ulong)uVar5 << 2;
      puVar26 = (uint *)((long)param_7 + uVar27);
      puVar1 = (uint *)((long)param_10 + uVar27);
      if (uVar19 != 0) {
        puVar28 = (ushort *)(param_5 + uVar23 * 2);
        puVar2 = puVar28 + uVar19;
        puVar33 = puVar26 + lVar21;
        puVar35 = puVar1 + lVar21;
        puVar36 = puVar33 + -1;
        puVar34 = puVar35 + -1;
        do {
          plVar38 = (long *)(param_1[1] + (ulong)*puVar28 * 0x18);
          plVar37 = plVar38 + 1;
          lVar20 = *plVar37;
          lVar24 = *plVar38;
          if (lVar20 != lVar24) {
            bVar58 = (byte)((ulong)uVar57 >> 8);
            bVar59 = (byte)((ulong)uVar57 >> 0x10);
            bVar60 = (byte)((ulong)uVar57 >> 0x18);
            bVar61 = (byte)((ulong)uVar57 >> 0x20);
            bVar62 = (byte)((ulong)uVar57 >> 0x28);
            bVar63 = (byte)((ulong)uVar57 >> 0x30);
            bVar64 = (byte)((ulong)uVar57 >> 0x38);
            bVar66 = (byte)((ulong)uVar65 >> 8);
            bVar67 = (byte)((ulong)uVar65 >> 0x10);
            bVar68 = (byte)((ulong)uVar65 >> 0x18);
            bVar69 = (byte)((ulong)uVar65 >> 0x20);
            bVar70 = (byte)((ulong)uVar65 >> 0x28);
            bVar71 = (byte)((ulong)uVar65 >> 0x30);
            bVar72 = (byte)((ulong)uVar65 >> 0x38);
            bVar42 = (byte)((ulong)uVar41 >> 8);
            bVar43 = (byte)((ulong)uVar41 >> 0x10);
            bVar44 = (byte)((ulong)uVar41 >> 0x18);
            bVar45 = (byte)((ulong)uVar41 >> 0x20);
            bVar46 = (byte)((ulong)uVar41 >> 0x28);
            bVar47 = (byte)((ulong)uVar41 >> 0x30);
            bVar48 = (byte)((ulong)uVar41 >> 0x38);
            bVar50 = (byte)((ulong)uVar49 >> 8);
            bVar51 = (byte)((ulong)uVar49 >> 0x10);
            bVar52 = (byte)((ulong)uVar49 >> 0x18);
            bVar53 = (byte)((ulong)uVar49 >> 0x20);
            bVar54 = (byte)((ulong)uVar49 >> 0x28);
            bVar55 = (byte)((ulong)uVar49 >> 0x30);
            bVar56 = (byte)((ulong)uVar49 >> 0x38);
            if ((long)(uVar22 << 0x20) < 0x100000001) {
              uVar27 = 0;
              do {
                uVar23 = (ulong)*(uint *)(lVar24 + uVar27 * 4) & 0x1fffff;
                puVar31 = (undefined8 *)(*(long *)(*param_1 + 0x130) + uVar23 * 0x20);
                uVar10 = puVar31[1];
                uVar9 = *puVar31;
                uVar15 = puVar31[3];
                uVar14 = puVar31[2];
                cVar40 = POPCOUNT((byte)((ulong)uVar14 >> 0x10) ^ bVar59);
                cVar39 = POPCOUNT((byte)((ulong)uVar9 >> 0x10) ^ bVar43);
                auVar12[1] = POPCOUNT((byte)((ulong)uVar14 >> 8) ^ bVar58);
                auVar12[0] = POPCOUNT((byte)uVar14 ^ (byte)uVar57);
                auVar12[2] = cVar40;
                auVar12[3] = POPCOUNT((byte)((ulong)uVar14 >> 0x18) ^ bVar60);
                auVar12[4] = POPCOUNT((byte)((ulong)uVar14 >> 0x20) ^ bVar61);
                auVar12[5] = POPCOUNT((byte)((ulong)uVar14 >> 0x28) ^ bVar62);
                auVar12[6] = POPCOUNT((byte)((ulong)uVar14 >> 0x30) ^ bVar63);
                auVar12[7] = POPCOUNT((byte)((ulong)uVar14 >> 0x38) ^ bVar64);
                auVar12[8] = POPCOUNT((byte)uVar15 ^ (byte)uVar65);
                auVar12[9] = POPCOUNT((byte)((ulong)uVar15 >> 8) ^ bVar66);
                auVar12[10] = POPCOUNT((byte)((ulong)uVar15 >> 0x10) ^ bVar67);
                auVar12[0xb] = POPCOUNT((byte)((ulong)uVar15 >> 0x18) ^ bVar68);
                auVar12[0xc] = POPCOUNT((byte)((ulong)uVar15 >> 0x20) ^ bVar69);
                auVar12[0xd] = POPCOUNT((byte)((ulong)uVar15 >> 0x28) ^ bVar70);
                auVar12[0xe] = POPCOUNT((byte)((ulong)uVar15 >> 0x30) ^ bVar71);
                auVar12[0xf] = POPCOUNT((byte)((ulong)uVar15 >> 0x38) ^ bVar72);
                uVar13 = NEON_uaddlv(auVar12,1);
                auVar7[1] = POPCOUNT((byte)((ulong)uVar9 >> 8) ^ bVar42);
                auVar7[0] = POPCOUNT((byte)uVar9 ^ (byte)uVar41);
                auVar7[2] = cVar39;
                auVar7[3] = POPCOUNT((byte)((ulong)uVar9 >> 0x18) ^ bVar44);
                auVar7[4] = POPCOUNT((byte)((ulong)uVar9 >> 0x20) ^ bVar45);
                auVar7[5] = POPCOUNT((byte)((ulong)uVar9 >> 0x28) ^ bVar46);
                auVar7[6] = POPCOUNT((byte)((ulong)uVar9 >> 0x30) ^ bVar47);
                auVar7[7] = POPCOUNT((byte)((ulong)uVar9 >> 0x38) ^ bVar48);
                auVar7[8] = POPCOUNT((byte)uVar10 ^ (byte)uVar49);
                auVar7[9] = POPCOUNT((byte)((ulong)uVar10 >> 8) ^ bVar50);
                auVar7[10] = POPCOUNT((byte)((ulong)uVar10 >> 0x10) ^ bVar51);
                auVar7[0xb] = POPCOUNT((byte)((ulong)uVar10 >> 0x18) ^ bVar52);
                auVar7[0xc] = POPCOUNT((byte)((ulong)uVar10 >> 0x20) ^ bVar53);
                auVar7[0xd] = POPCOUNT((byte)((ulong)uVar10 >> 0x28) ^ bVar54);
                auVar7[0xe] = POPCOUNT((byte)((ulong)uVar10 >> 0x30) ^ bVar55);
                auVar7[0xf] = POPCOUNT((byte)((ulong)uVar10 >> 0x38) ^ bVar56);
                uVar8 = NEON_uaddlv(auVar7,1);
                uVar5 = (CONCAT12(cVar40,uVar13) & 0xffff) + (CONCAT12(cVar39,uVar8) & 0xffff);
                if (uVar5 < *puVar26) {
                  *puVar36 = uVar5;
                  *puVar34 = *puVar34 & 0x80000000 |
                             *(uint *)(*(long *)(*param_1 + 0x138) + uVar23 * 4) & 0x7fffffff;
                  FUN_00a7b97c(puVar26,puVar1,puVar33,puVar35,auStack_78,lVar21);
                  lVar20 = *plVar37;
                  lVar24 = *plVar38;
                }
                uVar27 = uVar27 + 1;
              } while (uVar27 < (ulong)(lVar20 - lVar24 >> 2));
            }
            else {
              uVar27 = 0;
              do {
                uVar23 = (ulong)*(uint *)(lVar24 + uVar27 * 4) & 0x1fffff;
                puVar31 = (undefined8 *)(*(long *)(*param_1 + 0x130) + uVar23 * 0x20);
                uVar10 = puVar31[1];
                uVar9 = *puVar31;
                uVar15 = puVar31[3];
                uVar14 = puVar31[2];
                uVar3 = *puVar26;
                cVar40 = POPCOUNT((byte)((ulong)uVar14 >> 0x10) ^ bVar59);
                cVar39 = POPCOUNT((byte)((ulong)uVar9 >> 0x10) ^ bVar43);
                auVar11[1] = POPCOUNT((byte)((ulong)uVar14 >> 8) ^ bVar58);
                auVar11[0] = POPCOUNT((byte)uVar14 ^ (byte)uVar57);
                auVar11[2] = cVar40;
                auVar11[3] = POPCOUNT((byte)((ulong)uVar14 >> 0x18) ^ bVar60);
                auVar11[4] = POPCOUNT((byte)((ulong)uVar14 >> 0x20) ^ bVar61);
                auVar11[5] = POPCOUNT((byte)((ulong)uVar14 >> 0x28) ^ bVar62);
                auVar11[6] = POPCOUNT((byte)((ulong)uVar14 >> 0x30) ^ bVar63);
                auVar11[7] = POPCOUNT((byte)((ulong)uVar14 >> 0x38) ^ bVar64);
                auVar11[8] = POPCOUNT((byte)uVar15 ^ (byte)uVar65);
                auVar11[9] = POPCOUNT((byte)((ulong)uVar15 >> 8) ^ bVar66);
                auVar11[10] = POPCOUNT((byte)((ulong)uVar15 >> 0x10) ^ bVar67);
                auVar11[0xb] = POPCOUNT((byte)((ulong)uVar15 >> 0x18) ^ bVar68);
                auVar11[0xc] = POPCOUNT((byte)((ulong)uVar15 >> 0x20) ^ bVar69);
                auVar11[0xd] = POPCOUNT((byte)((ulong)uVar15 >> 0x28) ^ bVar70);
                auVar11[0xe] = POPCOUNT((byte)((ulong)uVar15 >> 0x30) ^ bVar71);
                auVar11[0xf] = POPCOUNT((byte)((ulong)uVar15 >> 0x38) ^ bVar72);
                uVar13 = NEON_uaddlv(auVar11,1);
                auVar6[1] = POPCOUNT((byte)((ulong)uVar9 >> 8) ^ bVar42);
                auVar6[0] = POPCOUNT((byte)uVar9 ^ (byte)uVar41);
                auVar6[2] = cVar39;
                auVar6[3] = POPCOUNT((byte)((ulong)uVar9 >> 0x18) ^ bVar44);
                auVar6[4] = POPCOUNT((byte)((ulong)uVar9 >> 0x20) ^ bVar45);
                auVar6[5] = POPCOUNT((byte)((ulong)uVar9 >> 0x28) ^ bVar46);
                auVar6[6] = POPCOUNT((byte)((ulong)uVar9 >> 0x30) ^ bVar47);
                auVar6[7] = POPCOUNT((byte)((ulong)uVar9 >> 0x38) ^ bVar48);
                auVar6[8] = POPCOUNT((byte)uVar10 ^ (byte)uVar49);
                auVar6[9] = POPCOUNT((byte)((ulong)uVar10 >> 8) ^ bVar50);
                auVar6[10] = POPCOUNT((byte)((ulong)uVar10 >> 0x10) ^ bVar51);
                auVar6[0xb] = POPCOUNT((byte)((ulong)uVar10 >> 0x18) ^ bVar52);
                auVar6[0xc] = POPCOUNT((byte)((ulong)uVar10 >> 0x20) ^ bVar53);
                auVar6[0xd] = POPCOUNT((byte)((ulong)uVar10 >> 0x28) ^ bVar54);
                auVar6[0xe] = POPCOUNT((byte)((ulong)uVar10 >> 0x30) ^ bVar55);
                auVar6[0xf] = POPCOUNT((byte)((ulong)uVar10 >> 0x38) ^ bVar56);
                uVar8 = NEON_uaddlv(auVar6,1);
                uVar5 = (CONCAT12(cVar40,uVar13) & 0xffff) + (CONCAT12(cVar39,uVar8) & 0xffff);
                if (uVar5 < uVar3) {
                  *puVar26 = *puVar36;
                  *puVar36 = uVar3;
                  uVar3 = *puVar1;
                  *puVar1 = uVar3 | 0x7fffffff;
                  uVar4 = *puVar34;
                  *puVar1 = (uVar3 | 0x7fffffff) & 0xffe00000 | uVar4 & 0x1fffff;
                  *puVar1 = uVar3 & 0x80000000 |
                            uVar4 & 0x1fffff | (*puVar34 >> 0x15 & 0x3ff) << 0x15;
                  *puVar34 = *puVar34 & 0x80000000 | uVar3 & 0x7fffffff;
                  FUN_00a7b754(puVar26,puVar1,puVar36,puVar34,auStack_70,uVar18 - 1,puVar26,puVar1);
                  *puVar36 = uVar5;
                  *puVar34 = *puVar34 & 0x80000000 |
                             *(uint *)(*(long *)(*param_1 + 0x138) + uVar23 * 4) & 0x7fffffff;
                  FUN_00a7b97c(puVar26,puVar1,puVar33,puVar35,auStack_78,lVar21);
                  lVar20 = *plVar37;
                  lVar24 = *plVar38;
                }
                uVar27 = uVar27 + 1;
              } while (uVar27 < (ulong)(lVar20 - lVar24 >> 2));
            }
          }
          puVar28 = puVar28 + 1;
        } while (puVar28 != puVar2);
      }
      if (0x100000000 < (long)(uVar22 << 0x20)) {
        puVar33 = puVar26 + lVar21;
        puVar35 = puVar1 + lVar21;
        uVar27 = uVar18;
        do {
          if ((long)uVar27 < 2) break;
          puVar33 = puVar33 + -1;
          uVar5 = *puVar26;
          *puVar26 = *puVar33;
          *puVar33 = uVar5;
          uVar5 = *puVar1;
          *puVar1 = uVar5 | 0x7fffffff;
          puVar35 = puVar35 + -1;
          uVar3 = *puVar35;
          *puVar1 = (uVar5 | 0x7fffffff) & 0xffe00000 | uVar3 & 0x1fffff;
          *puVar1 = uVar5 & 0x80000000 | uVar3 & 0x1fffff | (*puVar35 >> 0x15 & 0x3ff) << 0x15;
          *puVar35 = *puVar35 & 0x80000000 | uVar5 & 0x7fffffff;
          FUN_00a7b754(puVar26,puVar1,puVar33,puVar35,auStack_68,uVar27 - 1,puVar26,puVar1);
          bVar16 = uVar27 != 2;
          uVar27 = uVar27 - 1;
        } while (bVar16);
      }
      uVar29 = uVar29 + 1;
    } while (uVar29 != param_2);
  }
  return;
}


// ==== 00a7b754  FUN_00a7b754  size=552

void FUN_00a7b754(long param_1,long param_2)

{
  ulong uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ulong uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  long in_x5;
  int *in_x6;
  uint *in_x7;
  long lVar10;
  int *piVar11;
  int *piVar12;
  uint *puVar13;
  uint *puVar14;
  ulong uVar15;
  
  if (in_x5 < 2) {
    return;
  }
  lVar10 = in_x5 + -1;
  if (-1 < in_x5 + -2) {
    lVar10 = in_x5 + -2;
  }
  lVar10 = lVar10 >> 1;
  if (lVar10 < (long)in_x6 - param_1 >> 2) {
    return;
  }
  uVar15 = (long)in_x6 - param_1 >> 1 | 1;
  piVar12 = (int *)(param_1 + uVar15 * 4);
  puVar14 = (uint *)(param_2 + uVar15 * 4);
  if (in_x5 <= (long)(uVar15 + 1)) goto LAB_00a7b7f4;
  iVar7 = piVar12[1];
  uVar8 = puVar14[1];
  if (iVar7 <= *piVar12) {
    if (iVar7 < *piVar12) goto LAB_00a7b7f4;
    uVar2 = *puVar14 & 0x1fffff;
    uVar3 = uVar8 & 0x1fffff;
    bVar9 = uVar3 <= uVar2;
    if (uVar2 == uVar3) {
      bVar9 = (uVar8 >> 0x15 & 0x3ff) <= (*puVar14 >> 0x15 & 0x3ff);
    }
    if (bVar9) goto LAB_00a7b7f4;
  }
  piVar12 = piVar12 + 1;
  puVar14 = puVar14 + 1;
  uVar15 = uVar15 + 1;
LAB_00a7b7f4:
  iVar7 = *piVar12;
  iVar6 = *in_x6;
  if (iVar6 <= iVar7) {
    uVar8 = *in_x7;
    if (iVar7 <= iVar6) {
      uVar2 = *puVar14 & 0x1fffff;
      bVar9 = (uVar8 & 0x1fffff) <= uVar2;
      if (uVar2 == (uVar8 & 0x1fffff)) {
        bVar9 = (uVar8 >> 0x15 & 0x3ff) <= (*puVar14 >> 0x15 & 0x3ff);
      }
      if (!bVar9) {
        return;
      }
    }
    *in_x6 = iVar7;
    uVar2 = *puVar14;
    uVar3 = *in_x7;
    *in_x7 = uVar3 & 0xffe00000 | uVar2 & 0x1fffff;
    *in_x7 = uVar3 & 0x80000000 | uVar2 & 0x1fffff | (*puVar14 >> 0x15 & 0x3ff) << 0x15;
    if ((long)uVar15 <= lVar10) {
      do {
        uVar5 = uVar15 << 1 | 1;
        uVar1 = uVar15 * 2 + 2;
        piVar11 = (int *)(param_1 + uVar5 * 4);
        puVar13 = (uint *)(param_2 + uVar5 * 4);
        uVar15 = uVar5;
        if ((long)uVar1 < in_x5) {
          iVar7 = piVar11[1];
          uVar2 = puVar13[1];
          if (*piVar11 < iVar7) {
LAB_00a7b924:
            piVar11 = piVar11 + 1;
            puVar13 = puVar13 + 1;
            uVar15 = uVar1;
          }
          else if (*piVar11 <= iVar7) {
            uVar3 = *puVar13 & 0x1fffff;
            uVar4 = uVar2 & 0x1fffff;
            bVar9 = uVar4 <= uVar3;
            if (uVar3 == uVar4) {
              bVar9 = (uVar2 >> 0x15 & 0x3ff) <= (*puVar13 >> 0x15 & 0x3ff);
            }
            if (!bVar9) goto LAB_00a7b924;
          }
        }
        iVar7 = *piVar11;
        if (iVar7 < iVar6) break;
        if (iVar7 <= iVar6) {
          uVar2 = *puVar13 & 0x1fffff;
          if (uVar2 == (uVar8 & 0x1fffff)) {
            if ((*puVar13 >> 0x15 & 0x3ff) < (uVar8 >> 0x15 & 0x3ff)) break;
          }
          else if (uVar2 < (uVar8 & 0x1fffff)) break;
        }
        *piVar12 = iVar7;
        uVar2 = *puVar13;
        uVar3 = *puVar14;
        *puVar14 = uVar3 & 0xffe00000 | uVar2 & 0x1fffff;
        *puVar14 = uVar3 & 0x80000000 | uVar2 & 0x1fffff | (*puVar13 >> 0x15 & 0x3ff) << 0x15;
        piVar12 = piVar11;
        puVar14 = puVar13;
      } while ((long)uVar15 <= lVar10);
    }
    *piVar12 = iVar6;
    *puVar14 = *puVar14 & 0x80000000 | uVar8 & 0x7fffffff;
  }
  return;
}


// ==== 00a7b97c  FUN_00a7b97c  size=328

void FUN_00a7b97c(long param_1,long param_2,long param_3,long param_4,undefined8 param_5,
                 long param_6)

{
  int *piVar1;
  uint *puVar2;
  uint uVar3;
  ulong uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  ulong uVar10;
  int *piVar11;
  long lVar12;
  uint *puVar13;
  
  if (param_6 < 2) {
    return;
  }
  uVar10 = param_6 - 1U;
  if (-1 < (long)(param_6 - 2U)) {
    uVar10 = param_6 - 2U;
  }
  lVar12 = ((long)uVar10 >> 1) * 4;
  piVar11 = (int *)(param_1 + lVar12);
  iVar5 = *piVar11;
  iVar6 = *(int *)(param_3 + -4);
  uVar7 = *(uint *)(param_4 + -4);
  puVar13 = (uint *)(param_2 + lVar12);
  if (iVar6 <= iVar5) {
    if (iVar6 < iVar5) {
      return;
    }
    uVar3 = *puVar13 & 0x1fffff;
    bVar9 = (uVar7 & 0x1fffff) <= uVar3;
    if (uVar3 == (uVar7 & 0x1fffff)) {
      bVar9 = (uVar7 >> 0x15 & 0x3ff) <= (*puVar13 >> 0x15 & 0x3ff);
    }
    if (bVar9) {
      return;
    }
  }
  *(int *)(param_3 + -4) = iVar5;
  uVar3 = *puVar13;
  uVar8 = *(uint *)(param_4 + -4);
  *(uint *)(param_4 + -4) = uVar8 & 0xffe00000 | uVar3 & 0x1fffff;
  *(uint *)(param_4 + -4) =
       uVar8 & 0x80000000 | uVar3 & 0x1fffff | (*puVar13 >> 0x15 & 0x3ff) << 0x15;
  if (2 < param_6 - 1U) {
    uVar10 = (long)uVar10 >> 1;
    do {
      uVar4 = uVar10;
      if (-1 < (long)(uVar10 - 1)) {
        uVar4 = uVar10 - 1;
      }
      lVar12 = ((long)uVar4 >> 1) * 4;
      piVar1 = (int *)(param_1 + lVar12);
      iVar5 = *piVar1;
      puVar2 = (uint *)(param_2 + lVar12);
      if (iVar6 <= iVar5) {
        if (iVar6 < iVar5) break;
        uVar3 = *puVar2 & 0x1fffff;
        if (uVar3 == (uVar7 & 0x1fffff)) {
          if ((uVar7 >> 0x15 & 0x3ff) <= (*puVar2 >> 0x15 & 0x3ff)) break;
        }
        else if ((uVar7 & 0x1fffff) <= uVar3) break;
      }
      *piVar11 = iVar5;
      lVar12 = uVar10 * 4;
      uVar3 = *puVar2;
      uVar8 = *(uint *)(param_2 + lVar12);
      bVar9 = 2 < uVar10;
      *(uint *)(param_2 + lVar12) = uVar8 & 0xffe00000 | uVar3 & 0x1fffff;
      *(uint *)(param_2 + lVar12) =
           uVar8 & 0x80000000 | uVar3 & 0x1fffff | (*puVar2 >> 0x15 & 0x3ff) << 0x15;
      uVar10 = (long)uVar4 >> 1;
      piVar11 = piVar1;
      puVar13 = puVar2;
    } while (bVar9);
  }
  *piVar11 = iVar6;
  *puVar13 = *puVar13 & 0x80000000 | uVar7 & 0x7fffffff;
  return;
}


// ==== 00a7bb04  FUN_00a7bb04  size=232

void FUN_00a7bb04(long param_1,undefined4 *param_2,long *param_3,undefined8 *param_4)

{
  char cVar1;
  void *__ptr;
  
  if (*(int *)(param_1 + 2000) == -1) {
    *(undefined4 *)(param_1 + 2000) = *param_2;
    *(undefined4 *)(param_1 + 0x7d8) = *param_2;
    *(double *)(param_1 + 0xf8) = (double)*param_3 / 1000000000.0;
    if (*(char *)(param_1 + 0x338) == '\0') {
      *(undefined1 *)(param_1 + 0x338) = 1;
      cVar1 = *(char *)(param_1 + 0x188);
      *(undefined8 *)(param_1 + 0x330) = 0;
    }
    else {
      cVar1 = *(char *)(param_1 + 0x188);
      *(undefined8 *)(param_1 + 0x330) = 0;
    }
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x188) = 1;
    }
    __ptr = *(void **)(param_1 + 0x78);
    *(undefined8 *)(param_1 + 0x180) = 0;
    *(undefined4 *)(param_1 + 0x288) = 0;
    *(undefined1 *)(param_1 + 0x28c) = 1;
    *(undefined4 *)(param_1 + 0x48) = 0;
    *(undefined1 *)(param_1 + 0x4c) = 1;
    if (__ptr != (void *)0x0) {
      *(void **)(param_1 + 0x80) = __ptr;
      free(__ptr);
      *(undefined8 *)(param_1 + 0x78) = 0;
      *(undefined8 *)(param_1 + 0x80) = 0;
      *(undefined8 *)(param_1 + 0x88) = 0;
    }
    *(undefined8 *)(param_1 + 0x78) = *param_4;
    *(undefined8 *)(param_1 + 0x80) = param_4[1];
    *(undefined8 *)(param_1 + 0x88) = param_4[2];
    *param_4 = 0;
    param_4[1] = 0;
    param_4[2] = 0;
    return;
  }
  return;
}


// ==== 00a7bbec  FUN_00a7bbec  size=772

void FUN_00a7bbec(long param_1,long param_2,undefined8 *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6,undefined4 param_7)

{
  byte *pbVar1;
  size_t __n;
  size_t sVar2;
  uint *puVar3;
  long lVar4;
  uint uVar5;
  int iVar6;
  byte bVar7;
  byte bVar8;
  bool bVar9;
  int iVar10;
  char *__s2;
  ulong uVar11;
  uint uVar12;
  char *pcVar13;
  long lVar14;
  byte local_90 [8];
  size_t local_88;
  char *local_80;
  byte local_78;
  undefined7 uStack_77;
  size_t sStack_70;
  char *local_68;
  
  uVar12 = *(uint *)(param_1 + 2000);
  if (uVar12 != 0xffffffff) {
    iVar10 = *(int *)(param_1 + 0x7f0);
    if (iVar10 == -1) {
      if ((PTR_PTR_0199bdf0[0x10] & 0xe) != 0) {
        thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199bdf0,*(undefined8 *)(PTR_PTR_0199bdf0 + 8),
                           "Disregarding ViT success since result is coming from a previous attempt (this attempt has not succeeded pre-ViT yet)"
                           ,0x74);
        return;
      }
    }
    else {
      lVar14 = *(long *)(param_1 + 0x78);
      lVar4 = *(long *)(param_1 + 0x80);
      if (lVar14 != lVar4) {
        do {
          FUN_006bdd64(&local_78,lVar14);
                    /* try { // try from 00a7bc74 to 00a7bc7f has its CatchHandler @ 00a7bef0 */
          FUN_0071614c(local_90,param_3);
          bVar7 = local_78;
          bVar8 = local_90[0];
          uVar11 = (ulong)(local_78 >> 1);
          __n = uVar11;
          if ((local_78 & 1) != 0) {
            __n = sStack_70;
          }
          sVar2 = (ulong)(local_90[0] >> 1);
          if ((local_90[0] & 1) != 0) {
            sVar2 = local_88;
          }
          if (__n == sVar2) {
            pcVar13 = (char *)((ulong)&local_78 | 1);
            if ((local_78 & 1) != 0) {
              pcVar13 = local_68;
            }
            __s2 = (char *)((ulong)local_90 | 1);
            if ((local_90[0] & 1) != 0) {
              __s2 = local_80;
            }
            if ((local_78 & 1) == 0) {
              pcVar13 = (char *)((ulong)&local_78 | 1);
              if (__n == 0) {
                bVar9 = true;
              }
              else {
                do {
                  bVar9 = *pcVar13 == *__s2;
                  if (!bVar9) break;
                  uVar11 = uVar11 - 1;
                  pcVar13 = pcVar13 + 1;
                  __s2 = __s2 + 1;
                } while (uVar11 != 0);
              }
            }
            else if (__n == 0) {
              bVar9 = true;
            }
            else {
              iVar10 = memcmp(pcVar13,__s2,__n);
              bVar9 = iVar10 == 0;
            }
          }
          else {
            bVar9 = false;
          }
          if ((bVar8 & 1) != 0) {
            free(local_80);
            bVar7 = local_78;
          }
          if ((bVar7 & 1) != 0) {
            free(local_68);
          }
          if (bVar9) {
            *(undefined1 *)(lVar14 + 0x24) = 1;
          }
          lVar14 = lVar14 + 0x30;
        } while (lVar14 != lVar4);
        uVar12 = *(uint *)(param_1 + 2000);
        iVar10 = *(int *)(param_1 + 0x7f0);
      }
      *(undefined4 *)(param_1 + 0x7d4) = *(undefined4 *)(param_2 + 0x20);
      *(double *)(param_1 + 0x100) = (double)*(long *)(param_2 + 0x28) / 1000000000.0;
      uVar5 = *(uint *)(param_2 + 0x20);
      puVar3 = (uint *)(param_1 + 0x7d8);
      if (*(uint *)(param_1 + 0x7d8) <= uVar12) {
        puVar3 = (uint *)(param_1 + 2000);
      }
      *(undefined1 *)(param_1 + 0x30) = 1;
      *(ulong *)(param_1 + 0x28) = (ulong)uVar5 - (ulong)uVar12;
      uVar12 = *(uint *)(param_2 + 0x20);
      uVar5 = *puVar3;
      *(undefined1 *)(param_1 + 0x40) = 1;
      *(ulong *)(param_1 + 0x38) = (ulong)uVar12 - (ulong)uVar5;
      iVar6 = *(int *)(param_2 + 0x20);
      if (*(char *)(param_1 + 0x4c) == '\0') {
        *(undefined1 *)(param_1 + 0x4c) = 1;
      }
      *(int *)(param_1 + 0x48) = iVar6 - iVar10;
      *(undefined1 *)(param_1 + 0x20) = 1;
      *(undefined4 *)(param_1 + 0x24) = param_7;
      FUN_0071614c(&local_78,param_4);
      pbVar1 = (byte *)(param_1 + 0x310);
      if (*(char *)(param_1 + 0x328) == '\0') {
        *(char **)(param_1 + 800) = local_68;
        *(size_t *)(param_1 + 0x318) = sStack_70;
        *(ulong *)pbVar1 = CONCAT71(uStack_77,local_78);
        *(undefined1 *)(param_1 + 0x328) = 1;
      }
      else {
        if ((*pbVar1 & 1) != 0) {
          free(*(void **)(param_1 + 800));
        }
        *(char **)(param_1 + 800) = local_68;
        *(size_t *)(param_1 + 0x318) = sStack_70;
        *(ulong *)pbVar1 = CONCAT71(uStack_77,local_78);
      }
      if (2 < (*(uint *)(PTR_PTR_0199bdf0 + 0x10) & 0xf)) {
        FUN_0074655c(PTR_PTR_0199bdf0,3,
                     "Relocalization + ViT succeeded on submap {}. We are now successfully tracking root node {}."
                     ,0x5b,*param_4,param_4[1],*param_3,param_3[1]);
      }
      FUN_00a7bf0c(param_1);
    }
  }
  return;
}


// ==== 00a7bf0c  FUN_00a7bf0c  size=1024

void FUN_00a7bf0c(long param_1)

{
  long lVar1;
  ulong uVar2;
  long lVar3;
  void *pvVar4;
  byte *pbVar5;
  byte *pbVar6;
  long *plVar7;
  byte *pbVar8;
  long *local_860;
  long *local_858;
  ulong local_850;
  void *local_848;
  undefined1 local_840 [8];
  undefined1 local_838;
  undefined1 local_830;
  undefined4 local_82c;
  undefined1 local_828;
  undefined7 uStack_827;
  undefined1 local_820;
  undefined1 local_818;
  undefined7 uStack_817;
  undefined1 local_810;
  undefined1 local_808;
  undefined1 local_804;
  undefined1 local_800;
  undefined8 local_7fc;
  undefined8 uStack_7f4;
  undefined8 local_7ec;
  undefined8 uStack_7e4;
  long local_7d8;
  long local_7d0;
  undefined8 uStack_7c8;
  undefined8 local_7c0;
  undefined8 local_7b8;
  undefined8 uStack_7b0;
  undefined8 local_7a8;
  undefined8 local_7a0;
  undefined8 uStack_798;
  undefined8 local_790;
  undefined8 local_788;
  undefined8 uStack_780;
  undefined8 local_778;
  undefined8 local_770;
  undefined8 uStack_768;
  undefined4 local_760;
  undefined8 local_758;
  undefined8 uStack_750;
  undefined2 local_748;
  undefined1 local_730;
  undefined8 local_728;
  undefined8 uStack_720;
  undefined8 uStack_718;
  undefined8 uStack_710;
  undefined8 local_708;
  undefined8 uStack_700;
  undefined8 uStack_6f8;
  undefined1 uStack_6f0;
  undefined7 local_6ef;
  undefined1 uStack_6e8;
  undefined8 uStack_6e7;
  undefined1 local_6d8;
  undefined1 local_6d0;
  undefined1 local_6c8;
  undefined1 local_6c0;
  undefined1 local_6b8;
  undefined1 local_6b0;
  undefined1 local_6a8;
  undefined1 local_6a0;
  undefined1 local_698;
  undefined1 local_690;
  undefined1 local_688;
  undefined1 local_680;
  undefined1 local_678;
  undefined1 local_670;
  undefined1 local_668;
  undefined1 local_660;
  undefined1 local_658;
  undefined1 local_650;
  undefined1 local_648;
  undefined1 local_640;
  undefined1 local_638;
  undefined1 local_630;
  undefined1 local_628;
  undefined8 local_620;
  undefined8 uStack_618;
  undefined8 uStack_610;
  undefined8 uStack_608;
  undefined4 local_600;
  undefined8 local_5f8;
  undefined8 uStack_5f0;
  undefined8 local_5e8;
  undefined2 local_5d8;
  undefined8 local_5d0;
  undefined4 local_5c8;
  undefined1 local_5c4;
  undefined1 local_5c0;
  undefined1 local_5b8;
  undefined1 local_5b0;
  undefined1 local_5a8;
  undefined1 local_5a0;
  undefined1 local_598;
  undefined1 local_590;
  undefined1 local_588;
  undefined1 local_580;
  undefined1 local_578;
  undefined1 local_570;
  undefined1 local_568;
  undefined1 local_560;
  undefined1 local_558;
  undefined1 local_550;
  undefined1 local_548;
  undefined2 local_540;
  undefined1 local_528;
  undefined1 local_520;
  undefined1 local_518;
  undefined8 local_510;
  undefined8 uStack_508;
  undefined8 uStack_500;
  undefined8 uStack_4f8;
  undefined8 local_4f0;
  undefined8 uStack_4e8;
  undefined8 uStack_4e0;
  undefined8 uStack_4d8;
  undefined8 local_4d0;
  undefined8 local_4c8;
  undefined8 local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  undefined8 local_4a0;
  undefined8 uStack_498;
  undefined8 local_490;
  undefined8 local_488;
  undefined8 local_480;
  undefined8 uStack_478;
  undefined8 local_470;
  undefined1 local_460;
  undefined1 local_420;
  undefined1 local_410;
  undefined1 local_3d0;
  undefined1 local_3c0;
  undefined1 local_380;
  undefined1 local_370;
  undefined1 local_330;
  undefined2 local_320;
  undefined1 local_318;
  undefined1 local_310;
  undefined1 local_308;
  undefined1 local_300;
  undefined1 local_2f0;
  undefined1 local_c0;
  undefined2 local_b0;
  undefined1 local_a8;
  undefined1 local_a0;
  undefined1 local_98;
  undefined1 local_90;
  undefined8 local_80;
  undefined4 local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined4 local_60;
  byte *local_58;
  byte *pbStack_50;
  undefined8 local_48;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  local_840[0] = 0;
  local_838 = 0;
  local_82c = 0;
  local_828 = 0;
  local_820 = 0;
  local_818 = 0;
  local_810 = 0;
  local_808 = 0;
  local_804 = 0;
  local_800 = 1;
  local_7d8 = 0;
  uStack_7c8 = 0;
  local_7d0 = 0;
  uStack_7f4 = 0;
  local_7fc = 0;
  uStack_7e4 = 0;
  local_7ec = 0;
  local_7c0 = DAT_004188b8;
  uStack_7b0 = 0;
  local_7b8 = 0;
  local_7a8 = DAT_004188b8;
  uStack_798 = 0;
  local_7a0 = 0;
  local_790 = DAT_004188b8;
  uStack_780 = 0;
  local_788 = 0;
  local_778 = DAT_004188b8;
  local_760 = 0;
  uStack_768 = 0;
  local_770 = 0;
  uStack_750 = 0;
  local_758 = 0;
  local_748 = 0;
  local_730 = 1;
  local_6d8 = 0;
  local_6d0 = 0;
  local_6c8 = 0;
  local_6c0 = 0;
  local_6b8 = 0;
  local_6b0 = 0;
  local_6a8 = 0;
  local_6a0 = 0;
  local_698 = 0;
  local_690 = 0;
  local_688 = 0;
  local_680 = 0;
  local_678 = 0;
  local_670 = 0;
  local_668 = 0;
  local_660 = 0;
  local_658 = 0;
  local_650 = 0;
  local_648 = 0;
  local_640 = 0;
  local_638 = 0;
  local_630 = 0;
  local_628 = 0;
  uStack_618 = 0;
  local_620 = 0;
  uStack_608 = 0;
  uStack_610 = 0;
  uStack_720 = 0;
  local_728 = 0;
  uStack_710 = 0;
  uStack_718 = 0;
  uStack_700 = 0;
  local_708 = 0;
  uStack_6f0 = 0;
  uStack_6f8 = 0;
  uStack_6e7 = 0;
  local_6ef = 0;
  uStack_6e8 = 0;
  local_600 = 0x3f800000;
  local_5e8 = 0;
  uStack_5f0 = 0;
  local_5f8 = 0;
  local_5c4 = 1;
  local_528 = 1;
  local_5d8 = 0;
  local_5d0 = 0;
  local_5c8 = 0;
  local_5c0 = 0;
  local_5b8 = 0;
  local_5b0 = 0;
  local_5a8 = 0;
  local_5a0 = 0;
  local_598 = 0;
  local_590 = 0;
  local_588 = 0;
  local_580 = 0;
  local_578 = 0;
  local_570 = 0;
  local_568 = 0;
  local_560 = 0;
  local_558 = 0;
  local_550 = 0;
  local_548 = 0;
  local_540 = 0;
  local_520 = 0;
  local_518 = 0;
  local_4d0 = 0;
  uStack_4e8 = 0;
  local_4f0 = 0;
  uStack_4d8 = 0;
  uStack_4e0 = 0;
  uStack_508 = 0;
  local_510 = 0;
  uStack_4f8 = 0;
  uStack_500 = 0;
  local_4c8 = 0x3ff0000000000000;
  local_4b0 = 0;
  uStack_4b8 = 0;
  local_4c0 = 0;
  local_490 = 0;
  uStack_498 = 0;
  local_4a0 = 0;
  local_488 = 0x3ff0000000000000;
  local_80 = 0xffffffffffffffff;
  local_470 = 0;
  uStack_478 = 0;
  local_480 = 0;
  local_460 = 0;
  local_420 = 0;
  local_410 = 0;
  local_3d0 = 0;
  local_3c0 = 0;
  local_380 = 0;
  local_370 = 0;
  local_330 = 0;
  local_320 = 0;
  local_318 = 0;
  local_310 = 0;
  local_308 = 0;
  local_300 = 0;
  local_2f0 = 0;
  local_c0 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  local_90 = 0;
  local_78 = 0xffffffff;
  uStack_68 = 0x7ff8000000000000;
  local_70 = 0x7ff8000000000000;
  local_60 = 0xffffffff;
  local_48 = 0;
  pbStack_50 = (byte *)0x0;
  local_58 = (byte *)0x0;
                    /* try { // try from 00a7c140 to 00a7c147 has its CatchHandler @ 00a7c36c */
  FUN_00a7d0cc(local_840,param_1 + 0x10);
  for (lVar1 = local_7d8; lVar1 != local_7d0; lVar1 = lVar1 + 0x30) {
    *(undefined4 *)(lVar1 + 0x28) = local_760;
  }
  plVar7 = *(long **)PTR_DAT_01997910;
  if (plVar7 == (long *)0x0) {
    if ((*(uint *)((long)PTR_PTR_0199bdf0 + 0x10) & 0xe) != 0) {
                    /* try { // try from 00a7c278 to 00a7c28b has its CatchHandler @ 00a7c30c */
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199bdf0,
                         *(undefined8 *)((long)PTR_PTR_0199bdf0 + 8),
                         "Telemetry logger not available, not sending telemetry.",0x36);
    }
  }
  else {
    if (2 < (*(uint *)((long)PTR_PTR_0199bdf0 + 0x10) & 0xf)) {
                    /* try { // try from 00a7c190 to 00a7c19f has its CatchHandler @ 00a7c328 */
      FUN_016304f8(&local_858,local_840);
      uVar2 = (ulong)local_858 >> 1 & 0x7f;
      pvVar4 = (void *)((ulong)&local_858 | 1);
      if (((ulong)local_858 & 1) != 0) {
        uVar2 = local_850;
        pvVar4 = local_848;
      }
                    /* try { // try from 00a7c1cc to 00a7c1eb has its CatchHandler @ 00a7c310 */
      FUN_00a7ee90(PTR_PTR_0199bdf0,3,
                   "Sending a localization event to the telemetry aggregator: loc_success = {}, frameBeforeValidation = {}, num_frames_to_loc = {}, num_frames_to_loc_filtered = {}, descriptorTypes = {}."
                   ,0xb6,local_830,local_60,CONCAT71(uStack_827,local_828),
                   CONCAT71(uStack_817,local_818),pvVar4,uVar2);
      if (((ulong)local_858 & 1) != 0) {
        free(local_848);
      }
    }
                    /* try { // try from 00a7c204 to 00a7c20f has its CatchHandler @ 00a7c368 */
    (**(code **)(*plVar7 + 0x88))(plVar7,local_840);
                    /* try { // try from 00a7c210 to 00a7c21b has its CatchHandler @ 00a7c364 */
    FUN_00a7d318(&local_858,local_840);
    local_860 = local_858;
    local_858 = (long *)0x0;
                    /* try { // try from 00a7c22c to 00a7c237 has its CatchHandler @ 00a7c32c */
    (**(code **)(*plVar7 + 0x120))(plVar7,&local_860);
    plVar7 = local_860;
    local_860 = (long *)0x0;
    if (plVar7 != (long *)0x0) {
      (**(code **)(*plVar7 + 8))();
    }
    plVar7 = local_858;
    local_858 = (long *)0x0;
    if (plVar7 != (long *)0x0) {
      (**(code **)(*plVar7 + 8))();
    }
  }
  pbVar6 = local_58;
  pbVar8 = pbStack_50;
  if (local_58 != (byte *)0x0) {
    while (pbVar5 = pbVar8, pbVar5 != pbVar6) {
      pbVar8 = pbVar5 + -0x18;
      if ((*pbVar8 & 1) != 0) {
        free(*(void **)(pbVar5 + -8));
      }
    }
    pbStack_50 = pbVar6;
    free(local_58);
  }
  FUN_00a7d8e8(local_840);
  if (*(long *)(lVar3 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a7c3cc  FUN_00a7c3cc  size=228

void FUN_00a7c3cc(long *param_1,long param_2,undefined4 param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  if ((int)param_1[0xfa] != -1) {
    (**(code **)(*param_1 + 0x78))(param_1,0);
    *(undefined1 *)(param_1 + 4) = 0;
    *(undefined4 *)((long)param_1 + 0x24) = param_3;
    *(undefined4 *)((long)param_1 + 0x7d4) = *(undefined4 *)(param_2 + 0x20);
    param_1[0x20] = (long)((double)*(long *)(param_2 + 0x30) / 1000000000.0);
    uVar2 = *(uint *)(param_2 + 0x20);
    puVar1 = (uint *)(param_1 + 0xfb);
    if (*(uint *)(param_1 + 0xfb) <= *(uint *)(param_1 + 0xfa)) {
      puVar1 = (uint *)(param_1 + 0xfa);
    }
    *(undefined1 *)(param_1 + 6) = 1;
    param_1[5] = (ulong)uVar2 - (ulong)*(uint *)(param_1 + 0xfa);
    uVar2 = *(uint *)(param_2 + 0x20);
    uVar3 = *puVar1;
    *(undefined1 *)(param_1 + 8) = 1;
    param_1[7] = (ulong)uVar2 - (ulong)uVar3;
    if ((PTR_PTR_0199bdf0[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199bdf0,*(undefined8 *)(PTR_PTR_0199bdf0 + 8),
                         "Relocalization failed. External persists anchor and force Mapper to promote the current transient map to persistent."
                         ,0x74);
    }
    FUN_00a7bf0c(param_1);
    return;
  }
  return;
}


// ==== 00a7c4b0  FUN_00a7c4b0  size=28

void FUN_00a7c4b0(long param_1)

{
  if (*(int *)(param_1 + 2000) != -1) {
    *(int *)(param_1 + 0xf0) = *(int *)(param_1 + 0xf0) + 1;
  }
  return;
}


// ==== 00a7c4cc  FUN_00a7c4cc  size=28

void FUN_00a7c4cc(long param_1)

{
  if (*(int *)(param_1 + 2000) != -1) {
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
  }
  return;
}


// ==== 00a7c4e8  FUN_00a7c4e8  size=432

void FUN_00a7c4e8(long param_1,long *param_2,undefined8 param_3,ulong param_4,undefined8 param_5,
                 undefined8 param_6)

{
  ushort *puVar1;
  uint uVar2;
  size_t __n;
  void *__dest;
  ulong *puVar3;
  char *__s;
  ulong uVar4;
  ushort *puVar5;
  ulong local_78;
  size_t sStack_70;
  void *local_68;
  
  if (*(int *)(param_1 + 2000) != -1) {
    if ((param_4 & 1) == 0) {
      *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
    }
    *(undefined8 *)(param_1 + 400) = param_3;
    *(undefined8 *)(param_1 + 0x1c0) = param_5;
    *(undefined8 *)(param_1 + 0x1e0) = param_6;
    *(undefined1 *)(param_1 + 0x198) = 1;
    *(undefined1 *)(param_1 + 0x1c8) = 1;
    *(undefined1 *)(param_1 + 0x1e8) = 1;
    FUN_00a7e50c(param_1 + 0x7f8,0,0);
    puVar5 = (ushort *)*param_2;
    puVar1 = (ushort *)param_2[1];
    if (puVar5 != puVar1) {
      do {
        uVar2 = *puVar5 - 1;
        if ((8 < uVar2) || ((0x19bU >> (ulong)(uVar2 & 0x1f) & 1) == 0)) {
                    /* WARNING: Subroutine does not return */
          FUN_0078cff8(0,"Fatal error","Invalid descriptor type {}",0x1a);
        }
        __s = (&PTR_s_freak32_019334c0)[(short)uVar2];
        __n = strlen(__s);
        if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
          FUN_0191156c(&local_78);
        }
        if (__n < 0x17) {
          local_78 = CONCAT71(local_78._1_7_,(char)((int)__n << 1));
          __dest = (void *)((ulong)&local_78 | 1);
          if (__n != 0) goto LAB_00a7c610;
        }
        else {
          uVar4 = __n + 0x10 & 0xfffffffffffffff0;
          __dest = (void *)FUN_0068b3fc(uVar4);
          local_78 = uVar4 | 1;
          sStack_70 = __n;
          local_68 = __dest;
LAB_00a7c610:
          memcpy(__dest,__s,__n);
        }
        *(undefined1 *)((long)__dest + __n) = 0;
        puVar3 = *(ulong **)(param_1 + 0x800);
        if (puVar3 < *(ulong **)(param_1 + 0x808)) {
          puVar3[2] = (ulong)local_68;
          puVar3[1] = sStack_70;
          *puVar3 = local_78;
          *(ulong **)(param_1 + 0x800) = puVar3 + 3;
        }
        else {
                    /* try { // try from 00a7c634 to 00a7c63f has its CatchHandler @ 00a7c698 */
          FUN_0086db1c(param_1 + 0x7f8,&local_78);
          if ((local_78 & 1) != 0) {
            free(local_68);
          }
        }
        puVar5 = puVar5 + 1;
      } while (puVar1 != puVar5);
    }
  }
  return;
}


// ==== 00a7c6b4  FUN_00a7c6b4  size=44

void FUN_00a7c6b4(long param_1,undefined8 param_2,uint param_3)

{
  if (*(int *)(param_1 + 2000) != -1) {
    if ((param_3 & 1) == 0) {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
    }
    *(undefined8 *)(param_1 + 0x1a0) = param_2;
    *(undefined1 *)(param_1 + 0x1a8) = 1;
  }
  return;
}


// ==== 00a7c6e0  FUN_00a7c6e0  size=420

void FUN_00a7c6e0(long param_1,ulong param_2,ulong param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  ulong uVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  void *local_58;
  void *local_50;
  undefined8 local_48;
  ulong local_40;
  ulong uStack_38;
  void **local_30;
  ulong *puStack_28;
  
  if (*(int *)(param_1 + 2000) != -1) {
    puStack_28 = &local_40;
    local_30 = &local_58;
    local_58 = (void *)0x0;
    local_50 = (void *)0x0;
    local_48 = 0;
                    /* try { // try from 00a7c71c to 00a7c737 has its CatchHandler @ 00a7c884 */
    local_40 = param_2;
    uStack_38 = param_3;
    FUN_00a7e718((long *)(param_1 + 0x230),&local_40,&DAT_0044bf1d,&puStack_28,&local_30);
    if (local_58 != (void *)0x0) {
      local_50 = local_58;
      free(local_58);
    }
    uVar6 = *(ulong *)(param_1 + 0x238);
    if (uVar6 == 0) {
LAB_00a7c83c:
      plVar3 = (long *)0x0;
    }
    else {
      uVar9 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                       CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                                CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                         CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                  CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                           CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                    CONCAT11(POPCOUNT((char)(uVar6 
                                                  >> 8)),POPCOUNT((char)uVar6))))))));
      uVar8 = NEON_uaddlv(uVar9,1);
      uVar7 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
      uVar4 = uStack_38 ^ local_40;
      if (uVar7 < 2) {
        uVar5 = uVar6 - 1 & uVar4;
      }
      else {
        uVar5 = uVar4;
        if (uVar6 <= uVar4) {
          uVar5 = 0;
          if (uVar6 != 0) {
            uVar5 = uVar4 / uVar6;
          }
          uVar5 = uVar4 - uVar5 * uVar6;
        }
      }
      plVar3 = *(long **)(*(long *)(param_1 + 0x230) + uVar5 * 8);
      if ((plVar3 != (long *)0x0) && (plVar3 = (long *)*plVar3, plVar3 != (long *)0x0)) {
        if (uVar7 < 2) {
          do {
            if (plVar3[1] == uVar4) {
              if ((plVar3[2] == local_40) && (plVar3[3] == uStack_38)) break;
            }
            else if ((plVar3[1] & uVar6 - 1) != uVar5) goto LAB_00a7c83c;
            plVar3 = (long *)*plVar3;
          } while (plVar3 != (long *)0x0);
        }
        else {
          do {
            uVar7 = plVar3[1];
            if (uVar7 == uVar4) {
              if ((plVar3[2] == local_40) && (plVar3[3] == uStack_38)) break;
            }
            else {
              if (uVar6 <= uVar7) {
                uVar2 = 0;
                if (uVar6 != 0) {
                  uVar2 = uVar7 / uVar6;
                }
                uVar7 = uVar7 - uVar2 * uVar6;
              }
              if (uVar7 != uVar5) goto LAB_00a7c83c;
            }
            plVar3 = (long *)*plVar3;
          } while (plVar3 != (long *)0x0);
        }
      }
    }
    local_58 = (void *)CONCAT44(local_58._4_4_,param_4);
    puVar1 = (undefined4 *)plVar3[5];
    if ((undefined4 *)plVar3[6] <= puVar1) {
      FUN_006c160c(plVar3 + 4,&local_58);
      return;
    }
    *puVar1 = param_4;
    plVar3[5] = (long)(puVar1 + 1);
  }
  return;
}


// ==== 00a7c8a4  FUN_00a7c8a4  size=52

void FUN_00a7c8a4(long param_1,undefined8 param_2,uint param_3,undefined8 param_4)

{
  if (*(int *)(param_1 + 2000) != -1) {
    if ((param_3 & 1) == 0) {
      *(int *)(param_1 + 100) = *(int *)(param_1 + 100) + 1;
    }
    *(undefined8 *)(param_1 + 0x1d0) = param_2;
    *(undefined8 *)(param_1 + 0x1b0) = param_4;
    *(undefined1 *)(param_1 + 0x1d8) = 1;
    *(undefined1 *)(param_1 + 0x1b8) = 1;
  }
  return;
}


// ==== 00a7c8d8  FUN_00a7c8d8  size=72

void FUN_00a7c8d8(undefined8 param_1,long param_2,uint param_3,undefined8 param_4,long *param_5)

{
  long lVar1;
  long lVar2;
  
  if (*(int *)(param_2 + 2000) != -1) {
    if ((param_3 & 1) == 0) {
      *(int *)(param_2 + 0x60) = *(int *)(param_2 + 0x60) + 1;
    }
    lVar1 = *param_5;
    lVar2 = param_5[1];
    *(undefined8 *)(param_2 + 0x170) = param_4;
    *(undefined8 *)(param_2 + 0x220) = param_1;
    *(undefined1 *)(param_2 + 0x188) = 1;
    *(undefined1 *)(param_2 + 0x178) = 1;
    *(long *)(param_2 + 0x180) = lVar2 - lVar1 >> 2;
    *(undefined1 *)(param_2 + 0x228) = 1;
  }
  return;
}


// ==== 00a7c920  FUN_00a7c920  size=16

void FUN_00a7c920(undefined8 param_1,long param_2)

{
  *(undefined8 *)(param_2 + 0x220) = param_1;
  *(undefined1 *)(param_2 + 0x228) = 1;
  return;
}


// ==== 00a7c930  FUN_00a7c930  size=28

void FUN_00a7c930(long param_1)

{
  if (*(int *)(param_1 + 2000) != -1) {
    *(int *)(param_1 + 0x68) = *(int *)(param_1 + 0x68) + 1;
  }
  return;
}


// ==== 00a7c94c  FUN_00a7c94c  size=452

void FUN_00a7c94c(double param_1,double param_2,long param_3,undefined8 *param_4,undefined4 *param_5
                 )

{
  undefined8 uVar1;
  ulong uVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  undefined8 local_a8;
  undefined1 local_a0 [16];
  undefined1 auStack_90 [24];
  double local_78;
  undefined1 auStack_70 [32];
  
  if (*(char *)(param_3 + 0x50) == '\0') {
    FUN_00c54d4c(auStack_70,param_3 + 0x140,param_3 + 0x158);
    FUN_00c54d4c(auStack_90,param_3 + 0x140,param_4);
    uVar2 = FUN_00c5508c(auStack_90,auStack_70);
    if ((uVar2 & 1) != 0) {
      uVar1 = *param_4;
      *(undefined8 *)(param_3 + 0x160) = param_4[1];
      *(undefined8 *)(param_3 + 0x158) = uVar1;
      *(undefined8 *)(param_3 + 0x168) = param_4[2];
      FUN_00c54f10(&local_a8,auStack_90);
      auVar4 = NEON_ext(local_a0,local_a0,8,1);
      *(long *)(param_3 + 0x130) = auVar4._8_8_;
      *(long *)(param_3 + 0x128) = auVar4._0_8_;
      *(undefined8 *)(param_3 + 0x138) = local_a8;
    }
    dVar3 = acos(local_78);
    dVar5 = *(double *)(param_3 + 0x7e0);
    dVar3 = ((dVar3 + dVar3) * 180.0) / DAT_00417e90;
    if (NAN(dVar5)) {
      *(double *)(param_3 + 0x7e0) = dVar3;
      *(double *)(param_3 + 0x7e8) = dVar3;
      dVar5 = dVar3;
    }
    if (((ABS(dVar5 - dVar3) < param_2) && (ABS(*(double *)(param_3 + 0x7e8) - dVar5) < param_2)) &&
       (*(int *)(param_3 + 0x7d8) != *(int *)(param_3 + 2000))) {
      *(undefined4 *)(param_3 + 0x7d8) = *param_5;
    }
    if (((param_1 < dVar3) && (*(int *)(param_3 + 0x7d8) == *(int *)(param_3 + 2000))) &&
       (*(undefined4 *)(param_3 + 0x7d8) = *param_5, 2 < (*(uint *)(PTR_PTR_0199bdf0 + 0x10) & 0xf))
       ) {
      FUN_00797388(PTR_PTR_0199bdf0,3,
                   "Motion_Detection| <Rotation> Motion detected at frame {}. Localization attempt start frame is {}"
                   ,0x60);
      dVar5 = *(double *)(param_3 + 0x7e0);
    }
    *(double *)(param_3 + 0x7e8) = dVar5;
    *(double *)(param_3 + 0x7e0) = dVar3;
  }
  else {
    *(undefined1 *)(param_3 + 0x50) = 0;
    uVar1 = *param_4;
    *(undefined8 *)(param_3 + 0x148) = param_4[1];
    *(undefined8 *)(param_3 + 0x140) = uVar1;
    *(undefined8 *)(param_3 + 0x150) = param_4[2];
    uVar1 = *param_4;
    *(undefined8 *)(param_3 + 0x160) = param_4[1];
    *(undefined8 *)(param_3 + 0x158) = uVar1;
    *(undefined8 *)(param_3 + 0x168) = param_4[2];
  }
  return;
}


// ==== 00a7cb10  FUN_00a7cb10  size=148

void FUN_00a7cb10(long param_1,undefined4 *param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  float fVar3;
  
  if (*(int *)(param_1 + 2000) != -1) {
    *(int *)(param_1 + 0x6c) = *(int *)(param_1 + 0x6c) + 1;
    *(undefined4 *)(param_1 + 0x7f0) = *param_2;
    iVar2 = *param_3;
    if (*(char *)(param_1 + 0x1f8) == '\0') {
      *(undefined1 *)(param_1 + 0x1f8) = 1;
      *(long *)(param_1 + 0x1f0) = (long)iVar2;
      cVar1 = *(char *)(param_1 + 0x208);
      iVar2 = param_3[1];
    }
    else {
      *(long *)(param_1 + 0x1f0) = (long)iVar2;
      cVar1 = *(char *)(param_1 + 0x208);
      iVar2 = param_3[1];
    }
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x208) = 1;
      *(long *)(param_1 + 0x200) = (long)iVar2;
      cVar1 = *(char *)(param_1 + 0x218);
      fVar3 = (float)param_3[2];
    }
    else {
      *(long *)(param_1 + 0x200) = (long)iVar2;
      cVar1 = *(char *)(param_1 + 0x218);
      fVar3 = (float)param_3[2];
    }
    if (cVar1 == '\0') {
      *(undefined1 *)(param_1 + 0x218) = 1;
    }
    *(long *)(param_1 + 0x210) = (long)fVar3;
    return;
  }
  return;
}


// ==== 00a7cba4  FUN_00a7cba4  size=92

void FUN_00a7cba4(long param_1,int param_2)

{
  if (*(int *)(param_1 + 2000) != -1) {
    if ((param_2 < 1) || (*(int *)(param_1 + 0x7f0) != -1)) {
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + param_2;
    }
    else if ((PTR_PTR_0199bdf0[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199bdf0,*(undefined8 *)(PTR_PTR_0199bdf0 + 8),
                         "Disregarding ViT failure since result is coming from a previous attempt (this attempt has not succeeded pre-ViT yet)"
                         ,0x74);
      return;
    }
  }
  return;
}


// ==== 00a7cc00  FUN_00a7cc00  size=120

void FUN_00a7cc00(long param_1,undefined8 param_2)

{
  byte *pbVar1;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  
  FUN_0071614c(&local_38,param_2);
  pbVar1 = (byte *)(param_1 + 0x108);
  if (*(char *)(param_1 + 0x120) != '\0') {
    if ((*pbVar1 & 1) != 0) {
      free(*(void **)(param_1 + 0x118));
    }
    *(undefined8 *)(param_1 + 0x118) = local_28;
    *(undefined8 *)(param_1 + 0x110) = uStack_30;
    *(undefined8 *)pbVar1 = local_38;
    return;
  }
  *(undefined8 *)(param_1 + 0x118) = local_28;
  *(undefined8 *)(param_1 + 0x110) = uStack_30;
  *(undefined8 *)pbVar1 = local_38;
  *(undefined1 *)(param_1 + 0x120) = 1;
  return;
}


// ==== 00a7cc78  FUN_00a7cc78  size=892

void FUN_00a7cc78(long param_1,undefined4 *param_2,long *param_3,long *param_4,long *param_5)

{
  int iVar1;
  int iVar2;
  char cVar3;
  long lVar4;
  undefined8 *puVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  long lVar9;
  float fVar10;
  undefined8 uVar11;
  float fVar12;
  float fVar13;
  undefined4 local_78;
  undefined4 uStack_74;
  double dStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined2 local_48;
  undefined6 uStack_46;
  
  if (*(int *)(param_1 + 2000) != -1) {
    local_68 = 0;
    local_58 = 0;
    uStack_50 = 0;
    uStack_60 = 0;
    local_48 = 0;
    local_78 = *param_2;
    lVar4 = FUN_017653d8();
    dStack_70 = (double)lVar4 / 1000000000.0;
    puVar5 = *(undefined8 **)(param_1 + 0x260);
    if (puVar5 == *(undefined8 **)(param_1 + 0x268)) {
      FUN_00708a5c(param_1 + 600,&local_78);
      cVar3 = (char)param_3[3];
    }
    else {
      puVar5[6] = CONCAT62(uStack_46,local_48);
      puVar5[1] = dStack_70;
      *puVar5 = CONCAT44(uStack_74,local_78);
      puVar5[3] = uStack_60;
      puVar5[2] = CONCAT44(uStack_64,local_68);
      puVar5[5] = uStack_50;
      puVar5[4] = local_58;
      *(undefined8 **)(param_1 + 0x260) = puVar5 + 7;
      cVar3 = (char)param_3[3];
    }
    if (cVar3 != '\0') {
      uVar7 = 0;
      while (uVar7 < (ulong)(param_3[1] - *param_3 >> 2)) {
        fVar10 = *(float *)(*param_3 + uVar7 * 4);
        iVar2 = *(int *)(param_1 + 0xa4);
        fVar12 = fVar10;
        if (*(float *)(param_1 + 0x90) <= fVar10) {
          fVar12 = *(float *)(param_1 + 0x90);
        }
        iVar1 = iVar2 + 1;
        fVar13 = fVar10;
        if (fVar10 <= *(float *)(param_1 + 0x94)) {
          fVar13 = *(float *)(param_1 + 0x94);
        }
        *(int *)(param_1 + 0xa4) = iVar1;
        *(float *)(param_1 + 0x90) = fVar12;
        *(float *)(param_1 + 0x94) = fVar13;
        *(float *)(param_1 + 0x98) = fVar10 + *(float *)(param_1 + 0x98);
        if (iVar2 == 0) {
          *(float *)(param_1 + 0x9c) = fVar10;
          *(undefined4 *)(param_1 + 0xa0) = 0;
          cVar3 = (char)param_3[3];
        }
        else {
          fVar13 = fVar10 - *(float *)(param_1 + 0x9c);
          fVar12 = *(float *)(param_1 + 0x9c) + fVar13 / (float)iVar1;
          *(float *)(param_1 + 0x9c) = fVar12;
          *(float *)(param_1 + 0xa0) = fVar13 + (fVar10 - fVar12) * *(float *)(param_1 + 0xa0);
          cVar3 = (char)param_3[3];
        }
        uVar7 = uVar7 + 1;
        if (cVar3 == '\0') goto LAB_00a7cdc0;
      }
    }
    while( true ) {
      lVar4 = param_4[3];
      if (((char)lVar4 != '\0') && (lVar9 = *param_4, param_4[1] != lVar9)) {
        uVar7 = 0;
        do {
          fVar10 = *(float *)(lVar9 + uVar7 * 4);
          iVar2 = *(int *)(param_1 + 0xbc);
          fVar12 = fVar10;
          if (*(float *)(param_1 + 0xa8) <= fVar10) {
            fVar12 = *(float *)(param_1 + 0xa8);
          }
          iVar1 = iVar2 + 1;
          fVar13 = fVar10;
          if (fVar10 <= *(float *)(param_1 + 0xac)) {
            fVar13 = *(float *)(param_1 + 0xac);
          }
          *(int *)(param_1 + 0xbc) = iVar1;
          *(float *)(param_1 + 0xa8) = fVar12;
          *(float *)(param_1 + 0xac) = fVar13;
          *(float *)(param_1 + 0xb0) = fVar10 + *(float *)(param_1 + 0xb0);
          if (iVar2 == 0) {
            *(float *)(param_1 + 0xb4) = fVar10;
            *(undefined4 *)(param_1 + 0xb8) = 0;
            cVar3 = (char)param_4[3];
          }
          else {
            fVar13 = fVar10 - *(float *)(param_1 + 0xb4);
            fVar12 = *(float *)(param_1 + 0xb4) + fVar13 / (float)iVar1;
            *(float *)(param_1 + 0xb4) = fVar12;
            *(float *)(param_1 + 0xb8) = fVar13 + (fVar10 - fVar12) * *(float *)(param_1 + 0xb8);
            cVar3 = (char)param_4[3];
          }
          if (cVar3 == '\0') goto LAB_00a7cdc0;
          lVar9 = *param_4;
          uVar7 = uVar7 + 1;
        } while (uVar7 < (ulong)(param_4[1] - lVar9 >> 2));
      }
      if ((char)param_5[3] == '\0') break;
      uVar7 = 0;
      if (((char)lVar4 != '\0') && ((char)param_3[3] != '\0')) {
        uVar6 = param_3[1] - *param_3 >> 2;
        uVar8 = param_4[1] - *param_4 >> 2;
        uVar7 = param_5[1] - *param_5 >> 5;
        if (uVar6 <= uVar8) {
          uVar8 = uVar6;
        }
        if (uVar8 <= uVar7) {
          uVar7 = uVar8;
        }
      }
      lVar4 = 0;
      uVar8 = 0;
      do {
        if ((ulong)(param_5[1] - *param_5 >> 5) <= uVar8) {
          return;
        }
        uVar11 = FUN_00c550a8(*param_5 + lVar4);
        iVar2 = *(int *)(param_1 + 0xd4);
        fVar10 = (float)uVar11;
        fVar12 = fVar10;
        if (*(float *)(param_1 + 0xc0) <= fVar10) {
          fVar12 = *(float *)(param_1 + 0xc0);
        }
        iVar1 = iVar2 + 1;
        fVar13 = fVar10;
        if (fVar10 <= *(float *)(param_1 + 0xc4)) {
          fVar13 = *(float *)(param_1 + 0xc4);
        }
        *(int *)(param_1 + 0xd4) = iVar1;
        *(float *)(param_1 + 0xc0) = fVar12;
        *(float *)(param_1 + 0xc4) = fVar13;
        *(float *)(param_1 + 200) = fVar10 + *(float *)(param_1 + 200);
        if (iVar2 == 0) {
          *(float *)(param_1 + 0xcc) = fVar10;
          *(undefined4 *)(param_1 + 0xd0) = 0;
        }
        else {
          fVar13 = fVar10 - *(float *)(param_1 + 0xcc);
          fVar12 = *(float *)(param_1 + 0xcc) + fVar13 / (float)iVar1;
          *(float *)(param_1 + 0xcc) = fVar12;
          *(float *)(param_1 + 0xd0) = fVar13 + (fVar10 - fVar12) * *(float *)(param_1 + 0xd0);
        }
        if (uVar8 < uVar7) {
          if (((char)param_4[3] == '\0') || ((char)param_3[3] == '\0')) break;
          fVar10 = (float)FUN_00c55180(uVar11,*(undefined4 *)(*param_4 + uVar8 * 4),
                                       *(undefined4 *)(*param_3 + uVar8 * 4));
          iVar2 = *(int *)(param_1 + 0xec);
          fVar12 = fVar10;
          if (*(float *)(param_1 + 0xd8) <= fVar10) {
            fVar12 = *(float *)(param_1 + 0xd8);
          }
          iVar1 = iVar2 + 1;
          fVar13 = fVar10;
          if (fVar10 <= *(float *)(param_1 + 0xdc)) {
            fVar13 = *(float *)(param_1 + 0xdc);
          }
          *(int *)(param_1 + 0xec) = iVar1;
          *(float *)(param_1 + 0xd8) = fVar12;
          *(float *)(param_1 + 0xdc) = fVar13;
          *(float *)(param_1 + 0xe0) = fVar10 + *(float *)(param_1 + 0xe0);
          if (iVar2 == 0) {
            *(float *)(param_1 + 0xe4) = fVar10;
            *(undefined4 *)(param_1 + 0xe8) = 0;
          }
          else {
            fVar13 = fVar10 - *(float *)(param_1 + 0xe4);
            fVar12 = *(float *)(param_1 + 0xe4) + fVar13 / (float)iVar1;
            *(float *)(param_1 + 0xe4) = fVar12;
            *(float *)(param_1 + 0xe8) = fVar13 + (fVar10 - fVar12) * *(float *)(param_1 + 0xe8);
          }
        }
        uVar8 = uVar8 + 1;
        lVar4 = lVar4 + 0x20;
      } while ((char)param_5[3] != '\0');
LAB_00a7cdc0:
      FUN_006dc984();
    }
  }
  return;
}


// ==== 00a7cff4  FUN_00a7cff4  size=88

void FUN_00a7cff4(double param_1,long param_2)

{
  long lVar1;
  
  if (((*(int *)(param_2 + 2000) != -1) &&
      (lVar1 = *(long *)(param_2 + 0x260), *(long *)(param_2 + 600) != lVar1)) &&
     (*(char *)(lVar1 + -8) == '\0')) {
    if (*(int *)(lVar1 + -0x28) != 0) {
      *(double *)(lVar1 + -0x18) = *(double *)(lVar1 + -0x18) + param_1;
      *(int *)(lVar1 + -0x28) = *(int *)(lVar1 + -0x28) + 1;
      return;
    }
    *(double *)(lVar1 + -0x20) = param_1;
    *(double *)(lVar1 + -0x18) = param_1;
    *(undefined4 *)(lVar1 + -0x28) = 1;
    return;
  }
  return;
}


// ==== 00a7d04c  FUN_00a7d04c  size=128

void FUN_00a7d04c(long param_1,byte param_2)

{
  long lVar1;
  long lVar2;
  
  if (((*(int *)(param_1 + 2000) != -1) && (*(long *)(param_1 + 600) != *(long *)(param_1 + 0x260)))
     && (*(char *)(*(long *)(param_1 + 0x260) + -8) == '\0')) {
    lVar1 = FUN_017653d8();
    lVar2 = *(long *)(param_1 + 0x260);
    *(undefined1 *)(lVar2 + -8) = 1;
    *(double *)(lVar2 + -0x10) = (double)lVar1 / 1000000000.0 - *(double *)(lVar2 + -0x30);
    *(byte *)(lVar2 + -7) = param_2 & 1;
    return;
  }
  return;
}


// ==== 00a7d0cc  FUN_00a7d0cc  size=492

void FUN_00a7d0cc(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_870 [1984];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  FUN_00a7e9dc(auStack_870,param_1);
  local_90 = *(undefined4 *)(param_1 + 0x7e0);
  uStack_98 = *(undefined8 *)(param_1 + 0x7d8);
  local_a0 = *(undefined8 *)(param_1 + 2000);
  uStack_a8 = *(undefined8 *)(param_1 + 0x7c8);
  local_b0 = *(undefined8 *)(param_1 + 0x7c0);
  puVar1 = (undefined8 *)(param_1 + 0x7e8);
  uStack_80 = *(undefined8 *)(param_1 + 0x7f0);
  local_88 = *puVar1;
  local_78 = *(undefined8 *)(param_1 + 0x7f8);
  *(undefined8 *)(param_1 + 0x7f8) = 0;
  *(undefined8 *)(param_1 + 0x7f0) = 0;
  *puVar1 = 0;
                    /* try { // try from 00a7d148 to 00a7d1f3 has its CatchHandler @ 00a7d2b8 */
  FUN_00a7db04(param_1,param_2);
  uVar8 = *(undefined8 *)(param_2 + 0x7d8);
  uVar7 = *(undefined8 *)(param_2 + 2000);
  uVar10 = *(undefined8 *)(param_2 + 0x7c8);
  uVar9 = *(undefined8 *)(param_2 + 0x7c0);
  *(undefined4 *)(param_1 + 0x7e0) = *(undefined4 *)(param_2 + 0x7e0);
  puVar2 = (undefined8 *)(param_2 + 0x7e8);
  *(undefined8 *)(param_1 + 0x7c8) = uVar10;
  *(undefined8 *)(param_1 + 0x7c0) = uVar9;
  *(undefined8 *)(param_1 + 0x7d8) = uVar8;
  *(undefined8 *)(param_1 + 2000) = uVar7;
  pbVar5 = (byte *)*puVar1;
  if (pbVar5 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_1 + 0x7f0);
    pbVar6 = pbVar5;
    if (pbVar4 != pbVar5) {
      do {
        pbVar6 = pbVar4 + -0x18;
        if ((*pbVar6 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar6;
      } while (pbVar5 != pbVar6);
      pbVar6 = (byte *)*puVar1;
    }
    *(byte **)(param_1 + 0x7f0) = pbVar5;
    free(pbVar6);
    *puVar1 = 0;
    *(undefined8 *)(param_1 + 0x7f0) = 0;
    *(undefined8 *)(param_1 + 0x7f8) = 0;
  }
  *(undefined8 *)(param_1 + 0x7e8) = *(undefined8 *)(param_2 + 0x7e8);
  *(undefined8 *)(param_1 + 0x7f0) = *(undefined8 *)(param_2 + 0x7f0);
  *(undefined8 *)(param_1 + 0x7f8) = *(undefined8 *)(param_2 + 0x7f8);
  *puVar2 = 0;
  *(undefined8 *)(param_2 + 0x7f0) = 0;
  *(undefined8 *)(param_2 + 0x7f8) = 0;
  FUN_00a7db04(param_2,auStack_870);
  *(undefined4 *)(param_2 + 0x7e0) = local_90;
  *(undefined8 *)(param_2 + 0x7c8) = uStack_a8;
  *(undefined8 *)(param_2 + 0x7c0) = local_b0;
  *(undefined8 *)(param_2 + 0x7d8) = uStack_98;
  *(undefined8 *)(param_2 + 2000) = local_a0;
  pbVar5 = (byte *)*puVar2;
  if (pbVar5 != (byte *)0x0) {
    pbVar4 = *(byte **)(param_2 + 0x7f0);
    pbVar6 = pbVar5;
    if (pbVar4 != pbVar5) {
      do {
        pbVar6 = pbVar4 + -0x18;
        if ((*pbVar6 & 1) != 0) {
          free(*(void **)(pbVar4 + -8));
        }
        pbVar4 = pbVar6;
      } while (pbVar5 != pbVar6);
      pbVar6 = (byte *)*puVar2;
    }
    *(byte **)(param_2 + 0x7f0) = pbVar5;
    free(pbVar6);
    *puVar2 = 0;
    *(undefined8 *)(param_2 + 0x7f0) = 0;
    *(undefined8 *)(param_2 + 0x7f8) = 0;
  }
  *(undefined8 *)(param_2 + 0x7f0) = uStack_80;
  *puVar2 = local_88;
  *(undefined8 *)(param_2 + 0x7f8) = local_78;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  FUN_00a7d8e8(auStack_870);
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a7d318  FUN_00a7d318  size=276

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a7d318(undefined8 *param_1,long param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  long *plVar6;
  undefined1 auStack_850 [1984];
  long local_90;
  long lStack_88;
  long local_80;
  long lStack_78;
  undefined4 local_70;
  long local_68;
  long lStack_60;
  long local_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar6 = (long *)FUN_0068b3fc(0x830);
                    /* try { // try from 00a7d34c to 00a7d35b has its CatchHandler @ 00a7d498 */
  FUN_00a7efb8(auStack_850,param_2);
  local_70 = *(undefined4 *)(param_2 + 0x7e0);
  lStack_78 = *(long *)(param_2 + 0x7d8);
  local_80 = *(long *)(param_2 + 2000);
  lStack_88 = *(long *)(param_2 + 0x7c8);
  local_90 = *(long *)(param_2 + 0x7c0);
                    /* try { // try from 00a7d37c to 00a7d383 has its CatchHandler @ 00a7d488 */
  FUN_006e2334(&local_68,param_2 + 0x7e8);
  puVar4 = PTR_DAT_0199be00;
  lVar3 = _UNK_00411d58;
  lVar2 = _DAT_00411d50;
  *(undefined4 *)(plVar6 + 1) = 2;
  plVar6[2] = (long)"LocalizationAttempt";
  *plVar6 = (long)(puVar4 + 0x10);
  plVar6[4] = lVar3;
  plVar6[3] = lVar2;
                    /* try { // try from 00a7d3b8 to 00a7d3bf has its CatchHandler @ 00a7d42c */
  FUN_00a7e9dc(plVar6 + 6,auStack_850);
  lVar5 = local_58;
  lVar3 = lStack_60;
  lVar2 = local_68;
  plVar6[0x101] = lStack_78;
  plVar6[0x100] = local_80;
  *(undefined4 *)(plVar6 + 0x102) = local_70;
  local_68 = 0;
  lStack_60 = 0;
  local_58 = 0;
  plVar6[0xff] = lStack_88;
  plVar6[0xfe] = local_90;
  plVar6[0x104] = lVar3;
  plVar6[0x103] = lVar2;
  plVar6[0x105] = lVar5;
  *param_1 = plVar6;
  FUN_00a7d8e8(auStack_850);
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00a7d4ac  FUN_00a7d4ac  size=988

void FUN_00a7d4ac(long *param_1,uint *param_2)

{
  long *plVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  long lVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined1 local_850 [8];
  undefined1 local_848;
  undefined1 local_840;
  undefined4 local_83c;
  undefined1 local_838;
  undefined1 local_830;
  undefined1 local_828;
  undefined1 local_820;
  undefined1 local_818;
  undefined1 local_814;
  undefined1 local_810;
  undefined8 local_80c;
  undefined8 uStack_804;
  undefined8 local_7fc;
  undefined8 uStack_7f4;
  undefined8 local_7e8;
  undefined8 local_7e0;
  undefined8 uStack_7d8;
  undefined8 local_7d0;
  undefined8 local_7c8;
  undefined8 uStack_7c0;
  undefined8 local_7b8;
  undefined8 local_7b0;
  undefined8 uStack_7a8;
  undefined8 local_7a0;
  undefined8 local_798;
  undefined8 uStack_790;
  undefined8 local_788;
  undefined8 local_780;
  undefined8 uStack_778;
  undefined4 local_770;
  undefined8 local_768;
  undefined8 uStack_760;
  undefined2 local_758;
  undefined1 local_740;
  undefined8 local_738;
  undefined8 uStack_730;
  undefined8 uStack_728;
  undefined8 uStack_720;
  undefined8 local_718;
  undefined8 uStack_710;
  undefined8 uStack_708;
  undefined1 uStack_700;
  undefined7 local_6ff;
  undefined1 uStack_6f8;
  undefined8 uStack_6f7;
  undefined1 local_6e8;
  undefined1 local_6e0;
  undefined1 local_6d8;
  undefined1 local_6d0;
  undefined1 local_6c8;
  undefined1 local_6c0;
  undefined1 local_6b8;
  undefined1 local_6b0;
  undefined1 local_6a8;
  undefined1 local_6a0;
  undefined1 local_698;
  undefined1 local_690;
  undefined1 local_688;
  undefined1 local_680;
  undefined1 local_678;
  undefined1 local_670;
  undefined1 local_668;
  undefined1 local_660;
  undefined1 local_658;
  undefined1 local_650;
  undefined1 local_648;
  undefined1 local_640;
  undefined1 local_638;
  undefined8 local_630;
  undefined8 uStack_628;
  undefined8 uStack_620;
  undefined8 uStack_618;
  undefined4 local_610;
  undefined8 local_608;
  undefined8 uStack_600;
  undefined8 local_5f8;
  undefined8 uStack_5f0;
  undefined2 local_5e8;
  undefined8 local_5e0;
  undefined4 local_5d8;
  undefined1 local_5d4;
  undefined1 local_5d0;
  undefined1 local_5c8;
  undefined1 local_5c0;
  undefined1 local_5b8;
  undefined1 local_5b0;
  undefined1 local_5a8;
  undefined1 local_5a0;
  undefined1 local_598;
  undefined1 local_590;
  undefined1 local_588;
  undefined1 local_580;
  undefined1 local_578;
  undefined1 local_570;
  undefined1 local_568;
  undefined1 local_560;
  undefined1 local_558;
  undefined2 local_550;
  undefined1 local_538;
  undefined1 local_530;
  undefined1 local_528;
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 uStack_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  undefined8 uStack_4f0;
  undefined8 uStack_4e8;
  undefined8 local_4e0;
  undefined8 local_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 local_4c0;
  undefined8 local_4b0;
  undefined8 uStack_4a8;
  undefined8 local_4a0;
  undefined8 local_498;
  undefined8 local_490;
  undefined8 uStack_488;
  undefined8 local_480;
  undefined1 local_470;
  undefined1 local_430;
  undefined1 local_420;
  undefined1 local_3e0;
  undefined1 local_3d0;
  undefined1 local_390;
  undefined1 local_380;
  undefined1 local_340;
  undefined2 local_330;
  undefined1 local_328;
  undefined1 local_320;
  undefined1 local_318;
  undefined1 local_310;
  undefined1 local_300;
  undefined1 local_d0;
  undefined2 local_c0;
  undefined1 local_b8;
  undefined1 local_b0;
  undefined1 local_a8;
  undefined1 local_a0;
  long local_90;
  undefined4 uStack_88;
  undefined4 uStack_84;
  long local_80;
  long lStack_78;
  undefined4 local_70;
  long local_68;
  long lStack_60;
  long local_58;
  long local_48;
  
  lVar5 = tpidr_el0;
  local_48 = *(long *)(lVar5 + 0x28);
  if (((int)param_1[0xfa] != -1) && (*param_2 != 0xffffffff)) {
    (**(code **)(*param_1 + 0x78))(param_1,0);
    *(undefined1 *)(param_1 + 4) = 0;
    *(uint *)((long)param_1 + 0x7d4) = *param_2;
    param_1[0x20] = (long)((double)*(long *)(param_2 + 2) / 1000000000.0);
    uVar3 = *param_2;
    puVar2 = (uint *)(param_1 + 0xfb);
    if (*(uint *)(param_1 + 0xfb) <= *(uint *)(param_1 + 0xfa)) {
      puVar2 = (uint *)(param_1 + 0xfa);
    }
    *(undefined1 *)(param_1 + 6) = 1;
    param_1[5] = (ulong)uVar3 - (ulong)*(uint *)(param_1 + 0xfa);
    uVar3 = *param_2;
    uVar4 = *puVar2;
    *(undefined1 *)(param_1 + 8) = 1;
    *(undefined4 *)((long)param_1 + 0x24) = 4;
    param_1[7] = (ulong)uVar3 - (ulong)uVar4;
    if ((PTR_PTR_0199bdf0[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_0199bdf0,*(undefined8 *)(PTR_PTR_0199bdf0 + 8),
                         "Relocalization failed. Mapper is being stopped but localization is still ongoing."
                         ,0x51);
    }
    FUN_00a7bf0c(param_1);
  }
  local_850[0] = 0;
  local_848 = 0;
  local_840 = 0;
  local_83c = 0;
  local_838 = 0;
  local_830 = 0;
  local_828 = 0;
  local_820 = 0;
  local_818 = 0;
  local_814 = 0;
  local_7e8 = 0;
  local_810 = 1;
  uStack_804 = 0;
  local_80c = 0;
  uStack_7f4 = 0;
  local_7fc = 0;
  uStack_7d8 = 0;
  local_7e0 = 0;
  local_7d0 = DAT_004188b8;
  uStack_7c0 = 0;
  local_7c8 = 0;
  local_7b8 = DAT_004188b8;
  uStack_7a8 = 0;
  local_7b0 = 0;
  local_7a0 = DAT_004188b8;
  uStack_790 = 0;
  local_798 = 0;
  local_788 = DAT_004188b8;
  local_770 = 0;
  uStack_778 = 0;
  local_780 = 0;
  uStack_760 = 0;
  local_768 = 0;
  local_758 = 0;
  local_740 = 1;
  local_6e8 = 0;
  local_6e0 = 0;
  local_6d8 = 0;
  local_6d0 = 0;
  local_6c8 = 0;
  local_6c0 = 0;
  local_6b8 = 0;
  local_6b0 = 0;
  local_6a8 = 0;
  local_6a0 = 0;
  local_698 = 0;
  local_690 = 0;
  local_688 = 0;
  local_680 = 0;
  local_678 = 0;
  local_670 = 0;
  local_668 = 0;
  local_660 = 0;
  local_658 = 0;
  local_650 = 0;
  local_648 = 0;
  local_640 = 0;
  local_638 = 0;
  uStack_628 = 0;
  local_630 = 0;
  uStack_618 = 0;
  uStack_620 = 0;
  uStack_730 = 0;
  local_738 = 0;
  uStack_720 = 0;
  uStack_728 = 0;
  uStack_710 = 0;
  local_718 = 0;
  uStack_700 = 0;
  uStack_708 = 0;
  uStack_6f7 = 0;
  local_6ff = 0;
  uStack_6f8 = 0;
  local_610 = 0x3f800000;
  local_5e0 = 0;
  local_5d8 = 0;
  uStack_600 = 0;
  local_608 = 0;
  uStack_5f0 = 0;
  local_5f8 = 0;
  local_5e8 = 0;
  local_5d4 = 1;
  local_538 = 1;
  local_5d0 = 0;
  local_5c8 = 0;
  local_5c0 = 0;
  local_5b8 = 0;
  local_5b0 = 0;
  local_5a8 = 0;
  local_5a0 = 0;
  local_598 = 0;
  local_590 = 0;
  local_588 = 0;
  local_580 = 0;
  local_578 = 0;
  local_570 = 0;
  local_568 = 0;
  local_560 = 0;
  local_558 = 0;
  local_550 = 0;
  local_530 = 0;
  local_528 = 0;
  local_4e0 = 0;
  uStack_4f8 = 0;
  local_500 = 0;
  uStack_4e8 = 0;
  uStack_4f0 = 0;
  uStack_518 = 0;
  local_520 = 0;
  uStack_508 = 0;
  uStack_510 = 0;
  local_4d8 = 0x3ff0000000000000;
  local_4c0 = 0;
  uStack_4c8 = 0;
  local_4d0 = 0;
  local_4a0 = 0;
  uStack_4a8 = 0;
  local_4b0 = 0;
  local_498 = 0x3ff0000000000000;
  local_90 = -1;
  local_480 = 0;
  uStack_488 = 0;
  local_490 = 0;
  local_470 = 0;
  local_430 = 0;
  local_420 = 0;
  local_3e0 = 0;
  local_3d0 = 0;
  local_390 = 0;
  local_380 = 0;
  local_340 = 0;
  local_330 = 0;
  local_328 = 0;
  local_320 = 0;
  local_318 = 0;
  local_310 = 0;
  local_300 = 0;
  local_d0 = 0;
  local_c0 = 0;
  local_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  uStack_88 = 0xffffffff;
  lStack_78 = 0x7ff8000000000000;
  local_80 = 0x7ff8000000000000;
  local_70 = 0xffffffff;
  local_58 = 0;
  lStack_60 = 0;
  local_68 = 0;
                    /* try { // try from 00a7d7c0 to 00a7d7c7 has its CatchHandler @ 00a7d888 */
  FUN_00a7db04(param_1 + 2,local_850);
  pbVar7 = (byte *)param_1[0xff];
  plVar1 = param_1 + 0xff;
  *(undefined4 *)(param_1 + 0xfe) = local_70;
  param_1[0xfd] = lStack_78;
  param_1[0xfc] = local_80;
  param_1[0xfb] = CONCAT44(uStack_84,uStack_88);
  param_1[0xfa] = local_90;
  if (pbVar7 != (byte *)0x0) {
    pbVar6 = (byte *)param_1[0x100];
    pbVar8 = pbVar7;
    if (pbVar6 != pbVar7) {
      do {
        pbVar8 = pbVar6 + -0x18;
        if ((*pbVar8 & 1) != 0) {
          free(*(void **)(pbVar6 + -8));
        }
        pbVar6 = pbVar8;
      } while (pbVar7 != pbVar8);
      pbVar8 = (byte *)*plVar1;
    }
    param_1[0x100] = (long)pbVar7;
    free(pbVar8);
    *plVar1 = 0;
    param_1[0x100] = 0;
    param_1[0x101] = 0;
  }
  param_1[0x100] = lStack_60;
  *plVar1 = local_68;
  param_1[0x101] = local_58;
  local_68 = 0;
  lStack_60 = 0;
  local_58 = 0;
  FUN_00a7d8e8(local_850);
  if (*(long *)(lVar5 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00a7d8e8  FUN_00a7d8e8  size=232

void FUN_00a7d8e8(long param_1)

{
  undefined8 *__ptr;
  void *pvVar1;
  void *pvVar2;
  
  if ((*(char *)(param_1 + 0x780) != '\0') && ((*(byte *)(param_1 + 0x728) & 1) != 0)) {
    free(*(void **)(param_1 + 0x738));
  }
  pvVar1 = *(void **)(param_1 + 0x348);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x350) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x330);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x338) = pvVar1;
    free(pvVar1);
  }
  if ((*(char *)(param_1 + 0x318) != '\0') && ((*(byte *)(param_1 + 0x300) & 1) != 0)) {
    free(*(void **)(param_1 + 0x310));
  }
  pvVar1 = *(void **)(param_1 + 0x248);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x250) = pvVar1;
    free(pvVar1);
  }
  __ptr = (undefined8 *)*(void **)(param_1 + 0x230);
  while (__ptr != (undefined8 *)0x0) {
    pvVar1 = (void *)__ptr[4];
    pvVar2 = (void *)*__ptr;
    if (pvVar1 != (void *)0x0) {
      __ptr[5] = pvVar1;
      free(pvVar1);
    }
    free(__ptr);
    __ptr = (undefined8 *)pvVar2;
  }
  pvVar1 = *(void **)(param_1 + 0x220);
  *(undefined8 *)(param_1 + 0x220) = 0;
  if (pvVar1 != (void *)0x0) {
    free(pvVar1);
  }
  if ((*(char *)(param_1 + 0x110) != '\0') && ((*(byte *)(param_1 + 0xf8) & 1) != 0)) {
    free(*(void **)(param_1 + 0x108));
  }
  pvVar1 = *(void **)(param_1 + 0x68);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x70) = pvVar1;
  free(pvVar1);
  return;
}


// ==== 00a7d9d0  FUN_00a7d9d0  size=52

void FUN_00a7d9d0(long param_1)

{
  long lVar1;
  
  if (((*(int *)(param_1 + 2000) != -1) &&
      (lVar1 = *(long *)(param_1 + 0x260), *(long *)(param_1 + 600) != lVar1)) &&
     (*(char *)(lVar1 + -8) == '\0')) {
    *(long *)(param_1 + 0x260) = lVar1 + -0x38;
    return;
  }
  return;
}


// ==== 00a7da04  FUN_00a7da04  size=124

void FUN_00a7da04(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = (byte *)param_1[0xff];
  *param_1 = (long)(PTR_DAT_01999328 + 0x10);
  if (pbVar2 != (byte *)0x0) {
    pbVar1 = (byte *)param_1[0x100];
    pbVar3 = pbVar2;
    if (pbVar1 != pbVar2) {
      do {
        pbVar3 = pbVar1 + -0x18;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
        pbVar1 = pbVar3;
      } while (pbVar2 != pbVar3);
      pbVar3 = (byte *)param_1[0xff];
    }
    param_1[0x100] = (long)pbVar2;
    free(pbVar3);
  }
  FUN_00a7d8e8(param_1 + 2);
  return;
}


// ==== 00a7da80  FUN_00a7da80  size=132

void FUN_00a7da80(long *param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  
  pbVar2 = (byte *)param_1[0xff];
  *param_1 = (long)(PTR_DAT_01999328 + 0x10);
  if (pbVar2 != (byte *)0x0) {
    pbVar1 = (byte *)param_1[0x100];
    pbVar3 = pbVar2;
    if (pbVar1 != pbVar2) {
      do {
        pbVar3 = pbVar1 + -0x18;
        if ((*pbVar3 & 1) != 0) {
          free(*(void **)(pbVar1 + -8));
        }
        pbVar1 = pbVar3;
      } while (pbVar2 != pbVar3);
      pbVar3 = (byte *)param_1[0xff];
    }
    param_1[0x100] = (long)pbVar2;
    free(pbVar3);
  }
  FUN_00a7d8e8(param_1 + 2);
  free(param_1);
  return;
}


// ==== 00a7db04  FUN_00a7db04  size=1556

undefined8 * FUN_00a7db04(undefined8 *param_1,undefined8 *param_2)

{
  byte *pbVar1;
  undefined8 *puVar2;
  void *pvVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  uVar6 = param_2[2];
  uVar5 = param_2[5];
  uVar7 = param_2[4];
  uVar9 = param_2[1];
  uVar8 = *param_2;
  param_1[3] = param_2[3];
  param_1[2] = uVar6;
  param_1[5] = uVar5;
  param_1[4] = uVar7;
  param_1[1] = uVar9;
  *param_1 = uVar8;
  uVar8 = param_2[9];
  uVar6 = param_2[8];
  uVar5 = param_2[0xb];
  uVar7 = param_2[10];
  uVar10 = param_2[7];
  uVar9 = param_2[6];
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0xc);
  param_1[9] = uVar8;
  param_1[8] = uVar6;
  param_1[0xb] = uVar5;
  param_1[10] = uVar7;
  param_1[7] = uVar10;
  param_1[6] = uVar9;
  pvVar3 = (void *)param_1[0xd];
  if (pvVar3 != (void *)0x0) {
    param_1[0xe] = pvVar3;
    free(pvVar3);
    param_1[0xd] = 0;
    param_1[0xe] = 0;
    param_1[0xf] = 0;
  }
  pbVar1 = (byte *)(param_1 + 0x1f);
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  uVar5 = param_2[0x11];
  uVar7 = param_2[0x10];
  puVar2 = param_2 + 0x1f;
  param_1[0x12] = param_2[0x12];
  param_1[0x11] = uVar5;
  param_1[0x10] = uVar7;
  uVar5 = param_2[0x14];
  uVar7 = param_2[0x13];
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar5;
  param_1[0x13] = uVar7;
  uVar5 = param_2[0x17];
  uVar7 = param_2[0x16];
  param_1[0x18] = param_2[0x18];
  param_1[0x17] = uVar5;
  param_1[0x16] = uVar7;
  uVar5 = param_2[0x1a];
  uVar7 = param_2[0x19];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1a] = uVar5;
  param_1[0x19] = uVar7;
  uVar5 = param_2[0x1d];
  uVar7 = param_2[0x1c];
  param_1[0x1e] = param_2[0x1e];
  param_1[0x1d] = uVar5;
  param_1[0x1c] = uVar7;
  cVar4 = *(char *)(param_1 + 0x22);
  if (cVar4 == *(char *)(param_2 + 0x22)) {
    if (cVar4 != '\0') {
      if ((*pbVar1 & 1) != 0) {
        free((void *)param_1[0x21]);
      }
      uVar5 = param_2[0x20];
      uVar7 = *puVar2;
      param_1[0x21] = param_2[0x21];
      param_1[0x20] = uVar5;
      *(undefined8 *)pbVar1 = uVar7;
      *(undefined2 *)puVar2 = 0;
    }
  }
  else if (cVar4 == '\0') {
    uVar5 = param_2[0x20];
    uVar7 = *puVar2;
    param_1[0x21] = param_2[0x21];
    param_1[0x20] = uVar5;
    *(undefined8 *)pbVar1 = uVar7;
    param_2[0x20] = 0;
    param_2[0x21] = 0;
    *puVar2 = 0;
    *(undefined1 *)(param_1 + 0x22) = 1;
  }
  else {
    if ((*pbVar1 & 1) != 0) {
      free((void *)param_1[0x21]);
    }
    *(undefined1 *)(param_1 + 0x22) = 0;
  }
  uVar5 = param_2[0x24];
  uVar7 = param_2[0x23];
  param_1[0x25] = param_2[0x25];
  param_1[0x24] = uVar5;
  param_1[0x23] = uVar7;
  uVar7 = param_2[0x26];
  uVar6 = param_1[0x27];
  uVar5 = param_1[0x26];
  param_1[0x27] = param_2[0x27];
  param_1[0x26] = uVar7;
  param_2[0x27] = uVar6;
  param_2[0x26] = uVar5;
  uVar7 = param_2[0x28];
  param_2[0x28] = param_1[0x28];
  param_1[0x28] = uVar7;
  uVar7 = param_2[0x29];
  uVar6 = param_1[0x2a];
  uVar5 = param_1[0x29];
  param_1[0x2a] = param_2[0x2a];
  param_1[0x29] = uVar7;
  param_2[0x2a] = uVar6;
  param_2[0x29] = uVar5;
  uVar7 = param_2[0x2b];
  param_2[0x2b] = param_1[0x2b];
  param_1[0x2b] = uVar7;
  uVar7 = param_2[0x30];
  uVar6 = param_2[0x33];
  uVar5 = param_2[0x32];
  uVar9 = param_2[0x2d];
  uVar8 = param_2[0x2c];
  uVar11 = param_2[0x2f];
  uVar10 = param_2[0x2e];
  param_1[0x31] = param_2[0x31];
  param_1[0x30] = uVar7;
  param_1[0x33] = uVar6;
  param_1[0x32] = uVar5;
  param_1[0x2d] = uVar9;
  param_1[0x2c] = uVar8;
  param_1[0x2f] = uVar11;
  param_1[0x2e] = uVar10;
  uVar7 = param_2[0x38];
  uVar6 = param_2[0x3b];
  uVar5 = param_2[0x3a];
  uVar9 = param_2[0x35];
  uVar8 = param_2[0x34];
  uVar11 = param_2[0x37];
  uVar10 = param_2[0x36];
  param_1[0x39] = param_2[0x39];
  param_1[0x38] = uVar7;
  param_1[0x3b] = uVar6;
  param_1[0x3a] = uVar5;
  param_1[0x35] = uVar9;
  param_1[0x34] = uVar8;
  param_1[0x37] = uVar11;
  param_1[0x36] = uVar10;
  uVar11 = param_2[0x3f];
  uVar10 = param_2[0x3e];
  uVar5 = param_2[0x41];
  uVar7 = param_2[0x40];
  uVar6 = *(undefined8 *)((long)param_2 + 0x209);
  uVar9 = param_2[0x3d];
  uVar8 = param_2[0x3c];
  *(undefined8 *)((long)param_1 + 0x211) = *(undefined8 *)((long)param_2 + 0x211);
  *(undefined8 *)((long)param_1 + 0x209) = uVar6;
  param_1[0x3f] = uVar11;
  param_1[0x3e] = uVar10;
  param_1[0x41] = uVar5;
  param_1[0x40] = uVar7;
  param_1[0x3d] = uVar9;
  param_1[0x3c] = uVar8;
  FUN_00a7e118(param_1 + 0x44,param_2 + 0x44);
  pvVar3 = (void *)param_1[0x49];
  if (pvVar3 != (void *)0x0) {
    param_1[0x4a] = pvVar3;
    free(pvVar3);
    param_1[0x49] = 0;
    param_1[0x4a] = 0;
    param_1[0x4b] = 0;
  }
  pbVar1 = (byte *)(param_1 + 0x60);
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_2[0x49] = 0;
  param_2[0x4a] = 0;
  param_2[0x4b] = 0;
  uVar6 = param_2[0x4c];
  uVar5 = param_2[0x4f];
  uVar7 = param_2[0x4e];
  puVar2 = param_2 + 0x60;
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4c] = uVar6;
  param_1[0x4f] = uVar5;
  param_1[0x4e] = uVar7;
  uVar7 = param_2[0x54];
  uVar6 = param_2[0x57];
  uVar5 = param_2[0x56];
  uVar9 = param_2[0x51];
  uVar8 = param_2[0x50];
  uVar11 = param_2[0x53];
  uVar10 = param_2[0x52];
  param_1[0x55] = param_2[0x55];
  param_1[0x54] = uVar7;
  param_1[0x57] = uVar6;
  param_1[0x56] = uVar5;
  param_1[0x51] = uVar9;
  param_1[0x50] = uVar8;
  param_1[0x53] = uVar11;
  param_1[0x52] = uVar10;
  uVar11 = param_2[0x5b];
  uVar10 = param_2[0x5a];
  uVar5 = param_2[0x5d];
  uVar7 = param_2[0x5c];
  uVar6 = *(undefined8 *)((long)param_2 + 0x2e9);
  uVar9 = param_2[0x59];
  uVar8 = param_2[0x58];
  *(undefined8 *)((long)param_1 + 0x2f1) = *(undefined8 *)((long)param_2 + 0x2f1);
  *(undefined8 *)((long)param_1 + 0x2e9) = uVar6;
  param_1[0x5b] = uVar11;
  param_1[0x5a] = uVar10;
  param_1[0x5d] = uVar5;
  param_1[0x5c] = uVar7;
  param_1[0x59] = uVar9;
  param_1[0x58] = uVar8;
  cVar4 = *(char *)(param_1 + 99);
  if (cVar4 == *(char *)(param_2 + 99)) {
    if (cVar4 != '\0') {
      if ((*pbVar1 & 1) != 0) {
        free((void *)param_1[0x62]);
      }
      uVar5 = param_2[0x61];
      uVar7 = *puVar2;
      param_1[0x62] = param_2[0x62];
      param_1[0x61] = uVar5;
      *(undefined8 *)pbVar1 = uVar7;
      *(undefined2 *)puVar2 = 0;
    }
  }
  else if (cVar4 == '\0') {
    uVar5 = param_2[0x61];
    uVar7 = *puVar2;
    param_1[0x62] = param_2[0x62];
    param_1[0x61] = uVar5;
    *(undefined8 *)pbVar1 = uVar7;
    param_2[0x61] = 0;
    param_2[0x62] = 0;
    *puVar2 = 0;
    *(undefined1 *)(param_1 + 99) = 1;
  }
  else {
    if ((*pbVar1 & 1) != 0) {
      free((void *)param_1[0x62]);
    }
    *(undefined1 *)(param_1 + 99) = 0;
  }
  uVar7 = param_2[100];
  pvVar3 = (void *)param_1[0x66];
  *(undefined1 *)(param_1 + 0x65) = *(undefined1 *)(param_2 + 0x65);
  param_1[100] = uVar7;
  if (pvVar3 != (void *)0x0) {
    param_1[0x67] = pvVar3;
    free(pvVar3);
    param_1[0x66] = 0;
    param_1[0x67] = 0;
    param_1[0x68] = 0;
  }
  param_1[0x66] = param_2[0x66];
  param_1[0x67] = param_2[0x67];
  param_1[0x68] = param_2[0x68];
  param_2[0x66] = 0;
  param_2[0x67] = 0;
  param_2[0x68] = 0;
  pvVar3 = (void *)param_1[0x69];
  if (pvVar3 != (void *)0x0) {
    param_1[0x6a] = pvVar3;
    free(pvVar3);
    param_1[0x69] = 0;
    param_1[0x6a] = 0;
    param_1[0x6b] = 0;
  }
  param_1[0x69] = param_2[0x69];
  param_1[0x6a] = param_2[0x6a];
  param_1[0x6b] = param_2[0x6b];
  param_2[0x69] = 0;
  param_2[0x6a] = 0;
  param_2[0x6b] = 0;
  uVar7 = param_2[0x6c];
  cVar4 = *(char *)(param_1 + 0x84);
  param_1[0x6d] = param_2[0x6d];
  param_1[0x6c] = uVar7;
  uVar7 = param_2[0x6e];
  param_1[0x6f] = param_2[0x6f];
  param_1[0x6e] = uVar7;
  uVar7 = param_2[0x70];
  param_1[0x71] = param_2[0x71];
  param_1[0x70] = uVar7;
  param_1[0x72] = param_2[0x72];
  uVar7 = param_2[0x74];
  param_1[0x75] = param_2[0x75];
  param_1[0x74] = uVar7;
  uVar7 = param_2[0x76];
  param_1[0x77] = param_2[0x77];
  param_1[0x76] = uVar7;
  uVar7 = param_2[0x78];
  param_1[0x79] = param_2[0x79];
  param_1[0x78] = uVar7;
  param_1[0x7a] = param_2[0x7a];
  if (cVar4 == *(char *)(param_2 + 0x84)) {
    if (cVar4 == '\0') {
LAB_00a7df14:
      cVar4 = *(char *)(param_1 + 0x8e);
      if (cVar4 == *(char *)(param_2 + 0x8e)) goto LAB_00a7df24;
    }
    else {
      uVar7 = param_2[0x7c];
      param_1[0x7d] = param_2[0x7d];
      param_1[0x7c] = uVar7;
      uVar7 = param_2[0x7e];
      param_1[0x7f] = param_2[0x7f];
      param_1[0x7e] = uVar7;
      uVar7 = param_2[0x80];
      param_1[0x81] = param_2[0x81];
      param_1[0x80] = uVar7;
      param_1[0x82] = param_2[0x82];
      cVar4 = *(char *)(param_1 + 0x8e);
      if (cVar4 == *(char *)(param_2 + 0x8e)) goto LAB_00a7df24;
    }
LAB_00a7df94:
    if (cVar4 != '\0') {
      *(undefined1 *)(param_1 + 0x8e) = 0;
      goto LAB_00a7df9c;
    }
    uVar6 = param_2[0x86];
    uVar5 = param_2[0x89];
    uVar7 = param_2[0x88];
    param_1[0x87] = param_2[0x87];
    param_1[0x86] = uVar6;
    param_1[0x89] = uVar5;
    param_1[0x88] = uVar7;
    uVar7 = param_2[0x8c];
    uVar6 = param_2[0x8b];
    uVar5 = param_2[0x8a];
    *(undefined1 *)(param_1 + 0x8e) = 1;
    param_1[0x8c] = uVar7;
    param_1[0x8b] = uVar6;
    param_1[0x8a] = uVar5;
    cVar4 = *(char *)(param_1 + 0x98);
    if (cVar4 != *(char *)(param_2 + 0x98)) goto LAB_00a7e01c;
LAB_00a7dfac:
    if (cVar4 == '\0') {
LAB_00a7e024:
      cVar4 = *(char *)(param_1 + 0xa2);
      if (cVar4 == *(char *)(param_2 + 0xa2)) goto LAB_00a7e034;
    }
    else {
      uVar7 = param_2[0x90];
      param_1[0x91] = param_2[0x91];
      param_1[0x90] = uVar7;
      uVar7 = param_2[0x92];
      param_1[0x93] = param_2[0x93];
      param_1[0x92] = uVar7;
      uVar7 = param_2[0x94];
      param_1[0x95] = param_2[0x95];
      param_1[0x94] = uVar7;
      param_1[0x96] = param_2[0x96];
      cVar4 = *(char *)(param_1 + 0xa2);
      if (cVar4 == *(char *)(param_2 + 0xa2)) goto LAB_00a7e034;
    }
LAB_00a7e094:
    if (cVar4 == '\0') {
      uVar6 = param_2[0x9a];
      uVar5 = param_2[0x9d];
      uVar7 = param_2[0x9c];
      param_1[0x9b] = param_2[0x9b];
      param_1[0x9a] = uVar6;
      param_1[0x9d] = uVar5;
      param_1[0x9c] = uVar7;
      uVar7 = param_2[0xa0];
      uVar6 = param_2[0x9f];
      uVar5 = param_2[0x9e];
      *(undefined1 *)(param_1 + 0xa2) = 1;
      param_1[0xa0] = uVar7;
      param_1[0x9f] = uVar6;
      param_1[0x9e] = uVar5;
    }
    else {
      *(undefined1 *)(param_1 + 0xa2) = 0;
    }
  }
  else {
    if (cVar4 != '\0') {
      *(undefined1 *)(param_1 + 0x84) = 0;
      goto LAB_00a7df14;
    }
    uVar6 = param_2[0x7c];
    uVar5 = param_2[0x7f];
    uVar7 = param_2[0x7e];
    param_1[0x7d] = param_2[0x7d];
    param_1[0x7c] = uVar6;
    param_1[0x7f] = uVar5;
    param_1[0x7e] = uVar7;
    uVar7 = param_2[0x82];
    uVar6 = param_2[0x81];
    uVar5 = param_2[0x80];
    *(undefined1 *)(param_1 + 0x84) = 1;
    param_1[0x82] = uVar7;
    param_1[0x81] = uVar6;
    param_1[0x80] = uVar5;
    cVar4 = *(char *)(param_1 + 0x8e);
    if (cVar4 != *(char *)(param_2 + 0x8e)) goto LAB_00a7df94;
LAB_00a7df24:
    if (cVar4 == '\0') {
LAB_00a7df9c:
      cVar4 = *(char *)(param_1 + 0x98);
      if (cVar4 == *(char *)(param_2 + 0x98)) goto LAB_00a7dfac;
    }
    else {
      uVar7 = param_2[0x86];
      param_1[0x87] = param_2[0x87];
      param_1[0x86] = uVar7;
      uVar7 = param_2[0x88];
      param_1[0x89] = param_2[0x89];
      param_1[0x88] = uVar7;
      uVar7 = param_2[0x8a];
      param_1[0x8b] = param_2[0x8b];
      param_1[0x8a] = uVar7;
      param_1[0x8c] = param_2[0x8c];
      cVar4 = *(char *)(param_1 + 0x98);
      if (cVar4 == *(char *)(param_2 + 0x98)) goto LAB_00a7dfac;
    }
LAB_00a7e01c:
    if (cVar4 != '\0') {
      *(undefined1 *)(param_1 + 0x98) = 0;
      goto LAB_00a7e024;
    }
    uVar6 = param_2[0x90];
    uVar5 = param_2[0x93];
    uVar7 = param_2[0x92];
    param_1[0x91] = param_2[0x91];
    param_1[0x90] = uVar6;
    param_1[0x93] = uVar5;
    param_1[0x92] = uVar7;
    uVar7 = param_2[0x96];
    uVar6 = param_2[0x95];
    uVar5 = param_2[0x94];
    *(undefined1 *)(param_1 + 0x98) = 1;
    param_1[0x96] = uVar7;
    param_1[0x95] = uVar6;
    param_1[0x94] = uVar5;
    cVar4 = *(char *)(param_1 + 0xa2);
    if (cVar4 != *(char *)(param_2 + 0xa2)) goto LAB_00a7e094;
LAB_00a7e034:
    if (cVar4 != '\0') {
      uVar7 = param_2[0x9a];
      param_1[0x9b] = param_2[0x9b];
      param_1[0x9a] = uVar7;
      uVar7 = param_2[0x9c];
      param_1[0x9d] = param_2[0x9d];
      param_1[0x9c] = uVar7;
      uVar7 = param_2[0x9e];
      param_1[0x9f] = param_2[0x9f];
      param_1[0x9e] = uVar7;
      param_1[0xa0] = param_2[0xa0];
    }
  }
  uVar5 = param_2[0xa7];
  uVar7 = param_2[0xa6];
  uVar8 = param_2[0xa5];
  uVar6 = param_2[0xa4];
  *(undefined1 *)(param_1 + 0xa8) = *(undefined1 *)(param_2 + 0xa8);
  param_1[0xa7] = uVar5;
  param_1[0xa6] = uVar7;
  param_1[0xa5] = uVar8;
  param_1[0xa4] = uVar6;
  FUN_00a7e218(param_1 + 0xaa,param_2 + 0xaa);
  uVar5 = param_2[0xf5];
  uVar7 = param_2[0xf4];
  uVar8 = param_2[0xf3];
  uVar6 = param_2[0xf2];
  *(undefined1 *)(param_1 + 0xf6) = *(undefined1 *)(param_2 + 0xf6);
  param_1[0xf5] = uVar5;
  param_1[0xf4] = uVar7;
  param_1[0xf3] = uVar8;
  param_1[0xf2] = uVar6;
  return param_1;
}


// ==== 00a7e118  FUN_00a7e118  size=256

void FUN_00a7e118(long *param_1,long *param_2)

{
  ulong uVar1;
  undefined8 *__ptr;
  void *pvVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  void *pvVar7;
  
  if (param_1[3] != 0) {
    __ptr = (undefined8 *)param_1[2];
    while (__ptr != (undefined8 *)0x0) {
      pvVar2 = (void *)__ptr[4];
      pvVar7 = (void *)*__ptr;
      if (pvVar2 != (void *)0x0) {
        __ptr[5] = pvVar2;
        free(pvVar2);
      }
      free(__ptr);
      __ptr = (undefined8 *)pvVar7;
    }
    lVar3 = param_1[1];
    param_1[2] = 0;
    if (lVar3 != 0) {
      lVar4 = 0;
      do {
        *(undefined8 *)(*param_1 + lVar4 * 8) = 0;
        lVar4 = lVar4 + 1;
      } while (lVar3 != lVar4);
    }
    param_1[3] = 0;
  }
  lVar3 = *param_2;
  *param_2 = 0;
  pvVar2 = (void *)*param_1;
  *param_1 = lVar3;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  param_1[1] = param_2[1];
  lVar4 = param_2[3];
  param_2[1] = 0;
  param_1[3] = lVar4;
  *(int *)(param_1 + 4) = (int)param_2[4];
  lVar3 = param_2[2];
  param_1[2] = lVar3;
  if (lVar4 != 0) {
    uVar6 = param_1[1];
    uVar5 = *(ulong *)(lVar3 + 8);
    if ((uVar6 & uVar6 - 1) == 0) {
      uVar5 = uVar6 - 1 & uVar5;
    }
    else if (uVar6 <= uVar5) {
      uVar1 = 0;
      if (uVar6 != 0) {
        uVar1 = uVar5 / uVar6;
      }
      uVar5 = uVar5 - uVar1 * uVar6;
    }
    *(long **)(*param_1 + uVar5 * 8) = param_1 + 2;
    param_2[2] = 0;
    param_2[3] = 0;
  }
  return;
}


// ==== 00a7e218  FUN_00a7e218  size=756

void FUN_00a7e218(undefined8 *param_1,undefined8 *param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  cVar1 = *(char *)(param_1 + 0x46);
  if (cVar1 == *(char *)(param_2 + 0x46)) {
    if (cVar1 != '\0') {
      uVar4 = *param_2;
      uVar3 = param_1[9];
      uVar2 = param_1[8];
      param_1[1] = param_2[1];
      *param_1 = uVar4;
      uVar4 = param_2[2];
      param_1[3] = param_2[3];
      param_1[2] = uVar4;
      uVar4 = param_2[4];
      param_1[5] = param_2[5];
      param_1[4] = uVar4;
      param_1[6] = param_2[6];
      uVar4 = param_2[8];
      param_1[9] = param_2[9];
      param_1[8] = uVar4;
      param_2[9] = uVar3;
      param_2[8] = uVar2;
      uVar4 = param_2[10];
      uVar3 = param_1[0xb];
      uVar2 = param_1[10];
      param_1[0xb] = param_2[0xb];
      param_1[10] = uVar4;
      param_2[0xb] = uVar3;
      param_2[10] = uVar2;
      uVar4 = param_2[0xc];
      uVar3 = param_1[0xd];
      uVar2 = param_1[0xc];
      param_1[0xd] = param_2[0xd];
      param_1[0xc] = uVar4;
      param_2[0xd] = uVar3;
      param_2[0xc] = uVar2;
      uVar4 = param_2[0xe];
      uVar3 = param_1[0xf];
      uVar2 = param_1[0xe];
      param_1[0xf] = param_2[0xf];
      param_1[0xe] = uVar4;
      param_2[0xf] = uVar3;
      param_2[0xe] = uVar2;
      uVar4 = param_2[0x10];
      uVar3 = param_1[0x11];
      uVar2 = param_1[0x10];
      param_1[0x11] = param_2[0x11];
      param_1[0x10] = uVar4;
      param_2[0x11] = uVar3;
      param_2[0x10] = uVar2;
      uVar4 = param_2[0x12];
      uVar3 = param_1[0x13];
      uVar2 = param_1[0x12];
      param_1[0x13] = param_2[0x13];
      param_1[0x12] = uVar4;
      param_2[0x13] = uVar3;
      param_2[0x12] = uVar2;
      uVar4 = param_2[0x14];
      uVar3 = param_1[0x15];
      uVar2 = param_1[0x14];
      param_1[0x15] = param_2[0x15];
      param_1[0x14] = uVar4;
      param_2[0x15] = uVar3;
      param_2[0x14] = uVar2;
      uVar4 = param_2[0x16];
      uVar3 = param_1[0x17];
      uVar2 = param_1[0x16];
      param_1[0x17] = param_2[0x17];
      param_1[0x16] = uVar4;
      param_2[0x17] = uVar3;
      param_2[0x16] = uVar2;
      uVar4 = param_2[0x18];
      uVar3 = param_1[0x19];
      uVar2 = param_1[0x18];
      param_1[0x19] = param_2[0x19];
      param_1[0x18] = uVar4;
      param_2[0x19] = uVar3;
      param_2[0x18] = uVar2;
      uVar4 = param_2[0x1a];
      uVar3 = param_1[0x1b];
      uVar2 = param_1[0x1a];
      param_1[0x1b] = param_2[0x1b];
      param_1[0x1a] = uVar4;
      param_2[0x1b] = uVar3;
      param_2[0x1a] = uVar2;
      uVar4 = param_2[0x1c];
      uVar3 = param_1[0x1d];
      uVar2 = param_1[0x1c];
      param_1[0x1d] = param_2[0x1d];
      param_1[0x1c] = uVar4;
      param_2[0x1d] = uVar3;
      param_2[0x1c] = uVar2;
      uVar4 = param_2[0x1e];
      uVar3 = param_1[0x1f];
      uVar2 = param_1[0x1e];
      param_1[0x1f] = param_2[0x1f];
      param_1[0x1e] = uVar4;
      param_2[0x1f] = uVar3;
      param_2[0x1e] = uVar2;
      uVar4 = param_2[0x20];
      uVar3 = param_1[0x21];
      uVar2 = param_1[0x20];
      param_1[0x21] = param_2[0x21];
      param_1[0x20] = uVar4;
      param_2[0x21] = uVar3;
      param_2[0x20] = uVar2;
      uVar4 = param_2[0x22];
      uVar3 = param_1[0x23];
      uVar2 = param_1[0x22];
      param_1[0x23] = param_2[0x23];
      param_1[0x22] = uVar4;
      param_2[0x23] = uVar3;
      param_2[0x22] = uVar2;
      uVar4 = param_2[0x24];
      uVar3 = param_1[0x25];
      uVar2 = param_1[0x24];
      param_1[0x25] = param_2[0x25];
      param_1[0x24] = uVar4;
      param_2[0x25] = uVar3;
      param_2[0x24] = uVar2;
      uVar4 = param_2[0x26];
      uVar3 = param_1[0x27];
      uVar2 = param_1[0x26];
      param_1[0x27] = param_2[0x27];
      param_1[0x26] = uVar4;
      param_2[0x27] = uVar3;
      param_2[0x26] = uVar2;
      uVar4 = param_2[0x28];
      uVar3 = param_1[0x29];
      uVar2 = param_1[0x28];
      param_1[0x29] = param_2[0x29];
      param_1[0x28] = uVar4;
      param_2[0x29] = uVar3;
      param_2[0x28] = uVar2;
      uVar4 = param_2[0x2a];
      uVar3 = param_1[0x2b];
      uVar2 = param_1[0x2a];
      param_1[0x2b] = param_2[0x2b];
      param_1[0x2a] = uVar4;
      param_2[0x2b] = uVar3;
      param_2[0x2a] = uVar2;
      uVar4 = param_2[0x2c];
      uVar3 = param_1[0x2d];
      uVar2 = param_1[0x2c];
      param_1[0x2d] = param_2[0x2d];
      param_1[0x2c] = uVar4;
      param_2[0x2d] = uVar3;
      param_2[0x2c] = uVar2;
      uVar4 = param_2[0x2e];
      uVar3 = param_1[0x2f];
      uVar2 = param_1[0x2e];
      param_1[0x2f] = param_2[0x2f];
      param_1[0x2e] = uVar4;
      param_2[0x2f] = uVar3;
      param_2[0x2e] = uVar2;
      uVar4 = param_2[0x30];
      uVar3 = param_1[0x31];
      uVar2 = param_1[0x30];
      param_1[0x31] = param_2[0x31];
      param_1[0x30] = uVar4;
      param_2[0x31] = uVar3;
      param_2[0x30] = uVar2;
      uVar4 = param_2[0x32];
      uVar3 = param_1[0x33];
      uVar2 = param_1[0x32];
      param_1[0x33] = param_2[0x33];
      param_1[0x32] = uVar4;
      param_2[0x33] = uVar3;
      param_2[0x32] = uVar2;
      uVar4 = param_2[0x34];
      uVar3 = param_1[0x35];
      uVar2 = param_1[0x34];
      param_1[0x35] = param_2[0x35];
      param_1[0x34] = uVar4;
      param_2[0x35] = uVar3;
      param_2[0x34] = uVar2;
      uVar4 = param_2[0x36];
      uVar3 = param_1[0x37];
      uVar2 = param_1[0x36];
      param_1[0x37] = param_2[0x37];
      param_1[0x36] = uVar4;
      param_2[0x37] = uVar3;
      param_2[0x36] = uVar2;
      uVar4 = param_2[0x38];
      param_2[0x38] = param_1[0x38];
      param_1[0x38] = uVar4;
      uVar4 = param_2[0x39];
      param_1[0x3a] = param_2[0x3a];
      param_1[0x39] = uVar4;
      if ((*(byte *)(param_1 + 0x3b) & 1) != 0) {
        free((void *)param_1[0x3d]);
      }
      uVar2 = param_2[0x3c];
      uVar4 = param_2[0x3b];
      param_1[0x3d] = param_2[0x3d];
      param_1[0x3c] = uVar2;
      param_1[0x3b] = uVar4;
      uVar4 = param_2[0x3e];
      *(undefined2 *)(param_2 + 0x3b) = 0;
      param_1[0x3f] = param_2[0x3f];
      param_1[0x3e] = uVar4;
      uVar4 = param_2[0x40];
      param_1[0x41] = param_2[0x41];
      param_1[0x40] = uVar4;
      uVar4 = param_2[0x42];
      param_1[0x43] = param_2[0x43];
      param_1[0x42] = uVar4;
      param_1[0x44] = param_2[0x44];
    }
    return;
  }
  if (cVar1 != '\0') {
    if ((*(byte *)(param_1 + 0x3b) & 1) != 0) {
      free((void *)param_1[0x3d]);
    }
    *(undefined1 *)(param_1 + 0x46) = 0;
    return;
  }
  uVar3 = *param_2;
  uVar2 = param_2[3];
  uVar4 = param_2[2];
  param_1[1] = param_2[1];
  *param_1 = uVar3;
  param_1[3] = uVar2;
  param_1[2] = uVar4;
  uVar2 = param_2[5];
  uVar4 = param_2[4];
  param_1[6] = param_2[6];
  param_1[5] = uVar2;
  param_1[4] = uVar4;
  memcpy(param_1 + 8,param_2 + 8,0x188);
  uVar4 = param_2[0x39];
  param_1[0x3a] = param_2[0x3a];
  param_1[0x39] = uVar4;
  uVar2 = param_2[0x3c];
  uVar4 = param_2[0x3b];
  param_1[0x3d] = param_2[0x3d];
  param_1[0x3c] = uVar2;
  param_1[0x3b] = uVar4;
  param_2[0x3d] = 0;
  uVar3 = param_2[0x3e];
  uVar2 = param_2[0x41];
  uVar4 = param_2[0x40];
  param_2[0x3b] = 0;
  param_2[0x3c] = 0;
  param_1[0x3f] = param_2[0x3f];
  param_1[0x3e] = uVar3;
  param_1[0x41] = uVar2;
  param_1[0x40] = uVar4;
  uVar3 = param_2[0x43];
  uVar2 = param_2[0x42];
  uVar4 = param_2[0x44];
  *(undefined1 *)(param_1 + 0x46) = 1;
  param_1[0x43] = uVar3;
  param_1[0x42] = uVar2;
  param_1[0x44] = uVar4;
  return;
}


// ==== 00a7e50c  FUN_00a7e50c  size=508

void FUN_00a7e50c(undefined8 *param_1,long param_2,long param_3)

{
  long lVar1;
  byte *pbVar2;
  long lVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  byte *pbVar7;
  ulong uVar8;
  
  lVar1 = param_1[2];
  pbVar6 = (byte *)*param_1;
  uVar8 = (param_3 - param_2 >> 3) * -0x5555555555555555;
  lVar3 = lVar1 - (long)pbVar6 >> 3;
  if (uVar8 < (ulong)(lVar3 * -0x5555555555555555) || uVar8 + lVar3 * 0x5555555555555555 == 0) {
    lVar4 = param_1[1] - (long)pbVar6 >> 3;
    lVar1 = param_2 + (param_1[1] - (long)pbVar6);
    lVar3 = lVar1;
    if (uVar8 < (ulong)(lVar4 * -0x5555555555555555) || uVar8 + lVar4 * 0x5555555555555555 == 0) {
      lVar3 = param_3;
    }
    if (lVar3 != param_2) {
      do {
        FUN_01912554(pbVar6,param_2);
        param_2 = param_2 + 0x18;
        pbVar6 = pbVar6 + 0x18;
      } while (lVar3 != param_2);
    }
    pbVar7 = (byte *)param_1[1];
    if ((ulong)(lVar4 * -0x5555555555555555) <= uVar8 && uVar8 + lVar4 * 0x5555555555555555 != 0) {
      while (lVar3 != param_3) {
                    /* try { // try from 00a7e5e8 to 00a7e5f3 has its CatchHandler @ 00a7e708 */
        FUN_01911874(pbVar7,lVar1);
        pbVar7 = pbVar7 + 0x18;
        lVar1 = lVar1 + 0x18;
        lVar3 = lVar1;
      }
      param_1[1] = pbVar7;
      return;
    }
    while (pbVar2 = pbVar7, pbVar2 != pbVar6) {
      pbVar7 = pbVar2 + -0x18;
      if ((*pbVar7 & 1) != 0) {
        free(*(void **)(pbVar2 + -8));
      }
    }
LAB_00a7e6e4:
    param_1[1] = pbVar6;
    return;
  }
  if (pbVar6 != (byte *)0x0) {
    pbVar2 = (byte *)param_1[1];
    pbVar7 = pbVar6;
    if (pbVar2 != pbVar6) {
      do {
        pbVar7 = pbVar2 + -0x18;
        if ((*pbVar7 & 1) != 0) {
          free(*(void **)(pbVar2 + -8));
        }
        pbVar2 = pbVar7;
      } while (pbVar6 != pbVar7);
      pbVar7 = (byte *)*param_1;
    }
    param_1[1] = pbVar6;
    free(pbVar7);
    lVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar8 < 0xaaaaaaaaaaaaaab) {
    uVar5 = (lVar1 >> 3) * 0x5555555555555556;
    if (uVar8 <= uVar5) {
      uVar8 = uVar5;
    }
    if (0x555555555555554 < (ulong)((lVar1 >> 3) * -0x5555555555555555)) {
      uVar8 = 0xaaaaaaaaaaaaaaa;
    }
    if (uVar8 < 0xaaaaaaaaaaaaaab) {
      pbVar6 = (byte *)FUN_0068b3fc(uVar8 * 0x18);
      *param_1 = pbVar6;
      param_1[1] = pbVar6;
      param_1[2] = pbVar6 + uVar8 * 0x18;
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00a7e6c8 to 00a7e6d3 has its CatchHandler @ 00a7e710 */
          FUN_01911874(pbVar6,param_2);
          param_2 = param_2 + 0x18;
          pbVar6 = pbVar6 + 0x18;
        } while (param_3 != param_2);
      }
      goto LAB_00a7e6e4;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00a7e718  FUN_00a7e718  size=668

long * FUN_00a7e718(long *param_1,ulong *param_2,undefined8 param_3,long *param_4,
                   undefined8 *param_5)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x25;
  undefined2 uVar10;
  undefined8 uVar11;
  long lVar12;
  
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar8 = param_1[1];
  uVar9 = uVar5 ^ uVar3;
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
      unaff_x25 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00a7e7a0:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x25))))) {
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x25 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00a7e7a0;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != unaff_x25) break;
          }
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x38);
  lVar12 = ((long *)*param_4)[1];
  lVar4 = *(long *)*param_4;
  plVar2 = (long *)*param_5;
  plVar7[5] = 0;
  plVar7[6] = 0;
  plVar7[3] = lVar12;
  plVar7[2] = lVar4;
  plVar7[4] = 0;
  plVar7[4] = *plVar2;
  plVar7[5] = plVar2[1];
  plVar7[6] = plVar2[2];
  *plVar2 = 0;
  plVar2[1] = 0;
  plVar2[2] = 0;
  *plVar7 = 0;
  plVar7[1] = uVar9;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar3 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
                    /* try { // try from 00a7e8e0 to 00a7e8e7 has its CatchHandler @ 00a7e9b4 */
    FUN_00845e20(param_1,uVar5);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x25 = uVar8 - 1 & uVar9;
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
      goto joined_r0x00a7e950;
    }
    if (uVar9 < uVar8) {
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + uVar9 * 8);
      unaff_x25 = uVar9;
      goto joined_r0x00a7e950;
    }
    uVar3 = 0;
    if (uVar8 != 0) {
      uVar3 = uVar9 / uVar8;
    }
    unaff_x25 = uVar9 - uVar3 * uVar8;
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
    if (plVar2 != (long *)0x0) goto LAB_00a7e8a8;
LAB_00a7e908:
    plVar2 = param_1 + 2;
    *plVar7 = *plVar2;
    *plVar2 = (long)plVar7;
    *(long **)(lVar4 + unaff_x25 * 8) = plVar2;
    if (*plVar7 == 0) goto LAB_00a7e98c;
    uVar3 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar3 = uVar3 & uVar8 - 1;
    }
    else if (uVar8 <= uVar3) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar3 / uVar8;
      }
      uVar3 = uVar3 - uVar5 * uVar8;
    }
    plVar2 = (long *)(*param_1 + uVar3 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
joined_r0x00a7e950:
    if (plVar2 == (long *)0x0) goto LAB_00a7e908;
LAB_00a7e8a8:
    *plVar7 = *plVar2;
  }
  *plVar2 = (long)plVar7;
LAB_00a7e98c:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00a7e9dc  FUN_00a7e9dc  size=1204

void FUN_00a7e9dc(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
  uVar10 = param_2[2];
  uVar9 = param_2[5];
  uVar5 = param_2[4];
  uVar12 = param_2[1];
  uVar11 = *param_2;
  param_1[3] = param_2[3];
  param_1[2] = uVar10;
  param_1[5] = uVar9;
  param_1[4] = uVar5;
  param_1[1] = uVar12;
  *param_1 = uVar11;
  uVar9 = param_2[7];
  uVar5 = param_2[6];
  uVar11 = param_2[9];
  uVar10 = param_2[8];
  uVar13 = param_2[0xb];
  uVar12 = param_2[10];
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0xd] = 0;
  param_1[9] = uVar11;
  param_1[8] = uVar10;
  param_1[0xb] = uVar13;
  param_1[10] = uVar12;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  param_1[7] = uVar9;
  param_1[6] = uVar5;
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  uVar10 = param_2[0x19];
  uVar9 = param_2[0x18];
  uVar12 = param_2[0x1b];
  uVar11 = param_2[0x1a];
  uVar14 = param_2[0x1d];
  uVar13 = param_2[0x1c];
  uVar5 = param_2[0x1e];
  uVar16 = param_2[0x15];
  uVar15 = param_2[0x14];
  uVar18 = param_2[0x17];
  uVar17 = param_2[0x16];
  uVar20 = param_2[0x11];
  uVar19 = param_2[0x10];
  uVar22 = param_2[0x13];
  uVar21 = param_2[0x12];
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0xd] = 0;
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x17] = uVar18;
  param_1[0x16] = uVar17;
  param_1[0x15] = uVar16;
  param_1[0x14] = uVar15;
  param_1[0x13] = uVar22;
  param_1[0x12] = uVar21;
  param_1[0x11] = uVar20;
  param_1[0x10] = uVar19;
  param_1[0x1e] = uVar5;
  param_1[0x1d] = uVar14;
  param_1[0x1c] = uVar13;
  param_1[0x1b] = uVar12;
  param_1[0x1a] = uVar11;
  param_1[0x19] = uVar10;
  param_1[0x18] = uVar9;
  *(undefined1 *)(param_1 + 0x22) = 0;
  if (*(char *)(param_2 + 0x22) != '\0') {
    uVar9 = param_2[0x1f];
    uVar5 = param_2[0x21];
    param_1[0x20] = param_2[0x20];
    param_1[0x1f] = uVar9;
    param_1[0x21] = uVar5;
    param_2[0x21] = 0;
    param_2[0x1f] = 0;
    param_2[0x20] = 0;
    *(undefined1 *)(param_1 + 0x22) = 1;
  }
  uVar9 = param_2[0x24];
  uVar5 = param_2[0x23];
  param_1[0x25] = param_2[0x25];
  param_1[0x24] = uVar9;
  param_1[0x23] = uVar5;
  uVar9 = param_2[0x27];
  uVar5 = param_2[0x26];
  param_1[0x28] = param_2[0x28];
  param_1[0x27] = uVar9;
  param_1[0x26] = uVar5;
  uVar9 = param_2[0x2a];
  uVar5 = param_2[0x29];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2a] = uVar9;
  param_1[0x29] = uVar5;
  uVar5 = param_2[0x38];
  uVar10 = param_2[0x3b];
  uVar9 = param_2[0x3a];
  uVar14 = param_2[0x35];
  uVar13 = param_2[0x34];
  uVar12 = param_2[0x37];
  uVar11 = param_2[0x36];
  param_1[0x39] = param_2[0x39];
  param_1[0x38] = uVar5;
  param_1[0x3b] = uVar10;
  param_1[0x3a] = uVar9;
  param_1[0x35] = uVar14;
  param_1[0x34] = uVar13;
  param_1[0x37] = uVar12;
  param_1[0x36] = uVar11;
  uVar12 = param_2[0x3f];
  uVar11 = param_2[0x3e];
  uVar9 = param_2[0x41];
  uVar5 = param_2[0x40];
  uVar10 = *(undefined8 *)((long)param_2 + 0x209);
  uVar14 = param_2[0x3d];
  uVar13 = param_2[0x3c];
  *(undefined8 *)((long)param_1 + 0x211) = *(undefined8 *)((long)param_2 + 0x211);
  *(undefined8 *)((long)param_1 + 0x209) = uVar10;
  param_1[0x3f] = uVar12;
  param_1[0x3e] = uVar11;
  param_1[0x41] = uVar9;
  param_1[0x40] = uVar5;
  param_1[0x3d] = uVar14;
  param_1[0x3c] = uVar13;
  uVar10 = param_2[0x30];
  uVar9 = param_2[0x33];
  uVar5 = param_2[0x32];
  uVar14 = param_2[0x2d];
  uVar13 = param_2[0x2c];
  uVar12 = param_2[0x2f];
  uVar11 = param_2[0x2e];
  param_1[0x31] = param_2[0x31];
  param_1[0x30] = uVar10;
  param_1[0x33] = uVar9;
  param_1[0x32] = uVar5;
  param_1[0x2d] = uVar14;
  param_1[0x2c] = uVar13;
  param_1[0x2f] = uVar12;
  param_1[0x2e] = uVar11;
  uVar5 = param_2[0x44];
  param_2[0x44] = 0;
  param_1[0x44] = uVar5;
  param_1[0x45] = param_2[0x45];
  lVar4 = param_2[0x46];
  param_2[0x45] = 0;
  param_1[0x46] = lVar4;
  lVar6 = param_2[0x47];
  param_1[0x47] = lVar6;
  *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_2 + 0x48);
  if (lVar6 != 0) {
    uVar8 = param_1[0x45];
    uVar7 = *(ulong *)(lVar4 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar7 = uVar8 - 1 & uVar7;
    }
    else if (uVar8 <= uVar7) {
      uVar3 = 0;
      if (uVar8 != 0) {
        uVar3 = uVar7 / uVar8;
      }
      uVar7 = uVar7 - uVar3 * uVar8;
    }
    *(undefined8 **)(param_1[0x44] + uVar7 * 8) = param_1 + 0x46;
    param_2[0x46] = 0;
    param_2[0x47] = 0;
  }
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
  param_1[0x4b] = 0;
  param_1[0x49] = param_2[0x49];
  param_1[0x4a] = param_2[0x4a];
  param_1[0x4b] = param_2[0x4b];
  param_2[0x4a] = 0;
  param_2[0x49] = 0;
  param_2[0x4b] = 0;
  uVar5 = param_2[0x58];
  uVar10 = param_2[0x5b];
  uVar9 = param_2[0x5a];
  uVar12 = *(undefined8 *)((long)param_2 + 0x2f1);
  uVar11 = *(undefined8 *)((long)param_2 + 0x2e9);
  uVar14 = param_2[0x5d];
  uVar13 = param_2[0x5c];
  param_1[0x59] = param_2[0x59];
  param_1[0x58] = uVar5;
  param_1[0x5b] = uVar10;
  param_1[0x5a] = uVar9;
  *(undefined8 *)((long)param_1 + 0x2f1) = uVar12;
  *(undefined8 *)((long)param_1 + 0x2e9) = uVar11;
  param_1[0x5d] = uVar14;
  param_1[0x5c] = uVar13;
  uVar10 = param_2[0x4c];
  uVar9 = param_2[0x4f];
  uVar5 = param_2[0x4e];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4c] = uVar10;
  param_1[0x4f] = uVar9;
  param_1[0x4e] = uVar5;
  uVar9 = param_2[0x55];
  uVar5 = param_2[0x54];
  uVar11 = param_2[0x57];
  uVar10 = param_2[0x56];
  uVar13 = param_2[0x51];
  uVar12 = param_2[0x50];
  uVar15 = param_2[0x53];
  uVar14 = param_2[0x52];
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined1 *)(param_1 + 99) = 0;
  param_1[0x55] = uVar9;
  param_1[0x54] = uVar5;
  param_1[0x57] = uVar11;
  param_1[0x56] = uVar10;
  param_1[0x51] = uVar13;
  param_1[0x50] = uVar12;
  param_1[0x53] = uVar15;
  param_1[0x52] = uVar14;
  if (*(char *)(param_2 + 99) != '\0') {
    uVar9 = param_2[0x61];
    uVar5 = param_2[0x60];
    param_1[0x62] = param_2[0x62];
    param_1[0x61] = uVar9;
    param_1[0x60] = uVar5;
    param_2[0x62] = 0;
    param_2[0x61] = 0;
    param_2[0x60] = 0;
    *(undefined1 *)(param_1 + 99) = 1;
  }
  uVar9 = param_2[0x65];
  uVar5 = param_2[100];
  param_1[0x66] = 0;
  param_1[0x65] = uVar9;
  param_1[100] = uVar5;
  param_1[0x68] = 0;
  param_1[0x67] = 0;
  param_1[0x66] = param_2[0x66];
  param_1[0x67] = param_2[0x67];
  param_1[0x68] = param_2[0x68];
  param_2[0x68] = 0;
  param_2[0x67] = 0;
  param_2[0x66] = 0;
  param_1[0x6b] = 0;
  param_1[0x6a] = 0;
  param_1[0x69] = 0;
  param_1[0x69] = param_2[0x69];
  param_1[0x6a] = param_2[0x6a];
  param_1[0x6b] = param_2[0x6b];
  param_2[0x6b] = 0;
  param_2[0x6a] = 0;
  param_2[0x69] = 0;
  uVar10 = param_2[0x6c];
  uVar9 = param_2[0x6f];
  uVar5 = param_2[0x6e];
  param_1[0x6d] = param_2[0x6d];
  param_1[0x6c] = uVar10;
  param_1[0x6f] = uVar9;
  param_1[0x6e] = uVar5;
  uVar9 = param_2[0x71];
  uVar5 = param_2[0x70];
  param_1[0x72] = param_2[0x72];
  param_1[0x71] = uVar9;
  param_1[0x70] = uVar5;
  uVar10 = param_2[0x74];
  uVar9 = param_2[0x77];
  uVar5 = param_2[0x76];
  param_1[0x75] = param_2[0x75];
  param_1[0x74] = uVar10;
  param_1[0x77] = uVar9;
  param_1[0x76] = uVar5;
  uVar5 = param_2[0x7a];
  uVar10 = param_2[0x79];
  uVar9 = param_2[0x78];
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  param_1[0x7a] = uVar5;
  param_1[0x79] = uVar10;
  param_1[0x78] = uVar9;
  if (*(char *)(param_2 + 0x84) != '\0') {
    uVar10 = param_2[0x7c];
    uVar9 = param_2[0x7f];
    uVar5 = param_2[0x7e];
    param_1[0x7d] = param_2[0x7d];
    param_1[0x7c] = uVar10;
    param_1[0x7f] = uVar9;
    param_1[0x7e] = uVar5;
    uVar5 = param_2[0x82];
    uVar10 = param_2[0x81];
    uVar9 = param_2[0x80];
    *(undefined1 *)(param_1 + 0x84) = 1;
    param_1[0x82] = uVar5;
    param_1[0x81] = uVar10;
    param_1[0x80] = uVar9;
  }
  *(undefined1 *)(param_1 + 0x86) = 0;
  *(undefined1 *)(param_1 + 0x8e) = 0;
  if (*(char *)(param_2 + 0x8e) != '\0') {
    uVar9 = param_2[0x89];
    uVar5 = param_2[0x88];
    uVar10 = param_2[0x86];
    param_1[0x87] = param_2[0x87];
    param_1[0x86] = uVar10;
    param_1[0x89] = uVar9;
    param_1[0x88] = uVar5;
    uVar5 = param_2[0x8c];
    uVar10 = param_2[0x8b];
    uVar9 = param_2[0x8a];
    *(undefined1 *)(param_1 + 0x8e) = 1;
    param_1[0x8c] = uVar5;
    param_1[0x8b] = uVar10;
    param_1[0x8a] = uVar9;
  }
  *(undefined1 *)(param_1 + 0x90) = 0;
  *(undefined1 *)(param_1 + 0x98) = 0;
  if (*(char *)(param_2 + 0x98) != '\0') {
    uVar9 = param_2[0x93];
    uVar5 = param_2[0x92];
    uVar10 = param_2[0x90];
    param_1[0x91] = param_2[0x91];
    param_1[0x90] = uVar10;
    param_1[0x93] = uVar9;
    param_1[0x92] = uVar5;
    uVar5 = param_2[0x96];
    uVar10 = param_2[0x95];
    uVar9 = param_2[0x94];
    *(undefined1 *)(param_1 + 0x98) = 1;
    param_1[0x96] = uVar5;
    param_1[0x95] = uVar10;
    param_1[0x94] = uVar9;
  }
  *(undefined1 *)(param_1 + 0x9a) = 0;
  *(undefined1 *)(param_1 + 0xa2) = 0;
  if (*(char *)(param_2 + 0xa2) != '\0') {
    uVar9 = param_2[0x9d];
    uVar5 = param_2[0x9c];
    uVar10 = param_2[0x9a];
    param_1[0x9b] = param_2[0x9b];
    param_1[0x9a] = uVar10;
    param_1[0x9d] = uVar9;
    param_1[0x9c] = uVar5;
    uVar5 = param_2[0xa0];
    uVar10 = param_2[0x9f];
    uVar9 = param_2[0x9e];
    *(undefined1 *)(param_1 + 0xa2) = 1;
    param_1[0xa0] = uVar5;
    param_1[0x9f] = uVar10;
    param_1[0x9e] = uVar9;
  }
  uVar2 = *(undefined1 *)(param_2 + 0xa8);
  uVar9 = param_2[0xa7];
  uVar5 = param_2[0xa6];
  uVar11 = param_2[0xa5];
  uVar10 = param_2[0xa4];
  *(undefined1 *)(param_1 + 0xaa) = 0;
  *(undefined1 *)(param_1 + 0xa8) = uVar2;
  param_1[0xa7] = uVar9;
  param_1[0xa6] = uVar5;
  param_1[0xa5] = uVar11;
  param_1[0xa4] = uVar10;
  *(undefined1 *)(param_1 + 0xf0) = 0;
  if (*(char *)(param_2 + 0xf0) != '\0') {
    uVar9 = param_2[0xad];
    uVar5 = param_2[0xac];
    uVar10 = param_2[0xaa];
    param_1[0xab] = param_2[0xab];
    param_1[0xaa] = uVar10;
    param_1[0xad] = uVar9;
    param_1[0xac] = uVar5;
    uVar9 = param_2[0xaf];
    uVar5 = param_2[0xae];
    param_1[0xb0] = param_2[0xb0];
    param_1[0xaf] = uVar9;
    param_1[0xae] = uVar5;
    memcpy(param_1 + 0xb2,param_2 + 0xb2,0x188);
    uVar5 = param_2[0xe3];
    param_1[0xe4] = param_2[0xe4];
    param_1[0xe3] = uVar5;
    uVar9 = param_2[0xe6];
    uVar5 = param_2[0xe5];
    param_1[0xe7] = param_2[0xe7];
    param_1[0xe6] = uVar9;
    param_1[0xe5] = uVar5;
    param_2[0xe7] = 0;
    uVar5 = param_2[0xea];
    uVar10 = param_2[0xe9];
    uVar9 = param_2[0xe8];
    param_2[0xe5] = 0;
    param_2[0xe6] = 0;
    param_1[0xeb] = param_2[0xeb];
    param_1[0xea] = uVar5;
    param_1[0xe9] = uVar10;
    param_1[0xe8] = uVar9;
    uVar10 = param_2[0xed];
    uVar9 = param_2[0xec];
    uVar5 = param_2[0xee];
    *(undefined1 *)(param_1 + 0xf0) = 1;
    param_1[0xed] = uVar10;
    param_1[0xec] = uVar9;
    param_1[0xee] = uVar5;
  }
  uVar9 = param_2[0xf5];
  uVar5 = param_2[0xf4];
  uVar11 = param_2[0xf3];
  uVar10 = param_2[0xf2];
  *(undefined1 *)(param_1 + 0xf6) = *(undefined1 *)(param_2 + 0xf6);
  param_1[0xf5] = uVar9;
  param_1[0xf4] = uVar5;
  param_1[0xf3] = uVar11;
  param_1[0xf2] = uVar10;
  return;
}


// ==== 00a7ee90  FUN_00a7ee90  size=264

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a7ee90(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5,undefined4 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9,undefined8 param_10)

{
  long lVar1;
  undefined *puVar2;
  undefined4 local_168 [2];
  ulong local_160 [2];
  undefined4 *local_150;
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
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_160[0] = param_5 & 1;
  local_150 = local_168;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_160[1] = 0;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_148 = PTR_FUN_01999350;
  uStack_138 = 0;
  uStack_128 = 0;
  local_120 = param_9;
  uStack_118 = param_10;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 00a7ef24 to 00a7ef53 has its CatchHandler @ 00a7ef98 */
  local_168[0] = param_6;
  local_140 = param_7;
  local_130 = param_8;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xd44f7,local_160,0);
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


// ==== 00a7efb8  FUN_00a7efb8  size=944

void FUN_00a7efb8(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined1 uVar2;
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
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  
  uVar5 = param_2[2];
  uVar4 = param_2[5];
  uVar3 = param_2[4];
  uVar7 = param_2[1];
  uVar6 = *param_2;
  param_1[3] = param_2[3];
  param_1[2] = uVar5;
  param_1[5] = uVar4;
  param_1[4] = uVar3;
  param_1[1] = uVar7;
  *param_1 = uVar6;
  uVar7 = param_2[8];
  uVar4 = param_2[0xb];
  uVar3 = param_2[10];
  uVar1 = *(undefined4 *)(param_2 + 0xc);
  uVar6 = param_2[7];
  uVar5 = param_2[6];
  param_1[9] = param_2[9];
  param_1[8] = uVar7;
  param_1[0xb] = uVar4;
  param_1[10] = uVar3;
  *(undefined4 *)(param_1 + 0xc) = uVar1;
  param_1[7] = uVar6;
  param_1[6] = uVar5;
  FUN_00a7f4d0(param_1 + 0xd,param_2 + 0xd);
  uVar5 = param_2[0x19];
  uVar4 = param_2[0x18];
  uVar7 = param_2[0x1b];
  uVar6 = param_2[0x1a];
  uVar9 = param_2[0x1d];
  uVar8 = param_2[0x1c];
  uVar3 = param_2[0x1e];
  uVar11 = param_2[0x15];
  uVar10 = param_2[0x14];
  uVar13 = param_2[0x17];
  uVar12 = param_2[0x16];
  uVar15 = param_2[0x11];
  uVar14 = param_2[0x10];
  uVar17 = param_2[0x13];
  uVar16 = param_2[0x12];
  *(undefined1 *)(param_1 + 0x1f) = 0;
  param_1[0x17] = uVar13;
  param_1[0x16] = uVar12;
  param_1[0x15] = uVar11;
  param_1[0x14] = uVar10;
  param_1[0x13] = uVar17;
  param_1[0x12] = uVar16;
  param_1[0x11] = uVar15;
  param_1[0x10] = uVar14;
  param_1[0x1e] = uVar3;
  param_1[0x1d] = uVar9;
  param_1[0x1c] = uVar8;
  param_1[0x1b] = uVar7;
  param_1[0x1a] = uVar6;
  param_1[0x19] = uVar5;
  param_1[0x18] = uVar4;
  *(undefined1 *)(param_1 + 0x22) = 0;
  if (*(char *)(param_2 + 0x22) != '\0') {
                    /* try { // try from 00a7f058 to 00a7f05f has its CatchHandler @ 00a7f3c4 */
    FUN_01911874(param_1 + 0x1f,param_2 + 0x1f);
    *(undefined1 *)(param_1 + 0x22) = 1;
  }
  uVar4 = param_2[0x24];
  uVar3 = param_2[0x23];
  param_1[0x25] = param_2[0x25];
  param_1[0x24] = uVar4;
  param_1[0x23] = uVar3;
  uVar4 = param_2[0x27];
  uVar3 = param_2[0x26];
  param_1[0x28] = param_2[0x28];
  param_1[0x27] = uVar4;
  param_1[0x26] = uVar3;
  uVar4 = param_2[0x2a];
  uVar3 = param_2[0x29];
  param_1[0x2b] = param_2[0x2b];
  param_1[0x2a] = uVar4;
  param_1[0x29] = uVar3;
  uVar3 = param_2[0x38];
  uVar5 = param_2[0x3b];
  uVar4 = param_2[0x3a];
  uVar9 = param_2[0x35];
  uVar8 = param_2[0x34];
  uVar7 = param_2[0x37];
  uVar6 = param_2[0x36];
  param_1[0x39] = param_2[0x39];
  param_1[0x38] = uVar3;
  param_1[0x3b] = uVar5;
  param_1[0x3a] = uVar4;
  param_1[0x35] = uVar9;
  param_1[0x34] = uVar8;
  param_1[0x37] = uVar7;
  param_1[0x36] = uVar6;
  uVar7 = param_2[0x3f];
  uVar6 = param_2[0x3e];
  uVar4 = param_2[0x41];
  uVar3 = param_2[0x40];
  uVar5 = *(undefined8 *)((long)param_2 + 0x209);
  uVar9 = param_2[0x3d];
  uVar8 = param_2[0x3c];
  *(undefined8 *)((long)param_1 + 0x211) = *(undefined8 *)((long)param_2 + 0x211);
  *(undefined8 *)((long)param_1 + 0x209) = uVar5;
  param_1[0x3f] = uVar7;
  param_1[0x3e] = uVar6;
  param_1[0x41] = uVar4;
  param_1[0x40] = uVar3;
  param_1[0x3d] = uVar9;
  param_1[0x3c] = uVar8;
  uVar3 = param_2[0x30];
  uVar5 = param_2[0x33];
  uVar4 = param_2[0x32];
  uVar7 = param_2[0x2d];
  uVar6 = param_2[0x2c];
  uVar9 = param_2[0x2f];
  uVar8 = param_2[0x2e];
  param_1[0x31] = param_2[0x31];
  param_1[0x30] = uVar3;
  param_1[0x33] = uVar5;
  param_1[0x32] = uVar4;
  param_1[0x2d] = uVar7;
  param_1[0x2c] = uVar6;
  param_1[0x2f] = uVar9;
  param_1[0x2e] = uVar8;
                    /* try { // try from 00a7f0f0 to 00a7f0f7 has its CatchHandler @ 00a7f49c */
  FUN_00a7f670(param_1 + 0x44,param_2 + 0x44);
                    /* try { // try from 00a7f100 to 00a7f103 has its CatchHandler @ 00a7f454 */
  FUN_00a7f71c(param_1 + 0x49,param_2 + 0x49);
  uVar5 = param_2[0x4c];
  uVar4 = param_2[0x4f];
  uVar3 = param_2[0x4e];
  param_1[0x4d] = param_2[0x4d];
  param_1[0x4c] = uVar5;
  param_1[0x4f] = uVar4;
  param_1[0x4e] = uVar3;
  uVar3 = param_2[0x54];
  uVar5 = param_2[0x57];
  uVar4 = param_2[0x56];
  uVar7 = param_2[0x51];
  uVar6 = param_2[0x50];
  uVar9 = param_2[0x53];
  uVar8 = param_2[0x52];
  param_1[0x55] = param_2[0x55];
  param_1[0x54] = uVar3;
  param_1[0x57] = uVar5;
  param_1[0x56] = uVar4;
  param_1[0x51] = uVar7;
  param_1[0x50] = uVar6;
  param_1[0x53] = uVar9;
  param_1[0x52] = uVar8;
  uVar9 = param_2[0x5b];
  uVar8 = param_2[0x5a];
  uVar4 = param_2[0x5d];
  uVar3 = param_2[0x5c];
  uVar5 = *(undefined8 *)((long)param_2 + 0x2e9);
  uVar7 = param_2[0x59];
  uVar6 = param_2[0x58];
  *(undefined8 *)((long)param_1 + 0x2f1) = *(undefined8 *)((long)param_2 + 0x2f1);
  *(undefined8 *)((long)param_1 + 0x2e9) = uVar5;
  param_1[0x5b] = uVar9;
  param_1[0x5a] = uVar8;
  param_1[0x5d] = uVar4;
  param_1[0x5c] = uVar3;
  param_1[0x59] = uVar7;
  param_1[0x58] = uVar6;
  *(undefined1 *)(param_1 + 0x60) = 0;
  *(undefined1 *)(param_1 + 99) = 0;
  if (*(char *)(param_2 + 99) != '\0') {
                    /* try { // try from 00a7f154 to 00a7f15b has its CatchHandler @ 00a7f3b4 */
    FUN_01911874(param_1 + 0x60,param_2 + 0x60);
    *(undefined1 *)(param_1 + 99) = 1;
  }
  uVar3 = param_2[100];
  param_1[0x65] = param_2[0x65];
  param_1[100] = uVar3;
                    /* try { // try from 00a7f174 to 00a7f17b has its CatchHandler @ 00a7f3f4 */
  FUN_00a7f5a0(param_1 + 0x66,param_2 + 0x66);
                    /* try { // try from 00a7f184 to 00a7f18b has its CatchHandler @ 00a7f3d4 */
  FUN_0071175c(param_1 + 0x69,param_2 + 0x69);
  uVar5 = param_2[0x6c];
  uVar4 = param_2[0x6f];
  uVar3 = param_2[0x6e];
  param_1[0x6d] = param_2[0x6d];
  param_1[0x6c] = uVar5;
  param_1[0x6f] = uVar4;
  param_1[0x6e] = uVar3;
  uVar4 = param_2[0x71];
  uVar3 = param_2[0x70];
  param_1[0x72] = param_2[0x72];
  param_1[0x71] = uVar4;
  param_1[0x70] = uVar3;
  uVar5 = param_2[0x74];
  uVar4 = param_2[0x77];
  uVar3 = param_2[0x76];
  param_1[0x75] = param_2[0x75];
  param_1[0x74] = uVar5;
  param_1[0x77] = uVar4;
  param_1[0x76] = uVar3;
  uVar3 = param_2[0x7a];
  uVar5 = param_2[0x79];
  uVar4 = param_2[0x78];
  *(undefined1 *)(param_1 + 0x7c) = 0;
  *(undefined1 *)(param_1 + 0x84) = 0;
  param_1[0x7a] = uVar3;
  param_1[0x79] = uVar5;
  param_1[0x78] = uVar4;
  if (*(char *)(param_2 + 0x84) != '\0') {
    uVar5 = param_2[0x7c];
    uVar4 = param_2[0x7f];
    uVar3 = param_2[0x7e];
    param_1[0x7d] = param_2[0x7d];
    param_1[0x7c] = uVar5;
    param_1[0x7f] = uVar4;
    param_1[0x7e] = uVar3;
    uVar3 = param_2[0x82];
    uVar5 = param_2[0x81];
    uVar4 = param_2[0x80];
    *(undefined1 *)(param_1 + 0x84) = 1;
    param_1[0x82] = uVar3;
    param_1[0x81] = uVar5;
    param_1[0x80] = uVar4;
  }
  *(undefined1 *)(param_1 + 0x86) = 0;
  *(undefined1 *)(param_1 + 0x8e) = 0;
  if (*(char *)(param_2 + 0x8e) != '\0') {
    uVar4 = param_2[0x89];
    uVar3 = param_2[0x88];
    uVar5 = param_2[0x86];
    param_1[0x87] = param_2[0x87];
    param_1[0x86] = uVar5;
    param_1[0x89] = uVar4;
    param_1[0x88] = uVar3;
    uVar3 = param_2[0x8c];
    uVar5 = param_2[0x8b];
    uVar4 = param_2[0x8a];
    *(undefined1 *)(param_1 + 0x8e) = 1;
    param_1[0x8c] = uVar3;
    param_1[0x8b] = uVar5;
    param_1[0x8a] = uVar4;
  }
  *(undefined1 *)(param_1 + 0x90) = 0;
  *(undefined1 *)(param_1 + 0x98) = 0;
  if (*(char *)(param_2 + 0x98) != '\0') {
    uVar4 = param_2[0x93];
    uVar3 = param_2[0x92];
    uVar5 = param_2[0x90];
    param_1[0x91] = param_2[0x91];
    param_1[0x90] = uVar5;
    param_1[0x93] = uVar4;
    param_1[0x92] = uVar3;
    uVar3 = param_2[0x96];
    uVar5 = param_2[0x95];
    uVar4 = param_2[0x94];
    *(undefined1 *)(param_1 + 0x98) = 1;
    param_1[0x96] = uVar3;
    param_1[0x95] = uVar5;
    param_1[0x94] = uVar4;
  }
  *(undefined1 *)(param_1 + 0x9a) = 0;
  *(undefined1 *)(param_1 + 0xa2) = 0;
  if (*(char *)(param_2 + 0xa2) != '\0') {
    uVar4 = param_2[0x9d];
    uVar3 = param_2[0x9c];
    uVar5 = param_2[0x9a];
    param_1[0x9b] = param_2[0x9b];
    param_1[0x9a] = uVar5;
    param_1[0x9d] = uVar4;
    param_1[0x9c] = uVar3;
    uVar3 = param_2[0xa0];
    uVar5 = param_2[0x9f];
    uVar4 = param_2[0x9e];
    *(undefined1 *)(param_1 + 0xa2) = 1;
    param_1[0xa0] = uVar3;
    param_1[0x9f] = uVar5;
    param_1[0x9e] = uVar4;
  }
  uVar2 = *(undefined1 *)(param_2 + 0xa8);
  uVar4 = param_2[0xa7];
  uVar3 = param_2[0xa6];
  uVar6 = param_2[0xa5];
  uVar5 = param_2[0xa4];
  *(undefined1 *)(param_1 + 0xaa) = 0;
  *(undefined1 *)(param_1 + 0xa8) = uVar2;
  param_1[0xa7] = uVar4;
  param_1[0xa6] = uVar3;
  param_1[0xa5] = uVar6;
  param_1[0xa4] = uVar5;
  *(undefined1 *)(param_1 + 0xf0) = 0;
  if (*(char *)(param_2 + 0xf0) != '\0') {
    uVar4 = param_2[0xad];
    uVar3 = param_2[0xac];
    uVar5 = param_2[0xaa];
    param_1[0xab] = param_2[0xab];
    param_1[0xaa] = uVar5;
    param_1[0xad] = uVar4;
    param_1[0xac] = uVar3;
    uVar4 = param_2[0xaf];
    uVar3 = param_2[0xae];
    param_1[0xb0] = param_2[0xb0];
    param_1[0xaf] = uVar4;
    param_1[0xae] = uVar3;
    memcpy(param_1 + 0xb2,param_2 + 0xb2,0x188);
    uVar3 = param_2[0xe3];
    param_1[0xe4] = param_2[0xe4];
    param_1[0xe3] = uVar3;
                    /* try { // try from 00a7f308 to 00a7f30f has its CatchHandler @ 00a7f368 */
    FUN_01911874(param_1 + 0xe5,param_2 + 0xe5);
    uVar3 = param_2[0xea];
    uVar5 = param_2[0xe9];
    uVar4 = param_2[0xe8];
    param_1[0xeb] = param_2[0xeb];
    param_1[0xea] = uVar3;
    param_1[0xe9] = uVar5;
    param_1[0xe8] = uVar4;
    uVar3 = param_2[0xee];
    uVar5 = param_2[0xed];
    uVar4 = param_2[0xec];
    *(undefined1 *)(param_1 + 0xf0) = 1;
    param_1[0xee] = uVar3;
    param_1[0xed] = uVar5;
    param_1[0xec] = uVar4;
  }
  uVar4 = param_2[0xf5];
  uVar3 = param_2[0xf4];
  uVar6 = param_2[0xf3];
  uVar5 = param_2[0xf2];
  *(undefined1 *)(param_1 + 0xf6) = *(undefined1 *)(param_2 + 0xf6);
  param_1[0xf5] = uVar4;
  param_1[0xf4] = uVar3;
  param_1[0xf3] = uVar6;
  param_1[0xf2] = uVar5;
  return;
}


// ==== 00a7f4d0  FUN_00a7f4d0  size=176

void FUN_00a7f4d0(undefined8 *param_1,long *param_2)

{
  void *__dest;
  size_t __n;
  long lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar1 = param_2[1] - *param_2 >> 4;
    if (0x555555555555555 < (ulong)(lVar1 * -0x5555555555555555)) {
                    /* try { // try from 00a7f578 to 00a7f57f has its CatchHandler @ 00a7f580 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00a7f51c to 00a7f51f has its CatchHandler @ 00a7f580 */
    __dest = (void *)FUN_0068b3fc();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + lVar1 * 0x10);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + (__n / 0x30) * 0x30);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00a7f5a0  FUN_00a7f5a0  size=176

void FUN_00a7f5a0(undefined8 *param_1,long *param_2)

{
  void *__dest;
  size_t __n;
  long lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar1 = param_2[1] - *param_2 >> 4;
    if (0x555555555555555 < (ulong)(lVar1 * -0x5555555555555555)) {
                    /* try { // try from 00a7f648 to 00a7f64f has its CatchHandler @ 00a7f650 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00a7f5ec to 00a7f5ef has its CatchHandler @ 00a7f650 */
    __dest = (void *)FUN_0068b3fc();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + lVar1 * 0x10);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + (__n / 0x30) * 0x30);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00a7f670  FUN_00a7f670  size=92

void FUN_00a7f670(undefined8 *param_1,long param_2)

{
  long *plVar1;
  
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 0x20);
                    /* try { // try from 00a7f698 to 00a7f69b has its CatchHandler @ 00a7f6cc */
  FUN_00845e20(param_1,*(undefined8 *)(param_2 + 8));
  for (plVar1 = *(long **)(param_2 + 0x10); plVar1 != (long *)0x0; plVar1 = (long *)*plVar1) {
                    /* try { // try from 00a7f6a8 to 00a7f6b3 has its CatchHandler @ 00a7f6d0 */
    FUN_00a7f800(param_1,plVar1 + 2,plVar1 + 2);
  }
  return;
}


// ==== 00a7f71c  FUN_00a7f71c  size=196

void FUN_00a7f71c(undefined8 *param_1,long *param_2)

{
  void *__dest;
  size_t __n;
  long lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar1 = param_2[1] - *param_2 >> 3;
    if (0x492492492492492 < (ulong)(lVar1 * 0x6db6db6db6db6db7)) {
                    /* try { // try from 00a7f7d8 to 00a7f7df has its CatchHandler @ 00a7f7e0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00a7f774 to 00a7f777 has its CatchHandler @ 00a7f7e0 */
    __dest = (void *)FUN_0068b3fc();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + lVar1 * 8);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + (__n / 0x38) * 0x38);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00a7f800  FUN_00a7f800  size=628

long * FUN_00a7f800(long *param_1,ulong *param_2,long *param_3)

{
  ulong uVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  ulong uVar9;
  ulong unaff_x25;
  undefined2 uVar10;
  undefined8 uVar11;
  
  uVar3 = *param_2;
  uVar5 = param_2[1];
  uVar8 = param_1[1];
  uVar9 = uVar5 ^ uVar3;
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
      unaff_x25 = uVar8 - 1 & uVar9;
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
LAB_00a7f884:
        while ((plVar7 = (long *)*plVar7, plVar7 != (long *)0x0 &&
               ((plVar7[1] == uVar9 || ((plVar7[1] & uVar8 - 1) == unaff_x25))))) {
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
    else {
      unaff_x25 = uVar9;
      if (uVar8 <= uVar9) {
        uVar1 = 0;
        if (uVar8 != 0) {
          uVar1 = uVar9 / uVar8;
        }
        unaff_x25 = uVar9 - uVar1 * uVar8;
      }
      plVar7 = *(long **)(*param_1 + unaff_x25 * 8);
      if (plVar7 != (long *)0x0) {
        if (uVar6 < 2) goto LAB_00a7f884;
        while (plVar7 = (long *)*plVar7, plVar7 != (long *)0x0) {
          uVar6 = plVar7[1];
          if (uVar6 != uVar9) {
            if (uVar8 <= uVar6) {
              uVar1 = 0;
              if (uVar8 != 0) {
                uVar1 = uVar6 / uVar8;
              }
              uVar6 = uVar6 - uVar1 * uVar8;
            }
            if (uVar6 != unaff_x25) break;
          }
          if ((plVar7[2] == uVar3) && (plVar7[3] == uVar5)) {
            return plVar7;
          }
        }
      }
    }
  }
  plVar7 = (long *)FUN_0068b3fc(0x38);
  lVar4 = *param_3;
  plVar7[3] = param_3[1];
  plVar7[2] = lVar4;
                    /* try { // try from 00a7f92c to 00a7f933 has its CatchHandler @ 00a7fa90 */
  FUN_0071175c(plVar7 + 4,param_3 + 2);
  *plVar7 = 0;
  plVar7[1] = uVar9;
  if ((uVar8 == 0) || (*(float *)(param_1 + 4) * (float)uVar8 < (float)(param_1[3] + 1))) {
    uVar3 = (ulong)(uVar8 < 3 || (uVar8 & uVar8 - 1) != 0) | uVar8 << 1;
    uVar5 = (ulong)((float)(param_1[3] + 1) / *(float *)(param_1 + 4));
    if (uVar5 <= uVar3) {
      uVar5 = uVar3;
    }
                    /* try { // try from 00a7f9a0 to 00a7f9a7 has its CatchHandler @ 00a7fa74 */
    FUN_00845e20(param_1,uVar5);
    uVar8 = param_1[1];
    if ((uVar8 & uVar8 - 1) == 0) {
      unaff_x25 = uVar8 - 1 & uVar9;
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
      goto joined_r0x00a7fa10;
    }
    if (uVar9 < uVar8) {
      lVar4 = *param_1;
      plVar2 = *(long **)(lVar4 + uVar9 * 8);
      unaff_x25 = uVar9;
      goto joined_r0x00a7fa10;
    }
    uVar3 = 0;
    if (uVar8 != 0) {
      uVar3 = uVar9 / uVar8;
    }
    unaff_x25 = uVar9 - uVar3 * uVar8;
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
    if (plVar2 != (long *)0x0) goto LAB_00a7f968;
LAB_00a7f9c8:
    plVar2 = param_1 + 2;
    *plVar7 = *plVar2;
    *plVar2 = (long)plVar7;
    *(long **)(lVar4 + unaff_x25 * 8) = plVar2;
    if (*plVar7 == 0) goto LAB_00a7fa4c;
    uVar3 = *(ulong *)(*plVar7 + 8);
    if ((uVar8 & uVar8 - 1) == 0) {
      uVar3 = uVar3 & uVar8 - 1;
    }
    else if (uVar8 <= uVar3) {
      uVar5 = 0;
      if (uVar8 != 0) {
        uVar5 = uVar3 / uVar8;
      }
      uVar3 = uVar3 - uVar5 * uVar8;
    }
    plVar2 = (long *)(*param_1 + uVar3 * 8);
  }
  else {
    lVar4 = *param_1;
    plVar2 = *(long **)(lVar4 + unaff_x25 * 8);
joined_r0x00a7fa10:
    if (plVar2 == (long *)0x0) goto LAB_00a7f9c8;
LAB_00a7f968:
    *plVar7 = *plVar2;
  }
  *plVar2 = (long)plVar7;
LAB_00a7fa4c:
  param_1[3] = param_1[3] + 1;
  return plVar7;
}


// ==== 00a7fae4  FUN_00a7fae4  size=792

void FUN_00a7fae4(long *param_1,int *param_2)

{
  undefined4 uVar1;
  byte bVar2;
  undefined *puVar3;
  undefined *puVar4;
  long lVar5;
  int iVar6;
  byte *pbVar7;
  long local_48;
  long lStack_40;
  long local_38;
  
  puVar3 = PTR_DAT_0199be20;
  *(undefined1 *)(param_1 + 0xd) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined1 *)(param_1 + 0x15) = 0;
  *(undefined1 *)(param_1 + 0x16) = 0;
  *(undefined1 *)(param_1 + 0x17) = 0;
  *(undefined1 *)(param_1 + 0x18) = 0;
  *(undefined1 *)(param_1 + 0x19) = 0;
  *(undefined1 *)((long)param_1 + 0xcc) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined1 *)(param_1 + 0x1b) = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  *(undefined1 *)((long)param_1 + 0xe4) = 0;
  *(undefined1 *)(param_1 + 0x1d) = 0;
  *(undefined1 *)((long)param_1 + 0xec) = 0;
  *(undefined1 *)(param_1 + 0x1e) = 0;
  *(undefined1 *)((long)param_1 + 0xf4) = 0;
  *(undefined8 *)((long)param_1 + 0x54) = 0;
  *(undefined8 *)((long)param_1 + 0x59) = 0;
  *param_1 = (long)(puVar3 + 0x10);
  pbVar7 = (byte *)(param_1 + 0xf);
  pbVar7[0] = 0;
  pbVar7[1] = 0;
  pbVar7[2] = 0;
  pbVar7[3] = 0;
  pbVar7[4] = 0;
  pbVar7[5] = 0;
  pbVar7[6] = 0;
  pbVar7[7] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[2] = 0;
  param_1[1] = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  param_1[6] = 0;
  param_1[5] = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[9] = 0;
  puVar3 = PTR_DAT_01997318;
  iVar6 = *param_2;
  *(int *)(param_1 + 0x1f) = iVar6;
  param_1[0x13] = (long)iVar6;
  lVar5 = DAT_019c0698;
  if (((*puVar3 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01997318), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 00a7fb9c to 00a7fba7 has its CatchHandler @ 00a7fe24 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00a7fbac to 00a7fbb3 has its CatchHandler @ 00a7fe0c */
  FUN_01911874(&local_48,lVar5 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  if ((*(byte *)(param_1 + 7) & 1) != 0) {
    free((void *)param_1[9]);
  }
  param_1[9] = local_38;
  param_1[8] = lStack_40;
  param_1[7] = local_48;
  lVar5 = DAT_019c06a0;
  if (((*puVar3 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01997318), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 00a7fbf4 to 00a7fbff has its CatchHandler @ 00a7fe08 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00a7fc04 to 00a7fc0b has its CatchHandler @ 00a7fe04 */
  FUN_01911874(&local_48,lVar5 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  if ((*(byte *)(param_1 + 4) & 1) != 0) {
    free((void *)param_1[6]);
  }
  puVar4 = PTR_DAT_0199be28;
  param_1[6] = local_38;
  param_1[5] = lStack_40;
  param_1[4] = local_48;
  bVar2 = puVar4[0x10];
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(byte *)(param_1 + 10) = bVar2 & 1;
  uVar1 = *(undefined4 *)(PTR_DAT_0199be30 + 0x10);
  if (*(char *)((long)param_1 + 0xcc) == '\0') {
    *(undefined1 *)((long)param_1 + 0xcc) = 1;
  }
  *(undefined4 *)(param_1 + 0x19) = uVar1;
  *(undefined4 *)(param_1 + 0x1c) = 1;
  *(undefined1 *)((long)param_1 + 0xe4) = 1;
  lVar5 = DAT_019c06b0;
  if (((*puVar3 & 1) == 0) && (iVar6 = FUN_0192134c(PTR_DAT_01997318), iVar6 != 0)) {
    __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
    FUN_01921464(PTR_DAT_01997318);
  }
                    /* try { // try from 00a7fc90 to 00a7fc9b has its CatchHandler @ 00a7fe00 */
  FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00a7fca0 to 00a7fca7 has its CatchHandler @ 00a7fdfc */
  FUN_01911874(&local_48,lVar5 + 0x10);
  FUN_01910b6c(PTR_DAT_01997320);
  if ((*pbVar7 & 1) != 0) {
    free((void *)param_1[0x11]);
  }
  puVar3 = PTR_DAT_0199be38;
  param_1[0x11] = local_38;
  param_1[0x10] = lStack_40;
  *(long *)pbVar7 = local_48;
  param_1[0x1a] = *(long *)(puVar3 + 0x10);
  if ((char)param_1[0x1b] == '\0') {
    *(undefined1 *)(param_1 + 0x1b) = 1;
  }
  uVar1 = *(undefined4 *)(PTR_DAT_0199be40 + 0x10);
  if (*(char *)((long)param_1 + 0xec) == '\0') {
    *(undefined1 *)((long)param_1 + 0xec) = 1;
  }
  *(undefined4 *)(param_1 + 0x1d) = uVar1;
  uVar1 = *(undefined4 *)(PTR_DAT_019976a0 + 0x10);
  if (*(char *)((long)param_1 + 0xf4) == '\0') {
    *(undefined1 *)((long)param_1 + 0xf4) = 1;
  }
  *(undefined4 *)(param_1 + 0x1e) = uVar1;
  return;
}


// ==== 00a7fe28  FUN_00a7fe28  size=200

void FUN_00a7fe28(undefined8 *param_1)

{
  byte *pbVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  byte *pbVar5;
  byte *pbVar6;
  
  pvVar3 = (void *)*param_1;
  if (pvVar3 == (void *)0x0) {
    return;
  }
  pvVar2 = pvVar3;
  pvVar4 = (void *)param_1[1];
  if ((void *)param_1[1] != pvVar3) {
    do {
      pbVar5 = *(byte **)((long)pvVar4 + -0x18);
      pvVar2 = (void *)((long)pvVar4 + -0x800);
      if (pbVar5 != (byte *)0x0) {
        pbVar1 = *(byte **)((long)pvVar4 + -0x10);
        pbVar6 = pbVar5;
        if (pbVar1 != pbVar5) {
          do {
            pbVar6 = pbVar1 + -0x18;
            if ((*pbVar6 & 1) != 0) {
              free(*(void **)(pbVar1 + -8));
            }
            pbVar1 = pbVar6;
          } while (pbVar5 != pbVar6);
          pbVar6 = *(byte **)((long)pvVar4 + -0x18);
        }
        *(byte **)((long)pvVar4 + -0x10) = pbVar5;
        free(pbVar6);
      }
      FUN_00a7d8e8(pvVar2);
      pvVar4 = pvVar2;
    } while (pvVar2 != pvVar3);
    pvVar2 = (void *)*param_1;
  }
  param_1[1] = pvVar3;
  free(pvVar2);
  return;
}


// ==== 00a7fef0  FUN_00a7fef0  size=340

void FUN_00a7fef0(long param_1,undefined4 *param_2,undefined8 *param_3)

{
  void *__s;
  long lVar1;
  char *pcVar2;
  
  __s = *(void **)(param_1 + 0x10);
  if (__s < *(void **)(param_1 + 0x18)) {
    memset(__s,0,0x800);
                    /* try { // try from 00a7ff24 to 00a7ff2b has its CatchHandler @ 00a80044 */
    FUN_0078d448(__s);
    lVar1 = (long)__s + 0x800;
    *(undefined8 *)((long)__s + 0x7c0) = 0xffffffffffffffff;
    *(undefined8 *)((long)__s + 0x7e8) = 0;
    *(undefined8 *)((long)__s + 0x7f8) = 0;
    *(undefined8 *)((long)__s + 0x7f0) = 0;
    *(undefined4 *)((long)__s + 0x7c8) = 0xffffffff;
    *(undefined4 *)((long)__s + 0x7e0) = 0xffffffff;
    *(undefined8 *)((long)__s + 0x7d8) = 0x7ff8000000000000;
    *(undefined8 *)((long)__s + 2000) = 0x7ff8000000000000;
    *(long *)(param_1 + 0x10) = lVar1;
  }
  else {
    FUN_00a8198c(param_1 + 8);
    lVar1 = *(long *)(param_1 + 0x10);
  }
  *(long *)(lVar1 + -0x5a0) = lVar1 - *(long *)(param_1 + 8) >> 0xb;
  *(undefined8 *)(*(long *)(param_1 + 0x10) + -0x718) = *param_3;
  lVar1 = *(long *)(param_1 + 0x10);
  pcVar2 = (char *)(lVar1 + -0x4d8);
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
  }
  *(undefined8 *)(lVar1 + -0x4e0) = 0;
  lVar1 = *(long *)(param_1 + 0x10);
  pcVar2 = (char *)(lVar1 + -0x688);
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
  }
  *(undefined8 *)(lVar1 + -0x690) = 0;
  lVar1 = *(long *)(param_1 + 0x10);
  *(undefined4 *)(lVar1 + -0x588) = 0;
  *(undefined1 *)(lVar1 + -0x584) = 1;
  lVar1 = *(long *)(param_1 + 0x10);
  *(undefined4 *)(lVar1 + -0x7c8) = 0;
  *(undefined1 *)(lVar1 + -0x7c4) = 1;
  *(undefined4 *)(*(long *)(param_1 + 0x10) + -0x40) = *param_2;
  lVar1 = *(long *)(param_1 + 0x10);
  pcVar2 = (char *)(lVar1 + -0x698);
  if (*pcVar2 == '\0') {
    *pcVar2 = '\x01';
  }
  *(undefined8 *)(lVar1 + -0x6a0) = 0;
  *(undefined4 *)(*(long *)(param_1 + 0x10) + -0x38) = *param_2;
  return;
}


// ==== 00a8004c  FUN_00a8004c  size=588

/* WARNING: Removing unreachable block (ram,0x00a8020c) */

void FUN_00a8004c(long param_1,long param_2,undefined8 *param_3,long *param_4,undefined8 *param_5,
                 undefined8 *param_6,undefined4 param_7)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  ulong extraout_x1;
  undefined8 *puVar4;
  long *plVar5;
  int *piVar6;
  char *pcVar7;
  long lVar8;
  byte *pbVar9;
  undefined8 uVar10;
  undefined8 extraout_d0;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  if ((*(long *)(param_1 + 0x10) != *(long *)(param_1 + 8)) &&
     (pcVar7 = (char *)(*(long *)(param_1 + 0x10) + -0x7f0), *pcVar7 == '\0')) {
    *pcVar7 = '\x01';
    *(undefined4 *)(*(long *)(param_1 + 0x10) + -0x7ec) = param_7;
    *(double *)(*(long *)(param_1 + 0x10) + -0x710) =
         (double)*(long *)(param_2 + 0x28) / 1000000000.0;
    lVar8 = *(long *)(param_1 + 0x10);
    *(ulong *)(lVar8 + -0x7e8) = (ulong)*(uint *)(param_2 + 0x20) - (ulong)*(uint *)(lVar8 + -0x40);
    *(undefined1 *)(lVar8 + -0x7e0) = 1;
    lVar8 = *(long *)(param_1 + 0x10);
    puVar1 = (uint *)(lVar8 + -0x38);
    if (*(uint *)(lVar8 + -0x38) <= *(uint *)(lVar8 + -0x40)) {
      puVar1 = (uint *)(lVar8 + -0x40);
    }
    *(ulong *)(lVar8 + -0x7d8) = (ulong)*(uint *)(param_2 + 0x20) - (ulong)*puVar1;
    *(undefined1 *)(lVar8 + -2000) = 1;
    lVar8 = *(long *)(param_1 + 0x10);
    iVar2 = *(int *)(param_2 + 0x20);
    if (*(char *)(lVar8 + -0x7c4) == '\0') {
      *(char *)(lVar8 + -0x7c4) = '\x01';
    }
    *(int *)(lVar8 + -0x7c8) = iVar2 - *(int *)(lVar8 + -0x20);
    lVar8 = *(long *)(param_1 + 0x10);
    uVar10 = *param_6;
    *(undefined8 *)(lVar8 + -0x498) = param_6[1];
    *(undefined8 *)(lVar8 + -0x4a0) = uVar10;
    uVar10 = param_6[2];
    *(undefined8 *)(lVar8 + -0x488) = param_6[3];
    *(undefined8 *)(lVar8 + -0x490) = uVar10;
    uVar10 = param_6[4];
    *(undefined8 *)(lVar8 + -0x478) = param_6[5];
    *(undefined8 *)(lVar8 + -0x480) = uVar10;
    *(undefined8 *)(lVar8 + -0x470) = param_6[6];
    lVar8 = *(long *)(param_1 + 0x10);
    uVar10 = *param_5;
    *(undefined8 *)(lVar8 + -0x458) = param_5[1];
    *(undefined8 *)(lVar8 + -0x460) = uVar10;
    uVar10 = param_5[2];
    *(undefined8 *)(lVar8 + -0x448) = param_5[3];
    *(undefined8 *)(lVar8 + -0x450) = uVar10;
    uVar10 = param_5[4];
    *(undefined8 *)(lVar8 + -0x438) = param_5[5];
    *(undefined8 *)(lVar8 + -0x440) = uVar10;
    *(undefined8 *)(lVar8 + -0x430) = param_5[6];
    puVar4 = param_3;
    plVar5 = param_4;
    FUN_0071614c(&local_48,param_4);
    lVar8 = *(long *)(param_1 + 0x10);
    pbVar9 = (byte *)(lVar8 + -0x500);
    if (*(char *)(lVar8 + -0x4e8) == '\0') {
      *(undefined8 *)(lVar8 + -0x4f0) = local_38;
      *(undefined8 *)(lVar8 + -0x4f8) = uStack_40;
      *(undefined8 *)pbVar9 = local_48;
      uStack_40 = 0;
      local_38 = 0;
      local_48 = 0;
      *(char *)(lVar8 + -0x4e8) = '\x01';
    }
    else {
      if ((*pbVar9 & 1) != 0) {
        free(*(void **)(lVar8 + -0x4f0));
      }
      *(undefined8 *)(lVar8 + -0x4f0) = local_38;
      *(undefined8 *)(lVar8 + -0x4f8) = uStack_40;
      *(undefined8 *)pbVar9 = local_48;
    }
    if (2 < (*(uint *)(PTR_PTR_0199be10 + 0x10) & 0xf)) {
      lVar8 = *(long *)(param_1 + 0x10);
      if ((*(char *)(lVar8 + -0x7e0) == '\0') || (*(char *)(lVar8 + -2000) == '\0')) {
        lVar3 = FUN_006dc984();
        lVar8 = *(long *)(lVar3 + 0x10);
        if ((lVar8 != *(long *)(lVar3 + 8)) && (*(char *)(lVar8 + -0x7f0) == '\0')) {
          *(long *)(lVar8 + -0x690) = plVar5[1] - *plVar5 >> 2;
          *(undefined1 *)(lVar8 + -0x688) = 1;
          lVar8 = *(long *)(lVar3 + 0x10);
          *(undefined8 **)(lVar8 + -0x6a0) = puVar4;
          *(undefined1 *)(lVar8 + -0x698) = 1;
          if ((extraout_x1 & 1) == 0) {
            piVar6 = (int *)(*(long *)(lVar3 + 0x10) + -0x7b0);
            *piVar6 = *piVar6 + 1;
          }
        }
        lVar8 = *(long *)(lVar3 + 0x10);
        *(undefined8 *)(lVar8 + -0x5f0) = extraout_d0;
        *(undefined1 *)(lVar8 + -0x5e8) = 1;
        if (((PTR_DAT_0199be48[0x10] & 1) != 0) && (plVar5[1] != *plVar5)) {
          FUN_00a80340(*(long *)(lVar3 + 0x10) + -0x4b8);
          return;
        }
        return;
      }
      FUN_00a81c30(PTR_PTR_0199be10,3,
                   "Relocalization + ViT succeeded on submap {}. We are now successfully tracking root node {}. Localization took {} frames and {} frames (accounting for motion detection)"
                   ,0xa7,*param_4,param_4[1],*param_3,param_3[1],*(undefined8 *)(lVar8 + -0x7e8),
                   *(undefined8 *)(lVar8 + -0x7d8));
    }
  }
  return;
}


// ==== 00a80298  FUN_00a80298  size=168

void FUN_00a80298(undefined8 param_1,long param_2,ulong param_3,undefined8 param_4,long *param_5)

{
  long lVar1;
  int *piVar2;
  
  lVar1 = *(long *)(param_2 + 0x10);
  if ((lVar1 != *(long *)(param_2 + 8)) && (*(char *)(lVar1 + -0x7f0) == '\0')) {
    *(long *)(lVar1 + -0x690) = param_5[1] - *param_5 >> 2;
    *(undefined1 *)(lVar1 + -0x688) = 1;
    lVar1 = *(long *)(param_2 + 0x10);
    *(undefined8 *)(lVar1 + -0x6a0) = param_4;
    *(undefined1 *)(lVar1 + -0x698) = 1;
    if ((param_3 & 1) == 0) {
      piVar2 = (int *)(*(long *)(param_2 + 0x10) + -0x7b0);
      *piVar2 = *piVar2 + 1;
    }
  }
  lVar1 = *(long *)(param_2 + 0x10);
  *(undefined8 *)(lVar1 + -0x5f0) = param_1;
  *(undefined1 *)(lVar1 + -0x5e8) = 1;
  if ((PTR_DAT_0199be48[0x10] & 1) != 0) {
    if (param_5[1] != *param_5) {
      FUN_00a80340(*(long *)(param_2 + 0x10) + -0x4b8);
      return;
    }
  }
  return;
}


// ==== 00a80340  FUN_00a80340  size=704

void FUN_00a80340(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  size_t __n;
  undefined8 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined4 *puVar5;
  ulong uVar6;
  ulong uVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  void *__dest;
  ulong uVar11;
  undefined4 *puVar12;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined4 *puVar13;
  
  lVar3 = param_1[2];
  __dest = (void *)*param_1;
  uVar11 = (long)param_3 - (long)param_2;
  uVar14 = (long)uVar11 >> 2;
  if ((ulong)(lVar3 - (long)__dest >> 2) < uVar14) {
    if (__dest != (void *)0x0) {
      param_1[1] = __dest;
      free(__dest);
      lVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < (long)uVar11) {
      if (uVar14 <= (ulong)(lVar3 >> 1)) {
        uVar14 = lVar3 >> 1;
      }
      if (0x1ffffffffffffffe < (ulong)(lVar3 >> 2)) {
        uVar14 = 0x3fffffffffffffff;
      }
      if (uVar14 >> 0x3e == 0) {
        puVar2 = (undefined4 *)FUN_0068b3fc(uVar14 * 4);
        *param_1 = puVar2;
        param_1[1] = puVar2;
        param_1[2] = puVar2 + uVar14;
        if (param_2 != param_3) {
          uVar14 = uVar11 - 4;
          if ((0x1b < uVar14) &&
             (((undefined4 *)((long)param_2 + (uVar14 & 0xfffffffffffffffc) + 4) <= puVar2 ||
              ((undefined4 *)((long)puVar2 + (uVar11 & 0xfffffffffffffffc)) <= param_2)))) {
            uVar14 = (uVar14 >> 2) + 1;
            uVar6 = uVar14 & 0x7ffffffffffffff8;
            puVar8 = (undefined8 *)(param_2 + 4);
            puVar12 = puVar2 + uVar6;
            param_2 = param_2 + uVar6;
            puVar4 = (undefined8 *)(puVar2 + 4);
            uVar11 = uVar6;
            do {
              puVar1 = puVar8 + -1;
              uVar15 = puVar8[-2];
              uVar17 = puVar8[1];
              uVar16 = *puVar8;
              puVar8 = puVar8 + 4;
              uVar11 = uVar11 - 8;
              puVar4[-1] = *puVar1;
              puVar4[-2] = uVar15;
              puVar4[1] = uVar17;
              *puVar4 = uVar16;
              puVar4 = puVar4 + 4;
            } while (uVar11 != 0);
            puVar2 = puVar12;
            if (uVar14 == uVar6) goto LAB_00a805d8;
          }
          do {
            puVar5 = param_2 + 1;
            puVar12 = puVar2 + 1;
            *puVar2 = *param_2;
            puVar2 = puVar12;
            param_2 = puVar5;
          } while (param_3 != puVar5);
        }
        goto LAB_00a805d8;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar3 = param_1[1];
  uVar11 = lVar3 - (long)__dest;
  puVar12 = (undefined4 *)((long)param_2 + uVar11);
  puVar5 = puVar12;
  if (uVar14 <= (ulong)((long)uVar11 >> 2)) {
    puVar5 = param_3;
  }
  __n = (long)puVar5 - (long)param_2;
  if (__n != 0) {
    memmove(__dest,param_2,__n);
  }
  if (uVar14 <= (ulong)((long)uVar11 >> 2)) {
    puVar2 = (undefined4 *)((long)__dest + __n);
LAB_00a805d8:
    param_1[1] = puVar2;
    return;
  }
  puVar2 = (undefined4 *)param_1[1];
  if (puVar5 == param_3) goto LAB_00a805d8;
  uVar14 = uVar11;
  if ((long)uVar11 < 0) {
    uVar14 = 0xffffffffffffffff;
  }
  uVar6 = (long)__dest - lVar3;
  if (0 < (long)uVar14) {
    uVar14 = 1;
  }
  uVar7 = uVar6;
  if ((long)uVar6 <= (long)uVar11) {
    uVar7 = uVar11;
  }
  uVar7 = (long)param_3 + (~(uVar14 * (uVar7 >> 2)) * 4 - (long)param_2);
  if (0x1b < uVar7) {
    uVar10 = uVar11;
    if ((long)uVar11 < 0) {
      uVar10 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar10) {
      uVar10 = 1;
    }
    uVar9 = uVar6;
    if ((long)uVar6 <= (long)uVar11) {
      uVar9 = uVar11;
    }
    uVar10 = uVar10 * (uVar9 >> 2);
    uVar9 = (long)param_3 + (~uVar10 * 4 - (long)param_2) >> 2;
    if ((param_2 + uVar9 + uVar10 + 1 <= puVar2) || (puVar2 + uVar9 + 1 <= puVar12)) {
      if ((long)uVar6 <= (long)uVar11) {
        uVar6 = uVar11;
      }
      uVar11 = (uVar7 >> 2) + 1;
      uVar7 = uVar11 & 0x7ffffffffffffff8;
      puVar5 = puVar2 + uVar7;
      puVar12 = puVar12 + uVar7;
      puVar8 = (undefined8 *)(param_2 + uVar14 * (uVar6 >> 2) + 4);
      puVar4 = (undefined8 *)(puVar2 + 4);
      uVar14 = uVar7;
      do {
        puVar1 = puVar8 + -1;
        uVar15 = puVar8[-2];
        uVar17 = puVar8[1];
        uVar16 = *puVar8;
        puVar8 = puVar8 + 4;
        uVar14 = uVar14 - 8;
        puVar4[-1] = *puVar1;
        puVar4[-2] = uVar15;
        puVar4[1] = uVar17;
        *puVar4 = uVar16;
        puVar4 = puVar4 + 4;
      } while (uVar14 != 0);
      puVar2 = puVar5;
      if (uVar11 == uVar7) goto LAB_00a80538;
    }
  }
  do {
    puVar13 = puVar12 + 1;
    puVar5 = puVar2 + 1;
    *puVar2 = *puVar12;
    puVar2 = puVar5;
    puVar12 = puVar13;
  } while (param_3 != puVar13);
LAB_00a80538:
  param_1[1] = puVar5;
  return;
}


// ==== 00a80600  FUN_00a80600  size=52

void FUN_00a80600(undefined8 param_1,long param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_2 + 0x10);
  if ((lVar1 != *(long *)(param_2 + 8)) && (*(char *)(lVar1 + -0x7f0) == '\0')) {
    *(undefined8 *)(lVar1 + -0x5f0) = param_1;
    *(undefined1 *)(lVar1 + -0x5e8) = 1;
    return;
  }
  return;
}


// ==== 00a80634  FUN_00a80634  size=60

void FUN_00a80634(long param_1,undefined4 *param_2)

{
  long lVar1;
  int *piVar2;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if ((lVar1 != *(long *)(param_1 + 8)) && (*(char *)(lVar1 + -0x7f0) == '\0')) {
    *(undefined4 *)(lVar1 + -0x20) = *param_2;
    piVar2 = (int *)(*(long *)(param_1 + 0x10) + -0x7a4);
    *piVar2 = *piVar2 + 1;
    return;
  }
  return;
}


// ==== 00a80670  FUN_00a80670  size=48

void FUN_00a80670(long param_1,int param_2)

{
  long lVar1;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if ((lVar1 != *(long *)(param_1 + 8)) && (*(char *)(lVar1 + -0x7f0) == '\0')) {
    *(int *)(lVar1 + -0x7a0) = *(int *)(lVar1 + -0x7a0) + param_2;
    return;
  }
  return;
}


// ==== 00a806a0  FUN_00a806a0  size=152

/* WARNING: Removing unreachable block (ram,0x00a80724) */

void FUN_00a806a0(long param_1,undefined8 param_2)

{
  long lVar1;
  byte *pbVar2;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  FUN_0071614c(&local_28,param_2);
  lVar1 = *(long *)(param_1 + 0x10);
  pbVar2 = (byte *)(lVar1 + -0x708);
  if (*(char *)(lVar1 + -0x6f0) == '\0') {
    *(undefined8 *)(lVar1 + -0x6f8) = local_18;
    *(undefined8 *)(lVar1 + -0x700) = uStack_20;
    *(undefined8 *)pbVar2 = local_28;
    *(char *)(lVar1 + -0x6f0) = '\x01';
  }
  else {
    if ((*pbVar2 & 1) != 0) {
      free(*(void **)(lVar1 + -0x6f8));
    }
    *(undefined8 *)(lVar1 + -0x6f8) = local_18;
    *(undefined8 *)(lVar1 + -0x700) = uStack_20;
    *(undefined8 *)pbVar2 = local_28;
  }
  return;
}


// ==== 00a80738  FUN_00a80738  size=336

void FUN_00a80738(long param_1,long *param_2,long param_3,int param_4,undefined8 *param_5)

{
  uint *puVar1;
  int iVar2;
  long lVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  *(undefined1 *)(*(long *)(param_1 + 0x10) + -0x7f0) = 1;
  *(long *)(*(long *)(param_1 + 0x10) + -0x690) = (long)param_4;
  lVar3 = *(long *)(param_1 + 0x10);
  *(ulong *)(lVar3 + -0x7e8) = (ulong)*(uint *)(param_3 + 8) - (ulong)*(uint *)(lVar3 + -0x40);
  *(undefined1 *)(lVar3 + -0x7e0) = 1;
  lVar3 = *(long *)(param_1 + 0x10);
  puVar1 = (uint *)(lVar3 + -0x38);
  if (*(uint *)(lVar3 + -0x38) <= *(uint *)(lVar3 + -0x40)) {
    puVar1 = (uint *)(lVar3 + -0x40);
  }
  *(ulong *)(lVar3 + -0x7d8) = (ulong)*(uint *)(param_3 + 8) - (ulong)*puVar1;
  *(undefined1 *)(lVar3 + -2000) = 1;
  lVar3 = *(long *)(param_1 + 0x10);
  if ((*(char *)(lVar3 + -0x7e0) != '\0') && (*(long *)(lVar3 + -0x7e8) == 0)) {
    *(long *)(lVar3 + -0x7e8) = (long)*(int *)(param_1 + 0xf8);
    lVar3 = *(long *)(param_1 + 0x10);
    iVar2 = *(int *)(param_1 + 0xf8);
    pcVar4 = (char *)(lVar3 + -2000);
    if (*pcVar4 == '\0') {
      *pcVar4 = '\x01';
    }
    *(long *)(lVar3 + -0x7d8) = (long)iVar2;
    lVar3 = *(long *)(param_1 + 0x10);
  }
  *(int *)(lVar3 + -0x7c8) = (int)param_2[0x24];
  *(undefined1 *)(lVar3 + -0x7c4) = 1;
  lVar3 = *(long *)(param_1 + 0x10);
  *(long *)(lVar3 + -0x800) = *param_2;
  *(undefined1 *)(lVar3 + -0x7f8) = 1;
  *(double *)(*(long *)(param_1 + 0x10) + -0x710) = (double)*param_2 / 1000000000.0;
  *(undefined4 *)(*(long *)(param_1 + 0x10) + -0x3c) = *(undefined4 *)(param_3 + 8);
  lVar3 = *(long *)(param_1 + 0x10);
  uVar5 = *param_5;
  *(undefined8 *)(lVar3 + -0x498) = param_5[1];
  *(undefined8 *)(lVar3 + -0x4a0) = uVar5;
  uVar5 = param_5[2];
  *(undefined8 *)(lVar3 + -0x488) = param_5[3];
  *(undefined8 *)(lVar3 + -0x490) = uVar5;
  uVar5 = param_5[4];
  *(undefined8 *)(lVar3 + -0x478) = param_5[5];
  *(undefined8 *)(lVar3 + -0x480) = uVar5;
  *(undefined8 *)(lVar3 + -0x470) = param_5[6];
  return;
}


// ==== 00a80888  FUN_00a80888  size=360

void FUN_00a80888(long param_1,int *param_2,long *param_3,undefined8 param_4,long *param_5)

{
  undefined8 uVar1;
  char *pcVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  double local_28;
  
  lVar5 = *(long *)(param_1 + 0x10);
  lVar4 = lVar5 - *(long *)(param_1 + 8);
  if (lVar4 == 0) {
    lVar5 = *param_5;
    *(long *)(param_1 + 0x108) = param_5[1];
    *(long *)(param_1 + 0x100) = lVar5;
LAB_00a80908:
    local_28 = (double)*param_3 / 1000000000.0;
    FUN_00a7fef0(param_1,param_2,&local_28);
    return;
  }
  if (0 < *(int *)(param_1 + 0xf8)) {
    iVar3 = *param_2 - *(int *)(lVar5 + -0x40);
    if (*(int *)(param_1 + 0xf8) <= iVar3) {
      if (((*param_5 == 0 && param_5[1] == 0) || (*param_5 != *(long *)(param_1 + 0x100))) ||
         (param_5[1] != *(long *)(param_1 + 0x108))) {
        if (2 < (*(uint *)(PTR_PTR_0199be10 + 0x10) & 0xf)) {
          uVar1 = 6;
          pcVar2 = "failed";
          if (*(char *)(lVar5 + -0x7f0) != '\0') {
            uVar1 = 9;
            pcVar2 = "Succeeded";
          }
          FUN_00a81d54(PTR_PTR_0199be10,3,
                       "Reached frame limit and end of KPI attempt {}! start frame: {}, end frame: {}, KPI attempt length {}. Relocalized {}"
                       ,0x74,lVar4 >> 0xb,*(int *)(lVar5 + -0x40),*param_2,iVar3,pcVar2,uVar1);
          lVar5 = *(long *)(param_1 + 0x10);
        }
        if (*(char *)(lVar5 + -0x7f0) == '\0') {
          *(int *)(lVar5 + -0x3c) = *param_2;
          *(double *)(*(long *)(param_1 + 0x10) + -0x710) = (double)*param_3 / 1000000000.0;
        }
        goto LAB_00a80908;
      }
    }
  }
  return;
}


// ==== 00a809f0  FUN_00a809f0  size=152

void FUN_00a809f0(undefined8 param_1,long param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  lVar1 = *(long *)(param_2 + 0x10);
  if (*(char *)(lVar1 + -0x7f0) != '\0') {
    return;
  }
  if (*(char *)(lVar1 + -0x3e0) != '\0') {
    uVar2 = *param_3;
    *(undefined8 *)(lVar1 + -0x418) = param_3[1];
    *(undefined8 *)(lVar1 + -0x420) = uVar2;
    uVar2 = param_3[2];
    *(undefined8 *)(lVar1 + -0x408) = param_3[3];
    *(undefined8 *)(lVar1 + -0x410) = uVar2;
    uVar2 = param_3[4];
    *(undefined8 *)(lVar1 + -0x3f8) = param_3[5];
    *(undefined8 *)(lVar1 + -0x400) = uVar2;
    *(undefined8 *)(lVar1 + -0x3f0) = param_3[6];
    *(undefined8 *)(*(long *)(param_2 + 0x10) + -0x590) = param_1;
    return;
  }
  uVar4 = *param_3;
  uVar3 = param_3[3];
  uVar2 = param_3[2];
  *(undefined8 *)(lVar1 + -0x418) = param_3[1];
  *(undefined8 *)(lVar1 + -0x420) = uVar4;
  *(undefined8 *)(lVar1 + -0x408) = uVar3;
  *(undefined8 *)(lVar1 + -0x410) = uVar2;
  uVar3 = param_3[5];
  uVar2 = param_3[4];
  *(undefined8 *)(lVar1 + -0x3f0) = param_3[6];
  *(undefined8 *)(lVar1 + -0x3f8) = uVar3;
  *(undefined8 *)(lVar1 + -0x400) = uVar2;
  *(char *)(lVar1 + -0x3e0) = '\x01';
  *(undefined8 *)(*(long *)(param_2 + 0x10) + -0x590) = param_1;
  return;
}


// ==== 00a80a88  FUN_00a80a88  size=40

void FUN_00a80a88(double param_1,long param_2)

{
  double *pdVar1;
  
  if (*(char *)(*(long *)(param_2 + 0x10) + -0x7f0) != '\0') {
    return;
  }
  pdVar1 = (double *)(*(long *)(param_2 + 0x10) + -0x4e0);
  *pdVar1 = *pdVar1 + param_1;
  return;
}


// ==== 00a80ab0  FUN_00a80ab0  size=40

void FUN_00a80ab0(long param_1)

{
  int *piVar1;
  
  if (*(char *)(*(long *)(param_1 + 0x10) + -0x7f0) != '\0') {
    return;
  }
  piVar1 = (int *)(*(long *)(param_1 + 0x10) + -0x720);
  *piVar1 = *piVar1 + 1;
  return;
}


// ==== 00a80ad8  FUN_00a80ad8  size=40

void FUN_00a80ad8(long param_1)

{
  int *piVar1;
  
  if (*(char *)(*(long *)(param_1 + 0x10) + -0x7f0) != '\0') {
    return;
  }
  piVar1 = (int *)(*(long *)(param_1 + 0x10) + -0x588);
  *piVar1 = *piVar1 + 1;
  return;
}


// ==== 00a80b00  FUN_00a80b00  size=12

void FUN_00a80b00(long param_1,undefined8 *param_2)

{
  *(int *)(param_1 + 0x58) = (int)*param_2;
  return;
}


// ==== 00a80b0c  FUN_00a80b0c  size=40

void FUN_00a80b0c(long param_1)

{
  int *piVar1;
  
  if (*(char *)(*(long *)(param_1 + 0x10) + -0x7f0) != '\0') {
    return;
  }
  piVar1 = (int *)(*(long *)(param_1 + 0x10) + -0x7bc);
  *piVar1 = *piVar1 + 1;
  return;
}


// ==== 00a80b34  FUN_00a80b34  size=40

void FUN_00a80b34(long param_1,undefined8 param_2,undefined8 param_3,uint param_4)

{
  int *piVar1;
  
  if ((*(char *)(*(long *)(param_1 + 0x10) + -0x7f0) == '\0') && ((param_4 & 1) == 0)) {
    piVar1 = (int *)(*(long *)(param_1 + 0x10) + -0x7b8);
    *piVar1 = *piVar1 + 1;
  }
  return;
}


// ==== 00a80b5c  FUN_00a80b5c  size=744

void FUN_00a80b5c(long param_1,undefined8 param_2,uint param_3,long param_4,undefined8 param_5,
                 long param_6,long param_7)

{
  float *pfVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  int *piVar7;
  long lVar8;
  double *pdVar9;
  long lVar10;
  int iVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  float fVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined *local_98;
  double dStack_90;
  undefined1 local_88;
  byte bStack_87;
  undefined6 uStack_86;
  double dStack_80;
  double dStack_78;
  double local_70;
  uint local_68 [2];
  
  if (*(char *)(*(long *)(param_1 + 0x10) + -0x7f0) == '\0') {
    if ((param_3 & 1) == 0) {
      piVar7 = (int *)(*(long *)(param_1 + 0x10) + -0x7b4);
      *piVar7 = *piVar7 + 1;
    }
    if (((PTR_DAT_0199be48[0x10] & 1) != 0) &&
       (*(long *)(param_4 + 0x20) != *(long *)(param_4 + 0x18))) {
      puVar5 = (undefined8 *)(*(long *)(param_1 + 0x10) + -0x4d0);
      *(undefined8 *)(*(long *)(param_1 + 0x10) + -0x4c8) = *puVar5;
      uVar12 = *(long *)(param_4 + 0x20) - *(long *)(param_4 + 0x18);
      iVar11 = (int)uVar12;
      FUN_0098c04c(puVar5,(long)iVar11);
      if (0 < iVar11) {
        uVar13 = 0;
        uVar12 = uVar12 & 0xffffffff;
        do {
          while( true ) {
            bVar2 = *(byte *)(*(long *)(param_4 + 0x18) + uVar13);
            iVar11 = *(int *)(*(long *)(param_4 + 0x50) + uVar13 * 4);
            local_68[0] = *(uint *)(*(long *)(param_4 + 0x38) + uVar13 * 4) & 0x7fffffff;
            lVar14 = *(long *)(param_6 + (ulong)bVar2 * 0x18);
            iVar3 = (**(code **)(*(long *)(param_7 + 0x5f0) + 0x38))
                              ((long *)(param_7 + 0x5f0),local_68);
            iVar4 = (**(code **)(*(long *)(param_7 + 0x1e0) + 0x30))
                              ((long *)(param_7 + 0x1e0),
                               *(long *)(param_7 + 0x668) + (long)iVar3 * 0xb0 + 0x84);
            if (*(char *)(*(long *)(param_7 + 0x290) + (long)iVar4 * 0x150 + 0x10) == '\0') {
              FUN_0191138c(&local_98,
                           "Attempted to access the value of an uninitialized optional object.");
              local_98 = PTR_DAT_01997908 + 0x10;
                    /* try { // try from 00a80e28 to 00a80e2f has its CatchHandler @ 00a80e30 */
              uVar6 = FUN_006be334(&local_98);
                    /* catch() { ... } // from try @ 00a80e28 with catch @ 00a80e30 */
              FUN_01923760(&local_98);
                    /* WARNING: Subroutine does not return */
              FUN_01923a6c(uVar6);
            }
            pfVar1 = (float *)(lVar14 + (long)iVar11 * 0x10);
            lVar14 = *(long *)(param_7 + 0x290) + (long)iVar4 * 0x150;
            lVar8 = *(long *)(param_7 + 0x668) + (long)iVar3 * 0xb0;
            fVar20 = *(float *)(lVar8 + 0x68);
            local_98 = (undefined *)(double)*pfVar1;
            dVar18 = (double)(float)*(undefined8 *)(lVar14 + 0x28);
            dVar19 = (double)(float)((ulong)*(undefined8 *)(lVar14 + 0x28) >> 0x20);
            lVar10 = *(long *)(param_1 + 0x10);
            dVar16 = (double)(float)*(undefined8 *)(lVar14 + 0x20);
            dVar17 = (double)(float)((ulong)*(undefined8 *)(lVar14 + 0x20) >> 0x20);
            dVar15 = SQRT(dVar18 * dVar18 + dVar16 * dVar16 + dVar19 * dVar19 + dVar17 * dVar17);
            dVar21 = (double)(*(float *)(lVar8 + 0x5c) / fVar20);
            dVar22 = (double)((float)*(undefined8 *)(lVar8 + 0x54) / fVar20);
            dVar23 = (double)((float)((ulong)*(undefined8 *)(lVar8 + 0x54) >> 0x20) / fVar20);
            dStack_90 = (double)pfVar1[1];
            dVar16 = dVar16 / dVar15;
            dVar17 = dVar17 / dVar15;
            dVar18 = dVar18 / dVar15;
            dVar19 = dVar19 / dVar15;
            dVar15 = dVar21 * dVar17 - dVar18 * dVar23;
            dVar24 = dVar18 * dVar22 - dVar21 * dVar16;
            dVar25 = dVar16 * dVar23 - dVar17 * dVar22;
            dVar25 = dVar25 + dVar25;
            dVar15 = dVar15 + dVar15;
            dVar24 = dVar24 + dVar24;
            local_88 = *(undefined1 *)(pfVar1 + 2);
            local_70 = dVar21 + dVar25 * dVar19 + (dVar16 * dVar24 - dVar17 * dVar15) +
                       (double)*(float *)(lVar14 + 0x38);
            dStack_80 = dVar22 + dVar15 * dVar19 + (dVar25 * dVar17 - dVar18 * dVar24) +
                        (double)(float)*(undefined8 *)(lVar14 + 0x30);
            dStack_78 = dVar23 + dVar24 * dVar19 + (dVar18 * dVar15 - dVar25 * dVar16) +
                        (double)(float)((ulong)*(undefined8 *)(lVar14 + 0x30) >> 0x20);
            pdVar9 = *(double **)(lVar10 + -0x4c8);
            bStack_87 = bVar2;
            if (*(double **)(lVar10 + -0x4c0) <= pdVar9) break;
            pdVar9[3] = dStack_80;
            pdVar9[2] = (double)CONCAT62(uStack_86,CONCAT11(bVar2,local_88));
            pdVar9[5] = local_70;
            pdVar9[4] = dStack_78;
            pdVar9[1] = dStack_90;
            *pdVar9 = (double)local_98;
            *(double **)(lVar10 + -0x4c8) = pdVar9 + 6;
            uVar13 = uVar13 + 1;
            if (uVar12 == uVar13) {
              return;
            }
          }
          FUN_008d7be0(lVar10 + -0x4d0,&local_98);
          uVar13 = uVar13 + 1;
        } while (uVar12 != uVar13);
      }
    }
  }
  return;
}


// ==== 00a80e44  FUN_00a80e44  size=512

void FUN_00a80e44(double param_1,double param_2,long param_3,undefined8 *param_4,undefined4 *param_5
                 )

{
  ulong uVar1;
  long lVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined1 auStack_70 [24];
  double local_58;
  undefined1 auStack_50 [32];
  
  lVar2 = *(long *)(param_3 + 0x10);
  if (*(char *)(lVar2 + -0x7c0) == '\0') {
    FUN_00c54d4c(auStack_50,lVar2 + -0x6d0,lVar2 + -0x6b8);
    FUN_00c54d4c(auStack_70,*(long *)(param_3 + 0x10) + -0x6d0,param_4);
    uVar1 = FUN_00c5508c(auStack_70,auStack_50);
    if ((uVar1 & 1) != 0) {
      lVar2 = *(long *)(param_3 + 0x10);
      uVar3 = *param_4;
      *(undefined8 *)(lVar2 + -0x6b0) = param_4[1];
      *(undefined8 *)(lVar2 + -0x6b8) = uVar3;
      *(undefined8 *)(lVar2 + -0x6a8) = param_4[2];
      FUN_00c54f10(&local_88,auStack_70);
      *(undefined8 *)(*(long *)(param_3 + 0x10) + -0x6e8) = local_78;
      *(undefined8 *)(*(long *)(param_3 + 0x10) + -0x6e0) = local_80;
      *(undefined8 *)(*(long *)(param_3 + 0x10) + -0x6d8) = local_88;
    }
    dVar4 = acos(local_58);
    lVar2 = *(long *)(param_3 + 0x10);
    dVar5 = *(double *)(lVar2 + -0x30);
    dVar4 = ((dVar4 + dVar4) * 180.0) / DAT_00417e90;
    if (NAN(dVar5)) {
      *(double *)(lVar2 + -0x30) = dVar4;
      *(double *)(*(long *)(param_3 + 0x10) + -0x28) = dVar4;
      lVar2 = *(long *)(param_3 + 0x10);
      dVar5 = *(double *)(lVar2 + -0x30);
    }
    if (((ABS(dVar4 - dVar5) < param_2) && (ABS(*(double *)(lVar2 + -0x28) - dVar5) < param_2)) &&
       (*(int *)(lVar2 + -0x38) != *(int *)(lVar2 + -0x40))) {
      *(undefined4 *)(lVar2 + -0x38) = *param_5;
      lVar2 = *(long *)(param_3 + 0x10);
    }
    if (((param_1 < dVar4) && (*(int *)(lVar2 + -0x38) == *(int *)(lVar2 + -0x40))) &&
       (*(undefined4 *)(lVar2 + -0x38) = *param_5, 2 < (*(uint *)(PTR_PTR_0199be10 + 0x10) & 0xf)))
    {
      FUN_00797388(PTR_PTR_0199be10,3,
                   "Motion_Detection| <Rotation> Motion detected at frame {}. Localization attempt start frame is {}"
                   ,0x60,*(undefined4 *)(*(long *)(param_3 + 0x10) + -0x38),
                   *(undefined4 *)(*(long *)(param_3 + 0x10) + -0x40));
    }
  }
  else {
    *(char *)(lVar2 + -0x7c0) = '\0';
    lVar2 = *(long *)(param_3 + 0x10);
    uVar3 = *param_4;
    *(undefined8 *)(lVar2 + -0x6c8) = param_4[1];
    *(undefined8 *)(lVar2 + -0x6d0) = uVar3;
    *(undefined8 *)(lVar2 + -0x6c0) = param_4[2];
    lVar2 = *(long *)(param_3 + 0x10);
    uVar3 = *param_4;
    *(undefined8 *)(lVar2 + -0x6b0) = param_4[1];
    *(undefined8 *)(lVar2 + -0x6b8) = uVar3;
    *(undefined8 *)(lVar2 + -0x6a8) = param_4[2];
  }
  return;
}


// ==== 00a81044  FUN_00a81044  size=456

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00a81044(long param_1,ulong param_2,ulong param_3,undefined4 param_4)

{
  ulong uVar1;
  undefined4 *puVar2;
  long *plVar3;
  ulong uVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  undefined2 uVar8;
  undefined8 uVar9;
  void *local_50;
  void *local_48;
  undefined8 local_40;
  ulong local_38;
  ulong uStack_30;
  undefined1 *local_28;
  ulong *puStack_18;
  
  local_28 = (undefined1 *)&local_50;
  puStack_18 = &local_38;
  local_50 = (void *)0x0;
  local_48 = (void *)0x0;
  local_40 = 0;
                    /* try { // try from 00a81078 to 00a8108f has its CatchHandler @ 00a8120c */
  local_38 = param_2;
  uStack_30 = param_3;
  FUN_00a7e718(*(long *)(param_1 + 0x10) + -0x5e0,&local_38,&DAT_0044bf74,&puStack_18,&local_28);
  if (local_50 != (void *)0x0) {
    local_48 = local_50;
    free(local_50);
  }
  uVar6 = *(ulong *)(*(long *)(param_1 + 0x10) + -0x5d8);
  puVar2 = _DAT_00000028;
  if (uVar6 == 0) {
LAB_00a811c4:
    plVar3 = (long *)0x0;
    if (puRam0000000000000030 <= _DAT_00000028) {
LAB_00a811d8:
      local_50 = (void *)CONCAT44(local_50._4_4_,param_4);
      FUN_006c160c(plVar3 + 4,&local_50);
      return;
    }
  }
  else {
    uVar9 = CONCAT17(POPCOUNT((char)(uVar6 >> 0x38)),
                     CONCAT16(POPCOUNT((char)(uVar6 >> 0x30)),
                              CONCAT15(POPCOUNT((char)(uVar6 >> 0x28)),
                                       CONCAT14(POPCOUNT((char)(uVar6 >> 0x20)),
                                                CONCAT13(POPCOUNT((char)(uVar6 >> 0x18)),
                                                         CONCAT12(POPCOUNT((char)(uVar6 >> 0x10)),
                                                                  CONCAT11(POPCOUNT((char)(uVar6 >> 
                                                  8)),POPCOUNT((char)uVar6))))))));
    uVar8 = NEON_uaddlv(uVar9,1);
    uVar7 = CONCAT62((int6)((ulong)uVar9 >> 0x10),uVar8) & 0xffffffff;
    uVar4 = uStack_30 ^ local_38;
    if (uVar7 < 2) {
      uVar5 = uVar6 - 1 & uVar4;
    }
    else {
      uVar5 = uVar4;
      if (uVar6 <= uVar4) {
        uVar5 = 0;
        if (uVar6 != 0) {
          uVar5 = uVar4 / uVar6;
        }
        uVar5 = uVar4 - uVar5 * uVar6;
      }
    }
    plVar3 = *(long **)(*(long *)(*(long *)(param_1 + 0x10) + -0x5e0) + uVar5 * 8);
    if ((plVar3 != (long *)0x0) && (plVar3 = (long *)*plVar3, plVar3 != (long *)0x0)) {
      if (uVar7 < 2) {
        do {
          if (plVar3[1] == uVar4) {
            if ((plVar3[2] == local_38) && (plVar3[3] == uStack_30)) break;
          }
          else if ((plVar3[1] & uVar6 - 1) != uVar5) goto LAB_00a811c4;
          plVar3 = (long *)*plVar3;
        } while (plVar3 != (long *)0x0);
      }
      else {
        do {
          uVar7 = plVar3[1];
          if (uVar7 == uVar4) {
            if ((plVar3[2] == local_38) && (plVar3[3] == uStack_30)) break;
          }
          else {
            if (uVar6 <= uVar7) {
              uVar1 = 0;
              if (uVar6 != 0) {
                uVar1 = uVar7 / uVar6;
              }
              uVar7 = uVar7 - uVar1 * uVar6;
            }
            if (uVar7 != uVar5) {
              plVar3 = (long *)0x0;
              if (_DAT_00000028 < puRam0000000000000030) goto LAB_00a811ac;
              goto LAB_00a811d8;
            }
          }
          plVar3 = (long *)*plVar3;
        } while (plVar3 != (long *)0x0);
      }
    }
    puVar2 = (undefined4 *)plVar3[5];
    if ((undefined4 *)plVar3[6] <= (undefined4 *)plVar3[5]) goto LAB_00a811d8;
  }
LAB_00a811ac:
  *puVar2 = param_4;
  plVar3[5] = (long)(puVar2 + 1);
  return;
}


// ==== 00a8122c  FUN_00a8122c  size=40

void FUN_00a8122c(long param_1,undefined8 param_2,uint param_3)

{
  int *piVar1;
  
  if ((*(char *)(*(long *)(param_1 + 0x10) + -0x7f0) == '\0') && ((param_3 & 1) == 0)) {
    piVar1 = (int *)(*(long *)(param_1 + 0x10) + -0x7ac);
    *piVar1 = *piVar1 + 1;
  }
  return;
}


// ==== 00a81254  FUN_00a81254  size=40

void FUN_00a81254(long param_1)

{
  int *piVar1;
  
  if (*(char *)(*(long *)(param_1 + 0x10) + -0x7f0) != '\0') {
    return;
  }
  piVar1 = (int *)(*(long *)(param_1 + 0x10) + -0x7a8);
  *piVar1 = *piVar1 + 1;
  return;
}


// ==== 00a8127c  FUN_00a8127c  size=148

void FUN_00a8127c(long param_1)

{
  long lVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  lVar1 = *(long *)(param_1 + 0x10);
  if ((*(long *)(param_1 + 8) != lVar1) && (*(int *)(param_1 + 0xf8) != 0)) {
    pbVar3 = *(byte **)(lVar1 + -0x18);
    if (pbVar3 != (byte *)0x0) {
      pbVar2 = *(byte **)(lVar1 + -0x10);
      pbVar4 = pbVar3;
      if (pbVar2 != pbVar3) {
        do {
          pbVar4 = pbVar2 + -0x18;
          if ((*pbVar4 & 1) != 0) {
            free(*(void **)(pbVar2 + -8));
          }
          pbVar2 = pbVar4;
        } while (pbVar3 != pbVar4);
        pbVar4 = *(byte **)(lVar1 + -0x18);
      }
      *(byte **)(lVar1 + -0x10) = pbVar3;
      free(pbVar4);
    }
    FUN_00a7d8e8(lVar1 + -0x800);
    *(long *)(param_1 + 0x10) = lVar1 + -0x800;
  }
  return;
}


// ==== 00a81310  FUN_00a81310  size=824

/* WARNING: Type propagation algorithm not settling */

void FUN_00a81310(long param_1)

{
  ulong uVar1;
  long lVar2;
  long lVar3;
  void *pvVar4;
  undefined *puVar5;
  void *pvVar6;
  int iVar7;
  ulong *puVar8;
  long lVar9;
  byte local_1e0 [8];
  ulong local_1d8;
  void *local_1d0;
  void *local_1c8;
  void *local_1c0;
  void *local_1b8;
  ulong local_1b0;
  ulong uStack_1a8;
  void *local_1a0;
  ulong local_190 [2];
  void *local_180;
  uint auStack_170 [36];
  undefined1 auStack_e0 [152];
  long local_48;
  
  lVar9 = DAT_019c06a8;
  lVar3 = tpidr_el0;
  local_48 = *(long *)(lVar3 + 0x28);
  if (*(long *)(param_1 + 8) != *(long *)(param_1 + 0x10)) {
    if (((*PTR_DAT_01997318 & 1) == 0) && (iVar7 = FUN_0192134c(PTR_DAT_01997318), iVar7 != 0)) {
      __cxa_atexit(PTR_FUN_01997328,PTR_DAT_01997320,&PTR_LOOP_0192cc20);
      FUN_01921464(PTR_DAT_01997318);
    }
                    /* try { // try from 00a81358 to 00a81363 has its CatchHandler @ 00a816dc */
    FUN_01910b30(PTR_DAT_01997320);
                    /* try { // try from 00a81368 to 00a8136f has its CatchHandler @ 00a816c4 */
    FUN_01911874(&local_1c8,lVar9 + 0x10);
    FUN_01910b6c(PTR_DAT_01997320);
                    /* try { // try from 00a8137c to 00a8138b has its CatchHandler @ 00a816b0 */
    puVar8 = (ulong *)FUN_01912694(&local_1c8,"/");
    local_180 = (void *)puVar8[2];
    local_190[1] = puVar8[1];
    local_190[0] = *puVar8;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
                    /* try { // try from 00a813a4 to 00a813b3 has its CatchHandler @ 00a81698 */
    puVar8 = (ulong *)FUN_01912694(local_190,"per_attempt_metrics.json");
    local_1a0 = (void *)puVar8[2];
    uStack_1a8 = puVar8[1];
    local_1b0 = *puVar8;
    puVar8[1] = 0;
    puVar8[2] = 0;
    *puVar8 = 0;
    if ((local_190[0] & 1) != 0) {
      free(local_180);
    }
    if (((byte)local_1c8 & 1) != 0) {
      free(local_1b8);
    }
    local_1c8 = (void *)0x0;
    local_1c0 = (void *)0x0;
    local_1b8 = (void *)0x0;
    lVar9 = *(long *)(param_1 + 8);
    lVar2 = *(long *)(param_1 + 0x10);
    if (lVar9 != lVar2) {
      do {
                    /* try { // try from 00a8142c to 00a81437 has its CatchHandler @ 00a8179c */
        FUN_00a81e68(&local_1c8,lVar9);
        while( true ) {
          pvVar4 = local_1c0;
          if (lVar2 + -0x800 == lVar9) {
            lVar9 = (long)local_1c0 - (long)local_1c8;
            if (lVar9 == -0x7c0) goto LAB_00a81604;
            goto LAB_00a8147c;
          }
          lVar9 = lVar9 + 0x800;
          if (local_1c0 == local_1b8) break;
                    /* try { // try from 00a81414 to 00a8141f has its CatchHandler @ 00a817ac */
          FUN_00a7efb8(local_1c0,lVar9);
          local_1c0 = (void *)((long)pvVar4 + 0x7c0);
        }
      } while( true );
    }
    lVar9 = 0;
LAB_00a8147c:
    if ((local_1c8 == (void *)0x0) && (lVar9 != 0)) {
LAB_00a81604:
                    /* WARNING: Subroutine does not return */
      FUN_0068cbd4();
    }
                    /* try { // try from 00a814a0 to 00a814ab has its CatchHandler @ 00a81688 */
    FUN_00c53508(local_1e0,param_1 + 0x20,(lVar9 >> 6) * -0x1084210842108421,local_1c8,0);
                    /* try { // try from 00a814ac to 00a814bb has its CatchHandler @ 00a8167c */
    FUN_008f5b40(local_190,&local_1b0,0x10);
    uVar1 = (ulong)(local_1e0[0] >> 1);
    pvVar4 = (void *)((ulong)local_1e0 | 1);
    if ((local_1e0[0] & 1) != 0) {
      uVar1 = local_1d8;
      pvVar4 = local_1d0;
    }
                    /* try { // try from 00a814dc to 00a81513 has its CatchHandler @ 00a816e0 */
    FUN_01910e40(local_190,pvVar4,uVar1);
    lVar9 = FUN_018faa2c(local_190 + 1);
    if (lVar9 == 0) {
      FUN_018f6838((long)local_190 + *(long *)(local_190[0] - 0x18),
                   *(uint *)((long)auStack_170 + *(long *)(local_190[0] - 0x18)) | 4);
    }
    puVar5 = PTR_PTR_01998ff8;
    local_190[0] = *(ulong *)PTR_PTR_01998ff8;
    *(undefined8 *)((long)local_190 + *(long *)(local_190[0] - 0x18)) =
         *(undefined8 *)(PTR_PTR_01998ff8 + 0x18);
    FUN_018fa9bc(local_190 + 1);
    FUN_0068f824(local_190,puVar5 + 8);
    thunk_FUN_018f67a0(auStack_e0);
    if (2 < (*(uint *)(PTR_PTR_0199be10 + 0x10) & 0xf)) {
                    /* try { // try from 00a8156c to 00a8157f has its CatchHandler @ 00a81648 */
      thunk_FUN_01849690(3,*(undefined8 *)PTR_PTR_0199be10,*(undefined8 *)(PTR_PTR_0199be10 + 8),
                         "Done!",5);
    }
    if ((local_1e0[0] & 1) != 0) {
      free(local_1d0);
    }
    pvVar6 = local_1c8;
    pvVar4 = local_1c0;
    if (local_1c8 != (void *)0x0) {
      while (pvVar4 != pvVar6) {
        FUN_00a7d8e8((void *)((long)pvVar4 + -0x7c0));
        pvVar4 = (void *)((long)pvVar4 + -0x7c0);
      }
      local_1c0 = pvVar6;
      free(local_1c8);
    }
    if ((local_1b0 & 1) != 0) {
      free(local_1a0);
    }
  }
  if (*(long *)(lVar3 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


