// module-bolt-dsp part 6 of 15. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   008e1a68  FUN_008e1a68  [none]

// ==== 008e1a68  FUN_008e1a68  size=24500

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_008e1a68(undefined4 *param_1,long param_2,uint *param_3)

{
  uint uVar1;
  int *piVar2;
  uint *puVar3;
  ushort uVar4;
  byte bVar5;
  long lVar6;
  bool bVar7;
  undefined8 *puVar8;
  undefined *puVar9;
  ulong **ppuVar10;
  undefined4 uVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  size_t sVar15;
  long lVar16;
  void *__dest;
  long lVar17;
  ulong **ppuVar18;
  uint *puVar19;
  undefined8 in_x7;
  long lVar20;
  long *plVar21;
  int *piVar22;
  long *plVar23;
  uint *puVar24;
  uint *puVar25;
  undefined4 *puVar26;
  long lVar27;
  long *plVar28;
  long *plVar29;
  ulong uVar30;
  int *piVar31;
  long *plVar32;
  ulong uVar33;
  ulong uVar34;
  int *piVar35;
  int *piVar36;
  ulong uVar37;
  undefined8 uVar38;
  uint *puVar39;
  void *pvVar40;
  char *pcVar41;
  long lVar42;
  uint *puVar43;
  char *pcVar44;
  long *plVar45;
  ulong *puVar46;
  ulong *puVar47;
  uint *local_1e8;
  uint *local_1e0;
  uint *local_1c0;
  void *local_1b8;
  void *local_1b0;
  undefined8 local_1a8;
  ulong *local_1a0;
  ulong *puStack_198;
  ulong *local_190;
  ulong **local_180;
  ulong **ppuStack_178;
  ulong **local_170;
  ulong local_168;
  size_t local_160;
  void *local_158;
  int *local_150;
  int *local_148;
  void *local_140;
  ulong **local_138;
  ulong **local_130;
  void *local_128;
  undefined8 local_120;
  size_t sStack_118;
  void *pvStack_110;
  void *pvStack_108;
  undefined8 local_100;
  ulong uStack_f8;
  void *local_f0;
  ulong **ppuStack_e8;
  ulong **ppuStack_e0;
  ulong **ppuStack_d8;
  ulong *local_d0 [2];
  long local_c0;
  ulong uStack_b8;
  ulong local_b0;
  ulong uStack_a8;
  ulong local_a0;
  ulong uStack_98;
  ulong local_90;
  ulong uStack_88;
  ulong local_80;
  ulong local_78;
  ulong uStack_70;
  long local_68;
  
  lVar6 = tpidr_el0;
  local_68 = *(long *)(lVar6 + 0x28);
  if (*(long *)(param_2 + 0x50) != 0) {
    puVar8 = (undefined8 *)*(void **)(param_2 + 0x48);
    while (puVar8 != (undefined8 *)0x0) {
      pvVar40 = (void *)*puVar8;
      if ((*(byte *)(puVar8 + 5) & 1) == 0) {
        bVar5 = *(byte *)(puVar8 + 2);
      }
      else {
        free((void *)puVar8[7]);
        bVar5 = *(byte *)(puVar8 + 2);
      }
      if ((bVar5 & 1) != 0) {
        free((void *)puVar8[4]);
      }
      free(puVar8);
      puVar8 = (undefined8 *)pvVar40;
    }
    lVar20 = *(long *)(param_2 + 0x40);
    *(undefined8 *)(param_2 + 0x48) = 0;
    if (lVar20 != 0) {
      lVar27 = 0;
      do {
        *(undefined8 *)(*(long *)(param_2 + 0x38) + lVar27 * 8) = 0;
        lVar27 = lVar27 + 1;
      } while (lVar20 != lVar27);
    }
    *(undefined8 *)(param_2 + 0x50) = 0;
  }
  if (*(long *)(param_2 + 0x158) != 0) {
    puVar8 = (undefined8 *)*(void **)(param_2 + 0x150);
    while (puVar8 != (undefined8 *)0x0) {
      pvVar40 = (void *)*puVar8;
      free(puVar8);
      puVar8 = (undefined8 *)pvVar40;
    }
    lVar20 = *(long *)(param_2 + 0x148);
    *(undefined8 *)(param_2 + 0x150) = 0;
    if (lVar20 != 0) {
      lVar27 = 0;
      do {
        *(undefined8 *)(*(long *)(param_2 + 0x140) + lVar27 * 8) = 0;
        lVar27 = lVar27 + 1;
      } while (lVar20 != lVar27);
    }
    *(undefined8 *)(param_2 + 0x158) = 0;
  }
  *(undefined8 *)(param_2 + 0x68) = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_2 + 0x80) = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_2 + 0xb0) = *(undefined8 *)(param_2 + 0xa8);
  plVar45 = (long *)(param_2 + 0xc0);
  lVar27 = *plVar45;
  lVar20 = *(long *)(param_2 + 200);
  while (lVar20 != lVar27) {
    lVar20 = lVar20 + -0xb8;
    FUN_018493ec(lVar20);
  }
  plVar21 = (long *)(param_2 + 0xd8);
  lVar20 = *plVar21;
  lVar42 = *(long *)(param_2 + 0xe0);
  *(long *)(param_2 + 200) = lVar27;
  if (lVar42 != lVar20) {
    lVar27 = 0;
    do {
      lVar17 = lVar42 + lVar27;
      pvVar40 = *(void **)(lVar17 + -0x18);
      if (pvVar40 != (void *)0x0) {
        *(void **)(lVar17 + -0x10) = pvVar40;
        free(pvVar40);
      }
      pvVar40 = *(void **)(lVar17 + -0x30);
      if (pvVar40 != (void *)0x0) {
        *(void **)(lVar42 + lVar27 + -0x28) = pvVar40;
        free(pvVar40);
      }
      lVar17 = lVar42 + lVar27;
      if ((*(byte *)(lVar17 + -0x48) & 1) == 0) {
        bVar5 = *(byte *)(lVar17 + -0x60);
      }
      else {
        free(*(void **)(lVar17 + -0x38));
        bVar5 = *(byte *)(lVar17 + -0x60);
      }
      if ((bVar5 & 1) != 0) {
        free(*(void **)(lVar42 + lVar27 + -0x50));
      }
      lVar27 = lVar27 + -0x68;
    } while (lVar20 - lVar42 != lVar27);
  }
  *(long *)(param_2 + 0xe0) = lVar20;
  if (*(long *)(param_2 + 0x108) != 0) {
    puVar8 = (undefined8 *)*(void **)(param_2 + 0x100);
    while (puVar8 != (undefined8 *)0x0) {
      pvVar40 = (void *)*puVar8;
      if ((*(byte *)(puVar8 + 3) & 1) != 0) {
        free((void *)puVar8[5]);
      }
      free(puVar8);
      puVar8 = (undefined8 *)pvVar40;
    }
    lVar20 = *(long *)(param_2 + 0xf8);
    *(undefined8 *)(param_2 + 0x100) = 0;
    if (lVar20 != 0) {
      lVar27 = 0;
      do {
        *(undefined8 *)(*(long *)(param_2 + 0xf0) + lVar27 * 8) = 0;
        lVar27 = lVar27 + 1;
      } while (lVar20 != lVar27);
    }
    *(undefined8 *)(param_2 + 0x108) = 0;
  }
  if (*(long *)(param_2 + 0x130) != 0) {
    puVar8 = (undefined8 *)*(void **)(param_2 + 0x128);
    while (puVar8 != (undefined8 *)0x0) {
      pvVar40 = (void *)*puVar8;
      if ((*(byte *)(puVar8 + 3) & 1) != 0) {
        free((void *)puVar8[5]);
      }
      free(puVar8);
      puVar8 = (undefined8 *)pvVar40;
    }
    lVar20 = *(long *)(param_2 + 0x120);
    *(undefined8 *)(param_2 + 0x128) = 0;
    if (lVar20 != 0) {
      lVar27 = 0;
      do {
        *(undefined8 *)(*(long *)(param_2 + 0x118) + lVar27 * 8) = 0;
        lVar27 = lVar27 + 1;
      } while (lVar20 != lVar27);
    }
    *(undefined8 *)(param_2 + 0x130) = 0;
  }
  piVar22 = (int *)PTR_DAT_0199a748;
  uVar12 = *param_3;
  uVar34 = (ulong)uVar12;
  if (uVar12 == 0) {
LAB_008e1f30:
    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
      if (((DAT_019bc958 & 1) == 0) && (iVar14 = FUN_0192134c(&DAT_019bc958), iVar14 != 0)) {
        DAT_019bcc78 = _UNK_0040ef08;
        DAT_019bcc70 = _DAT_0040ef00;
        DAT_019bcc80 = 0;
        FUN_01921464(&DAT_019bc958);
      }
      lVar27 = FUN_018f5418();
      lVar20 = DAT_019bcc70;
      if ((lVar27 < DAT_019bcc70) ||
         (lVar27 = FUN_0192a4f0(DAT_019bcc70,DAT_019bcc78 + lVar27), lVar27 != lVar20)) {
        FUN_0192a790(1,&DAT_019bcc80);
      }
      else {
        uVar11 = FUN_0192a640(0,&DAT_019bcc80);
        FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error",0x12,uVar11,
                     in_x7,"doc.HasMember(\"version\") && doc[\"version\"].IsString()",0x35);
      }
    }
    uVar34 = FUN_018047fc();
    if ((uVar34 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_006c3678(0,"Fatal error","Expect: {}",10,
                   "doc.HasMember(\"version\") && doc[\"version\"].IsString()",0x35);
    }
  }
  else {
    piVar36 = *(int **)(param_3 + 2);
    lVar20 = 0;
    piVar35 = piVar36;
    do {
      piVar31 = (int *)((long)piVar36 + lVar20);
      iVar14 = *piVar31;
      if ((*(ushort *)((long)piVar31 + 0x16) & 0x1000) != 0) {
        iVar14 = 0x15 - *(char *)((long)piVar31 + 0x15);
      }
      if (iVar14 == 7) {
        piVar2 = *(int **)(piVar31 + 2);
        if ((*(ushort *)((long)piVar31 + 0x16) & 0x1000) != 0) {
          piVar2 = piVar31;
        }
        if (piVar2 == (int *)0x390c77) {
          if ((int *)((long)piVar36 + lVar20) != piVar36 + uVar34 * 0xc) goto LAB_008e1dfc;
          goto LAB_008e1f30;
        }
        piVar31 = piVar35;
        if (*piVar2 == 0x73726576 && *(int *)((long)piVar2 + 3) == 0x6e6f6973) break;
      }
      lVar20 = lVar20 + 0x30;
      piVar35 = piVar35 + 0xc;
      piVar31 = piVar36 + uVar34 * 0xc;
    } while (uVar34 * 0x30 - lVar20 != 0);
    if (piVar31 == piVar36 + uVar34 * 0xc) goto LAB_008e1f30;
LAB_008e1dfc:
    if (uVar12 == 0) {
LAB_008e1f20:
      *(undefined8 *)PTR_DAT_0199a748 = 0;
      *(undefined8 *)((long)piVar22 + 8) = 0;
      *(undefined8 *)((long)piVar22 + 0x10) = 0;
      goto LAB_008e1f30;
    }
    lVar20 = uVar34 * 0x30;
    piVar31 = piVar36 + uVar34 * 0xc;
    piVar35 = piVar36;
    do {
      iVar14 = *piVar35;
      if ((*(ushort *)((long)piVar35 + 0x16) & 0x1000) != 0) {
        iVar14 = 0x15 - *(char *)((long)piVar35 + 0x15);
      }
      if (iVar14 == 7) {
        piVar2 = *(int **)(piVar35 + 2);
        if ((*(ushort *)((long)piVar35 + 0x16) & 0x1000) != 0) {
          piVar2 = piVar35;
        }
        if ((piVar2 == (int *)0x390c77) ||
           (*piVar2 == 0x73726576 && *(int *)((long)piVar2 + 3) == 0x6e6f6973)) {
          piVar31 = piVar35;
          if (piVar35 != piVar36 + uVar34 * 0xc) goto LAB_008e1e80;
          goto LAB_008e1f20;
        }
      }
      lVar20 = lVar20 + -0x30;
      piVar35 = piVar35 + 0xc;
    } while (lVar20 != 0);
    if (piVar31 == piVar36 + uVar34 * 0xc) goto LAB_008e1f20;
LAB_008e1e80:
    if ((*(byte *)((long)piVar31 + 0x2f) >> 2 & 1) == 0) goto LAB_008e1f30;
    uVar34 = (ulong)*param_3;
    piVar36 = *(int **)(param_3 + 2);
    piVar35 = piVar36;
    if (*param_3 == 0) {
      uVar34 = 0;
LAB_008e2054:
      piVar31 = piVar35;
      if (piVar31 == piVar36 + uVar34 * 0xc) goto LAB_008e2098;
LAB_008e2064:
      piVar22 = piVar31 + 6;
      if ((*(byte *)((long)piVar31 + 0x2f) >> 4 & 1) == 0) goto LAB_008e20a8;
      FUN_01912490(param_2 + 0x20);
      uVar12 = *param_3;
      if (uVar12 != 0) goto LAB_008e20bc;
LAB_008e2288:
      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
        if (((DAT_019bc960 & 1) == 0) && (iVar14 = FUN_0192134c(&DAT_019bc960), iVar14 != 0)) {
          DAT_019bcca0 = 0;
          DAT_019bcc98 = _UNK_0040ef08;
          DAT_019bcc90 = _DAT_0040ef00;
          FUN_01921464(&DAT_019bc960);
        }
        lVar27 = FUN_018f5418();
        lVar20 = DAT_019bcc90;
        if ((lVar27 < DAT_019bcc90) ||
           (lVar27 = FUN_0192a4f0(DAT_019bcc90,DAT_019bcc98 + lVar27), lVar27 != lVar20)) {
          FUN_0192a790(1,&DAT_019bcca0);
        }
        else {
          uVar11 = FUN_0192a640(0,&DAT_019bcca0);
          FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error",0x12,uVar11,
                       in_x7,"doc.HasMember(\"name\") && doc[\"name\"].IsString()",0x2f);
        }
      }
      uVar34 = FUN_018047fc();
      if ((uVar34 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_006c3678(0,"Fatal error","Expect: {}",10,
                     "doc.HasMember(\"name\") && doc[\"name\"].IsString()",0x2f);
      }
    }
    else {
      lVar20 = uVar34 * 0x30;
      piVar31 = piVar36 + uVar34 * 0xc;
      do {
        iVar14 = *piVar35;
        if ((*(ushort *)((long)piVar35 + 0x16) & 0x1000) != 0) {
          iVar14 = 0x15 - *(char *)((long)piVar35 + 0x15);
        }
        if (iVar14 == 7) {
          piVar2 = *(int **)(piVar35 + 2);
          if ((*(ushort *)((long)piVar35 + 0x16) & 0x1000) != 0) {
            piVar2 = piVar35;
          }
          if ((piVar2 == (int *)0x390c77) ||
             (*piVar2 == 0x73726576 && *(int *)((long)piVar2 + 3) == 0x6e6f6973)) goto LAB_008e2054;
        }
        lVar20 = lVar20 + -0x30;
        piVar35 = piVar35 + 0xc;
      } while (lVar20 != 0);
      if (piVar31 != piVar36 + uVar34 * 0xc) goto LAB_008e2064;
LAB_008e2098:
      *(undefined8 *)PTR_DAT_0199a748 = 0;
      *(undefined8 *)((long)piVar22 + 8) = 0;
      *(undefined8 *)((long)piVar22 + 0x10) = 0;
LAB_008e20a8:
      FUN_01912490(param_2 + 0x20,*(undefined8 *)(piVar22 + 2));
      uVar12 = *param_3;
      if (uVar12 == 0) goto LAB_008e2288;
LAB_008e20bc:
      piVar35 = (int *)PTR_DAT_0199a748;
      uVar34 = (ulong)uVar12;
      piVar36 = *(int **)(param_3 + 2);
      lVar20 = 0;
      piVar22 = piVar36;
      do {
        piVar31 = (int *)((long)piVar36 + lVar20);
        iVar14 = *piVar31;
        if ((*(ushort *)((long)piVar31 + 0x16) & 0x1000) != 0) {
          iVar14 = 0x15 - *(char *)((long)piVar31 + 0x15);
        }
        if (iVar14 == 4) {
          piVar2 = *(int **)(piVar31 + 2);
          if ((*(ushort *)((long)piVar31 + 0x16) & 0x1000) != 0) {
            piVar2 = piVar31;
          }
          if (piVar2 == (int *)0x3a1d1e) {
            if ((int *)((long)piVar36 + lVar20) != piVar36 + uVar34 * 0xc) goto LAB_008e2170;
            goto LAB_008e2288;
          }
          piVar31 = piVar22;
          if (*piVar2 == 0x656d616e) break;
        }
        lVar20 = lVar20 + 0x30;
        piVar22 = piVar22 + 0xc;
        piVar31 = piVar36 + uVar34 * 0xc;
      } while (uVar34 * 0x30 - lVar20 != 0);
      if (piVar31 == piVar36 + uVar34 * 0xc) goto LAB_008e2288;
LAB_008e2170:
      if (uVar12 == 0) {
        uVar34 = 0;
        piVar22 = piVar36;
      }
      else {
        lVar20 = uVar34 * 0x30;
        piVar31 = piVar36;
        do {
          iVar14 = *piVar31;
          if ((*(ushort *)((long)piVar31 + 0x16) & 0x1000) != 0) {
            iVar14 = 0x15 - *(char *)((long)piVar31 + 0x15);
          }
          if (iVar14 == 4) {
            piVar2 = *(int **)(piVar31 + 2);
            if ((*(ushort *)((long)piVar31 + 0x16) & 0x1000) != 0) {
              piVar2 = piVar31;
            }
            piVar22 = piVar31;
            if ((piVar2 == (int *)0x3a1d1e) || (*piVar2 == 0x656d616e)) break;
          }
          lVar20 = lVar20 + -0x30;
          piVar31 = piVar31 + 0xc;
          piVar22 = piVar36 + uVar34 * 0xc;
        } while (lVar20 != 0);
      }
      if (piVar22 == piVar36 + uVar34 * 0xc) {
        *(undefined8 *)PTR_DAT_0199a748 = 0;
        *(undefined8 *)((long)piVar35 + 8) = 0;
        *(undefined8 *)((long)piVar35 + 0x10) = 0;
        goto LAB_008e2288;
      }
      if ((*(byte *)((long)piVar22 + 0x2f) >> 2 & 1) == 0) goto LAB_008e2288;
      uVar34 = (ulong)*param_3;
      piVar22 = *(int **)(param_3 + 2);
      if (*param_3 == 0) {
        uVar34 = 0;
        piVar36 = piVar22;
      }
      else {
        lVar20 = uVar34 * 0x30;
        piVar31 = piVar22;
        do {
          iVar14 = *piVar31;
          if ((*(ushort *)((long)piVar31 + 0x16) & 0x1000) != 0) {
            iVar14 = 0x15 - *(char *)((long)piVar31 + 0x15);
          }
          if (iVar14 == 4) {
            piVar2 = *(int **)(piVar31 + 2);
            if ((*(ushort *)((long)piVar31 + 0x16) & 0x1000) != 0) {
              piVar2 = piVar31;
            }
            piVar36 = piVar31;
            if ((piVar2 == (int *)0x3a1d1e) || (*piVar2 == 0x656d616e)) break;
          }
          lVar20 = lVar20 + -0x30;
          piVar31 = piVar31 + 0xc;
          piVar36 = piVar22 + uVar34 * 0xc;
        } while (lVar20 != 0);
      }
      if (piVar36 == piVar22 + uVar34 * 0xc) {
        *(undefined8 *)PTR_DAT_0199a748 = 0;
        *(undefined8 *)((long)piVar35 + 8) = 0;
        *(undefined8 *)((long)piVar35 + 0x10) = 0;
LAB_008e23b0:
        piVar35 = *(int **)(piVar35 + 2);
      }
      else {
        piVar35 = piVar36 + 6;
        if ((*(byte *)((long)piVar36 + 0x2f) >> 4 & 1) == 0) goto LAB_008e23b0;
      }
      FUN_01912490(param_2 + 8,piVar35);
      puVar9 = PTR_DAT_0199a748;
      lVar27 = _UNK_0040ef08;
      lVar20 = _DAT_0040ef00;
      uVar12 = *param_3;
      uVar34 = (ulong)uVar12;
      if (uVar12 == 0) {
LAB_008e2ea0:
        puVar9 = PTR_DAT_0199a748;
        uVar12 = *param_3;
        uVar34 = (ulong)uVar12;
        if (uVar12 != 0) {
          piVar35 = *(int **)(param_3 + 2);
          lVar20 = 0;
          piVar22 = piVar35;
          do {
            piVar36 = (int *)((long)piVar35 + lVar20);
            iVar14 = *piVar36;
            if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
              iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
            }
            if (iVar14 == 5) {
              piVar31 = *(int **)(piVar36 + 2);
              if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                piVar31 = piVar36;
              }
              if (piVar31 == (int *)0x373187) {
                piVar36 = (int *)((long)piVar35 + lVar20);
                break;
              }
              piVar36 = piVar22;
              if (*piVar31 == 0x75706e69 && (char)piVar31[1] == 't') break;
            }
            lVar20 = lVar20 + 0x30;
            piVar22 = piVar22 + 0xc;
            piVar36 = piVar35 + uVar34 * 0xc;
          } while (uVar34 * 0x30 - lVar20 != 0);
          if (piVar36 != piVar35 + uVar34 * 0xc) {
            if (uVar12 == 0) {
              uVar34 = 0;
              piVar22 = piVar35;
            }
            else {
              lVar20 = uVar34 * 0x30;
              piVar36 = piVar35;
              do {
                iVar14 = *piVar36;
                if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                  iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                }
                if (iVar14 == 5) {
                  piVar31 = *(int **)(piVar36 + 2);
                  if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                    piVar31 = piVar36;
                  }
                  piVar22 = piVar36;
                  if ((piVar31 == (int *)0x373187) ||
                     (*piVar31 == 0x75706e69 && (char)piVar31[1] == 't')) break;
                }
                lVar20 = lVar20 + -0x30;
                piVar36 = piVar36 + 0xc;
                piVar22 = piVar35 + uVar34 * 0xc;
              } while (lVar20 != 0);
            }
            if (piVar22 == piVar35 + uVar34 * 0xc) {
              *(undefined8 *)PTR_DAT_0199a748 = 0;
              *(undefined8 *)(puVar9 + 8) = 0;
              *(undefined8 *)(puVar9 + 0x10) = 0;
            }
            else if (*(short *)((long)piVar22 + 0x2e) == 4) {
              uVar34 = (ulong)*param_3;
              piVar22 = *(int **)(param_3 + 2);
              if (*param_3 == 0) {
                uVar34 = 0;
                piVar35 = piVar22;
              }
              else {
                lVar20 = uVar34 * 0x30;
                piVar36 = piVar22;
                do {
                  iVar14 = *piVar36;
                  if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                    iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                  }
                  if (iVar14 == 5) {
                    piVar31 = *(int **)(piVar36 + 2);
                    if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                      piVar31 = piVar36;
                    }
                    piVar35 = piVar36;
                    if ((piVar31 == (int *)0x373187) ||
                       (*piVar31 == 0x75706e69 && (char)piVar31[1] == 't')) break;
                  }
                  lVar20 = lVar20 + -0x30;
                  piVar36 = piVar36 + 0xc;
                  piVar35 = piVar22 + uVar34 * 0xc;
                } while (lVar20 != 0);
              }
              if (piVar35 == piVar22 + uVar34 * 0xc) {
                *(undefined8 *)PTR_DAT_0199a748 = 0;
                *(undefined8 *)(puVar9 + 8) = 0;
                *(undefined8 *)(puVar9 + 0x10) = 0;
              }
              else if (piVar35[6] != 0) {
                lVar20 = *(long *)(piVar35 + 8);
                lVar27 = (ulong)(uint)piVar35[6] * 0x18;
                do {
                    /* try { // try from 008e334c to 008e335b has its CatchHandler @ 008e7cdc */
                  FUN_008e8ea4(&local_138,lVar20,&local_120);
                  if ((int)local_138 != 0) {
                    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                      if (((DAT_019bc998 & 1) == 0) &&
                         (iVar14 = FUN_0192134c(&DAT_019bc998), iVar14 != 0)) {
                        DAT_019bcd78 = _UNK_0040ef08;
                        DAT_019bcd70 = _DAT_0040ef00;
                        DAT_019bcd80 = 0;
                        FUN_01921464(&DAT_019bc998);
                      }
                      lVar27 = FUN_018f5418();
                      lVar20 = DAT_019bcd70;
                      if ((lVar27 < DAT_019bcd70) ||
                         (lVar27 = FUN_0192a4f0(DAT_019bcd70,DAT_019bcd78 + lVar27),
                         lVar27 != lVar20)) {
                        FUN_0192a790(1,&DAT_019bcd80);
                      }
                      else {
                        uVar11 = FUN_0192a640(0,&DAT_019bcd80);
                    /* try { // try from 008e3604 to 008e363b has its CatchHandler @ 008e7c70 */
                        FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error"
                                     ,0x12,uVar11,in_x7,"parseJsonTensorDef(v, tensor)",0x1d);
                      }
                    }
                    /* try { // try from 008e3814 to 008e3817 has its CatchHandler @ 008e7cb0 */
                    uVar34 = FUN_018047fc();
                    if ((uVar34 & 1) != 0) {
                    /* try { // try from 008e381c to 008e3843 has its CatchHandler @ 008e7cac */
                    /* WARNING: Subroutine does not return */
                      FUN_006c3678(0,"Fatal error","Expect: {}",10,"parseJsonTensorDef(v, tensor)",
                                   0x1d);
                    }
                    goto LAB_008e1ff0;
                  }
                  puVar46 = *(ulong **)(param_2 + 0x68);
                  if (puVar46 == *(ulong **)(param_2 + 0x70)) {
                    /* try { // try from 008e3370 to 008e337b has its CatchHandler @ 008e7ccc */
                    FUN_008f3548((undefined8 *)(param_2 + 0x60),&local_120);
                  }
                  else {
                    puVar46[1] = sStack_118;
                    *puVar46 = (ulong)local_120;
                    puVar46[3] = (ulong)pvStack_108;
                    puVar46[2] = (ulong)pvStack_110;
                    puVar46[9] = (ulong)ppuStack_d8;
                    puVar46[8] = (ulong)ppuStack_e0;
                    puVar46[0xb] = (ulong)local_d0[1];
                    puVar46[10] = (ulong)local_d0[0];
                    puVar46[5] = uStack_f8;
                    puVar46[4] = local_100;
                    puVar46[7] = (ulong)ppuStack_e8;
                    puVar46[6] = (ulong)local_f0;
                    puVar46[0x11] = uStack_98;
                    puVar46[0x10] = local_a0;
                    puVar46[0x13] = uStack_88;
                    puVar46[0x12] = local_90;
                    puVar46[0xd] = uStack_b8;
                    puVar46[0xc] = local_c0;
                    puVar46[0xf] = uStack_a8;
                    puVar46[0xe] = local_b0;
                    *(ulong **)(param_2 + 0x68) = puVar46 + 0x14;
                  }
                  lVar27 = lVar27 + -0x18;
                  lVar20 = lVar20 + 0x18;
                } while (lVar27 != 0);
              }
              puVar9 = PTR_DAT_0199a748;
              uVar34 = (ulong)*param_3;
              piVar22 = *(int **)(param_3 + 2);
              if (*param_3 == 0) {
                uVar34 = 0;
                piVar35 = piVar22;
              }
              else {
                lVar20 = uVar34 * 0x30;
                piVar36 = piVar22;
                do {
                  iVar14 = *piVar36;
                  if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                    iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                  }
                  if (iVar14 == 6) {
                    piVar31 = *(int **)(piVar36 + 2);
                    if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                      piVar31 = piVar36;
                    }
                    piVar35 = piVar36;
                    if ((piVar31 == (int *)0x372f69) ||
                       (*piVar31 == 0x7074756f && (short)piVar31[1] == 0x7475)) break;
                  }
                  lVar20 = lVar20 + -0x30;
                  piVar36 = piVar36 + 0xc;
                  piVar35 = piVar22 + uVar34 * 0xc;
                } while (lVar20 != 0);
              }
              if (piVar35 == piVar22 + uVar34 * 0xc) {
                *(undefined8 *)PTR_DAT_0199a748 = 0;
                *(undefined8 *)(puVar9 + 8) = 0;
                *(undefined8 *)(puVar9 + 0x10) = 0;
              }
              else if (piVar35[6] != 0) {
                lVar20 = *(long *)(piVar35 + 8);
                lVar27 = (ulong)(uint)piVar35[6] * 0x18;
                do {
                    /* try { // try from 008e349c to 008e34ab has its CatchHandler @ 008e7cd8 */
                  FUN_008e8ea4(&local_138,lVar20,&local_120);
                  if ((int)local_138 != 0) {
                    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                      if (((DAT_019bc9a0 & 1) == 0) &&
                         (iVar14 = FUN_0192134c(&DAT_019bc9a0), iVar14 != 0)) {
                        DAT_019bcda0 = 0;
                        DAT_019bcd98 = _UNK_0040ef08;
                        DAT_019bcd90 = _DAT_0040ef00;
                        FUN_01921464(&DAT_019bc9a0);
                      }
                      lVar27 = FUN_018f5418();
                      lVar20 = DAT_019bcd90;
                      if ((lVar27 < DAT_019bcd90) ||
                         (lVar27 = FUN_0192a4f0(DAT_019bcd90,DAT_019bcd98 + lVar27),
                         lVar27 != lVar20)) {
                        FUN_0192a790(1,&DAT_019bcda0);
                      }
                      else {
                        uVar11 = FUN_0192a640(0,&DAT_019bcda0);
                    /* try { // try from 008e372c to 008e3763 has its CatchHandler @ 008e7c6c */
                        FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error"
                                     ,0x12,uVar11,in_x7,"parseJsonTensorDef(v, tensor)",0x1d);
                      }
                    }
                    /* try { // try from 008e39f4 to 008e39f7 has its CatchHandler @ 008e7ca8 */
                    uVar34 = FUN_018047fc();
                    if ((uVar34 & 1) != 0) {
                    /* try { // try from 008e39fc to 008e3a23 has its CatchHandler @ 008e7ca4 */
                    /* WARNING: Subroutine does not return */
                      FUN_006c3678(0,"Fatal error","Expect: {}",10,"parseJsonTensorDef(v, tensor)",
                                   0x1d);
                    }
                    goto LAB_008e1ff0;
                  }
                  puVar46 = *(ulong **)(param_2 + 0x80);
                  if (puVar46 == *(ulong **)(param_2 + 0x88)) {
                    /* try { // try from 008e34c0 to 008e34cb has its CatchHandler @ 008e7cc8 */
                    FUN_008f3548((undefined8 *)(param_2 + 0x78),&local_120);
                  }
                  else {
                    puVar46[1] = sStack_118;
                    *puVar46 = (ulong)local_120;
                    puVar46[3] = (ulong)pvStack_108;
                    puVar46[2] = (ulong)pvStack_110;
                    puVar46[9] = (ulong)ppuStack_d8;
                    puVar46[8] = (ulong)ppuStack_e0;
                    puVar46[0xb] = (ulong)local_d0[1];
                    puVar46[10] = (ulong)local_d0[0];
                    puVar46[5] = uStack_f8;
                    puVar46[4] = local_100;
                    puVar46[7] = (ulong)ppuStack_e8;
                    puVar46[6] = (ulong)local_f0;
                    puVar46[0x11] = uStack_98;
                    puVar46[0x10] = local_a0;
                    puVar46[0x13] = uStack_88;
                    puVar46[0x12] = local_90;
                    puVar46[0xd] = uStack_b8;
                    puVar46[0xc] = local_c0;
                    puVar46[0xf] = uStack_a8;
                    puVar46[0xe] = local_b0;
                    *(ulong **)(param_2 + 0x80) = puVar46 + 0x14;
                  }
                  lVar27 = lVar27 + -0x18;
                  lVar20 = lVar20 + 0x18;
                } while (lVar27 != 0);
              }
              puVar9 = PTR_DAT_0199a748;
              uVar12 = *param_3;
              uVar34 = (ulong)uVar12;
              if (uVar12 != 0) {
                plVar29 = *(long **)(param_3 + 2);
                lVar20 = 0;
                plVar23 = plVar29;
                do {
                  plVar32 = (long *)((long)plVar29 + lVar20);
                  iVar14 = (int)*plVar32;
                  if ((*(ushort *)((long)plVar32 + 0x16) & 0x1000) != 0) {
                    iVar14 = 0x15 - *(char *)((long)plVar32 + 0x15);
                  }
                  if (iVar14 == 10) {
                    plVar28 = (long *)plVar32[1];
                    if ((*(ushort *)((long)plVar32 + 0x16) & 0x1000) != 0) {
                      plVar28 = plVar32;
                    }
                    if (plVar28 == (long *)0x3a3d6d) {
                      plVar32 = (long *)((long)plVar29 + lVar20);
                      break;
                    }
                    plVar32 = plVar23;
                    if (*plVar28 == 0x6f6e5f74736e6f63 && (short)plVar28[1] == 0x6564) break;
                  }
                  lVar20 = lVar20 + 0x30;
                  plVar23 = plVar23 + 6;
                  plVar32 = plVar29 + uVar34 * 6;
                } while (uVar34 * 0x30 - lVar20 != 0);
                if (plVar32 != plVar29 + uVar34 * 6) {
                  if (uVar12 == 0) {
                    uVar34 = 0;
                    plVar23 = plVar29;
                  }
                  else {
                    lVar20 = uVar34 * 0x30;
                    plVar32 = plVar29;
                    do {
                      iVar14 = (int)*plVar32;
                      if ((*(ushort *)((long)plVar32 + 0x16) & 0x1000) != 0) {
                        iVar14 = 0x15 - *(char *)((long)plVar32 + 0x15);
                      }
                      if (iVar14 == 10) {
                        plVar28 = (long *)plVar32[1];
                        if ((*(ushort *)((long)plVar32 + 0x16) & 0x1000) != 0) {
                          plVar28 = plVar32;
                        }
                        plVar23 = plVar32;
                        if ((plVar28 == (long *)0x3a3d6d) ||
                           (*plVar28 == 0x6f6e5f74736e6f63 && (short)plVar28[1] == 0x6564)) break;
                      }
                      lVar20 = lVar20 + -0x30;
                      plVar32 = plVar32 + 6;
                      plVar23 = plVar29 + uVar34 * 6;
                    } while (lVar20 != 0);
                  }
                  if (plVar23 == plVar29 + uVar34 * 6) {
                    *(undefined8 *)PTR_DAT_0199a748 = 0;
                    *(undefined8 *)(puVar9 + 8) = 0;
                    *(undefined8 *)(puVar9 + 0x10) = 0;
                  }
                  else if (*(short *)((long)plVar23 + 0x2e) == 4) {
                    uVar34 = (ulong)*param_3;
                    plVar23 = *(long **)(param_3 + 2);
                    if (*param_3 == 0) {
                      uVar34 = 0;
                      plVar29 = plVar23;
                    }
                    else {
                      lVar20 = uVar34 * 0x30;
                      plVar32 = plVar23;
                      do {
                        iVar14 = (int)*plVar32;
                        if ((*(ushort *)((long)plVar32 + 0x16) & 0x1000) != 0) {
                          iVar14 = 0x15 - *(char *)((long)plVar32 + 0x15);
                        }
                        if (iVar14 == 10) {
                          plVar28 = (long *)plVar32[1];
                          if ((*(ushort *)((long)plVar32 + 0x16) & 0x1000) != 0) {
                            plVar28 = plVar32;
                          }
                          plVar29 = plVar32;
                          if ((plVar28 == (long *)0x3a3d6d) ||
                             (*plVar28 == 0x6f6e5f74736e6f63 && (short)plVar28[1] == 0x6564)) break;
                        }
                        lVar20 = lVar20 + -0x30;
                        plVar32 = plVar32 + 6;
                        plVar29 = plVar23 + uVar34 * 6;
                      } while (lVar20 != 0);
                    }
                    if (plVar29 == plVar23 + uVar34 * 6) {
                      uVar12 = 0;
                      *(undefined8 *)PTR_DAT_0199a748 = 0;
                      *(undefined8 *)(puVar9 + 8) = 0;
                      *(undefined8 *)(puVar9 + 0x10) = 0;
                    }
                    else {
                      uVar12 = *(uint *)(plVar29 + 3);
                    }
                    pvVar40 = *(void **)(param_2 + 0xa8);
                    if ((ulong)(*(long *)(param_2 + 0xb8) - (long)pvVar40 >> 2) < (ulong)uVar12) {
                      lVar20 = (ulong)uVar12 * 4;
                      sVar15 = *(long *)(param_2 + 0xb0) - (long)pvVar40;
                      __dest = (void *)FUN_0068b3fc(lVar20);
                      if (0 < (long)sVar15) {
                        memcpy(__dest,pvVar40,sVar15);
                      }
                      *(void **)(param_2 + 0xb8) = (void *)((long)__dest + lVar20);
                      *(void **)(param_2 + 0xa8) = __dest;
                      *(size_t *)(param_2 + 0xb0) = (long)__dest + sVar15;
                      if (pvVar40 != (void *)0x0) {
                        free(pvVar40);
                      }
                    }
                    puVar9 = PTR_DAT_0199a748;
                    uVar34 = (ulong)*param_3;
                    plVar23 = *(long **)(param_3 + 2);
                    if (*param_3 == 0) {
                      uVar34 = 0;
                      plVar29 = plVar23;
                    }
                    else {
                      lVar20 = uVar34 * 0x30;
                      plVar32 = plVar23;
                      do {
                        iVar14 = (int)*plVar32;
                        if ((*(ushort *)((long)plVar32 + 0x16) & 0x1000) != 0) {
                          iVar14 = 0x15 - *(char *)((long)plVar32 + 0x15);
                        }
                        if (iVar14 == 10) {
                          plVar28 = (long *)plVar32[1];
                          if ((*(ushort *)((long)plVar32 + 0x16) & 0x1000) != 0) {
                            plVar28 = plVar32;
                          }
                          plVar29 = plVar32;
                          if ((plVar28 == (long *)0x3a3d6d) ||
                             (*plVar28 == 0x6f6e5f74736e6f63 && (short)plVar28[1] == 0x6564)) break;
                        }
                        lVar20 = lVar20 + -0x30;
                        plVar32 = plVar32 + 6;
                        plVar29 = plVar23 + uVar34 * 6;
                      } while (lVar20 != 0);
                    }
                    if (plVar29 == plVar23 + uVar34 * 6) {
                      iVar14 = 0;
                      *(undefined8 *)PTR_DAT_0199a748 = 0;
                      *(undefined8 *)(puVar9 + 8) = 0;
                      *(undefined8 *)(puVar9 + 0x10) = 0;
                    }
                    else {
                      iVar14 = (int)plVar29[3];
                    }
                    FUN_008eaf80(plVar45,iVar14);
                    puVar9 = PTR_DAT_0199a748;
                    lVar27 = _UNK_0040ef08;
                    lVar20 = _DAT_0040ef00;
                    uVar34 = (ulong)*param_3;
                    plVar23 = *(long **)(param_3 + 2);
                    if (*param_3 == 0) {
                      uVar34 = 0;
                      plVar29 = plVar23;
                    }
                    else {
                      lVar42 = uVar34 * 0x30;
                      plVar32 = plVar23;
                      do {
                        iVar14 = (int)*plVar32;
                        if ((*(ushort *)((long)plVar32 + 0x16) & 0x1000) != 0) {
                          iVar14 = 0x15 - *(char *)((long)plVar32 + 0x15);
                        }
                        if (iVar14 == 10) {
                          plVar28 = (long *)plVar32[1];
                          if ((*(ushort *)((long)plVar32 + 0x16) & 0x1000) != 0) {
                            plVar28 = plVar32;
                          }
                          plVar29 = plVar32;
                          if ((plVar28 == (long *)0x3a3d6d) ||
                             (*plVar28 == 0x6f6e5f74736e6f63 && (short)plVar28[1] == 0x6564)) break;
                        }
                        lVar42 = lVar42 + -0x30;
                        plVar32 = plVar32 + 6;
                        plVar29 = plVar23 + uVar34 * 6;
                      } while (lVar42 != 0);
                    }
                    if (plVar29 == plVar23 + uVar34 * 6) {
                      *(undefined8 *)PTR_DAT_0199a748 = 0;
                      *(undefined8 *)(puVar9 + 8) = 0;
                      *(undefined8 *)(puVar9 + 0x10) = 0;
                    }
                    else if (*(uint *)(plVar29 + 3) != 0) {
                      local_1e8 = (uint *)plVar29[4];
                      puVar24 = local_1e8 + (ulong)*(uint *)(plVar29 + 3) * 6;
                      puVar8 = (undefined8 *)(param_1 + 2);
                      do {
                        puVar9 = PTR_DAT_0199a748;
                        uVar12 = *local_1e8;
                        uVar34 = (ulong)uVar12;
                        if (uVar12 == 0) {
LAB_008e4f30:
                          if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                            if (((DAT_019bc9b0 & 1) == 0) &&
                               (iVar14 = FUN_0192134c(&DAT_019bc9b0), iVar14 != 0)) {
                              DAT_019bcde0 = 0;
                              DAT_019bcdd8 = lVar27;
                              DAT_019bcdd0 = lVar20;
                              FUN_01921464(&DAT_019bc9b0);
                            }
                            lVar27 = FUN_018f5418();
                            lVar20 = DAT_019bcdd0;
                            if ((lVar27 < DAT_019bcdd0) ||
                               (lVar27 = FUN_0192a4f0(DAT_019bcdd0,DAT_019bcdd8 + lVar27),
                               lVar27 != lVar20)) {
                              FUN_0192a790(1,&DAT_019bcde0);
                            }
                            else {
                              uVar11 = FUN_0192a640(0,&DAT_019bcde0);
                              FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                           "boltnn_parse_error",0x12,uVar11,in_x7,
                                           "constNode.HasMember(\"id\") && constNode[\"id\"].IsInt()"
                                           ,0x34);
                            }
                          }
                          uVar34 = FUN_018047fc();
                          if ((uVar34 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                         "constNode.HasMember(\"id\") && constNode[\"id\"].IsInt()",
                                         0x34);
                          }
LAB_008e51ec:
                          *param_1 = 0x7d4;
                          goto LAB_008e51fc;
                        }
                        piVar35 = *(int **)(local_1e8 + 2);
                        lVar42 = 0;
                        piVar22 = piVar35;
                        do {
                          piVar36 = (int *)((long)piVar35 + lVar42);
                          iVar14 = *piVar36;
                          if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                            iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                          }
                          if (iVar14 == 2) {
                            piVar31 = *(int **)(piVar36 + 2);
                            if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                              piVar31 = piVar36;
                            }
                            piVar36 = piVar22;
                            if (piVar31 == (int *)0x3a75ce) break;
                            if ((short)*piVar31 == 0x6469) {
                              piVar36 = (int *)((long)piVar35 + lVar42);
                              break;
                            }
                          }
                          lVar42 = lVar42 + 0x30;
                          piVar22 = piVar22 + 0xc;
                          piVar36 = piVar35 + uVar34 * 0xc;
                        } while (uVar34 * 0x30 - lVar42 != 0);
                        if (piVar36 == piVar35 + uVar34 * 0xc) goto LAB_008e4f30;
                        if (uVar12 == 0) {
                          uVar34 = 0;
                          piVar22 = piVar35;
                        }
                        else {
                          lVar42 = uVar34 * 0x30;
                          piVar36 = piVar35;
                          do {
                            iVar14 = *piVar36;
                            if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                              iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                            }
                            if (iVar14 == 2) {
                              piVar31 = *(int **)(piVar36 + 2);
                              if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                piVar31 = piVar36;
                              }
                              piVar22 = piVar36;
                              if ((piVar31 == (int *)0x3a75ce) || ((short)*piVar31 == 0x6469))
                              break;
                            }
                            lVar42 = lVar42 + -0x30;
                            piVar36 = piVar36 + 0xc;
                            piVar22 = piVar35 + uVar34 * 0xc;
                          } while (lVar42 != 0);
                        }
                        if (piVar22 == piVar35 + uVar34 * 0xc) {
                          *(undefined8 *)PTR_DAT_0199a748 = 0;
                          *(undefined8 *)(puVar9 + 8) = 0;
                          *(undefined8 *)(puVar9 + 0x10) = 0;
                          goto LAB_008e4f30;
                        }
                        if ((*(byte *)((long)piVar22 + 0x2e) >> 5 & 1) == 0) goto LAB_008e4f30;
                        uVar12 = *local_1e8;
                        uVar34 = (ulong)uVar12;
                        if (uVar12 == 0) {
LAB_008e5034:
                          if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                            if (((DAT_019bc9b8 & 1) == 0) &&
                               (iVar14 = FUN_0192134c(&DAT_019bc9b8), iVar14 != 0)) {
                              DAT_019bcdf8 = lVar27;
                              DAT_019bcdf0 = lVar20;
                              DAT_019bce00 = 0;
                              FUN_01921464(&DAT_019bc9b8);
                            }
                            lVar27 = FUN_018f5418();
                            lVar20 = DAT_019bcdf0;
                            if ((lVar27 < DAT_019bcdf0) ||
                               (lVar27 = FUN_0192a4f0(DAT_019bcdf0,DAT_019bcdf8 + lVar27),
                               lVar27 != lVar20)) {
                              FUN_0192a790(1,&DAT_019bce00);
                            }
                            else {
                              uVar11 = FUN_0192a640(0,&DAT_019bce00);
                              FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                           "boltnn_parse_error",0x12,uVar11,in_x7,
                                           "constNode.HasMember(\"shape\") && constNode[\"shape\"].IsArray()"
                                           ,0x3c);
                            }
                          }
                          uVar34 = FUN_018047fc();
                          if ((uVar34 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                         "constNode.HasMember(\"shape\") && constNode[\"shape\"].IsArray()"
                                         ,0x3c);
                          }
                          goto LAB_008e51ec;
                        }
                        piVar35 = *(int **)(local_1e8 + 2);
                        lVar42 = 0;
                        piVar22 = piVar35;
                        do {
                          piVar36 = (int *)((long)piVar35 + lVar42);
                          iVar14 = *piVar36;
                          if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                            iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                          }
                          if (iVar14 == 5) {
                            piVar31 = *(int **)(piVar36 + 2);
                            if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                              piVar31 = piVar36;
                            }
                            piVar36 = piVar22;
                            if (piVar31 == (int *)0x3a13f1) break;
                            if (*piVar31 == 0x70616873 && (char)piVar31[1] == 'e') {
                              piVar36 = (int *)((long)piVar35 + lVar42);
                              break;
                            }
                          }
                          lVar42 = lVar42 + 0x30;
                          piVar22 = piVar22 + 0xc;
                          piVar36 = piVar35 + uVar34 * 0xc;
                        } while (uVar34 * 0x30 - lVar42 != 0);
                        if (piVar36 == piVar35 + uVar34 * 0xc) goto LAB_008e5034;
                        if (uVar12 == 0) {
                          uVar34 = 0;
                          piVar22 = piVar35;
                        }
                        else {
                          lVar42 = uVar34 * 0x30;
                          piVar36 = piVar35;
                          do {
                            iVar14 = *piVar36;
                            if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                              iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                            }
                            if (iVar14 == 5) {
                              piVar31 = *(int **)(piVar36 + 2);
                              if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                piVar31 = piVar36;
                              }
                              piVar22 = piVar36;
                              if ((piVar31 == (int *)0x3a13f1) ||
                                 (*piVar31 == 0x70616873 && (char)piVar31[1] == 'e')) break;
                            }
                            lVar42 = lVar42 + -0x30;
                            piVar36 = piVar36 + 0xc;
                            piVar22 = piVar35 + uVar34 * 0xc;
                          } while (lVar42 != 0);
                        }
                        if (piVar22 == piVar35 + uVar34 * 0xc) {
                          *(undefined8 *)PTR_DAT_0199a748 = 0;
                          *(undefined8 *)(puVar9 + 8) = 0;
                          *(undefined8 *)(puVar9 + 0x10) = 0;
                          goto LAB_008e5034;
                        }
                        if (*(short *)((long)piVar22 + 0x2e) != 4) goto LAB_008e5034;
                        uVar12 = *local_1e8;
                        uVar34 = (ulong)uVar12;
                        if (uVar12 == 0) {
LAB_008e512c:
                          if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                            if (((DAT_019bc9c0 & 1) == 0) &&
                               (iVar14 = FUN_0192134c(&DAT_019bc9c0), iVar14 != 0)) {
                              DAT_019bce20 = 0;
                              DAT_019bce18 = lVar27;
                              DAT_019bce10 = lVar20;
                              FUN_01921464(&DAT_019bc9c0);
                            }
                            lVar27 = FUN_018f5418();
                            lVar20 = DAT_019bce10;
                            if ((lVar27 < DAT_019bce10) ||
                               (lVar27 = FUN_0192a4f0(DAT_019bce10,DAT_019bce18 + lVar27),
                               lVar27 != lVar20)) {
                              FUN_0192a790(1,&DAT_019bce20);
                            }
                            else {
                              uVar11 = FUN_0192a640(0,&DAT_019bce20);
                              FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                           "boltnn_parse_error",0x12,uVar11,in_x7,
                                           "constNode.HasMember(\"location\") && constNode[\"location\"].IsArray()"
                                           ,0x42);
                            }
                          }
                          uVar34 = FUN_018047fc();
                          if ((uVar34 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                            FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                         "constNode.HasMember(\"location\") && constNode[\"location\"].IsArray()"
                                         ,0x42);
                          }
                          goto LAB_008e51ec;
                        }
                        plVar29 = *(long **)(local_1e8 + 2);
                        lVar42 = 0;
                        plVar23 = plVar29;
                        do {
                          plVar32 = (long *)((long)plVar29 + lVar42);
                          iVar14 = (int)*plVar32;
                          if ((*(ushort *)((long)plVar32 + 0x16) & 0x1000) != 0) {
                            iVar14 = 0x15 - *(char *)((long)plVar32 + 0x15);
                          }
                          if (iVar14 == 8) {
                            plVar28 = (long *)plVar32[1];
                            if ((*(ushort *)((long)plVar32 + 0x16) & 0x1000) != 0) {
                              plVar28 = plVar32;
                            }
                            plVar32 = plVar23;
                            if (plVar28 == (long *)0x3908f6) break;
                            if (*plVar28 == 0x6e6f697461636f6c) {
                              plVar32 = (long *)((long)plVar29 + lVar42);
                              break;
                            }
                          }
                          lVar42 = lVar42 + 0x30;
                          plVar23 = plVar23 + 6;
                          plVar32 = plVar29 + uVar34 * 6;
                        } while (uVar34 * 0x30 - lVar42 != 0);
                        if (plVar32 == plVar29 + uVar34 * 6) goto LAB_008e512c;
                        if (uVar12 == 0) {
                          uVar34 = 0;
                          plVar23 = plVar29;
                        }
                        else {
                          lVar42 = uVar34 * 0x30;
                          plVar32 = plVar29;
                          do {
                            iVar14 = (int)*plVar32;
                            if ((*(ushort *)((long)plVar32 + 0x16) & 0x1000) != 0) {
                              iVar14 = 0x15 - *(char *)((long)plVar32 + 0x15);
                            }
                            if (iVar14 == 8) {
                              plVar28 = (long *)plVar32[1];
                              if ((*(ushort *)((long)plVar32 + 0x16) & 0x1000) != 0) {
                                plVar28 = plVar32;
                              }
                              plVar23 = plVar32;
                              if ((plVar28 == (long *)0x3908f6) || (*plVar28 == 0x6e6f697461636f6c))
                              break;
                            }
                            lVar42 = lVar42 + -0x30;
                            plVar32 = plVar32 + 6;
                            plVar23 = plVar29 + uVar34 * 6;
                          } while (lVar42 != 0);
                        }
                        if (plVar23 == plVar29 + uVar34 * 6) {
                          *(undefined8 *)PTR_DAT_0199a748 = 0;
                          *(undefined8 *)(puVar9 + 8) = 0;
                          *(undefined8 *)(puVar9 + 0x10) = 0;
                          goto LAB_008e512c;
                        }
                        if (*(short *)((long)plVar23 + 0x2e) != 4) goto LAB_008e512c;
                    /* try { // try from 008e40e0 to 008e40ef has its CatchHandler @ 008e7c7c */
                        uVar12 = __strlen_chk("id",3);
                        uVar34 = (ulong)*local_1e8;
                        puVar25 = *(uint **)(local_1e8 + 2);
                        if (*local_1e8 == 0) {
                          uVar34 = 0;
                          puVar43 = puVar25;
                        }
                        else {
                          lVar42 = uVar34 * 0x30;
                          puVar39 = puVar25;
                          do {
                            uVar1 = *puVar39;
                            if ((*(ushort *)((long)puVar39 + 0x16) & 0x1000) != 0) {
                              uVar1 = 0x15 - (int)*(char *)((long)puVar39 + 0x15);
                            }
                            if (uVar1 == uVar12) {
                              puVar19 = *(uint **)(puVar39 + 2);
                              if ((*(ushort *)((long)puVar39 + 0x16) & 0x1000) != 0) {
                                puVar19 = puVar39;
                              }
                              puVar43 = puVar39;
                              if ((puVar19 == (uint *)0x3a75ce) ||
                                 (iVar14 = memcmp("id",puVar19,(ulong)uVar12), iVar14 == 0)) break;
                            }
                            lVar42 = lVar42 + -0x30;
                            puVar39 = puVar39 + 0xc;
                            puVar43 = puVar25 + uVar34 * 0xc;
                          } while (lVar42 != 0);
                        }
                        puVar9 = PTR_DAT_0199a748;
                        if (puVar43 == puVar25 + uVar34 * 0xc) {
                          uVar12 = 0;
                          *(undefined8 *)PTR_DAT_0199a748 = 0;
                          *(undefined8 *)(puVar9 + 8) = 0;
                          *(undefined8 *)(puVar9 + 0x10) = 0;
                        }
                        else {
                          uVar12 = puVar43[6];
                        }
                        local_180 = (ulong **)CONCAT44(local_180._4_4_,uVar12);
                        local_138 = (ulong **)0x0;
                        local_130 = (ulong **)0x0;
                        local_128 = (void *)0x0;
                    /* try { // try from 008e41d8 to 008e42cb has its CatchHandler @ 008e7c88 */
                        uVar12 = __strlen_chk("shape",6);
                        uVar34 = (ulong)*local_1e8;
                        puVar25 = *(uint **)(local_1e8 + 2);
                        if (*local_1e8 == 0) {
                          uVar34 = 0;
                          puVar43 = puVar25;
                        }
                        else {
                          lVar42 = uVar34 * 0x30;
                          puVar39 = puVar25;
                          do {
                            uVar1 = *puVar39;
                            if ((*(ushort *)((long)puVar39 + 0x16) & 0x1000) != 0) {
                              uVar1 = 0x15 - (int)*(char *)((long)puVar39 + 0x15);
                            }
                            if (uVar1 == uVar12) {
                              puVar19 = *(uint **)(puVar39 + 2);
                              if ((*(ushort *)((long)puVar39 + 0x16) & 0x1000) != 0) {
                                puVar19 = puVar39;
                              }
                              puVar43 = puVar39;
                              if ((puVar19 == (uint *)0x3a13f1) ||
                                 (iVar14 = memcmp("shape",puVar19,(ulong)uVar12), iVar14 == 0))
                              break;
                            }
                            lVar42 = lVar42 + -0x30;
                            puVar39 = puVar39 + 0xc;
                            puVar43 = puVar25 + uVar34 * 0xc;
                          } while (lVar42 != 0);
                        }
                        puVar39 = (uint *)PTR_DAT_0199a748;
                        if (puVar43 == puVar25 + uVar34 * 0xc) {
                          *(undefined8 *)PTR_DAT_0199a748 = 0;
                          *(undefined8 *)((long)puVar39 + 8) = 0;
                          *(undefined8 *)((long)puVar39 + 0x10) = 0;
                        }
                        else {
                          puVar39 = puVar43 + 6;
                        }
                        FUN_008eb130(&local_120,puVar39,&local_138);
                        if ((int)local_120 == 0) {
                          if (((long)local_130 - (long)local_138 == 0) ||
                             (8 < (ulong)((long)local_130 - (long)local_138 >> 2))) {
                            if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                              if (((DAT_019bc9d0 & 1) == 0) &&
                                 (iVar14 = FUN_0192134c(&DAT_019bc9d0), iVar14 != 0)) {
                                DAT_019bce60 = 0;
                                DAT_019bce58 = lVar27;
                                DAT_019bce50 = lVar20;
                                FUN_01921464();
                              }
                              lVar17 = FUN_018f5418();
                              lVar42 = DAT_019bce50;
                              if ((lVar17 < DAT_019bce50) ||
                                 (lVar17 = FUN_0192a4f0(DAT_019bce50,DAT_019bce58 + lVar17),
                                 lVar17 != lVar42)) {
                                FUN_0192a790(1,&DAT_019bce60);
                              }
                              else {
                                uVar11 = FUN_0192a640(0,&DAT_019bce60);
                    /* try { // try from 008e44c8 to 008e44ff has its CatchHandler @ 008e7b18 */
                                FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                             "boltnn_parse_error",0x12,uVar11,in_x7,
                                             "shape.size() >= 1 && shape.size() <= TensorDef::kMaxDims"
                                             ,0x38);
                              }
                            }
                    /* try { // try from 008e4514 to 008e4517 has its CatchHandler @ 008e7c78 */
                            uVar34 = FUN_018047fc();
                            if ((uVar34 & 1) != 0) {
                    /* try { // try from 008e76b0 to 008e76d7 has its CatchHandler @ 008e7c50 */
                    /* WARNING: Subroutine does not return */
                              FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                           "shape.size() >= 1 && shape.size() <= TensorDef::kMaxDims"
                                           ,0x38);
                            }
                            goto LAB_008e451c;
                          }
                          local_150 = (int *)0x0;
                          local_148 = (int *)0x0;
                          local_140 = (void *)0x0;
                    /* try { // try from 008e439c to 008e43ab has its CatchHandler @ 008e7c54 */
                          uVar12 = __strlen_chk("location",9);
                          uVar34 = (ulong)*local_1e8;
                          puVar25 = *(uint **)(local_1e8 + 2);
                          if (*local_1e8 == 0) {
                            uVar34 = 0;
                            puVar43 = puVar25;
                          }
                          else {
                            lVar42 = uVar34 * 0x30;
                            puVar39 = puVar25;
                            do {
                              uVar1 = *puVar39;
                              if ((*(ushort *)((long)puVar39 + 0x16) & 0x1000) != 0) {
                                uVar1 = 0x15 - (int)*(char *)((long)puVar39 + 0x15);
                              }
                              if (uVar1 == uVar12) {
                                puVar19 = *(uint **)(puVar39 + 2);
                                if ((*(ushort *)((long)puVar39 + 0x16) & 0x1000) != 0) {
                                  puVar19 = puVar39;
                                }
                                puVar43 = puVar39;
                                if ((puVar19 == (uint *)0x3908f6) ||
                                   (iVar14 = memcmp("location",puVar19,(ulong)uVar12), iVar14 == 0))
                                break;
                              }
                              lVar42 = lVar42 + -0x30;
                              puVar39 = puVar39 + 0xc;
                              puVar43 = puVar25 + uVar34 * 0xc;
                            } while (lVar42 != 0);
                          }
                          puVar39 = (uint *)PTR_DAT_0199a748;
                          if (puVar43 == puVar25 + uVar34 * 0xc) {
                            *(undefined8 *)PTR_DAT_0199a748 = 0;
                            *(undefined8 *)((long)puVar39 + 8) = 0;
                            *(undefined8 *)((long)puVar39 + 0x10) = 0;
                          }
                          else {
                            puVar39 = puVar43 + 6;
                          }
                    /* try { // try from 008e45a0 to 008e45ab has its CatchHandler @ 008e7c54 */
                          FUN_008eb130(&local_120,puVar39,&local_150);
                          if ((int)local_120 == 0) {
                            if ((long)local_148 - (long)local_150 != 8) {
                              if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                                if (((DAT_019bc9e0 & 1) == 0) &&
                                   (iVar14 = FUN_0192134c(&DAT_019bc9e0), iVar14 != 0)) {
                                  DAT_019bcea0 = 0;
                                  DAT_019bce98 = lVar27;
                                  DAT_019bce90 = lVar20;
                                  FUN_01921464();
                                }
                                lVar17 = FUN_018f5418();
                                lVar42 = DAT_019bce90;
                                if ((lVar17 < DAT_019bce90) ||
                                   (lVar17 = FUN_0192a4f0(DAT_019bce90,DAT_019bce98 + lVar17),
                                   lVar17 != lVar42)) {
                                  FUN_0192a790(1,&DAT_019bcea0);
                                }
                                else {
                                  uVar11 = FUN_0192a640(0,&DAT_019bcea0);
                    /* try { // try from 008e47e0 to 008e4817 has its CatchHandler @ 008e7a44 */
                                  FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                               "boltnn_parse_error",0x12,uVar11,in_x7,
                                               "location.size() == 2",0x14);
                                }
                              }
                    /* try { // try from 008e4834 to 008e4837 has its CatchHandler @ 008e7c4c */
                              uVar34 = FUN_018047fc();
                              if ((uVar34 & 1) != 0) {
                    /* try { // try from 008e77b0 to 008e77d7 has its CatchHandler @ 008e7b64 */
                    /* WARNING: Subroutine does not return */
                                FUN_006c3678(0,"Fatal error","Expect: {}",10,"location.size() == 2",
                                             0x14);
                              }
                              goto LAB_008e483c;
                            }
                            iVar14 = *local_150;
                            iVar13 = local_150[2];
                            uVar34 = (ulong)iVar13;
                            uStack_88 = 0;
                            local_90 = 0;
                            local_78 = 0;
                            local_80 = 0;
                            uStack_a8 = 0;
                            local_b0 = 0;
                            uStack_98 = 0;
                            local_a0 = 0;
                            local_d0[1] = (ulong *)0x0;
                            local_d0[0] = (ulong *)0x0;
                            uStack_b8 = 0;
                            local_c0 = 0;
                            ppuStack_e8 = (ulong **)0x0;
                            local_f0 = (void *)0x0;
                            ppuStack_e0 = (ulong **)0x0;
                            pvStack_108 = (void *)0x0;
                            pvStack_110 = (void *)0x0;
                            uStack_f8 = 0;
                            local_100 = 0;
                            sStack_118 = 0;
                            local_120 = (ulong ***)0x0;
                            uVar33 = (long)local_130 - (long)local_138;
                            ppuStack_d8 = (ulong **)((long)uVar33 >> 2);
                            uStack_70 = 0;
                            if (uVar33 != 0) {
                              uVar30 = uVar33;
                              if ((long)uVar33 < 0) {
                                uVar30 = 0xffffffffffffffff;
                              }
                              if (0 < (long)uVar30) {
                                uVar30 = 1;
                              }
                              uVar37 = (long)local_138 - (long)local_130;
                              if ((long)local_138 - (long)local_130 <= (long)uVar33) {
                                uVar37 = uVar33;
                              }
                              uVar30 = uVar30 * (uVar37 >> 2);
                              if (uVar30 < 2) {
                                uVar30 = 1;
                              }
                              if ((uVar30 < 4) ||
                                 ((local_d0 < (ulong **)((long)local_138 + uVar30 * 4) &&
                                  (local_138 < local_d0 + uVar30)))) {
                                uVar33 = 0;
                              }
                              else {
                                uVar33 = uVar30 & 0xfffffffffffffffc;
                                ppuVar18 = local_138 + 1;
                                uVar37 = uVar33;
                                plVar23 = &local_c0;
                                do {
                                  puVar46 = ppuVar18[-1];
                                  puVar47 = *ppuVar18;
                                  ppuVar18 = ppuVar18 + 2;
                                  uVar37 = uVar37 - 4;
                                  plVar23[-1] = (long)(int)((ulong)puVar46 >> 0x20);
                                  plVar23[-2] = (long)(int)puVar46;
                                  plVar23[1] = (long)(int)((ulong)puVar47 >> 0x20);
                                  *plVar23 = (long)(int)puVar47;
                                  plVar23 = plVar23 + 4;
                                } while (uVar37 != 0);
                                if (uVar30 == uVar33) goto LAB_008e4724;
                              }
                              lVar42 = uVar30 - uVar33;
                              piVar22 = (int *)((long)local_138 + uVar33 * 4);
                              ppuVar18 = local_d0 + uVar33;
                              do {
                                lVar42 = lVar42 + -1;
                                *ppuVar18 = (ulong *)(long)*piVar22;
                                piVar22 = piVar22 + 1;
                                ppuVar18 = ppuVar18 + 1;
                              } while (lVar42 != 0);
                            }
LAB_008e4724:
                            lVar42 = FUN_018492c4(&local_120);
                            if (lVar42 == 0) {
LAB_008e481c:
                              uVar11 = 0;
                            }
                            else {
                              uVar30 = FUN_018492c4(&local_120);
                              uVar33 = 0;
                              if (uVar30 != 0) {
                                uVar33 = uVar34 / uVar30;
                              }
                              if (uVar33 == 4) {
                                uVar11 = 1;
                              }
                              else {
                                if (uVar33 != 1) goto LAB_008e481c;
                                local_90 = CONCAT35(local_90._5_3_,0x100000000);
                                uVar11 = 2;
                              }
                            }
                            local_90 = CONCAT44(local_90._4_4_,uVar11);
                            if (*(ulong *)(param_2 + 0x178) < uVar34 + (long)iVar14) {
                              if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                                if (((DAT_019bc9e8 & 1) == 0) &&
                                   (iVar14 = FUN_0192134c(&DAT_019bc9e8), iVar14 != 0)) {
                                  DAT_019bceb8 = lVar27;
                                  DAT_019bceb0 = lVar20;
                                  DAT_019bcec0 = 0;
                                  FUN_01921464();
                                }
                                lVar17 = FUN_018f5418();
                                lVar42 = DAT_019bceb0;
                                if ((lVar17 < DAT_019bceb0) ||
                                   (lVar17 = FUN_0192a4f0(DAT_019bceb0,DAT_019bceb8 + lVar17),
                                   lVar17 != lVar42)) {
                                  FUN_0192a790(1,&DAT_019bcec0);
                                }
                                else {
                                  uVar11 = FUN_0192a640(0,&DAT_019bcec0);
                    /* try { // try from 008e48ec to 008e4923 has its CatchHandler @ 008e7a3c */
                                  FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                               "boltnn_parse_error",0x12,uVar11,in_x7,
                                               "offset + length <= paramData_.size()",0x24);
                                }
                              }
                    /* try { // try from 008e4a10 to 008e4a13 has its CatchHandler @ 008e7afc */
                              uVar34 = FUN_018047fc();
                              if ((uVar34 & 1) != 0) {
                    /* try { // try from 008e7818 to 008e783f has its CatchHandler @ 008e7af8 */
                    /* WARNING: Subroutine does not return */
                                FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                             "offset + length <= paramData_.size()",0x24);
                              }
LAB_008e4a8c:
                              bVar7 = true;
                              *param_1 = 0x7d4;
                              *puVar8 = 0;
                              *(undefined8 *)(param_1 + 4) = 0;
                            }
                            else {
                              if ((iVar13 == -1) ||
                                 ((iVar13 != 0 && (*(long *)(param_2 + 0x180) == 0)))) {
                    /* WARNING: Subroutine does not return */
                                FUN_0068cbd4();
                              }
                              FUN_01849420(&local_168,&local_120,uVar34,
                                           *(long *)(param_2 + 0x180) + (long)iVar14);
                              if ((int)local_168 != 0) {
                                if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                                  if (((DAT_019bc9f0 & 1) == 0) &&
                                     (iVar14 = FUN_0192134c(&DAT_019bc9f0), iVar14 != 0)) {
                                    DAT_019bcee0 = 0;
                                    DAT_019bced8 = lVar27;
                                    DAT_019bced0 = lVar20;
                                    FUN_01921464();
                                  }
                                  lVar17 = FUN_018f5418();
                                  lVar42 = DAT_019bced0;
                                  if ((lVar17 < DAT_019bced0) ||
                                     (lVar17 = FUN_0192a4f0(DAT_019bced0,DAT_019bced8 + lVar17),
                                     lVar17 != lVar42)) {
                                    FUN_0192a790(1,&DAT_019bcee0);
                                  }
                                  else {
                                    uVar11 = FUN_0192a640(0,&DAT_019bcee0);
                    /* try { // try from 008e49c4 to 008e49fb has its CatchHandler @ 008e7a34 */
                                    FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                                 "boltnn_parse_error",0x12,uVar11,in_x7,
                                                 "tensor.useBuffer(span)",0x16);
                                  }
                                }
                    /* try { // try from 008e4a84 to 008e4b37 has its CatchHandler @ 008e7af4 */
                                uVar34 = FUN_018047fc();
                                if ((uVar34 & 1) != 0) {
                    /* try { // try from 008e7840 to 008e7867 has its CatchHandler @ 008e7ad8 */
                    /* WARNING: Subroutine does not return */
                                  FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                               "tensor.useBuffer(span)",0x16);
                                }
                                goto LAB_008e4a8c;
                              }
                              puVar26 = *(undefined4 **)(param_2 + 0xb0);
                              if (puVar26 == *(undefined4 **)(param_2 + 0xb8)) {
                                FUN_006c160c((undefined8 *)(param_2 + 0xa8),&local_180);
                              }
                              else {
                                *puVar26 = (int)local_180;
                                *(undefined4 **)(param_2 + 0xb0) = puVar26 + 1;
                              }
                              puVar46 = *(ulong **)(param_2 + 200);
                              if (puVar46 < *(ulong **)(param_2 + 0xd0)) {
                                puVar46[1] = sStack_118;
                                *puVar46 = (ulong)local_120;
                                puVar46[3] = (ulong)pvStack_108;
                                puVar46[2] = (ulong)pvStack_110;
                                puVar46[9] = (ulong)ppuStack_d8;
                                puVar46[8] = (ulong)ppuStack_e0;
                                puVar46[0xb] = (ulong)local_d0[1];
                                puVar46[10] = (ulong)local_d0[0];
                                puVar46[5] = uStack_f8;
                                puVar46[4] = local_100;
                                puVar46[7] = (ulong)ppuStack_e8;
                                puVar46[6] = (ulong)local_f0;
                                puVar46[0x11] = uStack_98;
                                puVar46[0x10] = local_a0;
                                puVar46[0x13] = uStack_88;
                                puVar46[0x12] = local_90;
                                puVar46[0xd] = uStack_b8;
                                puVar46[0xc] = local_c0;
                                puVar46[0xf] = uStack_a8;
                                puVar46[0xe] = local_b0;
                                puVar46[0x14] = local_80;
                                puVar46[0x16] = uStack_70;
                                puVar46[0x15] = local_78;
                                local_78 = 0;
                                uStack_70 = 0;
                                FUN_018493ec(&local_120);
                                bVar7 = false;
                                *(ulong **)(param_2 + 200) = puVar46 + 0x17;
                              }
                              else {
                                FUN_008f367c(plVar45,&local_120);
                                bVar7 = false;
                              }
                            }
                            FUN_018493ec(&local_120);
                          }
                          else {
                            if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                              if (((DAT_019bc9d8 & 1) == 0) &&
                                 (iVar14 = FUN_0192134c(&DAT_019bc9d8), iVar14 != 0)) {
                                DAT_019bce78 = lVar27;
                                DAT_019bce70 = lVar20;
                                DAT_019bce80 = 0;
                                FUN_01921464();
                              }
                              lVar17 = FUN_018f5418();
                              lVar42 = DAT_019bce70;
                              if ((lVar17 < DAT_019bce70) ||
                                 (lVar17 = FUN_0192a4f0(DAT_019bce70,DAT_019bce78 + lVar17),
                                 lVar17 != lVar42)) {
                                FUN_0192a790(1,&DAT_019bce80);
                              }
                              else {
                                uVar11 = FUN_0192a640(0,&DAT_019bce80);
                    /* try { // try from 008e4620 to 008e4657 has its CatchHandler @ 008e7b0c */
                                FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                             "boltnn_parse_error",0x12,uVar11,in_x7,
                                             "parseJsonIntArray(constNode[\"location\"], location)",
                                             0x32);
                              }
                            }
                    /* try { // try from 008e4768 to 008e476b has its CatchHandler @ 008e7c4c */
                            uVar34 = FUN_018047fc();
                            if ((uVar34 & 1) != 0) {
                    /* try { // try from 008e7700 to 008e7727 has its CatchHandler @ 008e7bc8 */
                    /* WARNING: Subroutine does not return */
                              FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                           "parseJsonIntArray(constNode[\"location\"], location)",
                                           0x32);
                            }
LAB_008e483c:
                            bVar7 = true;
                            *param_1 = 0x7d4;
                            *puVar8 = 0;
                            *(undefined8 *)(param_1 + 4) = 0;
                          }
                          if (local_150 != (int *)0x0) {
                            local_148 = local_150;
                            free(local_150);
                          }
                        }
                        else {
                          if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                            if (((DAT_019bc9c8 & 1) == 0) &&
                               (iVar14 = FUN_0192134c(&DAT_019bc9c8), iVar14 != 0)) {
                              DAT_019bce38 = lVar27;
                              DAT_019bce30 = lVar20;
                              DAT_019bce40 = 0;
                              FUN_01921464();
                            }
                            lVar17 = FUN_018f5418();
                            lVar42 = DAT_019bce30;
                            if ((lVar17 < DAT_019bce30) ||
                               (lVar17 = FUN_0192a4f0(DAT_019bce30,DAT_019bce38 + lVar17),
                               lVar17 != lVar42)) {
                              FUN_0192a790(1,&DAT_019bce40);
                            }
                            else {
                              uVar11 = FUN_0192a640(0,&DAT_019bce40);
                    /* try { // try from 008e4340 to 008e4377 has its CatchHandler @ 008e7bc4 */
                              FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                           "boltnn_parse_error",0x12,uVar11,in_x7,
                                           "parseJsonIntArray(constNode[\"shape\"], shape)",0x2c);
                            }
                          }
                    /* try { // try from 008e4450 to 008e4453 has its CatchHandler @ 008e7c78 */
                          uVar34 = FUN_018047fc();
                          if ((uVar34 & 1) != 0) {
                    /* try { // try from 008e7654 to 008e767b has its CatchHandler @ 008e7c74 */
                    /* WARNING: Subroutine does not return */
                            FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                         "parseJsonIntArray(constNode[\"shape\"], shape)",0x2c);
                          }
LAB_008e451c:
                          bVar7 = true;
                          *param_1 = 0x7d4;
                          *puVar8 = 0;
                          *(undefined8 *)(param_1 + 4) = 0;
                        }
                        if (local_138 != (ulong **)0x0) {
                          local_130 = local_138;
                          free(local_138);
                        }
                        if (bVar7) goto LAB_008e2000;
                        local_1e8 = local_1e8 + 6;
                      } while (local_1e8 != puVar24);
                    }
                    puVar9 = PTR_DAT_0199a748;
                    uVar12 = *param_3;
                    uVar34 = (ulong)uVar12;
                    if (uVar12 != 0) {
                      piVar35 = *(int **)(param_3 + 2);
                      lVar20 = 0;
                      piVar22 = piVar35;
                      do {
                        piVar36 = (int *)((long)piVar35 + lVar20);
                        iVar14 = *piVar36;
                        if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                          iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                        }
                        if (iVar14 == 4) {
                          piVar31 = *(int **)(piVar36 + 2);
                          if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                            piVar31 = piVar36;
                          }
                          if (piVar31 == (int *)0x3a3fd5) {
                            piVar36 = (int *)((long)piVar35 + lVar20);
                            break;
                          }
                          piVar36 = piVar22;
                          if (*piVar31 == 0x65646f6e) break;
                        }
                        lVar20 = lVar20 + 0x30;
                        piVar22 = piVar22 + 0xc;
                        piVar36 = piVar35 + uVar34 * 0xc;
                      } while (uVar34 * 0x30 - lVar20 != 0);
                      if (piVar36 != piVar35 + uVar34 * 0xc) {
                        if (uVar12 == 0) {
                          uVar34 = 0;
                          piVar22 = piVar35;
                        }
                        else {
                          lVar20 = uVar34 * 0x30;
                          piVar36 = piVar35;
                          do {
                            iVar14 = *piVar36;
                            if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                              iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                            }
                            if (iVar14 == 4) {
                              piVar31 = *(int **)(piVar36 + 2);
                              if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                piVar31 = piVar36;
                              }
                              piVar22 = piVar36;
                              if ((piVar31 == (int *)0x3a3fd5) || (*piVar31 == 0x65646f6e)) break;
                            }
                            lVar20 = lVar20 + -0x30;
                            piVar36 = piVar36 + 0xc;
                            piVar22 = piVar35 + uVar34 * 0xc;
                          } while (lVar20 != 0);
                        }
                        if (piVar22 == piVar35 + uVar34 * 0xc) {
                          *(undefined8 *)PTR_DAT_0199a748 = 0;
                          *(undefined8 *)(puVar9 + 8) = 0;
                          *(undefined8 *)(puVar9 + 0x10) = 0;
                        }
                        else if (*(short *)((long)piVar22 + 0x2e) == 4) {
                          uVar34 = (ulong)*param_3;
                          piVar22 = *(int **)(param_3 + 2);
                          if (*param_3 == 0) {
                            uVar34 = 0;
                            piVar35 = piVar22;
                          }
                          else {
                            lVar20 = uVar34 * 0x30;
                            piVar36 = piVar22;
                            do {
                              iVar14 = *piVar36;
                              if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                              }
                              if (iVar14 == 4) {
                                piVar31 = *(int **)(piVar36 + 2);
                                if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                  piVar31 = piVar36;
                                }
                                piVar35 = piVar36;
                                if ((piVar31 == (int *)0x3a3fd5) || (*piVar31 == 0x65646f6e)) break;
                              }
                              lVar20 = lVar20 + -0x30;
                              piVar36 = piVar36 + 0xc;
                              piVar35 = piVar22 + uVar34 * 0xc;
                            } while (lVar20 != 0);
                          }
                          if (piVar35 == piVar22 + uVar34 * 0xc) {
                            iVar14 = 0;
                            *(undefined8 *)PTR_DAT_0199a748 = 0;
                            *(undefined8 *)(puVar9 + 8) = 0;
                            *(undefined8 *)(puVar9 + 0x10) = 0;
                          }
                          else {
                            iVar14 = piVar35[6];
                          }
                          FUN_008eb410(plVar21,iVar14);
                          puVar9 = PTR_DAT_0199a748;
                          lVar27 = _UNK_0040ef08;
                          lVar20 = _DAT_0040ef00;
                          uVar34 = (ulong)*param_3;
                          piVar22 = *(int **)(param_3 + 2);
                          if (*param_3 == 0) {
                            uVar34 = 0;
                            piVar35 = piVar22;
                          }
                          else {
                            lVar42 = uVar34 * 0x30;
                            piVar36 = piVar22;
                            do {
                              iVar14 = *piVar36;
                              if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                              }
                              if (iVar14 == 4) {
                                piVar31 = *(int **)(piVar36 + 2);
                                if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                  piVar31 = piVar36;
                                }
                                piVar35 = piVar36;
                                if ((piVar31 == (int *)0x3a3fd5) || (*piVar31 == 0x65646f6e)) break;
                              }
                              lVar42 = lVar42 + -0x30;
                              piVar36 = piVar36 + 0xc;
                              piVar35 = piVar22 + uVar34 * 0xc;
                            } while (lVar42 != 0);
                          }
                          if (piVar35 == piVar22 + uVar34 * 0xc) {
                            *(undefined8 *)PTR_DAT_0199a748 = 0;
                            *(undefined8 *)(puVar9 + 8) = 0;
                            *(undefined8 *)(puVar9 + 0x10) = 0;
                          }
                          else if (piVar35[6] != 0) {
                            local_1c0 = *(uint **)(piVar35 + 8);
                            puVar8 = (undefined8 *)(param_1 + 2);
                            puVar24 = local_1c0 + (ulong)(uint)piVar35[6] * 6;
                            do {
                              puVar9 = PTR_DAT_0199a748;
                              uVar12 = *local_1c0;
                              uVar34 = (ulong)uVar12;
                              if (uVar12 == 0) {
LAB_008e6e9c:
                                if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                                  if (((DAT_019bca00 & 1) == 0) &&
                                     (iVar14 = FUN_0192134c(&DAT_019bca00), iVar14 != 0)) {
                                    DAT_019bcf20 = 0;
                                    DAT_019bcf18 = lVar27;
                                    DAT_019bcf10 = lVar20;
                                    FUN_01921464(&DAT_019bca00);
                                  }
                                  lVar27 = FUN_018f5418();
                                  lVar20 = DAT_019bcf10;
                                  if ((lVar27 < DAT_019bcf10) ||
                                     (lVar27 = FUN_0192a4f0(DAT_019bcf10,DAT_019bcf18 + lVar27),
                                     lVar27 != lVar20)) {
                                    FUN_0192a790(1,&DAT_019bcf20);
                                  }
                                  else {
                                    uVar11 = FUN_0192a640(0,&DAT_019bcf20);
                                    FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                                 "boltnn_parse_error",0x12,uVar11,in_x7,
                                                 "node.HasMember(\"id\") && node[\"id\"].IsUint()",
                                                 0x2b);
                                  }
                                }
                                uVar34 = FUN_018047fc();
                                if ((uVar34 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                               "node.HasMember(\"id\") && node[\"id\"].IsUint()",
                                               0x2b);
                                }
LAB_008e7464:
                                *param_1 = 0x7d4;
LAB_008e51fc:
                                *(undefined8 *)(param_1 + 2) = 0;
                                *(undefined8 *)(param_1 + 4) = 0;
                                goto LAB_008e2000;
                              }
                              lVar42 = 0;
                              piVar35 = *(int **)(local_1c0 + 2);
                              piVar22 = piVar35;
                              do {
                                piVar36 = (int *)((long)piVar35 + lVar42);
                                iVar14 = *piVar36;
                                if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                  iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                                }
                                if (iVar14 == 2) {
                                  piVar31 = *(int **)(piVar36 + 2);
                                  if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                    piVar31 = piVar36;
                                  }
                                  piVar36 = piVar22;
                                  if (piVar31 == (int *)0x3a75ce) break;
                                  if ((short)*piVar31 == 0x6469) {
                                    piVar36 = (int *)((long)piVar35 + lVar42);
                                    break;
                                  }
                                }
                                lVar42 = lVar42 + 0x30;
                                piVar22 = piVar22 + 0xc;
                                piVar36 = piVar35 + uVar34 * 0xc;
                              } while (uVar34 * 0x30 - lVar42 != 0);
                              if (piVar36 == piVar35 + uVar34 * 0xc) goto LAB_008e6e9c;
                              if (uVar12 == 0) {
                                uVar34 = 0;
                                piVar22 = piVar35;
                              }
                              else {
                                lVar42 = uVar34 * 0x30;
                                piVar36 = piVar35;
                                do {
                                  iVar14 = *piVar36;
                                  if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                    iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                                  }
                                  if (iVar14 == 2) {
                                    piVar31 = *(int **)(piVar36 + 2);
                                    if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                      piVar31 = piVar36;
                                    }
                                    piVar22 = piVar36;
                                    if ((piVar31 == (int *)0x3a75ce) || ((short)*piVar31 == 0x6469))
                                    break;
                                  }
                                  lVar42 = lVar42 + -0x30;
                                  piVar36 = piVar36 + 0xc;
                                  piVar22 = piVar35 + uVar34 * 0xc;
                                } while (lVar42 != 0);
                              }
                              if (piVar22 == piVar35 + uVar34 * 0xc) {
                                *(undefined8 *)PTR_DAT_0199a748 = 0;
                                *(undefined8 *)(puVar9 + 8) = 0;
                                *(undefined8 *)(puVar9 + 0x10) = 0;
                                goto LAB_008e6e9c;
                              }
                              if ((*(byte *)((long)piVar22 + 0x2e) >> 6 & 1) == 0)
                              goto LAB_008e6e9c;
                              uVar12 = *local_1c0;
                              uVar34 = (ulong)uVar12;
                              if (uVar12 == 0) {
LAB_008e6f94:
                                if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                                  if (((DAT_019bca08 & 1) == 0) &&
                                     (iVar14 = FUN_0192134c(&DAT_019bca08), iVar14 != 0)) {
                                    DAT_019bcf38 = lVar27;
                                    DAT_019bcf30 = lVar20;
                                    DAT_019bcf40 = 0;
                                    FUN_01921464(&DAT_019bca08);
                                  }
                                  lVar27 = FUN_018f5418();
                                  lVar20 = DAT_019bcf30;
                                  if ((lVar27 < DAT_019bcf30) ||
                                     (lVar27 = FUN_0192a4f0(DAT_019bcf30,DAT_019bcf38 + lVar27),
                                     lVar27 != lVar20)) {
                                    FUN_0192a790(1,&DAT_019bcf40);
                                  }
                                  else {
                                    uVar11 = FUN_0192a640(0,&DAT_019bcf40);
                                    FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                                 "boltnn_parse_error",0x12,uVar11,in_x7,
                                                 "node.HasMember(\"name\") && node[\"name\"].IsString()"
                                                 ,0x31);
                                  }
                                }
                                uVar34 = FUN_018047fc();
                                if ((uVar34 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                               "node.HasMember(\"name\") && node[\"name\"].IsString()"
                                               ,0x31);
                                }
                                goto LAB_008e7464;
                              }
                              lVar42 = 0;
                              piVar35 = *(int **)(local_1c0 + 2);
                              piVar22 = piVar35;
                              do {
                                piVar36 = (int *)((long)piVar35 + lVar42);
                                iVar14 = *piVar36;
                                if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                  iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                                }
                                if (iVar14 == 4) {
                                  piVar31 = *(int **)(piVar36 + 2);
                                  if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                    piVar31 = piVar36;
                                  }
                                  piVar36 = piVar22;
                                  if (piVar31 == (int *)0x3a1d1e) break;
                                  if (*piVar31 == 0x656d616e) {
                                    piVar36 = (int *)((long)piVar35 + lVar42);
                                    break;
                                  }
                                }
                                lVar42 = lVar42 + 0x30;
                                piVar22 = piVar22 + 0xc;
                                piVar36 = piVar35 + uVar34 * 0xc;
                              } while (uVar34 * 0x30 - lVar42 != 0);
                              if (piVar36 == piVar35 + uVar34 * 0xc) goto LAB_008e6f94;
                              if (uVar12 == 0) {
                                uVar34 = 0;
                                piVar22 = piVar35;
                              }
                              else {
                                lVar42 = uVar34 * 0x30;
                                piVar36 = piVar35;
                                do {
                                  iVar14 = *piVar36;
                                  if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                    iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                                  }
                                  if (iVar14 == 4) {
                                    piVar31 = *(int **)(piVar36 + 2);
                                    if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                      piVar31 = piVar36;
                                    }
                                    piVar22 = piVar36;
                                    if ((piVar31 == (int *)0x3a1d1e) || (*piVar31 == 0x656d616e))
                                    break;
                                  }
                                  lVar42 = lVar42 + -0x30;
                                  piVar36 = piVar36 + 0xc;
                                  piVar22 = piVar35 + uVar34 * 0xc;
                                } while (lVar42 != 0);
                              }
                              if (piVar22 == piVar35 + uVar34 * 0xc) {
                                *(undefined8 *)PTR_DAT_0199a748 = 0;
                                *(undefined8 *)(puVar9 + 8) = 0;
                                *(undefined8 *)(puVar9 + 0x10) = 0;
                                goto LAB_008e6f94;
                              }
                              if ((*(byte *)((long)piVar22 + 0x2f) >> 2 & 1) == 0)
                              goto LAB_008e6f94;
                              uVar12 = *local_1c0;
                              uVar34 = (ulong)uVar12;
                              if (uVar12 == 0) {
LAB_008e70bc:
                                if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                                  if (((DAT_019bca10 & 1) == 0) &&
                                     (iVar14 = FUN_0192134c(&DAT_019bca10), iVar14 != 0)) {
                                    DAT_019bcf60 = 0;
                                    DAT_019bcf58 = lVar27;
                                    DAT_019bcf50 = lVar20;
                                    FUN_01921464(&DAT_019bca10);
                                  }
                                  lVar27 = FUN_018f5418();
                                  lVar20 = DAT_019bcf50;
                                  if ((lVar27 < DAT_019bcf50) ||
                                     (lVar27 = FUN_0192a4f0(DAT_019bcf50,DAT_019bcf58 + lVar27),
                                     lVar27 != lVar20)) {
                                    FUN_0192a790(1,&DAT_019bcf60);
                                  }
                                  else {
                                    uVar11 = FUN_0192a640(0,&DAT_019bcf60);
                                    FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                                 "boltnn_parse_error",0x12,uVar11,in_x7,
                                                 "node.HasMember(\"op\") && node[\"op\"].IsString()"
                                                 ,0x2d);
                                  }
                                }
                                uVar34 = FUN_018047fc();
                                if ((uVar34 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                               "node.HasMember(\"op\") && node[\"op\"].IsString()",
                                               0x2d);
                                }
                                goto LAB_008e7464;
                              }
                              lVar42 = 0;
                              piVar35 = *(int **)(local_1c0 + 2);
                              piVar22 = piVar35;
                              do {
                                piVar36 = (int *)((long)piVar35 + lVar42);
                                iVar14 = *piVar36;
                                if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                  iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                                }
                                if (iVar14 == 2) {
                                  piVar31 = *(int **)(piVar36 + 2);
                                  if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                    piVar31 = piVar36;
                                  }
                                  piVar36 = piVar22;
                                  if (piVar31 == (int *)0x38cd60) break;
                                  if ((short)*piVar31 == 0x706f) {
                                    piVar36 = (int *)((long)piVar35 + lVar42);
                                    break;
                                  }
                                }
                                lVar42 = lVar42 + 0x30;
                                piVar22 = piVar22 + 0xc;
                                piVar36 = piVar35 + uVar34 * 0xc;
                              } while (uVar34 * 0x30 - lVar42 != 0);
                              if (piVar36 == piVar35 + uVar34 * 0xc) goto LAB_008e70bc;
                              if (uVar12 == 0) {
                                uVar34 = 0;
                                piVar22 = piVar35;
                              }
                              else {
                                lVar42 = uVar34 * 0x30;
                                piVar36 = piVar35;
                                do {
                                  iVar14 = *piVar36;
                                  if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                    iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                                  }
                                  if (iVar14 == 2) {
                                    piVar31 = *(int **)(piVar36 + 2);
                                    if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                      piVar31 = piVar36;
                                    }
                                    piVar22 = piVar36;
                                    if ((piVar31 == (int *)0x38cd60) || ((short)*piVar31 == 0x706f))
                                    break;
                                  }
                                  lVar42 = lVar42 + -0x30;
                                  piVar36 = piVar36 + 0xc;
                                  piVar22 = piVar35 + uVar34 * 0xc;
                                } while (lVar42 != 0);
                              }
                              if (piVar22 == piVar35 + uVar34 * 0xc) {
                                *(undefined8 *)PTR_DAT_0199a748 = 0;
                                *(undefined8 *)(puVar9 + 8) = 0;
                                *(undefined8 *)(puVar9 + 0x10) = 0;
                                goto LAB_008e70bc;
                              }
                              if ((*(byte *)((long)piVar22 + 0x2f) >> 2 & 1) == 0)
                              goto LAB_008e70bc;
                              uVar12 = *local_1c0;
                              uVar34 = (ulong)uVar12;
                              if (uVar12 == 0) {
LAB_008e71b4:
                                if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                                  if (((DAT_019bca18 & 1) == 0) &&
                                     (iVar14 = FUN_0192134c(&DAT_019bca18), iVar14 != 0)) {
                                    DAT_019bcf78 = lVar27;
                                    DAT_019bcf70 = lVar20;
                                    DAT_019bcf80 = 0;
                                    FUN_01921464(&DAT_019bca18);
                                  }
                                  lVar27 = FUN_018f5418();
                                  lVar20 = DAT_019bcf70;
                                  if ((lVar27 < DAT_019bcf70) ||
                                     (lVar27 = FUN_0192a4f0(DAT_019bcf70,DAT_019bcf78 + lVar27),
                                     lVar27 != lVar20)) {
                                    FUN_0192a790(1,&DAT_019bcf80);
                                  }
                                  else {
                                    uVar11 = FUN_0192a640(0,&DAT_019bcf80);
                                    FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                                 "boltnn_parse_error",0x12,uVar11,in_x7,
                                                 "node.HasMember(\"padding\") && node[\"padding\"].IsString()"
                                                 ,0x37);
                                  }
                                }
                                uVar34 = FUN_018047fc();
                                if ((uVar34 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                               "node.HasMember(\"padding\") && node[\"padding\"].IsString()"
                                               ,0x37);
                                }
                                goto LAB_008e7464;
                              }
                              lVar42 = 0;
                              piVar35 = *(int **)(local_1c0 + 2);
                              piVar22 = piVar35;
                              do {
                                piVar36 = (int *)((long)piVar35 + lVar42);
                                iVar14 = *piVar36;
                                if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                  iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                                }
                                if (iVar14 == 7) {
                                  piVar31 = *(int **)(piVar36 + 2);
                                  if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                    piVar31 = piVar36;
                                  }
                                  piVar36 = piVar22;
                                  if (piVar31 == (int *)0x39b33a) break;
                                  if (*piVar31 == 0x64646170 &&
                                      *(int *)((long)piVar31 + 3) == 0x676e6964) {
                                    piVar36 = (int *)((long)piVar35 + lVar42);
                                    break;
                                  }
                                }
                                lVar42 = lVar42 + 0x30;
                                piVar22 = piVar22 + 0xc;
                                piVar36 = piVar35 + uVar34 * 0xc;
                              } while (uVar34 * 0x30 - lVar42 != 0);
                              if (piVar36 == piVar35 + uVar34 * 0xc) goto LAB_008e71b4;
                              if (uVar12 == 0) {
                                uVar34 = 0;
                                piVar22 = piVar35;
                              }
                              else {
                                lVar42 = uVar34 * 0x30;
                                piVar36 = piVar35;
                                do {
                                  iVar14 = *piVar36;
                                  if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                    iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                                  }
                                  if (iVar14 == 7) {
                                    piVar31 = *(int **)(piVar36 + 2);
                                    if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                      piVar31 = piVar36;
                                    }
                                    piVar22 = piVar36;
                                    if ((piVar31 == (int *)0x39b33a) ||
                                       (*piVar31 == 0x64646170 &&
                                        *(int *)((long)piVar31 + 3) == 0x676e6964)) break;
                                  }
                                  lVar42 = lVar42 + -0x30;
                                  piVar36 = piVar36 + 0xc;
                                  piVar22 = piVar35 + uVar34 * 0xc;
                                } while (lVar42 != 0);
                              }
                              if (piVar22 == piVar35 + uVar34 * 0xc) {
                                *(undefined8 *)PTR_DAT_0199a748 = 0;
                                *(undefined8 *)(puVar9 + 8) = 0;
                                *(undefined8 *)(puVar9 + 0x10) = 0;
                                goto LAB_008e71b4;
                              }
                              if ((*(byte *)((long)piVar22 + 0x2f) >> 2 & 1) == 0)
                              goto LAB_008e71b4;
                              uVar12 = *local_1c0;
                              uVar34 = (ulong)uVar12;
                              if (uVar12 == 0) {
LAB_008e72ac:
                                if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                                  if (((DAT_019bca20 & 1) == 0) &&
                                     (iVar14 = FUN_0192134c(&DAT_019bca20), iVar14 != 0)) {
                                    DAT_019bcfa0 = 0;
                                    DAT_019bcf98 = lVar27;
                                    DAT_019bcf90 = lVar20;
                                    FUN_01921464(&DAT_019bca20);
                                  }
                                  lVar27 = FUN_018f5418();
                                  lVar20 = DAT_019bcf90;
                                  if ((lVar27 < DAT_019bcf90) ||
                                     (lVar27 = FUN_0192a4f0(DAT_019bcf90,DAT_019bcf98 + lVar27),
                                     lVar27 != lVar20)) {
                                    FUN_0192a790(1,&DAT_019bcfa0);
                                  }
                                  else {
                                    uVar11 = FUN_0192a640(0,&DAT_019bcfa0);
                                    FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                                 "boltnn_parse_error",0x12,uVar11,in_x7,
                                                 "node.HasMember(\"input\") && node[\"input\"].IsArray()"
                                                 ,0x32);
                                  }
                                }
                                uVar34 = FUN_018047fc();
                                if ((uVar34 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                               "node.HasMember(\"input\") && node[\"input\"].IsArray()"
                                               ,0x32);
                                }
                                goto LAB_008e7464;
                              }
                              lVar42 = 0;
                              piVar35 = *(int **)(local_1c0 + 2);
                              piVar22 = piVar35;
                              do {
                                piVar36 = (int *)((long)piVar35 + lVar42);
                                iVar14 = *piVar36;
                                if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                  iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                                }
                                if (iVar14 == 5) {
                                  piVar31 = *(int **)(piVar36 + 2);
                                  if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                    piVar31 = piVar36;
                                  }
                                  piVar36 = piVar22;
                                  if (piVar31 == (int *)0x373187) break;
                                  if (*piVar31 == 0x75706e69 && (char)piVar31[1] == 't') {
                                    piVar36 = (int *)((long)piVar35 + lVar42);
                                    break;
                                  }
                                }
                                lVar42 = lVar42 + 0x30;
                                piVar22 = piVar22 + 0xc;
                                piVar36 = piVar35 + uVar34 * 0xc;
                              } while (uVar34 * 0x30 - lVar42 != 0);
                              if (piVar36 == piVar35 + uVar34 * 0xc) goto LAB_008e72ac;
                              if (uVar12 == 0) {
                                uVar34 = 0;
                                piVar22 = piVar35;
                              }
                              else {
                                lVar42 = uVar34 * 0x30;
                                piVar36 = piVar35;
                                do {
                                  iVar14 = *piVar36;
                                  if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                    iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                                  }
                                  if (iVar14 == 5) {
                                    piVar31 = *(int **)(piVar36 + 2);
                                    if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                      piVar31 = piVar36;
                                    }
                                    piVar22 = piVar36;
                                    if ((piVar31 == (int *)0x373187) ||
                                       (*piVar31 == 0x75706e69 && (char)piVar31[1] == 't')) break;
                                  }
                                  lVar42 = lVar42 + -0x30;
                                  piVar36 = piVar36 + 0xc;
                                  piVar22 = piVar35 + uVar34 * 0xc;
                                } while (lVar42 != 0);
                              }
                              if (piVar22 == piVar35 + uVar34 * 0xc) {
                                *(undefined8 *)PTR_DAT_0199a748 = 0;
                                *(undefined8 *)(puVar9 + 8) = 0;
                                *(undefined8 *)(puVar9 + 0x10) = 0;
                                goto LAB_008e72ac;
                              }
                              if (*(short *)((long)piVar22 + 0x2e) != 4) goto LAB_008e72ac;
                              uVar12 = *local_1c0;
                              uVar34 = (ulong)uVar12;
                              if (uVar12 == 0) {
LAB_008e73a4:
                                if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                                  if (((DAT_019bca28 & 1) == 0) &&
                                     (iVar14 = FUN_0192134c(&DAT_019bca28), iVar14 != 0)) {
                                    DAT_019bcfb8 = lVar27;
                                    DAT_019bcfb0 = lVar20;
                                    DAT_019bcfc0 = 0;
                                    FUN_01921464(&DAT_019bca28);
                                  }
                                  lVar27 = FUN_018f5418();
                                  lVar20 = DAT_019bcfb0;
                                  if ((lVar27 < DAT_019bcfb0) ||
                                     (lVar27 = FUN_0192a4f0(DAT_019bcfb0,DAT_019bcfb8 + lVar27),
                                     lVar27 != lVar20)) {
                                    FUN_0192a790(1,&DAT_019bcfc0);
                                  }
                                  else {
                                    uVar11 = FUN_0192a640(0,&DAT_019bcfc0);
                                    FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                                 "boltnn_parse_error",0x12,uVar11,in_x7,
                                                 "node.HasMember(\"output\") && node[\"output\"].IsArray()"
                                                 ,0x34);
                                  }
                                }
                                uVar34 = FUN_018047fc();
                                if ((uVar34 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                                  FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                               "node.HasMember(\"output\") && node[\"output\"].IsArray()"
                                               ,0x34);
                                }
                                goto LAB_008e7464;
                              }
                              lVar42 = 0;
                              piVar35 = *(int **)(local_1c0 + 2);
                              piVar22 = piVar35;
                              do {
                                piVar36 = (int *)((long)piVar35 + lVar42);
                                iVar14 = *piVar36;
                                if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                  iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                                }
                                if (iVar14 == 6) {
                                  piVar31 = *(int **)(piVar36 + 2);
                                  if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                    piVar31 = piVar36;
                                  }
                                  piVar36 = piVar22;
                                  if (piVar31 == (int *)0x372f69) break;
                                  if (*piVar31 == 0x7074756f && (short)piVar31[1] == 0x7475) {
                                    piVar36 = (int *)((long)piVar35 + lVar42);
                                    break;
                                  }
                                }
                                lVar42 = lVar42 + 0x30;
                                piVar22 = piVar22 + 0xc;
                                piVar36 = piVar35 + uVar34 * 0xc;
                              } while (uVar34 * 0x30 - lVar42 != 0);
                              if (piVar36 == piVar35 + uVar34 * 0xc) goto LAB_008e73a4;
                              if (uVar12 == 0) {
                                uVar34 = 0;
                                piVar22 = piVar35;
                              }
                              else {
                                lVar42 = uVar34 * 0x30;
                                piVar36 = piVar35;
                                do {
                                  iVar14 = *piVar36;
                                  if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                    iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                                  }
                                  if (iVar14 == 6) {
                                    piVar31 = *(int **)(piVar36 + 2);
                                    if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                      piVar31 = piVar36;
                                    }
                                    piVar22 = piVar36;
                                    if ((piVar31 == (int *)0x372f69) ||
                                       (*piVar31 == 0x7074756f && (short)piVar31[1] == 0x7475))
                                    break;
                                  }
                                  lVar42 = lVar42 + -0x30;
                                  piVar36 = piVar36 + 0xc;
                                  piVar22 = piVar35 + uVar34 * 0xc;
                                } while (lVar42 != 0);
                              }
                              if (piVar22 == piVar35 + uVar34 * 0xc) {
                                *(undefined8 *)PTR_DAT_0199a748 = 0;
                                *(undefined8 *)(puVar9 + 8) = 0;
                                *(undefined8 *)(puVar9 + 0x10) = 0;
                                goto LAB_008e73a4;
                              }
                              if (*(short *)((long)piVar22 + 0x2e) != 4) goto LAB_008e73a4;
                              uVar34 = (ulong)*local_1c0;
                              piVar22 = *(int **)(local_1c0 + 2);
                              if (*local_1c0 == 0) {
                                uVar34 = 0;
                                piVar35 = piVar22;
                              }
                              else {
                                lVar42 = uVar34 * 0x30;
                                piVar36 = piVar22;
                                do {
                                  iVar14 = *piVar36;
                                  if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                    iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
                                  }
                                  if (iVar14 == 2) {
                                    piVar31 = *(int **)(piVar36 + 2);
                                    if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                                      piVar31 = piVar36;
                                    }
                                    piVar35 = piVar36;
                                    if ((piVar31 == (int *)0x3a75ce) || ((short)*piVar31 == 0x6469))
                                    break;
                                  }
                                  lVar42 = lVar42 + -0x30;
                                  piVar36 = piVar36 + 0xc;
                                  piVar35 = piVar22 + uVar34 * 0xc;
                                } while (lVar42 != 0);
                              }
                              if (piVar35 == piVar22 + uVar34 * 0xc) {
                                iVar14 = 0;
                                *(undefined8 *)PTR_DAT_0199a748 = 0;
                                *(undefined8 *)(puVar9 + 8) = 0;
                                *(undefined8 *)(puVar9 + 0x10) = 0;
                              }
                              else {
                                iVar14 = piVar35[6];
                              }
                    /* try { // try from 008e5c48 to 008e5d6b has its CatchHandler @ 008e7b88 */
                              uVar12 = __strlen_chk("name",5);
                              uVar34 = (ulong)*local_1c0;
                              puVar25 = *(uint **)(local_1c0 + 2);
                              if (*local_1c0 == 0) {
                                uVar34 = 0;
                                puVar43 = puVar25;
                              }
                              else {
                                lVar42 = uVar34 * 0x30;
                                puVar39 = puVar25;
                                do {
                                  uVar1 = *puVar39;
                                  if ((*(ushort *)((long)puVar39 + 0x16) & 0x1000) != 0) {
                                    uVar1 = 0x15 - (int)*(char *)((long)puVar39 + 0x15);
                                  }
                                  if (uVar1 == uVar12) {
                                    puVar19 = *(uint **)(puVar39 + 2);
                                    if ((*(ushort *)((long)puVar39 + 0x16) & 0x1000) != 0) {
                                      puVar19 = puVar39;
                                    }
                                    puVar43 = puVar39;
                                    if ((puVar19 == (uint *)0x3a1d1e) ||
                                       (iVar13 = memcmp("name",puVar19,(ulong)uVar12), iVar13 == 0))
                                    break;
                                  }
                                  lVar42 = lVar42 + -0x30;
                                  puVar39 = puVar39 + 0xc;
                                  puVar43 = puVar25 + uVar34 * 0xc;
                                } while (lVar42 != 0);
                              }
                              puVar39 = (uint *)PTR_DAT_0199a748;
                              if (puVar43 == puVar25 + uVar34 * 0xc) {
                                *(undefined8 *)PTR_DAT_0199a748 = 0;
                                *(undefined8 *)((long)puVar39 + 8) = 0;
                                *(undefined8 *)((long)puVar39 + 0x10) = 0;
LAB_008e5d28:
                                puVar39 = *(uint **)(puVar39 + 2);
                              }
                              else {
                                puVar39 = puVar43 + 6;
                                if ((*(byte *)((long)puVar43 + 0x2f) >> 4 & 1) == 0)
                                goto LAB_008e5d28;
                              }
                              ppuVar18 = (ulong **)strlen((char *)puVar39);
                              if ((ulong **)0xffffffffffffffef < ppuVar18) {
                    /* try { // try from 008e77e8 to 008e77ef has its CatchHandler @ 008e7b30 */
                    /* WARNING: Subroutine does not return */
                                FUN_0191156c(&local_138);
                              }
                              if (&DAT_00000016 < ppuVar18) {
                                pvVar40 = (void *)FUN_0068b3fc((ulong)(ppuVar18 + 2) &
                                                               0xfffffffffffffff0);
                                local_138 = (ulong **)
                                            ((ulong)(ppuVar18 + 2) & 0xfffffffffffffff0 | 1);
                                local_130 = ppuVar18;
                                local_128 = pvVar40;
LAB_008e5d7c:
                                memcpy(pvVar40,puVar39,(size_t)ppuVar18);
                              }
                              else {
                                local_138 = (ulong **)
                                            CONCAT71(local_138._1_7_,(char)((int)ppuVar18 << 1));
                                pvVar40 = (void *)((ulong)&local_138 | 1);
                                if (ppuVar18 != (ulong **)0x0) goto LAB_008e5d7c;
                              }
                              *(undefined1 *)((long)pvVar40 + (long)ppuVar18) = 0;
                    /* try { // try from 008e5d90 to 008e5eb3 has its CatchHandler @ 008e7b78 */
                              uVar12 = __strlen_chk("op",3);
                              uVar34 = (ulong)*local_1c0;
                              puVar25 = *(uint **)(local_1c0 + 2);
                              if (*local_1c0 == 0) {
                                uVar34 = 0;
                                puVar43 = puVar25;
                              }
                              else {
                                lVar42 = uVar34 * 0x30;
                                puVar39 = puVar25;
                                do {
                                  uVar1 = *puVar39;
                                  if ((*(ushort *)((long)puVar39 + 0x16) & 0x1000) != 0) {
                                    uVar1 = 0x15 - (int)*(char *)((long)puVar39 + 0x15);
                                  }
                                  if (uVar1 == uVar12) {
                                    puVar19 = *(uint **)(puVar39 + 2);
                                    if ((*(ushort *)((long)puVar39 + 0x16) & 0x1000) != 0) {
                                      puVar19 = puVar39;
                                    }
                                    puVar43 = puVar39;
                                    if ((puVar19 == (uint *)0x38cd60) ||
                                       (iVar13 = memcmp("op",puVar19,(ulong)uVar12), iVar13 == 0))
                                    break;
                                  }
                                  lVar42 = lVar42 + -0x30;
                                  puVar39 = puVar39 + 0xc;
                                  puVar43 = puVar25 + uVar34 * 0xc;
                                } while (lVar42 != 0);
                              }
                              puVar39 = (uint *)PTR_DAT_0199a748;
                              if (puVar43 == puVar25 + uVar34 * 0xc) {
                                *(undefined8 *)PTR_DAT_0199a748 = 0;
                                *(undefined8 *)((long)puVar39 + 8) = 0;
                                *(undefined8 *)((long)puVar39 + 0x10) = 0;
LAB_008e5e70:
                                puVar39 = *(uint **)(puVar39 + 2);
                              }
                              else {
                                puVar39 = puVar43 + 6;
                                if ((*(byte *)((long)puVar43 + 0x2f) >> 4 & 1) == 0)
                                goto LAB_008e5e70;
                              }
                              piVar22 = (int *)strlen((char *)puVar39);
                              if ((int *)0xffffffffffffffef < piVar22) {
                    /* try { // try from 008e77d8 to 008e77df has its CatchHandler @ 008e7b34 */
                    /* WARNING: Subroutine does not return */
                                FUN_0191156c(&local_150);
                              }
                              if (&DAT_00000016 < piVar22) {
                                pvVar40 = (void *)FUN_0068b3fc((ulong)(piVar22 + 4) &
                                                               0xfffffffffffffff0);
                                local_150 = (int *)((ulong)(piVar22 + 4) & 0xfffffffffffffff0 | 1);
                                local_148 = piVar22;
                                local_140 = pvVar40;
LAB_008e5ec4:
                                memcpy(pvVar40,puVar39,(size_t)piVar22);
                              }
                              else {
                                local_150 = (int *)CONCAT71(local_150._1_7_,
                                                            (char)((int)piVar22 << 1));
                                pvVar40 = (void *)((ulong)&local_150 | 1);
                                if (piVar22 != (int *)0x0) goto LAB_008e5ec4;
                              }
                              *(undefined1 *)((long)pvVar40 + (long)piVar22) = 0;
                    /* try { // try from 008e5ed8 to 008e5ffb has its CatchHandler @ 008e7b68 */
                              uVar12 = __strlen_chk("padding",8);
                              uVar34 = (ulong)*local_1c0;
                              puVar25 = *(uint **)(local_1c0 + 2);
                              if (*local_1c0 == 0) {
                                uVar34 = 0;
                                puVar43 = puVar25;
                              }
                              else {
                                lVar42 = uVar34 * 0x30;
                                puVar39 = puVar25;
                                do {
                                  uVar1 = *puVar39;
                                  if ((*(ushort *)((long)puVar39 + 0x16) & 0x1000) != 0) {
                                    uVar1 = 0x15 - (int)*(char *)((long)puVar39 + 0x15);
                                  }
                                  if (uVar1 == uVar12) {
                                    puVar19 = *(uint **)(puVar39 + 2);
                                    if ((*(ushort *)((long)puVar39 + 0x16) & 0x1000) != 0) {
                                      puVar19 = puVar39;
                                    }
                                    puVar43 = puVar39;
                                    if ((puVar19 == (uint *)0x39b33a) ||
                                       (iVar13 = memcmp("padding",puVar19,(ulong)uVar12),
                                       iVar13 == 0)) break;
                                  }
                                  lVar42 = lVar42 + -0x30;
                                  puVar39 = puVar39 + 0xc;
                                  puVar43 = puVar25 + uVar34 * 0xc;
                                } while (lVar42 != 0);
                              }
                              puVar39 = (uint *)PTR_DAT_0199a748;
                              if (puVar43 == puVar25 + uVar34 * 0xc) {
                                *(undefined8 *)PTR_DAT_0199a748 = 0;
                                *(undefined8 *)((long)puVar39 + 8) = 0;
                                *(undefined8 *)((long)puVar39 + 0x10) = 0;
LAB_008e5fb8:
                                puVar39 = *(uint **)(puVar39 + 2);
                              }
                              else {
                                puVar39 = puVar43 + 6;
                                if ((*(byte *)((long)puVar43 + 0x2f) >> 4 & 1) == 0)
                                goto LAB_008e5fb8;
                              }
                              sVar15 = strlen((char *)puVar39);
                              if (0xffffffffffffffef < sVar15) {
                    /* try { // try from 008e77e0 to 008e77e7 has its CatchHandler @ 008e7b44 */
                    /* WARNING: Subroutine does not return */
                                FUN_0191156c(&local_168);
                              }
                              if (sVar15 < 0x17) {
                                local_168 = CONCAT71(local_168._1_7_,(char)((int)sVar15 << 1));
                                pvVar40 = (void *)((ulong)&local_168 | 1);
                                if (sVar15 != 0) goto LAB_008e600c;
                              }
                              else {
                                uVar34 = sVar15 + 0x10 & 0xfffffffffffffff0;
                                pvVar40 = (void *)FUN_0068b3fc(uVar34);
                                local_168 = uVar34 | 1;
                                local_160 = sVar15;
                                local_158 = pvVar40;
LAB_008e600c:
                                memcpy(pvVar40,puVar39,sVar15);
                              }
                              *(undefined1 *)((long)pvVar40 + sVar15) = 0;
                              local_120 = &local_180;
                    /* try { // try from 008e6030 to 008e6057 has its CatchHandler @ 008e7b9c */
                              local_180._0_4_ = iVar14;
                              lVar42 = FUN_008f3914((long *)(param_2 + 0xf0),&local_180,
                                                    &DAT_004353a0,&local_120,&local_1a0);
                              FUN_01912554(lVar42 + 0x18,&local_138);
                              local_180 = (ulong **)CONCAT44(local_180._4_4_,iVar14);
                              local_120 = &local_180;
                    /* try { // try from 008e6068 to 008e608f has its CatchHandler @ 008e7b8c */
                              lVar42 = FUN_008f3914((long *)(param_2 + 0x118),&local_180,
                                                    &DAT_004353a0,&local_120,&local_1a0);
                              FUN_01912554(lVar42 + 0x18,&local_150);
                              local_180 = (ulong **)0x0;
                              ppuStack_178 = (ulong **)0x0;
                              local_170 = (ulong **)0x0;
                    /* try { // try from 008e6098 to 008e60a7 has its CatchHandler @ 008e7b54 */
                              uVar12 = __strlen_chk("input",6);
                              uVar34 = (ulong)*local_1c0;
                              puVar25 = *(uint **)(local_1c0 + 2);
                              if (*local_1c0 == 0) {
                                uVar34 = 0;
                                puVar43 = puVar25;
                              }
                              else {
                                lVar42 = uVar34 * 0x30;
                                puVar39 = puVar25;
                                do {
                                  uVar1 = *puVar39;
                                  if ((*(ushort *)((long)puVar39 + 0x16) & 0x1000) != 0) {
                                    uVar1 = 0x15 - (int)*(char *)((long)puVar39 + 0x15);
                                  }
                                  if (uVar1 == uVar12) {
                                    puVar19 = *(uint **)(puVar39 + 2);
                                    if ((*(ushort *)((long)puVar39 + 0x16) & 0x1000) != 0) {
                                      puVar19 = puVar39;
                                    }
                                    puVar43 = puVar39;
                                    if ((puVar19 == (uint *)0x373187) ||
                                       (iVar13 = memcmp("input",puVar19,(ulong)uVar12), iVar13 == 0)
                                       ) break;
                                  }
                                  lVar42 = lVar42 + -0x30;
                                  puVar39 = puVar39 + 0xc;
                                  puVar43 = puVar25 + uVar34 * 0xc;
                                } while (lVar42 != 0);
                              }
                              puVar9 = PTR_DAT_0199a748;
                              if (puVar43 == puVar25 + uVar34 * 0xc) {
                                *(undefined8 *)PTR_DAT_0199a748 = 0;
                                *(undefined8 *)(puVar9 + 8) = 0;
                                *(undefined8 *)(puVar9 + 0x10) = 0;
                              }
                              else if (puVar43[6] != 0) {
                                piVar22 = *(int **)(puVar43 + 8);
                                lVar42 = (ulong)puVar43[6] * 0x18;
                                do {
                                  if ((((*(short *)((long)piVar22 + 0x16) != 4) || (*piVar22 != 2))
                                      || (puVar26 = *(undefined4 **)(piVar22 + 2),
                                         (*(byte *)((long)puVar26 + 0x16) >> 5 & 1) == 0)) ||
                                     ((*(byte *)((long)puVar26 + 0x2e) >> 5 & 1) == 0)) {
                                    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                                      if (((DAT_019bca30 & 1) == 0) &&
                                         (iVar14 = FUN_0192134c(&DAT_019bca30), iVar14 != 0)) {
                                        DAT_019bcfe0 = 0;
                                        DAT_019bcfd8 = lVar27;
                                        DAT_019bcfd0 = lVar20;
                                        FUN_01921464();
                                      }
                                      lVar17 = FUN_018f5418();
                                      lVar42 = DAT_019bcfd0;
                                      if ((lVar17 < DAT_019bcfd0) ||
                                         (lVar17 = FUN_0192a4f0(DAT_019bcfd0,DAT_019bcfd8 + lVar17),
                                         lVar17 != lVar42)) {
                                        FUN_0192a790(1,&DAT_019bcfe0);
                                      }
                                      else {
                                        uVar11 = FUN_0192a640(0,&DAT_019bcfe0);
                    /* try { // try from 008e6304 to 008e633b has its CatchHandler @ 008e7a24 */
                                        FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                                     "boltnn_parse_error",0x12,uVar11,in_x7,
                                                                                                          
                                                  "v.IsArray() && v.Size() == 2 && v[0].IsInt() && v[1].IsInt()"
                                                  ,0x3c);
                                      }
                                    }
                    /* try { // try from 008e6c10 to 008e6c13 has its CatchHandler @ 008e7ac8 */
                                    uVar34 = FUN_018047fc();
                                    if ((uVar34 & 1) != 0) {
                    /* try { // try from 008e7868 to 008e788f has its CatchHandler @ 008e7ab8 */
                    /* WARNING: Subroutine does not return */
                                      FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                                                                                      
                                                  "v.IsArray() && v.Size() == 2 && v[0].IsInt() && v[1].IsInt()"
                                                  ,0x3c);
                                    }
                                    bVar7 = true;
                                    *param_1 = 0x7d4;
                                    *puVar8 = 0;
                                    *(undefined8 *)(param_1 + 4) = 0;
                                    goto LAB_008e6d2c;
                                  }
                                  local_120 = (ulong ***)CONCAT44(puVar26[6],*puVar26);
                                  if (ppuStack_178 == local_170) {
                    /* try { // try from 008e61d0 to 008e61db has its CatchHandler @ 008e7b1c */
                                    FUN_0069c6e4(&local_180,&local_120);
                                  }
                                  else {
                                    *ppuStack_178 = (ulong *)local_120;
                                    ppuStack_178 = ppuStack_178 + 1;
                                  }
                                  lVar42 = lVar42 + -0x18;
                                  piVar22 = piVar22 + 6;
                                } while (lVar42 != 0);
                              }
                              local_1a0 = (ulong *)0x0;
                              puStack_198 = (ulong *)0x0;
                              local_190 = (ulong *)0x0;
                    /* try { // try from 008e61f8 to 008e6207 has its CatchHandler @ 008e7b10 */
                              uVar12 = __strlen_chk("output",7);
                              uVar34 = (ulong)*local_1c0;
                              puVar25 = *(uint **)(local_1c0 + 2);
                              if (*local_1c0 == 0) {
                                uVar34 = 0;
                                puVar43 = puVar25;
                              }
                              else {
                                lVar42 = uVar34 * 0x30;
                                puVar39 = puVar25;
                                do {
                                  uVar1 = *puVar39;
                                  if ((*(ushort *)((long)puVar39 + 0x16) & 0x1000) != 0) {
                                    uVar1 = 0x15 - (int)*(char *)((long)puVar39 + 0x15);
                                  }
                                  if (uVar1 == uVar12) {
                                    puVar19 = *(uint **)(puVar39 + 2);
                                    if ((*(ushort *)((long)puVar39 + 0x16) & 0x1000) != 0) {
                                      puVar19 = puVar39;
                                    }
                                    puVar43 = puVar39;
                                    if ((puVar19 == (uint *)0x372f69) ||
                                       (iVar13 = memcmp("output",puVar19,(ulong)uVar12), iVar13 == 0
                                       )) break;
                                  }
                                  lVar42 = lVar42 + -0x30;
                                  puVar39 = puVar39 + 0xc;
                                  puVar43 = puVar25 + uVar34 * 0xc;
                                } while (lVar42 != 0);
                              }
                              puVar9 = PTR_DAT_0199a748;
                              if (puVar43 == puVar25 + uVar34 * 0xc) {
                                *(undefined8 *)PTR_DAT_0199a748 = 0;
                                *(undefined8 *)(puVar9 + 8) = 0;
                                *(undefined8 *)(puVar9 + 0x10) = 0;
                              }
                              else if (puVar43[6] != 0) {
                                local_1e0 = *(uint **)(puVar43 + 8);
                                puVar25 = local_1e0 + (ulong)puVar43[6] * 6;
                                do {
                                  if (*(short *)((long)local_1e0 + 0x16) != 3) {
LAB_008e6c44:
                                    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                                      if (((DAT_019bca38 & 1) == 0) &&
                                         (iVar14 = FUN_0192134c(&DAT_019bca38), iVar14 != 0)) {
                                        DAT_019bcff8 = lVar27;
                                        DAT_019bcff0 = lVar20;
                                        DAT_019bd000 = 0;
                                        FUN_01921464();
                                      }
                                      lVar17 = FUN_018f5418();
                                      lVar42 = DAT_019bcff0;
                                      if ((lVar17 < DAT_019bcff0) ||
                                         (lVar17 = FUN_0192a4f0(DAT_019bcff0,DAT_019bcff8 + lVar17),
                                         lVar17 != lVar42)) {
                                        FUN_0192a790(1,&DAT_019bd000);
                                      }
                                      else {
                                        uVar11 = FUN_0192a640(0,&DAT_019bd000);
                    /* try { // try from 008e6cb0 to 008e6ce7 has its CatchHandler @ 008e7a1c */
                                        FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                                     "boltnn_parse_error",0x12,uVar11,in_x7,
                                                                                                          
                                                  "v.IsObject() && v.HasMember(\"shape\") && v.HasMember(\"elem_size\") && v[\"elem_size\"].IsInt()"
                                                  ,0x5a);
                                      }
                                    }
                    /* try { // try from 008e6cfc to 008e6cff has its CatchHandler @ 008e7a4c */
                                    uVar34 = FUN_018047fc();
                                    if ((uVar34 & 1) != 0) {
                    /* try { // try from 008e78b8 to 008e78df has its CatchHandler @ 008e7a48 */
                    /* WARNING: Subroutine does not return */
                                      FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                                                                                      
                                                  "v.IsObject() && v.HasMember(\"shape\") && v.HasMember(\"elem_size\") && v[\"elem_size\"].IsInt()"
                                                  ,0x5a);
                                    }
                                    bVar7 = true;
                                    *param_1 = 0x7d4;
                                    *puVar8 = 0;
                                    *(undefined8 *)(param_1 + 4) = 0;
                                    goto joined_r0x008e6dac;
                                  }
                    /* try { // try from 008e638c to 008e651b has its CatchHandler @ 008e7bcc */
                                  uVar12 = __strlen_chk("shape",6);
                                  uVar34 = (ulong)*local_1e0;
                                  puVar43 = *(uint **)(local_1e0 + 2);
                                  if (*local_1e0 == 0) {
                                    uVar34 = 0;
                                    puVar39 = puVar43;
                                  }
                                  else {
                                    lVar42 = uVar34 * 0x30;
                                    puVar19 = puVar43;
                                    do {
                                      uVar1 = *puVar19;
                                      if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                                        uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                                      }
                                      if (uVar1 == uVar12) {
                                        puVar3 = *(uint **)(puVar19 + 2);
                                        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                                          puVar3 = puVar19;
                                        }
                                        puVar39 = puVar19;
                                        if ((puVar3 == (uint *)0x3a13f1) ||
                                           (iVar13 = memcmp("shape",puVar3,(ulong)uVar12),
                                           iVar13 == 0)) break;
                                      }
                                      lVar42 = lVar42 + -0x30;
                                      puVar19 = puVar19 + 0xc;
                                      puVar39 = puVar43 + uVar34 * 0xc;
                                    } while (lVar42 != 0);
                                  }
                                  if (puVar39 == puVar43 + uVar34 * 0xc) goto LAB_008e6c44;
                                  uVar12 = __strlen_chk("elem_size",10);
                                  uVar34 = (ulong)*local_1e0;
                                  puVar43 = *(uint **)(local_1e0 + 2);
                                  if (*local_1e0 == 0) {
                                    uVar34 = 0;
                                    puVar39 = puVar43;
                                  }
                                  else {
                                    lVar42 = uVar34 * 0x30;
                                    puVar19 = puVar43;
                                    do {
                                      uVar1 = *puVar19;
                                      if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                                        uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                                      }
                                      if (uVar1 == uVar12) {
                                        puVar3 = *(uint **)(puVar19 + 2);
                                        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                                          puVar3 = puVar19;
                                        }
                                        puVar39 = puVar19;
                                        if ((puVar3 == (uint *)"elem_size") ||
                                           (iVar13 = memcmp("elem_size",puVar3,(ulong)uVar12),
                                           iVar13 == 0)) break;
                                      }
                                      lVar42 = lVar42 + -0x30;
                                      puVar19 = puVar19 + 0xc;
                                      puVar39 = puVar43 + uVar34 * 0xc;
                                    } while (lVar42 != 0);
                                  }
                                  if (puVar39 == puVar43 + uVar34 * 0xc) goto LAB_008e6c44;
                                  uVar12 = __strlen_chk("elem_size",10);
                                  uVar34 = (ulong)*local_1e0;
                                  puVar43 = *(uint **)(local_1e0 + 2);
                                  if (*local_1e0 == 0) {
                                    uVar34 = 0;
                                    puVar39 = puVar43;
                                  }
                                  else {
                                    lVar42 = uVar34 * 0x30;
                                    puVar19 = puVar43;
                                    do {
                                      uVar1 = *puVar19;
                                      if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                                        uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                                      }
                                      if (uVar1 == uVar12) {
                                        puVar3 = *(uint **)(puVar19 + 2);
                                        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                                          puVar3 = puVar19;
                                        }
                                        puVar39 = puVar19;
                                        if ((puVar3 == (uint *)"elem_size") ||
                                           (iVar13 = memcmp("elem_size",puVar3,(ulong)uVar12),
                                           iVar13 == 0)) break;
                                      }
                                      lVar42 = lVar42 + -0x30;
                                      puVar19 = puVar19 + 0xc;
                                      puVar39 = puVar43 + uVar34 * 0xc;
                                    } while (lVar42 != 0);
                                  }
                                  puVar9 = PTR_DAT_0199a748;
                                  if (puVar39 == puVar43 + uVar34 * 0xc) {
                                    *(undefined8 *)PTR_DAT_0199a748 = 0;
                                    *(undefined8 *)(puVar9 + 8) = 0;
                                    *(undefined8 *)(puVar9 + 0x10) = 0;
                                    goto LAB_008e6c44;
                                  }
                                  if ((*(byte *)((long)puVar39 + 0x2e) >> 5 & 1) == 0)
                                  goto LAB_008e6c44;
                                  local_1b8 = (void *)0x0;
                                  local_1b0 = (void *)0x0;
                                  local_1a8 = 0;
                    /* try { // try from 008e65dc to 008e66bf has its CatchHandler @ 008e7bac */
                                  uVar12 = __strlen_chk("shape",6);
                                  uVar34 = (ulong)*local_1e0;
                                  puVar43 = *(uint **)(local_1e0 + 2);
                                  if (*local_1e0 == 0) {
                                    uVar34 = 0;
                                    puVar39 = puVar43;
                                  }
                                  else {
                                    lVar42 = uVar34 * 0x30;
                                    puVar19 = puVar43;
                                    do {
                                      uVar1 = *puVar19;
                                      if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                                        uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                                      }
                                      if (uVar1 == uVar12) {
                                        puVar3 = *(uint **)(puVar19 + 2);
                                        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                                          puVar3 = puVar19;
                                        }
                                        puVar39 = puVar19;
                                        if ((puVar3 == (uint *)0x3a13f1) ||
                                           (iVar13 = memcmp("shape",puVar3,(ulong)uVar12),
                                           iVar13 == 0)) break;
                                      }
                                      lVar42 = lVar42 + -0x30;
                                      puVar19 = puVar19 + 0xc;
                                      puVar39 = puVar43 + uVar34 * 0xc;
                                    } while (lVar42 != 0);
                                  }
                                  puVar19 = (uint *)PTR_DAT_0199a748;
                                  if (puVar39 == puVar43 + uVar34 * 0xc) {
                                    *(undefined8 *)PTR_DAT_0199a748 = 0;
                                    *(undefined8 *)((long)puVar19 + 8) = 0;
                                    *(undefined8 *)((long)puVar19 + 0x10) = 0;
                                  }
                                  else {
                                    puVar19 = puVar39 + 6;
                                  }
                                  FUN_008eb130(&local_120,puVar19,&local_1b8);
                                  if ((int)local_120 == 0) {
                                    if (((long)local_1b0 - (long)local_1b8 == 0) ||
                                       (8 < (ulong)((long)local_1b0 - (long)local_1b8 >> 2))) {
                                      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                                        if (((DAT_019bca48 & 1) == 0) &&
                                           (iVar13 = FUN_0192134c(&DAT_019bca48), iVar13 != 0)) {
                                          DAT_019bd038 = lVar27;
                                          DAT_019bd030 = lVar20;
                                          DAT_019bd040 = 0;
                                          FUN_01921464();
                                        }
                                        lVar17 = FUN_018f5418();
                                        lVar42 = DAT_019bd030;
                                        if ((lVar17 < DAT_019bd030) ||
                                           (lVar17 = FUN_0192a4f0(DAT_019bd030,DAT_019bd038 + lVar17
                                                                 ), lVar17 != lVar42)) {
                                          FUN_0192a790(1,&DAT_019bd040);
                                        }
                                        else {
                                          uVar11 = FUN_0192a640(0,&DAT_019bd040);
                    /* try { // try from 008e68b0 to 008e68e7 has its CatchHandler @ 008e7a20 */
                                          FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                                       "boltnn_parse_error",0x12,uVar11,in_x7,
                                                                                                              
                                                  "shape.size() >= 1 && shape.size() <= TensorDef::kMaxDims"
                                                  ,0x38);
                                        }
                                      }
                    /* try { // try from 008e68fc to 008e68ff has its CatchHandler @ 008e7b2c */
                                      uVar34 = FUN_018047fc();
                                      if ((uVar34 & 1) != 0) {
                    /* try { // try from 008e7890 to 008e78b7 has its CatchHandler @ 008e7a50 */
                    /* WARNING: Subroutine does not return */
                                        FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                                                                                          
                                                  "shape.size() >= 1 && shape.size() <= TensorDef::kMaxDims"
                                                  ,0x38);
                                      }
                                      goto LAB_008e6904;
                                    }
                    /* try { // try from 008e6788 to 008e6797 has its CatchHandler @ 008e7a54 */
                                    uVar12 = __strlen_chk("elem_size",10);
                                    uVar34 = (ulong)*local_1e0;
                                    puVar43 = *(uint **)(local_1e0 + 2);
                                    if (*local_1e0 == 0) {
                                      uVar34 = 0;
                                      puVar39 = puVar43;
                                    }
                                    else {
                                      lVar42 = uVar34 * 0x30;
                                      puVar19 = puVar43;
                                      do {
                                        uVar1 = *puVar19;
                                        if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                                          uVar1 = 0x15 - (int)*(char *)((long)puVar19 + 0x15);
                                        }
                                        if (uVar1 == uVar12) {
                                          puVar3 = *(uint **)(puVar19 + 2);
                                          if ((*(ushort *)((long)puVar19 + 0x16) & 0x1000) != 0) {
                                            puVar3 = puVar19;
                                          }
                                          puVar39 = puVar19;
                                          if ((puVar3 == (uint *)"elem_size") ||
                                             (iVar13 = memcmp("elem_size",puVar3,(ulong)uVar12),
                                             iVar13 == 0)) break;
                                        }
                                        lVar42 = lVar42 + -0x30;
                                        puVar19 = puVar19 + 0xc;
                                        puVar39 = puVar43 + uVar34 * 0xc;
                                      } while (lVar42 != 0);
                                    }
                                    puVar9 = PTR_DAT_0199a748;
                                    if (puVar39 == puVar43 + uVar34 * 0xc) {
                                      uVar12 = 0;
                                      *(undefined8 *)PTR_DAT_0199a748 = 0;
                                      *(undefined8 *)(puVar9 + 8) = 0;
                                      *(undefined8 *)(puVar9 + 0x10) = 0;
                                    }
                                    else {
                                      uVar12 = puVar39[6];
                                    }
                                    local_100 = CONCAT44(uVar12,(undefined4)local_100);
                                    uVar34 = (long)local_1b0 - (long)local_1b8;
                                    local_120 = (ulong ***)
                                                CONCAT44(local_120._4_4_,(int)(uVar34 >> 2));
                                    if (uVar34 != 0) {
                                      uVar33 = uVar34;
                                      if ((long)uVar34 < 0) {
                                        uVar33 = 0xffffffffffffffff;
                                      }
                                      if (0 < (long)uVar33) {
                                        uVar33 = 1;
                                      }
                                      uVar30 = (long)local_1b8 - (long)local_1b0;
                                      if ((long)local_1b8 - (long)local_1b0 <= (long)uVar34) {
                                        uVar30 = uVar34;
                                      }
                                      uVar34 = 0;
                                      do {
                                        lVar42 = uVar34 * 4;
                                        uVar34 = uVar34 + 1;
                                        *(undefined4 *)(((ulong)&local_120 | 4) + lVar42) =
                                             *(undefined4 *)((long)local_1b8 + lVar42);
                                        local_100 = CONCAT44(local_100._4_4_ *
                                                             *(int *)((long)local_1b8 + lVar42),
                                                             (undefined4)local_100);
                                      } while (uVar34 < uVar33 * (uVar30 >> 2));
                                    }
                                    if (puStack_198 == local_190) {
                    /* try { // try from 008e6a20 to 008e6a2b has its CatchHandler @ 008e7a38 */
                                      FUN_007bb894(&local_1a0,&local_120);
                                    }
                                    else {
                                      puStack_198[4] = local_100;
                                      puStack_198[1] = sStack_118;
                                      *puStack_198 = (ulong)local_120;
                                      puStack_198[3] = (ulong)pvStack_108;
                                      puStack_198[2] = (ulong)pvStack_110;
                                      puStack_198 = puStack_198 + 5;
                                    }
                                    bVar7 = true;
                                  }
                                  else {
                                    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                                      if (((DAT_019bca40 & 1) == 0) &&
                                         (iVar13 = FUN_0192134c(&DAT_019bca40), iVar13 != 0)) {
                                        DAT_019bd020 = 0;
                                        DAT_019bd018 = lVar27;
                                        DAT_019bd010 = lVar20;
                                        FUN_01921464();
                                      }
                                      lVar17 = FUN_018f5418();
                                      lVar42 = DAT_019bd010;
                                      if ((lVar17 < DAT_019bd010) ||
                                         (lVar17 = FUN_0192a4f0(DAT_019bd010,DAT_019bd018 + lVar17),
                                         lVar17 != lVar42)) {
                                        FUN_0192a790(1,&DAT_019bd020);
                                      }
                                      else {
                                        uVar11 = FUN_0192a640(0,&DAT_019bd020);
                    /* try { // try from 008e6734 to 008e676b has its CatchHandler @ 008e7a40 */
                                        FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                                     "boltnn_parse_error",0x12,uVar11,in_x7,
                                                     "parseJsonIntArray(v[\"shape\"], shape)",0x24);
                                      }
                                    }
                    /* try { // try from 008e6838 to 008e683b has its CatchHandler @ 008e7b2c */
                                    uVar34 = FUN_018047fc();
                                    if ((uVar34 & 1) != 0) {
                    /* try { // try from 008e77f0 to 008e7817 has its CatchHandler @ 008e7b14 */
                    /* WARNING: Subroutine does not return */
                                      FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                                   "parseJsonIntArray(v[\"shape\"], shape)",0x24);
                                    }
LAB_008e6904:
                                    bVar7 = false;
                                    *param_1 = 0x7d4;
                                    *puVar8 = 0;
                                    *(undefined8 *)(param_1 + 4) = 0;
                                  }
                                  if (local_1b8 != (void *)0x0) {
                                    local_1b0 = local_1b8;
                                    free(local_1b8);
                                  }
                                  if (!bVar7) {
                                    bVar7 = true;
                                    goto joined_r0x008e6dac;
                                  }
                                  local_1e0 = local_1e0 + 6;
                                } while (local_1e0 != puVar25);
                              }
                              local_120 = (ulong ***)CONCAT44(local_120._4_4_,iVar14);
                    /* try { // try from 008e6ab0 to 008e6abb has its CatchHandler @ 008e7af0 */
                              FUN_01911874(&sStack_118,&local_150);
                    /* try { // try from 008e6abc to 008e6ac7 has its CatchHandler @ 008e7adc */
                              FUN_01911874(&local_100,&local_168);
                              ppuStack_d8 = local_170;
                              ppuVar10 = ppuStack_178;
                              ppuVar18 = local_180;
                              local_c0 = (long)local_190;
                              local_d0[1] = puStack_198;
                              local_d0[0] = local_1a0;
                              ppuStack_e0 = ppuStack_178;
                              ppuStack_e8 = local_180;
                              ppuStack_178 = (ulong **)0x0;
                              local_170 = (ulong **)0x0;
                              local_180 = (ulong **)0x0;
                              local_1a0 = (ulong *)0x0;
                              puStack_198 = (ulong *)0x0;
                              local_190 = (ulong *)0x0;
                              piVar22 = *(int **)(param_2 + 0xe0);
                              if (piVar22 < *(int **)(param_2 + 0xe8)) {
                                *piVar22 = (int)local_120;
                                *(void **)(piVar22 + 6) = pvStack_108;
                                *(void **)(piVar22 + 4) = pvStack_110;
                                *(size_t *)(piVar22 + 2) = sStack_118;
                                pvStack_110 = (void *)0x0;
                                pvStack_108 = (void *)0x0;
                                sStack_118 = 0;
                                *(void **)(piVar22 + 0xc) = local_f0;
                                piVar22[0xe] = 0;
                                piVar22[0xf] = 0;
                                *(ulong *)(piVar22 + 10) = uStack_f8;
                                *(ulong *)(piVar22 + 8) = local_100;
                                uStack_f8 = 0;
                                local_f0 = (void *)0x0;
                                local_100 = 0;
                                piVar22[0x10] = 0;
                                piVar22[0x11] = 0;
                                piVar22[0x12] = 0;
                                piVar22[0x13] = 0;
                                *(ulong ***)(piVar22 + 0xe) = ppuVar18;
                                *(ulong ***)(piVar22 + 0x10) = ppuVar10;
                                *(ulong ***)(piVar22 + 0x12) = ppuStack_d8;
                                piVar22[0x14] = 0;
                                piVar22[0x15] = 0;
                                ppuStack_e8 = (ulong **)0x0;
                                ppuStack_e0 = (ulong **)0x0;
                                ppuStack_d8 = (ulong **)0x0;
                                piVar22[0x16] = 0;
                                piVar22[0x17] = 0;
                                piVar22[0x18] = 0;
                                piVar22[0x19] = 0;
                                *(ulong **)(piVar22 + 0x14) = local_d0[0];
                                *(ulong **)(piVar22 + 0x16) = local_d0[1];
                                *(long *)(piVar22 + 0x18) = local_c0;
                                local_d0[0] = (ulong *)0x0;
                                local_d0[1] = (ulong *)0x0;
                                local_c0 = 0;
                                *(int **)(param_2 + 0xe0) = piVar22 + 0x1a;
                              }
                              else {
                    /* try { // try from 008e6ba4 to 008e6baf has its CatchHandler @ 008e7a58 */
                                FUN_008f3b94(plVar21,&local_120);
                                if (local_d0[0] != (ulong *)0x0) {
                                  local_d0[1] = local_d0[0];
                                  free(local_d0[0]);
                                }
                              }
                              if (ppuStack_e8 != (ulong **)0x0) {
                                ppuStack_e0 = ppuStack_e8;
                                free(ppuStack_e8);
                              }
                              if ((local_100 & 1) != 0) {
                                free(local_f0);
                              }
                              if ((sStack_118 & 1) != 0) {
                                free(pvStack_108);
                              }
                              bVar7 = false;
joined_r0x008e6dac:
                              if (local_1a0 != (ulong *)0x0) {
                                puStack_198 = local_1a0;
                                free(local_1a0);
                              }
LAB_008e6d2c:
                              if (local_180 != (ulong **)0x0) {
                                ppuStack_178 = local_180;
                                free(local_180);
                              }
                              if ((local_168 & 1) != 0) {
                                free(local_158);
                              }
                              if (((ulong)local_150 & 1) != 0) {
                                free(local_140);
                              }
                              if (((ulong)local_138 & 1) != 0) {
                                free(local_128);
                              }
                              if (bVar7) goto LAB_008e2000;
                              local_1c0 = local_1c0 + 6;
                            } while (local_1c0 != puVar24);
                          }
                          *param_1 = 0;
                          *(undefined8 *)(param_1 + 2) = 0;
                          *(undefined8 *)(param_1 + 4) = 0;
                          goto LAB_008e2000;
                        }
                      }
                    }
                    if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                      if (((DAT_019bc9f8 & 1) == 0) &&
                         (iVar14 = FUN_0192134c(&DAT_019bc9f8), iVar14 != 0)) {
                        DAT_019bcef8 = _UNK_0040ef08;
                        DAT_019bcef0 = _DAT_0040ef00;
                        DAT_019bcf00 = 0;
                        FUN_01921464(&DAT_019bc9f8);
                      }
                      lVar27 = FUN_018f5418();
                      lVar20 = DAT_019bcef0;
                      if ((lVar27 < DAT_019bcef0) ||
                         (lVar27 = FUN_0192a4f0(DAT_019bcef0,DAT_019bcef8 + lVar27),
                         lVar27 != lVar20)) {
                        FUN_0192a790(1,&DAT_019bcf00);
                      }
                      else {
                        uVar11 = FUN_0192a640(0,&DAT_019bcf00);
                        FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error"
                                     ,0x12,uVar11,in_x7,
                                     "doc.HasMember(\"node\") && doc[\"node\"].IsArray()",0x2e);
                      }
                    }
                    uVar34 = FUN_018047fc();
                    if ((uVar34 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                      FUN_006c3678(0,"Fatal error","Expect: {}",10,
                                   "doc.HasMember(\"node\") && doc[\"node\"].IsArray()",0x2e);
                    }
                    goto LAB_008e1ff0;
                  }
                }
              }
              if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                if (((DAT_019bc9a8 & 1) == 0) && (iVar14 = FUN_0192134c(&DAT_019bc9a8), iVar14 != 0)
                   ) {
                  DAT_019bcdb8 = _UNK_0040ef08;
                  DAT_019bcdb0 = _DAT_0040ef00;
                  DAT_019bcdc0 = 0;
                  FUN_01921464(&DAT_019bc9a8);
                }
                lVar27 = FUN_018f5418();
                lVar20 = DAT_019bcdb0;
                if ((lVar27 < DAT_019bcdb0) ||
                   (lVar27 = FUN_0192a4f0(DAT_019bcdb0,DAT_019bcdb8 + lVar27), lVar27 != lVar20)) {
                  FUN_0192a790(1,&DAT_019bcdc0);
                }
                else {
                  uVar11 = FUN_0192a640(0,&DAT_019bcdc0);
                  FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error",0x12,
                               uVar11,in_x7,
                               "doc.HasMember(\"const_node\") && doc[\"const_node\"].IsArray()",0x3a
                              );
                }
              }
              uVar34 = FUN_018047fc();
              if ((uVar34 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_006c3678(0,"Fatal error","Expect: {}",10,
                             "doc.HasMember(\"const_node\") && doc[\"const_node\"].IsArray()",0x3a);
              }
              goto LAB_008e1ff0;
            }
          }
        }
        if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
          if (((DAT_019bc990 & 1) == 0) && (iVar14 = FUN_0192134c(&DAT_019bc990), iVar14 != 0)) {
            DAT_019bcd60 = 0;
            DAT_019bcd58 = _UNK_0040ef08;
            DAT_019bcd50 = _DAT_0040ef00;
            FUN_01921464(&DAT_019bc990);
          }
          lVar27 = FUN_018f5418();
          lVar20 = DAT_019bcd50;
          if ((lVar27 < DAT_019bcd50) ||
             (lVar27 = FUN_0192a4f0(DAT_019bcd50,DAT_019bcd58 + lVar27), lVar27 != lVar20)) {
            FUN_0192a790(1,&DAT_019bcd60);
          }
          else {
            uVar11 = FUN_0192a640(0,&DAT_019bcd60);
            FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error",0x12,uVar11
                         ,in_x7,"doc.HasMember(\"input\") && doc[\"input\"].IsArray()",0x30);
          }
        }
        uVar34 = FUN_018047fc();
        if ((uVar34 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006c3678(0,"Fatal error","Expect: {}",10,
                       "doc.HasMember(\"input\") && doc[\"input\"].IsArray()",0x30);
        }
      }
      else {
        piVar35 = *(int **)(param_3 + 2);
        lVar42 = 0;
        piVar22 = piVar35;
        do {
          piVar36 = (int *)((long)piVar35 + lVar42);
          iVar14 = *piVar36;
          if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
            iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
          }
          if (iVar14 == 4) {
            piVar31 = *(int **)(piVar36 + 2);
            if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
              piVar31 = piVar36;
            }
            if (piVar31 == (int *)0x37bcd7) {
              piVar36 = (int *)((long)piVar35 + lVar42);
              break;
            }
            piVar36 = piVar22;
            if (*piVar31 == 0x73677261) break;
          }
          lVar42 = lVar42 + 0x30;
          piVar22 = piVar22 + 0xc;
          piVar36 = piVar35 + uVar34 * 0xc;
        } while (uVar34 * 0x30 - lVar42 != 0);
        if (piVar36 == piVar35 + uVar34 * 0xc) {
LAB_008e2994:
          puVar9 = PTR_DAT_0199a748;
          uVar34 = (ulong)*param_3;
          plVar23 = *(long **)(param_3 + 2);
          lVar20 = 0;
          if (*param_3 != 0) {
            plVar29 = plVar23;
            do {
              plVar32 = (long *)((long)plVar23 + lVar20);
              iVar14 = (int)*plVar32;
              if ((*(ushort *)((long)plVar32 + 0x16) & 0x1000) != 0) {
                iVar14 = 0x15 - *(char *)((long)plVar32 + 0x15);
              }
              if (iVar14 == 0x17) {
                plVar28 = (long *)plVar32[1];
                if ((*(ushort *)((long)plVar32 + 0x16) & 0x1000) != 0) {
                  plVar28 = plVar32;
                }
                if (plVar28 != (long *)"node_id_to_debug_handle") {
                  if ((*plVar28 != 0x5f64695f65646f6e || plVar28[1] != 0x67756265645f6f74) ||
                      *(long *)((long)plVar28 + 0xf) != 0x656c646e61685f67) goto LAB_008e29fc;
                  plVar29 = (long *)((long)plVar23 + lVar20);
                }
                if (plVar29 != plVar23 + uVar34 * 6) goto LAB_008e2a98;
                goto LAB_008e2ea0;
              }
LAB_008e29fc:
              lVar20 = lVar20 + 0x30;
              plVar29 = plVar29 + 6;
            } while (uVar34 * 0x30 - lVar20 != 0);
            if (plVar23 + uVar34 * 6 != plVar23 + uVar34 * 6) {
LAB_008e2a98:
              if (uVar34 == 0) {
                uVar34 = 0;
                plVar28 = plVar23;
              }
              else {
                lVar20 = uVar34 * 0x30;
                plVar29 = plVar23;
                do {
                  iVar14 = (int)*plVar29;
                  if ((*(ushort *)((long)plVar29 + 0x16) & 0x1000) != 0) {
                    iVar14 = 0x15 - *(char *)((long)plVar29 + 0x15);
                  }
                  if (iVar14 == 0x17) {
                    plVar32 = (long *)plVar29[1];
                    if ((*(ushort *)((long)plVar29 + 0x16) & 0x1000) != 0) {
                      plVar32 = plVar29;
                    }
                    plVar28 = plVar29;
                    if ((plVar32 == (long *)"node_id_to_debug_handle") ||
                       ((*plVar32 == 0x5f64695f65646f6e && plVar32[1] == 0x67756265645f6f74) &&
                        *(long *)((long)plVar32 + 0xf) == 0x656c646e61685f67)) break;
                  }
                  lVar20 = lVar20 + -0x30;
                  plVar29 = plVar29 + 6;
                  plVar28 = plVar23 + uVar34 * 6;
                } while (lVar20 != 0);
              }
              if (plVar28 == plVar23 + uVar34 * 6) {
                *(undefined8 *)PTR_DAT_0199a748 = 0;
                *(undefined8 *)(puVar9 + 8) = 0;
                *(undefined8 *)(puVar9 + 0x10) = 0;
              }
              else if (*(short *)((long)plVar28 + 0x2e) == 3) {
                uVar34 = (ulong)*param_3;
                plVar23 = *(long **)(param_3 + 2);
                if (*param_3 == 0) {
                  uVar34 = 0;
                  plVar29 = plVar23;
                }
                else {
                  lVar20 = uVar34 * 0x30;
                  plVar32 = plVar23;
                  do {
                    iVar14 = (int)*plVar32;
                    if ((*(ushort *)((long)plVar32 + 0x16) & 0x1000) != 0) {
                      iVar14 = 0x15 - *(char *)((long)plVar32 + 0x15);
                    }
                    if (iVar14 == 0x17) {
                      plVar28 = (long *)plVar32[1];
                      if ((*(ushort *)((long)plVar32 + 0x16) & 0x1000) != 0) {
                        plVar28 = plVar32;
                      }
                      plVar29 = plVar32;
                      if ((plVar28 == (long *)"node_id_to_debug_handle") ||
                         ((*plVar28 == 0x5f64695f65646f6e && plVar28[1] == 0x67756265645f6f74) &&
                          *(long *)((long)plVar28 + 0xf) == 0x656c646e61685f67)) break;
                    }
                    lVar20 = lVar20 + -0x30;
                    plVar32 = plVar32 + 6;
                    plVar29 = plVar23 + uVar34 * 6;
                  } while (lVar20 != 0);
                }
                if (plVar29 == plVar23 + uVar34 * 6) {
                  *(undefined8 *)PTR_DAT_0199a748 = 0;
                  *(undefined8 *)(puVar9 + 8) = 0;
                  *(undefined8 *)(puVar9 + 0x10) = 0;
                }
                else if (*(uint *)(plVar29 + 3) != 0) {
                  pcVar41 = (char *)plVar29[4];
                  lVar20 = (ulong)*(uint *)(plVar29 + 3) * 0x30;
                  do {
                    pcVar44 = pcVar41;
                    if (((byte)pcVar41[0x17] >> 4 & 1) == 0) {
                      pcVar44 = *(char **)(pcVar41 + 8);
                    }
                    sVar15 = strlen(pcVar44);
                    if (0xffffffffffffffef < sVar15) {
                    /* try { // try from 008e7480 to 008e7487 has its CatchHandler @ 008e7d04 */
                    /* WARNING: Subroutine does not return */
                      FUN_0191156c(&local_120);
                    }
                    if (sVar15 < 0x17) {
                      local_120 = (ulong ***)CONCAT71(local_120._1_7_,(char)((int)sVar15 << 1));
                      pvVar40 = (void *)((ulong)&local_120 | 1);
                      if (sVar15 != 0) goto LAB_008e2e00;
                    }
                    else {
                      uVar34 = sVar15 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 008e2de4 to 008e2deb has its CatchHandler @ 008e7ce0 */
                      pvVar40 = (void *)FUN_0068b3fc(uVar34);
                      local_120 = (ulong ***)(uVar34 | 1);
                      sStack_118 = sVar15;
                      pvStack_110 = pvVar40;
LAB_008e2e00:
                      memcpy(pvVar40,pcVar44,sVar15);
                    }
                    *(undefined1 *)((long)pvVar40 + sVar15) = 0;
                    /* try { // try from 008e2e14 to 008e2e23 has its CatchHandler @ 008e7d08 */
                    iVar14 = FUN_01912e90(&local_120,0,10);
                    if (((ulong)local_120 & 1) != 0) {
                      free(pvStack_110);
                    }
                    local_138 = (ulong **)CONCAT44(local_138._4_4_,iVar14);
                    if (iVar14 == 0) {
                      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                        if (((DAT_019bc980 & 1) == 0) &&
                           (iVar14 = FUN_0192134c(&DAT_019bc980), iVar14 != 0)) {
                          DAT_019bcd20 = 0;
                          DAT_019bcd18 = _UNK_0040ef08;
                          DAT_019bcd10 = _DAT_0040ef00;
                          FUN_01921464(&DAT_019bc980);
                        }
                        lVar27 = FUN_018f5418();
                        lVar20 = DAT_019bcd10;
                        if ((lVar27 < DAT_019bcd10) ||
                           (lVar27 = FUN_0192a4f0(DAT_019bcd10,DAT_019bcd18 + lVar27),
                           lVar27 != lVar20)) {
                          FUN_0192a790(1,&DAT_019bcd20);
                        }
                        else {
                          uVar11 = FUN_0192a640(0,&DAT_019bcd20);
                    /* try { // try from 008e31f4 to 008e322b has its CatchHandler @ 008e7c84 */
                          FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                       "boltnn_parse_error",0x12,uVar11,in_x7,"nodeId > 0",10);
                        }
                      }
                    /* try { // try from 008e3650 to 008e3653 has its CatchHandler @ 008e7cbc */
                      uVar34 = FUN_018047fc();
                      if ((uVar34 & 1) != 0) {
                    /* try { // try from 008e3658 to 008e367f has its CatchHandler @ 008e7cb8 */
                    /* WARNING: Subroutine does not return */
                        FUN_006c3678(0,"Fatal error","Expect: {}",10,"nodeId > 0",10);
                      }
                      goto LAB_008e1ff0;
                    }
                    if (-1 < pcVar41[0x2e]) {
                      if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                        if (((DAT_019bc988 & 1) == 0) &&
                           (iVar14 = FUN_0192134c(&DAT_019bc988), iVar14 != 0)) {
                          DAT_019bcd38 = _UNK_0040ef08;
                          DAT_019bcd30 = _DAT_0040ef00;
                          DAT_019bcd40 = 0;
                          FUN_01921464(&DAT_019bc988);
                        }
                        lVar27 = FUN_018f5418();
                        lVar20 = DAT_019bcd30;
                        if ((lVar27 < DAT_019bcd30) ||
                           (lVar27 = FUN_0192a4f0(DAT_019bcd30,DAT_019bcd38 + lVar27),
                           lVar27 != lVar20)) {
                          FUN_0192a790(1,&DAT_019bcd40);
                        }
                        else {
                          uVar11 = FUN_0192a640(0,&DAT_019bcd40);
                    /* try { // try from 008e329c to 008e32d3 has its CatchHandler @ 008e7c80 */
                          FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,
                                       "boltnn_parse_error",0x12,uVar11,in_x7,"m.value.IsInt64()",
                                       0x11);
                        }
                      }
                    /* try { // try from 008e3690 to 008e3693 has its CatchHandler @ 008e7cbc */
                      uVar34 = FUN_018047fc();
                      if ((uVar34 & 1) != 0) {
                    /* try { // try from 008e3698 to 008e36bf has its CatchHandler @ 008e7cb4 */
                    /* WARNING: Subroutine does not return */
                        FUN_006c3678(0,"Fatal error","Expect: {}",10,"m.value.IsInt64()",0x11);
                      }
                      goto LAB_008e1ff0;
                    }
                    uVar38 = *(undefined8 *)(pcVar41 + 0x18);
                    local_120 = &local_138;
                    /* try { // try from 008e2e5c to 008e2e77 has its CatchHandler @ 008e7d00 */
                    lVar27 = FUN_008f32dc((long *)(param_2 + 0x140),&local_138,&DAT_004353a0,
                                          &local_120,&local_150);
                    pcVar41 = pcVar41 + 0x30;
                    *(undefined8 *)(lVar27 + 0x18) = uVar38;
                    lVar20 = lVar20 + -0x30;
                  } while (lVar20 != 0);
                }
                goto LAB_008e2ea0;
              }
              if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                if (((DAT_019bc978 & 1) == 0) && (iVar14 = FUN_0192134c(&DAT_019bc978), iVar14 != 0)
                   ) {
                  DAT_019bccf8 = _UNK_0040ef08;
                  DAT_019bccf0 = _DAT_0040ef00;
                  DAT_019bcd00 = 0;
                  FUN_01921464(&DAT_019bc978);
                }
                lVar27 = FUN_018f5418();
                lVar20 = DAT_019bccf0;
                if ((lVar27 < DAT_019bccf0) ||
                   (lVar27 = FUN_0192a4f0(DAT_019bccf0,DAT_019bccf8 + lVar27), lVar27 != lVar20)) {
                  FUN_0192a790(1,&DAT_019bcd00);
                }
                else {
                  uVar11 = FUN_0192a640(0,&DAT_019bcd00);
                  FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error",0x12,
                               uVar11,in_x7,"doc[\"node_id_to_debug_handle\"].IsObject()",0x29);
                }
              }
              uVar34 = FUN_018047fc();
              if ((uVar34 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
                FUN_006c3678(0,"Fatal error","Expect: {}",10,
                             "doc[\"node_id_to_debug_handle\"].IsObject()",0x29);
              }
              goto LAB_008e1ff0;
            }
          }
          goto LAB_008e2ea0;
        }
        if (uVar12 == 0) {
          uVar34 = 0;
          piVar22 = piVar35;
        }
        else {
          lVar42 = uVar34 * 0x30;
          piVar36 = piVar35;
          do {
            iVar14 = *piVar36;
            if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
              iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
            }
            if (iVar14 == 4) {
              piVar31 = *(int **)(piVar36 + 2);
              if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                piVar31 = piVar36;
              }
              piVar22 = piVar36;
              if ((piVar31 == (int *)0x37bcd7) || (*piVar31 == 0x73677261)) break;
            }
            lVar42 = lVar42 + -0x30;
            piVar36 = piVar36 + 0xc;
            piVar22 = piVar35 + uVar34 * 0xc;
          } while (lVar42 != 0);
        }
        if (piVar22 == piVar35 + uVar34 * 0xc) {
          *(undefined8 *)PTR_DAT_0199a748 = 0;
          *(undefined8 *)(puVar9 + 8) = 0;
          *(undefined8 *)(puVar9 + 0x10) = 0;
        }
        else if (*(short *)((long)piVar22 + 0x2e) == 3) {
          uVar34 = (ulong)*param_3;
          piVar22 = *(int **)(param_3 + 2);
          if (*param_3 == 0) {
            uVar34 = 0;
            piVar35 = piVar22;
          }
          else {
            lVar42 = uVar34 * 0x30;
            piVar36 = piVar22;
            do {
              iVar14 = *piVar36;
              if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                iVar14 = 0x15 - *(char *)((long)piVar36 + 0x15);
              }
              if (iVar14 == 4) {
                piVar31 = *(int **)(piVar36 + 2);
                if ((*(ushort *)((long)piVar36 + 0x16) & 0x1000) != 0) {
                  piVar31 = piVar36;
                }
                piVar35 = piVar36;
                if ((piVar31 == (int *)0x37bcd7) || (*piVar31 == 0x73677261)) break;
              }
              lVar42 = lVar42 + -0x30;
              piVar36 = piVar36 + 0xc;
              piVar35 = piVar22 + uVar34 * 0xc;
            } while (lVar42 != 0);
          }
          if (piVar35 == piVar22 + uVar34 * 0xc) {
            *(undefined8 *)PTR_DAT_0199a748 = 0;
            *(undefined8 *)(puVar9 + 8) = 0;
            *(undefined8 *)(puVar9 + 0x10) = 0;
          }
          else if (piVar35[6] != 0) {
            lVar42 = (ulong)(uint)piVar35[6] * 0x30;
            pcVar41 = (char *)(*(long *)(piVar35 + 8) + 0x18);
            do {
              if (((byte)pcVar41[-1] >> 4 & 1) == 0) {
                pcVar44 = *(char **)(pcVar41 + -0x10);
              }
              else {
                pcVar44 = pcVar41 + -0x18;
              }
              sVar15 = strlen(pcVar44);
              if (0xffffffffffffffef < sVar15) {
                    /* try { // try from 008e7478 to 008e747f has its CatchHandler @ 008e7d44 */
                    /* WARNING: Subroutine does not return */
                FUN_0191156c(&local_120);
              }
              if (sVar15 < 0x17) {
                local_120 = (ulong ***)CONCAT71(local_120._1_7_,(char)((int)sVar15 << 1));
                pvVar40 = (void *)((ulong)&local_120 | 1);
                if (sVar15 != 0) goto LAB_008e2750;
              }
              else {
                uVar34 = sVar15 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 008e2734 to 008e273b has its CatchHandler @ 008e7cec */
                pvVar40 = (void *)FUN_0068b3fc(uVar34);
                local_120 = (ulong ***)(uVar34 | 1);
                sStack_118 = sVar15;
                pvStack_110 = pvVar40;
LAB_008e2750:
                memcpy(pvVar40,pcVar44,sVar15);
              }
              *(undefined1 *)((long)pvVar40 + sVar15) = 0;
              uVar4 = *(ushort *)(pcVar41 + 0x16);
              if ((uVar4 >> 10 & 1) == 0) {
                if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
                  if (((DAT_019bc970 & 1) == 0) &&
                     (iVar14 = FUN_0192134c(&DAT_019bc970), iVar14 != 0)) {
                    DAT_019bcce0 = 0;
                    DAT_019bccd8 = lVar27;
                    DAT_019bccd0 = lVar20;
                    FUN_01921464();
                  }
                  lVar16 = FUN_018f5418();
                  lVar17 = DAT_019bccd0;
                  if ((lVar16 < DAT_019bccd0) ||
                     (lVar16 = FUN_0192a4f0(DAT_019bccd0,DAT_019bccd8 + lVar16), lVar16 != lVar17))
                  {
                    FUN_0192a790(1,&DAT_019bcce0);
                  }
                  else {
                    uVar11 = FUN_0192a640(0,&DAT_019bcce0);
                    /* try { // try from 008e27dc to 008e2813 has its CatchHandler @ 008e7cc0 */
                    FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error",
                                 0x12,uVar11,in_x7,"m.value.IsString()",0x12);
                  }
                }
                    /* try { // try from 008e2910 to 008e2913 has its CatchHandler @ 008e7cf8 */
                uVar34 = FUN_018047fc();
                if ((uVar34 & 1) != 0) {
                    /* try { // try from 008e7488 to 008e74af has its CatchHandler @ 008e7cf0 */
                    /* WARNING: Subroutine does not return */
                  FUN_006c3678(0,"Fatal error","Expect: {}",10,"m.value.IsString()",0x12);
                }
                *param_1 = 0x7d4;
                *(undefined8 *)(param_1 + 2) = 0;
                *(undefined8 *)(param_1 + 4) = 0;
              }
              else {
                pcVar44 = pcVar41;
                if ((uVar4 >> 0xc & 1) == 0) {
                  pcVar44 = *(char **)(pcVar41 + 8);
                }
                ppuVar18 = (ulong **)strlen(pcVar44);
                if ((ulong **)0xffffffffffffffef < ppuVar18) {
                    /* try { // try from 008e74b0 to 008e74b7 has its CatchHandler @ 008e7ce4 */
                    /* WARNING: Subroutine does not return */
                  FUN_0191156c(&local_138);
                }
                if (&DAT_00000016 < ppuVar18) {
                    /* try { // try from 008e2868 to 008e286f has its CatchHandler @ 008e7cd0 */
                  pvVar40 = (void *)FUN_0068b3fc((ulong)(ppuVar18 + 2) & 0xfffffffffffffff0);
                  local_138 = (ulong **)((ulong)(ppuVar18 + 2) & 0xfffffffffffffff0 | 1);
                  local_130 = ppuVar18;
                  local_128 = pvVar40;
LAB_008e2884:
                  memcpy(pvVar40,pcVar44,(size_t)ppuVar18);
                }
                else {
                  local_138 = (ulong **)CONCAT71(local_138._1_7_,(char)((int)ppuVar18 << 1));
                  pvVar40 = (void *)((ulong)&local_138 | 1);
                  if (ppuVar18 != (ulong **)0x0) goto LAB_008e2884;
                }
                local_150 = (int *)&local_120;
                *(undefined1 *)((long)pvVar40 + (long)ppuVar18) = 0;
                    /* try { // try from 008e28a0 to 008e28c7 has its CatchHandler @ 008e7d18 */
                lVar17 = FUN_008f2f04((long *)(param_2 + 0x38),&local_120,&DAT_004353a0,&local_150,
                                      &local_168);
                FUN_01912554(lVar17 + 0x28,&local_138);
                if (((ulong)local_138 & 1) != 0) {
                  free(local_128);
                }
              }
              if (((ulong)local_120 & 1) != 0) {
                free(pvStack_110);
              }
              if ((uVar4 >> 10 & 1) == 0) goto LAB_008e2000;
              pcVar41 = pcVar41 + 0x30;
              lVar42 = lVar42 + -0x30;
            } while (lVar42 != 0);
          }
          goto LAB_008e2994;
        }
        if ((PTR_PTR_01997190[0x10] & 0xf) != 0) {
          if (((DAT_019bc968 & 1) == 0) && (iVar14 = FUN_0192134c(&DAT_019bc968), iVar14 != 0)) {
            DAT_019bccb8 = _UNK_0040ef08;
            DAT_019bccb0 = _DAT_0040ef00;
            DAT_019bccc0 = 0;
            FUN_01921464(&DAT_019bc968);
          }
          lVar27 = FUN_018f5418();
          lVar20 = DAT_019bccb0;
          if ((lVar27 < DAT_019bccb0) ||
             (lVar27 = FUN_0192a4f0(DAT_019bccb0,DAT_019bccb8 + lVar27), lVar27 != lVar20)) {
            FUN_0192a790(1,&DAT_019bccc0);
          }
          else {
            uVar11 = FUN_0192a640(0,&DAT_019bccc0);
            FUN_00845964(PTR_PTR_01997190,1,"{}: {}Expect: {}",0x10,"boltnn_parse_error",0x12,uVar11
                         ,in_x7,"doc[\"args\"].IsObject()",0x16);
          }
        }
        uVar34 = FUN_018047fc();
        if ((uVar34 & 1) != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_006c3678(0,"Fatal error","Expect: {}",10,"doc[\"args\"].IsObject()",0x16);
        }
      }
    }
  }
LAB_008e1ff0:
  *param_1 = 0x7d4;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
LAB_008e2000:
  if (*(long *)(lVar6 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


