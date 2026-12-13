// libguardian.so  0034938c  depth=0
// refs "GuardianRender::UpdateSurfaceMeshes"

void FUN_0034938c(long param_1)

{
  ulong uVar1;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianRender::UpdateSurfaceMeshes");
  }
  (**(code **)(**(long **)(param_1 + 0x1900) + 0x98))();
  if ((uVar1 & 1) != 0) {
    ATrace_endSection();
  }
  return;
}

