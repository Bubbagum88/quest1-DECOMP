// libguardian.so  0033fc40  depth=0
// calls FUN_002da778
// refs "GuardianPlayspaceScanRenderer::UpdateVoxelData"

void FUN_0033fc40(undefined4 param_1,undefined8 param_2,undefined4 *param_3,undefined4 param_4,
                 undefined8 param_5,undefined4 param_6,undefined8 param_7,undefined4 param_8,
                 uint param_9)

{
  ulong uVar1;
  ulong uVar2;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianPlayspaceScanRenderer::UpdateVoxelData");
  }
  if ((param_9 & 1) != 0) {
    FUN_00340c14(param_2,param_3 + 0x1d4,param_4);
  }
  *param_3 = param_4;
  param_3[1] = param_1;
  FUN_003403a8(param_3 + 6,param_5,param_6,param_7,param_8);
  FUN_002da778("GuardianPlayspaceScanRenderer::UpdateVoxelData");
  if ((param_9 & 1) != 0) {
    uVar2 = FUN_00506080(1,param_3 + 0x1e8);
    if ((uVar2 & 1) == 0) {
      FUN_0033fd98(param_3 + 0x1d4);
    }
    FUN_00340c48(0x403e000000000000,param_3 + 0x1d4);
  }
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return;
}

