// libguardian.so  0034737c  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

void FUN_0034737c(undefined4 param_1,undefined4 param_2,undefined4 param_3,long param_4,
                 undefined8 param_5,undefined8 *param_6)

{
  long lVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 local_128;
  undefined4 local_124;
  undefined4 uStack_120;
  undefined4 local_11c;
  undefined1 auStack_118 [52];
  undefined4 local_e4;
  undefined8 local_e0;
  undefined4 local_a0;
  undefined4 local_9c;
  long local_58;
  
  lVar1 = tpidr_el0;
  local_58 = *(long *)(lVar1 + 0x28);
  uVar3 = FUN_003c8cb0(param_5);
  memset(auStack_118,0,0xbc);
  local_128 = 7;
  local_e4 = 6;
  local_e0 = *param_6;
  local_a0 = 5;
  local_124 = uVar3;
  uStack_120 = param_2;
  local_11c = param_3;
  local_9c = param_1;
  iVar2 = MrShaderProgramSetUniforms
                    (*(MrCompositionLayer_T **)(param_4 + 0x1a7e8),
                     *(MrShaderProgram_T **)(param_4 + 0x1a7d8),3,(MrShaderUniformValue *)&local_128
                    );
  if (iVar2 < 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                 "Failed to set Reality Tuner Passthrough shader values: %d",iVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

