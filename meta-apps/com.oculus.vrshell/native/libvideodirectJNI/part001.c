// libvideodirectJNI decompiled by Ghidra; functions in address order

// ==== 00012600  entry  size=24

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_0001778c)((int)&DAT_0001260c + DAT_0001260c);
  return;
}


// ==== 00012610  FUN_00012610  size=4

void FUN_00012610(void)

{
  return;
}


// ==== 00012654  FUN_00012654  size=370

bool FUN_00012654(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int unaff_r4;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r7;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  char *local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  char *local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  int local_30;
  int local_2c;
  int local_28;
  
  iVar3 = *(int *)(param_1 + 8);
  if (iVar3 != 0) {
    unaff_r7 = *(int *)(param_2 + 8);
    unaff_r4 = param_2;
  }
  if ((iVar3 != 0 && unaff_r7 != 0) && (*(int *)(unaff_r4 + 4) == *(int *)(param_1 + 4))) {
    local_2c = 0;
    local_28 = 0;
    local_34 = 0;
    local_30 = 0;
    puVar5 = *(undefined4 **)(DAT_000127c8 + 0x12684);
    local_3c = (char *)0x0;
    uStack_38 = 0;
    iVar1 = AMediaFormat_getInt32(unaff_r7,*puVar5,&local_28);
    if (iVar1 != 0) {
      puVar6 = *(undefined4 **)(DAT_000127cc + 0x126a8);
      iVar1 = AMediaFormat_getInt32(unaff_r7,*puVar6,&local_2c);
      if (iVar1 != 0) {
        puVar7 = *(undefined4 **)(DAT_000127d0 + 0x126c0);
        iVar1 = AMediaFormat_getInt32(unaff_r7,*puVar7,&local_30);
        if (iVar1 != 0) {
          puVar8 = *(undefined4 **)(DAT_000127d4 + 0x126d8);
          iVar1 = AMediaFormat_getInt32(unaff_r7,*puVar8,&local_34);
          if (iVar1 != 0) {
            puVar4 = *(undefined4 **)(DAT_000127d8 + 0x126f0);
            iVar1 = AMediaFormat_getInt32(unaff_r7,*puVar4,&uStack_38);
            if (iVar1 != 0) {
              puVar2 = *(undefined4 **)(DAT_000127dc + 0x12706);
              iVar1 = AMediaFormat_getString(unaff_r7,*puVar2,&local_3c);
              if (iVar1 == 0) {
                return false;
              }
              local_44 = 0;
              local_40 = 0;
              local_4c = 0;
              local_48 = 0;
              local_54 = (char *)0x0;
              local_50 = 0;
              iVar1 = AMediaFormat_getInt32(iVar3,*puVar5,&local_40);
              if (iVar1 == 0) {
                return false;
              }
              iVar1 = AMediaFormat_getInt32(iVar3,*puVar6,&local_44);
              if (iVar1 == 0) {
                return false;
              }
              iVar1 = AMediaFormat_getInt32(iVar3,*puVar7,&local_48);
              if (iVar1 == 0) {
                return false;
              }
              iVar1 = AMediaFormat_getInt32(iVar3,*puVar8,&local_4c);
              if (iVar1 == 0) {
                return false;
              }
              iVar1 = AMediaFormat_getInt32(iVar3,*puVar4,&local_50);
              if (iVar1 == 0) {
                return false;
              }
              iVar3 = AMediaFormat_getString(iVar3,*puVar2,&local_54);
              if (iVar3 == 0) {
                return false;
              }
              iVar3 = strcmp(local_3c,local_54);
              if (iVar3 == 0) {
                if (*(char *)(unaff_r4 + 1) == '\0') {
                  if (local_2c != local_44) {
                    return false;
                  }
                  if (local_30 != local_48) {
                    return false;
                  }
                }
                if (local_4c < local_2c) {
                  return false;
                }
                if (local_50 < local_30) {
                  return false;
                }
                return local_28 <= local_40;
              }
              return false;
            }
          }
        }
      }
      return false;
    }
  }
  return false;
}


// ==== 000127e0  FUN_000127e0  size=180

int FUN_000127e0(int param_1,int *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = DAT_000129a0;
  uVar2 = DAT_00012998;
  uVar1 = DAT_00012990;
  *(undefined4 *)(param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0xf;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  *(undefined4 *)(param_1 + 0x120) = 0;
  *(int *)(param_1 + 0x124) = param_1 + 0x128;
  *(undefined4 *)(param_1 + 0x130) = 0;
  *(undefined1 *)(param_1 + 0x158) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x49) = 0;
  *(undefined8 *)(param_1 + 0x51) = 0;
  *(undefined8 *)(param_1 + 0x10c) = 0;
  *(undefined8 *)(param_1 + 0x114) = 0;
  *(undefined8 *)(param_1 + 0x138) = 0;
  *(undefined8 *)(param_1 + 0x140) = 0;
  *(undefined8 *)(param_1 + 0x148) = 0;
  *(undefined8 *)(param_1 + 0x150) = 0;
  iVar4 = DAT_000129a4;
  *(undefined8 *)(param_1 + 4) = uVar1;
  *(undefined8 *)(param_1 + 0xc) = uVar2;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x100) = 0;
  *(undefined8 *)(param_1 + 0x108) = 0;
  __android_log_print(4,iVar3 + 0x12804,iVar4 + 0x12874);
  (**(code **)(*param_2 + 0x36c))(param_2,(undefined4 *)(param_1 + 0x14));
  return param_1;
}


// ==== 000129a8  FUN_000129a8  size=22

int FUN_000129a8(int param_1)

{
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 0xc));
  FUN_00014468(param_1,*(undefined4 **)(param_1 + 4));
  return param_1;
}


// ==== 000129be  FUN_000129be  size=26

undefined4 * FUN_000129be(undefined4 *param_1)

{
  void *pvVar1;
  
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 4));
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    operator_delete(pvVar1);
  }
  return param_1;
}


// ==== 000129d8  FUN_000129d8  size=54

undefined4 * FUN_000129d8(undefined4 *param_1)

{
  void *pvVar1;
  
  pvVar1 = (void *)*param_1;
  *param_1 = 0;
  if (pvVar1 != (void *)0x0) {
    if (*(int *)((int)pvVar1 + 8) != 0) {
      AMediaFormat_delete();
      *(undefined4 *)((int)pvVar1 + 8) = 0;
    }
    if (*(int *)((int)pvVar1 + 0xc) != 0) {
      AMediaCrypto_delete();
      *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    }
    if (*(int *)((int)pvVar1 + 0x10) != 0) {
      AMediaCodec_delete();
    }
    operator_delete(pvVar1);
  }
  return param_1;
}


// ==== 00012a5c  FUN_00012a5c  size=262

int FUN_00012a5c(int param_1)

{
  void *pvVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  bool bVar7;
  undefined4 *puVar5;
  
  __android_log_print(4,DAT_00012bb0 + 0x12a6a,DAT_00012bb4 + 0x12a6c);
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 0x130));
  FUN_00014468(param_1 + 0x124,*(undefined4 **)(param_1 + 0x128));
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 0x120));
  pvVar1 = *(void **)(param_1 + 0x110);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x114) = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x104) = 0;
  if (pvVar1 != (void *)0x0) {
    if (*(int *)((int)pvVar1 + 8) != 0) {
      AMediaFormat_delete();
      *(undefined4 *)((int)pvVar1 + 8) = 0;
    }
    if (*(int *)((int)pvVar1 + 0xc) != 0) {
      AMediaCrypto_delete();
      *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    }
    if (*(int *)((int)pvVar1 + 0x10) != 0) {
      AMediaCodec_delete();
    }
    operator_delete(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0x100) = 0;
  if (pvVar1 != (void *)0x0) {
    if (*(int *)((int)pvVar1 + 8) != 0) {
      AMediaFormat_delete();
      *(undefined4 *)((int)pvVar1 + 8) = 0;
    }
    if (*(int *)((int)pvVar1 + 0xc) != 0) {
      AMediaCrypto_delete();
      *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    }
    if (*(int *)((int)pvVar1 + 0x10) != 0) {
      AMediaCodec_delete();
    }
    operator_delete(pvVar1);
  }
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 0x44));
  FUN_0001448c(param_1 + 0x2c);
  puVar6 = *(undefined4 **)(param_1 + 0x34);
  puVar4 = *(undefined4 **)(param_1 + 0x30);
  if (*(undefined4 **)(param_1 + 0x30) != puVar6) {
    do {
      puVar5 = puVar4 + 1;
      operator_delete((void *)*puVar4);
      puVar4 = puVar5;
    } while (puVar6 != puVar5);
    uVar3 = *(uint *)(param_1 + 0x30);
    uVar2 = *(uint *)(param_1 + 0x34);
    bVar7 = uVar2 != uVar3;
    if (bVar7) {
      uVar3 = (uVar2 - uVar3) - 4;
    }
    if (bVar7) {
      uVar2 = uVar2 + ~(uVar3 >> 2) * 4;
    }
    if (bVar7) {
      *(uint *)(param_1 + 0x34) = uVar2;
    }
  }
  pvVar1 = *(void **)(param_1 + 0x2c);
  if (pvVar1 != (void *)0x0) {
    operator_delete(pvVar1);
  }
  std::__ndk1::thread::~thread((thread *)(param_1 + 0xc));
  std::__ndk1::thread::~thread((thread *)(param_1 + 8));
  std::__ndk1::thread::~thread((thread *)(param_1 + 4));
  return param_1;
}


// ==== 00012bb8  FUN_00012bb8  size=8

void FUN_00012bb8(void)

{
  __cxa_begin_catch();
                    /* WARNING: Subroutine does not return */
  std::terminate();
}


// ==== 00012c70  FUN_00012c70  size=92

void FUN_00012c70(pthread_t *param_1,undefined4 param_2,undefined4 *param_3)

{
  __thread_struct *this;
  undefined4 *__arg;
  undefined4 uVar1;
  int iVar2;
  __start_routine *__start_routine;
  
  this = (__thread_struct *)operator_new(4);
  std::__ndk1::__thread_struct::__thread_struct(this);
  __arg = (undefined4 *)operator_new(0xc);
  uVar1 = *param_3;
  __start_routine = (__start_routine *)(DAT_00012cf8 + 0x12c96);
  *__arg = this;
  __arg[1] = param_2;
  __arg[2] = uVar1;
  iVar2 = pthread_create(param_1,(pthread_attr_t *)0x0,__start_routine,__arg);
  if (iVar2 != 0) {
    uVar1 = std::__ndk1::__throw_system_error(iVar2,(char *)(DAT_00012cfc + 0x12cb6));
    std::__ndk1::__thread_struct::~__thread_struct((__thread_struct *)0x0);
    operator_delete((void *)0x0);
                    /* WARNING: Subroutine does not return */
    _Unwind_Resume(uVar1);
  }
  return;
}


// ==== 00012d08  FUN_00012d08  size=152

void FUN_00012d08(int param_1)

{
  undefined4 uVar1;
  void *pvVar2;
  
  DataMemoryBarrier(0x1b);
  if (*(int *)(param_1 + 0x10) != 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(param_1 + 0x10) = 1;
  DataMemoryBarrier(0x1b);
  if (*(int *)(param_1 + 4) != 0) {
    std::__ndk1::thread::join();
  }
  if (*(int *)(param_1 + 8) != 0) {
    std::__ndk1::thread::join();
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    std::__ndk1::thread::join();
  }
  pvVar2 = *(void **)(param_1 + 0x100);
  uVar1 = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  if (pvVar2 != (void *)0x0) {
    if (*(int *)((int)pvVar2 + 8) != 0) {
      AMediaFormat_delete();
      *(undefined4 *)((int)pvVar2 + 8) = 0;
    }
    if (*(int *)((int)pvVar2 + 0xc) != 0) {
      AMediaCrypto_delete();
      *(undefined4 *)((int)pvVar2 + 0xc) = 0;
    }
    if (*(int *)((int)pvVar2 + 0x10) != 0) {
      AMediaCodec_delete();
    }
    operator_delete(pvVar2);
    uVar1 = *(undefined4 *)(param_1 + 0x100);
  }
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x104) = uVar1;
  FUN_00012da4(param_1);
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(param_1 + 0x10) = 2;
  DataMemoryBarrier(0x1b);
  return;
}


// ==== 00012da4  FUN_00012da4  size=350

void FUN_00012da4(int param_1)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  bool bVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  
  iVar1 = *(int *)(param_1 + 0x100);
  bVar5 = iVar1 != 0;
  if (bVar5) {
    iVar1 = *(int *)(iVar1 + 0x10);
  }
  if (((bVar5 && iVar1 != 0) && (iVar3 = AMediaCodec_flush(), iVar1 = DAT_00012f08, iVar3 != 0)) &&
     (*(int *)(param_1 + 0x10c) == 0)) {
    iVar4 = DAT_00012f04 + 0x12ef8;
    *(int *)(param_1 + 0x10c) = iVar3;
    __android_log_print(3,iVar4,iVar1 + 0x12efe);
  }
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(param_1 + 0x48) = 0;
  uVar6 = 0;
  uVar7 = 0;
  uVar8 = 0;
  uVar9 = 0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(param_1 + 0x4c) = 0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(param_1 + 0x50) = 0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(param_1 + 0x54) = 0;
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  *(undefined1 *)(param_1 + 0x58) = 0;
  DataMemoryBarrier(0x1b);
  *(undefined8 *)(param_1 + 0x70) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  local_30 = 0xffffffff;
  uStack_2c = 0xffffffff;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0xf;
  local_28 = 0xf;
  FUN_00015798(0x10,(undefined4 *)(param_1 + 0x18),&local_30,5);
  *(undefined4 *)(param_1 + 0x90) = uVar6;
  *(undefined4 *)(param_1 + 0x94) = uVar7;
  *(undefined4 *)(param_1 + 0xa0) = uVar8;
  *(undefined4 *)(param_1 + 0xa4) = uVar9;
  *(undefined4 *)(param_1 + 0x80) = uVar6;
  *(undefined4 *)(param_1 + 0x84) = uVar7;
  *(undefined4 *)(param_1 + 0x90) = uVar8;
  *(undefined4 *)(param_1 + 0x94) = uVar9;
  *(undefined4 *)(param_1 + 0xa0) = uVar6;
  *(undefined4 *)(param_1 + 0xa4) = uVar7;
  *(undefined4 *)(param_1 + 0xb0) = uVar8;
  *(undefined4 *)(param_1 + 0xb4) = uVar9;
  *(undefined4 *)(param_1 + 0xb0) = uVar6;
  *(undefined4 *)(param_1 + 0xb4) = uVar7;
  *(undefined4 *)(param_1 + 0xc0) = uVar8;
  *(undefined4 *)(param_1 + 0xc4) = uVar9;
  *(undefined4 *)(param_1 + 0xc0) = uVar6;
  *(undefined4 *)(param_1 + 0xc4) = uVar7;
  *(undefined4 *)(param_1 + 0xd0) = uVar8;
  *(undefined4 *)(param_1 + 0xd4) = uVar9;
  *(undefined4 *)(param_1 + 0xd0) = uVar6;
  *(undefined4 *)(param_1 + 0xd4) = uVar7;
  *(undefined4 *)(param_1 + 0xe0) = uVar8;
  *(undefined4 *)(param_1 + 0xe4) = uVar9;
  *(undefined4 *)(param_1 + 0xe0) = uVar6;
  *(undefined4 *)(param_1 + 0xe4) = uVar7;
  *(undefined4 *)(param_1 + 0xf0) = uVar8;
  *(undefined4 *)(param_1 + 0xf4) = uVar9;
  *(undefined4 *)(param_1 + 0xf0) = uVar6;
  *(undefined4 *)(param_1 + 0xf4) = uVar7;
  *(undefined4 *)(param_1 + 0x100) = uVar8;
  *(undefined4 *)(param_1 + 0x104) = uVar9;
  FUN_0001448c(param_1 + 0x2c);
  std::__ndk1::mutex::lock();
  FUN_00014468(param_1 + 0x124,*(undefined4 **)(param_1 + 0x128));
  *(int *)(param_1 + 0x124) = param_1 + 0x128;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  std::__ndk1::mutex::unlock();
  std::__ndk1::mutex::lock();
  pvVar2 = *(void **)(param_1 + 0x110);
  if (pvVar2 != (void *)0x0) {
    *(void **)(param_1 + 0x114) = pvVar2;
    operator_delete(pvVar2);
  }
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  std::__ndk1::mutex::unlock();
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x148) = uVar6;
  *(undefined4 *)(param_1 + 0x14c) = uVar7;
  *(undefined4 *)(param_1 + 0x158) = uVar8;
  *(undefined4 *)(param_1 + 0x15c) = uVar9;
  *(undefined4 *)(param_1 + 0x138) = uVar6;
  *(undefined4 *)(param_1 + 0x13c) = uVar7;
  *(undefined4 *)(param_1 + 0x148) = uVar8;
  *(undefined4 *)(param_1 + 0x14c) = uVar9;
  return;
}


// ==== 00012f0c  FUN_00012f0c  size=602

void FUN_00012f0c(byte *param_1)

{
  byte bVar1;
  bool bVar2;
  pthread_t __target_thread;
  id_t __who;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint extraout_r2;
  int extraout_r3;
  char *__name;
  uint uVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint local_50;
  uint local_4c;
  uint local_40;
  int local_3c;
  uint local_38;
  char *local_30;
  int *local_2c;
  undefined1 auStack_28 [4];
  
  local_2c = *(int **)(param_1 + 0x14);
  __name = (char *)(DAT_00013184 + 0x12f1e);
  local_30 = __name;
  (**(code **)(*local_2c + 0x10))(local_2c,auStack_28,0);
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,__name);
  __who = gettid();
  setpriority(PRIO_PROCESS,__who,-0x14);
  DataMemoryBarrier(0x1b);
  if (*(int *)(param_1 + 0x10) == 0) {
    pbVar11 = param_1 + 0x50;
    pbVar12 = param_1 + 0x54;
    do {
      if (*(int *)(*(int *)(param_1 + 0x104) + 0x10) == 0) {
        local_3c = 0;
        local_40 = 2000000;
        std::__ndk1::this_thread::sleep_for((duration *)&local_40);
      }
      else {
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if (*(int *)(param_1 + 0x54) < *(int *)(param_1 + 0x4c)) {
          DataMemoryBarrier(0x1b);
          iVar10 = *(int *)(param_1 + 0x54) % 4;
          uVar9 = *(uint *)(param_1 + iVar10 * 0x20 + 0x90);
          uVar8 = *(uint *)(param_1 + iVar10 * 0x20 + 0x94);
          uVar3 = FUN_0001431c((int *)(param_1 + 0x124),(*(int *)(param_1 + 0x54) / 4) * 4,uVar9,
                               uVar8);
          if (uVar3 == 0) {
            DataMemoryBarrier(0x1b);
            if ((param_1[0x58] & 1) == 0) {
              std::__ndk1::mutex::lock();
              puVar4 = *(uint **)(param_1 + 0x110);
              if (puVar4 == *(uint **)(param_1 + 0x114)) {
                local_4c = 0x7fffffff;
                local_50 = 0xffffffff;
              }
              else {
                local_50 = *puVar4;
                local_4c = puVar4[1];
              }
              std::__ndk1::mutex::unlock();
              if (local_50 == uVar9 && local_4c == uVar8) {
                DataMemoryBarrier(0x1b);
                param_1[0x58] = 1;
                goto LAB_00012fe8;
              }
            }
          }
          else {
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(pbVar11);
              bVar2 = (bool)hasExclusiveAccess(pbVar11);
            } while (!bVar2);
            *(int *)pbVar11 = *(int *)pbVar11 + 1;
LAB_00012fe8:
            DataMemoryBarrier(0x1b);
          }
          DataMemoryBarrier(0x1b);
          DataMemoryBarrier(0x1b);
          if (*(int *)pbVar12 < *(int *)pbVar11) {
            uVar5 = *(uint *)(param_1 + iVar10 * 0x20 + 0x8c);
            if (uVar5 != 0) {
              uVar5 = 1;
            }
            if ((~uVar3 & uVar5) == 0) {
              iVar6 = AMediaCodec_releaseOutputBuffer
                                (*(undefined4 *)(*(int *)(param_1 + 0x104) + 0x10),
                                 *(undefined4 *)(param_1 + iVar10 * 0x20 + 0x80),0);
              iVar10 = DAT_0001318c;
              if ((iVar6 != 0) && (*(int *)(param_1 + 0x10c) == 0)) {
                iVar7 = DAT_00013188 + 0x130a0;
                *(int *)(param_1 + 0x10c) = iVar6;
                __android_log_print(3,iVar7,iVar10 + 0x130a6);
              }
            }
            else {
              FUN_00015674(0x10,(undefined8 *)(param_1 + 0x18),(undefined8 *)&local_40);
              uVar3 = *(uint *)(param_1 + 0x28);
              if ((uVar3 != local_38) &&
                 ((int)((uVar8 - local_3c) - (uint)(uVar9 < local_40)) < 0 ==
                  (SBORROW4(uVar8,local_3c) != SBORROW4(uVar8 - local_3c,(uint)(uVar9 < local_40))))
                 ) {
                *(uint *)(param_1 + 0x28) = local_38;
                uVar3 = local_38;
              }
              uVar8 = *(uint *)(param_1 + iVar10 * 8 + 0x60);
              uVar9 = *(uint *)(param_1 + iVar10 * 8 + 100);
              bVar1 = *param_1;
              DataMemoryBarrier(0x1b);
              DataMemoryBarrier(0x1b);
              DataMemoryBarrier(0x1b);
              *param_1 = ~*param_1 & 1;
              FUN_00015ac4(uVar8,uVar9,1000,0);
              DataMemoryBarrier(0x1b);
              iVar6 = AMediaCodec_releaseOutputBufferAtTime
                                (*(undefined4 *)(*(int *)(param_1 + 0x104) + 0x10),
                                 *(undefined4 *)(param_1 + iVar10 * 0x20 + 0x80),
                                 uVar8 - extraout_r2 & 0xffff00ff |
                                 (((uVar3 & 0xf) << 3 | (uint)bVar1 << 7) + 7 & 0xff) << 8,
                                 (uVar9 - extraout_r3) - (uint)(uVar8 < extraout_r2));
              iVar10 = DAT_00013194;
              if ((iVar6 != 0) && (*(int *)(param_1 + 0x10c) == 0)) {
                iVar7 = DAT_00013190 + 0x13144;
                *(int *)(param_1 + 0x10c) = iVar6;
                __android_log_print(3,iVar7,iVar10 + 0x1314a);
              }
            }
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(pbVar12);
              bVar2 = (bool)hasExclusiveAccess(pbVar12);
            } while (!bVar2);
            *(int *)pbVar12 = *(int *)pbVar12 + 1;
            DataMemoryBarrier(0x1b);
            goto LAB_00012f8a;
          }
        }
        local_3c = 0;
        local_40 = 2000000;
        std::__ndk1::this_thread::sleep_for((duration *)&local_40);
      }
LAB_00012f8a:
      DataMemoryBarrier(0x1b);
    } while (*(int *)(param_1 + 0x10) == 0);
  }
  (**(code **)(*local_2c + 0x14))();
  return;
}


// ==== 00013198  FUN_00013198  size=1090

void FUN_00013198(int param_1)

{
  longlong lVar1;
  double dVar2;
  bool bVar3;
  pthread_t __target_thread;
  id_t __who;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  char *pcVar7;
  int iVar8;
  undefined4 extraout_r1;
  void *__src;
  uint uVar9;
  char *pcVar10;
  int iVar11;
  void *pvVar12;
  int *piVar13;
  int *piVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  undefined4 local_50;
  char *local_4c;
  int *local_48;
  undefined4 local_44;
  timespec local_40;
  
  local_48 = *(int **)(param_1 + 0x14);
  pcVar10 = (char *)(DAT_0001354c + 0x131b0);
  local_4c = pcVar10;
  (**(code **)(*local_48 + 0x10))(local_48,&local_44,0);
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,pcVar10);
  __who = gettid();
  setpriority(PRIO_PROCESS,__who,-0x14);
  pcVar10 = *(char **)(param_1 + 0x104);
  if (*(int *)(pcVar10 + 0x10) == 0) {
    if ((((*pcVar10 == '\0') && (pcVar7 = *(char **)(param_1 + 0x100), pcVar7 != (char *)0x0)) &&
        (*pcVar7 == '\0')) &&
       ((*(int *)(pcVar7 + 0x10) != 0 && (bVar3 = FUN_00012654((int)pcVar7,(int)pcVar10), bVar3))))
    {
      __android_log_print(3,DAT_00013638 + 0x13588,DAT_0001363c + 0x1358a);
      iVar6 = AMediaCodec_flush(*(undefined4 *)(*(int *)(param_1 + 0x100) + 0x10));
      iVar11 = DAT_00013644;
      if ((iVar6 != 0) && (*(int *)(param_1 + 0x10c) == 0)) {
        iVar8 = DAT_00013640 + 0x135aa;
        *(int *)(param_1 + 0x10c) = iVar6;
        __android_log_print(3,iVar8,iVar11 + 0x135b0);
      }
      uVar4 = *(undefined4 *)(param_1 + 0x100);
      pvVar12 = *(void **)(param_1 + 0x104);
      *(undefined4 *)(param_1 + 0x100) = 0;
      *(undefined4 *)(param_1 + 0x104) = uVar4;
      if (pvVar12 != (void *)0x0) {
        if (*(int *)((int)pvVar12 + 8) != 0) {
          AMediaFormat_delete();
          *(undefined4 *)((int)pvVar12 + 8) = 0;
        }
        if (*(int *)((int)pvVar12 + 0xc) != 0) {
          AMediaCrypto_delete();
          *(undefined4 *)((int)pvVar12 + 0xc) = 0;
        }
        if (*(int *)((int)pvVar12 + 0x10) != 0) {
          AMediaCodec_delete();
        }
        operator_delete(pvVar12);
      }
    }
    else {
      clock_gettime(1,&local_40);
      lVar1 = (longlong)local_40.tv_sec * 1000000000 + (longlong)local_40.tv_nsec;
      dVar15 = FUN_00015a70((int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
      pvVar12 = *(void **)(param_1 + 0x100);
      *(undefined4 *)(param_1 + 0x100) = 0;
      if (pvVar12 != (void *)0x0) {
        if (*(int *)((int)pvVar12 + 8) != 0) {
          AMediaFormat_delete();
          *(undefined4 *)((int)pvVar12 + 8) = 0;
        }
        if (*(int *)((int)pvVar12 + 0xc) != 0) {
          AMediaCrypto_delete();
          *(undefined4 *)((int)pvVar12 + 0xc) = 0;
        }
        if (*(int *)((int)pvVar12 + 0x10) != 0) {
          AMediaCodec_delete();
        }
        operator_delete(pvVar12);
      }
      uVar4 = ANativeWindow_fromSurface(local_44,*(undefined4 *)(param_1 + 0x108));
      __android_log_print(3,DAT_00013550 + 0x13252,DAT_00013554 + 0x13254);
      AMediaFormat_getString
                (*(undefined4 *)(*(int *)(param_1 + 0x104) + 8),
                 **(undefined4 **)(DAT_00013558 + 0x13262),&local_50);
      uVar5 = AMediaCodec_createDecoderByType(local_50);
      iVar6 = AMediaCodec_configure
                        (uVar5,*(undefined4 *)(*(int *)(param_1 + 0x104) + 8),uVar4,
                         *(undefined4 *)(*(int *)(param_1 + 0x104) + 0xc),0);
      iVar11 = DAT_00013624;
      if ((iVar6 != 0) && (*(int *)(param_1 + 0x10c) == 0)) {
        iVar8 = DAT_00013620 + 0x1329a;
        *(int *)(param_1 + 0x10c) = iVar6;
        __android_log_print(3,iVar8,iVar11 + 0x132a0);
      }
      iVar6 = AMediaCodec_start(uVar5);
      iVar11 = DAT_00013654;
      if ((iVar6 != 0) && (*(int *)(param_1 + 0x10c) == 0)) {
        iVar8 = DAT_00013650 + 0x132bc;
        *(int *)(param_1 + 0x10c) = iVar6;
        __android_log_print(3,iVar8,iVar11 + 0x132c2);
      }
      ANativeWindow_release(uVar4);
      clock_gettime(1,&local_40);
      dVar2 = DAT_00013628;
      uVar9 = (uint)((ulonglong)(uint)local_40.tv_sec * 1000000000);
      dVar15 = (double)(((ulonglong)dVar15 & 0xffffffff00000000) + ((ulonglong)dVar15 & 0xffffffff))
               * DAT_00013628;
      dVar16 = FUN_00015a70(uVar9 + local_40.tv_nsec,
                            (local_40.tv_sec >> 0x1f) * 1000000000 +
                            (int)((ulonglong)(uint)local_40.tv_sec * 1000000000 >> 0x20) +
                            (local_40.tv_nsec >> 0x1f) + (uint)CARRY4(uVar9,local_40.tv_nsec));
      __android_log_print(4,DAT_00013658 + 0x1330c,DAT_0001365c + 0x1330e,
                          (int)(longlong)
                               (((double)(((ulonglong)dVar16 & 0xffffffff00000000) +
                                         ((ulonglong)dVar16 & 0xffffffff)) * dVar2 - dVar15) *
                               DAT_00013630));
      *(undefined4 *)(*(int *)(param_1 + 0x104) + 0x10) = uVar5;
    }
  }
  DataMemoryBarrier(0x1b);
  if (*(int *)(param_1 + 0x10) == 0) {
    piVar13 = (int *)(param_1 + 0x48);
    do {
      std::__ndk1::mutex::lock();
      iVar11 = *(int *)(param_1 + 0x40);
      std::__ndk1::mutex::unlock();
      if (iVar11 == 0) {
        local_40.tv_sec = 2000000;
        local_40.tv_nsec = 0;
        std::__ndk1::this_thread::sleep_for((duration *)&local_40);
      }
      else {
        uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x104) + 0x10);
        iVar11 = AMediaCodec_dequeueInputBuffer(uVar4,extraout_r1,2000,0);
        local_40.tv_sec = 0;
        if (-1 < iVar11) {
          uVar17 = AMediaCodec_getInputBuffer(uVar4,iVar11,&local_40);
          pvVar12 = (void *)uVar17;
          uVar9 = (uint)((ulonglong)uVar17 >> 0x20);
          if (pvVar12 != (void *)0x0) {
            uVar9 = local_40.tv_sec;
          }
          if (pvVar12 != (void *)0x0 && uVar9 != 0) {
            uVar9 = *(uint *)(param_1 + 0x3c) % 0x2e;
            iVar6 = *(int *)(*(int *)(param_1 + 0x30) + (*(uint *)(param_1 + 0x3c) / 0x2e) * 4);
            piVar14 = (int *)(uVar9 * 0x58 + iVar6);
            __src = *(void **)(iVar6 + uVar9 * 0x58);
            memcpy(pvVar12,__src,piVar14[1] - (int)__src);
            if ((char)piVar14[7] == '\0') {
              iVar6 = AMediaCodec_queueInputBuffer
                                (uVar4,iVar11,0,piVar14[1] - *piVar14,piVar14[4],piVar14[5],
                                 piVar14[6]);
              iVar11 = DAT_00013664;
              if ((iVar6 != 0) && (*(int *)(param_1 + 0x10c) == 0)) {
                iVar8 = DAT_00013660 + 0x1353e;
                *(int *)(param_1 + 0x10c) = iVar6;
                __android_log_print(3,iVar8,iVar11 + 0x13544);
              }
            }
            else {
              uVar5 = AMediaCodecCryptoInfo_new
                                (piVar14[0x15],piVar14[0xb],piVar14[8],piVar14[0x14],piVar14[0xe],
                                 piVar14[0x11]);
              iVar6 = AMediaCodec_queueSecureInputBuffer
                                (uVar4,iVar11,0,uVar5,piVar14[4],piVar14[5],piVar14[6]);
              iVar11 = DAT_0001364c;
              if ((iVar6 != 0) && (*(int *)(param_1 + 0x10c) == 0)) {
                iVar8 = DAT_00013648 + 0x1343e;
                *(int *)(param_1 + 0x10c) = iVar6;
                __android_log_print(3,iVar8,iVar11 + 0x13444);
              }
              AMediaCodecCryptoInfo_delete(uVar5);
            }
            std::__ndk1::mutex::lock();
            uVar9 = *(uint *)(param_1 + 0x3c) % 0x2e;
            iVar6 = *(int *)(*(int *)(param_1 + 0x30) + (*(uint *)(param_1 + 0x3c) / 0x2e) * 4);
            iVar11 = uVar9 * 0x58 + iVar6;
            pvVar12 = *(void **)(iVar11 + 0x44);
            if (pvVar12 != (void *)0x0) {
              *(void **)(iVar11 + 0x48) = pvVar12;
              operator_delete(pvVar12);
            }
            pvVar12 = *(void **)(iVar11 + 0x38);
            if (pvVar12 != (void *)0x0) {
              *(void **)(iVar11 + 0x3c) = pvVar12;
              operator_delete(pvVar12);
            }
            pvVar12 = *(void **)(iVar11 + 0x2c);
            if (pvVar12 != (void *)0x0) {
              *(void **)(iVar11 + 0x30) = pvVar12;
              operator_delete(pvVar12);
            }
            pvVar12 = *(void **)(iVar11 + 0x20);
            if (pvVar12 != (void *)0x0) {
              *(void **)(iVar11 + 0x24) = pvVar12;
              operator_delete(pvVar12);
            }
            pvVar12 = *(void **)(iVar6 + uVar9 * 0x58);
            if (pvVar12 != (void *)0x0) {
              *(void **)(iVar11 + 4) = pvVar12;
              operator_delete(pvVar12);
            }
            uVar9 = *(int *)(param_1 + 0x3c) + 1;
            *(uint *)(param_1 + 0x3c) = uVar9;
            *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + -1;
            if (0x5b < uVar9) {
              operator_delete((void *)**(undefined4 **)(param_1 + 0x30));
              *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 4;
              *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + -0x2e;
            }
            std::__ndk1::mutex::unlock();
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar13);
              bVar3 = (bool)hasExclusiveAccess(piVar13);
            } while (!bVar3);
            *piVar13 = *piVar13 + 1;
            DataMemoryBarrier(0x1b);
          }
        }
      }
      DataMemoryBarrier(0x1b);
    } while (*(int *)(param_1 + 0x10) == 0);
  }
  (**(code **)(*local_48 + 0x14))();
  return;
}


// ==== 00013668  FUN_00013668  size=852

void FUN_00013668(int param_1)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  pthread_t __target_thread;
  id_t __who;
  int *piVar5;
  int iVar6;
  int iVar7;
  uint *puVar8;
  void *__dest;
  uint *puVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  int *piVar13;
  uint *puVar14;
  uint uVar15;
  char *__name;
  size_t __n;
  uint uVar16;
  void *__src;
  int *piVar17;
  uint uVar18;
  undefined4 local_48;
  undefined4 uStack_44;
  uint local_40;
  uint uStack_3c;
  byte local_38;
  undefined7 uStack_37;
  char *local_30;
  int *local_2c;
  undefined1 auStack_28 [4];
  
  local_2c = *(int **)(param_1 + 0x14);
  __name = (char *)(DAT_000139e8 + 0x1367a);
  local_30 = __name;
  (**(code **)(*local_2c + 0x10))(local_2c,auStack_28,0);
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,__name);
  __who = gettid();
  setpriority(PRIO_PROCESS,__who,-0x14);
  DataMemoryBarrier(0x1b);
  if (*(int *)(param_1 + 0x10) == 0) {
    piVar5 = (int *)(param_1 + 0x110);
    piVar17 = (int *)(param_1 + 0x4c);
    do {
      if (*(int *)(*(int *)(param_1 + 0x104) + 0x10) == 0) {
        local_48 = 2000000;
        uStack_44 = 0;
        std::__ndk1::this_thread::sleep_for((duration *)&local_48);
      }
      else {
        DataMemoryBarrier(0x1b);
        DataMemoryBarrier(0x1b);
        if (*(int *)(param_1 + 0x4c) - *(int *)(param_1 + 0x54) < 4) {
          iVar6 = AMediaCodec_dequeueOutputBuffer
                            (*(undefined4 *)(*(int *)(param_1 + 0x104) + 0x10),(duration *)&local_48
                             ,2000,0);
          if (-1 < iVar6) {
            DataMemoryBarrier(0x1b);
            if (*piVar17 == 0) {
              FUN_00014224(param_1);
            }
            uVar16 = uStack_3c;
            uVar15 = local_40;
            if (*(int *)(param_1 + 0x150) == 0 && *(int *)(param_1 + 0x154) == 0) {
              *(uint *)(param_1 + 0x150) = local_40;
              *(uint *)(param_1 + 0x154) = uStack_3c;
            }
            DataMemoryBarrier(0x1b);
            iVar7 = param_1 + (*(int *)(param_1 + 0x4c) % 4) * 0x20;
            *(int *)(iVar7 + 0x80) = iVar6;
            *(ulonglong *)(iVar7 + 0x98) = CONCAT71(uStack_37,local_38);
            *(ulonglong *)(iVar7 + 0x88) = CONCAT44(uStack_44,local_48);
            *(ulonglong *)(iVar7 + 0x90) = CONCAT44(uStack_3c,local_40);
            std::__ndk1::mutex::lock();
            piVar10 = *(int **)(param_1 + 0x128);
            piVar3 = (int *)(param_1 + 0x128);
joined_r0x00013792:
            if (piVar10 == (int *)0x0) goto LAB_00013848;
            uVar11 = piVar10[4];
            iVar6 = piVar10[5];
            if ((int)((uVar16 - iVar6) - (uint)(uVar15 < uVar11)) < 0 !=
                (SBORROW4(uVar16,iVar6) != SBORROW4(uVar16 - iVar6,(uint)(uVar15 < uVar11)))) {
              piVar3 = piVar10;
              piVar10 = (int *)*piVar10;
              goto joined_r0x00013792;
            }
            if ((int)((iVar6 - uVar16) - (uint)(uVar11 < uVar15)) < 0 !=
                (SBORROW4(iVar6,uVar16) != SBORROW4(iVar6 - uVar16,(uint)(uVar11 < uVar15))))
            goto code_r0x000137b6;
            piVar4 = (int *)*piVar10;
            piVar2 = piVar10;
            while (piVar13 = piVar4, piVar13 != (int *)0x0) {
              iVar6 = piVar13[5];
              bVar1 = (int)((iVar6 - uVar16) - (uint)((uint)piVar13[4] < uVar15)) < 0 !=
                      (SBORROW4(iVar6,uVar16) !=
                      SBORROW4(iVar6 - uVar16,(uint)((uint)piVar13[4] < uVar15)));
              piVar12 = piVar13;
              if (bVar1) {
                piVar12 = piVar13 + 1;
              }
              piVar4 = (int *)*piVar12;
              if (!bVar1) {
                piVar2 = piVar13;
              }
            }
            piVar10 = (int *)piVar10[1];
            while (piVar4 = piVar10, piVar4 != (int *)0x0) {
              iVar6 = piVar4[5];
              bVar1 = (int)((uVar16 - iVar6) - (uint)(uVar15 < (uint)piVar4[4])) < 0 !=
                      (SBORROW4(uVar16,iVar6) !=
                      SBORROW4(uVar16 - iVar6,(uint)(uVar15 < (uint)piVar4[4])));
              piVar13 = piVar4;
              if (!bVar1) {
                piVar13 = piVar4 + 1;
              }
              piVar10 = (int *)*piVar13;
              if (bVar1) {
                piVar3 = piVar4;
              }
            }
            if (piVar2 == piVar3) {
LAB_00013848:
              std::__ndk1::mutex::unlock();
              uVar16 = uStack_3c;
              uVar15 = local_40;
              std::__ndk1::mutex::lock();
              puVar8 = *(uint **)(param_1 + 0x114);
              if (puVar8 == *(uint **)(param_1 + 0x118)) {
                __src = (void *)*piVar5;
                __n = (int)puVar8 - (int)__src;
                uVar11 = (int)__n >> 3;
                uVar18 = uVar11 + 1;
                if (0x1fffffff < uVar18) {
                  std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_000139b4:
                    /* WARNING: Subroutine does not return */
                  FUN_00014570((char *)(DAT_000139ec + 0x139ba));
                }
                if (uVar18 <= (uint)((int)__n >> 2)) {
                  uVar18 = (int)__n >> 2;
                }
                if (0xffffffe < uVar11) {
                  uVar18 = 0x1fffffff;
                }
                if (uVar18 == 0) {
                  __dest = (void *)0x0;
                }
                else {
                  if (0x1fffffff < uVar18) goto LAB_000139b4;
                  __dest = operator_new(uVar18 << 3);
                }
                *(uint *)((int)__dest + uVar11 * 8) = uVar15;
                *(uint *)((int)__dest + uVar11 * 8 + 4) = uVar16;
                if (0 < (int)__n) {
                  memcpy(__dest,__src,__n);
                  __src = (void *)*piVar5;
                }
                puVar9 = (uint *)((int)__dest + uVar11 * 8 + 8);
                *(void **)(param_1 + 0x118) = (void *)((int)__dest + uVar18 * 8);
                *(void **)(param_1 + 0x110) = __dest;
                *(uint **)(param_1 + 0x114) = puVar9;
                if (__src != (void *)0x0) {
                  operator_delete(__src);
                  puVar9 = *(uint **)(param_1 + 0x114);
                }
              }
              else {
                puVar9 = puVar8 + 2;
                *puVar8 = uVar15;
                puVar8[1] = uVar16;
                *(uint **)(param_1 + 0x114) = puVar9;
              }
              iVar6 = *piVar5;
              if (8 < (int)puVar9 - iVar6) {
                uVar18 = puVar9[-2];
                uVar11 = puVar9[-1];
                iVar7 = (int)(((uint)((int)puVar9 - iVar6) >> 3) - 2) / 2;
                uVar16 = *(uint *)(iVar6 + iVar7 * 8);
                puVar14 = (uint *)(iVar6 + iVar7 * 8);
                uVar15 = puVar14[1];
                puVar8 = puVar9 + -2;
                if ((int)((uVar11 - uVar15) - (uint)(uVar18 < uVar16)) < 0 !=
                    (SBORROW4(uVar11,uVar15) != SBORROW4(uVar11 - uVar15,(uint)(uVar18 < uVar16))))
                {
                  do {
                    puVar9 = puVar14;
                    *puVar8 = uVar16;
                    puVar8[1] = uVar15;
                    if (iVar7 == 0) break;
                    iVar7 = (iVar7 + -1) / 2;
                    uVar16 = *(uint *)(iVar6 + iVar7 * 8);
                    puVar14 = (uint *)(iVar6 + iVar7 * 8);
                    uVar15 = puVar14[1];
                    puVar8 = puVar9;
                  } while ((int)((uVar11 - uVar15) - (uint)(uVar18 < uVar16)) < 0 !=
                           (SBORROW4(uVar11,uVar15) !=
                           SBORROW4(uVar11 - uVar15,(uint)(uVar18 < uVar16))));
                  *puVar9 = uVar18;
                  puVar9[1] = uVar11;
                }
              }
            }
            std::__ndk1::mutex::unlock();
            DataMemoryBarrier(0x1b);
            do {
              ExclusiveAccess(piVar17);
              bVar1 = (bool)hasExclusiveAccess(piVar17);
            } while (!bVar1);
            *piVar17 = *piVar17 + 1;
            DataMemoryBarrier(0x1b);
            if ((int)((uint)local_38 << 0x1d) < 0) {
              DataMemoryBarrier(0x1b);
              __android_log_print(4,DAT_000139f0 + 0x13984,DAT_000139f4 + 0x1398a,*piVar17);
            }
            goto LAB_000136ec;
          }
          if (iVar6 != -3 && iVar6 != -1) {
            if (iVar6 == -2) {
              FUN_00014224(param_1);
            }
            else {
              __android_log_print(4,DAT_000139f8 + 0x139a4,DAT_000139fc + 0x139a6,iVar6);
            }
          }
        }
        else {
          local_48 = 2000000;
          uStack_44 = 0;
          std::__ndk1::this_thread::sleep_for((duration *)&local_48);
        }
      }
LAB_000136ec:
      DataMemoryBarrier(0x1b);
    } while (*(int *)(param_1 + 0x10) == 0);
  }
  (**(code **)(*local_2c + 0x14))();
  return;
code_r0x000137b6:
  piVar10 = (int *)piVar10[1];
  goto joined_r0x00013792;
}


// ==== 00013a00  FUN_00013a00  size=258

void FUN_00013a00(int param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,void *param_11,uint param_12)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  void *pvVar5;
  void *local_2c;
  void *local_28;
  undefined4 local_24;
  
  puVar4 = *(undefined4 **)(DAT_00013b1c + 0x13a12);
  uVar1 = AMediaFormat_new();
  AMediaFormat_setString(uVar1,*puVar4,param_4);
  AMediaFormat_setInt32(uVar1,**(undefined4 **)(DAT_00013b20 + 0x13a2a),param_5);
  AMediaFormat_setInt32(uVar1,**(undefined4 **)(DAT_00013b24 + 0x13a3a),param_7);
  AMediaFormat_setInt32(uVar1,**(undefined4 **)(DAT_00013b28 + 0x13a4a),param_8);
  AMediaFormat_setInt32(uVar1,**(undefined4 **)(DAT_00013b2c + 0x13a5a),param_9);
  AMediaFormat_setInt32(uVar1,**(undefined4 **)(DAT_00013b30 + 0x13a6a),param_10);
  if (param_11 == (void *)0x0) {
    uVar2 = 0;
  }
  else {
    local_24 = 0;
    local_2c = (void *)0x0;
    local_28 = (void *)0x0;
    if (param_12 != 0) {
      FUN_00015042(&local_2c,param_12);
    }
    memmove(local_2c,param_11,param_12);
    uVar2 = AMediaCrypto_new(DAT_00013b34 + 0x13aa4,local_2c,param_12);
    if (local_2c != (void *)0x0) {
      local_28 = local_2c;
      operator_delete(local_2c);
    }
  }
  puVar3 = (undefined1 *)operator_new(0x14);
  *(undefined4 *)(puVar3 + 4) = param_6;
  *(undefined4 *)(puVar3 + 8) = uVar1;
  pvVar5 = *(void **)(param_1 + 0x104);
  *(undefined4 *)(puVar3 + 0xc) = uVar2;
  *(undefined4 *)(puVar3 + 0x10) = 0;
  puVar3[1] = param_3;
  *puVar3 = param_2;
  *(undefined1 **)(param_1 + 0x104) = puVar3;
  if (pvVar5 != (void *)0x0) {
    if (*(int *)((int)pvVar5 + 8) != 0) {
      AMediaFormat_delete();
      *(undefined4 *)((int)pvVar5 + 8) = 0;
    }
    if (*(int *)((int)pvVar5 + 0xc) != 0) {
      AMediaCrypto_delete();
      *(undefined4 *)((int)pvVar5 + 0xc) = 0;
    }
    if (*(int *)((int)pvVar5 + 0x10) != 0) {
      AMediaCodec_delete();
    }
    operator_delete(pvVar5);
  }
  return;
}


// ==== 00013bba  FUN_00013bba  size=82

void FUN_00013bba(int param_1,int *param_2)

{
  void *pvVar1;
  
  FUN_00012d08(param_1);
  pvVar1 = *(void **)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0x100) = 0;
  if (pvVar1 != (void *)0x0) {
    if (*(int *)((int)pvVar1 + 8) != 0) {
      AMediaFormat_delete();
      *(undefined4 *)((int)pvVar1 + 8) = 0;
    }
    if (*(int *)((int)pvVar1 + 0xc) != 0) {
      AMediaCrypto_delete();
      *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    }
    if (*(int *)((int)pvVar1 + 0x10) != 0) {
      AMediaCodec_delete();
    }
    operator_delete(pvVar1);
  }
  if (*(int *)(param_1 + 0x108) != 0) {
    (**(code **)(*param_2 + 0x58))(param_2);
    *(undefined4 *)(param_1 + 0x108) = 0;
  }
  return;
}


// ==== 00013c10  FUN_00013c10  size=52

bool FUN_00013c10(int param_1)

{
  DataMemoryBarrier(0x1b);
  if (*(int *)(param_1 + 0x50) != 0) {
    DataMemoryBarrier(0x1b);
    return *(int *)(param_1 + ((*(int *)(param_1 + 0x50) + -1) % 4) * 0x20 + 0x98) == 4;
  }
  return false;
}


// ==== 00013cce  FUN_00013cce  size=268

void FUN_00013cce(undefined4 *param_1)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint *puVar11;
  bool bVar12;
  
  std::__ndk1::mutex::lock();
  puVar10 = (uint *)*param_1;
  puVar1 = (uint *)param_1[1];
  if (puVar10 != puVar1) {
    iVar3 = (int)puVar1 - (int)puVar10;
    if (8 < iVar3) {
      uVar7 = puVar1[-1];
      uVar5 = *puVar10;
      uVar9 = puVar10[1];
      *puVar10 = puVar1[-2];
      puVar10[1] = uVar7;
      puVar1[-2] = uVar5;
      puVar1[-1] = uVar9;
      if (iVar3 != 0x10) {
        iVar2 = 1;
        puVar1 = puVar10 + 2;
        if (0x18 < iVar3) {
          uVar7 = puVar10[3];
          uVar5 = puVar10[5];
          bVar12 = puVar10[4] < puVar10[2];
          if ((int)((uVar5 - uVar7) - (uint)bVar12) < 0 !=
              (SBORROW4(uVar5,uVar7) != SBORROW4(uVar5 - uVar7,(uint)bVar12))) {
            iVar2 = 2;
            puVar1 = puVar10 + 4;
          }
        }
        uVar5 = *puVar10;
        uVar9 = puVar10[1];
        uVar8 = *puVar1;
        uVar7 = puVar1[1];
        if ((int)((uVar9 - uVar7) - (uint)(uVar5 < uVar8)) < 0 ==
            (SBORROW4(uVar9,uVar7) != SBORROW4(uVar9 - uVar7,(uint)(uVar5 < uVar8)))) {
          puVar4 = puVar10;
          do {
            puVar11 = puVar1;
            *puVar4 = uVar8;
            puVar4[1] = uVar7;
            if (((iVar3 >> 3) + -3) / 2 < iVar2) break;
            iVar6 = iVar2 * 2 + 2;
            iVar2 = iVar2 * 2 + 1;
            puVar1 = puVar10 + iVar2 * 2;
            if (iVar6 < (iVar3 >> 3) + -1) {
              uVar7 = puVar1[1];
              uVar8 = puVar1[3];
              bVar12 = puVar1[2] < *puVar1;
              if ((int)((uVar8 - uVar7) - (uint)bVar12) < 0 !=
                  (SBORROW4(uVar8,uVar7) != SBORROW4(uVar8 - uVar7,(uint)bVar12))) {
                iVar2 = iVar6;
                puVar1 = puVar1 + 2;
              }
            }
            uVar8 = *puVar1;
            uVar7 = puVar1[1];
            puVar4 = puVar11;
          } while ((int)((uVar9 - uVar7) - (uint)(uVar5 < uVar8)) < 0 ==
                   (SBORROW4(uVar9,uVar7) != SBORROW4(uVar9 - uVar7,(uint)(uVar5 < uVar8))));
          *puVar11 = uVar5;
          puVar11[1] = uVar9;
        }
      }
    }
    param_1[1] = param_1[1] + -8;
  }
  (*(code *)PTR_unlock_000177ec)(param_1 + 4);
  return;
}


// ==== 00013dda  FUN_00013dda  size=120

void FUN_00013dda(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  std::__ndk1::mutex::lock();
  piVar2 = (int *)operator_new(0x18);
  piVar2[4] = param_3;
  piVar2[5] = param_4;
  piVar3 = param_1 + 1;
  piVar1 = (int *)*piVar3;
  piVar4 = piVar3;
  if ((int *)*piVar3 != (int *)0x0) {
    do {
      while (piVar3 = piVar1, iVar5 = piVar3[5],
            (int)((param_4 - iVar5) - (uint)(param_3 < (uint)piVar3[4])) < 0 !=
            (SBORROW4(param_4,iVar5) != SBORROW4(param_4 - iVar5,(uint)(param_3 < (uint)piVar3[4])))
            ) {
        piVar1 = (int *)*piVar3;
        piVar4 = piVar3;
        if ((int *)*piVar3 == (int *)0x0) goto LAB_00013e24;
      }
      piVar1 = (int *)piVar3[1];
    } while ((int *)piVar3[1] != (int *)0x0);
    piVar4 = piVar3 + 1;
  }
LAB_00013e24:
  piVar2[2] = (int)piVar3;
  *piVar2 = 0;
  piVar2[1] = 0;
  *piVar4 = (int)piVar2;
  if (*(int *)*param_1 != 0) {
    *param_1 = *(int *)*param_1;
    piVar2 = (int *)*piVar4;
  }
  FUN_000145c4((int *)param_1[1],piVar2);
  param_1[2] = param_1[2] + 1;
  (*(code *)PTR_unlock_000177ec)(param_1 + 3);
  return;
}


// ==== 00013e60  FUN_00013e60  size=32

bool FUN_00013e60(int param_1)

{
  uint uVar1;
  
  std::__ndk1::mutex::lock();
  uVar1 = *(uint *)(param_1 + 0x40);
  std::__ndk1::mutex::unlock();
  return uVar1 < 4;
}


// ==== 00013e80  FUN_00013e80  size=228

void FUN_00013e80(int param_1,void *param_2,uint param_3,undefined4 param_4,uint param_5,int param_6
                 ,int param_7,int param_8)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined8 uStack_98;
  int local_90;
  void *local_88;
  void *local_84;
  undefined4 local_80;
  uint local_78;
  int iStack_74;
  undefined4 local_70;
  undefined1 local_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 uStack_34;
  uint local_30;
  int iStack_2c;
  int local_28;
  
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = 0;
  local_40 = 0;
  local_78 = param_5;
  iStack_74 = param_6;
  local_6c = 0;
  local_80 = 0;
  local_88 = (void *)0x0;
  local_84 = (void *)0x0;
  local_38 = 0;
  uStack_34 = 0;
  local_70 = param_4;
  if (param_3 != 0) {
    FUN_00015042(&local_88,param_3);
  }
  memmove(local_88,param_2,param_3);
  FUN_00015674(0x10,(undefined8 *)(param_1 + 0x18),&uStack_98);
  uVar1 = extraout_r1;
  if (local_90 != param_7) {
    local_28 = param_7;
    local_30 = param_5;
    iStack_2c = param_6;
    FUN_00015798(0x10,(undefined4 *)(param_1 + 0x18),&local_30,5);
    uVar1 = extraout_r1_00;
  }
  if (param_8 != 0) {
    FUN_00013dda((int *)(param_1 + 0x124),uVar1,local_78,iStack_74);
  }
  FUN_00013faa((int *)(param_1 + 0x2c),(int *)&local_88);
  if (local_48._4_4_ != (void *)0x0) {
    local_40 = CONCAT44(local_40._4_4_,local_48._4_4_);
    operator_delete(local_48._4_4_);
  }
  if ((void *)local_50 != (void *)0x0) {
    local_50 = CONCAT44((void *)local_50,(void *)local_50);
    operator_delete((void *)local_50);
  }
  if (uStack_60._4_4_ != (void *)0x0) {
    local_58 = CONCAT44(local_58._4_4_,uStack_60._4_4_);
    operator_delete(uStack_60._4_4_);
  }
  if ((void *)local_68 != (void *)0x0) {
    local_68 = CONCAT44((void *)local_68,(void *)local_68);
    operator_delete((void *)local_68);
  }
  if (local_88 != (void *)0x0) {
    local_84 = local_88;
    operator_delete(local_88);
  }
  return;
}


// ==== 00013faa  FUN_00013faa  size=140

void FUN_00013faa(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  std::__ndk1::mutex::lock();
  iVar1 = param_1[1];
  iVar3 = param_1[2];
  uVar5 = iVar3 - iVar1;
  uVar4 = param_1[4] + param_1[5];
  if (uVar5 != 0) {
    uVar5 = ((int)uVar5 >> 2) * 0x2e - 1;
  }
  if (uVar5 == uVar4) {
    FUN_00014710(param_1);
    iVar1 = param_1[1];
    iVar3 = param_1[2];
    uVar4 = param_1[4] + param_1[5];
  }
  if (iVar3 == iVar1) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    puVar2 = (undefined4 *)((uVar4 % 0x2e) * 0x58 + *(int *)(iVar1 + (uVar4 / 0x2e) * 4));
  }
  FUN_00014b8c(puVar2,param_2);
  param_1[5] = param_1[5] + 1;
  (*(code *)PTR_unlock_000177ec)(param_1 + 6);
  return;
}


// ==== 00014038  FUN_00014038  size=422

void FUN_00014038(int param_1,void *param_2,uint param_3,undefined4 param_4,uint param_5,int param_6
                 ,int param_7,int param_8,void *param_9,uint param_10,void *param_11,uint param_12,
                 void *param_13,uint param_14,void *param_15,uint param_16,undefined4 param_17,
                 undefined4 param_18)

{
  void *pvVar1;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar2;
  uint uVar3;
  undefined8 uStack_a0;
  int local_98;
  void *local_90;
  void *local_8c;
  undefined4 local_88;
  uint local_80;
  int local_7c;
  undefined4 uStack_78;
  undefined1 local_74;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  void *local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  uint local_38;
  int iStack_34;
  int local_30;
  
  local_60 = 0;
  local_58 = 0;
  local_50 = 0;
  local_48 = (void *)0x0;
  uStack_44 = 0;
  local_70 = 0;
  uStack_68 = 0;
  local_7c = param_6;
  local_80 = param_5;
  local_74 = 0;
  local_88 = 0;
  local_90 = (void *)0x0;
  local_8c = (void *)0x0;
  local_40 = 0;
  local_3c = 0;
  uStack_78 = param_4;
  if (param_3 != 0) {
    FUN_00015042(&local_90,param_3);
  }
  memmove(local_90,param_2,param_3);
  FUN_00015674(0x10,(undefined8 *)(param_1 + 0x18),&uStack_a0);
  uVar2 = extraout_r1;
  if (local_98 != param_7) {
    local_30 = param_7;
    local_38 = param_5;
    iStack_34 = param_6;
    FUN_00015798(0x10,(undefined4 *)(param_1 + 0x18),&local_38,5);
    uVar2 = extraout_r1_00;
  }
  if (param_8 != 0) {
    FUN_00013dda((int *)(param_1 + 0x124),uVar2,local_80,local_7c);
  }
  local_3c = param_18;
  local_74 = 1;
  uVar3 = (int)local_60 - (int)uStack_68._4_4_;
  local_40 = param_17;
  if (uVar3 < param_12) {
    FUN_00015042((undefined4 *)((int)&uStack_68 + 4),param_12 - uVar3);
  }
  else if (param_12 < uVar3) {
    local_60 = CONCAT44(local_60._4_4_,(int)uStack_68._4_4_ + param_12);
  }
  memmove(uStack_68._4_4_,param_11,param_12);
  uVar3 = local_70._4_4_ - (int)(void *)local_70;
  if (uVar3 < param_10) {
    FUN_00015042((undefined4 *)&local_70,param_10 - uVar3);
    pvVar1 = (void *)local_70;
  }
  else {
    pvVar1 = (void *)local_70;
    if (param_10 < uVar3) {
      local_70 = CONCAT44((int)(void *)local_70 + param_10,(void *)local_70);
    }
  }
  memmove(pvVar1,param_9,param_10);
  uVar3 = local_58._4_4_ - (int)(void *)local_58 >> 2;
  if (uVar3 < param_14) {
    FUN_000150e4((undefined4 *)&local_58,param_14 - uVar3);
    pvVar1 = (void *)local_58;
  }
  else {
    pvVar1 = (void *)local_58;
    if (param_14 < uVar3) {
      local_58 = CONCAT44((void *)((int)(void *)local_58 + param_14 * 4),(void *)local_58);
    }
  }
  memmove(pvVar1,param_13,param_14 << 2);
  uVar3 = (int)local_48 - (int)local_50._4_4_ >> 2;
  if (uVar3 < param_16) {
    FUN_000150e4((undefined4 *)((int)&local_50 + 4),param_16 - uVar3);
  }
  else if (param_16 < uVar3) {
    local_48 = (void *)((int)local_50._4_4_ + param_16 * 4);
  }
  memmove(local_50._4_4_,param_15,param_16 << 2);
  FUN_00013faa((int *)(param_1 + 0x2c),(int *)&local_90);
  if (local_50._4_4_ != (void *)0x0) {
    local_48 = local_50._4_4_;
    operator_delete(local_50._4_4_);
  }
  if ((void *)local_58 != (void *)0x0) {
    local_58 = CONCAT44((void *)local_58,(void *)local_58);
    operator_delete((void *)local_58);
  }
  if (uStack_68._4_4_ != (void *)0x0) {
    local_60 = CONCAT44(local_60._4_4_,uStack_68._4_4_);
    operator_delete(uStack_68._4_4_);
  }
  if ((void *)local_70 != (void *)0x0) {
    local_70 = CONCAT44((void *)local_70,(void *)local_70);
    operator_delete((void *)local_70);
  }
  if (local_90 != (void *)0x0) {
    local_8c = local_90;
    operator_delete(local_90);
  }
  return;
}


// ==== 00014224  FUN_00014224  size=222

void FUN_00014224(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  uint local_28;
  uint uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  int local_18;
  int local_14;
  
  uVar1 = AMediaCodec_getOutputFormat(*(undefined4 *)(*(int *)(param_1 + 0x104) + 0x10));
  local_18 = 0;
  local_14 = 0;
  iVar2 = AMediaFormat_getInt32(uVar1,**(undefined4 **)(DAT_00014304 + 0x1423e),&local_14);
  if (((iVar2 != 0) &&
      (iVar2 = AMediaFormat_getInt32(uVar1,**(undefined4 **)(DAT_00014308 + 0x14258),&local_18),
      iVar2 != 0)) &&
     ((local_14 != *(int *)(param_1 + 0x138) || (local_18 != *(int *)(param_1 + 0x13c))))) {
    local_20 = 0;
    uStack_1c = 0;
    local_28 = 0;
    uStack_24 = 0;
    iVar2 = AMediaFormat_getInt32(uVar1,DAT_0001430c + 0x14286,&uStack_1c);
    if ((((iVar2 == 0) ||
         (iVar2 = AMediaFormat_getInt32(uVar1,DAT_00014310 + 0x1429a,&local_20), iVar2 == 0)) ||
        (iVar2 = AMediaFormat_getInt32(uVar1,DAT_00014314 + 0x142a8,&uStack_24), iVar2 == 0)) ||
       (iVar2 = AMediaFormat_getInt32(uVar1,DAT_00014318 + 0x142b6,&local_28), iVar2 == 0)) {
      *(undefined8 *)(param_1 + 0x140) = 0;
      *(undefined8 *)(param_1 + 0x148) = 0;
    }
    else {
      *(undefined4 *)(param_1 + 0x140) = uStack_1c;
      *(undefined4 *)(param_1 + 0x144) = local_20;
      *(uint *)(param_1 + 0x148) = ~uStack_24 + local_18;
      *(uint *)(param_1 + 0x14c) = local_14 + ~local_28;
    }
    *(int *)(param_1 + 0x138) = local_14;
    *(int *)(param_1 + 0x13c) = local_18;
    *(undefined4 *)(param_1 + 0x150) = 0;
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(undefined1 *)(param_1 + 0x158) = 0;
  }
  AMediaFormat_delete(uVar1);
  return;
}


// ==== 0001431c  FUN_0001431c  size=186

undefined4 FUN_0001431c(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  bool bVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uVar7;
  int *piVar8;
  
  std::__ndk1::mutex::lock();
  uVar7 = 0;
  piVar4 = param_1 + 1;
  piVar2 = (int *)*piVar4;
  piVar3 = piVar2;
  piVar8 = piVar4;
  if (piVar2 != (int *)0x0) {
    do {
      iVar6 = piVar3[5];
      bVar1 = (int)((iVar6 - param_4) - (uint)((uint)piVar3[4] < param_3)) < 0 !=
              (SBORROW4(iVar6,param_4) !=
              SBORROW4(iVar6 - param_4,(uint)((uint)piVar3[4] < param_3)));
      piVar5 = piVar3;
      if (bVar1) {
        piVar5 = piVar3 + 1;
      }
      if (!bVar1) {
        piVar8 = piVar3;
      }
      piVar3 = (int *)*piVar5;
    } while ((int *)*piVar5 != (int *)0x0);
    if ((piVar8 == piVar4) ||
       (iVar6 = piVar8[5],
       (int)((param_4 - iVar6) - (uint)(param_3 < (uint)piVar8[4])) < 0 !=
       (SBORROW4(param_4,iVar6) != SBORROW4(param_4 - iVar6,(uint)(param_3 < (uint)piVar8[4]))))) {
      uVar7 = 0;
    }
    else {
      piVar4 = (int *)piVar8[1];
      if ((int *)piVar8[1] == (int *)0x0) {
        piVar4 = piVar8 + 2;
        piVar3 = (int *)*piVar4;
        if ((int *)*piVar3 != piVar8) {
          do {
            iVar6 = *piVar4;
            piVar4 = (int *)(iVar6 + 8);
            piVar3 = (int *)*piVar4;
          } while (*piVar3 != iVar6);
        }
      }
      else {
        do {
          piVar3 = piVar4;
          piVar4 = (int *)*piVar3;
        } while ((int *)*piVar3 != (int *)0x0);
      }
      if ((int *)*param_1 == piVar8) {
        *param_1 = (int)piVar3;
      }
      param_1[2] = param_1[2] + -1;
      FUN_00014d5a(piVar2,piVar8);
      operator_delete(piVar8);
      uVar7 = 1;
    }
  }
  std::__ndk1::mutex::unlock();
  return uVar7;
}


// ==== 000143d6  FUN_000143d6  size=26

void FUN_000143d6(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  bool bVar4;
  int iStack_18;
  pthread_t apStack_14 [2];
  
  FUN_00012d08(param_1);
  uVar3 = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x104) = uVar3;
  iVar1 = DAT_00012c60;
  DataMemoryBarrier(0x1b);
  if ((*(int *)(param_1 + 0x10) == 2) && (*(int *)(param_1 + 0x104) != 0)) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x104) + 8);
    bVar4 = iVar2 != 0;
    if (bVar4) {
      iVar2 = *(int *)(param_1 + 0x108);
    }
    if (bVar4 && iVar2 != 0) {
      DataMemoryBarrier(0x1b);
      *(undefined4 *)(param_1 + 0x10) = 0;
      DataMemoryBarrier(0x1b);
      iStack_18 = param_1;
      FUN_00012c70(apStack_14,*(undefined4 *)(iVar1 + 0x12bf6),&iStack_18);
      if (*(int *)(param_1 + 8) == 0) {
        *(pthread_t *)(param_1 + 8) = apStack_14[0];
        apStack_14[0] = 0;
        std::__ndk1::thread::~thread((thread *)apStack_14);
        iStack_18 = param_1;
        FUN_00012c70(apStack_14,*(undefined4 *)(DAT_00012c64 + 0x12c1e),&iStack_18);
        if (*(int *)(param_1 + 0xc) == 0) {
          *(pthread_t *)(param_1 + 0xc) = apStack_14[0];
          apStack_14[0] = 0;
          std::__ndk1::thread::~thread((thread *)apStack_14);
          iStack_18 = param_1;
          FUN_00012c70(apStack_14,*(undefined4 *)(DAT_00012c68 + 0x12c40),&iStack_18);
          if (*(int *)(param_1 + 4) == 0) {
            *(pthread_t *)(param_1 + 4) = apStack_14[0];
            apStack_14[0] = 0;
            std::__ndk1::thread::~thread((thread *)apStack_14);
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
  }
  return;
}


// ==== 000143f0  FUN_000143f0  size=16

int FUN_000143f0(int param_1)

{
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x54);
}


// ==== 00014410  FUN_00014410  size=88

void FUN_00014410(undefined8 *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  if ((*(int *)(param_2 + 0x150) != 0 || *(int *)(param_2 + 0x154) != 0) &&
     (*(char *)(param_2 + 0x158) == '\0')) {
    uVar4 = *(undefined8 *)(param_2 + 0x148);
    uVar5 = *(undefined8 *)(param_2 + 0x150);
    uVar1 = *(undefined4 *)(param_2 + 0x13c);
    uVar2 = *(undefined4 *)(param_2 + 0x140);
    uVar3 = *(undefined4 *)(param_2 + 0x144);
    *(undefined1 *)(param_2 + 0x158) = 1;
    uVar6 = *(undefined8 *)(param_2 + 0x158);
    *(undefined4 *)param_1 = *(undefined4 *)(param_2 + 0x138);
    *(undefined4 *)((int)param_1 + 4) = uVar1;
    *(undefined4 *)(param_1 + 2) = uVar2;
    *(undefined4 *)((int)param_1 + 0x14) = uVar3;
    param_1[2] = uVar4;
    param_1[3] = uVar5;
    param_1[4] = uVar6;
    return;
  }
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)((int)param_1 + 0x24) = 0;
  return;
}


// ==== 00014468  FUN_00014468  size=36

void FUN_00014468(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    FUN_00014468(param_1,(undefined4 *)*param_2);
    FUN_00014468(param_1,(undefined4 *)param_2[1]);
    (*(code *)PTR_operator_delete_000177ac)(param_2);
    return;
  }
  return;
}


// ==== 0001448c  FUN_0001448c  size=228

void FUN_0001448c(int param_1)

{
  undefined4 *puVar1;
  void *pvVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  uVar6 = *(uint *)(param_1 + 0x10);
  puVar1 = *(undefined4 **)(param_1 + 4);
  puVar4 = *(undefined4 **)(param_1 + 8);
  if (puVar4 != puVar1) {
    uVar8 = *(int *)(param_1 + 0x14) + uVar6;
    puVar10 = (undefined4 *)((uVar6 % 0x2e) * 0x58 + puVar1[uVar6 / 0x2e]);
    puVar9 = (undefined4 *)((uVar8 % 0x2e) * 0x58 + puVar1[uVar8 / 0x2e]);
    if (puVar10 != puVar9) {
      piVar7 = puVar1 + uVar6 / 0x2e;
      do {
        pvVar2 = (void *)puVar10[0x11];
        if (pvVar2 != (void *)0x0) {
          puVar10[0x12] = pvVar2;
          operator_delete(pvVar2);
        }
        pvVar2 = (void *)puVar10[0xe];
        if (pvVar2 != (void *)0x0) {
          puVar10[0xf] = pvVar2;
          operator_delete(pvVar2);
        }
        pvVar2 = (void *)puVar10[0xb];
        if (pvVar2 != (void *)0x0) {
          puVar10[0xc] = pvVar2;
          operator_delete(pvVar2);
        }
        pvVar2 = (void *)puVar10[8];
        if (pvVar2 != (void *)0x0) {
          puVar10[9] = pvVar2;
          operator_delete(pvVar2);
        }
        pvVar2 = (void *)*puVar10;
        if (pvVar2 != (void *)0x0) {
          puVar10[1] = pvVar2;
          operator_delete(pvVar2);
        }
        puVar10 = puVar10 + 0x16;
        if ((int)puVar10 - *piVar7 == 0xfd0) {
          piVar7 = piVar7 + 1;
          puVar10 = (undefined4 *)*piVar7;
        }
      } while (puVar10 != puVar9);
      puVar1 = *(undefined4 **)(param_1 + 4);
      puVar4 = *(undefined4 **)(param_1 + 8);
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar5 = (int)puVar4 - (int)puVar1;
  while (uVar6 = iVar5 >> 2, 2 < uVar6) {
    operator_delete((void *)*puVar1);
    puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 4);
    *(undefined4 **)(param_1 + 4) = puVar1;
    iVar5 = *(int *)(param_1 + 8) - (int)puVar1;
  }
  if (uVar6 == 1) {
    uVar3 = 0x17;
  }
  else {
    if (uVar6 != 2) {
      return;
    }
    uVar3 = 0x2e;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  return;
}


// ==== 00014570  FUN_00014570  size=36

void FUN_00014570(char *param_1)

{
  logic_error *plVar1;
  
  plVar1 = (logic_error *)__cxa_allocate_exception(8);
  FUN_000145ac(plVar1,param_1);
                    /* WARNING: Subroutine does not return */
  __cxa_throw(plVar1,*(undefined4 *)(DAT_000145a4 + 0x1458a),*(undefined4 *)(DAT_000145a8 + 0x1458c)
             );
}


// ==== 000145ac  FUN_000145ac  size=18

void FUN_000145ac(logic_error *param_1,char *param_2)

{
  int *piVar1;
  
  piVar1 = (int *)std::logic_error::logic_error(param_1,param_2);
  *piVar1 = *(int *)(DAT_000145c0 + 0x145b8) + 8;
  return;
}


// ==== 000145c4  FUN_000145c4  size=330

void FUN_000145c4(int *param_1,int *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int *piVar6;
  int *piVar7;
  
  *(bool *)(param_2 + 3) = param_2 == param_1;
  if (param_2 != param_1) {
    do {
      piVar6 = (int *)param_2[2];
      if ((char)piVar6[3] != '\0') {
        return;
      }
      piVar7 = (int *)piVar6[2];
      piVar4 = (int *)*piVar7;
      if (piVar4 == piVar6) {
        if ((piVar7[1] == 0) || (piVar4 = (int *)(piVar7[1] + 0xc), *(char *)piVar4 != '\0')) {
          if ((int *)*piVar6 != param_2) {
            piVar4 = (int *)piVar6[1];
            iVar1 = *piVar4;
            piVar6[1] = iVar1;
            if (iVar1 != 0) {
              *(int **)(iVar1 + 8) = piVar6;
              piVar7 = (int *)piVar6[2];
            }
            piVar4[2] = (int)piVar7;
            puVar2 = (undefined4 *)piVar6[2];
            puVar5 = puVar2 + 1;
            if ((int *)*puVar2 == piVar6) {
              puVar5 = puVar2;
            }
            *puVar5 = piVar4;
            *piVar4 = (int)piVar6;
            piVar6[2] = (int)piVar4;
            piVar7 = (int *)piVar4[2];
            piVar6 = piVar4;
          }
          *(undefined1 *)(piVar6 + 3) = 1;
          iVar1 = *piVar7;
          *(undefined1 *)(piVar7 + 3) = 0;
          iVar3 = *(int *)(iVar1 + 4);
          *piVar7 = iVar3;
          if (iVar3 != 0) {
            *(int **)(iVar3 + 8) = piVar7;
          }
          *(int *)(iVar1 + 8) = piVar7[2];
          piVar4 = (int *)piVar7[2];
          piVar6 = piVar4 + 1;
          if ((int *)*piVar4 == piVar7) {
            piVar6 = piVar4;
          }
          *piVar6 = iVar1;
          *(int **)(iVar1 + 4) = piVar7;
          piVar7[2] = iVar1;
          return;
        }
      }
      else if ((piVar4 == (int *)0x0) || (piVar4 = piVar4 + 3, (char)*piVar4 != '\0')) {
        if ((int *)*piVar6 == param_2) {
          iVar1 = param_2[1];
          *piVar6 = iVar1;
          if (iVar1 != 0) {
            *(int **)(iVar1 + 8) = piVar6;
            piVar7 = (int *)piVar6[2];
          }
          param_2[2] = (int)piVar7;
          puVar2 = (undefined4 *)piVar6[2];
          puVar5 = puVar2 + 1;
          if ((int *)*puVar2 == piVar6) {
            puVar5 = puVar2;
          }
          *puVar5 = param_2;
          param_2[1] = (int)piVar6;
          piVar6[2] = (int)param_2;
          piVar7 = (int *)param_2[2];
          piVar6 = param_2;
        }
        *(undefined1 *)(piVar6 + 3) = 1;
        piVar6 = (int *)piVar7[1];
        *(undefined1 *)(piVar7 + 3) = 0;
        iVar1 = *piVar6;
        piVar7[1] = iVar1;
        if (iVar1 != 0) {
          *(int **)(iVar1 + 8) = piVar7;
        }
        piVar6[2] = piVar7[2];
        puVar2 = (undefined4 *)piVar7[2];
        puVar5 = puVar2 + 1;
        if ((int *)*puVar2 == piVar7) {
          puVar5 = puVar2;
        }
        *puVar5 = piVar6;
        *piVar6 = (int)piVar7;
        piVar7[2] = (int)piVar6;
        return;
      }
      *(undefined1 *)(piVar6 + 3) = 1;
      *(bool *)(piVar7 + 3) = piVar7 == param_1;
      *(char *)piVar4 = '\x01';
      param_2 = piVar7;
    } while (piVar7 != param_1);
  }
  return;
}


// ==== 00014710  FUN_00014710  size=250

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00014710(int *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  void *local_2c;
  void *local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  void *local_1c;
  int *local_18;
  
  if (0x2d < (uint)param_1[4]) {
    param_1[4] = param_1[4] - 0x2e;
LAB_00014720:
    local_28 = *(void **)param_1[1];
    param_1[1] = (int)((undefined4 *)param_1[1] + 1);
    func_0x00014844(param_1,&local_28);
    return;
  }
  iVar1 = param_1[3] - *param_1;
  uVar4 = param_1[2] - param_1[1] >> 2;
  if (uVar4 < (uint)(iVar1 >> 2)) {
    if (param_1[3] == param_1[2]) {
      local_28 = operator_new(0xfd0);
      FUN_000149fc(param_1,&local_28);
      goto LAB_00014720;
    }
    local_28 = operator_new(0xfd0);
    func_0x00014844(param_1,&local_28);
  }
  else {
    uVar6 = iVar1 >> 1;
    local_18 = param_1 + 3;
    if (iVar1 == 0) {
      uVar6 = 1;
    }
    if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_00014570((char *)(_LAB_00014840 + 0x14808));
    }
    local_28 = operator_new(uVar6 << 2);
    local_24 = (undefined4 *)((int)local_28 + uVar4 * 4);
    local_1c = (void *)((int)local_28 + uVar6 * 4);
    local_20 = local_24;
    local_2c = operator_new(0xfd0);
    func_0x00014844(&local_28,&local_2c);
    puVar5 = (undefined4 *)param_1[2];
    puVar7 = puVar5 + 1;
    while (puVar5 != (undefined4 *)param_1[1]) {
      puVar7 = puVar7 + -1;
      puVar5 = puVar5 + -1;
      FUN_000149fc((int *)&local_28,puVar5);
    }
    puVar3 = (undefined4 *)param_1[2];
    iVar1 = param_1[3];
    pvVar2 = (void *)*param_1;
    *param_1 = (int)local_28;
    param_1[1] = (int)local_24;
    param_1[2] = (int)local_20;
    param_1[3] = (int)local_1c;
    if (puVar3 != puVar5) {
      local_28 = (void *)((int)puVar3 - (int)puVar7);
    }
    local_20 = puVar3;
    if (puVar3 != puVar5) {
      local_20 = puVar3 + ~((uint)local_28 >> 2);
    }
    if (pvVar2 != (void *)0x0) {
      local_28 = pvVar2;
      local_24 = puVar5;
      local_1c = (void *)iVar1;
      operator_delete(pvVar2);
      return;
    }
  }
  return;
}


// ==== 000149fc  FUN_000149fc  size=396

void FUN_000149fc(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  void *pvVar2;
  undefined8 *puVar3;
  uint uVar4;
  size_t __n;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined8 *puVar8;
  uint uVar9;
  int iVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *__src;
  undefined8 *__dest;
  undefined8 *puVar13;
  uint uVar14;
  uint uVar15;
  undefined8 uVar16;
  
  __src = (undefined8 *)param_1[1];
  __dest = __src;
  if (__src != (undefined8 *)*param_1) goto LAB_00014b6c;
  uVar6 = param_1[2];
  uVar1 = param_1[3];
  if (uVar6 < uVar1) {
    __n = uVar6 - (int)__src;
    iVar10 = (((int)(uVar1 - uVar6) >> 2) + 1) / 2;
    __dest = (undefined8 *)(uVar6 + iVar10 * 4);
    if (__n != 0) {
      __dest = (undefined8 *)((int)__dest - __n);
      memmove(__dest,__src,__n);
      uVar6 = param_1[2];
    }
    param_1[1] = (int)__dest;
    param_1[2] = uVar6 + iVar10 * 4;
    goto LAB_00014b6c;
  }
  uVar9 = (int)(uVar1 - (int)__src) >> 1;
  if (uVar1 - (int)__src == 0) {
    uVar9 = 1;
  }
  if (0x3fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_00014570((char *)(DAT_00014b88 + 0x14b86));
  }
  uVar1 = uVar6 - (int)__src;
  uVar5 = uVar9 + 3 >> 2;
  pvVar2 = operator_new(uVar9 << 2);
  __dest = (undefined8 *)((int)pvVar2 + uVar5 * 4);
  puVar3 = __dest;
  if (uVar1 != 0) {
    puVar3 = (undefined8 *)((int)__dest + uVar1);
    uVar4 = uVar1 | (int)uVar1 >> 0x1f;
    uVar6 = (int)__src - uVar6;
    uVar14 = 1;
    if ((int)uVar4 < 1) {
      uVar14 = uVar4;
    }
    uVar7 = uVar1;
    if ((int)uVar1 < (int)uVar6) {
      uVar7 = uVar6;
    }
    uVar14 = (uVar7 >> 2) * uVar14 * 4 - 4;
    puVar8 = __src;
    puVar11 = __dest;
    if (uVar14 != 0) {
      uVar7 = 1;
      if ((int)uVar4 < 1) {
        uVar7 = uVar4;
      }
      uVar15 = uVar1;
      if ((int)uVar1 < (int)uVar6) {
        uVar15 = uVar6;
      }
      iVar10 = uVar7 * (uVar15 >> 2);
      uVar7 = uVar9 + 3 & 0xfffffffc;
      if (((undefined4 *)((int)__src + iVar10 * 4) <= (undefined4 *)((int)pvVar2 + uVar7)) ||
         ((undefined8 *)(uVar7 + iVar10 * 4 + (int)pvVar2) <= __src)) {
        uVar7 = (uVar14 >> 2) + 1;
        uVar15 = uVar7 & 0xfffffffe;
        puVar8 = (undefined8 *)((int)__src + uVar15 * 4);
        puVar11 = (undefined8 *)((int)__dest + uVar15 * 4);
        puVar12 = __src;
        uVar14 = uVar15;
        puVar13 = __dest;
        do {
          uVar16 = *puVar12;
          puVar12 = puVar12 + 1;
          uVar14 = uVar14 - 2;
          *puVar13 = uVar16;
          puVar13 = puVar13 + 1;
        } while (uVar14 != 0);
        if (uVar7 == uVar15) goto LAB_00014b54;
      }
    }
    uVar14 = 1;
    if ((int)uVar4 < 1) {
      uVar14 = uVar4;
    }
    if ((int)uVar1 < (int)uVar6) {
      uVar1 = uVar6;
    }
    do {
      puVar12 = (undefined8 *)((int)puVar11 + 4);
      *(undefined4 *)puVar11 = *(undefined4 *)puVar8;
      puVar8 = (undefined8 *)((int)puVar8 + 4);
      puVar11 = puVar12;
    } while ((undefined8 *)(uVar14 * (uVar1 >> 2) * 4 + uVar5 * 4 + (int)pvVar2) != puVar12);
  }
LAB_00014b54:
  *param_1 = (int)pvVar2;
  param_1[1] = (int)__dest;
  param_1[2] = (int)puVar3;
  param_1[3] = (int)((int)pvVar2 + uVar9 * 4);
  if (__src != (undefined8 *)0x0) {
    operator_delete(__src);
    __dest = (undefined8 *)param_1[1];
  }
LAB_00014b6c:
  *(undefined4 *)((int)__dest + -4) = *param_2;
  param_1[1] = param_1[1] + -4;
  return;
}


// ==== 00014b8c  FUN_00014b8c  size=350

undefined4 * FUN_00014b8c(undefined4 *param_1,int *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *unaff_r5;
  uint uVar4;
  size_t sVar5;
  undefined4 *unaff_r8;
  undefined4 *puVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  puVar6 = (undefined4 *)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar4 = param_2[1] - *param_2;
  if (uVar4 == 0) {
LAB_00014bd6:
    uVar8 = *(undefined8 *)(param_2 + 4);
    uVar7 = *(undefined8 *)((int)param_2 + 0x15);
    unaff_r8 = param_1 + 8;
    *unaff_r8 = 0;
    *(undefined8 *)(param_1 + 4) = uVar8;
    param_1[9] = 0;
    param_1[10] = 0;
    *(undefined8 *)((int)param_1 + 0x15) = uVar7;
    uVar4 = param_2[9] - param_2[8];
    if (uVar4 != 0) {
      if ((int)uVar4 < 0) goto LAB_00014c9c;
      unaff_r5 = (undefined4 *)operator_new(uVar4);
      param_1[8] = unaff_r5;
      param_1[9] = unaff_r5;
      param_1[10] = (int)unaff_r5 + uVar4;
      sVar5 = param_2[9] - param_2[8];
      if (0 < (int)sVar5) {
        memcpy(unaff_r5,(void *)param_2[8],sVar5);
        unaff_r5 = (undefined4 *)((int)unaff_r5 + sVar5);
      }
      param_1[9] = unaff_r5;
    }
    puVar6 = param_1 + 0xb;
    *puVar6 = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    uVar4 = param_2[0xc] - param_2[0xb];
    if (uVar4 != 0) {
      if ((int)uVar4 < 0) goto LAB_00014ca2;
      pvVar1 = operator_new(uVar4);
      param_1[0xb] = pvVar1;
      param_1[0xc] = pvVar1;
      param_1[0xd] = (int)pvVar1 + uVar4;
      sVar5 = param_2[0xc] - param_2[0xb];
      if (0 < (int)sVar5) {
        memcpy(pvVar1,(void *)param_2[0xb],sVar5);
        pvVar1 = (void *)((int)pvVar1 + sVar5);
      }
      param_1[0xc] = pvVar1;
    }
    FUN_00014cf2(param_1 + 0xe,param_2 + 0xe);
    FUN_00014cf2(param_1 + 0x11,param_2 + 0x11);
    iVar3 = param_2[0x15];
    param_1[0x14] = param_2[0x14];
    param_1[0x15] = iVar3;
    return param_1;
  }
  if (-1 < (int)uVar4) {
    unaff_r5 = (undefined4 *)operator_new(uVar4);
    *param_1 = unaff_r5;
    param_1[1] = unaff_r5;
    param_1[2] = (int)unaff_r5 + uVar4;
    sVar5 = param_2[1] - *param_2;
    if (0 < (int)sVar5) {
      memcpy(unaff_r5,(void *)*param_2,sVar5);
      unaff_r5 = (undefined4 *)((int)unaff_r5 + sVar5);
    }
    param_1[1] = unaff_r5;
    goto LAB_00014bd6;
  }
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_00014c9c:
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_00014ca2:
  uVar2 = std::__ndk1::__vector_base_common<true>::__throw_length_error();
  pvVar1 = (void *)*unaff_r5;
  if (pvVar1 != (void *)0x0) {
    param_1[0xf] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)*puVar6;
  if (pvVar1 != (void *)0x0) {
    param_1[0xc] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)*unaff_r8;
  if (pvVar1 != (void *)0x0) {
    param_1[9] = pvVar1;
    operator_delete(pvVar1);
  }
  pvVar1 = (void *)*param_1;
  if (pvVar1 != (void *)0x0) {
    param_1[1] = pvVar1;
    operator_delete(pvVar1);
  }
                    /* WARNING: Subroutine does not return */
  _Unwind_Resume(uVar2);
}


// ==== 00014cf2  FUN_00014cf2  size=104

undefined4 * FUN_00014cf2(undefined4 *param_1,int *param_2)

{
  void *pvVar1;
  undefined4 uVar2;
  size_t __n;
  uint uVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar3 = param_2[1] - *param_2;
  if (uVar3 != 0) {
    if ((int)uVar3 < 0) {
      uVar2 = std::__ndk1::__vector_base_common<true>::__throw_length_error();
      pvVar1 = (void *)*param_1;
      if (pvVar1 != (void *)0x0) {
        param_1[1] = pvVar1;
        operator_delete(pvVar1);
      }
                    /* WARNING: Subroutine does not return */
      _Unwind_Resume(uVar2);
    }
    pvVar1 = operator_new(uVar3);
    *param_1 = pvVar1;
    param_1[1] = pvVar1;
    param_1[2] = (void *)((int)pvVar1 + ((int)uVar3 >> 2) * 4);
    __n = param_2[1] - *param_2;
    if (0 < (int)__n) {
      memcpy(pvVar1,(void *)*param_2,__n);
      pvVar1 = (void *)((int)pvVar1 + __n);
    }
    param_1[1] = pvVar1;
  }
  return param_1;
}


// ==== 00014d5a  FUN_00014d5a  size=656

void FUN_00014d5a(int *param_1,int *param_2)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  int *piVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  
  piVar11 = (int *)*param_2;
  piVar4 = param_2;
  if (piVar11 == (int *)0x0) {
LAB_00014d74:
    piVar11 = (int *)piVar4[1];
    if (piVar11 != (int *)0x0) goto LAB_00014da8;
    piVar11 = (int *)0x0;
    bVar1 = true;
    piVar7 = (int *)piVar4[2];
    bVar2 = bVar1;
    if ((int *)*piVar7 == piVar4) goto LAB_00014d8e;
  }
  else {
    piVar7 = (int *)param_2[1];
    if ((int *)param_2[1] != (int *)0x0) {
      do {
        piVar4 = piVar7;
        piVar7 = (int *)*piVar4;
      } while ((int *)*piVar4 != (int *)0x0);
      goto LAB_00014d74;
    }
LAB_00014da8:
    bVar2 = false;
    bVar1 = false;
    piVar11[2] = piVar4[2];
    piVar7 = (int *)piVar4[2];
    if ((int *)*piVar7 == piVar4) {
LAB_00014d8e:
      *piVar7 = (int)piVar11;
      if (piVar4 == param_1) {
        piVar7 = (int *)0x0;
        cVar3 = (char)piVar4[3];
        param_1 = piVar11;
      }
      else {
        piVar7 = *(int **)(piVar4[2] + 4);
        cVar3 = (char)piVar4[3];
      }
      goto joined_r0x00014dc6;
    }
  }
  piVar7[1] = (int)piVar11;
  piVar7 = *(int **)piVar4[2];
  cVar3 = (char)piVar4[3];
  bVar2 = bVar1;
joined_r0x00014dc6:
  if (piVar4 != param_2) {
    iVar8 = param_2[2];
    piVar4[2] = iVar8;
    iVar9 = *(int *)param_2[2] - (int)param_2;
    if (iVar9 != 0) {
      iVar9 = 1;
    }
    *(int **)(iVar8 + iVar9 * 4) = piVar4;
    iVar8 = *param_2;
    *piVar4 = iVar8;
    *(int **)(iVar8 + 8) = piVar4;
    iVar8 = param_2[1];
    piVar4[1] = iVar8;
    if (iVar8 != 0) {
      *(int **)(iVar8 + 8) = piVar4;
    }
    *(char *)(piVar4 + 3) = (char)param_2[3];
    if (param_1 == param_2) {
      param_1 = piVar4;
    }
  }
  if (cVar3 == '\0' || param_1 == (int *)0x0) {
    return;
  }
  if (!bVar2) {
    *(undefined1 *)(piVar11 + 3) = 1;
    return;
  }
  while( true ) {
    puVar5 = (undefined4 *)piVar7[2];
    if ((int *)*puVar5 != piVar7) break;
    if ((char)piVar7[3] == '\0') {
      *(undefined1 *)(piVar7 + 3) = 1;
      *(undefined1 *)(puVar5 + 3) = 0;
      piVar4 = (int *)piVar7[2];
      iVar8 = *piVar4;
      iVar9 = *(int *)(iVar8 + 4);
      *piVar4 = iVar9;
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar4;
      }
      *(int *)(iVar8 + 8) = piVar4[2];
      piVar10 = (int *)piVar4[2];
      piVar11 = piVar10 + 1;
      if ((int *)*piVar10 == piVar4) {
        piVar11 = piVar10;
      }
      *piVar11 = iVar8;
      *(int **)(iVar8 + 4) = piVar4;
      piVar4[2] = iVar8;
      piVar4 = *(int **)piVar7[1];
      if (param_1 == (int *)piVar7[1]) {
        param_1 = piVar7;
      }
      iVar8 = *piVar4;
    }
    else {
      iVar8 = *piVar7;
      piVar4 = piVar7;
    }
    if ((iVar8 != 0) && (*(char *)(iVar8 + 0xc) == '\0')) {
LAB_00014f7c:
      *(undefined1 *)(piVar4 + 3) = *(undefined1 *)(piVar4[2] + 0xc);
      *(undefined1 *)(piVar4[2] + 0xc) = 1;
      *(undefined1 *)(*piVar4 + 0xc) = 1;
      piVar4 = (int *)piVar4[2];
      iVar8 = *piVar4;
      iVar9 = *(int *)(iVar8 + 4);
      *piVar4 = iVar9;
      if (iVar9 != 0) {
        *(int **)(iVar9 + 8) = piVar4;
      }
      *(int *)(iVar8 + 8) = piVar4[2];
      piVar7 = (int *)piVar4[2];
      piVar11 = piVar7 + 1;
      if ((int *)*piVar7 == piVar4) {
        piVar11 = piVar7;
      }
      *piVar11 = iVar8;
      *(int **)(iVar8 + 4) = piVar4;
      piVar4[2] = iVar8;
      return;
    }
    iVar9 = piVar4[1];
    if ((iVar9 != 0) && (*(char *)(iVar9 + 0xc) == '\0')) {
      if (iVar8 != 0) {
        if (*(char *)(iVar8 + 0xc) == '\0') goto LAB_00014f7c;
        iVar9 = piVar4[1];
      }
      *(undefined1 *)(iVar9 + 0xc) = 1;
      piVar11 = (int *)piVar4[1];
      *(undefined1 *)(piVar4 + 3) = 0;
      iVar8 = *piVar11;
      piVar4[1] = iVar8;
      if (iVar8 != 0) {
        *(int **)(iVar8 + 8) = piVar4;
      }
      piVar11[2] = piVar4[2];
      puVar6 = (undefined4 *)piVar4[2];
      puVar5 = puVar6 + 1;
      if ((int *)*puVar6 == piVar4) {
        puVar5 = puVar6;
      }
      *puVar5 = piVar11;
      *piVar11 = (int)piVar4;
      piVar4[2] = (int)piVar11;
      piVar4 = piVar11;
      goto LAB_00014f7c;
    }
    piVar11 = (int *)piVar4[2];
    *(undefined1 *)(piVar4 + 3) = 0;
    piVar4 = piVar11;
    if (piVar11 == param_1) {
LAB_00014f06:
      *(undefined1 *)(piVar4 + 3) = 1;
      return;
    }
LAB_00014ed8:
    piVar4 = piVar11;
    if ((char)piVar11[3] == '\0') goto LAB_00014f06;
    puVar6 = (undefined4 *)piVar11[2];
    puVar5 = puVar6 + 1;
    if ((int *)*puVar6 != piVar11) {
      puVar5 = puVar6;
    }
    piVar7 = (int *)*puVar5;
  }
  if ((char)piVar7[3] == '\0') {
    *(undefined1 *)(piVar7 + 3) = 1;
    *(undefined1 *)(puVar5 + 3) = 0;
    iVar8 = piVar7[2];
    piVar4 = *(int **)(iVar8 + 4);
    iVar9 = *piVar4;
    *(int *)(iVar8 + 4) = iVar9;
    if (iVar9 != 0) {
      *(int *)(iVar9 + 8) = iVar8;
    }
    piVar4[2] = *(int *)(iVar8 + 8);
    piVar10 = *(int **)(iVar8 + 8);
    piVar11 = piVar10 + 1;
    if (*piVar10 == iVar8) {
      piVar11 = piVar10;
    }
    *piVar11 = (int)piVar4;
    *piVar4 = iVar8;
    *(int **)(iVar8 + 8) = piVar4;
    piVar4 = (int *)((int *)*piVar7)[1];
    if (param_1 == (int *)*piVar7) {
      param_1 = piVar7;
    }
    iVar8 = *piVar4;
    piVar7 = piVar4;
    if (iVar8 != 0) goto LAB_00014e68;
LAB_00014e6e:
    iVar9 = piVar7[1];
    if ((iVar9 == 0) || (piVar4 = piVar7, *(char *)(iVar9 + 0xc) != '\0')) {
      piVar11 = (int *)piVar7[2];
      *(undefined1 *)(piVar7 + 3) = 0;
      piVar4 = param_1;
      if (piVar11 != param_1) goto LAB_00014ed8;
      goto LAB_00014f06;
    }
LAB_00014f10:
    piVar11 = piVar4;
    if (*(char *)(iVar9 + 0xc) == '\0') goto LAB_00014fb4;
  }
  else {
    iVar8 = *piVar7;
    piVar4 = piVar7;
    if (iVar8 == 0) goto LAB_00014e6e;
LAB_00014e68:
    piVar7 = piVar4;
    if (*(char *)(iVar8 + 0xc) != '\0') goto LAB_00014e6e;
    iVar9 = piVar4[1];
    piVar11 = piVar4;
    if (iVar9 != 0) goto LAB_00014f10;
  }
  *(undefined1 *)(iVar8 + 0xc) = 1;
  piVar4 = (int *)*piVar11;
  *(undefined1 *)(piVar11 + 3) = 0;
  iVar8 = piVar4[1];
  *piVar11 = iVar8;
  if (iVar8 != 0) {
    *(int **)(iVar8 + 8) = piVar11;
  }
  piVar4[2] = piVar11[2];
  puVar6 = (undefined4 *)piVar11[2];
  puVar5 = puVar6 + 1;
  if ((int *)*puVar6 == piVar11) {
    puVar5 = puVar6;
  }
  *puVar5 = piVar4;
  piVar4[1] = (int)piVar11;
  piVar11[2] = (int)piVar4;
LAB_00014fb4:
  *(undefined1 *)(piVar4 + 3) = *(undefined1 *)(piVar4[2] + 0xc);
  *(undefined1 *)(piVar4[2] + 0xc) = 1;
  *(undefined1 *)(piVar4[1] + 0xc) = 1;
  iVar8 = piVar4[2];
  piVar4 = *(int **)(iVar8 + 4);
  iVar9 = *piVar4;
  *(int *)(iVar8 + 4) = iVar9;
  if (iVar9 != 0) {
    *(int *)(iVar9 + 8) = iVar8;
  }
  piVar4[2] = *(int *)(iVar8 + 8);
  piVar7 = *(int **)(iVar8 + 8);
  piVar11 = piVar7 + 1;
  if (*piVar7 == iVar8) {
    piVar11 = piVar7;
  }
  *piVar11 = (int)piVar4;
  *piVar4 = iVar8;
  *(int **)(iVar8 + 8) = piVar4;
  return;
}


// ==== 00014fea  FUN_00014fea  size=52

undefined4 FUN_00014fea(undefined4 *param_1)

{
  pthread_key_t *ppVar1;
  __thread_struct *this;
  void *pvVar2;
  
  ppVar1 = (pthread_key_t *)std::__ndk1::__thread_local_data();
  pvVar2 = (void *)*param_1;
  *param_1 = 0;
  pthread_setspecific(*ppVar1,pvVar2);
  (*(code *)param_1[1])(param_1[2]);
  this = (__thread_struct *)*param_1;
  *param_1 = 0;
  if (this != (__thread_struct *)0x0) {
    pvVar2 = (void *)std::__ndk1::__thread_struct::~__thread_struct(this);
    operator_delete(pvVar2);
  }
  operator_delete(param_1);
  return 0;
}


// ==== 00015042  FUN_00015042  size=162

void FUN_00015042(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  void *pvVar5;
  void *pvVar6;
  uint uVar7;
  size_t sVar8;
  void *__src;
  undefined8 uVar9;
  
  pvVar5 = (void *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)pvVar5)) {
    if (param_2 != 0) {
      FUN_00015abc(pvVar5,param_2);
      pvVar5 = (void *)((int)pvVar5 + param_2);
    }
    param_1[1] = pvVar5;
    return;
  }
  __src = (void *)*param_1;
  sVar8 = (int)pvVar5 - (int)__src;
  uVar7 = sVar8 + param_2;
  if ((int)uVar7 < 0) {
    uVar9 = std::__ndk1::__vector_base_common<true>::__throw_length_error();
    uVar7 = (uint)((ulonglong)uVar9 >> 0x20);
    puVar3 = (undefined4 *)uVar9;
    pvVar5 = (void *)puVar3[1];
    if (uVar7 <= (uint)(puVar3[2] - (int)pvVar5 >> 2)) {
      if (uVar7 != 0) {
        FUN_00015abc(pvVar5,uVar7 << 2);
        pvVar5 = (void *)((int)pvVar5 + uVar7 * 4);
      }
      puVar3[1] = pvVar5;
      return;
    }
    __src = (void *)*puVar3;
    sVar8 = (int)pvVar5 - (int)__src;
    uVar2 = uVar7 + ((int)sVar8 >> 2);
    if (0x3fffffff < uVar2) {
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_0001519a:
                    /* WARNING: Subroutine does not return */
      FUN_00014570((char *)(DAT_000151a4 + 0x151a0));
    }
    iVar4 = puVar3[2] - (int)__src;
    uVar1 = iVar4 >> 1;
    if (uVar2 <= uVar1) {
      uVar2 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar4 >> 2)) {
      uVar2 = 0x3fffffff;
    }
    if (uVar2 == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar2) goto LAB_0001519a;
      pvVar5 = operator_new(uVar2 << 2);
    }
    pvVar6 = (void *)((int)pvVar5 + ((int)sVar8 >> 2) * 4);
    FUN_00015abc(pvVar6,uVar7 << 2);
    if (0 < (int)sVar8) {
      memcpy(pvVar5,__src,sVar8);
      __src = (void *)*puVar3;
    }
    *puVar3 = pvVar5;
    puVar3[1] = (void *)((int)pvVar6 + uVar7 * 4);
    puVar3[2] = (void *)((int)pvVar5 + uVar2 * 4);
    if (__src == (void *)0x0) {
      return;
    }
  }
  else {
    uVar2 = param_1[2] - (int)__src;
    if (uVar7 <= uVar2 * 2) {
      uVar7 = uVar2 * 2;
    }
    if (0x3ffffffe < uVar2) {
      uVar7 = 0x7fffffff;
    }
    if (uVar7 == 0) {
      pvVar5 = (void *)0x0;
    }
    else {
      pvVar5 = operator_new(uVar7);
    }
    FUN_00015abc((void *)((int)pvVar5 + sVar8),param_2);
    if (0 < (int)sVar8) {
      memcpy(pvVar5,__src,sVar8);
      __src = (void *)*param_1;
    }
    *param_1 = pvVar5;
    param_1[1] = (int)((int)pvVar5 + sVar8) + param_2;
    param_1[2] = uVar7 + (int)pvVar5;
    if (__src == (void *)0x0) {
      return;
    }
  }
  (*(code *)PTR_operator_delete_000177ac)(__src);
  return;
}


// ==== 000150e4  FUN_000150e4  size=202

void FUN_000150e4(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  void *pvVar3;
  void *pvVar4;
  uint uVar5;
  size_t __n;
  void *__src;
  
  pvVar4 = (void *)param_1[1];
  if (param_2 <= (uint)(param_1[2] - (int)pvVar4 >> 2)) {
    if (param_2 != 0) {
      FUN_00015abc(pvVar4,param_2 << 2);
      pvVar4 = (void *)((int)pvVar4 + param_2 * 4);
    }
    param_1[1] = pvVar4;
    return;
  }
  __src = (void *)*param_1;
  __n = (int)pvVar4 - (int)__src;
  uVar5 = param_2 + ((int)__n >> 2);
  if (0x3fffffff < uVar5) {
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_0001519a:
                    /* WARNING: Subroutine does not return */
    FUN_00014570((char *)(DAT_000151a4 + 0x151a0));
  }
  iVar2 = param_1[2] - (int)__src;
  uVar1 = iVar2 >> 1;
  if (uVar5 <= uVar1) {
    uVar5 = uVar1;
  }
  if (0x1ffffffe < (uint)(iVar2 >> 2)) {
    uVar5 = 0x3fffffff;
  }
  if (uVar5 == 0) {
    pvVar4 = (void *)0x0;
  }
  else {
    if (0x3fffffff < uVar5) goto LAB_0001519a;
    pvVar4 = operator_new(uVar5 << 2);
  }
  pvVar3 = (void *)((int)pvVar4 + ((int)__n >> 2) * 4);
  FUN_00015abc(pvVar3,param_2 << 2);
  if (0 < (int)__n) {
    memcpy(pvVar4,__src,__n);
    __src = (void *)*param_1;
  }
  *param_1 = pvVar4;
  param_1[1] = (void *)((int)pvVar3 + param_2 * 4);
  param_1[2] = (void *)((int)pvVar4 + uVar5 * 4);
  if (__src == (void *)0x0) {
    return;
  }
  (*(code *)PTR_operator_delete_000177ac)(__src);
  return;
}


// ==== 000151a8  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeCreate  size=26

void * Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeCreate(int *param_1)

{
  void *pvVar1;
  
  pvVar1 = operator_new(0x160);
  FUN_000127e0((int)pvVar1,param_1);
  return pvVar1;
}


// ==== 000151d0  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeStart  size=172

void Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeStart
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int local_18;
  pthread_t local_14;
  
  iVar1 = DAT_00012c60;
  if (param_3 == 0 && param_4 == 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  if ((*(int *)(param_3 + 0x10) == 2) && (*(int *)(param_3 + 0x104) != 0)) {
    iVar2 = *(int *)(*(int *)(param_3 + 0x104) + 8);
    bVar3 = iVar2 != 0;
    if (bVar3) {
      iVar2 = *(int *)(param_3 + 0x108);
    }
    if (bVar3 && iVar2 != 0) {
      DataMemoryBarrier(0x1b);
      *(undefined4 *)(param_3 + 0x10) = 0;
      DataMemoryBarrier(0x1b);
      local_18 = param_3;
      FUN_00012c70(&local_14,*(undefined4 *)(iVar1 + 0x12bf6),&local_18);
      if (*(int *)(param_3 + 8) == 0) {
        *(pthread_t *)(param_3 + 8) = local_14;
        local_14 = 0;
        std::__ndk1::thread::~thread((thread *)&local_14);
        local_18 = param_3;
        FUN_00012c70(&local_14,*(undefined4 *)(DAT_00012c64 + 0x12c1e),&local_18);
        if (*(int *)(param_3 + 0xc) == 0) {
          *(pthread_t *)(param_3 + 0xc) = local_14;
          local_14 = 0;
          std::__ndk1::thread::~thread((thread *)&local_14);
          local_18 = param_3;
          FUN_00012c70(&local_14,*(undefined4 *)(DAT_00012c68 + 0x12c40),&local_18);
          if (*(int *)(param_3 + 4) == 0) {
            *(pthread_t *)(param_3 + 4) = local_14;
            local_14 = 0;
            std::__ndk1::thread::~thread((thread *)&local_14);
            return;
          }
        }
      }
                    /* WARNING: Subroutine does not return */
      std::terminate();
    }
  }
  return;
}


// ==== 000151de  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeStop  size=32

int Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeStop
              (undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_3 != 0 || param_4 != 0) {
    iVar1 = FUN_000143f0(param_3);
    FUN_00012d08(param_3);
    return iVar1;
  }
  return 0;
}


// ==== 000151fe  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeDestroy  size=46

int Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeDestroy
              (int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  void *pvVar2;
  
  if (param_3 != 0 || param_4 != 0) {
    iVar1 = FUN_000143f0(param_3);
    FUN_00013bba(param_3,param_1);
    pvVar2 = (void *)FUN_00012a5c(param_3);
    operator_delete(pvVar2);
    return iVar1;
  }
  return 0;
}


// ==== 0001522c  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeOnPositionReset  size=32

int Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeOnPositionReset
              (undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_3 != 0 || param_4 != 0) {
    iVar1 = FUN_000143f0(param_3);
    FUN_000143d6(param_3);
    return iVar1;
  }
  return 0;
}


// ==== 0001524c  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeSetFormat  size=146

void Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeSetFormat
               (int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,int param_6,
               undefined4 param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10,
               undefined4 param_11,undefined4 param_12,undefined4 param_13,int param_14)

{
  void *pvVar1;
  uint uVar2;
  undefined4 uVar3;
  
  if (param_3 != 0 || param_4 != 0) {
    if (param_14 == 0) {
      pvVar1 = (void *)0x0;
      uVar2 = 0;
    }
    else {
      pvVar1 = (void *)(**(code **)(*param_1 + 0x2e0))(param_1,param_14,0);
      uVar2 = (**(code **)(*param_1 + 0x2ac))(param_1,param_14);
    }
    uVar3 = (**(code **)(*param_1 + 0x2a4))(param_1,param_7,0);
    if (param_5 != 0) {
      param_5 = 1;
    }
    if (param_6 != 0) {
      param_6 = 1;
    }
    FUN_00013a00(param_3,(char)param_5,(char)param_6,uVar3,param_8,param_9,param_10,param_11,
                 param_12,param_13,pvVar1,uVar2);
  }
  return;
}


// ==== 000152de  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeSetOutputSurface  size=60

void Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeSetOutputSurface
               (int *param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  bool bVar2;
  
  bVar2 = param_3 == 0 && param_4 == 0;
  if (param_3 != 0 || param_4 != 0) {
    bVar2 = param_5 == 0;
    param_4 = param_5;
  }
  if (!bVar2) {
    if (*(int *)(param_3 + 0x108) != 0) {
      (**(code **)(*param_1 + 0x58))(param_1);
    }
    uVar1 = (**(code **)(*param_1 + 0x54))(param_1,param_4);
    *(undefined4 *)(param_3 + 0x108) = uVar1;
    return;
  }
  return;
}


// ==== 000152f4  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeReleaseOutputSurface  size=16

void Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeReleaseOutputSurface
               (int *param_1,undefined4 param_2,int param_3,int param_4)

{
  void *pvVar1;
  
  if (param_3 == 0 && param_4 == 0) {
    return;
  }
  FUN_00012d08(param_3);
  pvVar1 = *(void **)(param_3 + 0x100);
  *(undefined4 *)(param_3 + 0x100) = 0;
  if (pvVar1 != (void *)0x0) {
    if (*(int *)((int)pvVar1 + 8) != 0) {
      AMediaFormat_delete();
      *(undefined4 *)((int)pvVar1 + 8) = 0;
    }
    if (*(int *)((int)pvVar1 + 0xc) != 0) {
      AMediaCrypto_delete();
      *(undefined4 *)((int)pvVar1 + 0xc) = 0;
    }
    if (*(int *)((int)pvVar1 + 0x10) != 0) {
      AMediaCodec_delete();
    }
    operator_delete(pvVar1);
  }
  if (*(int *)(param_3 + 0x108) != 0) {
    (**(code **)(*param_1 + 0x58))(param_1);
    *(undefined4 *)(param_3 + 0x108) = 0;
  }
  return;
}


// ==== 00015304  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeWriteBuffer  size=76

void Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeWriteBuffer
               (int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6,
               undefined4 param_7,undefined4 param_8,uint param_9,int param_10,int param_11,
               int param_12)

{
  void *pvVar1;
  bool bVar2;
  
  if (param_5 != 0) {
    pvVar1 = (void *)(**(code **)(*param_1 + 0x398))();
    if (param_6 != 0) {
      bVar2 = param_3 == 0 && param_4 == 0;
      if (param_3 != 0 || param_4 != 0) {
        bVar2 = pvVar1 == (void *)0x0;
      }
      if (!bVar2) {
        if (param_12 != 0) {
          param_12 = 1;
        }
        FUN_00013e80(param_3,pvVar1,param_6,param_7,param_9,param_10,param_11,param_12);
        return;
      }
    }
  }
  return;
}


// ==== 00015350  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeWriteBufferWithCrypto  size=300

void Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeWriteBufferWithCrypto
               (int *param_1,undefined4 param_2,int param_3,int param_4,int param_5,uint param_6,
               undefined4 param_7,undefined4 param_8,uint param_9,int param_10,int param_11,
               int param_12,int param_13,int param_14,undefined4 param_15,int param_16,int param_17,
               undefined4 param_18)

{
  uint uVar1;
  void *pvVar2;
  uint uVar3;
  void *pvVar4;
  uint uVar5;
  void *local_34;
  uint local_30;
  void *local_2c;
  void *local_28;
  
  if (param_3 != 0 || param_4 != 0) {
    if (param_5 == 0) {
      local_28 = (void *)0x0;
    }
    else {
      local_28 = (void *)(**(code **)(*param_1 + 0x398))(param_1);
    }
    if (param_13 == 0) {
      local_2c = (void *)0x0;
      local_30 = 0;
    }
    else {
      local_2c = (void *)(**(code **)(*param_1 + 0x2e0))(param_1,param_13,0);
      local_30 = (**(code **)(*param_1 + 0x2ac))(param_1,param_13);
    }
    if (param_14 == 0) {
      uVar1 = 0;
      local_34 = (void *)0x0;
    }
    else {
      local_34 = (void *)(**(code **)(*param_1 + 0x2e0))(param_1,param_14,0);
      uVar1 = (**(code **)(*param_1 + 0x2ac))(param_1,param_14);
    }
    if (param_16 == 0) {
      pvVar2 = (void *)0x0;
    }
    else {
      pvVar2 = (void *)(**(code **)(*param_1 + 0x2ec))(param_1,param_16,0);
    }
    uVar3 = (**(code **)(*param_1 + 0x2ac))(param_1,param_16);
    if (param_17 == 0) {
      pvVar4 = (void *)0x0;
    }
    else {
      pvVar4 = (void *)(**(code **)(*param_1 + 0x2ec))(param_1,param_17,0);
    }
    uVar5 = (**(code **)(*param_1 + 0x2ac))(param_1,param_17);
    if (param_12 != 0) {
      param_12 = 1;
    }
    FUN_00014038(param_3,local_28,param_6,param_7,param_9,param_10,param_11,param_12,local_2c,
                 local_30,local_34,uVar1,pvVar2,uVar3,pvVar4,uVar5,param_15,param_18);
    return;
  }
  return;
}


// ==== 0001547c  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeWriteCsdBuffer  size=160

void Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeWriteCsdBuffer
               (int *param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
               int param_6)

{
  void *__src;
  uint __n;
  undefined4 uVar1;
  int unaff_r6;
  bool bVar2;
  void *local_20;
  void *local_1c;
  
  bVar2 = param_3 == 0 && param_4 == 0;
  if (param_3 != 0 || param_4 != 0) {
    bVar2 = param_6 == 0;
    unaff_r6 = param_6;
  }
  if (!bVar2) {
    __src = (void *)(**(code **)(*param_1 + 0x2e0))(param_1,unaff_r6,0);
    __n = (**(code **)(*param_1 + 0x2ac))(param_1,unaff_r6);
    uVar1 = (**(code **)(*param_1 + 0x2a4))(param_1,param_5,0);
    local_20 = (void *)0x0;
    local_1c = (void *)0x0;
    if (__n != 0) {
      FUN_00015042(&local_20,__n);
    }
    memmove(local_20,__src,__n);
    AMediaFormat_setBuffer(*(undefined4 *)(*(int *)(param_3 + 0x104) + 8),uVar1,local_20,__n);
    if (local_20 != (void *)0x0) {
      local_1c = local_20;
      operator_delete(local_20);
    }
    return;
  }
  return;
}


// ==== 000154d4  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeRequestVideoBufferRelease  size=86

void Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeRequestVideoBufferRelease
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4,undefined4 param_5,
               undefined4 param_6)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  
  if (param_3 != 0 || param_4 != 0) {
    DataMemoryBarrier(0x1b);
    iVar2 = param_3 + (*(int *)(param_3 + 0x50) % 4) * 8;
    *(undefined4 *)(iVar2 + 0x60) = param_5;
    *(undefined4 *)(iVar2 + 100) = param_6;
    FUN_00013cce((undefined4 *)(param_3 + 0x110));
    piVar3 = (int *)(param_3 + 0x50);
    DataMemoryBarrier(0x1b);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    DataMemoryBarrier(0x1b);
    return;
  }
  return;
}


// ==== 000154e8  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeIsOutputStreamEnded  size=20

bool Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeIsOutputStreamEnded
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  
  if (param_3 != 0 || param_4 != 0) {
    bVar1 = FUN_00013c10(param_3);
    return bVar1;
  }
  return false;
}


// ==== 000154fc  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeGetNextRenderBufferPresentationTime  size=94

undefined8
Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeGetNextRenderBufferPresentationTime
          (undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (param_3 == 0 && param_4 == 0) {
    return 0x7fffffffffffffff;
  }
  DataMemoryBarrier(0x1b);
  if ((*(byte *)(param_3 + 0x58) & 1) != 0) {
    std::__ndk1::mutex::lock();
    puVar1 = *(undefined4 **)(param_3 + 0x110);
    if (puVar1 == *(undefined4 **)(param_3 + 0x114)) {
      uVar2 = 0x7fffffff;
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = *puVar1;
      uVar2 = puVar1[1];
    }
    std::__ndk1::mutex::unlock();
    return CONCAT44(uVar2,uVar3);
  }
  return 0x7fffffffffffffff;
}


// ==== 00015512  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeIsExtractedBufferReady  size=20

bool Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeIsExtractedBufferReady
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  
  if (param_3 != 0 || param_4 != 0) {
    bVar1 = FUN_00013e60(param_3);
    return bVar1;
  }
  return false;
}


// ==== 00015526  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeGetBuffersInCodecCount  size=32

int Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeGetBuffersInCodecCount
              (undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  if (param_3 == 0 && param_4 == 0) {
    return 0;
  }
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return *(int *)(param_3 + 0x48) - *(int *)(param_3 + 0x54);
}


// ==== 00015538  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeFetchLastRenderTextureSize  size=124

void Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeFetchLastRenderTextureSize
               (int *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 local_448 [2];
  undefined4 local_440;
  undefined4 uStack_43c;
  int local_430;
  int iStack_42c;
  undefined1 auStack_420 [1028];
  int local_1c;
  
  piVar2 = *(int **)(DAT_000155b4 + 0x15548);
  local_1c = *piVar2;
  if ((param_3 == 0 && param_4 == 0) ||
     (FUN_00014410((undefined8 *)local_448,param_3), local_430 == 0 && iStack_42c == 0)) {
    uVar1 = 0;
  }
  else {
    FUN_00015abc(auStack_420,0x400);
    FUN_000155b8(auStack_420,local_440,uStack_43c,local_448[0]);
    uVar1 = (**(code **)(*param_1 + 0x29c))(param_1,auStack_420);
  }
  if (*piVar2 != local_1c) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar1);
  }
  return;
}


// ==== 000155b8  FUN_000155b8  size=40

void FUN_000155b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_4;
  
  local_4 = param_4;
  __vsprintf_chk(param_1,0,0x400,DAT_000155e0 + 0x155cc,&local_4);
  return;
}


// ==== 000155e4  JNI_OnLoad  size=128

undefined4 JNI_OnLoad(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_e8 [208];
  int *local_18;
  
  uVar3 = 0x10006;
  iVar1 = (**(code **)(*param_1 + 0x18))(param_1,&local_18,0x10006);
  if (iVar1 != 0) {
    return 0xffffffff;
  }
  iVar1 = (**(code **)(*local_18 + 0x18))(local_18,DAT_00015664 + 0x15610);
  if ((iVar1 != 0) && (iVar2 = (**(code **)(*local_18 + 0x390))(), iVar2 == 0)) {
    memcpy(auStack_e8,(void *)(DAT_00015670 + 0x15644),0xcc);
    iVar1 = (**(code **)(*local_18 + 0x35c))(local_18,iVar1,auStack_e8,0x11);
    if (iVar1 != 0) {
      uVar3 = 0xffffffff;
    }
    return uVar3;
  }
  __android_log_print(3,DAT_00015668 + 0x1562a,DAT_0001566c + 0x1562c);
  return 0xffffffff;
}


// ==== 00015674  FUN_00015674  size=292

void FUN_00015674(uint param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined1 uVar1;
  undefined2 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 local_20;
  undefined8 *puStack_18;
  
  puStack_18 = param_3;
  local_20._0_4_ = param_1;
  local_20._4_4_ = param_2;
  switch(param_1) {
  case 0:
    return;
  case 1:
    uVar1 = FUN_00015944((undefined1 *)param_2);
    *(undefined1 *)param_3 = uVar1;
    return;
  case 2:
    if (((uint)param_2 & 1) == 0) {
      uVar2 = FUN_00015990((undefined2 *)param_2);
      *(undefined2 *)param_3 = uVar2;
      return;
    }
    goto LAB_00015710;
  case 3:
LAB_00015710:
    uVar4 = (uint)param_2 & 3;
    if (uVar4 + param_1 < 5) {
      uVar3 = FUN_000159dc((undefined4 *)((uint)param_2 & 0xfffffffc));
      local_20 = CONCAT44(local_20._4_4_,uVar3);
      goto LAB_0001574c;
    }
    break;
  case 4:
    if (((uint)param_2 & 3) == 0) {
      uVar3 = FUN_000159dc((undefined4 *)param_2);
      *(undefined4 *)param_3 = uVar3;
      return;
    }
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  case 8:
    if (((uint)param_2 & 7) == 0) {
      uVar7 = FUN_00015a28(param_2);
      *param_3 = uVar7;
      return;
    }
  default:
    goto switchD_0001568c_default;
  }
  uVar4 = (uint)param_2 & 7;
  if (8 < uVar4 + param_1) {
switchD_0001568c_default:
    FUN_000158ac((uint)param_2,param_1);
    memcpy(param_3,param_2,param_1);
    uVar4 = (uint)param_2 >> 6 & 0x3f;
    if (0xfff < param_1) {
      param_1 = 0x1000;
    }
    uVar5 = 0;
    iVar6 = DAT_00015940 + 0x15920;
    do {
      pthread_mutex_unlock((pthread_mutex_t *)(iVar6 + uVar4 * 0x40));
      uVar5 = uVar5 + 0x40;
      if (uVar4 == 0x3f) {
        uVar4 = 0;
      }
      else {
        uVar4 = uVar4 + 1;
      }
    } while (uVar5 < param_1);
    return;
  }
  local_20 = FUN_00015a28((undefined8 *)((uint)param_2 & 0xfffffff8));
LAB_0001574c:
  memcpy(param_3,(void *)((int)&local_20 + uVar4),param_1);
  return;
}


// ==== 00015798  FUN_00015798  size=408

void FUN_00015798(uint param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined1 uVar1;
  undefined2 uVar2;
  code *UNRECOVERED_JUMPTABLE_01;
  code *UNRECOVERED_JUMPTABLE_00;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  UNRECOVERED_JUMPTABLE = DAT_00015a24;
  UNRECOVERED_JUMPTABLE_00 = DAT_000159d8;
  UNRECOVERED_JUMPTABLE_01 = DAT_0001598c;
  switch(param_1) {
  case 0:
    return;
  case 1:
    uVar1 = *(undefined1 *)param_3;
    (*DAT_0001598c)();
    *(undefined1 *)param_2 = uVar1;
                    /* WARNING: Could not recover jumptable at 0x00015988. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_01)();
    return;
  case 2:
    if (((uint)param_2 & 1) == 0) {
      uVar2 = *(undefined2 *)param_3;
      (*DAT_000159d8)();
      *(undefined2 *)param_2 = uVar2;
                    /* WARNING: Could not recover jumptable at 0x000159d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE_00)();
      return;
    }
    break;
  case 3:
    break;
  case 4:
    if (((uint)param_2 & 3) == 0) {
      uVar3 = *param_3;
      (*DAT_00015a24)(param_2,uVar3,param_4);
      *param_2 = uVar3;
                    /* WARNING: Could not recover jumptable at 0x00015a20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    break;
  case 5:
    break;
  case 6:
    break;
  case 7:
    break;
  case 8:
    if (((uint)param_2 & 7) == 0) {
      FUN_00015a4c(param_2,param_2,*param_3,param_3[1]);
      return;
    }
  }
  FUN_000158ac((uint)param_2,param_1);
  memcpy(param_2,param_3,param_1);
  uVar4 = (uint)param_2 >> 6 & 0x3f;
  if (0xfff < param_1) {
    param_1 = 0x1000;
  }
  uVar5 = 0;
  iVar6 = DAT_00015940 + 0x15920;
  do {
    pthread_mutex_unlock((pthread_mutex_t *)(iVar6 + uVar4 * 0x40));
    uVar5 = uVar5 + 0x40;
    if (uVar4 == 0x3f) {
      uVar4 = 0;
    }
    else {
      uVar4 = uVar4 + 1;
    }
  } while (uVar5 < param_1);
  return;
}


// ==== 0001587c  FUN_0001587c  size=20

void FUN_0001587c(uint param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(DAT_00015890 + 0x1588c + (param_1 & 0xfc0)));
  return;
}


// ==== 00015894  FUN_00015894  size=20

void FUN_00015894(uint param_1)

{
  pthread_mutex_unlock((pthread_mutex_t *)(DAT_000158a8 + 0x158a4 + (param_1 & 0xfc0)));
  return;
}


// ==== 000158ac  FUN_000158ac  size=72

void FUN_000158ac(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  
  uVar1 = param_1 >> 6 & 0x3f;
  if (0xfff < param_2) {
    param_2 = 0x1000;
  }
  uVar2 = 0;
  iVar3 = DAT_000158f4 + 0x158d4;
  do {
    pthread_mutex_lock((pthread_mutex_t *)(iVar3 + uVar1 * 0x40));
    uVar2 = uVar2 + 0x40;
    if (uVar1 == 0x3f) {
      uVar1 = 0;
    }
    else {
      uVar1 = uVar1 + 1;
    }
  } while (uVar2 < param_2);
  return;
}


// ==== 00015944  FUN_00015944  size=32

undefined1 FUN_00015944(undefined1 *param_1)

{
  undefined1 uVar1;
  code *pcVar2;
  
  pcVar2 = DAT_00015964;
  (*DAT_00015964)();
  uVar1 = *param_1;
  (*pcVar2)();
  return uVar1;
}


// ==== 00015990  FUN_00015990  size=32

undefined2 FUN_00015990(undefined2 *param_1)

{
  undefined2 uVar1;
  code *pcVar2;
  
  pcVar2 = DAT_000159b0;
  (*DAT_000159b0)();
  uVar1 = *param_1;
  (*pcVar2)();
  return uVar1;
}


// ==== 000159dc  FUN_000159dc  size=32

undefined4 FUN_000159dc(undefined4 *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = DAT_000159fc;
  (*DAT_000159fc)();
  uVar2 = *param_1;
  (*pcVar1)();
  return uVar2;
}


// ==== 00015a28  FUN_00015a28  size=36

undefined8 FUN_00015a28(undefined8 *param_1)

{
  undefined8 uVar1;
  
  FUN_0001587c((uint)param_1);
  uVar1 = *param_1;
  FUN_00015894((uint)param_1);
  return uVar1;
}


// ==== 00015a4c  FUN_00015a4c  size=36

void FUN_00015a4c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0001587c((uint)param_1);
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_00015894((uint)param_1);
  return;
}


// ==== 00015a70  FUN_00015a70  size=40

double FUN_00015a70(undefined4 param_1,int param_2)

{
  return DAT_00015aa0 + (double)(longlong)param_2 * DAT_00015a98 +
         (double)CONCAT44(0x43300000,param_1);
}


// ==== 00015abc  FUN_00015abc  size=20

void FUN_00015abc(void *param_1,size_t param_2)

{
  (*DAT_00017890)(param_1,0,param_2);
  return;
}


// ==== 00015ac4  FUN_00015ac4  size=20

undefined8 FUN_00015ac4(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  uint local_10 [2];
  
  uVar1 = FUN_00015ad8(param_1,param_2,param_3,param_4,local_10);
  return uVar1;
}


// ==== 00015ad8  FUN_00015ad8  size=540

undefined8 FUN_00015ad8(uint param_1,uint param_2,uint param_3,uint param_4,uint *param_5)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint extraout_r1;
  uint extraout_r1_00;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  
  if (param_2 == 0) {
    if (param_4 != 0) {
      param_2 = 0;
      if (param_5 != (uint *)0x0) {
        *param_5 = param_1;
        param_5[1] = 0;
      }
      param_1 = 0;
      goto LAB_00015ca2;
    }
    if (param_5 != (uint *)0x0) {
      param_5[1] = 0;
      FUN_00015ef8(param_1,param_3);
      *param_5 = extraout_r1;
    }
LAB_00015c0e:
    param_1 = FUN_00015cf4(param_1,param_3);
    param_2 = 0;
    goto LAB_00015ca2;
  }
  if (param_3 == 0) {
    if (param_4 == 0) goto LAB_00015ca2;
    if (param_1 == 0) {
      param_1 = param_2;
      param_3 = param_4;
      if (param_5 != (uint *)0x0) {
        *param_5 = 0;
        FUN_00015ef8(param_2,param_4);
        param_5[1] = extraout_r1_00;
      }
      goto LAB_00015c0e;
    }
    if ((param_4 & param_4 - 1) == 0) {
      if (param_5 != (uint *)0x0) {
        *param_5 = param_1;
        param_5[1] = param_4 - 1 & param_2;
      }
      bVar2 = (byte)param_4;
      bVar3 = (byte)(param_4 >> 8);
      bVar4 = (byte)(param_4 >> 0x10);
      bVar1 = (byte)(param_4 >> 0x18);
      param_1 = param_2 >>
                LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 | bVar2 >> 2 & 1)
                                         << 1 | bVar2 >> 3 & 1) << 1 | bVar2 >> 4 & 1) << 1 |
                                      bVar2 >> 5 & 1) << 1 | bVar2 >> 6 & 1) << 1 | bVar2 >> 7) <<
                        0x18 | (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                                bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                              bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                            bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                        (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 | bVar4 >> 2 & 1)
                                         << 1 | bVar4 >> 3 & 1) << 1 | bVar4 >> 4 & 1) << 1 |
                                      bVar4 >> 5 & 1) << 1 | bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8
                        | (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
      param_2 = 0;
      goto LAB_00015ca2;
    }
    uVar6 = LZCOUNT(param_4) - LZCOUNT(param_2);
    if (uVar6 < 0x1f) {
      uVar5 = uVar6 + 1;
      goto LAB_00015c2c;
    }
  }
  else {
    if (param_4 == 0) {
      if ((param_3 & param_3 - 1) == 0) {
        if (param_5 != (uint *)0x0) {
          *param_5 = param_3 - 1 & param_1;
          param_5[1] = 0;
        }
        if (param_3 != 1) {
          bVar2 = (byte)param_3;
          bVar3 = (byte)(param_3 >> 8);
          bVar4 = (byte)(param_3 >> 0x10);
          bVar1 = (byte)(param_3 >> 0x18);
          uVar6 = LZCOUNT((uint)(byte)((((((((bVar2 & 1) << 1 | bVar2 >> 1 & 1) << 1 |
                                           bVar2 >> 2 & 1) << 1 | bVar2 >> 3 & 1) << 1 |
                                         bVar2 >> 4 & 1) << 1 | bVar2 >> 5 & 1) << 1 |
                                       bVar2 >> 6 & 1) << 1 | bVar2 >> 7) << 0x18 |
                          (uint)(byte)((((((((bVar3 & 1) << 1 | bVar3 >> 1 & 1) << 1 |
                                           bVar3 >> 2 & 1) << 1 | bVar3 >> 3 & 1) << 1 |
                                         bVar3 >> 4 & 1) << 1 | bVar3 >> 5 & 1) << 1 |
                                       bVar3 >> 6 & 1) << 1 | bVar3 >> 7) << 0x10 |
                          (uint)(byte)((((((((bVar4 & 1) << 1 | bVar4 >> 1 & 1) << 1 |
                                           bVar4 >> 2 & 1) << 1 | bVar4 >> 3 & 1) << 1 |
                                         bVar4 >> 4 & 1) << 1 | bVar4 >> 5 & 1) << 1 |
                                       bVar4 >> 6 & 1) << 1 | bVar4 >> 7) << 8 |
                          (uint)(byte)((((((((bVar1 & 1) << 1 | bVar1 >> 1 & 1) << 1 |
                                           bVar1 >> 2 & 1) << 1 | bVar1 >> 3 & 1) << 1 |
                                         bVar1 >> 4 & 1) << 1 | bVar1 >> 5 & 1) << 1 |
                                       bVar1 >> 6 & 1) << 1 | bVar1 >> 7));
          iVar10 = param_2 << 1;
          param_2 = param_2 >> uVar6;
          param_1 = iVar10 << (~uVar6 & 0x1f) | param_1 >> (uVar6 & 0x1f);
        }
        goto LAB_00015ca2;
      }
      uVar5 = (LZCOUNT(param_3) - LZCOUNT(param_2)) + 0x21;
      if (uVar5 == 0x20) goto LAB_00015bea;
      if (uVar5 < 0x20) {
        uVar11 = 0;
        uVar13 = param_1 << (0x20 - uVar5 & 0xff);
        uVar9 = param_2 << (0x20 - uVar5 & 0xff) | param_1 >> (uVar5 & 0xff);
        uVar7 = param_2 >> (uVar5 & 0xff);
        uVar6 = 0;
        if (uVar5 != 0) goto LAB_00015c44;
      }
      else {
        uVar6 = (LZCOUNT(param_3) - LZCOUNT(param_2)) + 1;
        uVar13 = param_2 << (0x40 - uVar5 & 0xff) | param_1 >> (uVar6 & 0xff);
        uVar9 = param_2 >> (uVar6 & 0xff);
        uVar6 = param_1 << (0x40 - uVar5 & 0xff);
        uVar7 = 0;
LAB_00015c44:
        uVar12 = 0;
        do {
          uVar7 = uVar7 << 1 | uVar9 >> 0x1f;
          uVar8 = uVar9 << 1 | uVar13 >> 0x1f;
          uVar11 = (int)(~uVar7 + param_4 + CARRY4(~uVar8,param_3)) >> 0x1f;
          uVar9 = uVar8 - (param_3 & uVar11);
          uVar7 = (uVar7 - (param_4 & uVar11)) - (uint)(uVar8 < (param_3 & uVar11));
          uVar11 = uVar11 & 1;
          uVar13 = uVar13 << 1 | uVar6 >> 0x1f;
          uVar6 = uVar12 | uVar6 << 1;
          uVar5 = uVar5 - 1;
          uVar12 = uVar11;
        } while (uVar5 != 0);
      }
      param_2 = uVar6 >> 0x1f | uVar13 << 1;
      param_1 = uVar6 * 2 + uVar11;
      if (param_5 != (uint *)0x0) {
        *param_5 = uVar9;
        param_5[1] = uVar7;
      }
      goto LAB_00015ca2;
    }
    uVar6 = LZCOUNT(param_4) - LZCOUNT(param_2);
    if (uVar6 < 0x20) {
      uVar5 = uVar6 + 1;
      if (uVar5 == 0x20) {
LAB_00015bea:
        uVar7 = 0;
        uVar5 = 0x20;
        uVar9 = param_2;
        uVar13 = param_1;
      }
      else {
LAB_00015c2c:
        uVar7 = param_2 >> (uVar5 & 0xff);
        uVar9 = param_1 >> (uVar5 & 0xff) | param_2 << (0x1f - uVar6 & 0xff);
        uVar13 = param_1 << (0x1f - uVar6 & 0xff);
      }
      uVar6 = 0;
      goto LAB_00015c44;
    }
  }
  if (param_5 != (uint *)0x0) {
    *param_5 = param_1;
    param_5[1] = param_2;
  }
  param_1 = 0;
  param_2 = 0;
LAB_00015ca2:
  return CONCAT44(param_2,param_1);
}


// ==== 00015cf4  FUN_00015cf4  size=60

void FUN_00015cf4(uint param_1,uint param_2)

{
  if (param_2 == 0) {
    FUN_00015ef4();
    return;
  }
  if (param_2 != 1) {
    if (param_2 <= param_1) {
                    /* WARNING: Could not recover jumptable at 0x00015d24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*(code *)(&UNK_00015ee3 + (LZCOUNT(param_2) - LZCOUNT(param_1)) * -0xe))();
      return;
    }
    return;
  }
  return;
}


// ==== 00015ef4  FUN_00015ef4  size=2

void FUN_00015ef4(void)

{
  return;
}


// ==== 00015ef8  FUN_00015ef8  size=16

void FUN_00015ef8(uint param_1,uint param_2)

{
  uint local_8;
  
  FUN_00015f08(param_1,param_2,&local_8);
  return;
}


// ==== 00015f08  FUN_00015f08  size=74

uint FUN_00015f08(uint param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  
  if (param_2 == 0) {
    uVar1 = FUN_00015ef4();
    return uVar1;
  }
  if (param_2 != 1) {
    if (param_2 <= param_1) {
                    /* WARNING: Could not recover jumptable at 0x00015f38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (*(code *)(&UNK_000160ed + (LZCOUNT(param_2) - LZCOUNT(param_1)) * -0xe))();
      return uVar1;
    }
    *param_3 = param_1;
    return 0;
  }
  *param_3 = 0;
  return param_1;
}


