// libguardian.so  0033b9bc  depth=0
// refs "Guardian: GuardianSetConfigParam %s, %f"
// refs "Set config param command discarded. Guardian is disabled"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianParams.cpp"

undefined4 FUN_0033b9bc(float param_1,long param_2,undefined4 param_3)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  ulong uVar3;
  void *pvVar4;
  long lVar5;
  long lVar6;
  code *pcVar7;
  undefined1 *puVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  byte local_80;
  undefined7 uStack_7f;
  __shared_weak_count *local_78;
  void *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  uVar3 = (**(code **)(**(long **)(param_2 + 8) + 0x50))();
  if ((uVar3 & 1) == 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianParams.cpp",
                 "Set config param command discarded. Guardian is disabled");
    uVar9 = 0xffffffff;
    goto LAB_0033c1d0;
  }
  FUN_0033b36c(&local_80,param_2,param_3);
  pvVar4 = (void *)((ulong)&local_80 | 1);
  if ((local_80 & 1) != 0) {
    pvVar4 = local_70;
  }
  FUN_002d140c((double)param_1,4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianParams.cpp"
               ,"Guardian: GuardianSetConfigParam %s, %f",pvVar4);
  if ((local_80 & 1) != 0) {
    operator_delete(local_70);
  }
  (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
  pvVar4 = (void *)(**(code **)(*(long *)CONCAT71(uStack_7f,local_80) + 0x68))();
  p_Var2 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  uVar9 = 0xffffffff;
  switch(param_3) {
  case 1:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = FUN_0035fa28(CONCAT71(uStack_7f,local_80));
    puVar8 = (undefined1 *)(CONCAT71(uStack_7f,local_80) + 0x1df0);
    uVar9 = NEON_fminnm(DAT_00233520 + DAT_00233524 * param_1,0x3f800000);
    *(undefined4 *)(lVar5 + 0x234) = uVar9;
    break;
  case 2:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = FUN_0035fa28(CONCAT71(uStack_7f,local_80));
    puVar8 = (undefined1 *)(CONCAT71(uStack_7f,local_80) + 0x1df0);
    uVar9 = NEON_fminnm(DAT_00233520 + DAT_00233524 * param_1,0x3f800000);
    *(undefined4 *)(lVar5 + 0x238) = uVar9;
    break;
  default:
    goto switchD_0033bad8_caseD_3;
  case 6:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = CONCAT71(uStack_7f,local_80);
    lVar6 = FUN_0035fa28(lVar5);
    uVar9 = NEON_fminnm(param_1 + DAT_002335f4,DAT_002334ec);
    *(undefined4 *)(lVar6 + 0x23c) = uVar9;
    *(undefined1 *)(lVar5 + 0x1df0) = 1;
    *(undefined1 *)(lVar5 + 0x1e01) = 1;
    goto LAB_0033c05c;
  case 7:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = FUN_0035fa28(CONCAT71(uStack_7f,local_80));
    uVar9 = NEON_fminnm(param_1 + 0.0,0x3f800000);
    puVar8 = (undefined1 *)(CONCAT71(uStack_7f,local_80) + 0x1df0);
    *(undefined4 *)(lVar5 + 0x240) = uVar9;
    break;
  case 8:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = CONCAT71(uStack_7f,local_80);
    lVar6 = FUN_0035fa28(lVar5);
    p_Var2 = local_78;
    *(float *)(lVar6 + 0x228) = param_1;
    *(undefined1 *)(lVar5 + 0x1df0) = 1;
    *(undefined1 *)(lVar5 + 0x1e01) = 1;
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    if ((int)*(float *)((long)pvVar4 + 4) == 0) {
      memcpy((void *)(param_2 + 0x30),pvVar4,0x41);
      FUN_0033b6ec(*(undefined4 *)((long)pvVar4 + 0x24),param_2);
      pcVar7 = *(code **)(**(long **)(param_2 + 0x18) + 0x178);
    }
    else {
      uVar10 = *(undefined4 *)(param_2 + 0x40);
      uVar12 = *(undefined4 *)(param_2 + 0x44);
      uVar9 = *(undefined4 *)(param_2 + 0x48);
      uVar11 = *(undefined4 *)(param_2 + 0x4c);
      (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
      lVar5 = CONCAT71(uStack_7f,local_80);
      lVar6 = FUN_0035fa28(lVar5);
      p_Var2 = local_78;
      *(undefined4 *)(lVar6 + 0x238) = uVar12;
      *(undefined1 *)(lVar5 + 0x1df0) = 1;
      *(undefined1 *)(lVar5 + 0x1e01) = 1;
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
      (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
      lVar5 = CONCAT71(uStack_7f,local_80);
      lVar6 = FUN_0035fa28(lVar5);
      p_Var2 = local_78;
      *(undefined4 *)(lVar6 + 0x240) = uVar11;
      *(undefined1 *)(lVar5 + 0x1df0) = 1;
      *(undefined1 *)(lVar5 + 0x1e01) = 1;
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
      (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
      lVar5 = CONCAT71(uStack_7f,local_80);
      lVar6 = FUN_0035fa28(lVar5);
      p_Var2 = local_78;
      *(undefined4 *)(lVar6 + 0x234) = uVar10;
      *(undefined1 *)(lVar5 + 0x1df0) = 1;
      *(undefined1 *)(lVar5 + 0x1e01) = 1;
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
      (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
      lVar5 = CONCAT71(uStack_7f,local_80);
      lVar6 = FUN_0035fa28(lVar5);
      *(undefined4 *)(lVar6 + 0x23c) = uVar9;
      *(undefined1 *)(lVar5 + 0x1df0) = 1;
      *(undefined1 *)(lVar5 + 0x1e01) = 1;
      if ((local_78 != (__shared_weak_count *)0x0) &&
         (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
        (**(code **)(*(long *)local_78 + 0x10))(local_78);
        std::__ndk1::__shared_weak_count::__release_weak(local_78);
      }
      pcVar7 = *(code **)(**(long **)(param_2 + 0x18) + 0x180);
    }
LAB_0033c164:
    (*pcVar7)();
    goto LAB_0033c168;
  case 10:
    (**(code **)(**(long **)(param_2 + 0x20) + 0x200))(*(long **)(param_2 + 0x20),param_1 != 0.0);
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = FUN_0035fa28(CONCAT71(uStack_7f,local_80));
    puVar8 = (undefined1 *)(CONCAT71(uStack_7f,local_80) + 0x1df0);
    *(bool *)(lVar5 + 0x245) = param_1 == 2.0;
    break;
  case 0xd:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = CONCAT71(uStack_7f,local_80);
    lVar6 = FUN_0035fa28(lVar5);
    uVar9 = NEON_fminnm(param_1 + 0.0,0x3f800000);
    *(undefined4 *)(lVar6 + 0x248) = uVar9;
    *(undefined1 *)(lVar5 + 0x1df0) = 1;
    *(undefined1 *)(lVar5 + 0x1e01) = 1;
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_78 + 0x10))(local_78);
      std::__ndk1::__shared_weak_count::__release_weak(local_78);
    }
    FUN_0033b6ec(*(undefined4 *)((long)pvVar4 + 0x24),param_2);
    goto LAB_0033c168;
  case 0x10:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = CONCAT71(uStack_7f,local_80);
    lVar6 = FUN_0035fa28(lVar5);
    *(bool *)(lVar6 + 0x24c) = param_1 != 0.0;
    *(undefined1 *)(lVar5 + 0x1df0) = 1;
    *(undefined1 *)(lVar5 + 0x1e01) = 1;
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_78 + 0x10))(local_78);
      std::__ndk1::__shared_weak_count::__release_weak(local_78);
    }
    if (param_1 != 0.0) {
      pcVar7 = *(code **)(**(long **)(param_2 + 0x18) + 0x210);
      goto LAB_0033c164;
    }
    goto LAB_0033c168;
  case 0x11:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = CONCAT71(uStack_7f,local_80);
    lVar6 = FUN_0035fa28(lVar5);
    *(float *)(lVar6 + 0x250) = param_1;
    *(undefined1 *)(lVar5 + 0x1df0) = 1;
    *(undefined1 *)(lVar5 + 0x1e01) = 1;
    if ((local_78 != (__shared_weak_count *)0x0) &&
       (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
      (**(code **)(*(long *)local_78 + 0x10))(local_78);
      std::__ndk1::__shared_weak_count::__release_weak(local_78);
    }
    (**(code **)(**(long **)(param_2 + 8) + 0x2e8))(*(long **)(param_2 + 8),(int)param_1);
    (**(code **)(**(long **)(param_2 + 0x18) + 0x228))();
    (**(code **)(**(long **)(param_2 + 8) + 0xc0))(0x3ff0000000000000,*(long **)(param_2 + 8),0,0);
    goto LAB_0033c168;
  case 0x13:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = FUN_0035fa28(CONCAT71(uStack_7f,local_80));
    puVar8 = (undefined1 *)(CONCAT71(uStack_7f,local_80) + 0x1df0);
    *(bool *)(lVar5 + 0x254) = param_1 != 0.0;
    break;
  case 0x14:
    (**(code **)(**(long **)(param_2 + 0x10) + 0x18))(&local_80);
    lVar5 = CONCAT71(uStack_7f,local_80);
    lVar6 = FUN_0035fa28(lVar5);
    *(int *)(lVar6 + 600) = (int)param_1;
    *(undefined1 *)(lVar5 + 0x1df0) = 1;
    *(undefined1 *)(lVar5 + 0x1e01) = 1;
    goto LAB_0033c05c;
  }
  *puVar8 = 1;
  puVar8[0x11] = 1;
LAB_0033c05c:
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar5 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar5 == 0)) {
    (**(code **)(*(long *)local_78 + 0x10))(local_78);
    std::__ndk1::__shared_weak_count::__release_weak(local_78);
  }
LAB_0033c168:
  uVar9 = 0;
switchD_0033bad8_caseD_3:
  (**(code **)(**(long **)(param_2 + 0x18) + 400))(*(undefined4 *)((long)pvVar4 + 0x10));
  (**(code **)(**(long **)(param_2 + 0x18) + 0x198))(*(undefined4 *)((long)pvVar4 + 0x18));
  (**(code **)(**(long **)(param_2 + 0x18) + 0x1a0))(*(undefined4 *)((long)pvVar4 + 0x14));
  (**(code **)(**(long **)(param_2 + 0x18) + 0x1a8))(*(undefined4 *)((long)pvVar4 + 0x1c));
  (**(code **)(**(long **)(param_2 + 0x18) + 0x1b0))(*(undefined4 *)((long)pvVar4 + 0x24));
LAB_0033c1d0:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar9;
}

