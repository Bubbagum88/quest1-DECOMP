// libguardian.so  003ad4a0  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp"

undefined8 FUN_003ad4a0(long param_1,byte *param_2,byte *param_3,byte *param_4)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  undefined8 uVar4;
  ulong *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *pbVar8;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_98 [16];
  void *local_88;
  ulong local_80;
  ulong uStack_78;
  void *local_70;
  byte local_60 [16];
  void *local_50;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  if ((*param_2 & 1) == 0) {
    pbVar6 = param_2 + 1;
  }
  else {
    pbVar6 = *(byte **)(param_2 + 0x10);
  }
  if ((*param_3 & 1) == 0) {
    pbVar7 = param_3 + 1;
  }
  else {
    pbVar7 = *(byte **)(param_3 + 0x10);
  }
  if ((*param_4 & 1) == 0) {
    pbVar8 = param_4 + 1;
  }
  else {
    pbVar8 = *(byte **)(param_4 + 0x10);
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/GuardianSystem/GuardianSystem.cpp",
               "ReportServiceCrash: Crash of %s detected at %s, with message: %s",pbVar6,pbVar7,
               pbVar8);
  plVar2 = (long *)(**(code **)(**(long **)(param_1 + 0x58) + 0x28))();
  uVar3 = (**(code **)(*plVar2 + 0x58))(plVar2,0x21);
  if ((uVar3 & 1) != 0) {
    uVar4 = FUN_002cd194();
    FUN_002d1014(local_60,param_2," Has Crashed");
    FUN_002d1014(local_98,param_3,&DAT_0021ca3b);
    uVar3 = *(ulong *)(param_4 + 8);
    pbVar6 = *(byte **)(param_4 + 0x10);
    if ((*param_4 & 1) == 0) {
      pbVar6 = param_4 + 1;
      uVar3 = (ulong)(*param_4 >> 1);
    }
    puVar5 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_98,(char *)pbVar6,uVar3);
    local_70 = (void *)puVar5[2];
    uStack_78 = puVar5[1];
    local_80 = *puVar5;
    puVar5[1] = 0;
    puVar5[2] = 0;
    *puVar5 = 0;
    FUN_002cd4ec(uVar4,local_60,&local_80);
    if ((local_80 & 1) != 0) {
      operator_delete(local_70);
    }
    if (((byte)local_98[0] & 1) != 0) {
      operator_delete(local_88);
    }
    if ((local_60[0] & 1) != 0) {
      operator_delete(local_50);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return 0;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

