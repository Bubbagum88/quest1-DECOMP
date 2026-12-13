// libguardian.so  003c48a4  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp"

void FUN_003c48a4(long *param_1,long param_2,long *param_3,long *param_4,byte *param_5)

{
  long lVar1;
  byte bVar2;
  long lVar3;
  void *pvVar4;
  byte *pbVar5;
  __shared_weak_count *this;
  int iVar6;
  long *plVar7;
  long lVar8;
  char *pcVar9;
  __shared_weak_count *p_Var10;
  byte *local_a8;
  __shared_weak_count *local_a0;
  byte *local_98;
  __shared_weak_count *p_Stack_90;
  byte local_88;
  undefined7 uStack_87;
  void *local_80;
  void *local_78;
  undefined1 auStack_70 [8];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  bVar2 = *param_5;
  if ((bVar2 & 1) == 0) {
    iVar6 = strcmp((char *)(param_5 + 1)," ");
    if ((iVar6 == 0) || (bVar2 >> 1 == 0)) goto LAB_003c4a54;
LAB_003c4928:
    plVar7 = (long *)*param_3;
    if (plVar7 != (long *)0x0) {
      lVar8 = *param_4;
      lVar1 = param_4[1];
      if (lVar8 != lVar1) {
        do {
          FUN_002ce240(&local_88,lVar8);
          pvVar4 = (void *)CONCAT71(uStack_87,local_88);
          if ((ulong)(((long)local_80 - (long)pvVar4 >> 2) * -0x5555555555555555) < 3) {
            FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
                         "Each polygon must have at least 3 verts.");
            *param_1 = 0;
            param_1[1] = 0;
            if ((void *)CONCAT71(uStack_87,local_88) != (void *)0x0) {
              operator_delete((void *)CONCAT71(uStack_87,local_88));
            }
            goto LAB_003c4a70;
          }
          if (pvVar4 != (void *)0x0) {
            local_80 = pvVar4;
            operator_delete(pvVar4);
          }
          lVar8 = lVar8 + 0x18;
        } while (lVar1 != lVar8);
        plVar7 = (long *)*param_3;
      }
      (**(code **)(*plVar7 + 0x70))(&local_88);
      FUN_003c6154(&local_98,auStack_70,param_4,param_5,&local_88);
      this = p_Stack_90;
      pbVar5 = local_98;
      local_98 = (byte *)0x0;
      p_Stack_90 = (__shared_weak_count *)0x0;
      if ((local_88 & 1) != 0) {
        operator_delete(local_78);
      }
      (**(code **)(*(long *)pbVar5 + 0x70))(&local_88,pbVar5);
      lVar8 = FUN_003c5f88(param_2 + 0x28,&local_88);
      if ((local_88 & 1) != 0) {
        operator_delete(local_78);
      }
      if (param_2 + 0x30 == lVar8) {
        (**(code **)(*(long *)pbVar5 + 0x70))(&local_88,pbVar5);
        local_98 = &local_88;
        lVar8 = FUN_003c6094(param_2 + 0x28,&local_88,&DAT_0024b333,&local_98,auStack_70);
        if (this != (__shared_weak_count *)0x0) {
          FUN_00506170(1,this + 8);
        }
        p_Var10 = *(__shared_weak_count **)(lVar8 + 0x40);
        *(byte **)(lVar8 + 0x38) = pbVar5;
        *(__shared_weak_count **)(lVar8 + 0x40) = this;
        if ((p_Var10 != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var10 + 8), lVar8 == 0)) {
          (**(code **)(*(long *)p_Var10 + 0x10))(p_Var10);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
        }
        if ((local_88 & 1) != 0) {
          operator_delete(local_78);
        }
        param_3 = (long *)*param_3;
        local_a8 = pbVar5;
        local_a0 = this;
        if (this != (__shared_weak_count *)0x0) {
          FUN_00506170(1,this + 8);
        }
        (**(code **)(*param_3 + 0x48))(param_3,&local_a8);
        p_Var10 = local_a0;
        if ((local_a0 != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(0xffffffffffffffff,local_a0 + 8), lVar8 == 0)) {
          (**(code **)(*(long *)p_Var10 + 0x10))(p_Var10);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var10);
        }
        *param_1 = (long)pbVar5;
        param_1[1] = (long)this;
      }
      else {
        FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",
                     "There is already a node with this name.");
        *param_1 = 0;
        param_1[1] = 0;
        if ((this != (__shared_weak_count *)0x0) &&
           (lVar8 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar8 == 0)) {
          (**(code **)(*(long *)this + 0x10))(this);
          std::__ndk1::__shared_weak_count::__release_weak(this);
        }
      }
      goto LAB_003c4a70;
    }
    pcVar9 = "Polygon parent cannot be null.";
  }
  else {
    iVar6 = strcmp(*(char **)(param_5 + 0x10)," ");
    if ((iVar6 != 0) && (*(long *)(param_5 + 8) != 0)) goto LAB_003c4928;
LAB_003c4a54:
    pcVar9 = "Invalid Node Name for Transform";
  }
  FUN_002d140c(6,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianTransform.cpp",pcVar9);
  *param_1 = 0;
  param_1[1] = 0;
LAB_003c4a70:
  if (*(long *)(lVar3 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

