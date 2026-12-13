// libguardian.so  00347470  depth=0
// calls OXR_CheckErrors
// refs "GuardianRender::BeginFrame - xrBeginFrame End"
// refs "GuardianRender::BeginFrame - xrBeginFrame Start"
// refs "GuardianRender::BeginFrame - xrEndFrame End"
// refs "GuardianRender::BeginFrame - xrEndFrame Start"
// refs "GuardianRender::BeginFrame"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00347470(long param_1,undefined8 *param_2)

{
  long lVar1;
  ulong uVar2;
  undefined8 uVar3;
  char cVar4;
  undefined8 local_90;
  undefined8 uStack_88;
  long local_80;
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_60;
  undefined8 uStack_58;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uVar2 = ATrace_isEnabled();
  if ((uVar2 & 1) != 0) {
    ATrace_beginSection("GuardianRender::BeginFrame");
  }
  uStack_58 = _UNK_0020ee98;
  local_60 = _DAT_0020ee90;
  uVar3 = FUN_002cd194();
  FUN_002fea20(uVar3,"GuardianRender::BeginFrame - xrBeginFrame Start");
  uVar3 = xrBeginFrame(*(undefined8 *)(param_1 + 0x10),&local_60);
  OXR_CheckErrors(uVar3,"xrBeginFrame(session_, &beginFrameDesc)");
  uVar3 = FUN_002cd194();
  FUN_002fea20(uVar3,"GuardianRender::BeginFrame - xrBeginFrame End");
  cVar4 = '\x01';
  if (*(char *)(param_2 + 2) == '\0') {
    local_70 = 0;
    uStack_88 = 0;
    local_90 = 0xc;
    local_78 = 1;
    local_80 = (long)((double)param_2[1] * DAT_0020f778);
    uVar3 = FUN_002cd194();
    FUN_002fea20(uVar3,"GuardianRender::BeginFrame - xrEndFrame Start");
    uVar3 = xrEndFrame(*(undefined8 *)(param_1 + 0x10),&local_90);
    OXR_CheckErrors(uVar3,"xrEndFrame(session_, &endFrameInfo)");
    uVar3 = FUN_002cd194();
    FUN_002fea20(uVar3,"GuardianRender::BeginFrame - xrEndFrame End");
    if (**(long **)(param_1 + 0x18e0) == 0) {
      FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/GuardianRender/GuardianRender.cpp",
                   "sessionState null in BeginFrame(). Submitted frame index will be incorrect.");
    }
    else {
      *(undefined8 *)(**(long **)(param_1 + 0x18e0) + 0x188) = *param_2;
    }
    cVar4 = *(char *)(param_2 + 2);
  }
  if ((uVar2 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(cVar4 != '\0');
  }
  return;
}

