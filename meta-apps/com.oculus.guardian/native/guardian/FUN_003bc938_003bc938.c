// libguardian.so  003bc938  depth=0
// calls FUN_003bcd60
// refs "GuardianStats"
// refs "arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianTelemetry.cpp"

undefined8 FUN_003bc938(long param_1,long *param_2)

{
  long *plVar1;
  pthread_mutex_t *__mutex;
  long *plVar2;
  int iVar3;
  long lVar4;
  int iVar5;
  uint uVar6;
  pthread_t __target_thread;
  long lVar7;
  long lVar8;
  undefined4 *puVar9;
  ulong uVar10;
  long *plVar11;
  undefined1 auVar12 [16];
  int local_244;
  undefined3 local_240;
  undefined5 uStack_23d;
  undefined3 uStack_238;
  undefined5 uStack_235;
  undefined3 local_230;
  undefined5 uStack_22d;
  undefined3 uStack_228;
  undefined5 uStack_225;
  undefined3 local_220;
  undefined5 uStack_21d;
  undefined3 uStack_218;
  undefined4 uStack_215;
  undefined4 uStack_211;
  undefined4 uStack_20d;
  undefined1 uStack_209;
  undefined7 uStack_208;
  undefined1 uStack_201;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined4 local_1f4;
  undefined4 uStack_1f0;
  undefined8 uStack_1ec;
  timespec local_90;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  long local_78;
  
  lVar4 = tpidr_el0;
  local_78 = *(long *)(lVar4 + 0x28);
  __target_thread = pthread_self();
  pthread_setname_np(__target_thread,"GuardianStats");
  plVar11 = param_2 + 0xf;
  plVar1 = param_2 + 0x10;
  FUN_0031b520(*plVar11,plVar1,0);
  FUN_002ca5f0(&local_90,"1");
  uStack_1ec = 0;
  uStack_1f0 = 0;
  uStack_208 = 0;
  uStack_201 = 0;
  uStack_20d = 0;
  uStack_209 = 0;
  uStack_1f8 = 0;
  local_1f4 = 0;
  uStack_200 = 0;
  uStack_228 = 0;
  uStack_225 = 0;
  local_230 = 0;
  uStack_22d = 0;
  uStack_218 = 0;
  uStack_215 = 0;
  uStack_211 = 0;
  local_220 = 0;
  uStack_21d = 0;
  uStack_238 = 0;
  uStack_235 = 0;
  local_240 = 0;
  uStack_23d = 0;
  iVar5 = __system_property_get("debug.oculus.enableMetrics",&local_240);
  if (iVar5 != 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
           &local_90,(char *)&local_240);
  }
  if (((byte)local_90.tv_sec & 1) == 0) {
    local_244 = atoi((char *)((ulong)&local_90 | 1));
  }
  else {
    local_244 = atoi((char *)CONCAT44(uStack_7c,uStack_80));
    operator_delete((char *)CONCAT44(uStack_7c,uStack_80));
  }
  local_90.tv_sec._0_4_ = 0;
  local_90.tv_nsec._4_4_ = 0;
  uStack_80 = 0;
  local_90.tv_sec._4_4_ = 0;
  local_90.tv_nsec._0_4_ = 0;
  local_240 = 0;
  uStack_225 = 0;
  local_220 = 0;
  uStack_22d = 0;
  uStack_228 = 0;
  uStack_215 = 0;
  uStack_21d = 0;
  uStack_218 = 0;
  uStack_209 = 0;
  uStack_208 = 0;
  uStack_211 = 0;
  uStack_20d = 0;
  uStack_235 = 0;
  local_230 = 0;
  uStack_23d = 0;
  uStack_238 = 0;
  memset(param_2 + 0x86,0,0xac);
  auVar12 = NEON_fmov(0xbf800000,4);
  *(long *)((long)param_2 + 0x4e4) = auVar12._8_8_;
  *(long *)((long)param_2 + 0x4dc) = auVar12._0_8_;
  *(undefined4 *)((long)param_2 + 0x4ec) = 0xbf800000;
  memset(param_2 + 0x9e,0,0x9c);
  *(undefined1 *)((long)param_2 + 0x58c) = 1;
  *(ulong *)((long)param_2 + 0x5c4) = CONCAT71(uStack_208,uStack_209);
  *(ulong *)((long)param_2 + 0x5bc) = CONCAT44(uStack_20d,uStack_211);
  *(ulong *)((long)param_2 + 0x595) = CONCAT53(uStack_235,uStack_238);
  *(ulong *)((long)param_2 + 0x58d) = CONCAT53(uStack_23d,local_240);
  *(ulong *)((long)param_2 + 0x5a5) = CONCAT53(uStack_225,uStack_228);
  *(ulong *)((long)param_2 + 0x59d) = CONCAT53(uStack_22d,local_230);
  *(ulong *)((long)param_2 + 0x5b5) =
       CONCAT17((undefined1)uStack_211,CONCAT43(uStack_215,uStack_218));
  *(ulong *)((long)param_2 + 0x5ad) = CONCAT53(uStack_21d,local_220);
  auVar12._8_4_ = (undefined4)local_90.tv_nsec;
  auVar12._0_8_ = CONCAT44(local_90.tv_sec._4_4_,(undefined4)local_90.tv_sec);
  auVar12._12_4_ = local_90.tv_nsec._4_4_;
  *(long *)((long)param_2 + 0x5d4) = auVar12._8_8_;
  *(ulong *)((long)param_2 + 0x5cc) = CONCAT44(local_90.tv_sec._4_4_,(undefined4)local_90.tv_sec);
  *(undefined4 *)((long)param_2 + 0x5dc) = uStack_80;
  FUN_003bcd60(param_1,param_2);
  if ((*(byte *)(param_2 + 0xe) & 1) == 0) {
    __mutex = (pthread_mutex_t *)(param_2 + 3);
    plVar2 = param_2 + 0x19;
    uVar10 = 1000000000;
    do {
      iVar5 = clock_gettime(1,&local_90);
      if (iVar5 != 0) {
        puVar9 = (undefined4 *)__errno();
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianTelemetry.cpp",
                     "clock_gettime() failed: %d",*puVar9);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      if (0 < (long)uVar10) {
        local_90.tv_sec = local_90.tv_sec + uVar10 / 1000000000;
        local_90.tv_nsec = uVar10 % 1000000000 + local_90.tv_nsec;
        if (999999999 < local_90.tv_nsec) {
          local_90.tv_sec = local_90.tv_sec + 1;
          local_90.tv_nsec = local_90.tv_nsec + -1000000000;
        }
      }
      pthread_mutex_lock(__mutex);
      pthread_cond_timedwait((pthread_cond_t *)(param_2 + 8),__mutex,&local_90);
      pthread_mutex_unlock(__mutex);
      lVar7 = std::__ndk1::chrono::steady_clock::now();
      iVar3 = *(int *)((long)param_2 + 0xc);
      iVar5 = iVar3 + 1;
      *(int *)((long)param_2 + 0xc) = iVar5;
      if ((-1 < iVar3) && (((int)param_2[1] <= iVar5 || ((*(byte *)(param_2 + 0xe) & 1) != 0)))) {
        if (local_244 != 0) {
          std::__ndk1::mutex::lock((mutex *)&DAT_00530cd8);
          memcpy(&local_240,(void *)(param_2[0xbd] + 8),0x1b0);
          std::__ndk1::mutex::unlock((mutex *)&DAT_00530cd8);
          uVar6 = FUN_00506140(1,param_2 + 0x19);
          memcpy(param_2 + 0x19 + (ulong)(~uVar6 & 1) * 0x36 + 1,&local_240,0x1b0);
          FUN_00506140(1,(long)param_2 + 0xcc);
          FUN_003bd154(&local_240,plVar2);
          (**(code **)(*param_2 + 0x20))(param_2,plVar11,&local_240,param_2 + 0x16);
          FUN_003bd154(&local_240,plVar2);
          (**(code **)(*param_2 + 0x28))(param_2,plVar11,&local_240,param_2 + 0x16);
          FUN_003bd154(&local_240,plVar2);
          memcpy(param_2 + 0x86,&local_240,0x1b0);
        }
        *(undefined4 *)((long)param_2 + 0xc) = 0;
      }
      lVar8 = std::__ndk1::chrono::steady_clock::now();
      uVar10 = (lVar7 + 1000000000) - lVar8;
    } while ((*(byte *)(param_2 + 0xe) & 1) == 0);
  }
  (**(code **)(*(long *)*plVar1 + 0xb0))((long *)*plVar1,*(undefined8 *)(param_1 + 0x98));
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xa0) = 0;
  *(undefined8 *)(param_1 + 0xa8) = 0;
  iVar5 = (**(code **)(*(long *)*plVar11 + 0x28))();
  if (iVar5 != 0) {
    FUN_002d140c(6,"arvr/projects/xrruntime/mobile/1stParty/OVR/Include/JniUtils.h",
                 "DetachCurrentThread() returned %i",iVar5);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  *plVar1 = 0;
  if (*(long *)(lVar4 + 0x28) != local_78) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return 0;
}

