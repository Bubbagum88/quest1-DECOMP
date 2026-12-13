// libguardian.so  00395f64  depth=0
// refs "GuardianSurfaceMgr::DeleteSurface: active bound set to %i. Active surface ID set to %u."
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"

void FUN_00395f64(long param_1,int param_2,ulong param_3)

{
  undefined4 uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  long lVar5;
  int local_4c;
  long local_48;
  
  lVar2 = tpidr_el0;
  local_48 = *(long *)(lVar2 + 0x28);
  local_4c = param_2;
  if ((*(byte *)(param_1 + 0x358) & 1) != 0) {
    std::__ndk1::recursive_mutex::lock((recursive_mutex *)(param_1 + 0x488));
    lVar5 = FUN_002f75b0(param_1 + 0x460,&local_4c);
    if (lVar5 != 0) {
      uVar1 = *(undefined4 *)(lVar5 + 0x4c);
      FUN_0039bedc(param_1 + 0x460,&local_4c);
      if ((param_3 & 1) == 0) {
        (**(code **)(**(long **)(param_1 + 0x18) + 0xb8))(*(long **)(param_1 + 0x18),local_4c);
      }
      iVar3 = local_4c;
      iVar4 = (**(code **)(**(long **)(param_1 + 0x408) + 0x88))();
      if (iVar3 == iVar4) {
        (**(code **)(**(long **)(param_1 + 0x408) + 0x30))();
        (**(code **)(**(long **)(param_1 + 0x408) + 0x38))();
      }
      iVar3 = local_4c;
      iVar4 = (**(code **)(**(long **)(param_1 + 0x408) + 0x68))();
      if (iVar3 == iVar4) {
        (**(code **)(**(long **)(param_1 + 0x408) + 0x70))(*(long **)(param_1 + 0x408),0xffffffff);
        (**(code **)(**(long **)(param_1 + 0x408) + 0x60))(*(long **)(param_1 + 0x408),1);
        FUN_002d140c(4,
                     "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
                     ,
                     "GuardianSurfaceMgr::DeleteSurface: active bound set to %i. Active surface ID set to %u."
                     ,1,0xffffffff);
      }
      (**(code **)(**(long **)(param_1 + 0x28) + 0x248))(*(long **)(param_1 + 0x28),uVar1);
    }
    *(undefined1 *)(param_1 + 0x5c0) = 1;
    std::__ndk1::recursive_mutex::unlock((recursive_mutex *)(param_1 + 0x488));
  }
  if (*(long *)(lVar2 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

