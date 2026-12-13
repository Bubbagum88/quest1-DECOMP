// libguardian.so  00311010  depth=0
// calls OXR_CheckErrors
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp"
// refs "virtual void OVR::Guardian::GuardianInput::Resume(const SessionState *)"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00311010(long param_1,long *param_2)

{
  long lVar1;
  int iVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  char *local_b8;
  ulong local_b0;
  undefined8 local_a8;
  ulong local_a0;
  ulong uStack_98;
  undefined8 local_90;
  long lStack_88;
  char *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)&DAT_0052b528);
  if (param_2 == (long *)0x0) {
    local_b8 = "virtual void OVR::Guardian::GuardianInput::Resume(const SessionState *)";
    local_b0 = 0x47;
    auVar8 = FUN_002e2f90(&local_b8);
    uVar4 = auVar8._8_8_;
    if (0xffffffffffffffef < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar4 < 0x17) {
      pvVar6 = (void *)((ulong)&local_a0 | 1);
      local_a0 = CONCAT71(local_a0._1_7_,(char)(auVar8._8_4_ << 1));
      if (uVar4 != 0) goto LAB_00311360;
    }
    else {
      uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
      pvVar6 = operator_new(uVar7);
      local_a0 = uVar7 | 1;
      uStack_98 = uVar4;
      local_90 = pvVar6;
LAB_00311360:
      memcpy(pvVar6,auVar8._0_8_,uVar4);
    }
    *(undefined1 *)((long)pvVar6 + uVar4) = 0;
    pvVar6 = (void *)((ulong)&local_a0 | 1);
    if ((local_a0 & 1) != 0) {
      pvVar6 = local_90;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "%s needs a valid OpenXr SessionState!",pvVar6);
  }
  else {
    lVar5 = *param_2;
    if (lVar5 != 0) {
      local_b8 = "virtual void OVR::Guardian::GuardianInput::Resume(const SessionState *)";
      local_b0 = 0x47;
      auVar8 = FUN_002e2f90(&local_b8);
      uVar4 = auVar8._8_8_;
      if (0xffffffffffffffef < uVar4) {
                    /* WARNING: Subroutine does not return */
        std::__ndk1::__basic_string_common<true>::__throw_length_error();
      }
      if (uVar4 < 0x17) {
        pvVar6 = (void *)((ulong)&local_a0 | 1);
        local_a0 = CONCAT71(local_a0._1_7_,(char)(auVar8._8_4_ << 1));
        if (uVar4 != 0) goto LAB_00311144;
      }
      else {
        uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
        pvVar6 = operator_new(uVar7);
        local_a0 = uVar7 | 1;
        uStack_98 = uVar4;
        local_90 = pvVar6;
LAB_00311144:
        memcpy(pvVar6,auVar8._0_8_,uVar4);
      }
      *(undefined1 *)((long)pvVar6 + uVar4) = 0;
      pvVar6 = (void *)((ulong)&local_a0 | 1);
      if ((local_a0 & 1) != 0) {
        pvVar6 = local_90;
      }
      FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                   "%s ... intializing session bound objects.",pvVar6);
      if ((local_a0 & 1) != 0) {
        operator_delete(local_90);
      }
      if (*(long *)(param_1 + 0x70) != lVar5) {
        lStack_88 = param_1 + 0x68;
        uStack_98 = _UNK_0023a230;
        local_a0 = _DAT_0023a228;
        local_90._4_4_ = (undefined4)((ulong)DAT_0023a238 >> 0x20);
        local_90 = (void *)CONCAT44(local_90._4_4_,1);
        uVar3 = xrAttachSessionActionSets(lVar5,&local_a0);
        iVar2 = OXR_CheckErrors(uVar3,"xrAttachSessionActionSets(session, &attachInfo)");
        if (iVar2 == 0) {
          *(long *)(param_1 + 0x70) = lVar5;
        }
      }
      local_b0 = local_b0 & 0xffffffff00000000;
      local_b8 = (char *)0x0;
      local_90 = *(void **)(param_1 + 0x88);
      lStack_88 = *(undefined8 *)(param_1 + 0x78);
      uStack_98 = 0;
      local_a0 = 0x26;
      local_80 = (char *)0x0;
      uStack_78 = 0x3f80000000000000;
      local_70 = 0;
      local_68 = 0x3d6147ae;
      local_a8 = 0;
      uVar3 = xrCreateActionSpace(lVar5,&local_a0,&local_a8);
      OXR_CheckErrors(uVar3,"xrCreateActionSpace(session, &asci, &actionSpace)");
      lStack_88 = *(undefined8 *)(param_1 + 0x80);
      local_90 = *(void **)(param_1 + 0x88);
      *(undefined8 *)(param_1 + 0x90) = local_a8;
      uStack_98 = 0;
      local_a0 = 0x26;
      local_68 = 0x3d6147ae;
      local_70 = 0;
      local_80 = local_b8;
      uStack_78 = CONCAT44(0x3f800000,(int)local_b0);
      local_a8 = 0;
      uVar3 = xrCreateActionSpace(lVar5,&local_a0,&local_a8);
      OXR_CheckErrors(uVar3,"xrCreateActionSpace(session, &asci, &actionSpace)");
      *(undefined8 *)(param_1 + 0x98) = local_a8;
      if (*(code **)(param_1 + 0x188) != (code *)0x0) {
        uStack_98 = _UNK_0023a330;
        local_a0 = _DAT_0023a328;
        local_90 = (void *)DAT_0020f8f8;
        uVar3 = (**(code **)(param_1 + 0x188))(lVar5,&local_a0,param_1 + 0x1a0);
        OXR_CheckErrors(uVar3,"xrCreateHandTrackerEXT_(session, &createInfo, &handTracker_[0])");
        local_90 = (void *)CONCAT44(local_90._4_4_,2);
        uVar3 = (**(code **)(param_1 + 0x188))(lVar5,&local_a0,param_1 + 0x1a8);
        OXR_CheckErrors(uVar3,"xrCreateHandTrackerEXT_(session, &createInfo, &handTracker_[1])");
      }
      *(long *)(param_1 + 0x48) = lVar5;
      *(long *)(param_1 + 0x50) = param_2[1];
      *(long *)(param_1 + 0x58) = param_2[2];
      *(long *)(param_1 + 0x60) = param_2[3];
      goto LAB_0031141c;
    }
    local_b8 = "virtual void OVR::Guardian::GuardianInput::Resume(const SessionState *)";
    local_b0 = 0x47;
    auVar8 = FUN_002e2f90(&local_b8);
    uVar4 = auVar8._8_8_;
    if (0xffffffffffffffef < uVar4) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (uVar4 < 0x17) {
      pvVar6 = (void *)((ulong)&local_a0 | 1);
      local_a0 = CONCAT71(local_a0._1_7_,(char)(auVar8._8_4_ << 1));
      if (uVar4 != 0) goto LAB_003113c8;
    }
    else {
      uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
      pvVar6 = operator_new(uVar7);
      local_a0 = uVar7 | 1;
      uStack_98 = uVar4;
      local_90 = pvVar6;
LAB_003113c8:
      memcpy(pvVar6,auVar8._0_8_,uVar4);
    }
    *(undefined1 *)((long)pvVar6 + uVar4) = 0;
    pvVar6 = (void *)((ulong)&local_a0 | 1);
    if ((local_a0 & 1) != 0) {
      pvVar6 = local_90;
    }
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "%s needs a valid OpenXr Session!",pvVar6);
  }
  if ((local_a0 & 1) != 0) {
    operator_delete(local_90);
  }
LAB_0031141c:
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

