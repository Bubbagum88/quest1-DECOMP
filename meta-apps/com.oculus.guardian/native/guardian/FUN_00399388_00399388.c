// libguardian.so  00399388  depth=0
// refs "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
// refs "virtual std::optional<std::reference_wrapper<GuardianSurfaceMgr::SurfaceMapData>> OVR::Guardian::GuardianSurfaceMgr::GetSurfaceMapData(uint32_t)"

void FUN_00399388(long param_1,undefined4 param_2)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  ulong __n;
  void *pvVar4;
  ulong uVar5;
  undefined1 auVar6 [16];
  char *local_78;
  undefined8 uStack_70;
  ulong local_68;
  ulong local_60;
  void *local_58;
  undefined4 local_4c;
  long local_48;
  
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_4c = param_2;
  lVar2 = FUN_002f75b0(param_1 + 0x460,&local_4c);
  if (lVar2 != 0) {
    lVar2 = lVar2 + 0x18;
    uVar3 = 1;
    goto LAB_00399494;
  }
  local_78 = 
  "virtual std::optional<std::reference_wrapper<GuardianSurfaceMgr::SurfaceMapData>> OVR::Guardian::GuardianSurfaceMgr::GetSurfaceMapData(uint32_t)"
  ;
  uStack_70 = 0x90;
  auVar6 = FUN_002e2f90(&local_78);
  __n = auVar6._8_8_;
  if (0xffffffffffffffef < __n) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__basic_string_common<true>::__throw_length_error();
  }
  if (__n < 0x17) {
    pvVar4 = (void *)((ulong)&local_68 | 1);
    local_68 = CONCAT71(local_68._1_7_,(char)(auVar6._8_4_ << 1));
    if (__n != 0) goto LAB_00399434;
  }
  else {
    uVar5 = __n + 0x10 & 0xfffffffffffffff0;
    pvVar4 = operator_new(uVar5);
    local_68 = uVar5 | 1;
    local_60 = __n;
    local_58 = pvVar4;
LAB_00399434:
    memcpy(pvVar4,auVar6._0_8_,__n);
  }
  *(undefined1 *)((long)pvVar4 + __n) = 0;
  pvVar4 = (void *)((ulong)&local_68 | 1);
  if ((local_68 & 1) != 0) {
    pvVar4 = local_58;
  }
  FUN_002d140c(4,
               "arvr/apps/VrGuardianService/Src/GuardianRender/GuardianObjects/GuardianSurfaceMgr.cpp"
               ,"[%s] surface %i does not exist in map.",pvVar4,local_4c);
  if ((local_68 & 1) != 0) {
    operator_delete(local_58);
  }
  lVar2 = 0;
  uVar3 = 0;
LAB_00399494:
  if (*(long *)(lVar1 + 0x28) != local_48) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(lVar2,uVar3);
  }
  return;
}

