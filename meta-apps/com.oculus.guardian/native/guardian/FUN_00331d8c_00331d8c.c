// libguardian.so  00331d8c  depth=0
// refs "GuardianMapDataMgr::UpdateCurrentRenderState"

void FUN_00331d8c(undefined1 param_1 [16],float param_2,float param_3,long *param_4,
                 undefined4 *param_5,undefined4 param_6,uint param_7)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  __shared_weak_count *p_Var5;
  bool bVar6;
  byte bVar7;
  ulong uVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  long lVar12;
  ulong uVar13;
  ulong *puVar14;
  long *plVar15;
  undefined8 uVar16;
  long lVar17;
  int iVar18;
  float fVar19;
  float fVar20;
  long *local_90;
  __shared_weak_count *local_88;
  ulong local_80;
  __shared_weak_count *p_Stack_78;
  long local_68;
  
  lVar4 = tpidr_el0;
  local_68 = *(long *)(lVar4 + 0x28);
  uVar8 = ATrace_isEnabled();
  if ((uVar8 & 1) != 0) {
    ATrace_beginSection("GuardianMapDataMgr::UpdateCurrentRenderState");
  }
  param_5[3] = 0;
  param_5[0x3121] = 0xffffffff;
  (**(code **)(*param_4 + 0x150))(&local_80,param_4);
  p_Var5 = p_Stack_78;
  uVar13 = local_80;
  if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar9 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  if (uVar13 != 0) {
    lVar9 = 0;
    iVar18 = 0;
    while( true ) {
      (**(code **)(*param_4 + 0x150))(&local_80,param_4);
      p_Var5 = p_Stack_78;
      lVar11 = *(long *)(local_80 + 0xf0);
      lVar17 = *(long *)(local_80 + 0xf8);
      if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
         (lVar10 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar10 == 0)) {
        (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
      if ((int)((ulong)(lVar17 - lVar11) >> 3) * -0x55555555 <= lVar9) goto LAB_00332198;
      if (0x7f < (int)param_5[3]) {
        (**(code **)(*param_4 + 0x150))(&local_80,param_4);
        goto LAB_00332160;
      }
      (**(code **)(*param_4 + 0x150))(&local_80,param_4);
      p_Var5 = p_Stack_78;
      plVar15 = (long *)(*(long *)(local_80 + 0xf0) + lVar9 * 0x18);
      lVar11 = *plVar15;
      lVar17 = plVar15[1];
      if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
         (lVar10 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar10 == 0)) {
        (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
      if (0xfff < (ulong)((lVar17 - lVar11 >> 2) * -0x5555555555555555 + (long)iVar18)) break;
      param_5[(long)(int)param_5[3] + 4] = iVar18;
      (**(code **)(*param_4 + 0x150))(&local_80,param_4);
      p_Var5 = p_Stack_78;
      plVar15 = (long *)(*(long *)(local_80 + 0xf0) + lVar9 * 0x18);
      param_5[(long)(int)param_5[3] + 0x84] =
           (int)((ulong)(plVar15[1] - *plVar15) >> 2) * -0x55555555;
      if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
         (lVar11 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar11 == 0)) {
        (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
      lVar17 = 0;
      lVar11 = 0;
      while( true ) {
        (**(code **)(*param_4 + 0x150))(&local_80,param_4);
        p_Var5 = p_Stack_78;
        plVar15 = (long *)(*(long *)(local_80 + 0xf0) + lVar9 * 0x18);
        lVar10 = *plVar15;
        lVar3 = plVar15[1];
        if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
           (lVar12 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar12 == 0)) {
          (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
        }
        if ((int)((ulong)(lVar3 - lVar10) >> 2) * -0x55555555 <= lVar11) break;
        (**(code **)(*param_4 + 0x150))(&local_80,param_4);
        p_Var5 = p_Stack_78;
        puVar1 = (undefined8 *)((long)param_5 + lVar17 + (long)iVar18 * 0xc + 0x410);
        puVar2 = (undefined8 *)(*(long *)(*(long *)(local_80 + 0xf0) + lVar9 * 0x18) + lVar17);
        uVar16 = *puVar2;
        *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar2 + 1);
        *puVar1 = uVar16;
        if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
           (lVar10 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar10 == 0)) {
          (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
          std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
        }
        lVar11 = lVar11 + 1;
        lVar17 = lVar17 + 0xc;
      }
      (**(code **)(*param_4 + 0x150))(&local_80,param_4);
      p_Var5 = p_Stack_78;
      plVar15 = (long *)(*(long *)(local_80 + 0xf0) + lVar9 * 0x18);
      lVar11 = *plVar15;
      lVar17 = plVar15[1];
      if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
         (lVar10 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar10 == 0)) {
        (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
      iVar18 = iVar18 + (int)((ulong)(lVar17 - lVar11) >> 2) * -0x55555555;
      lVar9 = lVar9 + 1;
      param_5[3] = param_5[3] + 1;
    }
    (**(code **)(*param_4 + 0x150))(&local_80,param_4);
LAB_00332160:
    p_Var5 = p_Stack_78;
    *(undefined4 *)(local_80 + 0xe8) = 3;
    if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar9 == 0)) {
      (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
    }
LAB_00332198:
    uVar13 = (**(code **)(*param_4 + 0x38))(param_4);
    if ((uVar13 & 1) == 0) {
      param_5[0x3121] = 0xffffffff;
    }
    else {
      (**(code **)(*param_4 + 0x150))(&local_80,param_4);
      p_Var5 = p_Stack_78;
      param_5[0x3121] = *(undefined4 *)(local_80 + 0x138);
      if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
         (lVar9 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar9 == 0)) {
        (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
      }
    }
  }
  bVar7 = (**(code **)(*param_4 + 0x40))(param_4);
  *(byte *)(param_5 + 0x311e) = bVar7 & 1;
  (**(code **)(*param_4 + 0x150))(&local_80,param_4);
  if (local_80 == 0) {
    *(undefined1 *)((long)param_5 + 0xc479) = 0;
  }
  else {
    (**(code **)(*param_4 + 0x150))(&local_90,param_4);
    p_Var5 = local_88;
    *(bool *)((long)param_5 + 0xc479) = (int)local_90[0x1d] == 1;
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar9 == 0)) {
      (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
    }
  }
  p_Var5 = p_Stack_78;
  if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar9 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  (**(code **)(*param_4 + 0x150))(&local_80,param_4);
  bVar6 = false;
  if (local_80 != 0) {
    bVar6 = (char)param_4[0x42] != '\0';
  }
  *(bool *)((long)param_5 + 0xc47a) = bVar6;
  if ((p_Stack_78 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(0xffffffffffffffff,p_Stack_78 + 8), lVar9 == 0)) {
    (**(code **)(*(long *)p_Stack_78 + 0x10))(p_Stack_78);
    std::__ndk1::__shared_weak_count::__release_weak(p_Stack_78);
  }
  bVar7 = (**(code **)(*param_4 + 0x38))(param_4);
  *(byte *)((long)param_5 + 0xc47b) = bVar7 & 1;
  (**(code **)(*(long *)param_4[0x1b] + 0x18))(&local_90);
  puVar14 = (ulong *)(**(code **)(*local_90 + 0x28))();
  p_Var5 = local_88;
  p_Stack_78 = (__shared_weak_count *)puVar14[1];
  local_80 = *puVar14;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar9 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  if (((local_80 & 1) == 0) ||
     (uVar13 = (**(code **)(*(long *)param_4[0x18] + 0x58))((long *)param_4[0x18],0x1b),
     (uVar13 & 1) == 0)) {
    bVar7 = 0;
  }
  else {
    bVar7 = (**(code **)(*param_4 + 0x38))(param_4);
  }
  *(byte *)(param_5 + 0x311f) = bVar7 & 1;
  bVar7 = FUN_00331aa8(param_4,&local_80,param_6,param_7 & 1);
  *(byte *)((long)param_5 + 0xc47d) = bVar7 & 1;
  (**(code **)(*param_4 + 0x150))(&local_90,param_4);
  p_Var5 = local_88;
  plVar15 = local_90;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar9 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar9 == 0)) {
    (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
  }
  if (plVar15 != (long *)0x0) {
    (**(code **)(*param_4 + 0x150))(&local_90,param_4);
    plVar15 = local_90;
    fVar19 = (float)FUN_002d1ec8((long)local_90 + 0xcc,(long)local_90 + 0x14);
    p_Var5 = local_88;
    uVar16 = *(undefined8 *)((long)plVar15 + 0xdc);
    fVar20 = *(float *)((long)plVar15 + 0xe4);
    *(ulong *)(param_5 + 0x3104) =
         CONCAT44(param_2 + (float)((ulong)uVar16 >> 0x20),fVar19 + (float)uVar16);
    param_5[0x3106] = param_3 + fVar20;
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar9 == 0)) {
      (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
    }
    (**(code **)(*param_4 + 0x150))(&local_90,param_4);
    p_Var5 = local_88;
    *param_5 = (int)local_90[1];
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar9 == 0)) {
      (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
    }
    (**(code **)(*param_4 + 0x150))(&local_90,param_4);
    p_Var5 = local_88;
    param_5[1] = *(undefined4 *)((long)local_90 + 0xc);
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar9 == 0)) {
      (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
    }
    (**(code **)(*param_4 + 0x150))(&local_90,param_4);
    p_Var5 = local_88;
    param_5[2] = (int)local_90[2];
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar9 == 0)) {
      (**(code **)(*(long *)p_Var5 + 0x10))(p_Var5);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var5);
    }
    (**(code **)(*param_4 + 0x150))(&local_90,param_4);
    if ((undefined8 *)((long)local_90 + 0xcc) != (undefined8 *)(param_5 + 0x3107)) {
      uVar16 = *(undefined8 *)((long)local_90 + 0xcc);
      *(undefined8 *)(param_5 + 0x3109) = *(undefined8 *)((long)local_90 + 0xd4);
      *(undefined8 *)(param_5 + 0x3107) = uVar16;
      uVar16 = *(undefined8 *)((long)local_90 + 0xdc);
      param_5[0x310d] = *(undefined4 *)((long)local_90 + 0xe4);
      *(undefined8 *)(param_5 + 0x310b) = uVar16;
    }
    if ((local_88 != (__shared_weak_count *)0x0) &&
       (lVar9 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar9 == 0)) {
      (**(code **)(*(long *)local_88 + 0x10))(local_88);
      std::__ndk1::__shared_weak_count::__release_weak(local_88);
    }
  }
  if ((uVar8 & 1) != 0) {
    ATrace_endSection();
  }
  if (*(long *)(lVar4 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

