// libguardian.so  003a5464  depth=0
// calls FUN_003a90d8
// calls OXR_CheckErrors
// refs "Guardian Exiting"
// refs "Guardian Running"
// refs "GuardianSystemThread Starting"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "void OVR::Guardian::GuardianSystem::GuardianSystemThread(JNIEnv *)"
// refs "xrRequestExitSession(guardianOpenXrMgr_->GetSession())"

void FUN_003a5464(long *param_1,undefined8 param_2)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  long *plVar4;
  int iVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *local_80;
  undefined8 uStack_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_80 = "void OVR::Guardian::GuardianSystem::GuardianSystemThread(JNIEnv *)";
  uStack_78 = 0x42;
  auVar8 = FUN_002e2f90(&local_80);
  uVar3 = auVar8._8_8_;
  if (0xffffffffffffffef < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar3 < 0x17) {
    pvVar6 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar8._8_4_ << 1));
    if (uVar3 != 0) goto LAB_003a54fc;
  }
  else {
    uVar7 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar7);
    local_70 = uVar7 | 1;
    local_68 = uVar3;
    local_60 = pvVar6;
LAB_003a54fc:
    memcpy(pvVar6,auVar8._0_8_,uVar3);
  }
  *(undefined1 *)((long)pvVar6 + uVar3) = 0;
  pvVar6 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar6 = local_60;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s] Starting"
               ,pvVar6);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  uVar2 = FUN_002cd194();
  FUN_002fea20(uVar2,"GuardianSystemThread Starting");
  uVar3 = FUN_003a90d8(param_1,param_2);
  if ((uVar3 & 1) != 0) {
    iVar5 = 3;
    if ((*(byte *)(param_1 + 0xe) & 1) != 0) {
      iVar5 = 0;
    }
    local_70 = CONCAT44(local_70._4_4_,iVar5);
    uVar2 = FUN_002cd194();
    FUN_002fea20(uVar2,"Guardian Running");
    do {
      if (iVar5 == 1) {
        if ((*(byte *)(param_1 + 0xe) & 1) == 0) {
          local_70 = CONCAT44(local_70._4_4_,2);
          (**(code **)(*(long *)param_1[0xd] + 0x20))();
          uVar2 = xrRequestExitSession();
          OXR_CheckErrors(uVar2,"xrRequestExitSession(guardianOpenXrMgr_->GetSession())");
        }
      }
      else if (iVar5 == 3) goto LAB_003a56bc;
      plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
      (**(code **)(*plVar4 + 0x10))();
      plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
      (**(code **)(*plVar4 + 0x28))();
      plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
      (**(code **)(*plVar4 + 0x20))(plVar4,local_70 & 0xffffffff,param_1[0x1995],param_1 + 0x18c2);
      plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
      (**(code **)(*plVar4 + 0x30))(plVar4,param_1[0x1995]);
      plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
      (**(code **)(*plVar4 + 0x38))();
      plVar4 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x118))();
      (**(code **)(*plVar4 + 0x18))(plVar4,&local_70,param_2);
      iVar5 = (int)local_70;
    } while( true );
  }
LAB_003a56ec:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
LAB_003a56bc:
  uVar2 = FUN_002cd194();
  FUN_002fea20(uVar2,"Guardian Exiting");
  (**(code **)(*param_1 + 0x1a0))(param_1);
  (**(code **)(*param_1 + 0x40))(param_1);
  goto LAB_003a56ec;
}

