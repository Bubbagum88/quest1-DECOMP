// libguardian.so  003ae4c0  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"
// refs "virtual std::string OVR::Guardian::GuardianSystem::GetGuardianDialogDefinition(const std::string &)"

void FUN_003ae4c0(undefined8 param_1,long *param_2,byte *param_3)

{
  long lVar1;
  undefined8 uVar2;
  ulong uVar3;
  byte *pbVar4;
  void *pvVar5;
  ulong uVar6;
  undefined1 auVar7 [16];
  char *local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined1 auStack_80 [8];
  undefined8 local_78;
  ulong local_70;
  ulong local_68;
  void *local_60;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  if (param_2[0x26] == 0) {
    FUN_002ca5f0(param_1,&DAT_00232a58);
    goto LAB_003ae674;
  }
  local_98 = 
  "virtual std::string OVR::Guardian::GuardianSystem::GetGuardianDialogDefinition(const std::string &)"
  ;
  uStack_90 = 99;
  auVar7 = FUN_002e2f90(&local_98);
  uVar3 = auVar7._8_8_;
  if (0xffffffffffffffef < uVar3) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (uVar3 < 0x17) {
    pvVar5 = (void *)((ulong)&local_70 | 1);
    local_70 = CONCAT71(local_70._1_7_,(char)(auVar7._8_4_ << 1));
    if (uVar3 != 0) goto LAB_003ae578;
  }
  else {
    uVar6 = uVar3 + 0x10 & 0xfffffffffffffff0;
    pvVar5 = operator_new(uVar6);
    local_70 = uVar6 | 1;
    local_68 = uVar3;
    local_60 = pvVar5;
LAB_003ae578:
    memcpy(pvVar5,auVar7._0_8_,uVar3);
  }
  *(undefined1 *)((long)pvVar5 + uVar3) = 0;
  pbVar4 = *(byte **)(param_3 + 0x10);
  pvVar5 = (void *)((ulong)&local_70 | 1);
  if ((local_70 & 1) != 0) {
    pvVar5 = local_60;
  }
  if ((*param_3 & 1) == 0) {
    pbVar4 = param_3 + 1;
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp","[%s] %s",
               pvVar5,pbVar4);
  if ((local_70 & 1) != 0) {
    operator_delete(local_60);
  }
  FUN_00317c04(&local_70,param_2[0x1e],
               "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",0x780);
  pbVar4 = param_3 + 1;
  if ((*param_3 & 1) != 0) {
    pbVar4 = *(byte **)(param_3 + 0x10);
  }
  FUN_00318b04(auStack_80,local_68,pbVar4);
  uVar3 = local_68;
  uVar2 = (**(code **)(*param_2 + 0x220))(param_2);
  uVar2 = FUN_00318b84(uVar3,uVar2,param_2[0x26],param_2[0x1f],local_78);
  FUN_00318c20(&local_98,uVar3,uVar2);
  FUN_002ca5f0(param_1,local_88);
  FUN_00318ca4(&local_98);
  FUN_00318d18(auStack_80);
  FUN_00317c80(&local_70);
LAB_003ae674:
  if (*(long *)(lVar1 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

