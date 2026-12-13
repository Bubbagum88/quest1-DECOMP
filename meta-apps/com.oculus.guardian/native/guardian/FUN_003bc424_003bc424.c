// libguardian.so  003bc424  depth=0
// refs "GuardianTelemetry"
// refs "GuardianTelemetry: Start Guardian Telemetry"
// refs "OVR::Telemetry Guardian Stats thread started"
// refs "arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianTelemetry.cpp"

void FUN_003bc424(long *param_1,long *param_2,undefined8 param_3)

{
  long *plVar1;
  long lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [12];
  uint uVar5;
  int iVar6;
  long lVar7;
  undefined1 auVar8 [16];
  pthread_condattr_t apStack_220 [2];
  pthread_mutexattr_t apStack_218 [2];
  long local_210;
  undefined4 local_204;
  undefined8 uStack_200;
  undefined4 uStack_1f8;
  undefined4 local_1f4;
  undefined3 local_1f0;
  undefined5 uStack_1ed;
  undefined3 uStack_1e8;
  undefined5 uStack_1e5;
  undefined3 uStack_1e0;
  undefined5 uStack_1dd;
  undefined3 uStack_1d8;
  undefined5 uStack_1d5;
  undefined3 local_1d0;
  undefined5 uStack_1cd;
  undefined3 uStack_1c8;
  undefined4 uStack_1c5;
  undefined4 uStack_1c1;
  undefined4 uStack_1bd;
  undefined8 uStack_1b9;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined1 local_110 [55];
  undefined8 uStack_d9;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianTelemetry.cpp",
               "GuardianTelemetry: Start Guardian Telemetry");
  (**(code **)(*param_1 + 0x18))(param_1,param_2);
  (**(code **)(*param_2 + 0x6d8))(param_2,&local_210);
  param_1[0xf] = local_210;
  param_1[0x10] = 0;
  lVar7 = (**(code **)(*param_2 + 0xa8))(param_2,param_3);
  param_1[0x11] = lVar7;
  pthread_mutexattr_init(apStack_218);
  pthread_mutexattr_settype(apStack_218,2);
  pthread_mutex_init((pthread_mutex_t *)(param_1 + 3),apStack_218);
  pthread_mutexattr_destroy(apStack_218);
  pthread_condattr_init(apStack_220);
  pthread_condattr_setclock(apStack_220,1);
  pthread_cond_init((pthread_cond_t *)(param_1 + 8),apStack_220);
  pthread_condattr_destroy(apStack_220);
  *(undefined4 *)(param_1 + 0xe) = 0;
  uStack_1e8 = 0;
  uStack_1e5 = 0;
  local_1f0 = 0;
  uStack_1ed = 0;
  uStack_1d8 = 0;
  uStack_1d5 = 0;
  uStack_1e0 = 0;
  uStack_1dd = 0;
  uStack_1c8 = 0;
  uStack_1c5 = 0;
  local_1d0 = 0;
  uStack_1cd = 0;
  uStack_1b9 = 0;
  uStack_1c1 = 0;
  uStack_1bd = 0;
  local_204 = 0;
  memset(local_110,0,0xac);
  memset(&local_1b0,0,0x9c);
  plVar1 = param_1 + 0x19;
  uStack_1e5 = 0;
  uStack_1e0 = 0;
  uStack_1ed = 0;
  uStack_1e8 = 0;
  uStack_1d5 = 0;
  local_1d0 = 0;
  uStack_1dd = 0;
  uStack_1d8 = 0;
  uStack_1c5 = 0;
  uStack_1cd = 0;
  uStack_1c8 = 0;
  uStack_1b9 = 0;
  uStack_1c1 = 0;
  uStack_1bd = 0;
  uStack_200 = 0;
  uStack_1f8 = 0;
  local_1f4 = 0;
  uVar5 = FUN_00506140(1,plVar1);
  uVar5 = ~uVar5 & 1;
  memcpy(plVar1 + (ulong)uVar5 * 0x36 + 1,local_110,0xac);
  auVar8 = NEON_fmov(0xbf800000,4);
  *(long *)((long)plVar1 + (ulong)uVar5 * 0x1b0 + 0xbc) = auVar8._8_8_;
  *(long *)((long)plVar1 + (ulong)uVar5 * 0x1b0 + 0xb4) = auVar8._0_8_;
  *(undefined4 *)((long)plVar1 + (ulong)uVar5 * 0x1b0 + 0xc4) = 0xbf800000;
  memcpy(plVar1 + (ulong)uVar5 * 0x36 + 0x19,&local_1b0,0x9c);
  *(undefined1 *)((long)plVar1 + (ulong)uVar5 * 0x1b0 + 0x164) = 1;
  *(undefined8 *)((long)plVar1 + (ulong)uVar5 * 0x1b0 + 0x19c) = uStack_1b9;
  *(ulong *)((long)plVar1 + (ulong)uVar5 * 0x1b0 + 0x194) = CONCAT44(uStack_1bd,uStack_1c1);
  *(ulong *)((long)plVar1 + (ulong)uVar5 * 0x1b0 + 0x16d) = CONCAT53(uStack_1e5,uStack_1e8);
  *(ulong *)((long)plVar1 + (ulong)uVar5 * 0x1b0 + 0x165) = CONCAT53(uStack_1ed,local_1f0);
  *(ulong *)((long)plVar1 + (ulong)uVar5 * 0x1b0 + 0x17d) = CONCAT53(uStack_1d5,uStack_1d8);
  *(ulong *)((long)plVar1 + (ulong)uVar5 * 0x1b0 + 0x175) = CONCAT53(uStack_1dd,uStack_1e0);
  *(ulong *)((long)plVar1 + (ulong)uVar5 * 0x1b0 + 0x18d) =
       CONCAT17((undefined1)uStack_1c1,CONCAT43(uStack_1c5,uStack_1c8));
  *(ulong *)((long)plVar1 + (ulong)uVar5 * 0x1b0 + 0x185) = CONCAT53(uStack_1cd,local_1d0);
  auVar4._4_8_ = uStack_200;
  auVar4._0_4_ = local_204;
  auVar3._12_4_ = uStack_1f8;
  auVar3._0_12_ = auVar4;
  *(long *)((long)plVar1 + (ulong)uVar5 * 0x1b0 + 0x1ac) = auVar3._8_8_;
  *(long *)((long)plVar1 + (ulong)uVar5 * 0x1b0 + 0x1a4) = auVar4._0_8_;
  *(undefined4 *)((long)plVar1 + (ulong)uVar5 * 0x1b0 + 0x1b4) = local_1f4;
  FUN_00506140(1,(long)param_1 + 0xcc);
  local_110._0_3_ = 0;
  local_1b0 = 0;
  local_110._27_5_ = 0;
  local_110._32_3_ = 0;
  local_110._19_5_ = 0;
  local_110._24_3_ = 0;
  local_110._43_4_ = 0;
  local_110._35_5_ = 0;
  local_110._40_3_ = 0;
  uStack_d9 = 0;
  local_110._47_4_ = 0;
  local_110._51_4_ = 0;
  local_110._11_5_ = 0;
  local_110._16_3_ = 0;
  local_110._3_5_ = 0;
  local_110._8_3_ = 0;
  uStack_1a4 = 0;
  uStack_1a0 = 0;
  uStack_1ac = 0;
  uStack_1a8 = 0;
  memset(param_1 + 0x86,0,0xac);
  *(long *)((long)param_1 + 0x4e4) = auVar8._8_8_;
  *(long *)((long)param_1 + 0x4dc) = auVar8._0_8_;
  *(undefined4 *)((long)param_1 + 0x4ec) = 0xbf800000;
  memset(param_1 + 0x9e,0,0x9c);
  *(undefined1 *)((long)param_1 + 0x58c) = 1;
  *(undefined8 *)((long)param_1 + 0x5c4) = uStack_d9;
  *(ulong *)((long)param_1 + 0x5bc) = CONCAT44(local_110._51_4_,local_110._47_4_);
  *(ulong *)((long)param_1 + 0x595) = CONCAT53(local_110._11_5_,local_110._8_3_);
  *(ulong *)((long)param_1 + 0x58d) = CONCAT53(local_110._3_5_,local_110._0_3_);
  *(ulong *)((long)param_1 + 0x5a5) = CONCAT53(local_110._27_5_,local_110._24_3_);
  *(ulong *)((long)param_1 + 0x59d) = CONCAT53(local_110._19_5_,local_110._16_3_);
  *(ulong *)((long)param_1 + 0x5b5) =
       CONCAT17(local_110[0x2f],CONCAT43(local_110._43_4_,local_110._40_3_));
  *(ulong *)((long)param_1 + 0x5ad) = CONCAT53(local_110._35_5_,local_110._32_3_);
  *(ulong *)((long)param_1 + 0x5d4) = CONCAT44(uStack_1a4,uStack_1a8);
  *(ulong *)((long)param_1 + 0x5cc) = CONCAT44(uStack_1ac,local_1b0);
  *(undefined4 *)((long)param_1 + 0x5dc) = uStack_1a0;
  pthread_attr_init((pthread_attr_t *)local_110);
  param_1[2] = 0;
  iVar6 = pthread_create((pthread_t *)(param_1 + 2),(pthread_attr_t *)local_110,FUN_003bc718,param_1
                        );
  if (iVar6 != 0) {
    FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianTelemetry/GuardianTelemetry.cpp",
                 "pthread_create returned %i",iVar6);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_003bc734(4,"GuardianTelemetry","OVR::Telemetry Guardian Stats thread started");
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

