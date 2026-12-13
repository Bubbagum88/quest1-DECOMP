// libguardian.so  003ca35c  depth=0
// refs "GuardianVisibilityMgr::UpdateAllAlphas"

void FUN_003ca35c(undefined8 param_1)

{
  ulong uVar1;
  
  uVar1 = ATrace_isEnabled();
  if ((uVar1 & 1) != 0) {
    ATrace_beginSection("GuardianVisibilityMgr::UpdateAllAlphas");
    FUN_003cb70c(param_1);
    FUN_003cb780(param_1);
    FUN_003cb7f8(param_1);
    FUN_003cb870(param_1);
    FUN_003cb8e8(param_1);
    FUN_003cb960(param_1);
    FUN_003cb9d8(param_1);
    ATrace_endSection();
    return;
  }
  FUN_003cb70c(param_1);
  FUN_003cb780(param_1);
  FUN_003cb7f8(param_1);
  FUN_003cb870(param_1);
  FUN_003cb8e8(param_1);
  FUN_003cb960(param_1);
  FUN_003cb9d8(param_1);
  return;
}

