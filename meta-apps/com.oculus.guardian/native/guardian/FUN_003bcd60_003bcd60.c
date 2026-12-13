// libguardian.so  003bcd60  depth=0
// refs "com/oculus/vrguardianservice/VrGuardianService"

void FUN_003bcd60(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  long extraout_x8;
  long *plVar5;
  long *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  long local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  plVar5 = (long *)param_2[0x10];
  uStack_60 = FUN_003c2310(plVar5,param_2[0x11]);
  local_68 = plVar5;
  local_58 = (**(code **)(*plVar5 + 0xf8))(plVar5,uStack_60);
  lVar2 = (**(code **)(*plVar5 + 0x108))
                    (plVar5,local_58,"loadClass","(Ljava/lang/String;)Ljava/lang/Class;");
  lVar3 = (**(code **)(*plVar5 + 0x78))(plVar5);
  if (lVar3 == 0) {
    if (lVar2 == 0) {
      FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "Check failed at %s:%d: %s",
                   "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x1e3,
                   "methodId");
    }
    local_50 = lVar2;
    uVar4 = FUN_003bcfe4(&local_68,"com/oculus/vrguardianservice/VrGuardianService");
    *(undefined8 *)(param_1 + 0x98) = uVar4;
    plVar5 = (long *)param_2[0x10];
    lVar2 = (**(code **)(*plVar5 + 0x388))
                      (plVar5,uVar4,"getApplicationName",
                       "(Landroid/content/Context;)Ljava/lang/String;");
    lVar3 = (**(code **)(*plVar5 + 0x78))(plVar5);
    if (lVar3 != 0) goto LAB_003bcf70;
    if (lVar2 == 0) {
      FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                   "Check failed at %s:%d: %s",
                   "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x1cf,
                   "methodId");
    }
    *(long *)(param_1 + 0xa0) = lVar2;
    param_2 = (long *)param_2[0x10];
    lVar3 = (**(code **)(*param_2 + 0x388))
                      (param_2,*(undefined8 *)(param_1 + 0x98),"getForegroundAppPSS",
                       "(Landroid/content/Context;)J");
    lVar2 = (**(code **)(*param_2 + 0x78))(param_2);
    if (lVar2 == 0) {
      if (lVar3 == 0) {
        FUN_003d1658("arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",
                     "Check failed at %s:%d: %s",
                     "arvr/first-party/sdks/internal/panelappsdk/headers/PanelUtil_JNI.h",0x1cf,
                     "methodId");
      }
      *(long *)(param_1 + 0xa8) = lVar3;
      FUN_003bd10c(&local_68);
      if (*(long *)(lVar1 + 0x28) == local_48) {
        return;
      }
      goto LAB_003bcfcc;
    }
  }
  else {
    (**(code **)(*plVar5 + 0x80))(plVar5);
    (**(code **)(*plVar5 + 0x88))(plVar5);
    FUN_003c247c(plVar5,lVar3);
    lVar3 = extraout_x8;
LAB_003bcf70:
    (**(code **)(*plVar5 + 0x80))(plVar5);
    (**(code **)(*plVar5 + 0x88))(plVar5);
    FUN_003c247c(plVar5,lVar3);
  }
  (**(code **)(*param_2 + 0x80))(param_2);
  (**(code **)(*param_2 + 0x88))(param_2);
  FUN_003c247c(param_2,lVar2);
LAB_003bcfcc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

