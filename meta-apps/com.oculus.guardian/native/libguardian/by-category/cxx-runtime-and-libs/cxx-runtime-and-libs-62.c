// cxx-runtime-and-libs part 62 of 62. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   004fe91c  FUN_004fe91c  [none]
//   004fe9b0  FUN_004fe9b0  [none]
//   004fec34  FUN_004fec34  [none]
//   004fed20  FUN_004fed20  [none]
//   004fedc8  FUN_004fedc8  [none]
//   004feefc  FUN_004feefc  [none]
//   004fef8c  FUN_004fef8c  [none]
//   004ff320  FUN_004ff320  [none]
//   004ff4cc  FUN_004ff4cc  [none]
//   004ff5f0  FUN_004ff5f0  [none]
//   004ff7b4  FUN_004ff7b4  [none]
//   004ff868  FUN_004ff868  [none]
//   004ffeb8  FUN_004ffeb8  [none]
//   0050004c  FUN_0050004c  [none]
//   00500300  FUN_00500300  [none]
//   005005e8  FUN_005005e8  [none]
//   00500680  FUN_00500680  [none]
//   00500894  FUN_00500894  [none]
//   0050097c  FUN_0050097c  [none]
//   005009f4  FUN_005009f4  [none]
//   00500a30  FUN_00500a30  [none]
//   00500ae4  FUN_00500ae4  [none]
//   00500b98  FUN_00500b98  [none]
//   00500ba8  FUN_00500ba8  [none]
//   00500bb4  FUN_00500bb4  [none]
//   00500bc0  FUN_00500bc0  [none]
//   00500c70  FUN_00500c70  [none]
//   00500ca0  FUN_00500ca0  [none]
//   00500ca8  FUN_00500ca8  [none]
//   00500cb0  FUN_00500cb0  [none]
//   00500d30  FUN_00500d30  [none]
//   00500e24  FUN_00500e24  [none]
//   00500e2c  FUN_00500e2c  [none]
//   00500e9c  FUN_00500e9c  [none]
//   005011f0  FUN_005011f0  [none]
//   00502da0  FUN_00502da0  [none]
//   00502e80  FUN_00502e80  [none]
//   00502f00  FUN_00502f00  [none]
//   00503058  FUN_00503058  [none]
//   0050339c  FUN_0050339c  [none]
//   00503f7c  FUN_00503f7c  [none]
//   00503ff4  FUN_00503ff4  [none]
//   00504134  FUN_00504134  [none]
//   005041c4  FUN_005041c4  [none]
//   00504280  FUN_00504280  [none]
//   005043c4  FUN_005043c4  [none]
//   00504488  FUN_00504488  [none]
//   005046e4  FUN_005046e4  [none]
//   00504814  FUN_00504814  [none]
//   00504c88  FUN_00504c88  [none]
//   00504d3c  FUN_00504d3c  [none]
//   00504dc0  FUN_00504dc0  [none]
//   00504e78  FUN_00504e78  [none]
//   00504ea4  FUN_00504ea4  [none]
//   00504f30  FUN_00504f30  [none]
//   005053fc  FUN_005053fc  [none]
//   005054e0  FUN_005054e0  [none]
//   00505528  FUN_00505528  [none]
//   005055d0  FUN_005055d0  [none]
//   00505684  FUN_00505684  [none]
//   00505810  FUN_00505810  [none]
//   005059cc  FUN_005059cc  [none]
//   005059d4  FUN_005059d4  [none]
//   00505de8  FUN_00505de8  [none]
//   00505e14  FUN_00505e14  [none]
//   00505e48  FUN_00505e48  [none]
//   00505ec4  FUN_00505ec4  [none]
//   00505ef0  FUN_00505ef0  [none]
//   00505f10  FUN_00505f10  [none]

// ==== 004fe91c  FUN_004fe91c  size=148

bool FUN_004fe91c(long *param_1,long *param_2)

{
  int iVar1;
  char *__s1;
  ulong uVar2;
  char *__s2;
  
  if ((*(byte *)(param_1 + 2) & 0x18) == 0) {
    if (param_2 == (long *)0x0) {
      uVar2 = 0;
      goto LAB_004fe9a4;
    }
    uVar2 = __dynamic_cast(param_2,PTR_typeinfo_005249d8,(long)PTR_typeinfo_005249e8,0);
    if (uVar2 == 0) goto LAB_004fe9a4;
    if ((*(byte *)(uVar2 + 0x10) & 0x18) != 0) goto LAB_004fe938;
    __s1 = (char *)param_1[1];
    __s2 = (char *)param_2[1];
    if (__s1 == __s2) goto LAB_004fe998;
  }
  else {
LAB_004fe938:
    if (param_1 == param_2) {
LAB_004fe998:
      uVar2 = 1;
      goto LAB_004fe9a4;
    }
    __s1 = (char *)param_1[1];
    __s2 = (char *)param_2[1];
  }
  iVar1 = strcmp(__s1,__s2);
  uVar2 = (ulong)(iVar1 == 0);
LAB_004fe9a4:
  return SUB81(uVar2,0);
}


// ==== 004fe9b0  FUN_004fe9b0  size=644

bool FUN_004fe9b0(long *param_1,long *param_2,long *param_3)

{
  uint uVar1;
  bool bVar2;
  int iVar3;
  long lVar4;
  long lVar5;
  long *plVar6;
  long *plVar7;
  char *__s1;
  long *local_90;
  undefined8 uStack_88;
  long *local_80;
  undefined8 uStack_78;
  long local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined7 uStack_58;
  undefined1 local_51;
  undefined7 uStack_50;
  undefined8 uStack_49;
  
  if (((char *)param_2[1] == PTR_typeinfo_name_005249f0) ||
     (iVar3 = strcmp((char *)param_2[1],PTR_typeinfo_name_005249f0), iVar3 == 0)) {
    local_90 = (long *)0x1;
    *param_3 = 0;
    goto LAB_004fea28;
  }
  bVar2 = FUN_004fe91c(param_1,param_2);
  if (bVar2) {
    if ((long *)*param_3 != (long *)0x0) {
      local_70 = *(long *)*param_3;
      local_90 = (long *)0x1;
LAB_004fea18:
      *param_3 = local_70;
      goto LAB_004fea28;
    }
LAB_004feb28:
    local_90 = (long *)0x1;
  }
  else {
    local_90 = (long *)__dynamic_cast(param_2,PTR_typeinfo_005249d8,(long)PTR_typeinfo_005249f8,0);
    if (local_90 == (long *)0x0) goto LAB_004fea28;
    if ((long *)*param_3 == (long *)0x0) {
      lVar5 = 0;
    }
    else {
      lVar5 = *(long *)*param_3;
      *param_3 = lVar5;
    }
    uVar1 = *(uint *)(param_1 + 2);
    if (((*(uint *)(local_90 + 2) & (uVar1 ^ 0xffffffff) & 7) == 0) &&
       ((uVar1 & (*(uint *)(local_90 + 2) ^ 0xffffffff) & 0x60) == 0)) {
      plVar7 = (long *)param_1[3];
      plVar6 = (long *)local_90[3];
      __s1 = (char *)plVar7[1];
      if ((__s1 == (char *)plVar6[1]) || (iVar3 = strcmp(__s1,(char *)plVar6[1]), iVar3 == 0))
      goto LAB_004feb28;
      if ((__s1 == PTR_typeinfo_name_00524a00) ||
         (iVar3 = strcmp(__s1,PTR_typeinfo_name_00524a00), iVar3 == 0)) {
        lVar5 = __dynamic_cast(plVar6,PTR_typeinfo_005249d8,(long)PTR_typeinfo_00524a08,0);
        local_90 = (long *)(ulong)(lVar5 == 0);
        goto LAB_004fea28;
      }
      lVar4 = __dynamic_cast(plVar7,PTR_typeinfo_005249d8,(long)PTR_typeinfo_005249f8,0);
      if (lVar4 == 0) {
        lVar4 = __dynamic_cast(plVar7,PTR_typeinfo_005249d8,(long)PTR_typeinfo_00524a10,0);
        if (lVar4 == 0) {
          local_80 = (long *)__dynamic_cast(plVar7,PTR_typeinfo_005249d8,(long)PTR_typeinfo_005249e0
                                            ,0);
          local_90 = local_80;
          if ((local_80 == (long *)0x0) ||
             (local_90 = (long *)__dynamic_cast(plVar6,PTR_typeinfo_005249d8,
                                                (long)PTR_typeinfo_005249e0,0),
             local_90 == (long *)0x0)) goto LAB_004fea28;
          uStack_88 = 0;
          uStack_78 = 0xffffffffffffffff;
          uStack_50 = 0;
          uStack_68 = 0;
          local_70 = 0;
          uStack_58 = 0;
          local_51 = 0;
          local_60 = 0;
          uStack_49 = 0x100;
          (**(code **)(*local_90 + 0x38))(local_90,&local_90,lVar5,1);
          local_90 = (long *)(ulong)((int)local_60 == 1);
          if (((int)local_60 != 1) || (*param_3 == 0)) goto LAB_004fea28;
          goto LAB_004fea18;
        }
        if ((uVar1 & 1) != 0) {
          bVar2 = FUN_004fed20(lVar4,plVar6);
          return bVar2;
        }
      }
      else if ((uVar1 & 1) != 0) {
        bVar2 = FUN_004fec34(lVar4,plVar6);
        return bVar2;
      }
    }
    local_90 = (long *)0x0;
  }
LAB_004fea28:
  return SUB81(local_90,0);
}


// ==== 004fec34  FUN_004fec34  size=236

bool FUN_004fec34(long param_1,long *param_2)

{
  uint uVar1;
  undefined *puVar2;
  undefined *puVar3;
  bool bVar4;
  int iVar5;
  long lVar6;
  long *plVar7;
  
  puVar3 = PTR_typeinfo_005249f8;
  puVar2 = PTR_typeinfo_005249d8;
  do {
    if (param_2 == (long *)0x0) {
LAB_004fed00:
      lVar6 = 0;
      goto LAB_004fed0c;
    }
    lVar6 = __dynamic_cast(param_2,puVar2,(long)puVar3,0);
    if (lVar6 == 0) goto LAB_004fed0c;
    uVar1 = *(uint *)(param_1 + 0x10);
    if ((*(uint *)(lVar6 + 0x10) & (uVar1 ^ 0xffffffff)) != 0) goto LAB_004fed00;
    plVar7 = *(long **)(param_1 + 0x18);
    param_2 = *(long **)(lVar6 + 0x18);
    if (((char *)plVar7[1] == (char *)param_2[1]) ||
       (iVar5 = strcmp((char *)plVar7[1],(char *)param_2[1]), iVar5 == 0)) {
      lVar6 = 1;
      goto LAB_004fed0c;
    }
    if ((uVar1 & 1) == 0) goto LAB_004fed00;
    param_1 = __dynamic_cast(plVar7,puVar2,(long)puVar3,0);
  } while (param_1 != 0);
  lVar6 = __dynamic_cast(plVar7,PTR_typeinfo_005249d8,(long)PTR_typeinfo_00524a10,0);
  if (lVar6 != 0) {
    bVar4 = FUN_004fed20(lVar6,param_2);
    return bVar4;
  }
LAB_004fed0c:
  return SUB81(lVar6,0);
}


// ==== 004fed20  FUN_004fed20  size=168

bool FUN_004fed20(long param_1,long *param_2)

{
  int iVar1;
  ulong uVar2;
  char *pcVar3;
  char *pcVar4;
  
  if (param_2 != (long *)0x0) {
    uVar2 = __dynamic_cast(param_2,PTR_typeinfo_005249d8,(long)PTR_typeinfo_00524a10,0);
    if (uVar2 == 0) goto LAB_004fed6c;
    if ((*(uint *)(uVar2 + 0x10) & (*(uint *)(param_1 + 0x10) ^ 0xffffffff)) == 0) {
      pcVar3 = *(char **)(*(long *)(param_1 + 0x18) + 8);
      pcVar4 = *(char **)(*(long *)(uVar2 + 0x18) + 8);
      if ((pcVar3 == pcVar4) || (iVar1 = strcmp(pcVar3,pcVar4), iVar1 == 0)) {
        pcVar3 = *(char **)(*(long *)(param_1 + 0x20) + 8);
        pcVar4 = *(char **)(*(long *)(uVar2 + 0x20) + 8);
        if (pcVar3 == pcVar4) {
          uVar2 = 1;
        }
        else {
          iVar1 = strcmp(pcVar3,pcVar4);
          uVar2 = (ulong)(iVar1 == 0);
        }
        goto LAB_004fed6c;
      }
    }
  }
  uVar2 = 0;
LAB_004fed6c:
  return SUB81(uVar2,0);
}


// ==== 004fedc8  FUN_004fedc8  size=308

bool FUN_004fedc8(long *param_1,long *param_2,undefined8 *param_3)

{
  bool bVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  char *pcVar5;
  undefined *puVar6;
  
  if (((char *)param_2[1] == PTR_typeinfo_name_005249f0) ||
     (iVar2 = strcmp((char *)param_2[1],PTR_typeinfo_name_005249f0), iVar2 == 0)) {
    if (((long *)param_1[3] == (long *)0x0) ||
       (lVar4 = __dynamic_cast((long *)param_1[3],PTR_typeinfo_005249d8,(long)PTR_typeinfo_00524a08,
                               0), lVar4 == 0)) {
      puVar6 = &DAT_0025dd48;
    }
    else {
      puVar6 = &DAT_0025dd38;
    }
    uVar3 = 1;
    *param_3 = puVar6;
    goto LAB_004fee5c;
  }
  bVar1 = FUN_004fe91c(param_1,param_2);
  if (bVar1) {
LAB_004fee14:
    uVar3 = 1;
  }
  else {
    uVar3 = __dynamic_cast(param_2,PTR_typeinfo_005249d8,(long)PTR_typeinfo_00524a10,0);
    if (uVar3 == 0) goto LAB_004fee5c;
    if (((*(uint *)(uVar3 + 0x10) & (*(uint *)(param_1 + 2) ^ 0xffffffff) & 7) == 0) &&
       ((*(uint *)(param_1 + 2) & (*(uint *)(uVar3 + 0x10) ^ 0xffffffff) & 0x60) == 0)) {
      pcVar5 = *(char **)(*(long *)(uVar3 + 0x18) + 8);
      if ((*(char **)(param_1[3] + 8) == pcVar5) ||
         (iVar2 = strcmp(*(char **)(param_1[3] + 8),pcVar5), iVar2 == 0)) {
        pcVar5 = *(char **)(*(long *)(uVar3 + 0x20) + 8);
        if (*(char **)(param_1[4] + 8) != pcVar5) {
          iVar2 = strcmp(*(char **)(param_1[4] + 8),pcVar5);
          uVar3 = (ulong)(iVar2 == 0);
          goto LAB_004fee5c;
        }
        goto LAB_004fee14;
      }
    }
    uVar3 = 0;
  }
LAB_004fee5c:
  return SUB81(uVar3,0);
}


// ==== 004feefc  FUN_004feefc  size=144

void FUN_004feefc(undefined8 param_1,long param_2,long param_3,long param_4,int param_5)

{
  int iVar1;
  
  *(undefined1 *)(param_2 + 0x4d) = 1;
  if (*(long *)(param_2 + 8) == param_4) {
    *(undefined1 *)(param_2 + 0x4c) = 1;
    if (*(long *)(param_2 + 0x20) == 0) {
      *(long *)(param_2 + 0x20) = param_3;
      *(int *)(param_2 + 0x30) = param_5;
      *(undefined4 *)(param_2 + 0x3c) = 1;
      if (param_5 != 1) {
        return;
      }
      iVar1 = *(int *)(param_2 + 0x48);
    }
    else {
      if (*(long *)(param_2 + 0x20) != param_3) {
        *(int *)(param_2 + 0x3c) = *(int *)(param_2 + 0x3c) + 1;
        goto LAB_004fef80;
      }
      iVar1 = *(int *)(param_2 + 0x30);
      if (*(int *)(param_2 + 0x30) == 2) {
        *(int *)(param_2 + 0x30) = param_5;
        iVar1 = param_5;
      }
      if (*(int *)(param_2 + 0x48) != 1) {
        return;
      }
    }
    if (iVar1 == 1) {
LAB_004fef80:
      *(undefined1 *)(param_2 + 0x4e) = 1;
      return;
    }
  }
  return;
}


// ==== 004fef8c  FUN_004fef8c  size=916

void FUN_004fef8c(long param_1,long *param_2,long *param_3,int param_4,uint param_5)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  char *__s2;
  long lVar5;
  ulong uVar6;
  char *__s1;
  undefined8 *puVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  
  lVar5 = param_2[2];
  if ((param_5 & 1) == 0) {
    __s1 = *(char **)(param_1 + 8);
    if ((__s1 == *(char **)(lVar5 + 8)) || (iVar4 = strcmp(__s1,*(char **)(lVar5 + 8)), iVar4 == 0))
    goto LAB_004ff0dc;
    __s2 = *(char **)(*param_2 + 8);
    if (__s1 == __s2) goto LAB_004ff0fc;
  }
  else {
    if (lVar5 == param_1) {
LAB_004ff0dc:
      if (((long *)param_2[1] == param_3) && (*(int *)((long)param_2 + 0x34) != 1)) {
        *(int *)((long)param_2 + 0x34) = param_4;
      }
      return;
    }
    __s1 = *(char **)(param_1 + 8);
    iVar4 = strcmp(__s1,*(char **)(lVar5 + 8));
    if (iVar4 == 0) goto LAB_004ff0dc;
    if (*param_2 == param_1) goto LAB_004ff0fc;
    __s2 = *(char **)(*param_2 + 8);
  }
  iVar4 = strcmp(__s1,__s2);
  if (iVar4 != 0) {
    uVar6 = *(ulong *)(param_1 + 0x20);
    puVar8 = (undefined8 *)(param_1 + (ulong)*(uint *)(param_1 + 0x14) * 0x10 + 0x18);
    lVar5 = (long)uVar6 >> 8;
    if ((uVar6 & 1) != 0) {
      lVar5 = *(long *)(*param_3 + lVar5);
    }
    iVar4 = 2;
    if ((uVar6 & 2) != 0) {
      iVar4 = param_4;
    }
    (**(code **)(**(long **)(param_1 + 0x18) + 0x30))
              (*(long **)(param_1 + 0x18),param_2,(long)param_3 + lVar5,iVar4,param_5 & 1);
    puVar9 = (undefined8 *)(param_1 + 0x28);
    if (puVar8 <= puVar9) {
      return;
    }
    if (((*(uint *)(param_1 + 0x10) >> 1 & 1) != 0) || (*(int *)((long)param_2 + 0x3c) == 1)) {
      do {
        if (*(char *)((long)param_2 + 0x4e) != '\0') {
          return;
        }
        uVar6 = puVar9[1];
        lVar5 = (long)uVar6 >> 8;
        if ((uVar6 & 1) != 0) {
          lVar5 = *(long *)(*param_3 + lVar5);
        }
        puVar7 = puVar9 + 2;
        iVar4 = 2;
        if ((uVar6 & 2) != 0) {
          iVar4 = param_4;
        }
        (**(code **)(*(long *)*puVar9 + 0x30))
                  ((long *)*puVar9,param_2,(long)param_3 + lVar5,iVar4,param_5 & 1);
        puVar9 = puVar7;
      } while (puVar7 < puVar8);
      return;
    }
    if ((*(uint *)(param_1 + 0x10) & 1) == 0) {
      while( true ) {
        if (*(char *)((long)param_2 + 0x4e) != '\0') {
          return;
        }
        if (*(int *)((long)param_2 + 0x3c) == 1) break;
        uVar6 = puVar9[1];
        lVar5 = (long)uVar6 >> 8;
        if ((uVar6 & 1) != 0) {
          lVar5 = *(long *)(*param_3 + lVar5);
        }
        puVar7 = puVar9 + 2;
        iVar4 = 2;
        if ((uVar6 & 2) != 0) {
          iVar4 = param_4;
        }
        (**(code **)(*(long *)*puVar9 + 0x30))
                  ((long *)*puVar9,param_2,(long)param_3 + lVar5,iVar4,param_5 & 1);
        puVar9 = puVar7;
        if (puVar8 <= puVar7) {
          return;
        }
      }
      return;
    }
    while( true ) {
      if (*(char *)((long)param_2 + 0x4e) != '\0') {
        return;
      }
      if ((*(int *)((long)param_2 + 0x3c) == 1) && ((int)param_2[6] == 1)) break;
      uVar6 = puVar9[1];
      lVar5 = (long)uVar6 >> 8;
      if ((uVar6 & 1) != 0) {
        lVar5 = *(long *)(*param_3 + lVar5);
      }
      puVar7 = puVar9 + 2;
      iVar4 = 2;
      if ((uVar6 & 2) != 0) {
        iVar4 = param_4;
      }
      (**(code **)(*(long *)*puVar9 + 0x30))
                ((long *)*puVar9,param_2,(long)param_3 + lVar5,iVar4,param_5 & 1);
      puVar9 = puVar7;
      if (puVar8 <= puVar7) {
        return;
      }
    }
    return;
  }
LAB_004ff0fc:
  if (((long *)param_2[4] == param_3) || ((long *)param_2[5] == param_3)) {
    if (param_4 != 1) {
      return;
    }
    *(undefined4 *)(param_2 + 7) = 1;
    return;
  }
  *(int *)(param_2 + 7) = param_4;
  if (*(int *)((long)param_2 + 0x44) != 4) {
    if (*(uint *)(param_1 + 0x14) == 0) {
      *(undefined4 *)((long)param_2 + 0x44) = 4;
    }
    else {
      puVar8 = (undefined8 *)(param_1 + 0x18);
      bVar2 = false;
      bVar1 = false;
      puVar9 = puVar8 + (ulong)*(uint *)(param_1 + 0x14) * 2;
      do {
        *(undefined2 *)((long)param_2 + 0x4c) = 0;
        uVar6 = puVar8[1];
        lVar5 = (long)uVar6 >> 8;
        if ((uVar6 & 1) != 0) {
          lVar5 = *(long *)(*param_3 + lVar5);
        }
        uVar10 = 1;
        if ((uVar6 & 2) == 0) {
          uVar10 = 2;
        }
        (**(code **)(*(long *)*puVar8 + 0x28))
                  ((long *)*puVar8,param_2,param_3,(long)param_3 + lVar5,uVar10,param_5 & 1);
        if (*(char *)((long)param_2 + 0x4e) != '\0') break;
        bVar3 = bVar2;
        if (*(char *)((long)param_2 + 0x4d) != '\0') {
          if (*(char *)((long)param_2 + 0x4c) == '\0') {
            if ((*(byte *)(param_1 + 0x10) & 1) == 0) goto LAB_004ff2cc;
            bVar1 = true;
          }
          else {
            if ((int)param_2[6] == 1) {
              bVar2 = true;
              goto LAB_004ff2cc;
            }
            bVar1 = true;
            bVar2 = bVar1;
            bVar3 = true;
            if ((*(byte *)(param_1 + 0x10) >> 1 & 1) == 0) goto LAB_004ff2cc;
          }
        }
        bVar2 = bVar3;
        puVar8 = puVar8 + 2;
      } while (puVar8 < puVar9);
      if (bVar1) {
LAB_004ff2cc:
        uVar10 = 3;
      }
      else {
        uVar10 = 4;
      }
      *(undefined4 *)((long)param_2 + 0x44) = uVar10;
      if (bVar2) {
        return;
      }
    }
  }
  param_2[5] = (long)param_3;
  *(int *)(param_2 + 8) = (int)param_2[8] + 1;
  if (*(int *)((long)param_2 + 0x3c) != 1) {
    return;
  }
  if ((int)param_2[6] != 2) {
    return;
  }
  *(undefined1 *)((long)param_2 + 0x4e) = 1;
  return;
}


// ==== 004ff320  FUN_004ff320  size=428

void FUN_004ff320(long param_1,long *param_2,long param_3,int param_4,uint param_5)

{
  int iVar1;
  char *__s2;
  long lVar2;
  char *__s1;
  
  lVar2 = param_2[2];
  if ((param_5 & 1) == 0) {
    __s1 = *(char **)(param_1 + 8);
    if ((__s1 == *(char **)(lVar2 + 8)) || (iVar1 = strcmp(__s1,*(char **)(lVar2 + 8)), iVar1 == 0))
    goto LAB_004ff3e4;
    __s2 = *(char **)(*param_2 + 8);
    if (__s1 == __s2) goto LAB_004ff404;
  }
  else {
    if (lVar2 == param_1) {
LAB_004ff3e4:
      if ((param_2[1] == param_3) && (*(int *)((long)param_2 + 0x34) != 1)) {
        *(int *)((long)param_2 + 0x34) = param_4;
      }
      return;
    }
    __s1 = *(char **)(param_1 + 8);
    iVar1 = strcmp(__s1,*(char **)(lVar2 + 8));
    if (iVar1 == 0) goto LAB_004ff3e4;
    if (*param_2 == param_1) goto LAB_004ff404;
    __s2 = *(char **)(*param_2 + 8);
  }
  iVar1 = strcmp(__s1,__s2);
  if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x004ff3e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x10) + 0x30))
              (*(long **)(param_1 + 0x10),param_2,param_3,param_4,param_5 & 1);
    return;
  }
LAB_004ff404:
  if ((param_2[4] == param_3) || (param_2[5] == param_3)) {
    if (param_4 != 1) {
      return;
    }
    *(undefined4 *)(param_2 + 7) = 1;
    return;
  }
  *(int *)(param_2 + 7) = param_4;
  if (*(int *)((long)param_2 + 0x44) != 4) {
    *(undefined2 *)((long)param_2 + 0x4c) = 0;
    (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
              (*(long **)(param_1 + 0x10),param_2,param_3,param_3,1,param_5 & 1);
    if (*(char *)((long)param_2 + 0x4d) == '\0') {
      *(undefined4 *)((long)param_2 + 0x44) = 4;
    }
    else {
      *(undefined4 *)((long)param_2 + 0x44) = 3;
      if (*(char *)((long)param_2 + 0x4c) != '\0') {
        return;
      }
    }
  }
  param_2[5] = param_3;
  *(int *)(param_2 + 8) = (int)param_2[8] + 1;
  if (*(int *)((long)param_2 + 0x3c) != 1) {
    return;
  }
  if ((int)param_2[6] != 2) {
    return;
  }
  *(undefined1 *)((long)param_2 + 0x4e) = 1;
  return;
}


// ==== 004ff4cc  FUN_004ff4cc  size=292

void FUN_004ff4cc(long param_1,long *param_2,long param_3,int param_4,uint param_5)

{
  int iVar1;
  char *__s2;
  long lVar2;
  char *__s1;
  
  lVar2 = param_2[2];
  if ((param_5 & 1) == 0) {
    __s1 = *(char **)(param_1 + 8);
    if ((__s1 == *(char **)(lVar2 + 8)) || (iVar1 = strcmp(__s1,*(char **)(lVar2 + 8)), iVar1 == 0))
    goto LAB_004ff5b0;
    __s2 = *(char **)(*param_2 + 8);
    if (__s1 == __s2) goto LAB_004ff55c;
  }
  else {
    if (lVar2 == param_1) {
LAB_004ff5b0:
      if ((param_2[1] == param_3) && (*(int *)((long)param_2 + 0x34) != 1)) {
        *(int *)((long)param_2 + 0x34) = param_4;
      }
      return;
    }
    __s1 = *(char **)(param_1 + 8);
    iVar1 = strcmp(__s1,*(char **)(lVar2 + 8));
    if (iVar1 == 0) goto LAB_004ff5b0;
    if (*param_2 == param_1) goto LAB_004ff55c;
    __s2 = *(char **)(*param_2 + 8);
  }
  iVar1 = strcmp(__s1,__s2);
  if (iVar1 != 0) {
    return;
  }
LAB_004ff55c:
  if ((param_2[4] != param_3) && (param_2[5] != param_3)) {
    *(int *)(param_2 + 7) = param_4;
    param_2[5] = param_3;
    *(int *)(param_2 + 8) = (int)param_2[8] + 1;
    if ((*(int *)((long)param_2 + 0x3c) == 1) && ((int)param_2[6] == 2)) {
      *(undefined1 *)((long)param_2 + 0x4e) = 1;
    }
    *(undefined4 *)((long)param_2 + 0x44) = 4;
    return;
  }
  if (param_4 != 1) {
    return;
  }
  *(undefined4 *)(param_2 + 7) = 1;
  return;
}


// ==== 004ff5f0  FUN_004ff5f0  size=452

void FUN_004ff5f0(char *param_1,long param_2,long param_3,long *param_4,int param_5,uint param_6)

{
  int iVar1;
  uint uVar2;
  char *__s1;
  byte bVar3;
  char *pcVar4;
  ulong uVar5;
  byte bVar6;
  long lVar7;
  byte bVar8;
  byte bVar9;
  
  pcVar4 = *(char **)(param_2 + 0x10);
  if ((param_6 & 1) == 0) {
    __s1 = *(char **)(param_1 + 8);
    pcVar4 = *(char **)(pcVar4 + 8);
    if (__s1 == pcVar4) goto LAB_004ff754;
  }
  else {
    __s1 = param_1;
    if (pcVar4 == param_1) goto LAB_004ff754;
    __s1 = *(char **)(param_1 + 8);
    pcVar4 = *(char **)(pcVar4 + 8);
  }
  uVar2 = strcmp(__s1,pcVar4);
  __s1 = (char *)(ulong)uVar2;
  if (uVar2 != 0) {
    bVar9 = *(byte *)(param_2 + 0x4c);
    uVar2 = *(uint *)(param_1 + 0x14);
    bVar8 = *(byte *)(param_2 + 0x4d);
    *(undefined2 *)(param_2 + 0x4c) = 0;
    uVar5 = *(ulong *)(param_1 + 0x20);
    lVar7 = (long)uVar5 >> 8;
    if ((uVar5 & 1) != 0) {
      lVar7 = *(long *)(*param_4 + lVar7);
    }
    iVar1 = 2;
    if ((uVar5 & 2) != 0) {
      iVar1 = param_5;
    }
    (**(code **)(**(long **)(param_1 + 0x18) + 0x28))
              (*(long **)(param_1 + 0x18),param_2,param_3,(long)param_4 + lVar7,iVar1,param_6 & 1);
    bVar3 = *(byte *)(param_2 + 0x4c);
    bVar6 = *(byte *)(param_2 + 0x4d);
    bVar9 = bVar3 | bVar9;
    bVar8 = bVar6 | bVar8;
    pcVar4 = param_1 + 0x28;
    while (pcVar4 < param_1 + (ulong)uVar2 * 0x10 + 0x18) {
      bVar8 = bVar8 & 1;
      bVar9 = bVar9 & 1;
      if (*(char *)(param_2 + 0x4e) != '\0') break;
      if (bVar3 == 0) {
        if (bVar6 != 0) {
          bVar3 = param_1[0x10];
          goto joined_r0x004ff6fc;
        }
      }
      else {
        if (*(int *)(param_2 + 0x30) == 1) break;
        bVar3 = (byte)param_1[0x10] >> 1;
joined_r0x004ff6fc:
        if ((bVar3 & 1) == 0) break;
      }
      *(undefined2 *)(param_2 + 0x4c) = 0;
      uVar5 = *(ulong *)(pcVar4 + 8);
      lVar7 = (long)uVar5 >> 8;
      if ((uVar5 & 1) != 0) {
        lVar7 = *(long *)(*param_4 + lVar7);
      }
      iVar1 = 2;
      if ((uVar5 & 2) != 0) {
        iVar1 = param_5;
      }
      (**(code **)(**(long **)pcVar4 + 0x28))
                (*(long **)pcVar4,param_2,param_3,(long)param_4 + lVar7,iVar1,param_6 & 1);
      bVar3 = *(byte *)(param_2 + 0x4c);
      bVar6 = *(byte *)(param_2 + 0x4d);
      bVar9 = bVar3 | bVar9;
      bVar8 = bVar6 | bVar8;
      pcVar4 = pcVar4 + 0x10;
    }
    *(bool *)(param_2 + 0x4c) = bVar9 != 0;
    *(bool *)(param_2 + 0x4d) = bVar8 != 0;
    return;
  }
LAB_004ff754:
  FUN_004feefc(__s1,param_2,param_3,(long)param_4,param_5);
  return;
}


// ==== 004ff7b4  FUN_004ff7b4  size=180

void FUN_004ff7b4(char *param_1,long param_2,long param_3,long param_4,int param_5,uint param_6)

{
  uint uVar1;
  char *__s1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_2 + 0x10);
  if ((param_6 & 1) == 0) {
    __s1 = *(char **)(param_1 + 8);
    pcVar2 = *(char **)(pcVar2 + 8);
    if (__s1 == pcVar2) goto LAB_004ff844;
  }
  else {
    __s1 = param_1;
    if (pcVar2 == param_1) goto LAB_004ff844;
    __s1 = *(char **)(param_1 + 8);
    pcVar2 = *(char **)(pcVar2 + 8);
  }
  uVar1 = strcmp(__s1,pcVar2);
  __s1 = (char *)(ulong)uVar1;
  if (uVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x004ff840. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(**(long **)(param_1 + 0x10) + 0x28))
              (*(long **)(param_1 + 0x10),param_2,param_3,param_4,param_5,param_6 & 1);
    return;
  }
LAB_004ff844:
  FUN_004feefc(__s1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 004ff868  FUN_004ff868  size=128

void FUN_004ff868(char *param_1,long param_2,long param_3,long param_4,int param_5,uint param_6)

{
  uint uVar1;
  char *pcVar2;
  
  pcVar2 = *(char **)(param_2 + 0x10);
  if ((param_6 & 1) == 0) {
    param_1 = *(char **)(param_1 + 8);
    pcVar2 = *(char **)(pcVar2 + 8);
    if (param_1 == pcVar2) goto LAB_004ff8c8;
  }
  else {
    if (pcVar2 == param_1) goto LAB_004ff8c8;
    param_1 = *(char **)(param_1 + 8);
    pcVar2 = *(char **)(pcVar2 + 8);
  }
  uVar1 = strcmp(param_1,pcVar2);
  param_1 = (char *)(ulong)uVar1;
  if (uVar1 != 0) {
    return;
  }
LAB_004ff8c8:
  FUN_004feefc(param_1,param_2,param_3,param_4,param_5);
  return;
}


// ==== 004ffeb8  FUN_004ffeb8  size=276

undefined8 FUN_004ffeb8(void *param_1,long *param_2,undefined8 *param_3)

{
  FILE *__stream;
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_78 [24];
  code *local_60;
  long local_28;
  
  unw_init_local(param_2,param_1);
  iVar1 = unw_step(param_2);
  while( true ) {
    if (iVar1 == 0) {
      return 5;
    }
    if (iVar1 < 0) break;
    unw_get_reg(param_2,0xfffffffe,&local_28);
    iVar1 = unw_get_proc_info(param_2,(long)auStack_78);
    if (iVar1 != 0) {
      return 2;
    }
    if (local_60 != (code *)0x0) {
      uVar2 = 6;
      if (local_28 != param_3[3]) {
        uVar2 = 2;
      }
      iVar1 = (*local_60)(1,uVar2,*param_3,param_3,param_2);
      if (iVar1 != 8) {
        if (iVar1 != 7) {
          return 2;
        }
        unw_resume(param_2);
        return 2;
      }
      if (local_28 == param_3[3]) {
        __stream = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(__stream,"libunwind: %s - %s\n","unwind_phase2",
                "during phase1 personality function said it would stop here, but now in phase2 it did not stop here"
               );
        fflush(__stream);
                    /* WARNING: Subroutine does not return */
        abort();
      }
    }
    iVar1 = unw_step(param_2);
  }
  return 2;
}


// ==== 0050004c  FUN_0050004c  size=228

void FUN_0050004c(void *param_1,long *param_2,undefined8 *param_3,undefined *param_4,
                 undefined8 param_5)

{
  int iVar1;
  undefined1 auStack_78 [24];
  code *local_60;
  
  unw_init_local(param_2,param_1);
  iVar1 = unw_step(param_2);
  while( true ) {
    if (iVar1 < 1) {
      (*(code *)param_4)(1,0x1a,*param_3,param_3,param_2,param_5);
      return;
    }
    iVar1 = unw_get_proc_info(param_2,(long)auStack_78);
    if (iVar1 != 0) break;
    iVar1 = (*(code *)param_4)(1,10,*param_3,param_3,param_2,param_5);
    if (iVar1 != 0) {
      return;
    }
    if ((local_60 != (code *)0x0) &&
       (iVar1 = (*local_60)(1,10,*param_3,param_3,param_2), iVar1 != 8)) {
      if (iVar1 != 7) {
        return;
      }
      unw_resume(param_2);
    }
    iVar1 = unw_step(param_2);
  }
  return;
}


// ==== 00500300  FUN_00500300  size=92

void FUN_00500300(undefined8 *param_1,void *param_2,undefined8 param_3)

{
  *param_1 = &PTR__StableSpaceState_00522640;
  param_1[1] = param_3;
  memcpy(param_1 + 2,param_2,0x110);
  memcpy(param_1 + 0x24,(void *)((long)param_2 + 0x110),0x100);
  *(undefined2 *)(param_1 + 0x4d) = 0;
  *(undefined1 *)((long)param_1 + 0x26a) = 0;
  param_1[0x4c] = 0;
  param_1[0x45] = 0;
  param_1[0x44] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x4b] = 0;
  param_1[0x4a] = 0;
  return;
}


// ==== 005005e8  FUN_005005e8  size=88

int FUN_005005e8(undefined *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_005656e4);
  for (puVar2 = (undefined8 *)PTR_DAT_005273c0; puVar2 < PTR_DAT_005273c8; puVar2 = puVar2 + 4) {
    (*(code *)param_1)(puVar2[1],puVar2[2],puVar2[3],*puVar2);
  }
  iVar1 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_005656e4);
  return iVar1;
}


// ==== 00500680  FUN_00500680  size=532

char * FUN_00500680(undefined8 param_1,uint *param_2,undefined8 *param_3,undefined8 *param_4)

{
  FILE *pFVar1;
  uint *puVar2;
  uint uVar3;
  char *pcVar4;
  long *plVar5;
  long *plVar6;
  long *plVar7;
  ulong uVar8;
  long lVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  uint *puVar13;
  uint *local_58;
  
  puVar13 = param_2 + 1;
  uVar12 = (ulong)*param_2;
  if (*param_2 == 0xffffffff) {
    uVar12 = *(ulong *)(param_2 + 1);
    puVar13 = param_2 + 3;
  }
  if (uVar12 == 0) {
    pcVar4 = "FDE has zero length";
  }
  else if (*puVar13 == 0) {
    pcVar4 = "FDE is really a CIE";
  }
  else {
    pcVar4 = FUN_00504814(param_1,(uint *)((long)puVar13 - (ulong)*puVar13),param_4);
    if (pcVar4 == (char *)0x0) {
      puVar2 = (uint *)((long)puVar13 + uVar12);
      local_58 = puVar13 + 1;
      plVar5 = FUN_00503058(param_1,(long *)&local_58,puVar2,(uint)*(byte *)(param_4 + 3),0);
      plVar6 = FUN_00503058(param_1,(long *)&local_58,puVar2,*(byte *)(param_4 + 3) & 0xf,0);
      param_3[5] = 0;
      puVar13 = local_58;
      if (*(char *)((long)param_4 + 0x31) != '\0') {
        uVar12 = 0;
        uVar8 = 0;
        lVar9 = -(long)local_58;
        do {
          if (puVar13 == puVar2) {
            pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar12) {
LAB_00500824:
            pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          uVar3 = *puVar13;
          uVar11 = (ulong)(byte)uVar3 & 0x7f;
          uVar10 = uVar11 << (uVar12 & 0x3f);
          if (uVar10 >> (uVar12 & 0x3f) != uVar11) goto LAB_00500824;
          uVar8 = uVar10 | uVar8;
          uVar12 = uVar12 + 7;
          puVar13 = (uint *)((long)puVar13 + 1);
          lVar9 = lVar9 + -1;
        } while ((char)(byte)uVar3 < '\0');
        puVar13 = (uint *)(uVar8 - lVar9);
        if ((*(byte *)((long)param_4 + 0x19) != 0xff) &&
           (local_58 = (uint *)-lVar9,
           plVar7 = FUN_00503058(param_1,(long *)&local_58,puVar2,
                                 *(byte *)((long)param_4 + 0x19) & 0xf,0), plVar7 != (long *)0x0)) {
          local_58 = (uint *)-lVar9;
          plVar7 = FUN_00503058(param_1,(long *)&local_58,puVar2,
                                (uint)*(byte *)((long)param_4 + 0x19),0);
          param_3[5] = plVar7;
        }
      }
      pcVar4 = (char *)0x0;
      param_3[2] = puVar13;
      param_3[3] = plVar5;
      *param_3 = param_2;
      param_3[1] = (long)puVar2 - (long)param_2;
      param_3[4] = (long)plVar6 + (long)plVar5;
    }
  }
  return pcVar4;
}


// ==== 00500894  FUN_00500894  size=228

int FUN_00500894(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined *__src;
  int iVar1;
  undefined *__dest;
  size_t __n;
  
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_005656e4);
  __src = PTR_DAT_005273c0;
  if (PTR_DAT_005273d0 <= PTR_DAT_005273c8) {
    __n = (long)PTR_DAT_005273d0 - (long)PTR_DAT_005273c0;
    __dest = (undefined *)malloc(__n * 4);
    memcpy(__dest,__src,__n);
    if ((undefined8 *)__src != &DAT_00565720) {
      free(__src);
    }
    PTR_DAT_005273c8 = __dest + ((long)__n >> 5) * 0x20;
    PTR_DAT_005273d0 = __dest + ((long)__n >> 3) * 0x20;
    PTR_DAT_005273c0 = __dest;
  }
  *(undefined8 *)PTR_DAT_005273c8 = param_1;
  *(undefined8 *)(PTR_DAT_005273c8 + 8) = param_2;
  *(undefined8 *)(PTR_DAT_005273c8 + 0x10) = param_3;
  *(undefined8 *)(PTR_DAT_005273c8 + 0x18) = param_4;
  PTR_DAT_005273c8 = PTR_DAT_005273c8 + 0x20;
  iVar1 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_005656e4);
  return iVar1;
}


// ==== 0050097c  FUN_0050097c  size=120

int FUN_0050097c(long param_1)

{
  long *plVar1;
  int iVar2;
  long *plVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  
  pthread_rwlock_wrlock((pthread_rwlock_t *)&DAT_005656e4);
  plVar3 = (long *)PTR_DAT_005273c0;
  for (plVar1 = (long *)PTR_DAT_005273c0; plVar1 < PTR_DAT_005273c8; plVar1 = plVar1 + 4) {
    if (*plVar1 != param_1) {
      if (plVar1 != plVar3) {
        lVar6 = *plVar1;
        lVar5 = plVar1[3];
        lVar4 = plVar1[2];
        plVar3[1] = plVar1[1];
        *plVar3 = lVar6;
        plVar3[3] = lVar5;
        plVar3[2] = lVar4;
      }
      plVar3 = plVar3 + 4;
    }
  }
  PTR_DAT_005273c8 = (undefined *)plVar3;
  iVar2 = pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_005656e4);
  return iVar2;
}


// ==== 005009f4  FUN_005009f4  size=60

bool FUN_005009f4(undefined8 param_1,uint param_2)

{
  if (0xfffffffd < param_2) {
    return true;
  }
  if (0x5f < param_2) {
    return false;
  }
  return param_2 == 0x22 || param_2 - 0x40 < 0xffffffe1;
}


// ==== 00500a30  FUN_00500a30  size=180

undefined8 FUN_00500a30(long param_1,uint param_2)

{
  FILE *__stream;
  undefined8 *puVar1;
  
  switch(param_2) {
  case 0x1d:
    puVar1 = (undefined8 *)(param_1 + 0xf8);
    break;
  case 0x1e:
    puVar1 = (undefined8 *)(param_1 + 0x100);
    break;
  case 0x20:
switchD_00500a54_caseD_20:
    puVar1 = (undefined8 *)(param_1 + 0x110);
    break;
  case 0x21:
switchD_00500a54_caseD_21:
    if (0x1c < param_2) {
      __stream = (FILE *)(PTR___sF_00524990 + 0x130);
      fprintf(__stream,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar1 = (undefined8 *)(param_1 + 0x10 + (ulong)param_2 * 8);
    break;
  case 0x22:
    puVar1 = (undefined8 *)(param_1 + 0x118);
    break;
  default:
    if (param_2 != 0xfffffffe) {
      if (param_2 != 0xffffffff) goto switchD_00500a54_caseD_21;
      goto switchD_00500a54_caseD_20;
    }
  case 0x1f:
    puVar1 = (undefined8 *)(param_1 + 0x108);
  }
  return *puVar1;
}


// ==== 00500ae4  FUN_00500ae4  size=180

void FUN_00500ae4(long param_1,uint param_2,undefined8 param_3)

{
  FILE *__stream;
  undefined8 *puVar1;
  
  switch(param_2) {
  case 0x1d:
    puVar1 = (undefined8 *)(param_1 + 0xf8);
    break;
  case 0x1e:
    puVar1 = (undefined8 *)(param_1 + 0x100);
    break;
  case 0x20:
switchD_00500b08_caseD_20:
    puVar1 = (undefined8 *)(param_1 + 0x110);
    break;
  case 0x21:
switchD_00500b08_caseD_21:
    if (0x1c < param_2) {
      __stream = (FILE *)(PTR___sF_00524990 + 0x130);
      fprintf(__stream,"libunwind: %s - %s\n","setRegister","unsupported arm64 register");
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar1 = (undefined8 *)(param_1 + 0x10 + (ulong)param_2 * 8);
    break;
  case 0x22:
    puVar1 = (undefined8 *)(param_1 + 0x118);
    break;
  default:
    if (param_2 != 0xfffffffe) {
      if (param_2 != 0xffffffff) goto switchD_00500b08_caseD_21;
      goto switchD_00500b08_caseD_20;
    }
  case 0x1f:
    puVar1 = (undefined8 *)(param_1 + 0x108);
  }
  *puVar1 = param_3;
  return;
}


// ==== 00500b98  FUN_00500b98  size=16

bool FUN_00500b98(undefined8 param_1,uint param_2)

{
  return (param_2 & 0xffffffe0) == 0x40;
}


// ==== 00500ba8  FUN_00500ba8  size=12

undefined1  [16] FUN_00500ba8(long param_1,int param_2)

{
  undefined1 auVar1 [16];
  
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *(ulong *)(param_1 + (long)param_2 * 8 + -0xe0);
  return auVar1;
}


// ==== 00500bb4  FUN_00500bb4  size=12

void FUN_00500bb4(undefined8 param_1,long param_2,int param_3)

{
  *(undefined8 *)(param_2 + (long)param_3 * 8 + -0xe0) = param_1;
  return;
}


// ==== 00500bc0  FUN_00500bc0  size=176

int FUN_00500bc0(long *param_1)

{
  long lVar1;
  int iVar2;
  long lVar4;
  undefined1 auStack_230 [528];
  undefined8 uVar3;
  
  if ((char)param_1[0x4d] == '\0') {
    if (*(char *)((long)param_1 + 0x26a) == '\0') {
      lVar1 = param_1[1];
      lVar4 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
      uVar3 = FUN_00500e9c(lVar1,lVar4,(uint *)param_1[0x4b],param_1 + 2,
                           (undefined1 *)((long)param_1 + 0x269));
      iVar2 = (int)uVar3;
    }
    else {
      memset(auStack_230,0,0x210);
      uVar3 = FUN_00500e2c((long)param_1);
      iVar2 = (int)uVar3;
    }
    if (iVar2 != 1) {
      return iVar2;
    }
    (**(code **)(*param_1 + 0x68))(param_1,1);
    if ((char)param_1[0x4d] == '\0') {
      return 1;
    }
  }
  return 0;
}


// ==== 00500c70  FUN_00500c70  size=48

void FUN_00500c70(long param_1,undefined8 *param_2)

{
  if (*(char *)(param_1 + 0x268) != '\0') {
    param_2[8] = 0;
    param_2[1] = 0;
    *param_2 = 0;
    param_2[3] = 0;
    param_2[2] = 0;
    param_2[5] = 0;
    param_2[4] = 0;
    param_2[7] = 0;
    param_2[6] = 0;
    return;
  }
  memcpy(param_2,(void *)(param_1 + 0x220),0x48);
  return;
}


// ==== 00500ca0  FUN_00500ca0  size=8

void FUN_00500ca0(long param_1)

{
  FUN_00504ea4((undefined8 *)(param_1 + 0x10));
  return;
}


// ==== 00500ca8  FUN_00500ca8  size=8

undefined1 FUN_00500ca8(long param_1)

{
  return *(undefined1 *)(param_1 + 0x269);
}


// ==== 00500cb0  FUN_00500cb0  size=128

bool FUN_00500cb0(long *param_1,undefined8 param_2,undefined8 param_3,long *param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  int iVar1;
  long lVar2;
  long *plVar3;
  undefined8 extraout_d0;
  undefined1 auStack_50 [16];
  long local_40;
  long local_38;
  
  plVar3 = param_4;
  lVar2 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
  iVar1 = dladdr(lVar2,auStack_50);
  if (iVar1 != 0 && local_40 != 0) {
    FUN_00503f7c(extraout_d0,param_2,0xffffffffffffffff,param_3,plVar3,local_40,param_6,param_7,
                 param_8);
    *param_4 = lVar2 - local_38;
  }
  return iVar1 != 0 && local_40 != 0;
}


// ==== 00500d30  FUN_00500d30  size=244

void FUN_00500d30(long *param_1,ulong param_2)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  long lVar4;
  ulong uVar5;
  uint *puVar6;
  char *pcVar7;
  long *plVar8;
  long alStack_290 [6];
  long alStack_260 [2];
  long local_250;
  long local_230;
  long *plStack_228;
  long *local_220;
  
  *(undefined1 *)((long)param_1 + 0x26a) = 0;
  lVar4 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
  if (lVar4 != 0) {
    local_230 = param_1[1];
    plStack_228 = alStack_260;
    plVar8 = (long *)(lVar4 - (param_2 & 1));
    local_220 = plVar8;
    iVar2 = dl_iterate_phdr(FUN_00504280,&local_230);
    if (((iVar2 != 0) && (local_250 != 0)) &&
       (uVar5 = FUN_00503ff4((long)param_1,plVar8,alStack_260,0), (uVar5 & 1) != 0)) {
      return;
    }
    puVar6 = (uint *)FUN_00504134(-1,(ulong)plVar8);
    if (((puVar6 != (uint *)0x0) &&
        (pcVar7 = FUN_00500680(param_1[1],puVar6,alStack_290,&local_230), pcVar7 == (char *)0x0)) &&
       (uVar3 = FUN_005041c4((long)param_1,alStack_290,&local_230,(long)plVar8,0), (uVar3 & 1) != 0)
       ) {
      return;
    }
    memset(&local_230,0,0x210);
    bVar1 = FUN_00504dc0(param_1);
    if (bVar1) {
      return;
    }
  }
  *(undefined1 *)(param_1 + 0x4d) = 1;
  return;
}


// ==== 00500e24  FUN_00500e24  size=8

void FUN_00500e24(undefined8 param_1,int param_2)

{
  FUN_00504e78(param_2);
  return;
}


// ==== 00500e2c  FUN_00500e2c  size=112

undefined8 FUN_00500e2c(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  
  lVar1 = *(long *)(param_1 + 0x108);
  lVar3 = 0;
  puVar4 = (undefined8 *)(param_1 + 0x10);
  puVar5 = (undefined8 *)(lVar1 + 0x138);
  do {
    puVar6 = (undefined8 *)(param_1 + 0xf8);
    if (((int)lVar3 != 0x1d) && (puVar6 = (undefined8 *)(param_1 + 0x100), (int)lVar3 != 0x1e)) {
      puVar6 = puVar4;
    }
    lVar3 = lVar3 + 1;
    puVar4 = puVar4 + 1;
    *puVar6 = *puVar5;
    puVar5 = puVar5 + 1;
  } while (lVar3 != 0x1f);
  *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(lVar1 + 0x230);
  uVar2 = *(undefined8 *)(lVar1 + 0x238);
  *(undefined1 *)(param_1 + 0x269) = 1;
  *(undefined8 *)(param_1 + 0x110) = uVar2;
  return 1;
}


// ==== 00500e9c  FUN_00500e9c  size=852

undefined8
FUN_00500e9c(undefined8 param_1,long param_2,uint *param_3,void *param_4,undefined1 *param_5)

{
  FILE *pFVar1;
  char *pcVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  ulong *puVar6;
  ulong uVar7;
  int *piVar8;
  uint uVar9;
  ulong *puVar10;
  undefined1 auVar11 [16];
  ulong auStack_8f0 [29];
  ulong uStack_808;
  ulong uStack_800;
  ulong local_7f8;
  ulong local_7f0;
  ulong uStack_7e8;
  undefined8 auStack_7e0 [32];
  uint auStack_6e0 [6];
  int local_6c8 [384];
  long alStack_c8 [6];
  undefined1 local_98;
  byte local_96;
  long alStack_90 [6];
  
  pcVar2 = FUN_00500680(param_1,param_3,alStack_90,alStack_c8);
  if (pcVar2 == (char *)0x0) {
    memset(auStack_6e0,0,0x618);
    uVar3 = FUN_005011f0(param_1,alStack_90,alStack_c8,param_2,4,auStack_6e0);
    if ((uVar3 & 1) != 0) {
      uVar4 = FUN_00502da0(param_1,auStack_6e0,(long)param_4);
      memcpy(auStack_8f0,param_4,0x210);
      uVar3 = 0;
      uVar7 = 0;
      piVar8 = local_6c8;
      puVar10 = auStack_8f0;
      do {
        if (*piVar8 == 0) {
          if (uVar3 == local_96) {
            puVar6 = (ulong *)((long)param_4 + 0x100);
            switch(local_96) {
            case 0x1d:
              puVar6 = (ulong *)((long)param_4 + 0xe8);
              break;
            case 0x1e:
              puVar6 = (ulong *)((long)param_4 + 0xf0);
              break;
            case 0x1f:
              puVar6 = (ulong *)((long)param_4 + 0xf8);
              break;
            case 0x20:
              break;
            default:
              if (0x1c < local_96) {
                pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
                fprintf(pFVar1,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
                fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              puVar6 = (ulong *)((long)param_4 + (ulong)local_96 * 8);
              break;
            case 0x22:
              puVar6 = (ulong *)((long)param_4 + 0x108);
            }
            uVar7 = *puVar6;
          }
        }
        else {
          uVar9 = (uint)uVar3;
          if ((uVar9 & 0x7fffffe0) == 0x40) {
            auVar11 = FUN_00502e80(param_1,(long)param_4,uVar4,piVar8);
            auStack_7e0[uVar9 - 0x40] = auVar11._0_8_;
          }
          else if (uVar3 == local_96) {
            uVar7 = FUN_00502f00(param_1,(long)param_4,uVar4,piVar8);
          }
          else {
            if (uVar3 == 0x22) {
              uVar5 = FUN_00502f00(param_1,(long)param_4,uVar4,piVar8);
              puVar6 = &uStack_7e8;
            }
            else {
              if (0xffffffe0 < uVar9 - 0x40) {
                return 0xffffe672;
              }
              uVar5 = FUN_00502f00(param_1,(long)param_4,uVar4,piVar8);
              puVar6 = &local_7f0;
              switch(uVar9) {
              case 0x1d:
                puVar6 = &uStack_808;
                break;
              case 0x1e:
                puVar6 = &uStack_800;
                break;
              case 0x1f:
                puVar6 = &local_7f8;
                break;
              case 0x20:
                break;
              default:
                puVar6 = puVar10;
                if (0x1c < uVar3) {
                  pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
                  fprintf(pFVar1,"libunwind: %s - %s\n","setRegister","unsupported arm64 register");
                  fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
                  abort();
                }
              }
            }
            *puVar6 = uVar5;
          }
        }
        uVar3 = uVar3 + 1;
        piVar8 = piVar8 + 4;
        puVar10 = puVar10 + 1;
      } while (uVar3 != 0x60);
      *param_5 = local_98;
      local_7f8 = uVar4;
      local_7f0 = uVar7;
      memcpy(param_4,auStack_8f0,0x210);
      return 1;
    }
  }
  return 0xffffe66e;
}


// ==== 005011f0  FUN_005011f0  size=7088

void FUN_005011f0(undefined8 param_1,long *param_2,long *param_3,long param_4,int param_5,
                 undefined4 *param_6)

{
  byte *pbVar1;
  FILE *pFVar2;
  uint *puVar3;
  byte bVar4;
  int iVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  char *__ptr;
  size_t __size;
  undefined4 uVar8;
  ulong uVar9;
  uint uVar10;
  undefined4 *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  ulong uVar15;
  ulong uVar16;
  uint *puVar17;
  long *plVar18;
  long *plVar19;
  long lVar20;
  undefined8 *puVar21;
  undefined8 *puVar22;
  uint *puVar23;
  uint *puVar24;
  undefined1 auStack_6f0 [8];
  uint **local_6e8;
  undefined8 *puStack_6e0;
  long local_6d8;
  undefined8 local_6d0;
  int local_6c4;
  uint *apuStack_6a8 [193];
  ulong local_a0 [6];
  long local_70;
  
  puVar6 = (undefined8 *)auStack_6f0;
  lVar20 = 0;
  puVar21 = (undefined8 *)0x0;
  local_6c4 = param_5;
  local_6d8 = tpidr_el0;
  local_6d0 = param_1;
  local_70 = *(long *)(local_6d8 + 0x28);
  local_a0[0] = param_3[2];
  local_a0[1] = param_3[1] + *param_3;
  local_a0[2] = 0xffffffffffffffff;
  local_a0[3] = param_2[2];
  local_6e8 = apuStack_6a8 + 0x44;
  puStack_6e0 = (undefined8 *)(param_6 + 0x8e);
  local_a0[4] = param_2[1] + *param_2;
  local_a0[5] = param_4 - param_2[3];
  do {
    apuStack_6a8[0xc0] = (uint *)local_a0[lVar20 * 3];
    puVar3 = (uint *)local_a0[lVar20 * 3 + 1];
    plVar19 = (long *)local_a0[lVar20 * 3 + 2];
    if (apuStack_6a8[0xc0] < puVar3 && plVar19 != (long *)0x0) {
      plVar18 = (long *)0x0;
      puVar23 = apuStack_6a8[0xc0];
      do {
        puVar17 = (uint *)((long)puVar23 + 1);
        bVar4 = (byte)*puVar23;
        apuStack_6a8[0xc0] = puVar17;
        puVar24 = puVar17;
        switch((ulong)bVar4) {
        case 0:
          break;
        case 1:
          plVar18 = FUN_00503058(local_6d0,(long *)(apuStack_6a8 + 0xc0),puVar3,
                                 (uint)*(byte *)(param_3 + 3),0);
          puVar17 = apuStack_6a8[0xc0];
          break;
        case 2:
          uVar10 = (uint)*(byte *)((long)puVar23 + 1);
          apuStack_6a8[0xc0] = (uint *)((long)puVar23 + 2);
          goto LAB_0050192c;
        case 3:
          uVar10 = (uint)*(ushort *)((long)puVar23 + 1);
          apuStack_6a8[0xc0] = (uint *)((long)puVar23 + 3);
          goto LAB_0050192c;
        case 4:
          uVar10 = *(uint *)((long)puVar23 + 1);
          apuStack_6a8[0xc0] = (uint *)((long)puVar23 + 5);
LAB_0050192c:
          plVar18 = (long *)((long)plVar18 + (ulong)((int)param_3[5] * uVar10));
LAB_00501f14:
          puVar17 = apuStack_6a8[0xc0];
          break;
        case 5:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_00502204:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_00502204;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          lVar14 = 0;
          uVar12 = 0;
          uVar9 = 0;
          do {
            apuStack_6a8[0xc0] = puVar23;
            if ((uint *)((long)puVar17 + lVar14) == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_005025bc:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar1 = (byte *)((long)puVar17 + lVar14);
            uVar16 = (ulong)*pbVar1 & 0x7f;
            uVar15 = uVar16 << (uVar12 & 0x3f);
            if (uVar15 >> (uVar12 & 0x3f) != uVar16) goto LAB_005025bc;
            uVar9 = uVar15 | uVar9;
            uVar12 = uVar12 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar1 < '\0');
          puVar17 = (uint *)((long)puVar23 + lVar14);
          apuStack_6a8[0xc0] = puVar17;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_offset_extended DWARF unwind, reg too big\n";
            __size = 0x46;
            goto LAB_0050218c;
          }
          puVar11 = param_6 + uVar13 * 4;
          iVar5 = *(int *)((long)param_3 + 0x2c);
          if (*(char *)(puVar11 + 7) == '\0') {
            puVar23 = *(uint **)(puVar11 + 6);
            apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(puVar11 + 8);
            apuStack_6a8[uVar13 * 2] = puVar23;
            *(char *)(puVar11 + 7) = '\x01';
          }
          lVar14 = uVar9 * (long)iVar5;
LAB_00501e2c:
          uVar8 = 2;
LAB_00501e30:
          puVar11[6] = uVar8;
          *(long *)(puVar11 + 8) = lVar14;
          break;
        case 6:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_005022ac:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_005022ac;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_restore_extended DWARF unwind, reg too big\n";
LAB_0050207c:
            __size = 0x47;
            goto LAB_0050218c;
          }
          puVar17 = puVar23;
          if (*(char *)(param_6 + uVar13 * 4 + 7) != '\0') {
            puVar23 = apuStack_6a8[uVar13 * 2];
            *(uint **)(param_6 + uVar13 * 4 + 8) = apuStack_6a8[uVar13 * 2 + 1];
            *(uint **)(param_6 + uVar13 * 4 + 6) = puVar23;
          }
          break;
        case 7:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_005024a4:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_005024a4;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_undefined DWARF unwind, reg too big\n";
LAB_00502180:
            __size = 0x40;
            goto LAB_0050218c;
          }
          puVar11 = param_6 + uVar13 * 4;
          if (*(char *)(puVar11 + 7) == '\0') {
            puVar24 = *(uint **)(puVar11 + 6);
            apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(puVar11 + 8);
            apuStack_6a8[uVar13 * 2] = puVar24;
            *(char *)(puVar11 + 7) = '\x01';
          }
          uVar8 = 1;
LAB_00501c10:
          puVar11[6] = uVar8;
          puVar17 = puVar23;
          break;
        case 8:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_00502274:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_00502274;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_same_value DWARF unwind, reg too big\n";
LAB_00502120:
            __size = 0x41;
            goto LAB_0050218c;
          }
          if (*(char *)(param_6 + uVar13 * 4 + 7) == '\0') {
            puVar24 = *(uint **)(param_6 + uVar13 * 4 + 6);
            apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(param_6 + uVar13 * 4 + 8);
            apuStack_6a8[uVar13 * 2] = puVar24;
            *(char *)(param_6 + uVar13 * 4 + 7) = '\x01';
          }
          param_6[uVar13 * 4 + 6] = 0;
          puVar17 = puVar23;
          break;
        case 9:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_0050223c:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_0050223c;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          lVar14 = 0;
          uVar12 = 0;
          uVar9 = 0;
          do {
            apuStack_6a8[0xc0] = puVar23;
            if ((uint *)((long)puVar17 + lVar14) == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_005025f4:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar1 = (byte *)((long)puVar17 + lVar14);
            uVar16 = (ulong)*pbVar1 & 0x7f;
            uVar15 = uVar16 << (uVar12 & 0x3f);
            if (uVar15 >> (uVar12 & 0x3f) != uVar16) goto LAB_005025f4;
            uVar9 = uVar15 | uVar9;
            uVar12 = uVar12 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar1 < '\0');
          puVar23 = (uint *)((long)puVar23 + lVar14);
          apuStack_6a8[0xc0] = puVar23;
          if (uVar13 < 0x60) {
            if (0x5f < uVar9) {
              __ptr = "libunwind: malformed DW_CFA_register DWARF unwind, reg2 too big\n";
              goto LAB_00502180;
            }
            puVar11 = param_6 + uVar13 * 4;
            if (*(char *)(puVar11 + 7) == '\0') {
              puVar24 = *(uint **)(puVar11 + 6);
              apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(puVar11 + 8);
              apuStack_6a8[uVar13 * 2] = puVar24;
              *(char *)(puVar11 + 7) = '\x01';
            }
            uVar8 = 4;
            *(ulong *)(puVar11 + 8) = uVar9;
            goto LAB_00501c10;
          }
          __ptr = "libunwind: malformed DW_CFA_register DWARF unwind, reg too big\n";
          __size = 0x3f;
          goto LAB_0050218c;
        case 10:
          puVar22 = (undefined8 *)((long)puVar6 + -0x620);
          *puVar22 = puVar21;
          memcpy((undefined1 *)((long)puVar6 + -0x618),param_6,0x618);
          puVar6 = puVar22;
          puVar21 = puVar22;
          break;
        case 0xb:
          if (puVar21 != (undefined8 *)0x0) {
            memcpy(param_6,puVar21 + 1,0x618);
            puVar21 = (undefined8 *)*puVar21;
            break;
          }
          goto LAB_00502194;
        case 0xc:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_0050246c:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_0050246c;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          lVar14 = 0;
          uVar12 = 0;
          uVar9 = 0;
          do {
            apuStack_6a8[0xc0] = puVar23;
            if ((uint *)((long)puVar17 + lVar14) == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_00502584:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar1 = (byte *)((long)puVar17 + lVar14);
            uVar16 = (ulong)*pbVar1 & 0x7f;
            uVar15 = uVar16 << (uVar12 & 0x3f);
            if (uVar15 >> (uVar12 & 0x3f) != uVar16) goto LAB_00502584;
            uVar9 = uVar15 | uVar9;
            uVar12 = uVar12 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar1 < '\0');
          apuStack_6a8[0xc0] = (uint *)((long)puVar23 + lVar14);
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_def_cfa DWARF unwind, reg too big\n";
            __size = 0x3e;
            goto LAB_0050218c;
          }
          *param_6 = (int)uVar13;
          param_6[1] = (int)uVar9;
          puVar17 = (uint *)((long)puVar23 + lVar14);
          break;
        case 0xd:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_00502354:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_00502354;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_def_cfa_register DWARF unwind, reg too big\n";
            goto LAB_0050207c;
          }
          *param_6 = (int)uVar13;
          puVar17 = puVar23;
          break;
        case 0xe:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_005022e4:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_005022e4;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          param_6[1] = (int)uVar13;
          puVar17 = puVar23;
          break;
        case 0xf:
          uVar12 = 0;
          uVar13 = 0;
          lVar14 = -(long)puVar17;
          *param_6 = 0;
          *(uint **)(param_6 + 2) = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_0050254c:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_0050254c;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            lVar14 = lVar14 + -1;
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = (uint *)(uVar13 - lVar14);
          goto LAB_00501f14;
        case 0x10:
          uVar12 = 0;
          uVar13 = 0;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_005021cc:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_005021cc;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar24 = (uint *)((long)puVar24 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar24;
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_expression DWARF unwind, reg too big\n";
            goto LAB_00502120;
          }
          if (*(char *)(param_6 + uVar13 * 4 + 7) == '\0') {
            puVar23 = *(uint **)(param_6 + uVar13 * 4 + 6);
            apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(param_6 + uVar13 * 4 + 8);
            apuStack_6a8[uVar13 * 2] = puVar23;
            *(char *)(param_6 + uVar13 * 4 + 7) = '\x01';
          }
          lVar14 = 0;
          uVar12 = 0;
          uVar9 = 0;
          *(uint **)(param_6 + uVar13 * 4 + 8) = puVar24;
          param_6[uVar13 * 4 + 6] = 5;
          do {
            if ((uint *)((long)puVar17 + lVar14) == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_00502664:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar1 = (byte *)((long)puVar17 + lVar14);
            uVar15 = (ulong)*pbVar1 & 0x7f;
            uVar13 = uVar15 << (uVar12 & 0x3f);
            if (uVar13 >> (uVar12 & 0x3f) != uVar15) goto LAB_00502664;
            uVar9 = uVar13 | uVar9;
            uVar12 = uVar12 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar1 < '\0');
LAB_00501f0c:
          apuStack_6a8[0xc0] = (uint *)((long)puVar24 + lVar14 + uVar9);
          goto LAB_00501f14;
        case 0x11:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_0050231c:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_0050231c;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (uVar13 < 0x60) {
            lVar14 = 0;
            uVar12 = 0;
            uVar9 = 0;
            do {
              if ((uint *)((long)puVar17 + lVar14) == puVar3) {
                pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              bVar4 = *(byte *)((long)puVar17 + lVar14);
              lVar14 = lVar14 + 1;
              uVar15 = uVar12 & 0x3f;
              uVar12 = uVar12 + 7;
              uVar9 = ((ulong)bVar4 & 0x7f) << uVar15 | uVar9;
            } while ((char)bVar4 < '\0');
            puVar11 = param_6 + uVar13 * 4;
            uVar15 = -1L << (uVar12 & 0x3f);
            puVar17 = (uint *)((long)puVar23 + lVar14);
            if (((int)uVar12 - 7U < 0x39 & bVar4 >> 6) == 0) {
              uVar15 = 0;
            }
            iVar5 = *(int *)((long)param_3 + 0x2c);
            apuStack_6a8[0xc0] = puVar17;
            if (*(char *)(puVar11 + 7) == '\0') {
              puVar23 = *(uint **)(puVar11 + 6);
              apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(puVar11 + 8);
              apuStack_6a8[uVar13 * 2] = puVar23;
              *(char *)(puVar11 + 7) = '\x01';
            }
            lVar14 = (uVar9 | uVar15) * (long)iVar5;
            goto LAB_00501e2c;
          }
          __ptr = "libunwind: malformed DW_CFA_offset_extended_sf DWARF unwind, reg too big\n";
          __size = 0x49;
          goto LAB_0050218c;
        case 0x12:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_0050238c:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_0050238c;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          lVar14 = 0;
          uVar12 = 0;
          uVar9 = 0;
          do {
            if ((uint *)((long)puVar17 + lVar14) == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              apuStack_6a8[0xc0] = puVar23;
              fprintf(pFVar2,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = *(byte *)((long)puVar17 + lVar14);
            lVar14 = lVar14 + 1;
            uVar15 = uVar12 & 0x3f;
            uVar12 = uVar12 + 7;
            uVar9 = ((ulong)bVar4 & 0x7f) << uVar15 | uVar9;
          } while ((char)bVar4 < '\0');
          apuStack_6a8[0xc0] = (uint *)((long)puVar23 + lVar14);
          if (0x5f < uVar13) {
            __ptr = "libunwind: malformed DW_CFA_def_cfa_sf DWARF unwind, reg too big\n";
            goto LAB_00502120;
          }
          uVar10 = (uint)(-1L << (uVar12 & 0x3f));
          if (((int)uVar12 - 7U < 0x39 & bVar4 >> 6) == 0) {
            uVar10 = 0;
          }
          iVar5 = *(int *)((long)param_3 + 0x2c);
          *param_6 = (int)uVar13;
          param_6[1] = iVar5 * ((uint)uVar9 | uVar10);
          puVar17 = (uint *)((long)puVar23 + lVar14);
          break;
        case 0x13:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar23 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            bVar4 = (byte)*puVar23;
            puVar17 = (uint *)((long)puVar17 + 1);
            uVar9 = uVar12 & 0x3f;
            uVar12 = uVar12 + 7;
            uVar13 = ((ulong)bVar4 & 0x7f) << uVar9 | uVar13;
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)bVar4 < '\0');
          apuStack_6a8[0xc0] = puVar17;
          uVar10 = (uint)(-1L << (uVar12 & 0x3f));
          if (((int)uVar12 - 7U < 0x39 & bVar4 >> 6) == 0) {
            uVar10 = 0;
          }
          param_6[1] = *(int *)((long)param_3 + 0x2c) * ((uint)uVar13 | uVar10);
          break;
        case 0x14:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_005023c4:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_005023c4;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (0x5f < uVar13) {
            fprintf((FILE *)(PTR___sF_00524990 + 0x130),
                    "libunwind: malformed DW_CFA_val_offset DWARF unwind, reg (%lu) out of range\n\n"
                   );
            goto LAB_00502194;
          }
          lVar14 = 0;
          uVar12 = 0;
          uVar9 = 0;
          do {
            if ((uint *)((long)puVar17 + lVar14) == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_0050262c:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            pbVar1 = (byte *)((long)puVar17 + lVar14);
            uVar16 = (ulong)*pbVar1 & 0x7f;
            uVar15 = uVar16 << (uVar12 & 0x3f);
            if (uVar15 >> (uVar12 & 0x3f) != uVar16) goto LAB_0050262c;
            uVar9 = uVar15 | uVar9;
            uVar12 = uVar12 + 7;
            lVar14 = lVar14 + 1;
          } while ((char)*pbVar1 < '\0');
          iVar5 = *(int *)((long)param_3 + 0x2c);
          apuStack_6a8[0xc0] = (uint *)((long)puVar23 + lVar14);
          if (*(char *)(param_6 + uVar13 * 4 + 7) == '\0') {
            puVar24 = *(uint **)(param_6 + uVar13 * 4 + 6);
            apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(param_6 + uVar13 * 4 + 8);
            apuStack_6a8[uVar13 * 2] = puVar24;
            *(char *)(param_6 + uVar13 * 4 + 7) = '\x01';
          }
          param_6[uVar13 * 4 + 6] = 3;
          *(ulong *)(param_6 + uVar13 * 4 + 8) = uVar9 * (long)iVar5;
          puVar17 = (uint *)((long)puVar23 + lVar14);
          break;
        case 0x15:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_00502434:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_00502434;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (uVar13 < 0x60) {
            lVar14 = 0;
            uVar12 = 0;
            uVar9 = 0;
            do {
              if ((uint *)((long)puVar17 + lVar14) == puVar3) {
                pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              bVar4 = *(byte *)((long)puVar17 + lVar14);
              lVar14 = lVar14 + 1;
              uVar15 = uVar12 & 0x3f;
              uVar12 = uVar12 + 7;
              uVar9 = ((ulong)bVar4 & 0x7f) << uVar15 | uVar9;
            } while ((char)bVar4 < '\0');
            puVar11 = param_6 + uVar13 * 4;
            uVar15 = -1L << (uVar12 & 0x3f);
            puVar17 = (uint *)((long)puVar23 + lVar14);
            if (((int)uVar12 - 7U < 0x39 & bVar4 >> 6) == 0) {
              uVar15 = 0;
            }
            iVar5 = *(int *)((long)param_3 + 0x2c);
            apuStack_6a8[0xc0] = puVar17;
            if (*(char *)(puVar11 + 7) == '\0') {
              puVar23 = *(uint **)(puVar11 + 6);
              apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(puVar11 + 8);
              apuStack_6a8[uVar13 * 2] = puVar23;
              *(char *)(puVar11 + 7) = '\x01';
            }
            uVar8 = 3;
            lVar14 = (uVar9 | uVar15) * (long)iVar5;
            goto LAB_00501e30;
          }
          __ptr = "libunwind: malformed DW_CFA_val_offset_sf DWARF unwind, reg too big\n";
          __size = 0x44;
          goto LAB_0050218c;
        case 0x16:
          uVar12 = 0;
          uVar13 = 0;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_005023fc:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_005023fc;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar24 = (uint *)((long)puVar24 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar24;
          if (uVar13 < 0x60) {
            if (*(char *)(param_6 + uVar13 * 4 + 7) == '\0') {
              puVar23 = *(uint **)(param_6 + uVar13 * 4 + 6);
              apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(param_6 + uVar13 * 4 + 8);
              apuStack_6a8[uVar13 * 2] = puVar23;
              *(char *)(param_6 + uVar13 * 4 + 7) = '\x01';
            }
            lVar14 = 0;
            uVar12 = 0;
            uVar9 = 0;
            *(uint **)(param_6 + uVar13 * 4 + 8) = puVar24;
            param_6[uVar13 * 4 + 6] = 6;
            do {
              if ((uint *)((long)puVar17 + lVar14) == puVar3) {
                pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (0x3f < uVar12) {
LAB_005026d4:
                pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              pbVar1 = (byte *)((long)puVar17 + lVar14);
              uVar15 = (ulong)*pbVar1 & 0x7f;
              uVar13 = uVar15 << (uVar12 & 0x3f);
              if (uVar13 >> (uVar12 & 0x3f) != uVar15) goto LAB_005026d4;
              uVar9 = uVar13 | uVar9;
              uVar12 = uVar12 + 7;
              lVar14 = lVar14 + 1;
            } while ((char)*pbVar1 < '\0');
            goto LAB_00501f0c;
          }
          __ptr = "libunwind: malformed DW_CFA_val_expression DWARF unwind, reg too big\n";
          __size = 0x45;
          goto LAB_0050218c;
        default:
          uVar12 = (ulong)bVar4 & 0x3f;
          bVar4 = bVar4 & 0xc0;
          if (bVar4 == 0x40) {
            plVar18 = (long *)((long)plVar18 + (ulong)(uint)((int)param_3[5] * (int)uVar12));
          }
          else if (bVar4 == 0xc0) {
            if (*(char *)(param_6 + uVar12 * 4 + 7) != '\0') {
              puVar23 = apuStack_6a8[uVar12 * 2];
              *(uint **)(param_6 + uVar12 * 4 + 8) = apuStack_6a8[uVar12 * 2 + 1];
              *(uint **)(param_6 + uVar12 * 4 + 6) = puVar23;
            }
          }
          else {
            if (bVar4 != 0x80) goto LAB_00502194;
            uVar13 = 0;
            uVar9 = 0;
            puVar23 = puVar17;
            do {
              if (puVar17 == puVar3) {
                pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (0x3f < uVar13) {
LAB_00502d2c:
                pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              uVar10 = *puVar17;
              uVar16 = (ulong)(byte)uVar10 & 0x7f;
              uVar15 = uVar16 << (uVar13 & 0x3f);
              if (uVar15 >> (uVar13 & 0x3f) != uVar16) goto LAB_00502d2c;
              uVar9 = uVar15 | uVar9;
              uVar13 = uVar13 + 7;
              puVar17 = (uint *)((long)puVar17 + 1);
              puVar23 = (uint *)((long)puVar23 + 1);
            } while ((char)(byte)uVar10 < '\0');
            iVar5 = *(int *)((long)param_3 + 0x2c);
            apuStack_6a8[0xc0] = puVar23;
            if (*(char *)(param_6 + uVar12 * 4 + 7) == '\0') {
              puVar24 = *(uint **)(param_6 + uVar12 * 4 + 6);
              apuStack_6a8[uVar12 * 2 + 1] = *(uint **)(param_6 + uVar12 * 4 + 8);
              apuStack_6a8[uVar12 * 2] = puVar24;
              *(char *)(param_6 + uVar12 * 4 + 7) = '\x01';
            }
            param_6[uVar12 * 4 + 6] = 2;
            *(ulong *)(param_6 + uVar12 * 4 + 8) = uVar9 * (long)iVar5;
            puVar17 = puVar23;
          }
          break;
        case 0x2d:
          if (local_6c4 == 4) {
            if (*(char *)(param_6 + 0x8f) == '\0') {
              puVar23 = (uint *)*puStack_6e0;
              local_6e8[1] = (uint *)puStack_6e0[1];
              *local_6e8 = puVar23;
              *(undefined1 *)(param_6 + 0x8f) = 1;
            }
            *(ulong *)(param_6 + 0x90) = *(ulong *)(param_6 + 0x90) ^ 1;
          }
          break;
        case 0x2e:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_00502514:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_00502514;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          param_6[4] = (int)uVar13;
          puVar17 = puVar23;
          break;
        case 0x2f:
          uVar12 = 0;
          uVar13 = 0;
          puVar23 = puVar17;
          do {
            if (puVar17 == puVar3) {
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            if (0x3f < uVar12) {
LAB_005024dc:
              pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
              fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
              fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
              abort();
            }
            uVar10 = *puVar17;
            uVar15 = (ulong)(byte)uVar10 & 0x7f;
            uVar9 = uVar15 << (uVar12 & 0x3f);
            if (uVar9 >> (uVar12 & 0x3f) != uVar15) goto LAB_005024dc;
            uVar13 = uVar9 | uVar13;
            uVar12 = uVar12 + 7;
            puVar17 = (uint *)((long)puVar17 + 1);
            puVar23 = (uint *)((long)puVar23 + 1);
          } while ((char)(byte)uVar10 < '\0');
          apuStack_6a8[0xc0] = puVar23;
          if (uVar13 < 0x60) {
            lVar14 = 0;
            uVar12 = 0;
            uVar9 = 0;
            do {
              if ((uint *)((long)puVar17 + lVar14) == puVar3) {
                pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              if (0x3f < uVar12) {
LAB_0050269c:
                pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
                fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
                fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
                abort();
              }
              pbVar1 = (byte *)((long)puVar17 + lVar14);
              uVar16 = (ulong)*pbVar1 & 0x7f;
              uVar15 = uVar16 << (uVar12 & 0x3f);
              if (uVar15 >> (uVar12 & 0x3f) != uVar16) goto LAB_0050269c;
              uVar9 = uVar15 | uVar9;
              uVar12 = uVar12 + 7;
              lVar14 = lVar14 + 1;
            } while ((char)*pbVar1 < '\0');
            puVar11 = param_6 + uVar13 * 4;
            puVar17 = (uint *)((long)puVar23 + lVar14);
            iVar5 = *(int *)((long)param_3 + 0x2c);
            apuStack_6a8[0xc0] = puVar17;
            if (*(char *)(puVar11 + 7) == '\0') {
              puVar23 = *(uint **)(puVar11 + 6);
              apuStack_6a8[uVar13 * 2 + 1] = *(uint **)(puVar11 + 8);
              apuStack_6a8[uVar13 * 2] = puVar23;
              *(char *)(puVar11 + 7) = '\x01';
            }
            lVar14 = -(uVar9 * (long)iVar5);
            goto LAB_00501e2c;
          }
          __ptr = 
          "libunwind: malformed DW_CFA_GNU_negative_offset_extended DWARF unwind, reg too big\n";
          __size = 0x53;
LAB_0050218c:
          fwrite(__ptr,__size,1,(FILE *)(PTR___sF_00524990 + 0x130));
LAB_00502194:
          uVar7 = 0;
          goto LAB_00502198;
        }
      } while ((puVar17 < puVar3) && (puVar23 = puVar17, plVar18 < plVar19));
    }
    lVar20 = lVar20 + 1;
  } while (lVar20 != 2);
  uVar7 = 1;
LAB_00502198:
  if (*(long *)(local_6d8 + 0x28) == local_70) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar7);
}


// ==== 00502da0  FUN_00502da0  size=224

ulong FUN_00502da0(undefined8 param_1,uint *param_2,long param_3)

{
  FILE *__stream;
  uint uVar1;
  ulong uVar2;
  long *plVar3;
  
  uVar1 = *param_2;
  if ((int)uVar1 < 0x1d) {
    if (uVar1 != 0xfffffffe) {
      if (uVar1 != 0xffffffff) {
        if (uVar1 == 0) {
          uVar2 = FUN_0050339c(*(byte **)(param_2 + 2),param_1,param_3,0);
          return uVar2;
        }
        goto switchD_00502dd0_caseD_21;
      }
      goto switchD_00502dd0_caseD_20;
    }
switchD_00502dd0_caseD_1f:
    plVar3 = (long *)(param_3 + 0xf8);
  }
  else {
    switch(uVar1) {
    case 0x1d:
      plVar3 = (long *)(param_3 + 0xe8);
      break;
    case 0x1e:
      plVar3 = (long *)(param_3 + 0xf0);
      break;
    case 0x1f:
      goto switchD_00502dd0_caseD_1f;
    case 0x20:
switchD_00502dd0_caseD_20:
      plVar3 = (long *)(param_3 + 0x100);
      break;
    default:
switchD_00502dd0_caseD_21:
      if (0x1c < uVar1) {
        __stream = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(__stream,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
        fflush(__stream);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      plVar3 = (long *)(param_3 + (ulong)uVar1 * 8);
      break;
    case 0x22:
      plVar3 = (long *)(param_3 + 0x108);
    }
  }
  return *plVar3 + (long)(int)param_2[1];
}


// ==== 00502e80  FUN_00502e80  size=128

undefined1  [16] FUN_00502e80(undefined8 param_1,long param_2,ulong param_3,int *param_4)

{
  FILE *__stream;
  undefined1 auVar1 [16];
  ulong *puVar2;
  
  if (*param_4 == 5) {
    puVar2 = (ulong *)FUN_0050339c(*(byte **)(param_4 + 2),param_1,param_2,param_3);
  }
  else {
    if (*param_4 != 2) {
      __stream = (FILE *)(PTR___sF_00524990 + 0x130);
      fprintf(__stream,"libunwind: %s - %s\n","getSavedFloatRegister",
              "unsupported restore location for float register");
      fflush(__stream);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar2 = (ulong *)(*(long *)(param_4 + 2) + param_3);
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = *puVar2;
  return auVar1;
}


// ==== 00502f00  FUN_00502f00  size=344

ulong FUN_00502f00(undefined8 param_1,long param_2,ulong param_3,undefined4 *param_4)

{
  FILE *pFVar1;
  ulong uVar2;
  ulong *puVar3;
  uint uVar4;
  
  uVar2 = 0;
  switch(*param_4) {
  case 1:
    break;
  case 2:
    uVar2 = *(ulong *)(*(long *)(param_4 + 2) + param_3);
    break;
  default:
    pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getSavedRegister",
            "unsupported restore location for register");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  case 4:
    uVar4 = (uint)*(ulong *)(param_4 + 2);
    switch(uVar4) {
    case 0x1d:
      puVar3 = (ulong *)(param_2 + 0xe8);
      break;
    case 0x1e:
      puVar3 = (ulong *)(param_2 + 0xf0);
      break;
    case 0x20:
switchD_00502f6c_caseD_20:
      puVar3 = (ulong *)(param_2 + 0x100);
      break;
    case 0x21:
switchD_00502f6c_caseD_21:
      if (0x1c < uVar4) {
        pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar3 = (ulong *)(param_2 + (*(ulong *)(param_4 + 2) & 0xffffffff) * 8);
      break;
    case 0x22:
      puVar3 = (ulong *)(param_2 + 0x108);
      break;
    default:
      if (uVar4 != 0xfffffffe) {
        if (uVar4 != 0xffffffff) goto switchD_00502f6c_caseD_21;
        goto switchD_00502f6c_caseD_20;
      }
    case 0x1f:
      puVar3 = (ulong *)(param_2 + 0xf8);
    }
    uVar2 = *puVar3;
    break;
  case 5:
    puVar3 = (ulong *)FUN_0050339c(*(byte **)(param_4 + 2),param_1,param_2,param_3);
    uVar2 = *puVar3;
    break;
  case 6:
    uVar2 = FUN_0050339c(*(byte **)(param_4 + 2),param_1,param_2,param_3);
    return uVar2;
  }
  return uVar2;
}


// ==== 00503058  FUN_00503058  size=836

long * FUN_00503058(undefined8 param_1,long *param_2,uint *param_3,uint param_4,long param_5)

{
  FILE *pFVar1;
  byte bVar2;
  long *plVar3;
  ulong *puVar4;
  ulong *puVar5;
  ulong *puVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  
  if (0xc < (param_4 & 0xf)) {
switchD_00503080_caseD_5:
    pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP","unknown pointer encoding");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  puVar4 = (ulong *)*param_2;
  switch(param_4 & 0xf) {
  case 0:
  case 4:
  case 0xc:
    puVar5 = puVar4 + 1;
    plVar3 = (long *)*puVar4;
    break;
  case 1:
    uVar8 = 0;
    plVar3 = (long *)0x0;
    puVar5 = puVar4;
    do {
      if (puVar5 == (ulong *)param_3) {
        pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0x3f < uVar8) {
LAB_005031a4:
        pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar7 = *puVar5;
      uVar10 = (ulong)(byte)uVar7 & 0x7f;
      uVar9 = uVar10 << (uVar8 & 0x3f);
      if (uVar9 >> (uVar8 & 0x3f) != uVar10) goto LAB_005031a4;
      plVar3 = (long *)(uVar9 | (ulong)plVar3);
      uVar8 = uVar8 + 7;
      puVar5 = (ulong *)((long)puVar5 + 1);
    } while ((char)(byte)uVar7 < '\0');
    break;
  case 2:
    puVar5 = (ulong *)((long)puVar4 + 2);
    plVar3 = (long *)(ulong)(ushort)*puVar4;
    break;
  case 3:
    puVar5 = (ulong *)((long)puVar4 + 4);
    plVar3 = (long *)(ulong)(uint)*puVar4;
    break;
  default:
    goto switchD_00503080_caseD_5;
  case 9:
    uVar8 = 0;
    uVar7 = 0;
    puVar6 = puVar4;
    do {
      if (puVar6 == (ulong *)param_3) {
        pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      puVar5 = (ulong *)((long)puVar6 + 1);
      bVar2 = (byte)*puVar6;
      uVar9 = uVar8 & 0x3f;
      uVar8 = uVar8 + 7;
      uVar7 = ((ulong)bVar2 & 0x7f) << uVar9 | uVar7;
      puVar6 = puVar5;
    } while ((char)bVar2 < '\0');
    uVar9 = -1L << (uVar8 & 0x3f);
    if (((int)uVar8 - 7U < 0x39 & bVar2 >> 6) == 0) {
      uVar9 = 0;
    }
    plVar3 = (long *)(uVar7 | uVar9);
    break;
  case 10:
    puVar5 = (ulong *)((long)puVar4 + 2);
    plVar3 = (long *)(long)(short)*puVar4;
    break;
  case 0xb:
    puVar5 = (ulong *)((long)puVar4 + 4);
    plVar3 = (long *)(long)(int)(uint)*puVar4;
  }
  *param_2 = (long)puVar5;
  switch((param_4 & 0xff) >> 4 & 7) {
  case 0:
    goto switchD_0050317c_caseD_0;
  case 1:
    plVar3 = (long *)((long)plVar3 + (long)puVar4);
switchD_0050317c_caseD_0:
    if ((param_4 >> 7 & 1) != 0) {
LAB_00503188:
      plVar3 = (long *)*plVar3;
    }
    return plVar3;
  case 2:
    pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP",
            "DW_EH_PE_textrel pointer encoding not supported");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  case 3:
    if (param_5 == 0) {
      pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
      fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP",
              "DW_EH_PE_datarel is invalid with a datarelBase of 0");
      fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    plVar3 = (long *)((long)plVar3 + param_5);
    if ((param_4 >> 7 & 1) == 0) {
      return plVar3;
    }
    goto LAB_00503188;
  case 4:
    pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP",
            "DW_EH_PE_funcrel pointer encoding not supported");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  case 5:
    pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP",
            "DW_EH_PE_aligned pointer encoding not supported");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  default:
    pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getEncodedP","unknown pointer encoding");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
}


// ==== 0050339c  FUN_0050339c  size=3040

ulong FUN_0050339c(byte *param_1,undefined8 param_2,long param_3,ulong param_4)

{
  ulong *puVar1;
  ulong *puVar2;
  ulong *puVar3;
  ulong *puVar4;
  ulong *puVar5;
  FILE *pFVar6;
  byte bVar7;
  byte bVar8;
  byte *pbVar9;
  uint uVar10;
  uint uVar11;
  ulong *puVar12;
  ulong uVar13;
  byte *pbVar14;
  ulong uVar15;
  long lVar16;
  ulong uVar17;
  ulong uVar18;
  ulong *puVar19;
  byte *pbVar20;
  ulong *puVar21;
  byte *pbVar22;
  undefined1 auVar23 [16];
  ulong local_338 [99];
  
  uVar15 = 0;
  uVar13 = 0;
  pbVar22 = param_1 + 0x14;
  lVar16 = -(long)param_1;
  do {
    if (param_1 == pbVar22) {
      pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
      fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
      fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0x3f < uVar15) {
LAB_00503b54:
      pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
      fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
      fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    bVar8 = *param_1;
    uVar18 = (ulong)bVar8 & 0x7f;
    uVar17 = uVar18 << (uVar15 & 0x3f);
    if (uVar17 >> (uVar15 & 0x3f) != uVar18) goto LAB_00503b54;
    uVar13 = uVar17 | uVar13;
    uVar15 = uVar15 + 7;
    param_1 = param_1 + 1;
    lVar16 = lVar16 + -1;
  } while ((char)bVar8 < '\0');
  pbVar22 = (byte *)-lVar16;
  pbVar14 = (byte *)(uVar13 - lVar16);
  local_338[0] = param_4;
  if (pbVar22 < pbVar14) {
    puVar1 = (ulong *)(param_3 + 0xf0);
    puVar2 = (ulong *)(param_3 + 0xe8);
    puVar3 = (ulong *)(param_3 + 0x108);
    puVar4 = (ulong *)(param_3 + 0xf8);
    puVar5 = (ulong *)(param_3 + 0x100);
    puVar19 = local_338;
    do {
      pbVar20 = pbVar22 + 1;
      bVar8 = *pbVar22;
      uVar10 = (uint)bVar8;
      if (0x91 < uVar10 - 3) {
switchD_0050344c_caseD_4:
        pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar6,"libunwind: %s - %s\n","evaluateExpression","DWARF opcode not implemented");
        fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar11 = (uint)bVar8;
      puVar12 = puVar19;
      switch(uVar10) {
      case 3:
      case 0xe:
      case 0xf:
        uVar15 = *(ulong *)(pbVar22 + 1);
        pbVar22 = pbVar22 + 9;
        goto LAB_00503778;
      case 4:
      case 5:
      case 7:
        goto switchD_0050344c_caseD_4;
      case 6:
        uVar13 = *(ulong *)*puVar19;
        goto LAB_005038b8;
      case 8:
        uVar15 = (ulong)pbVar22[1];
        goto LAB_00503774;
      case 9:
        uVar15 = (ulong)(char)pbVar22[1];
        goto LAB_00503774;
      case 10:
        uVar15 = (ulong)*(ushort *)(pbVar22 + 1);
        goto LAB_00503694;
      case 0xb:
        uVar15 = (ulong)*(short *)(pbVar22 + 1);
LAB_00503694:
        pbVar22 = pbVar22 + 3;
        goto LAB_00503778;
      case 0xc:
        uVar15 = (ulong)*(uint *)(pbVar22 + 1);
        goto LAB_005036a8;
      case 0xd:
        uVar15 = (ulong)*(int *)(pbVar22 + 1);
LAB_005036a8:
        pbVar22 = pbVar22 + 5;
        goto LAB_00503778;
      case 0x10:
        uVar13 = 0;
        uVar15 = 0;
        pbVar22 = pbVar20;
        do {
          if (pbVar20 == pbVar14) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar13) {
LAB_00503bfc:
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar8 = *pbVar20;
          uVar18 = (ulong)bVar8 & 0x7f;
          uVar17 = uVar18 << (uVar13 & 0x3f);
          if (uVar17 >> (uVar13 & 0x3f) != uVar18) goto LAB_00503bfc;
          uVar15 = uVar17 | uVar15;
          uVar13 = uVar13 + 7;
          pbVar20 = pbVar20 + 1;
          pbVar22 = pbVar22 + 1;
        } while ((char)bVar8 < '\0');
        goto LAB_00503554;
      case 0x11:
        uVar13 = 0;
        uVar15 = 0;
        pbVar22 = pbVar20;
        do {
          if (pbVar20 == pbVar14) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar8 = *pbVar20;
          pbVar22 = pbVar22 + 1;
          uVar17 = uVar13 & 0x3f;
          uVar13 = uVar13 + 7;
          uVar15 = ((ulong)bVar8 & 0x7f) << uVar17 | uVar15;
          pbVar20 = pbVar20 + 1;
        } while ((char)bVar8 < '\0');
        uVar17 = -1L << (uVar13 & 0x3f);
        if (((int)uVar13 - 7U < 0x39 & bVar8 >> 6) == 0) {
          uVar17 = 0;
        }
        uVar15 = uVar15 | uVar17;
        goto LAB_00503554;
      case 0x12:
        uVar15 = *puVar19;
        pbVar22 = pbVar20;
        goto LAB_00503554;
      case 0x13:
        puVar12 = puVar19 + -1;
        pbVar22 = pbVar20;
        goto LAB_00503558;
      case 0x14:
        uVar15 = puVar19[-1];
        pbVar22 = pbVar20;
        goto LAB_00503554;
      case 0x15:
        uVar15 = puVar19[-(ulong)pbVar22[1]];
LAB_00503774:
        pbVar22 = pbVar22 + 2;
LAB_00503778:
        puVar19[1] = uVar15;
        puVar12 = puVar19 + 1;
        goto LAB_00503558;
      case 0x16:
        auVar23 = NEON_ext(*(undefined1 (*) [16])(puVar19 + -1),*(undefined1 (*) [16])(puVar19 + -1)
                           ,8,1);
        *puVar19 = auVar23._8_8_;
        puVar19[-1] = auVar23._0_8_;
        pbVar22 = pbVar20;
        goto LAB_00503558;
      case 0x17:
        uVar15 = *puVar19;
        *puVar19 = SUB168(*(undefined1 (*) [16])(puVar19 + -2),8);
        puVar19[-1] = SUB168(*(undefined1 (*) [16])(puVar19 + -2),0);
        puVar19[-2] = uVar15;
        pbVar22 = pbVar20;
        goto LAB_00503558;
      case 0x18:
        puVar19[-1] = *(ulong *)*puVar19;
        puVar12 = puVar19 + -1;
        pbVar22 = pbVar20;
        goto LAB_00503558;
      case 0x19:
        uVar13 = *puVar19;
        pbVar22 = pbVar20;
        if ((long)uVar13 < 0) goto LAB_0050382c;
        goto LAB_00503558;
      case 0x1a:
        uVar15 = puVar19[-1] & *puVar19;
        break;
      case 0x1b:
        uVar15 = 0;
        if (*puVar19 != 0) {
          uVar15 = (long)puVar19[-1] / (long)*puVar19;
        }
        break;
      case 0x1c:
        uVar15 = puVar19[-1] - *puVar19;
        break;
      case 0x1d:
        uVar15 = *puVar19;
        lVar16 = 0;
        if (uVar15 != 0) {
          lVar16 = (long)puVar19[-1] / (long)uVar15;
        }
        uVar15 = puVar19[-1] - lVar16 * uVar15;
        break;
      case 0x1e:
        uVar15 = puVar19[-1] * *puVar19;
        break;
      case 0x1f:
        uVar13 = *puVar19;
LAB_0050382c:
        uVar13 = -uVar13;
        goto LAB_005038b8;
      case 0x20:
        uVar13 = ~*puVar19;
        goto LAB_005038b8;
      case 0x21:
        uVar15 = puVar19[-1] | *puVar19;
        break;
      case 0x22:
        uVar15 = puVar19[-1] + *puVar19;
        break;
      case 0x23:
        uVar15 = 0;
        uVar13 = 0;
        pbVar22 = pbVar20;
        do {
          if (pbVar20 == pbVar14) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar15) {
LAB_00503c34:
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar8 = *pbVar20;
          uVar18 = (ulong)bVar8 & 0x7f;
          uVar17 = uVar18 << (uVar15 & 0x3f);
          if (uVar17 >> (uVar15 & 0x3f) != uVar18) goto LAB_00503c34;
          uVar13 = uVar17 | uVar13;
          uVar15 = uVar15 + 7;
          pbVar20 = pbVar20 + 1;
          pbVar22 = pbVar22 + 1;
        } while ((char)bVar8 < '\0');
        uVar13 = *puVar19 + uVar13;
        pbVar20 = pbVar22;
LAB_005038b8:
        *puVar19 = uVar13;
        pbVar22 = pbVar20;
        goto LAB_00503558;
      case 0x24:
        uVar15 = puVar19[-1] << (*puVar19 & 0x3f);
        break;
      case 0x25:
        uVar15 = puVar19[-1] >> (*puVar19 & 0x3f);
        break;
      case 0x26:
        uVar15 = (long)puVar19[-1] >> (*puVar19 & 0x3f);
        break;
      case 0x27:
        uVar15 = puVar19[-1] ^ *puVar19;
        break;
      case 0x28:
        puVar12 = puVar19 + -1;
        pbVar22 = pbVar22 + 3;
        if (*puVar19 != 0) {
          pbVar22 = pbVar22 + *(short *)pbVar20;
        }
        goto LAB_00503558;
      case 0x29:
        uVar15 = (ulong)(puVar19[-1] == *puVar19);
        break;
      case 0x2a:
        uVar15 = (ulong)(*puVar19 <= puVar19[-1]);
        break;
      case 0x2b:
        uVar15 = (ulong)(*puVar19 < puVar19[-1]);
        break;
      case 0x2c:
        uVar15 = (ulong)(puVar19[-1] <= *puVar19);
        break;
      case 0x2d:
        uVar15 = (ulong)(puVar19[-1] < *puVar19);
        break;
      case 0x2e:
        uVar15 = (ulong)(puVar19[-1] != *puVar19);
        break;
      case 0x2f:
        pbVar22 = pbVar22 + (long)*(short *)(pbVar22 + 1) + 3;
        goto LAB_00503558;
      default:
        uVar15 = (ulong)(uVar11 - 0x30);
        pbVar22 = pbVar20;
        goto LAB_00503554;
      case 0x50:
      case 0x51:
      case 0x52:
      case 0x53:
      case 0x54:
      case 0x55:
      case 0x56:
      case 0x57:
      case 0x58:
      case 0x59:
      case 0x5a:
      case 0x5b:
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
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
      case 0x6a:
      case 0x6b:
      case 0x6c:
      case 0x6d:
      case 0x6e:
      case 0x6f:
        puVar12 = puVar4;
        if (((uVar11 != 0x6f) && (puVar12 = puVar1, bVar8 != 0x6e)) &&
           (puVar12 = puVar2, bVar8 != 0x6d)) {
          puVar12 = (ulong *)(param_3 + (ulong)(uVar11 - 0x50) * 8);
        }
        uVar15 = *puVar12;
        pbVar22 = pbVar20;
        goto LAB_00503554;
      case 0x70:
      case 0x71:
      case 0x72:
      case 0x73:
      case 0x74:
      case 0x75:
      case 0x76:
      case 0x77:
      case 0x78:
      case 0x79:
      case 0x7a:
      case 0x7b:
      case 0x7c:
      case 0x7d:
      case 0x7e:
      case 0x7f:
      case 0x80:
      case 0x81:
      case 0x82:
      case 0x83:
      case 0x84:
      case 0x85:
      case 0x86:
      case 0x87:
      case 0x88:
      case 0x89:
      case 0x8a:
      case 0x8b:
      case 0x8c:
      case 0x8d:
      case 0x8e:
      case 0x8f:
        uVar15 = 0;
        uVar13 = 0;
        pbVar22 = pbVar20;
        do {
          if (pbVar22 == pbVar14) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar7 = *pbVar22;
          pbVar20 = pbVar20 + 1;
          uVar17 = uVar15 & 0x3f;
          uVar15 = uVar15 + 7;
          uVar13 = ((ulong)bVar7 & 0x7f) << uVar17 | uVar13;
          pbVar22 = pbVar22 + 1;
        } while ((char)bVar7 < '\0');
        uVar17 = -1L << (uVar15 & 0x3f);
        if (((int)uVar15 - 7U < 0x39 & bVar7 >> 6) == 0) {
          uVar17 = 0;
        }
        puVar12 = puVar5;
        switch(bVar8) {
        case 0x8d:
          puVar12 = puVar2;
          break;
        case 0x8e:
          puVar12 = puVar1;
          break;
        case 0x8f:
          puVar12 = puVar4;
          break;
        case 0x90:
          break;
        case 0x91:
switchD_005034cc_caseD_91:
          if (0x1c < uVar10 - 0x70) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          puVar12 = (ulong *)(param_3 + (ulong)(uVar10 - 0x70) * 8);
          break;
        case 0x92:
          puVar12 = puVar3;
          break;
        default:
          if ((bVar8 != 0x6f) && (puVar12 = puVar4, uVar11 != 0x6e)) goto switchD_005034cc_caseD_91;
        }
        uVar15 = *puVar12 + (uVar13 | uVar17);
        pbVar22 = pbVar20;
        goto LAB_00503554;
      case 0x90:
        uVar15 = 0;
        uVar13 = 0;
        pbVar22 = pbVar20;
        do {
          if (pbVar20 == pbVar14) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar15) {
LAB_00503c6c:
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar8 = *pbVar20;
          uVar18 = (ulong)bVar8 & 0x7f;
          uVar17 = uVar18 << (uVar15 & 0x3f);
          if (uVar17 >> (uVar15 & 0x3f) != uVar18) goto LAB_00503c6c;
          uVar13 = uVar17 | uVar13;
          uVar15 = uVar15 + 7;
          pbVar20 = pbVar20 + 1;
          pbVar22 = pbVar22 + 1;
        } while ((char)bVar8 < '\0');
        uVar10 = (uint)uVar13;
        puVar12 = puVar5;
        switch(uVar10) {
        case 0x1d:
          puVar12 = puVar2;
          break;
        case 0x1e:
          puVar12 = puVar1;
          break;
        case 0x1f:
          puVar12 = puVar4;
          break;
        case 0x20:
          break;
        case 0x21:
switchD_00503a40_caseD_21:
          if (0x1c < uVar10) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          puVar12 = (ulong *)(param_3 + (uVar13 & 0xffffffff) * 8);
          break;
        case 0x22:
          puVar12 = puVar3;
          break;
        default:
          if ((uVar10 != 0xffffffff) && (puVar12 = puVar4, uVar10 != 0xfffffffe))
          goto switchD_00503a40_caseD_21;
        }
        uVar15 = *puVar12;
        goto LAB_00503554;
      case 0x91:
        pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar6,"libunwind: %s - %s\n","evaluateExpression","DW_OP_fbreg not implemented");
        fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
        abort();
      case 0x92:
        uVar15 = 0;
        uVar13 = 0;
        pbVar9 = pbVar22 + 2;
        do {
          pbVar22 = pbVar9;
          if (pbVar20 == pbVar14) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          if (0x3f < uVar15) {
LAB_00503bc4:
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar8 = *pbVar20;
          uVar18 = (ulong)bVar8 & 0x7f;
          uVar17 = uVar18 << (uVar15 & 0x3f);
          if (uVar17 >> (uVar15 & 0x3f) != uVar18) goto LAB_00503bc4;
          uVar13 = uVar17 | uVar13;
          uVar15 = uVar15 + 7;
          pbVar20 = pbVar20 + 1;
          pbVar9 = pbVar22 + 1;
        } while ((char)bVar8 < '\0');
        uVar15 = 0;
        uVar17 = 0;
        do {
          if (pbVar20 == pbVar14) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          bVar8 = *pbVar20;
          pbVar22 = pbVar22 + 1;
          uVar18 = uVar15 & 0x3f;
          uVar15 = uVar15 + 7;
          uVar17 = ((ulong)bVar8 & 0x7f) << uVar18 | uVar17;
          pbVar20 = pbVar20 + 1;
        } while ((char)bVar8 < '\0');
        uVar18 = -1L << (uVar15 & 0x3f);
        uVar10 = (uint)uVar13;
        if (((int)uVar15 - 7U < 0x39 & bVar8 >> 6) == 0) {
          uVar18 = 0;
        }
        puVar12 = puVar5;
        switch(uVar10) {
        case 0x1d:
          puVar12 = puVar2;
          break;
        case 0x1e:
          puVar12 = puVar1;
          break;
        case 0x1f:
          puVar12 = puVar4;
          break;
        case 0x20:
          break;
        case 0x21:
switchD_00503630_caseD_21:
          if (0x1c < uVar10) {
            pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
            fprintf(pFVar6,"libunwind: %s - %s\n","getRegister","unsupported arm64 register");
            fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
            abort();
          }
          puVar12 = (ulong *)(param_3 + (uVar13 & 0xffffffff) * 8);
          break;
        case 0x22:
          puVar12 = puVar3;
          break;
        default:
          if ((uVar10 != 0xffffffff) && (puVar12 = puVar4, uVar10 != 0xfffffffe))
          goto switchD_00503630_caseD_21;
        }
        uVar15 = *puVar12 + (uVar17 | uVar18);
LAB_00503554:
        puVar19[1] = uVar15;
        puVar12 = puVar19 + 1;
        goto LAB_00503558;
      case 0x93:
        pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar6,"libunwind: %s - %s\n","evaluateExpression","DW_OP_piece not implemented");
        fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
        abort();
      case 0x94:
        if (7 < pbVar22[1] - 1) {
switchD_005039c8_caseD_3:
          pFVar6 = (FILE *)(PTR___sF_00524990 + 0x130);
          fprintf(pFVar6,"libunwind: %s - %s\n","evaluateExpression",
                  "DW_OP_deref_size with bad size");
          fflush(pFVar6);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        puVar21 = (ulong *)*puVar19;
        switch((uint)pbVar22[1]) {
        case 1:
          uVar15 = (ulong)(byte)*puVar21;
          break;
        case 2:
          uVar15 = (ulong)(ushort)*puVar21;
          break;
        default:
          goto switchD_005039c8_caseD_3;
        case 4:
          uVar15 = (ulong)(uint)*puVar21;
          break;
        case 8:
          uVar15 = *puVar21;
        }
        pbVar22 = pbVar22 + 2;
        *puVar19 = uVar15;
        goto LAB_00503558;
      }
      puVar19[-1] = uVar15;
      puVar12 = puVar19 + -1;
      pbVar22 = pbVar20;
LAB_00503558:
      puVar19 = puVar12;
    } while (pbVar22 < pbVar14);
    param_4 = *puVar12;
  }
  return param_4;
}


// ==== 00503f7c  FUN_00503f7c  size=120

void FUN_00503f7c(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
                 undefined8 param_9)

{
  undefined8 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined1 *local_50;
  undefined1 **ppuStack_48;
  undefined8 *puStack_40;
  undefined8 uStack_38;
  
  puStack_40 = &local_70;
  ppuStack_48 = &local_50;
  uStack_38 = 0xffffff80ffffffe0;
  local_70 = param_6;
  local_68 = param_7;
  uStack_60 = param_8;
  local_58 = param_9;
  local_50 = (undefined1 *)register0x00000008;
  __vsnprintf_chk(param_2,param_4,0,param_3,&DAT_002184c4,&local_50,param_8,param_9,param_1);
  return;
}


// ==== 00503ff4  FUN_00503ff4  size=320

undefined8 FUN_00503ff4(long param_1,long *param_2,long *param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  ulong uVar3;
  uint *puVar4;
  undefined8 uVar5;
  long alStack_98 [7];
  long local_60 [3];
  undefined8 local_48;
  undefined8 uStack_40;
  
  if (((param_4 == 0) ||
      (uVar3 = FUN_00504488(*(undefined8 *)(param_1 + 8),param_2,(uint *)param_3[2],param_3[3],
                            (uint *)(param_3[2] + (ulong)param_4),local_60,alStack_98),
      (uVar3 & 1) == 0)) &&
     (((char *)param_3[4] == (char *)0x0 ||
      (uVar3 = FUN_005046e4(*(undefined8 *)(param_1 + 8),param_2,(char *)param_3[4],
                            (ulong)*(uint *)(param_3 + 5),local_60,alStack_98), (uVar3 & 1) == 0))))
  {
    puVar4 = (uint *)FUN_00504134(*param_3,(ulong)param_2);
    if ((puVar4 == (uint *)0x0) ||
       (uVar3 = FUN_00504488(*(undefined8 *)(param_1 + 8),param_2,(uint *)param_3[2],param_3[3],
                             puVar4,local_60,alStack_98), (uVar3 & 1) == 0)) {
      uVar3 = FUN_00504488(*(undefined8 *)(param_1 + 8),param_2,(uint *)param_3[2],param_3[3],
                           (uint *)0x0,local_60,alStack_98);
      bVar1 = 0;
      if ((uVar3 & 1) == 0) {
        return 0;
      }
    }
    else {
      bVar1 = 1;
    }
  }
  else {
    bVar1 = 0;
  }
  uVar2 = FUN_005041c4(param_1,local_60,alStack_98,(long)param_2,*param_3);
  if ((uVar2 & 1) == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
    if ((!(bool)(param_4 != 0 | bVar1)) && (param_3[4] == 0)) {
      FUN_00500894(*param_3,local_48,uStack_40,local_60[0]);
      uVar5 = 1;
    }
  }
  return uVar5;
}


// ==== 00504134  FUN_00504134  size=144

long FUN_00504134(long param_1,ulong param_2)

{
  long *plVar1;
  long lVar2;
  
  pthread_rwlock_rdlock((pthread_rwlock_t *)&DAT_005656e4);
  plVar1 = (long *)PTR_DAT_005273c0;
  do {
    if (PTR_DAT_005273c8 <= plVar1) {
      lVar2 = 0;
LAB_005041a0:
      pthread_rwlock_unlock((pthread_rwlock_t *)&DAT_005656e4);
      return lVar2;
    }
    if ((((param_1 == -1) || (*plVar1 == param_1)) && ((ulong)plVar1[1] <= param_2)) &&
       (param_2 < (ulong)plVar1[2])) {
      lVar2 = plVar1[3];
      goto LAB_005041a0;
    }
    plVar1 = plVar1 + 4;
  } while( true );
}


// ==== 005041c4  FUN_005041c4  size=188

uint FUN_005041c4(long param_1,long *param_2,long *param_3,long param_4,undefined8 param_5)

{
  uint uVar1;
  long lVar2;
  undefined4 auStack_658 [4];
  uint local_648;
  
  memset(auStack_658,0,0x618);
  uVar1 = FUN_005011f0(*(undefined8 *)(param_1 + 8),param_2,param_3,param_4,4,auStack_658);
  if ((uVar1 & 1) != 0) {
    *(long *)(param_1 + 0x220) = param_2[3];
    *(long *)(param_1 + 0x228) = param_2[4];
    *(long *)(param_1 + 0x230) = param_2[5];
    lVar2 = param_3[4];
    *(ulong *)(param_1 + 0x240) = (ulong)local_648;
    *(undefined8 *)(param_1 + 0x248) = 0;
    *(undefined4 *)(param_1 + 0x250) = 0x3000000;
    *(long *)(param_1 + 0x238) = lVar2;
    *(long *)(param_1 + 600) = *param_2;
    lVar2 = param_2[1];
    *(undefined8 *)(param_1 + 0x260) = param_5;
    *(int *)(param_1 + 0x254) = (int)lVar2;
  }
  return uVar1 & 1;
}


// ==== 00504280  FUN_00504280  size=324

undefined8 FUN_00504280(ulong *param_1,undefined8 param_2,undefined8 *param_3)

{
  ulong uVar1;
  char *pcVar2;
  bool bVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  long *plVar7;
  ulong uVar8;
  uint uVar9;
  uint uVar10;
  undefined8 local_60 [4];
  
  uVar4 = (ulong)(ushort)param_1[3];
  if (uVar4 != 0) {
    uVar6 = param_3[2];
    uVar8 = *param_1;
    if (uVar8 <= uVar6) {
      plVar7 = (long *)(param_1[2] + 0x28);
      do {
        if ((((int)plVar7[-5] == 1) && (uVar1 = plVar7[-3] + uVar8, uVar1 <= uVar6)) &&
           (uVar6 < *plVar7 + uVar1)) {
          *(ulong *)param_3[1] = uVar1;
          *(long *)(param_3[1] + 8) = *plVar7;
          uVar9 = (uint)(ushort)param_1[3];
          uVar10 = uVar9;
          if (uVar9 == 0) {
            return 0;
          }
          do {
            uVar10 = uVar10 - 1;
            if (*(int *)(param_1[2] + (ulong)uVar10 * 0x38) == 0x6474e550) {
              lVar5 = param_1[2] + (ulong)uVar10 * 0x38;
              pcVar2 = (char *)(*(long *)(lVar5 + 0x10) + uVar8);
              *(char **)(param_3[1] + 0x20) = pcVar2;
              *(undefined8 *)(param_3[1] + 0x28) = *(undefined8 *)(lVar5 + 0x28);
              bVar3 = FUN_005043c4(*param_3,pcVar2,*(uint **)(lVar5 + 0x28),local_60);
              if (bVar3) {
                *(undefined8 *)(param_3[1] + 0x10) = local_60[0];
                *(undefined8 *)(param_3[1] + 0x18) = 0xffffffffffffffff;
                return 1;
              }
            }
            uVar9 = uVar9 - 1;
          } while ((uVar9 & 0xffff) != 0);
          return 0;
        }
        plVar7 = plVar7 + 7;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
  }
  return 0;
}


// ==== 005043c4  FUN_005043c4  size=196

bool FUN_005043c4(undefined8 param_1,char *param_2,uint *param_3,undefined8 *param_4)

{
  char cVar1;
  byte bVar2;
  byte bVar3;
  long *plVar4;
  char *local_38;
  
  cVar1 = *param_2;
  if (cVar1 == '\x01') {
    local_38 = param_2 + 4;
    bVar2 = param_2[2];
    bVar3 = param_2[1];
    *(char *)(param_4 + 3) = param_2[3];
    plVar4 = FUN_00503058(param_1,(long *)&local_38,param_3,(uint)bVar3,(long)param_2);
    *param_4 = plVar4;
    if (bVar2 == 0xff) {
      plVar4 = (long *)0x0;
    }
    else {
      plVar4 = FUN_00503058(param_1,(long *)&local_38,param_3,(uint)bVar2,(long)param_2);
    }
    param_4[1] = plVar4;
    param_4[2] = local_38;
  }
  else {
    fwrite("libunwind: Unsupported .eh_frame_hdr version\n",0x2d,1,
           (FILE *)(PTR___sF_00524990 + 0x130));
  }
  return cVar1 == '\x01';
}


// ==== 00504488  FUN_00504488  size=604

undefined8
FUN_00504488(undefined8 param_1,long *param_2,uint *param_3,long param_4,uint *param_5,
            undefined8 *param_6,undefined8 *param_7)

{
  FILE *pFVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  char *pcVar5;
  long *plVar6;
  long *plVar7;
  long *plVar8;
  uint *puVar9;
  ulong uVar10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  ulong uVar14;
  uint *puVar15;
  uint *local_58;
  
  puVar15 = (uint *)(param_4 + (long)param_3);
  puVar2 = param_3;
  if (param_5 != (uint *)0x0) {
    puVar2 = param_5;
  }
  if (param_4 == -1) {
    puVar15 = (uint *)0xffffffffffffffff;
  }
  do {
    do {
      puVar3 = puVar2;
      if (puVar15 <= puVar3) {
        return 0;
      }
      local_58 = puVar3 + 1;
      uVar11 = (ulong)*puVar3;
      if (*puVar3 == 0xffffffff) {
        local_58 = puVar3 + 3;
        uVar11 = *(ulong *)(puVar3 + 1);
      }
      if (uVar11 == 0) {
        return 0;
      }
      puVar2 = (uint *)((long)local_58 + uVar11);
    } while ((((*local_58 == 0) ||
              (puVar9 = (uint *)((long)local_58 - (ulong)*local_58), puVar9 < param_3)) ||
             (puVar15 <= puVar9)) ||
            (pcVar5 = FUN_00504814(param_1,puVar9,param_7), pcVar5 != (char *)0x0));
    local_58 = local_58 + 1;
    plVar6 = FUN_00503058(param_1,(long *)&local_58,puVar2,(uint)*(byte *)(param_7 + 3),0);
    plVar7 = FUN_00503058(param_1,(long *)&local_58,puVar2,*(byte *)(param_7 + 3) & 0xf,0);
  } while ((param_2 <= plVar6) || ((long *)((long)plVar7 + (long)plVar6) < param_2));
  param_6[5] = 0;
  puVar15 = local_58;
  if (*(char *)((long)param_7 + 0x31) != '\0') {
    uVar11 = 0;
    uVar10 = 0;
    lVar12 = -(long)local_58;
    do {
      if (puVar15 == puVar2) {
        pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0x3f < uVar11) {
LAB_00504674:
        pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar1,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
        fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar4 = *puVar15;
      uVar14 = (ulong)(byte)uVar4 & 0x7f;
      uVar13 = uVar14 << (uVar11 & 0x3f);
      if (uVar13 >> (uVar11 & 0x3f) != uVar14) goto LAB_00504674;
      uVar10 = uVar13 | uVar10;
      uVar11 = uVar11 + 7;
      puVar15 = (uint *)((long)puVar15 + 1);
      lVar12 = lVar12 + -1;
    } while ((char)(byte)uVar4 < '\0');
    puVar15 = (uint *)(uVar10 - lVar12);
    if ((*(byte *)((long)param_7 + 0x19) != 0xff) &&
       (local_58 = (uint *)-lVar12,
       plVar8 = FUN_00503058(param_1,(long *)&local_58,puVar2,*(byte *)((long)param_7 + 0x19) & 0xf,
                             0), plVar8 != (long *)0x0)) {
      local_58 = (uint *)-lVar12;
      plVar8 = FUN_00503058(param_1,(long *)&local_58,puVar2,(uint)*(byte *)((long)param_7 + 0x19),0
                           );
      param_6[5] = plVar8;
    }
  }
  param_6[2] = puVar15;
  param_6[3] = plVar6;
  param_6[4] = (long *)((long)plVar7 + (long)plVar6);
  *param_6 = puVar3;
  param_6[1] = (long)puVar2 - (long)puVar3;
  return 1;
}


// ==== 005046e4  FUN_005046e4  size=304

undefined8
FUN_005046e4(undefined8 param_1,long *param_2,char *param_3,ulong param_4,undefined8 *param_5,
            undefined8 *param_6)

{
  uint *puVar1;
  long lVar2;
  bool bVar3;
  long lVar4;
  long *plVar5;
  ulong uVar6;
  long lVar7;
  long lVar8;
  long local_88;
  undefined8 uStack_80;
  ulong local_78;
  long local_70;
  byte local_68;
  
  puVar1 = (uint *)(param_3 + (param_4 & 0xffffffff));
  bVar3 = FUN_005043c4(param_1,param_3,puVar1,&uStack_80);
  if ((bVar3) && (local_78 != 0)) {
    lVar4 = FUN_00504c88((uint)local_68);
    lVar7 = 0;
    do {
      if (local_78 < 2) {
        lVar8 = lVar7 * lVar4;
        break;
      }
      lVar2 = lVar7 + (local_78 >> 1);
      lVar8 = lVar2 * lVar4;
      local_88 = local_70 + lVar8;
      uVar6 = local_78 >> 1;
      plVar5 = FUN_00503058(param_1,&local_88,puVar1,(uint)local_68,(long)param_3);
      local_78 = local_78 - (local_78 >> 1);
      if (param_2 <= plVar5) {
        local_78 = uVar6;
        lVar2 = lVar7;
      }
      lVar7 = lVar2;
    } while (plVar5 != param_2);
    local_88 = local_70 + lVar8;
    bVar3 = FUN_00504d3c(param_1,&local_88,(long)param_3,puVar1,(uint)local_68,param_5,param_6);
    if (((bVar3) && ((long *)param_5[3] <= param_2)) && (param_2 < (long *)param_5[4])) {
      return 1;
    }
  }
  return 0;
}


// ==== 00504814  FUN_00504814  size=1140

char * FUN_00504814(undefined8 param_1,uint *param_2,undefined8 *param_3)

{
  uint *puVar1;
  FILE *pFVar2;
  uint *puVar3;
  uint uVar4;
  long *plVar5;
  uint *puVar6;
  uint *puVar7;
  ulong uVar8;
  uint *puVar9;
  byte bVar10;
  uint uVar11;
  ulong uVar12;
  ulong uVar13;
  ulong uVar14;
  uint *puVar15;
  uint *local_48;
  
  *(undefined1 *)((long)param_3 + 0x33) = 0;
  param_3[4] = 0;
  param_3[5] = 0;
  *(undefined2 *)(param_3 + 6) = 0;
  *(undefined4 *)(param_3 + 3) = 0xff00;
  *param_3 = param_2;
  puVar15 = param_2 + 1;
  uVar8 = (ulong)*param_2;
  if (*param_2 == 0xffffffff) {
    uVar8 = *(ulong *)(param_2 + 1);
    puVar15 = param_2 + 3;
    puVar3 = (uint *)(uVar8 + (long)puVar15);
  }
  else {
    puVar3 = (uint *)((long)puVar15 + uVar8);
  }
  if (uVar8 == 0) {
    return (char *)0x0;
  }
  if (*puVar15 != 0) {
    return "CIE ID is not zero";
  }
  uVar4 = puVar15[1];
  if (((byte)uVar4 & 0xfd) != 1) {
    return "CIE version is not 1 or 3";
  }
  puVar15 = (uint *)((long)puVar15 + 5);
  puVar6 = puVar15;
  do {
    local_48 = (uint *)((long)puVar6 + 1);
    uVar11 = *puVar6;
    puVar6 = local_48;
  } while ((byte)uVar11 != 0);
  uVar8 = 0;
  uVar12 = 0;
  do {
    if (puVar6 == puVar3) {
      pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
      fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
      fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    if (0x3f < uVar8) {
LAB_00504b00:
      pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
      fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
      fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    uVar11 = *puVar6;
    uVar14 = (ulong)(byte)uVar11 & 0x7f;
    uVar13 = uVar14 << (uVar8 & 0x3f);
    if (uVar13 >> (uVar8 & 0x3f) != uVar14) goto LAB_00504b00;
    uVar12 = uVar13 | uVar12;
    uVar8 = uVar8 + 7;
    puVar6 = (uint *)((long)puVar6 + 1);
    local_48 = (uint *)((long)local_48 + 1);
  } while ((char)(byte)uVar11 < '\0');
  uVar8 = 0;
  uVar13 = 0;
  *(int *)(param_3 + 5) = (int)uVar12;
  puVar1 = local_48;
  do {
    puVar7 = puVar1;
    if (puVar6 == puVar3) {
      pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
      fprintf(pFVar2,"libunwind: %s - %s\n","getSLEB128","truncated sleb128 expression");
      fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    puVar9 = (uint *)((long)puVar6 + 1);
    bVar10 = (byte)*puVar6;
    puVar1 = (uint *)((long)puVar7 + 1);
    uVar12 = uVar8 & 0x3f;
    uVar8 = uVar8 + 7;
    uVar13 = ((ulong)bVar10 & 0x7f) << uVar12 | uVar13;
    puVar6 = puVar9;
  } while ((char)bVar10 < '\0');
  uVar11 = (uint)(-1L << (uVar8 & 0x3f));
  if (((int)uVar8 - 7U < 0x39 & bVar10 >> 6) == 0) {
    uVar11 = 0;
  }
  *(uint *)((long)param_3 + 0x2c) = (uint)uVar13 | uVar11;
  if ((byte)uVar4 == 1) {
    puVar7 = (uint *)((long)puVar7 + 2);
    bVar10 = *(byte *)puVar9;
    local_48 = puVar7;
  }
  else {
    uVar8 = 0;
    uVar12 = 0;
    puVar7 = puVar1;
    do {
      local_48 = puVar1;
      if (puVar9 == puVar3) {
        pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
        fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0x3f < uVar8) {
LAB_00504ba8:
        pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
        fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar4 = *puVar9;
      uVar14 = (ulong)(byte)uVar4 & 0x7f;
      uVar13 = uVar14 << (uVar8 & 0x3f);
      if (uVar13 >> (uVar8 & 0x3f) != uVar14) goto LAB_00504ba8;
      uVar12 = uVar13 | uVar12;
      bVar10 = (byte)uVar12;
      uVar8 = uVar8 + 7;
      puVar9 = (uint *)((long)puVar9 + 1);
      puVar7 = (uint *)((long)puVar7 + 1);
    } while ((char)(byte)uVar4 < '\0');
  }
  *(byte *)((long)param_3 + 0x32) = bVar10;
  if (*(byte *)puVar15 == 0x7a) {
    uVar8 = 0;
    puVar6 = puVar7;
    do {
      if (puVar6 == puVar3) {
        pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","truncated uleb128 expression");
        fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if ((0x3f < uVar8) ||
         (uVar4 = *puVar6, 0xffffffffffffffffU >> (uVar8 & 0x3f) < ((ulong)(byte)uVar4 & 0x7f))) {
        pFVar2 = (FILE *)(PTR___sF_00524990 + 0x130);
        fprintf(pFVar2,"libunwind: %s - %s\n","getULEB128","malformed uleb128 expression");
        fflush(pFVar2);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      uVar8 = uVar8 + 7;
      puVar6 = (uint *)((long)puVar6 + 1);
      puVar7 = (uint *)((long)puVar7 + 1);
    } while ((char)(byte)uVar4 < '\0');
    do {
      local_48 = puVar7;
      bVar10 = (byte)*puVar15;
      if (bVar10 < 0x4c) {
        if (bVar10 == 0x42) {
          *(undefined1 *)((long)param_3 + 0x33) = 1;
        }
        else if (bVar10 == 0) goto LAB_00504ad4;
      }
      else {
        switch(bVar10) {
        case 0x4c:
          *(byte *)((long)param_3 + 0x19) = (byte)*local_48;
          local_48 = (uint *)((long)local_48 + 1);
          break;
        case 0x4d:
        case 0x4e:
        case 0x4f:
        case 0x51:
          break;
        case 0x50:
          uVar4 = *local_48;
          *(byte *)((long)param_3 + 0x1a) = (byte)uVar4;
          *(char *)((long)param_3 + 0x1b) = (char)(uint *)((long)local_48 + 1) - (char)param_2;
          local_48 = (uint *)((long)local_48 + 1);
          plVar5 = FUN_00503058(param_1,(long *)&local_48,puVar3,(uint)(byte)uVar4,0);
          param_3[4] = plVar5;
          break;
        case 0x52:
          *(byte *)(param_3 + 3) = (byte)*local_48;
          local_48 = (uint *)((long)local_48 + 1);
          break;
        case 0x53:
          *(undefined1 *)(param_3 + 6) = 1;
          break;
        default:
          if (bVar10 == 0x7a) {
            *(undefined1 *)((long)param_3 + 0x31) = 1;
          }
        }
      }
      puVar15 = (uint *)((long)puVar15 + 1);
      puVar7 = local_48;
    } while( true );
  }
LAB_00504adc:
  param_3[1] = (long)puVar3 - (long)param_2;
  param_3[2] = puVar7;
  return (char *)0x0;
LAB_00504ad4:
  param_2 = (uint *)*param_3;
  puVar7 = local_48;
  goto LAB_00504adc;
}


// ==== 00504c88  FUN_00504c88  size=180

undefined8 FUN_00504c88(uint param_1)

{
  FILE *pFVar1;
  undefined8 uVar2;
  
  uVar2 = 4;
  switch(param_1 & 0xf) {
  case 1:
  case 9:
    pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getTableEntrySize",
            "Can\'t binary search on variable length encoded data.");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  case 2:
  case 10:
    break;
  case 3:
  case 0xb:
    uVar2 = 8;
    break;
  case 4:
  case 0xc:
    uVar2 = 0x10;
    break;
  default:
    pFVar1 = (FILE *)(PTR___sF_00524990 + 0x130);
    fprintf(pFVar1,"libunwind: %s - %s\n","getTableEntrySize",
            "Unknown DWARF encoding for search table.");
    fflush(pFVar1);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return uVar2;
}


// ==== 00504d3c  FUN_00504d3c  size=132

bool FUN_00504d3c(undefined8 param_1,long *param_2,long param_3,uint *param_4,uint param_5,
                 undefined8 *param_6,undefined8 *param_7)

{
  uint *puVar1;
  char *pcVar2;
  
  FUN_00503058(param_1,param_2,param_4,param_5,param_3);
  puVar1 = (uint *)FUN_00503058(param_1,param_2,param_4,param_5,param_3);
  pcVar2 = FUN_00500680(param_1,puVar1,param_6,param_7);
  return pcVar2 == (char *)0x0;
}


// ==== 00504dc0  FUN_00504dc0  size=184

bool FUN_00504dc0(long *param_1)

{
  uint uVar1;
  long lVar2;
  long lVar3;
  long local_48 [2];
  int *local_38;
  undefined8 uStack_30;
  int local_28;
  int iStack_24;
  
  lVar2 = (**(code **)(*param_1 + 0x18))(param_1,0xffffffff);
  local_38 = &local_28;
  uStack_30 = 8;
  local_48[1] = 8;
  local_48[0] = lVar2;
  uVar1 = getpid();
  lVar3 = syscall(0x10e,(ulong)uVar1,&local_38,1,local_48,1,0);
  if ((lVar3 == 8 && local_28 == -0x2d7fee98) && iStack_24 == -0x2bffffff) {
    param_1[0x4c] = 0;
    param_1[0x44] = lVar2;
    param_1[0x45] = lVar2 + 4;
    param_1[0x49] = 0;
    param_1[0x48] = 0;
    param_1[0x4b] = 0;
    param_1[0x4a] = 0;
    param_1[0x47] = 0;
    param_1[0x46] = 0;
    *(undefined1 *)((long)param_1 + 0x26a) = 1;
  }
  return (lVar3 == 8 && local_28 == -0x2d7fee98) && iStack_24 == -0x2bffffff;
}


// ==== 00504e78  FUN_00504e78  size=44

char * FUN_00504e78(int param_1)

{
  if (param_1 + 2U < 0x62) {
    return &DAT_0025e224 + *(int *)(&DAT_0025e224 + (long)(int)(param_1 + 2U) * 4);
  }
  return "unknown register";
}


// ==== 00504ea4  FUN_00504ea4  size=140

undefined8 FUN_00504ea4(undefined8 *param_1)

{
  return *param_1;
}


// ==== 00504f30  FUN_00504f30  size=1228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined1  [16] FUN_00504f30(undefined1 param_1 [16],undefined1 param_2 [16])

{
  ulong uVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  long lVar11;
  uint uVar12;
  ulong uVar13;
  ulong uVar14;
  ulong uVar15;
  ulong uVar16;
  ulong uVar17;
  ulong uVar18;
  
  uVar15 = param_2._8_8_;
  uVar6 = param_2._0_8_;
  uVar8 = param_1._8_8_;
  uVar10 = param_1._0_8_;
  uVar9 = uVar8 & 0x7fffffffffffffff;
  uVar18 = (uVar9 - 1) + (ulong)(uVar10 != 0);
  uVar7 = uVar15 & 0x7fffffffffffffff;
  bVar3 = uVar10 == 0;
  if (uVar18 != 0x7ffeffffffffffff) {
    bVar3 = 0x7ffeffffffffffff < uVar18;
  }
  uVar18 = (uVar7 - 1) + (ulong)(uVar6 != 0);
  if (bVar3) {
LAB_00505078:
    bVar3 = uVar10 == 0;
    if (uVar9 != 0x7fff000000000000) {
      bVar3 = uVar9 < 0x7fff000000000000;
    }
    uVar18 = uVar10;
    if (!bVar3) {
      uVar13 = uVar8 | 0x800000000000;
      goto LAB_005053c8;
    }
    bVar3 = uVar6 == 0;
    if (uVar7 != 0x7fff000000000000) {
      bVar3 = uVar7 < 0x7fff000000000000;
    }
    if (!bVar3) {
      uVar18 = uVar6;
      uVar13 = uVar15 | 0x800000000000;
      goto LAB_005053c8;
    }
    if (uVar10 == 0 && uVar9 == 0x7fff000000000000) {
      uVar13 = uVar8;
      if (uVar6 == uVar10 && (uVar15 ^ uVar8) == 0x8000000000000000) {
        uVar18 = _DAT_0020f1c0;
        uVar13 = _UNK_0020f1c8;
      }
      goto LAB_005053c8;
    }
    uVar18 = uVar6;
    uVar13 = uVar15;
    if (uVar6 == 0 && uVar7 == 0x7fff000000000000) goto LAB_005053c8;
    if (uVar10 == 0 && (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0) {
      if (uVar6 == 0 && (param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0) {
        uVar18 = uVar6 & uVar10;
        uVar13 = uVar15 & uVar8;
      }
      goto LAB_005053c8;
    }
    uVar18 = uVar10;
    uVar13 = uVar8;
    if (uVar6 == 0 && (param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)
    goto LAB_005053c8;
  }
  else {
    bVar3 = uVar6 != 0;
    if (uVar18 != 0x7ffeffffffffffff) {
      bVar3 = uVar18 < 0x7ffeffffffffffff;
    }
    if (!bVar3) goto LAB_00505078;
  }
  bVar3 = uVar10 < uVar6;
  if (uVar7 != uVar9) {
    bVar3 = uVar9 < uVar7;
  }
  uVar7 = uVar6;
  uVar9 = uVar15;
  if (!bVar3) {
    uVar7 = uVar10;
    uVar9 = uVar8;
    uVar8 = uVar15;
    uVar10 = uVar6;
  }
  uVar6 = uVar9 >> 0x30 & 0x7fff;
  uVar12 = (ushort)(uVar8 >> 0x30) & 0x7fff;
  uVar18 = uVar9 & 0xffffffffffff;
  if ((int)uVar6 == 0) {
    uVar6 = uVar7;
    if (uVar18 != 0) {
      uVar6 = uVar18;
    }
    iVar4 = (int)LZCOUNT(uVar6) + (uint)(uVar18 == 0) * 0x40;
    uVar16 = (ulong)(iVar4 - 0xf);
    uVar15 = uVar7 << (uVar16 & 0x3f);
    uVar13 = uVar18 << (uVar16 & 0x3f);
    uVar18 = uVar7 << (uVar16 & 0x3f);
    uVar6 = 0;
    if (uVar16 != 0) {
      uVar6 = uVar7 >> (-uVar16 & 0x3f);
    }
    bVar3 = (long)(uVar16 - 0x40) < 0;
    uVar7 = 0;
    if (bVar3) {
      uVar7 = uVar15;
    }
    if (bVar3) {
      uVar18 = uVar6 | uVar13;
    }
    uVar6 = (ulong)(0x10 - iVar4);
  }
  uVar15 = uVar8 & 0xffffffffffff;
  if ((uVar8 & 0x7fff000000000000) == 0) {
    uVar13 = uVar8 & 0xffffffffffff;
    uVar15 = uVar10;
    if (uVar13 != 0) {
      uVar15 = uVar13;
    }
    iVar4 = (int)LZCOUNT(uVar15) + (uint)(uVar13 == 0) * 0x40;
    uVar17 = (ulong)(iVar4 - 0xf);
    uVar5 = uVar10 << (uVar17 & 0x3f);
    uVar15 = uVar10 << (uVar17 & 0x3f);
    uVar16 = 0;
    if (uVar17 != 0) {
      uVar16 = uVar10 >> (-uVar17 & 0x3f);
    }
    bVar3 = (long)(uVar17 - 0x40) < 0;
    uVar10 = 0;
    if (bVar3) {
      uVar10 = uVar5;
    }
    if (bVar3) {
      uVar15 = uVar16 | uVar13 << (uVar17 & 0x3f);
    }
    uVar12 = 0x10 - iVar4;
  }
  uVar16 = uVar10 << 3;
  iVar4 = (int)uVar6;
  uVar12 = iVar4 - uVar12;
  uVar13 = (ulong)uVar12;
  uVar10 = uVar10 >> 0x3d | uVar15 << 3 | 0x8000000000000;
  if (uVar12 != 0) {
    if (uVar12 < 0x80) {
      uVar17 = uVar16 << (-uVar13 & 0x3f);
      uVar5 = uVar10 << (-uVar13 & 0x3f);
      uVar15 = 0;
      if (0x80 - uVar13 != 0) {
        uVar15 = uVar16 >> (-(0x80 - uVar13) & 0x3f);
      }
      bVar3 = (long)(0x40 - uVar13) < 0;
      uVar1 = uVar17;
      if (bVar3) {
        uVar1 = uVar15 | uVar5;
      }
      uVar15 = 0;
      if (bVar3) {
        uVar15 = uVar17;
      }
      uVar14 = uVar10 >> (uVar13 & 0x3f);
      uVar17 = 0;
      if (uVar13 != 0) {
        uVar17 = uVar5;
      }
      bVar3 = (long)(uVar13 - 0x40) < 0;
      uVar5 = uVar10 >> (uVar13 & 0x3f);
      if (bVar3) {
        uVar5 = uVar16 >> (uVar13 & 0x3f) | uVar17;
      }
      uVar10 = 0;
      if (bVar3) {
        uVar10 = uVar14;
      }
      uVar16 = uVar5 | (uVar15 != 0 || uVar1 != 0);
    }
    else {
      uVar10 = 0;
      uVar16 = 1;
    }
  }
  uVar15 = uVar7 * 8;
  uVar7 = uVar7 >> 0x3d | uVar18 << 3 | 0x8000000000000;
  if ((long)(uVar9 ^ uVar8) < 0) {
    uVar8 = uVar15 - uVar16;
    uVar7 = uVar7 - (uVar10 + (uVar15 < uVar16));
    uVar18 = _DAT_0020eed0;
    uVar13 = _UNK_0020eed8;
    if (uVar8 == 0 && uVar7 == 0) goto LAB_005053c8;
    if (uVar7 >> 0x33 == 0) {
      uVar10 = uVar8;
      if (uVar7 != 0) {
        uVar10 = uVar7;
      }
      uVar12 = ((int)LZCOUNT(uVar10) + (uint)(uVar7 == 0) * 0x40) - 0xc;
      uVar6 = (ulong)uVar12;
      uVar15 = uVar8 << (uVar6 & 0x3f);
      uVar18 = uVar7 << (uVar6 & 0x3f);
      uVar10 = 0;
      if (uVar6 != 0) {
        uVar10 = uVar8 >> (-uVar6 & 0x3f);
      }
      bVar3 = (long)(uVar6 - 0x40) < 0;
      uVar7 = uVar8 << (uVar6 & 0x3f);
      uVar8 = 0;
      if (bVar3) {
        uVar8 = uVar15;
      }
      if (bVar3) {
        uVar7 = uVar10 | uVar18;
      }
      uVar6 = (ulong)(iVar4 - uVar12);
    }
  }
  else {
    uVar8 = uVar16 + uVar15;
    uVar7 = uVar10 + uVar7 + (ulong)CARRY8(uVar16,uVar15);
    if ((uVar7 >> 0x34 & 1) != 0) {
      uVar10 = uVar7 << 0x3f;
      uVar7 = uVar7 >> 1;
      uVar8 = uVar8 >> 1 | uVar10 | uVar8 & 1;
      uVar6 = (ulong)(iVar4 + 1);
    }
  }
  iVar4 = (int)uVar6;
  uVar9 = uVar9 & 0x8000000000000000;
  if (0x7ffe < iVar4) {
    uVar18 = 0;
    uVar13 = uVar9 | 0x7fff000000000000;
    goto LAB_005053c8;
  }
  if (iVar4 < 1) {
    uVar18 = (ulong)(1U - iVar4);
    lVar11 = (long)(int)(1U - iVar4);
    uVar10 = 0;
    if (0x80 - lVar11 != 0) {
      uVar10 = uVar8 >> (-(0x80 - lVar11) & 0x3fU);
    }
    bVar3 = 0x40 - lVar11 < 0;
    uVar15 = uVar8 << (-lVar11 & 0x3fU);
    uVar6 = uVar15;
    if (bVar3) {
      uVar6 = uVar10 | uVar7 << (-lVar11 & 0x3fU);
    }
    uVar10 = 0;
    if (bVar3) {
      uVar10 = uVar15;
    }
    uVar13 = uVar7 >> (uVar18 & 0x3f);
    uVar15 = 0;
    if (uVar18 != 0) {
      uVar15 = uVar7 << (-uVar18 & 0x3f);
    }
    uVar16 = uVar7 >> (uVar18 & 0x3f);
    uVar7 = 0;
    if ((long)(uVar18 - 0x40) < 0) {
      uVar16 = uVar8 >> (uVar18 & 0x3f) | uVar15;
      uVar7 = uVar13;
    }
    uVar8 = uVar16 | (uVar10 != 0 || uVar6 != 0);
    uVar6 = 0;
  }
  uVar12 = (uint)uVar8 & 7;
  uVar18 = uVar8 >> 3 | uVar7 << 0x3d;
  uVar13 = uVar7 >> 3 & 0xffffffffffff | uVar9 | uVar6 << 0x30;
  iVar4 = FUN_00505ec4();
  if (iVar4 == 2) {
    bVar3 = uVar9 == 0;
LAB_005053a4:
    uVar10 = (ulong)(byte)(bVar3 & (uVar8 & 7) != 0);
    bVar3 = CARRY8(uVar18,uVar10);
    uVar18 = uVar18 + uVar10;
    uVar13 = uVar13 + bVar3;
LAB_005053b8:
    if ((uVar8 & 7) == 0) goto LAB_005053c8;
  }
  else {
    if (iVar4 == 1) {
      bVar3 = uVar9 != 0;
      goto LAB_005053a4;
    }
    if (iVar4 != 0) goto LAB_005053b8;
    uVar10 = (ulong)(4 < uVar12);
    bVar3 = CARRY8(uVar18,uVar10);
    uVar18 = uVar18 + uVar10;
    uVar13 = uVar13 + bVar3;
    if (uVar12 != 4) goto LAB_005053b8;
    bVar3 = CARRY8(uVar18 & 1,uVar18);
    uVar18 = (uVar18 & 1) + uVar18;
    uVar13 = uVar13 + bVar3;
  }
  FUN_00505ef0();
LAB_005053c8:
  auVar2._8_8_ = uVar13;
  auVar2._0_8_ = uVar18;
  return auVar2;
}


// ==== 005053fc  FUN_005053fc  size=228

ulong FUN_005053fc(undefined1 param_1 [16],undefined1 param_2 [16])

{
  bool bVar1;
  ulong uVar2;
  ulong uVar3;
  ulong uVar4;
  ulong uVar5;
  
  uVar5 = param_2._8_8_;
  uVar4 = param_2._0_8_;
  uVar3 = param_1._8_8_;
  uVar2 = param_1._0_8_;
  bVar1 = uVar2 != 0;
  if ((uVar3 & 0x7fffffffffffffff) != 0x7fff000000000000) {
    bVar1 = 0x7fff000000000000 < (uVar3 & 0x7fffffffffffffff);
  }
  if (!bVar1) {
    bVar1 = uVar4 != 0;
    if ((uVar5 & 0x7fffffffffffffff) != 0x7fff000000000000) {
      bVar1 = 0x7fff000000000000 < (uVar5 & 0x7fffffffffffffff);
    }
    if (!bVar1) {
      if ((uVar4 == 0 && uVar2 == 0) &&
          ((param_2 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0 &&
          (param_1 & (undefined1  [16])0x7fffffffffffffff) == (undefined1  [16])0x0)) {
        return 0;
      }
      if ((long)(uVar5 & uVar3) < 0) {
        bVar1 = uVar4 < uVar2;
        if (uVar3 != uVar5) {
          bVar1 = (long)uVar5 < (long)uVar3;
        }
        if (!bVar1) {
          return (ulong)(uVar2 != uVar4 || uVar3 != uVar5);
        }
      }
      else {
        bVar1 = uVar2 < uVar4;
        if (uVar3 != uVar5) {
          bVar1 = (long)uVar3 < (long)uVar5;
        }
        if (!bVar1) {
          return (ulong)(uVar2 != uVar4 || uVar3 != uVar5);
        }
      }
      return 0xffffffff;
    }
  }
  return 1;
}


// ==== 005054e0  FUN_005054e0  size=72

byte FUN_005054e0(undefined1 param_1 [16],undefined1 param_2 [16])

{
  bool bVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar4 = param_1._8_8_ & 0x7fffffffffffffff;
  uVar3 = param_2._8_8_ & 0x7fffffffffffffff;
  bVar1 = param_1._0_8_ != 0;
  if (uVar4 != 0x7fff000000000000) {
    bVar1 = 0x7fff000000000000 < uVar4;
  }
  bVar2 = param_2._0_8_ != 0;
  if (uVar3 != 0x7fff000000000000) {
    bVar2 = 0x7fff000000000000 < uVar3;
  }
  return bVar1 | bVar2;
}


// ==== 00505528  FUN_00505528  size=168

undefined1  [16] FUN_00505528(ulong param_1)

{
  ulong uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  
  uVar5 = param_1 & 0x7fffffffffffffff;
  if (uVar5 + 0xfff0000000000000 >> 0x35 < 0x3ff) {
    lVar6 = uVar5 << 0x3c;
    uVar5 = (uVar5 >> 4) + 0x3c00000000000000;
  }
  else if (uVar5 >> 0x34 < 0x7ff) {
    if (uVar5 == 0) {
      lVar6 = 0;
      uVar5 = 0;
    }
    else {
      uVar7 = (ulong)((int)LZCOUNT(uVar5) + 0x31);
      uVar1 = 0;
      if (uVar7 != 0) {
        uVar1 = uVar5 >> (-uVar7 & 0x3f);
      }
      bVar4 = (long)(uVar7 - 0x40) < 0;
      uVar2 = uVar5 << (uVar7 & 0x3f);
      if (bVar4) {
        uVar2 = uVar1;
      }
      lVar6 = 0;
      if (bVar4) {
        lVar6 = uVar5 << (uVar7 & 0x3f);
      }
      uVar5 = uVar2 ^ 0x1000000000000 | (ulong)(0x3c0c - (int)LZCOUNT(uVar5)) << 0x30;
    }
  }
  else {
    lVar6 = param_1 << 0x3c;
    uVar5 = param_1 >> 4 | 0x7fff000000000000;
  }
  auVar3._8_8_ = uVar5 | param_1 & 0x8000000000000000;
  auVar3._0_8_ = lVar6;
  return auVar3;
}


// ==== 005055d0  FUN_005055d0  size=180

undefined1  [16] FUN_005055d0(uint param_1)

{
  uint uVar1;
  ulong uVar2;
  undefined1 auVar3 [16];
  bool bVar4;
  long lVar5;
  ulong uVar6;
  ulong uVar7;
  
  uVar1 = param_1 & 0x7fffffff;
  if (uVar1 - 0x800000 >> 0x18 < 0x7f) {
    lVar5 = 0;
    uVar6 = (ulong)uVar1 * 0x2000000 + 0x3f80000000000000;
  }
  else if (uVar1 >> 0x17 < 0xff) {
    if (uVar1 == 0) {
      lVar5 = 0;
      uVar6 = 0;
    }
    else {
      uVar7 = (ulong)((int)LZCOUNT(uVar1) + 0x51);
      uVar6 = 0;
      if (uVar7 != 0) {
        uVar6 = (ulong)(uVar1 >> (-uVar7 & 0x3f));
      }
      bVar4 = (long)(uVar7 - 0x40) < 0;
      uVar2 = (ulong)uVar1 << (uVar7 & 0x3f);
      if (bVar4) {
        uVar2 = uVar6;
      }
      lVar5 = 0;
      if (bVar4) {
        lVar5 = (ulong)uVar1 << (uVar7 & 0x3f);
      }
      uVar6 = uVar2 ^ 0x1000000000000 | (ulong)(0x3f89 - (int)LZCOUNT(uVar1)) << 0x30;
    }
  }
  else {
    lVar5 = 0;
    uVar6 = (ulong)param_1 << 0x19 | 0x7fff000000000000;
  }
  auVar3._8_8_ = uVar6 | (ulong)(param_1 & 0x80000000) << 0x20;
  auVar3._0_8_ = lVar5;
  return auVar3;
}


// ==== 00505684  FUN_00505684  size=396

undefined1  [16] FUN_00505684(undefined1 param_1 [16])

{
  ulong uVar1;
  long lVar2;
  undefined1 auVar3 [16];
  ushort uVar4;
  bool bVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar11 = param_1._8_8_;
  uVar8 = param_1._0_8_;
  uVar6 = uVar11 & 0x7fffffffffffffff;
  if (uVar6 + 0xc3ff000000000000 < uVar6 + 0xbc01000000000000) {
    uVar7 = uVar8 >> 0x3c | uVar11 << 4;
    if ((uVar8 & 0xfffffffffffffff) < 0x800000000000001) {
      uVar6 = uVar7 + 0x4000000000000000;
      if ((uVar8 & 0xfffffffffffffff) == 0x800000000000000) {
        uVar6 = uVar6 + (uVar8 >> 0x3c & 1);
      }
      goto LAB_005057fc;
    }
    uVar6 = 0x4000000000000001;
  }
  else {
    bVar5 = uVar8 == 0;
    if (uVar6 != 0x7fff000000000000) {
      bVar5 = uVar6 < 0x7fff000000000000;
    }
    if (!bVar5) {
      uVar6 = uVar8 >> 0x3c | (uVar11 & 0x7fffffffffff) << 4 | 0x7ff8000000000000;
      goto LAB_005057fc;
    }
    if (0x43feffffffffffff < uVar6) {
      uVar6 = 0x7ff0000000000000;
      goto LAB_005057fc;
    }
    uVar4 = (ushort)(uVar6 >> 0x30);
    if (uVar4 < 0x3b91) {
      uVar6 = 0;
      goto LAB_005057fc;
    }
    uVar10 = (ulong)(0x3c01 - uVar4);
    uVar7 = (ulong)(uVar4 - 0x3b81);
    uVar9 = uVar11 & 0xffffffffffff | 0x1000000000000;
    uVar6 = 0;
    if (uVar7 != 0) {
      uVar6 = uVar8 >> (-uVar7 & 0x3f);
    }
    bVar5 = (long)(uVar7 - 0x40) < 0;
    uVar1 = uVar8 << (uVar7 & 0x3f);
    if (bVar5) {
      uVar1 = uVar6 | uVar9 << (uVar7 & 0x3f);
    }
    lVar2 = 0;
    if (bVar5) {
      lVar2 = uVar8 << (uVar7 & 0x3f);
    }
    uVar6 = 0;
    if (uVar10 != 0) {
      uVar6 = uVar9 << (-uVar10 & 0x3f);
    }
    bVar5 = (long)(uVar10 - 0x40) < 0;
    uVar7 = uVar9 >> (uVar10 & 0x3f);
    if (bVar5) {
      uVar7 = uVar8 >> (uVar10 & 0x3f) | uVar6;
    }
    uVar8 = uVar7 & 0xfffffffffffffff | (ulong)(lVar2 != 0 || uVar1 != 0);
    uVar6 = 0;
    if (bVar5) {
      uVar6 = uVar9 >> (uVar10 & 0x3f);
    }
    uVar6 = uVar7 >> 0x3c | uVar6 << 4;
    if (0x800000000000000 < uVar8) {
      uVar6 = uVar6 + 1;
      goto LAB_005057fc;
    }
    if (uVar8 != 0x800000000000000) goto LAB_005057fc;
    uVar7 = uVar7 >> 0x3c & 1;
  }
  uVar6 = uVar7 + uVar6;
LAB_005057fc:
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar6 | uVar11 & 0x8000000000000000;
  return auVar3;
}


// ==== 00505810  FUN_00505810  size=444

uint FUN_00505810(undefined1 param_1 [16])

{
  ulong uVar1;
  long lVar2;
  ushort uVar3;
  bool bVar4;
  uint uVar5;
  ulong uVar6;
  ulong uVar7;
  uint uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  
  uVar9 = param_1._8_8_;
  uVar11 = param_1._0_8_;
  uVar6 = uVar9 & 0x7fffffffffffffff;
  if (uVar6 + 0xc07f000000000000 < uVar6 + 0xbf81000000000000) {
    uVar6 = uVar11;
    if ((uVar9 & 0x1ffffff) != 0x1000000) {
      uVar6 = uVar9 >> 0x18 & 1;
    }
    uVar8 = (uint)(uVar9 >> 0x19);
    if (uVar6 == 0) {
      uVar5 = uVar8 + 0x40000000;
      if (uVar11 == 0 && (uVar9 & 0x1ffffff) == 0x1000000) {
        uVar5 = uVar5 + (uVar8 & 1);
      }
    }
    else {
      uVar5 = uVar8 + 0x40000001;
    }
  }
  else {
    bVar4 = uVar11 == 0;
    if (uVar6 != 0x7fff000000000000) {
      bVar4 = uVar6 < 0x7fff000000000000;
    }
    if (bVar4) {
      if (uVar6 < 0x407f000000000000) {
        uVar3 = (ushort)(uVar6 >> 0x30);
        if (uVar3 < 0x3f11) {
          uVar5 = 0;
        }
        else {
          uVar10 = (ulong)(0x3f81 - uVar3);
          uVar7 = (ulong)(uVar3 - 0x3f01);
          uVar9 = uVar9 & 0xffffffffffff | 0x1000000000000;
          uVar6 = 0;
          if (uVar7 != 0) {
            uVar6 = uVar11 >> (-uVar7 & 0x3f);
          }
          bVar4 = (long)(uVar7 - 0x40) < 0;
          uVar1 = uVar11 << (uVar7 & 0x3f);
          if (bVar4) {
            uVar1 = uVar6 | uVar9 << (uVar7 & 0x3f);
          }
          lVar2 = 0;
          if (bVar4) {
            lVar2 = uVar11 << (uVar7 & 0x3f);
          }
          uVar6 = 0;
          if (uVar10 != 0) {
            uVar6 = uVar9 << (-uVar10 & 0x3f);
          }
          bVar4 = (long)(uVar10 - 0x40) < 0;
          uVar7 = uVar9 >> (uVar10 & 0x3f);
          if (bVar4) {
            uVar7 = uVar11 >> (uVar10 & 0x3f) | uVar6;
          }
          uVar6 = 0;
          if (bVar4) {
            uVar6 = uVar9 >> (uVar10 & 0x3f);
          }
          bVar4 = uVar7 == 0 && (lVar2 == 0 && uVar1 == 0);
          if ((uVar6 & 0x1ffffff) != 0x1000000) {
            bVar4 = (uVar6 >> 0x18 & 1) == 0;
          }
          uVar5 = (uint)(uVar6 >> 0x19);
          if (bVar4) {
            if ((uVar7 == 0 && (lVar2 == 0 && uVar1 == 0)) && (uVar6 & 0x1ffffff) == 0x1000000) {
              uVar5 = (uVar5 & 1) + uVar5;
            }
          }
          else {
            uVar5 = uVar5 + 1;
          }
        }
      }
      else {
        uVar5 = 0x7f800000;
      }
    }
    else {
      uVar5 = (uint)(uVar9 >> 0x19) & 0x3fffff | 0x7fc00000;
    }
  }
  return uVar5 | param_1._12_4_ & 0x80000000;
}


// ==== 005059cc  FUN_005059cc  size=8

undefined1  [16] FUN_005059cc(ulong param_1,ulong param_2,ulong param_3,ulong param_4)

{
  undefined1 auVar1 [16];
  
  auVar1 = FUN_005059d4(param_1,param_2,param_3,param_4,(ulong *)0x0);
  return auVar1;
}


// ==== 005059d4  FUN_005059d4  size=608

undefined1  [16]
FUN_005059d4(ulong param_1,ulong param_2,ulong param_3,ulong param_4,ulong *param_5)

{
  uint uVar1;
  bool bVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong uVar6;
  int iVar7;
  ulong uVar8;
  ulong uVar9;
  ulong uVar10;
  ulong uVar11;
  ulong uVar12;
  ulong uVar13;
  undefined1 auVar14 [16];
  
  bVar2 = param_3 <= param_1;
  if (param_4 != param_2) {
    bVar2 = param_4 <= param_2;
  }
  if (bVar2) {
    if (param_4 == 0) {
      uVar8 = param_3;
      if (param_2 < param_3) {
        uVar3 = LZCOUNT(param_3);
        if (uVar3 != 0) {
          uVar8 = param_3 << (uVar3 & 0x3f);
          param_2 = param_2 << (uVar3 & 0x3f) | (param_1 >> 1) >> ((ulong)~(uint)uVar3 & 0x3f);
          param_1 = param_1 << (uVar3 & 0x3f);
        }
        uVar3 = uVar8 >> 0x20;
        uVar4 = 0;
        if (uVar3 != 0) {
          uVar4 = param_2 / uVar3;
        }
        uVar6 = param_2 - uVar4 * uVar3;
        do {
          if ((uVar4 >> 0x20 == 0) &&
             (uVar10 = uVar4 * (uVar8 & 0xffffffff), uVar9 = param_1 >> 0x20 | uVar6 << 0x20,
             uVar10 < uVar9 || uVar10 - uVar9 == 0)) break;
          uVar6 = uVar6 + uVar3;
          uVar4 = uVar4 - 1;
        } while (uVar6 >> 0x20 == 0);
        uVar9 = (param_1 >> 0x20 | param_2 << 0x20) - uVar4 * uVar8;
        uVar6 = 0;
        if (uVar3 != 0) {
          uVar6 = uVar9 / uVar3;
        }
        uVar10 = uVar9 - uVar6 * uVar3;
        do {
          if ((uVar6 >> 0x20 == 0) &&
             (uVar11 = uVar6 * (uVar8 & 0xffffffff), uVar12 = param_1 & 0xffffffff | uVar10 << 0x20,
             uVar11 < uVar12 || uVar11 - uVar12 == 0)) break;
          uVar10 = uVar10 + uVar3;
          uVar6 = uVar6 - 1;
        } while (uVar10 >> 0x20 == 0);
        uVar3 = 0;
        uVar9 = param_1 & 0xffffffff | uVar9 << 0x20;
      }
      else {
        uVar3 = 0;
        if (param_3 != 0) {
          uVar3 = param_2 / param_3;
        }
        uVar4 = LZCOUNT(param_3);
        uVar6 = param_2 - uVar3 * param_3;
        if (uVar4 != 0) {
          uVar8 = param_3 << (uVar4 & 0x3f);
          uVar6 = uVar6 << (uVar4 & 0x3f) | param_1 >> (-uVar4 & 0x3f);
          param_1 = param_1 << (uVar4 & 0x3f);
        }
        uVar9 = uVar8 >> 0x20;
        uVar4 = 0;
        if (uVar9 != 0) {
          uVar4 = uVar6 / uVar9;
        }
        uVar10 = uVar6 - uVar4 * uVar9;
        do {
          if ((uVar4 >> 0x20 == 0) &&
             (uVar11 = uVar4 * (uVar8 & 0xffffffff), uVar12 = param_1 >> 0x20 | uVar10 << 0x20,
             uVar11 < uVar12 || uVar11 - uVar12 == 0)) break;
          uVar10 = uVar10 + uVar9;
          uVar4 = uVar4 - 1;
        } while (uVar10 >> 0x20 == 0);
        uVar10 = (param_1 >> 0x20 | uVar6 << 0x20) - uVar4 * uVar8;
        uVar6 = 0;
        if (uVar9 != 0) {
          uVar6 = uVar10 / uVar9;
        }
        uVar12 = uVar10 - uVar6 * uVar9;
        do {
          if ((uVar6 >> 0x20 == 0) &&
             (uVar13 = uVar6 * (uVar8 & 0xffffffff), uVar11 = param_1 & 0xffffffff | uVar12 << 0x20,
             uVar13 < uVar11 || uVar13 - uVar11 == 0)) break;
          uVar12 = uVar12 + uVar9;
          uVar6 = uVar6 - 1;
        } while (uVar12 >> 0x20 == 0);
        uVar9 = param_1 & 0xffffffff | uVar10 << 0x20;
      }
      lVar5 = uVar6 + (uVar4 << 0x20);
      if (param_5 != (ulong *)0x0) {
        *param_5 = uVar9 - uVar6 * uVar8 >> (LZCOUNT(param_3) & 0x3fU);
        param_5[1] = 0;
      }
      goto LAB_00505a98;
    }
    uVar1 = (int)LZCOUNT(param_4) - (int)LZCOUNT(param_2);
    uVar3 = (ulong)uVar1;
    uVar8 = 0;
    if (uVar3 != 0) {
      uVar8 = param_3 >> (-uVar3 & 0x3f);
    }
    bVar2 = (long)(uVar3 - 0x40) < 0;
    uVar4 = 0;
    if (bVar2) {
      uVar4 = param_3 << (uVar3 & 0x3f);
    }
    uVar6 = param_3 << (uVar3 & 0x3f);
    if (bVar2) {
      uVar6 = uVar8 | param_4 << (uVar3 & 0x3f);
    }
    lVar5 = 0;
    if (-1 < (int)uVar1) {
      iVar7 = uVar1 + 1;
      do {
        uVar8 = (long)(uVar6 + ~param_2 + (ulong)CARRY8(uVar4,~param_1)) >> 0x3f;
        lVar5 = lVar5 * 2 - uVar8;
        bVar2 = param_1 < (uVar8 & uVar4);
        param_1 = param_1 - (uVar8 & uVar4);
        param_2 = param_2 - ((uVar8 & uVar6) + (ulong)bVar2);
        iVar7 = iVar7 + -1;
        uVar4 = uVar4 >> 1 | uVar6 << 0x3f;
        uVar6 = uVar6 >> 1;
      } while (0 < iVar7);
    }
    if (param_5 != (ulong *)0x0) {
      *param_5 = param_1;
      param_5[1] = param_2;
    }
  }
  else {
    lVar5 = 0;
    if (param_5 != (ulong *)0x0) {
      uVar3 = 0;
      *param_5 = param_1;
      param_5[1] = param_2;
      goto LAB_00505a98;
    }
  }
  uVar3 = 0;
LAB_00505a98:
  auVar14._8_8_ = uVar3;
  auVar14._0_8_ = lVar5;
  return auVar14;
}


// ==== 00505de8  FUN_00505de8  size=44

ulong FUN_00505de8(ulong param_1)

{
  uint uVar1;
  
  if (DAT_00565f20 == '\x01') {
    uVar1 = pthread_key_delete(DAT_00565f24);
    param_1 = (ulong)uVar1;
    DAT_00565f20 = '\0';
  }
  return param_1;
}


// ==== 00505e14  FUN_00505e14  size=52

void FUN_00505e14(void)

{
  int iVar1;
  
  iVar1 = pthread_key_create(&DAT_00565f24,FUN_00505e48);
  if (iVar1 == 0) {
    DAT_00565f20 = 1;
    return;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 00505e48  FUN_00505e48  size=124

ulong FUN_00505e48(long *param_1)

{
  uint uVar1;
  ulong extraout_x0;
  ulong uVar2;
  ulong uVar3;
  
  if (*param_1 != 0) {
    *param_1 = *param_1 + -1;
    uVar1 = pthread_setspecific(DAT_00565f24,param_1);
    return (ulong)uVar1;
  }
  uVar2 = param_1[1];
  if (uVar2 != 0) {
    uVar3 = 0;
    do {
      if (param_1[uVar3 + 2] != 0) {
        free(*(void **)(param_1[uVar3 + 2] + -8));
        uVar2 = param_1[1];
      }
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar2);
  }
  free(param_1);
  return extraout_x0;
}


// ==== 00505ec4  FUN_00505ec4  size=44

undefined4 FUN_00505ec4(void)

{
  ulong uVar1;
  
  uVar1 = fpcr;
  uVar1 = (uVar1 >> 0x16 & 3) - 1;
  if (uVar1 < 3) {
    return *(undefined4 *)(&DAT_0025e3ac + uVar1 * 4);
  }
  return 0;
}


// ==== 00505ef0  FUN_00505ef0  size=20

undefined8 FUN_00505ef0(void)

{
  ulong uVar1;
  
  uVar1 = fpsr;
  fpsr = uVar1 | 0x10;
  return 0;
}


// ==== 00505f10  FUN_00505f10  size=48

char FUN_00505f10(char param_1,char param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  
  if (DAT_00565f5c != '\0') {
    cVar1 = *param_3;
    if (cVar1 == param_1) {
      *param_3 = param_2;
    }
    return cVar1;
  }
  do {
    cVar1 = *param_3;
    if (cVar1 != param_1) {
      return cVar1;
    }
    cVar2 = '\x01';
    bVar3 = (bool)ExclusiveMonitorPass(param_3,0x10);
    if (bVar3) {
      *param_3 = param_2;
      cVar2 = ExclusiveMonitorsStatus();
    }
  } while (cVar2 != '\0');
  return cVar1;
}


