// libguardian.so  002d12e8  depth=0
// refs "arvr/apps/VrGuardianService/Src/DebugUI/DebugMenu.cpp"

void FUN_002d12e8(long param_1,undefined8 param_2,uint param_3)

{
  long *plVar1;
  __shared_weak_count *this;
  long lVar2;
  
  lVar2 = FUN_002d47e0(param_1 + 0x28);
  if (param_1 + 0x30 == lVar2) {
    FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/DebugUI/DebugMenu.cpp",
                 "ProcessJsonCmd->DebugMenu: Provided path to menu item not in menu.");
    return;
  }
  plVar1 = *(long **)(lVar2 + 0x38);
  this = *(__shared_weak_count **)(lVar2 + 0x40);
  if (this != (__shared_weak_count *)0x0) {
    FUN_00506170(1,this + 8);
  }
  if ((param_3 & 1) == 0) {
    (**(code **)(*plVar1 + 0x18))(plVar1);
  }
  else {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  FUN_002d140c(4,"arvr/apps/VrGuardianService/Src/DebugUI/DebugMenu.cpp",
               "ProcessJsonCmd->DebugMenu. Incremented: %d",param_3 & 1);
  if ((this != (__shared_weak_count *)0x0) &&
     (lVar2 = FUN_005061a0(0xffffffffffffffff,this + 8), lVar2 == 0)) {
    (**(code **)(*(long *)this + 0x10))(this);
    std::__ndk1::__shared_weak_count::__release_weak(this);
    return;
  }
  return;
}

