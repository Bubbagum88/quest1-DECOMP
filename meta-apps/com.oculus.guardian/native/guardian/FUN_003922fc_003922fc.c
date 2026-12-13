// libguardian.so  003922fc  depth=0
// calls FUN_003923e4
// refs "GuardianSurfaceMgr::BuildSurfaceMarkers: attempting to build uninitialized surface"
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"

void FUN_003922fc(long *param_1)

{
  long lVar1;
  ulong uVar2;
  long *plVar3;
  
  if ((*(byte *)(param_1 + 0x6b) & 1) == 0) {
    return;
  }
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_1 + 0x91));
  lVar1 = (**(code **)(*param_1 + 0x1f8))(param_1);
  for (plVar3 = *(long **)(lVar1 + 0x10); plVar3 != (long *)0x0; plVar3 = (long *)*plVar3) {
    if (((long *)plVar3[0x16] == (long *)0x0) ||
       (uVar2 = (**(code **)(*(long *)plVar3[0x16] + 0x68))(), (uVar2 & 1) == 0)) {
      FUN_002d140c(5,
                   "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                   ,
                   "GuardianSurfaceMgr::BuildSurfaceMarkers: attempting to build uninitialized surface"
                  );
    }
    else if (*(float *)(plVar3 + 0x18) != 0.0) {
      FUN_003923e4(param_1,*(undefined4 *)(plVar3 + 9));
    }
  }
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_1 + 0x91));
  return;
}

