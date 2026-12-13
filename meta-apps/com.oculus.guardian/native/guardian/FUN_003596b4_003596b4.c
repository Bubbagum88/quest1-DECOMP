// libguardian.so  003596b4  depth=0
// refs "GuardianSurfaceMgr: surfaceUtil_ nullptr"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianRoomboxMgr.cpp"

void FUN_003596b4(undefined4 param_1,long param_2,undefined4 param_3,undefined8 *param_4,
                 undefined4 param_5,undefined4 param_6)

{
  ulong uVar1;
  long lVar2;
  undefined8 *puVar3;
  __shared_weak_count *p_Var4;
  __shared_weak_count *p_Var5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  long *plVar9;
  undefined1 auStack_c0 [8];
  __shared_weak_count *local_b8;
  undefined8 *local_b0;
  __shared_weak_count *p_Stack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined4 local_88;
  undefined4 local_84;
  undefined8 local_80;
  undefined8 *local_70;
  __shared_weak_count *local_68;
  long local_60;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  p_Stack_a8 = (__shared_weak_count *)0x0;
  local_b0 = (undefined8 *)0x0;
  uStack_98 = 0;
  uStack_a0 = 0;
  local_90 = 0;
  local_80 = 0xffffffffffffffff;
  local_88 = param_1;
  local_84 = param_3;
  if (*(undefined8 **)(param_2 + 0x330) == (undefined8 *)0x0) {
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/MixedReality/GuardianRoomboxMgr.cpp"
                 ,"GuardianSurfaceMgr: surfaceUtil_ nullptr");
  }
  else {
    (**(code **)**(undefined8 **)(param_2 + 0x330))(&local_70);
    p_Var5 = local_68;
    local_b0 = local_70;
    p_Var4 = p_Stack_a8;
    local_70 = (undefined8 *)0x0;
    local_68 = (__shared_weak_count *)0x0;
    p_Stack_a8 = p_Var5;
    if ((p_Var4 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Var4 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
    p_Var4 = local_68;
    if ((local_68 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var4 + 0x10))(p_Var4);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var4);
    }
  }
  if (&uStack_a0 != param_4) {
    FUN_002fb4e8(&uStack_a0,*param_4,param_4[1]);
  }
  puVar3 = local_b0;
  (**(code **)(**(long **)(param_2 + 0x330) + 8))(auStack_c0);
  (**(code **)*puVar3)(puVar3,param_2 + 0x48,param_2 + 0x140,auStack_c0,0x7fffffff);
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)local_b8 + 0x10))(local_b8);
    std::__ndk1::__shared_weak_count::__release_weak(local_b8);
  }
  local_80 = CONCAT44(param_6,param_5);
  plVar9 = (long *)(param_2 + 0x18);
  lVar6 = *(long *)(param_2 + 0x10);
  if (lVar6 == *plVar9) {
    lVar6 = lVar6 - *(long *)(param_2 + 8) >> 3;
    uVar7 = lVar6 * 0x6db6db6db6db6db7;
    uVar1 = uVar7 + 1;
    if (0x492492492492492 < uVar1) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    uVar8 = lVar6 * -0x2492492492492492;
    if (uVar1 <= uVar8) {
      uVar1 = uVar8;
    }
    if (0x249249249249248 < uVar7) {
      uVar1 = 0x492492492492492;
    }
    FUN_0035ba84(&local_70,uVar1,uVar7,plVar9);
    FUN_0035ba1c(plVar9,local_60,&local_b0);
    local_60 = local_60 + 0x38;
    FUN_0035bb04((long *)(param_2 + 8),&local_70);
    FUN_0035bba4(&local_70);
  }
  else {
    FUN_0035ba1c(plVar9,lVar6,&local_b0);
    *(long *)(param_2 + 0x10) = lVar6 + 0x38;
  }
  FUN_003599a0(&local_b0);
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

