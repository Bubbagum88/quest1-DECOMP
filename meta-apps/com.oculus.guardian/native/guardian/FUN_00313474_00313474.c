// libguardian.so  00313474  depth=0
// calls OXR_CheckErrors
// refs "XrSpaceLocation OVR::Guardian::GuardianInput::GetHeadLocation(const double, const XrSpace) const"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00313474(undefined8 *param_1,double param_2,long *param_3,long param_4)

{
  long *plVar1;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  undefined8 uVar5;
  void *pvVar6;
  ulong uVar7;
  undefined1 auVar8 [16];
  long local_78;
  char *local_70;
  undefined8 uStack_68;
  ulong local_60;
  ulong local_58;
  void *local_50;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  uVar3 = _UNK_0020f568;
  uVar5 = _DAT_0020f560;
  param_1[5] = 0;
  param_1[6] = 0;
  *(undefined4 *)param_1 = 0x2a;
  param_1[4] = uVar3;
  param_1[3] = uVar5;
  *(undefined4 *)(param_1 + 6) = 0;
  local_78 = param_4;
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)&DAT_0052b528);
  plVar1 = param_3 + 10;
  if (param_4 != 0) {
    plVar1 = &local_78;
  }
  uVar4 = (**(code **)(*param_3 + 0x20))(param_3);
  if ((uVar4 & 1) != 0) {
    uVar5 = xrLocateSpace(param_3[0xb],*plVar1,(long)(param_2 * DAT_0020f778),param_1);
    OXR_CheckErrors(uVar5,"xrLocateSpace(headSpace_, toSpace, time, &loc)");
    goto LAB_003135f4;
  }
  local_70 = 
  "XrSpaceLocation OVR::Guardian::GuardianInput::GetHeadLocation(const double, const XrSpace) const"
  ;
  uStack_68 = 0x60;
  auVar8 = FUN_002e2f90(&local_70);
  uVar4 = auVar8._8_8_;
  if (0xffffffffffffffef < uVar4) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar4 < 0x17) {
    pvVar6 = (void *)((ulong)&local_60 | 1);
    local_60 = CONCAT71(local_60._1_7_,(char)(auVar8._8_4_ << 1));
    if (uVar4 != 0) goto LAB_003135a0;
  }
  else {
    uVar7 = uVar4 + 0x10 & 0xfffffffffffffff0;
    pvVar6 = operator_new(uVar7);
    local_60 = uVar7 | 1;
    local_58 = uVar4;
    local_50 = pvVar6;
LAB_003135a0:
    memcpy(pvVar6,auVar8._0_8_,uVar4);
  }
  *(undefined1 *)((long)pvVar6 + uVar4) = 0;
  pvVar6 = (void *)((ulong)&local_60 | 1);
  if ((local_60 & 1) != 0) {
    pvVar6 = local_50;
  }
  FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
               "%s needs a valid OpenXr Session!",pvVar6);
  if ((local_60 & 1) != 0) {
    operator_delete(local_50);
  }
LAB_003135f4:
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
  if (*(long *)(lVar2 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

