// module-slam part 181 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00fa1194  FUN_00fa1194  [none]
//   00fa4a6c  FUN_00fa4a6c  [none]
//   00fa4bc8  FUN_00fa4bc8  [none]
//   00fa4f20  FUN_00fa4f20  [none]
//   00fa51c0  FUN_00fa51c0  [none]
//   00fa5264  FUN_00fa5264  [none]
//   00fa5414  FUN_00fa5414  [none]
//   00fa56b0  FUN_00fa56b0  [none]
//   00fa5a44  FUN_00fa5a44  [none]

// ==== 00fa1194  FUN_00fa1194  size=13768

void FUN_00fa1194(uint *param_1,ulong *param_2,char *param_3)

{
  long *plVar1;
  int *piVar2;
  uint *__s2;
  byte bVar3;
  ushort uVar4;
  short sVar5;
  undefined *puVar6;
  uint uVar7;
  int iVar8;
  size_t sVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  char *pcVar12;
  undefined8 uVar13;
  int *piVar14;
  long *plVar15;
  long *plVar16;
  uint *puVar17;
  int *piVar18;
  uint uVar19;
  ulong uVar20;
  double *pdVar21;
  long *plVar22;
  int *piVar23;
  size_t sVar24;
  long lVar25;
  void *pvVar26;
  uint *puVar27;
  uint *puVar28;
  uint *puVar29;
  int *piVar30;
  uint *puVar31;
  double dVar32;
  ulong local_f8;
  uint *local_f0;
  ulong local_e8;
  uint *local_e0;
  ulong local_d8;
  size_t local_d0;
  void *local_c8;
  ulong local_c0;
  size_t local_b8;
  void *local_b0;
  ulong local_a8;
  undefined8 uStack_a0;
  int *local_98;
  ulong local_90;
  size_t local_88;
  void *local_80;
  ulong local_78;
  size_t sStack_70;
  void *local_68;
  
  puVar6 = PTR_PTR_019a2ce8;
  if (*(short *)((long)param_1 + 0x16) == 3) {
    uVar20 = (ulong)*param_1;
    piVar14 = *(int **)(param_1 + 2);
    piVar18 = piVar14;
    if (*param_1 == 0) {
      uVar20 = 0;
LAB_00fa1258:
      piVar23 = piVar18;
      if (piVar23 != piVar14 + uVar20 * 0xc) goto LAB_00fa1280;
      goto LAB_00fa1290;
    }
    lVar25 = uVar20 * 0x30;
    piVar23 = piVar14 + uVar20 * 0xc;
    do {
      iVar8 = *piVar18;
      if ((*(ushort *)((long)piVar18 + 0x16) & 0x1000) != 0) {
        iVar8 = 0x15 - *(char *)((long)piVar18 + 0x15);
      }
      if (iVar8 == 2) {
        piVar30 = *(int **)(piVar18 + 2);
        if ((*(ushort *)((long)piVar18 + 0x16) & 0x1000) != 0) {
          piVar30 = piVar18;
        }
        if ((piVar30 == (int *)0x3aa5ca) || ((short)*piVar30 == 0x6449)) goto LAB_00fa1258;
      }
      lVar25 = lVar25 + -0x30;
      piVar18 = piVar18 + 0xc;
    } while (lVar25 != 0);
    if (piVar23 == piVar14 + uVar20 * 0xc) goto LAB_00fa1290;
LAB_00fa1280:
    uVar4 = *(ushort *)((long)piVar23 + 0x2e);
    if ((uVar4 >> 10 & 1) == 0) {
      if ((uVar4 >> 5 & 1) == 0) goto LAB_00fa1290;
      FUN_00fa4a6c(&local_78,piVar23[6]);
      bVar3 = (byte)param_2[3];
    }
    else {
      piVar18 = *(int **)(piVar23 + 8);
      if ((uVar4 & 0x1000) != 0) {
        piVar18 = piVar23 + 6;
      }
      sVar9 = strlen((char *)piVar18);
      if (0xffffffffffffffef < sVar9) goto LAB_00fa2914;
      if (sVar9 < 0x17) {
        pvVar26 = (void *)((ulong)&local_78 | 1);
        local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar9 << 1));
        if (sVar9 != 0) goto LAB_00fa1474;
      }
      else {
        uVar20 = sVar9 + 0x10 & 0xfffffffffffffff0;
        pvVar26 = (void *)FUN_0068b3fc(uVar20);
        local_78 = uVar20 | 1;
        sStack_70 = sVar9;
        local_68 = pvVar26;
LAB_00fa1474:
        memcpy(pvVar26,piVar18,sVar9);
      }
      *(undefined1 *)((long)pvVar26 + sVar9) = 0;
      bVar3 = (byte)param_2[3];
    }
    if ((bVar3 & 1) != 0) {
      free((void *)param_2[5]);
    }
    param_2[5] = (ulong)local_68;
    param_2[4] = sStack_70;
    param_2[3] = local_78;
    if (*(short *)((long)param_1 + 0x16) == 3) goto LAB_00fa12c0;
LAB_00fa14b8:
    *param_3 = '\x01';
  }
  else {
LAB_00fa1290:
    if ((PTR_PTR_019a2ce8[0x10] & 0xe) != 0) {
      thunk_FUN_01849690(2,*(undefined8 *)PTR_PTR_019a2ce8,*(undefined8 *)(PTR_PTR_019a2ce8 + 8),
                         "Imu ID does not exist or could not be parsed",0x2c);
    }
    if (*(short *)((long)param_1 + 0x16) != 3) goto LAB_00fa14b8;
LAB_00fa12c0:
    uVar20 = (ulong)*param_1;
    plVar15 = *(long **)(param_1 + 2);
    plVar16 = plVar15;
    if (*param_1 == 0) {
      uVar20 = 0;
LAB_00fa1364:
      plVar22 = plVar16;
      if (plVar22 != plVar15 + uVar20 * 6) goto LAB_00fa13cc;
      goto LAB_00fa14b8;
    }
    lVar25 = uVar20 * 0x30;
    plVar22 = plVar15 + uVar20 * 6;
    do {
      iVar8 = (int)*plVar16;
      if ((*(ushort *)((long)plVar16 + 0x16) & 0x1000) != 0) {
        iVar8 = 0x15 - *(char *)((long)plVar16 + 0x15);
      }
      if (iVar8 == 10) {
        plVar1 = (long *)plVar16[1];
        if ((*(ushort *)((long)plVar16 + 0x16) & 0x1000) != 0) {
          plVar1 = plVar16;
        }
        if ((plVar1 == (long *)"SensorType") ||
           (*plVar1 == 0x7954726f736e6553 && (short)plVar1[1] == 0x6570)) goto LAB_00fa1364;
      }
      lVar25 = lVar25 + -0x30;
      plVar16 = plVar16 + 6;
    } while (lVar25 != 0);
    if (plVar22 == plVar15 + uVar20 * 6) goto LAB_00fa14b8;
LAB_00fa13cc:
    if (*param_3 == '\0') {
      if ((*(ushort *)((long)plVar22 + 0x2e) >> 10 & 1) == 0) {
        *param_3 = '\x01';
        local_78 = 0;
        sStack_70 = 0;
        local_68 = (void *)0x0;
        bVar3 = (byte)*param_2;
      }
      else {
        plVar16 = (long *)plVar22[4];
        if ((*(ushort *)((long)plVar22 + 0x2e) & 0x1000) != 0) {
          plVar16 = plVar22 + 3;
        }
        sVar9 = strlen((char *)plVar16);
        if (0xffffffffffffffef < sVar9) goto LAB_00fa2914;
        if (sVar9 < 0x17) {
          pvVar26 = (void *)((ulong)&local_78 | 1);
          local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar9 << 1));
          if (sVar9 != 0) goto LAB_00fa161c;
        }
        else {
          uVar20 = sVar9 + 0x10 & 0xfffffffffffffff0;
          pvVar26 = (void *)FUN_0068b3fc(uVar20);
          local_78 = uVar20 | 1;
          sStack_70 = sVar9;
          local_68 = pvVar26;
LAB_00fa161c:
          memcpy(pvVar26,plVar16,sVar9);
        }
        *(undefined1 *)((long)pvVar26 + sVar9) = 0;
        bVar3 = (byte)*param_2;
      }
      if ((bVar3 & 1) != 0) {
        free((void *)param_2[2]);
      }
      param_2[2] = (ulong)local_68;
      param_2[1] = sStack_70;
      *param_2 = local_78;
      if (*param_3 != '\0') {
        if ((puVar6[0x10] & 0xf) == 0) {
          return;
        }
        uVar10 = *(undefined8 *)puVar6;
        uVar11 = *(undefined8 *)(puVar6 + 8);
        pcVar12 = "SensorType must be a string.";
        uVar13 = 0x1c;
        goto LAB_00fa14e0;
      }
      if (*(short *)((long)param_1 + 0x16) == 3) {
        uVar20 = (ulong)*param_1;
        plVar16 = *(long **)(param_1 + 2);
        if (*param_1 == 0) {
          uVar20 = 0;
          plVar15 = plVar16;
        }
        else {
          lVar25 = uVar20 * 0x30;
          plVar22 = plVar16;
          do {
            iVar8 = (int)*plVar22;
            if ((*(ushort *)((long)plVar22 + 0x16) & 0x1000) != 0) {
              iVar8 = 0x15 - *(char *)((long)plVar22 + 0x15);
            }
            if (iVar8 == 0xd) {
              plVar1 = (long *)plVar22[1];
              if ((*(ushort *)((long)plVar22 + 0x16) & 0x1000) != 0) {
                plVar1 = plVar22;
              }
              plVar15 = plVar22;
              if ((plVar1 == (long *)"DeviceFromImu") ||
                 (*plVar1 == 0x7246656369766544 && *(long *)((long)plVar1 + 5) == 0x756d496d6f724665
                 )) break;
            }
            lVar25 = lVar25 + -0x30;
            plVar22 = plVar22 + 6;
            plVar15 = plVar16 + uVar20 * 6;
          } while (lVar25 != 0);
        }
        if (plVar15 == plVar16 + uVar20 * 6) goto LAB_00fa1664;
        puVar17 = (uint *)(plVar15 + 3);
      }
      else {
LAB_00fa1664:
        *param_3 = '\x01';
        puVar17 = param_1;
      }
      if (*(short *)((long)puVar17 + 0x16) != 4) {
        *param_3 = '\x01';
        if ((puVar6[0x10] & 0xf) == 0) {
          return;
        }
        uVar10 = *(undefined8 *)puVar6;
        uVar11 = *(undefined8 *)(puVar6 + 8);
        pcVar12 = "DeviceFromImu must be an array.";
        uVar13 = 0x1f;
        goto LAB_00fa14e0;
      }
      if (*puVar17 != 0x10) {
        if ((puVar6[0x10] & 0xf) != 0) {
          thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                             "DeviceFromImu must represent a 4x4 matrix.",0x2a);
        }
        *param_3 = '\x01';
        return;
      }
      lVar25 = *(long *)(puVar17 + 2);
      uVar4 = *(ushort *)(lVar25 + 0x5e);
      if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) == 0) {
          dVar32 = 0.0;
          *param_3 = '\x01';
        }
        else {
LAB_00fa1724:
          dVar32 = (double)(long)*(int *)(lVar25 + 0x48);
        }
      }
      else if (uVar4 == 0) {
        dVar32 = NAN;
      }
      else if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa1724;
        if ((uVar4 >> 6 & 1) == 0) {
          if ((uVar4 >> 7 & 1) == 0) {
            dVar32 = (double)*(ulong *)(lVar25 + 0x48);
          }
          else {
            dVar32 = (double)(long)*(ulong *)(lVar25 + 0x48);
          }
        }
        else {
          dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x48));
        }
      }
      else {
        dVar32 = *(double *)(lVar25 + 0x48);
      }
      param_2[0xf] = (ulong)dVar32;
      lVar25 = *(long *)(puVar17 + 2);
      uVar4 = *(ushort *)(lVar25 + 0xbe);
      if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) == 0) {
          dVar32 = 0.0;
          *param_3 = '\x01';
        }
        else {
LAB_00fa1788:
          dVar32 = (double)(long)*(int *)(lVar25 + 0xa8);
        }
      }
      else if (uVar4 == 0) {
        dVar32 = NAN;
      }
      else if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa1788;
        if ((uVar4 >> 6 & 1) == 0) {
          if ((uVar4 >> 7 & 1) == 0) {
            dVar32 = (double)*(ulong *)(lVar25 + 0xa8);
          }
          else {
            dVar32 = (double)(long)*(ulong *)(lVar25 + 0xa8);
          }
        }
        else {
          dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0xa8));
        }
      }
      else {
        dVar32 = *(double *)(lVar25 + 0xa8);
      }
      param_2[0x10] = (ulong)dVar32;
      lVar25 = *(long *)(puVar17 + 2);
      uVar4 = *(ushort *)(lVar25 + 0x11e);
      if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) == 0) {
          dVar32 = 0.0;
          *param_3 = '\x01';
        }
        else {
LAB_00fa17ec:
          dVar32 = (double)(long)*(int *)(lVar25 + 0x108);
        }
      }
      else if (uVar4 == 0) {
        dVar32 = NAN;
      }
      else if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa17ec;
        if ((uVar4 >> 6 & 1) == 0) {
          if ((uVar4 >> 7 & 1) == 0) {
            dVar32 = (double)*(ulong *)(lVar25 + 0x108);
          }
          else {
            dVar32 = (double)(long)*(ulong *)(lVar25 + 0x108);
          }
        }
        else {
          dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x108));
        }
      }
      else {
        dVar32 = *(double *)(lVar25 + 0x108);
      }
      param_2[0x11] = (ulong)dVar32;
      pdVar21 = *(double **)(puVar17 + 2);
      uVar4 = *(ushort *)((long)pdVar21 + 0x16);
      if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) == 0) {
          dVar32 = 0.0;
          *param_3 = '\x01';
        }
        else {
LAB_00fa1850:
          dVar32 = (double)(long)*(int *)pdVar21;
        }
      }
      else if (uVar4 == 0) {
        dVar32 = NAN;
      }
      else if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa1850;
        if ((uVar4 >> 6 & 1) == 0) {
          if ((uVar4 >> 7 & 1) == 0) {
            dVar32 = (double)(ulong)*pdVar21;
          }
          else {
            dVar32 = (double)(long)*pdVar21;
          }
        }
        else {
          dVar32 = (double)NEON_ucvtf((ulong)*(uint *)pdVar21);
        }
      }
      else {
        dVar32 = *pdVar21;
      }
      param_2[6] = (ulong)dVar32;
      lVar25 = *(long *)(puVar17 + 2);
      uVar4 = *(ushort *)(lVar25 + 0x2e);
      if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) == 0) {
          dVar32 = 0.0;
          *param_3 = '\x01';
        }
        else {
LAB_00fa18b4:
          dVar32 = (double)(long)*(int *)(lVar25 + 0x18);
        }
      }
      else if (uVar4 == 0) {
        dVar32 = NAN;
      }
      else if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa18b4;
        if ((uVar4 >> 6 & 1) == 0) {
          if ((uVar4 >> 7 & 1) == 0) {
            dVar32 = (double)*(ulong *)(lVar25 + 0x18);
          }
          else {
            dVar32 = (double)(long)*(ulong *)(lVar25 + 0x18);
          }
        }
        else {
          dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x18));
        }
      }
      else {
        dVar32 = *(double *)(lVar25 + 0x18);
      }
      param_2[7] = (ulong)dVar32;
      lVar25 = *(long *)(puVar17 + 2);
      uVar4 = *(ushort *)(lVar25 + 0x46);
      if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) == 0) {
          dVar32 = 0.0;
          *param_3 = '\x01';
        }
        else {
LAB_00fa1918:
          dVar32 = (double)(long)*(int *)(lVar25 + 0x30);
        }
      }
      else if (uVar4 == 0) {
        dVar32 = NAN;
      }
      else if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa1918;
        if ((uVar4 >> 6 & 1) == 0) {
          if ((uVar4 >> 7 & 1) == 0) {
            dVar32 = (double)*(ulong *)(lVar25 + 0x30);
          }
          else {
            dVar32 = (double)(long)*(ulong *)(lVar25 + 0x30);
          }
        }
        else {
          dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x30));
        }
      }
      else {
        dVar32 = *(double *)(lVar25 + 0x30);
      }
      param_2[8] = (ulong)dVar32;
      lVar25 = *(long *)(puVar17 + 2);
      uVar4 = *(ushort *)(lVar25 + 0x76);
      if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) == 0) {
          dVar32 = 0.0;
          *param_3 = '\x01';
        }
        else {
LAB_00fa197c:
          dVar32 = (double)(long)*(int *)(lVar25 + 0x60);
        }
      }
      else if (uVar4 == 0) {
        dVar32 = NAN;
      }
      else if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa197c;
        if ((uVar4 >> 6 & 1) == 0) {
          if ((uVar4 >> 7 & 1) == 0) {
            dVar32 = (double)*(ulong *)(lVar25 + 0x60);
          }
          else {
            dVar32 = (double)(long)*(ulong *)(lVar25 + 0x60);
          }
        }
        else {
          dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x60));
        }
      }
      else {
        dVar32 = *(double *)(lVar25 + 0x60);
      }
      param_2[9] = (ulong)dVar32;
      lVar25 = *(long *)(puVar17 + 2);
      uVar4 = *(ushort *)(lVar25 + 0x8e);
      if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) == 0) {
          dVar32 = 0.0;
          *param_3 = '\x01';
        }
        else {
LAB_00fa19e0:
          dVar32 = (double)(long)*(int *)(lVar25 + 0x78);
        }
      }
      else if (uVar4 == 0) {
        dVar32 = NAN;
      }
      else if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa19e0;
        if ((uVar4 >> 6 & 1) == 0) {
          if ((uVar4 >> 7 & 1) == 0) {
            dVar32 = (double)*(ulong *)(lVar25 + 0x78);
          }
          else {
            dVar32 = (double)(long)*(ulong *)(lVar25 + 0x78);
          }
        }
        else {
          dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x78));
        }
      }
      else {
        dVar32 = *(double *)(lVar25 + 0x78);
      }
      param_2[10] = (ulong)dVar32;
      lVar25 = *(long *)(puVar17 + 2);
      uVar4 = *(ushort *)(lVar25 + 0xa6);
      if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) == 0) {
          dVar32 = 0.0;
          *param_3 = '\x01';
        }
        else {
LAB_00fa1a44:
          dVar32 = (double)(long)*(int *)(lVar25 + 0x90);
        }
      }
      else if (uVar4 == 0) {
        dVar32 = NAN;
      }
      else if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa1a44;
        if ((uVar4 >> 6 & 1) == 0) {
          if ((uVar4 >> 7 & 1) == 0) {
            dVar32 = (double)*(ulong *)(lVar25 + 0x90);
          }
          else {
            dVar32 = (double)(long)*(ulong *)(lVar25 + 0x90);
          }
        }
        else {
          dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x90));
        }
      }
      else {
        dVar32 = *(double *)(lVar25 + 0x90);
      }
      param_2[0xb] = (ulong)dVar32;
      lVar25 = *(long *)(puVar17 + 2);
      uVar4 = *(ushort *)(lVar25 + 0xd6);
      if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) == 0) {
          dVar32 = 0.0;
          *param_3 = '\x01';
        }
        else {
LAB_00fa1aa8:
          dVar32 = (double)(long)*(int *)(lVar25 + 0xc0);
        }
      }
      else if (uVar4 == 0) {
        dVar32 = NAN;
      }
      else if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa1aa8;
        if ((uVar4 >> 6 & 1) == 0) {
          if ((uVar4 >> 7 & 1) == 0) {
            dVar32 = (double)*(ulong *)(lVar25 + 0xc0);
          }
          else {
            dVar32 = (double)(long)*(ulong *)(lVar25 + 0xc0);
          }
        }
        else {
          dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0xc0));
        }
      }
      else {
        dVar32 = *(double *)(lVar25 + 0xc0);
      }
      param_2[0xc] = (ulong)dVar32;
      lVar25 = *(long *)(puVar17 + 2);
      uVar4 = *(ushort *)(lVar25 + 0xee);
      if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) == 0) {
          dVar32 = 0.0;
          *param_3 = '\x01';
        }
        else {
LAB_00fa1b0c:
          dVar32 = (double)(long)*(int *)(lVar25 + 0xd8);
        }
      }
      else if (uVar4 == 0) {
        dVar32 = NAN;
      }
      else if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa1b0c;
        if ((uVar4 >> 6 & 1) == 0) {
          if ((uVar4 >> 7 & 1) == 0) {
            dVar32 = (double)*(ulong *)(lVar25 + 0xd8);
          }
          else {
            dVar32 = (double)(long)*(ulong *)(lVar25 + 0xd8);
          }
        }
        else {
          dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0xd8));
        }
      }
      else {
        dVar32 = *(double *)(lVar25 + 0xd8);
      }
      param_2[0xd] = (ulong)dVar32;
      lVar25 = *(long *)(puVar17 + 2);
      uVar4 = *(ushort *)(lVar25 + 0x106);
      if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) == 0) {
          dVar32 = 0.0;
          *param_3 = '\x01';
        }
        else {
LAB_00fa1b70:
          dVar32 = (double)(long)*(int *)(lVar25 + 0xf0);
        }
      }
      else if (uVar4 == 0) {
        dVar32 = NAN;
      }
      else if ((uVar4 >> 9 & 1) == 0) {
        if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa1b70;
        if ((uVar4 >> 6 & 1) == 0) {
          if ((uVar4 >> 7 & 1) == 0) {
            dVar32 = (double)*(ulong *)(lVar25 + 0xf0);
          }
          else {
            dVar32 = (double)(long)*(ulong *)(lVar25 + 0xf0);
          }
        }
        else {
          dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0xf0));
        }
      }
      else {
        dVar32 = *(double *)(lVar25 + 0xf0);
      }
      param_2[0xe] = (ulong)dVar32;
      if (*param_3 != '\0') {
        if ((puVar6[0x10] & 0xf) == 0) {
          return;
        }
        uVar10 = *(undefined8 *)puVar6;
        uVar11 = *(undefined8 *)(puVar6 + 8);
        pcVar12 = "Could not parse accelerometer position.";
        uVar13 = 0x27;
        goto LAB_00fa14e0;
      }
      if (*(short *)((long)param_1 + 0x16) == 3) {
        uVar20 = (ulong)*param_1;
        puVar17 = *(uint **)(param_1 + 2);
        if (*param_1 == 0) {
          uVar20 = 0;
          puVar29 = puVar17;
        }
        else {
          lVar25 = uVar20 * 0x30;
          puVar28 = puVar17;
          do {
            uVar7 = *puVar28;
            if ((*(ushort *)((long)puVar28 + 0x16) & 0x1000) != 0) {
              uVar7 = 0x15 - (int)*(char *)((long)puVar28 + 0x15);
            }
            if (uVar7 == 0xd) {
              puVar27 = *(uint **)(puVar28 + 2);
              if ((*(ushort *)((long)puVar28 + 0x16) & 0x1000) != 0) {
                puVar27 = puVar28;
              }
              puVar29 = puVar28;
              if ((puVar27 == (uint *)"Accelerometer") ||
                 (*(long *)puVar27 == 0x6f72656c65636341 &&
                  *(long *)((long)puVar27 + 5) == 0x726574656d6f7265)) break;
            }
            lVar25 = lVar25 + -0x30;
            puVar28 = puVar28 + 0xc;
            puVar29 = puVar17 + uVar20 * 0xc;
          } while (lVar25 != 0);
        }
        if (puVar29 != puVar17 + uVar20 * 0xc) {
          if (*(short *)((long)puVar29 + 0x2e) == 3) {
            uVar20 = (ulong)puVar29[6];
            piVar18 = *(int **)(puVar29 + 8);
            if (puVar29[6] == 0) {
              uVar20 = 0;
              piVar14 = piVar18;
            }
            else {
              lVar25 = uVar20 * 0x30;
              piVar23 = piVar18;
              do {
                iVar8 = *piVar23;
                if ((*(ushort *)((long)piVar23 + 0x16) & 0x1000) != 0) {
                  iVar8 = 0x15 - *(char *)((long)piVar23 + 0x15);
                }
                if (iVar8 == 5) {
                  piVar30 = *(int **)(piVar23 + 2);
                  if ((*(ushort *)((long)piVar23 + 0x16) & 0x1000) != 0) {
                    piVar30 = piVar23;
                  }
                  piVar14 = piVar23;
                  if ((piVar30 == (int *)0x394c58) ||
                     (*piVar30 == 0x65646f4d && (char)piVar30[1] == 'l')) break;
                }
                lVar25 = lVar25 + -0x30;
                piVar23 = piVar23 + 0xc;
                piVar14 = piVar18 + uVar20 * 0xc;
              } while (lVar25 != 0);
            }
            if (piVar14 != piVar18 + uVar20 * 0xc) {
              if ((*(ushort *)((long)piVar14 + 0x2e) >> 10 & 1) == 0) {
                *param_3 = '\x01';
                local_78 = 0;
                sStack_70 = 0;
                local_68 = (void *)0x0;
              }
              else {
                piVar18 = *(int **)(piVar14 + 8);
                if ((*(ushort *)((long)piVar14 + 0x2e) & 0x1000) != 0) {
                  piVar18 = piVar14 + 6;
                }
                sVar9 = strlen((char *)piVar18);
                if (0xffffffffffffffef < sVar9) {
LAB_00fa2914:
                    /* WARNING: Subroutine does not return */
                  FUN_0191156c(&local_78);
                }
                if (sVar9 < 0x17) {
                  pvVar26 = (void *)((ulong)&local_78 | 1);
                  local_78 = CONCAT71(local_78._1_7_,(char)((int)sVar9 << 1));
                  if (sVar9 != 0) goto LAB_00fa1f1c;
                }
                else {
                  uVar20 = sVar9 + 0x10 & 0xfffffffffffffff0;
                  pvVar26 = (void *)FUN_0068b3fc(uVar20);
                  local_78 = uVar20 | 1;
                  sStack_70 = sVar9;
                  local_68 = pvVar26;
LAB_00fa1f1c:
                  memcpy(pvVar26,piVar18,sVar9);
                }
                *(undefined1 *)((long)pvVar26 + sVar9) = 0;
                if (*param_3 == '\0') {
                  if (*(short *)((long)puVar29 + 0x2e) == 3) {
                    /* try { // try from 00fa1f7c to 00fa1f8f has its CatchHandler @ 00fa4a30 */
                    uVar7 = __strlen_chk("Offset",7);
                    local_e8 = (ulong)puVar29[6];
                    puVar17 = *(uint **)(puVar29 + 8);
                    if (puVar29[6] == 0) {
                      local_e8 = 0;
                      local_f0 = puVar17;
                    }
                    else {
                      lVar25 = local_e8 * 0x30;
                      puVar28 = puVar17;
                      do {
                        uVar19 = *puVar28;
                        if ((*(ushort *)((long)puVar28 + 0x16) & 0x1000) != 0) {
                          uVar19 = 0x15 - (int)*(char *)((long)puVar28 + 0x15);
                        }
                        if (uVar19 == uVar7) {
                          puVar27 = *(uint **)(puVar28 + 2);
                          if ((*(ushort *)((long)puVar28 + 0x16) & 0x1000) != 0) {
                            puVar27 = puVar28;
                          }
                          local_f0 = puVar28;
                          if ((puVar27 == (uint *)0x3772c9) ||
                             (iVar8 = memcmp("Offset",puVar27,(ulong)uVar7), iVar8 == 0)) break;
                        }
                        lVar25 = lVar25 + -0x30;
                        puVar28 = puVar28 + 0xc;
                        local_f0 = puVar17 + local_e8 * 0xc;
                      } while (lVar25 != 0);
                    }
                    if (local_f0 == puVar17 + local_e8 * 0xc) goto LAB_00fa20a8;
                    if (*param_3 == '\0') {
                      if (*(short *)((long)puVar29 + 0x2e) == 3) {
                    /* try { // try from 00fa2058 to 00fa206b has its CatchHandler @ 00fa4a20 */
                        uVar7 = __strlen_chk("RectificationMatrix",0x14);
                        local_f8 = (ulong)puVar29[6];
                        puVar17 = *(uint **)(puVar29 + 8);
                        if (puVar29[6] == 0) {
                          local_f8 = 0;
                          puVar28 = puVar17;
                        }
                        else {
                          lVar25 = local_f8 * 0x30;
                          puVar27 = puVar17;
                          do {
                            uVar19 = *puVar27;
                            if ((*(ushort *)((long)puVar27 + 0x16) & 0x1000) != 0) {
                              uVar19 = 0x15 - (int)*(char *)((long)puVar27 + 0x15);
                            }
                            if (uVar19 == uVar7) {
                              puVar31 = *(uint **)(puVar27 + 2);
                              if ((*(ushort *)((long)puVar27 + 0x16) & 0x1000) != 0) {
                                puVar31 = puVar27;
                              }
                              puVar28 = puVar27;
                              if ((puVar31 == (uint *)"RectificationMatrix") ||
                                 (iVar8 = memcmp("RectificationMatrix",puVar31,(ulong)uVar7),
                                 iVar8 == 0)) break;
                            }
                            lVar25 = lVar25 + -0x30;
                            puVar27 = puVar27 + 0xc;
                            puVar28 = puVar17 + local_f8 * 0xc;
                          } while (lVar25 != 0);
                        }
                        if (puVar28 == puVar17 + local_f8 * 0xc) goto LAB_00fa2160;
                      }
                      else {
LAB_00fa2160:
                        *param_3 = '\x01';
                        puVar28 = puVar29;
                      }
                      local_e0 = puVar28 + 6;
                      if (*(short *)((long)puVar28 + 0x2e) == 4) {
                        if (*local_e0 == 9) {
                          pdVar21 = *(double **)(puVar28 + 8);
                          uVar4 = *(ushort *)((long)pdVar21 + 0x16);
                          if ((uVar4 >> 9 & 1) == 0) {
                            if ((uVar4 >> 5 & 1) == 0) {
                              dVar32 = 0.0;
                              *param_3 = '\x01';
                            }
                            else {
LAB_00fa221c:
                              dVar32 = (double)(long)*(int *)pdVar21;
                            }
                          }
                          else if (uVar4 == 0) {
                            dVar32 = NAN;
                          }
                          else if ((uVar4 >> 9 & 1) == 0) {
                            if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa221c;
                            if ((uVar4 >> 6 & 1) == 0) {
                              if ((uVar4 >> 7 & 1) == 0) {
                                dVar32 = (double)(ulong)*pdVar21;
                              }
                              else {
                                dVar32 = (double)(long)*pdVar21;
                              }
                            }
                            else {
                              dVar32 = (double)NEON_ucvtf((ulong)*(uint *)pdVar21);
                            }
                          }
                          else {
                            dVar32 = *pdVar21;
                          }
                          param_2[0x12] = (ulong)dVar32;
                          lVar25 = *(long *)(puVar28 + 8);
                          uVar4 = *(ushort *)(lVar25 + 0x2e);
                          if ((uVar4 >> 9 & 1) == 0) {
                            if ((uVar4 >> 5 & 1) == 0) {
                              dVar32 = 0.0;
                              *param_3 = '\x01';
                            }
                            else {
LAB_00fa2284:
                              dVar32 = (double)(long)*(int *)(lVar25 + 0x18);
                            }
                          }
                          else if (uVar4 == 0) {
                            dVar32 = NAN;
                          }
                          else if ((uVar4 >> 9 & 1) == 0) {
                            if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa2284;
                            if ((uVar4 >> 6 & 1) == 0) {
                              if ((uVar4 >> 7 & 1) == 0) {
                                dVar32 = (double)*(ulong *)(lVar25 + 0x18);
                              }
                              else {
                                dVar32 = (double)(long)*(ulong *)(lVar25 + 0x18);
                              }
                            }
                            else {
                              dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x18));
                            }
                          }
                          else {
                            dVar32 = *(double *)(lVar25 + 0x18);
                          }
                          param_2[0x13] = (ulong)dVar32;
                          lVar25 = *(long *)(puVar28 + 8);
                          uVar4 = *(ushort *)(lVar25 + 0x46);
                          if ((uVar4 >> 9 & 1) == 0) {
                            if ((uVar4 >> 5 & 1) == 0) {
                              dVar32 = 0.0;
                              *param_3 = '\x01';
                            }
                            else {
LAB_00fa22ec:
                              dVar32 = (double)(long)*(int *)(lVar25 + 0x30);
                            }
                          }
                          else if (uVar4 == 0) {
                            dVar32 = NAN;
                          }
                          else if ((uVar4 >> 9 & 1) == 0) {
                            if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa22ec;
                            if ((uVar4 >> 6 & 1) == 0) {
                              if ((uVar4 >> 7 & 1) == 0) {
                                dVar32 = (double)*(ulong *)(lVar25 + 0x30);
                              }
                              else {
                                dVar32 = (double)(long)*(ulong *)(lVar25 + 0x30);
                              }
                            }
                            else {
                              dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x30));
                            }
                          }
                          else {
                            dVar32 = *(double *)(lVar25 + 0x30);
                          }
                          param_2[0x14] = (ulong)dVar32;
                          lVar25 = *(long *)(puVar28 + 8);
                          uVar4 = *(ushort *)(lVar25 + 0x5e);
                          if ((uVar4 >> 9 & 1) == 0) {
                            if ((uVar4 >> 5 & 1) == 0) {
                              dVar32 = 0.0;
                              *param_3 = '\x01';
                            }
                            else {
LAB_00fa2354:
                              dVar32 = (double)(long)*(int *)(lVar25 + 0x48);
                            }
                          }
                          else if (uVar4 == 0) {
                            dVar32 = NAN;
                          }
                          else if ((uVar4 >> 9 & 1) == 0) {
                            if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa2354;
                            if ((uVar4 >> 6 & 1) == 0) {
                              if ((uVar4 >> 7 & 1) == 0) {
                                dVar32 = (double)*(ulong *)(lVar25 + 0x48);
                              }
                              else {
                                dVar32 = (double)(long)*(ulong *)(lVar25 + 0x48);
                              }
                            }
                            else {
                              dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x48));
                            }
                          }
                          else {
                            dVar32 = *(double *)(lVar25 + 0x48);
                          }
                          param_2[0x15] = (ulong)dVar32;
                          lVar25 = *(long *)(puVar28 + 8);
                          uVar4 = *(ushort *)(lVar25 + 0x76);
                          if ((uVar4 >> 9 & 1) == 0) {
                            if ((uVar4 >> 5 & 1) == 0) {
                              dVar32 = 0.0;
                              *param_3 = '\x01';
                            }
                            else {
LAB_00fa23bc:
                              dVar32 = (double)(long)*(int *)(lVar25 + 0x60);
                            }
                          }
                          else if (uVar4 == 0) {
                            dVar32 = NAN;
                          }
                          else if ((uVar4 >> 9 & 1) == 0) {
                            if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa23bc;
                            if ((uVar4 >> 6 & 1) == 0) {
                              if ((uVar4 >> 7 & 1) == 0) {
                                dVar32 = (double)*(ulong *)(lVar25 + 0x60);
                              }
                              else {
                                dVar32 = (double)(long)*(ulong *)(lVar25 + 0x60);
                              }
                            }
                            else {
                              dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x60));
                            }
                          }
                          else {
                            dVar32 = *(double *)(lVar25 + 0x60);
                          }
                          param_2[0x16] = (ulong)dVar32;
                          lVar25 = *(long *)(puVar28 + 8);
                          uVar4 = *(ushort *)(lVar25 + 0x8e);
                          if ((uVar4 >> 9 & 1) == 0) {
                            if ((uVar4 >> 5 & 1) == 0) {
                              dVar32 = 0.0;
                              *param_3 = '\x01';
                            }
                            else {
LAB_00fa2424:
                              dVar32 = (double)(long)*(int *)(lVar25 + 0x78);
                            }
                          }
                          else if (uVar4 == 0) {
                            dVar32 = NAN;
                          }
                          else if ((uVar4 >> 9 & 1) == 0) {
                            if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa2424;
                            if ((uVar4 >> 6 & 1) == 0) {
                              if ((uVar4 >> 7 & 1) == 0) {
                                dVar32 = (double)*(ulong *)(lVar25 + 0x78);
                              }
                              else {
                                dVar32 = (double)(long)*(ulong *)(lVar25 + 0x78);
                              }
                            }
                            else {
                              dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x78));
                            }
                          }
                          else {
                            dVar32 = *(double *)(lVar25 + 0x78);
                          }
                          param_2[0x17] = (ulong)dVar32;
                          lVar25 = *(long *)(puVar28 + 8);
                          uVar4 = *(ushort *)(lVar25 + 0xa6);
                          if ((uVar4 >> 9 & 1) == 0) {
                            if ((uVar4 >> 5 & 1) == 0) {
                              dVar32 = 0.0;
                              *param_3 = '\x01';
                            }
                            else {
LAB_00fa248c:
                              dVar32 = (double)(long)*(int *)(lVar25 + 0x90);
                            }
                          }
                          else if (uVar4 == 0) {
                            dVar32 = NAN;
                          }
                          else if ((uVar4 >> 9 & 1) == 0) {
                            if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa248c;
                            if ((uVar4 >> 6 & 1) == 0) {
                              if ((uVar4 >> 7 & 1) == 0) {
                                dVar32 = (double)*(ulong *)(lVar25 + 0x90);
                              }
                              else {
                                dVar32 = (double)(long)*(ulong *)(lVar25 + 0x90);
                              }
                            }
                            else {
                              dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x90));
                            }
                          }
                          else {
                            dVar32 = *(double *)(lVar25 + 0x90);
                          }
                          param_2[0x18] = (ulong)dVar32;
                          lVar25 = *(long *)(puVar28 + 8);
                          uVar4 = *(ushort *)(lVar25 + 0xbe);
                          if ((uVar4 >> 9 & 1) == 0) {
                            if ((uVar4 >> 5 & 1) == 0) {
                              dVar32 = 0.0;
                              *param_3 = '\x01';
                            }
                            else {
LAB_00fa24f4:
                              dVar32 = (double)(long)*(int *)(lVar25 + 0xa8);
                            }
                          }
                          else if (uVar4 == 0) {
                            dVar32 = NAN;
                          }
                          else if ((uVar4 >> 9 & 1) == 0) {
                            if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa24f4;
                            if ((uVar4 >> 6 & 1) == 0) {
                              if ((uVar4 >> 7 & 1) == 0) {
                                dVar32 = (double)*(ulong *)(lVar25 + 0xa8);
                              }
                              else {
                                dVar32 = (double)(long)*(ulong *)(lVar25 + 0xa8);
                              }
                            }
                            else {
                              dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0xa8));
                            }
                          }
                          else {
                            dVar32 = *(double *)(lVar25 + 0xa8);
                          }
                          param_2[0x19] = (ulong)dVar32;
                          lVar25 = *(long *)(puVar28 + 8);
                          local_e0 = local_f0 + 6;
                          uVar4 = *(ushort *)(lVar25 + 0xd6);
                          if ((uVar4 >> 9 & 1) == 0) {
                            if ((uVar4 >> 5 & 1) == 0) {
                              dVar32 = 0.0;
                              *param_3 = '\x01';
                            }
                            else {
LAB_00fa2568:
                              dVar32 = (double)(long)*(int *)(lVar25 + 0xc0);
                            }
                          }
                          else if (uVar4 == 0) {
                            dVar32 = NAN;
                          }
                          else if ((uVar4 >> 9 & 1) == 0) {
                            if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa2568;
                            if ((uVar4 >> 6 & 1) == 0) {
                              if ((uVar4 >> 7 & 1) == 0) {
                                dVar32 = (double)*(ulong *)(lVar25 + 0xc0);
                              }
                              else {
                                dVar32 = (double)(long)*(ulong *)(lVar25 + 0xc0);
                              }
                            }
                            else {
                              dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0xc0));
                            }
                          }
                          else {
                            dVar32 = *(double *)(lVar25 + 0xc0);
                          }
                          param_2[0x1a] = (ulong)dVar32;
                          if (*(short *)((long)local_f0 + 0x2e) == 3) {
                    /* try { // try from 00fa259c to 00fa25af has its CatchHandler @ 00fa49e0 */
                            uVar7 = __strlen_chk("Model",6);
                            local_f8 = (ulong)local_f0[6];
                            puVar17 = *(uint **)(local_f0 + 8);
                            if (local_f0[6] == 0) {
                              local_f8 = 0;
                              puVar28 = puVar17;
                            }
                            else {
                              lVar25 = local_f8 * 0x30;
                              puVar27 = puVar17;
                              do {
                                uVar19 = *puVar27;
                                if ((*(ushort *)((long)puVar27 + 0x16) & 0x1000) != 0) {
                                  uVar19 = 0x15 - (int)*(char *)((long)puVar27 + 0x15);
                                }
                                if (uVar19 == uVar7) {
                                  puVar31 = *(uint **)(puVar27 + 2);
                                  if ((*(ushort *)((long)puVar27 + 0x16) & 0x1000) != 0) {
                                    puVar31 = puVar27;
                                  }
                                  puVar28 = puVar27;
                                  if ((puVar31 == (uint *)0x394c58) ||
                                     (iVar8 = memcmp("Model",puVar31,(ulong)uVar7), iVar8 == 0))
                                  break;
                                }
                                lVar25 = lVar25 + -0x30;
                                puVar27 = puVar27 + 0xc;
                                puVar28 = puVar17 + local_f8 * 0xc;
                              } while (lVar25 != 0);
                            }
                            if (puVar28 == puVar17 + local_f8 * 0xc) goto LAB_00fa2674;
                            puVar17 = puVar28 + 6;
                          }
                          else {
LAB_00fa2674:
                            *param_3 = '\x01';
                            puVar17 = local_e0;
                          }
                          if ((*(ushort *)((long)puVar17 + 0x16) >> 10 & 1) != 0) {
                            puVar28 = *(uint **)(puVar17 + 2);
                            if ((*(ushort *)((long)puVar17 + 0x16) & 0x1000) != 0) {
                              puVar28 = puVar17;
                            }
                            sVar9 = strlen((char *)puVar28);
                            if (0xffffffffffffffef < sVar9) {
                    /* try { // try from 00fa39bc to 00fa39c3 has its CatchHandler @ 00fa4a00 */
                    /* WARNING: Subroutine does not return */
                              FUN_0191156c(&local_90);
                            }
                            if (sVar9 < 0x17) {
                              pvVar26 = (void *)((ulong)&local_90 | 1);
                              local_90 = CONCAT71(local_90._1_7_,(char)((int)sVar9 << 1));
                              if (sVar9 != 0) goto LAB_00fa2718;
                            }
                            else {
                              uVar20 = sVar9 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00fa2700 to 00fa2707 has its CatchHandler @ 00fa4a00 */
                              pvVar26 = (void *)FUN_0068b3fc(uVar20);
                              local_90 = uVar20 | 1;
                              local_88 = sVar9;
                              local_80 = pvVar26;
LAB_00fa2718:
                              memcpy(pvVar26,puVar28,sVar9);
                            }
                            *(undefined1 *)((long)pvVar26 + sVar9) = 0;
                            local_a8 = 0;
                            uStack_a0 = 0;
                            local_98 = (int *)0x0;
                            sVar24 = (size_t)((byte)local_90 >> 1);
                            sVar9 = sVar24;
                            if ((local_90 & 1) != 0) {
                              sVar9 = local_88;
                            }
                            if (sVar9 == 8) {
                    /* try { // try from 00fa2750 to 00fa276b has its CatchHandler @ 00fa49cc */
                              iVar8 = FUN_01912414(&local_90,0,0xffffffffffffffff,"Constant",8);
                              if (iVar8 != 0) {
                                sVar24 = (size_t)((byte)local_90 >> 1);
                                goto LAB_00fa2780;
                              }
                              *(undefined4 *)(param_2 + 0x24) = 0;
                    /* try { // try from 00fa2848 to 00fa285b has its CatchHandler @ 00fa4998 */
                              FUN_01912490(&local_a8,"ConstantOffset");
                              piVar18 = (int *)((ulong)&local_a8 | 1);
                              if ((local_a8 & 1) != 0) {
                                piVar18 = local_98;
                              }
                              if (*(short *)((long)local_f0 + 0x2e) == 3) {
                                sVar9 = strlen((char *)piVar18);
                                uVar20 = (ulong)local_f0[6];
                                piVar14 = *(int **)(local_f0 + 8);
                                if (local_f0[6] == 0) {
                                  local_f0 = (uint *)0x0;
                                  piVar23 = piVar14;
                                }
                                else {
                                  lVar25 = uVar20 * 0x30;
                                  piVar30 = piVar14;
                                  do {
                                    iVar8 = *piVar30;
                                    if ((*(ushort *)((long)piVar30 + 0x16) & 0x1000) != 0) {
                                      iVar8 = 0x15 - *(char *)((long)piVar30 + 0x15);
                                    }
                                    local_f0 = (uint *)uVar20;
                                    if (iVar8 == (int)sVar9) {
                                      piVar2 = *(int **)(piVar30 + 2);
                                      if ((*(ushort *)((long)piVar30 + 0x16) & 0x1000) != 0) {
                                        piVar2 = piVar30;
                                      }
                                      piVar23 = piVar30;
                                      if ((piVar2 == piVar18) ||
                                         (iVar8 = memcmp(piVar18,piVar2,sVar9 & 0xffffffff),
                                         iVar8 == 0)) break;
                                    }
                                    lVar25 = lVar25 + -0x30;
                                    piVar30 = piVar30 + 0xc;
                                    piVar23 = piVar14 + uVar20 * 0xc;
                                  } while (lVar25 != 0);
                                }
                                if (piVar23 == piVar14 + (long)local_f0 * 0xc) goto LAB_00fa2b94;
                                local_e0 = (uint *)(piVar23 + 6);
                              }
                              else {
LAB_00fa2b94:
                                *param_3 = '\x01';
                              }
                              if (*(short *)((long)local_e0 + 0x16) != 4) {
                                if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa2bf0 to 00fa2c03 has its CatchHandler @ 00fa4954 */
                                  thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                     *(undefined8 *)(puVar6 + 8),
                                                     "AccelerometerOffsetValues must be an array.",
                                                     0x2b);
                                }
                                goto LAB_00fa3178;
                              }
                              if (*local_e0 != 3) {
                                if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa2c18 to 00fa2c2b has its CatchHandler @ 00fa4914 */
                                  thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                     *(undefined8 *)(puVar6 + 8),
                                                                                                          
                                                  "AccelerometerOffsetValues must have dimension 3."
                                                  ,0x30);
                                }
                                goto LAB_00fa3178;
                              }
                              pdVar21 = *(double **)(local_e0 + 2);
                              uVar4 = *(ushort *)((long)pdVar21 + 0x16);
                              if ((uVar4 >> 9 & 1) == 0) {
                                if ((uVar4 >> 5 & 1) == 0) {
                                  dVar32 = 0.0;
                                  *param_3 = '\x01';
                                }
                                else {
LAB_00fa2dd0:
                                  dVar32 = (double)(long)*(int *)pdVar21;
                                }
                              }
                              else if (uVar4 == 0) {
                                dVar32 = NAN;
                              }
                              else if ((uVar4 >> 9 & 1) == 0) {
                                if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa2dd0;
                                if ((uVar4 >> 6 & 1) == 0) {
                                  if ((uVar4 >> 7 & 1) == 0) {
                                    dVar32 = (double)(ulong)*pdVar21;
                                  }
                                  else {
                                    dVar32 = (double)(long)*pdVar21;
                                  }
                                }
                                else {
                                  dVar32 = (double)NEON_ucvtf((ulong)*(uint *)pdVar21);
                                }
                              }
                              else {
                                dVar32 = *pdVar21;
                              }
                              param_2[0x25] = (ulong)dVar32;
                              lVar25 = *(long *)(local_e0 + 2);
                              uVar4 = *(ushort *)(lVar25 + 0x2e);
                              if ((uVar4 >> 9 & 1) == 0) {
                                if ((uVar4 >> 5 & 1) == 0) {
                                  dVar32 = 0.0;
                                  *param_3 = '\x01';
                                }
                                else {
LAB_00fa2e48:
                                  dVar32 = (double)(long)*(int *)(lVar25 + 0x18);
                                }
                              }
                              else if (uVar4 == 0) {
                                dVar32 = NAN;
                              }
                              else if ((uVar4 >> 9 & 1) == 0) {
                                if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa2e48;
                                if ((uVar4 >> 6 & 1) == 0) {
                                  if ((uVar4 >> 7 & 1) == 0) {
                                    dVar32 = (double)*(ulong *)(lVar25 + 0x18);
                                  }
                                  else {
                                    dVar32 = (double)(long)*(ulong *)(lVar25 + 0x18);
                                  }
                                }
                                else {
                                  dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x18));
                                }
                              }
                              else {
                                dVar32 = *(double *)(lVar25 + 0x18);
                              }
                              param_2[0x26] = (ulong)dVar32;
                              lVar25 = *(long *)(local_e0 + 2);
                              uVar4 = *(ushort *)(lVar25 + 0x46);
                              if ((uVar4 >> 9 & 1) == 0) {
                                if ((uVar4 >> 5 & 1) == 0) {
                                  *param_3 = '\x01';
                                  param_2[0x27] = 0;
                                  sVar5 = *(short *)((long)puVar29 + 0x2e);
                                }
                                else {
LAB_00fa2ed0:
                                  param_2[0x27] = (ulong)(double)(long)*(int *)(lVar25 + 0x30);
                                  sVar5 = *(short *)((long)puVar29 + 0x2e);
                                }
                                goto joined_r0x00fa2f1c;
                              }
                              if (uVar4 != 0) {
                                if ((uVar4 >> 9 & 1) == 0) {
                                  if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa2ed0;
                                  if ((uVar4 >> 6 & 1) == 0) {
                                    if ((uVar4 >> 7 & 1) != 0) {
                                      param_2[0x27] = (ulong)(double)(long)*(ulong *)(lVar25 + 0x30)
                                      ;
                                      sVar5 = *(short *)((long)puVar29 + 0x2e);
                                      goto joined_r0x00fa2f04;
                                    }
                                    param_2[0x27] = (ulong)(double)*(ulong *)(lVar25 + 0x30);
                                    sVar5 = *(short *)((long)puVar29 + 0x2e);
                                  }
                                  else {
                                    uVar20 = NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x30));
                                    param_2[0x27] = uVar20;
                                    sVar5 = *(short *)((long)puVar29 + 0x2e);
                                  }
                                }
                                else {
                                  param_2[0x27] = *(ulong *)(lVar25 + 0x30);
                                  sVar5 = *(short *)((long)puVar29 + 0x2e);
                                }
                                goto joined_r0x00fa2f1c;
                              }
                              param_2[0x27] = 0x7ff8000000000000;
                              sVar5 = *(short *)((long)puVar29 + 0x2e);
joined_r0x00fa2f04:
                              if (sVar5 == 3) goto LAB_00fa3320;
                              goto LAB_00fa349c;
                            }
LAB_00fa2780:
                            sVar9 = sVar24;
                            if (((byte)local_90 & 1) != 0) {
                              sVar9 = local_88;
                            }
                            bVar3 = (byte)local_90;
                            if (sVar9 == 0x1b) {
                    /* try { // try from 00fa2790 to 00fa27ab has its CatchHandler @ 00fa49c8 */
                              iVar8 = FUN_01912414(&local_90,0,0xffffffffffffffff,
                                                   "LinearTemperatureDependence",0x1b);
                              if (iVar8 != 0) {
                                sVar24 = (size_t)((byte)local_90 >> 1);
                                bVar3 = (byte)local_90;
                                goto LAB_00fa27c0;
                              }
                              *(undefined4 *)(param_2 + 0x24) = 1;
                    /* try { // try from 00fa2924 to 00fa2937 has its CatchHandler @ 00fa4998 */
                              FUN_01912490(&local_a8,"OffsetAtZeroDegC");
                              piVar18 = (int *)((ulong)&local_a8 | 1);
                              if ((local_a8 & 1) != 0) {
                                piVar18 = local_98;
                              }
                              if (*(short *)((long)local_f0 + 0x2e) == 3) {
                                sVar9 = strlen((char *)piVar18);
                                local_f8 = (ulong)local_f0[6];
                                piVar14 = *(int **)(local_f0 + 8);
                                if (local_f0[6] == 0) {
                                  local_f8 = 0;
                                  piVar23 = piVar14;
                                }
                                else {
                                  lVar25 = local_f8 * 0x30;
                                  piVar30 = piVar14;
                                  do {
                                    iVar8 = *piVar30;
                                    if ((*(ushort *)((long)piVar30 + 0x16) & 0x1000) != 0) {
                                      iVar8 = 0x15 - *(char *)((long)piVar30 + 0x15);
                                    }
                                    if (iVar8 == (int)sVar9) {
                                      piVar2 = *(int **)(piVar30 + 2);
                                      if ((*(ushort *)((long)piVar30 + 0x16) & 0x1000) != 0) {
                                        piVar2 = piVar30;
                                      }
                                      piVar23 = piVar30;
                                      if ((piVar2 == piVar18) ||
                                         (iVar8 = memcmp(piVar18,piVar2,sVar9 & 0xffffffff),
                                         iVar8 == 0)) break;
                                    }
                                    lVar25 = lVar25 + -0x30;
                                    piVar30 = piVar30 + 0xc;
                                    piVar23 = piVar14 + local_f8 * 0xc;
                                  } while (lVar25 != 0);
                                }
                                if (piVar23 == piVar14 + local_f8 * 0xc) goto LAB_00fa2c60;
                                puVar17 = (uint *)(piVar23 + 6);
                              }
                              else {
LAB_00fa2c60:
                                *param_3 = '\x01';
                                puVar17 = local_e0;
                              }
                              if (*(short *)((long)puVar17 + 0x16) != 4) {
                                if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa2cb4 to 00fa2cc7 has its CatchHandler @ 00fa4944 */
                                  thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                     *(undefined8 *)(puVar6 + 8),
                                                     "AccelerometerOffsetValues must be an array.",
                                                     0x2b);
                                }
LAB_00fa3178:
                                *param_3 = '\x01';
                                goto LAB_00fa3180;
                              }
                              if (*puVar17 != 3) {
                                if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa2cdc to 00fa2cef has its CatchHandler @ 00fa48f4 */
                                  thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                     *(undefined8 *)(puVar6 + 8),
                                                                                                          
                                                  "AccelerometerOffsetValues must have dimension 3."
                                                  ,0x30);
                                }
                                goto LAB_00fa3178;
                              }
                              pdVar21 = *(double **)(puVar17 + 2);
                              uVar4 = *(ushort *)((long)pdVar21 + 0x16);
                              if ((uVar4 >> 9 & 1) == 0) {
                                if ((uVar4 >> 5 & 1) == 0) {
                                  dVar32 = 0.0;
                                  *param_3 = '\x01';
                                }
                                else {
LAB_00fa2de0:
                                  dVar32 = (double)(long)*(int *)pdVar21;
                                }
                              }
                              else if (uVar4 == 0) {
                                dVar32 = NAN;
                              }
                              else if ((uVar4 >> 9 & 1) == 0) {
                                if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa2de0;
                                if ((uVar4 >> 6 & 1) == 0) {
                                  if ((uVar4 >> 7 & 1) == 0) {
                                    dVar32 = (double)(ulong)*pdVar21;
                                  }
                                  else {
                                    dVar32 = (double)(long)*pdVar21;
                                  }
                                }
                                else {
                                  dVar32 = (double)NEON_ucvtf((ulong)*(uint *)pdVar21);
                                }
                              }
                              else {
                                dVar32 = *pdVar21;
                              }
                              param_2[0x25] = (ulong)dVar32;
                              lVar25 = *(long *)(puVar17 + 2);
                              uVar4 = *(ushort *)(lVar25 + 0x2e);
                              if ((uVar4 >> 9 & 1) == 0) {
                                if ((uVar4 >> 5 & 1) == 0) {
                                  dVar32 = 0.0;
                                  *param_3 = '\x01';
                                }
                                else {
LAB_00fa2f78:
                                  dVar32 = (double)(long)*(int *)(lVar25 + 0x18);
                                }
                              }
                              else if (uVar4 == 0) {
                                dVar32 = NAN;
                              }
                              else if ((uVar4 >> 9 & 1) == 0) {
                                if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa2f78;
                                if ((uVar4 >> 6 & 1) == 0) {
                                  if ((uVar4 >> 7 & 1) == 0) {
                                    dVar32 = (double)*(ulong *)(lVar25 + 0x18);
                                  }
                                  else {
                                    dVar32 = (double)(long)*(ulong *)(lVar25 + 0x18);
                                  }
                                }
                                else {
                                  dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x18));
                                }
                              }
                              else {
                                dVar32 = *(double *)(lVar25 + 0x18);
                              }
                              param_2[0x26] = (ulong)dVar32;
                              lVar25 = *(long *)(puVar17 + 2);
                              uVar4 = *(ushort *)(lVar25 + 0x46);
                              if ((uVar4 >> 9 & 1) == 0) {
                                if ((uVar4 >> 5 & 1) == 0) {
                                  dVar32 = 0.0;
                                  *param_3 = '\x01';
                                }
                                else {
LAB_00fa2fdc:
                                  dVar32 = (double)(long)*(int *)(lVar25 + 0x30);
                                }
                              }
                              else if (uVar4 == 0) {
                                dVar32 = NAN;
                              }
                              else if ((uVar4 >> 9 & 1) == 0) {
                                if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa2fdc;
                                if ((uVar4 >> 6 & 1) == 0) {
                                  if ((uVar4 >> 7 & 1) == 0) {
                                    dVar32 = (double)*(ulong *)(lVar25 + 0x30);
                                  }
                                  else {
                                    dVar32 = (double)(long)*(ulong *)(lVar25 + 0x30);
                                  }
                                }
                                else {
                                  dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x30));
                                }
                              }
                              else {
                                dVar32 = *(double *)(lVar25 + 0x30);
                              }
                              param_2[0x27] = (ulong)dVar32;
                              if (*(short *)((long)local_f0 + 0x2e) == 3) {
                    /* try { // try from 00fa3010 to 00fa3023 has its CatchHandler @ 00fa48e4 */
                                uVar7 = __strlen_chk("OffsetTemperatureCoefficient",0x1d);
                                uVar20 = (ulong)local_f0[6];
                                puVar17 = *(uint **)(local_f0 + 8);
                                if (local_f0[6] == 0) {
                                  local_f0 = (uint *)0x0;
                                  puVar28 = puVar17;
                                }
                                else {
                                  lVar25 = uVar20 * 0x30;
                                  puVar27 = puVar17;
                                  do {
                                    uVar19 = *puVar27;
                                    if ((*(ushort *)((long)puVar27 + 0x16) & 0x1000) != 0) {
                                      uVar19 = 0x15 - (int)*(char *)((long)puVar27 + 0x15);
                                    }
                                    local_f0 = (uint *)uVar20;
                                    if (uVar19 == uVar7) {
                                      puVar31 = *(uint **)(puVar27 + 2);
                                      if ((*(ushort *)((long)puVar27 + 0x16) & 0x1000) != 0) {
                                        puVar31 = puVar27;
                                      }
                                      puVar28 = puVar27;
                                      if ((puVar31 == (uint *)"OffsetTemperatureCoefficient") ||
                                         (iVar8 = memcmp("OffsetTemperatureCoefficient",puVar31,
                                                         (ulong)uVar7), iVar8 == 0)) break;
                                    }
                                    lVar25 = lVar25 + -0x30;
                                    puVar27 = puVar27 + 0xc;
                                    puVar28 = puVar17 + uVar20 * 0xc;
                                  } while (lVar25 != 0);
                                }
                                if (puVar28 == puVar17 + (long)local_f0 * 0xc) goto LAB_00fa30e0;
                                local_e0 = puVar28 + 6;
                              }
                              else {
LAB_00fa30e0:
                                *param_3 = '\x01';
                              }
                              if (*(short *)((long)local_e0 + 0x16) != 4) {
                                if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa313c to 00fa314f has its CatchHandler @ 00fa48d4 */
                                  thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                     *(undefined8 *)(puVar6 + 8),
                                                                                                          
                                                  "OffsetTemperatureCoefficient must be an array.",
                                                  0x2e);
                                }
                                goto LAB_00fa3178;
                              }
                              if (*local_e0 != 3) {
                                if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa3164 to 00fa3177 has its CatchHandler @ 00fa48c4 */
                                  thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                     *(undefined8 *)(puVar6 + 8),
                                                                                                          
                                                  "OffsetTemperatureCoefficient must have dimension 3."
                                                  ,0x33);
                                }
                                goto LAB_00fa3178;
                              }
                              pdVar21 = *(double **)(local_e0 + 2);
                              uVar4 = *(ushort *)((long)pdVar21 + 0x16);
                              if ((uVar4 >> 9 & 1) == 0) {
                                if ((uVar4 >> 5 & 1) == 0) {
                                  dVar32 = 0.0;
                                  *param_3 = '\x01';
                                }
                                else {
LAB_00fa31c4:
                                  dVar32 = (double)(long)*(int *)pdVar21;
                                }
                              }
                              else if (uVar4 == 0) {
                                dVar32 = NAN;
                              }
                              else if ((uVar4 >> 9 & 1) == 0) {
                                if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa31c4;
                                if ((uVar4 >> 6 & 1) == 0) {
                                  if ((uVar4 >> 7 & 1) == 0) {
                                    dVar32 = (double)(ulong)*pdVar21;
                                  }
                                  else {
                                    dVar32 = (double)(long)*pdVar21;
                                  }
                                }
                                else {
                                  dVar32 = (double)NEON_ucvtf((ulong)*(uint *)pdVar21);
                                }
                              }
                              else {
                                dVar32 = *pdVar21;
                              }
                              param_2[0x29] = (ulong)dVar32;
                              lVar25 = *(long *)(local_e0 + 2);
                              uVar4 = *(ushort *)(lVar25 + 0x2e);
                              if ((uVar4 >> 9 & 1) == 0) {
                                if ((uVar4 >> 5 & 1) == 0) {
                                  dVar32 = 0.0;
                                  *param_3 = '\x01';
                                }
                                else {
LAB_00fa3284:
                                  dVar32 = (double)(long)*(int *)(lVar25 + 0x18);
                                }
                              }
                              else if (uVar4 == 0) {
                                dVar32 = NAN;
                              }
                              else if ((uVar4 >> 9 & 1) == 0) {
                                if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa3284;
                                if ((uVar4 >> 6 & 1) == 0) {
                                  if ((uVar4 >> 7 & 1) == 0) {
                                    dVar32 = (double)*(ulong *)(lVar25 + 0x18);
                                  }
                                  else {
                                    dVar32 = (double)(long)*(ulong *)(lVar25 + 0x18);
                                  }
                                }
                                else {
                                  dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x18));
                                }
                              }
                              else {
                                dVar32 = *(double *)(lVar25 + 0x18);
                              }
                              param_2[0x2a] = (ulong)dVar32;
                              lVar25 = *(long *)(local_e0 + 2);
                              uVar4 = *(ushort *)(lVar25 + 0x46);
                              if ((uVar4 >> 9 & 1) == 0) {
                                if ((uVar4 >> 5 & 1) == 0) {
                                  dVar32 = 0.0;
                                  *param_3 = '\x01';
                                }
                                else {
LAB_00fa32ec:
                                  dVar32 = (double)(long)*(int *)(lVar25 + 0x30);
                                }
                              }
                              else if (uVar4 == 0) {
                                dVar32 = NAN;
                              }
                              else if ((uVar4 >> 9 & 1) == 0) {
                                if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa32ec;
                                if ((uVar4 >> 6 & 1) == 0) {
                                  if ((uVar4 >> 7 & 1) == 0) {
                                    dVar32 = (double)*(ulong *)(lVar25 + 0x30);
                                  }
                                  else {
                                    dVar32 = (double)(long)*(ulong *)(lVar25 + 0x30);
                                  }
                                }
                                else {
                                  dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 0x30));
                                }
                              }
                              else {
                                dVar32 = *(double *)(lVar25 + 0x30);
                              }
                              param_2[0x2b] = (ulong)dVar32;
                              param_2[0x28] = 0;
LAB_00fa3314:
                              sVar5 = *(short *)((long)puVar29 + 0x2e);
joined_r0x00fa2f1c:
                              if (sVar5 == 3) {
LAB_00fa3320:
                    /* try { // try from 00fa3320 to 00fa3333 has its CatchHandler @ 00fa4924 */
                                uVar7 = __strlen_chk("DtAccelRef",0xb);
                                uVar20 = (ulong)puVar29[6];
                                puVar17 = *(uint **)(puVar29 + 8);
                                if (puVar29[6] == 0) {
                                  uVar20 = 0;
                                  puVar29 = puVar17;
                                }
                                else {
                                  lVar25 = uVar20 * 0x30;
                                  puVar28 = puVar17;
                                  do {
                                    uVar19 = *puVar28;
                                    if ((*(ushort *)((long)puVar28 + 0x16) & 0x1000) != 0) {
                                      uVar19 = 0x15 - (int)*(char *)((long)puVar28 + 0x15);
                                    }
                                    if (uVar19 == uVar7) {
                                      puVar27 = *(uint **)(puVar28 + 2);
                                      if ((*(ushort *)((long)puVar28 + 0x16) & 0x1000) != 0) {
                                        puVar27 = puVar28;
                                      }
                                      puVar29 = puVar28;
                                      if ((puVar27 == (uint *)"DtAccelRef") ||
                                         (iVar8 = memcmp("DtAccelRef",puVar27,(ulong)uVar7),
                                         iVar8 == 0)) break;
                                    }
                                    lVar25 = lVar25 + -0x30;
                                    puVar28 = puVar28 + 0xc;
                                    puVar29 = puVar17 + uVar20 * 0xc;
                                  } while (lVar25 != 0);
                                }
                                if (puVar29 == puVar17 + uVar20 * 0xc) goto LAB_00fa349c;
                                if (*param_3 != '\0') goto LAB_00fa34a4;
                                uVar4 = *(ushort *)((long)puVar29 + 0x2e);
                                if ((uVar4 >> 9 & 1) == 0) {
                                  if ((uVar4 >> 5 & 1) == 0) {
                                    dVar32 = 0.0;
                                    *param_3 = '\x01';
                                  }
                                  else {
LAB_00fa3424:
                                    dVar32 = (double)(long)(int)puVar29[6];
                                  }
                                }
                                else if (uVar4 == 0) {
                                  dVar32 = NAN;
                                }
                                else if ((uVar4 >> 9 & 1) == 0) {
                                  if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa3424;
                                  if ((uVar4 >> 6 & 1) == 0) {
                                    if ((uVar4 >> 7 & 1) == 0) {
                                      dVar32 = (double)*(ulong *)(puVar29 + 6);
                                    }
                                    else {
                                      dVar32 = (double)(long)*(ulong *)(puVar29 + 6);
                                    }
                                  }
                                  else {
                                    dVar32 = (double)NEON_ucvtf((ulong)puVar29[6]);
                                  }
                                }
                                else {
                                  dVar32 = *(double *)(puVar29 + 6);
                                }
                                param_2[0x37] = (ulong)dVar32;
                                if (*param_3 != '\0') {
                                  if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa3460 to 00fa3473 has its CatchHandler @ 00fa4884 */
                                    thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                       *(undefined8 *)(puVar6 + 8),
                                                                                                              
                                                  "Could not parse accel time offset to double.",
                                                  0x2c);
                                  }
                                  goto LAB_00fa3180;
                                }
                              }
                              else {
LAB_00fa349c:
                                *param_3 = '\x01';
LAB_00fa34a4:
                                *param_3 = '\0';
                                param_2[0x37] = 0;
                              }
                              if (*(short *)((long)param_1 + 0x16) == 3) {
                    /* try { // try from 00fa34b8 to 00fa34cb has its CatchHandler @ 00fa4904 */
                                uVar7 = __strlen_chk("Gyroscope",10);
                                uVar20 = (ulong)*param_1;
                                puVar17 = *(uint **)(param_1 + 2);
                                if (*param_1 == 0) {
                                  uVar20 = 0;
                                  puVar29 = puVar17;
                                }
                                else {
                                  lVar25 = uVar20 * 0x30;
                                  puVar28 = puVar17;
                                  do {
                                    uVar19 = *puVar28;
                                    if ((*(ushort *)((long)puVar28 + 0x16) & 0x1000) != 0) {
                                      uVar19 = 0x15 - (int)*(char *)((long)puVar28 + 0x15);
                                    }
                                    if (uVar19 == uVar7) {
                                      puVar27 = *(uint **)(puVar28 + 2);
                                      if ((*(ushort *)((long)puVar28 + 0x16) & 0x1000) != 0) {
                                        puVar27 = puVar28;
                                      }
                                      puVar29 = puVar28;
                                      if ((puVar27 == (uint *)"Gyroscope") ||
                                         (iVar8 = memcmp("Gyroscope",puVar27,(ulong)uVar7),
                                         iVar8 == 0)) break;
                                    }
                                    lVar25 = lVar25 + -0x30;
                                    puVar28 = puVar28 + 0xc;
                                    puVar29 = puVar17 + uVar20 * 0xc;
                                  } while (lVar25 != 0);
                                }
                                if (puVar29 == puVar17 + uVar20 * 0xc) goto LAB_00fa35cc;
                                if (*param_3 == '\0') {
                                  if (*(short *)((long)puVar29 + 0x2e) == 3) {
                    /* try { // try from 00fa3584 to 00fa3597 has its CatchHandler @ 00fa4894 */
                                    uVar7 = __strlen_chk("Model",6);
                                    uVar20 = (ulong)puVar29[6];
                                    puVar17 = *(uint **)(puVar29 + 8);
                                    if (puVar29[6] == 0) {
                                      uVar20 = 0;
                                      puVar28 = puVar17;
                                    }
                                    else {
                                      lVar25 = uVar20 * 0x30;
                                      puVar27 = puVar17;
                                      do {
                                        uVar19 = *puVar27;
                                        if ((*(ushort *)((long)puVar27 + 0x16) & 0x1000) != 0) {
                                          uVar19 = 0x15 - (int)*(char *)((long)puVar27 + 0x15);
                                        }
                                        if (uVar19 == uVar7) {
                                          puVar31 = *(uint **)(puVar27 + 2);
                                          if ((*(ushort *)((long)puVar27 + 0x16) & 0x1000) != 0) {
                                            puVar31 = puVar27;
                                          }
                                          puVar28 = puVar27;
                                          if ((puVar31 == (uint *)0x394c58) ||
                                             (iVar8 = memcmp("Model",puVar31,(ulong)uVar7),
                                             iVar8 == 0)) break;
                                        }
                                        lVar25 = lVar25 + -0x30;
                                        puVar27 = puVar27 + 0xc;
                                        puVar28 = puVar17 + uVar20 * 0xc;
                                      } while (lVar25 != 0);
                                    }
                                    if (puVar28 == puVar17 + uVar20 * 0xc) goto LAB_00fa3698;
                                    if (*param_3 == '\0') {
                                      if ((*(ushort *)((long)puVar28 + 0x2e) >> 10 & 1) == 0) {
                                        *param_3 = '\x01';
                                        local_c0 = 0;
                                        local_b8 = 0;
                                        local_b0 = (void *)0x0;
LAB_00fa3790:
                                        if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa37a0 to 00fa37b3 has its CatchHandler @ 00fa4854 */
                                          thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                             *(undefined8 *)(puVar6 + 8),
                                                                                                                          
                                                  "GyroscopeCalibrationModel must be a string",0x2a)
                                          ;
                                        }
                                      }
                                      else {
                                        puVar17 = *(uint **)(puVar28 + 8);
                                        if ((*(ushort *)((long)puVar28 + 0x2e) & 0x1000) != 0) {
                                          puVar17 = puVar28 + 6;
                                        }
                                        sVar9 = strlen((char *)puVar17);
                                        if (0xffffffffffffffef < sVar9) {
                    /* try { // try from 00fa4700 to 00fa4707 has its CatchHandler @ 00fa4874 */
                    /* WARNING: Subroutine does not return */
                                          FUN_0191156c(&local_c0);
                                        }
                                        if (sVar9 < 0x17) {
                                          pvVar26 = (void *)((ulong)&local_c0 | 1);
                                          local_c0 = CONCAT71(local_c0._1_7_,(char)((int)sVar9 << 1)
                                                             );
                                          if (sVar9 != 0) goto LAB_00fa3774;
                                        }
                                        else {
                                          uVar20 = sVar9 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00fa375c to 00fa3763 has its CatchHandler @ 00fa4874 */
                                          pvVar26 = (void *)FUN_0068b3fc(uVar20);
                                          local_c0 = uVar20 | 1;
                                          local_b8 = sVar9;
                                          local_b0 = pvVar26;
LAB_00fa3774:
                                          memcpy(pvVar26,puVar17,sVar9);
                                        }
                                        *(undefined1 *)((long)pvVar26 + sVar9) = 0;
                                        if (*param_3 != '\0') goto LAB_00fa3790;
                                        if (*(short *)((long)puVar29 + 0x2e) == 3) {
                    /* try { // try from 00fa37e4 to 00fa37f7 has its CatchHandler @ 00fa4844 */
                                          uVar7 = __strlen_chk("RectificationMatrix",0x14);
                                          uVar20 = (ulong)puVar29[6];
                                          puVar17 = *(uint **)(puVar29 + 8);
                                          if (puVar29[6] == 0) {
                                            uVar20 = 0;
                                            puVar28 = puVar17;
                                          }
                                          else {
                                            lVar25 = uVar20 * 0x30;
                                            puVar27 = puVar17;
                                            do {
                                              uVar19 = *puVar27;
                                              if ((*(ushort *)((long)puVar27 + 0x16) & 0x1000) != 0)
                                              {
                                                uVar19 = 0x15 - (int)*(char *)((long)puVar27 + 0x15)
                                                ;
                                              }
                                              if (uVar19 == uVar7) {
                                                puVar31 = *(uint **)(puVar27 + 2);
                                                if ((*(ushort *)((long)puVar27 + 0x16) & 0x1000) !=
                                                    0) {
                                                  puVar31 = puVar27;
                                                }
                                                puVar28 = puVar27;
                                                if ((puVar31 == (uint *)"RectificationMatrix") ||
                                                   (iVar8 = memcmp("RectificationMatrix",puVar31,
                                                                   (ulong)uVar7), iVar8 == 0))
                                                break;
                                              }
                                              lVar25 = lVar25 + -0x30;
                                              puVar27 = puVar27 + 0xc;
                                              puVar28 = puVar17 + uVar20 * 0xc;
                                            } while (lVar25 != 0);
                                          }
                                          if (puVar28 == puVar17 + uVar20 * 0xc) goto LAB_00fa38b8;
                                        }
                                        else {
LAB_00fa38b8:
                                          *param_3 = '\x01';
                                          puVar28 = puVar29;
                                        }
                                        local_e0 = puVar28 + 6;
                                        if (*(short *)((long)puVar28 + 0x2e) == 4) {
                                          if (*local_e0 != 9) {
                                            if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa393c to 00fa394f has its CatchHandler @ 00fa4824 */
                                              thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                                 *(undefined8 *)(puVar6 + 8),
                                                                                                                                  
                                                  "GyroscopeMatrix must have dimension 9.",0x26);
                                            }
                                            goto LAB_00fa3950;
                                          }
                                          pdVar21 = *(double **)(puVar28 + 8);
                                          uVar4 = *(ushort *)((long)pdVar21 + 0x16);
                                          if ((uVar4 >> 9 & 1) == 0) {
                                            if ((uVar4 >> 5 & 1) == 0) {
                                              dVar32 = 0.0;
                                              *param_3 = '\x01';
                                            }
                                            else {
LAB_00fa398c:
                                              dVar32 = (double)(long)*(int *)pdVar21;
                                            }
                                          }
                                          else if (uVar4 == 0) {
                                            dVar32 = NAN;
                                          }
                                          else if ((uVar4 >> 9 & 1) == 0) {
                                            if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa398c;
                                            if ((uVar4 >> 6 & 1) == 0) {
                                              if ((uVar4 >> 7 & 1) == 0) {
                                                dVar32 = (double)(ulong)*pdVar21;
                                              }
                                              else {
                                                dVar32 = (double)(long)*pdVar21;
                                              }
                                            }
                                            else {
                                              dVar32 = (double)NEON_ucvtf((ulong)*(uint *)pdVar21);
                                            }
                                          }
                                          else {
                                            dVar32 = *pdVar21;
                                          }
                                          param_2[0x1b] = (ulong)dVar32;
                                          lVar25 = *(long *)(puVar28 + 8);
                                          uVar4 = *(ushort *)(lVar25 + 0x2e);
                                          if ((uVar4 >> 9 & 1) == 0) {
                                            if ((uVar4 >> 5 & 1) == 0) {
                                              dVar32 = 0.0;
                                              *param_3 = '\x01';
                                            }
                                            else {
LAB_00fa3a10:
                                              dVar32 = (double)(long)*(int *)(lVar25 + 0x18);
                                            }
                                          }
                                          else if (uVar4 == 0) {
                                            dVar32 = NAN;
                                          }
                                          else if ((uVar4 >> 9 & 1) == 0) {
                                            if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa3a10;
                                            if ((uVar4 >> 6 & 1) == 0) {
                                              if ((uVar4 >> 7 & 1) == 0) {
                                                dVar32 = (double)*(ulong *)(lVar25 + 0x18);
                                              }
                                              else {
                                                dVar32 = (double)(long)*(ulong *)(lVar25 + 0x18);
                                              }
                                            }
                                            else {
                                              dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 
                                                  0x18));
                                            }
                                          }
                                          else {
                                            dVar32 = *(double *)(lVar25 + 0x18);
                                          }
                                          param_2[0x1c] = (ulong)dVar32;
                                          lVar25 = *(long *)(puVar28 + 8);
                                          uVar4 = *(ushort *)(lVar25 + 0x46);
                                          if ((uVar4 >> 9 & 1) == 0) {
                                            if ((uVar4 >> 5 & 1) == 0) {
                                              dVar32 = 0.0;
                                              *param_3 = '\x01';
                                            }
                                            else {
LAB_00fa3a8c:
                                              dVar32 = (double)(long)*(int *)(lVar25 + 0x30);
                                            }
                                          }
                                          else if (uVar4 == 0) {
                                            dVar32 = NAN;
                                          }
                                          else if ((uVar4 >> 9 & 1) == 0) {
                                            if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa3a8c;
                                            if ((uVar4 >> 6 & 1) == 0) {
                                              if ((uVar4 >> 7 & 1) == 0) {
                                                dVar32 = (double)*(ulong *)(lVar25 + 0x30);
                                              }
                                              else {
                                                dVar32 = (double)(long)*(ulong *)(lVar25 + 0x30);
                                              }
                                            }
                                            else {
                                              dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 
                                                  0x30));
                                            }
                                          }
                                          else {
                                            dVar32 = *(double *)(lVar25 + 0x30);
                                          }
                                          param_2[0x1d] = (ulong)dVar32;
                                          lVar25 = *(long *)(puVar28 + 8);
                                          uVar4 = *(ushort *)(lVar25 + 0x5e);
                                          if ((uVar4 >> 9 & 1) == 0) {
                                            if ((uVar4 >> 5 & 1) == 0) {
                                              dVar32 = 0.0;
                                              *param_3 = '\x01';
                                            }
                                            else {
LAB_00fa3b08:
                                              dVar32 = (double)(long)*(int *)(lVar25 + 0x48);
                                            }
                                          }
                                          else if (uVar4 == 0) {
                                            dVar32 = NAN;
                                          }
                                          else if ((uVar4 >> 9 & 1) == 0) {
                                            if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa3b08;
                                            if ((uVar4 >> 6 & 1) == 0) {
                                              if ((uVar4 >> 7 & 1) == 0) {
                                                dVar32 = (double)*(ulong *)(lVar25 + 0x48);
                                              }
                                              else {
                                                dVar32 = (double)(long)*(ulong *)(lVar25 + 0x48);
                                              }
                                            }
                                            else {
                                              dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 
                                                  0x48));
                                            }
                                          }
                                          else {
                                            dVar32 = *(double *)(lVar25 + 0x48);
                                          }
                                          param_2[0x1e] = (ulong)dVar32;
                                          lVar25 = *(long *)(puVar28 + 8);
                                          uVar4 = *(ushort *)(lVar25 + 0x76);
                                          if ((uVar4 >> 9 & 1) == 0) {
                                            if ((uVar4 >> 5 & 1) == 0) {
                                              dVar32 = 0.0;
                                              *param_3 = '\x01';
                                            }
                                            else {
LAB_00fa3b84:
                                              dVar32 = (double)(long)*(int *)(lVar25 + 0x60);
                                            }
                                          }
                                          else if (uVar4 == 0) {
                                            dVar32 = NAN;
                                          }
                                          else if ((uVar4 >> 9 & 1) == 0) {
                                            if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa3b84;
                                            if ((uVar4 >> 6 & 1) == 0) {
                                              if ((uVar4 >> 7 & 1) == 0) {
                                                dVar32 = (double)*(ulong *)(lVar25 + 0x60);
                                              }
                                              else {
                                                dVar32 = (double)(long)*(ulong *)(lVar25 + 0x60);
                                              }
                                            }
                                            else {
                                              dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 
                                                  0x60));
                                            }
                                          }
                                          else {
                                            dVar32 = *(double *)(lVar25 + 0x60);
                                          }
                                          param_2[0x1f] = (ulong)dVar32;
                                          lVar25 = *(long *)(puVar28 + 8);
                                          uVar4 = *(ushort *)(lVar25 + 0x8e);
                                          if ((uVar4 >> 9 & 1) == 0) {
                                            if ((uVar4 >> 5 & 1) == 0) {
                                              dVar32 = 0.0;
                                              *param_3 = '\x01';
                                            }
                                            else {
LAB_00fa3c00:
                                              dVar32 = (double)(long)*(int *)(lVar25 + 0x78);
                                            }
                                          }
                                          else if (uVar4 == 0) {
                                            dVar32 = NAN;
                                          }
                                          else if ((uVar4 >> 9 & 1) == 0) {
                                            if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa3c00;
                                            if ((uVar4 >> 6 & 1) == 0) {
                                              if ((uVar4 >> 7 & 1) == 0) {
                                                dVar32 = (double)*(ulong *)(lVar25 + 0x78);
                                              }
                                              else {
                                                dVar32 = (double)(long)*(ulong *)(lVar25 + 0x78);
                                              }
                                            }
                                            else {
                                              dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 
                                                  0x78));
                                            }
                                          }
                                          else {
                                            dVar32 = *(double *)(lVar25 + 0x78);
                                          }
                                          param_2[0x20] = (ulong)dVar32;
                                          lVar25 = *(long *)(puVar28 + 8);
                                          uVar4 = *(ushort *)(lVar25 + 0xa6);
                                          if ((uVar4 >> 9 & 1) == 0) {
                                            if ((uVar4 >> 5 & 1) == 0) {
                                              dVar32 = 0.0;
                                              *param_3 = '\x01';
                                            }
                                            else {
LAB_00fa3c7c:
                                              dVar32 = (double)(long)*(int *)(lVar25 + 0x90);
                                            }
                                          }
                                          else if (uVar4 == 0) {
                                            dVar32 = NAN;
                                          }
                                          else if ((uVar4 >> 9 & 1) == 0) {
                                            if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa3c7c;
                                            if ((uVar4 >> 6 & 1) == 0) {
                                              if ((uVar4 >> 7 & 1) == 0) {
                                                dVar32 = (double)*(ulong *)(lVar25 + 0x90);
                                              }
                                              else {
                                                dVar32 = (double)(long)*(ulong *)(lVar25 + 0x90);
                                              }
                                            }
                                            else {
                                              dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 
                                                  0x90));
                                            }
                                          }
                                          else {
                                            dVar32 = *(double *)(lVar25 + 0x90);
                                          }
                                          param_2[0x21] = (ulong)dVar32;
                                          lVar25 = *(long *)(puVar28 + 8);
                                          uVar4 = *(ushort *)(lVar25 + 0xbe);
                                          if ((uVar4 >> 9 & 1) == 0) {
                                            if ((uVar4 >> 5 & 1) == 0) {
                                              dVar32 = 0.0;
                                              *param_3 = '\x01';
                                            }
                                            else {
LAB_00fa3cf8:
                                              dVar32 = (double)(long)*(int *)(lVar25 + 0xa8);
                                            }
                                          }
                                          else if (uVar4 == 0) {
                                            dVar32 = NAN;
                                          }
                                          else if ((uVar4 >> 9 & 1) == 0) {
                                            if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa3cf8;
                                            if ((uVar4 >> 6 & 1) == 0) {
                                              if ((uVar4 >> 7 & 1) == 0) {
                                                dVar32 = (double)*(ulong *)(lVar25 + 0xa8);
                                              }
                                              else {
                                                dVar32 = (double)(long)*(ulong *)(lVar25 + 0xa8);
                                              }
                                            }
                                            else {
                                              dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 
                                                  0xa8));
                                            }
                                          }
                                          else {
                                            dVar32 = *(double *)(lVar25 + 0xa8);
                                          }
                                          param_2[0x22] = (ulong)dVar32;
                                          lVar25 = *(long *)(puVar28 + 8);
                                          uVar4 = *(ushort *)(lVar25 + 0xd6);
                                          if ((uVar4 >> 9 & 1) == 0) {
                                            if ((uVar4 >> 5 & 1) == 0) {
                                              dVar32 = 0.0;
                                              *param_3 = '\x01';
                                            }
                                            else {
LAB_00fa3d74:
                                              dVar32 = (double)(long)*(int *)(lVar25 + 0xc0);
                                            }
                                          }
                                          else if (uVar4 == 0) {
                                            dVar32 = NAN;
                                          }
                                          else if ((uVar4 >> 9 & 1) == 0) {
                                            if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa3d74;
                                            if ((uVar4 >> 6 & 1) == 0) {
                                              if ((uVar4 >> 7 & 1) == 0) {
                                                dVar32 = (double)*(ulong *)(lVar25 + 0xc0);
                                              }
                                              else {
                                                dVar32 = (double)(long)*(ulong *)(lVar25 + 0xc0);
                                              }
                                            }
                                            else {
                                              dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(lVar25 + 
                                                  0xc0));
                                            }
                                          }
                                          else {
                                            dVar32 = *(double *)(lVar25 + 0xc0);
                                          }
                                          param_2[0x23] = (ulong)dVar32;
                                          if (*(short *)((long)puVar29 + 0x2e) == 3) {
                    /* try { // try from 00fa3db8 to 00fa3dcb has its CatchHandler @ 00fa4804 */
                                            uVar7 = __strlen_chk("Offset",7);
                                            uVar20 = (ulong)puVar29[6];
                                            puVar17 = *(uint **)(puVar29 + 8);
                                            if (puVar29[6] == 0) {
                                              uVar20 = 0;
                                              puVar28 = puVar17;
                                            }
                                            else {
                                              lVar25 = uVar20 * 0x30;
                                              puVar27 = puVar17;
                                              do {
                                                uVar19 = *puVar27;
                                                if ((*(ushort *)((long)puVar27 + 0x16) & 0x1000) !=
                                                    0) {
                                                  uVar19 = 0x15 - (int)*(char *)((long)puVar27 +
                                                                                0x15);
                                                }
                                                if (uVar19 == uVar7) {
                                                  puVar31 = *(uint **)(puVar27 + 2);
                                                  if ((*(ushort *)((long)puVar27 + 0x16) & 0x1000)
                                                      != 0) {
                                                    puVar31 = puVar27;
                                                  }
                                                  puVar28 = puVar27;
                                                  if ((puVar31 == (uint *)0x3772c9) ||
                                                     (iVar8 = memcmp("Offset",puVar31,(ulong)uVar7),
                                                     iVar8 == 0)) break;
                                                }
                                                lVar25 = lVar25 + -0x30;
                                                puVar27 = puVar27 + 0xc;
                                                puVar28 = puVar17 + uVar20 * 0xc;
                                              } while (lVar25 != 0);
                                            }
                                            if (puVar28 == puVar17 + uVar20 * 0xc)
                                            goto LAB_00fa3ed4;
                                            if (*param_3 != '\0') goto LAB_00fa3edc;
                                            if (*(short *)((long)puVar28 + 0x2e) == 3) {
                    /* try { // try from 00fa3e8c to 00fa3e9f has its CatchHandler @ 00fa47e4 */
                                              uVar7 = __strlen_chk("Model",6);
                                              local_e8 = (ulong)puVar28[6];
                                              puVar17 = *(uint **)(puVar28 + 8);
                                              if (puVar28[6] == 0) {
                                                local_e8 = 0;
                                                puVar27 = puVar17;
                                              }
                                              else {
                                                lVar25 = local_e8 * 0x30;
                                                puVar31 = puVar17;
                                                do {
                                                  uVar19 = *puVar31;
                                                  if ((*(ushort *)((long)puVar31 + 0x16) & 0x1000)
                                                      != 0) {
                                                    uVar19 = 0x15 - (int)*(char *)((long)puVar31 +
                                                                                  0x15);
                                                  }
                                                  if (uVar19 == uVar7) {
                                                    __s2 = *(uint **)(puVar31 + 2);
                                                    if ((*(ushort *)((long)puVar31 + 0x16) & 0x1000)
                                                        != 0) {
                                                      __s2 = puVar31;
                                                    }
                                                    puVar27 = puVar31;
                                                    if ((__s2 == (uint *)0x394c58) ||
                                                       (iVar8 = memcmp("Model",__s2,(ulong)uVar7),
                                                       iVar8 == 0)) break;
                                                  }
                                                  lVar25 = lVar25 + -0x30;
                                                  puVar31 = puVar31 + 0xc;
                                                  puVar27 = puVar17 + local_e8 * 0xc;
                                                } while (lVar25 != 0);
                                              }
                                              if (puVar27 == puVar17 + local_e8 * 0xc)
                                              goto LAB_00fa3fa8;
                                              if (*param_3 != '\0') goto LAB_00fa3fb0;
                                              if ((*(ushort *)((long)puVar27 + 0x2e) >> 10 & 1) == 0
                                                 ) {
                                                uVar7 = 0;
                                                *param_3 = '\x01';
                                                local_d8 = 0;
                                                local_d0 = 0;
                                                local_c8 = (void *)0x0;
                                              }
                                              else {
                                                puVar17 = *(uint **)(puVar27 + 8);
                                                if ((*(ushort *)((long)puVar27 + 0x2e) & 0x1000) !=
                                                    0) {
                                                  puVar17 = puVar27 + 6;
                                                }
                                                sVar9 = strlen((char *)puVar17);
                                                if (0xffffffffffffffef < sVar9) {
                    /* try { // try from 00fa4754 to 00fa475b has its CatchHandler @ 00fa475c */
                    /* WARNING: Subroutine does not return */
                                                  FUN_0191156c(&local_d8);
                                                }
                                                if (sVar9 < 0x17) {
                                                  pvVar26 = (void *)((ulong)&local_d8 | 1);
                                                  local_d8 = CONCAT71(local_d8._1_7_,
                                                                      (char)((int)sVar9 << 1));
                                                  if (sVar9 != 0) goto LAB_00fa403c;
                                                }
                                                else {
                                                  uVar20 = sVar9 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00fa4024 to 00fa402b has its CatchHandler @ 00fa475c */
                                                  pvVar26 = (void *)FUN_0068b3fc(uVar20);
                                                  local_d8 = uVar20 | 1;
                                                  local_d0 = sVar9;
                                                  local_c8 = pvVar26;
LAB_00fa403c:
                                                  memcpy(pvVar26,puVar17,sVar9);
                                                }
                                                *(undefined1 *)((long)pvVar26 + sVar9) = 0;
                                                uVar7 = (uint)(byte)local_d8;
                                              }
                                              uVar19 = uVar7 & 1;
                                              sVar24 = (size_t)(uVar7 >> 1);
                                              sVar9 = sVar24;
                                              if (uVar19 != 0) {
                                                sVar9 = local_d0;
                                              }
                                              if (sVar9 == 8) {
                    /* try { // try from 00fa406c to 00fa4087 has its CatchHandler @ 00fa47e0 */
                                                iVar8 = FUN_01912414(&local_d8,0,0xffffffffffffffff,
                                                                     "Constant",8);
                                                if (iVar8 != 0) {
                                                  uVar19 = (byte)local_d8 & 1;
                                                  sVar24 = (size_t)((byte)local_d8 >> 1);
                                                  goto LAB_00fa409c;
                                                }
                                                *(undefined4 *)(param_2 + 0x2f) = 0;
                                                if (*(short *)((long)puVar28 + 0x2e) != 3) {
LAB_00fa43d8:
                                                  *param_3 = '\x01';
LAB_00fa43e0:
                                                  if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa43f0 to 00fa4403 has its CatchHandler @ 00fa4784 */
                                                    thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                                       *(undefined8 *)(puVar6 + 8),
                                                                                                                                              
                                                  "ConstantOffset should exist for Constant offset model."
                                                  ,0x36);
                                                  }
                                                  goto LAB_00fa44ec;
                                                }
                    /* try { // try from 00fa4170 to 00fa4183 has its CatchHandler @ 00fa478c */
                                                uVar7 = __strlen_chk("ConstantOffset",0xf);
                                                uVar20 = (ulong)puVar28[6];
                                                puVar17 = *(uint **)(puVar28 + 8);
                                                if (puVar28[6] == 0) {
                                                  uVar20 = 0;
                                                  puVar28 = puVar17;
                                                }
                                                else {
                                                  lVar25 = uVar20 * 0x30;
                                                  puVar27 = puVar17;
                                                  do {
                                                    uVar19 = *puVar27;
                                                    if ((*(ushort *)((long)puVar27 + 0x16) & 0x1000)
                                                        != 0) {
                                                      uVar19 = 0x15 - (int)*(char *)((long)puVar27 +
                                                                                    0x15);
                                                    }
                                                    if (uVar19 == uVar7) {
                                                      puVar31 = *(uint **)(puVar27 + 2);
                                                      if ((*(ushort *)((long)puVar27 + 0x16) &
                                                          0x1000) != 0) {
                                                        puVar31 = puVar27;
                                                      }
                                                      puVar28 = puVar27;
                                                      if ((puVar31 == (uint *)"ConstantOffset") ||
                                                         (iVar8 = memcmp("ConstantOffset",puVar31,
                                                                         (ulong)uVar7), iVar8 == 0))
                                                      break;
                                                    }
                                                    lVar25 = lVar25 + -0x30;
                                                    puVar27 = puVar27 + 0xc;
                                                    puVar28 = puVar17 + uVar20 * 0xc;
                                                  } while (lVar25 != 0);
                                                }
                                                if (puVar28 == puVar17 + uVar20 * 0xc)
                                                goto LAB_00fa43d8;
                                                if (*param_3 != '\0') goto LAB_00fa43e0;
                                                if (*(short *)((long)puVar28 + 0x2e) != 4) {
                                                  *param_3 = '\x01';
                                                  if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa4518 to 00fa452b has its CatchHandler @ 00fa4774 */
                                                    thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                                       *(undefined8 *)(puVar6 + 8),
                                                                                                                                              
                                                  "ConstantOffset must be an array.",0x20);
                                                  }
                                                  goto LAB_00fa44ec;
                                                }
                                                if (puVar28[6] != 3) {
                                                  *param_3 = '\x01';
                                                  if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa4578 to 00fa458b has its CatchHandler @ 00fa4770 */
                                                    thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                                       *(undefined8 *)(puVar6 + 8),
                                                                                                                                              
                                                  "ConstantOffset array size must be 3.",0x24);
                                                  }
                                                  goto LAB_00fa44ec;
                                                }
                                                pdVar21 = *(double **)(puVar28 + 8);
                                                uVar4 = *(ushort *)((long)pdVar21 + 0x16);
                                                if ((uVar4 >> 9 & 1) == 0) {
                                                  if ((uVar4 >> 5 & 1) == 0) {
                                                    dVar32 = 0.0;
                                                    *param_3 = '\x01';
                                                  }
                                                  else {
LAB_00fa45f4:
                                                    dVar32 = (double)(long)*(int *)pdVar21;
                                                  }
                                                }
                                                else if (uVar4 == 0) {
                                                  dVar32 = NAN;
                                                }
                                                else if ((uVar4 >> 9 & 1) == 0) {
                                                  if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa45f4;
                                                  if ((uVar4 >> 6 & 1) == 0) {
                                                    if ((uVar4 >> 7 & 1) == 0) {
                                                      dVar32 = (double)(ulong)*pdVar21;
                                                    }
                                                    else {
                                                      dVar32 = (double)(long)*pdVar21;
                                                    }
                                                  }
                                                  else {
                                                    dVar32 = (double)NEON_ucvtf((ulong)*(uint *)
                                                  pdVar21);
                                                  }
                                                }
                                                else {
                                                  dVar32 = *pdVar21;
                                                }
                                                param_2[0x30] = (ulong)dVar32;
                                                lVar25 = *(long *)(puVar28 + 8);
                                                uVar4 = *(ushort *)(lVar25 + 0x2e);
                                                if ((uVar4 >> 9 & 1) == 0) {
                                                  if ((uVar4 >> 5 & 1) == 0) {
                                                    dVar32 = 0.0;
                                                    *param_3 = '\x01';
                                                  }
                                                  else {
LAB_00fa4658:
                                                    dVar32 = (double)(long)*(int *)(lVar25 + 0x18);
                                                  }
                                                }
                                                else if (uVar4 == 0) {
                                                  dVar32 = NAN;
                                                }
                                                else if ((uVar4 >> 9 & 1) == 0) {
                                                  if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa4658;
                                                  if ((uVar4 >> 6 & 1) == 0) {
                                                    if ((uVar4 >> 7 & 1) == 0) {
                                                      dVar32 = (double)*(ulong *)(lVar25 + 0x18);
                                                    }
                                                    else {
                                                      dVar32 = (double)(long)*(ulong *)(lVar25 + 
                                                  0x18);
                                                  }
                                                  }
                                                  else {
                                                    dVar32 = (double)NEON_ucvtf((ulong)*(uint *)(
                                                  lVar25 + 0x18));
                                                  }
                                                }
                                                else {
                                                  dVar32 = *(double *)(lVar25 + 0x18);
                                                }
                                                param_2[0x31] = (ulong)dVar32;
                                                lVar25 = *(long *)(puVar28 + 8);
                                                uVar4 = *(ushort *)(lVar25 + 0x46);
                                                if ((uVar4 >> 9 & 1) == 0) {
                                                  if ((uVar4 >> 5 & 1) == 0) {
                                                    *param_3 = '\x01';
                                                    param_2[0x32] = 0;
                                                  }
                                                  else {
LAB_00fa46c4:
                                                    param_2[0x32] =
                                                         (ulong)(double)(long)*(int *)(lVar25 + 0x30
                                                                                      );
                                                  }
                                                }
                                                else if (uVar4 == 0) {
                                                  param_2[0x32] = 0x7ff8000000000000;
                                                }
                                                else if ((uVar4 >> 9 & 1) == 0) {
                                                  if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa46c4;
                                                  if ((uVar4 >> 6 & 1) == 0) {
                                                    if ((uVar4 >> 7 & 1) == 0) {
                                                      param_2[0x32] =
                                                           (ulong)(double)*(ulong *)(lVar25 + 0x30);
                                                    }
                                                    else {
                                                      param_2[0x32] =
                                                           (ulong)(double)(long)*(ulong *)(lVar25 + 
                                                  0x30);
                                                  }
                                                  }
                                                  else {
                                                    uVar20 = NEON_ucvtf((ulong)*(uint *)(lVar25 + 
                                                  0x30));
                                                  param_2[0x32] = uVar20;
                                                  }
                                                }
                                                else {
                                                  param_2[0x32] = *(ulong *)(lVar25 + 0x30);
                                                }
LAB_00fa4214:
                                                if (*(short *)((long)puVar29 + 0x2e) == 3) {
                    /* try { // try from 00fa4220 to 00fa4233 has its CatchHandler @ 00fa4788 */
                                                  uVar7 = __strlen_chk("DtGyroRef",10);
                                                  uVar20 = (ulong)puVar29[6];
                                                  puVar17 = *(uint **)(puVar29 + 8);
                                                  if (puVar29[6] == 0) {
                                                    uVar20 = 0;
                                                    puVar29 = puVar17;
                                                  }
                                                  else {
                                                    lVar25 = uVar20 * 0x30;
                                                    puVar28 = puVar17;
                                                    do {
                                                      uVar19 = *puVar28;
                                                      if ((*(ushort *)((long)puVar28 + 0x16) &
                                                          0x1000) != 0) {
                                                        uVar19 = 0x15 - (int)*(char *)((long)puVar28
                                                                                      + 0x15);
                                                      }
                                                      if (uVar19 == uVar7) {
                                                        puVar27 = *(uint **)(puVar28 + 2);
                                                        if ((*(ushort *)((long)puVar28 + 0x16) &
                                                            0x1000) != 0) {
                                                          puVar27 = puVar28;
                                                        }
                                                        puVar29 = puVar28;
                                                        if ((puVar27 == (uint *)"DtGyroRef") ||
                                                           (iVar8 = memcmp("DtGyroRef",puVar27,
                                                                           (ulong)uVar7), iVar8 == 0
                                                           )) break;
                                                      }
                                                      lVar25 = lVar25 + -0x30;
                                                      puVar28 = puVar28 + 0xc;
                                                      puVar29 = puVar17 + uVar20 * 0xc;
                                                    } while (lVar25 != 0);
                                                  }
                                                  if (puVar29 == puVar17 + uVar20 * 0xc)
                                                  goto LAB_00fa4440;
                                                  if (*param_3 == '\0') {
                                                    uVar4 = *(ushort *)((long)puVar29 + 0x2e);
                                                    if ((uVar4 >> 9 & 1) == 0) {
                                                      if ((uVar4 >> 5 & 1) == 0) {
                                                        dVar32 = 0.0;
                                                        *param_3 = '\x01';
                                                      }
                                                      else {
LAB_00fa4550:
                                                        dVar32 = (double)(long)(int)puVar29[6];
                                                      }
                                                    }
                                                    else if (uVar4 == 0) {
                                                      dVar32 = NAN;
                                                    }
                                                    else if ((uVar4 >> 9 & 1) == 0) {
                                                      if ((uVar4 >> 5 & 1) != 0) goto LAB_00fa4550;
                                                      if ((uVar4 >> 6 & 1) == 0) {
                                                        if ((uVar4 >> 7 & 1) == 0) {
                                                          dVar32 = (double)*(ulong *)(puVar29 + 6);
                                                        }
                                                        else {
                                                          dVar32 = (double)(long)*(ulong *)(puVar29 
                                                  + 6);
                                                  }
                                                  }
                                                  else {
                                                    dVar32 = (double)NEON_ucvtf((ulong)puVar29[6]);
                                                  }
                                                  }
                                                  else {
                                                    dVar32 = *(double *)(puVar29 + 6);
                                                  }
                                                  param_2[0x36] = (ulong)dVar32;
                                                  if ((*param_3 != '\0') &&
                                                     ((puVar6[0x10] & 0xf) != 0)) {
                    /* try { // try from 00fa45bc to 00fa45cf has its CatchHandler @ 00fa476c */
                                                    thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                                       *(undefined8 *)(puVar6 + 8),
                                                                                                                                              
                                                  "Could not parse gyro time offset to double.",0x2b
                                                  );
                                                  }
                                                  goto LAB_00fa44ec;
                                                  }
                                                }
                                                else {
LAB_00fa4440:
                                                  *param_3 = '\x01';
                                                }
                                                *param_3 = '\0';
                                                param_2[0x36] = 0;
                                              }
                                              else {
LAB_00fa409c:
                                                sVar9 = sVar24;
                                                if (uVar19 != 0) {
                                                  sVar9 = local_d0;
                                                }
                                                if (sVar9 == 0x1b) {
                    /* try { // try from 00fa40ac to 00fa40c7 has its CatchHandler @ 00fa47dc */
                                                  iVar8 = FUN_01912414(&local_d8,0,
                                                                       0xffffffffffffffff,
                                                                       "LinearTemperatureDependence"
                                                                       ,0x1b);
                                                  if (iVar8 == 0) {
                                                    *(undefined4 *)(param_2 + 0x2f) = 1;
                                                    goto LAB_00fa4214;
                                                  }
                                                  uVar19 = (byte)local_d8 & 1;
                                                  sVar24 = (size_t)((byte)local_d8 >> 1);
                                                }
                                                if (uVar19 != 0) {
                                                  sVar24 = local_d0;
                                                }
                    /* try { // try from 00fa40ec to 00fa4107 has its CatchHandler @ 00fa47d8 */
                                                if ((sVar24 == 0x1a) &&
                                                   (iVar8 = FUN_01912414(&local_d8,0,
                                                                         0xffffffffffffffff,
                                                                                                                                                  
                                                  "TemperaturePiecewiseLinear",0x1a), iVar8 == 0)) {
                                                  *(undefined4 *)(param_2 + 0x2f) = 2;
                                                  if (*(short *)((long)puVar28 + 0x2e) == 3) {
                    /* try { // try from 00fa42cc to 00fa42df has its CatchHandler @ 00fa4780 */
                                                    uVar7 = __strlen_chk("TemperatureOffsetPairs",
                                                                         0x17);
                                                    uVar20 = (ulong)puVar28[6];
                                                    puVar17 = *(uint **)(puVar28 + 8);
                                                    if (puVar28[6] == 0) {
                                                      uVar20 = 0;
                                                      puVar28 = puVar17;
                                                    }
                                                    else {
                                                      lVar25 = uVar20 * 0x30;
                                                      puVar27 = puVar17;
                                                      do {
                                                        uVar19 = *puVar27;
                                                        if ((*(ushort *)((long)puVar27 + 0x16) &
                                                            0x1000) != 0) {
                                                          uVar19 = 0x15 - (int)*(char *)((long)
                                                  puVar27 + 0x15);
                                                  }
                                                  if (uVar19 == uVar7) {
                                                    puVar31 = *(uint **)(puVar27 + 2);
                                                    if ((*(ushort *)((long)puVar27 + 0x16) & 0x1000)
                                                        != 0) {
                                                      puVar31 = puVar27;
                                                    }
                                                    puVar28 = puVar27;
                                                    if ((puVar31 == (uint *)"TemperatureOffsetPairs"
                                                        ) || (iVar8 = memcmp(
                                                  "TemperatureOffsetPairs",puVar31,(ulong)uVar7),
                                                  iVar8 == 0)) break;
                                                  }
                                                  lVar25 = lVar25 + -0x30;
                                                  puVar27 = puVar27 + 0xc;
                                                  puVar28 = puVar17 + uVar20 * 0xc;
                                                  } while (lVar25 != 0);
                                                  }
                                                  if (puVar28 == puVar17 + uVar20 * 0xc)
                                                  goto LAB_00fa44c0;
                                                  if (*param_3 == '\0') {
                    /* try { // try from 00fa4488 to 00fa448f has its CatchHandler @ 00fa4780 */
                                                    FUN_00fa4bc8(puVar28 + 6,param_2 + 0x33,param_3)
                                                    ;
                                                    if (*param_3 == '\0') goto LAB_00fa4214;
                                                    if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa44a8 to 00fa44bb has its CatchHandler @ 00fa477c */
                                                      thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                                         *(undefined8 *)(puVar6 + 8)
                                                                         ,
                                                  "Failed to parse TemperatureOffsetPairs for gyro",
                                                  0x2f);
                                                  }
                                                  goto LAB_00fa44ec;
                                                  }
                                                  }
                                                  else {
LAB_00fa44c0:
                                                    *param_3 = '\x01';
                                                  }
                                                  if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa44d8 to 00fa44eb has its CatchHandler @ 00fa4778 */
                                                    thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                                       *(undefined8 *)(puVar6 + 8),
                                                                                                                                              
                                                  "TemperatureOffsetPairs should exist if offset model is piecewise linear."
                                                  ,0x48);
                                                  }
                                                }
                                                else {
                                                  *param_3 = '\x01';
                                                  if ((puVar6[0x10] & 0xf) != 0) {
                                                    sVar9 = local_d8 >> 1 & 0x7f;
                                                    pvVar26 = (void *)((ulong)&local_d8 | 1);
                                                    if ((local_d8 & 1) != 0) {
                                                      sVar9 = local_d0;
                                                      pvVar26 = local_c8;
                                                    }
                    /* try { // try from 00fa4140 to 00fa415b has its CatchHandler @ 00fa4790 */
                                                    FUN_0069cf20(PTR_PTR_019a2ce8,1,
                                                                 "Gyro offset model undefined ({})",
                                                                 0x20,pvVar26,sVar9);
                                                  }
                                                }
                                              }
LAB_00fa44ec:
                                              if ((local_d8 & 1) != 0) {
                                                free(local_c8);
                                              }
                                            }
                                            else {
LAB_00fa3fa8:
                                              *param_3 = '\x01';
LAB_00fa3fb0:
                                              if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa3fc0 to 00fa3fd3 has its CatchHandler @ 00fa47f4 */
                                                thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                                   *(undefined8 *)(puVar6 + 8),
                                                                                                                                      
                                                  "Gyro offset should contain Model.",0x21);
                                              }
                                            }
                                          }
                                          else {
LAB_00fa3ed4:
                                            *param_3 = '\x01';
LAB_00fa3edc:
                                            if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa3eec to 00fa3eff has its CatchHandler @ 00fa4814 */
                                              thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                                 *(undefined8 *)(puVar6 + 8),
                                                                 "Gyroscope offset must exist.",0x1c
                                                                );
                                            }
                                          }
                                        }
                                        else {
                                          if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa3914 to 00fa3927 has its CatchHandler @ 00fa4834 */
                                            thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                               *(undefined8 *)(puVar6 + 8),
                                                               "GyroscopeMatrix must be an array.",
                                                               0x21);
                                          }
LAB_00fa3950:
                                          *param_3 = '\x01';
                                        }
                                      }
                                      if ((local_c0 & 1) != 0) {
                                        free(local_b0);
                                      }
                                      goto LAB_00fa3180;
                                    }
                                  }
                                  else {
LAB_00fa3698:
                                    *param_3 = '\x01';
                                  }
                                  if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa36b0 to 00fa36c3 has its CatchHandler @ 00fa48a4 */
                                    thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                       *(undefined8 *)(puVar6 + 8),
                                                       "Gyroscope calibration model must exist",0x26
                                                      );
                                  }
                                  goto LAB_00fa3180;
                                }
                              }
                              else {
LAB_00fa35cc:
                                *param_3 = '\x01';
                              }
                              if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa35e4 to 00fa35f7 has its CatchHandler @ 00fa4934 */
                                thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                   *(undefined8 *)(puVar6 + 8),
                                                   "Calibration must have Gyroscope node.",0x25);
                              }
                            }
                            else {
LAB_00fa27c0:
                              if ((bVar3 & 1) != 0) {
                                sVar24 = local_88;
                              }
                    /* try { // try from 00fa27d0 to 00fa27eb has its CatchHandler @ 00fa4984 */
                              if ((sVar24 == 0x1a) &&
                                 (iVar8 = FUN_01912414(&local_90,0,0xffffffffffffffff,
                                                       "TemperaturePiecewiseLinear",0x1a),
                                 iVar8 == 0)) {
                                *(undefined4 *)(param_2 + 0x24) = 2;
                                if (*(short *)((long)local_f0 + 0x2e) == 3) {
                    /* try { // try from 00fa2a10 to 00fa2a23 has its CatchHandler @ 00fa4974 */
                                  uVar7 = __strlen_chk("TemperatureOffsetPairs",0x17);
                                  local_e8 = (ulong)local_f0[6];
                                  puVar17 = *(uint **)(local_f0 + 8);
                                  if (local_f0[6] == 0) {
                                    local_e8 = 0;
                                    puVar28 = puVar17;
                                  }
                                  else {
                                    lVar25 = local_e8 * 0x30;
                                    puVar27 = puVar17;
                                    do {
                                      uVar19 = *puVar27;
                                      if ((*(ushort *)((long)puVar27 + 0x16) & 0x1000) != 0) {
                                        uVar19 = 0x15 - (int)*(char *)((long)puVar27 + 0x15);
                                      }
                                      if (uVar19 == uVar7) {
                                        puVar31 = *(uint **)(puVar27 + 2);
                                        if ((*(ushort *)((long)puVar27 + 0x16) & 0x1000) != 0) {
                                          puVar31 = puVar27;
                                        }
                                        puVar28 = puVar27;
                                        if ((puVar31 == (uint *)"TemperatureOffsetPairs") ||
                                           (iVar8 = memcmp("TemperatureOffsetPairs",puVar31,
                                                           (ulong)uVar7), iVar8 == 0)) break;
                                      }
                                      lVar25 = lVar25 + -0x30;
                                      puVar27 = puVar27 + 0xc;
                                      puVar28 = puVar17 + local_e8 * 0xc;
                                    } while (lVar25 != 0);
                                  }
                                  if (puVar28 == puVar17 + local_e8 * 0xc) goto LAB_00fa2d80;
                                  if (*param_3 == '\0') {
                    /* try { // try from 00fa2d48 to 00fa2d4f has its CatchHandler @ 00fa4974 */
                                    FUN_00fa4bc8(puVar28 + 6,param_2 + 0x2c,param_3);
                                    if (*param_3 == '\0') goto LAB_00fa3314;
                                    if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa2d68 to 00fa2d7b has its CatchHandler @ 00fa48b4 */
                                      thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                         *(undefined8 *)(puVar6 + 8),
                                                                                                                  
                                                  "Failed to parse temperature offset pairs for accel"
                                                  ,0x32);
                                    }
                                    goto LAB_00fa3180;
                                  }
                                }
                                else {
LAB_00fa2d80:
                                  *param_3 = '\x01';
                                }
                                if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa2d98 to 00fa2dab has its CatchHandler @ 00fa4964 */
                                  thunk_FUN_01849690(1,*(undefined8 *)puVar6,
                                                     *(undefined8 *)(puVar6 + 8),
                                                                                                          
                                                  "Temperature offset pairs should exist if offset model is piecewise linear."
                                                  ,0x4a);
                                }
                              }
                              else {
                                *param_3 = '\x01';
                                if ((puVar6[0x10] & 0xf) != 0) {
                                  sVar9 = local_90 >> 1 & 0x7f;
                                  pvVar26 = (void *)((ulong)&local_90 | 1);
                                  if ((local_90 & 1) != 0) {
                                    sVar9 = local_88;
                                    pvVar26 = local_80;
                                  }
                    /* try { // try from 00fa2824 to 00fa283f has its CatchHandler @ 00fa4988 */
                                  FUN_0069cf20(PTR_PTR_019a2ce8,1,
                                               "Accel offset model not defined ({})",0x23,pvVar26,
                                               sVar9);
                                }
                              }
                            }
LAB_00fa3180:
                            if ((local_a8 & 1) != 0) {
                              free(local_98);
                            }
                            if ((local_90 & 1) != 0) {
                              free(local_80);
                            }
                            goto LAB_00fa1f5c;
                          }
                          if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa2698 to 00fa26ab has its CatchHandler @ 00fa49d0 */
                            thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                                               "Accelerometer Offset Model must be a string.",0x2c);
                          }
                        }
                        else if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa21e4 to 00fa21f7 has its CatchHandler @ 00fa49f0 */
                          thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                                             "AccelerometerMatrix must have dimension 9.",0x2a);
                        }
                      }
                      else if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa21bc to 00fa21cf has its CatchHandler @ 00fa4a10 */
                        thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                                           "AccelerometerMatrix must be an array.",0x25);
                      }
                      *param_3 = '\x01';
                      goto LAB_00fa1f5c;
                    }
                  }
                  else {
LAB_00fa20a8:
                    *param_3 = '\x01';
                  }
                  if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa20c0 to 00fa20d3 has its CatchHandler @ 00fa4a40 */
                    thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                                       "Accelerometer node must have an offset key.",0x2b);
                  }
                  goto LAB_00fa1f5c;
                }
              }
              if ((puVar6[0x10] & 0xf) != 0) {
                    /* try { // try from 00fa1f48 to 00fa1f5b has its CatchHandler @ 00fa4a50 */
                thunk_FUN_01849690(1,*(undefined8 *)puVar6,*(undefined8 *)(puVar6 + 8),
                                   "Accelerometer calibration model must be a string.",0x31);
              }
LAB_00fa1f5c:
              if ((local_78 & 1) == 0) {
                return;
              }
              free(local_68);
              return;
            }
          }
          *param_3 = '\x01';
          if ((puVar6[0x10] & 0xf) == 0) {
            return;
          }
          uVar10 = *(undefined8 *)puVar6;
          uVar11 = *(undefined8 *)(puVar6 + 8);
          pcVar12 = "Accelerometer calibration model must exist.";
          uVar13 = 0x2b;
          goto LAB_00fa14e0;
        }
      }
      *param_3 = '\x01';
      if ((puVar6[0x10] & 0xf) == 0) {
        return;
      }
      uVar10 = *(undefined8 *)puVar6;
      uVar11 = *(undefined8 *)(puVar6 + 8);
      pcVar12 = "Calibration must have Accelerometer node.";
      uVar13 = 0x29;
      goto LAB_00fa14e0;
    }
  }
  if ((puVar6[0x10] & 0xf) == 0) {
    return;
  }
  uVar10 = *(undefined8 *)puVar6;
  uVar11 = *(undefined8 *)(puVar6 + 8);
  pcVar12 = "SensorType does not exist.";
  uVar13 = 0x1a;
LAB_00fa14e0:
  thunk_FUN_01849690(1,uVar10,uVar11,pcVar12,uVar13);
  return;
}


// ==== 00fa4a6c  FUN_00fa4a6c  size=348

void FUN_00fa4a6c(ulong *param_1,uint param_2)

{
  ulong __n;
  long lVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined1 *__dest;
  undefined2 local_44 [6];
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  uVar6 = -param_2;
  if (-1 < (int)param_2) {
    uVar6 = param_2;
  }
  uVar3 = (ulong)uVar6;
  if ((int)param_2 < 0) {
    local_44[0]._0_1_ = 0x2d;
  }
  __n = (ulong)((int)param_2 < 0) +
        ((long)(*(long *)(PTR_DAT_01997360 + (ulong)((uint)LZCOUNT(uVar6 | 1) ^ 0x1f) * 8) + uVar3)
        >> 0x20);
  puVar5 = (undefined2 *)((long)local_44 + __n);
  uVar2 = uVar3;
  if (uVar6 < 100) {
    if (uVar6 < 10) goto LAB_00fa4b20;
LAB_00fa4b38:
    puVar5[-1] = *(undefined2 *)(&DAT_003b39f9 + uVar3 * 2);
  }
  else {
    do {
      uVar4 = uVar2;
      uVar3 = uVar4 / 100;
      uVar6 = (uint)(uVar4 / 100);
      puVar5 = puVar5 + -1;
      *puVar5 = *(undefined2 *)
                 (&DAT_003b39f9 + (ulong)((uint)uVar4 + (int)(uVar4 / 100) * -100) * 2);
      uVar2 = uVar4 / 100;
    } while (0x270 < (uint)uVar4 >> 4);
    if (9 < (uint)(uVar4 / 100)) goto LAB_00fa4b38;
LAB_00fa4b20:
    *(char *)((long)puVar5 + -1) = (char)uVar6 + '0';
  }
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_00fa4b94;
  }
  else {
    uVar3 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar3);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar3 | 1;
  }
  memcpy(__dest,local_44,__n);
  __dest = __dest + __n;
LAB_00fa4b94:
  *__dest = 0;
  if (*(long *)(lVar1 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 00fa4bc8  FUN_00fa4bc8  size=856

void FUN_00fa4bc8(uint *param_1,long param_2,undefined1 *param_3)

{
  ushort uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 uVar5;
  long lVar6;
  double *pdVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  double local_60;
  double dStack_58;
  double local_50;
  double local_48;
  
  if (*(short *)((long)param_1 + 0x16) == 4) {
    if (*param_1 != 0) {
      lVar9 = 0;
      uVar10 = 0;
      do {
        lVar6 = *(long *)(param_1 + 2);
        if (*(short *)(lVar6 + lVar9 + 0x16) != 4) {
          *param_3 = 1;
          if ((PTR_PTR_019a2ce8[0x10] & 0xf) == 0) {
            return;
          }
          uVar2 = *(undefined8 *)PTR_PTR_019a2ce8;
          uVar3 = *(undefined8 *)(PTR_PTR_019a2ce8 + 8);
          pcVar4 = "TemperatureOffsetPairs contains arrays only.";
          uVar5 = 0x2c;
LAB_00fa4f04:
          thunk_FUN_01849690(1,uVar2,uVar3,pcVar4,uVar5);
          return;
        }
        if (*(int *)(lVar6 + lVar9) != 4) {
          *param_3 = 1;
          if ((PTR_PTR_019a2ce8[0x10] & 0xf) == 0) {
            return;
          }
          uVar2 = *(undefined8 *)PTR_PTR_019a2ce8;
          uVar3 = *(undefined8 *)(PTR_PTR_019a2ce8 + 8);
          pcVar4 = "TemperatureOffsetPairs contains arrays of size 4.";
          uVar5 = 0x31;
          goto LAB_00fa4f04;
        }
        pdVar7 = *(double **)(lVar6 + lVar9 + 8);
        uVar1 = *(ushort *)((long)pdVar7 + 0x16);
        if ((uVar1 >> 9 & 1) == 0) {
          if ((uVar1 >> 5 & 1) == 0) {
            *param_3 = 1;
            lVar6 = *(long *)(param_1 + 2);
            local_60 = 0.0;
          }
          else {
LAB_00fa4c90:
            local_60 = (double)(long)*(int *)pdVar7;
          }
        }
        else if (uVar1 == 0) {
          local_60 = NAN;
        }
        else if ((uVar1 >> 9 & 1) == 0) {
          if ((uVar1 >> 5 & 1) != 0) goto LAB_00fa4c90;
          if ((uVar1 >> 6 & 1) == 0) {
            if ((uVar1 >> 7 & 1) == 0) {
              local_60 = (double)(ulong)*pdVar7;
            }
            else {
              local_60 = (double)(long)*pdVar7;
            }
          }
          else {
            local_60 = (double)NEON_ucvtf((ulong)*(uint *)pdVar7);
          }
        }
        else {
          local_60 = *pdVar7;
        }
        lVar8 = *(long *)(lVar6 + lVar9 + 8);
        uVar1 = *(ushort *)(lVar8 + 0x2e);
        if ((uVar1 >> 9 & 1) == 0) {
          if ((uVar1 >> 5 & 1) == 0) {
            *param_3 = 1;
            lVar6 = *(long *)(param_1 + 2);
            dStack_58 = 0.0;
          }
          else {
LAB_00fa4cf8:
            dStack_58 = (double)(long)*(int *)(lVar8 + 0x18);
          }
        }
        else if (uVar1 == 0) {
          dStack_58 = NAN;
        }
        else if ((uVar1 >> 9 & 1) == 0) {
          if ((uVar1 >> 5 & 1) != 0) goto LAB_00fa4cf8;
          if ((uVar1 >> 6 & 1) == 0) {
            if ((uVar1 >> 7 & 1) == 0) {
              dStack_58 = (double)*(ulong *)(lVar8 + 0x18);
            }
            else {
              dStack_58 = (double)(long)*(ulong *)(lVar8 + 0x18);
            }
          }
          else {
            dStack_58 = (double)NEON_ucvtf((ulong)*(uint *)(lVar8 + 0x18));
          }
        }
        else {
          dStack_58 = *(double *)(lVar8 + 0x18);
        }
        lVar8 = *(long *)(lVar6 + lVar9 + 8);
        uVar1 = *(ushort *)(lVar8 + 0x46);
        if ((uVar1 >> 9 & 1) == 0) {
          if ((uVar1 >> 5 & 1) == 0) {
            *param_3 = 1;
            lVar6 = *(long *)(param_1 + 2);
            local_50 = 0.0;
          }
          else {
LAB_00fa4d60:
            local_50 = (double)(long)*(int *)(lVar8 + 0x30);
          }
        }
        else if (uVar1 == 0) {
          local_50 = NAN;
        }
        else if ((uVar1 >> 9 & 1) == 0) {
          if ((uVar1 >> 5 & 1) != 0) goto LAB_00fa4d60;
          if ((uVar1 >> 6 & 1) == 0) {
            if ((uVar1 >> 7 & 1) == 0) {
              local_50 = (double)*(ulong *)(lVar8 + 0x30);
            }
            else {
              local_50 = (double)(long)*(ulong *)(lVar8 + 0x30);
            }
          }
          else {
            local_50 = (double)NEON_ucvtf((ulong)*(uint *)(lVar8 + 0x30));
          }
        }
        else {
          local_50 = *(double *)(lVar8 + 0x30);
        }
        lVar6 = *(long *)(lVar6 + lVar9 + 8);
        uVar1 = *(ushort *)(lVar6 + 0x5e);
        if ((uVar1 >> 9 & 1) == 0) {
          if ((uVar1 >> 5 & 1) == 0) {
            local_48 = 0.0;
            *param_3 = 1;
          }
          else {
LAB_00fa4dc4:
            local_48 = (double)(long)*(int *)(lVar6 + 0x48);
          }
        }
        else if (uVar1 == 0) {
          local_48 = NAN;
        }
        else if ((uVar1 >> 9 & 1) == 0) {
          if ((uVar1 >> 5 & 1) != 0) goto LAB_00fa4dc4;
          if ((uVar1 >> 6 & 1) == 0) {
            if ((uVar1 >> 7 & 1) == 0) {
              local_48 = (double)*(ulong *)(lVar6 + 0x48);
            }
            else {
              local_48 = (double)(long)*(ulong *)(lVar6 + 0x48);
            }
          }
          else {
            local_48 = (double)NEON_ucvtf((ulong)*(uint *)(lVar6 + 0x48));
          }
        }
        else {
          local_48 = *(double *)(lVar6 + 0x48);
        }
        pdVar7 = *(double **)(param_2 + 8);
        if (pdVar7 < *(double **)(param_2 + 0x10)) {
          pdVar7[1] = dStack_58;
          *pdVar7 = local_60;
          pdVar7[3] = local_48;
          pdVar7[2] = local_50;
          *(double **)(param_2 + 8) = pdVar7 + 4;
        }
        else {
          FUN_007a4828(param_2,&local_60);
        }
        uVar10 = uVar10 + 1;
        lVar9 = lVar9 + 0x18;
      } while (uVar10 < *param_1);
    }
  }
  else {
    *param_3 = 1;
    if ((PTR_PTR_019a2ce8[0x10] & 0xf) != 0) {
      thunk_FUN_01849690(1,*(undefined8 *)PTR_PTR_019a2ce8,*(undefined8 *)(PTR_PTR_019a2ce8 + 8),
                         "TemperatureOffsetPairs must be an array.",0x28);
      return;
    }
  }
  return;
}


// ==== 00fa4f20  FUN_00fa4f20  size=672

void FUN_00fa4f20(long *param_1,undefined8 *param_2)

{
  ulong uVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *puStack_48;
  undefined8 *local_40;
  long *local_38;
  
  lVar4 = param_1[1] - *param_1 >> 6;
  uVar1 = lVar4 * 0x6db6db6db6db6db7 + 1;
  if (0x92492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  local_38 = param_1 + 2;
  lVar2 = *local_38 - *param_1 >> 6;
  uVar3 = lVar2 * -0x2492492492492492;
  if (uVar1 <= uVar3) {
    uVar1 = uVar3;
  }
  if (0x49249249249248 < (ulong)(lVar2 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x92492492492492;
  }
  if (uVar1 == 0) {
    local_58 = (undefined8 *)0x0;
  }
  else {
    if (0x92492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_58 = (undefined8 *)FUN_0068b3fc(uVar1 * 0x1c0);
  }
  puVar5 = local_58 + lVar4 * 8;
  puVar6 = local_58 + uVar1 * 0x38;
  uVar10 = param_2[1];
  uVar8 = *param_2;
  puVar5[2] = param_2[2];
  puVar5[1] = uVar10;
  *puVar5 = uVar8;
  uVar10 = param_2[4];
  uVar8 = param_2[3];
  param_2[1] = 0;
  param_2[2] = 0;
  *param_2 = 0;
  puVar5[5] = param_2[5];
  puVar5[4] = uVar10;
  puVar5[3] = uVar8;
  param_2[4] = 0;
  param_2[5] = 0;
  param_2[3] = 0;
  local_50 = puVar5;
  local_40 = puVar6;
  memcpy(puVar5 + 6,param_2 + 6,0x130);
  puVar5[0x2e] = 0;
  puVar5[0x2d] = 0;
  uVar8 = param_2[0x2c];
  puVar5[0x2d] = param_2[0x2d];
  puVar5[0x2c] = uVar8;
  puVar5[0x2e] = param_2[0x2e];
  param_2[0x2c] = 0;
  param_2[0x2d] = 0;
  param_2[0x2e] = 0;
  uVar12 = param_2[0x2f];
  uVar10 = param_2[0x32];
  uVar8 = param_2[0x31];
  puVar5[0x30] = param_2[0x30];
  puVar5[0x2f] = uVar12;
  puVar5[0x32] = uVar10;
  puVar5[0x31] = uVar8;
  puVar5[0x34] = 0;
  puVar5[0x35] = 0;
  uVar8 = param_2[0x33];
  puVar5[0x34] = param_2[0x34];
  puVar5[0x33] = uVar8;
  puVar5[0x35] = param_2[0x35];
  param_2[0x35] = 0;
  uVar8 = param_2[0x36];
  puStack_48 = puVar5 + 0x38;
  param_2[0x33] = 0;
  param_2[0x34] = 0;
  puVar5[0x37] = param_2[0x37];
  puVar5[0x36] = uVar8;
  puVar9 = (undefined8 *)*param_1;
  puVar7 = (undefined8 *)param_1[1];
  puVar11 = puVar9;
  if ((undefined8 *)param_1[1] != puVar9) {
    do {
      puVar6 = puVar7 + -0x38;
      uVar10 = puVar7[-0x37];
      uVar8 = *puVar6;
      puVar5[-0x36] = puVar7[-0x36];
      puVar5[-0x37] = uVar10;
      puVar5[-0x38] = uVar8;
      puVar7[-0x37] = 0;
      puVar7[-0x36] = 0;
      *puVar6 = 0;
      uVar10 = puVar7[-0x34];
      uVar8 = puVar7[-0x35];
      puVar5[-0x33] = puVar7[-0x33];
      puVar5[-0x34] = uVar10;
      puVar5[-0x35] = uVar8;
      puVar7[-0x34] = 0;
      puVar7[-0x33] = 0;
      puVar7[-0x35] = 0;
      memcpy(puVar5 + -0x32,puVar7 + -0x32,0x130);
      puVar5[-0xb] = 0;
      puVar5[-10] = 0;
      puVar5[-0xc] = 0;
      puVar5[-0xc] = puVar7[-0xc];
      puVar5[-0xb] = puVar7[-0xb];
      puVar5[-10] = puVar7[-10];
      uVar10 = puVar7[-6];
      uVar8 = puVar7[-7];
      uVar13 = puVar7[-8];
      uVar12 = puVar7[-9];
      puVar7[-0xc] = 0;
      puVar7[-0xb] = 0;
      puVar7[-10] = 0;
      puVar5[-4] = 0;
      puVar5[-3] = 0;
      puVar5[-5] = 0;
      puVar5[-8] = uVar13;
      puVar5[-9] = uVar12;
      puVar5[-6] = uVar10;
      puVar5[-7] = uVar8;
      puVar5[-5] = puVar7[-5];
      puVar5[-4] = puVar7[-4];
      puVar5[-3] = puVar7[-3];
      uVar8 = puVar7[-2];
      puVar7[-5] = 0;
      puVar7[-4] = 0;
      puVar7[-3] = 0;
      puVar5[-1] = puVar7[-1];
      puVar5[-2] = uVar8;
      puVar5 = local_50 + -0x38;
      puVar7 = puVar6;
      local_50 = puVar5;
    } while (puVar9 != puVar6);
    puVar9 = (undefined8 *)*param_1;
    puVar6 = local_40;
    puVar11 = (undefined8 *)param_1[1];
  }
  *param_1 = (long)puVar5;
  param_1[1] = (long)puStack_48;
  local_40 = (undefined8 *)param_1[2];
  param_1[2] = (long)puVar6;
  local_58 = puVar9;
  local_50 = puVar9;
  puStack_48 = puVar11;
  FUN_00fa51c0(&local_58);
  return;
}


// ==== 00fa51c0  FUN_00fa51c0  size=164

void FUN_00fa51c0(undefined8 *param_1)

{
  long lVar1;
  void *pvVar2;
  long lVar3;
  
  lVar1 = param_1[1];
  lVar3 = param_1[2];
  while (lVar3 != lVar1) {
    param_1[2] = (byte *)(lVar3 + -0x1c0);
    pvVar2 = *(void **)(lVar3 + -0x28);
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0x20) = pvVar2;
      free(pvVar2);
    }
    pvVar2 = *(void **)(lVar3 + -0x60);
    if (pvVar2 != (void *)0x0) {
      *(void **)(lVar3 + -0x58) = pvVar2;
      free(pvVar2);
    }
    if ((*(byte *)(lVar3 + -0x1a8) & 1) != 0) {
      free(*(void **)(lVar3 + -0x198));
    }
    if ((*(byte *)(lVar3 + -0x1c0) & 1) != 0) {
      free(*(void **)(lVar3 + -0x1b0));
    }
    lVar3 = param_1[2];
  }
  if ((void *)*param_1 != (void *)0x0) {
    free((void *)*param_1);
    return;
  }
  return;
}


// ==== 00fa5264  FUN_00fa5264  size=432

void FUN_00fa5264(long *param_1,ulong param_2)

{
  long lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *puStack_48;
  undefined8 *local_40;
  long *local_38;
  
  lVar4 = param_1[2];
  puVar2 = (undefined8 *)*param_1;
  if ((ulong)((lVar4 - (long)puVar2 >> 6) * 0x6db6db6db6db6db7) < param_2) {
    puVar3 = (undefined8 *)param_1[1];
    local_38 = param_1 + 2;
    if (0x92492492492492 < param_2) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_58 = (undefined8 *)FUN_0068b3fc(param_2 * 0x1c0);
    local_40 = local_58 + param_2 * 0x38;
    puStack_48 = (undefined8 *)((long)local_58 + ((long)puVar3 - (long)puVar2));
    lVar1 = (long)puStack_48;
    puVar7 = puVar2;
    if ((long)puVar3 - (long)puVar2 != 0) {
      do {
        puVar7 = puVar3 + -0x38;
        uVar6 = puVar3[-0x37];
        uVar5 = *puVar7;
        *(undefined8 *)(lVar1 + -0x1b0) = puVar3[-0x36];
        *(undefined8 *)(lVar1 + -0x1b8) = uVar6;
        *(undefined8 *)(lVar1 + -0x1c0) = uVar5;
        puVar3[-0x37] = 0;
        puVar3[-0x36] = 0;
        *puVar7 = 0;
        uVar6 = puVar3[-0x34];
        uVar5 = puVar3[-0x35];
        *(undefined8 *)(lVar1 + -0x198) = puVar3[-0x33];
        *(undefined8 *)(lVar1 + -0x1a0) = uVar6;
        *(undefined8 *)(lVar1 + -0x1a8) = uVar5;
        puVar3[-0x34] = 0;
        puVar3[-0x33] = 0;
        puVar3[-0x35] = 0;
        local_50 = (undefined8 *)lVar1;
        memcpy((void *)(lVar1 + -400),puVar3 + -0x32,0x130);
        *(undefined8 *)(lVar1 + -0x58) = 0;
        *(undefined8 *)(lVar1 + -0x50) = 0;
        *(undefined8 *)(lVar1 + -0x60) = 0;
        *(undefined8 *)(lVar1 + -0x60) = puVar3[-0xc];
        *(undefined8 *)(lVar1 + -0x58) = puVar3[-0xb];
        *(undefined8 *)(lVar1 + -0x50) = puVar3[-10];
        uVar6 = puVar3[-6];
        uVar5 = puVar3[-7];
        uVar9 = puVar3[-8];
        uVar8 = puVar3[-9];
        puVar3[-0xc] = 0;
        puVar3[-0xb] = 0;
        puVar3[-10] = 0;
        *(undefined8 *)(lVar1 + -0x20) = 0;
        *(undefined8 *)(lVar1 + -0x18) = 0;
        *(undefined8 *)(lVar1 + -0x28) = 0;
        *(undefined8 *)(lVar1 + -0x40) = uVar9;
        *(undefined8 *)(lVar1 + -0x48) = uVar8;
        *(undefined8 *)(lVar1 + -0x30) = uVar6;
        *(undefined8 *)(lVar1 + -0x38) = uVar5;
        *(undefined8 *)(lVar1 + -0x28) = puVar3[-5];
        *(undefined8 *)(lVar1 + -0x20) = puVar3[-4];
        *(undefined8 *)(lVar1 + -0x18) = puVar3[-3];
        uVar5 = puVar3[-2];
        puVar3[-5] = 0;
        puVar3[-4] = 0;
        puVar3[-3] = 0;
        *(undefined8 *)(lVar1 + -8) = puVar3[-1];
        *(undefined8 *)(lVar1 + -0x10) = uVar5;
        lVar1 = (long)local_50 + -0x1c0;
        puVar3 = puVar7;
      } while (puVar2 != puVar7);
      puVar2 = (undefined8 *)*param_1;
      lVar4 = param_1[2];
      puVar7 = (undefined8 *)param_1[1];
    }
    *param_1 = lVar1;
    param_1[1] = (long)puStack_48;
    param_1[2] = (long)local_40;
    local_58 = puVar2;
    local_50 = puVar2;
    puStack_48 = puVar7;
    local_40 = (undefined8 *)lVar4;
    FUN_00fa51c0(&local_58);
  }
  return;
}


// ==== 00fa5414  FUN_00fa5414  size=668

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fa5414(undefined8 *param_1)

{
  ulong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  long lVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  long lVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 *puVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 *local_68;
  undefined8 *local_60;
  undefined8 *puStack_58;
  undefined8 *local_50;
  long *local_48;
  
  puVar2 = (undefined8 *)*param_1;
  puVar14 = (undefined8 *)param_1[1];
  lVar8 = (long)puVar14 - (long)puVar2 >> 6;
  uVar1 = lVar8 * 0x6db6db6db6db6db7 + 1;
  if (0x92492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  local_48 = param_1 + 2;
  lVar12 = *local_48;
  lVar9 = lVar12 - (long)puVar2 >> 6;
  uVar10 = lVar9 * -0x2492492492492492;
  if (uVar1 <= uVar10) {
    uVar1 = uVar10;
  }
  if (0x49249249249248 < (ulong)(lVar9 * 0x6db6db6db6db6db7)) {
    uVar1 = 0x92492492492492;
  }
  if (uVar1 == 0) {
    local_68 = (undefined8 *)0x0;
  }
  else {
    if (0x92492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    local_68 = (undefined8 *)FUN_0068b3fc(uVar1 * 0x1c0);
  }
  uVar7 = _DAT_0041aa68;
  uVar6 = _UNK_0041aa60;
  uVar5 = _DAT_0041aa58;
  uVar4 = _UNK_0041aa50;
  uVar3 = _DAT_0041aa48;
  uVar18 = _UNK_0041aa40;
  uVar17 = _DAT_0041aa38;
  uVar15 = _UNK_0041aa30;
  uVar13 = _DAT_0041aa28;
  puVar11 = local_68 + lVar8 * 8;
  local_50 = local_68 + uVar1 * 0x38;
  puVar11[0x2d] = 0;
  puVar11[0x2c] = 0;
  puVar11[0x2f] = 0;
  puVar11[0x2e] = 0;
  puVar11[0x29] = 0;
  puVar11[0x28] = 0;
  puVar11[0x2b] = 0;
  puVar11[0x2a] = 0;
  puVar11[0x25] = 0;
  puVar11[0x24] = 0;
  puVar11[0x27] = 0;
  puVar11[0x26] = 0;
  puVar11[0x21] = 0;
  puVar11[0x20] = 0;
  puVar11[0x23] = 0;
  puVar11[0x22] = 0;
  puVar11[0x1d] = 0;
  puVar11[0x1c] = 0;
  puVar11[0x1f] = 0;
  puVar11[0x1e] = 0;
  puVar11[0x13] = 0;
  puVar11[0x12] = 0;
  puVar11[0x15] = 0;
  puVar11[0x14] = 0;
  puVar11[0x17] = 0;
  puVar11[0x16] = 0;
  puVar11[0x19] = 0;
  puVar11[0x18] = 0;
  puVar11[0xf] = 0;
  puVar11[0xe] = 0;
  puVar11[0x11] = 0;
  puVar11[0x10] = 0;
  puVar11[7] = 0;
  puVar11[6] = 0;
  puVar11[9] = 0;
  puVar11[8] = 0;
  puVar11[0xb] = 0;
  puVar11[10] = 0;
  puVar11[0xd] = 0;
  puVar11[0xc] = 0;
  puVar11[3] = 0;
  puVar11[2] = 0;
  puVar11[5] = 0;
  puVar11[4] = 0;
  puVar11[1] = 0;
  *puVar11 = 0;
  puVar11[0x10] = 0;
  puVar11[0x11] = 0;
  puVar11[7] = uVar15;
  puVar11[6] = uVar13;
  puVar11[9] = uVar18;
  puVar11[8] = uVar17;
  puVar11[0xb] = uVar4;
  puVar11[10] = uVar3;
  puVar11[0xd] = uVar6;
  puVar11[0xc] = uVar5;
  puVar11[0xe] = uVar7;
  puVar11[0xf] = 0;
  puVar11[0x19] = uVar6;
  puVar11[0x18] = uVar5;
  puVar11[0x1b] = 0;
  puVar11[0x1a] = 0;
  puVar11[0x15] = uVar18;
  puVar11[0x14] = uVar17;
  puVar11[0x17] = uVar4;
  puVar11[0x16] = uVar3;
  puVar11[0x13] = uVar15;
  puVar11[0x12] = uVar13;
  puVar11[0x1a] = uVar7;
  puVar11[0x23] = uVar7;
  puStack_58 = puVar11 + 0x38;
  puVar11[0x22] = uVar6;
  puVar11[0x21] = uVar5;
  puVar11[0x20] = uVar4;
  puVar11[0x1f] = uVar3;
  puVar11[0x1e] = uVar18;
  puVar11[0x1d] = uVar17;
  puVar11[0x1c] = uVar15;
  puVar11[0x1b] = uVar13;
  *(undefined4 *)(puVar11 + 0x24) = 0;
  puVar11[0x31] = 0;
  puVar11[0x30] = 0;
  puVar11[0x33] = 0;
  puVar11[0x32] = 0;
  puVar11[0x35] = 0;
  puVar11[0x34] = 0;
  puVar11[0x37] = 0;
  puVar11[0x36] = 0;
  puVar11[0x26] = 0;
  puVar11[0x25] = 0;
  puVar11[0x28] = 0;
  puVar11[0x27] = 0;
  puVar11[0x2a] = 0;
  puVar11[0x29] = 0;
  puVar11[0x2c] = 0;
  puVar11[0x2b] = 0;
  puVar11[0x2e] = 0;
  puVar11[0x2d] = 0;
  *(undefined4 *)(puVar11 + 0x2f) = 0;
  puVar16 = puVar14;
  if (puVar14 != puVar2) {
    do {
      puVar16 = puVar14 + -0x38;
      uVar15 = puVar14[-0x37];
      uVar13 = *puVar16;
      puVar11[-0x36] = puVar14[-0x36];
      puVar11[-0x37] = uVar15;
      puVar11[-0x38] = uVar13;
      puVar14[-0x37] = 0;
      puVar14[-0x36] = 0;
      *puVar16 = 0;
      uVar15 = puVar14[-0x34];
      uVar13 = puVar14[-0x35];
      puVar11[-0x33] = puVar14[-0x33];
      puVar11[-0x34] = uVar15;
      puVar11[-0x35] = uVar13;
      puVar14[-0x34] = 0;
      puVar14[-0x33] = 0;
      puVar14[-0x35] = 0;
      local_60 = puVar11;
      memcpy(puVar11 + -0x32,puVar14 + -0x32,0x130);
      puVar11[-0xb] = 0;
      puVar11[-10] = 0;
      puVar11[-0xc] = 0;
      puVar11[-0xc] = puVar14[-0xc];
      puVar11[-0xb] = puVar14[-0xb];
      puVar11[-10] = puVar14[-10];
      uVar15 = puVar14[-6];
      uVar13 = puVar14[-7];
      uVar18 = puVar14[-8];
      uVar17 = puVar14[-9];
      puVar14[-0xc] = 0;
      puVar14[-0xb] = 0;
      puVar14[-10] = 0;
      puVar11[-4] = 0;
      puVar11[-3] = 0;
      puVar11[-5] = 0;
      puVar11[-8] = uVar18;
      puVar11[-9] = uVar17;
      puVar11[-6] = uVar15;
      puVar11[-7] = uVar13;
      puVar11[-5] = puVar14[-5];
      puVar11[-4] = puVar14[-4];
      puVar11[-3] = puVar14[-3];
      uVar13 = puVar14[-2];
      puVar14[-5] = 0;
      puVar14[-4] = 0;
      puVar14[-3] = 0;
      puVar11[-1] = puVar14[-1];
      puVar11[-2] = uVar13;
      puVar11 = local_60 + -0x38;
      puVar14 = puVar16;
    } while (puVar2 != puVar16);
    puVar14 = (undefined8 *)*param_1;
    lVar12 = param_1[2];
    puVar16 = (undefined8 *)param_1[1];
  }
  *param_1 = puVar11;
  param_1[1] = puStack_58;
  param_1[2] = local_50;
  local_68 = puVar14;
  local_60 = puVar14;
  puStack_58 = puVar16;
  local_50 = (undefined8 *)lVar12;
  FUN_00fa51c0(&local_68);
  return;
}


// ==== 00fa56b0  FUN_00fa56b0  size=916

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00fa56b0(long *param_1,ulong param_2)

{
  ulong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  long lVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  undefined8 *puVar13;
  undefined8 uVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 *local_58;
  undefined8 *local_50;
  undefined8 *puStack_48;
  undefined8 *local_40;
  long *local_38;
  
  uVar6 = _DAT_0041aa68;
  uVar5 = _UNK_0041aa60;
  uVar4 = _DAT_0041aa58;
  uVar3 = _UNK_0041aa50;
  uVar2 = _DAT_0041aa48;
  uVar17 = _UNK_0041aa40;
  uVar16 = _DAT_0041aa38;
  uVar14 = _UNK_0041aa30;
  uVar12 = _DAT_0041aa28;
  puVar13 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar13 >> 6) * 0x6db6db6db6db6db7) < param_2) {
    lVar7 = (long)puVar13 - *param_1 >> 6;
    uVar1 = lVar7 * 0x6db6db6db6db6db7 + param_2;
    if (0x92492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar9 = param_1[2] - *param_1 >> 6;
    uVar10 = lVar9 * -0x2492492492492492;
    if (uVar1 <= uVar10) {
      uVar1 = uVar10;
    }
    local_38 = param_1 + 2;
    if (0x49249249249248 < (ulong)(lVar9 * 0x6db6db6db6db6db7)) {
      uVar1 = 0x92492492492492;
    }
    if (uVar1 == 0) {
      local_58 = (undefined8 *)0x0;
    }
    else {
      if (0x92492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      local_58 = (undefined8 *)FUN_0068b3fc(uVar1 * 0x1c0);
    }
    uVar6 = _DAT_0041aa68;
    uVar5 = _UNK_0041aa60;
    uVar4 = _DAT_0041aa58;
    uVar3 = _UNK_0041aa50;
    uVar2 = _DAT_0041aa48;
    uVar17 = _UNK_0041aa40;
    uVar16 = _DAT_0041aa38;
    uVar14 = _UNK_0041aa30;
    uVar12 = _DAT_0041aa28;
    puVar8 = local_58 + lVar7 * 8;
    local_40 = local_58 + uVar1 * 0x38;
    puStack_48 = puVar8 + param_2 * 0x38;
    puVar13 = puVar8;
    do {
      puVar13[0x2d] = 0;
      puVar13[0x2c] = 0;
      puVar13[0x2f] = 0;
      puVar13[0x2e] = 0;
      puVar13[0x29] = 0;
      puVar13[0x28] = 0;
      puVar13[0x2b] = 0;
      puVar13[0x2a] = 0;
      puVar13[0x25] = 0;
      puVar13[0x24] = 0;
      puVar13[0x27] = 0;
      puVar13[0x26] = 0;
      puVar13[0x21] = 0;
      puVar13[0x20] = 0;
      puVar13[0x23] = 0;
      puVar13[0x22] = 0;
      puVar13[0x1d] = 0;
      puVar13[0x1c] = 0;
      puVar13[0x1f] = 0;
      puVar13[0x1e] = 0;
      puVar13[0x13] = 0;
      puVar13[0x12] = 0;
      puVar13[0x15] = 0;
      puVar13[0x14] = 0;
      puVar13[0x17] = 0;
      puVar13[0x16] = 0;
      puVar13[0x19] = 0;
      puVar13[0x18] = 0;
      puVar13[0xf] = 0;
      puVar13[0xe] = 0;
      puVar13[0x11] = 0;
      puVar13[0x10] = 0;
      puVar13[7] = 0;
      puVar13[6] = 0;
      puVar13[9] = 0;
      puVar13[8] = 0;
      puVar13[0xb] = 0;
      puVar13[10] = 0;
      puVar13[0xd] = 0;
      puVar13[0xc] = 0;
      puVar13[3] = 0;
      puVar13[2] = 0;
      puVar13[5] = 0;
      puVar13[4] = 0;
      puVar13[1] = 0;
      *puVar13 = 0;
      puVar13[7] = uVar14;
      puVar13[6] = uVar12;
      puVar13[9] = uVar17;
      puVar13[8] = uVar16;
      puVar13[0xb] = uVar3;
      puVar13[10] = uVar2;
      puVar13[0xd] = uVar5;
      puVar13[0xc] = uVar4;
      puVar13[0xe] = uVar6;
      puVar13[0xf] = 0;
      puVar13[0x10] = 0;
      puVar13[0x11] = 0;
      puVar13[0x19] = uVar5;
      puVar13[0x18] = uVar4;
      puVar13[0x1b] = 0;
      puVar13[0x1a] = 0;
      puVar13[0x15] = uVar17;
      puVar13[0x14] = uVar16;
      puVar13[0x17] = uVar3;
      puVar13[0x16] = uVar2;
      puVar13[0x13] = uVar14;
      puVar13[0x12] = uVar12;
      puVar13[0x1a] = uVar6;
      puVar13[0x20] = uVar3;
      puVar13[0x1f] = uVar2;
      puVar13[0x1e] = uVar17;
      puVar13[0x1d] = uVar16;
      puVar13[0x1c] = uVar14;
      puVar13[0x1b] = uVar12;
      puVar13[0x23] = uVar6;
      puVar13[0x22] = uVar5;
      puVar13[0x21] = uVar4;
      *(undefined4 *)(puVar13 + 0x24) = 0;
      puVar13[0x31] = 0;
      puVar13[0x30] = 0;
      puVar13[0x33] = 0;
      puVar13[0x32] = 0;
      puVar13[0x35] = 0;
      puVar13[0x34] = 0;
      puVar13[0x37] = 0;
      puVar13[0x36] = 0;
      puVar11 = puVar13 + 0x38;
      puVar13[0x26] = 0;
      puVar13[0x25] = 0;
      puVar13[0x28] = 0;
      puVar13[0x27] = 0;
      puVar13[0x2a] = 0;
      puVar13[0x29] = 0;
      puVar13[0x2c] = 0;
      puVar13[0x2b] = 0;
      puVar13[0x2e] = 0;
      puVar13[0x2d] = 0;
      *(undefined4 *)(puVar13 + 0x2f) = 0;
      puVar13 = puVar11;
    } while (puVar11 != puStack_48);
    puVar13 = (undefined8 *)*param_1;
    puVar11 = (undefined8 *)param_1[1];
    puVar15 = puVar13;
    if ((undefined8 *)param_1[1] != puVar13) {
      do {
        puVar15 = puVar11 + -0x38;
        uVar14 = puVar11[-0x37];
        uVar12 = *puVar15;
        puVar8[-0x36] = puVar11[-0x36];
        puVar8[-0x37] = uVar14;
        puVar8[-0x38] = uVar12;
        puVar11[-0x37] = 0;
        puVar11[-0x36] = 0;
        *puVar15 = 0;
        uVar14 = puVar11[-0x34];
        uVar12 = puVar11[-0x35];
        puVar8[-0x33] = puVar11[-0x33];
        puVar8[-0x34] = uVar14;
        puVar8[-0x35] = uVar12;
        puVar11[-0x34] = 0;
        puVar11[-0x33] = 0;
        puVar11[-0x35] = 0;
        local_50 = puVar8;
        memcpy(puVar8 + -0x32,puVar11 + -0x32,0x130);
        puVar8[-0xb] = 0;
        puVar8[-10] = 0;
        puVar8[-0xc] = 0;
        puVar8[-0xc] = puVar11[-0xc];
        puVar8[-0xb] = puVar11[-0xb];
        puVar8[-10] = puVar11[-10];
        uVar14 = puVar11[-6];
        uVar12 = puVar11[-7];
        uVar17 = puVar11[-8];
        uVar16 = puVar11[-9];
        puVar11[-0xc] = 0;
        puVar11[-0xb] = 0;
        puVar11[-10] = 0;
        puVar8[-4] = 0;
        puVar8[-3] = 0;
        puVar8[-5] = 0;
        puVar8[-8] = uVar17;
        puVar8[-9] = uVar16;
        puVar8[-6] = uVar14;
        puVar8[-7] = uVar12;
        puVar8[-5] = puVar11[-5];
        puVar8[-4] = puVar11[-4];
        puVar8[-3] = puVar11[-3];
        uVar12 = puVar11[-2];
        puVar11[-5] = 0;
        puVar11[-4] = 0;
        puVar11[-3] = 0;
        puVar8[-1] = puVar11[-1];
        puVar8[-2] = uVar12;
        puVar8 = local_50 + -0x38;
        puVar11 = puVar15;
      } while (puVar13 != puVar15);
      puVar13 = (undefined8 *)*param_1;
      puVar15 = (undefined8 *)param_1[1];
    }
    *param_1 = (long)puVar8;
    param_1[1] = (long)puStack_48;
    lVar7 = param_1[2];
    param_1[2] = (long)local_40;
    local_58 = puVar13;
    local_50 = puVar13;
    puStack_48 = puVar15;
    local_40 = (undefined8 *)lVar7;
    FUN_00fa51c0(&local_58);
  }
  else {
    puVar8 = puVar13;
    if (param_2 != 0) {
      puVar8 = puVar13 + param_2 * 0x38;
      do {
        puVar13[0x2d] = 0;
        puVar13[0x2c] = 0;
        puVar13[0x2f] = 0;
        puVar13[0x2e] = 0;
        puVar13[0x29] = 0;
        puVar13[0x28] = 0;
        puVar13[0x2b] = 0;
        puVar13[0x2a] = 0;
        puVar13[0x25] = 0;
        puVar13[0x24] = 0;
        puVar13[0x27] = 0;
        puVar13[0x26] = 0;
        puVar13[0x21] = 0;
        puVar13[0x20] = 0;
        puVar13[0x23] = 0;
        puVar13[0x22] = 0;
        puVar13[0x1d] = 0;
        puVar13[0x1c] = 0;
        puVar13[0x1f] = 0;
        puVar13[0x1e] = 0;
        puVar13[0x13] = 0;
        puVar13[0x12] = 0;
        puVar13[0x15] = 0;
        puVar13[0x14] = 0;
        puVar13[0x17] = 0;
        puVar13[0x16] = 0;
        puVar13[0x19] = 0;
        puVar13[0x18] = 0;
        puVar13[0xf] = 0;
        puVar13[0xe] = 0;
        puVar13[0x11] = 0;
        puVar13[0x10] = 0;
        puVar13[7] = 0;
        puVar13[6] = 0;
        puVar13[9] = 0;
        puVar13[8] = 0;
        puVar13[0xb] = 0;
        puVar13[10] = 0;
        puVar13[0xd] = 0;
        puVar13[0xc] = 0;
        puVar13[3] = 0;
        puVar13[2] = 0;
        puVar13[5] = 0;
        puVar13[4] = 0;
        puVar13[1] = 0;
        *puVar13 = 0;
        puVar13[7] = uVar14;
        puVar13[6] = uVar12;
        puVar13[9] = uVar17;
        puVar13[8] = uVar16;
        puVar13[0xb] = uVar3;
        puVar13[10] = uVar2;
        puVar13[0xd] = uVar5;
        puVar13[0xc] = uVar4;
        puVar13[0xe] = uVar6;
        puVar13[0xf] = 0;
        puVar13[0x10] = 0;
        puVar13[0x11] = 0;
        puVar13[0x19] = uVar5;
        puVar13[0x18] = uVar4;
        puVar13[0x1b] = 0;
        puVar13[0x1a] = 0;
        puVar13[0x15] = uVar17;
        puVar13[0x14] = uVar16;
        puVar13[0x17] = uVar3;
        puVar13[0x16] = uVar2;
        puVar13[0x13] = uVar14;
        puVar13[0x12] = uVar12;
        puVar13[0x1a] = uVar6;
        puVar13[0x20] = uVar3;
        puVar13[0x1f] = uVar2;
        puVar13[0x1e] = uVar17;
        puVar13[0x1d] = uVar16;
        puVar13[0x1c] = uVar14;
        puVar13[0x1b] = uVar12;
        puVar13[0x23] = uVar6;
        puVar13[0x22] = uVar5;
        puVar13[0x21] = uVar4;
        *(undefined4 *)(puVar13 + 0x24) = 0;
        puVar13[0x31] = 0;
        puVar13[0x30] = 0;
        puVar13[0x33] = 0;
        puVar13[0x32] = 0;
        puVar13[0x35] = 0;
        puVar13[0x34] = 0;
        puVar13[0x37] = 0;
        puVar13[0x36] = 0;
        puVar11 = puVar13 + 0x38;
        puVar13[0x26] = 0;
        puVar13[0x25] = 0;
        puVar13[0x28] = 0;
        puVar13[0x27] = 0;
        puVar13[0x2a] = 0;
        puVar13[0x29] = 0;
        puVar13[0x2c] = 0;
        puVar13[0x2b] = 0;
        puVar13[0x2e] = 0;
        puVar13[0x2d] = 0;
        *(undefined4 *)(puVar13 + 0x2f) = 0;
        puVar13 = puVar11;
      } while (puVar11 != puVar8);
    }
    param_1[1] = (long)puVar8;
  }
  return;
}


// ==== 00fa5a44  FUN_00fa5a44  size=340

/* WARNING: Type propagation algorithm not settling */

uint FUN_00fa5a44(undefined8 param_1,undefined8 param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  undefined8 local_110;
  byte *pbStack_108;
  byte *local_100;
  undefined8 uStack_f8;
  undefined8 *local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  ulong uStack_b8;
  undefined8 uStack_b0;
  void *local_a8;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  ulong local_88;
  undefined8 local_80;
  void *pvStack_78;
  ulong local_70;
  undefined8 uStack_68;
  void *local_60;
  ulong uStack_58;
  undefined8 uStack_50;
  void *local_48;
  
  local_f0 = &local_e8;
  local_e8 = 0;
  uStack_e0 = 0;
  uStack_58 = 0;
  local_60 = (void *)0x0;
  local_48 = (void *)0x0;
  uStack_50 = 0;
  pvStack_78 = (void *)0x0;
  local_80 = 0;
  uStack_68 = 0;
  local_70 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  local_88 = 0;
  local_90 = (void *)0x0;
  uStack_b8 = 0;
  local_c0 = (void *)0x0;
  local_a8 = (void *)0x0;
  uStack_b0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  pbStack_108 = (byte *)0x0;
  local_110 = 0;
  uStack_f8 = 0;
  local_100 = (byte *)0x0;
                    /* try { // try from 00fa5a84 to 00fa5a93 has its CatchHandler @ 00fa5b98 */
  uVar3 = FUN_00fa5c94(param_1,&local_70,&local_d0,&local_110,param_2);
  FUN_006db894(&local_f0,local_e8);
  pbVar2 = pbStack_108;
  pbVar4 = local_100;
  if (pbStack_108 != (byte *)0x0) {
    while (pbVar1 = pbVar4, pbVar1 != pbVar2) {
      pbVar4 = pbVar1 + -0x18;
      if ((*pbVar4 & 1) != 0) {
        free(*(void **)(pbVar1 + -8));
      }
    }
    local_100 = pbVar2;
    free(pbStack_108);
  }
  if ((local_88 & 1) != 0) {
    free(pvStack_78);
  }
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((uStack_b8 & 1) != 0) {
    free(local_a8);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  if ((uStack_58 & 1) != 0) {
    free(local_48);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  return uVar3 & 1;
}


