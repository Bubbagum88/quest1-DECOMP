// libguardian.so  003c4484  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp"

void FUN_003c4484(long *param_1,long param_2,long *param_3,undefined8 param_4,byte *param_5,
                 undefined8 param_6)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  byte *pbVar4;
  int iVar5;
  long lVar6;
  code *pcVar7;
  __shared_weak_count *p_Var8;
  __shared_weak_count *p_Var9;
  byte *local_e0;
  __shared_weak_count *local_d8;
  byte local_d0 [16];
  void *local_c0;
  byte *local_b8;
  __shared_weak_count *p_Stack_b0;
  undefined1 auStack_a8 [8];
  long alStack_a0 [4];
  long *local_80;
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  bVar2 = *param_5;
  if ((bVar2 & 1) == 0) {
    iVar5 = strcmp((char *)(param_5 + 1)," ");
    if ((iVar5 != 0) && (bVar2 >> 1 != 0)) {
LAB_003c450c:
      if (*param_3 == 0) {
        lVar6 = *(long *)(param_2 + 8);
        lVar1 = *(long *)(param_2 + 0x10);
        if (lVar1 != 0) {
          FUN_00506170(1,lVar1 + 8);
        }
        p_Var9 = (__shared_weak_count *)param_3[1];
        *param_3 = lVar6;
        param_3[1] = lVar1;
        if ((p_Var9 != (__shared_weak_count *)0x0) &&
           (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var9 + 8), lVar6 == 0)) {
          (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
        }
      }
      (**(code **)(*(long *)*param_3 + 0x70))(local_d0);
      FUN_003c5dcc(&local_b8,auStack_a8,param_4,param_5,local_d0);
      p_Var9 = p_Stack_b0;
      pbVar4 = local_b8;
      local_b8 = (byte *)0x0;
      p_Stack_b0 = (__shared_weak_count *)0x0;
      if ((local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
      }
      FUN_002ecb10(alStack_a0,param_6);
      (**(code **)(*(long *)pbVar4 + 0x38))(pbVar4,alStack_a0);
      if (alStack_a0 == local_80) {
        pcVar7 = *(code **)(*local_80 + 0x20);
LAB_003c4638:
        (*pcVar7)();
      }
      else if (local_80 != (long *)0x0) {
        pcVar7 = *(code **)(*local_80 + 0x28);
        goto LAB_003c4638;
      }
      (**(code **)(*(long *)pbVar4 + 0x70))(local_d0,pbVar4);
      lVar6 = FUN_003c5f88(param_2 + 0x28,local_d0);
      if ((local_d0[0] & 1) != 0) {
        operator_delete(local_c0);
      }
      if (param_2 + 0x30 == lVar6) {
        (**(code **)(*(long *)pbVar4 + 0x70))(local_d0,pbVar4);
        local_b8 = local_d0;
        lVar6 = FUN_003c6094(param_2 + 0x28,local_d0,&DAT_0024b333,&local_b8,auStack_a8);
        if (p_Var9 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,p_Var9 + 8);
        }
        p_Var8 = *(__shared_weak_count **)(lVar6 + 0x40);
        *(byte **)(lVar6 + 0x38) = pbVar4;
        *(__shared_weak_count **)(lVar6 + 0x40) = p_Var9;
        if ((p_Var8 != (__shared_weak_count *)0x0) &&
           (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var8 + 8), lVar6 == 0)) {
          (**(code **)(*(long *)p_Var8 + 0x10))(p_Var8);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
        }
        if ((local_d0[0] & 1) != 0) {
          operator_delete(local_c0);
        }
        param_3 = (long *)*param_3;
        local_e0 = pbVar4;
        local_d8 = p_Var9;
        if (p_Var9 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,p_Var9 + 8);
        }
        (**(code **)(*param_3 + 0x48))(param_3,&local_e0);
        p_Var8 = local_d8;
        if ((local_d8 != (__shared_weak_count *)0x0) &&
           (lVar6 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar6 == 0)) {
          (**(code **)(*(long *)p_Var8 + 0x10))(p_Var8);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var8);
        }
        *param_1 = (long)pbVar4;
        param_1[1] = (long)p_Var9;
      }
      else {
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
                     "There is already a node with this name.");
        *param_1 = 0;
        param_1[1] = 0;
        if ((p_Var9 != (__shared_weak_count *)0x0) &&
           (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var9 + 8), lVar6 == 0)) {
          (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
        }
      }
      goto LAB_003c45b4;
    }
  }
  else {
    iVar5 = strcmp(*(char **)(param_5 + 0x10)," ");
    if ((iVar5 != 0) && (*(long *)(param_5 + 8) != 0)) goto LAB_003c450c;
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
               "Invalid Node Name for Transform");
  *param_1 = 0;
  param_1[1] = 0;
LAB_003c45b4:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

