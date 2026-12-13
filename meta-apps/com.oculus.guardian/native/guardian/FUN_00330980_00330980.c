// libguardian.so  00330980  depth=0
// refs "GuardianMapDataMgr::CancelForcedSetup: Setting active guardian to previous guardian. MapId Should be the same cur = {} prev = {}"
// refs "{}: Active guardian is null, restoring previous"
// refs "{}: Removing new anchor and restoring previous guardian."
// refs "{}: Restoring previous guardian."

void FUN_00330980(long *param_1)

{
  void *pvVar1;
  __shared_weak_count *p_Var2;
  __shared_weak_count *p_Var3;
  long lVar4;
  void *pvVar5;
  long lVar6;
  bool bVar7;
  long lVar8;
  long *plVar9;
  undefined8 uVar10;
  undefined8 local_a8;
  __shared_weak_count *local_a0;
  undefined1 local_98 [8];
  __shared_weak_count *local_90;
  undefined1 local_88 [8];
  __shared_weak_count *local_80;
  undefined1 auStack_78 [8];
  __shared_weak_count *local_70;
  byte local_68;
  undefined7 uStack_67;
  __shared_weak_count *local_60;
  void *local_58;
  byte local_50;
  undefined7 uStack_4f;
  __shared_weak_count *local_48;
  void *local_40;
  long local_38;
  
  lVar4 = tpidr_el0;
  local_38 = *(long *)(lVar4 + 0x28);
  if (2 < (DAT_005267c0 & 0xf)) {
    FUN_0032a470(&local_50,param_1);
    (**(code **)(*param_1 + 0x158))(auStack_78,param_1);
    FUN_0032a270(&local_68,auStack_78);
    bVar7 = (local_50 & 1) != 0;
    pvVar1 = (void *)((ulong)&local_50 | 1);
    if (bVar7) {
      pvVar1 = local_40;
    }
    p_Var2 = (__shared_weak_count *)(ulong)(local_50 >> 1);
    if (bVar7) {
      p_Var2 = local_48;
    }
    p_Var3 = (__shared_weak_count *)(ulong)(local_68 >> 1);
    pvVar5 = (void *)((ulong)&local_68 | 1);
    if ((local_68 & 1) != 0) {
      p_Var3 = local_60;
      pvVar5 = local_58;
    }
    FUN_0033406c(&PTR_s_GuardianMapDataMgr_005267b0,3,
                 "GuardianMapDataMgr::CancelForcedSetup: Setting active guardian to previous guardian. MapId Should be the same cur = {} prev = {}"
                 ,0x80,pvVar1,p_Var2,pvVar5,p_Var3);
    if ((local_68 & 1) != 0) {
      operator_delete(local_58);
    }
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar8 == 0)) {
      (**(code **)(*(long *)local_70 + 0x10))(local_70);
      std::__ndk1::__shared_weak_count::__release_weak(local_70);
    }
    if ((local_50 & 1) != 0) {
      operator_delete(local_40);
    }
  }
  (**(code **)(*param_1 + 0x158))(&local_50,param_1);
  (**(code **)(*param_1 + 0x150))(&local_68,param_1);
  lVar8 = CONCAT71(uStack_4f,local_50);
  if (lVar8 != 0) {
    lVar6 = CONCAT71(uStack_67,local_68);
    if (lVar6 == 0) {
      if ((DAT_005267c0 & 0xf) != 0) {
        FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,1,
                     "{}: Active guardian is null, restoring previous",0x2f,"CancelForcedSetup",0x11
                    );
      }
      local_80 = local_48;
      if (local_48 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_48 + 8);
      }
      (**(code **)(*param_1 + 0x168))(param_1,local_88);
      p_Var2 = local_80;
    }
    else {
      if ((*(long *)(lVar6 + 0xa0) == *(long *)(lVar8 + 0xa0)) &&
         (*(long *)(lVar6 + 0xa8) == *(long *)(lVar8 + 0xa8))) {
        if (2 < (DAT_005267c0 & 0xf)) {
          FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,3,"{}: Restoring previous guardian.",0x20,
                       "CancelForcedSetup",0x11);
        }
        plVar9 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
        (**(code **)(*plVar9 + 0xa0))();
        goto LAB_00330cc4;
      }
      if (2 < (DAT_005267c0 & 0xf)) {
        FUN_00333f78(&PTR_s_GuardianMapDataMgr_005267b0,3,
                     "{}: Removing new anchor and restoring previous guardian.",0x38,
                     "CancelForcedSetup",0x11);
      }
      plVar9 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
      uVar10 = (**(code **)(*(long *)param_1[0x1d] + 0x20))();
      (**(code **)(*plVar9 + 0x58))
                (plVar9,uVar10,*(undefined8 *)(CONCAT71(uStack_67,local_68) + 0xa0),
                 *(undefined8 *)(CONCAT71(uStack_67,local_68) + 0xa8));
      local_90 = local_48;
      if (local_48 != (__shared_weak_count *)0x0) {
        FUN_00506170(1,local_48 + 8);
      }
      (**(code **)(*param_1 + 0x168))(param_1,local_98);
      p_Var2 = local_90;
      if ((local_90 != (__shared_weak_count *)0x0) &&
         (lVar8 = FUN_005061a0(0xffffffffffffffff,local_90 + 8), lVar8 == 0)) {
        (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
      }
      local_a8 = 0;
      local_a0 = (__shared_weak_count *)0x0;
      (**(code **)(*param_1 + 0x170))(param_1,&local_a8);
      p_Var2 = local_a0;
    }
    if ((p_Var2 != (__shared_weak_count *)0x0) &&
       (lVar8 = FUN_005061a0(0xffffffffffffffff,p_Var2 + 8), lVar8 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
  }
LAB_00330cc4:
  if ((local_60 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(0xffffffffffffffff,local_60 + 8), lVar8 == 0)) {
    (**(code **)(*(long *)local_60 + 0x10))(local_60);
    std::__ndk1::__shared_weak_count::__release_weak(local_60);
  }
  if ((local_48 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(0xffffffffffffffff,local_48 + 8), lVar8 == 0)) {
    (**(code **)(*(long *)local_48 + 0x10))(local_48);
    std::__ndk1::__shared_weak_count::__release_weak(local_48);
  }
  if (*(long *)(lVar4 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

