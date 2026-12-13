// libguardian.so  003b12c8  depth=0
// refs "GuardianSystem::CheckBoundsTriggerStatus"

void FUN_003b12c8(long *param_1,uint *param_2)

{
  long lVar1;
  __shared_weak_count *p_Var2;
  bool bVar3;
  byte bVar4;
  long *plVar5;
  long lVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  float *pfVar10;
  byte bVar11;
  float fVar12;
  long local_88;
  __shared_weak_count *p_Stack_80;
  long *local_78;
  __shared_weak_count *local_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
  (**(code **)(*plVar5 + 0x150))(&local_78);
  if (local_78 == (long *)0x0) {
    bVar3 = true;
  }
  else {
    plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x58))();
    (**(code **)(*plVar5 + 0x150))(&local_88);
    bVar3 = *(char *)(local_88 + 0x90) == '\0';
    if ((p_Stack_80 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,p_Stack_80 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Stack_80 + 0x10))(p_Stack_80);
      std::__ndk1::__shared_weak_count::__release_weak(p_Stack_80);
    }
  }
  p_Var2 = local_70;
  if ((local_70 != (__shared_weak_count *)0x0) &&
     (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
    (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
  }
  if (bVar3) goto LAB_003b17c4;
  uVar7 = ATrace_isEnabled();
  if ((uVar7 & 1) != 0) {
    ATrace_beginSection("GuardianSystem::CheckBoundsTriggerStatus");
  }
  uVar8 = (**(code **)(*param_1 + 0x1d8))(param_1);
  if (((uVar8 & 1) == 0) || (uVar8 = FUN_003c8bec((int)param_1[0x18be],0x20), (uVar8 & 1) == 0)) {
    plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
    (**(code **)(*plVar5 + 0x18))(&local_78);
    pfVar10 = (float *)(**(code **)(*local_78 + 0x78))();
    p_Var2 = local_70;
    bVar3 = *pfVar10 < -0.25;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    bVar11 = 0;
  }
  else {
    bVar3 = false;
    bVar11 = 1;
  }
  bVar4 = (**(code **)(*param_1 + 0xa8))(param_1);
  if (bVar11 == 0 && ((bVar4 ^ 1) & 1) == 0) {
    plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
    (**(code **)(*plVar5 + 0x18))(&local_78);
    pfVar10 = (float *)(**(code **)(*local_78 + 0x78))();
    p_Var2 = local_70;
    bVar3 = *pfVar10 < DAT_0023359c;
    if ((local_70 != (__shared_weak_count *)0x0) &&
       (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
      (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
    }
    bVar11 = 0;
  }
  else {
    bVar11 = bVar11 | bVar4;
    bVar3 = (bool)(bVar3 & (bVar4 ^ 1));
  }
  plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
  uVar8 = (**(code **)(*plVar5 + 0x120))();
  plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
  bVar4 = (**(code **)(*plVar5 + 0x138))();
  if ((uVar8 & 1) != 0) {
    bVar11 = bVar11 & bVar4;
    bVar3 = (bool)(bVar3 & bVar4);
  }
  uVar9 = FUN_003c8bec(*param_2,0x40);
  if ((uVar9 & 1) == 0) {
    bVar11 = bVar11 & 1 | bVar3;
    if (bVar11 != 0) {
      plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
      uVar9 = (**(code **)(*plVar5 + 0x2a0))();
      if (((uVar9 & 1) == 0) && (uVar9 = (**(code **)(*param_1 + 0x330))(param_1), (uVar9 & 1) == 0)
         ) {
        uVar9 = (**(code **)(*param_1 + 0xa8))(param_1);
        if ((uVar9 & 1) == 0) {
          if (((uVar8 & 1) == 0) || ((bVar4 & 1) != 0)) goto LAB_003b171c;
        }
        else {
          plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
          (**(code **)(*plVar5 + 0x18))(&local_78);
          pfVar10 = (float *)(**(code **)(*local_78 + 0x78))();
          p_Var2 = local_70;
          fVar12 = *pfVar10;
          if ((local_70 != (__shared_weak_count *)0x0) &&
             (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
            (**(code **)(*(long *)p_Var2 + 0x10))(p_Var2);
            std::__ndk1::__shared_weak_count::__release_weak(p_Var2);
          }
          if (fVar12 < DAT_0023359c) {
LAB_003b171c:
            *param_2 = *param_2 | 0x20;
          }
        }
        uVar8 = (**(code **)(*param_1 + 0x1d8))(param_1);
        if ((uVar8 & 1) != 0) {
          plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
          (**(code **)(*plVar5 + 0x18))(&local_78);
          pfVar10 = (float *)(**(code **)(*local_78 + 0x78))();
          fVar12 = *pfVar10;
          if ((local_70 != (__shared_weak_count *)0x0) &&
             (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
            (**(code **)(*(long *)local_70 + 0x10))(local_70);
            std::__ndk1::__shared_weak_count::__release_weak(local_70);
          }
          if (fVar12 < -6.0) {
            *param_2 = *param_2 | 0x80;
          }
        }
      }
    }
    *(byte *)(param_1 + 0x1d) = bVar11;
  }
  else if ((char)param_1[0x1d] != '\0') {
    plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0x128))();
    uVar8 = (**(code **)(*plVar5 + 0x2a0))();
    if ((uVar8 & 1) == 0) {
      *param_2 = *param_2 | 0x20;
      uVar8 = (**(code **)(*param_1 + 0x1d8))(param_1);
      if ((uVar8 & 1) != 0) {
        plVar5 = (long *)(**(code **)(*(long *)param_1[0xb] + 0xc0))();
        (**(code **)(*plVar5 + 0x18))(&local_78);
        pfVar10 = (float *)(**(code **)(*local_78 + 0x78))();
        fVar12 = *pfVar10;
        if ((local_70 != (__shared_weak_count *)0x0) &&
           (lVar6 = FUN_005061a0(0xffffffffffffffff,local_70 + 8), lVar6 == 0)) {
          (**(code **)(*(long *)local_70 + 0x10))(local_70);
          std::__ndk1::__shared_weak_count::__release_weak(local_70);
        }
        if (fVar12 < -6.0) {
          *param_2 = *param_2 | 0x80;
        }
      }
    }
  }
  if ((uVar7 & 1) != 0) {
    ATrace_endSection();
  }
LAB_003b17c4:
  if (*(long *)(lVar1 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

