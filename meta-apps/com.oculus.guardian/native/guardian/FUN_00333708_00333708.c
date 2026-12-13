// libguardian.so  00333708  depth=0
// refs "  GuardianData: addr = {}, id = {}, uuid = {}, isValid = {}, needsVerify = {}, isPainted = {},
                timestamp = {}, worldFromAnchor = {}, stageStatus = {}, numPolygons = {}"

undefined8 FUN_00333708(undefined8 param_1,uint *param_2,undefined8 *param_3)

{
  long lVar1;
  undefined8 uVar2;
  uint *local_d0;
  undefined8 uStack_c8;
  ulong local_c0;
  undefined8 uStack_b8;
  uint *local_b0;
  code *pcStack_a8;
  ulong local_a0;
  undefined8 uStack_98;
  ulong local_90;
  undefined8 uStack_88;
  ulong local_80;
  undefined8 uStack_78;
  ulong local_70;
  undefined8 uStack_68;
  uint *local_60;
  code *pcStack_58;
  ulong local_50;
  undefined8 uStack_48;
  long local_40;
  undefined8 uStack_38;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_b0 = param_2 + 0x28;
  local_60 = param_2 + 0x2c;
  uVar2 = *param_3;
  local_c0 = (ulong)*param_2;
  local_70 = (ulong)param_2[1];
  local_50 = (ulong)param_2[0x3a];
  local_a0 = (ulong)(byte)param_2[0x24];
  local_90 = (ulong)(byte)param_2[0x26];
  local_80 = (ulong)*(byte *)((long)param_2 + 0x99);
  uStack_c8 = 0;
  pcStack_a8 = FUN_003264c0;
  pcStack_58 = FUN_003337e4;
  uStack_68 = 0;
  uStack_48 = 0;
  local_40 = (*(long *)(param_2 + 0x3e) - *(long *)(param_2 + 0x3c) >> 3) * -0x5555555555555555;
  uStack_b8 = 0;
  uStack_98 = 0;
  uStack_88 = 0;
  uStack_78 = 0;
  uStack_38 = 0;
  local_d0 = param_2;
  FUN_0031c194(uVar2,
               "  GuardianData: addr = {}, id = {}, uuid = {}, isValid = {}, needsVerify = {}, isPainted = {},\n                timestamp = {}, worldFromAnchor = {}, stageStatus = {}, numPolygons = {}"
               ,0xb7,0x41f2777f2e,&local_d0,0);
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return uVar2;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

