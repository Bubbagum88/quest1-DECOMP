// libguardian.so  003abee8  depth=0
// refs "[%s] Couldn't set stationary. Failed to validate guardian"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual int OVR::Guardian::GuardianSystem::SetGuardianMode(gssdk::GuardianMode)"

void FUN_003abee8(long *param_1,int param_2)

{
  char cVar1;
  long lVar2;
  ulong uVar3;
  undefined8 uVar4;
  long *plVar5;
  long lVar6;
  __shared_weak_count *p_Var7;
  code *pcVar8;
  void *pvVar9;
  undefined1 auVar10 [16];
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  __shared_weak_count *local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  uVar3 = (**(code **)(*param_1 + 0x50))();
  if ((uVar3 & 1) != 0) {
    if (param_2 == 0) {
      uVar3 = (**(code **)(*param_1 + 0x188))(param_1,1);
      if ((uVar3 & 1) != 0) {
LAB_003ac184:
        (**(code **)(*param_1 + 0x230))(param_1,1,0);
        uVar4 = 0;
        goto LAB_003ac140;
      }
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "Couldn\'t switch to room-scale");
    }
    else if (param_2 == 1) {
      uVar3 = (**(code **)(*param_1 + 0x188))(param_1,0);
      if ((uVar3 & 1) != 0) {
        uVar4 = (**(code **)(*param_1 + 0x1f0))(param_1);
        uVar3 = FUN_003c8bec(uVar4,1);
        if ((uVar3 & 1) == 0) {
          plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
          uVar3 = (**(code **)(*plVar5 + 0x40))();
          if ((uVar3 & 1) != 0) {
            plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
            (**(code **)(*plVar5 + 0x150))(&local_60);
            p_Var7 = local_58;
            cVar1 = *(char *)(local_60 + 0x99);
            if ((local_58 != (__shared_weak_count *)0x0) &&
               (lVar6 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar6 == 0)) {
              (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
              std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
            }
            if (cVar1 == '\0') {
              plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
              pcVar8 = *(code **)(*plVar5 + 8);
            }
            else {
              plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
              (**(code **)(*plVar5 + 0x150))(&local_60);
              p_Var7 = local_58;
              *(undefined1 *)(local_60 + 0x99) = 0;
              if ((local_58 != (__shared_weak_count *)0x0) &&
                 (lVar6 = FUN_005061a0(0xffffffffffffffff,local_58 + 8), lVar6 == 0)) {
                (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
                std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
              }
              plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x40))();
              pcVar8 = *(code **)(*plVar5 + 0x10);
            }
            (*pcVar8)();
          }
        }
        goto LAB_003ac184;
      }
      local_70 = "virtual int OVR::Guardian::GuardianSystem::SetGuardianMode(gssdk::GuardianMode)";
      uStack_68 = 0x4f;
      auVar10 = FUN_002e2f90(&local_70);
      p_Var7 = auVar10._8_8_;
      if ((__shared_weak_count *)0xffffffffffffffef < p_Var7) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (p_Var7 < (__shared_weak_count *)0x17) {
        pvVar9 = (void *)((ulong)&local_60 | 1);
        local_60 = CONCAT71(local_60._1_7_,(char)(auVar10._8_4_ << 1));
        if (p_Var7 != (__shared_weak_count *)0x0) goto LAB_003ac0e8;
      }
      else {
        pvVar9 = operator_new((ulong)(p_Var7 + 0x10) & 0xfffffffffffffff0);
        local_60 = (ulong)(p_Var7 + 0x10) & 0xfffffffffffffff0 | 1;
        local_58 = p_Var7;
        local_50 = pvVar9;
LAB_003ac0e8:
        memcpy(pvVar9,auVar10._0_8_,(size_t)p_Var7);
      }
      *(__shared_weak_count *)((long)pvVar9 + (long)p_Var7) = (__shared_weak_count)0x0;
      pvVar9 = (void *)((ulong)&local_60 | 1);
      if ((local_60 & 1) != 0) {
        pvVar9 = local_50;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                   "[%s] Couldn\'t set stationary. Failed to validate guardian",pvVar9);
      if ((local_60 & 1) != 0) {
        operator_delete(local_50);
      }
    }
  }
  uVar4 = 0xffffffff;
LAB_003ac140:
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar4);
  }
  return;
}

