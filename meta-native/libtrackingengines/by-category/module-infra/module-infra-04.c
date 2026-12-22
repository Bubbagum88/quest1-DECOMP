// module-infra part 4 of 23. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0076e6ec  FUN_0076e6ec  [none]
//   0076eb70  FUN_0076eb70  [none]
//   0076ec78  FUN_0076ec78  [none]
//   0076ed78  FUN_0076ed78  [none]
//   0076ee78  FUN_0076ee78  [none]
//   0076ee84  FUN_0076ee84  [none]
//   0076eef8  FUN_0076eef8  [none]
//   0076ef84  FUN_0076ef84  [none]
//   0076ef8c  FUN_0076ef8c  [none]
//   0076efe0  FUN_0076efe0  [none]
//   0076f054  FUN_0076f054  [none]
//   0076f080  FUN_0076f080  [none]
//   007702cc  FUN_007702cc  [none]
//   007705a0  FUN_007705a0  [none]
//   007705b8  FUN_007705b8  [none]
//   007708a8  FUN_007708a8  [none]
//   00770a08  FUN_00770a08  [none]
//   00770e24  FUN_00770e24  [none]
//   00771260  FUN_00771260  [none]
//   007715e8  FUN_007715e8  [none]
//   007716b0  FUN_007716b0  [none]
//   007718c4  FUN_007718c4  [none]
//   00771930  FUN_00771930  [none]
//   00771978  FUN_00771978  [none]
//   00771b8c  FUN_00771b8c  [none]
//   00771bd0  FUN_00771bd0  [none]
//   00771c20  FUN_00771c20  [none]
//   00771dd0  FUN_00771dd0  [none]
//   00771e18  FUN_00771e18  [none]
//   00771e5c  FUN_00771e5c  [none]
//   00771eac  FUN_00771eac  [none]
//   00772198  FUN_00772198  [none]
//   00772244  FUN_00772244  [none]
//   007722ec  FUN_007722ec  [none]
//   00772780  FUN_00772780  [none]
//   00772d70  FUN_00772d70  [none]
//   00772e1c  FUN_00772e1c  [none]
//   00772ec4  FUN_00772ec4  [none]
//   007731e4  FUN_007731e4  [none]
//   00773430  FUN_00773430  [none]
//   007739d0  FUN_007739d0  [none]
//   00773a7c  FUN_00773a7c  [none]
//   0077432c  FUN_0077432c  [none]
//   00774354  FUN_00774354  [none]
//   00774508  FUN_00774508  [none]
//   00774a88  FUN_00774a88  [none]
//   00774b34  FUN_00774b34  [none]
//   00774bdc  FUN_00774bdc  [none]
//   00775070  FUN_00775070  [none]
//   00775694  FUN_00775694  [none]
//   00775740  FUN_00775740  [none]
//   007757e8  FUN_007757e8  [none]
//   00776148  FUN_00776148  [none]
//   007761f4  FUN_007761f4  [none]
//   0077629c  FUN_0077629c  [none]
//   00776874  FUN_00776874  [none]
//   00776df8  FUN_00776df8  [none]
//   00776ea4  FUN_00776ea4  [none]
//   00776f4c  FUN_00776f4c  [none]
//   0077745c  FUN_0077745c  [none]
//   00777a88  FUN_00777a88  [none]
//   00777b34  FUN_00777b34  [none]
//   00777bdc  FUN_00777bdc  [none]
//   00778198  FUN_00778198  [none]
//   007783c0  FUN_007783c0  [none]
//   00778588  FUN_00778588  [none]
//   00778e24  FUN_00778e24  [none]
//   00778ed0  FUN_00778ed0  [none]
//   00778f78  FUN_00778f78  [none]
//   00779478  FUN_00779478  [none]
//   007799f8  FUN_007799f8  [none]
//   00779aa4  FUN_00779aa4  [none]
//   00779b4c  FUN_00779b4c  [none]
//   0077a154  FUN_0077a154  [none]
//   0077a200  FUN_0077a200  [none]
//   0077a2a8  FUN_0077a2a8  [none]

// ==== 0076e6ec  FUN_0076e6ec  size=1012

undefined4
FUN_0076e6ec(undefined4 param_1,undefined4 param_2,undefined2 param_3,uint param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            code *param_13,undefined8 param_14)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined2 local_d8;
  void *local_d0;
  void *pvStack_c8;
  undefined8 uStack_c0;
  void *local_b8;
  void *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  long lStack_88;
  void *local_80;
  void *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined2 local_44 [2];
  
  local_68 = param_7;
  uStack_60 = param_6;
  local_58 = param_5;
  local_44[0] = param_3;
  if (((*PTR_DAT_01998f30 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_01998f30), puVar2 = PTR_DAT_01998f48, puVar1 = PTR_DAT_01998f40,
     iVar3 != 0)) {
    *(char **)(PTR_DAT_01998f40 + 8) = "::RIPC_NS::InvalidResponse";
    *(undefined8 *)(puVar1 + 0x10) = 4;
    *(undefined4 *)(puVar1 + 0x18) = 0xf8e376d1;
    puVar1[0x1c] = 1;
    *(undefined **)puVar1 = puVar2 + 0x10;
    FUN_01921464(PTR_DAT_01998f30);
  }
  puVar1 = PTR_DAT_01998f38;
  local_d8 = 0;
  local_78 = (void *)0x0;
  uStack_70 = 0;
  pvStack_c8 = (void *)0x0;
  local_d0 = (void *)0x0;
  local_b8 = (void *)0x0;
  uStack_c0 = 0;
  local_e0 = PTR_DAT_01998f38 + 0x10;
  uStack_a8 = 0;
  local_b0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_a0 = (void *)0x0;
  lStack_88 = 0;
  local_90 = 0;
  local_80 = (void *)0x0;
                    /* try { // try from 0076e758 to 0076e7d3 has its CatchHandler @ 0076eaf4 */
  uVar4 = FUN_0076e218(&local_e0,0,local_44,2,1,1);
  puVar2 = PTR_DAT_01998f40;
  if ((uVar4 & 1) != 0) {
    lStack_88 = lStack_88 + 2;
    uVar4 = FUN_0076e218(&local_e0,lStack_88,PTR_DAT_01998f40 + 0x18,4,1,(char)local_d8 == '\0');
    if ((uVar4 & 1) != 0) {
      lStack_88 = lStack_88 + 4;
      uVar4 = (**(code **)(*(long *)puVar2 + 0x28))(puVar2,param_12,&local_e0);
      if ((uVar4 & 1) != 0) {
        if (param_4 == 0) goto LAB_0076e9bc;
                    /* try { // try from 0076e7dc to 0076e7df has its CatchHandler @ 0076eaec */
        local_e8 = FUN_018069b4();
                    /* try { // try from 0076e7e4 to 0076e7e7 has its CatchHandler @ 0076eae8 */
        uVar5 = FUN_01806ba8();
                    /* try { // try from 0076e7f0 to 0076e7fb has its CatchHandler @ 0076eae4 */
        local_f0 = FUN_01806c1c(param_8,param_9);
                    /* try { // try from 0076e804 to 0076e80f has its CatchHandler @ 0076eae0 */
        local_f8 = FUN_01806c1c(param_9,param_10);
                    /* try { // try from 0076e814 to 0076e9ab has its CatchHandler @ 0076eaf0 */
        local_100 = FUN_01806c1c(param_10,uVar5);
        uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_58,8,1,(char)local_d8 == '\0');
        if ((uVar4 & 1) != 0) {
          lStack_88 = lStack_88 + 8;
          uVar4 = FUN_0076e218(&local_e0,lStack_88,&uStack_60,8,1,(char)local_d8 == '\0');
          if ((uVar4 & 1) != 0) {
            lStack_88 = lStack_88 + 8;
            uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_68,8,1,(char)local_d8 == '\0');
            if ((uVar4 & 1) != 0) {
              lStack_88 = lStack_88 + 8;
              uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_e8,8,1,(char)local_d8 == '\0');
              if ((uVar4 & 1) != 0) {
                lStack_88 = lStack_88 + 8;
                if ((param_4 & 0xfffffffe) != 2) {
LAB_0076e984:
                  if (param_4 == 3) {
                    uVar4 = FUN_0076e218(&local_e0,lStack_88,&param_11,8,1,(char)local_d8 == '\0');
                    if ((uVar4 & 1) == 0) goto LAB_0076ea08;
                    lStack_88 = lStack_88 + 8;
                  }
LAB_0076e9bc:
                    /* try { // try from 0076e9bc to 0076e9ff has its CatchHandler @ 0076eaf4 */
                  FUN_0076eb70(param_1,param_2,&local_e0);
                  FUN_0076ec78(param_1,param_2,&local_e0);
                  FUN_0076ed78(param_1,param_2,&local_e0);
                  (*param_13)(param_14,local_80,(int)local_78 - (int)local_80);
                  uVar6 = 1;
                  goto LAB_0076ea0c;
                }
                uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_f0,8,1,(char)local_d8 == '\0');
                if ((uVar4 & 1) != 0) {
                  lStack_88 = lStack_88 + 8;
                  uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_f8,8,1,(char)local_d8 == '\0');
                  if ((uVar4 & 1) != 0) {
                    lStack_88 = lStack_88 + 8;
                    uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_100,8,1,(char)local_d8 == '\0');
                    if ((uVar4 & 1) != 0) {
                      lStack_88 = lStack_88 + 8;
                      goto LAB_0076e984;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0076ea08:
  uVar6 = 0;
LAB_0076ea0c:
  local_e0 = puVar1 + 0x10;
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  local_e0 = PTR_DAT_01998f28 + 0x10;
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (local_d0 != (void *)0x0) {
    pvStack_c8 = local_d0;
    free(local_d0);
  }
  return uVar6;
}


// ==== 0076eb70  FUN_0076eb70  size=264

void FUN_0076eb70(int param_1,undefined4 param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_34;
  
  puVar5 = *(undefined4 **)(param_3 + 0x10);
  puVar1 = *(undefined4 **)(param_3 + 0x18);
  if (puVar5 != puVar1) {
    if (param_1 == 0) {
      do {
        if (**(int **)(puVar5 + 2) == -1) {
          local_34 = 0;
          uVar2 = puVar5[1];
          puVar4 = &local_34;
        }
        else {
          uVar3 = FUN_018061d4(param_2,0);
          uVar2 = puVar5[1];
          *puVar5 = uVar3;
          puVar4 = puVar5;
        }
        FUN_0076e218(param_3,uVar2,puVar4,4,0,0);
        puVar5 = puVar5 + 4;
      } while (puVar1 != puVar5);
    }
    else {
      do {
        if (**(int **)(puVar5 + 2) == -1) {
          local_34 = 0;
          uVar2 = puVar5[1];
          puVar4 = &local_34;
        }
        else {
          uVar3 = FUN_0180625c(param_1,param_2,0);
          uVar2 = puVar5[1];
          *puVar5 = uVar3;
          puVar4 = puVar5;
        }
        FUN_0076e218(param_3,uVar2,puVar4,4,0,0);
        puVar5 = puVar5 + 4;
      } while (puVar1 != puVar5);
    }
  }
  return;
}


// ==== 0076ec78  FUN_0076ec78  size=256

void FUN_0076ec78(int param_1,undefined4 param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_34;
  
  puVar5 = *(undefined4 **)(param_3 + 0x28);
  puVar1 = *(undefined4 **)(param_3 + 0x30);
  if (puVar5 != puVar1) {
    if (param_1 == 0) {
      do {
        if (**(long **)(puVar5 + 2) == 0) {
          local_34 = 0;
          uVar2 = puVar5[1];
          puVar4 = &local_34;
        }
        else {
          uVar3 = FUN_018063fc(param_2,0);
          uVar2 = puVar5[1];
          *puVar5 = uVar3;
          puVar4 = puVar5;
        }
        FUN_0076e218(param_3,uVar2,puVar4,4,0,0);
        puVar5 = puVar5 + 4;
      } while (puVar1 != puVar5);
    }
    else {
      do {
        if (**(long **)(puVar5 + 2) == 0) {
          local_34 = 0;
          uVar2 = puVar5[1];
          puVar4 = &local_34;
        }
        else {
          uVar3 = FUN_01806484(param_1,param_2,0);
          uVar2 = puVar5[1];
          *puVar5 = uVar3;
          puVar4 = puVar5;
        }
        FUN_0076e218(param_3,uVar2,puVar4,4,0,0);
        puVar5 = puVar5 + 4;
      } while (puVar1 != puVar5);
    }
  }
  return;
}


// ==== 0076ed78  FUN_0076ed78  size=256

void FUN_0076ed78(int param_1,undefined4 param_2,long param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 local_34;
  
  puVar5 = *(undefined4 **)(param_3 + 0x40);
  puVar1 = *(undefined4 **)(param_3 + 0x48);
  if (puVar5 != puVar1) {
    if (param_1 == 0) {
      do {
        if (**(long **)(puVar5 + 2) == 0) {
          local_34 = 0;
          uVar2 = puVar5[1];
          puVar4 = &local_34;
        }
        else {
          uVar3 = FUN_01806624(param_2,0);
          uVar2 = puVar5[1];
          *puVar5 = uVar3;
          puVar4 = puVar5;
        }
        FUN_0076e218(param_3,uVar2,puVar4,4,0,0);
        puVar5 = puVar5 + 4;
      } while (puVar1 != puVar5);
    }
    else {
      do {
        if (**(long **)(puVar5 + 2) == 0) {
          local_34 = 0;
          uVar2 = puVar5[1];
          puVar4 = &local_34;
        }
        else {
          uVar3 = FUN_018066ac(param_1,param_2,0);
          uVar2 = puVar5[1];
          *puVar5 = uVar3;
          puVar4 = puVar5;
        }
        FUN_0076e218(param_3,uVar2,puVar4,4,0,0);
        puVar5 = puVar5 + 4;
      } while (puVar1 != puVar5);
    }
  }
  return;
}


// ==== 0076ee78  FUN_0076ee78  size=12

long FUN_0076ee78(long param_1)

{
  return *(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60);
}


// ==== 0076ee84  FUN_0076ee84  size=116

void FUN_0076ee84(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0xc];
  *param_1 = (long)(PTR_DAT_01998f38 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0xd] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[8];
  *param_1 = (long)(PTR_DAT_01998f28 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[9] = (long)pvVar1;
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
    return;
  }
  return;
}


// ==== 0076eef8  FUN_0076eef8  size=140

void FUN_0076eef8(ulong *param_1,long param_2)

{
  size_t __n;
  undefined1 *__dest;
  char *__s;
  ulong uVar1;
  
  __s = *(char **)(param_2 + 8);
  __n = strlen(__s);
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(param_1);
  }
  if (__n < 0x17) {
    __dest = (undefined1 *)((long)param_1 + 1);
    *(char *)param_1 = (char)((int)__n << 1);
    if (__n == 0) goto LAB_0076ef68;
  }
  else {
    uVar1 = __n + 0x10 & 0xfffffffffffffff0;
    __dest = (undefined1 *)FUN_0068b3fc(uVar1);
    param_1[1] = __n;
    param_1[2] = (ulong)__dest;
    *param_1 = uVar1 | 1;
  }
  memcpy(__dest,__s,__n);
LAB_0076ef68:
  __dest[__n] = 0;
  return;
}


// ==== 0076ef84  FUN_0076ef84  size=8

undefined1 FUN_0076ef84(long param_1)

{
  return *(undefined1 *)(param_1 + 0x1c);
}


// ==== 0076ef8c  FUN_0076ef8c  size=84

uint FUN_0076ef8c(long param_1,undefined8 param_2,long param_3)

{
  uint uVar1;
  long lVar2;
  
  lVar2 = *(long *)(param_1 + 0x10);
  uVar1 = FUN_0076e218(param_3,*(undefined8 *)(param_3 + 0x58),param_2,lVar2,1,
                       *(char *)(param_3 + 8) == '\0');
  if ((uVar1 & 1) != 0) {
    *(long *)(param_3 + 0x58) = *(long *)(param_3 + 0x58) + lVar2;
  }
  return uVar1 & 1;
}


// ==== 0076efe0  FUN_0076efe0  size=116

void FUN_0076efe0(long *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)param_1[0xc];
  *param_1 = (long)(PTR_DAT_01998f38 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[0xd] = (long)pvVar1;
    free(pvVar1);
  }
  pvVar1 = (void *)param_1[8];
  *param_1 = (long)(PTR_DAT_01998f28 + 0x10);
  if (pvVar1 != (void *)0x0) {
    param_1[9] = (long)pvVar1;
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


// ==== 0076f054  FUN_0076f054  size=44

undefined8 FUN_0076f054(long param_1,ulong param_2)

{
  ulong uVar1;
  
  uVar1 = *(long *)(param_1 + 0x68) - *(long *)(param_1 + 0x60);
  if (uVar1 < param_2) {
    FUN_0075a96c((long *)(param_1 + 0x60),param_2 - uVar1);
  }
  return 1;
}


// ==== 0076f080  FUN_0076f080  size=220

undefined8
FUN_0076f080(long *param_1,long param_2,long param_3,undefined8 param_4,undefined8 param_5,
            undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 auStack_b0 [8];
  undefined8 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined1 *local_80;
  undefined1 **ppuStack_78;
  undefined1 *puStack_70;
  undefined8 uStack_68;
  
  uVar2 = 0;
  if (((param_3 != 0) && (param_2 != 0)) && (*param_1 != 0)) {
    puStack_70 = auStack_b0;
    ppuStack_78 = &local_80;
    uStack_68 = 0xffffff80ffffffd8;
    local_a8 = param_4;
    local_a0 = param_5;
    uStack_98 = param_6;
    local_90 = param_7;
    uStack_88 = param_8;
    local_80 = (undefined1 *)register0x00000008;
    uVar2 = (**(code **)(*(long *)*param_1 + 0x118))();
    cVar1 = (**(code **)(*(long *)*param_1 + 0x720))((long *)*param_1);
    if (cVar1 != '\0') {
      (**(code **)(*(long *)*param_1 + 0x80))();
      (**(code **)(*(long *)*param_1 + 0x88))();
    }
  }
  return uVar2;
}


// ==== 007702cc  FUN_007702cc  size=648

void FUN_007702cc(long *param_1)

{
  undefined8 *puVar1;
  void *pvVar2;
  long lVar3;
  long *plVar4;
  void *__ptr;
  long *plVar5;
  code *pcVar6;
  void *pvVar7;
  
  *param_1 = (long)(PTR_DAT_01999000 + 0x10);
                    /* try { // try from 007702ec to 007702ef has its CatchHandler @ 00770554 */
  FUN_007705b8();
  puVar1 = (undefined8 *)param_1[0x25];
  while (puVar1 != (undefined8 *)0x0) {
    plVar4 = (long *)puVar1[4];
    pvVar2 = (void *)*puVar1;
    if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    free(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = (void *)param_1[0x23];
  param_1[0x23] = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  puVar1 = (undefined8 *)param_1[0x20];
  while (puVar1 != (undefined8 *)0x0) {
    plVar4 = (long *)puVar1[4];
    pvVar2 = (void *)*puVar1;
    if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    free(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = (void *)param_1[0x1e];
  param_1[0x1e] = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  FUN_01910c18(param_1 + 0x19);
  puVar1 = (undefined8 *)param_1[0x16];
  while (puVar1 != (undefined8 *)0x0) {
    plVar4 = (long *)puVar1[4];
    pvVar2 = (void *)*puVar1;
    if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0)
       ) {
      (**(code **)(*plVar4 + 0x10))(plVar4);
      FUN_01910a4c(plVar4);
    }
    free(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = (void *)param_1[0x14];
  param_1[0x14] = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  puVar1 = (undefined8 *)param_1[0x11];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    if ((*(byte *)(puVar1 + 2) & 1) != 0) {
      free((void *)puVar1[4]);
    }
    free(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = (void *)param_1[0xf];
  param_1[0xf] = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  puVar1 = (undefined8 *)param_1[0xc];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    if ((*(byte *)(puVar1 + 2) & 1) != 0) {
      free((void *)puVar1[4]);
    }
    free(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = (void *)param_1[10];
  param_1[10] = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  puVar1 = (undefined8 *)param_1[7];
  while (puVar1 != (undefined8 *)0x0) {
    pvVar2 = (void *)*puVar1;
    if ((*(byte *)(puVar1 + 2) & 1) != 0) {
      free((void *)puVar1[4]);
    }
    free(puVar1);
    puVar1 = (undefined8 *)pvVar2;
  }
  pvVar2 = (void *)param_1[5];
  param_1[5] = 0;
  if (pvVar2 != (void *)0x0) {
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[1];
  if (pvVar2 == (void *)0x0) {
    return;
  }
  pvVar7 = (void *)param_1[2];
  __ptr = pvVar2;
  if (pvVar7 != pvVar2) {
    do {
      plVar4 = *(long **)((long)pvVar7 + -0x10);
      plVar5 = (long *)((long)pvVar7 + -0x30);
      pvVar7 = (void *)((long)pvVar7 + -0x40);
      if (plVar5 == plVar4) {
        pcVar6 = *(code **)(*plVar4 + 0x20);
LAB_007704fc:
        (*pcVar6)();
      }
      else if (plVar4 != (long *)0x0) {
        pcVar6 = *(code **)(*plVar4 + 0x28);
        goto LAB_007704fc;
      }
    } while (pvVar2 != pvVar7);
    __ptr = (void *)param_1[1];
  }
  param_1[2] = (long)pvVar2;
  free(__ptr);
  return;
}


// ==== 007705a0  FUN_007705a0  size=24

void FUN_007705a0(void *param_1)

{
  FUN_007702cc();
  free(param_1);
  return;
}


// ==== 007705b8  FUN_007705b8  size=744

void FUN_007705b8(long param_1)

{
  undefined8 *puVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  void *pvVar5;
  
  puVar1 = (undefined8 *)(param_1 + 0x20);
  if ((int)*puVar1 != 0) {
    FUN_018057ec(*puVar1);
    *(undefined4 *)puVar1 = 0;
  }
  if (*(char *)(param_1 + 0x24) != '\0') {
    FUN_0180558c();
    *(undefined1 *)(param_1 + 0x24) = 0;
  }
  if (*(long *)(param_1 + 0x108) != 0) {
    puVar1 = (undefined8 *)*(void **)(param_1 + 0x100);
    while (puVar1 != (undefined8 *)0x0) {
      plVar4 = (long *)puVar1[4];
      pvVar5 = (void *)*puVar1;
      if ((plVar4 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_01910a4c(plVar4);
      }
      free(puVar1);
      puVar1 = (undefined8 *)pvVar5;
    }
    lVar2 = *(long *)(param_1 + 0xf8);
    *(undefined8 *)(param_1 + 0x100) = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 0xf0) + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    *(undefined8 *)(param_1 + 0x108) = 0;
  }
  if (*(long *)(param_1 + 0x130) != 0) {
    puVar1 = (undefined8 *)*(void **)(param_1 + 0x128);
    while (puVar1 != (undefined8 *)0x0) {
      plVar4 = (long *)puVar1[4];
      pvVar5 = (void *)*puVar1;
      if ((plVar4 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_01910a4c(plVar4);
      }
      free(puVar1);
      puVar1 = (undefined8 *)pvVar5;
    }
    lVar2 = *(long *)(param_1 + 0x120);
    *(undefined8 *)(param_1 + 0x128) = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 0x118) + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    *(undefined8 *)(param_1 + 0x130) = 0;
  }
  if (*(long *)(param_1 + 0x40) != 0) {
    puVar1 = (undefined8 *)*(void **)(param_1 + 0x38);
    while (puVar1 != (undefined8 *)0x0) {
      pvVar5 = (void *)*puVar1;
      if ((*(byte *)(puVar1 + 2) & 1) != 0) {
        free((void *)puVar1[4]);
      }
      free(puVar1);
      puVar1 = (undefined8 *)pvVar5;
    }
    lVar2 = *(long *)(param_1 + 0x30);
    *(undefined8 *)(param_1 + 0x38) = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 0x28) + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  if (*(long *)(param_1 + 0x68) != 0) {
    puVar1 = (undefined8 *)*(void **)(param_1 + 0x60);
    while (puVar1 != (undefined8 *)0x0) {
      pvVar5 = (void *)*puVar1;
      if ((*(byte *)(puVar1 + 2) & 1) != 0) {
        free((void *)puVar1[4]);
      }
      free(puVar1);
      puVar1 = (undefined8 *)pvVar5;
    }
    lVar2 = *(long *)(param_1 + 0x58);
    *(undefined8 *)(param_1 + 0x60) = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 0x50) + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    *(undefined8 *)(param_1 + 0x68) = 0;
  }
  if (*(long *)(param_1 + 0x90) != 0) {
    puVar1 = (undefined8 *)*(void **)(param_1 + 0x88);
    while (puVar1 != (undefined8 *)0x0) {
      pvVar5 = (void *)*puVar1;
      if ((*(byte *)(puVar1 + 2) & 1) != 0) {
        free((void *)puVar1[4]);
      }
      free(puVar1);
      puVar1 = (undefined8 *)pvVar5;
    }
    lVar2 = *(long *)(param_1 + 0x80);
    *(undefined8 *)(param_1 + 0x88) = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 0x78) + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    *(undefined8 *)(param_1 + 0x90) = 0;
  }
  if (*(long *)(param_1 + 0xb8) != 0) {
    puVar1 = (undefined8 *)*(void **)(param_1 + 0xb0);
    while (puVar1 != (undefined8 *)0x0) {
      plVar4 = (long *)puVar1[4];
      pvVar5 = (void *)*puVar1;
      if ((plVar4 != (long *)0x0) &&
         (lVar2 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar2 == 0)) {
        (**(code **)(*plVar4 + 0x10))(plVar4);
        FUN_01910a4c(plVar4);
      }
      free(puVar1);
      puVar1 = (undefined8 *)pvVar5;
    }
    lVar2 = *(long *)(param_1 + 0xa8);
    *(undefined8 *)(param_1 + 0xb0) = 0;
    if (lVar2 != 0) {
      lVar3 = 0;
      do {
        *(undefined8 *)(*(long *)(param_1 + 0xa0) + lVar3 * 8) = 0;
        lVar3 = lVar3 + 1;
      } while (lVar2 != lVar3);
    }
    *(undefined8 *)(param_1 + 0xb8) = 0;
  }
  return;
}


// ==== 007708a8  FUN_007708a8  size=352

undefined8
FUN_007708a8(long param_1,undefined8 param_2,undefined4 param_3,uint param_4,ulong param_5,
            undefined4 param_6,long param_7,undefined8 param_8,undefined8 param_9)

{
  undefined *puVar1;
  undefined *puVar2;
  byte bVar3;
  int iVar4;
  undefined4 local_48;
  int local_44;
  
  puVar1 = PTR_DAT_01999010;
  if ((param_4 & 0xffff) == 1) {
    if (((*PTR_DAT_01999008 & 1) == 0) &&
       (iVar4 = FUN_0192134c(PTR_DAT_01999008), puVar2 = PTR_DAT_01999018, iVar4 != 0)) {
      *(undefined8 *)(puVar1 + 8) = 0;
      *(undefined8 *)puVar1 = 0;
      *(undefined8 *)(puVar1 + 0x18) = 0;
      *(undefined8 *)(puVar1 + 0x10) = 0;
      *(undefined4 *)(puVar1 + 0x18) = 0x1315f8f1;
      *(char **)(puVar1 + 8) = "NoResponse";
      *(undefined8 *)(puVar1 + 0x10) = 0;
      puVar1[0x1c] = 0;
      *(undefined **)puVar1 = puVar2 + 0x10;
      FUN_01921464(PTR_DAT_01999008);
    }
    local_44 = 0;
    bVar3 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),&local_44,4,1,
                         *(char *)(param_7 + 8) == '\0');
    if ((bVar3 & 1) != 0) {
      *(long *)(param_7 + 0x58) = *(long *)(param_7 + 0x58) + 4;
    }
    if ((bVar3 & *(int *)(puVar1 + 0x18) == local_44) != 0) {
      return 0;
    }
  }
  if ((param_5 & 1) == 0) {
    local_48 = 0;
    FUN_0076e6ec(*(undefined8 *)(param_1 + 0x20),param_3,param_4,param_6,0,0,0,0,0,0,0,&local_48,
                 param_8,param_9);
  }
  return 0;
}


// ==== 00770a08  FUN_00770a08  size=900

void FUN_00770a08(undefined8 param_1,undefined8 param_2,int param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  size_t sVar2;
  void *pvVar3;
  ulong uVar4;
  ulong local_88;
  size_t local_80;
  void *local_78;
  ulong local_70;
  size_t local_68;
  void *local_60;
  ulong local_58;
  size_t local_50;
  void *local_48;
  
  if (param_3 == 5) {
    uVar1 = *param_4;
    sVar2 = strlen((char *)(param_4 + 1));
    if (0xffffffffffffffef < sVar2) goto LAB_00770d64;
    if (sVar2 < 0x17) {
      pvVar3 = (void *)((ulong)&local_58 | 1);
      local_58 = CONCAT71(local_58._1_7_,(char)((int)sVar2 << 1));
      if (sVar2 != 0) goto LAB_00770b38;
    }
    else {
      uVar4 = sVar2 + 0x10 & 0xfffffffffffffff0;
      pvVar3 = (void *)FUN_0068b3fc(uVar4);
      local_58 = uVar4 | 1;
      local_50 = sVar2;
      local_48 = pvVar3;
LAB_00770b38:
      memcpy(pvVar3,param_4 + 1,sVar2);
    }
    *(undefined1 *)((long)pvVar3 + sVar2) = 0;
    sVar2 = strlen((char *)(param_4 + 0x41));
    if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 00770d74 to 00770d7b has its CatchHandler @ 00770df8 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_70);
    }
    if (sVar2 < 0x17) {
      pvVar3 = (void *)((ulong)&local_70 | 1);
      local_70 = CONCAT71(local_70._1_7_,(char)((int)sVar2 << 1));
      if (sVar2 != 0) goto LAB_00770c10;
    }
    else {
      uVar4 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00770bf8 to 00770bff has its CatchHandler @ 00770df8 */
      pvVar3 = (void *)FUN_0068b3fc(uVar4);
      local_70 = uVar4 | 1;
      local_68 = sVar2;
      local_60 = pvVar3;
LAB_00770c10:
      memcpy(pvVar3,param_4 + 0x41,sVar2);
    }
    *(undefined1 *)((long)pvVar3 + sVar2) = 0;
    sVar2 = strlen((char *)(param_4 + 0x81));
    if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 00770d84 to 00770d8b has its CatchHandler @ 00770dc8 */
                    /* WARNING: Subroutine does not return */
      FUN_0191156c(&local_88);
    }
    if (sVar2 < 0x17) {
      pvVar3 = (void *)((ulong)&local_88 | 1);
      local_88 = CONCAT71(local_88._1_7_,(char)((int)sVar2 << 1));
      if (sVar2 != 0) goto LAB_00770cd4;
    }
    else {
      uVar4 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00770cbc to 00770cc3 has its CatchHandler @ 00770dc8 */
      pvVar3 = (void *)FUN_0068b3fc(uVar4);
      local_88 = uVar4 | 1;
      local_80 = sVar2;
      local_78 = pvVar3;
LAB_00770cd4:
      memcpy(pvVar3,param_4 + 0x81,sVar2);
    }
    *(undefined1 *)((long)pvVar3 + sVar2) = 0;
                    /* try { // try from 00770cf0 to 00770d07 has its CatchHandler @ 00770d8c */
    FUN_00771260(param_1,uVar1,&local_58,&local_70,&local_88,param_4[0xc1],param_4[0xc2]);
    goto LAB_00770d08;
  }
  if (param_3 != 4) {
    return;
  }
  uVar1 = *param_4;
  sVar2 = strlen((char *)(param_4 + 1));
  if (0xffffffffffffffef < sVar2) {
LAB_00770d64:
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_58);
  }
  if (sVar2 < 0x17) {
    pvVar3 = (void *)((ulong)&local_58 | 1);
    local_58 = CONCAT71(local_58._1_7_,(char)((int)sVar2 << 1));
    if (sVar2 != 0) goto LAB_00770acc;
  }
  else {
    uVar4 = sVar2 + 0x10 & 0xfffffffffffffff0;
    pvVar3 = (void *)FUN_0068b3fc(uVar4);
    local_58 = uVar4 | 1;
    local_50 = sVar2;
    local_48 = pvVar3;
LAB_00770acc:
    memcpy(pvVar3,param_4 + 1,sVar2);
  }
  *(undefined1 *)((long)pvVar3 + sVar2) = 0;
  sVar2 = strlen((char *)(param_4 + 0x41));
  if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 00770d6c to 00770d73 has its CatchHandler @ 00770e08 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_70);
  }
  if (sVar2 < 0x17) {
    pvVar3 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)((int)sVar2 << 1));
    if (sVar2 != 0) goto LAB_00770ba4;
  }
  else {
    uVar4 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00770b8c to 00770b93 has its CatchHandler @ 00770e08 */
    pvVar3 = (void *)FUN_0068b3fc(uVar4);
    local_70 = uVar4 | 1;
    local_68 = sVar2;
    local_60 = pvVar3;
LAB_00770ba4:
    memcpy(pvVar3,param_4 + 0x41,sVar2);
  }
  *(undefined1 *)((long)pvVar3 + sVar2) = 0;
  sVar2 = strlen((char *)(param_4 + 0x81));
  if (0xffffffffffffffef < sVar2) {
                    /* try { // try from 00770d7c to 00770d83 has its CatchHandler @ 00770dd8 */
                    /* WARNING: Subroutine does not return */
    FUN_0191156c(&local_88);
  }
  if (sVar2 < 0x17) {
    pvVar3 = (void *)((ulong)&local_88 | 1);
    local_88 = CONCAT71(local_88._1_7_,(char)((int)sVar2 << 1));
    if (sVar2 != 0) goto LAB_00770c7c;
  }
  else {
    uVar4 = sVar2 + 0x10 & 0xfffffffffffffff0;
                    /* try { // try from 00770c64 to 00770c6b has its CatchHandler @ 00770dd8 */
    pvVar3 = (void *)FUN_0068b3fc(uVar4);
    local_88 = uVar4 | 1;
    local_80 = sVar2;
    local_78 = pvVar3;
LAB_00770c7c:
    memcpy(pvVar3,param_4 + 0x81,sVar2);
  }
  *(undefined1 *)((long)pvVar3 + sVar2) = 0;
                    /* try { // try from 00770c98 to 00770caf has its CatchHandler @ 00770d90 */
  FUN_00770e24(param_1,uVar1,&local_58,&local_70,&local_88,param_4[0xc1],param_4[0xc2]);
LAB_00770d08:
  if ((local_88 & 1) != 0) {
    free(local_78);
  }
  if ((local_70 & 1) != 0) {
    free(local_60);
  }
  if ((local_58 & 1) != 0) {
    free(local_48);
  }
  return;
}


// ==== 00770e24  FUN_00770e24  size=860

void FUN_00770e24(long *param_1,undefined4 param_2,byte *param_3,undefined8 param_4,byte *param_5,
                 undefined4 param_6,undefined4 param_7)

{
  long *plVar1;
  undefined *puVar2;
  undefined4 uVar3;
  long lVar4;
  ulong uVar5;
  undefined4 *puVar6;
  long *plVar7;
  long *plVar8;
  undefined4 *local_80;
  long *local_78;
  undefined4 local_6c;
  undefined1 auStack_68 [8];
  byte *local_58;
  
  uVar5 = (ulong)(*param_5 >> 1);
  if ((*param_5 & 1) != 0) {
    uVar5 = *(ulong *)(param_5 + 8);
  }
  local_6c = param_2;
  if (uVar5 != 0) {
    plVar1 = param_1 + 0x19;
    FUN_01910c2c(plVar1);
                    /* try { // try from 00770e80 to 00770e87 has its CatchHandler @ 00771200 */
    FUN_01910c2c(plVar1);
                    /* try { // try from 00770e8c to 00770e97 has its CatchHandler @ 007711ec */
    lVar4 = FUN_007716b0(param_1 + 0xf,param_5);
    FUN_01910c4c(plVar1);
    uVar3 = local_6c;
    if (lVar4 == 0) {
                    /* try { // try from 00770eb0 to 00770ecb has its CatchHandler @ 00771200 */
      local_58 = param_5;
      lVar4 = FUN_0076bbd8(param_1 + 0xf,param_5,"",&local_58,auStack_68);
      *(undefined4 *)(lVar4 + 0x28) = uVar3;
    }
    FUN_01910c4c(plVar1);
  }
  uVar5 = FUN_0076e340(param_1,param_1 + 0x14,&local_6c);
  if ((uVar5 & 1) != 0) {
    return;
  }
  puVar6 = (undefined4 *)FUN_0068b3fc(0x70);
  *puVar6 = 0;
  *(undefined8 *)(puVar6 + 4) = 0;
  *(undefined8 *)(puVar6 + 2) = 0;
  *(undefined8 *)(puVar6 + 8) = 0;
  *(undefined8 *)(puVar6 + 6) = 0;
  *(undefined8 *)(puVar6 + 0xc) = 0;
  *(undefined8 *)(puVar6 + 10) = 0;
  *(undefined8 *)(puVar6 + 0x10) = 0;
  *(undefined8 *)(puVar6 + 0xe) = 0;
  *(undefined8 *)(puVar6 + 0x14) = 0;
  *(undefined8 *)(puVar6 + 0x12) = 0;
  *(undefined8 *)(puVar6 + 0x18) = 0;
  *(undefined8 *)(puVar6 + 0x16) = 0;
  puVar6[0x1a] = 0;
                    /* try { // try from 00770f20 to 00770f27 has its CatchHandler @ 007711d8 */
  plVar7 = (long *)FUN_0068b3fc(0x20);
  puVar2 = PTR_DAT_01999020;
  plVar7[1] = 0;
  *plVar7 = (long)(puVar2 + 0x10);
  plVar7[2] = 0;
  plVar7[3] = (long)puVar6;
  *puVar6 = local_6c;
                    /* try { // try from 00770f50 to 00770f73 has its CatchHandler @ 00771214 */
  FUN_01912554(puVar6 + 2,param_3);
  FUN_01912554(puVar6 + 8,param_4);
  FUN_01912554(puVar6 + 0xe,param_5);
  puVar6[0x14] = param_6;
  puVar6[0x15] = param_7;
  plVar1 = param_1 + 0x19;
                    /* try { // try from 00770f7c to 00770f83 has its CatchHandler @ 007711d0 */
  FUN_01910c2c(plVar1);
                    /* try { // try from 00770f84 to 00770f8b has its CatchHandler @ 007711fc */
  FUN_01910c2c(plVar1);
                    /* try { // try from 00770f90 to 00770f9b has its CatchHandler @ 007711c0 */
  lVar4 = FUN_007716b0(param_1 + 5,param_3);
  FUN_01910c4c(plVar1);
  if (lVar4 != 0) {
                    /* try { // try from 00770fb0 to 00770fcb has its CatchHandler @ 007711fc */
    local_58 = param_3;
    lVar4 = FUN_0076bbd8(param_1 + 5,param_3,"",&local_58,auStack_68);
    puVar6[0x16] = *(undefined4 *)(lVar4 + 0x28);
  }
  FUN_01910c4c(plVar1);
                    /* try { // try from 00770fdc to 00770fe3 has its CatchHandler @ 007711b8 */
  FUN_01910c2c(plVar1);
  for (plVar8 = (long *)param_1[0xc]; plVar8 != (long *)0x0; plVar8 = (long *)*plVar8) {
    if ((*(byte *)(plVar8 + 2) & 1) == 0) {
      lVar4 = (long)plVar8 + 0x11;
    }
    else {
      lVar4 = plVar8[4];
    }
                    /* try { // try from 0077107c to 0077107f has its CatchHandler @ 00771224 */
    uVar5 = FUN_0180684c(param_1[4],local_6c,lVar4);
    if ((uVar5 & 1) != 0) {
      puVar6[0x16] = puVar6[0x16] | *(uint *)(plVar8 + 5);
    }
  }
  FUN_01910c4c(plVar1);
  local_58 = (byte *)CONCAT44(local_58._4_4_,0x10);
                    /* try { // try from 0077100c to 0077104b has its CatchHandler @ 0077121c */
  uVar5 = FUN_01805ae4(param_1[4],local_6c,puVar6 + 0x17,&local_58);
  if ((uVar5 & 1) == 0) {
                    /* try { // try from 00771098 to 007710af has its CatchHandler @ 0077121c */
    __android_log_print(5,"REFLECT [RUNTIMEIPC]","ipc_GetCustomClientData failed");
  }
  else {
    if ((int)local_58 == 0x10) goto LAB_007710b4;
    if (0 < (int)local_58) {
      __android_log_print(5,"REFLECT [RUNTIMEIPC]","ipc_GetCustomServerData size mismatch: %i, %i",
                          (ulong)local_58 & 0xffffffff,0x10);
    }
  }
  *(undefined8 *)(puVar6 + 0x17) = 0;
  *(undefined8 *)(puVar6 + 0x19) = 0;
LAB_007710b4:
  uVar3 = local_6c;
  local_80 = puVar6;
  local_78 = plVar7;
  FUN_0192a820(1,plVar7 + 1);
                    /* try { // try from 007710c8 to 007710d7 has its CatchHandler @ 00771180 */
  FUN_007715e8(param_1,uVar3,&local_80);
  plVar1 = local_78;
  if ((local_78 != (long *)0x0) &&
     (lVar4 = FUN_0192a880(0xffffffffffffffff,local_78 + 1), lVar4 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
  }
                    /* try { // try from 00771114 to 00771137 has its CatchHandler @ 0077121c */
  (**(code **)(*param_1 + 0x48))(param_1,local_6c,param_3,param_4);
  (**(code **)(*param_1 + 0x50))(param_1,puVar6);
  lVar4 = FUN_0192a880(0xffffffffffffffff,plVar7 + 1);
  if (lVar4 == 0) {
    (**(code **)(*plVar7 + 0x10))(plVar7);
    FUN_01910a4c(plVar7);
  }
  return;
}


// ==== 00771260  FUN_00771260  size=796

void FUN_00771260(long *param_1,uint param_2,byte *param_3,byte *param_4,byte *param_5)

{
  long *plVar1;
  ulong uVar2;
  void *pvVar3;
  long lVar4;
  ulong uVar5;
  byte *pbVar6;
  ulong uVar7;
  ulong uVar8;
  byte *pbVar9;
  long *plVar10;
  byte *pbVar11;
  ulong uVar12;
  undefined4 *puVar13;
  undefined2 uVar14;
  undefined8 uVar15;
  undefined4 local_d8 [2];
  ulong local_d0;
  undefined8 uStack_c8;
  void *local_c0;
  ulong local_b8;
  undefined8 local_b0;
  void *pvStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  void *local_90;
  undefined8 uStack_88;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  void *local_68 [2];
  char local_58;
  
  uVar12 = (ulong)param_2;
  plVar1 = param_1 + 0x19;
  local_d8[0] = 0;
  uStack_70 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  local_b8 = 0;
  local_c0 = (void *)0x0;
  pvStack_a8 = (void *)0x0;
  local_b0 = 0;
  uStack_98 = 0;
  local_a0 = 0;
  uStack_88 = 0;
  local_90 = (void *)0x0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_80 = 0;
  local_7c = 0;
                    /* try { // try from 007712a8 to 007712af has its CatchHandler @ 00771584 */
  FUN_01910c2c(plVar1);
  uVar5 = (ulong)(*param_5 >> 1);
  if ((*param_5 & 1) != 0) {
    uVar5 = *(ulong *)(param_5 + 8);
  }
  if (uVar5 != 0) {
                    /* try { // try from 007712cc to 007712db has its CatchHandler @ 00771580 */
    lVar4 = FUN_00771978(param_1 + 0xf,param_5);
    if (lVar4 != 0) {
      FUN_00752240(local_68,param_1 + 0xf);
      pvVar3 = local_68[0];
      local_68[0] = (void *)0x0;
      if (pvVar3 != (void *)0x0) {
        if ((local_58 != '\0') && ((*(byte *)((long)pvVar3 + 0x10) & 1) != 0)) {
          free(*(void **)((long)pvVar3 + 0x20));
        }
        free(pvVar3);
      }
    }
  }
  uVar5 = param_1[0x15];
  if (uVar5 != 0) {
    uVar15 = CONCAT17(POPCOUNT((char)(uVar5 >> 0x38)),
                      CONCAT16(POPCOUNT((char)(uVar5 >> 0x30)),
                               CONCAT15(POPCOUNT((char)(uVar5 >> 0x28)),
                                        CONCAT14(POPCOUNT((char)(uVar5 >> 0x20)),
                                                 CONCAT13(POPCOUNT((char)(uVar5 >> 0x18)),
                                                          CONCAT12(POPCOUNT((char)(uVar5 >> 0x10)),
                                                                   CONCAT11(POPCOUNT((char)(uVar5 >>
                                                                                           8)),
                                                                            POPCOUNT((char)uVar5))))
                                                ))));
    uVar14 = NEON_uaddlv(uVar15,1);
    uVar8 = CONCAT62((int6)((ulong)uVar15 >> 0x10),uVar14) & 0xffffffff;
    if (uVar8 < 2) {
      uVar7 = (ulong)((int)uVar5 - 1U & param_2);
    }
    else {
      uVar7 = uVar12;
      if (uVar5 <= uVar12) {
        uVar7 = 0;
        if (uVar5 != 0) {
          uVar7 = uVar12 / uVar5;
        }
        uVar7 = uVar12 - uVar7 * uVar5;
      }
    }
    plVar10 = *(long **)(param_1[0x14] + uVar7 * 8);
    if ((plVar10 != (long *)0x0) && (plVar10 = (long *)*plVar10, plVar10 != (long *)0x0)) {
      if (uVar8 < 2) {
        do {
          if (plVar10[1] == uVar12) {
            if (*(uint *)(plVar10 + 2) == param_2) goto LAB_0077149c;
          }
          else if ((plVar10[1] & uVar5 - 1) != uVar7) break;
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
      else {
        do {
          uVar8 = plVar10[1];
          if (uVar8 == uVar12) {
            if (*(uint *)(plVar10 + 2) == param_2) goto LAB_0077149c;
          }
          else {
            if (uVar5 <= uVar8) {
              uVar2 = 0;
              if (uVar5 != 0) {
                uVar2 = uVar8 / uVar5;
              }
              uVar8 = uVar8 - uVar2 * uVar5;
            }
            if (uVar8 != uVar7) break;
          }
          plVar10 = (long *)*plVar10;
        } while (plVar10 != (long *)0x0);
      }
    }
  }
  pbVar6 = *(byte **)(param_3 + 0x10);
  pbVar9 = *(byte **)(param_4 + 0x10);
  pbVar11 = *(byte **)(param_5 + 0x10);
  if ((*param_3 & 1) == 0) {
    pbVar6 = param_3 + 1;
  }
  if ((*param_4 & 1) == 0) {
    pbVar9 = param_4 + 1;
  }
  if ((*param_5 & 1) == 0) {
    pbVar11 = param_5 + 1;
  }
                    /* try { // try from 0077141c to 007714d3 has its CatchHandler @ 0077158c */
  __android_log_print(5,"REFLECT [RUNTIMEIPC]",
                      "ClientInfoMap did not contain the clientId package: %s, process: %s, processWithPid %s"
                      ,pbVar6,pbVar9,pbVar11);
  FUN_01910c4c(plVar1);
LAB_0077143c:
  if ((local_a0 & 1) != 0) {
    free(local_90);
  }
  if ((local_b8 & 1) != 0) {
    free(pvStack_a8);
  }
  if ((local_d0 & 1) != 0) {
    free(local_c0);
  }
  return;
LAB_0077149c:
  puVar13 = (undefined4 *)plVar10[3];
  local_d8[0] = *puVar13;
  FUN_01912554(&local_d0,puVar13 + 2);
  FUN_01912554(&local_b8,puVar13 + 8);
  FUN_01912554(&local_a0,puVar13 + 0xe);
  uStack_88 = *(undefined8 *)(puVar13 + 0x14);
  uStack_74 = (undefined4)*(undefined8 *)(puVar13 + 0x19);
  uStack_70 = (undefined4)((ulong)*(undefined8 *)(puVar13 + 0x19) >> 0x20);
  uStack_78 = (undefined4)((ulong)*(undefined8 *)(puVar13 + 0x17) >> 0x20);
  uStack_80 = (undefined4)*(undefined8 *)(puVar13 + 0x16);
  local_7c = (undefined4)((ulong)*(undefined8 *)(puVar13 + 0x16) >> 0x20);
  FUN_00752240(local_68,param_1 + 0x14,plVar10);
  pvVar3 = local_68[0];
  local_68[0] = (void *)0x0;
  if (pvVar3 != (void *)0x0) {
    if (((local_58 != '\0') && (plVar10 = *(long **)((long)pvVar3 + 0x20), plVar10 != (long *)0x0))
       && (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar10 + 1), lVar4 == 0)) {
      (**(code **)(*plVar10 + 0x10))(plVar10);
      FUN_01910a4c(plVar10);
    }
    free(pvVar3);
  }
  FUN_01910c4c(plVar1);
                    /* try { // try from 00771550 to 00771577 has its CatchHandler @ 0077157c */
  (**(code **)(*param_1 + 0x58))(param_1,uVar12,param_3,param_4);
  (**(code **)(*param_1 + 0x60))(param_1,local_d8);
  goto LAB_0077143c;
}


// ==== 007715e8  FUN_007715e8  size=180

void FUN_007715e8(long param_1,undefined4 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  long lVar2;
  long lVar3;
  long *plVar4;
  undefined4 local_44;
  undefined1 auStack_40 [8];
  undefined4 *local_38;
  
  local_44 = param_2;
  FUN_01910c2c(param_1 + 200);
  local_38 = &local_44;
                    /* try { // try from 0077161c to 00771633 has its CatchHandler @ 0077169c */
  lVar2 = FUN_0076e450(param_1 + 0xa0,&local_44,"",&local_38,auStack_40);
  uVar1 = *param_3;
  lVar3 = param_3[1];
  if (lVar3 != 0) {
    FUN_0192a820(1,lVar3 + 8);
  }
  plVar4 = *(long **)(lVar2 + 0x20);
  *(undefined8 *)(lVar2 + 0x18) = uVar1;
  *(long *)(lVar2 + 0x20) = lVar3;
  if ((plVar4 != (long *)0x0) && (lVar3 = FUN_0192a880(0xffffffffffffffff,plVar4 + 1), lVar3 == 0))
  {
    (**(code **)(*plVar4 + 0x10))(plVar4);
    FUN_01910a4c(plVar4);
  }
  FUN_01910c4c(param_1 + 200);
  return;
}


// ==== 007716b0  FUN_007716b0  size=528

long * FUN_007716b0(long *param_1,byte *param_2)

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
                    /* try { // try from 007716e0 to 007716e7 has its CatchHandler @ 007718c0 */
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


// ==== 007718c4  FUN_007718c4  size=108

void FUN_007718c4(long param_1)

{
  byte bVar1;
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x18);
  if (__ptr == (void *)0x0) {
    return;
  }
  if ((*(byte *)((long)__ptr + 0x38) & 1) == 0) {
    bVar1 = *(byte *)((long)__ptr + 0x20);
  }
  else {
    free(*(void **)((long)__ptr + 0x48));
    bVar1 = *(byte *)((long)__ptr + 0x20);
  }
  if ((bVar1 & 1) == 0) {
    bVar1 = *(byte *)((long)__ptr + 8);
  }
  else {
    free(*(void **)((long)__ptr + 0x30));
    bVar1 = *(byte *)((long)__ptr + 8);
  }
  if ((bVar1 & 1) == 0) {
    free(__ptr);
    return;
  }
  free(*(void **)((long)__ptr + 0x18));
  free(__ptr);
  return;
}


// ==== 00771930  FUN_00771930  size=72

long FUN_00771930(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrIN7reflect_01999028) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrIN7reflect_01999028),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00771978  FUN_00771978  size=528

long * FUN_00771978(long *param_1,byte *param_2)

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
                    /* try { // try from 007719a8 to 007719af has its CatchHandler @ 00771b88 */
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
          if (uVar8 == uVar6) {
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
        if (plVar7[1] == uVar6) {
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


// ==== 00771b8c  FUN_00771b8c  size=68

void FUN_00771b8c(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[8];
  *param_1 = (long)(PTR_DAT_01998f58 + 0x10);
  if (param_1 + 4 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x00771bc8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00771bbc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 00771bd0  FUN_00771bd0  size=80

void FUN_00771bd0(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[8];
  *param_1 = (long)(PTR_DAT_01998f58 + 0x10);
  if (param_1 + 4 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00771c14;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00771c14:
  free(param_1);
  return;
}


// ==== 00771c20  FUN_00771c20  size=312

uint FUN_00771c20(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  void *__ptr;
  undefined8 *puVar6;
  void *local_60;
  void *pvStack_58;
  undefined8 local_50;
  undefined8 *puStack_48;
  undefined8 *local_40;
  undefined8 uStack_38;
  int local_24;
  
  plVar4 = (long *)FUN_00b226e0();
  if (plVar4 != (long *)0x0) {
    local_24 = 0;
    uVar5 = FUN_0076e218(param_2,*(undefined8 *)(param_2 + 0x58),&local_24,4,1,
                         *(char *)(param_2 + 8) == '\0');
    uVar3 = 0;
    if ((uVar5 & 1) == 0) goto LAB_00771d14;
    *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + 4;
    if ((int)plVar4[3] == local_24) {
      puStack_48 = (undefined8 *)0x0;
      local_50 = 0;
      uStack_38 = 0;
      local_40 = (undefined8 *)0x0;
      pvStack_58 = (void *)0x0;
      local_60 = (void *)0x0;
                    /* try { // try from 00771ca4 to 00771d57 has its CatchHandler @ 00771d58 */
      uVar3 = (**(code **)(*plVar4 + 0x28))(plVar4,&local_60,param_2);
      if ((uVar3 & 1) != 0) {
        plVar4 = *(long **)(param_1 + 0x40);
        if (plVar4 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0069f780();
        }
        (**(code **)(*plVar4 + 0x30))(plVar4,&local_60);
      }
      puVar2 = puStack_48;
      puVar6 = local_40;
      if (puStack_48 != (undefined8 *)0x0) {
        while (puVar1 = puVar6, puVar1 != puVar2) {
          puVar6 = puVar1 + -3;
          __ptr = (void *)*puVar6;
          if (__ptr != (void *)0x0) {
            puVar1[-2] = __ptr;
            free(__ptr);
          }
        }
        local_40 = puVar2;
        free(puStack_48);
      }
      if (local_60 != (void *)0x0) {
        pvStack_58 = local_60;
        free(local_60);
      }
      goto LAB_00771d14;
    }
  }
  uVar3 = 0;
LAB_00771d14:
  return uVar3 & 1;
}


// ==== 00771dd0  FUN_00771dd0  size=72

long FUN_00771dd0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk110shared_ptrIN7reflect_01999030) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk110shared_ptrIN7reflect_01999030),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0x18;
}


// ==== 00771e18  FUN_00771e18  size=68

void FUN_00771e18(long *param_1)

{
  long *plVar1;
  
  plVar1 = (long *)param_1[8];
  *param_1 = (long)(PTR_DAT_01998f68 + 0x10);
  if (param_1 + 4 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x00771e54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00771e48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 00771e5c  FUN_00771e5c  size=80

void FUN_00771e5c(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[8];
  *param_1 = (long)(PTR_DAT_01998f68 + 0x10);
  if (param_1 + 4 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00771ea0;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00771ea0:
  free(param_1);
  return;
}


// ==== 00771eac  FUN_00771eac  size=248

uint FUN_00771eac(long param_1,long param_2)

{
  uint uVar1;
  long *plVar2;
  ulong uVar3;
  void *local_60;
  void *pvStack_58;
  undefined8 local_50;
  void *pvStack_48;
  void *local_40;
  undefined8 uStack_38;
  int local_24;
  
  plVar2 = (long *)FUN_00b22a64();
  if (plVar2 != (long *)0x0) {
    local_24 = 0;
    uVar3 = FUN_0076e218(param_2,*(undefined8 *)(param_2 + 0x58),&local_24,4,1,
                         *(char *)(param_2 + 8) == '\0');
    uVar1 = 0;
    if ((uVar3 & 1) == 0) goto LAB_00771f88;
    *(long *)(param_2 + 0x58) = *(long *)(param_2 + 0x58) + 4;
    if ((int)plVar2[3] == local_24) {
      pvStack_48 = (void *)0x0;
      local_50 = 0;
      uStack_38 = 0;
      local_40 = (void *)0x0;
      pvStack_58 = (void *)0x0;
      local_60 = (void *)0x0;
                    /* try { // try from 00771f30 to 00771fa3 has its CatchHandler @ 00771fa4 */
      uVar1 = (**(code **)(*plVar2 + 0x28))(plVar2,&local_60,param_2);
      if ((uVar1 & 1) != 0) {
        plVar2 = *(long **)(param_1 + 0x40);
        if (plVar2 == (long *)0x0) {
                    /* WARNING: Subroutine does not return */
          FUN_0069f780();
        }
        (**(code **)(*plVar2 + 0x30))(plVar2,&local_60);
      }
      if (pvStack_48 != (void *)0x0) {
        local_40 = pvStack_48;
        free(pvStack_48);
      }
      if (local_60 != (void *)0x0) {
        pvStack_58 = local_60;
        free(local_60);
      }
      goto LAB_00771f88;
    }
  }
  uVar1 = 0;
LAB_00771f88:
  return uVar1 & 1;
}


// ==== 00772198  FUN_00772198  size=172

void FUN_00772198(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_01999058 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_007721d8:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_007721d8;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00772208;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00772208:
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x00772238. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00772228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 00772244  FUN_00772244  size=168

void FUN_00772244(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_01999058 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00772284:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00772284;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_007722b0:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_007722b0;
  }
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_007722e0;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_007722e0:
  free(param_1);
  return;
}


// ==== 007722ec  FUN_007722ec  size=1108

uint FUN_007722ec(long param_1,int param_2,undefined4 param_3,uint param_4,ulong param_5,int param_6
                 ,long param_7,undefined8 param_8,undefined8 param_9)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int *piVar13;
  undefined8 local_90;
  undefined1 auStack_88 [8];
  void *local_80;
  void *local_78;
  undefined8 local_70;
  undefined4 local_64;
  
  plVar5 = (long *)FUN_017661a8();
  if (plVar5 == (long *)0x0) {
LAB_007723b4:
    if ((param_5 & 1) == 0) {
      local_80 = (void *)((ulong)local_80 & 0xffffffff00000000);
      FUN_0076e6ec(param_2,param_3,param_4,param_6,0,0,0,0,0,0,0,&local_80,param_8,param_9);
    }
    uVar4 = 0;
    goto LAB_007726c8;
  }
  if ((param_4 & 0xffff) == 1) {
    local_80 = (void *)((ulong)local_80 & 0xffffffff00000000);
    bVar2 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),&local_80,4,1,
                         *(char *)(param_7 + 8) == '\0');
    if ((bVar2 & 1) != 0) {
      *(long *)(param_7 + 0x58) = *(long *)(param_7 + 0x58) + 4;
    }
    if ((bVar2 & (int)plVar5[3] == (int)local_80) == 0) goto LAB_007723b4;
  }
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = 0;
  if (param_6 == 0) {
    uVar6 = 0;
    local_90 = 0;
  }
  else {
                    /* try { // try from 007723a0 to 007723af has its CatchHandler @ 0077274c */
    uVar6 = FUN_018069b4();
    local_90 = FUN_01806ba8();
  }
                    /* try { // try from 00772408 to 00772417 has its CatchHandler @ 0077274c */
  uVar7 = (**(code **)(*plVar5 + 0x28))(plVar5,&local_80,param_7);
  if ((uVar7 & 1) == 0) {
LAB_007726b4:
    uVar4 = 0;
  }
  else {
    piVar13 = *(int **)(param_7 + 0x10);
    piVar1 = *(int **)(param_7 + 0x18);
    if (piVar13 != piVar1) {
      if (param_2 == 0) {
        do {
          if (*piVar13 == 0) {
            **(undefined4 **)(piVar13 + 2) = 0xffffffff;
          }
          else {
                    /* try { // try from 0077249c to 007724bb has its CatchHandler @ 00772758 */
            uVar3 = FUN_018062f4(param_3);
            **(undefined4 **)(piVar13 + 2) = uVar3;
            FUN_018061d4(param_3,*piVar13,0xffffffff);
          }
          piVar13 = piVar13 + 4;
        } while (piVar1 != piVar13);
      }
      else {
        do {
          if (*piVar13 == 0) {
            **(undefined4 **)(piVar13 + 2) = 0xffffffff;
          }
          else {
                    /* try { // try from 00772454 to 0077247b has its CatchHandler @ 00772764 */
            uVar3 = FUN_01806374(param_2,param_3);
            **(undefined4 **)(piVar13 + 2) = uVar3;
            FUN_0180625c(param_2,param_3,*piVar13,0xffffffff);
          }
          piVar13 = piVar13 + 4;
        } while (piVar1 != piVar13);
      }
    }
    piVar13 = *(int **)(param_7 + 0x28);
    piVar1 = *(int **)(param_7 + 0x30);
    if (piVar13 != piVar1) {
      if (param_2 == 0) {
        do {
          if (*piVar13 == 0) {
            **(undefined8 **)(piVar13 + 2) = 0;
          }
          else {
                    /* try { // try from 00772538 to 00772557 has its CatchHandler @ 00772754 */
            uVar8 = FUN_0180651c(param_3);
            **(undefined8 **)(piVar13 + 2) = uVar8;
            FUN_018063fc(param_3,*piVar13,0);
          }
          piVar13 = piVar13 + 4;
        } while (piVar1 != piVar13);
      }
      else {
        do {
          if (*piVar13 == 0) {
            **(undefined8 **)(piVar13 + 2) = 0;
          }
          else {
                    /* try { // try from 007724f0 to 00772517 has its CatchHandler @ 00772760 */
            uVar8 = FUN_0180659c(param_2,param_3);
            **(undefined8 **)(piVar13 + 2) = uVar8;
            FUN_01806484(param_2,param_3,*piVar13,0);
          }
          piVar13 = piVar13 + 4;
        } while (piVar1 != piVar13);
      }
    }
    piVar13 = *(int **)(param_7 + 0x40);
    piVar1 = *(int **)(param_7 + 0x48);
    if (piVar13 != piVar1) {
      if (param_2 == 0) {
        do {
          if (*piVar13 == 0) {
            **(undefined8 **)(piVar13 + 2) = 0;
          }
          else {
                    /* try { // try from 007725d4 to 007725f3 has its CatchHandler @ 00772750 */
            uVar8 = FUN_01806744(param_3);
            **(undefined8 **)(piVar13 + 2) = uVar8;
            FUN_01806624(param_3,*piVar13,0);
          }
          piVar13 = piVar13 + 4;
        } while (piVar1 != piVar13);
      }
      else {
        do {
          if (*piVar13 == 0) {
            **(undefined8 **)(piVar13 + 2) = 0;
          }
          else {
                    /* try { // try from 0077258c to 007725b3 has its CatchHandler @ 0077275c */
            uVar8 = FUN_018067c4(param_2,param_3);
            **(undefined8 **)(piVar13 + 2) = uVar8;
            FUN_018066ac(param_2,param_3,*piVar13,0);
          }
          piVar13 = piVar13 + 4;
        } while (piVar1 != piVar13);
      }
    }
    if (param_6 == 0) {
      uVar7 = 0;
      uVar9 = 0;
    }
    else {
                    /* try { // try from 007725fc to 00772607 has its CatchHandler @ 00772744 */
      uVar7 = FUN_018069b4();
      uVar9 = FUN_01806ba8();
    }
                    /* try { // try from 00772624 to 00772697 has its CatchHandler @ 00772748 */
    uVar8 = FUN_01806e64(param_6 == 3,uVar9 ^ uVar7);
    plVar5 = *(long **)(param_1 + 0xa0);
    if (plVar5 == (long *)0x0) {
      plVar5 = *(long **)(param_1 + 0x70);
      if (plVar5 == (long *)0x0) {
        plVar5 = *(long **)(param_1 + 0x40);
        if (plVar5 == (long *)0x0) goto LAB_007726b4;
        uVar10 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_80,auStack_88);
      }
      else {
        local_64 = param_3;
        uVar10 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_64,&local_80,auStack_88);
      }
    }
    else {
      local_64 = param_3;
      uVar10 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_64,&local_80,auStack_88);
    }
    if ((uVar10 & 1) == 0) goto LAB_007726b4;
    if (param_6 == 0) {
      uVar11 = 0;
      uVar12 = 0;
    }
    else {
                    /* try { // try from 007726a0 to 00772737 has its CatchHandler @ 00772740 */
      uVar11 = FUN_018069b4();
      uVar12 = FUN_01806ba8();
    }
    FUN_01806ee4();
    if ((param_5 & 1) == 0) {
      uVar4 = FUN_00772780(param_2,param_3,param_4,param_6,uVar6,uVar7,uVar11,local_90,uVar9,uVar12,
                           uVar8,auStack_88,param_8,param_9);
    }
    else {
      uVar4 = 1;
    }
  }
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
LAB_007726c8:
  return uVar4 & 1;
}


// ==== 00772780  FUN_00772780  size=1012

undefined4
FUN_00772780(undefined4 param_1,undefined4 param_2,undefined2 param_3,uint param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            code *param_13,undefined8 param_14)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined2 local_d8;
  void *local_d0;
  void *pvStack_c8;
  undefined8 uStack_c0;
  void *local_b8;
  void *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  long lStack_88;
  void *local_80;
  void *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined2 local_44 [2];
  
  local_68 = param_7;
  uStack_60 = param_6;
  local_58 = param_5;
  local_44[0] = param_3;
  if (((*PTR_DAT_01999040 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_01999040), puVar2 = PTR_DAT_01999060, puVar1 = PTR_DAT_01999048,
     iVar3 != 0)) {
    *(undefined8 *)(PTR_DAT_01999048 + 8) = 0;
    *(undefined8 *)puVar1 = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x18) = 0x7c8e1e37;
    *(undefined **)(puVar1 + 8) = &DAT_003a7171;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    puVar1[0x1c] = 0;
    *(undefined **)puVar1 = puVar2 + 0x10;
    FUN_01921464(PTR_DAT_01999040);
  }
  puVar1 = PTR_DAT_01998f38;
  local_d8 = 0;
  local_78 = (void *)0x0;
  uStack_70 = 0;
  pvStack_c8 = (void *)0x0;
  local_d0 = (void *)0x0;
  local_b8 = (void *)0x0;
  uStack_c0 = 0;
  local_e0 = PTR_DAT_01998f38 + 0x10;
  uStack_a8 = 0;
  local_b0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_a0 = (void *)0x0;
  lStack_88 = 0;
  local_90 = 0;
  local_80 = (void *)0x0;
                    /* try { // try from 007727ec to 00772867 has its CatchHandler @ 00772b88 */
  uVar4 = FUN_0076e218(&local_e0,0,local_44,2,1,1);
  puVar2 = PTR_DAT_01999048;
  if ((uVar4 & 1) != 0) {
    lStack_88 = lStack_88 + 2;
    uVar4 = FUN_0076e218(&local_e0,lStack_88,PTR_DAT_01999048 + 0x18,4,1,(char)local_d8 == '\0');
    if ((uVar4 & 1) != 0) {
      lStack_88 = lStack_88 + 4;
      uVar4 = (**(code **)(*(long *)puVar2 + 0x28))(puVar2,param_12,&local_e0);
      if ((uVar4 & 1) != 0) {
        if (param_4 == 0) goto LAB_00772a50;
                    /* try { // try from 00772870 to 00772873 has its CatchHandler @ 00772b80 */
        local_e8 = FUN_018069b4();
                    /* try { // try from 00772878 to 0077287b has its CatchHandler @ 00772b7c */
        uVar5 = FUN_01806ba8();
                    /* try { // try from 00772884 to 0077288f has its CatchHandler @ 00772b78 */
        local_f0 = FUN_01806c1c(param_8,param_9);
                    /* try { // try from 00772898 to 007728a3 has its CatchHandler @ 00772b74 */
        local_f8 = FUN_01806c1c(param_9,param_10);
                    /* try { // try from 007728a8 to 00772a3f has its CatchHandler @ 00772b84 */
        local_100 = FUN_01806c1c(param_10,uVar5);
        uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_58,8,1,(char)local_d8 == '\0');
        if ((uVar4 & 1) != 0) {
          lStack_88 = lStack_88 + 8;
          uVar4 = FUN_0076e218(&local_e0,lStack_88,&uStack_60,8,1,(char)local_d8 == '\0');
          if ((uVar4 & 1) != 0) {
            lStack_88 = lStack_88 + 8;
            uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_68,8,1,(char)local_d8 == '\0');
            if ((uVar4 & 1) != 0) {
              lStack_88 = lStack_88 + 8;
              uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_e8,8,1,(char)local_d8 == '\0');
              if ((uVar4 & 1) != 0) {
                lStack_88 = lStack_88 + 8;
                if ((param_4 & 0xfffffffe) != 2) {
LAB_00772a18:
                  if (param_4 == 3) {
                    uVar4 = FUN_0076e218(&local_e0,lStack_88,&param_11,8,1,(char)local_d8 == '\0');
                    if ((uVar4 & 1) == 0) goto LAB_00772a9c;
                    lStack_88 = lStack_88 + 8;
                  }
LAB_00772a50:
                    /* try { // try from 00772a50 to 00772a93 has its CatchHandler @ 00772b88 */
                  FUN_0076eb70(param_1,param_2,&local_e0);
                  FUN_0076ec78(param_1,param_2,&local_e0);
                  FUN_0076ed78(param_1,param_2,&local_e0);
                  (*param_13)(param_14,local_80,(int)local_78 - (int)local_80);
                  uVar6 = 1;
                  goto LAB_00772aa0;
                }
                uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_f0,8,1,(char)local_d8 == '\0');
                if ((uVar4 & 1) != 0) {
                  lStack_88 = lStack_88 + 8;
                  uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_f8,8,1,(char)local_d8 == '\0');
                  if ((uVar4 & 1) != 0) {
                    lStack_88 = lStack_88 + 8;
                    uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_100,8,1,(char)local_d8 == '\0');
                    if ((uVar4 & 1) != 0) {
                      lStack_88 = lStack_88 + 8;
                      goto LAB_00772a18;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00772a9c:
  uVar6 = 0;
LAB_00772aa0:
  local_e0 = puVar1 + 0x10;
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  local_e0 = PTR_DAT_01998f28 + 0x10;
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (local_d0 != (void *)0x0) {
    pvStack_c8 = local_d0;
    free(local_d0);
  }
  return uVar6;
}


// ==== 00772d70  FUN_00772d70  size=172

void FUN_00772d70(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_01999068 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00772db0:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00772db0;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00772de0;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00772de0:
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x00772e10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00772e00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 00772e1c  FUN_00772e1c  size=168

void FUN_00772e1c(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_01999068 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00772e5c:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00772e5c;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00772e88:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00772e88;
  }
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00772eb8;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00772eb8:
  free(param_1);
  return;
}


// ==== 00772ec4  FUN_00772ec4  size=764

uint FUN_00772ec4(long param_1,undefined4 param_2,undefined4 param_3,uint param_4,ulong param_5,
                 int param_6,long param_7,undefined8 param_8,undefined8 param_9)

{
  undefined *puVar1;
  undefined *puVar2;
  uint uVar3;
  int iVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 uVar7;
  long *plVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 local_a8;
  undefined8 local_a0;
  uint local_98 [2];
  undefined8 local_90;
  void *pvStack_88;
  void *local_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined1 auStack_68 [4];
  undefined4 local_64;
  
  if (((*PTR_DAT_01999040 & 1) == 0) &&
     (iVar4 = FUN_0192134c(PTR_DAT_01999040), puVar2 = PTR_DAT_01999060, puVar1 = PTR_DAT_01999048,
     iVar4 != 0)) {
    *(undefined8 *)(PTR_DAT_01999048 + 8) = 0;
    *(undefined8 *)puVar1 = 0;
    *(undefined8 *)(puVar1 + 0x18) = 0;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    *(undefined4 *)(puVar1 + 0x18) = 0x7c8e1e37;
    *(undefined **)(puVar1 + 8) = &DAT_003a7171;
    *(undefined8 *)(puVar1 + 0x10) = 0;
    puVar1[0x1c] = 0;
    *(undefined **)puVar1 = puVar2 + 0x10;
    FUN_01921464(PTR_DAT_01999040);
  }
  if ((param_4 & 0xffff) == 1) {
    local_98[0] = 0;
    uVar5 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),local_98,4,1,
                         *(char *)(param_7 + 8) == '\0');
    puVar1 = PTR_DAT_01999048;
    if (((uVar5 & 1) != 0) &&
       (*(long *)(param_7 + 0x58) = *(long *)(param_7 + 0x58) + 4,
       *(uint *)(puVar1 + 0x18) == local_98[0])) goto LAB_00772f70;
    if ((param_5 & 1) == 0) {
      local_98[0] = 0;
      FUN_0076e6ec(param_2,param_3,1,param_6,0,0,0,0,0,0,0,local_98,param_8,param_9);
    }
  }
  else {
LAB_00772f70:
    if (param_6 == 0) {
      local_a8 = 0;
      local_a0 = 0;
    }
    else {
      local_a0 = FUN_018069b4();
      local_a8 = FUN_01806ba8();
    }
    uVar5 = FUN_007731e4(param_2,param_3,param_7,auStack_68,PTR_DAT_01999048);
    if ((uVar5 & 1) != 0) {
      local_98[0] = local_98[0] & 0xffffff00;
      pvStack_88 = (void *)0x0;
      local_90 = 0;
      uStack_78 = 0;
      local_80 = (void *)0x0;
      local_70 = 0xffffffff;
      if (param_6 == 0) {
        uVar5 = 0;
        uVar6 = 0;
      }
      else {
                    /* try { // try from 00773004 to 0077300f has its CatchHandler @ 007731c4 */
        uVar5 = FUN_018069b4();
        uVar6 = FUN_01806ba8();
      }
                    /* try { // try from 00773034 to 007730a7 has its CatchHandler @ 007731c8 */
      uVar7 = FUN_01806e64(param_6 == 3,uVar6 ^ uVar5);
      plVar8 = *(long **)(param_1 + 0xa0);
      if (plVar8 == (long *)0x0) {
        plVar8 = *(long **)(param_1 + 0x70);
        if (plVar8 != (long *)0x0) {
          local_64 = param_3;
          uVar9 = (**(code **)(*plVar8 + 0x30))(plVar8,&local_64,auStack_68,local_98);
          goto LAB_007730a8;
        }
        plVar8 = *(long **)(param_1 + 0x40);
        if (plVar8 != (long *)0x0) {
          uVar9 = (**(code **)(*plVar8 + 0x30))(plVar8,auStack_68,local_98);
          goto LAB_007730a8;
        }
LAB_007730c4:
        uVar3 = 0;
      }
      else {
        local_64 = param_3;
        uVar9 = (**(code **)(*plVar8 + 0x30))(plVar8,&local_64,auStack_68,local_98);
LAB_007730a8:
        if ((uVar9 & 1) == 0) goto LAB_007730c4;
        if (param_6 == 0) {
          uVar10 = 0;
          uVar11 = 0;
        }
        else {
                    /* try { // try from 007730b0 to 00773153 has its CatchHandler @ 007731c0 */
          uVar10 = FUN_018069b4();
          uVar11 = FUN_01806ba8();
        }
        FUN_01806ee4();
        if ((param_5 & 1) == 0) {
          uVar3 = FUN_00773430(param_2,param_3,param_4,param_6,local_a0,uVar5,uVar10,local_a8,uVar6,
                               uVar11,uVar7,local_98,param_8,param_9);
        }
        else {
          uVar3 = 1;
        }
      }
      if (pvStack_88 != (void *)0x0) {
        local_80 = pvStack_88;
        free(pvStack_88);
      }
      goto LAB_007730f8;
    }
  }
  uVar3 = 0;
LAB_007730f8:
  return uVar3 & 1;
}


// ==== 007731e4  FUN_007731e4  size=588

uint FUN_007731e4(int param_1,undefined4 param_2,long param_3,undefined8 param_4,long *param_5)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  int *piVar5;
  int *piVar6;
  
  uVar2 = (**(code **)(*param_5 + 0x28))(param_5,param_4);
  if ((uVar2 & 1) != 0) {
    piVar6 = *(int **)(param_3 + 0x10);
    piVar1 = *(int **)(param_3 + 0x18);
    if (piVar6 != piVar1) {
      if (param_1 == 0) {
        do {
          while (*piVar6 == 0) {
            **(undefined4 **)(piVar6 + 2) = 0xffffffff;
            piVar6 = piVar6 + 4;
            if (piVar1 == piVar6) goto LAB_007732c8;
          }
          uVar3 = FUN_018062f4(param_2);
          **(undefined4 **)(piVar6 + 2) = uVar3;
          piVar5 = piVar6 + 4;
          FUN_018061d4(param_2,*piVar6,0xffffffff);
          piVar6 = piVar5;
        } while (piVar1 != piVar5);
      }
      else {
        do {
          while (*piVar6 != 0) {
            uVar3 = FUN_01806374(param_1,param_2);
            **(undefined4 **)(piVar6 + 2) = uVar3;
            piVar5 = piVar6 + 4;
            FUN_0180625c(param_1,param_2,*piVar6,0xffffffff);
            piVar6 = piVar5;
            if (piVar1 == piVar5) goto LAB_007732c8;
          }
          **(undefined4 **)(piVar6 + 2) = 0xffffffff;
          piVar6 = piVar6 + 4;
        } while (piVar1 != piVar6);
      }
    }
LAB_007732c8:
    piVar6 = *(int **)(param_3 + 0x28);
    piVar1 = *(int **)(param_3 + 0x30);
    if (piVar6 != piVar1) {
      if (param_1 == 0) {
        do {
          while (*piVar6 == 0) {
            **(undefined8 **)(piVar6 + 2) = 0;
            piVar6 = piVar6 + 4;
            if (piVar1 == piVar6) goto LAB_00773370;
          }
          uVar4 = FUN_0180651c(param_2);
          **(undefined8 **)(piVar6 + 2) = uVar4;
          piVar5 = piVar6 + 4;
          FUN_018063fc(param_2,*piVar6,0);
          piVar6 = piVar5;
        } while (piVar1 != piVar5);
      }
      else {
        do {
          while (*piVar6 != 0) {
            uVar4 = FUN_0180659c(param_1,param_2);
            **(undefined8 **)(piVar6 + 2) = uVar4;
            piVar5 = piVar6 + 4;
            FUN_01806484(param_1,param_2,*piVar6,0);
            piVar6 = piVar5;
            if (piVar1 == piVar5) goto LAB_00773370;
          }
          **(undefined8 **)(piVar6 + 2) = 0;
          piVar6 = piVar6 + 4;
        } while (piVar1 != piVar6);
      }
    }
LAB_00773370:
    piVar6 = *(int **)(param_3 + 0x40);
    piVar1 = *(int **)(param_3 + 0x48);
    if (piVar6 != piVar1) {
      if (param_1 == 0) {
        do {
          while (*piVar6 == 0) {
            **(undefined8 **)(piVar6 + 2) = 0;
            piVar6 = piVar6 + 4;
            if (piVar1 == piVar6) goto LAB_00773418;
          }
          uVar4 = FUN_01806744(param_2);
          **(undefined8 **)(piVar6 + 2) = uVar4;
          piVar5 = piVar6 + 4;
          FUN_01806624(param_2,*piVar6,0);
          piVar6 = piVar5;
        } while (piVar1 != piVar5);
      }
      else {
        do {
          while (*piVar6 != 0) {
            uVar4 = FUN_018067c4(param_1,param_2);
            **(undefined8 **)(piVar6 + 2) = uVar4;
            piVar5 = piVar6 + 4;
            FUN_018066ac(param_1,param_2,*piVar6,0);
            piVar6 = piVar5;
            if (piVar1 == piVar5) goto LAB_00773418;
          }
          **(undefined8 **)(piVar6 + 2) = 0;
          piVar6 = piVar6 + 4;
        } while (piVar1 != piVar6);
      }
    }
  }
LAB_00773418:
  return uVar2 & 1;
}


// ==== 00773430  FUN_00773430  size=904

undefined4
FUN_00773430(undefined4 param_1,undefined4 param_2,undefined2 param_3,uint param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            code *param_13,undefined8 param_14)

{
  undefined *puVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined2 local_d8;
  void *local_d0;
  void *pvStack_c8;
  undefined8 uStack_c0;
  void *local_b8;
  void *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  long lStack_88;
  void *local_80;
  void *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined2 local_44 [2];
  
  local_68 = param_7;
  uStack_60 = param_6;
  local_58 = param_5;
  local_44[0] = param_3;
  plVar2 = (long *)FUN_00b1ff8c();
  puVar1 = PTR_DAT_01998f38;
  local_d8 = 0;
  local_78 = (void *)0x0;
  uStack_70 = 0;
  local_e0 = PTR_DAT_01998f38 + 0x10;
  pvStack_c8 = (void *)0x0;
  local_d0 = (void *)0x0;
  local_b8 = (void *)0x0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_a0 = (void *)0x0;
  lStack_88 = 0;
  local_90 = 0;
  local_80 = (void *)0x0;
                    /* try { // try from 00773494 to 00773507 has its CatchHandler @ 007737cc */
  uVar3 = FUN_0076e218(&local_e0,0,local_44,2,1,1);
  if ((uVar3 & 1) != 0) {
    lStack_88 = lStack_88 + 2;
    uVar3 = FUN_0076e218(&local_e0,lStack_88,plVar2 + 3,4,1,(char)local_d8 == '\0');
    if ((uVar3 & 1) != 0) {
      lStack_88 = lStack_88 + 4;
      uVar3 = (**(code **)(*plVar2 + 0x28))(plVar2,param_12,&local_e0);
      if ((uVar3 & 1) != 0) {
        if (param_4 == 0) goto LAB_007736f0;
                    /* try { // try from 00773510 to 00773513 has its CatchHandler @ 007737c4 */
        local_e8 = FUN_018069b4();
                    /* try { // try from 00773518 to 0077351b has its CatchHandler @ 007737c0 */
        uVar4 = FUN_01806ba8();
                    /* try { // try from 00773524 to 0077352f has its CatchHandler @ 007737bc */
        local_f0 = FUN_01806c1c(param_8,param_9);
                    /* try { // try from 00773538 to 00773543 has its CatchHandler @ 007737b8 */
        local_f8 = FUN_01806c1c(param_9,param_10);
                    /* try { // try from 00773548 to 007736df has its CatchHandler @ 007737c8 */
        local_100 = FUN_01806c1c(param_10,uVar4);
        uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_58,8,1,(char)local_d8 == '\0');
        if ((uVar3 & 1) != 0) {
          lStack_88 = lStack_88 + 8;
          uVar3 = FUN_0076e218(&local_e0,lStack_88,&uStack_60,8,1,(char)local_d8 == '\0');
          if ((uVar3 & 1) != 0) {
            lStack_88 = lStack_88 + 8;
            uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_68,8,1,(char)local_d8 == '\0');
            if ((uVar3 & 1) != 0) {
              lStack_88 = lStack_88 + 8;
              uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_e8,8,1,(char)local_d8 == '\0');
              if ((uVar3 & 1) != 0) {
                lStack_88 = lStack_88 + 8;
                if ((param_4 & 0xfffffffe) != 2) {
LAB_007736b8:
                  if (param_4 == 3) {
                    uVar3 = FUN_0076e218(&local_e0,lStack_88,&param_11,8,1,(char)local_d8 == '\0');
                    if ((uVar3 & 1) == 0) goto LAB_0077373c;
                    lStack_88 = lStack_88 + 8;
                  }
LAB_007736f0:
                    /* try { // try from 007736f0 to 00773733 has its CatchHandler @ 007737cc */
                  FUN_0076eb70(param_1,param_2,&local_e0);
                  FUN_0076ec78(param_1,param_2,&local_e0);
                  FUN_0076ed78(param_1,param_2,&local_e0);
                  (*param_13)(param_14,local_80,(int)local_78 - (int)local_80);
                  uVar5 = 1;
                  goto LAB_00773740;
                }
                uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_f0,8,1,(char)local_d8 == '\0');
                if ((uVar3 & 1) != 0) {
                  lStack_88 = lStack_88 + 8;
                  uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_f8,8,1,(char)local_d8 == '\0');
                  if ((uVar3 & 1) != 0) {
                    lStack_88 = lStack_88 + 8;
                    uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_100,8,1,(char)local_d8 == '\0');
                    if ((uVar3 & 1) != 0) {
                      lStack_88 = lStack_88 + 8;
                      goto LAB_007736b8;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0077373c:
  uVar5 = 0;
LAB_00773740:
  local_e0 = puVar1 + 0x10;
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  local_e0 = PTR_DAT_01998f28 + 0x10;
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (local_d0 != (void *)0x0) {
    pvStack_c8 = local_d0;
    free(local_d0);
  }
  return uVar5;
}


// ==== 007739d0  FUN_007739d0  size=172

void FUN_007739d0(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_01999080 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00773a10:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00773a10;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00773a40;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00773a40:
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x00773a70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00773a60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 00773a7c  FUN_00773a7c  size=168

void FUN_00773a7c(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_01999080 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00773abc:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00773abc;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00773ae8:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00773ae8;
  }
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00773b18;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00773b18:
  free(param_1);
  return;
}


// ==== 0077432c  FUN_0077432c  size=40

ulong FUN_0077432c(long param_1)

{
  long lVar1;
  
  lVar1 = (**(code **)(**(long **)(param_1 + 0x20) + 0x18))();
  return lVar1 << 3 | 4;
}


// ==== 00774354  FUN_00774354  size=436

uint FUN_00774354(long param_1,long *param_2,long param_3)

{
  undefined8 *puVar1;
  uint uVar2;
  ulong uVar3;
  void *__ptr;
  long lVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  uint local_34;
  
  local_34 = (int)((ulong)(param_2[1] - *param_2) >> 3) * -0x55555555;
  uVar3 = FUN_0076e218(param_3,*(undefined8 *)(param_3 + 0x58),&local_34,4,1,
                       *(char *)(param_3 + 8) == '\0');
  if ((uVar3 & 1) == 0) {
LAB_007744a0:
    uVar2 = 0;
  }
  else {
    *(long *)(param_3 + 0x58) = *(long *)(param_3 + 0x58) + 4;
    uVar3 = (ulong)local_34;
    lVar4 = param_2[1] - *param_2 >> 3;
    uVar5 = lVar4 * -0x5555555555555555;
    if (uVar5 - uVar3 != 0) {
      if (uVar5 < uVar3) {
        FUN_0070582c(param_2,uVar3 + lVar4 * 0x5555555555555555);
      }
      else if (uVar3 <= uVar5 && uVar5 - uVar3 != 0) {
        puVar6 = (undefined8 *)(*param_2 + uVar3 * 0x18);
        puVar7 = (undefined8 *)param_2[1];
        while (puVar1 = puVar7, puVar1 != puVar6) {
          puVar7 = puVar1 + -3;
          __ptr = (void *)*puVar7;
          if (__ptr != (void *)0x0) {
            puVar1[-2] = __ptr;
            free(__ptr);
          }
        }
        param_2[1] = (long)puVar6;
      }
    }
    uVar3 = (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
    if ((uVar3 & 1) == 0) {
      if (local_34 != 0) {
        lVar4 = 0;
        uVar3 = 0;
        do {
          uVar2 = (**(code **)(**(long **)(param_1 + 0x20) + 0x28))
                            (*(long **)(param_1 + 0x20),*param_2 + lVar4,param_3);
          if ((uVar2 & 1) == 0) break;
          uVar3 = uVar3 + 1;
          lVar4 = lVar4 + 0x18;
        } while (uVar3 < local_34);
        goto LAB_007744f0;
      }
    }
    else if (local_34 != 0) {
      lVar4 = *(long *)(*(long *)(param_1 + 0x20) + 0x10) * (ulong)local_34;
      uVar3 = FUN_0076e218(param_3,*(undefined8 *)(param_3 + 0x58),*param_2,lVar4,1,
                           *(char *)(param_3 + 8) == '\0');
      if ((uVar3 & 1) != 0) {
        uVar2 = 1;
        *(long *)(param_3 + 0x58) = *(long *)(param_3 + 0x58) + lVar4;
        goto LAB_007744f0;
      }
      goto LAB_007744a0;
    }
    uVar2 = 1;
  }
LAB_007744f0:
  return uVar2 & 1;
}


// ==== 00774508  FUN_00774508  size=904

undefined4
FUN_00774508(undefined4 param_1,undefined4 param_2,undefined2 param_3,uint param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            code *param_13,undefined8 param_14)

{
  undefined *puVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined2 local_d8;
  void *local_d0;
  void *pvStack_c8;
  undefined8 uStack_c0;
  void *local_b8;
  void *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  long lStack_88;
  void *local_80;
  void *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined2 local_44 [2];
  
  local_68 = param_7;
  uStack_60 = param_6;
  local_58 = param_5;
  local_44[0] = param_3;
  plVar2 = (long *)FUN_00b20878();
  puVar1 = PTR_DAT_01998f38;
  local_d8 = 0;
  local_78 = (void *)0x0;
  uStack_70 = 0;
  local_e0 = PTR_DAT_01998f38 + 0x10;
  pvStack_c8 = (void *)0x0;
  local_d0 = (void *)0x0;
  local_b8 = (void *)0x0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_a0 = (void *)0x0;
  lStack_88 = 0;
  local_90 = 0;
  local_80 = (void *)0x0;
                    /* try { // try from 0077456c to 007745df has its CatchHandler @ 007748a4 */
  uVar3 = FUN_0076e218(&local_e0,0,local_44,2,1,1);
  if ((uVar3 & 1) != 0) {
    lStack_88 = lStack_88 + 2;
    uVar3 = FUN_0076e218(&local_e0,lStack_88,plVar2 + 3,4,1,(char)local_d8 == '\0');
    if ((uVar3 & 1) != 0) {
      lStack_88 = lStack_88 + 4;
      uVar3 = (**(code **)(*plVar2 + 0x28))(plVar2,param_12,&local_e0);
      if ((uVar3 & 1) != 0) {
        if (param_4 == 0) goto LAB_007747c8;
                    /* try { // try from 007745e8 to 007745eb has its CatchHandler @ 0077489c */
        local_e8 = FUN_018069b4();
                    /* try { // try from 007745f0 to 007745f3 has its CatchHandler @ 00774898 */
        uVar4 = FUN_01806ba8();
                    /* try { // try from 007745fc to 00774607 has its CatchHandler @ 00774894 */
        local_f0 = FUN_01806c1c(param_8,param_9);
                    /* try { // try from 00774610 to 0077461b has its CatchHandler @ 00774890 */
        local_f8 = FUN_01806c1c(param_9,param_10);
                    /* try { // try from 00774620 to 007747b7 has its CatchHandler @ 007748a0 */
        local_100 = FUN_01806c1c(param_10,uVar4);
        uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_58,8,1,(char)local_d8 == '\0');
        if ((uVar3 & 1) != 0) {
          lStack_88 = lStack_88 + 8;
          uVar3 = FUN_0076e218(&local_e0,lStack_88,&uStack_60,8,1,(char)local_d8 == '\0');
          if ((uVar3 & 1) != 0) {
            lStack_88 = lStack_88 + 8;
            uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_68,8,1,(char)local_d8 == '\0');
            if ((uVar3 & 1) != 0) {
              lStack_88 = lStack_88 + 8;
              uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_e8,8,1,(char)local_d8 == '\0');
              if ((uVar3 & 1) != 0) {
                lStack_88 = lStack_88 + 8;
                if ((param_4 & 0xfffffffe) != 2) {
LAB_00774790:
                  if (param_4 == 3) {
                    uVar3 = FUN_0076e218(&local_e0,lStack_88,&param_11,8,1,(char)local_d8 == '\0');
                    if ((uVar3 & 1) == 0) goto LAB_00774814;
                    lStack_88 = lStack_88 + 8;
                  }
LAB_007747c8:
                    /* try { // try from 007747c8 to 0077480b has its CatchHandler @ 007748a4 */
                  FUN_0076eb70(param_1,param_2,&local_e0);
                  FUN_0076ec78(param_1,param_2,&local_e0);
                  FUN_0076ed78(param_1,param_2,&local_e0);
                  (*param_13)(param_14,local_80,(int)local_78 - (int)local_80);
                  uVar5 = 1;
                  goto LAB_00774818;
                }
                uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_f0,8,1,(char)local_d8 == '\0');
                if ((uVar3 & 1) != 0) {
                  lStack_88 = lStack_88 + 8;
                  uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_f8,8,1,(char)local_d8 == '\0');
                  if ((uVar3 & 1) != 0) {
                    lStack_88 = lStack_88 + 8;
                    uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_100,8,1,(char)local_d8 == '\0');
                    if ((uVar3 & 1) != 0) {
                      lStack_88 = lStack_88 + 8;
                      goto LAB_00774790;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00774814:
  uVar5 = 0;
LAB_00774818:
  local_e0 = puVar1 + 0x10;
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  local_e0 = PTR_DAT_01998f28 + 0x10;
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (local_d0 != (void *)0x0) {
    pvStack_c8 = local_d0;
    free(local_d0);
  }
  return uVar5;
}


// ==== 00774a88  FUN_00774a88  size=172

void FUN_00774a88(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_019990a0 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00774ac8:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00774ac8;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00774af8;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00774af8:
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x00774b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00774b18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 00774b34  FUN_00774b34  size=168

void FUN_00774b34(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_019990a0 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00774b74:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00774b74;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00774ba0:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00774ba0;
  }
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00774bd0;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00774bd0:
  free(param_1);
  return;
}


// ==== 00774bdc  FUN_00774bdc  size=1108

uint FUN_00774bdc(long param_1,int param_2,undefined4 param_3,uint param_4,ulong param_5,int param_6
                 ,long param_7,undefined8 param_8,undefined8 param_9)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int *piVar13;
  undefined8 local_90;
  undefined1 auStack_84 [4];
  void *local_80;
  void *local_78;
  undefined8 local_70;
  undefined4 local_64;
  
  plVar5 = (long *)FUN_017663b4();
  if (plVar5 == (long *)0x0) {
LAB_00774ca4:
    if ((param_5 & 1) == 0) {
      local_80 = (void *)((ulong)local_80 & 0xffffffff00000000);
      FUN_0076e6ec(param_2,param_3,param_4,param_6,0,0,0,0,0,0,0,&local_80,param_8,param_9);
    }
    uVar4 = 0;
    goto LAB_00774fb8;
  }
  if ((param_4 & 0xffff) == 1) {
    local_80 = (void *)((ulong)local_80 & 0xffffffff00000000);
    bVar2 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),&local_80,4,1,
                         *(char *)(param_7 + 8) == '\0');
    if ((bVar2 & 1) != 0) {
      *(long *)(param_7 + 0x58) = *(long *)(param_7 + 0x58) + 4;
    }
    if ((bVar2 & (int)plVar5[3] == (int)local_80) == 0) goto LAB_00774ca4;
  }
  local_80 = (void *)0x0;
  local_78 = (void *)0x0;
  local_70 = 0;
  if (param_6 == 0) {
    uVar6 = 0;
    local_90 = 0;
  }
  else {
                    /* try { // try from 00774c90 to 00774c9f has its CatchHandler @ 0077503c */
    uVar6 = FUN_018069b4();
    local_90 = FUN_01806ba8();
  }
                    /* try { // try from 00774cf8 to 00774d07 has its CatchHandler @ 0077503c */
  uVar7 = (**(code **)(*plVar5 + 0x28))(plVar5,&local_80,param_7);
  if ((uVar7 & 1) == 0) {
LAB_00774fa4:
    uVar4 = 0;
  }
  else {
    piVar13 = *(int **)(param_7 + 0x10);
    piVar1 = *(int **)(param_7 + 0x18);
    if (piVar13 != piVar1) {
      if (param_2 == 0) {
        do {
          if (*piVar13 == 0) {
            **(undefined4 **)(piVar13 + 2) = 0xffffffff;
          }
          else {
                    /* try { // try from 00774d8c to 00774dab has its CatchHandler @ 00775048 */
            uVar3 = FUN_018062f4(param_3);
            **(undefined4 **)(piVar13 + 2) = uVar3;
            FUN_018061d4(param_3,*piVar13,0xffffffff);
          }
          piVar13 = piVar13 + 4;
        } while (piVar1 != piVar13);
      }
      else {
        do {
          if (*piVar13 == 0) {
            **(undefined4 **)(piVar13 + 2) = 0xffffffff;
          }
          else {
                    /* try { // try from 00774d44 to 00774d6b has its CatchHandler @ 00775054 */
            uVar3 = FUN_01806374(param_2,param_3);
            **(undefined4 **)(piVar13 + 2) = uVar3;
            FUN_0180625c(param_2,param_3,*piVar13,0xffffffff);
          }
          piVar13 = piVar13 + 4;
        } while (piVar1 != piVar13);
      }
    }
    piVar13 = *(int **)(param_7 + 0x28);
    piVar1 = *(int **)(param_7 + 0x30);
    if (piVar13 != piVar1) {
      if (param_2 == 0) {
        do {
          if (*piVar13 == 0) {
            **(undefined8 **)(piVar13 + 2) = 0;
          }
          else {
                    /* try { // try from 00774e28 to 00774e47 has its CatchHandler @ 00775044 */
            uVar8 = FUN_0180651c(param_3);
            **(undefined8 **)(piVar13 + 2) = uVar8;
            FUN_018063fc(param_3,*piVar13,0);
          }
          piVar13 = piVar13 + 4;
        } while (piVar1 != piVar13);
      }
      else {
        do {
          if (*piVar13 == 0) {
            **(undefined8 **)(piVar13 + 2) = 0;
          }
          else {
                    /* try { // try from 00774de0 to 00774e07 has its CatchHandler @ 00775050 */
            uVar8 = FUN_0180659c(param_2,param_3);
            **(undefined8 **)(piVar13 + 2) = uVar8;
            FUN_01806484(param_2,param_3,*piVar13,0);
          }
          piVar13 = piVar13 + 4;
        } while (piVar1 != piVar13);
      }
    }
    piVar13 = *(int **)(param_7 + 0x40);
    piVar1 = *(int **)(param_7 + 0x48);
    if (piVar13 != piVar1) {
      if (param_2 == 0) {
        do {
          if (*piVar13 == 0) {
            **(undefined8 **)(piVar13 + 2) = 0;
          }
          else {
                    /* try { // try from 00774ec4 to 00774ee3 has its CatchHandler @ 00775040 */
            uVar8 = FUN_01806744(param_3);
            **(undefined8 **)(piVar13 + 2) = uVar8;
            FUN_01806624(param_3,*piVar13,0);
          }
          piVar13 = piVar13 + 4;
        } while (piVar1 != piVar13);
      }
      else {
        do {
          if (*piVar13 == 0) {
            **(undefined8 **)(piVar13 + 2) = 0;
          }
          else {
                    /* try { // try from 00774e7c to 00774ea3 has its CatchHandler @ 0077504c */
            uVar8 = FUN_018067c4(param_2,param_3);
            **(undefined8 **)(piVar13 + 2) = uVar8;
            FUN_018066ac(param_2,param_3,*piVar13,0);
          }
          piVar13 = piVar13 + 4;
        } while (piVar1 != piVar13);
      }
    }
    if (param_6 == 0) {
      uVar7 = 0;
      uVar9 = 0;
    }
    else {
                    /* try { // try from 00774eec to 00774ef7 has its CatchHandler @ 00775034 */
      uVar7 = FUN_018069b4();
      uVar9 = FUN_01806ba8();
    }
                    /* try { // try from 00774f14 to 00774f87 has its CatchHandler @ 00775038 */
    uVar8 = FUN_01806e64(param_6 == 3,uVar9 ^ uVar7);
    plVar5 = *(long **)(param_1 + 0xa0);
    if (plVar5 == (long *)0x0) {
      plVar5 = *(long **)(param_1 + 0x70);
      if (plVar5 == (long *)0x0) {
        plVar5 = *(long **)(param_1 + 0x40);
        if (plVar5 == (long *)0x0) goto LAB_00774fa4;
        uVar10 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_80,auStack_84);
      }
      else {
        local_64 = param_3;
        uVar10 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_64,&local_80,auStack_84);
      }
    }
    else {
      local_64 = param_3;
      uVar10 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_64,&local_80,auStack_84);
    }
    if ((uVar10 & 1) == 0) goto LAB_00774fa4;
    if (param_6 == 0) {
      uVar11 = 0;
      uVar12 = 0;
    }
    else {
                    /* try { // try from 00774f90 to 00775027 has its CatchHandler @ 00775030 */
      uVar11 = FUN_018069b4();
      uVar12 = FUN_01806ba8();
    }
    FUN_01806ee4();
    if ((param_5 & 1) == 0) {
      uVar4 = FUN_00775070(param_2,param_3,param_4,param_6,uVar6,uVar7,uVar11,local_90,uVar9,uVar12,
                           uVar8,auStack_84,param_8,param_9);
    }
    else {
      uVar4 = 1;
    }
  }
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
LAB_00774fb8:
  return uVar4 & 1;
}


// ==== 00775070  FUN_00775070  size=1008

undefined4
FUN_00775070(undefined4 param_1,undefined4 param_2,undefined2 param_3,uint param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            code *param_13,undefined8 param_14)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined2 local_d8;
  void *local_d0;
  void *pvStack_c8;
  undefined8 uStack_c0;
  void *local_b8;
  void *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  long lStack_88;
  void *local_80;
  void *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined2 local_44 [2];
  
  local_68 = param_7;
  uStack_60 = param_6;
  local_58 = param_5;
  local_44[0] = param_3;
  if (((*PTR_DAT_01999090 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_01999090), puVar2 = PTR_DAT_01999098, puVar1 = PTR_DAT_01998f48,
     iVar3 != 0)) {
    *(char **)(PTR_DAT_01999098 + 8) = "bool";
    *(undefined8 *)(puVar2 + 0x10) = 1;
    puVar2[0x1c] = 1;
    *(undefined4 *)(puVar2 + 0x18) = 0x7c94b391;
    *(undefined **)puVar2 = puVar1 + 0x10;
    FUN_01921464(PTR_DAT_01999090);
  }
  puVar1 = PTR_DAT_01998f38;
  local_d8 = 0;
  local_78 = (void *)0x0;
  uStack_70 = 0;
  pvStack_c8 = (void *)0x0;
  local_d0 = (void *)0x0;
  local_b8 = (void *)0x0;
  uStack_c0 = 0;
  local_e0 = PTR_DAT_01998f38 + 0x10;
  uStack_a8 = 0;
  local_b0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_a0 = (void *)0x0;
  lStack_88 = 0;
  local_90 = 0;
  local_80 = (void *)0x0;
                    /* try { // try from 007750dc to 00775157 has its CatchHandler @ 00775474 */
  uVar4 = FUN_0076e218(&local_e0,0,local_44,2,1,1);
  puVar2 = PTR_DAT_01999098;
  if ((uVar4 & 1) != 0) {
    lStack_88 = lStack_88 + 2;
    uVar4 = FUN_0076e218(&local_e0,lStack_88,PTR_DAT_01999098 + 0x18,4,1,(char)local_d8 == '\0');
    if ((uVar4 & 1) != 0) {
      lStack_88 = lStack_88 + 4;
      uVar4 = (**(code **)(*(long *)puVar2 + 0x28))(puVar2,param_12,&local_e0);
      if ((uVar4 & 1) != 0) {
        if (param_4 == 0) goto LAB_00775340;
                    /* try { // try from 00775160 to 00775163 has its CatchHandler @ 0077546c */
        local_e8 = FUN_018069b4();
                    /* try { // try from 00775168 to 0077516b has its CatchHandler @ 00775468 */
        uVar5 = FUN_01806ba8();
                    /* try { // try from 00775174 to 0077517f has its CatchHandler @ 00775464 */
        local_f0 = FUN_01806c1c(param_8,param_9);
                    /* try { // try from 00775188 to 00775193 has its CatchHandler @ 00775460 */
        local_f8 = FUN_01806c1c(param_9,param_10);
                    /* try { // try from 00775198 to 0077532f has its CatchHandler @ 00775470 */
        local_100 = FUN_01806c1c(param_10,uVar5);
        uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_58,8,1,(char)local_d8 == '\0');
        if ((uVar4 & 1) != 0) {
          lStack_88 = lStack_88 + 8;
          uVar4 = FUN_0076e218(&local_e0,lStack_88,&uStack_60,8,1,(char)local_d8 == '\0');
          if ((uVar4 & 1) != 0) {
            lStack_88 = lStack_88 + 8;
            uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_68,8,1,(char)local_d8 == '\0');
            if ((uVar4 & 1) != 0) {
              lStack_88 = lStack_88 + 8;
              uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_e8,8,1,(char)local_d8 == '\0');
              if ((uVar4 & 1) != 0) {
                lStack_88 = lStack_88 + 8;
                if ((param_4 & 0xfffffffe) != 2) {
LAB_00775308:
                  if (param_4 == 3) {
                    uVar4 = FUN_0076e218(&local_e0,lStack_88,&param_11,8,1,(char)local_d8 == '\0');
                    if ((uVar4 & 1) == 0) goto LAB_0077538c;
                    lStack_88 = lStack_88 + 8;
                  }
LAB_00775340:
                    /* try { // try from 00775340 to 00775383 has its CatchHandler @ 00775474 */
                  FUN_0076eb70(param_1,param_2,&local_e0);
                  FUN_0076ec78(param_1,param_2,&local_e0);
                  FUN_0076ed78(param_1,param_2,&local_e0);
                  (*param_13)(param_14,local_80,(int)local_78 - (int)local_80);
                  uVar6 = 1;
                  goto LAB_00775390;
                }
                uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_f0,8,1,(char)local_d8 == '\0');
                if ((uVar4 & 1) != 0) {
                  lStack_88 = lStack_88 + 8;
                  uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_f8,8,1,(char)local_d8 == '\0');
                  if ((uVar4 & 1) != 0) {
                    lStack_88 = lStack_88 + 8;
                    uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_100,8,1,(char)local_d8 == '\0');
                    if ((uVar4 & 1) != 0) {
                      lStack_88 = lStack_88 + 8;
                      goto LAB_00775308;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_0077538c:
  uVar6 = 0;
LAB_00775390:
  local_e0 = puVar1 + 0x10;
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  local_e0 = PTR_DAT_01998f28 + 0x10;
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (local_d0 != (void *)0x0) {
    pvStack_c8 = local_d0;
    free(local_d0);
  }
  return uVar6;
}


// ==== 00775694  FUN_00775694  size=172

void FUN_00775694(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_01998fa0 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_007756d4:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_007756d4;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00775704;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00775704:
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x00775734. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00775724. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 00775740  FUN_00775740  size=168

void FUN_00775740(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_01998fa0 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00775780:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00775780;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_007757ac:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_007757ac;
  }
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_007757dc;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_007757dc:
  free(param_1);
  return;
}


// ==== 007757e8  FUN_007757e8  size=820

uint FUN_007757e8(long param_1,undefined4 param_2,undefined4 param_3,uint param_4,ulong param_5,
                 int param_6,long param_7,undefined8 param_8,undefined8 param_9)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  long *plVar11;
  ulong uVar12;
  undefined8 uVar13;
  void *__ptr;
  undefined8 *puVar14;
  undefined8 local_98;
  undefined8 local_88;
  undefined8 *local_80;
  undefined8 *local_78;
  undefined8 local_70;
  undefined1 auStack_68 [4];
  undefined4 local_64;
  
  if (((*PTR_DAT_01999040 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01999040), puVar4 = PTR_DAT_01999060, puVar3 = PTR_DAT_01999048,
     iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_01999048 + 8) = 0;
    *(undefined8 *)puVar3 = 0;
    *(undefined8 *)(puVar3 + 0x18) = 0;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    *(undefined4 *)(puVar3 + 0x18) = 0x7c8e1e37;
    *(undefined **)(puVar3 + 8) = &DAT_003a7171;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    puVar3[0x1c] = 0;
    *(undefined **)puVar3 = puVar4 + 0x10;
    FUN_01921464(PTR_DAT_01999040);
  }
  if ((param_4 & 0xffff) == 1) {
    local_80 = (undefined8 *)((ulong)local_80 & 0xffffffff00000000);
    uVar7 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),&local_80,4,1,
                         *(char *)(param_7 + 8) == '\0');
    puVar3 = PTR_DAT_01999048;
    if ((uVar7 & 1) != 0) {
      *(long *)(param_7 + 0x58) = *(long *)(param_7 + 0x58) + 4;
      if (*(int *)(puVar3 + 0x18) == (int)local_80) goto LAB_00775894;
    }
    if ((param_5 & 1) == 0) {
      local_80 = (undefined8 *)((ulong)local_80 & 0xffffffff00000000);
      FUN_0076e6ec(param_2,param_3,1,param_6,0,0,0,0,0,0,0,&local_80,param_8,param_9);
    }
  }
  else {
LAB_00775894:
    if (param_6 == 0) {
      local_88 = 0;
      uVar8 = 0;
    }
    else {
      local_88 = FUN_018069b4();
      uVar8 = FUN_01806ba8();
    }
    uVar7 = FUN_007731e4(param_2,param_3,param_7,auStack_68,PTR_DAT_01999048);
    if ((uVar7 & 1) != 0) {
      local_80 = (undefined8 *)0x0;
      local_78 = (undefined8 *)0x0;
      local_70 = 0;
      if (param_6 == 0) {
        uVar7 = 0;
        uVar9 = 0;
      }
      else {
                    /* try { // try from 00775920 to 0077592b has its CatchHandler @ 00775b1c */
        uVar7 = FUN_018069b4();
        uVar9 = FUN_01806ba8();
      }
                    /* try { // try from 00775950 to 007759c3 has its CatchHandler @ 00775b24 */
      uVar10 = FUN_01806e64(param_6 == 3,uVar9 ^ uVar7);
      plVar11 = *(long **)(param_1 + 0xa0);
      if (plVar11 == (long *)0x0) {
        plVar11 = *(long **)(param_1 + 0x70);
        if (plVar11 != (long *)0x0) {
          local_64 = param_3;
          uVar12 = (**(code **)(*plVar11 + 0x30))(plVar11,&local_64,auStack_68,&local_80);
          goto LAB_007759c4;
        }
        plVar11 = *(long **)(param_1 + 0x40);
        if (plVar11 != (long *)0x0) {
          uVar12 = (**(code **)(*plVar11 + 0x30))(plVar11,auStack_68,&local_80);
          goto LAB_007759c4;
        }
LAB_007759e0:
        uVar5 = 0;
        puVar1 = local_80;
      }
      else {
        local_64 = param_3;
        uVar12 = (**(code **)(*plVar11 + 0x30))(plVar11,&local_64,auStack_68,&local_80);
LAB_007759c4:
        if ((uVar12 & 1) == 0) goto LAB_007759e0;
        if (param_6 == 0) {
          local_98 = 0;
          uVar13 = 0;
        }
        else {
                    /* try { // try from 007759cc to 00775a47 has its CatchHandler @ 00775b20 */
          local_98 = FUN_018069b4();
          uVar13 = FUN_01806ba8();
        }
        FUN_01806ee4();
        if ((param_5 & 1) == 0) {
          uVar5 = FUN_00775b7c(param_2,param_3,param_4,param_6,local_88,uVar7,local_98,uVar8,uVar9,
                               uVar13,uVar10,&local_80,param_8,param_9);
          puVar1 = local_80;
        }
        else {
          uVar5 = 1;
          puVar1 = local_80;
        }
      }
      local_80 = puVar1;
      puVar14 = local_78;
      if (puVar1 != (undefined8 *)0x0) {
        while (puVar2 = puVar14, puVar2 != puVar1) {
          puVar14 = puVar2 + -3;
          __ptr = (void *)*puVar14;
          if (__ptr != (void *)0x0) {
            puVar2[-2] = __ptr;
            free(__ptr);
          }
        }
        local_78 = puVar1;
        free(local_80);
      }
      goto LAB_00775a9c;
    }
  }
  uVar5 = 0;
LAB_00775a9c:
  return uVar5 & 1;
}


// ==== 00776148  FUN_00776148  size=172

void FUN_00776148(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_019990b0 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00776188:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00776188;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_007761b8;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_007761b8:
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x007761e8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x007761d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 007761f4  FUN_007761f4  size=168

void FUN_007761f4(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_019990b0 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00776234:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00776234;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00776260:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00776260;
  }
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00776290;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00776290:
  free(param_1);
  return;
}


// ==== 0077629c  FUN_0077629c  size=1316

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_0077629c(long param_1,int param_2,undefined4 param_3,uint param_4,ulong param_5,int param_6
                 ,long param_7,undefined8 param_8,undefined8 param_9)

{
  int *piVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  long *plVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  int *piVar13;
  undefined8 local_208;
  undefined1 local_200 [8];
  undefined8 local_1f8;
  void *pvStack_1f0;
  void *local_1e8;
  undefined8 uStack_1e0;
  undefined1 local_1d8;
  void *local_1d0;
  void *pvStack_1c8;
  undefined8 uStack_1c0;
  undefined8 uStack_1b8;
  undefined4 local_1b0;
  undefined8 local_1ac;
  undefined8 uStack_1a4;
  undefined4 local_198;
  void *local_190;
  void *local_188;
  undefined8 local_180;
  undefined1 local_168;
  undefined4 local_160;
  void *local_158;
  void *pvStack_150;
  undefined8 local_148;
  void *pvStack_140;
  void *local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 uStack_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 uStack_80;
  undefined8 uStack_7c;
  undefined4 local_64;
  
  plVar5 = (long *)FUN_00b21110();
  if (plVar5 == (long *)0x0) {
LAB_007763ac:
    if ((param_5 & 1) == 0) {
      local_190 = (void *)((ulong)local_190 & 0xffffffff00000000);
      FUN_0076e6ec(param_2,param_3,param_4,param_6,0,0,0,0,0,0,0,&local_190,param_8,param_9);
    }
    uVar4 = 0;
    goto LAB_00776758;
  }
  if ((param_4 & 0xffff) == 1) {
    local_190 = (void *)((ulong)local_190 & 0xffffffff00000000);
    bVar2 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),&local_190,4,1,
                         *(char *)(param_7 + 8) == '\0');
    if ((bVar2 & 1) != 0) {
      *(long *)(param_7 + 0x58) = *(long *)(param_7 + 0x58) + 4;
    }
    if ((bVar2 & (int)plVar5[3] == (int)local_190) == 0) goto LAB_007763ac;
  }
  local_190 = (void *)0x0;
  local_188 = (void *)0x0;
  local_180 = 0;
  local_168 = 0;
  local_160 = 0;
  pvStack_150 = (void *)0x0;
  local_158 = (void *)0x0;
  pvStack_140 = (void *)0x0;
  local_148 = 0;
  uStack_130 = 0;
  local_138 = (void *)0x0;
  uStack_120 = 0;
  local_128 = 0;
  local_118 = 0x3f80000000000000;
  uStack_108 = 0;
  local_110 = 0;
  uStack_f8 = 0;
  uStack_100 = 0;
  uStack_e8 = 0;
  local_f0 = 0;
  uStack_d8 = 0;
  uStack_e0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_7c = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  local_84 = 0;
  uStack_90 = 0;
  if (param_6 == 0) {
    uVar6 = 0;
    local_208 = 0;
  }
  else {
                    /* try { // try from 00776398 to 007763a7 has its CatchHandler @ 00776820 */
    uVar6 = FUN_018069b4();
    local_208 = FUN_01806ba8();
  }
                    /* try { // try from 00776400 to 0077640f has its CatchHandler @ 00776820 */
  uVar7 = (**(code **)(*plVar5 + 0x28))(plVar5,&local_190,param_7);
  if ((uVar7 & 1) == 0) {
    uVar4 = 0;
  }
  else {
    piVar13 = *(int **)(param_7 + 0x10);
    piVar1 = *(int **)(param_7 + 0x18);
    if (piVar13 != piVar1) {
      if (param_2 == 0) {
        do {
          if (*piVar13 == 0) {
            **(undefined4 **)(piVar13 + 2) = 0xffffffff;
          }
          else {
                    /* try { // try from 00776494 to 007764b3 has its CatchHandler @ 0077682c */
            uVar3 = FUN_018062f4(param_3);
            **(undefined4 **)(piVar13 + 2) = uVar3;
            FUN_018061d4(param_3,*piVar13,0xffffffff);
          }
          piVar13 = piVar13 + 4;
        } while (piVar1 != piVar13);
      }
      else {
        do {
          if (*piVar13 == 0) {
            **(undefined4 **)(piVar13 + 2) = 0xffffffff;
          }
          else {
                    /* try { // try from 0077644c to 00776473 has its CatchHandler @ 00776838 */
            uVar3 = FUN_01806374(param_2,param_3);
            **(undefined4 **)(piVar13 + 2) = uVar3;
            FUN_0180625c(param_2,param_3,*piVar13,0xffffffff);
          }
          piVar13 = piVar13 + 4;
        } while (piVar1 != piVar13);
      }
    }
    piVar13 = *(int **)(param_7 + 0x28);
    piVar1 = *(int **)(param_7 + 0x30);
    if (piVar13 != piVar1) {
      if (param_2 == 0) {
        do {
          if (*piVar13 == 0) {
            **(undefined8 **)(piVar13 + 2) = 0;
          }
          else {
                    /* try { // try from 00776538 to 00776557 has its CatchHandler @ 00776828 */
            uVar8 = FUN_0180651c(param_3);
            **(undefined8 **)(piVar13 + 2) = uVar8;
            FUN_018063fc(param_3,*piVar13,0);
          }
          piVar13 = piVar13 + 4;
        } while (piVar1 != piVar13);
      }
      else {
        do {
          if (*piVar13 == 0) {
            **(undefined8 **)(piVar13 + 2) = 0;
          }
          else {
                    /* try { // try from 007764f0 to 00776517 has its CatchHandler @ 00776834 */
            uVar8 = FUN_0180659c(param_2,param_3);
            **(undefined8 **)(piVar13 + 2) = uVar8;
            FUN_01806484(param_2,param_3,*piVar13,0);
          }
          piVar13 = piVar13 + 4;
        } while (piVar1 != piVar13);
      }
    }
    piVar13 = *(int **)(param_7 + 0x40);
    piVar1 = *(int **)(param_7 + 0x48);
    if (piVar13 != piVar1) {
      if (param_2 == 0) {
        do {
          if (*piVar13 == 0) {
            **(undefined8 **)(piVar13 + 2) = 0;
          }
          else {
                    /* try { // try from 007765d4 to 007765f3 has its CatchHandler @ 00776824 */
            uVar8 = FUN_01806744(param_3);
            **(undefined8 **)(piVar13 + 2) = uVar8;
            FUN_01806624(param_3,*piVar13,0);
          }
          piVar13 = piVar13 + 4;
        } while (piVar1 != piVar13);
      }
      else {
        do {
          if (*piVar13 == 0) {
            **(undefined8 **)(piVar13 + 2) = 0;
          }
          else {
                    /* try { // try from 0077658c to 007765b3 has its CatchHandler @ 00776830 */
            uVar8 = FUN_018067c4(param_2,param_3);
            **(undefined8 **)(piVar13 + 2) = uVar8;
            FUN_018066ac(param_2,param_3,*piVar13,0);
          }
          piVar13 = piVar13 + 4;
        } while (piVar1 != piVar13);
      }
    }
    local_200[0] = 0;
    local_1d8 = 0;
    local_1b0 = 0;
    pvStack_1f0 = (void *)0x0;
    local_1f8 = 0;
    uStack_1e0 = 0;
    local_1e8 = (void *)0x0;
    pvStack_1c8 = (void *)0x0;
    local_1d0 = (void *)0x0;
    uStack_1b8 = 0;
    uStack_1c0 = 0;
    uStack_1a4 = _UNK_004137b8;
    local_1ac = _DAT_004137b0;
    local_198 = 0xffffffff;
    if (param_6 == 0) {
      uVar7 = 0;
      uVar9 = 0;
    }
    else {
                    /* try { // try from 0077662c to 00776637 has its CatchHandler @ 007767c4 */
      uVar7 = FUN_018069b4();
      uVar9 = FUN_01806ba8();
    }
                    /* try { // try from 00776654 to 007766c7 has its CatchHandler @ 007767c8 */
    uVar8 = FUN_01806e64(param_6 == 3,uVar9 ^ uVar7);
    plVar5 = *(long **)(param_1 + 0xa0);
    if (plVar5 == (long *)0x0) {
      plVar5 = *(long **)(param_1 + 0x70);
      if (plVar5 != (long *)0x0) {
        local_64 = param_3;
        uVar10 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_64,&local_190,local_200);
        goto LAB_007766c8;
      }
      plVar5 = *(long **)(param_1 + 0x40);
      if (plVar5 != (long *)0x0) {
        uVar10 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_190,local_200);
        goto LAB_007766c8;
      }
LAB_007766e4:
      uVar4 = 0;
    }
    else {
      local_64 = param_3;
      uVar10 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_64,&local_190,local_200);
LAB_007766c8:
      if ((uVar10 & 1) == 0) goto LAB_007766e4;
      if (param_6 == 0) {
        uVar11 = 0;
        uVar12 = 0;
      }
      else {
                    /* try { // try from 007766d0 to 007767af has its CatchHandler @ 007767c0 */
        uVar11 = FUN_018069b4();
        uVar12 = FUN_01806ba8();
      }
      FUN_01806ee4();
      if ((param_5 & 1) == 0) {
        uVar4 = FUN_00776874(param_2,param_3,param_4,param_6,uVar6,uVar7,uVar11,local_208,uVar9,
                             uVar12,uVar8,local_200,param_8,param_9);
      }
      else {
        uVar4 = 1;
      }
    }
    if (local_1d0 != (void *)0x0) {
      pvStack_1c8 = local_1d0;
      free(local_1d0);
    }
    if (pvStack_1f0 != (void *)0x0) {
      local_1e8 = pvStack_1f0;
      free(pvStack_1f0);
    }
  }
  if (pvStack_140 != (void *)0x0) {
    local_138 = pvStack_140;
    free(pvStack_140);
  }
  if (local_158 != (void *)0x0) {
    pvStack_150 = local_158;
    free(local_158);
  }
  if (local_190 != (void *)0x0) {
    local_188 = local_190;
    free(local_190);
  }
LAB_00776758:
  return uVar4 & 1;
}


// ==== 00776874  FUN_00776874  size=904

undefined4
FUN_00776874(undefined4 param_1,undefined4 param_2,undefined2 param_3,uint param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            code *param_13,undefined8 param_14)

{
  undefined *puVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined2 local_d8;
  void *local_d0;
  void *pvStack_c8;
  undefined8 uStack_c0;
  void *local_b8;
  void *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  long lStack_88;
  void *local_80;
  void *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined2 local_44 [2];
  
  local_68 = param_7;
  uStack_60 = param_6;
  local_58 = param_5;
  local_44[0] = param_3;
  plVar2 = (long *)FUN_00b200f8();
  puVar1 = PTR_DAT_01998f38;
  local_d8 = 0;
  local_78 = (void *)0x0;
  uStack_70 = 0;
  local_e0 = PTR_DAT_01998f38 + 0x10;
  pvStack_c8 = (void *)0x0;
  local_d0 = (void *)0x0;
  local_b8 = (void *)0x0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_a0 = (void *)0x0;
  lStack_88 = 0;
  local_90 = 0;
  local_80 = (void *)0x0;
                    /* try { // try from 007768d8 to 0077694b has its CatchHandler @ 00776c10 */
  uVar3 = FUN_0076e218(&local_e0,0,local_44,2,1,1);
  if ((uVar3 & 1) != 0) {
    lStack_88 = lStack_88 + 2;
    uVar3 = FUN_0076e218(&local_e0,lStack_88,plVar2 + 3,4,1,(char)local_d8 == '\0');
    if ((uVar3 & 1) != 0) {
      lStack_88 = lStack_88 + 4;
      uVar3 = (**(code **)(*plVar2 + 0x28))(plVar2,param_12,&local_e0);
      if ((uVar3 & 1) != 0) {
        if (param_4 == 0) goto LAB_00776b34;
                    /* try { // try from 00776954 to 00776957 has its CatchHandler @ 00776c08 */
        local_e8 = FUN_018069b4();
                    /* try { // try from 0077695c to 0077695f has its CatchHandler @ 00776c04 */
        uVar4 = FUN_01806ba8();
                    /* try { // try from 00776968 to 00776973 has its CatchHandler @ 00776c00 */
        local_f0 = FUN_01806c1c(param_8,param_9);
                    /* try { // try from 0077697c to 00776987 has its CatchHandler @ 00776bfc */
        local_f8 = FUN_01806c1c(param_9,param_10);
                    /* try { // try from 0077698c to 00776b23 has its CatchHandler @ 00776c0c */
        local_100 = FUN_01806c1c(param_10,uVar4);
        uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_58,8,1,(char)local_d8 == '\0');
        if ((uVar3 & 1) != 0) {
          lStack_88 = lStack_88 + 8;
          uVar3 = FUN_0076e218(&local_e0,lStack_88,&uStack_60,8,1,(char)local_d8 == '\0');
          if ((uVar3 & 1) != 0) {
            lStack_88 = lStack_88 + 8;
            uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_68,8,1,(char)local_d8 == '\0');
            if ((uVar3 & 1) != 0) {
              lStack_88 = lStack_88 + 8;
              uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_e8,8,1,(char)local_d8 == '\0');
              if ((uVar3 & 1) != 0) {
                lStack_88 = lStack_88 + 8;
                if ((param_4 & 0xfffffffe) != 2) {
LAB_00776afc:
                  if (param_4 == 3) {
                    uVar3 = FUN_0076e218(&local_e0,lStack_88,&param_11,8,1,(char)local_d8 == '\0');
                    if ((uVar3 & 1) == 0) goto LAB_00776b80;
                    lStack_88 = lStack_88 + 8;
                  }
LAB_00776b34:
                    /* try { // try from 00776b34 to 00776b77 has its CatchHandler @ 00776c10 */
                  FUN_0076eb70(param_1,param_2,&local_e0);
                  FUN_0076ec78(param_1,param_2,&local_e0);
                  FUN_0076ed78(param_1,param_2,&local_e0);
                  (*param_13)(param_14,local_80,(int)local_78 - (int)local_80);
                  uVar5 = 1;
                  goto LAB_00776b84;
                }
                uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_f0,8,1,(char)local_d8 == '\0');
                if ((uVar3 & 1) != 0) {
                  lStack_88 = lStack_88 + 8;
                  uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_f8,8,1,(char)local_d8 == '\0');
                  if ((uVar3 & 1) != 0) {
                    lStack_88 = lStack_88 + 8;
                    uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_100,8,1,(char)local_d8 == '\0');
                    if ((uVar3 & 1) != 0) {
                      lStack_88 = lStack_88 + 8;
                      goto LAB_00776afc;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00776b80:
  uVar5 = 0;
LAB_00776b84:
  local_e0 = puVar1 + 0x10;
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  local_e0 = PTR_DAT_01998f28 + 0x10;
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (local_d0 != (void *)0x0) {
    pvStack_c8 = local_d0;
    free(local_d0);
  }
  return uVar5;
}


// ==== 00776df8  FUN_00776df8  size=172

void FUN_00776df8(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_019990c8 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00776e38:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00776e38;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00776e68;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00776e68:
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x00776e98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00776e88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 00776ea4  FUN_00776ea4  size=168

void FUN_00776ea4(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_019990c8 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00776ee4:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00776ee4;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00776f10:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00776f10;
  }
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00776f40;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00776f40:
  free(param_1);
  return;
}


// ==== 00776f4c  FUN_00776f4c  size=1172

uint FUN_00776f4c(long param_1,int param_2,undefined4 param_3,uint param_4,ulong param_5,int param_6
                 ,long param_7,undefined8 param_8,undefined8 param_9)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  byte bVar4;
  undefined4 uVar5;
  uint uVar6;
  long *plVar7;
  undefined8 uVar8;
  ulong uVar9;
  undefined8 uVar10;
  ulong uVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  void *__ptr;
  undefined8 *puVar15;
  int *piVar16;
  undefined8 local_a8;
  undefined1 auStack_9c [4];
  int local_98 [2];
  undefined8 *local_90;
  undefined8 *local_88;
  undefined8 local_80;
  undefined4 local_64;
  
  plVar7 = (long *)FUN_00b21a00();
  if (plVar7 == (long *)0x0) {
LAB_00777014:
    if ((param_5 & 1) == 0) {
      local_98[0] = 0;
      FUN_0076e6ec(param_2,param_3,param_4,param_6,0,0,0,0,0,0,0,local_98,param_8,param_9);
    }
    uVar6 = 0;
    goto LAB_00777368;
  }
  if ((param_4 & 0xffff) == 1) {
    local_98[0] = 0;
    bVar4 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),local_98,4,1,
                         *(char *)(param_7 + 8) == '\0');
    if ((bVar4 & 1) != 0) {
      *(long *)(param_7 + 0x58) = *(long *)(param_7 + 0x58) + 4;
    }
    if ((bVar4 & (int)plVar7[3] == local_98[0]) == 0) goto LAB_00777014;
  }
  local_90 = (undefined8 *)0x0;
  local_88 = (undefined8 *)0x0;
  local_80 = 0;
  if (param_6 == 0) {
    uVar8 = 0;
    local_a8 = 0;
  }
  else {
                    /* try { // try from 00777000 to 0077700f has its CatchHandler @ 007773ec */
    uVar8 = FUN_018069b4();
    local_a8 = FUN_01806ba8();
  }
                    /* try { // try from 00777068 to 00777077 has its CatchHandler @ 007773ec */
  uVar9 = (**(code **)(*plVar7 + 0x28))(plVar7,local_98,param_7);
  if ((uVar9 & 1) == 0) {
LAB_00777314:
    uVar6 = 0;
  }
  else {
    piVar16 = *(int **)(param_7 + 0x10);
    piVar1 = *(int **)(param_7 + 0x18);
    if (piVar16 != piVar1) {
      if (param_2 == 0) {
        do {
          if (*piVar16 == 0) {
            **(undefined4 **)(piVar16 + 2) = 0xffffffff;
          }
          else {
                    /* try { // try from 007770fc to 0077711b has its CatchHandler @ 007773f8 */
            uVar5 = FUN_018062f4(param_3);
            **(undefined4 **)(piVar16 + 2) = uVar5;
            FUN_018061d4(param_3,*piVar16,0xffffffff);
          }
          piVar16 = piVar16 + 4;
        } while (piVar1 != piVar16);
      }
      else {
        do {
          if (*piVar16 == 0) {
            **(undefined4 **)(piVar16 + 2) = 0xffffffff;
          }
          else {
                    /* try { // try from 007770b4 to 007770db has its CatchHandler @ 00777404 */
            uVar5 = FUN_01806374(param_2,param_3);
            **(undefined4 **)(piVar16 + 2) = uVar5;
            FUN_0180625c(param_2,param_3,*piVar16,0xffffffff);
          }
          piVar16 = piVar16 + 4;
        } while (piVar1 != piVar16);
      }
    }
    piVar16 = *(int **)(param_7 + 0x28);
    piVar1 = *(int **)(param_7 + 0x30);
    if (piVar16 != piVar1) {
      if (param_2 == 0) {
        do {
          if (*piVar16 == 0) {
            **(undefined8 **)(piVar16 + 2) = 0;
          }
          else {
                    /* try { // try from 00777198 to 007771b7 has its CatchHandler @ 007773f4 */
            uVar10 = FUN_0180651c(param_3);
            **(undefined8 **)(piVar16 + 2) = uVar10;
            FUN_018063fc(param_3,*piVar16,0);
          }
          piVar16 = piVar16 + 4;
        } while (piVar1 != piVar16);
      }
      else {
        do {
          if (*piVar16 == 0) {
            **(undefined8 **)(piVar16 + 2) = 0;
          }
          else {
                    /* try { // try from 00777150 to 00777177 has its CatchHandler @ 00777400 */
            uVar10 = FUN_0180659c(param_2,param_3);
            **(undefined8 **)(piVar16 + 2) = uVar10;
            FUN_01806484(param_2,param_3,*piVar16,0);
          }
          piVar16 = piVar16 + 4;
        } while (piVar1 != piVar16);
      }
    }
    piVar16 = *(int **)(param_7 + 0x40);
    piVar1 = *(int **)(param_7 + 0x48);
    if (piVar16 != piVar1) {
      if (param_2 == 0) {
        do {
          if (*piVar16 == 0) {
            **(undefined8 **)(piVar16 + 2) = 0;
          }
          else {
                    /* try { // try from 00777234 to 00777253 has its CatchHandler @ 007773f0 */
            uVar10 = FUN_01806744(param_3);
            **(undefined8 **)(piVar16 + 2) = uVar10;
            FUN_01806624(param_3,*piVar16,0);
          }
          piVar16 = piVar16 + 4;
        } while (piVar1 != piVar16);
      }
      else {
        do {
          if (*piVar16 == 0) {
            **(undefined8 **)(piVar16 + 2) = 0;
          }
          else {
                    /* try { // try from 007771ec to 00777213 has its CatchHandler @ 007773fc */
            uVar10 = FUN_018067c4(param_2,param_3);
            **(undefined8 **)(piVar16 + 2) = uVar10;
            FUN_018066ac(param_2,param_3,*piVar16,0);
          }
          piVar16 = piVar16 + 4;
        } while (piVar1 != piVar16);
      }
    }
    if (param_6 == 0) {
      uVar9 = 0;
      uVar11 = 0;
    }
    else {
                    /* try { // try from 0077725c to 00777267 has its CatchHandler @ 007773e4 */
      uVar9 = FUN_018069b4();
      uVar11 = FUN_01806ba8();
    }
                    /* try { // try from 00777284 to 007772f7 has its CatchHandler @ 007773e8 */
    uVar10 = FUN_01806e64(param_6 == 3,uVar11 ^ uVar9);
    plVar7 = *(long **)(param_1 + 0xa0);
    if (plVar7 == (long *)0x0) {
      plVar7 = *(long **)(param_1 + 0x70);
      if (plVar7 == (long *)0x0) {
        plVar7 = *(long **)(param_1 + 0x40);
        if (plVar7 == (long *)0x0) goto LAB_00777314;
        uVar12 = (**(code **)(*plVar7 + 0x30))(plVar7,local_98,auStack_9c);
      }
      else {
        local_64 = param_3;
        uVar12 = (**(code **)(*plVar7 + 0x30))(plVar7,&local_64,local_98,auStack_9c);
      }
    }
    else {
      local_64 = param_3;
      uVar12 = (**(code **)(*plVar7 + 0x30))(plVar7,&local_64,local_98,auStack_9c);
    }
    if ((uVar12 & 1) == 0) goto LAB_00777314;
    if (param_6 == 0) {
      uVar13 = 0;
      uVar14 = 0;
    }
    else {
                    /* try { // try from 00777300 to 007773d7 has its CatchHandler @ 007773e0 */
      uVar13 = FUN_018069b4();
      uVar14 = FUN_01806ba8();
    }
    FUN_01806ee4();
    if ((param_5 & 1) == 0) {
      uVar6 = FUN_0077745c(param_2,param_3,param_4,param_6,uVar8,uVar9,uVar13,local_a8,uVar11,uVar14
                           ,uVar10,auStack_9c,param_8,param_9);
    }
    else {
      uVar6 = 1;
    }
  }
  puVar3 = local_90;
  puVar15 = local_88;
  if (local_90 != (undefined8 *)0x0) {
    while (puVar2 = puVar15, puVar2 != puVar3) {
      puVar15 = puVar2 + -3;
      __ptr = (void *)*puVar15;
      if (__ptr != (void *)0x0) {
        puVar2[-2] = __ptr;
        free(__ptr);
      }
    }
    local_88 = puVar3;
    free(local_90);
  }
LAB_00777368:
  return uVar6 & 1;
}


// ==== 0077745c  FUN_0077745c  size=1012

undefined4
FUN_0077745c(undefined4 param_1,undefined4 param_2,undefined2 param_3,uint param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            code *param_13,undefined8 param_14)

{
  undefined *puVar1;
  undefined *puVar2;
  int iVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined2 local_d8;
  void *local_d0;
  void *pvStack_c8;
  undefined8 uStack_c0;
  void *local_b8;
  void *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  long lStack_88;
  void *local_80;
  void *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined2 local_44 [2];
  
  local_68 = param_7;
  uStack_60 = param_6;
  local_58 = param_5;
  local_44[0] = param_3;
  if (((*PTR_DAT_019990b8 & 1) == 0) &&
     (iVar3 = FUN_0192134c(PTR_DAT_019990b8), puVar2 = PTR_DAT_019990c0, puVar1 = PTR_DAT_01998f48,
     iVar3 != 0)) {
    *(char **)(PTR_DAT_019990c0 + 8) = "int32_t";
    *(undefined8 *)(puVar2 + 0x10) = 4;
    *(undefined4 *)(puVar2 + 0x18) = 0x9f49f0e8;
    puVar2[0x1c] = 1;
    *(undefined **)puVar2 = puVar1 + 0x10;
    FUN_01921464(PTR_DAT_019990b8);
  }
  puVar1 = PTR_DAT_01998f38;
  local_d8 = 0;
  local_78 = (void *)0x0;
  uStack_70 = 0;
  pvStack_c8 = (void *)0x0;
  local_d0 = (void *)0x0;
  local_b8 = (void *)0x0;
  uStack_c0 = 0;
  local_e0 = PTR_DAT_01998f38 + 0x10;
  uStack_a8 = 0;
  local_b0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_a0 = (void *)0x0;
  lStack_88 = 0;
  local_90 = 0;
  local_80 = (void *)0x0;
                    /* try { // try from 007774c8 to 00777543 has its CatchHandler @ 00777864 */
  uVar4 = FUN_0076e218(&local_e0,0,local_44,2,1,1);
  puVar2 = PTR_DAT_019990c0;
  if ((uVar4 & 1) != 0) {
    lStack_88 = lStack_88 + 2;
    uVar4 = FUN_0076e218(&local_e0,lStack_88,PTR_DAT_019990c0 + 0x18,4,1,(char)local_d8 == '\0');
    if ((uVar4 & 1) != 0) {
      lStack_88 = lStack_88 + 4;
      uVar4 = (**(code **)(*(long *)puVar2 + 0x28))(puVar2,param_12,&local_e0);
      if ((uVar4 & 1) != 0) {
        if (param_4 == 0) goto LAB_0077772c;
                    /* try { // try from 0077754c to 0077754f has its CatchHandler @ 0077785c */
        local_e8 = FUN_018069b4();
                    /* try { // try from 00777554 to 00777557 has its CatchHandler @ 00777858 */
        uVar5 = FUN_01806ba8();
                    /* try { // try from 00777560 to 0077756b has its CatchHandler @ 00777854 */
        local_f0 = FUN_01806c1c(param_8,param_9);
                    /* try { // try from 00777574 to 0077757f has its CatchHandler @ 00777850 */
        local_f8 = FUN_01806c1c(param_9,param_10);
                    /* try { // try from 00777584 to 0077771b has its CatchHandler @ 00777860 */
        local_100 = FUN_01806c1c(param_10,uVar5);
        uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_58,8,1,(char)local_d8 == '\0');
        if ((uVar4 & 1) != 0) {
          lStack_88 = lStack_88 + 8;
          uVar4 = FUN_0076e218(&local_e0,lStack_88,&uStack_60,8,1,(char)local_d8 == '\0');
          if ((uVar4 & 1) != 0) {
            lStack_88 = lStack_88 + 8;
            uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_68,8,1,(char)local_d8 == '\0');
            if ((uVar4 & 1) != 0) {
              lStack_88 = lStack_88 + 8;
              uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_e8,8,1,(char)local_d8 == '\0');
              if ((uVar4 & 1) != 0) {
                lStack_88 = lStack_88 + 8;
                if ((param_4 & 0xfffffffe) != 2) {
LAB_007776f4:
                  if (param_4 == 3) {
                    uVar4 = FUN_0076e218(&local_e0,lStack_88,&param_11,8,1,(char)local_d8 == '\0');
                    if ((uVar4 & 1) == 0) goto LAB_00777778;
                    lStack_88 = lStack_88 + 8;
                  }
LAB_0077772c:
                    /* try { // try from 0077772c to 0077776f has its CatchHandler @ 00777864 */
                  FUN_0076eb70(param_1,param_2,&local_e0);
                  FUN_0076ec78(param_1,param_2,&local_e0);
                  FUN_0076ed78(param_1,param_2,&local_e0);
                  (*param_13)(param_14,local_80,(int)local_78 - (int)local_80);
                  uVar6 = 1;
                  goto LAB_0077777c;
                }
                uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_f0,8,1,(char)local_d8 == '\0');
                if ((uVar4 & 1) != 0) {
                  lStack_88 = lStack_88 + 8;
                  uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_f8,8,1,(char)local_d8 == '\0');
                  if ((uVar4 & 1) != 0) {
                    lStack_88 = lStack_88 + 8;
                    uVar4 = FUN_0076e218(&local_e0,lStack_88,&local_100,8,1,(char)local_d8 == '\0');
                    if ((uVar4 & 1) != 0) {
                      lStack_88 = lStack_88 + 8;
                      goto LAB_007776f4;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00777778:
  uVar6 = 0;
LAB_0077777c:
  local_e0 = puVar1 + 0x10;
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  local_e0 = PTR_DAT_01998f28 + 0x10;
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (local_d0 != (void *)0x0) {
    pvStack_c8 = local_d0;
    free(local_d0);
  }
  return uVar6;
}


// ==== 00777a88  FUN_00777a88  size=172

void FUN_00777a88(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_01998fc0 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00777ac8:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00777ac8;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00777af8;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00777af8:
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x00777b28. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00777b18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 00777b34  FUN_00777b34  size=168

void FUN_00777b34(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_01998fc0 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00777b74:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00777b74;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00777ba0:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00777ba0;
  }
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00777bd0;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00777bd0:
  free(param_1);
  return;
}


// ==== 00777bdc  FUN_00777bdc  size=1356

uint FUN_00777bdc(long param_1,int param_2,undefined4 param_3,uint param_4,ulong param_5,int param_6
                 ,long param_7,undefined8 param_8,undefined8 param_9)

{
  int *piVar1;
  void *pvVar2;
  void *pvVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  ulong uVar13;
  long *plVar14;
  ulong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  void *pvVar18;
  void *__ptr;
  int *piVar19;
  int *piVar20;
  void *local_80;
  void *local_78;
  undefined8 local_70;
  undefined4 local_68;
  undefined4 local_64;
  
  if (((*PTR_DAT_019990d0 & 1) == 0) &&
     (iVar8 = FUN_0192134c(PTR_DAT_019990d0), puVar5 = PTR_DAT_019990f0, puVar4 = PTR_DAT_019990d8,
     iVar8 != 0)) {
    *(undefined8 *)(PTR_DAT_019990d8 + 8) = 0;
    *(undefined8 *)puVar4 = 0;
    *(undefined8 *)(puVar4 + 0x18) = 0;
    *(undefined8 *)(puVar4 + 0x10) = 0;
    *(char **)(puVar4 + 8) = "FileDescriptor";
    *(undefined8 *)(puVar4 + 0x10) = 4;
    *(undefined4 *)(puVar4 + 0x18) = 0x12065664;
    puVar4[0x1c] = 0;
    *(undefined **)puVar4 = puVar5 + 0x10;
    FUN_01921464(PTR_DAT_019990d0);
  }
  if ((param_4 & 0xffff) == 1) {
    local_80 = (void *)((ulong)local_80 & 0xffffffff00000000);
    uVar9 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),&local_80,4,1,
                         *(char *)(param_7 + 8) == '\0');
    puVar4 = PTR_DAT_019990d8;
    if ((uVar9 & 1) != 0) {
      *(long *)(param_7 + 0x58) = *(long *)(param_7 + 0x58) + 4;
      if (*(int *)(puVar4 + 0x18) == (int)local_80) goto LAB_00777c88;
    }
    if ((param_5 & 1) == 0) {
      local_80 = (void *)((ulong)local_80 & 0xffffffff00000000);
      FUN_0076e6ec(param_2,param_3,1,param_6,0,0,0,0,0,0,0,&local_80,param_8,param_9);
    }
  }
  else {
LAB_00777c88:
    local_68 = 0xffffffff;
    if (param_6 == 0) {
      uVar10 = 0;
      uVar11 = 0;
    }
    else {
      uVar10 = FUN_018069b4();
      uVar11 = FUN_01806ba8();
    }
    uVar9 = (**(code **)(*(long *)PTR_DAT_019990d8 + 0x28))(PTR_DAT_019990d8,&local_68,param_7);
    if ((uVar9 & 1) != 0) {
      piVar20 = *(int **)(param_7 + 0x10);
      piVar1 = *(int **)(param_7 + 0x18);
      if (piVar20 != piVar1) {
        if (param_2 == 0) {
          do {
            while (*piVar20 != 0) {
              uVar6 = FUN_018062f4(param_3);
              **(undefined4 **)(piVar20 + 2) = uVar6;
              piVar19 = piVar20 + 4;
              FUN_018061d4(param_3,*piVar20,0xffffffff);
              piVar20 = piVar19;
              if (piVar1 == piVar19) goto LAB_00777dc4;
            }
            **(undefined4 **)(piVar20 + 2) = 0xffffffff;
            piVar20 = piVar20 + 4;
          } while (piVar1 != piVar20);
        }
        else {
          do {
            while (*piVar20 != 0) {
              uVar6 = FUN_01806374(param_2,param_3);
              **(undefined4 **)(piVar20 + 2) = uVar6;
              piVar19 = piVar20 + 4;
              FUN_0180625c(param_2,param_3,*piVar20,0xffffffff);
              piVar20 = piVar19;
              if (piVar1 == piVar19) goto LAB_00777dc4;
            }
            **(undefined4 **)(piVar20 + 2) = 0xffffffff;
            piVar20 = piVar20 + 4;
          } while (piVar1 != piVar20);
        }
      }
LAB_00777dc4:
      piVar20 = *(int **)(param_7 + 0x28);
      piVar1 = *(int **)(param_7 + 0x30);
      if (piVar20 != piVar1) {
        if (param_2 == 0) {
          do {
            while (*piVar20 != 0) {
              uVar12 = FUN_0180651c(param_3);
              **(undefined8 **)(piVar20 + 2) = uVar12;
              piVar19 = piVar20 + 4;
              FUN_018063fc(param_3,*piVar20,0);
              piVar20 = piVar19;
              if (piVar1 == piVar19) goto LAB_00777e6c;
            }
            **(undefined8 **)(piVar20 + 2) = 0;
            piVar20 = piVar20 + 4;
          } while (piVar1 != piVar20);
        }
        else {
          do {
            while (*piVar20 != 0) {
              uVar12 = FUN_0180659c(param_2,param_3);
              **(undefined8 **)(piVar20 + 2) = uVar12;
              piVar19 = piVar20 + 4;
              FUN_01806484(param_2,param_3,*piVar20,0);
              piVar20 = piVar19;
              if (piVar1 == piVar19) goto LAB_00777e6c;
            }
            **(undefined8 **)(piVar20 + 2) = 0;
            piVar20 = piVar20 + 4;
          } while (piVar1 != piVar20);
        }
      }
LAB_00777e6c:
      piVar20 = *(int **)(param_7 + 0x40);
      piVar1 = *(int **)(param_7 + 0x48);
      if (piVar20 != piVar1) {
        if (param_2 == 0) {
          do {
            while (*piVar20 != 0) {
              uVar12 = FUN_01806744(param_3);
              **(undefined8 **)(piVar20 + 2) = uVar12;
              piVar19 = piVar20 + 4;
              FUN_01806624(param_3,*piVar20,0);
              piVar20 = piVar19;
              if (piVar1 == piVar19) goto LAB_00777f14;
            }
            **(undefined8 **)(piVar20 + 2) = 0;
            piVar20 = piVar20 + 4;
          } while (piVar1 != piVar20);
        }
        else {
          do {
            while (*piVar20 != 0) {
              uVar12 = FUN_018067c4(param_2,param_3);
              **(undefined8 **)(piVar20 + 2) = uVar12;
              piVar19 = piVar20 + 4;
              FUN_018066ac(param_2,param_3,*piVar20,0);
              piVar20 = piVar19;
              if (piVar1 == piVar19) goto LAB_00777f14;
            }
            **(undefined8 **)(piVar20 + 2) = 0;
            piVar20 = piVar20 + 4;
          } while (piVar1 != piVar20);
        }
      }
LAB_00777f14:
      local_80 = (void *)0x0;
      local_78 = (void *)0x0;
      local_70 = 0;
      if (param_6 == 0) {
        uVar9 = 0;
        uVar13 = 0;
      }
      else {
                    /* try { // try from 00777f20 to 00777f2b has its CatchHandler @ 00778128 */
        uVar9 = FUN_018069b4();
        uVar13 = FUN_01806ba8();
      }
                    /* try { // try from 00777f50 to 00777fc3 has its CatchHandler @ 00778130 */
      uVar12 = FUN_01806e64(param_6 == 3,uVar13 ^ uVar9);
      plVar14 = *(long **)(param_1 + 0xa0);
      if (plVar14 == (long *)0x0) {
        plVar14 = *(long **)(param_1 + 0x70);
        if (plVar14 != (long *)0x0) {
          local_64 = param_3;
          uVar15 = (**(code **)(*plVar14 + 0x30))(plVar14,&local_64,&local_68,&local_80);
          goto LAB_00777fc4;
        }
        plVar14 = *(long **)(param_1 + 0x40);
        if (plVar14 != (long *)0x0) {
          uVar15 = (**(code **)(*plVar14 + 0x30))(plVar14,&local_68,&local_80);
          goto LAB_00777fc4;
        }
LAB_00777fe0:
        uVar7 = 0;
        pvVar3 = local_80;
      }
      else {
        local_64 = param_3;
        uVar15 = (**(code **)(*plVar14 + 0x30))(plVar14,&local_64,&local_68,&local_80);
LAB_00777fc4:
        if ((uVar15 & 1) == 0) goto LAB_00777fe0;
        if (param_6 == 0) {
          uVar16 = 0;
          uVar17 = 0;
        }
        else {
                    /* try { // try from 00777fcc to 00778043 has its CatchHandler @ 0077812c */
          uVar16 = FUN_018069b4();
          uVar17 = FUN_01806ba8();
        }
        FUN_01806ee4();
        if ((param_5 & 1) == 0) {
          uVar7 = FUN_0077881c(param_2,param_3,param_4,param_6,uVar10,uVar9,uVar16,uVar11,uVar13,
                               uVar17,uVar12,&local_80,param_8,param_9);
          pvVar3 = local_80;
        }
        else {
          uVar7 = 1;
          pvVar3 = local_80;
        }
      }
      local_80 = pvVar3;
      pvVar18 = local_78;
      if (pvVar3 != (void *)0x0) {
        while (pvVar2 = pvVar18, pvVar2 != pvVar3) {
          pvVar18 = *(void **)((long)pvVar2 + -0x40);
          if (pvVar18 != (void *)0x0) {
            *(void **)((long)pvVar2 + -0x38) = pvVar18;
            free(pvVar18);
          }
          __ptr = *(void **)((long)pvVar2 + -0x60);
          pvVar18 = (void *)((long)pvVar2 + -0x68);
          if (__ptr != (void *)0x0) {
            *(void **)((long)pvVar2 + -0x58) = __ptr;
            free(__ptr);
          }
        }
        local_78 = pvVar3;
        free(local_80);
      }
      goto LAB_007780a4;
    }
  }
  uVar7 = 0;
LAB_007780a4:
  return uVar7 & 1;
}


// ==== 00778198  FUN_00778198  size=160

uint FUN_00778198(undefined8 param_1,long param_2,long param_3)

{
  long *plVar1;
  uint uVar2;
  long *plVar3;
  long local_20;
  long lStack_18;
  
  local_20 = *(long *)(param_3 + 0x58) << 0x20;
  plVar1 = *(long **)(param_3 + 0x18);
  lStack_18 = param_2;
  if (plVar1 == *(long **)(param_3 + 0x20)) {
    FUN_00732258(param_3 + 0x10,&local_20);
    plVar3 = *(long **)(param_3 + 0x18);
  }
  else {
    plVar3 = plVar1 + 2;
    plVar1[1] = param_2;
    *plVar1 = local_20;
    *(long **)(param_3 + 0x18) = plVar3;
  }
  uVar2 = FUN_0076e218(param_3,*(undefined8 *)(param_3 + 0x58),
                       *(long *)(param_3 + 0x10) +
                       (((long)plVar3 - *(long *)(param_3 + 0x10)) * 0x10000000 + -0x100000000 >>
                       0x20) * 0x10,4,1,*(char *)(param_3 + 8) == '\0');
  if ((uVar2 & 1) != 0) {
    *(long *)(param_3 + 0x58) = *(long *)(param_3 + 0x58) + 4;
  }
  return uVar2 & 1;
}


// ==== 007783c0  FUN_007783c0  size=456

uint FUN_007783c0(long param_1,long *param_2,long param_3)

{
  long lVar1;
  uint uVar2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  ulong uVar6;
  long lVar7;
  uint local_34;
  
  local_34 = (int)((ulong)(param_2[1] - *param_2) >> 3) * -0x3b13b13b;
  uVar3 = FUN_0076e218(param_3,*(undefined8 *)(param_3 + 0x58),&local_34,4,1,
                       *(char *)(param_3 + 8) == '\0');
  if ((uVar3 & 1) == 0) {
LAB_00778520:
    uVar2 = 0;
  }
  else {
    *(long *)(param_3 + 0x58) = *(long *)(param_3 + 0x58) + 4;
    uVar3 = (ulong)local_34;
    lVar5 = param_2[1] - *param_2 >> 3;
    uVar6 = lVar5 * 0x4ec4ec4ec4ec4ec5;
    if (uVar6 - uVar3 != 0) {
      if (uVar6 < uVar3) {
        FUN_00778588(param_2,uVar3 + lVar5 * -0x4ec4ec4ec4ec4ec5);
      }
      else if (uVar3 <= uVar6 && uVar6 - uVar3 != 0) {
        lVar7 = *param_2 + uVar3 * 0x68;
        lVar5 = param_2[1];
        while (lVar1 = lVar5, lVar1 != lVar7) {
          pvVar4 = *(void **)(lVar1 + -0x40);
          if (pvVar4 != (void *)0x0) {
            *(void **)(lVar1 + -0x38) = pvVar4;
            free(pvVar4);
          }
          pvVar4 = *(void **)(lVar1 + -0x60);
          lVar5 = lVar1 + -0x68;
          if (pvVar4 != (void *)0x0) {
            *(void **)(lVar1 + -0x58) = pvVar4;
            free(pvVar4);
          }
        }
        param_2[1] = lVar7;
      }
    }
    uVar3 = (**(code **)(**(long **)(param_1 + 0x20) + 0x20))();
    if ((uVar3 & 1) == 0) {
      if (local_34 != 0) {
        lVar5 = 0;
        uVar3 = 0;
        do {
          uVar2 = (**(code **)(**(long **)(param_1 + 0x20) + 0x28))
                            (*(long **)(param_1 + 0x20),*param_2 + lVar5,param_3);
          if ((uVar2 & 1) == 0) break;
          uVar3 = uVar3 + 1;
          lVar5 = lVar5 + 0x68;
        } while (uVar3 < local_34);
        goto LAB_00778570;
      }
    }
    else if (local_34 != 0) {
      lVar5 = *(long *)(*(long *)(param_1 + 0x20) + 0x10) * (ulong)local_34;
      uVar3 = FUN_0076e218(param_3,*(undefined8 *)(param_3 + 0x58),*param_2,lVar5,1,
                           *(char *)(param_3 + 8) == '\0');
      if ((uVar3 & 1) != 0) {
        uVar2 = 1;
        *(long *)(param_3 + 0x58) = *(long *)(param_3 + 0x58) + lVar5;
        goto LAB_00778570;
      }
      goto LAB_00778520;
    }
    uVar2 = 1;
  }
LAB_00778570:
  return uVar2 & 1;
}


// ==== 00778588  FUN_00778588  size=660

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00778588(long *param_1,ulong param_2)

{
  ulong uVar1;
  void *__ptr;
  undefined1 uVar2;
  void *pvVar3;
  void *pvVar4;
  void *__ptr_00;
  long lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  long lVar9;
  ulong uVar10;
  long lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar13 = _UNK_004137b8;
  uVar12 = _DAT_004137b0;
  puVar6 = (undefined8 *)param_1[1];
  if ((ulong)((param_1[2] - (long)puVar6 >> 3) * 0x4ec4ec4ec4ec4ec5) < param_2) {
    lVar5 = (long)puVar6 - *param_1 >> 3;
    uVar1 = lVar5 * 0x4ec4ec4ec4ec4ec5 + param_2;
    if (0x276276276276276 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    lVar9 = param_1[2] - *param_1 >> 3;
    uVar10 = lVar9 * -0x6276276276276276;
    if (uVar1 <= uVar10) {
      uVar1 = uVar10;
    }
    if (0x13b13b13b13b13a < (ulong)(lVar9 * 0x4ec4ec4ec4ec4ec5)) {
      uVar1 = 0x276276276276276;
    }
    if (uVar1 == 0) {
      lVar9 = 0;
    }
    else {
      if (0x276276276276276 < uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      lVar9 = FUN_0068b3fc(uVar1 * 0x68);
    }
    uVar13 = _UNK_004137b8;
    uVar12 = _DAT_004137b0;
    puVar8 = (undefined8 *)(lVar9 + lVar5 * 8);
    puVar7 = puVar8 + param_2 * 0xd;
    puVar6 = puVar8;
    do {
      puVar6[9] = 0;
      puVar6[8] = 0;
      puVar6[0xb] = 0;
      puVar6[10] = 0;
      puVar6[0xc] = 0;
      puVar6[5] = 0;
      puVar6[4] = 0;
      puVar6[7] = 0;
      puVar6[6] = 0;
      puVar6[1] = 0;
      *puVar6 = 0;
      puVar6[3] = 0;
      puVar6[2] = 0;
      *(undefined8 *)((long)puVar6 + 0x54) = uVar13;
      *(undefined8 *)((long)puVar6 + 0x4c) = uVar12;
      *(undefined4 *)(puVar6 + 0xc) = 0xffffffff;
      puVar6 = puVar6 + 0xd;
    } while (puVar6 != puVar7);
    __ptr = (void *)*param_1;
    pvVar4 = (void *)param_1[1];
    lVar9 = lVar9 + uVar1 * 0x68;
    if (pvVar4 == __ptr) {
      *param_1 = (long)puVar8;
      param_1[1] = (long)puVar7;
      param_1[2] = lVar9;
    }
    else {
      lVar5 = 0;
      do {
        uVar2 = *(undefined1 *)((long)pvVar4 + lVar5 + -0x68);
        *(undefined8 *)((long)puVar8 + lVar5 + -0x58) = 0;
        *(undefined8 *)((long)puVar8 + lVar5 + -0x50) = 0;
        *(undefined8 *)((long)puVar8 + lVar5 + -0x60) = 0;
        *(undefined1 *)((long)puVar8 + lVar5 + -0x68) = uVar2;
        lVar11 = lVar5 + -0x68;
        *(undefined8 *)((long)puVar8 + lVar5 + -0x60) =
             *(undefined8 *)((long)pvVar4 + lVar5 + -0x60);
        *(undefined8 *)((long)puVar8 + lVar5 + -0x58) =
             *(undefined8 *)((long)pvVar4 + lVar5 + -0x58);
        *(undefined8 *)((long)puVar8 + lVar5 + -0x50) =
             *(undefined8 *)((long)pvVar4 + lVar5 + -0x50);
        uVar2 = *(undefined1 *)((long)pvVar4 + lVar5 + -0x48);
        *(undefined8 *)((long)pvVar4 + lVar5 + -0x58) = 0;
        *(undefined8 *)((long)pvVar4 + lVar5 + -0x50) = 0;
        *(undefined8 *)((long)pvVar4 + lVar5 + -0x60) = 0;
        *(undefined8 *)((long)puVar8 + lVar5 + -0x38) = 0;
        *(undefined8 *)((long)puVar8 + lVar5 + -0x30) = 0;
        *(undefined8 *)((long)puVar8 + lVar5 + -0x40) = 0;
        *(undefined1 *)((long)puVar8 + lVar5 + -0x48) = uVar2;
        *(undefined8 *)((long)puVar8 + lVar5 + -0x40) =
             *(undefined8 *)((long)pvVar4 + lVar5 + -0x40);
        *(undefined8 *)((long)puVar8 + lVar5 + -0x38) =
             *(undefined8 *)((long)pvVar4 + lVar5 + -0x38);
        *(undefined8 *)((long)puVar8 + lVar5 + -0x30) =
             *(undefined8 *)((long)pvVar4 + lVar5 + -0x30);
        uVar13 = *(undefined8 *)((long)pvVar4 + lVar5 + -0x20);
        uVar12 = *(undefined8 *)((long)pvVar4 + lVar5 + -0x28);
        uVar14 = *(undefined8 *)((long)pvVar4 + lVar5 + -0x1c);
        *(undefined8 *)((long)pvVar4 + lVar5 + -0x40) = 0;
        *(undefined8 *)((long)pvVar4 + lVar5 + -0x38) = 0;
        *(undefined8 *)((long)pvVar4 + lVar5 + -0x30) = 0;
        *(undefined8 *)((long)puVar8 + lVar5 + -0x14) =
             *(undefined8 *)((long)pvVar4 + lVar5 + -0x14);
        *(undefined8 *)((long)puVar8 + lVar5 + -0x1c) = uVar14;
        *(undefined8 *)((long)puVar8 + lVar5 + -0x20) = uVar13;
        *(undefined8 *)((long)puVar8 + lVar5 + -0x28) = uVar12;
        *(undefined4 *)((long)puVar8 + lVar5 + -8) = *(undefined4 *)((long)pvVar4 + lVar5 + -8);
        lVar5 = lVar11;
      } while ((long)__ptr - (long)pvVar4 != lVar11);
      __ptr = (void *)*param_1;
      pvVar4 = (void *)param_1[1];
      *param_1 = (long)puVar8 + lVar11;
      param_1[1] = (long)puVar7;
      param_1[2] = lVar9;
      while (pvVar3 = pvVar4, __ptr != pvVar3) {
        pvVar4 = *(void **)((long)pvVar3 + -0x40);
        if (pvVar4 != (void *)0x0) {
          *(void **)((long)pvVar3 + -0x38) = pvVar4;
          free(pvVar4);
        }
        __ptr_00 = *(void **)((long)pvVar3 + -0x60);
        pvVar4 = (void *)((long)pvVar3 + -0x68);
        if (__ptr_00 != (void *)0x0) {
          *(void **)((long)pvVar3 + -0x58) = __ptr_00;
          free(__ptr_00);
        }
      }
    }
    if (__ptr != (void *)0x0) {
      free(__ptr);
      return;
    }
  }
  else {
    puVar7 = puVar6;
    if (param_2 != 0) {
      puVar7 = puVar6 + param_2 * 0xd;
      do {
        puVar6[9] = 0;
        puVar6[8] = 0;
        puVar6[0xb] = 0;
        puVar6[10] = 0;
        puVar6[0xc] = 0;
        puVar6[5] = 0;
        puVar6[4] = 0;
        puVar6[7] = 0;
        puVar6[6] = 0;
        puVar6[1] = 0;
        *puVar6 = 0;
        puVar6[3] = 0;
        puVar6[2] = 0;
        *(undefined8 *)((long)puVar6 + 0x54) = uVar13;
        *(undefined8 *)((long)puVar6 + 0x4c) = uVar12;
        *(undefined4 *)(puVar6 + 0xc) = 0xffffffff;
        puVar6 = puVar6 + 0xd;
      } while (puVar6 != puVar7);
    }
    param_1[1] = (long)puVar7;
  }
  return;
}


// ==== 00778e24  FUN_00778e24  size=172

void FUN_00778e24(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_01999100 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00778e64:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00778e64;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00778e94;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00778e94:
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x00778ec4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00778eb4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 00778ed0  FUN_00778ed0  size=168

void FUN_00778ed0(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_01999100 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00778f10:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00778f10;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00778f3c:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00778f3c;
  }
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00778f6c;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00778f6c:
  free(param_1);
  return;
}


// ==== 00778f78  FUN_00778f78  size=1280

uint FUN_00778f78(long param_1,int param_2,undefined4 param_3,uint param_4,ulong param_5,int param_6
                 ,long param_7,undefined8 param_8,undefined8 param_9)

{
  int *piVar1;
  long lVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined4 uVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulong uVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  long *plVar14;
  int *piVar15;
  int *piVar16;
  undefined8 local_8080;
  undefined1 auStack_8078 [4];
  undefined4 local_8074;
  int local_8070 [8194];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  if (((*PTR_DAT_01999090 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01999090), puVar4 = PTR_DAT_01999098, puVar3 = PTR_DAT_01998f48,
     iVar6 != 0)) {
    *(char **)(PTR_DAT_01999098 + 8) = "bool";
    *(undefined8 *)(puVar4 + 0x10) = 1;
    puVar4[0x1c] = 1;
    *(undefined4 *)(puVar4 + 0x18) = 0x7c94b391;
    *(undefined **)puVar4 = puVar3 + 0x10;
    FUN_01921464(PTR_DAT_01999090);
  }
  if ((param_4 & 0xffff) == 1) {
    local_8070[0] = 0;
    uVar7 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),local_8070,4,1,
                         *(char *)(param_7 + 8) == '\0');
    puVar3 = PTR_DAT_01999098;
    if (((uVar7 & 1) != 0) &&
       (*(long *)(param_7 + 0x58) = *(long *)(param_7 + 0x58) + 4,
       *(int *)(puVar3 + 0x18) == local_8070[0])) goto LAB_0077903c;
    if ((param_5 & 1) == 0) {
      local_8070[0] = 0;
      FUN_0076e6ec(param_2,param_3,1,param_6,0,0,0,0,0,0,0,local_8070,param_8,param_9);
      plVar14 = (long *)0x0;
      goto LAB_00779374;
    }
  }
  else {
LAB_0077903c:
    if (param_6 == 0) {
      uVar8 = 0;
      local_8080 = 0;
    }
    else {
      uVar8 = FUN_018069b4();
      local_8080 = FUN_01806ba8();
    }
    uVar7 = (**(code **)(*(long *)PTR_DAT_01999098 + 0x28))(PTR_DAT_01999098,auStack_8078,param_7);
    if ((uVar7 & 1) != 0) {
      piVar16 = *(int **)(param_7 + 0x10);
      piVar1 = *(int **)(param_7 + 0x18);
      if (piVar16 != piVar1) {
        if (param_2 == 0) {
          do {
            while (*piVar16 != 0) {
              uVar5 = FUN_018062f4(param_3);
              **(undefined4 **)(piVar16 + 2) = uVar5;
              piVar15 = piVar16 + 4;
              FUN_018061d4(param_3,*piVar16,0xffffffff);
              piVar16 = piVar15;
              if (piVar1 == piVar15) goto LAB_00779174;
            }
            **(undefined4 **)(piVar16 + 2) = 0xffffffff;
            piVar16 = piVar16 + 4;
          } while (piVar1 != piVar16);
        }
        else {
          do {
            while (*piVar16 != 0) {
              uVar5 = FUN_01806374(param_2,param_3);
              **(undefined4 **)(piVar16 + 2) = uVar5;
              piVar15 = piVar16 + 4;
              FUN_0180625c(param_2,param_3,*piVar16,0xffffffff);
              piVar16 = piVar15;
              if (piVar1 == piVar15) goto LAB_00779174;
            }
            **(undefined4 **)(piVar16 + 2) = 0xffffffff;
            piVar16 = piVar16 + 4;
          } while (piVar1 != piVar16);
        }
      }
LAB_00779174:
      piVar16 = *(int **)(param_7 + 0x28);
      piVar1 = *(int **)(param_7 + 0x30);
      if (piVar16 != piVar1) {
        if (param_2 == 0) {
          do {
            while (*piVar16 != 0) {
              uVar9 = FUN_0180651c(param_3);
              **(undefined8 **)(piVar16 + 2) = uVar9;
              piVar15 = piVar16 + 4;
              FUN_018063fc(param_3,*piVar16,0);
              piVar16 = piVar15;
              if (piVar1 == piVar15) goto LAB_0077921c;
            }
            **(undefined8 **)(piVar16 + 2) = 0;
            piVar16 = piVar16 + 4;
          } while (piVar1 != piVar16);
        }
        else {
          do {
            while (*piVar16 != 0) {
              uVar9 = FUN_0180659c(param_2,param_3);
              **(undefined8 **)(piVar16 + 2) = uVar9;
              piVar15 = piVar16 + 4;
              FUN_01806484(param_2,param_3,*piVar16,0);
              piVar16 = piVar15;
              if (piVar1 == piVar15) goto LAB_0077921c;
            }
            **(undefined8 **)(piVar16 + 2) = 0;
            piVar16 = piVar16 + 4;
          } while (piVar1 != piVar16);
        }
      }
LAB_0077921c:
      piVar16 = *(int **)(param_7 + 0x40);
      piVar1 = *(int **)(param_7 + 0x48);
      if (piVar16 != piVar1) {
        if (param_2 == 0) {
          do {
            while (*piVar16 != 0) {
              uVar9 = FUN_01806744(param_3);
              **(undefined8 **)(piVar16 + 2) = uVar9;
              piVar15 = piVar16 + 4;
              FUN_01806624(param_3,*piVar16,0);
              piVar16 = piVar15;
              if (piVar1 == piVar15) goto LAB_007792c4;
            }
            **(undefined8 **)(piVar16 + 2) = 0;
            piVar16 = piVar16 + 4;
          } while (piVar1 != piVar16);
        }
        else {
          do {
            while (*piVar16 != 0) {
              uVar9 = FUN_018067c4(param_2,param_3);
              **(undefined8 **)(piVar16 + 2) = uVar9;
              piVar15 = piVar16 + 4;
              FUN_018066ac(param_2,param_3,*piVar16,0);
              piVar16 = piVar15;
              if (piVar1 == piVar15) goto LAB_007792c4;
            }
            **(undefined8 **)(piVar16 + 2) = 0;
            piVar16 = piVar16 + 4;
          } while (piVar1 != piVar16);
        }
      }
LAB_007792c4:
      if (param_6 == 0) {
        uVar7 = 0;
        uVar10 = 0;
      }
      else {
        uVar7 = FUN_018069b4();
        uVar10 = FUN_01806ba8();
      }
      uVar9 = FUN_01806e64(param_6 == 3,uVar10 ^ uVar7);
      plVar14 = *(long **)(param_1 + 0xa0);
      if (plVar14 == (long *)0x0) {
        plVar14 = *(long **)(param_1 + 0x70);
        if (plVar14 == (long *)0x0) {
          plVar14 = *(long **)(param_1 + 0x40);
          if (plVar14 == (long *)0x0) goto LAB_00779374;
          uVar11 = (**(code **)(*plVar14 + 0x30))(plVar14,auStack_8078,local_8070);
        }
        else {
          local_8074 = param_3;
          uVar11 = (**(code **)(*plVar14 + 0x30))(plVar14,&local_8074,auStack_8078,local_8070);
        }
      }
      else {
        local_8074 = param_3;
        uVar11 = (**(code **)(*plVar14 + 0x30))(plVar14,&local_8074,auStack_8078,local_8070);
      }
      if ((uVar11 & 1) != 0) {
        if (param_6 == 0) {
          uVar12 = 0;
          uVar13 = 0;
          FUN_01806ee4();
        }
        else {
          uVar12 = FUN_018069b4();
          uVar13 = FUN_01806ba8();
          FUN_01806ee4();
        }
        if ((param_5 & 1) == 0) {
          plVar14 = (long *)FUN_00779478(param_2,param_3,param_4,param_6,uVar8,uVar7,uVar12,
                                         local_8080,uVar10,uVar13,uVar9,local_8070,param_8,param_9);
        }
        else {
          plVar14 = (long *)0x1;
        }
        goto LAB_00779374;
      }
    }
  }
  plVar14 = (long *)0x0;
LAB_00779374:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return (uint)plVar14 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00779478  FUN_00779478  size=904

undefined4
FUN_00779478(undefined4 param_1,undefined4 param_2,undefined2 param_3,uint param_4,
            undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8,
            undefined8 param_9,undefined8 param_10,undefined8 param_11,undefined8 param_12,
            code *param_13,undefined8 param_14)

{
  undefined *puVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined *local_e0;
  undefined2 local_d8;
  void *local_d0;
  void *pvStack_c8;
  undefined8 uStack_c0;
  void *local_b8;
  void *local_b0;
  undefined8 uStack_a8;
  void *local_a0;
  void *local_98;
  undefined8 local_90;
  long lStack_88;
  void *local_80;
  void *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined2 local_44 [2];
  
  local_68 = param_7;
  uStack_60 = param_6;
  local_58 = param_5;
  local_44[0] = param_3;
  plVar2 = (long *)FUN_00b22bf4();
  puVar1 = PTR_DAT_01998f38;
  local_d8 = 0;
  local_78 = (void *)0x0;
  uStack_70 = 0;
  local_e0 = PTR_DAT_01998f38 + 0x10;
  pvStack_c8 = (void *)0x0;
  local_d0 = (void *)0x0;
  local_b8 = (void *)0x0;
  uStack_c0 = 0;
  uStack_a8 = 0;
  local_b0 = (void *)0x0;
  local_98 = (void *)0x0;
  local_a0 = (void *)0x0;
  lStack_88 = 0;
  local_90 = 0;
  local_80 = (void *)0x0;
                    /* try { // try from 007794dc to 0077954f has its CatchHandler @ 00779814 */
  uVar3 = FUN_0076e218(&local_e0,0,local_44,2,1,1);
  if ((uVar3 & 1) != 0) {
    lStack_88 = lStack_88 + 2;
    uVar3 = FUN_0076e218(&local_e0,lStack_88,plVar2 + 3,4,1,(char)local_d8 == '\0');
    if ((uVar3 & 1) != 0) {
      lStack_88 = lStack_88 + 4;
      uVar3 = (**(code **)(*plVar2 + 0x28))(plVar2,param_12,&local_e0);
      if ((uVar3 & 1) != 0) {
        if (param_4 == 0) goto LAB_00779738;
                    /* try { // try from 00779558 to 0077955b has its CatchHandler @ 0077980c */
        local_e8 = FUN_018069b4();
                    /* try { // try from 00779560 to 00779563 has its CatchHandler @ 00779808 */
        uVar4 = FUN_01806ba8();
                    /* try { // try from 0077956c to 00779577 has its CatchHandler @ 00779804 */
        local_f0 = FUN_01806c1c(param_8,param_9);
                    /* try { // try from 00779580 to 0077958b has its CatchHandler @ 00779800 */
        local_f8 = FUN_01806c1c(param_9,param_10);
                    /* try { // try from 00779590 to 00779727 has its CatchHandler @ 00779810 */
        local_100 = FUN_01806c1c(param_10,uVar4);
        uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_58,8,1,(char)local_d8 == '\0');
        if ((uVar3 & 1) != 0) {
          lStack_88 = lStack_88 + 8;
          uVar3 = FUN_0076e218(&local_e0,lStack_88,&uStack_60,8,1,(char)local_d8 == '\0');
          if ((uVar3 & 1) != 0) {
            lStack_88 = lStack_88 + 8;
            uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_68,8,1,(char)local_d8 == '\0');
            if ((uVar3 & 1) != 0) {
              lStack_88 = lStack_88 + 8;
              uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_e8,8,1,(char)local_d8 == '\0');
              if ((uVar3 & 1) != 0) {
                lStack_88 = lStack_88 + 8;
                if ((param_4 & 0xfffffffe) != 2) {
LAB_00779700:
                  if (param_4 == 3) {
                    uVar3 = FUN_0076e218(&local_e0,lStack_88,&param_11,8,1,(char)local_d8 == '\0');
                    if ((uVar3 & 1) == 0) goto LAB_00779784;
                    lStack_88 = lStack_88 + 8;
                  }
LAB_00779738:
                    /* try { // try from 00779738 to 0077977b has its CatchHandler @ 00779814 */
                  FUN_0076eb70(param_1,param_2,&local_e0);
                  FUN_0076ec78(param_1,param_2,&local_e0);
                  FUN_0076ed78(param_1,param_2,&local_e0);
                  (*param_13)(param_14,local_80,(int)local_78 - (int)local_80);
                  uVar5 = 1;
                  goto LAB_00779788;
                }
                uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_f0,8,1,(char)local_d8 == '\0');
                if ((uVar3 & 1) != 0) {
                  lStack_88 = lStack_88 + 8;
                  uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_f8,8,1,(char)local_d8 == '\0');
                  if ((uVar3 & 1) != 0) {
                    lStack_88 = lStack_88 + 8;
                    uVar3 = FUN_0076e218(&local_e0,lStack_88,&local_100,8,1,(char)local_d8 == '\0');
                    if ((uVar3 & 1) != 0) {
                      lStack_88 = lStack_88 + 8;
                      goto LAB_00779700;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
  }
LAB_00779784:
  uVar5 = 0;
LAB_00779788:
  local_e0 = puVar1 + 0x10;
  if (local_80 != (void *)0x0) {
    local_78 = local_80;
    free(local_80);
  }
  local_e0 = PTR_DAT_01998f28 + 0x10;
  if (local_a0 != (void *)0x0) {
    local_98 = local_a0;
    free(local_a0);
  }
  if (local_b8 != (void *)0x0) {
    local_b0 = local_b8;
    free(local_b8);
  }
  if (local_d0 != (void *)0x0) {
    pvStack_c8 = local_d0;
    free(local_d0);
  }
  return uVar5;
}


// ==== 007799f8  FUN_007799f8  size=172

void FUN_007799f8(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_01999108 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00779a38:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00779a38;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00779a68;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00779a68:
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x00779a98. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00779a88. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 00779aa4  FUN_00779aa4  size=168

void FUN_00779aa4(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_01999108 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00779ae4:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00779ae4;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_00779b10:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_00779b10;
  }
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_00779b40;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_00779b40:
  free(param_1);
  return;
}


// ==== 00779b4c  FUN_00779b4c  size=1180

uint FUN_00779b4c(long param_1,int param_2,undefined4 param_3,uint param_4,ulong param_5,int param_6
                 ,long param_7,undefined8 param_8,undefined8 param_9)

{
  int *piVar1;
  long lVar2;
  byte bVar3;
  undefined4 uVar4;
  long *plVar5;
  ulong uVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int *piVar12;
  int *piVar13;
  undefined8 local_8088;
  undefined8 local_8080;
  undefined1 auStack_8078 [4];
  undefined4 local_8074;
  int local_8070 [8194];
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  plVar5 = (long *)FUN_00b22bf4();
  if (plVar5 == (long *)0x0) {
LAB_00779c24:
    if ((param_5 & 1) == 0) {
      local_8070[0] = 0;
      FUN_0076e6ec(param_2,param_3,param_4,param_6,0,0,0,0,0,0,0,local_8070,param_8,param_9);
      plVar5 = (long *)0x0;
      goto LAB_00779f38;
    }
  }
  else {
    if ((param_4 & 0xffff) == 1) {
      local_8070[0] = 0;
      bVar3 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),local_8070,4,1,
                           *(char *)(param_7 + 8) == '\0');
      if ((bVar3 & 1) != 0) {
        *(long *)(param_7 + 0x58) = *(long *)(param_7 + 0x58) + 4;
      }
      if ((bVar3 & (int)plVar5[3] == local_8070[0]) == 0) goto LAB_00779c24;
    }
    if (param_6 == 0) {
      local_8088 = 0;
      local_8080 = 0;
    }
    else {
      local_8080 = FUN_018069b4();
      local_8088 = FUN_01806ba8();
    }
    uVar6 = (**(code **)(*plVar5 + 0x28))(plVar5,local_8070,param_7);
    if ((uVar6 & 1) != 0) {
      piVar13 = *(int **)(param_7 + 0x10);
      piVar1 = *(int **)(param_7 + 0x18);
      if (piVar13 != piVar1) {
        if (param_2 == 0) {
          do {
            while (*piVar13 != 0) {
              uVar4 = FUN_018062f4(param_3);
              **(undefined4 **)(piVar13 + 2) = uVar4;
              piVar12 = piVar13 + 4;
              FUN_018061d4(param_3,*piVar13,0xffffffff);
              piVar13 = piVar12;
              if (piVar1 == piVar12) goto LAB_00779d38;
            }
            **(undefined4 **)(piVar13 + 2) = 0xffffffff;
            piVar13 = piVar13 + 4;
          } while (piVar1 != piVar13);
        }
        else {
          do {
            while (*piVar13 != 0) {
              uVar4 = FUN_01806374(param_2,param_3);
              **(undefined4 **)(piVar13 + 2) = uVar4;
              piVar12 = piVar13 + 4;
              FUN_0180625c(param_2,param_3,*piVar13,0xffffffff);
              piVar13 = piVar12;
              if (piVar1 == piVar12) goto LAB_00779d38;
            }
            **(undefined4 **)(piVar13 + 2) = 0xffffffff;
            piVar13 = piVar13 + 4;
          } while (piVar1 != piVar13);
        }
      }
LAB_00779d38:
      piVar13 = *(int **)(param_7 + 0x28);
      piVar1 = *(int **)(param_7 + 0x30);
      if (piVar13 != piVar1) {
        if (param_2 == 0) {
          do {
            while (*piVar13 != 0) {
              uVar7 = FUN_0180651c(param_3);
              **(undefined8 **)(piVar13 + 2) = uVar7;
              piVar12 = piVar13 + 4;
              FUN_018063fc(param_3,*piVar13,0);
              piVar13 = piVar12;
              if (piVar1 == piVar12) goto LAB_00779de0;
            }
            **(undefined8 **)(piVar13 + 2) = 0;
            piVar13 = piVar13 + 4;
          } while (piVar1 != piVar13);
        }
        else {
          do {
            while (*piVar13 != 0) {
              uVar7 = FUN_0180659c(param_2,param_3);
              **(undefined8 **)(piVar13 + 2) = uVar7;
              piVar12 = piVar13 + 4;
              FUN_01806484(param_2,param_3,*piVar13,0);
              piVar13 = piVar12;
              if (piVar1 == piVar12) goto LAB_00779de0;
            }
            **(undefined8 **)(piVar13 + 2) = 0;
            piVar13 = piVar13 + 4;
          } while (piVar1 != piVar13);
        }
      }
LAB_00779de0:
      piVar13 = *(int **)(param_7 + 0x40);
      piVar1 = *(int **)(param_7 + 0x48);
      if (piVar13 != piVar1) {
        if (param_2 == 0) {
          do {
            while (*piVar13 != 0) {
              uVar7 = FUN_01806744(param_3);
              **(undefined8 **)(piVar13 + 2) = uVar7;
              piVar12 = piVar13 + 4;
              FUN_01806624(param_3,*piVar13,0);
              piVar13 = piVar12;
              if (piVar1 == piVar12) goto LAB_00779e88;
            }
            **(undefined8 **)(piVar13 + 2) = 0;
            piVar13 = piVar13 + 4;
          } while (piVar1 != piVar13);
        }
        else {
          do {
            while (*piVar13 != 0) {
              uVar7 = FUN_018067c4(param_2,param_3);
              **(undefined8 **)(piVar13 + 2) = uVar7;
              piVar12 = piVar13 + 4;
              FUN_018066ac(param_2,param_3,*piVar13,0);
              piVar13 = piVar12;
              if (piVar1 == piVar12) goto LAB_00779e88;
            }
            **(undefined8 **)(piVar13 + 2) = 0;
            piVar13 = piVar13 + 4;
          } while (piVar1 != piVar13);
        }
      }
LAB_00779e88:
      if (param_6 == 0) {
        uVar6 = 0;
        uVar8 = 0;
      }
      else {
        uVar6 = FUN_018069b4();
        uVar8 = FUN_01806ba8();
      }
      uVar7 = FUN_01806e64(param_6 == 3,uVar8 ^ uVar6);
      plVar5 = *(long **)(param_1 + 0xa0);
      if (plVar5 == (long *)0x0) {
        plVar5 = *(long **)(param_1 + 0x70);
        if (plVar5 == (long *)0x0) {
          plVar5 = *(long **)(param_1 + 0x40);
          if (plVar5 == (long *)0x0) goto LAB_00779f38;
          uVar9 = (**(code **)(*plVar5 + 0x30))(plVar5,local_8070,auStack_8078);
        }
        else {
          local_8074 = param_3;
          uVar9 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_8074,local_8070,auStack_8078);
        }
      }
      else {
        local_8074 = param_3;
        uVar9 = (**(code **)(*plVar5 + 0x30))(plVar5,&local_8074,local_8070,auStack_8078);
      }
      if ((uVar9 & 1) != 0) {
        if (param_6 == 0) {
          uVar10 = 0;
          uVar11 = 0;
          FUN_01806ee4();
        }
        else {
          uVar10 = FUN_018069b4();
          uVar11 = FUN_01806ba8();
          FUN_01806ee4();
        }
        if ((param_5 & 1) == 0) {
          plVar5 = (long *)FUN_00775070(param_2,param_3,param_4,param_6,local_8080,uVar6,uVar10,
                                        local_8088,uVar8,uVar11,uVar7,auStack_8078,param_8,param_9);
        }
        else {
          plVar5 = (long *)0x1;
        }
        goto LAB_00779f38;
      }
    }
  }
  plVar5 = (long *)0x0;
LAB_00779f38:
  if (*(long *)(lVar2 + 0x28) == local_68) {
    return (uint)plVar5 & 1;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0077a154  FUN_0077a154  size=172

void FUN_0077a154(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_01999110 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_0077a194:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_0077a194;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_0077a1c4;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_0077a1c4:
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
                    /* WARNING: Could not recover jumptable at 0x0077a1f4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x20))();
    return;
  }
  if (plVar1 != (long *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0077a1e4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*plVar1 + 0x28))();
    return;
  }
  return;
}


// ==== 0077a200  FUN_0077a200  size=168

void FUN_0077a200(long *param_1)

{
  long *plVar1;
  code *pcVar2;
  
  plVar1 = (long *)param_1[0x14];
  *param_1 = (long)(PTR_DAT_01999110 + 0x10);
  if (param_1 + 0x10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_0077a240:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_0077a240;
  }
  plVar1 = (long *)param_1[0xe];
  if (param_1 + 10 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
LAB_0077a26c:
    (*pcVar2)();
  }
  else if (plVar1 != (long *)0x0) {
    pcVar2 = *(code **)(*plVar1 + 0x28);
    goto LAB_0077a26c;
  }
  plVar1 = (long *)param_1[8];
  if (param_1 + 4 == plVar1) {
    pcVar2 = *(code **)(*plVar1 + 0x20);
  }
  else {
    if (plVar1 == (long *)0x0) goto LAB_0077a29c;
    pcVar2 = *(code **)(*plVar1 + 0x28);
  }
  (*pcVar2)();
LAB_0077a29c:
  free(param_1);
  return;
}


// ==== 0077a2a8  FUN_0077a2a8  size=924

uint FUN_0077a2a8(long param_1,undefined4 param_2,undefined4 param_3,uint param_4,ulong param_5,
                 int param_6,long param_7,undefined8 param_8,undefined8 param_9)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  int iVar6;
  ulong uVar7;
  ulong uVar8;
  undefined8 uVar9;
  long *plVar10;
  ulong uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  void *pvVar14;
  void *pvVar15;
  undefined8 *puVar16;
  void *pvVar17;
  void *pvVar18;
  undefined8 local_a8;
  undefined8 local_a0;
  uint local_98 [2];
  undefined8 *local_90;
  undefined8 *puStack_88;
  undefined8 uStack_80;
  undefined8 uStack_78;
  undefined4 local_70;
  undefined1 auStack_68 [4];
  undefined4 local_64;
  
  if (((*PTR_DAT_01999040 & 1) == 0) &&
     (iVar6 = FUN_0192134c(PTR_DAT_01999040), puVar4 = PTR_DAT_01999060, puVar3 = PTR_DAT_01999048,
     iVar6 != 0)) {
    *(undefined8 *)(PTR_DAT_01999048 + 8) = 0;
    *(undefined8 *)puVar3 = 0;
    *(undefined8 *)(puVar3 + 0x18) = 0;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    *(undefined4 *)(puVar3 + 0x18) = 0x7c8e1e37;
    *(undefined **)(puVar3 + 8) = &DAT_003a7171;
    *(undefined8 *)(puVar3 + 0x10) = 0;
    puVar3[0x1c] = 0;
    *(undefined **)puVar3 = puVar4 + 0x10;
    FUN_01921464(PTR_DAT_01999040);
  }
  if ((param_4 & 0xffff) == 1) {
    local_98[0] = 0;
    uVar7 = FUN_0076e218(param_7,*(undefined8 *)(param_7 + 0x58),local_98,4,1,
                         *(char *)(param_7 + 8) == '\0');
    puVar3 = PTR_DAT_01999048;
    if (((uVar7 & 1) != 0) &&
       (*(long *)(param_7 + 0x58) = *(long *)(param_7 + 0x58) + 4,
       *(uint *)(puVar3 + 0x18) == local_98[0])) goto LAB_0077a354;
    if ((param_5 & 1) == 0) {
      local_98[0] = 0;
      FUN_0076e6ec(param_2,param_3,1,param_6,0,0,0,0,0,0,0,local_98,param_8,param_9);
    }
  }
  else {
LAB_0077a354:
    if (param_6 == 0) {
      local_a8 = 0;
      local_a0 = 0;
    }
    else {
      local_a0 = FUN_018069b4();
      local_a8 = FUN_01806ba8();
    }
    uVar7 = FUN_007731e4(param_2,param_3,param_7,auStack_68,PTR_DAT_01999048);
    if ((uVar7 & 1) != 0) {
      local_98[0] = local_98[0] & 0xffffff00;
      puStack_88 = (undefined8 *)0x0;
      local_90 = (undefined8 *)0x0;
      uStack_78 = 0;
      uStack_80 = 0;
      local_70 = 0xffffffff;
      if (param_6 == 0) {
        uVar7 = 0;
        uVar8 = 0;
      }
      else {
                    /* try { // try from 0077a3e8 to 0077a3f3 has its CatchHandler @ 0077a644 */
        uVar7 = FUN_018069b4();
        uVar8 = FUN_01806ba8();
      }
                    /* try { // try from 0077a418 to 0077a48b has its CatchHandler @ 0077a64c */
      uVar9 = FUN_01806e64(param_6 == 3,uVar8 ^ uVar7);
      plVar10 = *(long **)(param_1 + 0xa0);
      if (plVar10 == (long *)0x0) {
        plVar10 = *(long **)(param_1 + 0x70);
        if (plVar10 != (long *)0x0) {
          local_64 = param_3;
          uVar11 = (**(code **)(*plVar10 + 0x30))(plVar10,&local_64,auStack_68,local_98);
          goto LAB_0077a48c;
        }
        plVar10 = *(long **)(param_1 + 0x40);
        if (plVar10 != (long *)0x0) {
          uVar11 = (**(code **)(*plVar10 + 0x30))(plVar10,auStack_68,local_98);
          goto LAB_0077a48c;
        }
LAB_0077a4a8:
        uVar5 = 0;
        puVar2 = local_90;
      }
      else {
        local_64 = param_3;
        uVar11 = (**(code **)(*plVar10 + 0x30))(plVar10,&local_64,auStack_68,local_98);
LAB_0077a48c:
        if ((uVar11 & 1) == 0) goto LAB_0077a4a8;
        if (param_6 == 0) {
          uVar12 = 0;
          uVar13 = 0;
        }
        else {
                    /* try { // try from 0077a494 to 0077a50f has its CatchHandler @ 0077a648 */
          uVar12 = FUN_018069b4();
          uVar13 = FUN_01806ba8();
        }
        FUN_01806ee4();
        if ((param_5 & 1) == 0) {
          uVar5 = FUN_0077a708(param_2,param_3,param_4,param_6,local_a0,uVar7,uVar12,local_a8,uVar8,
                               uVar13,uVar9,local_98,param_8,param_9);
          puVar2 = local_90;
        }
        else {
          uVar5 = 1;
          puVar2 = local_90;
        }
      }
      local_90 = puVar2;
      puVar16 = puStack_88;
      if (puVar2 != (undefined8 *)0x0) {
        while (puVar1 = puVar16, puVar1 != puVar2) {
          pvVar14 = (void *)puVar1[-0x6e];
          puVar16 = puVar1 + -0x78;
          if (pvVar14 != (void *)0x0) {
            puVar1[-0x6d] = pvVar14;
            free(pvVar14);
          }
          pvVar14 = (void *)*puVar16;
          if (pvVar14 != (void *)0x0) {
            pvVar17 = (void *)puVar1[-0x77];
            pvVar15 = pvVar14;
            if (pvVar17 != pvVar14) {
              do {
                pvVar15 = *(void **)((long)pvVar17 + -0x18);
                if (pvVar15 != (void *)0x0) {
                  *(void **)((long)pvVar17 + -0x10) = pvVar15;
                  free(pvVar15);
                }
                pvVar15 = *(void **)((long)pvVar17 + -0x30);
                pvVar18 = (void *)((long)pvVar17 + -0x120);
                if (pvVar15 != (void *)0x0) {
                  *(void **)((long)pvVar17 + -0x28) = pvVar15;
                  free(pvVar15);
                }
                pvVar17 = pvVar18;
              } while (pvVar14 != pvVar18);
              pvVar15 = (void *)*puVar16;
            }
            puVar1[-0x77] = pvVar14;
            free(pvVar15);
          }
        }
        puStack_88 = puVar2;
        free(local_90);
      }
      goto LAB_0077a5c4;
    }
  }
  uVar5 = 0;
LAB_0077a5c4:
  return uVar5 & 1;
}


