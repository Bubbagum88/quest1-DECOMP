// libguardian.so  003a3f78  depth=0
// calls FUN_003495d0
// calls FUN_0034ae94
// refs "[%s] Enabling rendering in Guardian service"
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual void OVR::Guardian::GuardianSystem::Resume()"

void FUN_003a3f78(long param_1)

{
  undefined4 uVar1;
  long lVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 *puVar14;
  code *pcVar15;
  undefined8 uVar16;
  void *pvVar17;
  ulong uVar18;
  undefined8 uVar19;
  undefined1 auVar20 [16];
  char *local_a8;
  undefined8 uStack_a0;
  ulong local_98;
  ulong local_90;
  void *local_88;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  long local_68;
  
  lVar2 = tpidr_el0;
  local_68 = *(long *)(lVar2 + 0x28);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x68) + 0x50))();
  if (*plVar3 != 0) {
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x118))();
    uVar4 = (**(code **)(*plVar3 + 0xd0))();
    if ((uVar4 & 1) == 0) {
      plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x98))();
      puVar14 = (undefined8 *)
                (**(code **)(**(long **)(param_1 + 0x68) + 0x50))(*(long **)(param_1 + 0x68));
      (**(code **)(*plVar3 + 0x10))(plVar3,*puVar14);
      plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x98))();
      uVar1 = *(undefined4 *)(param_1 + 0xcca0);
      pcVar15 = *(code **)(*plVar3 + 0x140);
      goto LAB_003a42c8;
    }
  }
  (**(code **)(**(long **)(param_1 + 0x68) + 8))();
  lVar5 = *(long *)(param_1 + 0x60);
  if (lVar5 == 0) {
    FUN_00317c04(auStack_80,*(undefined8 *)(param_1 + 0x10),
                 "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",199);
    local_a8 = "virtual void OVR::Guardian::GuardianSystem::Resume()";
    uStack_a0 = 0x34;
    auVar20 = FUN_002e2f90(&local_a8);
    uVar4 = auVar20._8_8_;
    if (0xffffffffffffffef < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar4 < 0x17) {
      pvVar17 = (void *)((ulong)&local_98 | 1);
      local_98 = CONCAT71(local_98._1_7_,(char)(auVar20._8_4_ << 1));
      if (uVar4 != 0) goto LAB_003a40d8;
    }
    else {
      uVar18 = uVar4 + 0x10 & 0xfffffffffffffff0;
      pvVar17 = operator_new(uVar18);
      local_98 = uVar18 | 1;
      local_90 = uVar4;
      local_88 = pvVar17;
LAB_003a40d8:
      memcpy(pvVar17,auVar20._0_8_,uVar4);
    }
    *(undefined1 *)((long)pvVar17 + uVar4) = 0;
    pvVar17 = (void *)((ulong)&local_98 | 1);
    if ((local_98 & 1) != 0) {
      pvVar17 = local_88;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
                 "[%s] Enabling rendering in Guardian service",pvVar17);
    if ((local_98 & 1) != 0) {
      operator_delete(local_88);
    }
    pvVar17 = operator_new(0x41a58);
    uVar6 = (**(code **)(**(long **)(param_1 + 0x68) + 0x18))();
    uVar7 = (**(code **)(**(long **)(param_1 + 0x68) + 0x20))();
    uVar1 = *(undefined4 *)(param_1 + 0xcca0);
    uVar19 = *(undefined8 *)(param_1 + 0x38);
    uVar16 = *(undefined8 *)(param_1 + 0xf8);
    uVar8 = (**(code **)(**(long **)(param_1 + 0x68) + 0x50))();
    uVar9 = (**(code **)(**(long **)(param_1 + 0x58) + 0x28))();
    uVar10 = (**(code **)(**(long **)(param_1 + 0x58) + 0x78))();
    uVar11 = (**(code **)(**(long **)(param_1 + 0x58) + 0x40))();
    uVar12 = (**(code **)(**(long **)(param_1 + 0x58) + 0xc0))();
    uVar13 = (**(code **)(**(long **)(param_1 + 0x58) + 0x128))();
    FUN_003495d0(pvVar17,uVar6,uVar7,uVar1,uVar19,local_78,uVar16,uVar8,uVar9,uVar10,uVar11,uVar12,
                 uVar13);
    *(void **)(param_1 + 0x60) = pvVar17;
    FUN_00317c80(auStack_80);
    lVar5 = *(long *)(param_1 + 0x60);
  }
  FUN_0034ae94(lVar5);
  plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x118))();
  uVar4 = (**(code **)(*plVar3 + 0xd0))();
  if ((uVar4 & 1) == 0) {
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x98))();
    puVar14 = (undefined8 *)
              (**(code **)(**(long **)(param_1 + 0x68) + 0x50))(*(long **)(param_1 + 0x68));
    (**(code **)(*plVar3 + 0x10))(plVar3,*puVar14);
    plVar3 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x98))();
    (**(code **)(*plVar3 + 0x140))(plVar3,*(undefined4 *)(param_1 + 0xcca0));
  }
  plVar3 = *(long **)(param_1 + 0x68);
  uVar1 = *(undefined4 *)(*(long *)(param_1 + 0x60) + 0x1a700);
  pcVar15 = *(code **)(*plVar3 + 0x58);
LAB_003a42c8:
  (*pcVar15)(plVar3,uVar1);
  if (*(long *)(lVar2 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

