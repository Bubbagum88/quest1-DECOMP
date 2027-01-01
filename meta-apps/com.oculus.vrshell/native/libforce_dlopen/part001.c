// libforce_dlopen decompiled by Ghidra; functions in address order

// ==== 00010688  entry  size=24

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_00011e88)((int)&DAT_00010694 + DAT_00010694);
  return;
}


// ==== 00010698  FUN_00010698  size=4

void FUN_00010698(void)

{
  return;
}


// ==== 000106dc  android_linker_dlopen  size=238

int android_linker_dlopen(undefined4 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  pthread_mutex_t *__mutex;
  undefined4 local_2c;
  undefined4 local_28;
  char local_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  
  iVar4 = DAT_000107cc;
  pcVar6 = (char *)(DAT_000107cc + 0x106ec);
  __mutex = (pthread_mutex_t *)(DAT_000107cc + 0x106f8);
  pthread_mutex_lock(__mutex);
  if (*pcVar6 != '\0') goto LAB_00010738;
  iVar2 = force_dlopen(DAT_000107d0 + 0x10700,0);
  if (iVar2 == 0) {
LAB_00010734:
    uVar1 = 1;
  }
  else {
    iVar3 = dlsym(iVar2,DAT_000107d4 + 0x1070c);
    *(int *)(iVar4 + 0x106f0) = iVar3;
    if (iVar3 == 0) {
      pcVar5 = (char *)(DAT_000107d8 + 0x1072a);
LAB_0001072e:
      FUN_00010920(0xcb,pcVar5);
      goto LAB_00010734;
    }
    iVar2 = dlsym(iVar2,DAT_000107dc + 0x1071a);
    *(int *)(iVar4 + 0x106f4) = iVar2;
    if (iVar2 == 0) {
      pcVar5 = (char *)(DAT_000107e0 + 0x10730);
      goto LAB_0001072e;
    }
    uVar1 = 0;
  }
  *(undefined1 *)(iVar4 + 0x106ed) = uVar1;
LAB_00010738:
  *pcVar6 = '\x01';
  pthread_mutex_unlock(__mutex);
  if ((*(char *)(iVar4 + 0x106ed) != '\0') || (*pcVar6 != '\x01')) {
    return 0;
  }
  local_20 = 0;
  uStack_1c = 0;
  local_24 = '\0';
  local_2c = param_1;
  local_28 = param_2;
  iVar2 = (**(code **)(iVar4 + 0x106f0))(DAT_000107e4 + 0x10762,&local_2c);
  if (iVar2 == 2) {
    FUN_00010920(0xd0,(char *)(DAT_000107e8 + 0x1077c));
    return 0;
  }
  if (local_24 == '\0') {
    iVar4 = error_aware_dlopen();
    return iVar4;
  }
  iVar4 = (**(code **)(iVar4 + 0x106f4))(param_1,param_2,local_20);
  if (iVar4 == 0) {
    FUN_000108e4(0xcd);
    return 0;
  }
  FUN_00010958();
  return iVar4;
}


// ==== 000107ec  FUN_000107ec  size=162

undefined4 FUN_000107ec(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  int *piVar1;
  size_t sVar2;
  size_t __n;
  int iVar3;
  uint uVar4;
  int extraout_r1;
  uint uVar5;
  undefined4 *unaff_r4;
  char *__s;
  char *unaff_r8;
  
  if (param_3 == (undefined4 *)0x0) {
    return 2;
  }
  piVar1 = param_1;
  if (param_1 != (int *)0x0) {
    piVar1 = (int *)*param_1;
  }
  if (param_1 != (int *)0x0 && piVar1 != (int *)0x0) {
    __s = (char *)param_1[1];
    if (__s != (char *)0x0) {
      unaff_r8 = (char *)*param_3;
      unaff_r4 = param_3;
    }
    if (__s != (char *)0x0 && unaff_r8 != (char *)0x0) {
      sVar2 = strlen(__s);
      __n = strlen(unaff_r8);
      if ((__n <= sVar2) && (iVar3 = strncmp(__s + (sVar2 - __n),unaff_r8,__n), iVar3 == 0)) {
        unaff_r4[4] = param_2;
        *(undefined1 *)(unaff_r4 + 2) = 1;
        uVar4 = (uint)*(ushort *)(param_1 + 3);
        iVar3 = extraout_r1;
        if (uVar4 != 0) {
          iVar3 = param_1[2];
        }
        if (uVar4 != 0 && iVar3 != 0) {
          piVar1 = (int *)(iVar3 + 8);
          uVar5 = 0;
          do {
            if (piVar1[-2] == 1) {
              unaff_r4[3] = *param_1 + *piVar1;
              return 1;
            }
            uVar5 = uVar5 + 1;
            piVar1 = piVar1 + 8;
          } while (uVar5 < uVar4);
        }
        unaff_r4[3] = *param_1 + 1;
        return 1;
      }
    }
  }
  return 0;
}


// ==== 00010890  error_aware_dlopen  size=76

int error_aware_dlopen(void)

{
  int iVar1;
  int iVar2;
  char *__src;
  char *__dest;
  undefined1 *puVar3;
  
  iVar2 = dlopen();
  iVar1 = DAT_000108dc;
  puVar3 = (undefined1 *)(DAT_000108dc + 0x1089e);
  if (iVar2 == 0) {
    __src = (char *)dlerror();
    *(undefined4 *)(iVar1 + 0x108a2) = 0xcd;
    if (__src != (char *)0x0) {
      __dest = (char *)(DAT_000108e0 + 0x108c4);
      *(undefined1 *)(DAT_000108e0 + 0x109c4) = 0;
      strncpy(__dest,__src,0x100);
      __src = (char *)0x1;
    }
    *puVar3 = 1;
    *(char *)(iVar1 + 0x1089f) = (char)__src;
    return 0;
  }
  *(undefined4 *)(DAT_000108dc + 0x108a2) = 0;
  *puVar3 = 0;
  *(undefined1 *)(iVar1 + 0x1089f) = 0;
  return iVar2;
}


// ==== 000108e4  FUN_000108e4  size=52

void FUN_000108e4(undefined4 param_1)

{
  int iVar1;
  char *__src;
  char *__dest;
  undefined1 *puVar2;
  
  iVar1 = DAT_00010918;
  puVar2 = (undefined1 *)(DAT_00010918 + 0x108ee);
  __src = (char *)dlerror();
  *(undefined4 *)(iVar1 + 0x108f2) = param_1;
  if (__src != (char *)0x0) {
    __dest = (char *)(DAT_0001091c + 0x10902);
    *(undefined1 *)(DAT_0001091c + 0x10a02) = 0;
    strncpy(__dest,__src,0x100);
  }
  *puVar2 = 1;
  if (__src != (char *)0x0) {
    __src = (char *)0x1;
  }
  *(char *)(iVar1 + 0x108ef) = (char)__src;
  return;
}


// ==== 00010920  FUN_00010920  size=46

void FUN_00010920(undefined4 param_1,char *param_2)

{
  int iVar1;
  char *__dest;
  undefined1 *puVar2;
  
  iVar1 = DAT_00010950;
  puVar2 = (undefined1 *)(DAT_00010950 + 0x1092a);
  *(undefined4 *)(DAT_00010950 + 0x1092e) = param_1;
  if (param_2 != (char *)0x0) {
    __dest = (char *)(DAT_00010954 + 0x10938);
    *(undefined1 *)(DAT_00010954 + 0x10a38) = 0;
    strncpy(__dest,param_2,0x100);
  }
  *puVar2 = 1;
  if (param_2 != (char *)0x0) {
    param_2 = (char *)0x1;
  }
  *(char *)(iVar1 + 0x1092b) = (char)param_2;
  return;
}


// ==== 00010958  FUN_00010958  size=12

void FUN_00010958(void)

{
  undefined2 *puVar1;
  
  puVar1 = (undefined2 *)(DAT_00010964 + 0x10960);
  *(undefined4 *)((int)&DAT_00010964 + DAT_00010964) = 0;
  *puVar1 = 0;
  return;
}


// ==== 00010968  force_dlopen  size=244

int force_dlopen(undefined4 param_1,undefined4 param_2)

{
  char *__s;
  size_t sVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  int extraout_r1;
  char cVar8;
  char *__addr;
  char *pcVar9;
  pthread_mutex_t *__mutex;
  
  iVar7 = DAT_00010a5c;
  pcVar9 = (char *)(DAT_00010a5c + 0x10978);
  __mutex = (pthread_mutex_t *)(DAT_00010a5c + 0x10980);
  pthread_mutex_lock(__mutex);
  if (*(int *)(iVar7 + 0x1097c) != 0) goto LAB_00010a1e;
  __s = gai_strerror(8);
  sVar1 = strlen(__s);
  if (sVar1 + ((uint)(__s + 1) | 0xfffffff8) + 1 < 7) {
    uVar2 = 0xc;
LAB_00010a12:
    cVar8 = '\0';
    *(undefined4 *)(iVar7 + 0x1097c) = 0;
    FUN_00010920(uVar2,(char *)0x0);
  }
  else {
    uVar3 = (uint)(__s + 1) & 0xfffffff8;
    uVar4 = getpagesize();
    FUN_00010a74((uint)__s,uVar4);
    __addr = __s + -extraout_r1;
    sVar1 = (uVar3 + 0xe) - (int)__addr;
    iVar5 = mprotect(__addr,sVar1,7);
    if (iVar5 < 0) {
LAB_00010a0c:
      puVar6 = (undefined4 *)__errno();
      uVar2 = *puVar6;
      goto LAB_00010a12;
    }
    *__s = '\0';
    *(undefined2 *)(uVar3 + 0xc) = 0xbd08;
    *(undefined4 *)(uVar3 + 8) = 0x4790b508;
    iVar5 = mprotect(__addr,sVar1,5);
    if (iVar5 < 0) goto LAB_00010a0c;
    FUN_00010a64();
    cVar8 = '\x01';
    *(uint *)(iVar7 + 0x1097c) = uVar3 + 8 | 1;
  }
  *pcVar9 = cVar8;
LAB_00010a1e:
  pthread_mutex_unlock(__mutex);
  if (((*pcVar9 == '\x01') && (*(code **)(iVar7 + 0x1097c) != (code *)0x0)) &&
     (iVar7 = (**(code **)(iVar7 + 0x1097c))
                        (param_1,param_2,*(undefined4 *)(DAT_00010a60 + 0x10a36)), iVar7 != 0)) {
    FUN_00010958();
    return iVar7;
  }
  iVar7 = error_aware_dlopen();
  return iVar7;
}


// ==== 00010a64  FUN_00010a64  size=14

void FUN_00010a64(void)

{
  software_interrupt(0);
  return;
}


// ==== 00010a74  FUN_00010a74  size=16

void FUN_00010a74(uint param_1,uint param_2)

{
  uint local_8;
  
  FUN_00010a84(param_1,param_2,&local_8);
  return;
}


// ==== 00010a84  FUN_00010a84  size=76

uint FUN_00010a84(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_2 == 0) {
    return 0;
  }
  if (param_2 != 1) {
    if (param_2 <= param_1) {
                    /* WARNING: Could not recover jumptable at 0x00010ab4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)(&UNK_00010c69 + (LZCOUNT(param_2) - LZCOUNT(param_1)) * -0xe))();
      return uVar1;
    }
    *param_3 = param_1;
    return 0;
  }
  *param_3 = 0;
  return param_1;
}


