// libguardian.so  00392ac0  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
// refs "virtual void OVR::Guardian::GuardianSurfaceMgr::UpdateRoomEntity()"

void FUN_00392ac0(long *param_1)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  char *pcVar4;
  undefined4 *puVar5;
  long *plVar6;
  undefined4 *__dest;
  char *pcVar7;
  undefined1 auVar8 [16];
  char *local_98;
  undefined8 uStack_90;
  char *local_88;
  char *local_80;
  char *local_78;
  undefined4 *local_70;
  undefined4 *local_68;
  undefined4 *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  local_88 = "virtual void OVR::Guardian::GuardianSurfaceMgr::UpdateRoomEntity()";
  local_80 = (char *)0x42;
  auVar8 = FUN_002e2f90(&local_88);
  puVar5 = auVar8._8_8_;
  if ((undefined4 *)0xffffffffffffffef < puVar5) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (puVar5 < (undefined4 *)0x17) {
    __dest = (undefined4 *)((ulong)&local_70 | 1);
    local_70 = (undefined4 *)CONCAT71(local_70._1_7_,(char)(auVar8._8_4_ << 1));
    if (puVar5 != (undefined4 *)0x0) goto LAB_00392b54;
  }
  else {
    __dest = operator_new((ulong)(puVar5 + 4) & 0xfffffffffffffff0);
    local_70 = (undefined4 *)((ulong)(puVar5 + 4) & 0xfffffffffffffff0 | 1);
    local_68 = puVar5;
    local_60 = __dest;
LAB_00392b54:
    memcpy(__dest,auVar8._0_8_,(size_t)puVar5);
  }
  *(undefined1 *)((long)__dest + (long)puVar5) = 0;
  puVar5 = (undefined4 *)((ulong)&local_70 | 1);
  if (((ulong)local_70 & 1) != 0) {
    puVar5 = local_60;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
               ,"[%s] Update room entity",puVar5);
  if (((ulong)local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  if ((char)param_1[0xb8] == '\0') goto LAB_00392e40;
  local_70 = (undefined4 *)0x0;
  local_68 = (undefined4 *)0x0;
  local_60 = (undefined4 *)0x0;
  lVar2 = (**(code **)(*param_1 + 0x1f8))(param_1);
  for (plVar6 = *(long **)(lVar2 + 0x10); plVar6 != (long *)0x0; plVar6 = (long *)*plVar6) {
    if ((*(char *)((long)plVar6 + 0xdb) != '\0') && (*(char *)(plVar6 + 0x1b) != '\0')) {
      if (local_68 == local_60) {
        FUN_002e6988(&local_70);
      }
      else {
        *local_68 = *(undefined4 *)(plVar6 + 9);
        local_68 = local_68 + 1;
      }
    }
  }
  local_98 = "virtual void OVR::Guardian::GuardianSurfaceMgr::UpdateRoomEntity()";
  uStack_90 = 0x42;
  auVar8 = FUN_002e2f90(&local_98);
  pcVar4 = auVar8._8_8_;
  if ((char *)0xffffffffffffffef < pcVar4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (pcVar4 < (char *)0x17) {
    pcVar7 = (char *)((ulong)&local_88 | 1);
    local_88 = (char *)CONCAT71(local_88._1_7_,(char)(auVar8._8_4_ << 1));
    if (pcVar4 != (char *)0x0) goto LAB_00392c70;
  }
  else {
    pcVar7 = operator_new((ulong)(pcVar4 + 0x10) & 0xfffffffffffffff0);
    local_88 = (char *)((ulong)(pcVar4 + 0x10) & 0xfffffffffffffff0 | 1);
    local_80 = pcVar4;
    local_78 = pcVar7;
LAB_00392c70:
    memcpy(pcVar7,auVar8._0_8_,(size_t)pcVar4);
  }
  pcVar7[(long)pcVar4] = '\0';
  pcVar4 = (char *)((ulong)&local_88 | 1);
  if (((ulong)local_88 & 1) != 0) {
    pcVar4 = local_78;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
               ,"[%s] room entity id to update or create: %d",pcVar4,(int)param_1[0xaa]);
  if (((ulong)local_88 & 1) != 0) {
    operator_delete(local_78);
  }
  if (local_70 == local_68) {
    local_98 = "virtual void OVR::Guardian::GuardianSurfaceMgr::UpdateRoomEntity()";
    uStack_90 = 0x42;
    auVar8 = FUN_002e2f90(&local_98);
    pcVar4 = auVar8._8_8_;
    if ((char *)0xffffffffffffffef < pcVar4) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (pcVar4 < (char *)0x17) {
      pcVar7 = (char *)((ulong)&local_88 | 1);
      local_88 = (char *)CONCAT71(local_88._1_7_,(char)(auVar8._8_4_ << 1));
      if (pcVar4 != (char *)0x0) goto LAB_00392dd8;
    }
    else {
      pcVar7 = operator_new((ulong)(pcVar4 + 0x10) & 0xfffffffffffffff0);
      local_88 = (char *)((ulong)(pcVar4 + 0x10) & 0xfffffffffffffff0 | 1);
      local_80 = pcVar4;
      local_78 = pcVar7;
LAB_00392dd8:
      memcpy(pcVar7,auVar8._0_8_,(size_t)pcVar4);
    }
    pcVar7[(long)pcVar4] = '\0';
    pcVar4 = (char *)((ulong)&local_88 | 1);
    if (((ulong)local_88 & 1) != 0) {
      pcVar4 = local_78;
    }
    FUN_002d140c(5,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                 ,"[%s] no surfaces to add into the room",pcVar4);
    pcVar4 = local_78;
    if (((ulong)local_88 & 1) != 0) goto LAB_00392e28;
  }
  else {
    (**(code **)(*(long *)param_1[3] + 0x198))(&local_88);
    uVar3 = (**(code **)(*(long *)param_1[6] + 0x58))((long *)param_1[6],6);
    if (((uVar3 & 1) == 0) && (local_80 != local_88)) {
      (**(code **)(*(long *)param_1[3] + 0x188))
                ((long *)param_1[3],*(undefined4 *)local_88,&local_70,param_1 + 0xa1,param_1 + 0xa4,
                 param_1 + 0xa7);
    }
    else {
      (**(code **)(*(long *)param_1[3] + 0x188))
                ((long *)param_1[3],(int)param_1[0xaa],&local_70,param_1 + 0xa1,param_1 + 0xa4,
                 param_1 + 0xa7);
    }
    (**(code **)(*param_1 + 0x350))(param_1);
    if (local_88 != (char *)0x0) {
      local_80 = local_88;
      pcVar4 = local_88;
LAB_00392e28:
      operator_delete(pcVar4);
    }
  }
  *(undefined1 *)(param_1 + 0xb8) = 0;
  if (local_70 != (undefined4 *)0x0) {
    local_68 = local_70;
    operator_delete(local_70);
  }
LAB_00392e40:
  uVar3 = (**(code **)(*param_1 + 0x468))(param_1);
  if ((uVar3 & 1) != 0) {
    FUN_002d140c(4,
                 "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                 ,"PostSceneCaptureCompleteEvent called");
    (**(code **)(*param_1 + 0x460))(param_1,1);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

