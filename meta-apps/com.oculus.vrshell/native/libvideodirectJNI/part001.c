/* 00012600  entry */

void processEntry entry(void)

{
  (*(code *)PTR___cxa_finalize_0001778c)((int)&DAT_0001260c + DAT_0001260c);
  return;
}



/* 00012610  FUN_00012610 */

void FUN_00012610(void)

{
  return;
}



/* 00012614  _FINI_0 */

void _FINI_0(void)

{
  return;
}



/* 00012654  FUN_00012654 */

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



/* 000127e0  FUN_000127e0 */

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



/* 000129a8  FUN_000129a8 */

int FUN_000129a8(int param_1)

{
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 0xc));
  FUN_00014468(param_1,*(undefined4 **)(param_1 + 4));
  return param_1;
}



/* 000129be  FUN_000129be */

int * FUN_000129be(int *param_1)

{
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 4));
  if (*param_1 != 0) {
    param_1[1] = *param_1;
    __wrap__ZdlPv();
  }
  return param_1;
}



/* 000129d8  FUN_000129d8 */

int * FUN_000129d8(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  *param_1 = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) != 0) {
      AMediaFormat_delete();
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    if (*(int *)(iVar1 + 0xc) != 0) {
      AMediaCrypto_delete();
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      AMediaCodec_delete();
    }
    __wrap__ZdlPv(iVar1);
  }
  return param_1;
}



/* 00012a5c  FUN_00012a5c */

int FUN_00012a5c(int param_1)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar6;
  bool bVar7;
  undefined4 *puVar5;
  
  __android_log_print(4,DAT_00012bb0 + 0x12a6a,DAT_00012bb4 + 0x12a6c);
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 0x130));
  FUN_00014468(param_1 + 0x124,*(undefined4 **)(param_1 + 0x128));
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 0x120));
  if (*(int *)(param_1 + 0x110) != 0) {
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x110);
    __wrap__ZdlPv();
  }
  iVar3 = *(int *)(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x104) = 0;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 8) != 0) {
      AMediaFormat_delete();
      *(undefined4 *)(iVar3 + 8) = 0;
    }
    if (*(int *)(iVar3 + 0xc) != 0) {
      AMediaCrypto_delete();
      *(undefined4 *)(iVar3 + 0xc) = 0;
    }
    if (*(int *)(iVar3 + 0x10) != 0) {
      AMediaCodec_delete();
    }
    __wrap__ZdlPv(iVar3);
  }
  iVar3 = *(int *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0x100) = 0;
  if (iVar3 != 0) {
    if (*(int *)(iVar3 + 8) != 0) {
      AMediaFormat_delete();
      *(undefined4 *)(iVar3 + 8) = 0;
    }
    if (*(int *)(iVar3 + 0xc) != 0) {
      AMediaCrypto_delete();
      *(undefined4 *)(iVar3 + 0xc) = 0;
    }
    if (*(int *)(iVar3 + 0x10) != 0) {
      AMediaCodec_delete();
    }
    __wrap__ZdlPv(iVar3);
  }
  std::__ndk1::mutex::~mutex((mutex *)(param_1 + 0x44));
  FUN_0001448c(param_1 + 0x2c);
  puVar6 = *(undefined4 **)(param_1 + 0x34);
  puVar4 = *(undefined4 **)(param_1 + 0x30);
  if (*(undefined4 **)(param_1 + 0x30) != puVar6) {
    do {
      puVar5 = puVar4 + 1;
      __wrap__ZdlPv(*puVar4);
      puVar4 = puVar5;
    } while (puVar6 != puVar5);
    uVar2 = *(uint *)(param_1 + 0x30);
    uVar1 = *(uint *)(param_1 + 0x34);
    bVar7 = uVar1 != uVar2;
    if (bVar7) {
      uVar2 = (uVar1 - uVar2) - 4;
    }
    if (bVar7) {
      uVar1 = uVar1 + ~(uVar2 >> 2) * 4;
    }
    if (bVar7) {
      *(uint *)(param_1 + 0x34) = uVar1;
    }
  }
  if (*(int *)(param_1 + 0x2c) != 0) {
    __wrap__ZdlPv();
  }
  std::__ndk1::thread::~thread((thread *)(param_1 + 0xc));
  std::__ndk1::thread::~thread((thread *)(param_1 + 8));
  std::__ndk1::thread::~thread((thread *)(param_1 + 4));
  return param_1;
}



/* 00012bb8  FUN_00012bb8 */

/* WARNING: Switch with 1 destination removed at 0x00013342 */

void FUN_00012bb8(void)

{
  longlong lVar1;
  double dVar2;
  int iVar3;
  pthread_t __target_thread;
  id_t __who;
  undefined4 uVar4;
  int iVar5;
  void *__dest;
  char *pcVar6;
  int iVar7;
  undefined4 extraout_r1;
  void *__src;
  uint uVar8;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  bool bVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  undefined4 uStack_68;
  char *pcStack_64;
  int *local_60;
  undefined4 uStack_5c;
  timespec atStack_58 [3];
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_1c;
  int iStack_18;
  pthread_t apStack_14 [4];
  code *UNRECOVERED_JUMPTABLE;
  
  __wrap___cxa_begin_catch();
  iVar3 = __wrap__ZSt9terminatev();
  iVar10 = iRam00012c60;
  do {
    do {
      do {
        iVar5 = iVar3;
        UNRECOVERED_JUMPTABLE = (code *)0x12bc1;
        DataMemoryBarrier(0x1b);
        iVar3 = *(int *)(iVar5 + 0x10);
      } while (*(int *)(iVar5 + 0x10) != 2);
      iVar3 = *(int *)(iVar5 + 0x104);
    } while (iVar3 == 0);
    iVar3 = *(int *)(iVar3 + 8);
    bVar14 = iVar3 != 0;
    if (bVar14) {
      iVar3 = *(int *)(iVar5 + 0x108);
    }
  } while (!bVar14 || iVar3 == 0);
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(iVar5 + 0x10) = 0;
  DataMemoryBarrier(0x1b);
  iStack_18 = iVar5;
  FUN_00012c70(apStack_14,*(undefined4 *)(iVar10 + 0x12bf6),&iStack_18);
  if (*(int *)(iVar5 + 8) == 0) {
    *(pthread_t *)(iVar5 + 8) = apStack_14[0];
    apStack_14[0] = 0;
    std::__ndk1::thread::~thread((thread *)apStack_14);
    iStack_18 = iVar5;
    FUN_00012c70(apStack_14,*(undefined4 *)(iRam00012c64 + 0x12c1e),&iStack_18);
    if (*(int *)(iVar5 + 0xc) == 0) {
      *(pthread_t *)(iVar5 + 0xc) = apStack_14[0];
      apStack_14[0] = 0;
      std::__ndk1::thread::~thread((thread *)apStack_14);
      iStack_18 = iVar5;
      FUN_00012c70(apStack_14,*(undefined4 *)(iRam00012c68 + 0x12c40),&iStack_18);
      if (*(int *)(iVar5 + 4) == 0) {
        *(pthread_t *)(iVar5 + 4) = apStack_14[0];
        apStack_14[0] = 0;
        std::__ndk1::thread::~thread((thread *)apStack_14);
                    /* WARNING: Could not recover jumptable at 0x00012c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*UNRECOVERED_JUMPTABLE)();
        return;
      }
    }
  }
  uVar13 = 0x12c5f;
  iVar3 = __wrap__ZSt9terminatev();
  iStack_3c = iVar5;
  uStack_38 = 0;
  do {
    local_60 = *(int **)(iVar3 + 0x14);
    pcVar9 = (char *)(DAT_0001354c + 0x131b0);
    pcStack_64 = pcVar9;
    uStack_1c = uVar13;
    (**(code **)(*local_60 + 0x10))(local_60,&uStack_5c,0);
    __target_thread = pthread_self();
    pthread_setname_np(__target_thread,pcVar9);
    __who = gettid();
    setpriority(PRIO_PROCESS,__who,-0x14);
    pcVar9 = *(char **)(iVar3 + 0x104);
    if (*(int *)(pcVar9 + 0x10) == 0) {
      if ((((*pcVar9 == '\0') && (pcVar6 = *(char **)(iVar3 + 0x100), pcVar6 != (char *)0x0)) &&
          (*pcVar6 == '\0')) &&
         ((*(int *)(pcVar6 + 0x10) != 0 && (bVar14 = FUN_00012654((int)pcVar6,(int)pcVar9), bVar14))
         )) {
        __android_log_print(3,DAT_00013638 + 0x13588,DAT_0001363c + 0x1358a);
        iVar5 = AMediaCodec_flush(*(undefined4 *)(*(int *)(iVar3 + 0x100) + 0x10));
        iVar10 = DAT_00013644;
        if ((iVar5 != 0) && (*(int *)(iVar3 + 0x10c) == 0)) {
          iVar7 = DAT_00013640 + 0x135aa;
          *(int *)(iVar3 + 0x10c) = iVar5;
          __android_log_print(3,iVar7,iVar10 + 0x135b0);
        }
        uVar13 = *(undefined4 *)(iVar3 + 0x100);
        iVar10 = *(int *)(iVar3 + 0x104);
        *(undefined4 *)(iVar3 + 0x100) = 0;
        *(undefined4 *)(iVar3 + 0x104) = uVar13;
        if (iVar10 != 0) {
          if (*(int *)(iVar10 + 8) != 0) {
            AMediaFormat_delete();
            *(undefined4 *)(iVar10 + 8) = 0;
          }
          if (*(int *)(iVar10 + 0xc) != 0) {
            AMediaCrypto_delete();
            *(undefined4 *)(iVar10 + 0xc) = 0;
          }
          if (*(int *)(iVar10 + 0x10) != 0) {
            AMediaCodec_delete();
          }
          __wrap__ZdlPv(iVar10);
        }
      }
      else {
        clock_gettime(1,atStack_58);
        lVar1 = (longlong)atStack_58[0].tv_sec * 1000000000 + (longlong)atStack_58[0].tv_nsec;
        dVar15 = FUN_00015a70((int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
        iVar10 = *(int *)(iVar3 + 0x100);
        *(undefined4 *)(iVar3 + 0x100) = 0;
        if (iVar10 != 0) {
          if (*(int *)(iVar10 + 8) != 0) {
            AMediaFormat_delete();
            *(undefined4 *)(iVar10 + 8) = 0;
          }
          if (*(int *)(iVar10 + 0xc) != 0) {
            AMediaCrypto_delete();
            *(undefined4 *)(iVar10 + 0xc) = 0;
          }
          if (*(int *)(iVar10 + 0x10) != 0) {
            AMediaCodec_delete();
          }
          __wrap__ZdlPv(iVar10);
        }
        uVar13 = ANativeWindow_fromSurface(uStack_5c,*(undefined4 *)(iVar3 + 0x108));
        __android_log_print(3,DAT_00013550 + 0x13252,DAT_00013554 + 0x13254);
        AMediaFormat_getString
                  (*(undefined4 *)(*(int *)(iVar3 + 0x104) + 8),
                   **(undefined4 **)(DAT_00013558 + 0x13262),&uStack_68);
        uVar4 = AMediaCodec_createDecoderByType(uStack_68);
        iVar5 = AMediaCodec_configure
                          (uVar4,*(undefined4 *)(*(int *)(iVar3 + 0x104) + 8),uVar13,
                           *(undefined4 *)(*(int *)(iVar3 + 0x104) + 0xc),0);
        iVar10 = DAT_00013624;
        if ((iVar5 != 0) && (*(int *)(iVar3 + 0x10c) == 0)) {
          iVar7 = DAT_00013620 + 0x1329a;
          *(int *)(iVar3 + 0x10c) = iVar5;
          __android_log_print(3,iVar7,iVar10 + 0x132a0);
        }
        iVar5 = AMediaCodec_start(uVar4);
        iVar10 = DAT_00013654;
        if ((iVar5 != 0) && (*(int *)(iVar3 + 0x10c) == 0)) {
          iVar7 = DAT_00013650 + 0x132bc;
          *(int *)(iVar3 + 0x10c) = iVar5;
          __android_log_print(3,iVar7,iVar10 + 0x132c2);
        }
        ANativeWindow_release(uVar13);
        clock_gettime(1,atStack_58);
        dVar2 = DAT_00013628;
        uVar8 = (uint)((ulonglong)(uint)atStack_58[0].tv_sec * 1000000000);
        dVar15 = (double)(((ulonglong)dVar15 & 0xffffffff00000000) +
                         ((ulonglong)dVar15 & 0xffffffff)) * DAT_00013628;
        dVar16 = FUN_00015a70(uVar8 + atStack_58[0].tv_nsec,
                              (atStack_58[0].tv_sec >> 0x1f) * 1000000000 +
                              (int)((ulonglong)(uint)atStack_58[0].tv_sec * 1000000000 >> 0x20) +
                              (atStack_58[0].tv_nsec >> 0x1f) +
                              (uint)CARRY4(uVar8,atStack_58[0].tv_nsec));
        __android_log_print(4,DAT_00013658 + 0x1330c,DAT_0001365c + 0x1330e,
                            (int)(longlong)
                                 (((double)(((ulonglong)dVar16 & 0xffffffff00000000) +
                                           ((ulonglong)dVar16 & 0xffffffff)) * dVar2 - dVar15) *
                                 DAT_00013630));
        *(undefined4 *)(*(int *)(iVar3 + 0x104) + 0x10) = uVar4;
      }
    }
    DataMemoryBarrier(0x1b);
    if (*(int *)(iVar3 + 0x10) == 0) {
      piVar11 = (int *)(iVar3 + 0x48);
      do {
        std::__ndk1::mutex::lock();
        iVar10 = *(int *)(iVar3 + 0x40);
        std::__ndk1::mutex::unlock();
        if (iVar10 == 0) {
          atStack_58[0].tv_sec = 2000000;
          atStack_58[0].tv_nsec = 0;
          std::__ndk1::this_thread::sleep_for((duration *)atStack_58);
        }
        else {
          uVar13 = *(undefined4 *)(*(int *)(iVar3 + 0x104) + 0x10);
          iVar10 = AMediaCodec_dequeueInputBuffer(uVar13,extraout_r1,2000,0);
          atStack_58[0].tv_sec = 0;
          if (-1 < iVar10) {
            uVar17 = AMediaCodec_getInputBuffer(uVar13,iVar10,atStack_58);
            __dest = (void *)uVar17;
            uVar8 = (uint)((ulonglong)uVar17 >> 0x20);
            if (__dest != (void *)0x0) {
              uVar8 = atStack_58[0].tv_sec;
            }
            if (__dest != (void *)0x0 && uVar8 != 0) {
              uVar8 = *(uint *)(iVar3 + 0x3c) % 0x2e;
              iVar5 = *(int *)(*(int *)(iVar3 + 0x30) + (*(uint *)(iVar3 + 0x3c) / 0x2e) * 4);
              piVar12 = (int *)(uVar8 * 0x58 + iVar5);
              __src = *(void **)(iVar5 + uVar8 * 0x58);
              memcpy(__dest,__src,piVar12[1] - (int)__src);
              if ((char)piVar12[7] == '\0') {
                iVar5 = AMediaCodec_queueInputBuffer
                                  (uVar13,iVar10,0,piVar12[1] - *piVar12,piVar12[4],piVar12[5],
                                   piVar12[6]);
                iVar10 = DAT_00013664;
                if ((iVar5 != 0) && (*(int *)(iVar3 + 0x10c) == 0)) {
                  iVar7 = DAT_00013660 + 0x1353e;
                  *(int *)(iVar3 + 0x10c) = iVar5;
                  __android_log_print(3,iVar7,iVar10 + 0x13544);
                }
              }
              else {
                uVar4 = AMediaCodecCryptoInfo_new
                                  (piVar12[0x15],piVar12[0xb],piVar12[8],piVar12[0x14],piVar12[0xe],
                                   piVar12[0x11]);
                iVar5 = AMediaCodec_queueSecureInputBuffer
                                  (uVar13,iVar10,0,uVar4,piVar12[4],piVar12[5],piVar12[6]);
                iVar10 = DAT_0001364c;
                if ((iVar5 != 0) && (*(int *)(iVar3 + 0x10c) == 0)) {
                  iVar7 = DAT_00013648 + 0x1343e;
                  *(int *)(iVar3 + 0x10c) = iVar5;
                  __android_log_print(3,iVar7,iVar10 + 0x13444);
                }
                AMediaCodecCryptoInfo_delete(uVar4);
              }
              std::__ndk1::mutex::lock();
              uVar8 = *(uint *)(iVar3 + 0x3c) % 0x2e;
              iVar5 = *(int *)(*(int *)(iVar3 + 0x30) + (*(uint *)(iVar3 + 0x3c) / 0x2e) * 4);
              iVar10 = uVar8 * 0x58 + iVar5;
              if (*(int *)(iVar10 + 0x44) != 0) {
                *(int *)(iVar10 + 0x48) = *(int *)(iVar10 + 0x44);
                __wrap__ZdlPv();
              }
              if (*(int *)(iVar10 + 0x38) != 0) {
                *(int *)(iVar10 + 0x3c) = *(int *)(iVar10 + 0x38);
                __wrap__ZdlPv();
              }
              if (*(int *)(iVar10 + 0x2c) != 0) {
                *(int *)(iVar10 + 0x30) = *(int *)(iVar10 + 0x2c);
                __wrap__ZdlPv();
              }
              if (*(int *)(iVar10 + 0x20) != 0) {
                *(int *)(iVar10 + 0x24) = *(int *)(iVar10 + 0x20);
                __wrap__ZdlPv();
              }
              iVar5 = *(int *)(iVar5 + uVar8 * 0x58);
              if (iVar5 != 0) {
                *(int *)(iVar10 + 4) = iVar5;
                __wrap__ZdlPv();
              }
              uVar8 = *(int *)(iVar3 + 0x3c) + 1;
              *(uint *)(iVar3 + 0x3c) = uVar8;
              *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + -1;
              if (0x5b < uVar8) {
                __wrap__ZdlPv(**(undefined4 **)(iVar3 + 0x30));
                *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x30) + 4;
                *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x3c) + -0x2e;
              }
              std::__ndk1::mutex::unlock();
              DataMemoryBarrier(0x1b);
              do {
                ExclusiveAccess(piVar11);
                bVar14 = (bool)hasExclusiveAccess(piVar11);
              } while (!bVar14);
              *piVar11 = *piVar11 + 1;
              DataMemoryBarrier(0x1b);
            }
          }
        }
        DataMemoryBarrier(0x1b);
      } while (*(int *)(iVar3 + 0x10) == 0);
    }
    uVar13 = 0x1333b;
    iVar3 = (**(code **)(*local_60 + 0x14))();
  } while( true );
}



/* 00012c70  FUN_00012c70 */

void FUN_00012c70(pthread_t *param_1,undefined4 param_2,undefined4 *param_3)

{
  __thread_struct *this;
  undefined4 *__arg;
  undefined4 uVar1;
  int iVar2;
  __start_routine *__start_routine;
  
  this = (__thread_struct *)__wrap__Znwj(4);
  std::__ndk1::__thread_struct::__thread_struct(this);
  __arg = (undefined4 *)__wrap__Znwj(0xc);
  uVar1 = *param_3;
  __start_routine = (__start_routine *)(DAT_00012cf8 + 0x12c96);
  *__arg = this;
  __arg[1] = param_2;
  __arg[2] = uVar1;
  iVar2 = pthread_create(param_1,(pthread_attr_t *)0x0,__start_routine,__arg);
  if (iVar2 != 0) {
    uVar1 = std::__ndk1::__throw_system_error(iVar2,(char *)(DAT_00012cfc + 0x12cb6));
    std::__ndk1::__thread_struct::~__thread_struct((__thread_struct *)0x0);
    __wrap__ZdlPv(0);
                    /* WARNING: Subroutine does not return */
    __wrap__Unwind_Resume(uVar1);
  }
  return;
}



/* 00012d08  FUN_00012d08 */

void FUN_00012d08(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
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
  iVar2 = *(int *)(param_1 + 0x100);
  uVar1 = 0;
  *(undefined4 *)(param_1 + 0x100) = 0;
  if (iVar2 != 0) {
    if (*(int *)(iVar2 + 8) != 0) {
      AMediaFormat_delete();
      *(undefined4 *)(iVar2 + 8) = 0;
    }
    if (*(int *)(iVar2 + 0xc) != 0) {
      AMediaCrypto_delete();
      *(undefined4 *)(iVar2 + 0xc) = 0;
    }
    if (*(int *)(iVar2 + 0x10) != 0) {
      AMediaCodec_delete();
    }
    __wrap__ZdlPv(iVar2);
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



/* 00012da4  FUN_00012da4 */

void FUN_00012da4(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  
  iVar1 = *(int *)(param_1 + 0x100);
  bVar4 = iVar1 != 0;
  if (bVar4) {
    iVar1 = *(int *)(iVar1 + 0x10);
  }
  if (((bVar4 && iVar1 != 0) && (iVar2 = AMediaCodec_flush(), iVar1 = DAT_00012f08, iVar2 != 0)) &&
     (*(int *)(param_1 + 0x10c) == 0)) {
    iVar3 = DAT_00012f04 + 0x12ef8;
    *(int *)(param_1 + 0x10c) = iVar2;
    __android_log_print(3,iVar3,iVar1 + 0x12efe);
  }
  DataMemoryBarrier(0x1b);
  *(undefined4 *)(param_1 + 0x48) = 0;
  uVar5 = 0;
  uVar6 = 0;
  uVar7 = 0;
  uVar8 = 0;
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
  *(undefined4 *)(param_1 + 0x90) = uVar5;
  *(undefined4 *)(param_1 + 0x94) = uVar6;
  *(undefined4 *)(param_1 + 0xa0) = uVar7;
  *(undefined4 *)(param_1 + 0xa4) = uVar8;
  *(undefined4 *)(param_1 + 0x80) = uVar5;
  *(undefined4 *)(param_1 + 0x84) = uVar6;
  *(undefined4 *)(param_1 + 0x90) = uVar7;
  *(undefined4 *)(param_1 + 0x94) = uVar8;
  *(undefined4 *)(param_1 + 0xa0) = uVar5;
  *(undefined4 *)(param_1 + 0xa4) = uVar6;
  *(undefined4 *)(param_1 + 0xb0) = uVar7;
  *(undefined4 *)(param_1 + 0xb4) = uVar8;
  *(undefined4 *)(param_1 + 0xb0) = uVar5;
  *(undefined4 *)(param_1 + 0xb4) = uVar6;
  *(undefined4 *)(param_1 + 0xc0) = uVar7;
  *(undefined4 *)(param_1 + 0xc4) = uVar8;
  *(undefined4 *)(param_1 + 0xc0) = uVar5;
  *(undefined4 *)(param_1 + 0xc4) = uVar6;
  *(undefined4 *)(param_1 + 0xd0) = uVar7;
  *(undefined4 *)(param_1 + 0xd4) = uVar8;
  *(undefined4 *)(param_1 + 0xd0) = uVar5;
  *(undefined4 *)(param_1 + 0xd4) = uVar6;
  *(undefined4 *)(param_1 + 0xe0) = uVar7;
  *(undefined4 *)(param_1 + 0xe4) = uVar8;
  *(undefined4 *)(param_1 + 0xe0) = uVar5;
  *(undefined4 *)(param_1 + 0xe4) = uVar6;
  *(undefined4 *)(param_1 + 0xf0) = uVar7;
  *(undefined4 *)(param_1 + 0xf4) = uVar8;
  *(undefined4 *)(param_1 + 0xf0) = uVar5;
  *(undefined4 *)(param_1 + 0xf4) = uVar6;
  *(undefined4 *)(param_1 + 0x100) = uVar7;
  *(undefined4 *)(param_1 + 0x104) = uVar8;
  FUN_0001448c(param_1 + 0x2c);
  std::__ndk1::mutex::lock();
  FUN_00014468(param_1 + 0x124,*(undefined4 **)(param_1 + 0x128));
  *(int *)(param_1 + 0x124) = param_1 + 0x128;
  *(undefined4 *)(param_1 + 0x128) = 0;
  *(undefined4 *)(param_1 + 300) = 0;
  std::__ndk1::mutex::unlock();
  std::__ndk1::mutex::lock();
  if (*(int *)(param_1 + 0x110) != 0) {
    *(int *)(param_1 + 0x114) = *(int *)(param_1 + 0x110);
    __wrap__ZdlPv();
  }
  *(undefined4 *)(param_1 + 0x110) = 0;
  *(undefined4 *)(param_1 + 0x114) = 0;
  *(undefined4 *)(param_1 + 0x118) = 0;
  std::__ndk1::mutex::unlock();
  *(undefined4 *)(param_1 + 0x158) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x148) = uVar5;
  *(undefined4 *)(param_1 + 0x14c) = uVar6;
  *(undefined4 *)(param_1 + 0x158) = uVar7;
  *(undefined4 *)(param_1 + 0x15c) = uVar8;
  *(undefined4 *)(param_1 + 0x138) = uVar5;
  *(undefined4 *)(param_1 + 0x13c) = uVar6;
  *(undefined4 *)(param_1 + 0x148) = uVar7;
  *(undefined4 *)(param_1 + 0x14c) = uVar8;
  return;
}



/* 00012f0c  FUN_00012f0c */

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



/* 00013668  FUN_00013668 */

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
                  FUN_00014570();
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
                  __dest = (void *)__wrap__Znwj(uVar18 << 3);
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
                  __wrap__ZdlPv(__src);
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



/* 00013a00  FUN_00013a00 */

void FUN_00013a00(int param_1,undefined1 param_2,undefined1 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined4 param_9,undefined4 param_10,void *param_11,uint param_12)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  int iVar5;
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
      __wrap__ZdlPv();
    }
  }
  puVar3 = (undefined1 *)__wrap__Znwj(0x14);
  *(undefined4 *)(puVar3 + 4) = param_6;
  *(undefined4 *)(puVar3 + 8) = uVar1;
  iVar5 = *(int *)(param_1 + 0x104);
  *(undefined4 *)(puVar3 + 0xc) = uVar2;
  *(undefined4 *)(puVar3 + 0x10) = 0;
  puVar3[1] = param_3;
  *puVar3 = param_2;
  *(undefined1 **)(param_1 + 0x104) = puVar3;
  if (iVar5 != 0) {
    if (*(int *)(iVar5 + 8) != 0) {
      AMediaFormat_delete();
      *(undefined4 *)(iVar5 + 8) = 0;
    }
    if (*(int *)(iVar5 + 0xc) != 0) {
      AMediaCrypto_delete();
      *(undefined4 *)(iVar5 + 0xc) = 0;
    }
    if (*(int *)(iVar5 + 0x10) != 0) {
      AMediaCodec_delete();
    }
    __wrap__ZdlPv(iVar5);
  }
  return;
}



/* 00013bba  FUN_00013bba */

void FUN_00013bba(int param_1,int *param_2)

{
  int iVar1;
  
  FUN_00012d08(param_1);
  iVar1 = *(int *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0x100) = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) != 0) {
      AMediaFormat_delete();
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    if (*(int *)(iVar1 + 0xc) != 0) {
      AMediaCrypto_delete();
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      AMediaCodec_delete();
    }
    __wrap__ZdlPv(iVar1);
  }
  if (*(int *)(param_1 + 0x108) != 0) {
    (**(code **)(*param_2 + 0x58))(param_2);
    *(undefined4 *)(param_1 + 0x108) = 0;
  }
  return;
}



/* 00013c10  FUN_00013c10 */

bool FUN_00013c10(int param_1)

{
  DataMemoryBarrier(0x1b);
  if (*(int *)(param_1 + 0x50) != 0) {
    DataMemoryBarrier(0x1b);
    return *(int *)(param_1 + ((*(int *)(param_1 + 0x50) + -1) % 4) * 0x20 + 0x98) == 4;
  }
  return false;
}



/* 00013cce  FUN_00013cce */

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



/* 00013dda  FUN_00013dda */

void FUN_00013dda(int *param_1,undefined4 param_2,uint param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  std::__ndk1::mutex::lock();
  piVar2 = (int *)__wrap__Znwj(0x18);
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



/* 00013e60  FUN_00013e60 */

bool FUN_00013e60(int param_1)

{
  uint uVar1;
  
  std::__ndk1::mutex::lock();
  uVar1 = *(uint *)(param_1 + 0x40);
  std::__ndk1::mutex::unlock();
  return uVar1 < 4;
}



/* 00013e80  FUN_00013e80 */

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
  FUN_00013faa((uint *)(param_1 + 0x2c),(int *)&local_88);
  if (local_48._4_4_ != 0) {
    local_40 = CONCAT44(local_40._4_4_,local_48._4_4_);
    __wrap__ZdlPv();
  }
  if ((int)local_50 != 0) {
    local_50 = CONCAT44((int)local_50,(int)local_50);
    __wrap__ZdlPv();
  }
  if (uStack_60._4_4_ != 0) {
    local_58 = CONCAT44(local_58._4_4_,uStack_60._4_4_);
    __wrap__ZdlPv();
  }
  if ((int)local_68 != 0) {
    local_68 = CONCAT44((int)local_68,(int)local_68);
    __wrap__ZdlPv();
  }
  if (local_88 != (void *)0x0) {
    local_84 = local_88;
    __wrap__ZdlPv();
  }
  return;
}



/* 00013faa  FUN_00013faa */

void FUN_00013faa(uint *param_1,int *param_2)

{
  uint uVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  std::__ndk1::mutex::lock();
  uVar1 = param_1[1];
  uVar3 = param_1[2];
  uVar5 = uVar3 - uVar1;
  uVar4 = param_1[4] + param_1[5];
  if (uVar5 != 0) {
    uVar5 = ((int)uVar5 >> 2) * 0x2e - 1;
  }
  if (uVar5 == uVar4) {
    FUN_00014710(param_1);
    uVar1 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[4] + param_1[5];
  }
  if (uVar3 == uVar1) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = (int *)((uVar4 % 0x2e) * 0x58 + *(int *)(uVar1 + (uVar4 / 0x2e) * 4));
  }
  FUN_00014b8c(piVar2,param_2);
  param_1[5] = param_1[5] + 1;
  (*(code *)PTR_unlock_000177ec)(param_1 + 6);
  return;
}



/* 00014038  FUN_00014038 */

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
  FUN_00013faa((uint *)(param_1 + 0x2c),(int *)&local_90);
  if (local_50._4_4_ != (void *)0x0) {
    local_48 = local_50._4_4_;
    __wrap__ZdlPv();
  }
  if ((void *)local_58 != (void *)0x0) {
    local_58 = CONCAT44((void *)local_58,(void *)local_58);
    __wrap__ZdlPv();
  }
  if (uStack_68._4_4_ != (void *)0x0) {
    local_60 = CONCAT44(local_60._4_4_,uStack_68._4_4_);
    __wrap__ZdlPv();
  }
  if ((void *)local_70 != (void *)0x0) {
    local_70 = CONCAT44((void *)local_70,(void *)local_70);
    __wrap__ZdlPv();
  }
  if (local_90 != (void *)0x0) {
    local_8c = local_90;
    __wrap__ZdlPv();
  }
  return;
}



/* 00014224  FUN_00014224 */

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



/* 0001431c  FUN_0001431c */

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
      __wrap__ZdlPv(piVar8);
      uVar7 = 1;
    }
  }
  std::__ndk1::mutex::unlock();
  return uVar7;
}



/* 000143d6  FUN_000143d6 */

/* WARNING: Switch with 1 destination removed at 0x00013342 */

void FUN_000143d6(int param_1)

{
  longlong lVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  pthread_t __target_thread;
  id_t __who;
  undefined4 uVar5;
  int iVar6;
  void *__dest;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  undefined4 extraout_r1;
  void *__src;
  uint uVar10;
  char *pcVar11;
  int *piVar12;
  int *piVar13;
  code *UNRECOVERED_JUMPTABLE_00;
  bool bVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  undefined4 uStack_68;
  char *pcStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  timespec atStack_58 [3];
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_1c;
  int iStack_18;
  pthread_t apStack_14 [2];
  
  FUN_00012d08(param_1);
  uVar8 = *(undefined4 *)(param_1 + 0x100);
  *(undefined4 *)(param_1 + 0x100) = *(undefined4 *)(param_1 + 0x104);
  *(undefined4 *)(param_1 + 0x104) = uVar8;
  iVar4 = iRam00012c60;
  DataMemoryBarrier(0x1b);
  if ((*(int *)(param_1 + 0x10) == 2) && (*(int *)(param_1 + 0x104) != 0)) {
    iVar3 = *(int *)(*(int *)(param_1 + 0x104) + 8);
    bVar14 = iVar3 != 0;
    if (bVar14) {
      iVar3 = *(int *)(param_1 + 0x108);
    }
    if (bVar14 && iVar3 != 0) {
      DataMemoryBarrier(0x1b);
      *(undefined4 *)(param_1 + 0x10) = 0;
      DataMemoryBarrier(0x1b);
      iStack_18 = param_1;
      FUN_00012c70(apStack_14,*(undefined4 *)(iVar4 + 0x12bf6),&iStack_18);
      if (*(int *)(param_1 + 8) == 0) {
        *(pthread_t *)(param_1 + 8) = apStack_14[0];
        apStack_14[0] = 0;
        std::__ndk1::thread::~thread((thread *)apStack_14);
        iStack_18 = param_1;
        FUN_00012c70(apStack_14,*(undefined4 *)(iRam00012c64 + 0x12c1e),&iStack_18);
        if (*(int *)(param_1 + 0xc) == 0) {
          *(pthread_t *)(param_1 + 0xc) = apStack_14[0];
          apStack_14[0] = 0;
          std::__ndk1::thread::~thread((thread *)apStack_14);
          iStack_18 = param_1;
          FUN_00012c70(apStack_14,*(undefined4 *)(iRam00012c68 + 0x12c40),&iStack_18);
          if (*(int *)(param_1 + 4) == 0) {
            *(pthread_t *)(param_1 + 4) = apStack_14[0];
            apStack_14[0] = 0;
            std::__ndk1::thread::~thread((thread *)apStack_14);
                    /* WARNING: Could not recover jumptable at 0x00012c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE_00)();
            return;
          }
        }
      }
      uVar8 = 0x12c5f;
      iVar4 = __wrap__ZSt9terminatev();
      uStack_38 = 0;
      do {
        piStack_60 = *(int **)(iVar4 + 0x14);
        pcVar11 = (char *)(DAT_0001354c + 0x131b0);
        pcStack_64 = pcVar11;
        iStack_3c = param_1;
        uStack_1c = uVar8;
        (**(code **)(*piStack_60 + 0x10))(piStack_60,&uStack_5c,0);
        __target_thread = pthread_self();
        pthread_setname_np(__target_thread,pcVar11);
        __who = gettid();
        setpriority(PRIO_PROCESS,__who,-0x14);
        pcVar11 = *(char **)(iVar4 + 0x104);
        if (*(int *)(pcVar11 + 0x10) == 0) {
          if ((((*pcVar11 == '\0') && (pcVar7 = *(char **)(iVar4 + 0x100), pcVar7 != (char *)0x0))
              && (*pcVar7 == '\0')) &&
             ((*(int *)(pcVar7 + 0x10) != 0 &&
              (bVar14 = FUN_00012654((int)pcVar7,(int)pcVar11), bVar14)))) {
            __android_log_print(3,DAT_00013638 + 0x13588,DAT_0001363c + 0x1358a);
            iVar6 = AMediaCodec_flush(*(undefined4 *)(*(int *)(iVar4 + 0x100) + 0x10));
            iVar3 = DAT_00013644;
            if ((iVar6 != 0) && (*(int *)(iVar4 + 0x10c) == 0)) {
              iVar9 = DAT_00013640 + 0x135aa;
              *(int *)(iVar4 + 0x10c) = iVar6;
              __android_log_print(3,iVar9,iVar3 + 0x135b0);
            }
            uVar8 = *(undefined4 *)(iVar4 + 0x100);
            iVar3 = *(int *)(iVar4 + 0x104);
            *(undefined4 *)(iVar4 + 0x100) = 0;
            *(undefined4 *)(iVar4 + 0x104) = uVar8;
            if (iVar3 != 0) {
              if (*(int *)(iVar3 + 8) != 0) {
                AMediaFormat_delete();
                *(undefined4 *)(iVar3 + 8) = 0;
              }
              if (*(int *)(iVar3 + 0xc) != 0) {
                AMediaCrypto_delete();
                *(undefined4 *)(iVar3 + 0xc) = 0;
              }
              if (*(int *)(iVar3 + 0x10) != 0) {
                AMediaCodec_delete();
              }
              __wrap__ZdlPv(iVar3);
            }
          }
          else {
            clock_gettime(1,atStack_58);
            lVar1 = (longlong)atStack_58[0].tv_sec * 1000000000 + (longlong)atStack_58[0].tv_nsec;
            dVar15 = FUN_00015a70((int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
            iVar3 = *(int *)(iVar4 + 0x100);
            *(undefined4 *)(iVar4 + 0x100) = 0;
            if (iVar3 != 0) {
              if (*(int *)(iVar3 + 8) != 0) {
                AMediaFormat_delete();
                *(undefined4 *)(iVar3 + 8) = 0;
              }
              if (*(int *)(iVar3 + 0xc) != 0) {
                AMediaCrypto_delete();
                *(undefined4 *)(iVar3 + 0xc) = 0;
              }
              if (*(int *)(iVar3 + 0x10) != 0) {
                AMediaCodec_delete();
              }
              __wrap__ZdlPv(iVar3);
            }
            uVar8 = ANativeWindow_fromSurface(uStack_5c,*(undefined4 *)(iVar4 + 0x108));
            __android_log_print(3,DAT_00013550 + 0x13252,DAT_00013554 + 0x13254);
            AMediaFormat_getString
                      (*(undefined4 *)(*(int *)(iVar4 + 0x104) + 8),
                       **(undefined4 **)(DAT_00013558 + 0x13262),&uStack_68);
            uVar5 = AMediaCodec_createDecoderByType(uStack_68);
            iVar6 = AMediaCodec_configure
                              (uVar5,*(undefined4 *)(*(int *)(iVar4 + 0x104) + 8),uVar8,
                               *(undefined4 *)(*(int *)(iVar4 + 0x104) + 0xc),0);
            iVar3 = DAT_00013624;
            if ((iVar6 != 0) && (*(int *)(iVar4 + 0x10c) == 0)) {
              iVar9 = DAT_00013620 + 0x1329a;
              *(int *)(iVar4 + 0x10c) = iVar6;
              __android_log_print(3,iVar9,iVar3 + 0x132a0);
            }
            iVar6 = AMediaCodec_start(uVar5);
            iVar3 = DAT_00013654;
            if ((iVar6 != 0) && (*(int *)(iVar4 + 0x10c) == 0)) {
              iVar9 = DAT_00013650 + 0x132bc;
              *(int *)(iVar4 + 0x10c) = iVar6;
              __android_log_print(3,iVar9,iVar3 + 0x132c2);
            }
            ANativeWindow_release(uVar8);
            clock_gettime(1,atStack_58);
            dVar2 = DAT_00013628;
            uVar10 = (uint)((ulonglong)(uint)atStack_58[0].tv_sec * 1000000000);
            dVar15 = (double)(((ulonglong)dVar15 & 0xffffffff00000000) +
                             ((ulonglong)dVar15 & 0xffffffff)) * DAT_00013628;
            dVar16 = FUN_00015a70(uVar10 + atStack_58[0].tv_nsec,
                                  (atStack_58[0].tv_sec >> 0x1f) * 1000000000 +
                                  (int)((ulonglong)(uint)atStack_58[0].tv_sec * 1000000000 >> 0x20)
                                  + (atStack_58[0].tv_nsec >> 0x1f) +
                                    (uint)CARRY4(uVar10,atStack_58[0].tv_nsec));
            __android_log_print(4,DAT_00013658 + 0x1330c,DAT_0001365c + 0x1330e,
                                (int)(longlong)
                                     (((double)(((ulonglong)dVar16 & 0xffffffff00000000) +
                                               ((ulonglong)dVar16 & 0xffffffff)) * dVar2 - dVar15) *
                                     DAT_00013630));
            *(undefined4 *)(*(int *)(iVar4 + 0x104) + 0x10) = uVar5;
          }
        }
        DataMemoryBarrier(0x1b);
        if (*(int *)(iVar4 + 0x10) == 0) {
          piVar12 = (int *)(iVar4 + 0x48);
          do {
            std::__ndk1::mutex::lock();
            iVar3 = *(int *)(iVar4 + 0x40);
            std::__ndk1::mutex::unlock();
            if (iVar3 == 0) {
              atStack_58[0].tv_sec = 2000000;
              atStack_58[0].tv_nsec = 0;
              std::__ndk1::this_thread::sleep_for((duration *)atStack_58);
            }
            else {
              uVar8 = *(undefined4 *)(*(int *)(iVar4 + 0x104) + 0x10);
              iVar3 = AMediaCodec_dequeueInputBuffer(uVar8,extraout_r1,2000,0);
              atStack_58[0].tv_sec = 0;
              if (-1 < iVar3) {
                uVar17 = AMediaCodec_getInputBuffer(uVar8,iVar3,atStack_58);
                __dest = (void *)uVar17;
                uVar10 = (uint)((ulonglong)uVar17 >> 0x20);
                if (__dest != (void *)0x0) {
                  uVar10 = atStack_58[0].tv_sec;
                }
                if (__dest != (void *)0x0 && uVar10 != 0) {
                  uVar10 = *(uint *)(iVar4 + 0x3c) % 0x2e;
                  iVar6 = *(int *)(*(int *)(iVar4 + 0x30) + (*(uint *)(iVar4 + 0x3c) / 0x2e) * 4);
                  piVar13 = (int *)(uVar10 * 0x58 + iVar6);
                  __src = *(void **)(iVar6 + uVar10 * 0x58);
                  memcpy(__dest,__src,piVar13[1] - (int)__src);
                  if ((char)piVar13[7] == '\0') {
                    iVar6 = AMediaCodec_queueInputBuffer
                                      (uVar8,iVar3,0,piVar13[1] - *piVar13,piVar13[4],piVar13[5],
                                       piVar13[6]);
                    iVar3 = DAT_00013664;
                    if ((iVar6 != 0) && (*(int *)(iVar4 + 0x10c) == 0)) {
                      iVar9 = DAT_00013660 + 0x1353e;
                      *(int *)(iVar4 + 0x10c) = iVar6;
                      __android_log_print(3,iVar9,iVar3 + 0x13544);
                    }
                  }
                  else {
                    uVar5 = AMediaCodecCryptoInfo_new
                                      (piVar13[0x15],piVar13[0xb],piVar13[8],piVar13[0x14],
                                       piVar13[0xe],piVar13[0x11]);
                    iVar6 = AMediaCodec_queueSecureInputBuffer
                                      (uVar8,iVar3,0,uVar5,piVar13[4],piVar13[5],piVar13[6]);
                    iVar3 = DAT_0001364c;
                    if ((iVar6 != 0) && (*(int *)(iVar4 + 0x10c) == 0)) {
                      iVar9 = DAT_00013648 + 0x1343e;
                      *(int *)(iVar4 + 0x10c) = iVar6;
                      __android_log_print(3,iVar9,iVar3 + 0x13444);
                    }
                    AMediaCodecCryptoInfo_delete(uVar5);
                  }
                  std::__ndk1::mutex::lock();
                  uVar10 = *(uint *)(iVar4 + 0x3c) % 0x2e;
                  iVar6 = *(int *)(*(int *)(iVar4 + 0x30) + (*(uint *)(iVar4 + 0x3c) / 0x2e) * 4);
                  iVar3 = uVar10 * 0x58 + iVar6;
                  if (*(int *)(iVar3 + 0x44) != 0) {
                    *(int *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x44);
                    __wrap__ZdlPv();
                  }
                  if (*(int *)(iVar3 + 0x38) != 0) {
                    *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x38);
                    __wrap__ZdlPv();
                  }
                  if (*(int *)(iVar3 + 0x2c) != 0) {
                    *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x2c);
                    __wrap__ZdlPv();
                  }
                  if (*(int *)(iVar3 + 0x20) != 0) {
                    *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x20);
                    __wrap__ZdlPv();
                  }
                  iVar6 = *(int *)(iVar6 + uVar10 * 0x58);
                  if (iVar6 != 0) {
                    *(int *)(iVar3 + 4) = iVar6;
                    __wrap__ZdlPv();
                  }
                  uVar10 = *(int *)(iVar4 + 0x3c) + 1;
                  *(uint *)(iVar4 + 0x3c) = uVar10;
                  *(int *)(iVar4 + 0x40) = *(int *)(iVar4 + 0x40) + -1;
                  if (0x5b < uVar10) {
                    __wrap__ZdlPv(**(undefined4 **)(iVar4 + 0x30));
                    *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + 4;
                    *(int *)(iVar4 + 0x3c) = *(int *)(iVar4 + 0x3c) + -0x2e;
                  }
                  std::__ndk1::mutex::unlock();
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar12);
                    bVar14 = (bool)hasExclusiveAccess(piVar12);
                  } while (!bVar14);
                  *piVar12 = *piVar12 + 1;
                  DataMemoryBarrier(0x1b);
                }
              }
            }
            DataMemoryBarrier(0x1b);
          } while (*(int *)(iVar4 + 0x10) == 0);
        }
        uVar8 = 0x1333b;
        iVar4 = (**(code **)(*piStack_60 + 0x14))();
        param_1 = iStack_3c;
      } while( true );
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00012be6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}



/* 000143f0  FUN_000143f0 */

int FUN_000143f0(int param_1)

{
  DataMemoryBarrier(0x1b);
  DataMemoryBarrier(0x1b);
  return *(int *)(param_1 + 0x50) - *(int *)(param_1 + 0x54);
}



/* 00014410  FUN_00014410 */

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



/* 00014468  FUN_00014468 */

void FUN_00014468(undefined4 param_1,undefined4 *param_2)

{
  if (param_2 != (undefined4 *)0x0) {
    FUN_00014468(param_1,(undefined4 *)*param_2);
    FUN_00014468(param_1,(undefined4 *)param_2[1]);
    (*(code *)PTR___wrap__ZdlPv_000177ac)(param_2);
    return;
  }
  return;
}



/* 0001448c  FUN_0001448c */

void FUN_0001448c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  
  uVar5 = *(uint *)(param_1 + 0x10);
  puVar1 = *(undefined4 **)(param_1 + 4);
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (puVar3 != puVar1) {
    uVar7 = *(int *)(param_1 + 0x14) + uVar5;
    piVar9 = (int *)((uVar5 % 0x2e) * 0x58 + puVar1[uVar5 / 0x2e]);
    piVar8 = (int *)((uVar7 % 0x2e) * 0x58 + puVar1[uVar7 / 0x2e]);
    if (piVar9 != piVar8) {
      piVar6 = puVar1 + uVar5 / 0x2e;
      do {
        if (piVar9[0x11] != 0) {
          piVar9[0x12] = piVar9[0x11];
          __wrap__ZdlPv();
        }
        if (piVar9[0xe] != 0) {
          piVar9[0xf] = piVar9[0xe];
          __wrap__ZdlPv();
        }
        if (piVar9[0xb] != 0) {
          piVar9[0xc] = piVar9[0xb];
          __wrap__ZdlPv();
        }
        if (piVar9[8] != 0) {
          piVar9[9] = piVar9[8];
          __wrap__ZdlPv();
        }
        if (*piVar9 != 0) {
          piVar9[1] = *piVar9;
          __wrap__ZdlPv();
        }
        piVar9 = piVar9 + 0x16;
        if ((int)piVar9 - *piVar6 == 0xfd0) {
          piVar6 = piVar6 + 1;
          piVar9 = (int *)*piVar6;
        }
      } while (piVar9 != piVar8);
      puVar1 = *(undefined4 **)(param_1 + 4);
      puVar3 = *(undefined4 **)(param_1 + 8);
    }
  }
  *(undefined4 *)(param_1 + 0x14) = 0;
  iVar4 = (int)puVar3 - (int)puVar1;
  while (uVar5 = iVar4 >> 2, 2 < uVar5) {
    __wrap__ZdlPv(*puVar1);
    puVar1 = (undefined4 *)(*(int *)(param_1 + 4) + 4);
    *(undefined4 **)(param_1 + 4) = puVar1;
    iVar4 = *(int *)(param_1 + 8) - (int)puVar1;
  }
  if (uVar5 == 1) {
    uVar2 = 0x17;
  }
  else {
    if (uVar5 != 2) {
      return;
    }
    uVar2 = 0x2e;
  }
  *(undefined4 *)(param_1 + 0x10) = uVar2;
  return;
}



/* 00014570  FUN_00014570 */

void FUN_00014570(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  uVar1 = __wrap___cxa_allocate_exception(8);
  FUN_000145ac();
  uVar2 = __wrap___cxa_throw(uVar1,*(undefined4 *)(DAT_000145a4 + 0x1458a),
                             *(undefined4 *)(DAT_000145a8 + 0x1458c));
  __wrap___cxa_free_exception(uVar1);
                    /* WARNING: Subroutine does not return */
  __wrap__Unwind_Resume(uVar2);
}



/* 000145ac  FUN_000145ac */

void FUN_000145ac(void)

{
  int *piVar1;
  
  piVar1 = (int *)__wrap__ZNSt11logic_errorC2EPKc();
  *piVar1 = *(int *)(DAT_000145c0 + 0x145b8) + 8;
  return;
}



/* 000145c4  FUN_000145c4 */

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



/* 00014710  FUN_00014710 */

void FUN_00014710(uint *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 local_2c;
  uint local_28;
  undefined4 *local_24;
  undefined4 *local_20;
  uint local_1c;
  uint *local_18;
  
  if (0x2d < param_1[4]) {
    param_1[4] = param_1[4] - 0x2e;
LAB_00014720:
    local_28 = *(uint *)param_1[1];
    param_1[1] = (uint)((uint *)param_1[1] + 1);
    func_0x00014844(param_1,&local_28);
    return;
  }
  iVar1 = param_1[3] - *param_1;
  uVar3 = (int)(param_1[2] - param_1[1]) >> 2;
  if (uVar3 < (uint)(iVar1 >> 2)) {
    if (param_1[3] == param_1[2]) {
      local_28 = __wrap__Znwj(0xfd0);
      FUN_000149fc((int *)param_1,&local_28);
      goto LAB_00014720;
    }
    local_28 = __wrap__Znwj(0xfd0);
    func_0x00014844(param_1,&local_28);
  }
  else {
    uVar5 = iVar1 >> 1;
    local_18 = param_1 + 3;
    if (iVar1 == 0) {
      uVar5 = 1;
    }
    if (0x3fffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_00014570();
    }
    local_28 = __wrap__Znwj(uVar5 << 2);
    local_24 = (undefined4 *)(local_28 + uVar3 * 4);
    local_1c = local_28 + uVar5 * 4;
    local_20 = local_24;
    local_2c = __wrap__Znwj(0xfd0);
    func_0x00014844(&local_28,&local_2c);
    puVar4 = (undefined4 *)param_1[2];
    puVar6 = puVar4 + 1;
    while (puVar4 != (undefined4 *)param_1[1]) {
      puVar6 = puVar6 + -1;
      puVar4 = puVar4 + -1;
      FUN_000149fc((int *)&local_28,puVar4);
    }
    puVar2 = (undefined4 *)param_1[2];
    uVar5 = param_1[3];
    uVar3 = *param_1;
    *param_1 = local_28;
    param_1[1] = (uint)local_24;
    param_1[2] = (uint)local_20;
    param_1[3] = local_1c;
    if (puVar2 != puVar4) {
      local_28 = (int)puVar2 - (int)puVar6;
    }
    local_20 = puVar2;
    if (puVar2 != puVar4) {
      local_20 = puVar2 + ~(local_28 >> 2);
    }
    if (uVar3 != 0) {
      local_28 = uVar3;
      local_24 = puVar4;
      local_1c = uVar5;
      __wrap__ZdlPv();
      return;
    }
  }
  return;
}



/* 000149fc  FUN_000149fc */

void FUN_000149fc(int *param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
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
    iVar2 = (((int)(uVar1 - uVar6) >> 2) + 1) / 2;
    __dest = (undefined8 *)(uVar6 + iVar2 * 4);
    if (__n != 0) {
      __dest = (undefined8 *)((int)__dest - __n);
      memmove(__dest,__src,__n);
      uVar6 = param_1[2];
    }
    param_1[1] = (int)__dest;
    param_1[2] = uVar6 + iVar2 * 4;
    goto LAB_00014b6c;
  }
  uVar9 = (int)(uVar1 - (int)__src) >> 1;
  if (uVar1 - (int)__src == 0) {
    uVar9 = 1;
  }
  if (0x3fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_00014570();
  }
  uVar1 = uVar6 - (int)__src;
  uVar5 = uVar9 + 3 >> 2;
  iVar2 = __wrap__Znwj(uVar9 << 2);
  __dest = (undefined8 *)(iVar2 + uVar5 * 4);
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
      if (((undefined4 *)((int)__src + iVar10 * 4) <= (undefined4 *)(iVar2 + uVar7)) ||
         ((undefined8 *)(uVar7 + iVar10 * 4 + iVar2) <= __src)) {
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
    } while ((undefined8 *)(uVar14 * (uVar1 >> 2) * 4 + uVar5 * 4 + iVar2) != puVar12);
  }
LAB_00014b54:
  *param_1 = iVar2;
  param_1[1] = (int)__dest;
  param_1[2] = (int)puVar3;
  param_1[3] = iVar2 + uVar9 * 4;
  if (__src != (undefined8 *)0x0) {
    __wrap__ZdlPv(__src);
    __dest = (undefined8 *)param_1[1];
  }
LAB_00014b6c:
  *(undefined4 *)((int)__dest + -4) = *param_2;
  param_1[1] = param_1[1] + -4;
  return;
}



/* 00014b8c  FUN_00014b8c */

int * FUN_00014b8c(int *param_1,int *param_2)

{
  void *__dest;
  undefined4 uVar1;
  int *unaff_r5;
  int iVar2;
  size_t sVar3;
  int *unaff_r8;
  int *piVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  piVar4 = (int *)0x0;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar2 = param_2[1] - *param_2;
  if (iVar2 == 0) {
LAB_00014bd6:
    uVar6 = *(undefined8 *)(param_2 + 4);
    uVar5 = *(undefined8 *)((int)param_2 + 0x15);
    unaff_r8 = param_1 + 8;
    *unaff_r8 = 0;
    *(undefined8 *)(param_1 + 4) = uVar6;
    param_1[9] = 0;
    param_1[10] = 0;
    *(undefined8 *)((int)param_1 + 0x15) = uVar5;
    iVar2 = param_2[9] - param_2[8];
    if (iVar2 != 0) {
      if (iVar2 < 0) goto LAB_00014c9c;
      unaff_r5 = (int *)__wrap__Znwj(iVar2);
      param_1[8] = (int)unaff_r5;
      param_1[9] = (int)unaff_r5;
      param_1[10] = (int)unaff_r5 + iVar2;
      sVar3 = param_2[9] - param_2[8];
      if (0 < (int)sVar3) {
        memcpy(unaff_r5,(void *)param_2[8],sVar3);
        unaff_r5 = (int *)((int)unaff_r5 + sVar3);
      }
      param_1[9] = (int)unaff_r5;
    }
    piVar4 = param_1 + 0xb;
    *piVar4 = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    iVar2 = param_2[0xc] - param_2[0xb];
    if (iVar2 != 0) {
      if (iVar2 < 0) goto LAB_00014ca2;
      __dest = (void *)__wrap__Znwj(iVar2);
      param_1[0xb] = (int)__dest;
      param_1[0xc] = (int)__dest;
      param_1[0xd] = (int)__dest + iVar2;
      sVar3 = param_2[0xc] - param_2[0xb];
      if (0 < (int)sVar3) {
        memcpy(__dest,(void *)param_2[0xb],sVar3);
        __dest = (void *)((int)__dest + sVar3);
      }
      param_1[0xc] = (int)__dest;
    }
    FUN_00014cf2(param_1 + 0xe,param_2 + 0xe);
    FUN_00014cf2(param_1 + 0x11,param_2 + 0x11);
    iVar2 = param_2[0x15];
    param_1[0x14] = param_2[0x14];
    param_1[0x15] = iVar2;
    return param_1;
  }
  if (-1 < iVar2) {
    unaff_r5 = (int *)__wrap__Znwj(iVar2);
    *param_1 = (int)unaff_r5;
    param_1[1] = (int)unaff_r5;
    param_1[2] = (int)unaff_r5 + iVar2;
    sVar3 = param_2[1] - *param_2;
    if (0 < (int)sVar3) {
      memcpy(unaff_r5,(void *)*param_2,sVar3);
      unaff_r5 = (int *)((int)unaff_r5 + sVar3);
    }
    param_1[1] = (int)unaff_r5;
    goto LAB_00014bd6;
  }
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_00014c9c:
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
LAB_00014ca2:
  uVar1 = std::__ndk1::__vector_base_common<true>::__throw_length_error();
  if (*unaff_r5 != 0) {
    param_1[0xf] = *unaff_r5;
    __wrap__ZdlPv();
  }
  if (*piVar4 != 0) {
    param_1[0xc] = *piVar4;
    __wrap__ZdlPv();
  }
  if (*unaff_r8 != 0) {
    param_1[9] = *unaff_r8;
    __wrap__ZdlPv();
  }
  if (*param_1 != 0) {
    param_1[1] = *param_1;
    __wrap__ZdlPv();
  }
                    /* WARNING: Subroutine does not return */
  __wrap__Unwind_Resume(uVar1);
}



/* 00014cf2  FUN_00014cf2 */

int * FUN_00014cf2(int *param_1,int *param_2)

{
  void *__dest;
  undefined4 uVar1;
  size_t __n;
  int iVar2;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  iVar2 = param_2[1] - *param_2;
  if (iVar2 != 0) {
    if (iVar2 < 0) {
      uVar1 = std::__ndk1::__vector_base_common<true>::__throw_length_error();
      if (*param_1 != 0) {
        param_1[1] = *param_1;
        __wrap__ZdlPv();
      }
                    /* WARNING: Subroutine does not return */
      __wrap__Unwind_Resume(uVar1);
    }
    __dest = (void *)__wrap__Znwj(iVar2);
    *param_1 = (int)__dest;
    param_1[1] = (int)__dest;
    param_1[2] = (int)((int)__dest + (iVar2 >> 2) * 4);
    __n = param_2[1] - *param_2;
    if (0 < (int)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((int)__dest + __n);
    }
    param_1[1] = (int)__dest;
  }
  return param_1;
}



/* 00014d5a  FUN_00014d5a */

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



/* 00014fea  FUN_00014fea */

undefined4 FUN_00014fea(undefined4 *param_1)

{
  pthread_key_t *ppVar1;
  __thread_struct *this;
  void *__pointer;
  
  ppVar1 = (pthread_key_t *)std::__ndk1::__thread_local_data();
  __pointer = (void *)*param_1;
  *param_1 = 0;
  pthread_setspecific(*ppVar1,__pointer);
  (*(code *)param_1[1])(param_1[2]);
  this = (__thread_struct *)*param_1;
  *param_1 = 0;
  if (this != (__thread_struct *)0x0) {
    std::__ndk1::__thread_struct::~__thread_struct(this);
    __wrap__ZdlPv();
  }
  __wrap__ZdlPv(param_1);
  return 0;
}



/* 00015042  FUN_00015042 */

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
      FUN_00014570();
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
      pvVar5 = (void *)__wrap__Znwj(uVar2 << 2);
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
      pvVar5 = (void *)__wrap__Znwj(uVar7);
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
  (*(code *)PTR___wrap__ZdlPv_000177ac)(__src);
  return;
}



/* 000150e4  FUN_000150e4 */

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
    FUN_00014570();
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
    pvVar4 = (void *)__wrap__Znwj(uVar5 << 2);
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
  (*(code *)PTR___wrap__ZdlPv_000177ac)(__src);
  return;
}



/* 000151a8  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeCreate */

int Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeCreate(int *param_1)

{
  int iVar1;
  
  iVar1 = __wrap__Znwj(0x160);
  FUN_000127e0(iVar1,param_1);
  return iVar1;
}



/* 000151d0  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeStart */

/* WARNING: Switch with 1 destination removed at 0x00013342 */

void Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeStart
               (undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  longlong lVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  pthread_t __target_thread;
  id_t __who;
  undefined4 uVar5;
  int iVar6;
  void *__dest;
  char *pcVar7;
  int iVar8;
  undefined4 extraout_r1;
  void *__src;
  uint uVar9;
  char *pcVar10;
  int *piVar11;
  int *piVar12;
  undefined4 uVar13;
  code *UNRECOVERED_JUMPTABLE_00;
  bool bVar14;
  double dVar15;
  double dVar16;
  undefined8 uVar17;
  undefined4 uStack_68;
  char *pcStack_64;
  int *piStack_60;
  undefined4 uStack_5c;
  timespec atStack_58 [3];
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_1c;
  int iStack_18;
  pthread_t pStack_14;
  
  iVar4 = iRam00012c60;
  if (param_3 == 0 && param_4 == 0) {
    return;
  }
  DataMemoryBarrier(0x1b);
  if ((*(int *)(param_3 + 0x10) == 2) && (*(int *)(param_3 + 0x104) != 0)) {
    iVar3 = *(int *)(*(int *)(param_3 + 0x104) + 8);
    bVar14 = iVar3 != 0;
    if (bVar14) {
      iVar3 = *(int *)(param_3 + 0x108);
    }
    if (bVar14 && iVar3 != 0) {
      DataMemoryBarrier(0x1b);
      *(undefined4 *)(param_3 + 0x10) = 0;
      DataMemoryBarrier(0x1b);
      iStack_18 = param_3;
      FUN_00012c70(&pStack_14,*(undefined4 *)(iVar4 + 0x12bf6),&iStack_18);
      if (*(int *)(param_3 + 8) == 0) {
        *(pthread_t *)(param_3 + 8) = pStack_14;
        pStack_14 = 0;
        std::__ndk1::thread::~thread((thread *)&pStack_14);
        iStack_18 = param_3;
        FUN_00012c70(&pStack_14,*(undefined4 *)(iRam00012c64 + 0x12c1e),&iStack_18);
        if (*(int *)(param_3 + 0xc) == 0) {
          *(pthread_t *)(param_3 + 0xc) = pStack_14;
          pStack_14 = 0;
          std::__ndk1::thread::~thread((thread *)&pStack_14);
          iStack_18 = param_3;
          FUN_00012c70(&pStack_14,*(undefined4 *)(iRam00012c68 + 0x12c40),&iStack_18);
          if (*(int *)(param_3 + 4) == 0) {
            *(pthread_t *)(param_3 + 4) = pStack_14;
            pStack_14 = 0;
            std::__ndk1::thread::~thread((thread *)&pStack_14);
                    /* WARNING: Could not recover jumptable at 0x00012c58. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE_00)();
            return;
          }
        }
      }
      uVar13 = 0x12c5f;
      iVar4 = __wrap__ZSt9terminatev();
      uStack_38 = 0;
      do {
        piStack_60 = *(int **)(iVar4 + 0x14);
        pcVar10 = (char *)(DAT_0001354c + 0x131b0);
        pcStack_64 = pcVar10;
        iStack_3c = param_3;
        uStack_1c = uVar13;
        (**(code **)(*piStack_60 + 0x10))(piStack_60,&uStack_5c,0);
        __target_thread = pthread_self();
        pthread_setname_np(__target_thread,pcVar10);
        __who = gettid();
        setpriority(PRIO_PROCESS,__who,-0x14);
        pcVar10 = *(char **)(iVar4 + 0x104);
        if (*(int *)(pcVar10 + 0x10) == 0) {
          if ((((*pcVar10 == '\0') && (pcVar7 = *(char **)(iVar4 + 0x100), pcVar7 != (char *)0x0))
              && (*pcVar7 == '\0')) &&
             ((*(int *)(pcVar7 + 0x10) != 0 &&
              (bVar14 = FUN_00012654((int)pcVar7,(int)pcVar10), bVar14)))) {
            __android_log_print(3,DAT_00013638 + 0x13588,DAT_0001363c + 0x1358a);
            iVar6 = AMediaCodec_flush(*(undefined4 *)(*(int *)(iVar4 + 0x100) + 0x10));
            iVar3 = DAT_00013644;
            if ((iVar6 != 0) && (*(int *)(iVar4 + 0x10c) == 0)) {
              iVar8 = DAT_00013640 + 0x135aa;
              *(int *)(iVar4 + 0x10c) = iVar6;
              __android_log_print(3,iVar8,iVar3 + 0x135b0);
            }
            uVar13 = *(undefined4 *)(iVar4 + 0x100);
            iVar3 = *(int *)(iVar4 + 0x104);
            *(undefined4 *)(iVar4 + 0x100) = 0;
            *(undefined4 *)(iVar4 + 0x104) = uVar13;
            if (iVar3 != 0) {
              if (*(int *)(iVar3 + 8) != 0) {
                AMediaFormat_delete();
                *(undefined4 *)(iVar3 + 8) = 0;
              }
              if (*(int *)(iVar3 + 0xc) != 0) {
                AMediaCrypto_delete();
                *(undefined4 *)(iVar3 + 0xc) = 0;
              }
              if (*(int *)(iVar3 + 0x10) != 0) {
                AMediaCodec_delete();
              }
              __wrap__ZdlPv(iVar3);
            }
          }
          else {
            clock_gettime(1,atStack_58);
            lVar1 = (longlong)atStack_58[0].tv_sec * 1000000000 + (longlong)atStack_58[0].tv_nsec;
            dVar15 = FUN_00015a70((int)lVar1,(int)((ulonglong)lVar1 >> 0x20));
            iVar3 = *(int *)(iVar4 + 0x100);
            *(undefined4 *)(iVar4 + 0x100) = 0;
            if (iVar3 != 0) {
              if (*(int *)(iVar3 + 8) != 0) {
                AMediaFormat_delete();
                *(undefined4 *)(iVar3 + 8) = 0;
              }
              if (*(int *)(iVar3 + 0xc) != 0) {
                AMediaCrypto_delete();
                *(undefined4 *)(iVar3 + 0xc) = 0;
              }
              if (*(int *)(iVar3 + 0x10) != 0) {
                AMediaCodec_delete();
              }
              __wrap__ZdlPv(iVar3);
            }
            uVar13 = ANativeWindow_fromSurface(uStack_5c,*(undefined4 *)(iVar4 + 0x108));
            __android_log_print(3,DAT_00013550 + 0x13252,DAT_00013554 + 0x13254);
            AMediaFormat_getString
                      (*(undefined4 *)(*(int *)(iVar4 + 0x104) + 8),
                       **(undefined4 **)(DAT_00013558 + 0x13262),&uStack_68);
            uVar5 = AMediaCodec_createDecoderByType(uStack_68);
            iVar6 = AMediaCodec_configure
                              (uVar5,*(undefined4 *)(*(int *)(iVar4 + 0x104) + 8),uVar13,
                               *(undefined4 *)(*(int *)(iVar4 + 0x104) + 0xc),0);
            iVar3 = DAT_00013624;
            if ((iVar6 != 0) && (*(int *)(iVar4 + 0x10c) == 0)) {
              iVar8 = DAT_00013620 + 0x1329a;
              *(int *)(iVar4 + 0x10c) = iVar6;
              __android_log_print(3,iVar8,iVar3 + 0x132a0);
            }
            iVar6 = AMediaCodec_start(uVar5);
            iVar3 = DAT_00013654;
            if ((iVar6 != 0) && (*(int *)(iVar4 + 0x10c) == 0)) {
              iVar8 = DAT_00013650 + 0x132bc;
              *(int *)(iVar4 + 0x10c) = iVar6;
              __android_log_print(3,iVar8,iVar3 + 0x132c2);
            }
            ANativeWindow_release(uVar13);
            clock_gettime(1,atStack_58);
            dVar2 = DAT_00013628;
            uVar9 = (uint)((ulonglong)(uint)atStack_58[0].tv_sec * 1000000000);
            dVar15 = (double)(((ulonglong)dVar15 & 0xffffffff00000000) +
                             ((ulonglong)dVar15 & 0xffffffff)) * DAT_00013628;
            dVar16 = FUN_00015a70(uVar9 + atStack_58[0].tv_nsec,
                                  (atStack_58[0].tv_sec >> 0x1f) * 1000000000 +
                                  (int)((ulonglong)(uint)atStack_58[0].tv_sec * 1000000000 >> 0x20)
                                  + (atStack_58[0].tv_nsec >> 0x1f) +
                                    (uint)CARRY4(uVar9,atStack_58[0].tv_nsec));
            __android_log_print(4,DAT_00013658 + 0x1330c,DAT_0001365c + 0x1330e,
                                (int)(longlong)
                                     (((double)(((ulonglong)dVar16 & 0xffffffff00000000) +
                                               ((ulonglong)dVar16 & 0xffffffff)) * dVar2 - dVar15) *
                                     DAT_00013630));
            *(undefined4 *)(*(int *)(iVar4 + 0x104) + 0x10) = uVar5;
          }
        }
        DataMemoryBarrier(0x1b);
        if (*(int *)(iVar4 + 0x10) == 0) {
          piVar11 = (int *)(iVar4 + 0x48);
          do {
            std::__ndk1::mutex::lock();
            iVar3 = *(int *)(iVar4 + 0x40);
            std::__ndk1::mutex::unlock();
            if (iVar3 == 0) {
              atStack_58[0].tv_sec = 2000000;
              atStack_58[0].tv_nsec = 0;
              std::__ndk1::this_thread::sleep_for((duration *)atStack_58);
            }
            else {
              uVar13 = *(undefined4 *)(*(int *)(iVar4 + 0x104) + 0x10);
              iVar3 = AMediaCodec_dequeueInputBuffer(uVar13,extraout_r1,2000,0);
              atStack_58[0].tv_sec = 0;
              if (-1 < iVar3) {
                uVar17 = AMediaCodec_getInputBuffer(uVar13,iVar3,atStack_58);
                __dest = (void *)uVar17;
                uVar9 = (uint)((ulonglong)uVar17 >> 0x20);
                if (__dest != (void *)0x0) {
                  uVar9 = atStack_58[0].tv_sec;
                }
                if (__dest != (void *)0x0 && uVar9 != 0) {
                  uVar9 = *(uint *)(iVar4 + 0x3c) % 0x2e;
                  iVar6 = *(int *)(*(int *)(iVar4 + 0x30) + (*(uint *)(iVar4 + 0x3c) / 0x2e) * 4);
                  piVar12 = (int *)(uVar9 * 0x58 + iVar6);
                  __src = *(void **)(iVar6 + uVar9 * 0x58);
                  memcpy(__dest,__src,piVar12[1] - (int)__src);
                  if ((char)piVar12[7] == '\0') {
                    iVar6 = AMediaCodec_queueInputBuffer
                                      (uVar13,iVar3,0,piVar12[1] - *piVar12,piVar12[4],piVar12[5],
                                       piVar12[6]);
                    iVar3 = DAT_00013664;
                    if ((iVar6 != 0) && (*(int *)(iVar4 + 0x10c) == 0)) {
                      iVar8 = DAT_00013660 + 0x1353e;
                      *(int *)(iVar4 + 0x10c) = iVar6;
                      __android_log_print(3,iVar8,iVar3 + 0x13544);
                    }
                  }
                  else {
                    uVar5 = AMediaCodecCryptoInfo_new
                                      (piVar12[0x15],piVar12[0xb],piVar12[8],piVar12[0x14],
                                       piVar12[0xe],piVar12[0x11]);
                    iVar6 = AMediaCodec_queueSecureInputBuffer
                                      (uVar13,iVar3,0,uVar5,piVar12[4],piVar12[5],piVar12[6]);
                    iVar3 = DAT_0001364c;
                    if ((iVar6 != 0) && (*(int *)(iVar4 + 0x10c) == 0)) {
                      iVar8 = DAT_00013648 + 0x1343e;
                      *(int *)(iVar4 + 0x10c) = iVar6;
                      __android_log_print(3,iVar8,iVar3 + 0x13444);
                    }
                    AMediaCodecCryptoInfo_delete(uVar5);
                  }
                  std::__ndk1::mutex::lock();
                  uVar9 = *(uint *)(iVar4 + 0x3c) % 0x2e;
                  iVar6 = *(int *)(*(int *)(iVar4 + 0x30) + (*(uint *)(iVar4 + 0x3c) / 0x2e) * 4);
                  iVar3 = uVar9 * 0x58 + iVar6;
                  if (*(int *)(iVar3 + 0x44) != 0) {
                    *(int *)(iVar3 + 0x48) = *(int *)(iVar3 + 0x44);
                    __wrap__ZdlPv();
                  }
                  if (*(int *)(iVar3 + 0x38) != 0) {
                    *(int *)(iVar3 + 0x3c) = *(int *)(iVar3 + 0x38);
                    __wrap__ZdlPv();
                  }
                  if (*(int *)(iVar3 + 0x2c) != 0) {
                    *(int *)(iVar3 + 0x30) = *(int *)(iVar3 + 0x2c);
                    __wrap__ZdlPv();
                  }
                  if (*(int *)(iVar3 + 0x20) != 0) {
                    *(int *)(iVar3 + 0x24) = *(int *)(iVar3 + 0x20);
                    __wrap__ZdlPv();
                  }
                  iVar6 = *(int *)(iVar6 + uVar9 * 0x58);
                  if (iVar6 != 0) {
                    *(int *)(iVar3 + 4) = iVar6;
                    __wrap__ZdlPv();
                  }
                  uVar9 = *(int *)(iVar4 + 0x3c) + 1;
                  *(uint *)(iVar4 + 0x3c) = uVar9;
                  *(int *)(iVar4 + 0x40) = *(int *)(iVar4 + 0x40) + -1;
                  if (0x5b < uVar9) {
                    __wrap__ZdlPv(**(undefined4 **)(iVar4 + 0x30));
                    *(int *)(iVar4 + 0x30) = *(int *)(iVar4 + 0x30) + 4;
                    *(int *)(iVar4 + 0x3c) = *(int *)(iVar4 + 0x3c) + -0x2e;
                  }
                  std::__ndk1::mutex::unlock();
                  DataMemoryBarrier(0x1b);
                  do {
                    ExclusiveAccess(piVar11);
                    bVar14 = (bool)hasExclusiveAccess(piVar11);
                  } while (!bVar14);
                  *piVar11 = *piVar11 + 1;
                  DataMemoryBarrier(0x1b);
                }
              }
            }
            DataMemoryBarrier(0x1b);
          } while (*(int *)(iVar4 + 0x10) == 0);
        }
        uVar13 = 0x1333b;
        iVar4 = (**(code **)(*piStack_60 + 0x14))();
        param_3 = iStack_3c;
      } while( true );
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00012be6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)();
  return;
}



/* 000151de  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeStop */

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



/* 000151fe  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeDestroy */

int Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeDestroy
              (int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_3 != 0 || param_4 != 0) {
    iVar1 = FUN_000143f0(param_3);
    FUN_00013bba(param_3,param_1);
    FUN_00012a5c(param_3);
    __wrap__ZdlPv();
    return iVar1;
  }
  return 0;
}



/* 0001522c  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeOnPositionReset */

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



/* 0001524c  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeSetFormat */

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



/* 000152de  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeSetOutputSurface */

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



/* 000152f4  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeReleaseOutputSurface */

void Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeReleaseOutputSurface
               (int *param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  
  if (param_3 == 0 && param_4 == 0) {
    return;
  }
  FUN_00012d08(param_3);
  iVar1 = *(int *)(param_3 + 0x100);
  *(undefined4 *)(param_3 + 0x100) = 0;
  if (iVar1 != 0) {
    if (*(int *)(iVar1 + 8) != 0) {
      AMediaFormat_delete();
      *(undefined4 *)(iVar1 + 8) = 0;
    }
    if (*(int *)(iVar1 + 0xc) != 0) {
      AMediaCrypto_delete();
      *(undefined4 *)(iVar1 + 0xc) = 0;
    }
    if (*(int *)(iVar1 + 0x10) != 0) {
      AMediaCodec_delete();
    }
    __wrap__ZdlPv(iVar1);
  }
  if (*(int *)(param_3 + 0x108) != 0) {
    (**(code **)(*param_1 + 0x58))(param_1);
    *(undefined4 *)(param_3 + 0x108) = 0;
  }
  return;
}



/* 00015304  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeWriteBuffer */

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



/* 00015350  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeWriteBufferWithCrypto */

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



/* 0001547c  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeWriteCsdBuffer */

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
      __wrap__ZdlPv();
    }
    return;
  }
  return;
}



/* 000154d4  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeRequestVideoBufferRelease */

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



/* 000154e8  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeIsOutputStreamEnded */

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



/* 000154fc  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeGetNextRenderBufferPresentationTime */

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



/* 00015512  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeIsExtractedBufferReady */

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



/* 00015526  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeGetBuffersInCodecCount */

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



/* 00015538  Java_com_google_android_exoplayer2_ext_oculus_VideoDirectDecoder_nativeFetchLastRenderTextureSize */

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



/* 000155b8  FUN_000155b8 */

void FUN_000155b8(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 local_4;
  
  local_4 = param_4;
  __vsprintf_chk(param_1,0,0x400,DAT_000155e0 + 0x155cc,&local_4);
  return;
}



/* 000155e4  JNI_OnLoad */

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



/* 00015674  FUN_00015674 */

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



/* 00015798  FUN_00015798 */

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



/* 0001587c  FUN_0001587c */

void FUN_0001587c(uint param_1)

{
  pthread_mutex_lock((pthread_mutex_t *)(DAT_00015890 + 0x1588c + (param_1 & 0xfc0)));
  return;
}



/* 00015894  FUN_00015894 */

void FUN_00015894(uint param_1)

{
  pthread_mutex_unlock((pthread_mutex_t *)(DAT_000158a8 + 0x158a4 + (param_1 & 0xfc0)));
  return;
}



/* 000158ac  FUN_000158ac */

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



/* 00015944  FUN_00015944 */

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



/* 00015990  FUN_00015990 */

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



/* 000159dc  FUN_000159dc */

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



/* 00015a28  FUN_00015a28 */

undefined8 FUN_00015a28(undefined8 *param_1)

{
  undefined8 uVar1;
  
  FUN_0001587c((uint)param_1);
  uVar1 = *param_1;
  FUN_00015894((uint)param_1);
  return uVar1;
}



/* 00015a4c  FUN_00015a4c */

void FUN_00015a4c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  FUN_0001587c((uint)param_1);
  *param_1 = param_3;
  param_1[1] = param_4;
  FUN_00015894((uint)param_1);
  return;
}



/* 00015a70  FUN_00015a70 */

double FUN_00015a70(undefined4 param_1,int param_2)

{
  return DAT_00015aa0 + (double)(longlong)param_2 * DAT_00015a98 +
         (double)CONCAT44(0x43300000,param_1);
}



/* 00015aa8  memcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* 00015aac  memmove */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* 00015abc  FUN_00015abc */

void FUN_00015abc(void *param_1,size_t param_2)

{
  (*DAT_00017890)(param_1,0,param_2);
  return;
}



/* 00015ac4  FUN_00015ac4 */

undefined8 FUN_00015ac4(uint param_1,uint param_2,uint param_3,uint param_4)

{
  undefined8 uVar1;
  uint local_10 [2];
  
  uVar1 = FUN_00015ad8(param_1,param_2,param_3,param_4,local_10);
  return uVar1;
}



/* 00015ad8  FUN_00015ad8 */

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



/* 00015cf4  FUN_00015cf4 */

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



/* 00015ef4  FUN_00015ef4 */

void FUN_00015ef4(void)

{
  return;
}



/* 00015ef8  FUN_00015ef8 */

void FUN_00015ef8(uint param_1,uint param_2)

{
  uint local_8;
  
  FUN_00015f08(param_1,param_2,&local_8);
  return;
}



/* 00015f08  FUN_00015f08 */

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



/* 00016130  memcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memcpy(__dest,__src,__n);
  return pvVar1;
}



/* 0001613c  memmove */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = memmove(__dest,__src,__n);
  return pvVar1;
}



/* 000161b0  AMediaFormat_getInt32 */

void AMediaFormat_getInt32(void)

{
  (*(code *)PTR_AMediaFormat_getInt32_00017798)();
  return;
}



/* 000161c0  AMediaFormat_getString */

void AMediaFormat_getString(void)

{
  (*(code *)PTR_AMediaFormat_getString_0001779c)();
  return;
}



/* 000161d0  strcmp */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_strcmp_000177a0)(__s1);
  return iVar1;
}



/* 000161e0  __android_log_print */

void __android_log_print(void)

{
  (*(code *)PTR___android_log_print_000177a4)();
  return;
}



/* 000161f0  ~mutex */

void __thiscall std::__ndk1::mutex::~mutex(mutex *this)

{
  (*(code *)PTR__mutex_000177a8)(this);
  return;
}



/* 00016200  __wrap__ZdlPv */

void __wrap__ZdlPv(void)

{
  (*(code *)PTR___wrap__ZdlPv_000177ac)();
  return;
}



/* 00016210  AMediaFormat_delete */

void AMediaFormat_delete(void)

{
  (*(code *)PTR_AMediaFormat_delete_000177b0)();
  return;
}



/* 00016220  AMediaCrypto_delete */

void AMediaCrypto_delete(void)

{
  (*(code *)PTR_AMediaCrypto_delete_000177b4)();
  return;
}



/* 00016230  AMediaCodec_delete */

void AMediaCodec_delete(void)

{
  (*(code *)PTR_AMediaCodec_delete_000177b8)();
  return;
}



/* 00016240  ~thread */

void __thiscall std::__ndk1::thread::~thread(thread *this)

{
  (*(code *)PTR__thread_000177bc)(this);
  return;
}



/* 00016250  __wrap__Unwind_Resume */

void __wrap__Unwind_Resume(void)

{
  (*(code *)PTR___wrap__Unwind_Resume_000177c0)();
  return;
}



/* 00016270  __wrap___cxa_begin_catch */

void __wrap___cxa_begin_catch(void)

{
  (*(code *)PTR___wrap___cxa_begin_catch_000177c8)();
  return;
}



/* 00016280  __wrap__ZSt9terminatev */

void __wrap__ZSt9terminatev(void)

{
  (*(code *)PTR___wrap__ZSt9terminatev_000177cc)();
  return;
}



/* 00016290  __wrap__Znwj */

void __wrap__Znwj(void)

{
  (*(code *)PTR___wrap__Znwj_000177d0)();
  return;
}



/* 000162a0  __thread_struct */

void __thiscall std::__ndk1::__thread_struct::__thread_struct(__thread_struct *this)

{
  (*(code *)PTR___thread_struct_000177d4)(this);
  return;
}



/* 000162b0  pthread_create */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_create_000177d8)(__newthread);
  return iVar1;
}



/* 000162c0  __throw_system_error */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__throw_system_error(int param_1,char *param_2)

{
  (*(code *)PTR___throw_system_error_000177dc)(param_1);
  return;
}



/* 000162d0  ~__thread_struct */

void __thiscall std::__ndk1::__thread_struct::~__thread_struct(__thread_struct *this)

{
  (*(code *)PTR____thread_struct_000177e0)(this);
  return;
}



/* 000162e0  join */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::thread::join(void)

{
  (*(code *)PTR_join_000177e4)();
  return;
}



/* 000162f0  lock */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::mutex::lock(void)

{
  (*(code *)PTR_lock_000177e8)();
  return;
}



/* 00016300  unlock */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::mutex::unlock(void)

{
  (*(code *)PTR_unlock_000177ec)();
  return;
}



/* 00016310  AMediaCodec_flush */

void AMediaCodec_flush(void)

{
  (*(code *)PTR_AMediaCodec_flush_000177f0)();
  return;
}



/* 00016320  pthread_self */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
  pthread_t pVar1;
  
  pVar1 = (*(code *)PTR_pthread_self_000177f4)();
  return pVar1;
}



/* 00016330  pthread_setname_np */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setname_np(pthread_t __target_thread,char *__name)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_setname_np_000177f8)(__target_thread);
  return iVar1;
}



/* 00016340  gettid */

void gettid(void)

{
  (*(code *)PTR_gettid_000177fc)();
  return;
}



/* 00016350  setpriority */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setpriority(__priority_which_t __which,id_t __who,int __prio)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setpriority_00017800)(__which);
  return iVar1;
}



/* 00016360  sleep_for */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::this_thread::sleep_for(duration *param_1)

{
  (*(code *)PTR_sleep_for_00017804)(param_1);
  return;
}



/* 00016370  AMediaCodec_releaseOutputBuffer */

void AMediaCodec_releaseOutputBuffer(void)

{
  (*(code *)PTR_AMediaCodec_releaseOutputBuffer_00017808)();
  return;
}



/* 00016380  AMediaCodec_releaseOutputBufferAtTime */

void AMediaCodec_releaseOutputBufferAtTime(void)

{
  (*(code *)PTR_AMediaCodec_releaseOutputBufferAtTime_0001780c)();
  return;
}



/* 00016390  clock_gettime */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_clock_gettime_00017810)(__clock_id);
  return iVar1;
}



/* 000163a0  ANativeWindow_fromSurface */

void ANativeWindow_fromSurface(void)

{
  (*(code *)PTR_ANativeWindow_fromSurface_00017814)();
  return;
}



/* 000163b0  AMediaCodec_createDecoderByType */

void AMediaCodec_createDecoderByType(void)

{
  (*(code *)PTR_AMediaCodec_createDecoderByType_00017818)();
  return;
}



/* 000163c0  AMediaCodec_configure */

void AMediaCodec_configure(void)

{
  (*(code *)PTR_AMediaCodec_configure_0001781c)();
  return;
}



/* 000163d0  AMediaCodec_start */

void AMediaCodec_start(void)

{
  (*(code *)PTR_AMediaCodec_start_00017820)();
  return;
}



/* 000163e0  ANativeWindow_release */

void ANativeWindow_release(void)

{
  (*(code *)PTR_ANativeWindow_release_00017824)();
  return;
}



/* 000163f0  AMediaCodec_dequeueInputBuffer */

void AMediaCodec_dequeueInputBuffer(void)

{
  (*(code *)PTR_AMediaCodec_dequeueInputBuffer_00017828)();
  return;
}



/* 00016400  AMediaCodec_getInputBuffer */

void AMediaCodec_getInputBuffer(void)

{
  (*(code *)PTR_AMediaCodec_getInputBuffer_0001782c)();
  return;
}



/* 00016410  AMediaCodecCryptoInfo_new */

void AMediaCodecCryptoInfo_new(void)

{
  (*(code *)PTR_AMediaCodecCryptoInfo_new_00017830)();
  return;
}



/* 00016420  AMediaCodec_queueSecureInputBuffer */

void AMediaCodec_queueSecureInputBuffer(void)

{
  (*(code *)PTR_AMediaCodec_queueSecureInputBuffer_00017834)();
  return;
}



/* 00016430  AMediaCodecCryptoInfo_delete */

void AMediaCodecCryptoInfo_delete(void)

{
  (*(code *)PTR_AMediaCodecCryptoInfo_delete_00017838)();
  return;
}



/* 00016440  AMediaCodec_queueInputBuffer */

void AMediaCodec_queueInputBuffer(void)

{
  (*(code *)PTR_AMediaCodec_queueInputBuffer_0001783c)();
  return;
}



/* 00016450  AMediaCodec_dequeueOutputBuffer */

void AMediaCodec_dequeueOutputBuffer(void)

{
  (*(code *)PTR_AMediaCodec_dequeueOutputBuffer_00017840)();
  return;
}



/* 00016460  __throw_length_error */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__vector_base_common<true>::__throw_length_error(void)

{
  (*(code *)PTR___throw_length_error_00017844)();
  return;
}



/* 00016470  AMediaFormat_new */

void AMediaFormat_new(void)

{
  (*(code *)PTR_AMediaFormat_new_00017848)();
  return;
}



/* 00016480  AMediaFormat_setString */

void AMediaFormat_setString(void)

{
  (*(code *)PTR_AMediaFormat_setString_0001784c)();
  return;
}



/* 00016490  AMediaFormat_setInt32 */

void AMediaFormat_setInt32(void)

{
  (*(code *)PTR_AMediaFormat_setInt32_00017850)();
  return;
}



/* 000164a0  AMediaCrypto_new */

void AMediaCrypto_new(void)

{
  (*(code *)PTR_AMediaCrypto_new_00017854)();
  return;
}



/* 000164b0  AMediaFormat_setBuffer */

void AMediaFormat_setBuffer(void)

{
  (*(code *)PTR_AMediaFormat_setBuffer_00017858)();
  return;
}



/* 000164c0  AMediaCodec_getOutputFormat */

void AMediaCodec_getOutputFormat(void)

{
  (*(code *)PTR_AMediaCodec_getOutputFormat_0001785c)();
  return;
}



/* 000164d0  __wrap___cxa_allocate_exception */

void __wrap___cxa_allocate_exception(void)

{
  (*(code *)PTR___wrap___cxa_allocate_exception_00017860)();
  return;
}



/* 000164e0  __wrap___cxa_throw */

void __wrap___cxa_throw(void)

{
  (*(code *)PTR___wrap___cxa_throw_00017864)();
  return;
}



/* 000164f0  __wrap___cxa_free_exception */

void __wrap___cxa_free_exception(void)

{
  (*(code *)PTR___wrap___cxa_free_exception_00017868)();
  return;
}



/* 00016500  __wrap__ZNSt11logic_errorC2EPKc */

void __wrap__ZNSt11logic_errorC2EPKc(void)

{
  (*(code *)PTR___wrap__ZNSt11logic_errorC2EPKc_0001786c)();
  return;
}



/* 00016510  __thread_local_data */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__thread_local_data(void)

{
  (*(code *)PTR___thread_local_data_00017870)();
  return;
}



/* 00016520  pthread_setspecific */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_setspecific_00017874)(__key);
  return iVar1;
}



/* 00016530  __stack_chk_fail */

void __stack_chk_fail(void)

{
  (*(code *)PTR___stack_chk_fail_00017878)();
  return;
}



/* 00016540  __vsprintf_chk */

void __vsprintf_chk(void)

{
  (*(code *)PTR___vsprintf_chk_0001787c)();
  return;
}



/* 00016550  memcpy */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memcpy_00017880)(__dest);
  return pvVar1;
}



/* 00016560  pthread_mutex_lock */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_lock_00017884)(__mutex);
  return iVar1;
}



/* 00016570  pthread_mutex_unlock */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pthread_mutex_unlock_00017888)(__mutex);
  return iVar1;
}



/* 00016580  memmove */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
  void *pvVar1;
  
  pvVar1 = (void *)(*(code *)PTR_memmove_0001788c)(__dest);
  return pvVar1;
}



/* 0001a000  __cxa_atexit */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_atexit(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a004  __cxa_finalize */

/* WARNING: Control flow encountered bad instruction data */

void __cxa_finalize(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a008  __register_atfork */

/* WARNING: Control flow encountered bad instruction data */

void __register_atfork(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a024  AMediaCodecCryptoInfo_delete */

/* WARNING: Control flow encountered bad instruction data */

void AMediaCodecCryptoInfo_delete(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a028  AMediaCodecCryptoInfo_new */

/* WARNING: Control flow encountered bad instruction data */

void AMediaCodecCryptoInfo_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a02c  AMediaCodec_configure */

/* WARNING: Control flow encountered bad instruction data */

void AMediaCodec_configure(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a030  AMediaCodec_createDecoderByType */

/* WARNING: Control flow encountered bad instruction data */

void AMediaCodec_createDecoderByType(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a034  AMediaCodec_delete */

/* WARNING: Control flow encountered bad instruction data */

void AMediaCodec_delete(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a038  AMediaCodec_dequeueInputBuffer */

/* WARNING: Control flow encountered bad instruction data */

void AMediaCodec_dequeueInputBuffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a03c  AMediaCodec_dequeueOutputBuffer */

/* WARNING: Control flow encountered bad instruction data */

void AMediaCodec_dequeueOutputBuffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a040  AMediaCodec_flush */

/* WARNING: Control flow encountered bad instruction data */

void AMediaCodec_flush(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a044  AMediaCodec_getInputBuffer */

/* WARNING: Control flow encountered bad instruction data */

void AMediaCodec_getInputBuffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a048  AMediaCodec_getOutputFormat */

/* WARNING: Control flow encountered bad instruction data */

void AMediaCodec_getOutputFormat(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a04c  AMediaCodec_queueInputBuffer */

/* WARNING: Control flow encountered bad instruction data */

void AMediaCodec_queueInputBuffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a050  AMediaCodec_queueSecureInputBuffer */

/* WARNING: Control flow encountered bad instruction data */

void AMediaCodec_queueSecureInputBuffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a054  AMediaCodec_releaseOutputBuffer */

/* WARNING: Control flow encountered bad instruction data */

void AMediaCodec_releaseOutputBuffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a058  AMediaCodec_releaseOutputBufferAtTime */

/* WARNING: Control flow encountered bad instruction data */

void AMediaCodec_releaseOutputBufferAtTime(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a05c  AMediaCodec_start */

/* WARNING: Control flow encountered bad instruction data */

void AMediaCodec_start(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a060  AMediaCrypto_delete */

/* WARNING: Control flow encountered bad instruction data */

void AMediaCrypto_delete(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a064  AMediaCrypto_new */

/* WARNING: Control flow encountered bad instruction data */

void AMediaCrypto_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a068  AMediaFormat_delete */

/* WARNING: Control flow encountered bad instruction data */

void AMediaFormat_delete(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a06c  AMediaFormat_getInt32 */

/* WARNING: Control flow encountered bad instruction data */

void AMediaFormat_getInt32(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a070  AMediaFormat_getString */

/* WARNING: Control flow encountered bad instruction data */

void AMediaFormat_getString(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a074  AMediaFormat_new */

/* WARNING: Control flow encountered bad instruction data */

void AMediaFormat_new(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a078  AMediaFormat_setBuffer */

/* WARNING: Control flow encountered bad instruction data */

void AMediaFormat_setBuffer(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a07c  AMediaFormat_setInt32 */

/* WARNING: Control flow encountered bad instruction data */

void AMediaFormat_setInt32(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a080  AMediaFormat_setString */

/* WARNING: Control flow encountered bad instruction data */

void AMediaFormat_setString(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a084  ANativeWindow_fromSurface */

/* WARNING: Control flow encountered bad instruction data */

void ANativeWindow_fromSurface(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a088  ANativeWindow_release */

/* WARNING: Control flow encountered bad instruction data */

void ANativeWindow_release(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a08c  __throw_length_error */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__vector_base_common<true>::__throw_length_error(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a090  sleep_for */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::this_thread::sleep_for(duration *param_1)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a094  __thread_struct */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::__ndk1::__thread_struct::__thread_struct(__thread_struct *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a098  ~__thread_struct */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::__ndk1::__thread_struct::~__thread_struct(__thread_struct *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a09c  __thread_local_data */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__thread_local_data(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0a0  __throw_system_error */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::__throw_system_error(int param_1,char *param_2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0a4  lock */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::mutex::lock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0a8  unlock */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::mutex::unlock(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0ac  ~mutex */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::__ndk1::mutex::~mutex(mutex *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0b0  join */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void std::__ndk1::thread::join(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0b4  ~thread */

/* WARNING: Control flow encountered bad instruction data */

void __thiscall std::__ndk1::thread::~thread(thread *this)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0b8  __android_log_print */

/* WARNING: Control flow encountered bad instruction data */

void __android_log_print(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0bc  clock_gettime */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int clock_gettime(clockid_t __clock_id,timespec *__tp)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0c0  gettid */

/* WARNING: Control flow encountered bad instruction data */

void gettid(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0c4  pthread_create */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_create(pthread_t *__newthread,pthread_attr_t *__attr,__start_routine *__start_routine,
                  void *__arg)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0c8  pthread_self */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0cc  pthread_setname_np */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setname_np(pthread_t __target_thread,char *__name)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0d0  pthread_setspecific */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_setspecific(pthread_key_t __key,void *__pointer)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0d4  setpriority */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setpriority(__priority_which_t __which,id_t __who,int __prio)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0d8  strcmp */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int strcmp(char *__s1,char *__s2)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0dc  __stack_chk_fail */

/* WARNING: Control flow encountered bad instruction data */

void __stack_chk_fail(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0e4  __vsprintf_chk */

/* WARNING: Control flow encountered bad instruction data */

void __vsprintf_chk(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0e8  memcpy */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memcpy(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0ec  pthread_mutex_lock */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_lock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0f0  pthread_mutex_unlock */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pthread_mutex_unlock(pthread_mutex_t *__mutex)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0f8  __wrap___cxa_begin_catch */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_begin_catch(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a0fc  __wrap___cxa_allocate_exception */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_allocate_exception(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a100  __wrap__ZdlPv */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZdlPv(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a108  __wrap___gxx_personality_v0 */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___gxx_personality_v0(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a10c  __wrap__Unwind_Resume */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__Unwind_Resume(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a110  __wrap___cxa_throw */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_throw(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a114  __wrap___cxa_free_exception */

/* WARNING: Control flow encountered bad instruction data */

void __wrap___cxa_free_exception(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a118  __wrap__Znwj */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__Znwj(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a11c  __wrap__ZSt9terminatev */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZSt9terminatev(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a120  __wrap__ZNSt11logic_errorC2EPKc */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZNSt11logic_errorC2EPKc(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a124  __wrap__ZNSt12length_errorD1Ev */

/* WARNING: Control flow encountered bad instruction data */

void __wrap__ZNSt12length_errorD1Ev(void)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a128  memmove */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memmove(void *__dest,void *__src,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



/* 0001a12c  memset */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void * memset(void *__s,int __c,size_t __n)

{
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}



