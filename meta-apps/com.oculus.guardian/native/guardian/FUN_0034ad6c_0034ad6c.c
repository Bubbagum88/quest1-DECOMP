// libguardian.so  0034ad6c  depth=0
// calls OXR_CheckErrors
// refs "GuardianRender::Suspend - xrBeginFrame End"
// refs "GuardianRender::Suspend - xrBeginFrame Start"
// refs "GuardianRender::Suspend - xrEndFrame End"
// refs "GuardianRender::Suspend - xrEndFrame Start"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0034ad6c(long param_1)

{
  long lVar1;
  undefined8 uVar2;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  local_30 = 0;
  uStack_48 = 0;
  uStack_38 = 0;
  local_40 = 0;
  local_50 = 0x2c;
  uStack_58 = _UNK_0020f2e8;
  local_60 = _DAT_0020f2e0;
  uVar2 = xrWaitFrame(*(undefined8 *)(param_1 + 0x10),&local_60,&local_50);
  OXR_CheckErrors(uVar2,"xrWaitFrame(session_, &waitFrameInfo, &frameState)");
  uStack_68 = _UNK_0020ee98;
  local_70 = _DAT_0020ee90;
  uVar2 = FUN_002cd194();
  FUN_002fea20(uVar2,"GuardianRender::Suspend - xrBeginFrame Start");
  uVar2 = xrBeginFrame(*(undefined8 *)(param_1 + 0x10),&local_70);
  OXR_CheckErrors(uVar2,"xrBeginFrame(session_, &beginFrameDesc)");
  uVar2 = FUN_002cd194();
  FUN_002fea20(uVar2,"GuardianRender::Suspend - xrBeginFrame End");
  uStack_98 = 0;
  local_80 = 0;
  local_a0 = 0xc;
  local_90 = local_40;
  local_88 = 1;
  uVar2 = FUN_002cd194();
  FUN_002fea20(uVar2,"GuardianRender::Suspend - xrEndFrame Start");
  uVar2 = xrEndFrame(*(undefined8 *)(param_1 + 0x10),&local_a0);
  OXR_CheckErrors(uVar2,"xrEndFrame(session_, &endFrameInfo)");
  uVar2 = FUN_002cd194();
  FUN_002fea20(uVar2,"GuardianRender::Suspend - xrEndFrame End");
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

