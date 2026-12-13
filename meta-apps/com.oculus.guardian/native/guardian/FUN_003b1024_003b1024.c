// libguardian.so  003b1024  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "void OVR::Guardian::GuardianSystem::CheckEnvironmentStatus(int &)"

void FUN_003b1024(long param_1,uint *param_2)

{
  undefined4 *puVar1;
  long lVar2;
  uint uVar3;
  long *plVar4;
  ulong uVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *local_90;
  undefined8 uStack_88;
  ulong local_80;
  ulong local_78;
  void *local_70;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  puVar1 = (undefined4 *)(param_1 + 0xc5f0);
  plVar4 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x58))();
  uVar3 = (**(code **)(*plVar4 + 0x1d8))();
  if (*(uint *)(param_1 + 0xc5f4) != uVar3) {
    local_90 = "void OVR::Guardian::GuardianSystem::CheckEnvironmentStatus(int &)";
    uStack_88 = 0x41;
    auVar8 = FUN_002e2f90(&local_90);
    uVar5 = auVar8._8_8_;
    if (0xffffffffffffffef < uVar5) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar5 < 0x17) {
      pvVar6 = (void *)((ulong)&local_80 | 1);
      local_80 = CONCAT71(local_80._1_7_,(char)(auVar8._8_4_ << 1));
      if (uVar5 != 0) goto LAB_003b10f8;
    }
    else {
      uVar7 = uVar5 + 0x10 & 0xfffffffffffffff0;
      pvVar6 = operator_new(uVar7);
      local_80 = uVar7 | 1;
      local_78 = uVar5;
      local_70 = pvVar6;
LAB_003b10f8:
      memcpy(pvVar6,auVar8._0_8_,uVar5);
    }
    *(undefined1 *)((long)pvVar6 + uVar5) = 0;
    pvVar6 = (void *)((ulong)&local_80 | 1);
    if ((local_80 & 1) != 0) {
      pvVar6 = local_70;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] Environment Status changed: %i to %i",pvVar6,
                 *(undefined4 *)(param_1 + 0xc5f4),uVar3);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    *(uint *)(param_1 + 0xc5f4) = uVar3;
  }
  plVar4 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
  (**(code **)(*plVar4 + 0xb0))(plVar4,uVar3 >> 1 & 1);
  plVar4 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
  (**(code **)(*plVar4 + 0xb8))(plVar4,uVar3 >> 2 & 1);
  if ((uVar3 >> 6 & 1) != 0) {
    *param_2 = *param_2 | 0x200;
  }
  if ((uVar3 & 1) == 0) {
    if (uVar3 == 0) {
      uVar5 = FUN_003c8bec(*puVar1,4);
      uVar3 = 4;
      if ((uVar5 & 1) == 0) {
        uVar3 = 0;
      }
      *param_2 = *param_2 | uVar3;
      uVar5 = FUN_003c8bec(*puVar1,8);
      uVar3 = 8;
      if ((uVar5 & 1) == 0) {
        uVar3 = 0;
      }
      *param_2 = *param_2 | uVar3;
      uVar5 = FUN_003c8bec(*puVar1,0x10);
      uVar3 = 0x10;
      if ((uVar5 & 1) == 0) {
        uVar3 = 0;
      }
      *param_2 = *param_2 | uVar3;
      uVar5 = FUN_003c8bec(*puVar1,0x200);
      uVar3 = 0x200;
      if ((uVar5 & 1) == 0) {
        uVar3 = 0;
      }
      uVar3 = *param_2 | uVar3;
    }
    else if ((uVar3 >> 1 & 1) == 0) {
      if ((uVar3 >> 2 & 1) == 0) {
        if ((uVar3 >> 3 & 1) == 0) goto LAB_003b1270;
        uVar3 = *param_2 | 0x10;
      }
      else {
        uVar3 = *param_2 | 8;
      }
    }
    else {
      uVar3 = *param_2 | 4;
    }
    *param_2 = uVar3;
  }
LAB_003b1270:
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

