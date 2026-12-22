// unsorted part 74 of 96. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004ecf3c  FUN_004ecf3c  [none]
//   004ed092  FUN_004ed092  [none]
//   004ed138  FUN_004ed138  [none]
//   004ed150  FUN_004ed150  [none]
//   004ed1c6  FUN_004ed1c6  [none]
//   004ed2ae  FUN_004ed2ae  [none]
//   004ed2d0  FUN_004ed2d0  [none]
//   004ed374  FUN_004ed374  [none]
//   004ed408  FUN_004ed408  [none]
//   004ed6f0  FUN_004ed6f0  [none]
//   004ee490  FUN_004ee490  [none]
//   004ee59e  FUN_004ee59e  [none]
//   004ee5bc  FUN_004ee5bc  [none]
//   004ee61e  FUN_004ee61e  [none]
//   004ee6ac  FUN_004ee6ac  [none]
//   004ee6b2  FUN_004ee6b2  [none]
//   004ee74c  FUN_004ee74c  [none]
//   004ee8d2  FUN_004ee8d2  [none]
//   004ee8ea  FUN_004ee8ea  [none]
//   004ee900  FUN_004ee900  [none]
//   004ee9e4  FUN_004ee9e4  [none]
//   004eea74  FUN_004eea74  [none]
//   004eeb38  FUN_004eeb38  [none]
//   004eeec4  FUN_004eeec4  [none]
//   004ef054  FUN_004ef054  [none]
//   004ef290  FUN_004ef290  [none]
//   004ef2c2  FUN_004ef2c2  [none]
//   004ef340  FUN_004ef340  [none]
//   004ef3ac  FUN_004ef3ac  [none]
//   004ef43c  FUN_004ef43c  [none]
//   004ef44c  FUN_004ef44c  [none]
//   004ef46a  FUN_004ef46a  [none]
//   004ef52c  FUN_004ef52c  [none]
//   004ef5be  FUN_004ef5be  [none]
//   004ef834  FUN_004ef834  [none]
//   004ef9e8  FUN_004ef9e8  [none]
//   004efa40  FUN_004efa40  [none]
//   004efacc  FUN_004efacc  [none]
//   004efe24  FUN_004efe24  [none]
//   004f083c  FUN_004f083c  [none]
//   004f09c8  FUN_004f09c8  [none]
//   004f0b30  FUN_004f0b30  [none]
//   004f0e80  FUN_004f0e80  [none]
//   004f1180  FUN_004f1180  [none]
//   004f1266  FUN_004f1266  [none]
//   004f12b0  FUN_004f12b0  [none]
//   004f12fa  FUN_004f12fa  [none]
//   004f1324  FUN_004f1324  [none]
//   004f1538  FUN_004f1538  [none]
//   004f1588  FUN_004f1588  [none]
//   004f15f4  FUN_004f15f4  [none]
//   004f16f8  FUN_004f16f8  [none]
//   004f176c  FUN_004f176c  [none]
//   004f17de  FUN_004f17de  [none]
//   004f1808  FUN_004f1808  [none]
//   004f1ca4  FUN_004f1ca4  [none]
//   004f1cf4  FUN_004f1cf4  [none]
//   004f1d60  FUN_004f1d60  [none]
//   004f2ab4  FUN_004f2ab4  [none]
//   004f2ce0  FUN_004f2ce0  [none]

// ==== 004ecf3c  FUN_004ecf3c  size=342

undefined4 FUN_004ecf3c(int *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  if (param_1 == (int *)0x0) {
    return 0xb;
  }
  if (*param_1 != 0) {
    iVar9 = 1;
    iVar2 = *param_1 + 0x10;
    do {
      if (iVar9 != 0) {
        iVar6 = 0;
        iVar7 = 0;
        uVar1 = 0;
LAB_004ecf8e:
        iVar4 = 0;
        uVar1 = uVar1 + 1;
        iVar3 = iVar2;
        do {
          iVar4 = iVar4 + 1;
          iVar10 = iVar9;
          iVar11 = iVar2;
          if (*(int *)(iVar3 + 8) == 0) {
            iVar3 = 0;
            iVar5 = iVar4;
            break;
          }
          iVar3 = *(int *)(iVar3 + 8) + *(int *)(*(int *)(*param_1 + 0x10) + 0x14);
          iVar5 = iVar9;
        } while (iVar9 != iVar4);
        do {
          iVar2 = iVar3;
          if (iVar5 == 0) {
            if (iVar2 == 0 || iVar10 == 0) goto LAB_004ecf84;
            if (*(int *)(iVar2 + 8) == 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = *(int *)(iVar2 + 8) + *(int *)(*(int *)(*param_1 + 0x10) + 0x14);
            }
            iVar5 = 0;
LAB_004ed042:
            iVar10 = iVar10 + -1;
            iVar4 = iVar11;
            if (iVar6 != 0) goto LAB_004ecfb0;
LAB_004ed058:
            iVar6 = 0;
            iVar7 = iVar2;
          }
          else {
            if (iVar2 == 0 || iVar10 == 0) {
              if (*(int *)(iVar11 + 8) == 0) {
                iVar4 = 0;
              }
              else {
                iVar4 = *(int *)(*(int *)(*param_1 + 0x10) + 0x14) + *(int *)(iVar11 + 8);
              }
            }
            else {
              iVar8 = *(int *)(*(int *)(*param_1 + 0x10) + 0x14);
              iVar3 = strcmp(*(char **)((iVar11 - iVar8) + 4),*(char **)((iVar2 - iVar8) + 4));
              if (0 < iVar3) {
                iVar3 = *(int *)(iVar2 + 8);
                if (iVar3 != 0) {
                  iVar3 = iVar3 + iVar8;
                }
                goto LAB_004ed042;
              }
              iVar4 = *(int *)(iVar11 + 8);
              if (iVar4 != 0) {
                iVar4 = iVar4 + iVar8;
              }
            }
            iVar5 = iVar5 + -1;
            iVar3 = iVar2;
            iVar2 = iVar11;
            if (iVar6 == 0) goto LAB_004ed058;
LAB_004ecfb0:
            *(int *)(iVar6 + 8) = iVar2 - *(int *)(*(int *)(*param_1 + 0x10) + 0x14);
            iVar6 = iVar6 - *(int *)(*(int *)(*param_1 + 0x10) + 0x14);
          }
          *(int *)(iVar2 + 4) = iVar6;
          iVar6 = iVar2;
          iVar11 = iVar4;
        } while( true );
      }
      uVar1 = 0;
      do {
        uVar1 = uVar1 + 1;
      } while (iVar2 != 0);
      iVar7 = 0;
      iVar6 = 0;
LAB_004ecf5e:
      iVar9 = iVar9 << 1;
      *(undefined4 *)(iVar6 + 8) = 0;
      iVar2 = iVar7;
    } while (1 < uVar1);
    *(int *)(*(int *)(*param_1 + 0x10) + 0x10) = iVar6;
    *param_1 = iVar7 - *(int *)(*(int *)(*param_1 + 0x10) + 0x14);
  }
  return 0;
LAB_004ecf84:
  if (iVar2 == 0) goto LAB_004ecf5e;
  goto LAB_004ecf8e;
}


// ==== 004ed092  FUN_004ed092  size=166

int FUN_004ed092(int *param_1,int param_2,int *param_3)

{
  int iVar1;
  size_t sVar2;
  float extraout_r0;
  char *pcVar3;
  int *unaff_r4;
  int *__s;
  int iVar4;
  int *piVar5;
  uint in_fpscr;
  float fVar6;
  
  iVar1 = 0xb;
  if (param_1 != (int *)0x0) {
    if (param_2 != 0) {
      unaff_r4 = param_3;
    }
    if (param_2 != 0 && param_3 != (int *)0x0) {
      if (*param_1 != 0) {
        return 10;
      }
      if (param_2 < 1) {
        return 0;
      }
      piVar5 = (int *)((int)unaff_r4 + param_2);
      do {
        __s = unaff_r4 + 1;
        iVar4 = *unaff_r4;
        sVar2 = strlen((char *)__s);
        iVar1 = iVar4 - (sVar2 + 1);
        pcVar3 = (char *)0x0;
        if (iVar1 != 0) {
          pcVar3 = (char *)((int)__s + sVar2 + 1);
        }
        iVar1 = FUN_004ec560(param_1,__s,iVar1,pcVar3);
        if (iVar1 != 0) {
          return iVar1;
        }
        fVar6 = (float)VectorUnsignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
        ceilf(fVar6 * 0.25);
        iVar1 = 0;
        unaff_r4 = (int *)((int)__s + (uint)(0.0 < extraout_r0 * 4.0) * (int)(extraout_r0 * 4.0));
      } while (unaff_r4 < piVar5);
    }
  }
  return iVar1;
}


// ==== 004ed138  FUN_004ed138  size=24

undefined4 FUN_004ed138(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  
  uVar1 = 0xb;
  if (param_2 != (undefined4 *)0x0 && param_3 != (undefined4 *)0x0) {
    *param_2 = *param_1;
    *param_3 = param_1[1];
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 004ed150  FUN_004ed150  size=22

undefined4 FUN_004ed150(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = 0xb;
  if (param_1 != 0 && param_2 != (undefined4 *)0x0) {
    *param_2 = *(undefined4 *)(*(int *)(param_1 + 0x20) + 4);
    uVar1 = 0;
  }
  return uVar1;
}


// ==== 004ed1c6  FUN_004ed1c6  size=164

undefined4 FUN_004ed1c6(int param_1,void *param_2,int param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  void *pvVar3;
  uint uVar4;
  uint uVar5;
  uint __size;
  int *unaff_r7;
  
  if (param_1 != 0) {
    unaff_r7 = *(int **)(param_1 + 0x20);
  }
  if (param_1 == 0 || unaff_r7 == (int *)0x0) {
    return 0xb;
  }
  if (*unaff_r7 != 0) {
    return 10;
  }
  uVar5 = param_4 * param_3;
  uVar2 = unaff_r7[4];
  if (CARRY4(uVar2,uVar5)) {
    return 4;
  }
  uVar4 = unaff_r7[2];
  if (uVar4 < uVar2 + uVar5) {
    __size = uVar4;
    if (uVar4 == 0) {
      __size = 0x100;
    }
    while (__size < uVar2 + uVar5) {
      bVar1 = __size * 2 < __size;
      __size = __size << 1;
      if (bVar1) {
        __size = 0xffffffff;
      }
    }
    if (__size != uVar4) {
      if ((void *)unaff_r7[1] == (void *)0x0) {
        pvVar3 = malloc(__size);
      }
      else {
        pvVar3 = realloc((void *)unaff_r7[1],__size);
      }
      unaff_r7[1] = (int)pvVar3;
      if (pvVar3 == (void *)0x0) {
        unaff_r7[2] = 0;
        unaff_r7[3] = 0;
        return 0xd;
      }
      uVar2 = unaff_r7[4];
      unaff_r7[2] = __size;
    }
  }
  memcpy((void *)(uVar2 + unaff_r7[1]),param_2,uVar5);
  uVar5 = unaff_r7[4] + uVar5;
  unaff_r7[4] = uVar5;
  if ((uint)unaff_r7[3] < uVar5) {
    unaff_r7[3] = uVar5;
  }
  return 0;
}


// ==== 004ed2ae  FUN_004ed2ae  size=32

void FUN_004ed2ae(int param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x20);
  if (*(char *)(param_1 + 0x28) != '\0') {
    free(*(void **)((int)__ptr + 4));
  }
  free(__ptr);
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}


// ==== 004ed2d0  FUN_004ed2d0  size=136

undefined4 FUN_004ed2d0(undefined4 *param_1,undefined1 param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0xb;
  }
  puVar1 = malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    puVar1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    puVar1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar1[4] = 0;
    pvVar2 = malloc(0x100);
    puVar1[1] = pvVar2;
    if (pvVar2 != (void *)0x0) {
      param_1[8] = puVar1;
      puVar1[2] = 0x100;
      *(undefined1 *)(param_1 + 10) = param_2;
      *param_1 = &LAB_004ed166_1;
      param_1[1] = &LAB_004ed1a0_1;
      param_1[2] = 0x4ed1c7;
      param_1[3] = &LAB_004ed26a_1;
      param_1[4] = &LAB_004ed280_1;
      param_1[5] = &LAB_004ed298_1;
      param_1[6] = 0x4ed2af;
      param_1[7] = 2;
      return 0;
    }
    puVar1[2] = 0;
    puVar1[3] = 0;
    return 0xd;
  }
  return 0xd;
}


// ==== 004ed374  FUN_004ed374  size=118

undefined4 FUN_004ed374(undefined4 *param_1,int param_2,int param_3)

{
  int *piVar1;
  int unaff_r5;
  
  if (param_1 != (undefined4 *)0x0) {
    if (param_2 != 0) {
      unaff_r5 = param_3;
    }
    if (param_2 != 0 && param_3 != 0) {
      piVar1 = malloc(0x14);
      if (piVar1 == (int *)0x0) {
        return 0xd;
      }
      *piVar1 = param_2;
      piVar1[1] = 0;
      piVar1[2] = unaff_r5;
      piVar1[3] = unaff_r5;
      piVar1[4] = 0;
      param_1[8] = piVar1;
      *param_1 = &LAB_004ed166_1;
      param_1[1] = &LAB_004ed1a0_1;
      *(undefined1 *)(param_1 + 10) = 0;
      param_1[2] = 0x4ed1c7;
      param_1[3] = &LAB_004ed26a_1;
      param_1[4] = &LAB_004ed280_1;
      param_1[5] = &LAB_004ed298_1;
      param_1[6] = 0x4ed2af;
      param_1[7] = 2;
      return 0;
    }
  }
  return 0xb;
}


// ==== 004ed408  FUN_004ed408  size=718

int FUN_004ed408(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 *__ptr;
  float extraout_r0;
  undefined1 uVar8;
  undefined8 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  size_t __size;
  undefined4 *puVar12;
  int iVar13;
  uint in_fpscr;
  float fVar14;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  int local_58;
  undefined4 uStack_54;
  undefined8 local_50;
  int local_44;
  char *local_40;
  char local_3c;
  char local_3b;
  ushort local_3a;
  
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  param_1[0x14] = 0;
  param_1[0x15] = uVar6;
  param_1[0x16] = uVar1;
  param_1[0x17] = uVar2;
  param_1[0x10] = 0;
  param_1[0x11] = uVar6;
  param_1[0x12] = uVar1;
  param_1[0x13] = uVar2;
  param_1[0xc] = 0;
  param_1[0xd] = uVar6;
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar2;
  param_1[8] = 0;
  param_1[9] = uVar6;
  param_1[10] = uVar1;
  param_1[0xb] = uVar2;
  param_1[4] = 0;
  param_1[5] = uVar6;
  param_1[6] = uVar1;
  param_1[7] = uVar2;
  *param_1 = 0;
  param_1[1] = uVar6;
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  param_1[0x18] = 0;
  iVar4 = FUN_004ebbd2(param_1,param_2,param_4);
  if (iVar4 != 0) {
    return iVar4;
  }
  puVar9 = (undefined8 *)param_1[3];
  *param_1 = 1;
  param_1[1] = &PTR_FUN_004ee59e_1_00686834;
  uVar3 = DAT_00686828;
  *(undefined4 *)(puVar9 + 1) = DAT_00686830;
  *puVar9 = uVar3;
  pcVar5 = malloc(1);
  param_1[0x18] = pcVar5;
  if (pcVar5 == (char *)0x0) {
    FUN_004ebc18(param_1);
    return 0xd;
  }
  *pcVar5 = '\0';
  iVar13 = param_1[3];
  iVar4 = FUN_004ee900(param_3,&local_3c);
  if (iVar4 != 0) goto LAB_004ed49c;
  param_1[0x14] = *(undefined4 *)(param_3 + 0x18);
  uVar6 = *(undefined4 *)(param_3 + 0x1c);
  param_1[0x15] = uVar6;
  param_1[0x17] = *(undefined4 *)(param_3 + 0x10);
  FUN_004ed6f0(uVar6,&local_60);
  if (local_58 == 0) {
    iVar4 = 0x10;
    goto LAB_004ed49c;
  }
  iVar4 = param_1[3];
  *(undefined8 *)(iVar4 + 0x1c) = local_50;
  *(undefined4 *)(iVar4 + 0xc) = local_60;
  *(undefined4 *)(iVar4 + 0x10) = uStack_5c;
  *(int *)(iVar4 + 0x14) = local_58;
  *(undefined4 *)(iVar4 + 0x18) = uStack_54;
  uVar7 = (uint)local_3a;
  param_1[0x16] = *(undefined4 *)(param_3 + 0x20);
  param_1[8] = uVar7;
  param_1[5] = *(undefined4 *)(param_3 + 0x24);
  if (uVar7 == 3) {
    param_1[6] = *(undefined4 *)(param_3 + 0x28);
    uVar6 = *(undefined4 *)(param_3 + 0x2c);
LAB_004ed524:
    param_1[7] = uVar6;
  }
  else {
    if (uVar7 == 2) {
      uVar6 = 1;
      param_1[6] = *(undefined4 *)(param_3 + 0x28);
      goto LAB_004ed524;
    }
    if (uVar7 == 1) {
      uVar6 = 1;
      param_1[6] = 1;
      goto LAB_004ed524;
    }
  }
  iVar4 = *(int *)(param_3 + 0x30);
  puVar12 = param_1 + 0xf;
  puVar10 = (undefined4 *)(iVar13 + 0x28);
  uVar8 = (undefined1)iVar4;
  if (iVar4 != 0) {
    uVar8 = 1;
  }
  *(undefined1 *)(param_1 + 4) = uVar8;
  if (iVar4 == 0) {
    iVar4 = 1;
  }
  param_1[10] = iVar4;
  param_1[0xb] = *(undefined4 *)(param_3 + 0x34);
  *(bool *)((int)param_1 + 0x11) = *(int *)(param_3 + 0x34) == 6;
  param_1[9] = *(undefined4 *)(param_3 + 0x38);
  *(bool *)((int)param_1 + 0x12) = local_3c != '\0';
  *(bool *)((int)param_1 + 0x13) = local_3b != '\0';
  if (*(int *)(param_3 + 0xc) == 0x1020304) {
    *pcVar5 = '\x01';
  }
  *(undefined4 *)(param_1[3] + 0x24) = *(undefined4 *)(param_3 + 0x14);
  FUN_0025ddcc(puVar12);
  __size = *(size_t *)(param_3 + 0x3c);
  if (__size != 0) {
    if ((int)(param_4 << 0x1d) < 0) {
      (**(code **)(iVar13 + 0x2c))(puVar10,__size);
    }
    else {
      __ptr = malloc(__size);
      if (__ptr == (undefined4 *)0x0) {
        iVar4 = 0xd;
        goto LAB_004ed49c;
      }
      iVar4 = (*(code *)*puVar10)(puVar10,__ptr,__size);
      if (iVar4 != 0) goto LAB_004ed49c;
      if ((*pcVar5 != '\0') && (0 < (int)__size)) {
        puVar11 = __ptr;
        do {
          local_40 = (char *)*puVar11;
          FUN_004ee8ea(&local_40,1);
          fVar14 = (float)VectorUnsignedToFloat(local_40,(byte)(in_fpscr >> 0x16) & 3);
          ceilf(fVar14 * 0.25);
          puVar11 = (undefined4 *)
                    ((int)puVar11 + (uint)(0.0 < extraout_r0 * 4.0) * (int)(extraout_r0 * 4.0));
        } while (puVar11 < (undefined4 *)((int)__ptr + __size));
      }
      if ((int)(param_4 << 0x1e) < 0) {
        param_1[0x10] = __size;
        param_1[0x11] = __ptr;
      }
      else {
        iVar4 = FUN_004ed092(puVar12,__size,__ptr);
        free(__ptr);
        if (iVar4 != 0) goto LAB_004ed49c;
        iVar4 = FUN_004ecdcc(puVar12,"KTXorientation",&local_44,&local_40);
        if (iVar4 == 0) {
          local_64 = 0;
          sscanf(local_40,"S=%c,T=%c,R=%c",&local_64,(int)&local_64 + 1,(int)&local_64 + 2);
          iVar4 = param_1[8];
          if (iVar4 != 1) {
            if (iVar4 != 2) {
              if (iVar4 != 3) goto LAB_004ed67a;
              param_1[0xe] = (int)local_64._2_1_;
            }
            param_1[0xd] = (int)local_64._1_1_;
          }
          param_1[0xc] = (int)(char)local_64;
        }
      }
    }
  }
LAB_004ed67a:
  iVar4 = (**(code **)(iVar13 + 0x3c))(puVar10,&local_44);
  if (((iVar4 == 0) && (iVar4 = (**(code **)(iVar13 + 0x34))(puVar10,&local_40), iVar4 == 0)) &&
     ((param_1[0x12] = (local_44 - (int)local_40) + param_1[9] * -4, (param_4 & 1) == 0 ||
      (iVar4 = FUN_004ee490(param_1,0,0), iVar4 == 0)))) {
    return 0;
  }
LAB_004ed49c:
  if ((void *)param_1[0x18] != (void *)0x0) {
    free((void *)param_1[0x18]);
  }
  FUN_004ebc18(param_1);
  return iVar4;
}


// ==== 004ed6f0  FUN_004ed6f0  size=742

void FUN_004ed6f0(int param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar4 = 0;
  uVar5 = 0x100000008;
  uVar2 = 1;
  if (param_1 < 0x8d46) {
    if (0x87ed < param_1) {
      if (param_1 < 0x8b90) {
        switch(param_1) {
        case 0x87ee:
          goto switchD_004ed720_caseD_9272;
        case 0x87ef:
        case 0x87f0:
        case 0x87f1:
        case 0x87f2:
        case 0x87f3:
        case 0x87f4:
        case 0x87f5:
        case 0x87f6:
        case 0x87f7:
        case 0x87f8:
        case 0x87f9:
        case 0x87fa:
        case 0x87fb:
        case 0x87fc:
        case 0x87fd:
        case 0x87fe:
        case 0x87ff:
        case 0x8800:
        case 0x8801:
        case 0x8802:
        case 0x8803:
        case 0x8804:
        case 0x8805:
        case 0x8806:
        case 0x8807:
        case 0x8808:
        case 0x8809:
        case 0x880a:
        case 0x880b:
        case 0x880c:
        case 0x880d:
        case 0x880e:
        case 0x880f:
        case 0x8810:
        case 0x8811:
        case 0x8812:
        case 0x8813:
        case 0x8816:
        case 0x8817:
        case 0x8818:
        case 0x8819:
          break;
        case 0x8814:
          goto switchD_004edbae_caseD_8d70;
        case 0x8815:
          goto switchD_004edbae_caseD_8d71;
        case 0x881a:
          goto switchD_004edbae_caseD_8d76;
        case 0x881b:
          goto switchD_004edbae_caseD_8d77;
        default:
          switch(param_1) {
          case 0x8a54:
          case 0x8a56:
            goto switchD_004edcc4_caseD_8c01;
          case 0x8a55:
          case 0x8a57:
            goto switchD_004edcc4_caseD_8c00;
          default:
            if (param_1 == 0x88f0) {
              puVar1 = &DAT_004ee240;
              goto LAB_004ee20e;
            }
          }
        }
        goto switchD_004ed720_caseD_927a;
      }
      switch(param_1) {
      case 0x8b90:
        puVar1 = &DAT_004ee300;
        break;
      case 0x8b91:
        puVar1 = &DAT_004ee2f0;
        break;
      case 0x8b92:
      case 0x8b93:
      case 0x8b94:
        puVar1 = &DAT_004ee2e0;
        break;
      case 0x8b95:
        puVar1 = &DAT_004ee2d0;
        break;
      case 0x8b96:
        puVar1 = &DAT_004ee2c0;
        break;
      case 0x8b97:
      case 0x8b98:
      case 0x8b99:
        puVar1 = &DAT_004ee2b0;
        break;
      default:
        goto switchD_004ed720_caseD_927a;
      case 0x8c00:
      case 0x8c02:
switchD_004edcc4_caseD_8c00:
        puVar1 = &DAT_004ee390;
        goto LAB_004ee132;
      case 0x8c01:
      case 0x8c03:
switchD_004edcc4_caseD_8c01:
        puVar1 = &DAT_004ee3a0;
        goto LAB_004ee132;
      case 0x8c3a:
      case 0x8c3d:
        goto switchD_004edfac_caseD_8052;
      case 0x8c41:
        goto switchD_004edbae_caseD_8d7d;
      case 0x8c43:
        goto switchD_004edbae_caseD_8d7c;
      case 0x8c4c:
      case 0x8c4d:
      case 0x8c70:
      case 0x8c71:
      case 0x8c92:
        goto switchD_004ed720_caseD_9270;
      case 0x8c4e:
      case 0x8c4f:
      case 0x8c72:
      case 0x8c73:
      case 0x8c93:
switchD_004ed720_caseD_9272:
        uVar3 = 1;
        goto LAB_004ee0b4;
      case 0x8cac:
        goto switchD_004edbae_caseD_8dab;
      case 0x8cad:
        goto switchD_004edbae_caseD_8dac;
      }
      goto LAB_004ee20e;
    }
    if (param_1 < 0x81a5) {
      switch(param_1) {
      case 0x804f:
        puVar1 = &DAT_004ee400;
        break;
      case 0x8050:
      case 0x8056:
        goto switchD_004edbae_caseD_8d62;
      case 0x8051:
        goto switchD_004edbae_caseD_8d7d;
      case 0x8052:
      case 0x8057:
      case 0x8059:
switchD_004edfac_caseD_8052:
        puVar1 = &DAT_004ee3b0;
        break;
      case 0x8053:
        puVar1 = &DAT_004ee3f0;
        break;
      case 0x8054:
        goto switchD_004edbae_caseD_8d77;
      case 0x8058:
        goto switchD_004edbae_caseD_8d7c;
      case 0x805a:
        puVar1 = &DAT_004ee3c0;
        break;
      case 0x805b:
        goto switchD_004edbae_caseD_8d76;
      default:
        if (param_1 != 0x2a10) goto switchD_004ed720_caseD_927a;
      case 0x8055:
        puVar1 = &DAT_004ee3e0;
      }
      goto LAB_004ee20e;
    }
    uVar3 = 1;
    switch(param_1) {
    case 0x81a5:
      puVar1 = &DAT_004ee2a0;
      break;
    case 0x81a6:
    case 0x81a7:
switchD_004edbae_caseD_8dab:
      puVar1 = &DAT_004ee290;
      break;
    case 0x81a8:
    case 0x81a9:
    case 0x81aa:
    case 0x81ab:
    case 0x81ac:
    case 0x81ad:
    case 0x81ae:
    case 0x81af:
    case 0x81b0:
    case 0x81b1:
    case 0x81b2:
    case 0x81b3:
    case 0x81b4:
    case 0x81b5:
    case 0x81b6:
    case 0x81b7:
    case 0x81b8:
    case 0x81b9:
    case 0x81ba:
    case 0x81bb:
    case 0x81bc:
    case 0x81bd:
    case 0x81be:
    case 0x81bf:
    case 0x81c0:
    case 0x81c1:
    case 0x81c2:
    case 0x81c3:
    case 0x81c4:
    case 0x81c5:
    case 0x81c6:
    case 0x81c7:
    case 0x81c8:
    case 0x81c9:
    case 0x81ca:
    case 0x81cb:
    case 0x81cc:
    case 0x81cd:
    case 0x81ce:
    case 0x81cf:
    case 0x81d0:
    case 0x81d1:
    case 0x81d2:
    case 0x81d3:
    case 0x81d4:
    case 0x81d5:
    case 0x81d6:
    case 0x81d7:
    case 0x81d8:
    case 0x81d9:
    case 0x81da:
    case 0x81db:
    case 0x81dc:
    case 0x81dd:
    case 0x81de:
    case 0x81df:
    case 0x81e0:
    case 0x81e1:
    case 0x81e2:
    case 0x81e3:
    case 0x81e4:
    case 0x81e5:
    case 0x81e6:
    case 0x81e7:
    case 0x81e8:
    case 0x81e9:
    case 0x81ea:
    case 0x81eb:
    case 0x81ec:
    case 0x81ed:
    case 0x81ee:
    case 0x81ef:
    case 0x81f0:
    case 0x81f1:
    case 0x81f2:
    case 0x81f3:
    case 0x81f4:
    case 0x81f5:
    case 0x81f6:
    case 0x81f7:
    case 0x81f8:
    case 0x81f9:
    case 0x81fa:
    case 0x81fb:
    case 0x81fc:
    case 0x81fd:
    case 0x81fe:
    case 0x81ff:
    case 0x8200:
    case 0x8201:
    case 0x8202:
    case 0x8203:
    case 0x8204:
    case 0x8205:
    case 0x8206:
    case 0x8207:
    case 0x8208:
    case 0x8209:
    case 0x820a:
    case 0x820b:
    case 0x820c:
    case 0x820d:
    case 0x820e:
    case 0x820f:
    case 0x8210:
    case 0x8211:
    case 0x8212:
    case 0x8213:
    case 0x8214:
    case 0x8215:
    case 0x8216:
    case 0x8217:
    case 0x8218:
    case 0x8219:
    case 0x821a:
    case 0x821b:
    case 0x821c:
    case 0x821d:
    case 0x821e:
    case 0x821f:
    case 0x8220:
    case 0x8221:
    case 0x8222:
    case 0x8223:
    case 0x8224:
    case 0x8225:
    case 0x8226:
    case 0x8227:
    case 0x8228:
      goto switchD_004ed720_caseD_927a;
    case 0x8229:
    case 0x8231:
    case 0x8232:
      goto switchD_004edf1e_caseD_8f94;
    case 0x822a:
    case 0x822b:
    case 0x822d:
    case 0x8233:
    case 0x8234:
    case 0x8237:
    case 0x8238:
      goto switchD_004edf1e_caseD_8f95;
    case 0x822c:
    case 0x822e:
    case 0x822f:
    case 0x8235:
    case 0x8236:
    case 0x8239:
    case 0x823a:
      goto switchD_004edbae_caseD_8d7c;
    case 0x8230:
    case 0x823b:
    case 0x823c:
      goto switchD_004edbae_caseD_8d76;
    default:
      if (param_1 - 0x83f0U < 2) goto switchD_004ed720_caseD_9270;
      if (param_1 - 0x83f2U < 2) goto switchD_004ed720_caseD_9272;
      goto switchD_004ed720_caseD_927a;
    }
    goto LAB_004ee20e;
  }
  if (param_1 < 0x9137) {
    if (param_1 < 0x8e8c) {
      switch(param_1) {
      case 0x8d46:
        puVar1 = &DAT_004ee280;
        break;
      case 0x8d47:
        puVar1 = &DAT_004ee270;
        break;
      case 0x8d48:
        puVar1 = &DAT_004ee260;
        break;
      case 0x8d49:
        puVar1 = &DAT_004ee250;
        break;
      default:
        goto switchD_004ed720_caseD_927a;
      case 0x8d62:
switchD_004edbae_caseD_8d62:
        puVar1 = &DAT_004ee3d0;
        break;
      case 0x8d64:
      case 0x8dbb:
      case 0x8dbc:
        goto switchD_004ed720_caseD_9270;
      case 0x8d70:
      case 0x8d82:
switchD_004edbae_caseD_8d70:
        puVar1 = &DAT_004ee410;
        break;
      case 0x8d71:
      case 0x8d83:
switchD_004edbae_caseD_8d71:
        puVar1 = &DAT_004ee420;
        break;
      case 0x8d76:
      case 0x8d88:
        goto switchD_004edbae_caseD_8d76;
      case 0x8d77:
      case 0x8d89:
        goto switchD_004edbae_caseD_8d77;
      case 0x8d7c:
      case 0x8d8e:
        goto switchD_004edbae_caseD_8d7c;
      case 0x8d7d:
      case 0x8d8f:
        goto switchD_004edbae_caseD_8d7d;
      case 0x8dab:
        goto switchD_004edbae_caseD_8dab;
      case 0x8dac:
switchD_004edbae_caseD_8dac:
        puVar1 = &DAT_004ee230;
        break;
      case 0x8dbd:
      case 0x8dbe:
        goto switchD_004ed720_caseD_9272;
      }
      goto LAB_004ee20e;
    }
    uVar3 = 1;
    switch(param_1) {
    case 0x8f94:
    case 0x8fbd:
      goto switchD_004edf1e_caseD_8f94;
    case 0x8f95:
    case 0x8f98:
    case 0x8fbe:
switchD_004edf1e_caseD_8f95:
      puVar1 = &DAT_004ee460;
      break;
    case 0x8f96:
switchD_004edbae_caseD_8d7d:
      puVar1 = &DAT_004ee470;
      break;
    case 0x8f97:
    case 0x8f99:
switchD_004edbae_caseD_8d7c:
      puVar1 = &DAT_004ee440;
      break;
    case 0x8f9a:
switchD_004edbae_caseD_8d77:
      puVar1 = &DAT_004ee450;
      break;
    case 0x8f9b:
switchD_004edbae_caseD_8d76:
      puVar1 = &DAT_004ee430;
      break;
    default:
      if (param_1 - 0x8e8cU < 4) goto switchD_004ed720_caseD_9272;
      if (param_1 == 0x906f) goto switchD_004edfac_caseD_8052;
    case 0x8f9c:
    case 0x8f9d:
    case 0x8f9e:
    case 0x8f9f:
    case 0x8fa0:
    case 0x8fa1:
    case 0x8fa2:
    case 0x8fa3:
    case 0x8fa4:
    case 0x8fa5:
    case 0x8fa6:
    case 0x8fa7:
    case 0x8fa8:
    case 0x8fa9:
    case 0x8faa:
    case 0x8fab:
    case 0x8fac:
    case 0x8fad:
    case 0x8fae:
    case 0x8faf:
    case 0x8fb0:
    case 0x8fb1:
    case 0x8fb2:
    case 0x8fb3:
    case 0x8fb4:
    case 0x8fb5:
    case 0x8fb6:
    case 0x8fb7:
    case 0x8fb8:
    case 0x8fb9:
    case 0x8fba:
    case 0x8fbb:
    case 0x8fbc:
switchD_004ed720_caseD_927a:
      puVar1 = &DAT_004ee480;
    }
LAB_004ee20e:
    uVar4 = *puVar1;
    uVar5 = puVar1[1];
    uVar2 = 1;
    uVar3 = 1;
    goto switchD_004edf1e_caseD_8f94;
  }
  switch(param_1) {
  case 0x9270:
  case 0x9271:
  case 0x9274:
  case 0x9275:
  case 0x9276:
  case 0x9277:
  case 0x93f1:
    goto switchD_004ed720_caseD_9270;
  case 0x9272:
  case 0x9273:
  case 0x9278:
  case 0x9279:
  case 0x93b0:
  case 0x93d0:
    goto switchD_004ed720_caseD_9272;
  case 0x927a:
  case 0x927b:
  case 0x927c:
  case 0x927d:
  case 0x927e:
  case 0x927f:
  case 0x9280:
  case 0x9281:
  case 0x9282:
  case 0x9283:
  case 0x9284:
  case 0x9285:
  case 0x9286:
  case 0x9287:
  case 0x9288:
  case 0x9289:
  case 0x928a:
  case 0x928b:
  case 0x928c:
  case 0x928d:
  case 0x928e:
  case 0x928f:
  case 0x9290:
  case 0x9291:
  case 0x9292:
  case 0x9293:
  case 0x9294:
  case 0x9295:
  case 0x9296:
  case 0x9297:
  case 0x9298:
  case 0x9299:
  case 0x929a:
  case 0x929b:
  case 0x929c:
  case 0x929d:
  case 0x929e:
  case 0x929f:
  case 0x92a0:
  case 0x92a1:
  case 0x92a2:
  case 0x92a3:
  case 0x92a4:
  case 0x92a5:
  case 0x92a6:
  case 0x92a7:
  case 0x92a8:
  case 0x92a9:
  case 0x92aa:
  case 0x92ab:
  case 0x92ac:
  case 0x92ad:
  case 0x92ae:
  case 0x92af:
  case 0x92b0:
  case 0x92b1:
  case 0x92b2:
  case 0x92b3:
  case 0x92b4:
  case 0x92b5:
  case 0x92b6:
  case 0x92b7:
  case 0x92b8:
  case 0x92b9:
  case 0x92ba:
  case 0x92bb:
  case 0x92bc:
  case 0x92bd:
  case 0x92be:
  case 0x92bf:
  case 0x92c0:
  case 0x92c1:
  case 0x92c2:
  case 0x92c3:
  case 0x92c4:
  case 0x92c5:
  case 0x92c6:
  case 0x92c7:
  case 0x92c8:
  case 0x92c9:
  case 0x92ca:
  case 0x92cb:
  case 0x92cc:
  case 0x92cd:
  case 0x92ce:
  case 0x92cf:
  case 0x92d0:
  case 0x92d1:
  case 0x92d2:
  case 0x92d3:
  case 0x92d4:
  case 0x92d5:
  case 0x92d6:
  case 0x92d7:
  case 0x92d8:
  case 0x92d9:
  case 0x92da:
  case 0x92db:
  case 0x92dc:
  case 0x92dd:
  case 0x92de:
  case 0x92df:
  case 0x92e0:
  case 0x92e1:
  case 0x92e2:
  case 0x92e3:
  case 0x92e4:
  case 0x92e5:
  case 0x92e6:
  case 0x92e7:
  case 0x92e8:
  case 0x92e9:
  case 0x92ea:
  case 0x92eb:
  case 0x92ec:
  case 0x92ed:
  case 0x92ee:
  case 0x92ef:
  case 0x92f0:
  case 0x92f1:
  case 0x92f2:
  case 0x92f3:
  case 0x92f4:
  case 0x92f5:
  case 0x92f6:
  case 0x92f7:
  case 0x92f8:
  case 0x92f9:
  case 0x92fa:
  case 0x92fb:
  case 0x92fc:
  case 0x92fd:
  case 0x92fe:
  case 0x92ff:
  case 0x9300:
  case 0x9301:
  case 0x9302:
  case 0x9303:
  case 0x9304:
  case 0x9305:
  case 0x9306:
  case 0x9307:
  case 0x9308:
  case 0x9309:
  case 0x930a:
  case 0x930b:
  case 0x930c:
  case 0x930d:
  case 0x930e:
  case 0x930f:
  case 0x9310:
  case 0x9311:
  case 0x9312:
  case 0x9313:
  case 0x9314:
  case 0x9315:
  case 0x9316:
  case 0x9317:
  case 0x9318:
  case 0x9319:
  case 0x931a:
  case 0x931b:
  case 0x931c:
  case 0x931d:
  case 0x931e:
  case 0x931f:
  case 0x9320:
  case 0x9321:
  case 0x9322:
  case 0x9323:
  case 0x9324:
  case 0x9325:
  case 0x9326:
  case 0x9327:
  case 0x9328:
  case 0x9329:
  case 0x932a:
  case 0x932b:
  case 0x932c:
  case 0x932d:
  case 0x932e:
  case 0x932f:
  case 0x9330:
  case 0x9331:
  case 0x9332:
  case 0x9333:
  case 0x9334:
  case 0x9335:
  case 0x9336:
  case 0x9337:
  case 0x9338:
  case 0x9339:
  case 0x933a:
  case 0x933b:
  case 0x933c:
  case 0x933d:
  case 0x933e:
  case 0x933f:
  case 0x9340:
  case 0x9341:
  case 0x9342:
  case 0x9343:
  case 0x9344:
  case 0x9345:
  case 0x9346:
  case 0x9347:
  case 0x9348:
  case 0x9349:
  case 0x934a:
  case 0x934b:
  case 0x934c:
  case 0x934d:
  case 0x934e:
  case 0x934f:
  case 0x9350:
  case 0x9351:
  case 0x9352:
  case 0x9353:
  case 0x9354:
  case 0x9355:
  case 0x9356:
  case 0x9357:
  case 0x9358:
  case 0x9359:
  case 0x935a:
  case 0x935b:
  case 0x935c:
  case 0x935d:
  case 0x935e:
  case 0x935f:
  case 0x9360:
  case 0x9361:
  case 0x9362:
  case 0x9363:
  case 0x9364:
  case 0x9365:
  case 0x9366:
  case 0x9367:
  case 0x9368:
  case 0x9369:
  case 0x936a:
  case 0x936b:
  case 0x936c:
  case 0x936d:
  case 0x936e:
  case 0x936f:
  case 0x9370:
  case 0x9371:
  case 0x9372:
  case 0x9373:
  case 0x9374:
  case 0x9375:
  case 0x9376:
  case 0x9377:
  case 0x9378:
  case 0x9379:
  case 0x937a:
  case 0x937b:
  case 0x937c:
  case 0x937d:
  case 0x937e:
  case 0x937f:
  case 0x9380:
  case 0x9381:
  case 0x9382:
  case 0x9383:
  case 0x9384:
  case 0x9385:
  case 0x9386:
  case 0x9387:
  case 0x9388:
  case 0x9389:
  case 0x938a:
  case 0x938b:
  case 0x938c:
  case 0x938d:
  case 0x938e:
  case 0x938f:
  case 0x9390:
  case 0x9391:
  case 0x9392:
  case 0x9393:
  case 0x9394:
  case 0x9395:
  case 0x9396:
  case 0x9397:
  case 0x9398:
  case 0x9399:
  case 0x939a:
  case 0x939b:
  case 0x939c:
  case 0x939d:
  case 0x939e:
  case 0x939f:
  case 0x93a0:
  case 0x93a1:
  case 0x93a2:
  case 0x93a3:
  case 0x93a4:
  case 0x93a5:
  case 0x93a6:
  case 0x93a7:
  case 0x93a8:
  case 0x93a9:
  case 0x93aa:
  case 0x93ab:
  case 0x93ac:
  case 0x93ad:
  case 0x93ae:
  case 0x93af:
  case 0x93be:
  case 0x93bf:
  case 0x93ca:
  case 0x93cb:
  case 0x93cc:
  case 0x93cd:
  case 0x93ce:
  case 0x93cf:
  case 0x93de:
  case 0x93df:
  case 0x93ea:
  case 0x93eb:
  case 0x93ec:
  case 0x93ed:
  case 0x93ee:
  case 0x93ef:
    goto switchD_004ed720_caseD_927a;
  case 0x93b1:
  case 0x93d1:
    uVar3 = 1;
    puVar1 = &DAT_004ee340;
    break;
  case 0x93b2:
  case 0x93d2:
    uVar3 = 1;
    goto LAB_004ee18c;
  case 0x93b3:
  case 0x93d3:
    uVar3 = 1;
    puVar1 = &DAT_004ee330;
    goto LAB_004ee18e;
  case 0x93b4:
  case 0x93d4:
    uVar3 = 1;
    goto LAB_004ee1ac;
  case 0x93b5:
  case 0x93d5:
    uVar3 = 1;
    puVar1 = &DAT_004ee380;
    goto LAB_004ee18e;
  case 0x93b6:
  case 0x93d6:
    uVar3 = 1;
    puVar1 = &DAT_004ee380;
    goto LAB_004ee1ae;
  case 0x93b7:
  case 0x93d7:
    puVar1 = &DAT_004ee380;
    goto LAB_004ee132;
  case 0x93b8:
  case 0x93d8:
    uVar3 = 1;
    puVar1 = &DAT_004ee370;
    goto LAB_004ee18e;
  case 0x93b9:
  case 0x93d9:
    uVar3 = 1;
    puVar1 = &DAT_004ee370;
    goto LAB_004ee1ae;
  case 0x93ba:
  case 0x93da:
    puVar1 = &DAT_004ee370;
LAB_004ee132:
    uVar3 = 1;
    uVar4 = *puVar1;
    uVar5 = puVar1[1];
    uVar2 = 8;
    goto switchD_004edf1e_caseD_8f94;
  case 0x93bb:
  case 0x93db:
    puVar1 = &DAT_004ee370;
    goto LAB_004ee148;
  case 0x93bc:
  case 0x93dc:
    puVar1 = &DAT_004ee360;
LAB_004ee148:
    uVar3 = 1;
    uVar4 = *puVar1;
    uVar5 = puVar1[1];
    uVar2 = 10;
    goto switchD_004edf1e_caseD_8f94;
  case 0x93bd:
  case 0x93dd:
    uVar3 = 1;
    uVar4 = 2;
    uVar5 = 0xc00000080;
    uVar2 = 0xc;
    goto switchD_004edf1e_caseD_8f94;
  case 0x93c0:
  case 0x93e0:
    puVar1 = &DAT_004ee350;
    goto LAB_004ee164;
  case 0x93c1:
  case 0x93e1:
    puVar1 = &DAT_004ee310;
LAB_004ee164:
    uVar4 = *puVar1;
    uVar5 = puVar1[1];
    uVar2 = 3;
    uVar3 = 3;
    goto switchD_004edf1e_caseD_8f94;
  case 0x93c2:
  case 0x93e2:
    uVar3 = 3;
LAB_004ee0b4:
    puVar1 = &DAT_004ee310;
    break;
  case 0x93c3:
  case 0x93e3:
    puVar1 = &DAT_004ee310;
    goto LAB_004ee17c;
  case 0x93c4:
  case 0x93e4:
    puVar1 = &DAT_004ee340;
LAB_004ee17c:
    uVar4 = *puVar1;
    uVar5 = puVar1[1];
    uVar2 = 4;
    uVar3 = 4;
    goto switchD_004edf1e_caseD_8f94;
  case 0x93c5:
  case 0x93e5:
    uVar3 = 4;
LAB_004ee18c:
    puVar1 = &DAT_004ee340;
LAB_004ee18e:
    uVar4 = *puVar1;
    uVar5 = puVar1[1];
    uVar2 = 5;
    goto switchD_004edf1e_caseD_8f94;
  case 0x93c6:
  case 0x93e6:
    puVar1 = &DAT_004ee340;
    goto LAB_004ee19c;
  case 0x93c7:
  case 0x93e7:
    puVar1 = &DAT_004ee330;
LAB_004ee19c:
    uVar4 = *puVar1;
    uVar5 = puVar1[1];
    uVar2 = 5;
    uVar3 = 5;
    goto switchD_004edf1e_caseD_8f94;
  case 0x93c8:
  case 0x93e8:
    uVar3 = 5;
LAB_004ee1ac:
    puVar1 = &DAT_004ee330;
LAB_004ee1ae:
    uVar4 = *puVar1;
    uVar5 = puVar1[1];
    uVar2 = 6;
    goto switchD_004edf1e_caseD_8f94;
  case 0x93c9:
  case 0x93e9:
    uVar2 = 6;
    uVar4 = 2;
    uVar5 = 0x600000080;
    uVar3 = 6;
    goto switchD_004edf1e_caseD_8f94;
  case 0x93f0:
switchD_004ed720_caseD_93f0:
    uVar3 = 1;
    puVar1 = &DAT_004ee390;
    break;
  default:
    if (param_1 == 0x9137) goto switchD_004ed720_caseD_93f0;
    if (param_1 != 0x9138) goto switchD_004ed720_caseD_927a;
    goto switchD_004ed720_caseD_9270;
  }
LAB_004ee0e4:
  uVar4 = *puVar1;
  uVar5 = puVar1[1];
  uVar2 = 4;
switchD_004edf1e_caseD_8f94:
  *(undefined4 *)(param_2 + 2) = uVar2;
  *param_2 = uVar4;
  param_2[1] = uVar5;
  *(undefined4 *)((int)param_2 + 0x14) = uVar3;
  return;
switchD_004ed720_caseD_9270:
  uVar3 = 1;
  puVar1 = &DAT_004ee320;
  goto LAB_004ee0e4;
}


// ==== 004ee490  FUN_004ee490  size=270

int FUN_004ee490(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  uint local_28;
  
  iVar6 = *(int *)(param_1 + 0xc);
  if (*(int *)(iVar6 + 0x48) == 0) {
    return 10;
  }
  pcVar7 = *(char **)(param_1 + 0x60);
  if (param_2 == (void *)0x0) {
    param_2 = malloc(*(size_t *)(param_1 + 0x48));
    *(void **)(param_1 + 0x4c) = param_2;
    if (param_2 == (void *)0x0) {
      return 0xd;
    }
  }
  else if (param_3 < *(size_t *)(param_1 + 0x48)) {
    return 0xb;
  }
  puVar3 = (undefined4 *)(iVar6 + 0x28);
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar4 = 0;
    do {
      iVar2 = (*(code *)*puVar3)(puVar3,&local_28,4);
      if (iVar2 != 0) goto LAB_004ee584;
      if (*pcVar7 != '\0') {
        FUN_004ee8ea(&local_28,1);
      }
      uVar1 = local_28;
      if (*(char *)(param_1 + 0x11) == '\0') {
        iVar5 = 1;
        goto LAB_004ee552;
      }
      if (*(char *)(param_1 + 0x10) != '\0') {
        iVar5 = 1;
        goto LAB_004ee552;
      }
      for (iVar5 = *(int *)(param_1 + 0x2c); iVar5 != 0; iVar5 = iVar5 + -1) {
LAB_004ee552:
        iVar2 = (*(code *)*puVar3)(puVar3,param_2,uVar1);
        if (iVar2 != 0) goto LAB_004ee584;
        if (*pcVar7 != '\0') {
          if (*(int *)(iVar6 + 0x24) == 4) {
            FUN_004ee8ea(param_2,local_28 >> 2);
          }
          else if (*(int *)(iVar6 + 0x24) == 2) {
            FUN_004ee8d2(param_2,local_28 >> 1);
          }
        }
        param_2 = (void *)((int)param_2 + uVar1);
      }
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(param_1 + 0x24));
  }
  iVar2 = 0;
LAB_004ee584:
  (**(code **)(iVar6 + 0x40))(puVar3);
  return iVar2;
}


// ==== 004ee59e  FUN_004ee59e  size=30

void FUN_004ee59e(void *param_1)

{
  if (*(void **)((int)param_1 + 0x60) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x60));
  }
  FUN_004ebc18(param_1);
  free(param_1);
  return;
}


// ==== 004ee5bc  FUN_004ee5bc  size=46

int FUN_004ee5bc(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 != 0) {
    iVar3 = 0;
    iVar2 = 0;
    do {
      iVar1 = FUN_004ebfb4(param_1,iVar3,1);
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + iVar1;
    } while (param_2 != iVar3);
    return iVar2;
  }
  return 0;
}


// ==== 004ee61e  FUN_004ee61e  size=132

undefined4 FUN_004ee61e(int param_1,uint param_2,uint param_3,uint param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0xb;
  }
  if ((param_2 < *(uint *)(param_1 + 0x24)) && (param_3 < *(uint *)(param_1 + 0x28))) {
    if (*(char *)(param_1 + 0x11) == '\0') {
      uVar1 = *(uint *)(param_1 + 0x1c) >> (param_2 & 0xff);
      if (uVar1 == 0) {
        uVar1 = 1;
      }
    }
    else {
      uVar1 = *(uint *)(param_1 + 0x2c);
    }
    if (param_4 < uVar1) {
      iVar2 = (*(code *)**(undefined4 **)(param_1 + 0xc))(param_1,param_2);
      *param_5 = iVar2;
      if (param_3 != 0) {
        iVar2 = FUN_004ebeca(param_1,param_2,1);
        *param_5 = iVar2 * param_3 + *param_5;
      }
      if (param_4 != 0) {
        iVar2 = (**(code **)(*(int *)(param_1 + 4) + 0xc))(param_1,param_2);
        *param_5 = iVar2 * param_4 + *param_5;
      }
      return 0;
    }
  }
  return 10;
}


// ==== 004ee6ac  FUN_004ee6ac  size=6

undefined4 FUN_004ee6ac(int param_1)

{
  return *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x24);
}


// ==== 004ee6b2  FUN_004ee6b2  size=154

int FUN_004ee6b2(int param_1,code *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *unaff_r11;
  int local_30;
  undefined1 local_28 [4];
  
  local_30 = 0xb;
  if (param_1 != 0) {
    unaff_r11 = param_2;
  }
  if ((param_1 != 0 && param_2 != (code *)0x0) && (local_30 = 0, *(int *)(param_1 + 0x24) != 0)) {
    uVar2 = 0;
    while( true ) {
      uVar5 = *(uint *)(param_1 + 0x14);
      uVar4 = *(uint *)(param_1 + 0x18);
      uVar3 = *(uint *)(param_1 + 0x1c);
      FUN_004ebfb4(param_1,uVar2,1);
      (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,uVar2,0,0,local_28);
      uVar3 = uVar3 >> (uVar2 & 0xff);
      if (uVar3 == 0) {
        uVar3 = 1;
      }
      uVar5 = uVar5 >> (uVar2 & 0xff);
      if (uVar5 == 0) {
        uVar5 = 1;
      }
      uVar4 = uVar4 >> (uVar2 & 0xff);
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      iVar1 = (*unaff_r11)(uVar2,0,uVar5,uVar4,uVar3);
      if (iVar1 != 0) break;
      uVar2 = uVar2 + 1;
      if (*(uint *)(param_1 + 0x24) <= uVar2) {
        return 0;
      }
    }
    return iVar1;
  }
  return local_30;
}


// ==== 004ee74c  FUN_004ee74c  size=386

int FUN_004ee74c(int *param_1,code *param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  void *__ptr;
  int iVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint local_48;
  uint local_28;
  
  if (*param_1 == 1) {
    if (param_2 == (code *)0x0) {
      return 0xb;
    }
    iVar7 = param_1[3];
    if (*(int *)(iVar7 + 0x48) != 0) {
      puVar2 = (undefined4 *)(iVar7 + 0x28);
      if (param_1[9] == 0) {
        __ptr = (void *)0x0;
        iVar4 = 0;
      }
      else {
        pcVar3 = (char *)param_1[0x18];
        uVar5 = 0;
        __ptr = (void *)0x0;
        local_48 = 0;
        do {
          uVar9 = param_1[5];
          uVar8 = param_1[6];
          uVar6 = param_1[7];
          iVar4 = (*(code *)*puVar2)(puVar2,&local_28,4);
          uVar6 = uVar6 >> (uVar5 & 0xff);
          if (uVar6 == 0) {
            uVar6 = 1;
          }
          uVar8 = uVar8 >> (uVar5 & 0xff);
          if (uVar8 == 0) {
            uVar8 = 1;
          }
          uVar9 = uVar9 >> (uVar5 & 0xff);
          if (uVar9 == 0) {
            uVar9 = 1;
          }
          if (iVar4 != 0) break;
          if (*pcVar3 != '\0') {
            FUN_004ee8ea(&local_28,1);
          }
          uVar1 = local_28;
          if (__ptr == (void *)0x0) {
            __ptr = malloc(local_28);
            local_48 = uVar1;
            if (__ptr == (void *)0x0) {
              iVar4 = 0xd;
              __ptr = (void *)0x0;
              break;
            }
          }
          else if (local_48 < local_28) {
            iVar4 = 1;
            break;
          }
          if ((*(char *)((int)param_1 + 0x11) == '\0') || ((char)param_1[4] != '\0')) {
            iVar10 = 1;
LAB_004ee802:
            iVar11 = 0;
            do {
              iVar4 = (*(code *)*puVar2)(puVar2,__ptr,uVar1);
              if (iVar4 != 0) goto LAB_004ee8aa;
              if (*pcVar3 != '\0') {
                if (*(int *)(iVar7 + 0x24) == 4) {
                  FUN_004ee8ea(__ptr,local_28 >> 2);
                }
                else if (*(int *)(iVar7 + 0x24) == 2) {
                  FUN_004ee8d2(__ptr,local_28 >> 1);
                }
              }
              iVar4 = (*param_2)(uVar5,iVar11,uVar9,uVar8,uVar6);
              iVar11 = iVar11 + 1;
            } while (iVar10 != iVar11);
          }
          else {
            iVar10 = param_1[0xb];
            if (iVar10 != 0) goto LAB_004ee802;
            iVar4 = 0;
          }
          uVar5 = uVar5 + 1;
        } while (uVar5 < (uint)param_1[9]);
      }
LAB_004ee8aa:
      free(__ptr);
      (**(code **)(iVar7 + 0x40))(puVar2);
      return iVar4;
    }
  }
  return 10;
}


// ==== 004ee8d2  FUN_004ee8d2  size=24

void FUN_004ee8d2(ushort *param_1,int param_2)

{
  if (param_2 == 0) {
    return;
  }
  do {
    param_2 = param_2 + -1;
    *param_1 = (ushort)(((uint)*param_1 << 0x18) >> 0x10) | *param_1 >> 8;
    param_1 = param_1 + 1;
  } while (param_2 != 0);
  return;
}


// ==== 004ee8ea  FUN_004ee8ea  size=20

void FUN_004ee8ea(uint *param_1,int param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    return;
  }
  do {
    uVar1 = *param_1;
    param_2 = param_2 + -1;
    *param_1 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
               uVar1 >> 0x18;
    param_1 = param_1 + 1;
  } while (param_2 != 0);
  return;
}


// ==== 004ee900  FUN_004ee900  size=224

undefined1 FUN_004ee900(void *param_1,undefined1 *param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  iVar2 = memcmp(param_1,&DAT_0010838e,0xc);
  if (iVar2 != 0) {
    return 0xf;
  }
  if (*(int *)((int)param_1 + 0xc) != 0x4030201) {
    if (*(int *)((int)param_1 + 0xc) != 0x1020304) {
      return true;
    }
    FUN_004ee8ea((int)param_1 + 0x10,0xc);
    if (4 < *(uint *)((int)param_1 + 0x14)) {
      return true;
    }
    if ((1 << (*(uint *)((int)param_1 + 0x14) & 0xff) & 0x16U) == 0) {
      return true;
    }
  }
  *param_2 = 0;
  iVar2 = *(int *)((int)param_1 + 0x18);
  if (*(int *)((int)param_1 + 0x10) == 0) {
LAB_004ee95c:
    if (*(int *)((int)param_1 + 0x10) + iVar2 != 0) {
      return true;
    }
    *param_2 = 1;
    iVar2 = *(int *)((int)param_1 + 0x18);
  }
  else if (iVar2 == 0) {
    iVar2 = 0;
    goto LAB_004ee95c;
  }
  iVar3 = *(int *)((int)param_1 + 0x1c);
  bVar6 = iVar2 != iVar3;
  if (bVar6) {
    iVar3 = *(int *)((int)param_1 + 0x24);
  }
  if (!bVar6 || iVar3 == 0) {
    return true;
  }
  if (*(int *)((int)param_1 + 0x2c) == 0) {
    if (*(int *)((int)param_1 + 0x28) != 0) {
      *(undefined2 *)(param_2 + 2) = 2;
      bVar6 = true;
      goto LAB_004ee99e;
    }
    uVar1 = 1;
  }
  else {
    if (*(int *)((int)param_1 + 0x28) == 0) {
      return true;
    }
    if (*(int *)((int)param_1 + 0x30) != 0) {
      return 0x10;
    }
    uVar1 = 3;
  }
  *(undefined2 *)(param_2 + 2) = uVar1;
  bVar6 = false;
LAB_004ee99e:
  if ((*(int *)((int)param_1 + 0x34) != 1) && ((*(int *)((int)param_1 + 0x34) != 6 || (!bVar6)))) {
    return true;
  }
  if (*(int *)((int)param_1 + 0x38) == 0) {
    param_2[1] = 1;
    *(undefined4 *)((int)param_1 + 0x38) = 1;
    uVar4 = 0;
  }
  else {
    param_2[1] = 0;
    uVar4 = *(int *)((int)param_1 + 0x38) - 1;
  }
  uVar5 = *(uint *)((int)param_1 + 0x28);
  if (*(uint *)((int)param_1 + 0x28) < *(uint *)((int)param_1 + 0x24)) {
    uVar5 = *(uint *)((int)param_1 + 0x24);
  }
  if (uVar5 <= *(uint *)((int)param_1 + 0x2c)) {
    uVar5 = *(uint *)((int)param_1 + 0x2c);
  }
  return uVar5 >> (uVar4 & 0xff) == 0;
}


// ==== 004ee9e4  FUN_004ee9e4  size=140

undefined1 FUN_004ee9e4(void *param_1,int param_2)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  iVar3 = memcmp(param_1,&DAT_001085ac,0xc);
  if (iVar3 != 0) {
    return 0xf;
  }
  if (*(int *)((int)param_1 + 0x14) == 0) {
    return true;
  }
  if (*(int *)((int)param_1 + 0x1c) == 0) {
    if (*(int *)((int)param_1 + 0x18) != 0) {
      *(undefined2 *)(param_2 + 2) = 2;
      bVar1 = true;
      iVar3 = *(int *)((int)param_1 + 0x24);
      goto joined_r0x004eea22;
    }
    uVar2 = 1;
  }
  else {
    if (*(int *)((int)param_1 + 0x18) == 0) {
      return true;
    }
    if (*(int *)((int)param_1 + 0x20) != 0) {
      return 0x10;
    }
    uVar2 = 3;
  }
  *(undefined2 *)(param_2 + 2) = uVar2;
  bVar1 = false;
  iVar3 = *(int *)((int)param_1 + 0x24);
joined_r0x004eea22:
  if ((iVar3 != 1) && ((iVar3 != 6 || (!bVar1)))) {
    return true;
  }
  if (*(int *)((int)param_1 + 0x28) == 0) {
    *(undefined1 *)(param_2 + 1) = 1;
    *(undefined4 *)((int)param_1 + 0x28) = 1;
    uVar4 = 0;
  }
  else {
    *(undefined1 *)(param_2 + 1) = 0;
    uVar4 = *(int *)((int)param_1 + 0x28) - 1;
  }
  uVar5 = *(uint *)((int)param_1 + 0x18);
  if (*(uint *)((int)param_1 + 0x18) < *(uint *)((int)param_1 + 0x14)) {
    uVar5 = *(uint *)((int)param_1 + 0x14);
  }
  if (uVar5 <= *(uint *)((int)param_1 + 0x1c)) {
    uVar5 = *(uint *)((int)param_1 + 0x1c);
  }
  return uVar5 >> (uVar4 & 0xff) == 0;
}


// ==== 004eea74  FUN_004eea74  size=194

undefined4 FUN_004eea74(uint *param_1,int param_2)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  undefined1 auStack_34 [4];
  int local_30 [2];
  undefined1 auStack_28 [8];
  undefined1 auStack_20 [8];
  undefined1 auStack_18 [8];
  
  param_1[3] = *(byte *)(param_2 + 0x10) + 1;
  param_1[4] = *(byte *)(param_2 + 0x11) + 1;
  param_1[5] = *(byte *)(param_2 + 0x12) + 1;
  uVar1 = *(uint *)(param_2 + 0x14);
  *param_1 = 0;
  param_1[1] = 0;
  uVar1 = uVar1 & 0xff;
  param_1[2] = uVar1 * 8;
  if ((int)((uint)*(byte *)(param_2 + 0xc) << 0x18) < 0) {
    *param_1 = 2;
  }
  else {
    bVar2 = *(byte *)(param_2 + 0x1f) & 0xf;
    if (bVar2 == 0xd) {
      *param_1 = 0x10;
    }
    else if (bVar2 == 0xe) {
      uVar3 = (*(uint *)(param_2 + 8) >> 0x12) - 6;
      if (uVar3 >> 2 == 2) {
        *param_1 = 0x19;
      }
      else {
        if (uVar3 >> 2 != 1) {
          return 0;
        }
        *param_1 = 8;
      }
    }
    else {
      uVar1 = FUN_004efacc(param_2,local_30,auStack_28,auStack_20,auStack_18,auStack_34);
      if (0x3f < uVar1) {
        return 0;
      }
      if ((int)(uVar1 << 0x1e) < 0) {
        *param_1 = *param_1 | 1;
      }
      uVar1 = param_1[2];
    }
  }
  if (uVar1 == 0) {
    FUN_004efa40(param_2,local_30);
    param_1[2] = local_30[0] << 3;
  }
  return 1;
}


// ==== 004eeb38  FUN_004eeb38  size=892

/* WARNING: Removing unreachable block (ram,0x004eed42) */

int FUN_004eeb38(undefined4 *param_1,undefined4 param_2,int param_3,uint param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  uint uVar4;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  uint extraout_r1;
  uint uVar10;
  undefined8 *puVar11;
  uint uVar12;
  size_t sVar13;
  uint *puVar14;
  undefined4 *puVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  int iVar18;
  int local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int local_30;
  char *local_2c;
  undefined1 uStack_28;
  char local_27;
  ushort local_26;
  
  uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *param_1 = 0;
  param_1[1] = uVar8;
  param_1[2] = uVar1;
  param_1[3] = uVar2;
  param_1[0x14] = 0;
  param_1[0x15] = uVar8;
  param_1[0x16] = uVar1;
  param_1[0x17] = uVar2;
  param_1[0x10] = 0;
  param_1[0x11] = uVar8;
  param_1[0x12] = uVar1;
  param_1[0x13] = uVar2;
  param_1[0xc] = 0;
  param_1[0xd] = uVar8;
  param_1[0xe] = uVar1;
  param_1[0xf] = uVar2;
  param_1[8] = 0;
  param_1[9] = uVar8;
  param_1[10] = uVar1;
  param_1[0xb] = uVar2;
  param_1[0x18] = 0;
  param_1[0x19] = uVar8;
  param_1[0x1a] = uVar1;
  param_1[0x1b] = uVar2;
  param_1[4] = 0;
  param_1[5] = uVar8;
  param_1[6] = uVar1;
  param_1[7] = uVar2;
  iVar5 = FUN_004ebbd2(param_1,param_2,param_4);
  if (iVar5 != 0) {
    return iVar5;
  }
  iVar5 = FUN_004ee9e4(param_3,&uStack_28);
  if (iVar5 != 0) goto LAB_004eedde;
  iVar5 = *(int *)(param_3 + 0x28);
  puVar11 = (undefined8 *)param_1[3];
  *param_1 = 2;
  param_1[1] = &PTR_FUN_004ef290_1_00686874;
  uVar3 = DAT_00686868;
  *(undefined4 *)(puVar11 + 1) = DAT_00686870;
  *puVar11 = uVar3;
  sVar13 = iVar5 * 0x18 + 0x18;
  pvVar6 = malloc(sVar13);
  param_1[0x1b] = pvVar6;
  if (pvVar6 == (void *)0x0) {
LAB_004eeddc:
    iVar5 = 0xd;
  }
  else {
    FUN_0057a3f4(pvVar6,sVar13);
    param_1[0x14] = *(undefined4 *)(param_3 + 0xc);
    iVar18 = param_1[3];
    param_1[0x16] = *(undefined4 *)(param_3 + 0x2c);
    uVar7 = (uint)local_26;
    puVar16 = (undefined4 *)(iVar18 + 0x28);
    puVar17 = (undefined4 *)param_1[0x1b];
    *(undefined4 *)(iVar18 + 0x24) = *(undefined4 *)(param_3 + 0x10);
    param_1[8] = uVar7;
    param_1[5] = *(undefined4 *)(param_3 + 0x14);
    if (uVar7 == 3) {
      param_1[6] = *(undefined4 *)(param_3 + 0x18);
      uVar8 = *(undefined4 *)(param_3 + 0x1c);
LAB_004eec24:
      param_1[7] = uVar8;
    }
    else {
      if (uVar7 == 2) {
        uVar8 = 1;
        param_1[6] = *(undefined4 *)(param_3 + 0x18);
        goto LAB_004eec24;
      }
      if (uVar7 == 1) {
        uVar8 = 1;
        param_1[6] = 1;
        goto LAB_004eec24;
      }
    }
    iVar5 = *(int *)(param_3 + 0x20);
    puVar14 = puVar17 + 6;
    uVar9 = (undefined1)iVar5;
    if (iVar5 != 0) {
      uVar9 = 1;
    }
    *(undefined1 *)(param_1 + 4) = uVar9;
    if (iVar5 == 0) {
      iVar5 = 1;
    }
    param_1[10] = iVar5;
    param_1[0xb] = *(undefined4 *)(param_3 + 0x24);
    *(bool *)((int)param_1 + 0x11) = *(int *)(param_3 + 0x24) == 6;
    iVar5 = *(int *)(param_3 + 0x28);
    param_1[9] = iVar5;
    *(bool *)((int)param_1 + 0x13) = local_27 != '\0';
    iVar5 = (*(code *)*puVar16)(puVar16,puVar14,iVar5 * 0x18);
    if (iVar5 != 0) goto LAB_004eedde;
    uVar7 = puVar17[param_1[9] * 6];
    iVar5 = puVar17[param_1[9] * 6 + 1];
    puVar17[4] = uVar7;
    puVar17[5] = iVar5;
    if (param_1[9] != 0) {
      uVar10 = 0;
      do {
        uVar12 = *puVar14;
        uVar10 = uVar10 + 1;
        *puVar14 = uVar12 - uVar7;
        puVar14[1] = (puVar14[1] - iVar5) - (uint)(uVar12 < uVar7);
        puVar14 = puVar14 + 6;
      } while (uVar10 < (uint)param_1[9]);
    }
    pvVar6 = malloc(*(size_t *)(param_3 + 0x34));
    param_1[0x15] = pvVar6;
    if (pvVar6 == (void *)0x0) goto LAB_004eeddc;
    iVar5 = (*(code *)*puVar16)(puVar16,pvVar6,*(undefined4 *)(param_3 + 0x34));
    if (iVar5 != 0) goto LAB_004eedde;
    iVar5 = FUN_004eea74(param_1[3] + 0xc,param_1[0x15]);
    if (iVar5 == 0) {
      iVar5 = 0x10;
      goto LAB_004eedde;
    }
    *(byte *)((int)param_1 + 0x12) = (byte)(((uint)*(byte *)(param_1[3] + 0xc) << 0x1e) >> 0x1f);
    if (param_1[0x16] == 0) {
      if (param_1[0x14] == 0) {
        uVar7 = 0x10;
      }
      else {
        uVar10 = *(uint *)(param_1[3] + 0x14);
        uVar7 = uVar10 >> 3;
        if ((uVar10 & 0x18) != 0) {
          if (uVar7 == 0) {
            uVar10 = 4;
          }
          else {
            uVar12 = 4;
            uVar4 = uVar7;
            do {
              uVar10 = uVar4;
              FUN_0057a3fc(uVar12);
              uVar12 = uVar10;
              uVar4 = extraout_r1;
            } while (extraout_r1 != 0);
          }
          uVar7 = FUN_00579998(uVar7 << 2,uVar10);
        }
      }
    }
    else {
      uVar7 = 1;
    }
    puVar15 = param_1 + 0xf;
    *(uint *)(param_1[0x1b] + 4) = uVar7;
    FUN_0025ddcc(puVar15);
    sVar13 = *(size_t *)(param_3 + 0x3c);
    if (sVar13 != 0) {
      if ((int)(param_4 << 0x1d) < 0) {
        (**(code **)(iVar18 + 0x2c))(puVar16,sVar13);
      }
      else {
        pvVar6 = malloc(sVar13);
        if (pvVar6 == (void *)0x0) goto LAB_004eeddc;
        iVar5 = (*(code *)*puVar16)(puVar16,pvVar6,sVar13);
        if (iVar5 != 0) goto LAB_004eedde;
        if ((int)(param_4 << 0x1e) < 0) {
          param_1[0x10] = sVar13;
          param_1[0x11] = pvVar6;
          goto LAB_004eed7c;
        }
        iVar5 = FUN_004ed092(puVar15,sVar13);
        free(pvVar6);
        if (iVar5 != 0) goto LAB_004eedde;
        iVar5 = FUN_004ecdcc(puVar15,"KTXorientation",&local_30,&local_2c);
        if (iVar5 == 0) {
          iVar5 = param_1[8];
          if (local_30 == iVar5 + 1) {
            if (iVar5 == 3) {
              param_1[0xe] = (int)local_2c[2];
LAB_004eeea6:
              param_1[0xd] = (int)local_2c[1];
            }
            else {
              if (iVar5 == 2) goto LAB_004eeea6;
              if (iVar5 != 1) goto LAB_004eee32;
            }
            param_1[0xc] = (int)*local_2c;
            goto LAB_004eee32;
          }
LAB_004eee96:
          iVar5 = 1;
          goto LAB_004eedde;
        }
LAB_004eee32:
        iVar5 = FUN_004ecdcc(puVar15,"KTXanimData",&local_40,&local_3c);
        if (iVar5 == 0) {
          if (local_40 != 0xc) goto LAB_004eee96;
          if (((*(char *)(param_1 + 4) != '\0') && (param_1[8] == 2)) &&
             (*(char *)((int)param_1 + 0x11) == '\0')) {
            *(undefined1 *)(param_1 + 0x17) = 1;
            param_1[0x18] = local_3c;
            param_1[0x19] = uStack_38;
            param_1[0x1a] = uStack_34;
          }
        }
      }
    }
LAB_004eed7c:
    if (*(int *)(param_3 + 0x48) != 0 || *(int *)(param_3 + 0x4c) != 0) {
      (**(code **)(iVar18 + 0x38))(puVar16,*(undefined4 *)(param_3 + 0x40));
      pvVar6 = malloc(*(size_t *)(param_3 + 0x48));
      *puVar17 = pvVar6;
      if (pvVar6 == (void *)0x0) goto LAB_004eeddc;
      uVar8 = *(undefined4 *)(param_3 + 0x4c);
      puVar17[2] = *(undefined4 *)(param_3 + 0x48);
      puVar17[3] = uVar8;
      iVar5 = (*(code *)*puVar16)(puVar16,pvVar6);
      if (iVar5 != 0) goto LAB_004eedde;
    }
    iVar5 = 0;
    param_1[0x12] = puVar17[6] + puVar17[8];
    if ((param_4 & 1) != 0) {
      iVar5 = FUN_004eeec4(param_1,0,0);
    }
    if (iVar5 == 0) {
      return 0;
    }
  }
LAB_004eedde:
  if ((void *)param_1[0x15] != (void *)0x0) {
    free((void *)param_1[0x15]);
  }
  puVar16 = (undefined4 *)param_1[0x1b];
  if (puVar16 != (undefined4 *)0x0) {
    if ((void *)*puVar16 != (void *)0x0) {
      free((void *)*puVar16);
      puVar16 = (undefined4 *)param_1[0x1b];
    }
    free(puVar16);
  }
  FUN_004ebc18(param_1);
  return iVar5;
}


// ==== 004eeec4  FUN_004eeec4  size=400

/* WARNING: Type propagation algorithm not settling */

int FUN_004eeec4(int param_1,void *param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  float extraout_r0;
  void *pvVar4;
  void *__ptr;
  uint extraout_r1;
  void *pvVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  int iVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  
  uVar6 = *(uint *)(param_1 + 0x58);
  iVar11 = *(int *)(param_1 + 0xc);
  iVar12 = *(int *)(param_1 + 0x6c);
  if (uVar6 < 2) {
    uVar9 = *(uint *)(param_1 + 0x48);
    iVar2 = *(int *)(param_1 + 0x4c);
  }
  else if (uVar6 == 2) {
    if (*(int *)(param_1 + 0x50) == 0) {
      uVar9 = 0x10;
LAB_004eef24:
      iVar2 = *(int *)(param_1 + 0x24);
    }
    else {
      uVar9 = *(uint *)(iVar11 + 0x14) >> 3;
      if ((*(uint *)(iVar11 + 0x14) & 0x18) == 0) goto LAB_004eef24;
      if (uVar9 == 0) {
        uVar10 = 4;
      }
      else {
        uVar3 = 4;
        uVar1 = uVar9;
        do {
          uVar10 = uVar1;
          FUN_0057a3fc(uVar3);
          uVar3 = uVar10;
          uVar1 = extraout_r1;
        } while (extraout_r1 != 0);
      }
      uVar9 = FUN_00579998(uVar9 << 2,uVar10);
      iVar2 = *(int *)(param_1 + 0x24);
    }
    if (iVar2 + -1 < 1) {
      uVar9 = *(uint *)(iVar12 + 0x28);
      iVar2 = *(int *)(param_1 + 0x4c);
    }
    else {
      iVar8 = 0;
      fVar14 = (float)VectorUnsignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
      puVar7 = (undefined4 *)(iVar12 + iVar2 * 0x18 + 0x10);
      do {
        fVar13 = (float)VectorUnsignedToFloat(*puVar7,(byte)(in_fpscr >> 0x16) & 3);
        ceilf(fVar13 / fVar14);
        iVar2 = iVar2 + -1;
        iVar8 = iVar8 + (uint)(0.0 < extraout_r0 * fVar14) * (int)(extraout_r0 * fVar14);
        puVar7 = puVar7 + -6;
      } while (1 < iVar2);
      if (param_1 == 0) {
        return 0xb;
      }
      uVar9 = iVar8 + *(int *)(iVar12 + 0x28);
      iVar2 = *(int *)(param_1 + 0x4c);
    }
  }
  else {
    uVar9 = 0;
    iVar2 = *(int *)(param_1 + 0x4c);
  }
  if ((iVar2 != 0) || (*(int *)(iVar11 + 0x48) == 0)) {
    return 10;
  }
  if (param_2 == (void *)0x0) {
    pvVar4 = malloc(uVar9);
    *(void **)(param_1 + 0x4c) = pvVar4;
    if (pvVar4 != (void *)0x0) goto LAB_004eefd6;
LAB_004eefe4:
    iVar2 = 0xd;
  }
  else {
    pvVar4 = param_2;
    if (param_3 < uVar9) {
      return 0xb;
    }
LAB_004eefd6:
    if (uVar6 == 2) {
      __ptr = malloc(*(size_t *)(param_1 + 0x48));
      pvVar5 = __ptr;
      if (__ptr == (void *)0x0) goto LAB_004eefe4;
    }
    else {
      __ptr = (void *)0x0;
      pvVar5 = pvVar4;
    }
    puVar7 = (undefined4 *)(iVar11 + 0x28);
    iVar2 = (**(code **)(iVar11 + 0x38))(puVar7,*(undefined4 *)(iVar12 + 0x10));
    if ((iVar2 == 0) &&
       (iVar2 = (*(code *)*puVar7)(puVar7,pvVar5,*(undefined4 *)(param_1 + 0x48)), iVar2 == 0)) {
      if (*(int *)(param_1 + 0x58) == 2) {
        iVar2 = FUN_004ef834(param_1,__ptr,pvVar4,uVar9);
        free(__ptr);
        if (iVar2 != 0) {
          if (param_2 == (void *)0x0) {
            free(*(void **)(param_1 + 0x4c));
            *(undefined4 *)(param_1 + 0x4c) = 0;
            return iVar2;
          }
          return iVar2;
        }
      }
      (**(code **)(iVar11 + 0x40))(puVar7);
      iVar2 = 0;
      *(undefined4 *)(iVar12 + 0x10) = 0;
      *(undefined4 *)(iVar12 + 0x14) = 0;
    }
  }
  return iVar2;
}


// ==== 004ef054  FUN_004ef054  size=558

int FUN_004ef054(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  uint uVar4;
  undefined4 *__ptr;
  int iVar5;
  void *pvVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 uVar10;
  uint uVar11;
  uint extraout_r1;
  undefined8 *puVar12;
  size_t *__src;
  size_t sVar13;
  undefined1 auStack_4c [4];
  uint local_48 [2];
  uint local_40;
  
  if (param_3 == (undefined4 *)0x0) {
    return 0xb;
  }
  __ptr = malloc(0x70);
  if (__ptr == (undefined4 *)0x0) {
    return 0xd;
  }
  uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar1 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar2 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *__ptr = 0;
  __ptr[1] = uVar10;
  __ptr[2] = uVar1;
  __ptr[3] = uVar2;
  __ptr[0x18] = 0;
  __ptr[0x19] = uVar10;
  __ptr[0x1a] = uVar1;
  __ptr[0x1b] = uVar2;
  __ptr[0x14] = 0;
  __ptr[0x15] = uVar10;
  __ptr[0x16] = uVar1;
  __ptr[0x17] = uVar2;
  __ptr[0x10] = 0;
  __ptr[0x11] = uVar10;
  __ptr[0x12] = uVar1;
  __ptr[0x13] = uVar2;
  __ptr[0xc] = 0;
  __ptr[0xd] = uVar10;
  __ptr[0xe] = uVar1;
  __ptr[0xf] = uVar2;
  iVar5 = *(int *)(param_1 + 4);
  __ptr[8] = 0;
  __ptr[9] = uVar10;
  __ptr[10] = uVar1;
  __ptr[0xb] = uVar2;
  __ptr[4] = 0;
  __ptr[5] = uVar10;
  __ptr[6] = uVar1;
  __ptr[7] = uVar2;
  if (iVar5 == 0) {
    __src = *(size_t **)(param_1 + 8);
    pvVar6 = malloc(*__src);
    __ptr[0x15] = pvVar6;
    if (pvVar6 == (void *)0x0) {
      iVar5 = 0xd;
      goto LAB_004ef270;
    }
    memcpy(pvVar6,__src,*__src);
    iVar5 = FUN_004eea74(local_48,__ptr[0x15]);
    if (iVar5 == 0) goto LAB_004ef0fe;
    iVar5 = 0x10;
  }
  else {
    iVar5 = FUN_004efe24();
    __ptr[0x15] = iVar5;
    if (iVar5 == 0) {
      iVar5 = 0xb;
      goto LAB_004ef270;
    }
    FUN_004eea74(local_48,iVar5);
LAB_004ef0fe:
    iVar5 = FUN_004eba68(__ptr,param_1,local_48);
    uVar10 = DAT_00686870;
    uVar3 = DAT_00686868;
    if (iVar5 != 0) goto LAB_004ef270;
    puVar12 = (undefined8 *)__ptr[3];
    iVar5 = *(int *)(param_1 + 0x1c);
    *__ptr = 2;
    __ptr[1] = &PTR_FUN_004ef290_1_00686874;
    *(undefined4 *)(puVar12 + 1) = uVar10;
    *puVar12 = uVar3;
    sVar13 = iVar5 * 0x18 + 0x18;
    pvVar6 = malloc(sVar13);
    __ptr[0x1b] = pvVar6;
    if (pvVar6 != (void *)0x0) {
      FUN_0057a3f4(pvVar6,sVar13);
      iVar5 = *(int *)(param_1 + 4);
      __ptr[0x14] = iVar5;
      if (*(char *)((int)__ptr + 0x12) == '\0') {
        if ((local_48[0] & 1) == 0) {
          if ((local_48[0] & 0x18) == 0) {
            FUN_004ef9e8(__ptr[0x15],auStack_4c,__ptr[3] + 0x24);
          }
          else {
            if (iVar5 == 0x80) {
              uVar10 = 2;
            }
            else {
              uVar10 = 4;
            }
            *(undefined4 *)(__ptr[3] + 0x24) = uVar10;
          }
        }
        else {
          *(uint *)(__ptr[3] + 0x24) = local_40 >> 3;
        }
      }
      else {
        *(undefined4 *)(__ptr[3] + 0x24) = 1;
      }
      __ptr[0x16] = 0;
      if (__ptr[0x14] == 0) {
        uVar11 = 0x10;
      }
      else {
        uVar11 = *(uint *)(__ptr[3] + 0x14) >> 3;
        if ((*(uint *)(__ptr[3] + 0x14) & 0x18) != 0) {
          if (uVar11 == 0) {
            uVar9 = 4;
          }
          else {
            uVar7 = 4;
            uVar4 = uVar11;
            do {
              uVar9 = uVar4;
              FUN_0057a3fc(uVar7);
              uVar7 = uVar9;
              uVar4 = extraout_r1;
            } while (extraout_r1 != 0);
          }
          uVar11 = FUN_00579998(uVar11 << 2,uVar9);
        }
      }
      *(uint *)(__ptr[0x1b] + 4) = uVar11;
      puVar8 = (undefined4 *)__ptr[0x1b];
      puVar8[4] = 0;
      puVar8[5] = 0;
      if (__ptr[9] != 0) {
        uVar11 = 0;
        do {
          uVar9 = FUN_004ebfb4(__ptr,uVar11,2);
          *(ulonglong *)(puVar8 + 8) = (ulonglong)uVar9;
          *(ulonglong *)(puVar8 + 10) = (ulonglong)uVar9;
          uVar10 = (**(code **)(__ptr[3] + 8))(__ptr,uVar11);
          puVar8[6] = uVar10;
          puVar8[7] = 0;
          uVar11 = uVar11 + 1;
          puVar8 = puVar8 + 6;
        } while (uVar11 < (uint)__ptr[9]);
      }
      if (param_2 != 1) {
LAB_004ef238:
        *param_3 = __ptr;
        return 0;
      }
      sVar13 = FUN_004ec254(__ptr);
      __ptr[0x12] = sVar13;
      pvVar6 = malloc(sVar13);
      __ptr[0x13] = pvVar6;
      if (pvVar6 != (void *)0x0) goto LAB_004ef238;
    }
    iVar5 = 0xd;
  }
  if ((void *)__ptr[0x15] != (void *)0x0) {
    free((void *)__ptr[0x15]);
  }
  puVar8 = (undefined4 *)__ptr[0x1b];
  if (puVar8 != (undefined4 *)0x0) {
    if ((void *)*puVar8 != (void *)0x0) {
      free((void *)*puVar8);
      puVar8 = (undefined4 *)__ptr[0x1b];
    }
    free(puVar8);
  }
  FUN_004ebc18(__ptr);
LAB_004ef270:
  free(__ptr);
  return iVar5;
}


// ==== 004ef290  FUN_004ef290  size=50

void FUN_004ef290(void *param_1)

{
  undefined4 *__ptr;
  
  if (*(void **)((int)param_1 + 0x54) != (void *)0x0) {
    free(*(void **)((int)param_1 + 0x54));
  }
  __ptr = *(undefined4 **)((int)param_1 + 0x6c);
  if (__ptr != (undefined4 *)0x0) {
    if ((void *)*__ptr != (void *)0x0) {
      free((void *)*__ptr);
      __ptr = *(undefined4 **)((int)param_1 + 0x6c);
    }
    free(__ptr);
  }
  FUN_004ebc18(param_1);
  free(param_1);
  return;
}


// ==== 004ef2c2  FUN_004ef2c2  size=96

int FUN_004ef2c2(int param_1,int param_2)

{
  undefined4 uVar1;
  float extraout_r0;
  int iVar2;
  int iVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  
  iVar3 = 0;
  while (param_2 = param_2 + -1, param_2 != 0) {
    uVar1 = FUN_004ebfb4(param_1,param_2,2);
    fVar4 = (float)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
    fVar5 = (float)VectorUnsignedToFloat
                             (*(undefined4 *)(*(int *)(param_1 + 0x6c) + 4),
                              (byte)(in_fpscr >> 0x16) & 3);
    ceilf(fVar4 / fVar5);
    iVar3 = iVar3 + (uint)(0.0 < extraout_r0 * fVar5) * (int)(extraout_r0 * fVar5);
  }
  iVar2 = FUN_004ebfb4(param_1,0,2);
  return iVar2 + iVar3;
}


// ==== 004ef340  FUN_004ef340  size=108

int FUN_004ef340(int param_1,uint param_2)

{
  undefined4 uVar1;
  float extraout_r0;
  int iVar2;
  uint uVar3;
  uint in_fpscr;
  float fVar4;
  float fVar5;
  
  uVar3 = *(int *)(param_1 + 0x24) - 1;
  if (param_2 < uVar3) {
    iVar2 = 0;
    do {
      uVar1 = FUN_004ebfb4(param_1,uVar3,2);
      fVar4 = (float)VectorUnsignedToFloat(uVar1,(byte)(in_fpscr >> 0x16) & 3);
      fVar5 = (float)VectorUnsignedToFloat
                               (*(undefined4 *)(*(int *)(param_1 + 0x6c) + 4),
                                (byte)(in_fpscr >> 0x16) & 3);
      ceilf(fVar4 / fVar5);
      uVar3 = uVar3 - 1;
      iVar2 = iVar2 + (uint)(0.0 < extraout_r0 * fVar5) * (int)(extraout_r0 * fVar5);
    } while (param_2 < uVar3);
    return iVar2;
  }
  return 0;
}


// ==== 004ef3ac  FUN_004ef3ac  size=144

undefined4 FUN_004ef3ac(int param_1,uint param_2,uint param_3,uint param_4,int *param_5)

{
  uint uVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 0xb;
  }
  if (((param_2 < *(uint *)(param_1 + 0x24)) && (param_3 < *(uint *)(param_1 + 0x28))) &&
     (*(int *)(param_1 + 0x58) == 0)) {
    if (*(char *)(param_1 + 0x11) == '\0') {
      uVar1 = *(uint *)(param_1 + 0x1c) >> (param_2 & 0xff);
      if (uVar1 == 0) {
        uVar1 = 1;
      }
      if (uVar1 <= param_4) {
        return 10;
      }
    }
    else if (*(uint *)(param_1 + 0x2c) <= param_4) {
      return 10;
    }
    *param_5 = *(int *)(*(int *)(param_1 + 0x6c) + param_2 * 0x18 + 0x18);
    if (param_3 != 0) {
      iVar2 = FUN_004ebeca(param_1,param_2,2);
      *param_5 = iVar2 * param_3 + *param_5;
    }
    if (param_4 != 0) {
      iVar2 = FUN_004ebe04(param_1,param_2,2);
      *param_5 = iVar2 * param_4 + *param_5;
    }
    return 0;
  }
  return 10;
}


// ==== 004ef43c  FUN_004ef43c  size=16

undefined8 FUN_004ef43c(int param_1,int param_2)

{
  return *(undefined8 *)(*(int *)(param_1 + 0x6c) + param_2 * 0x18 + 0x18);
}


// ==== 004ef44c  FUN_004ef44c  size=6

void FUN_004ef44c(undefined4 param_1,undefined4 param_2)

{
  FUN_004ebe04(param_1,param_2,2);
  return;
}


// ==== 004ef46a  FUN_004ef46a  size=194

int FUN_004ef46a(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float extraout_r0;
  uint uVar4;
  uint extraout_r1;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint in_fpscr;
  float fVar9;
  float fVar10;
  
  if (*(uint *)(param_1 + 0x58) < 2) {
    return *(int *)(param_1 + 0x48);
  }
  if (*(uint *)(param_1 + 0x58) != 2) {
    return 0;
  }
  iVar8 = *(int *)(param_1 + 0x6c);
  if (*(int *)(param_1 + 0x50) == 0) {
    uVar4 = 0x10;
  }
  else {
    uVar2 = *(uint *)(*(int *)(param_1 + 0xc) + 0x14);
    uVar4 = uVar2 >> 3;
    if ((uVar2 & 0x18) != 0) {
      if (uVar4 == 0) {
        uVar2 = 4;
      }
      else {
        uVar3 = 4;
        uVar1 = uVar4;
        do {
          uVar2 = uVar1;
          FUN_0057a3fc(uVar3);
          uVar3 = uVar2;
          uVar1 = extraout_r1;
        } while (extraout_r1 != 0);
      }
      uVar4 = FUN_00579998(uVar4 << 2,uVar2);
      iVar5 = *(int *)(param_1 + 0x24);
      goto joined_r0x004ef4c0;
    }
  }
  iVar5 = *(int *)(param_1 + 0x24);
joined_r0x004ef4c0:
  if (iVar5 + -1 < 1) {
    iVar6 = 0;
  }
  else {
    iVar6 = 0;
    fVar10 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
    puVar7 = (undefined4 *)(iVar8 + iVar5 * 0x18 + 0x10);
    do {
      fVar9 = (float)VectorUnsignedToFloat(*puVar7,(byte)(in_fpscr >> 0x16) & 3);
      ceilf(fVar9 / fVar10);
      iVar5 = iVar5 + -1;
      iVar6 = iVar6 + (uint)(0.0 < extraout_r0 * fVar10) * (int)(extraout_r0 * fVar10);
      puVar7 = puVar7 + -6;
    } while (1 < iVar5);
  }
  return *(int *)(iVar8 + 0x28) + iVar6;
}


// ==== 004ef52c  FUN_004ef52c  size=146

int FUN_004ef52c(int param_1,code *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  code *unaff_r9;
  
  iVar1 = 0xb;
  if (param_1 != 0) {
    unaff_r9 = param_2;
  }
  if (param_1 != 0 && param_2 != (code *)0x0) {
    if (*(int *)(param_1 + 0x58) != 0) {
      return 10;
    }
    uVar3 = *(uint *)(param_1 + 0x24);
    do {
      uVar3 = uVar3 - 1;
      if ((int)uVar3 < 0) {
        return 0;
      }
      uVar2 = *(uint *)(param_1 + 0x1c) >> (uVar3 & 0xff);
      if (uVar2 == 0) {
        uVar2 = 1;
      }
      uVar4 = *(uint *)(param_1 + 0x14) >> (uVar3 & 0xff);
      if (uVar4 == 0) {
        uVar4 = 1;
      }
      uVar5 = *(uint *)(param_1 + 0x18) >> (uVar3 & 0xff);
      if (uVar5 == 0) {
        uVar5 = 1;
      }
      iVar1 = (*unaff_r9)(uVar3,0,uVar4,uVar5,uVar2);
    } while (iVar1 == 0);
  }
  return iVar1;
}


// ==== 004ef5be  FUN_004ef5be  size=628

int FUN_004ef5be(int *param_1,code *param_2)

{
  size_t __size;
  void *__ptr;
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  size_t local_60;
  void *local_54;
  int local_50;
  
  if ((*param_1 == 2) && (uVar4 = param_1[0x16], (uVar4 | 2) == 2)) {
    if (param_2 == (code *)0x0) {
      return 0xb;
    }
    iVar3 = param_1[3];
    if (*(int *)(iVar3 + 0x48) != 0) {
      iVar6 = param_1[0x1b];
      __size = *(size_t *)(iVar6 + 0x20);
      __ptr = malloc(__size);
      if (__ptr == (void *)0x0) {
        return 0xd;
      }
      if (uVar4 == 2) {
        local_60 = *(size_t *)(iVar6 + 0x28);
        local_54 = malloc(local_60);
        if (local_54 == (void *)0x0) {
          free(__ptr);
          return 0xd;
        }
        local_50 = FUN_0054f636();
      }
      else {
        local_50 = 0;
        local_54 = (void *)0x0;
        local_60 = 0;
      }
      puVar5 = (undefined4 *)(iVar3 + 0x28);
      uVar4 = param_1[9] - 1;
      if (-1 < (int)uVar4) {
        do {
          uVar10 = (uint)param_1[7] >> (uVar4 & 0xff);
          if (uVar10 == 0) {
            uVar10 = 1;
          }
          uVar8 = (uint)param_1[6] >> (uVar4 & 0xff);
          if (uVar8 == 0) {
            uVar8 = 1;
          }
          uVar9 = (uint)param_1[5] >> (uVar4 & 0xff);
          if (uVar9 == 0) {
            uVar9 = 1;
          }
          uVar7 = *(uint *)(iVar6 + uVar4 * 0x18 + 0x20);
          if (__size < uVar7) {
            iVar1 = 1;
            goto LAB_004ef800;
          }
          iVar1 = (**(code **)(iVar3 + 0x38))
                            (puVar5,*(int *)(param_1[0x1b] + 0x10) +
                                    *(int *)(param_1[0x1b] + uVar4 * 0x18 + 0x18));
          if ((iVar1 != 0) || (iVar1 = (*(code *)*puVar5)(puVar5,__ptr,uVar7), iVar1 != 0))
          goto LAB_004ef800;
          if (param_1[0x16] == 2) {
            uVar2 = FUN_0054feec(local_50,local_54,local_60,__ptr,uVar7);
            iVar1 = FUN_0054d5b4();
            if (iVar1 != 0) {
              iVar3 = FUN_0054d5c2(uVar2);
              iVar6 = 1;
              if (iVar3 == 0x40) {
                iVar6 = 0xd;
              }
              if (iVar3 != 0x46) {
                return iVar6;
              }
              return 0xb;
            }
          }
          if ((*(char *)((int)param_1 + 0x11) == '\0') || ((char)param_1[4] != '\0')) {
            iVar1 = (*param_2)(uVar4,0,uVar9,uVar8,uVar10);
            if (iVar1 != 0) goto LAB_004ef800;
          }
          else {
            fVar12 = (float)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
            uVar2 = *(undefined4 *)(iVar3 + 0x1c);
            fVar11 = (float)VectorUnsignedToFloat
                                      (*(undefined4 *)(iVar3 + 0x18),(byte)(in_fpscr >> 0x16) & 3);
            ceilf(fVar12 / fVar11);
            fVar12 = (float)VectorUnsignedToFloat(uVar2,(byte)(in_fpscr >> 0x16) & 3);
            fVar11 = (float)VectorSignedToFloat(uVar8,(byte)(in_fpscr >> 0x16) & 3);
            ceilf(fVar11 / fVar12);
            if (param_1[0xb] != 0) {
              uVar7 = 0;
              do {
                iVar1 = (*param_2)(uVar4,uVar7,uVar9,uVar8,uVar10);
                if (iVar1 != 0) goto LAB_004ef800;
                uVar7 = uVar7 + 1;
              } while (uVar7 < (uint)param_1[0xb]);
            }
          }
          uVar4 = uVar4 - 1;
        } while (uVar4 < 0x80000000);
      }
      (**(code **)(iVar3 + 0x40))(puVar5);
      iVar3 = param_1[0x1b];
      iVar1 = 0;
      *(undefined4 *)(iVar3 + 0x10) = 0;
      *(undefined4 *)(iVar3 + 0x14) = 0;
LAB_004ef800:
      free(__ptr);
      if (local_54 != (void *)0x0) {
        free(local_54);
      }
      if (local_50 == 0) {
        return iVar1;
      }
      FUN_0054f6aa(local_50);
      return iVar1;
    }
  }
  return 10;
}


// ==== 004ef834  FUN_004ef834  size=430

undefined4 FUN_004ef834(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  void *__src;
  uint uVar4;
  float extraout_r0;
  uint uVar5;
  uint extraout_r1;
  undefined4 uVar6;
  size_t __size;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  int iVar13;
  uint in_fpscr;
  float fVar14;
  float fVar15;
  
  iVar10 = *(int *)(param_1 + 0xc);
  uVar6 = 0xb;
  iVar11 = *(int *)(param_1 + 0x24);
  iVar13 = *(int *)(param_1 + 0x6c);
  uVar3 = FUN_0054f636();
  if (param_2 != 0 && param_3 != 0) {
    if (*(int *)(param_1 + 0x58) == 2) {
      __size = iVar11 * 0x18;
      __src = malloc(__size);
      if (__src == (void *)0x0) {
        uVar6 = 0xd;
      }
      else {
        if (*(int *)(param_1 + 0x50) == 0) {
          uVar12 = 0x10;
        }
        else {
          uVar5 = *(uint *)(*(int *)(param_1 + 0xc) + 0x14);
          uVar12 = uVar5 >> 3;
          if ((uVar5 & 0x18) != 0) {
            if (uVar12 == 0) {
              uVar5 = 4;
            }
            else {
              uVar4 = 4;
              uVar2 = uVar12;
              do {
                uVar5 = uVar2;
                FUN_0057a3fc(uVar4,uVar5);
                uVar4 = uVar5;
                uVar2 = extraout_r1;
              } while (extraout_r1 != 0);
            }
            uVar12 = FUN_00579998(uVar12 << 2,uVar5);
          }
        }
        iVar11 = *(int *)(param_1 + 0x24);
        uVar5 = iVar11 - 1;
        if ((int)uVar5 < 0) {
          iVar9 = 0;
        }
        else {
          iVar8 = 0;
          fVar15 = (float)VectorUnsignedToFloat(uVar12,(byte)(in_fpscr >> 0x16) & 3);
          puVar7 = (undefined4 *)(iVar13 + iVar11 * 0x18 + 8);
          iVar9 = 0;
          piVar1 = (int *)((int)__src + iVar11 * 0x18);
          do {
            uVar4 = FUN_0054feec(uVar3,param_3 + iVar8,param_4,param_2 + puVar7[-2],*puVar7);
            iVar11 = FUN_0054d5b4();
            if (iVar11 != 0) {
              iVar10 = FUN_0054d5c2(uVar4);
              uVar3 = 1;
              if (iVar10 == 0x40) {
                uVar3 = 0xd;
              }
              if (iVar10 != 0x46) {
                return uVar3;
              }
              return 0xb;
            }
            fVar14 = (float)VectorUnsignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
            ceilf(fVar14 / fVar15);
            piVar1[-6] = iVar8;
            piVar1[-5] = 0;
            uVar5 = uVar5 - 1;
            param_4 = param_4 - uVar4;
            iVar9 = iVar9 + uVar4;
            puVar7 = puVar7 + -6;
            *(ulonglong *)(piVar1 + -4) = (ulonglong)uVar4;
            *(ulonglong *)(piVar1 + -2) = (ulonglong)uVar4;
            iVar8 = iVar8 + (uint)(0.0 < extraout_r0 * fVar15) * (int)(extraout_r0 * fVar15);
            piVar1 = piVar1 + -6;
          } while (uVar5 < 0x80000000);
        }
        FUN_0054f6aa(uVar3);
        *(undefined4 *)(param_1 + 0x58) = 0;
        *(int *)(param_1 + 0x48) = iVar9;
        memcpy((void *)(iVar13 + 0x18),__src,__size);
        uVar6 = 0;
        *(uint *)(*(int *)(param_1 + 0x6c) + 4) = uVar12;
        *(uint *)(*(int *)(param_1 + 0x54) + 0x14) = *(uint *)(iVar10 + 0x14) >> 3;
      }
    }
    else {
      uVar6 = 10;
    }
  }
  return uVar6;
}


// ==== 004ef9e8  FUN_004ef9e8  size=88

void FUN_004ef9e8(int param_1,int *param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar2 = *(uint *)(param_1 + 8);
  *param_2 = 0;
  uVar2 = (uVar2 >> 0x12) - 6;
  if (uVar2 >> 2 != 0) {
    puVar1 = (uint *)(param_1 + 0x1c);
    uVar2 = uVar2 >> 2;
    uVar5 = 0xffffffff;
    do {
      while( true ) {
        uVar3 = (*puVar1 & 0xfffffff) >> 0x18;
        uVar4 = (*puVar1 >> 0x10 & 0xff) + 1 >> 3;
        if (uVar3 != uVar5) break;
        uVar2 = uVar2 - 1;
        puVar1 = puVar1 + 4;
        *param_3 = uVar4 + *param_3;
        if (uVar2 == 0) {
          return;
        }
      }
      *param_2 = *param_2 + 1;
      uVar2 = uVar2 - 1;
      puVar1 = puVar1 + 4;
      *param_3 = uVar4;
      uVar5 = uVar3;
    } while (uVar2 != 0);
  }
  return;
}


// ==== 004efa40  FUN_004efa40  size=138

void FUN_004efa40(int param_1,uint *param_2)

{
  uint *__ptr;
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  
  uVar4 = (*(uint *)(param_1 + 8) >> 0x12) - 6;
  __ptr = malloc(uVar4 & 0xfffffffc);
  FUN_0057a3e8(__ptr,uVar4 & 0xfffffffc,0xff);
  uVar7 = 0;
  if (uVar4 >> 2 != 0) {
    uVar3 = 0;
    uVar7 = 0;
    do {
      uVar1 = *(uint *)(param_1 + uVar3 * 0x10 + 0x1c);
      uVar6 = uVar1 & 0xffff;
      uVar2 = uVar4 >> 2;
      puVar5 = __ptr;
      do {
        if (uVar6 == *puVar5) {
          if (uVar2 != 0) goto LAB_004efa8c;
          break;
        }
        puVar5 = puVar5 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      __ptr[uVar3] = uVar6;
      uVar7 = uVar7 + ((uVar1 & 0xffffff) >> 0x10) + 1;
LAB_004efa8c:
      uVar3 = uVar3 + 1;
    } while (uVar3 != uVar4 >> 2);
  }
  free(__ptr);
  *param_2 = uVar7 >> 3;
  return;
}


// ==== 004efacc  FUN_004efacc  size=822

/* WARNING: Removing unreachable block (ram,0x004efc44) */
/* WARNING: Type propagation algorithm not settling */

uint FUN_004efacc(int param_1,uint *param_2,uint *param_3,uint *param_4,uint *param_5,uint *param_6)

{
  bool bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint *puVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  bool bVar15;
  uint local_2c;
  uint local_28;
  
  uVar2 = *(uint *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = 0;
  *param_3 = 0;
  param_3[1] = 0;
  *param_4 = 0;
  param_4[1] = 0;
  *param_5 = 0;
  param_5[1] = 0;
  if ((0xff < *(uint *)(param_1 + 0x14)) || (*(int *)(param_1 + 0x18) != 0)) {
    return 0x42;
  }
  if ((*(uint *)(param_1 + 0xc) & 0xff) != 1) {
    return 0x43;
  }
  uVar2 = (uVar2 >> 0x12) - 6 >> 2;
  local_28 = (uint)((*(uint *)(param_1 + 0xc) & 0xff0000) == 0x20000) << 2;
  if (uVar2 != 0) {
    piVar3 = (int *)(param_1 + 0x20);
    uVar8 = uVar2;
    do {
      if (*piVar3 != 0) {
        return 0x41;
      }
      uVar8 = uVar8 - 1;
      piVar3 = piVar3 + 4;
    } while (uVar8 != 0);
    if (uVar2 != 0) {
      puVar9 = (uint *)(param_1 + 0x1c);
      bVar14 = false;
      uVar12 = 0;
      uVar8 = 0;
      puVar7 = puVar9;
      uVar11 = uVar2;
LAB_004efb86:
      do {
        uVar4 = *puVar7;
        if (uVar8 == 0) {
          if (0x7fffffff < uVar4) {
            local_28 = local_28 | 0x20;
          }
          uVar8 = uVar4 >> 0x1f;
          uVar5 = *puVar7 & 0x40000000;
          uVar4 = uVar8;
          if (uVar12 != 0) goto LAB_004efbe0;
LAB_004efbb8:
          local_28 = local_28 | uVar5 >> 0x1a;
          uVar12 = uVar5 >> 0x1e;
        }
        else {
          if ((int)uVar4 < 0) {
            if ((local_28 & 0x20) == 0) {
              return 0x44;
            }
          }
          else if ((local_28 & 0x20) != 0) {
            return 0x44;
          }
          uVar8 = 1;
          uVar5 = *puVar7 & 0x40000000;
          uVar4 = 1;
          if (uVar12 == 0) goto LAB_004efbb8;
LAB_004efbe0:
          if (uVar5 == 0) {
            if ((local_28 & 0x10) != 0) {
              return 0x44;
            }
          }
          else if ((local_28 & 0x10) == 0) {
            return 0x44;
          }
          uVar12 = 1;
          uVar8 = uVar4;
        }
        uVar4 = uVar2;
        if (!bVar14) {
          if (*(byte *)((int)puVar7 + 2) == 0) {
            bVar14 = false;
            uVar11 = uVar11 - 1;
            puVar7 = puVar7 + 4;
            if (uVar11 == 0) break;
            goto LAB_004efb86;
          }
          if ((int)(local_28 << 0x1a) < 0) {
            bVar14 = (float)puVar7[3] == 1.0;
          }
          else {
            bVar14 = puVar7[3] == 1;
          }
          if (!bVar14) {
            local_28 = local_28 | 8;
          }
        }
        bVar14 = true;
        uVar11 = uVar11 - 1;
        puVar7 = puVar7 + 4;
      } while (uVar11 != 0);
      for (; uVar4 != 0; uVar4 = uVar4 - 1) {
        if ((*puVar9 & 7) != 0) {
          local_28 = local_28 | 2;
          *param_6 = *(uint *)(param_1 + 0x14) & 0xff;
          if (uVar2 != 0) {
            puVar9 = (uint *)(param_1 + 0x1c);
            local_2c = 0xffffffff;
            uVar8 = 0;
            uVar12 = 0;
            uVar11 = 0;
            do {
              uVar5 = *puVar9;
              uVar4 = (uVar5 & 0xfffffff) >> 0x18;
              puVar7 = param_2;
              switch(uVar4) {
              case 0:
                break;
              case 1:
                puVar7 = param_3;
                break;
              case 2:
                puVar7 = param_4;
                break;
              default:
                return 0x43;
              case 0xf:
                puVar7 = param_5;
              }
              uVar10 = (uVar5 >> 0x10 & 0xff) + 1;
              uVar6 = uVar5 & 0xffff;
              uVar13 = uVar6 >> 3;
              if (uVar4 == local_2c) {
                uVar8 = uVar8 - 1;
                bVar14 = uVar13 != uVar8;
                if (!bVar14) {
                  uVar8 = uVar11 + uVar12 | uVar5;
                }
                if (bVar14 || (uVar8 & 7) != 0) {
                  return 0x40;
                }
                puVar7[1] = puVar7[1] + uVar10;
                local_28 = local_28 | 1;
              }
              else {
                if (puVar7[1] != 0) {
                  return 0x40;
                }
                *puVar7 = uVar6;
                puVar7[1] = uVar10;
                local_2c = uVar4;
              }
              puVar9 = puVar9 + 4;
              uVar2 = uVar2 - 1;
              uVar8 = uVar13;
              uVar12 = uVar6;
              uVar11 = uVar10;
            } while (uVar2 != 0);
          }
          if ((local_28 & 1) == 0) {
            return local_28;
          }
          uVar2 = *param_6 * 8 - 8;
          *param_2 = *param_2 ^ uVar2;
          *param_3 = *param_3 ^ uVar2;
          *param_4 = *param_4 ^ uVar2;
          *param_5 = uVar2 ^ *param_5;
          return local_28;
        }
        puVar9 = puVar9 + 4;
      }
    }
  }
  if (uVar2 == 0) {
    return local_28;
  }
  puVar9 = (uint *)(param_1 + 0x1c);
  bVar14 = false;
  uVar8 = 0;
  uVar12 = 0;
  uVar11 = 0xffffffff;
  do {
    uVar6 = *puVar9;
    uVar5 = (uVar6 & 0xfffffff) >> 0x18;
    uVar4 = 0x43;
    puVar7 = param_2;
    switch(uVar5) {
    case 0:
      break;
    case 1:
      puVar7 = param_3;
      break;
    case 2:
      puVar7 = param_4;
      break;
    default:
      goto switchD_004efd6e_caseD_3;
    case 0xf:
      puVar7 = param_5;
    }
    uVar10 = (uVar6 >> 0x10 & 0xff) + 1 >> 3;
    uVar6 = (uVar6 & 0xffff) >> 3;
    if (uVar5 == uVar11) {
      if (uVar6 == uVar12 - 1) {
        if (((local_28 & 1) == 0) && (bVar14)) {
          return 0x40;
        }
        *puVar7 = uVar6;
        local_28 = local_28 | 1;
      }
      else {
        if (uVar6 != uVar8 + uVar12) {
          return 0x40;
        }
        bVar15 = (local_28 & 1) != 0;
        bVar1 = false;
        if (bVar15) {
          bVar1 = bVar14;
        }
        if (bVar15 && bVar1) {
          return 0x40;
        }
      }
      uVar8 = puVar7[1];
      puVar7[1] = uVar8 + uVar10;
      bVar14 = true;
      uVar8 = uVar8 + uVar10;
      uVar4 = local_28;
      uVar5 = uVar11;
    }
    else {
      if (puVar7[1] != 0) {
        return 0x40;
      }
      *puVar7 = uVar6;
      puVar7[1] = uVar10;
      uVar8 = uVar10;
      uVar4 = local_28;
    }
    uVar2 = uVar2 - 1;
    puVar9 = puVar9 + 4;
    *param_6 = uVar8;
    uVar8 = uVar10;
    uVar12 = uVar6;
    local_28 = uVar4;
    uVar11 = uVar5;
  } while (uVar2 != 0);
switchD_004efd6e_caseD_3:
  return uVar4;
}


// ==== 004efe24  FUN_004efe24  size=2136

size_t * FUN_004efe24(int param_1)

{
  ulonglong uVar1;
  size_t *psVar2;
  ulonglong *puVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  size_t sVar9;
  undefined4 uVar10;
  ulonglong *puVar11;
  undefined4 unaff_r4;
  uint uVar12;
  size_t __size;
  ulonglong local_28;
  undefined4 local_20;
  
  uVar1 = _local_20;
  psVar2 = (size_t *)0x0;
  if (0x3b9f2eff < param_1) {
    switch(param_1) {
    case 0x3b9f2f00:
      uVar6 = 0;
      break;
    case 0x3b9f2f01:
      uVar6 = 8;
      break;
    case 0x3b9f2f02:
      uVar6 = 6;
      break;
    case 0x3b9f2f03:
      uVar6 = 0;
      goto LAB_004f00b8;
    case 0x3b9f2f04:
      uVar6 = 8;
      goto LAB_004f00b8;
    case 0x3b9f2f05:
      uVar6 = 6;
LAB_004f00b8:
      uVar4 = 4;
      goto LAB_004f00be;
    case 0x3b9f2f06:
      uVar6 = 0;
      goto LAB_004f00d4;
    case 0x3b9f2f07:
      uVar6 = 8;
      goto LAB_004f00d4;
    case 0x3b9f2f08:
      uVar6 = 6;
LAB_004f00d4:
      psVar2 = (size_t *)FUN_004f0e80(0xd,4,4,3,uVar6);
      return psVar2;
    case 0x3b9f2f09:
      uVar6 = 0;
      goto LAB_004f00f0;
    case 0x3b9f2f0a:
      uVar6 = 8;
      goto LAB_004f00f0;
    case 0x3b9f2f0b:
      uVar6 = 6;
LAB_004f00f0:
      uVar4 = 4;
LAB_004f0108:
      psVar2 = (size_t *)FUN_004f0e80(0xd,uVar4,4,4,uVar6);
      return psVar2;
    case 0x3b9f2f0c:
      uVar6 = 0;
      goto LAB_004f0102;
    case 0x3b9f2f0d:
      uVar6 = 8;
      goto LAB_004f0102;
    case 0x3b9f2f0e:
      uVar6 = 6;
LAB_004f0102:
      uVar4 = 5;
      goto LAB_004f0108;
    case 0x3b9f2f0f:
      uVar6 = 0;
      goto LAB_004f011e;
    case 0x3b9f2f10:
      uVar6 = 8;
      goto LAB_004f011e;
    case 0x3b9f2f11:
      uVar6 = 6;
LAB_004f011e:
      psVar2 = (size_t *)FUN_004f0e80(0xd,5,5,4,uVar6);
      return psVar2;
    case 0x3b9f2f12:
      uVar6 = 0;
      goto LAB_004f013a;
    case 0x3b9f2f13:
      uVar6 = 8;
      goto LAB_004f013a;
    case 0x3b9f2f14:
      uVar6 = 6;
LAB_004f013a:
      uVar4 = 5;
LAB_004f0152:
      psVar2 = (size_t *)FUN_004f0e80(0xd,uVar4,5,5,uVar6);
      return psVar2;
    case 0x3b9f2f15:
      uVar6 = 0;
      goto LAB_004f014c;
    case 0x3b9f2f16:
      uVar6 = 8;
      goto LAB_004f014c;
    case 0x3b9f2f17:
      uVar6 = 6;
LAB_004f014c:
      uVar4 = 6;
      goto LAB_004f0152;
    case 0x3b9f2f18:
      uVar6 = 0;
      goto LAB_004f0168;
    case 0x3b9f2f19:
      uVar6 = 8;
      goto LAB_004f0168;
    case 0x3b9f2f1a:
      uVar6 = 6;
LAB_004f0168:
      psVar2 = (size_t *)FUN_004f0e80(0xd,6,6,5,uVar6);
      return psVar2;
    case 0x3b9f2f1b:
      uVar6 = 0;
      goto LAB_004f0184;
    case 0x3b9f2f1c:
      uVar6 = 8;
      goto LAB_004f0184;
    case 0x3b9f2f1d:
      uVar6 = 6;
LAB_004f0184:
      psVar2 = (size_t *)FUN_004f0e80(0xd,6,6,6,uVar6);
      return psVar2;
    default:
      if (param_1 == 0x3b9ffa20) {
        puVar3 = &DAT_000d20d8;
      }
      else {
        if (param_1 != 0x3b9ffa21) {
          return (size_t *)0x0;
        }
        puVar3 = &DAT_000d20d8;
      }
      goto LAB_004f0354;
    }
    uVar4 = 3;
LAB_004f00be:
    psVar2 = (size_t *)FUN_004f0e80(0xd,uVar4,3,3,uVar6);
    return psVar2;
  }
  uVar6 = (undefined4)(_local_20 >> 0x20);
  _local_20 = uVar1;
  switch(param_1) {
  case 1:
    local_28 = 0x400000004;
    puVar3 = &local_28;
    puVar11 = (ulonglong *)&stack0xffffffe8;
    uVar4 = 0;
    uVar7 = 2;
    goto LAB_004f03d4;
  case 2:
    puVar3 = &DAT_000d20d8;
    break;
  case 3:
    puVar3 = &DAT_000d20d8;
    break;
  case 4:
    goto LAB_004f01be;
  case 5:
LAB_004f01be:
    uVar4 = 0;
    local_28 = 0x600000005;
    _local_20 = CONCAT44(uVar6,5);
LAB_004f05f0:
    puVar3 = &local_28;
    puVar11 = (ulonglong *)&stack0xffffffe8;
    uVar7 = 3;
    goto LAB_004f03d4;
  case 6:
    puVar3 = &DAT_000d2038;
    break;
  case 7:
    puVar3 = &DAT_000d2038;
    break;
  case 8:
    puVar3 = &DAT_000d2128;
    break;
  case 9:
    uVar6 = 0;
    goto LAB_004f0212;
  case 10:
    uVar6 = 1;
    goto LAB_004f0212;
  case 0xb:
    uVar6 = 2;
    goto LAB_004f0212;
  case 0xc:
    uVar6 = 3;
    goto LAB_004f0212;
  case 0xd:
    uVar6 = 4;
    goto LAB_004f0212;
  case 0xe:
    uVar6 = 5;
    goto LAB_004f0212;
  case 0xf:
    uVar6 = 8;
LAB_004f0212:
    uVar4 = 1;
LAB_004f02a0:
    psVar2 = (size_t *)FUN_004f083c(0,uVar4,1,0,uVar6);
    return psVar2;
  case 0x10:
    uVar6 = 0;
    goto LAB_004f0234;
  case 0x11:
    uVar6 = 1;
    goto LAB_004f0234;
  case 0x12:
    uVar6 = 2;
    goto LAB_004f0234;
  case 0x13:
    uVar6 = 3;
    goto LAB_004f0234;
  case 0x14:
    uVar6 = 4;
    goto LAB_004f0234;
  case 0x15:
    uVar6 = 5;
    goto LAB_004f0234;
  case 0x16:
    uVar6 = 8;
LAB_004f0234:
    uVar4 = 2;
    goto LAB_004f02a0;
  case 0x17:
    uVar6 = 0;
    goto LAB_004f0256;
  case 0x18:
    uVar6 = 1;
    goto LAB_004f0256;
  case 0x19:
    uVar6 = 2;
    goto LAB_004f0256;
  case 0x1a:
    uVar6 = 3;
    goto LAB_004f0256;
  case 0x1b:
    uVar6 = 4;
    goto LAB_004f0256;
  case 0x1c:
    uVar6 = 5;
    goto LAB_004f0256;
  case 0x1d:
    uVar6 = 8;
LAB_004f0256:
    uVar4 = 3;
    goto LAB_004f02a0;
  case 0x1e:
    uVar6 = 0;
    goto LAB_004f0278;
  case 0x1f:
    uVar6 = 1;
    goto LAB_004f0278;
  case 0x20:
    uVar6 = 2;
    goto LAB_004f0278;
  case 0x21:
    uVar6 = 3;
    goto LAB_004f0278;
  case 0x22:
    uVar6 = 4;
    goto LAB_004f0278;
  case 0x23:
    uVar6 = 5;
    goto LAB_004f0278;
  case 0x24:
    uVar6 = 8;
LAB_004f0278:
    uVar4 = 3;
LAB_004f02cc:
    psVar2 = (size_t *)FUN_004f083c(0,uVar4,1,1,uVar6);
    return psVar2;
  case 0x25:
    uVar6 = 0;
    goto LAB_004f029a;
  case 0x26:
    uVar6 = 1;
    goto LAB_004f029a;
  case 0x27:
    uVar6 = 2;
    goto LAB_004f029a;
  case 0x28:
    uVar6 = 3;
    goto LAB_004f029a;
  case 0x29:
    uVar6 = 4;
    goto LAB_004f029a;
  case 0x2a:
    uVar6 = 5;
    goto LAB_004f029a;
  case 0x2b:
    uVar6 = 8;
LAB_004f029a:
    uVar4 = 4;
    goto LAB_004f02a0;
  case 0x2c:
    uVar6 = 0;
    goto LAB_004f02c6;
  case 0x2d:
    uVar6 = 1;
    goto LAB_004f02c6;
  case 0x2e:
    uVar6 = 2;
    goto LAB_004f02c6;
  case 0x2f:
    uVar6 = 3;
    goto LAB_004f02c6;
  case 0x30:
    uVar6 = 4;
    goto LAB_004f02c6;
  case 0x31:
    uVar6 = 5;
    goto LAB_004f02c6;
  case 0x32:
    uVar6 = 8;
LAB_004f02c6:
    uVar4 = 4;
    goto LAB_004f02cc;
  case 0x33:
    puVar3 = &DAT_000d2048;
    break;
  case 0x34:
    puVar3 = &DAT_000d2048;
    goto LAB_004f0368;
  case 0x35:
    puVar3 = &DAT_000d2048;
    goto LAB_004f037c;
  case 0x36:
    puVar3 = &DAT_000d2048;
    goto LAB_004f0390;
  case 0x37:
    puVar3 = &DAT_000d2048;
    goto LAB_004f03a4;
  case 0x38:
    puVar3 = &DAT_000d2048;
    goto LAB_004f03b8;
  case 0x39:
    local_28 = 0x800000008;
    _local_20 = 0x800000008;
    uVar4 = 8;
    goto LAB_004f03c2;
  case 0x3a:
    puVar3 = &DAT_000d1f58;
    break;
  case 0x3b:
    puVar3 = &DAT_000d1f58;
    goto LAB_004f0368;
  case 0x3c:
    puVar3 = &DAT_000d1f58;
    goto LAB_004f037c;
  case 0x3d:
    puVar3 = &DAT_000d1f58;
    goto LAB_004f0390;
  case 0x3e:
    puVar3 = &DAT_000d1f58;
    goto LAB_004f03a4;
  case 0x3f:
    puVar3 = &DAT_000d1f58;
    goto LAB_004f03b8;
  case 0x40:
    puVar3 = &DAT_000d1f58;
    break;
  case 0x41:
    puVar3 = &DAT_000d1f58;
LAB_004f0368:
    local_28 = *puVar3;
    _local_20 = puVar3[1];
    uVar4 = 1;
    goto LAB_004f03c2;
  case 0x42:
    puVar3 = &DAT_000d1f58;
LAB_004f037c:
    local_28 = *puVar3;
    _local_20 = puVar3[1];
    uVar4 = 2;
    goto LAB_004f03c2;
  case 0x43:
    puVar3 = &DAT_000d1f58;
LAB_004f0390:
    local_28 = *puVar3;
    _local_20 = puVar3[1];
    uVar4 = 3;
    goto LAB_004f03c2;
  case 0x44:
    puVar3 = &DAT_000d1f58;
LAB_004f03a4:
    local_28 = *puVar3;
    _local_20 = puVar3[1];
    uVar4 = 4;
    goto LAB_004f03c2;
  case 0x45:
    puVar3 = &DAT_000d1f58;
LAB_004f03b8:
    local_28 = *puVar3;
    _local_20 = puVar3[1];
    uVar4 = 5;
    goto LAB_004f03c2;
  case 0x46:
    uVar6 = 0;
    goto LAB_004f04b6;
  case 0x47:
    uVar6 = 1;
    goto LAB_004f04b6;
  case 0x48:
    uVar6 = 2;
    goto LAB_004f04b6;
  case 0x49:
    uVar6 = 3;
    goto LAB_004f04b6;
  case 0x4a:
    uVar6 = 4;
    goto LAB_004f04b6;
  case 0x4b:
    uVar6 = 5;
    goto LAB_004f04b6;
  case 0x4c:
    uVar6 = 6;
LAB_004f04b6:
    uVar4 = 1;
LAB_004f0522:
    psVar2 = (size_t *)FUN_004f083c(0,uVar4,2,0,uVar6);
    return psVar2;
  case 0x4d:
    uVar6 = 0;
    goto LAB_004f04d8;
  case 0x4e:
    uVar6 = 1;
    goto LAB_004f04d8;
  case 0x4f:
    uVar6 = 2;
    goto LAB_004f04d8;
  case 0x50:
    uVar6 = 3;
    goto LAB_004f04d8;
  case 0x51:
    uVar6 = 4;
    goto LAB_004f04d8;
  case 0x52:
    uVar6 = 5;
    goto LAB_004f04d8;
  case 0x53:
    uVar6 = 6;
LAB_004f04d8:
    uVar4 = 2;
    goto LAB_004f0522;
  case 0x54:
    uVar6 = 0;
    goto LAB_004f04fa;
  case 0x55:
    uVar6 = 1;
    goto LAB_004f04fa;
  case 0x56:
    uVar6 = 2;
    goto LAB_004f04fa;
  case 0x57:
    uVar6 = 3;
    goto LAB_004f04fa;
  case 0x58:
    uVar6 = 4;
    goto LAB_004f04fa;
  case 0x59:
    uVar6 = 5;
    goto LAB_004f04fa;
  case 0x5a:
    uVar6 = 6;
LAB_004f04fa:
    uVar4 = 3;
    goto LAB_004f0522;
  case 0x5b:
    uVar6 = 0;
    goto LAB_004f051c;
  case 0x5c:
    uVar6 = 1;
    goto LAB_004f051c;
  case 0x5d:
    uVar6 = 2;
    goto LAB_004f051c;
  case 0x5e:
    uVar6 = 3;
    goto LAB_004f051c;
  case 0x5f:
    uVar6 = 4;
    goto LAB_004f051c;
  case 0x60:
    uVar6 = 5;
    goto LAB_004f051c;
  case 0x61:
    uVar6 = 6;
LAB_004f051c:
    uVar4 = 4;
    goto LAB_004f0522;
  case 0x62:
    uVar6 = 4;
    goto LAB_004f0538;
  case 99:
    uVar6 = 5;
    goto LAB_004f0538;
  case 100:
    uVar6 = 6;
LAB_004f0538:
    uVar4 = 1;
LAB_004f0574:
    psVar2 = (size_t *)FUN_004f083c(0,uVar4,4,0,uVar6);
    return psVar2;
  case 0x65:
    uVar6 = 4;
    goto LAB_004f054a;
  case 0x66:
    uVar6 = 5;
    goto LAB_004f054a;
  case 0x67:
    uVar6 = 6;
LAB_004f054a:
    uVar4 = 2;
    goto LAB_004f0574;
  case 0x68:
    uVar6 = 4;
    goto LAB_004f055c;
  case 0x69:
    uVar6 = 5;
    goto LAB_004f055c;
  case 0x6a:
    uVar6 = 6;
LAB_004f055c:
    uVar4 = 3;
    goto LAB_004f0574;
  case 0x6b:
    uVar6 = 4;
    goto LAB_004f056e;
  case 0x6c:
    uVar6 = 5;
    goto LAB_004f056e;
  case 0x6d:
    uVar6 = 6;
LAB_004f056e:
    uVar4 = 4;
    goto LAB_004f0574;
  case 0x6e:
    uVar6 = 4;
    goto LAB_004f058a;
  case 0x6f:
    uVar6 = 5;
    goto LAB_004f058a;
  case 0x70:
    uVar6 = 6;
LAB_004f058a:
    uVar4 = 1;
LAB_004f05c6:
    psVar2 = (size_t *)FUN_004f083c(0,uVar4,8,0,uVar6);
    return psVar2;
  case 0x71:
    uVar6 = 4;
    goto LAB_004f059c;
  case 0x72:
    uVar6 = 5;
    goto LAB_004f059c;
  case 0x73:
    uVar6 = 6;
LAB_004f059c:
    uVar4 = 2;
    goto LAB_004f05c6;
  case 0x74:
    uVar6 = 4;
    goto LAB_004f05ae;
  case 0x75:
    uVar6 = 5;
    goto LAB_004f05ae;
  case 0x76:
    uVar6 = 6;
LAB_004f05ae:
    uVar4 = 3;
    goto LAB_004f05c6;
  case 0x77:
    uVar6 = 4;
    goto LAB_004f05c0;
  case 0x78:
    uVar6 = 5;
    goto LAB_004f05c0;
  case 0x79:
    uVar6 = 6;
LAB_004f05c0:
    uVar4 = 4;
    goto LAB_004f05c6;
  case 0x7a:
    local_28 = 0xb0000000b;
    uVar4 = 7;
    _local_20 = CONCAT44(uVar6,10);
    goto LAB_004f05f0;
  case 0x7b:
    puVar3 = (ulonglong *)&stack0xffffffe8;
    puVar11 = &local_28;
    local_28 = local_28 & 0xffffffff00000000;
    uVar4 = 7;
    uVar7 = 6;
    goto LAB_004f03d4;
  case 0x7c:
    uVar5 = 0x10;
    iVar8 = 0;
    sVar9 = 2;
    goto LAB_004f0644;
  case 0x7d:
    uVar5 = 0x18;
    goto LAB_004f0622;
  case 0x7e:
    uVar5 = 0x20;
LAB_004f0622:
    iVar8 = 0;
LAB_004f063a:
    sVar9 = 4;
    goto LAB_004f0644;
  case 0x7f:
    uVar5 = 0;
    iVar8 = 8;
    sVar9 = 1;
    goto LAB_004f0644;
  case 0x80:
    uVar5 = 0x10;
    iVar8 = 8;
    sVar9 = 3;
    goto LAB_004f0644;
  case 0x81:
    uVar5 = 0x18;
    iVar8 = 8;
    goto LAB_004f063a;
  case 0x82:
    uVar5 = 0x20;
    iVar8 = 8;
    sVar9 = 5;
LAB_004f0644:
    _local_20 = CONCAT44(unaff_r4,(int)uVar1);
    uVar12 = (uint)(uVar5 != 0);
    if (iVar8 != 0) {
      uVar12 = uVar12 + 1;
    }
    __size = uVar12 * 0x10 + 0x1c;
    psVar2 = malloc(__size);
    *psVar2 = __size;
    psVar2[1] = 0;
    psVar2[2] = (size_t)(&UNK_00180002 + uVar12 * 0x100000);
    psVar2[3] = 0x10101;
    psVar2[4] = 0;
    psVar2[5] = sVar9;
    psVar2[6] = 0;
    if (uVar5 == 0x20) {
      psVar2[7] = 0xce1f0000;
      psVar2[8] = 0;
      psVar2[9] = 0xbf800000;
      psVar2[10] = 0x3f800000;
    }
    else {
      if (uVar5 == 0) {
        if (iVar8 == 0) {
          return psVar2;
        }
        psVar2[9] = 0;
        psVar2[10] = 1;
        psVar2[7] = iVar8 * 0x10000 - 0x10000U | 0xd000000;
        psVar2[8] = 0;
        return psVar2;
      }
      uVar12 = ~(-1 << uVar5);
      if (0x20 < uVar5) {
        uVar12 = 0xffffffff;
      }
      psVar2[7] = uVar5 * 0x10000 - 0x10000 | 0xe000000;
      psVar2[8] = 0;
      psVar2[9] = 0;
      psVar2[10] = uVar12;
    }
    if (iVar8 == 0) {
      return psVar2;
    }
    psVar2[0xd] = 0;
    psVar2[0xe] = 1;
    psVar2[0xb] = iVar8 * 0x10000 - 0x10000U | uVar5 | 0xd000000;
    psVar2[0xc] = 0;
    return psVar2;
  case 0x83:
    uVar6 = 0;
    goto LAB_004f0654;
  case 0x84:
    uVar6 = 8;
LAB_004f0654:
    uVar4 = 0;
LAB_004f0826:
    uVar7 = 4;
LAB_004f0828:
    uVar10 = 4;
LAB_004f082a:
    psVar2 = (size_t *)FUN_004f0e80(uVar4,uVar7,uVar10,1,uVar6);
    return psVar2;
  case 0x85:
    uVar6 = 0;
    goto LAB_004f0660;
  case 0x86:
    uVar6 = 8;
LAB_004f0660:
    uVar4 = 1;
    goto LAB_004f0826;
  case 0x87:
    uVar6 = 0;
    goto LAB_004f066c;
  case 0x88:
    uVar6 = 8;
LAB_004f066c:
    uVar4 = 2;
    goto LAB_004f0826;
  case 0x89:
    uVar6 = 0;
    goto LAB_004f0678;
  case 0x8a:
    uVar6 = 8;
LAB_004f0678:
    uVar4 = 3;
    goto LAB_004f0826;
  case 0x8b:
    uVar6 = 0;
    goto LAB_004f0684;
  case 0x8c:
    uVar6 = 1;
LAB_004f0684:
    uVar4 = 4;
    goto LAB_004f0826;
  case 0x8d:
    uVar6 = 0;
    goto LAB_004f0690;
  case 0x8e:
    uVar6 = 1;
LAB_004f0690:
    uVar4 = 5;
    goto LAB_004f0826;
  case 0x8f:
    uVar6 = 7;
    goto LAB_004f069c;
  case 0x90:
    uVar6 = 6;
LAB_004f069c:
    uVar4 = 6;
    goto LAB_004f0826;
  case 0x91:
    uVar6 = 0;
    goto LAB_004f06a8;
  case 0x92:
    uVar6 = 8;
LAB_004f06a8:
    uVar4 = 7;
    goto LAB_004f0826;
  case 0x93:
    uVar6 = 0;
    goto LAB_004f06b4;
  case 0x94:
    uVar6 = 8;
LAB_004f06b4:
    uVar4 = 8;
    goto LAB_004f0826;
  case 0x95:
    uVar6 = 0;
    goto LAB_004f06c0;
  case 0x96:
    uVar6 = 8;
LAB_004f06c0:
    uVar4 = 9;
    goto LAB_004f0826;
  case 0x97:
    uVar6 = 0;
    goto LAB_004f06cc;
  case 0x98:
    uVar6 = 8;
LAB_004f06cc:
    uVar4 = 10;
    goto LAB_004f0826;
  case 0x99:
    uVar6 = 0;
    goto LAB_004f06d8;
  case 0x9a:
    uVar6 = 1;
LAB_004f06d8:
    uVar4 = 0xb;
    goto LAB_004f0826;
  case 0x9b:
    uVar6 = 0;
    goto LAB_004f06e4;
  case 0x9c:
    uVar6 = 1;
LAB_004f06e4:
    uVar4 = 0xc;
    goto LAB_004f0826;
  case 0x9d:
    uVar6 = 0;
    goto LAB_004f06f0;
  case 0x9e:
    uVar6 = 8;
LAB_004f06f0:
    uVar4 = 0xd;
    goto LAB_004f0826;
  case 0x9f:
    uVar6 = 0;
    goto LAB_004f0760;
  case 0xa0:
    uVar6 = 8;
LAB_004f0760:
    uVar4 = 0xd;
    uVar7 = 5;
    goto LAB_004f0828;
  case 0xa1:
    uVar6 = 0;
    goto LAB_004f076a;
  case 0xa2:
    uVar6 = 8;
LAB_004f076a:
    uVar4 = 0xd;
    uVar7 = 5;
    uVar10 = 5;
    goto LAB_004f082a;
  case 0xa3:
    uVar6 = 0;
    goto LAB_004f0776;
  case 0xa4:
    uVar6 = 8;
LAB_004f0776:
    uVar4 = 0xd;
    uVar7 = 6;
    uVar10 = 5;
    goto LAB_004f082a;
  case 0xa5:
    uVar6 = 0;
    goto LAB_004f0782;
  case 0xa6:
    uVar6 = 8;
LAB_004f0782:
    uVar4 = 0xd;
    uVar7 = 6;
    uVar10 = 6;
    goto LAB_004f082a;
  case 0xa7:
    uVar6 = 0;
    goto LAB_004f078e;
  case 0xa8:
    uVar6 = 8;
LAB_004f078e:
    uVar4 = 0xd;
    uVar7 = 8;
    uVar10 = 5;
    goto LAB_004f082a;
  case 0xa9:
    uVar6 = 0;
    goto LAB_004f079a;
  case 0xaa:
    uVar6 = 8;
LAB_004f079a:
    uVar4 = 0xd;
    uVar7 = 8;
    uVar10 = 6;
    goto LAB_004f082a;
  case 0xab:
    uVar6 = 0;
    goto LAB_004f07a6;
  case 0xac:
    uVar6 = 8;
LAB_004f07a6:
    uVar4 = 0xd;
    uVar7 = 8;
    uVar10 = 8;
    goto LAB_004f082a;
  case 0xad:
    uVar6 = 0;
    goto LAB_004f07b2;
  case 0xae:
    uVar6 = 8;
LAB_004f07b2:
    uVar4 = 0xd;
    uVar7 = 10;
    uVar10 = 5;
    goto LAB_004f082a;
  case 0xaf:
    uVar6 = 0;
    goto LAB_004f07be;
  case 0xb0:
    uVar6 = 8;
LAB_004f07be:
    uVar4 = 0xd;
    uVar7 = 10;
    uVar10 = 6;
    goto LAB_004f082a;
  case 0xb1:
    uVar6 = 0;
    goto LAB_004f07ca;
  case 0xb2:
    uVar6 = 8;
LAB_004f07ca:
    uVar4 = 0xd;
    uVar7 = 10;
    uVar10 = 8;
    goto LAB_004f082a;
  case 0xb3:
    uVar6 = 0;
    goto LAB_004f07d6;
  case 0xb4:
    uVar6 = 8;
LAB_004f07d6:
    uVar4 = 0xd;
    uVar7 = 10;
    uVar10 = 10;
    goto LAB_004f082a;
  case 0xb5:
    uVar6 = 0;
    goto LAB_004f07e2;
  case 0xb6:
    uVar6 = 8;
LAB_004f07e2:
    uVar4 = 0xd;
    uVar7 = 0xc;
    uVar10 = 10;
    goto LAB_004f082a;
  case 0xb7:
    uVar6 = 0;
    goto LAB_004f07ee;
  case 0xb8:
    uVar6 = 8;
LAB_004f07ee:
    uVar4 = 0xd;
    uVar7 = 0xc;
    uVar10 = 0xc;
    goto LAB_004f082a;
  default:
    switch(param_1) {
    case 0x3b9bcbd0:
      uVar6 = 6;
      goto LAB_004f06f0;
    case 0x3b9bcbd1:
      uVar6 = 6;
      goto LAB_004f0760;
    case 0x3b9bcbd2:
      uVar6 = 6;
      goto LAB_004f076a;
    case 0x3b9bcbd3:
      uVar6 = 6;
      goto LAB_004f0776;
    case 0x3b9bcbd4:
      uVar6 = 6;
      goto LAB_004f0782;
    case 0x3b9bcbd5:
      uVar6 = 6;
      goto LAB_004f078e;
    case 0x3b9bcbd6:
      uVar6 = 6;
      goto LAB_004f079a;
    case 0x3b9bcbd7:
      uVar6 = 6;
      goto LAB_004f07a6;
    case 0x3b9bcbd8:
      uVar6 = 6;
      goto LAB_004f07b2;
    case 0x3b9bcbd9:
      uVar6 = 6;
      goto LAB_004f07be;
    case 0x3b9bcbda:
      uVar6 = 6;
      goto LAB_004f07ca;
    case 0x3b9bcbdb:
      uVar6 = 6;
      goto LAB_004f07d6;
    case 0x3b9bcbdc:
      uVar6 = 6;
      goto LAB_004f07e2;
    case 0x3b9bcbdd:
      uVar6 = 6;
      goto LAB_004f07ee;
    }
    switch(param_1) {
    case 0x3b9b9cf0:
      uVar6 = 0;
      break;
    case 0x3b9b9cf1:
      uVar6 = 0;
      goto LAB_004f0810;
    case 0x3b9b9cf2:
      uVar6 = 0;
      goto LAB_004f0818;
    case 0x3b9b9cf3:
      uVar6 = 0;
      goto LAB_004f0822;
    case 0x3b9b9cf4:
      uVar6 = 8;
      break;
    case 0x3b9b9cf5:
      uVar6 = 8;
LAB_004f0810:
      uVar4 = 0xf;
      goto LAB_004f0826;
    case 0x3b9b9cf6:
      uVar6 = 8;
LAB_004f0818:
      uVar4 = 0x10;
      uVar7 = 8;
      goto LAB_004f0828;
    case 0x3b9b9cf7:
      uVar6 = 8;
LAB_004f0822:
      uVar4 = 0x10;
      goto LAB_004f0826;
    default:
      goto switchD_004f0066_default;
    }
    uVar4 = 0xf;
    uVar7 = 8;
    goto LAB_004f0828;
  }
LAB_004f0354:
  local_28 = *puVar3;
  _local_20 = puVar3[1];
  uVar4 = 0;
LAB_004f03c2:
  puVar11 = (ulonglong *)&stack0xffffffe8;
  puVar3 = &local_28;
  uVar7 = 4;
LAB_004f03d4:
  psVar2 = (size_t *)FUN_004f0b30(0,uVar7,puVar3,puVar11,uVar4);
switchD_004f0066_default:
  return psVar2;
}


// ==== 004f083c  FUN_004f083c  size=396

size_t * FUN_004f083c(int param_1,uint param_2,uint param_3,int param_4,int param_5)

{
  size_t *psVar1;
  size_t sVar2;
  uint uVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  size_t sVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  
  sVar4 = param_3 * param_2;
  if (param_1 == 0) {
    sVar7 = param_2 * 0x10 + 0x1c;
    psVar1 = malloc(sVar7);
    sVar2 = 0x10101;
    if (param_5 == 8) {
      sVar2 = 0x20101;
    }
    *psVar1 = sVar7;
    psVar1[1] = 0;
    psVar1[2] = (size_t)(&UNK_00180002 + param_2 * 0x100000);
    psVar1[3] = sVar2;
    psVar1[4] = 0;
    psVar1[5] = sVar4;
    psVar1[6] = 0;
    if (0 < (int)param_2) {
      iVar9 = param_3 * 8;
      iVar5 = 0;
      if (param_4 == 0) {
        uVar3 = 0;
        do {
          FUN_004f09c8(psVar1,uVar3,uVar3,iVar9,iVar5,1,1,param_5);
          uVar3 = uVar3 + 1;
          iVar5 = iVar5 + iVar9;
        } while (param_2 != uVar3);
      }
      else {
        uVar3 = 0;
        do {
          uVar8 = uVar3;
          if ((uVar3 & 0x7ffffffd) == 0) {
            uVar8 = uVar3 ^ 2;
          }
          FUN_004f09c8(psVar1,uVar3,uVar8,iVar9,iVar5,1,1,param_5);
          uVar3 = uVar3 + 1;
          iVar5 = iVar5 + iVar9;
        } while (param_2 != uVar3);
      }
    }
  }
  else {
    sVar7 = sVar4 * 0x10 + 0x1c;
    psVar1 = malloc(sVar7);
    sVar2 = 0x10101;
    if (param_5 == 8) {
      sVar2 = 0x20101;
    }
    *psVar1 = sVar7;
    psVar1[1] = 0;
    psVar1[2] = (size_t)(&UNK_00180002 + sVar4 * 0x100000);
    psVar1[3] = sVar2;
    psVar1[4] = 0;
    psVar1[5] = sVar4;
    psVar1[6] = 0;
    uVar3 = param_2;
    if (0 < (int)param_2) {
      uVar3 = param_3;
    }
    if (0 < (int)uVar3) {
      iVar5 = param_3 * 8 + -8;
      iVar9 = 0;
      uVar3 = 0;
      do {
        uVar8 = uVar3;
        if ((uVar3 & 0x7ffffffd) == 0) {
          uVar8 = uVar3 ^ 2;
        }
        uVar10 = 0;
        iVar6 = iVar5;
        if (param_4 == 0) {
          uVar8 = uVar3;
        }
        do {
          FUN_004f09c8(psVar1,iVar9 + uVar10,uVar8,8,iVar6,param_3 - 1 == uVar10,uVar10 == 0,param_5
                      );
          uVar10 = uVar10 + 1;
          iVar6 = iVar6 + -8;
        } while (param_3 != uVar10);
        iVar9 = iVar9 + param_3;
        uVar3 = uVar3 + 1;
        iVar5 = iVar5 + param_3 * 8;
      } while (uVar3 != param_2);
    }
  }
  return psVar1;
}


// ==== 004f09c8  FUN_004f09c8  size=348

void FUN_004f09c8(int param_1,int param_2,int param_3,uint param_4,uint param_5,int param_6,
                 int param_7,int param_8)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  
  param_1 = param_1 + param_2 * 0x10;
  puVar1 = (uint *)(param_1 + 0x1c);
  if (param_3 == 3) {
    param_3 = 0xf;
  }
  switch(param_8) {
  case 1:
    *puVar1 = param_5 | (param_4 - 1) * 0x10000 | param_3 << 0x18 | 0x40000000;
    *(undefined4 *)(param_1 + 0x20) = 0;
    uVar3 = param_4 - 1;
    if (param_6 == 0) {
      uVar3 = param_4;
    }
    uVar3 = ~(-1 << (uVar3 & 0xff));
    if (0x20 < (int)param_4) {
      uVar3 = 0x7fffffff;
    }
    uVar2 = -uVar3;
    if (param_7 == 0) {
      uVar2 = ~uVar3;
    }
    *(uint *)(param_1 + 0x24) = uVar2;
    *(uint *)(param_1 + 0x28) = uVar3;
    return;
  default:
    *puVar1 = param_4 * 0x10000 - 0x10000 | param_5 | param_3 << 0x18;
    *(undefined4 *)(param_1 + 0x20) = 0;
    if (param_8 == 2 || param_8 == 4) {
      *(undefined4 *)(param_1 + 0x24) = 0;
      *(uint *)(param_1 + 0x28) = (uint)(param_7 != 0);
      return;
    }
    break;
  case 3:
  case 5:
    *puVar1 = param_4 * 0x10000 - 0x10000 | param_5 | param_3 << 0x18 | 0x40000000;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
    *(uint *)(param_1 + 0x28) = (uint)(param_7 != 0);
    return;
  case 6:
    *puVar1 = param_4 * 0x10000 + 0x3fff0000 | param_5 | param_3 << 0x18 | 0xc0000000;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0xbf800000;
    *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
    return;
  case 7:
    *puVar1 = param_4 * 0x10000 + 0x7fff0000 | param_5 | param_3 << 0x18 | 0x80000000;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x24) = 0;
    *(undefined4 *)(param_1 + 0x28) = 0x3f800000;
    return;
  case 8:
    uVar3 = param_3 << 0x18;
    if (param_3 == 0xf) {
      uVar3 = 0x1f000000;
    }
    *puVar1 = param_4 * 0x10000 - 0x10000 | param_5 | uVar3;
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  uVar3 = ~(-1 << (param_4 & 0xff));
  if (0x20 < (int)param_4) {
    uVar3 = 0xffffffff;
  }
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(uint *)(param_1 + 0x28) = uVar3;
  return;
}


// ==== 004f0b30  FUN_004f0b30  size=728

/* WARNING: Restarted to delay deadcode elimination for space: register */

size_t * FUN_004f0b30(int param_1,uint param_2,undefined1 (*param_3) [16],int param_4,int param_5)

{
  undefined8 uVar1;
  undefined1 auVar2 [32];
  size_t *psVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  size_t sVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined1 (*pauVar11) [16];
  int *piVar12;
  size_t sVar13;
  int iVar14;
  size_t __size;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  uint local_b8;
  uint local_b4 [4];
  uint local_a4 [32];
  
  if (param_2 == 6) {
    psVar3 = malloc(0x7c);
    psVar3[0x18] = 0;
    psVar3[0x19] = 0;
    psVar3[0x1a] = 0x100;
    psVar3[0x1b] = 0x2304001b;
    psVar3[0x14] = 0;
    psVar3[0x15] = 0;
    psVar3[0x16] = 0xf;
    psVar3[0x17] = 0xf080012;
    psVar3[0x10] = 0;
    psVar3[0x11] = 0;
    psVar3[0x12] = 0x100;
    psVar3[0x13] = 0x2104001b;
    psVar3[0xc] = 0;
    psVar3[0xd] = 0;
    psVar3[0xe] = 0xf;
    psVar3[0xf] = 0x1080009;
    psVar3[4] = 0;
    psVar3[5] = 4;
    psVar3[6] = 0;
    psVar3[7] = 0x80000;
    psVar3[0x1c] = 0;
    psVar3[0x1d] = 0;
    psVar3[0x1e] = 0xf;
    psVar3[0] = 0x7c;
    psVar3[1] = 0;
    psVar3[2] = 0x780002;
    psVar3[3] = 0x10101;
    psVar3[8] = 0;
    psVar3[9] = 0;
    psVar3[10] = 0x100;
    psVar3[0xb] = 0x2004001b;
    return psVar3;
  }
  if (param_1 != 0) {
    uVar6 = param_2;
    if ((int)param_2 < 1) {
      uVar15 = 0;
      local_b8 = 0x18;
    }
    else {
      uVar15 = 0;
      uVar5 = 0;
      do {
        iVar9 = *(int *)(*param_3 + uVar5 * 4);
        local_b4[uVar5] = uVar15;
        uVar5 = uVar5 + 1;
        uVar15 = uVar15 + iVar9;
      } while (param_2 != uVar5);
      local_b8 = uVar15 - 1 & 0x18;
      if (0 < (int)param_2) {
        uVar4 = 0;
        uVar5 = 0;
        do {
          iVar9 = *(int *)(*param_3 + uVar4 * 4);
          local_a4[uVar5 ^ local_b8] = uVar4;
          uVar17 = iVar9 + uVar5;
          uVar16 = uVar17 - 1 & 0xfffffff8;
          if (uVar16 != (uVar5 & 0xfffffff8)) {
            local_a4[uVar16 ^ local_b8] = uVar4;
            uVar6 = uVar6 + 1;
          }
          uVar4 = uVar4 + 1;
          uVar5 = uVar17;
        } while (param_2 != uVar4);
      }
    }
    sVar13 = uVar6 * 0x10 + 0x1c;
    psVar3 = malloc(sVar13);
    sVar7 = 0x10101;
    if (param_5 == 8) {
      sVar7 = 0x20101;
    }
    psVar3[2] = (size_t)(&UNK_00180002 + uVar6 * 0x100000);
    psVar3[3] = sVar7;
    *psVar3 = sVar13;
    psVar3[1] = 0;
    psVar3[4] = 0;
    psVar3[5] = (int)uVar15 >> 3;
    psVar3[6] = 0;
    if ((int)uVar15 < 1) {
      return psVar3;
    }
    iVar9 = 0;
    uVar6 = 0;
LAB_004f0ca0:
    do {
      uVar5 = local_a4[uVar6];
      if (uVar5 == 0xffffffff) {
        uVar6 = uVar6 + 8 & 0xfffffff8;
      }
      else {
        uVar4 = local_b4[uVar5] ^ local_b8;
        if (uVar4 != uVar6) {
          iVar8 = *(int *)(*param_3 + uVar5 * 4);
          iVar14 = 8 - (local_b4[uVar5] & 7);
          FUN_004f09c8(psVar3,iVar9,*(undefined4 *)(param_4 + uVar5 * 4),iVar14,uVar4,0,1,param_5);
          uVar10 = *(undefined4 *)(param_4 + uVar5 * 4);
          local_a4[uVar4] = 0xffffffff;
          iVar8 = iVar8 - iVar14;
          FUN_004f09c8(psVar3,iVar9 + 1,uVar10,iVar8,uVar6,1,0,param_5);
          iVar9 = iVar9 + 2;
          uVar6 = uVar6 + iVar8;
          if ((int)uVar15 <= (int)uVar6) {
            return psVar3;
          }
          goto LAB_004f0ca0;
        }
        FUN_004f09c8(psVar3,iVar9,*(undefined4 *)(param_4 + uVar5 * 4),
                     *(undefined4 *)(*param_3 + uVar5 * 4),uVar6,1,1,param_5);
        iVar9 = iVar9 + 1;
        uVar6 = uVar6 + *(int *)(*param_3 + uVar5 * 4);
      }
      if ((int)uVar15 <= (int)uVar6) {
        return psVar3;
      }
    } while( true );
  }
  if ((int)param_2 < 1) {
    sVar7 = 0;
    goto LAB_004f0d9e;
  }
  if (param_2 < 4) {
    iVar9 = 0;
    uVar15 = 0;
LAB_004f0d8a:
    iVar8 = param_2 - uVar15;
    piVar12 = (int *)(*param_3 + uVar15 * 4);
    do {
      iVar8 = iVar8 + -1;
      iVar9 = iVar9 + *piVar12;
      piVar12 = piVar12 + 1;
    } while (iVar8 != 0);
  }
  else {
    uVar15 = param_2 & 0xfffffffc;
    auVar18 = (undefined1  [16])0x0;
    uVar6 = uVar15;
    pauVar11 = param_3;
    do {
      auVar19 = *pauVar11;
      pauVar11 = pauVar11 + 1;
      uVar6 = uVar6 - 4;
      auVar18 = VectorAdd(auVar19,auVar18,4);
    } while (uVar6 != 0);
    auVar2._16_16_ = auVar18;
    auVar2._0_16_ = auVar18;
    auVar19 = VectorAdd(auVar18,auVar2._8_16_,4);
    uVar1 = CONCAT44(auVar19._4_4_,auVar19._4_4_);
    auVar18._8_8_ = uVar1;
    auVar18._0_8_ = uVar1;
    auVar18 = VectorAdd(auVar19,auVar18,4);
    iVar9 = auVar18._0_4_;
    if (uVar15 != param_2) goto LAB_004f0d8a;
  }
  sVar7 = iVar9 >> 3;
LAB_004f0d9e:
  __size = param_2 * 0x10 + 0x1c;
  psVar3 = malloc(__size);
  sVar13 = 0x10101;
  if (param_5 == 8) {
    sVar13 = 0x20101;
  }
  *psVar3 = __size;
  psVar3[1] = 0;
  psVar3[2] = (size_t)(&UNK_00180002 + param_2 * 0x100000);
  psVar3[3] = sVar13;
  psVar3[4] = 0;
  psVar3[5] = sVar7;
  psVar3[6] = 0;
  if (0 < (int)param_2) {
    iVar9 = 0;
    uVar6 = 0;
    do {
      FUN_004f09c8(psVar3,uVar6,*(undefined4 *)(param_4 + uVar6 * 4),
                   *(undefined4 *)(*param_3 + uVar6 * 4),iVar9,1,1,param_5);
      iVar8 = uVar6 * 4;
      uVar6 = uVar6 + 1;
      iVar9 = iVar9 + *(int *)(*param_3 + iVar8);
    } while (param_2 != uVar6);
  }
  return psVar3;
}


// ==== 004f0e80  FUN_004f0e80  size=456

void FUN_004f0e80(uint param_1,int param_2,int param_3,int param_4,int param_5)

{
  size_t *psVar1;
  size_t sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  size_t sVar6;
  int iVar7;
  
  iVar5 = *(int *)(&DAT_0018b7cc + param_1 * 4);
  sVar6 = iVar5 * 0x10 + 0x1c;
  psVar1 = malloc(sVar6);
  uVar3 = *(uint *)(&DAT_0018b810 + param_1 * 4);
  iVar7 = *(int *)(&DAT_0018b898 + param_1 * 4);
  psVar1[5] = *(size_t *)(&DAT_0018b854 + param_1 * 4);
  uVar4 = 0x10100;
  psVar1[4] = param_4 * 0x10000 - 0x10000U | param_3 * 0x100 - 0x100U | param_2 - 1U;
  if (param_5 == 8) {
    uVar4 = 0x20100;
  }
  psVar1[3] = uVar3 | uVar4;
  sVar2 = 0;
  psVar1[6] = 0;
  psVar1[2] = (size_t)(&UNK_00180002 + iVar5 * 0x100000);
  *psVar1 = sVar6;
  psVar1[1] = 0;
  switch(param_5) {
  case 1:
    sVar6 = 0x7fffffff;
    uVar4 = *(int *)(&DAT_0018b8dc + param_1 * 4) * 0x10000 - 0x10000;
    psVar1[7] = uVar4 | iVar7 << 0x18 | 0x40000000;
    psVar1[8] = 0;
    sVar2 = 0x80000000;
    break;
  default:
    uVar4 = *(int *)(&DAT_0018b8dc + param_1 * 4) * 0x10000 - 0x10000;
    psVar1[7] = uVar4 | iVar7 << 0x18;
    psVar1[8] = 0;
    if (param_5 == 4 || param_5 == 2) {
      sVar6 = 1;
      sVar2 = 0;
    }
    else {
      sVar6 = 0xffffffff;
    }
    break;
  case 3:
  case 5:
    sVar6 = 1;
    uVar4 = *(int *)(&DAT_0018b8dc + param_1 * 4) * 0x10000 - 0x10000;
    psVar1[7] = uVar4 | iVar7 << 0x18 | 0x40000000;
    psVar1[8] = 0;
    sVar2 = 0xffffffff;
    break;
  case 6:
    sVar6 = 0x3f800000;
    uVar4 = *(int *)(&DAT_0018b8dc + param_1 * 4) * 0x10000 - 0x10000;
    psVar1[7] = uVar4 | iVar7 << 0x18 | 0xc0000000;
    psVar1[8] = 0;
    sVar2 = 0xbf800000;
    break;
  case 7:
    sVar6 = 0x3f800000;
    sVar2 = 0;
    uVar4 = *(int *)(&DAT_0018b8dc + param_1 * 4) * 0x10000 - 0x10000;
    psVar1[7] = uVar4 | iVar7 << 0x18 | 0x80000000;
    psVar1[8] = 0;
    break;
  case 8:
    sVar2 = 0;
    uVar3 = 0x1f000000;
    psVar1[8] = 0;
    if ((0x40cU >> (param_1 & 0xff) & 1) == 0) {
      uVar3 = iVar7 << 0x18;
    }
    sVar6 = 0xffffffff;
    uVar4 = *(int *)(&DAT_0018b8dc + param_1 * 4) * 0x10000 - 0x10000;
    psVar1[7] = uVar4 | uVar3;
  }
  psVar1[9] = sVar2;
  psVar1[10] = sVar6;
  if ((0x162cU >> (param_1 & 0xff) & 1) != 0) {
    uVar3 = *(uint *)(&DAT_0018b920 + param_1 * 4);
    switch(param_5) {
    case 1:
    case 3:
    case 5:
      uVar3 = uVar3 | 0x40;
      break;
    case 6:
      uVar3 = uVar3 | 0xc0;
      break;
    case 7:
      uVar3 = uVar3 | 0x80;
      break;
    case 8:
      if (param_1 == 9) {
        uVar3 = 0x1f;
      }
    }
    psVar1[0xd] = sVar2;
    psVar1[0xe] = sVar6;
    psVar1[0xb] = *(uint *)(&DAT_0018b964 + param_1 * 4) | uVar4 | uVar3 << 0x18;
    psVar1[0xc] = 0;
  }
  return;
}


// ==== 004f1180  FUN_004f1180  size=230

undefined4
FUN_004f1180(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 *param_5,int param_6)

{
  int iVar1;
  undefined4 *unaff_r4;
  uint uVar2;
  int iVar3;
  int iVar4;
  size_t *psVar5;
  undefined4 local_30;
  size_t local_2c;
  uint local_28;
  size_t local_24;
  int local_20;
  
  if (param_1 != 0) {
    unaff_r4 = param_5;
  }
  if (param_1 == 0 || unaff_r4 == (undefined4 *)0x0) {
    return 0xb;
  }
  if (*(int *)(param_1 + 0x4c) == 0) {
    return 10;
  }
  psVar5 = &local_2c;
  (**(code **)(*(int *)(param_1 + 4) + 4))(param_1);
  if (*(char *)(param_1 + 0x12) == '\0') {
    psVar5 = &local_24;
    FUN_004ec25c(param_1,param_2,&local_28,&local_20,psVar5);
    if (local_24 != 0) {
      iVar1 = local_20 - local_24;
      if (iVar1 * local_28 - param_6 != 0) {
        return 10;
      }
      local_30 = 0;
      if (local_28 == 0) {
        return 0;
      }
      iVar4 = *(int *)(param_1 + 0x4c) + local_2c;
      (*(code *)*unaff_r4)(unaff_r4,iVar4,iVar1);
      memcpy((void *)(iVar4 + iVar1),&local_30,local_24);
      if (local_28 < 2) {
        return 0;
      }
      uVar2 = 1;
      do {
        iVar3 = local_20 * uVar2 + iVar4;
        (*(code *)*unaff_r4)(unaff_r4,iVar3,iVar1);
        memcpy((void *)(iVar3 + iVar1),&local_30,local_24);
        uVar2 = uVar2 + 1;
      } while (uVar2 < local_28);
      return 0;
    }
    if (local_20 * local_28 - param_6 != 0) {
      return 10;
    }
  }
  else {
    iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0xc))(param_1,param_2);
    local_24 = 0;
    local_20 = 0;
    if (iVar1 != param_6) {
      return 10;
    }
  }
  (*(code *)*unaff_r4)
            (unaff_r4,*(int *)(param_1 + 0x4c) + local_2c,param_6,(code *)*unaff_r4,psVar5);
  return 0;
}


// ==== 004f1266  FUN_004f1266  size=74

int FUN_004f1266(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_48 [44];
  
  iVar1 = FUN_004ec2f0(auStack_48,param_5,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_004f1180(param_1,param_2,param_3,param_4,auStack_48,param_6);
  FUN_004ec546(auStack_48);
  return iVar1;
}


// ==== 004f12b0  FUN_004f12b0  size=74

int FUN_004f12b0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 auStack_4c [44];
  
  iVar1 = FUN_004ed374(auStack_4c,param_5,param_6);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_004f1180(param_1,param_2,param_3,param_4,auStack_4c,param_6);
  FUN_004ed2ae(auStack_4c);
  return iVar1;
}


// ==== 004f12fa  FUN_004f12fa  size=40

int FUN_004f12fa(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_34 [44];
  
  if (param_1 == 0) {
    return 0xb;
  }
  iVar1 = FUN_004ec2f0(auStack_34,param_2,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_004f1324(param_1,auStack_34);
  return iVar1;
}


// ==== 004f1324  FUN_004f1324  size=524

void FUN_004f1324(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 local_70;
  void *local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined4 local_30;
  int local_2c;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  local_48 = 0;
  local_40 = 0;
  local_58 = 0;
  local_50 = 0;
  local_68 = 0xbb31312058544bab;
  uStack_60 = 0xa1a0a0d;
  local_38 = 0;
  local_30 = 0;
  local_2c = 0;
  if ((param_2 != 0) && (*(int *)(param_1 + 0x4c) != 0)) {
    piVar1 = (int *)(param_1 + 0x3c);
    iVar2 = 0;
    if (*piVar1 != 0) {
      iVar2 = *(int *)(param_1 + 0x44);
    }
    if (*piVar1 == 0 || iVar2 == 0) {
      local_50 = *(undefined8 *)(param_1 + 0x50);
      uStack_60 = 0x40302010a1a0a0d;
      local_58 = (ulonglong)*(uint *)(param_1 + 0x5c);
      local_48 = (ulonglong)*(uint *)(param_1 + 0x58);
      uVar3 = FUN_004ee6ac(param_1);
      local_58 = CONCAT44(uVar3,(undefined4)local_58);
      local_48 = CONCAT44(*(undefined4 *)(param_1 + 0x14),(undefined4)local_48);
      if (*(uint *)(param_1 + 0x20) < 2) {
        uVar4 = 0;
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x18);
        if (*(uint *)(param_1 + 0x20) == 2) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(param_1 + 0x1c);
        }
      }
      local_40 = CONCAT44(uVar4,uVar3);
      if (*(char *)(param_1 + 0x10) == '\0') {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(param_1 + 0x28);
      }
      local_38 = CONCAT44(*(undefined4 *)(param_1 + 0x2c),uVar3);
      if (*(char *)(param_1 + 0x13) == '\0') {
        local_30 = *(undefined4 *)(param_1 + 0x24);
      }
      else {
        local_30 = 0;
      }
      if (*piVar1 == 0) {
        if (*(void **)(param_1 + 0x44) == (void *)0x0) {
          local_2c = 0;
        }
        else {
          local_2c = *(int *)(param_1 + 0x40);
          local_6c = *(void **)(param_1 + 0x44);
        }
      }
      else {
        FUN_004ece2e(piVar1,&local_2c,&local_6c);
      }
      iVar2 = (**(code **)(param_2 + 8))(param_2,&local_68,0x40,1);
      if (iVar2 == 0) {
        if (local_2c != 0) {
          iVar2 = (**(code **)(param_2 + 8))(param_2,local_6c,1);
          if (*piVar1 != 0) {
            free(local_6c);
          }
          if (iVar2 != 0) goto LAB_004f143e;
        }
        if (*(int *)(param_1 + 0x24) != 0) {
          iVar2 = 0;
          uVar8 = 0;
          do {
            local_70 = FUN_004ec0a2(param_1,uVar8,1);
            iVar5 = (**(code **)(*(int *)(param_1 + 4) + 0xc))(param_1,uVar8);
            uVar9 = *(uint *)(param_1 + 0x1c) >> (uVar8 & 0xff);
            if (uVar9 == 0) {
              uVar9 = 1;
            }
            if (*(char *)(param_1 + 0x11) != '\0') {
              uVar9 = *(uint *)(param_1 + 0x2c);
            }
            iVar6 = (**(code **)(param_2 + 8))(param_2,&local_70,4,1);
            if (iVar6 != 0) break;
            if (*(int *)(param_1 + 0x28) != 0 && uVar9 != 0) {
              uVar10 = 0;
              uVar7 = uVar9;
              do {
                do {
                  (**(code **)(param_2 + 8))(param_2,*(int *)(param_1 + 0x4c) + iVar2,iVar5,1);
                  iVar2 = iVar2 + iVar5;
                  uVar7 = uVar7 - 1;
                } while (uVar7 != 0);
                uVar10 = uVar10 + 1;
                uVar7 = uVar9;
              } while (uVar10 < *(uint *)(param_1 + 0x28));
            }
            uVar8 = uVar8 + 1;
          } while (uVar8 < *(uint *)(param_1 + 0x24));
        }
      }
    }
  }
LAB_004f143e:
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_28);
  }
  return;
}


// ==== 004f1538  FUN_004f1538  size=76

int FUN_004f1538(int param_1,char *param_2)

{
  FILE *__stream;
  int iVar1;
  undefined1 auStack_3c [44];
  
  if (param_1 == 0) {
    return 0xb;
  }
  __stream = fopen(param_2,"wb");
  if (__stream != (FILE *)0x0) {
    iVar1 = FUN_004ec2f0(auStack_3c,__stream,0);
    if (iVar1 == 0) {
      iVar1 = FUN_004f1324(param_1,auStack_3c);
    }
    fclose(__stream);
    return iVar1;
  }
  return 3;
}


// ==== 004f1588  FUN_004f1588  size=106

int FUN_004f1588(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *unaff_r4;
  int iVar1;
  undefined4 local_44;
  undefined1 auStack_40 [20];
  code *local_2c;
  
  iVar1 = 0xb;
  if (param_1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      unaff_r4 = param_3;
    }
    if (param_2 != (undefined4 *)0x0 && param_3 != (undefined4 *)0x0) {
      *param_2 = 0;
      iVar1 = FUN_004ed2d0(auStack_40,0);
      if (iVar1 == 0) {
        iVar1 = FUN_004f1324(param_1,auStack_40);
        if (iVar1 == 0) {
          FUN_004ed150(auStack_40,param_2);
          (*local_2c)(auStack_40,&local_44);
          *unaff_r4 = local_44;
          FUN_004ed2ae(auStack_40);
          return 0;
        }
        FUN_004ed2ae(auStack_40);
        return iVar1;
      }
    }
  }
  return iVar1;
}


// ==== 004f15f4  FUN_004f15f4  size=232

void FUN_004f15f4(undefined4 param_1,int param_2)

{
  char *pcVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  char *__src;
  size_t sVar5;
  size_t local_40;
  char *local_3c;
  undefined7 local_38;
  undefined4 uStack_31;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  local_38 = 0x6b62696c202f20;
  uStack_31 = 0x207874;
  if (param_2 == 0) {
    local_40 = 0x11;
    local_3c = "Unidentified app";
  }
  else {
    FUN_004ece08(param_2,&local_40,&local_3c);
  }
  pcVar1 = local_3c;
  sVar5 = local_40;
  pcVar2 = strstr(local_3c,"__default__");
  sVar4 = sVar5 - 1;
  __src = "v4.0.__default__";
  if (pcVar2 == (char *)0x0) {
    __src = "v4.0.0-beta5~3-dirty";
  }
  if (pcVar1[sVar4] == '\0') {
    sVar5 = sVar4;
    local_40 = sVar4;
  }
  iVar3 = __strlen_chk(__src,0x15);
  pcVar1 = local_3c;
  sVar4 = local_40;
  sVar5 = iVar3 + sVar5 + 0xb;
  pcVar2 = malloc(sVar5);
  strncpy(pcVar2,pcVar1,sVar4);
  __strncpy_chk2(pcVar2 + sVar4,&local_38,0xb,0xffffffff,0xb);
  strcpy(pcVar2 + local_40 + 10,__src);
  FUN_004ecac8(param_1,param_2);
  FUN_004ec560(param_1,"KTXwriter",sVar5,pcVar2);
  free(pcVar2);
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(local_28);
  }
  return;
}


// ==== 004f16f8  FUN_004f16f8  size=116

int FUN_004f16f8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6)

{
  int iVar1;
  code *local_4c [11];
  int local_20;
  
  iVar1 = FUN_004ec2f0(local_4c,param_5,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_1 == 0) {
    iVar1 = 0xb;
  }
  else {
    if (*(int *)(param_1 + 0x4c) != 0) {
      (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,param_2,param_3,param_4,&local_20);
      iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0xc))(param_1,param_2);
      if (iVar1 == param_6) {
        (*local_4c[0])(local_4c,*(int *)(param_1 + 0x4c) + local_20,param_6);
        iVar1 = 0;
        goto LAB_004f175e;
      }
    }
    iVar1 = 10;
  }
LAB_004f175e:
  FUN_004ec546(local_4c);
  return iVar1;
}


// ==== 004f176c  FUN_004f176c  size=114

int FUN_004f176c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int param_6)

{
  int iVar1;
  code *local_4c [11];
  int local_20;
  
  iVar1 = FUN_004ed374(local_4c,param_5,param_6);
  if (iVar1 != 0) {
    return iVar1;
  }
  if (param_1 == 0) {
    iVar1 = 0xb;
  }
  else {
    if (*(int *)(param_1 + 0x4c) != 0) {
      (**(code **)(*(int *)(param_1 + 4) + 4))(param_1,param_2,param_3,param_4,&local_20);
      iVar1 = (**(code **)(*(int *)(param_1 + 4) + 0xc))(param_1,param_2);
      if (iVar1 == param_6) {
        (*local_4c[0])(local_4c,*(int *)(param_1 + 0x4c) + local_20,param_6);
        iVar1 = 0;
        goto LAB_004f17d0;
      }
    }
    iVar1 = 10;
  }
LAB_004f17d0:
  FUN_004ed2ae(local_4c);
  return iVar1;
}


// ==== 004f17de  FUN_004f17de  size=40

int FUN_004f17de(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined1 auStack_34 [44];
  
  if (param_1 == 0) {
    return 0xb;
  }
  iVar1 = FUN_004ec2f0(auStack_34,param_2,0);
  if (iVar1 != 0) {
    return iVar1;
  }
  iVar1 = FUN_004f1808(param_1,auStack_34);
  return iVar1;
}


// ==== 004f1808  FUN_004f1808  size=1124

void FUN_004f1808(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  float fVar3;
  float extraout_r0;
  int iVar4;
  float extraout_r0_00;
  void *__ptr;
  float extraout_r0_01;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  uint *puVar8;
  char *pcVar9;
  char *pcVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  bool bVar14;
  uint in_fpscr;
  float fVar15;
  uint local_c8;
  int local_bc;
  void *local_b8;
  char *local_b4;
  undefined4 local_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [12];
  undefined4 local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  int local_68;
  undefined4 local_64;
  uint local_60;
  uint local_5c;
  uint local_58;
  char *local_54;
  char *local_50;
  int local_4c;
  uint local_48;
  uint local_44;
  int local_3c;
  
  local_3c = (int)__stack_chk_guard;
  puVar8 = *(uint **)(param_1 + 0x6c);
  memcpy(auStack_90,&DAT_0018b9e8,0x50);
  if ((param_2 != 0) && (*(int *)(param_1 + 0x4c) != 0)) {
    local_7c = *(undefined4 *)(param_1 + 0x14);
    uStack_80 = *(undefined4 *)(*(int *)(param_1 + 0xc) + 0x24);
    local_84 = *(undefined4 *)(param_1 + 0x50);
    if (*(uint *)(param_1 + 0x20) < 2) {
      local_74 = 0;
      local_78 = 0;
    }
    else {
      local_78 = *(undefined4 *)(param_1 + 0x18);
      if (*(uint *)(param_1 + 0x20) == 2) {
        local_74 = 0;
      }
      else {
        local_74 = *(undefined4 *)(param_1 + 0x1c);
      }
    }
    if (*(char *)(param_1 + 0x10) == '\0') {
      local_70 = 0;
    }
    else {
      local_70 = *(undefined4 *)(param_1 + 0x28);
    }
    uStack_6c = *(undefined4 *)(param_1 + 0x2c);
    iVar7 = *(int *)(param_1 + 0x24);
    local_64 = *(undefined4 *)(param_1 + 0x58);
    local_68 = 0;
    if (*(char *)(param_1 + 0x13) == '\0') {
      local_68 = iVar7;
    }
    local_60 = iVar7 * 0x18 + 0x50;
    local_5c = **(uint **)(param_1 + 0x54);
    piVar1 = (int *)(param_1 + 0x3c);
    local_bc = *piVar1;
    bVar14 = CARRY4(local_60,local_5c);
    local_c8 = local_60 + local_5c;
    if (local_bc != 0) {
      do {
        FUN_004ed138(local_bc,&local_b0,&local_b4);
        pcVar9 = local_b4;
        iVar2 = strncasecmp(local_b4,"KTX",3);
        if ((iVar2 == 0) &&
           ((iVar2 = strncmp(pcVar9,"ktx",3), iVar2 == 0 ||
            ((((((iVar2 = strcmp(pcVar9,"KTXcubemapIncomplete"), iVar2 != 0 &&
                 (iVar2 = strcmp(pcVar9,"KTXorientation"), iVar2 != 0)) &&
                (iVar2 = strcmp(pcVar9,"KTXglFormat"), iVar2 != 0)) &&
               ((iVar2 = strcmp(pcVar9,"KTXdxgiFormat__"), iVar2 != 0 &&
                (iVar2 = strcmp(pcVar9,"KTXswizzle"), iVar2 != 0)))) &&
              ((iVar2 = strcmp(pcVar9,"KTXwriter"), iVar2 != 0 &&
               ((iVar2 = strcmp(pcVar9,"KTXwriterScParams"), iVar2 != 0 &&
                (iVar2 = strcmp(pcVar9,"KTXastcDecodeMode"), iVar2 != 0)))))) &&
             (iVar2 = strcmp(pcVar9,"KTXanimData"), iVar2 != 0)))))) goto LAB_004f1aa8;
        local_bc = FUN_004eca04(local_bc);
      } while (local_bc != 0);
    }
    FUN_004ecb94(piVar1,"KTXwriter",&local_bc);
    local_bc = 0;
    FUN_004ecb94(piVar1,"KTXwriter",&local_bc);
    iVar2 = FUN_004f15f4(piVar1,local_bc);
    if (iVar2 == 0) {
      FUN_004ecf3c(piVar1);
      FUN_004ece2e(piVar1,&local_b4,&local_b8);
      local_54 = local_b4;
      uVar11 = puVar8[3];
      local_58 = 0;
      if (local_b4 != (char *)0x0) {
        local_58 = local_c8;
      }
      pcVar9 = local_b4 + local_c8;
      uVar13 = puVar8[2];
      iVar2 = (uint)bVar14 + (uint)CARRY4(local_c8,(uint)local_b4);
      if (uVar13 == 0 && uVar11 == 0) {
        local_50 = (char *)0x0;
        local_4c = 0;
      }
      else {
        fVar3 = (float)FUN_00579df8(pcVar9,iVar2);
        ceilf(fVar3 * 0.125);
        fVar3 = extraout_r0 * 8.0 - fVar3;
        local_c8 = (uint)(0.0 < fVar3) * (int)fVar3;
        local_50 = pcVar9 + local_c8;
        local_4c = iVar2 + (uint)CARRY4(local_c8,(uint)pcVar9);
        pcVar9 = local_50;
        iVar2 = local_4c;
      }
      fVar15 = (float)VectorUnsignedToFloat
                                (*(undefined4 *)(*(int *)(param_1 + 0x6c) + 4),
                                 (byte)(in_fpscr >> 0x16) & 3);
      local_48 = uVar13;
      local_44 = uVar11;
      iVar4 = (**(code **)(param_2 + 8))(param_2,auStack_90,0x50,1);
      pcVar10 = pcVar9 + uVar13;
      iVar2 = iVar2 + uVar11 + (uint)CARRY4((uint)pcVar9,uVar13);
      fVar3 = (float)FUN_00579df8(pcVar10,iVar2);
      ceilf(fVar3 / fVar15);
      fVar3 = extraout_r0_00 * fVar15 - fVar3;
      uVar11 = (uint)(0.0 < fVar3) * (int)fVar3;
      if (iVar4 == 0) {
        __ptr = malloc(iVar7 * 0x18);
        if (__ptr != (void *)0x0) {
          iVar4 = *(int *)(param_1 + 0x24);
          if (iVar4 != 0) {
            puVar5 = (uint *)((int)__ptr + 8);
            puVar6 = puVar8;
            do {
              uVar12 = puVar6[9];
              *puVar5 = puVar6[8];
              uVar13 = puVar6[10];
              puVar5[1] = uVar12;
              uVar12 = puVar6[0xb];
              puVar5[2] = uVar13;
              uVar13 = puVar6[6];
              puVar5[3] = uVar12;
              uVar12 = puVar6[7];
              puVar5[-2] = (uint)(pcVar10 + uVar11 + uVar13);
              puVar5[-1] = iVar2 + (uint)CARRY4((uint)pcVar10,uVar11) +
                           uVar12 + CARRY4(uVar13,(uint)(pcVar10 + uVar11));
              puVar5 = puVar5 + 6;
              iVar4 = iVar4 + -1;
              puVar6 = puVar6 + 6;
            } while (iVar4 != 0);
          }
          iVar7 = (**(code **)(param_2 + 8))(param_2,__ptr,iVar7 * 0x18,1);
          free(__ptr);
          if (iVar7 == 0) {
            iVar7 = (**(code **)(param_2 + 8))
                              (param_2,*(undefined4 **)(param_1 + 0x54),1,
                               **(undefined4 **)(param_1 + 0x54));
            if (local_b4 != (char *)0x0) {
              iVar7 = (**(code **)(param_2 + 8))(param_2,local_b8,1);
              free(local_b8);
              if (iVar7 != 0) goto LAB_004f1aa8;
              iVar7 = 0;
            }
            uStack_ac = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
            uStack_a8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
            uStack_a4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
            local_b0 = 0;
            local_a0 = 0;
            uVar13 = puVar8[2];
            uStack_9c = uStack_ac;
            uStack_98 = uStack_a8;
            uStack_94 = uStack_a4;
            if (puVar8[3] != 0 || uVar13 != 0) {
              if (local_c8 != 0) {
                iVar7 = (**(code **)(param_2 + 8))(param_2,&local_b0,1,local_c8);
                if (iVar7 != 0) goto LAB_004f1aa8;
                uVar13 = puVar8[2];
              }
              iVar7 = (**(code **)(param_2 + 8))(param_2,*puVar8,1,uVar13);
              if (iVar7 != 0) goto LAB_004f1aa8;
              iVar7 = 0;
            }
            if (uVar11 != 0) {
              iVar7 = (**(code **)(param_2 + 8))(param_2,&local_b0,1);
              if (iVar7 != 0) goto LAB_004f1aa8;
              iVar7 = 0;
            }
            iVar2 = *(int *)(param_1 + 0x24);
            if ((-1 < iVar2 + -1) && (iVar7 == 0)) {
              iVar7 = iVar2 + -2;
              puVar8 = puVar8 + iVar2 * 6 + 2;
              do {
                iVar2 = FUN_004ef43c(param_1,iVar7 + 1);
                uVar13 = *puVar8;
                uVar11 = puVar8[1];
                iVar2 = (**(code **)(param_2 + 8))
                                  (param_2,*(int *)(param_1 + 0x4c) + iVar2,uVar13,1);
                if ((0 < iVar7 + 1) && (iVar2 == 0)) {
                  fVar3 = (float)FUN_00579df8(uVar13,uVar11);
                  fVar15 = (float)VectorUnsignedToFloat
                                            (*(undefined4 *)(*(int *)(param_1 + 0x6c) + 4),
                                             (byte)(in_fpscr >> 0x16) & 3);
                  ceilf(fVar3 / fVar15);
                  fVar3 = extraout_r0_01 * fVar15 - fVar3;
                  if ((uint)(0.0 < fVar3) * (int)fVar3 == 0) {
                    iVar2 = 0;
                  }
                  else {
                    iVar2 = (**(code **)(param_2 + 8))(param_2,&local_b0,1);
                  }
                }
                if (iVar7 < 0) break;
                puVar8 = puVar8 + -6;
                iVar7 = iVar7 + -1;
              } while (iVar2 == 0);
            }
          }
        }
      }
    }
  }
LAB_004f1aa8:
  if ((int)__stack_chk_guard == local_3c) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(local_3c);
}


// ==== 004f1ca4  FUN_004f1ca4  size=76

int FUN_004f1ca4(int param_1,char *param_2)

{
  FILE *__stream;
  int iVar1;
  undefined1 auStack_3c [44];
  
  if (param_1 == 0) {
    return 0xb;
  }
  __stream = fopen(param_2,"wb");
  if (__stream != (FILE *)0x0) {
    iVar1 = FUN_004ec2f0(auStack_3c,__stream,0);
    if (iVar1 == 0) {
      iVar1 = FUN_004f1808(param_1,auStack_3c);
    }
    fclose(__stream);
    return iVar1;
  }
  return 3;
}


// ==== 004f1cf4  FUN_004f1cf4  size=106

int FUN_004f1cf4(int param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *unaff_r4;
  int iVar1;
  undefined4 local_44;
  undefined1 auStack_40 [20];
  code *local_2c;
  
  iVar1 = 0xb;
  if (param_1 != 0) {
    if (param_2 != (undefined4 *)0x0) {
      unaff_r4 = param_3;
    }
    if (param_2 != (undefined4 *)0x0 && param_3 != (undefined4 *)0x0) {
      *param_2 = 0;
      iVar1 = FUN_004ed2d0(auStack_40,0);
      if (iVar1 == 0) {
        iVar1 = FUN_004f1808(param_1,auStack_40);
        if (iVar1 == 0) {
          FUN_004ed150(auStack_40,param_2);
          (*local_2c)(auStack_40,&local_44);
          *unaff_r4 = local_44;
          FUN_004ed2ae(auStack_40);
          return 0;
        }
        FUN_004ed2ae(auStack_40);
        return iVar1;
      }
    }
  }
  return iVar1;
}


// ==== 004f1d60  FUN_004f1d60  size=3206

/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_004f1d60(float *param_1,float param_2,float param_3,int *param_4,int *param_5)

{
  uint uVar1;
  undefined1 auVar2 [16];
  byte bVar3;
  bool bVar4;
  float *pfVar5;
  float *pfVar6;
  undefined8 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  float fVar12;
  uint uVar13;
  int *piVar14;
  uint uVar15;
  int iVar16;
  int *piVar17;
  ushort uVar18;
  undefined1 (*pauVar19) [16];
  undefined8 *puVar20;
  float fVar21;
  uint uVar22;
  float *pfVar23;
  bool bVar24;
  bool bVar25;
  uint in_fpscr;
  uint uVar26;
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
  ulonglong uVar39;
  undefined8 uVar40;
  ulonglong uVar41;
  undefined1 auVar42 [16];
  int local_f4;
  int local_f0;
  uint local_e0;
  int local_c8;
  uint local_c4;
  uint local_c0;
  int local_bc;
  float local_b8;
  float local_b4;
  int local_b0;
  float local_ac;
  float local_a8;
  undefined4 local_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  int local_98;
  uint local_94;
  uint local_90;
  float local_8c [4];
  float afStack_7c [4];
  float fStack_6c;
  
  if ((uint)param_2 < 4) {
    return 0;
  }
  uVar26 = in_fpscr & 0xfffffff | (uint)(param_3 < 0.0) << 0x1f | (uint)(param_3 == 0.0) << 0x1e |
           (uint)(0.0 <= param_3) << 0x1d;
  fVar12 = 1.4013e-45;
  fStack_6c = 0.0;
  afStack_7c[3] = 0.0;
  afStack_7c[2] = 0.0;
  afStack_7c[1] = 0.0;
  afStack_7c[0] = 0.0;
  fVar21 = 0.0;
  pfVar5 = param_1;
  if ((int)uVar26 < 0) {
    param_3 = 0.0;
  }
  do {
    fVar29 = pfVar5[5];
    fVar28 = pfVar5[4];
    fVar31 = param_1[(int)afStack_7c[3] * 3 + 2];
    uVar26 = uVar26 & 0xfffffff;
    fVar27 = pfVar5[3];
    fVar32 = param_1[(int)afStack_7c[1] * 3 + 1];
    if (param_1[(int)fStack_6c * 3 + 2] < fVar29) {
      fStack_6c = fVar12;
    }
    if ((int)(uVar26 | (uint)(fVar29 < fVar31) << 0x1f | (uint)(fVar29 == fVar31) << 0x1e |
             (uint)(fVar31 <= fVar29) << 0x1d) < 0) {
      afStack_7c[3] = fVar12;
    }
    if (param_1[(int)afStack_7c[2] * 3 + 1] < fVar28) {
      afStack_7c[2] = fVar12;
    }
    if ((int)(uVar26 | (uint)(fVar28 < fVar32) << 0x1f | (uint)(fVar28 == fVar32) << 0x1e |
             (uint)(fVar32 <= fVar28) << 0x1d) < 0) {
      afStack_7c[1] = fVar12;
    }
    if (param_1[(int)afStack_7c[0] * 3] < fVar27) {
      afStack_7c[0] = fVar12;
    }
    fVar28 = param_1[(int)fVar21 * 3];
    uVar26 = uVar26 | (uint)(fVar27 < fVar28) << 0x1f | (uint)(fVar27 == fVar28) << 0x1e |
             (uint)(fVar28 <= fVar27) << 0x1d;
    if ((int)uVar26 < 0) {
      fVar21 = fVar12;
    }
    fVar12 = (float)((int)fVar12 + 1);
    pfVar5 = pfVar5 + 3;
  } while (param_2 != fVar12);
  uVar9 = 0;
  local_8c[3] = fVar21;
  uVar15 = 0;
  do {
    if (uVar9 == 0) {
LAB_004f1e6a:
      local_8c[uVar9] = fVar21;
      uVar9 = uVar9 + 1;
      bVar25 = 3 < uVar15;
      bVar24 = uVar15 == 4;
      if (uVar15 < 5) {
        bVar25 = 1 < uVar9;
        bVar24 = uVar9 == 2;
      }
      if (bVar25 && !bVar24) break;
    }
    else {
      if (uVar9 < 4) {
        uVar18 = 0;
        uVar13 = 0;
LAB_004f1ec8:
        iVar16 = uVar9 - uVar13;
        pfVar5 = local_8c + uVar13;
        do {
          iVar16 = iVar16 + -1;
          uVar18 = uVar18 | *pfVar5 == fVar21;
          pfVar5 = pfVar5 + 1;
        } while (iVar16 != 0);
      }
      else {
        uVar13 = uVar9 & 0xfffffffc;
        uVar39 = 0;
        auVar2._8_8_ = CONCAT44(fVar21,fVar21);
        auVar2._0_8_ = CONCAT44(fVar21,fVar21);
        pauVar19 = (undefined1 (*) [16])local_8c;
        uVar22 = uVar13;
        do {
          auVar42 = *pauVar19;
          pauVar19 = pauVar19 + 1;
          uVar22 = uVar22 - 4;
          auVar42 = VectorCompareEqual(auVar42,auVar2,4);
          uVar41 = VectorCopyNarrow(auVar42,4);
          uVar39 = uVar39 | uVar41;
        } while (uVar22 != 0);
        auVar42._8_8_ = uVar39;
        auVar42._0_8_ = uVar39;
        uVar39 = uVar39 | auVar42._4_8_;
        uVar18 = (ushort)uVar39 | (ushort)(uVar39 >> 0x10);
        if (uVar9 != uVar13) goto LAB_004f1ec8;
      }
      if ((uVar18 & 1) == 0) goto LAB_004f1e6a;
      bVar25 = 3 < uVar15;
      bVar24 = uVar15 == 4;
      if (uVar15 < 5) {
        bVar25 = 1 < uVar9;
        bVar24 = uVar9 == 2;
      }
      if (bVar25 && !bVar24) break;
    }
    fVar21 = afStack_7c[uVar15];
    uVar15 = uVar15 + 1;
  } while( true );
  fVar12 = local_8c[1];
  fVar21 = local_8c[0];
  if (uVar9 == 2) {
    local_8c[2] = 0.0;
    fVar27 = param_2;
    if ((uint)param_2 < 2) {
      fVar27 = 1.4013e-45;
    }
    do {
      if (local_8c[0] != local_8c[2] && local_8c[1] != local_8c[2]) goto LAB_004f1f30;
      local_8c[2] = (float)((int)local_8c[2] + 1);
    } while (fVar27 != local_8c[2]);
  }
  else if (uVar9 == 3) {
LAB_004f1f30:
    fVar27 = local_8c[2];
    pfVar5 = param_1 + (int)local_8c[2] * 3;
    pfVar6 = param_1 + (int)local_8c[0] * 3;
    local_90 = 0;
    fVar34 = *pfVar5;
    fVar31 = pfVar5[1];
    fVar37 = pfVar5[2];
    pfVar5 = param_1 + (int)local_8c[1] * 3;
    fVar33 = *pfVar6;
    fVar38 = pfVar6[1];
    fVar36 = pfVar6[2];
    fVar29 = *pfVar5;
    fVar35 = pfVar5[1];
    fVar28 = pfVar5[2];
    local_98 = 0;
    local_94 = 0;
    FUN_0044c184(&local_98,8);
    pfVar5 = (float *)(local_98 + local_94 * 0x20);
    *(undefined1 *)(pfVar5 + 7) = 0;
    pfVar5[4] = fVar21;
    pfVar5[5] = fVar12;
    pfVar5[6] = fVar27;
    *(undefined2 *)((int)pfVar5 + 0x1d) = (undefined2)local_a4;
    *(undefined1 *)((int)pfVar5 + 0x1f) = local_a4._2_1_;
    fVar32 = (fVar28 - fVar36) * (fVar34 - fVar33) - (fVar29 - fVar33) * (fVar37 - fVar36);
    fVar28 = (fVar35 - fVar38) * (fVar37 - fVar36) - (fVar28 - fVar36) * (fVar31 - fVar38);
    fVar29 = (fVar29 - fVar33) * (fVar31 - fVar38) - (fVar35 - fVar38) * (fVar34 - fVar33);
    fVar31 = 1.0 / SQRT(fVar29 * fVar29 + fVar28 * fVar28 + fVar32 * fVar32);
    fVar32 = fVar32 * fVar31;
    fVar28 = fVar28 * fVar31;
    fVar29 = fVar29 * fVar31;
    pfVar5[1] = fVar32;
    *pfVar5 = fVar28;
    pfVar5[2] = fVar29;
    fVar31 = fVar36 * fVar29 + fVar33 * fVar28 + fVar38 * fVar32;
    pfVar5[3] = -fVar31;
    local_94 = local_94 + 1;
    if (local_94 == local_90) {
      iVar16 = local_94 * 2;
      if (local_94 == 0) {
        iVar16 = 8;
      }
      FUN_0044c184(&local_98,iVar16);
    }
    pfVar5 = (float *)(local_98 + local_94 * 0x20);
    *(undefined1 *)(pfVar5 + 7) = 0;
    pfVar5[4] = fVar27;
    pfVar5[5] = fVar12;
    pfVar5[6] = fVar21;
    pfVar5[2] = -fVar29;
    pfVar5[1] = -fVar32;
    *pfVar5 = -fVar28;
    pfVar5[3] = fVar31;
    *(undefined2 *)((int)pfVar5 + 0x1d) = (undefined2)local_a4;
    *(undefined1 *)((int)pfVar5 + 0x1f) = local_a4._2_1_;
    local_a0 = 0;
    uStack_9c = 0;
    local_94 = local_94 + 1;
    piVar17 = param_5;
    if (param_5 == (int *)0x0) {
      piVar17 = &local_a4;
    }
    local_a4 = 0;
    iVar16 = piVar17[1];
    if (iVar16 == piVar17[2]) {
      iVar10 = iVar16 << 1;
      if (iVar16 == 0) {
        iVar10 = 8;
      }
      FUN_00408da0(piVar17,iVar10);
      iVar16 = piVar17[1];
    }
    piVar14 = &local_a4;
    if (param_5 != (int *)0x0) {
      piVar14 = param_5;
    }
    *(float *)(*piVar14 + iVar16 * 4) = fVar21;
    iVar16 = piVar17[1] + 1;
    piVar17[1] = iVar16;
    if (iVar16 == piVar17[2]) {
      iVar10 = iVar16 * 2;
      if (iVar16 == 0) {
        iVar10 = 8;
      }
      FUN_00408da0(piVar17,iVar10);
      iVar16 = piVar17[1];
    }
    *(float *)(*piVar14 + iVar16 * 4) = fVar12;
    iVar16 = piVar17[1] + 1;
    piVar17[1] = iVar16;
    if (iVar16 == piVar17[2]) {
      iVar10 = iVar16 * 2;
      if (iVar16 == 0) {
        iVar10 = 8;
      }
      FUN_00408da0(piVar17,iVar10);
      iVar16 = piVar17[1];
    }
    *(float *)(*piVar14 + iVar16 * 4) = fVar27;
    piVar17[1] = piVar17[1] + 1;
    local_ac = 0.0;
    local_a8 = param_2;
    local_b0 = (*DAT_006869a0)((int)param_2 << 2);
    fVar31 = 0.0;
    fVar28 = local_ac;
    fVar29 = param_2;
    if ((uint)param_2 < 2) {
      fVar29 = 1.4013e-45;
    }
    do {
      local_ac = fVar28;
      if (local_ac == local_a8) {
        iVar16 = (int)local_ac << 1;
        if (local_ac == 0.0) {
          iVar16 = 8;
        }
        FUN_00408da0(&local_b0,iVar16);
      }
      *(float *)(local_b0 + (int)local_ac * 4) = fVar31;
      fVar31 = (float)((int)fVar31 + 1);
      fVar28 = (float)((int)local_ac + 1);
    } while (fVar29 != fVar31);
    fVar28 = fVar21;
    fVar29 = local_8c[2];
    if ((uint)fVar27 < (uint)fVar21) {
      local_8c[0] = fVar27;
      fVar28 = fVar27;
      fVar29 = fVar21;
      fVar27 = fVar21;
    }
    fVar21 = fVar28;
    if ((uint)fVar12 < (uint)fVar28) {
      local_8c[0] = fVar12;
      fVar21 = fVar12;
      fVar12 = fVar28;
      local_8c[1] = fVar28;
    }
    local_8c[2] = fVar12;
    if ((uint)fVar12 <= (uint)fVar27) {
      fVar12 = fVar27;
      fVar27 = local_8c[1];
      local_8c[2] = fVar29;
    }
    local_8c[1] = fVar27;
    if (local_ac != fVar12) {
      *(undefined4 *)(local_b0 + (int)fVar12 * 4) = *(undefined4 *)(local_b0 + (int)local_ac * 4);
      fVar12 = local_ac;
    }
    fVar12 = (float)((int)fVar12 - 1);
    local_ac = local_8c[1];
    if (fVar12 != local_8c[1]) {
      *(undefined4 *)(local_b0 + (int)local_8c[1] * 4) = *(undefined4 *)(local_b0 + (int)fVar12 * 4)
      ;
      local_ac = fVar12;
    }
    local_ac = (float)((int)local_ac - 1);
    if (local_ac != fVar21) {
      *(undefined4 *)(local_b0 + (int)fVar21 * 4) = *(undefined4 *)(local_b0 + (int)local_ac * 4);
    }
    local_b8 = 0.0;
    local_b4 = param_2;
    local_bc = (*DAT_006869a0)((int)param_2 << 2);
    local_c0 = 0;
    local_c8 = 0;
    local_c4 = 0;
    local_f0 = 0;
    do {
      if (local_94 == 0) {
        param_4[1] = 0;
        goto LAB_004f29a0;
      }
      local_e0 = 0;
      local_f4 = 0;
      do {
        fVar21 = local_ac;
        pfVar6 = (float *)(local_98 + local_e0 * 0x20);
        pfVar5 = pfVar6 + 7;
        if (*(char *)pfVar5 == '\0') {
          fVar27 = *pfVar6;
          fVar28 = pfVar6[1];
          fVar29 = pfVar6[2];
          fVar31 = pfVar6[3];
          local_b8 = 0.0;
          fVar12 = param_3;
          if (local_ac == 0.0) {
LAB_004f22fc:
            fVar33 = -NAN;
            *(char *)pfVar5 = '\x01';
            uVar15 = uVar26 & 0xfffffff | (uint)(fVar12 < param_3) << 0x1f |
                     (uint)(fVar12 == param_3) << 0x1e;
            uVar26 = uVar15 | (uint)(NAN(fVar12) || NAN(param_3)) << 0x1c;
            bVar3 = (byte)(uVar15 >> 0x18);
            if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar26 >> 0x1c) & 1)) {
LAB_004f2312:
              uVar15 = 0;
              local_c4 = 0;
              fVar21 = *(float *)(local_b0 + (int)fVar33 * 4);
              if (local_94 == 0) {
LAB_004f2784:
                iVar16 = piVar17[1];
                if (iVar16 == piVar17[2]) {
LAB_004f278e:
                  iVar10 = iVar16 << 1;
                  if (iVar16 == 0) {
                    iVar10 = 8;
                  }
                  FUN_00408da0(piVar17,iVar10);
                  iVar16 = piVar17[1];
                }
              }
              else {
                uVar9 = 0;
                pfVar6 = param_1 + (int)fVar21 * 3;
                uVar22 = 0;
                fVar12 = *pfVar6;
                fVar27 = pfVar6[1];
                fVar28 = pfVar6[2];
                iVar16 = local_98;
                uVar15 = local_94;
                do {
                  if (*(char *)pfVar5 == '\0') {
                    pfVar6 = (float *)(iVar16 + uVar22 * 0x20);
                    fVar29 = pfVar6[3] + fVar12 * *pfVar6 + fVar27 * pfVar6[1] + fVar28 * pfVar6[2];
                    uVar26 = uVar26 & 0xfffffff | (uint)(fVar29 < 1.1920929e-07) << 0x1f |
                             (uint)(fVar29 == 1.1920929e-07) << 0x1e |
                             (uint)(1.1920929e-07 <= fVar29) << 0x1d;
                    if (-1 < (int)uVar26) {
                      if (uVar9 == 0) {
                        uVar15 = 0;
                        bVar24 = false;
                        bVar25 = false;
                        if (local_c0 == 0) {
LAB_004f24d2:
                          iVar16 = uVar15 << 1;
                          if (uVar15 == 0) {
                            iVar16 = 8;
                          }
                          FUN_0042f6ac(&local_c8,iVar16);
                          uVar15 = local_c4;
                        }
LAB_004f24e6:
                        fVar29 = pfVar6[5];
                        *(float *)(local_c8 + uVar15 * 0xc) = pfVar6[4];
                        iVar16 = local_c8 + uVar15 * 0xc;
                        *(float *)(iVar16 + 4) = fVar29;
                        *(undefined4 *)(iVar16 + 8) = 2;
                        local_c4 = local_c4 + 1;
                      }
                      else {
                        pfVar23 = pfVar6 + 6;
                        bVar25 = false;
                        uVar15 = 0;
                        bVar4 = false;
                        bVar24 = false;
                        do {
                          fVar29 = pfVar6[4];
                          puVar20 = (undefined8 *)(local_c8 + uVar15 * 0xc);
                          fVar31 = *(float *)(local_c8 + uVar15 * 0xc);
                          if (fVar31 == fVar29) {
                            if (*(float *)((int)puVar20 + 4) == pfVar6[5]) {
LAB_004f2402:
                              local_c4 = uVar9 - 1;
                              if (local_c4 == uVar15) {
                                bVar4 = true;
                              }
                              else {
                                bVar4 = true;
                                puVar7 = (undefined8 *)(local_c8 + local_c4 * 0xc);
                                uVar40 = *puVar7;
                                *(undefined4 *)(puVar20 + 1) = *(undefined4 *)(puVar7 + 1);
                                *puVar20 = uVar40;
                              }
                            }
                            else {
                              if (*(float *)((int)puVar20 + 4) != *pfVar23) goto LAB_004f23c4;
LAB_004f241e:
                              local_c4 = uVar9 - 1;
                              if (local_c4 != uVar15) {
                                puVar7 = (undefined8 *)(local_c8 + local_c4 * 0xc);
                                uVar40 = *puVar7;
                                *(undefined4 *)(puVar20 + 1) = *(undefined4 *)(puVar7 + 1);
                                *puVar20 = uVar40;
                              }
                              bVar25 = true;
                            }
                          }
                          else {
                            fVar32 = pfVar6[5];
                            if (fVar31 == fVar32) {
                              if (*(float *)((int)puVar20 + 4) == fVar29) goto LAB_004f2402;
                              if (*(float *)((int)puVar20 + 4) == *pfVar23) {
LAB_004f2468:
                                local_c4 = uVar9 - 1;
                                if (local_c4 != uVar15) {
                                  puVar7 = (undefined8 *)(local_c8 + local_c4 * 0xc);
                                  uVar40 = *puVar7;
                                  *(undefined4 *)(puVar20 + 1) = *(undefined4 *)(puVar7 + 1);
                                  *puVar20 = uVar40;
                                }
                                bVar24 = true;
                                goto LAB_004f23c6;
                              }
                            }
                            else if (fVar31 == *pfVar23) {
                              if (*(float *)((int)puVar20 + 4) == fVar29) goto LAB_004f241e;
                              if (*(float *)((int)puVar20 + 4) == fVar32) goto LAB_004f2468;
                            }
LAB_004f23c4:
                            uVar15 = uVar15 + 1;
                          }
LAB_004f23c6:
                          uVar9 = local_c4;
                        } while (uVar15 < local_c4);
                        if (!bVar4) {
                          uVar15 = local_c4;
                          if (local_c4 == local_c0) goto LAB_004f24d2;
                          goto LAB_004f24e6;
                        }
                      }
                      if (!bVar24) {
                        if (local_c4 == local_c0) {
                          iVar16 = local_c4 << 1;
                          if (local_c4 == 0) {
                            iVar16 = 8;
                          }
                          FUN_0042f6ac(&local_c8,iVar16);
                        }
                        fVar29 = pfVar6[6];
                        *(float *)(local_c8 + local_c4 * 0xc) = pfVar6[5];
                        iVar16 = local_c8 + local_c4 * 0xc;
                        *(float *)(iVar16 + 4) = fVar29;
                        *(undefined4 *)(iVar16 + 8) = 0;
                        local_c4 = local_c4 + 1;
                      }
                      if (!bVar25) {
                        if (local_c4 == local_c0) {
                          iVar16 = local_c4 << 1;
                          if (local_c4 == 0) {
                            iVar16 = 8;
                          }
                          FUN_0042f6ac(&local_c8,iVar16);
                        }
                        fVar29 = pfVar6[6];
                        *(float *)(local_c8 + local_c4 * 0xc) = pfVar6[4];
                        iVar16 = local_c8 + local_c4 * 0xc;
                        *(float *)(iVar16 + 4) = fVar29;
                        *(undefined4 *)(iVar16 + 8) = 1;
                        local_c4 = local_c4 + 1;
                      }
                      uVar15 = local_94 - 1;
                      if (uVar15 != uVar22) {
                        puVar20 = (undefined8 *)(local_98 + uVar15 * 0x20);
                        uVar40 = puVar20[1];
                        auVar2 = *(undefined1 (*) [16])(puVar20 + 2);
                        puVar7 = (undefined8 *)(local_98 + uVar22 * 0x20);
                        *puVar7 = *puVar20;
                        puVar7[1] = uVar40;
                        puVar7[2] = auVar2._0_8_;
                        puVar7[3] = auVar2._8_8_;
                      }
                      uVar22 = uVar22 - 1;
                      iVar16 = local_98;
                      uVar9 = local_c4;
                      local_94 = uVar15;
                      if (uVar22 <= local_e0) {
                        local_e0 = local_e0 - 1;
                      }
                    }
                  }
                  uVar22 = uVar22 + 1;
                } while (uVar22 < uVar15);
                if (uVar9 != 0) {
                  uVar13 = 0;
                  uVar22 = uVar15;
                  do {
                    pfVar5 = (float *)(local_c8 + uVar13 * 0xc);
                    if (pfVar5[2] == 1.4013e-45) {
                      fVar29 = *pfVar5;
                      fVar31 = pfVar5[1];
                      fVar12 = fVar29;
                      fVar27 = fVar31;
                      fVar28 = fVar21;
                    }
                    else if (pfVar5[2] == 0.0) {
                      fVar29 = *pfVar5;
                      fVar31 = pfVar5[1];
                      fVar12 = fVar21;
                      fVar27 = fVar31;
                      fVar28 = fVar29;
                    }
                    else {
                      fVar29 = *pfVar5;
                      fVar31 = pfVar5[1];
                      fVar12 = fVar29;
                      fVar27 = fVar21;
                      fVar28 = fVar31;
                    }
                    pfVar6 = param_1 + (int)fVar27 * 3;
                    pfVar5 = param_1 + (int)fVar12 * 3;
                    pfVar23 = param_1 + (int)fVar28 * 3;
                    fVar36 = *pfVar5;
                    fVar37 = pfVar5[1];
                    fVar38 = pfVar5[2];
                    fVar32 = (pfVar23[2] - fVar38) * (*pfVar6 - fVar36) -
                             (*pfVar23 - fVar36) * (pfVar6[2] - fVar38);
                    fVar34 = (pfVar23[1] - fVar37) * (pfVar6[2] - fVar38) -
                             (pfVar23[2] - fVar38) * (pfVar6[1] - fVar37);
                    fVar35 = (*pfVar23 - fVar36) * (pfVar6[1] - fVar37) -
                             (pfVar23[1] - fVar37) * (*pfVar6 - fVar36);
                    fVar30 = 1.0 / SQRT(fVar35 * fVar35 + fVar34 * fVar34 + fVar32 * fVar32);
                    fVar32 = fVar32 * fVar30;
                    fVar34 = fVar34 * fVar30;
                    fVar35 = fVar35 * fVar30;
                    fVar36 = fVar38 * fVar35 + fVar36 * fVar34 + fVar37 * fVar32;
                    uVar1 = uVar26 & 0xfffffff;
                    uVar26 = uVar1 | (uint)NAN(fVar36) << 0x1c;
                    if ((byte)(uVar26 >> 0x1c) == 0) {
                      if (piVar17[1] != 0) {
                        uVar26 = 0;
                        do {
                          fVar37 = *(float *)(*piVar14 + uVar26 * 4);
                          if ((fVar37 != fVar29 && fVar37 != fVar21) && (fVar37 != fVar31))
                          goto LAB_004f26e2;
                          uVar26 = uVar26 + 1;
                        } while (uVar26 < (uint)piVar17[1]);
                      }
                      fVar37 = 0.0;
LAB_004f26e2:
                      pfVar5 = param_1 + (int)fVar37 * 3;
                      fVar29 = (fVar34 * *pfVar5 + fVar32 * pfVar5[1] + fVar35 * pfVar5[2]) - fVar36
                      ;
                      uVar9 = uVar1 | (uint)(fVar29 < 1.1920929e-07) << 0x1f |
                              (uint)(fVar29 == 1.1920929e-07) << 0x1e;
                      uVar26 = uVar9 | (uint)NAN(fVar29) << 0x1c;
                      bVar3 = (byte)(uVar9 >> 0x18);
                      if ((bool)(bVar3 >> 6 & 1) || bVar3 >> 7 != ((byte)(uVar26 >> 0x1c) & 1)) {
                        fVar36 = -fVar36;
                      }
                      else {
                        fVar35 = -fVar35;
                        fVar32 = -fVar32;
                        fVar34 = -fVar34;
                      }
                      if (uVar22 == local_90) {
                        iVar16 = uVar22 << 1;
                        if (uVar22 == 0) {
                          iVar16 = 8;
                        }
                        FUN_0044c184(&local_98,iVar16);
                        uVar22 = local_94;
                      }
                      pfVar5 = (float *)(local_98 + uVar22 * 0x20);
                      *(undefined1 *)(pfVar5 + 7) = 0;
                      *pfVar5 = fVar34;
                      pfVar5[1] = fVar32;
                      pfVar5[2] = fVar35;
                      pfVar5[3] = fVar36;
                      pfVar5[4] = fVar12;
                      pfVar5[5] = fVar28;
                      pfVar5[6] = fVar27;
                      uVar22 = local_94 + 1;
                      uVar9 = local_c4;
                      local_94 = uVar22;
                    }
                    uVar13 = uVar13 + 1;
                  } while (uVar13 < uVar9);
                  goto LAB_004f2784;
                }
                iVar16 = piVar17[1];
                if (iVar16 == piVar17[2]) goto LAB_004f278e;
              }
              local_f4 = local_f4 + 1;
              *(float *)(*piVar14 + iVar16 * 4) = fVar21;
              piVar17[1] = piVar17[1] + 1;
              fVar21 = local_b8;
joined_r0x004f27bc:
              if (fVar21 != 0.0) {
                fVar21 = (float)((int)fVar21 - 1);
                fVar12 = *(float *)(local_bc + (int)fVar21 * 4);
                if (fVar12 == fVar33) {
                  local_ac = (float)((int)local_ac - 1);
                  if (local_ac != fVar33) {
                    *(undefined4 *)(local_b0 + (int)fVar33 * 4) =
                         *(undefined4 *)(local_b0 + (int)local_ac * 4);
                  }
                }
                else {
                  if (uVar15 < local_94) {
                    pfVar5 = param_1 + *(int *)(local_b0 + (int)fVar12 * 4) * 3;
                    pfVar6 = (float *)(local_98 + uVar15 * 0x20 + 8);
                    uVar9 = uVar15;
                    do {
                      fVar27 = pfVar6[1] +
                               *pfVar5 * pfVar6[-2] + pfVar5[1] * pfVar6[-1] + pfVar5[2] * *pfVar6;
                      uVar22 = uVar26 & 0xfffffff | (uint)(fVar27 < param_3) << 0x1f |
                               (uint)(fVar27 == param_3) << 0x1e;
                      uVar26 = uVar22 | (uint)(NAN(fVar27) || NAN(param_3)) << 0x1c;
                      bVar3 = (byte)(uVar22 >> 0x18);
                      if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar26 >> 0x1c) & 1))
                      goto joined_r0x004f27bc;
                      uVar9 = uVar9 + 1;
                      pfVar6 = pfVar6 + 8;
                    } while (uVar9 < local_94);
                  }
                  local_ac = (float)((int)local_ac - 1);
                  if (local_ac != fVar12) {
                    *(undefined4 *)(local_b0 + (int)fVar12 * 4) =
                         *(undefined4 *)(local_b0 + (int)local_ac * 4);
                  }
                }
                goto joined_r0x004f27bc;
              }
            }
          }
          else {
            fVar33 = -NAN;
            fVar32 = 0.0;
            fVar34 = 0.0;
            do {
              pfVar6 = param_1 + *(int *)(local_b0 + (int)fVar34 * 4) * 3;
              fVar35 = fVar31 + fVar27 * *pfVar6 + fVar28 * pfVar6[1] + fVar29 * pfVar6[2];
              uVar15 = uVar26 & 0xfffffff;
              uVar9 = uVar15 | (uint)(fVar35 < 0.0) << 0x1f | (uint)(fVar35 == 0.0) << 0x1e;
              uVar26 = uVar9 | (uint)NAN(fVar35) << 0x1c;
              bVar3 = (byte)(uVar9 >> 0x18);
              if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar26 >> 0x1c) & 1)) {
                uVar15 = uVar15 | (uint)(fVar35 < fVar12) << 0x1f | (uint)(fVar35 == fVar12) << 0x1e
                ;
                uVar26 = uVar15 | (uint)(NAN(fVar35) || NAN(fVar12)) << 0x1c;
                bVar3 = (byte)(uVar15 >> 0x18);
                if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar26 >> 0x1c) & 1)) {
                  fVar33 = fVar34;
                  fVar12 = fVar35;
                }
                if (fVar32 == local_b4) {
                  iVar16 = (int)fVar32 << 1;
                  if (fVar32 == 0.0) {
                    iVar16 = 8;
                  }
                  FUN_00408da0(&local_bc,iVar16);
                  fVar32 = local_b8;
                }
                *(float *)(local_bc + (int)fVar32 * 4) = fVar34;
                fVar32 = (float)((int)local_b8 + 1);
                local_b8 = fVar32;
              }
              fVar34 = (float)((int)fVar34 + 1);
            } while (fVar21 != fVar34);
            if (fVar33 == -NAN) goto LAB_004f22fc;
            uVar15 = uVar26 & 0xfffffff | (uint)(fVar12 < param_3) << 0x1f |
                     (uint)(fVar12 == param_3) << 0x1e;
            uVar26 = uVar15 | (uint)(NAN(fVar12) || NAN(param_3)) << 0x1c;
            bVar3 = (byte)(uVar15 >> 0x18);
            if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar26 >> 0x1c) & 1))
            goto LAB_004f2312;
          }
          local_f0 = local_f0 + 1;
          if (((((uint)(local_f0 * -0x3d70a3d7) >> 1 | local_f0 * -0x80000000) < 0x51eb852) ||
              (local_e0 == local_94 - 1)) && (local_ac != 0.0)) {
            fVar12 = (float)((int)local_ac - 1);
            fVar21 = local_ac;
            if (local_94 == 0) {
              while( true ) {
                local_ac = (float)((int)fVar21 - 1);
                if ((float)((int)fVar12 + 1U) != fVar21) {
                  *(undefined4 *)(local_b0 + (int)fVar12 * 4) =
                       *(undefined4 *)(local_b0 + (int)local_ac * 4);
                }
                if (fVar12 == 0.0) break;
                fVar12 = (float)((int)fVar12 - 1);
                fVar21 = local_ac;
              }
            }
            else {
              do {
                pfVar6 = (float *)(local_98 + 8);
                pfVar5 = param_1 + *(int *)(local_b0 + (int)fVar12 * 4) * 3;
                uVar15 = local_94;
                do {
                  fVar27 = pfVar6[1] +
                           *pfVar5 * pfVar6[-2] + pfVar5[1] * pfVar6[-1] + pfVar5[2] * *pfVar6;
                  uVar9 = uVar26 & 0xfffffff | (uint)(fVar27 < 1.1920929e-07) << 0x1f |
                          (uint)(fVar27 == 1.1920929e-07) << 0x1e;
                  uVar26 = uVar9 | (uint)NAN(fVar27) << 0x1c;
                  bVar3 = (byte)(uVar9 >> 0x18);
                  if (!(bool)(bVar3 >> 6 & 1) && bVar3 >> 7 == ((byte)(uVar26 >> 0x1c) & 1))
                  goto LAB_004f28b4;
                  pfVar6 = pfVar6 + 8;
                  uVar15 = uVar15 - 1;
                } while (uVar15 != 0);
                fVar27 = (float)((int)local_ac - 1);
                bVar24 = local_ac != fVar21;
                local_ac = fVar27;
                if (bVar24) {
                  *(undefined4 *)(local_b0 + (int)fVar12 * 4) =
                       *(undefined4 *)(local_b0 + (int)fVar27 * 4);
                }
LAB_004f28b4:
                bVar24 = fVar12 != 0.0;
                fVar21 = fVar12;
                fVar12 = (float)((int)fVar12 - 1);
              } while (bVar24);
            }
          }
        }
        uVar15 = local_94;
        local_e0 = local_e0 + 1;
      } while (local_e0 < local_94);
    } while (local_f4 != 0);
    param_4[1] = 0;
    if (local_94 != 0) {
      FUN_0042f6ac(param_4,local_94);
      iVar16 = param_4[1];
      iVar10 = 0;
      do {
        iVar8 = local_98;
        if (iVar16 == param_4[2]) {
          iVar11 = iVar16 << 1;
          if (iVar16 == 0) {
            iVar11 = 8;
          }
          FUN_0042f6ac(param_4,iVar11);
          iVar16 = param_4[1];
        }
        iVar8 = iVar8 + iVar10;
        iVar11 = *param_4;
        iVar10 = iVar10 + 0x20;
        uVar15 = uVar15 - 1;
        *(undefined4 *)(iVar11 + iVar16 * 0xc) = *(undefined4 *)(iVar8 + 0x10);
        iVar11 = iVar11 + iVar16 * 0xc;
        *(undefined4 *)(iVar11 + 4) = *(undefined4 *)(iVar8 + 0x14);
        *(undefined4 *)(iVar11 + 8) = *(undefined4 *)(iVar8 + 0x18);
        iVar16 = param_4[1] + 1;
        param_4[1] = iVar16;
      } while (uVar15 != 0);
    }
LAB_004f29a0:
    if (local_c8 != 0) {
      (*SUB_006869a4)();
    }
    if (local_bc != 0) {
      (*SUB_006869a4)();
    }
    if (local_b0 != 0) {
      (*SUB_006869a4)();
    }
    if (local_a4 != 0) {
      (*SUB_006869a4)();
    }
    if (local_98 != 0) {
      (*SUB_006869a4)();
    }
    return 1;
  }
  return 0;
}


// ==== 004f2ab4  FUN_004f2ab4  size=514

void FUN_004f2ab4(uint *param_1,float *param_2,int param_3)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r0_00;
  uint uVar2;
  float fVar3;
  float extraout_r1;
  float extraout_r1_00;
  int iVar4;
  uint uVar5;
  float fVar6;
  bool bVar7;
  float fVar8;
  float fVar9;
  undefined8 uVar10;
  float local_54;
  
  uVar5 = *(uint *)(param_3 + 0x1c);
  if (param_1[5] < uVar5) {
    if (param_1[3] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[3] - 4));
    }
    iVar1 = (*DAT_006869a0)(uVar5 * 0x10 + 0x13);
    uVar2 = iVar1 + 0x13U & 0xfffffff0;
    *(int *)(uVar2 - 4) = iVar1;
    param_1[3] = uVar2;
    param_1[5] = uVar5;
  }
  param_1[4] = uVar5;
  uVar5 = *(uint *)(param_3 + 0x1c);
  if (param_1[8] < uVar5) {
    if (param_1[6] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[6] - 4));
    }
    iVar1 = (*DAT_006869a0)(uVar5 * 4 + 0x13);
    uVar2 = iVar1 + 0x13U & 0xfffffff0;
    *(int *)(uVar2 - 4) = iVar1;
    param_1[6] = uVar2;
    param_1[8] = uVar5;
  }
  param_1[7] = uVar5;
  uVar5 = *(uint *)(param_3 + 4);
  if (param_1[2] < uVar5) {
    if (*param_1 != 0) {
      (*SUB_006869a4)(*(undefined4 *)(*param_1 - 4));
    }
    iVar1 = (*DAT_006869a0)(uVar5 * 0x40 + 0x13);
    uVar2 = iVar1 + 0x13U & 0xfffffff0;
    *(int *)(uVar2 - 4) = iVar1;
    *param_1 = uVar2;
    param_1[2] = uVar5;
  }
  param_1[1] = uVar5;
  uVar5 = *(uint *)(param_3 + 0x10);
  if (param_1[0xb] < uVar5) {
    if (param_1[9] != 0) {
      (*SUB_006869a4)(*(undefined4 *)(param_1[9] - 4));
    }
    iVar1 = (*DAT_006869a0)(uVar5 * 0x20 + 0x13);
    uVar2 = iVar1 + 0x13U & 0xfffffff0;
    *(int *)(uVar2 - 4) = iVar1;
    param_1[9] = uVar2;
    param_1[0xb] = uVar5;
  }
  param_1[10] = uVar5;
  if ((param_2[8] == 0.0) && (param_1[0xd] = 0, *(int *)(param_3 + 0x10) != 0)) {
    FUN_00408da0(param_1 + 0xc);
  }
  fVar3 = *(float *)(param_3 + 0x10);
  if (param_2[5] != 0.0) {
    fVar6 = 0.0;
    local_54 = fVar3;
    do {
      bVar7 = param_2[8] == 0.0;
      fVar8 = 0.0;
      if (!bVar7) {
        fVar3 = param_2[9];
        fVar8 = local_54;
      }
      if ((bVar7 || (uint)fVar3 <= (uint)fVar8) && (!bVar7 && fVar8 != fVar3)) {
        uVar10 = FUN_004f2ce0(param_1,param_2,fVar6,&local_54,param_3);
      }
      else {
        uVar10 = FUN_004f3850(param_1,param_2,fVar6,&local_54,param_3);
      }
      fVar3 = (float)((ulonglong)uVar10 >> 0x20);
      if ((int)uVar10 == 0) {
        return;
      }
      if (*(char *)((int)param_2 + 0x2a) != '\0') {
        fVar3 = param_2[2];
        fVar8 = *param_2;
        fVar9 = param_2[3];
        cosf(fVar3);
        cosf(3.1415927 - fVar3 * 0.017453292);
        iVar1 = *(int *)(param_3 + 0x10);
        fVar3 = extraout_r1;
        if (iVar1 != 0) {
          iVar4 = 0;
          do {
            FUN_004f4a58(param_1,param_3,iVar4,extraout_r0,extraout_r0_00,fVar9 * fVar8);
            iVar4 = iVar4 + 1;
            fVar3 = extraout_r1_00;
          } while (iVar1 != iVar4);
        }
      }
      fVar6 = (float)((int)fVar6 + 1);
    } while ((uint)fVar6 < (uint)param_2[5]);
  }
  return;
}


// ==== 004f2ce0  FUN_004f2ce0  size=2842

undefined4 FUN_004f2ce0(int *param_1,int param_2,undefined4 param_3,uint *param_4,int *param_5)

{
  bool bVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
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
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  float __x;
  undefined4 extraout_r0;
  float __y;
  undefined4 extraout_r0_00;
  undefined4 extraout_r0_01;
  uint uVar18;
  uint uVar19;
  float __x_00;
  float extraout_r0_02;
  float extraout_r0_03;
  float extraout_r0_04;
  undefined4 extraout_r0_05;
  int iVar20;
  uint uVar21;
  undefined4 extraout_r0_06;
  undefined4 extraout_r0_07;
  undefined4 extraout_r0_08;
  undefined4 extraout_r0_09;
  undefined4 extraout_r0_10;
  undefined4 extraout_r0_11;
  undefined4 extraout_r0_12;
  undefined4 extraout_r0_13;
  int iVar22;
  undefined1 (*pauVar23) [16];
  int iVar24;
  int iVar25;
  int iVar26;
  undefined8 *puVar27;
  undefined8 *puVar28;
  int *piVar29;
  uint uVar30;
  undefined4 uVar31;
  int iVar32;
  int iVar33;
  undefined1 (*pauVar34) [16];
  int *piVar35;
  int iVar36;
  undefined4 *puVar37;
  uint in_fpscr;
  float fVar38;
  float fVar42;
  float fVar43;
  undefined1 extraout_var [12];
  undefined1 extraout_var_00 [12];
  undefined1 extraout_var_01 [12];
  undefined1 extraout_var_02 [12];
  undefined1 extraout_var_03 [12];
  undefined1 extraout_var_04 [12];
  undefined1 extraout_var_05 [12];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 extraout_var_06 [12];
  undefined1 extraout_var_07 [12];
  undefined4 extraout_s4;
  undefined4 extraout_s4_00;
  undefined4 extraout_s4_01;
  undefined4 extraout_s5;
  undefined4 extraout_s5_00;
  undefined4 extraout_s5_01;
  undefined8 extraout_d4;
  undefined8 extraout_d4_00;
  undefined8 extraout_d4_01;
  undefined1 auVar44 [16];
  undefined1 auVar46 [12];
  undefined1 auVar45 [16];
  undefined1 auVar47 [16];
  undefined1 auVar48 [16];
  undefined1 auVar49 [16];
  undefined1 auVar50 [16];
  undefined1 auVar51 [16];
  undefined1 auVar52 [16];
  undefined8 uVar53;
  undefined1 auVar54 [16];
  undefined1 auVar55 [16];
  int local_130;
  int local_108;
  int local_104;
  int local_100;
  int local_fc;
  int local_f8;
  undefined1 auStack_f4 [4];
  undefined1 local_f0 [16];
  undefined1 local_e0 [16];
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  uint local_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  local_c4 = 0;
  FUN_004f3af4(param_1,param_2,param_3,param_5,&local_c4);
  FUN_004f7ce0(local_f0,param_5);
  auVar47 = FloatVectorSub(local_e0,local_f0,2,0x20);
  powf(auVar47._8_4_ * auVar47._0_4_ * auVar47._4_4_,extraout_var._0_4_);
  in_fpscr = in_fpscr & 0xfffffff;
  uVar31 = VectorGetElement(auVar47._0_8_,0,4,0);
  VectorMultiply(auVar47,uVar31,4);
  fVar38 = ceilf(__x);
  fVar38 = ceilf(fVar38);
  fVar38 = ceilf(fVar38);
  ceilf(fVar38);
  uVar18 = FUN_005380c4(*(undefined4 *)(param_2 + 0x20));
  uVar19 = FUN_00579998(*param_4,*(undefined4 *)(param_2 + 0x24));
  auVar44._0_8_ = SUB128(extraout_var_00 << 0x20,0);
  auVar44._8_4_ = extraout_r0_00;
  auVar44._12_4_ = extraout_r0_01;
  if (uVar18 < uVar19) {
    uVar18 = uVar19;
  }
  auVar55._8_8_ = auVar44._8_8_;
  auVar55._4_4_ = __y;
  auVar54._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
  auVar54._0_8_ = 0x3f8000003f800000;
  auVar55._0_4_ = extraout_r0;
  auVar48 = FloatVectorMax(auVar55,*(undefined1 (*) [16])(auVar54 << 0x40 | auVar54),2,0x20);
  fVar38 = auVar48._8_4_ * auVar48._0_4_ * auVar48._4_4_;
  uVar19 = (uint)(0.0 < fVar38) * (int)fVar38;
  if (uVar19 < uVar18) {
    fVar38 = (float)VectorUnsignedToFloat(uVar19,(byte)(in_fpscr >> 0x16) & 3);
    fVar42 = (float)VectorUnsignedToFloat(uVar18,(byte)(in_fpscr >> 0x16) & 3);
    powf(fVar42 / fVar38,__y);
    uVar31 = VectorGetElement(auVar48._0_8_,0,4,0);
    auVar44 = VectorMultiply(auVar48,uVar31,4);
    fVar38 = ceilf(__x_00);
    fVar38 = ceilf(fVar38);
    auVar49._8_8_ = auVar48._8_8_;
    auVar49._4_4_ = extraout_r0_03;
    auVar49._0_4_ = extraout_r0_02;
    auVar46 = auVar44._4_12_;
    fVar42 = extraout_r0_02 * extraout_r0_03;
    fVar38 = ceilf(fVar38);
    auVar50._12_4_ = auVar49._12_4_;
    auVar50._0_8_ = auVar49._0_8_;
    auVar50._8_4_ = extraout_r0_04;
    auVar45._0_4_ = extraout_r0_04 * fVar42;
    auVar45._4_12_ = auVar46;
    ceilf(fVar38);
    uVar19 = (uint)(0.0 < auVar45._0_4_) * (int)auVar45._0_4_;
    auVar48._0_12_ = auVar50._0_12_;
    auVar48._12_4_ = extraout_r0_05;
  }
  local_fc = 0;
  local_f8 = 0;
  FUN_00537b00(auStack_f4);
  local_b0 = 0;
  uStack_ac = 0;
  local_a8 = 0;
  piVar29 = param_1 + 0xf;
  auVar46 = extraout_var_01;
  if ((uint)param_1[0x11] < uVar19) {
    FUN_004f5bf4(piVar29,uVar19);
    auVar46 = extraout_var_02;
  }
  uVar18 = param_1[0x10];
  if (uVar18 < uVar19) {
    iVar20 = uVar19 - uVar18;
    iVar24 = uVar18 * 0x38;
    do {
      iVar32 = *piVar29;
      iVar20 = iVar20 + -1;
      *(undefined ***)(iVar32 + iVar24) = &PTR_LAB_004f43c8_1_0058f874;
      iVar32 = iVar32 + iVar24;
      iVar24 = iVar24 + 0x38;
      *(undefined4 *)(iVar32 + 0x14) = local_a8;
      *(undefined4 *)(iVar32 + 4) = 0;
      *(undefined4 *)(iVar32 + 8) = 0x3f800000;
      *(ulonglong *)(iVar32 + 0xc) = CONCAT44(uStack_ac,local_b0);
      *(undefined8 *)(iVar32 + 0x18) = 0;
      *(undefined8 *)(iVar32 + 0x20) = 0;
      *(undefined8 *)(iVar32 + 0x28) = 0;
      *(undefined8 *)(iVar32 + 0x30) = 0;
    } while (iVar20 != 0);
  }
  else if (uVar18 != uVar19) {
    iVar20 = uVar18 * 0x38;
    do {
      iVar20 = iVar20 + -0x38;
      (*(code *)**(undefined4 **)(*piVar29 + iVar20))(*piVar29 + iVar20);
      uVar18 = uVar18 - 1;
      auVar46 = extraout_var_03;
    } while (uVar19 < uVar18);
  }
  param_1[0x10] = uVar19;
  if (uVar19 != 0) {
    iVar20 = 0x1c;
    uVar18 = uVar19;
    do {
      uVar30 = *param_4;
      uVar21 = FUN_00579998(uVar30,uVar19);
      auVar46 = extraout_var_04;
      if ((uVar19 <= uVar30) && (*(uint *)(*piVar29 + iVar20) <= uVar21)) {
        FUN_00408da0(*piVar29 + iVar20 + -4);
        auVar46 = extraout_var_05;
      }
      iVar20 = iVar20 + 0x38;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
  }
  iVar20 = param_5[4];
  if (iVar20 != 0) {
    auVar44 = VectorReciprocalEstimate(auVar47,1);
    auVar54 = FloatVectorCompareEqual(auVar47,0,2);
    iVar24 = 0;
    auVar39._0_4_ = (uint)(0.0 < auVar48._8_4_) * (int)auVar48._8_4_;
    auVar39._4_12_ = auVar46;
    auVar40._12_4_ = auVar46._8_4_;
    auVar40._0_8_ = auVar39._0_8_;
    auVar40._8_4_ = (uint)(0.0 < auVar48._4_4_) * (int)auVar48._4_4_;
    auVar47 = VectorReciprocalStep(auVar47,auVar44);
    auVar44 = FloatVectorMult(auVar44,auVar47,2,0x20);
    auVar44 = FloatVectorMult(auVar48,auVar44,2,0x20);
    auVar44 = VectorBitwiseInsertIfTrue(auVar44,(undefined1  [16])0x0,auVar54);
    auVar47._8_8_ = SUB128(SUB1612((undefined1  [16])0x0,4),4);
    auVar47._0_8_ = 0xbf800000bf800000;
    auVar47 = FloatVectorAdd(auVar48,*(undefined1 (*) [16])(auVar47 << 0x40 | auVar47),2);
    auVar41 = auVar40;
    do {
      iVar32 = *(int *)(param_5[3] + iVar24 * 0x18);
      if (iVar32 != -1) {
        iVar33 = param_5[3] + iVar24 * 0x18;
        if (*(uint *)(iVar33 + 8) == 2) {
          auVar54 = FloatVectorSub(*(undefined1 (*) [16])(*param_5 + iVar32 * 0x40),local_f0,2,0x20)
          ;
          FloatVectorMult(auVar54,auVar44,2,0x20);
          auVar54 = *(undefined1 (*) [16])(*param_5 + *(int *)(iVar33 + 4) * 0x40);
          auVar55 = local_f0;
          fVar38 = floorf(auVar41._0_4_);
          fVar38 = floorf(fVar38);
          fVar38 = floorf(fVar38);
          fVar38 = floorf(fVar38);
          auVar54 = FloatVectorSub(auVar54,auVar55,2,0x20);
          auVar51._0_8_ = auVar55._0_8_;
          auVar51._8_4_ = extraout_r0_08;
          auVar51._12_4_ = extraout_r0_09;
          auVar52._8_8_ = auVar51._8_8_;
          auVar52._4_4_ = extraout_r0_07;
          FloatVectorMult(auVar54,auVar44,2,0x20);
          auVar52._0_4_ = extraout_r0_06;
          fVar38 = floorf(fVar38);
          fVar38 = floorf(fVar38);
          fVar38 = floorf(fVar38);
          floorf(fVar38);
          auVar41 = FloatVectorMin(auVar52,auVar47,2,0x20);
          auVar2._4_4_ = extraout_r0_11;
          auVar2._0_4_ = extraout_r0_10;
          auVar2._8_4_ = extraout_r0_12;
          auVar2._12_4_ = extraout_r0_13;
          auVar54 = FloatVectorMin(auVar2,auVar47,2,0x20);
          auVar54 = FloatVectorCompareEqual(auVar41,auVar54,2);
          uVar53 = VectorPairwiseMin(auVar54._8_8_,auVar54._0_8_,4,1);
          uVar53 = VectorPairwiseMin(uVar53,uVar53,4,1);
          if ((int)uVar53 == 0) {
            iVar32 = 0;
            uVar18 = 2;
            while( true ) {
              iVar25 = iVar33 + 0xc;
              if (3 < uVar18) {
                iVar25 = *(int *)(iVar33 + 0x10);
              }
              iVar25 = *(int *)(iVar25 + iVar32 * 4);
              iVar36 = param_5[6];
              if (*(int *)(iVar36 + iVar25 * 0x10) != -1) {
                iVar22 = param_1[0x13];
                if (iVar22 == param_1[0x14]) {
                  iVar26 = iVar22 << 1;
                  if (iVar22 == 0) {
                    iVar26 = 8;
                  }
                  auVar41._0_4_ = FUN_0044bfb4(param_1 + 0x12,iVar26);
                  auVar41._4_12_ = extraout_var_07;
                  iVar22 = param_1[0x13];
                }
                puVar28 = (undefined8 *)(iVar36 + iVar25 * 0x10);
                puVar27 = (undefined8 *)(param_1[0x12] + iVar22 * 0x10);
                uVar31 = *(undefined4 *)(puVar28 + 1);
                *puVar27 = *puVar28;
                *(undefined4 *)(puVar27 + 1) = uVar31;
                *(int *)((int)puVar27 + 0xc) = iVar25;
                param_1[0x13] = param_1[0x13] + 1;
                *(undefined4 *)(puVar28 + 1) = 0xffffffff;
                *(undefined4 *)puVar28 = 0xffffffff;
                *(undefined4 *)((int)puVar28 + 4) = 0xffffffff;
              }
              if (iVar32 == 1) break;
              iVar32 = iVar32 + 1;
              uVar18 = *(uint *)(iVar33 + 8);
            }
          }
          else {
            fVar38 = auVar41._0_4_;
            fVar42 = auVar41._4_4_;
            auVar41._0_4_ = (uint)(0.0 < auVar41._8_4_) * (int)auVar41._8_4_;
            iVar33 = *piVar29 +
                     (((uint)(0.0 < fVar38) * (int)fVar38 * auVar40._8_4_ +
                      (uint)(0.0 < fVar42) * (int)fVar42) * auVar39._0_4_ + auVar41._0_4_) * 0x38;
            piVar35 = (int *)(iVar33 + 0x1c);
            iVar32 = *piVar35;
            if (iVar32 == *(int *)(iVar33 + 0x20)) {
              iVar25 = iVar32 << 1;
              if (iVar32 == 0) {
                iVar25 = 8;
              }
              auVar41._0_4_ = FUN_00408da0((int *)(iVar33 + 0x18),iVar25);
              auVar41._4_12_ = extraout_var_06;
              iVar32 = *piVar35;
            }
            *(int *)(*(int *)(iVar33 + 0x18) + iVar32 * 4) = iVar24;
            *piVar35 = *piVar35 + 1;
          }
        }
      }
      iVar24 = iVar24 + 1;
    } while (iVar24 != iVar20);
  }
  if (uVar19 == 0) {
    local_130 = 0;
  }
  else {
    iVar20 = 0;
    local_130 = 0;
    uVar18 = uVar19;
    do {
      iVar24 = *piVar29 + iVar20;
      iVar32 = *(int *)(iVar24 + 0x1c);
      if (iVar32 != 0) {
        *(undefined4 *)(iVar24 + 0x30) = param_3;
        *(int *)(iVar24 + 0xc) = param_2;
        *(int **)(iVar24 + 0x10) = param_5;
        *(int **)(iVar24 + 0x14) = param_1;
        *(int **)(iVar24 + 4) = &local_fc;
        FUN_0053844c(*(undefined4 *)(param_2 + 0x20));
        local_130 = local_130 + iVar32;
      }
      iVar20 = iVar20 + 0x38;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(&local_f8);
    iVar20 = local_f8 + 1;
    bVar1 = (bool)hasExclusiveAccess(&local_f8);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  local_f8 = iVar20;
  if (0 < local_fc) {
    FUN_00537b3a(auStack_f4);
    DataMemoryBarrier(0x1b);
    while (0 < local_fc) {
      FUN_00537b2c(auStack_f4);
      DataMemoryBarrier(0x1b);
    }
    FUN_00537b42(auStack_f4);
  }
  DataMemoryBarrier(0x1b);
  do {
    ExclusiveAccess(&local_f8);
    iVar20 = local_f8 + -1;
    bVar1 = (bool)hasExclusiveAccess(&local_f8);
  } while (!bVar1);
  DataMemoryBarrier(0x1b);
  iVar24 = param_1[0x13];
  local_f8 = iVar20;
  if (iVar24 == 0) {
    iVar20 = 0;
    param_1[0xd] = 0;
  }
  else {
    iVar32 = 0;
    iVar20 = iVar24;
    do {
      iVar20 = iVar20 + -1;
      puVar27 = (undefined8 *)(param_1[0x12] + iVar32);
      iVar32 = iVar32 + 0x10;
      uVar53 = *puVar27;
      puVar28 = (undefined8 *)(param_5[6] + *(int *)((int)puVar27 + 0xc) * 0x10);
      *(undefined4 *)(puVar28 + 1) = *(undefined4 *)(puVar27 + 1);
      *puVar28 = uVar53;
    } while (iVar20 != 0);
    iVar20 = 0;
    param_1[0xd] = 0;
    piVar35 = param_1 + 0xc;
    if (iVar24 != 0) {
      iVar20 = 0;
      auVar44 = ZEXT816(0x3f80000000000000) << 0x40;
      do {
        puVar37 = (undefined4 *)(param_1[0x12] + iVar20 * 0x10);
        iVar33 = FUN_004f6b3c(param_5,*(undefined4 *)(param_1[0x12] + iVar20 * 0x10),puVar37[1],
                              &local_108);
        iVar32 = local_108;
        if (iVar33 != 0) {
          iVar33 = param_1[9];
          pauVar34 = (undefined1 (*) [16])
                     (*param_1 + *(int *)(param_5[3] + local_108 * 0x18) * 0x40);
          pauVar23 = (undefined1 (*) [16])
                     (*param_1 + *(int *)(param_5[3] + local_108 * 0x18 + 4) * 0x40);
          auVar47 = FloatVectorAdd(*pauVar34,*pauVar23,2);
          auVar54 = FloatVectorAdd(pauVar34[3],pauVar23[3],2);
          auVar55 = FloatVectorAdd(pauVar34[1],pauVar23[1],2);
          auVar48 = FloatVectorAdd(pauVar34[2],pauVar23[2],2);
          local_b0 = auVar47._0_4_;
          uStack_ac = auVar47._4_4_;
          local_a8 = auVar47._8_4_;
          uStack_a4 = auVar47._12_4_;
          local_a0 = auVar55._0_8_;
          uStack_98 = auVar55._8_8_;
          local_90 = auVar48._0_8_;
          uStack_88 = auVar48._8_8_;
          local_80 = auVar54._0_8_;
          uStack_78 = auVar54._8_8_;
          FUN_004f4ef0(&local_c0);
          iVar33 = iVar33 + iVar32 * 0x20;
          *(undefined4 *)(iVar33 + 0x10) = local_c0;
          *(undefined4 *)(iVar33 + 0x14) = uStack_bc;
          *(undefined4 *)(iVar33 + 0x18) = uStack_b8;
          *(undefined4 *)(iVar33 + 0x1c) = uStack_b4;
          auVar3._4_4_ = uStack_bc;
          auVar3._0_4_ = local_c0;
          auVar3._8_4_ = uStack_b8;
          auVar3._12_4_ = uStack_b4;
          auVar47 = FloatVectorAdd(auVar3,auVar44,2);
          auVar9._8_8_ = uStack_98;
          auVar9._0_8_ = local_a0;
          auVar6._4_4_ = uStack_ac;
          auVar6._0_4_ = local_b0;
          auVar6._8_4_ = local_a8;
          auVar6._12_4_ = uStack_a4;
          uVar31 = VectorGetElement(auVar47._0_8_,1,4,0);
          auVar54 = VectorMultiply(auVar9,uVar31,4);
          uVar31 = VectorGetElement(CONCAT44(extraout_s5,extraout_s4),0,4,0);
          auVar55 = VectorMultiply(auVar6,uVar31,4);
          auVar12._8_8_ = uStack_88;
          auVar12._0_8_ = local_90;
          uVar31 = VectorGetElement(extraout_d4,0,4,0);
          auVar48 = VectorMultiply(auVar12,uVar31,4);
          auVar54 = FloatVectorAdd(auVar55,auVar54,2);
          auVar15._8_8_ = uStack_78;
          auVar15._0_8_ = local_80;
          uVar31 = VectorGetElement(CONCAT44(extraout_s5,extraout_s4),1,4,0);
          auVar55 = VectorMultiply(auVar15,uVar31,4);
          auVar54 = FloatVectorAdd(auVar54,auVar48,2);
          auVar54 = FloatVectorAdd(auVar54,auVar55,2);
          auVar47 = FloatVectorMult(auVar47,auVar54,2,0x20);
          uVar53 = FloatVectorAdd(auVar47._8_8_,auVar47._0_8_,2);
          uVar53 = FloatVectorPairwiseAdd(uVar53,uVar53,2);
          *(float *)(iVar33 + 4) = ABS((float)uVar53);
          uVar18 = param_1[0xd];
          uVar21 = uVar18;
          if (uVar18 == param_1[0xe]) {
            iVar32 = uVar18 << 1;
            if (uVar18 == 0) {
              iVar32 = 8;
            }
            FUN_00408da0(piVar35,iVar32);
            uVar21 = param_1[0xd];
          }
          *(int *)(param_1[0xc] + uVar21 * 4) = iVar33;
          param_1[0xd] = param_1[0xd] + 1;
          **(uint **)(param_1[0xc] + uVar18 * 4) = uVar18;
          while (uVar18 != 0) {
            iVar32 = *piVar35;
            uVar21 = uVar18 - 1 >> 1;
            iVar33 = *(int *)(iVar32 + uVar18 * 4);
            iVar25 = *(int *)(iVar32 + uVar21 * 4);
            in_fpscr = in_fpscr & 0xfffffff;
            if (*(float *)(iVar25 + 4) < *(float *)(iVar33 + 4)) break;
            *(int *)(iVar32 + uVar18 * 4) = iVar25;
            *(int *)(iVar32 + uVar21 * 4) = iVar33;
            **(uint **)(*piVar35 + uVar18 * 4) = uVar18;
            **(uint **)(*piVar35 + uVar21 * 4) = uVar21;
            uVar18 = uVar21;
          }
        }
        iVar33 = FUN_004f6b3c(param_5,puVar37[1],puVar37[2],&local_104);
        iVar32 = local_104;
        if (iVar33 != 0) {
          iVar33 = param_1[9];
          pauVar34 = (undefined1 (*) [16])
                     (*param_1 + *(int *)(param_5[3] + local_104 * 0x18) * 0x40);
          pauVar23 = (undefined1 (*) [16])
                     (*param_1 + *(int *)(param_5[3] + local_104 * 0x18 + 4) * 0x40);
          auVar47 = FloatVectorAdd(*pauVar34,*pauVar23,2);
          auVar54 = FloatVectorAdd(pauVar34[3],pauVar23[3],2);
          auVar55 = FloatVectorAdd(pauVar34[1],pauVar23[1],2);
          auVar48 = FloatVectorAdd(pauVar34[2],pauVar23[2],2);
          local_b0 = auVar47._0_4_;
          uStack_ac = auVar47._4_4_;
          local_a8 = auVar47._8_4_;
          uStack_a4 = auVar47._12_4_;
          local_a0 = auVar55._0_8_;
          uStack_98 = auVar55._8_8_;
          local_90 = auVar48._0_8_;
          uStack_88 = auVar48._8_8_;
          local_80 = auVar54._0_8_;
          uStack_78 = auVar54._8_8_;
          FUN_004f4ef0(&local_c0);
          iVar33 = iVar33 + iVar32 * 0x20;
          *(undefined4 *)(iVar33 + 0x10) = local_c0;
          *(undefined4 *)(iVar33 + 0x14) = uStack_bc;
          *(undefined4 *)(iVar33 + 0x18) = uStack_b8;
          *(undefined4 *)(iVar33 + 0x1c) = uStack_b4;
          auVar4._4_4_ = uStack_bc;
          auVar4._0_4_ = local_c0;
          auVar4._8_4_ = uStack_b8;
          auVar4._12_4_ = uStack_b4;
          auVar47 = FloatVectorAdd(auVar4,auVar44,2);
          auVar10._8_8_ = uStack_98;
          auVar10._0_8_ = local_a0;
          auVar7._4_4_ = uStack_ac;
          auVar7._0_4_ = local_b0;
          auVar7._8_4_ = local_a8;
          auVar7._12_4_ = uStack_a4;
          uVar31 = VectorGetElement(auVar47._0_8_,1,4,0);
          auVar54 = VectorMultiply(auVar10,uVar31,4);
          uVar31 = VectorGetElement(CONCAT44(extraout_s5_00,extraout_s4_00),0,4,0);
          auVar55 = VectorMultiply(auVar7,uVar31,4);
          auVar13._8_8_ = uStack_88;
          auVar13._0_8_ = local_90;
          uVar31 = VectorGetElement(extraout_d4_00,0,4,0);
          auVar48 = VectorMultiply(auVar13,uVar31,4);
          auVar54 = FloatVectorAdd(auVar55,auVar54,2);
          auVar16._8_8_ = uStack_78;
          auVar16._0_8_ = local_80;
          uVar31 = VectorGetElement(CONCAT44(extraout_s5_00,extraout_s4_00),1,4,0);
          auVar55 = VectorMultiply(auVar16,uVar31,4);
          auVar54 = FloatVectorAdd(auVar54,auVar48,2);
          auVar54 = FloatVectorAdd(auVar54,auVar55,2);
          auVar47 = FloatVectorMult(auVar47,auVar54,2,0x20);
          uVar53 = FloatVectorAdd(auVar47._8_8_,auVar47._0_8_,2);
          uVar53 = FloatVectorPairwiseAdd(uVar53,uVar53,2);
          *(float *)(iVar33 + 4) = ABS((float)uVar53);
          uVar18 = param_1[0xd];
          uVar21 = uVar18;
          if (uVar18 == param_1[0xe]) {
            iVar32 = uVar18 << 1;
            if (uVar18 == 0) {
              iVar32 = 8;
            }
            FUN_00408da0(piVar35,iVar32);
            uVar21 = param_1[0xd];
          }
          *(int *)(param_1[0xc] + uVar21 * 4) = iVar33;
          param_1[0xd] = param_1[0xd] + 1;
          **(uint **)(param_1[0xc] + uVar18 * 4) = uVar18;
          while (uVar18 != 0) {
            iVar32 = *piVar35;
            uVar21 = uVar18 - 1 >> 1;
            iVar33 = *(int *)(iVar32 + uVar18 * 4);
            iVar25 = *(int *)(iVar32 + uVar21 * 4);
            in_fpscr = in_fpscr & 0xfffffff;
            if (*(float *)(iVar25 + 4) < *(float *)(iVar33 + 4)) break;
            *(int *)(iVar32 + uVar18 * 4) = iVar25;
            *(int *)(iVar32 + uVar21 * 4) = iVar33;
            **(uint **)(*piVar35 + uVar18 * 4) = uVar18;
            **(uint **)(*piVar35 + uVar21 * 4) = uVar21;
            uVar18 = uVar21;
          }
        }
        iVar33 = FUN_004f6b3c(param_5,puVar37[2],*puVar37,&local_100);
        iVar32 = local_100;
        if (iVar33 != 0) {
          iVar33 = param_1[9];
          pauVar34 = (undefined1 (*) [16])
                     (*param_1 + *(int *)(param_5[3] + local_100 * 0x18) * 0x40);
          pauVar23 = (undefined1 (*) [16])
                     (*param_1 + *(int *)(param_5[3] + local_100 * 0x18 + 4) * 0x40);
          auVar47 = FloatVectorAdd(*pauVar34,*pauVar23,2);
          auVar54 = FloatVectorAdd(pauVar34[3],pauVar23[3],2);
          auVar55 = FloatVectorAdd(pauVar34[1],pauVar23[1],2);
          auVar48 = FloatVectorAdd(pauVar34[2],pauVar23[2],2);
          local_b0 = auVar47._0_4_;
          uStack_ac = auVar47._4_4_;
          local_a8 = auVar47._8_4_;
          uStack_a4 = auVar47._12_4_;
          local_a0 = auVar55._0_8_;
          uStack_98 = auVar55._8_8_;
          local_90 = auVar48._0_8_;
          uStack_88 = auVar48._8_8_;
          local_80 = auVar54._0_8_;
          uStack_78 = auVar54._8_8_;
          FUN_004f4ef0(&local_c0);
          iVar33 = iVar33 + iVar32 * 0x20;
          *(undefined4 *)(iVar33 + 0x10) = local_c0;
          *(undefined4 *)(iVar33 + 0x14) = uStack_bc;
          *(undefined4 *)(iVar33 + 0x18) = uStack_b8;
          *(undefined4 *)(iVar33 + 0x1c) = uStack_b4;
          auVar5._4_4_ = uStack_bc;
          auVar5._0_4_ = local_c0;
          auVar5._8_4_ = uStack_b8;
          auVar5._12_4_ = uStack_b4;
          auVar47 = FloatVectorAdd(auVar5,auVar44,2);
          auVar11._8_8_ = uStack_98;
          auVar11._0_8_ = local_a0;
          auVar8._4_4_ = uStack_ac;
          auVar8._0_4_ = local_b0;
          auVar8._8_4_ = local_a8;
          auVar8._12_4_ = uStack_a4;
          uVar31 = VectorGetElement(auVar47._0_8_,1,4,0);
          auVar54 = VectorMultiply(auVar11,uVar31,4);
          uVar31 = VectorGetElement(CONCAT44(extraout_s5_01,extraout_s4_01),0,4,0);
          auVar55 = VectorMultiply(auVar8,uVar31,4);
          auVar14._8_8_ = uStack_88;
          auVar14._0_8_ = local_90;
          uVar31 = VectorGetElement(extraout_d4_01,0,4,0);
          auVar48 = VectorMultiply(auVar14,uVar31,4);
          auVar54 = FloatVectorAdd(auVar55,auVar54,2);
          auVar17._8_8_ = uStack_78;
          auVar17._0_8_ = local_80;
          uVar31 = VectorGetElement(CONCAT44(extraout_s5_01,extraout_s4_01),1,4,0);
          auVar55 = VectorMultiply(auVar17,uVar31,4);
          auVar54 = FloatVectorAdd(auVar54,auVar48,2);
          auVar54 = FloatVectorAdd(auVar54,auVar55,2);
          auVar47 = FloatVectorMult(auVar47,auVar54,2,0x20);
          uVar53 = FloatVectorAdd(auVar47._8_8_,auVar47._0_8_,2);
          uVar53 = FloatVectorPairwiseAdd(uVar53,uVar53,2);
          *(float *)(iVar33 + 4) = ABS((float)uVar53);
          uVar18 = param_1[0xd];
          uVar21 = uVar18;
          if (uVar18 == param_1[0xe]) {
            iVar32 = uVar18 << 1;
            if (uVar18 == 0) {
              iVar32 = 8;
            }
            FUN_00408da0(piVar35,iVar32);
            uVar21 = param_1[0xd];
          }
          *(int *)(param_1[0xc] + uVar21 * 4) = iVar33;
          param_1[0xd] = param_1[0xd] + 1;
          **(uint **)(param_1[0xc] + uVar18 * 4) = uVar18;
          while (uVar18 != 0) {
            iVar32 = *piVar35;
            uVar21 = uVar18 - 1 >> 1;
            iVar33 = *(int *)(iVar32 + uVar18 * 4);
            iVar25 = *(int *)(iVar32 + uVar21 * 4);
            in_fpscr = in_fpscr & 0xfffffff;
            if (*(float *)(iVar25 + 4) < *(float *)(iVar33 + 4)) break;
            *(int *)(iVar32 + uVar18 * 4) = iVar25;
            *(int *)(iVar32 + uVar21 * 4) = iVar33;
            **(uint **)(*piVar35 + uVar18 * 4) = uVar18;
            **(uint **)(*piVar35 + uVar21 * 4) = uVar21;
            uVar18 = uVar21;
          }
        }
        iVar20 = iVar20 + 1;
      } while (iVar20 != iVar24);
      iVar20 = param_1[0xd];
    }
  }
  local_b0 = 0;
  FUN_004f3e40(param_1,param_2,param_3,0,&local_b0,param_5,param_1 + 0xc);
  uVar18 = param_1[0xd];
  param_1[0x13] = 0;
  if (uVar19 != 0) {
    iVar24 = 0;
    do {
      iVar32 = *piVar29 + iVar24;
      iVar24 = iVar24 + 0x38;
      if (*(int *)(iVar32 + 0x1c) != 0) {
        iVar33 = *(int *)(iVar32 + 0x28);
        *(undefined4 *)(iVar32 + 0x1c) = 0;
        *(undefined4 *)(iVar32 + 0x28) = 0;
        uVar18 = uVar18 + iVar33;
        local_b0 = local_b0 + *(int *)(iVar32 + 0x34);
      }
      uVar19 = uVar19 - 1;
    } while (uVar19 != 0);
  }
  uVar31 = 0;
  fVar38 = *(float *)(param_2 + 0x1c);
  if (*(float *)(param_2 + 0x1c) < 0.0) {
    fVar38 = 0.0;
  }
  if (uVar18 != *param_4) {
    fVar43 = (float)VectorUnsignedToFloat
                              (local_130 + iVar20,(byte)((in_fpscr & 0xfffffff) >> 0x16) & 3);
    fVar42 = 1.0;
    if ((int)((uint)(fVar38 < 1.0) << 0x1f) < 0) {
      fVar42 = fVar38;
    }
    if ((uint)(0.0 < fVar42 * fVar43) * (int)(fVar42 * fVar43) < local_b0) {
      uVar31 = 1;
    }
  }
  *param_4 = uVar18;
  FUN_00537ad0(auStack_f4);
  return uVar31;
}


