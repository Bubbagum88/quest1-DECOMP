// libguardian.so  003415f4  depth=0
// refs "GuardianPreferenceStoreListener: Failed to initialize PreferencesManager"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp"

void FUN_003415f4(long *param_1,undefined8 *param_2,long param_3)

{
  undefined8 *puVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long *plVar5;
  undefined8 *puVar6;
  __shared_weak_count *this;
  long local_80;
  long lStack_78;
  undefined8 local_70;
  code *local_68;
  long local_60;
  ulong local_58;
  ulong local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar5 = (long *)*param_2;
  lVar4 = param_2[1];
  if (lVar4 != 0) {
    FUN_00506170(1,lVar4 + 8);
  }
  this = (__shared_weak_count *)param_1[0xe];
  param_1[0xd] = (long)plVar5;
  param_1[0xe] = lVar4;
  if (this != (__shared_weak_count *)0x0) {
    lVar4 = FUN_005061a0(0xffffffffffffffff,this + 8);
    if (lVar4 == 0) {
      (**(code **)(*(long *)this + 0x10))(this);
      std::__ndk1::__shared_weak_count::__release_weak(this);
    }
    plVar5 = (long *)param_1[0xd];
  }
  param_1[0x14] = param_3;
  if (plVar5 == (long *)0x0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianPreferenceStoreListener.cpp",
                 "GuardianPreferenceStoreListener: Failed to initialize PreferencesManager");
  }
  else {
    local_60 = 0;
    local_58 = 0;
    local_50 = 0;
    puVar6 = (undefined8 *)param_1[10];
    puVar1 = (undefined8 *)param_1[0xb];
    if (puVar6 != puVar1) {
      while( true ) {
        uVar3 = local_58;
        if (local_58 < local_50) {
          FUN_00342498(local_58,*puVar6);
          local_58 = uVar3 + 0x20;
        }
        else {
          FUN_0034237c(&local_60,puVar6);
        }
        if (puVar1 + -1 == puVar6) break;
        puVar6 = puVar6 + 1;
      }
      plVar5 = (long *)param_1[0xd];
    }
    lStack_78 = (long)(local_58 - local_60) >> 5;
    local_70 = 0;
    local_68 = (code *)0x0;
    local_80 = local_60;
    (**(code **)(*plVar5 + 0x68))(plVar5,param_1,&local_80);
    (**(code **)(*param_1 + 0x80))(param_1);
    if (local_68 != (code *)0x0) {
      (*local_68)(local_80,lStack_78,local_70);
    }
    FUN_003422e4(&local_60);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

