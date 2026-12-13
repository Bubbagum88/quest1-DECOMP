// libguardian.so  00312078  depth=0
// calls FUN_00311690
// calls FUN_00312a98
// calls FUN_00312cf4
// calls FUN_00312e1c
// calls FUN_00312e9c
// calls FUN_0031540c
// calls OXR_CheckErrors
// refs "GuardianInput::PerFrameUpdate needs a valid OpenXr Session!"
// refs "arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00312078(double param_1,long *param_2,long param_3,long *param_4)

{
  long *plVar1;
  long *plVar2;
  long **pplVar3;
  char cVar4;
  undefined1 uVar5;
  int iVar6;
  long lVar7;
  double dVar8;
  __shared_weak_count *p_Var9;
  __shared_weak_count *this;
  bool bVar10;
  byte bVar11;
  char *pcVar12;
  long lVar13;
  void *__src;
  ulong uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  long lVar17;
  char *pcVar18;
  int *piVar19;
  bool bVar20;
  long lVar21;
  long lVar22;
  float fVar23;
  double dVar24;
  undefined4 uVar25;
  undefined8 uVar26;
  long *local_180;
  __shared_weak_count *local_178;
  long local_170;
  __shared_weak_count *local_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  long *plStack_148;
  long local_140;
  undefined8 uStack_138;
  long *local_130;
  __shared_weak_count *p_Stack_128;
  ulong local_120;
  undefined8 local_118;
  long local_100;
  long lStack_f8;
  long local_f0;
  long lStack_e8;
  long *local_e0;
  __shared_weak_count *ap_Stack_d8 [2];
  undefined4 local_c8;
  undefined1 local_c4 [68];
  long local_80;
  
  lVar7 = tpidr_el0;
  local_80 = *(long *)(lVar7 + 0x28);
  FUN_0031540c(param_2[8]);
  (**(code **)(*param_4 + 0x18))(&local_e0,param_4);
  pcVar12 = (char *)(**(code **)(*local_e0 + 0x30))();
  if (*pcVar12 == '\0') {
    lVar21 = param_2[0x218];
    param_2[0x218] = lVar21 + 1;
    lVar22 = (long)(int)param_2[0x219];
    lVar13 = 0;
    if (lVar22 != 0) {
      lVar13 = lVar21 / lVar22;
    }
    if ((ap_Stack_d8[0] != (__shared_weak_count *)0x0) &&
       (lVar17 = FUN_005061a0(0xffffffffffffffff,ap_Stack_d8[0] + 8), lVar17 == 0)) {
      (**(code **)(*(long *)ap_Stack_d8[0] + 0x10))(ap_Stack_d8[0]);
      std::__ndk1::__shared_weak_count::__release_weak(ap_Stack_d8[0]);
    }
    if (lVar21 != lVar13 * lVar22) goto LAB_00312934;
  }
  else if ((ap_Stack_d8[0] != (__shared_weak_count *)0x0) &&
          (lVar13 = FUN_005061a0(0xffffffffffffffff,ap_Stack_d8[0] + 8), lVar13 == 0)) {
    (**(code **)(*(long *)ap_Stack_d8[0] + 0x10))(ap_Stack_d8[0]);
    std::__ndk1::__shared_weak_count::__release_weak(ap_Stack_d8[0]);
  }
  pcVar12 = (char *)(param_3 + 0xc458);
  std::__ndk1::recursive_mutex::lock((recursive_mutex *)&DAT_0052b528);
  fVar23 = *(float *)(param_3 + 0xc624);
  *(undefined4 *)((long)param_2 + 0x24) = 0;
  *(undefined4 *)((long)param_2 + 0x2c) = 0;
  *(float *)(param_2 + 5) = -fVar23;
  (**(code **)(*param_4 + 0x18))(&local_130,param_4);
  __src = (void *)(**(code **)(*local_130 + 0x90))();
  memcpy(&local_e0,__src,0x60);
  p_Var9 = p_Stack_128;
  if ((p_Stack_128 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_128 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  lVar13 = 0;
  do {
    uVar25 = *(undefined4 *)(param_3 + 0xc528 + lVar13);
    uVar5 = *(undefined1 *)(param_3 + 0xc52c + lVar13);
    uVar26 = *(undefined8 *)(param_3 + lVar13 + 0xc518);
    uVar15 = *(undefined8 *)(param_3 + lVar13 + 0xc510);
    lVar21 = lVar13 + 0x20;
    *(undefined8 *)((long)ap_Stack_d8 + lVar13 + 8) = *(undefined8 *)(param_3 + 0xc520 + lVar13);
    *(undefined4 *)(local_c4 + lVar13 + -4) = uVar25;
    *(undefined8 *)((long)ap_Stack_d8 + lVar13) = uVar26;
    *(undefined8 *)((long)&local_e0 + lVar13) = uVar15;
    local_c4[lVar13] = uVar5;
    lVar13 = lVar21;
  } while (lVar21 != 0x60);
  (**(code **)(*param_4 + 0x18))(&local_130,param_4);
  (**(code **)(*local_130 + 0x158))(local_130,&local_e0);
  p_Var9 = p_Stack_128;
  if ((p_Stack_128 != (__shared_weak_count *)0x0) &&
     (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_128 + 8), lVar13 == 0)) {
    (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  uVar14 = (**(code **)(*param_2 + 0x20))(param_2);
  if ((uVar14 & 1) == 0) {
    FUN_002d140c(5,"arvr/apps/VrGuardianService/Src/Utils/GuardianInput.cpp",
                 "GuardianInput::PerFrameUpdate needs a valid OpenXr Session!");
  }
  else {
    local_140 = param_2[0xd];
    plStack_148 = &local_140;
    uStack_138 = 0;
    uStack_158 = _UNK_0023a210;
    local_160 = _DAT_0023a208;
    local_150 = CONCAT44((int)((ulong)DAT_0023a218 >> 0x20),1);
    uVar15 = xrSyncActions(param_2[9],&local_160);
    OXR_CheckErrors(uVar15,"xrSyncActions(session_, &syncInfo)");
    *(int *)(param_2 + 0x22) = (int)param_2[0x22] + 1;
    FUN_00312a98(param_1,param_2);
    param_2[0x209] = 0;
    uVar26 = DAT_0023a350;
    uVar15 = _UNK_0023a348;
    lVar13 = _DAT_0023a340;
    p_Var9 = _UNK_0023a270;
    plVar1 = _DAT_0023a268;
    lVar21 = 0;
    uVar25 = 4;
    bVar10 = true;
    do {
      bVar20 = bVar10;
      p_Stack_128 = p_Var9;
      local_130 = plVar1;
      local_120 = param_2[0x11];
      local_118 = param_2[lVar21 + 0xf];
      local_f0 = uVar26;
      lStack_f8 = uVar15;
      local_100 = lVar13;
      uVar16 = xrGetActionStatePose(param_2[9],&local_130,&local_100);
      OXR_CheckErrors(uVar16,"xrGetActionStatePose(session_, &getInfo, &state)");
      if ((int)local_f0 != 0) {
        lVar22 = (long)(int)param_2[0x209];
        *(uint *)((long)param_2 + 0x104c) = *(uint *)((long)param_2 + 0x104c) | 0xe;
        *(undefined4 *)((long)param_2 + lVar22 * 0xc + 0x101c) = uVar25;
        local_170 = param_2[6];
        local_168 = (__shared_weak_count *)param_2[7];
        if (local_168 != (__shared_weak_count *)0x0) {
          FUN_00506170(1,local_168 + 8);
        }
        uVar25 = FUN_00312cf4(&local_170);
        this = local_168;
        *(undefined4 *)((long)param_2 + lVar22 * 0xc + 0x1018) = uVar25;
        if ((local_168 != (__shared_weak_count *)0x0) &&
           (lVar17 = FUN_005061a0(0xffffffffffffffff,local_168 + 8), lVar17 == 0)) {
          (**(code **)(*(long *)this + 0x10))(this);
          std::__ndk1::__shared_weak_count::__release_weak(this);
        }
        *(int *)((long)param_2 + lVar22 * 0xc + 0x1020) = (int)lVar21;
        *(int *)(param_2 + 0x209) = (int)param_2[0x209] + 1;
      }
      uVar25 = 2;
      lVar21 = 1;
      bVar10 = false;
    } while (bVar20);
    lVar13 = 0;
    uVar25 = 4;
    bVar10 = true;
    do {
      bVar20 = bVar10;
      if (*(char *)((long)param_2 + lVar13 + 0x9d0) != '\0') {
        iVar6 = (int)param_2[0x209];
        *(undefined4 *)((long)param_2 + (long)iVar6 * 0xc + 0x1018) = 1;
        param_2[0x209] =
             CONCAT44((int)((ulong)param_2[0x209] >> 0x20),(int)param_2[0x209] + 1) | 0x100000000;
        *(undefined4 *)((long)param_2 + (long)iVar6 * 0xc + 0x101c) = uVar25;
        *(int *)((long)param_2 + (long)iVar6 * 0xc + 0x1020) = (int)lVar13;
      }
      uVar25 = 2;
      lVar13 = 1;
      bVar10 = false;
    } while (bVar20);
    lStack_f8 = param_2[0x2a];
    local_100 = param_2[0x29];
    lStack_e8 = param_2[0x2c];
    local_f0 = param_2[0x2b];
    param_2[0x2b] = 0;
    *(undefined8 *)((long)param_2 + 0x15e) = 0;
    param_2[0x29] = 0;
    param_2[0x2a] = 0;
    *(undefined2 *)(param_2 + 0x2d) = 0;
    *(undefined8 *)((long)param_2 + 0x174) = 0;
    *(undefined8 *)((long)param_2 + 0x16c) = 0;
    FUN_00312e1c(&local_130,param_2,param_2[0x23],0);
    *(bool *)(param_2 + 0x29) = (int)local_120 != 0;
    FUN_00312e1c(&local_130,param_2,param_2[0x24],0);
    *(bool *)((long)param_2 + 0x149) = (int)local_120 != 0;
    FUN_00312e1c(&local_130,param_2,param_2[0x25],0);
    *(bool *)((long)param_2 + 0x14a) = (int)local_120 != 0;
    FUN_00312e1c(&local_130,param_2,param_2[0x26],0);
    *(bool *)((long)param_2 + 0x14b) = (int)local_120 != 0;
    FUN_00312e9c(&local_130,param_2,param_2[0x27],param_2[0xf]);
    *(ulong *)((long)param_2 + 0x14c) = local_120;
    FUN_00312e9c(&local_130,param_2,param_2[0x27],param_2[0x10]);
    *(ulong *)((long)param_2 + 0x154) = local_120;
    FUN_00312f1c(param_2);
    FUN_00312e1c(&local_130,param_2,param_2[0x28],param_2[0xf]);
    dVar8 = DAT_0020f7e8;
    dVar24 = (double)NEON_ucvtf(local_120 & 0xffffffff);
    *(bool *)((long)param_2 + 0x164) = dVar24 * DAT_0020f7e8 != 0.0;
    FUN_00312e1c(&local_130,param_2,param_2[0x28],param_2[0x10]);
    plVar1 = param_2 + 0x20b;
    dVar24 = (double)NEON_ucvtf(local_120 & 0xffffffff);
    *(bool *)((long)param_2 + 0x165) = dVar24 * dVar8 != 0.0;
    bVar11 = FUN_0031301c(plVar1);
    plVar2 = param_2 + 0x20e;
    *(byte *)(param_2 + 0x2d) = bVar11 & 1;
    bVar11 = FUN_0031301c(plVar2);
    *(byte *)((long)param_2 + 0x169) = bVar11 & 1;
    uVar25 = FUN_00313080(plVar1);
    *(undefined4 *)((long)param_2 + 0x16c) = uVar25;
    uVar25 = FUN_00313080(plVar2);
    *(undefined4 *)(param_2 + 0x2e) = uVar25;
    uVar14 = FUN_003130dc(plVar1);
    uVar25 = 0;
    if ((uVar14 & 0xff00000000) != 0) {
      uVar25 = (int)uVar14;
    }
    *(undefined4 *)((long)param_2 + 0x174) = uVar25;
    uVar14 = FUN_003130dc(plVar2);
    uVar25 = 0;
    if ((uVar14 & 0xff00000000) != 0) {
      uVar25 = (int)uVar14;
    }
    *(undefined4 *)(param_2 + 0x2f) = uVar25;
    (**(code **)(*param_4 + 0x18))(&local_130,param_4);
    pcVar18 = (char *)(**(code **)(*local_130 + 0x30))();
    if (*pcVar18 == '\0') {
      uVar14 = 0;
    }
    else {
      (**(code **)(*param_4 + 0x18))(&local_180,param_4);
      piVar19 = (int *)(**(code **)(*local_180 + 0xc0))();
      if (*piVar19 == -1) {
        uVar14 = 0;
      }
      else {
        uVar14 = FUN_003131b0(&local_100,param_2 + 0x29);
        uVar14 = uVar14 & 0xffffffff;
      }
      if ((local_178 != (__shared_weak_count *)0x0) &&
         (lVar13 = FUN_005061a0(0xffffffffffffffff,local_178 + 8), lVar13 == 0)) {
        (**(code **)(*(long *)local_178 + 0x10))(local_178);
        std::__ndk1::__shared_weak_count::__release_weak(local_178);
      }
    }
    p_Var9 = p_Stack_128;
    if ((p_Stack_128 != (__shared_weak_count *)0x0) &&
       (lVar13 = FUN_005061a0(0xffffffffffffffff,p_Stack_128 + 8), lVar13 == 0)) {
      (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
    }
    if ((uVar14 & 1) != 0) {
      FUN_00311690(param_2,&local_100);
    }
    lVar13 = (long)(param_1 * DAT_0020f778);
    uVar15 = xrLocateSpace(param_2[0xb],param_2[0xc],lVar13,param_2 + 0x211);
    OXR_CheckErrors(uVar15,"xrLocateSpace(headSpace_, rawSpace_, time, &rawHeadLocation_)");
    uVar15 = xrLocateSpace(param_2[0x12],param_2[0xc],lVar13,param_2 + 0x14);
    OXR_CheckErrors(uVar15,"xrLocateSpace(aimSpaces_[0], rawSpace_, time, &aimLocations_[0])");
    uVar15 = xrLocateSpace(param_2[0x13],param_2[0xc],lVar13,param_2 + 0x1b);
    OXR_CheckErrors(uVar15,"xrLocateSpace(aimSpaces_[1], rawSpace_, time, &aimLocations_[1])");
    FUN_0031329c(&local_130,plVar1);
    cVar4 = *pcVar12;
    pplVar3 = (long **)(param_3 + 0xc43c);
    if (cVar4 == local_118._4_1_) {
      if ((&local_130 != pplVar3) && (cVar4 != '\0')) {
        *(__shared_weak_count **)(param_3 + 0xc444) = p_Stack_128;
        *pplVar3 = local_130;
        *(undefined4 *)(param_3 + 0xc454) = (undefined4)local_118;
        *(ulong *)(param_3 + 0xc44c) = local_120;
      }
    }
    else if (cVar4 == '\0') {
      *(__shared_weak_count **)(param_3 + 0xc444) = p_Stack_128;
      *pplVar3 = local_130;
      *(undefined4 *)(param_3 + 0xc454) = (undefined4)local_118;
      *(ulong *)(param_3 + 0xc44c) = local_120;
      *pcVar12 = '\x01';
    }
    else {
      *pcVar12 = '\0';
    }
    FUN_0031329c(&local_130,plVar2);
    cVar4 = *(char *)(param_3 + 0xc478);
    pplVar3 = (long **)(param_3 + 0xc45c);
    if (cVar4 == local_118._4_1_) {
      if ((&local_130 != pplVar3) && (cVar4 != '\0')) {
        *(__shared_weak_count **)(param_3 + 0xc464) = p_Stack_128;
        *pplVar3 = local_130;
        *(undefined4 *)(param_3 + 0xc474) = (undefined4)local_118;
        *(ulong *)(param_3 + 0xc46c) = local_120;
      }
    }
    else if (cVar4 == '\0') {
      *(__shared_weak_count **)(param_3 + 0xc464) = p_Stack_128;
      *pplVar3 = local_130;
      *(undefined4 *)(param_3 + 0xc474) = (undefined4)local_118;
      *(ulong *)(param_3 + 0xc46c) = local_120;
      *(undefined1 *)(param_3 + 0xc478) = 1;
    }
    else {
      *(undefined1 *)(param_3 + 0xc478) = 0;
    }
  }
  std::__ndk1::recursive_mutex::unlock((recursive_mutex *)&DAT_0052b528);
LAB_00312934:
  if (*(long *)(lVar7 + 0x28) != local_80) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

