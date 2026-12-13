// libguardian.so  003b2a44  depth=0
// calls FUN_003b7b34
// calls FUN_003b841c
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "runtimeServiceSDKClient_.SetGuardianPolygon call FAILED"
// refs "runtimeServiceSDKClient_.SetGuardianPolygon response FAILED"

void FUN_003b2a44(undefined1 param_1 [16],float param_2,float param_3,long param_4)

{
  int iVar1;
  long lVar2;
  __shared_weak_count *p_Var3;
  __shared_weak_count *p_Var4;
  long *plVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  ulong uVar9;
  undefined8 *puVar10;
  float fVar11;
  undefined8 uVar12;
  __shared_weak_count *local_80;
  __shared_weak_count *p_Stack_78;
  undefined8 local_70;
  char local_64 [4];
  __shared_weak_count *local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  plVar5 = (long *)(**(code **)(**(long **)(param_4 + 0x58) + 0x58))();
  (**(code **)(*plVar5 + 0x150))(&local_60);
  p_Var4 = uStack_58;
  p_Var3 = local_60;
  if ((uStack_58 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,uStack_58 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
  }
  if (p_Var3 != (__shared_weak_count *)0x0) {
    iVar1 = *(int *)(param_4 + 0xc5e0);
    if (-1 < iVar1) {
      plVar5 = (long *)(**(code **)(**(long **)(param_4 + 0x58) + 0x58))();
      (**(code **)(*plVar5 + 0x150))(&local_60);
      p_Var3 = uStack_58;
      lVar6 = *(long *)(local_60 + 0xf0);
      lVar8 = *(long *)(local_60 + 0xf8);
      if ((uStack_58 != (__shared_weak_count *)0x0) &&
         (lVar7 = FUN_005061a0(0xffffffffffffffff,uStack_58 + 8), lVar7 == 0)) {
        (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
      }
      if (iVar1 < (int)((ulong)(lVar8 - lVar6) >> 3) * -0x55555555) {
        plVar5 = (long *)(**(code **)(**(long **)(param_4 + 0x58) + 0x58))();
        (**(code **)(*plVar5 + 0x150))(&local_60);
        iVar1 = *(int *)(param_4 + 0xc5e0);
        lVar6 = *(long *)(local_60 + 0xf0);
        if ((uStack_58 != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(0xffffffffffffffff,uStack_58 + 8), lVar8 == 0)) {
          (**(code **)(*(long *)uStack_58 + 0x10))(uStack_58);
          std::__ndk1::__shared_weak_count::__release_weak(uStack_58);
        }
        local_60 = (__shared_weak_count *)0x0;
        uStack_58 = (__shared_weak_count *)0x0;
        local_50 = 0;
        local_64[0] = '\0';
        puVar10 = (undefined8 *)(lVar6 + (long)iVar1 * 0x18);
        FUN_003b2e20(&local_80,*puVar10,puVar10[1]);
        uStack_58 = p_Stack_78;
        local_60 = local_80;
        local_50 = local_70;
        uVar9 = FUN_003b7b34(param_4 + 0xc640,&local_60,local_64,2,0,0);
        if ((uVar9 & 1) == 0) {
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                       "runtimeServiceSDKClient_.SetGuardianPolygon call FAILED");
        }
        else if (local_64[0] == '\0') {
          FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                       "runtimeServiceSDKClient_.SetGuardianPolygon response FAILED");
        }
        if (local_60 != (__shared_weak_count *)0x0) {
          uStack_58 = local_60;
          operator_delete(local_60);
        }
      }
    }
    local_64[0] = '\0';
    plVar5 = (long *)(**(code **)(**(long **)(param_4 + 0x58) + 0x58))();
    (**(code **)(*plVar5 + 0x150))(&local_80);
    p_Var3 = local_80;
    fVar11 = (float)FUN_002d1ec8(local_80 + 0xcc,local_80 + 0x14);
    p_Var4 = p_Stack_78;
    uVar12 = *(undefined8 *)(p_Var3 + 0xdc);
    local_60 = (__shared_weak_count *)
               CONCAT44(param_2 + (float)((ulong)uVar12 >> 0x20),fVar11 + (float)uVar12);
    uStack_58 = (__shared_weak_count *)CONCAT44(uStack_58._4_4_,param_3 + *(float *)(p_Var3 + 0xe4))
    ;
    if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    plVar5 = (long *)(**(code **)(**(long **)(param_4 + 0x58) + 0x58))();
    (**(code **)(*plVar5 + 0x150))(&local_80);
    p_Var3 = p_Stack_78;
    uStack_58 = (__shared_weak_count *)CONCAT44(*(undefined4 *)(local_80 + 8),(undefined4)uStack_58)
    ;
    if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var3 + 0x10))(p_Var3);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var3);
    }
    plVar5 = (long *)(**(code **)(**(long **)(param_4 + 0x58) + 0x58))();
    (**(code **)(*plVar5 + 0x150))(&local_80);
    local_50 = CONCAT44(local_50._4_4_,*(undefined4 *)(local_80 + 0x10));
    if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Stack_78 + 0x10))(p_Stack_78);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_78);
    }
    FUN_003b841c(param_4 + 0xc640,&local_60,local_64,2,0,0);
  }
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

