// libguardian.so  003bc7c8  depth=0
// refs "GuardianTelemetry"
// refs "OVR::Telemetry Guardian Stats thread stopped"

void FUN_003bc7c8(long param_1,long *param_2)

{
  pthread_mutex_t *__mutex;
  long lVar1;
  undefined1 auVar2 [12];
  undefined1 auVar3 [16];
  void *pvStack_b0;
  undefined4 local_a4;
  undefined8 uStack_a0;
  undefined4 uStack_98;
  undefined4 local_94;
  undefined3 local_90;
  undefined5 uStack_8d;
  undefined3 uStack_88;
  undefined5 uStack_85;
  undefined3 local_80;
  undefined5 uStack_7d;
  undefined3 uStack_78;
  undefined5 uStack_75;
  undefined3 uStack_70;
  undefined5 uStack_6d;
  undefined3 uStack_68;
  undefined4 uStack_65;
  undefined4 local_61;
  undefined4 uStack_5d;
  undefined8 uStack_59;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if (*(long *)(param_1 + 0x10) != 0) {
    __mutex = (pthread_mutex_t *)(param_1 + 0x18);
    pthread_mutex_lock(__mutex);
    *(undefined4 *)(param_1 + 0x70) = 1;
    pthread_cond_broadcast((pthread_cond_t *)(param_1 + 0x40));
    pthread_mutex_unlock(__mutex);
    pthread_join(*(pthread_t *)(param_1 + 0x10),&pvStack_b0);
    pthread_mutex_destroy(__mutex);
    pthread_cond_destroy((pthread_cond_t *)(param_1 + 0x40));
    local_a4 = 0;
    uStack_a0 = 0;
    uStack_98 = 0;
    local_94 = 0;
    local_90 = 0;
    uStack_75 = 0;
    uStack_70 = 0;
    uStack_7d = 0;
    uStack_78 = 0;
    uStack_65 = 0;
    uStack_6d = 0;
    uStack_68 = 0;
    uStack_59 = 0;
    local_61 = 0;
    uStack_5d = 0;
    uStack_85 = 0;
    local_80 = 0;
    uStack_8d = 0;
    uStack_88 = 0;
    memset((void *)(param_1 + 0x430),0,0xac);
    auVar3 = NEON_fmov(0xbf800000,4);
    *(long *)(param_1 + 0x4e4) = auVar3._8_8_;
    *(long *)(param_1 + 0x4dc) = auVar3._0_8_;
    *(undefined4 *)(param_1 + 0x4ec) = 0xbf800000;
    memset((void *)(param_1 + 0x4f0),0,0x9c);
    *(undefined1 *)(param_1 + 0x58c) = 1;
    *(undefined8 *)(param_1 + 0x5c4) = uStack_59;
    *(ulong *)(param_1 + 0x5bc) = CONCAT44(uStack_5d,local_61);
    *(ulong *)(param_1 + 0x595) = CONCAT53(uStack_85,uStack_88);
    *(ulong *)(param_1 + 0x58d) = CONCAT53(uStack_8d,local_90);
    *(ulong *)(param_1 + 0x5a5) = CONCAT53(uStack_75,uStack_78);
    *(ulong *)(param_1 + 0x59d) = CONCAT53(uStack_7d,local_80);
    *(ulong *)(param_1 + 0x5b5) = CONCAT17((undefined1)local_61,CONCAT43(uStack_65,uStack_68));
    *(ulong *)(param_1 + 0x5ad) = CONCAT53(uStack_6d,uStack_70);
    auVar2._4_8_ = uStack_a0;
    auVar2._0_4_ = local_a4;
    auVar3._12_4_ = uStack_98;
    auVar3._0_12_ = auVar2;
    *(long *)(param_1 + 0x5d4) = auVar3._8_8_;
    *(long *)(param_1 + 0x5cc) = auVar2._0_8_;
    *(undefined4 *)(param_1 + 0x5dc) = local_94;
    if (*(long *)(param_1 + 0x88) != 0) {
      (**(code **)(*param_2 + 0xb0))(param_2);
      *(undefined8 *)(param_1 + 0x88) = 0;
    }
    FUN_003bc734(4,"GuardianTelemetry","OVR::Telemetry Guardian Stats thread stopped");
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

