// libguardian.so  003481dc  depth=0
// refs "GuardianRender::ClearFrameBufferAndSetCurrent"

void FUN_003481dc(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulong uVar3;
  ulong uVar4;
  
  uVar3 = ATrace_isEnabled();
  if ((uVar3 & 1) != 0) {
    ATrace_beginSection("GuardianRender::ClearFrameBufferAndSetCurrent");
  }
  FUN_00309f8c(param_2);
  uVar4 = FUN_0030a2d4();
  if ((uVar4 & 1) == 0) {
    glDisable(0xb71);
  }
  else {
    glDepthMask(1);
    glEnable(0xb71);
    glDepthFunc(0x201);
  }
  uVar1 = FUN_0030a2e0(param_2);
  uVar2 = FUN_0030a2f8(param_2);
  glViewport(0,0,uVar1,uVar2);
  uVar1 = FUN_0030a2e0(param_2);
  uVar2 = FUN_0030a2f8(param_2);
  glScissor(0,0,uVar1,uVar2);
  glClearColor(0,0,0,0);
  uVar4 = FUN_0030a2d4();
  if ((uVar4 & 1) == 0) {
    glClear(0x4000);
  }
  else {
    glClear(0x4100);
  }
  glEnable(0xbe2);
  glBlendFunc(0x302,0x303);
  if ((uVar3 & 1) != 0) {
    ATrace_endSection();
  }
  return;
}

