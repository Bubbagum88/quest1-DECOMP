// libguardian.so  0032fba0  depth=0
// refs "ForceGuardianSetup - addNewGuardian"
// refs "ForceGuardianSetup - overwriteGuardianForcedSetup"
// refs "ForceGuardianSetup: Copying previous guardian info over due to shortened stationary setup"
// refs "ForceGuardianSetup: {}, {}, {}"
// refs "GuardianMapDataMgr"

void FUN_0032fba0(undefined1 param_1 [16],undefined1 param_2 [16],float param_3,long *param_4,
                 int param_5)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  undefined4 uVar4;
  char cVar5;
  undefined1 uVar6;
  long lVar7;
  bool bVar8;
  __shared_weak_count *p_Var9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  ulong uVar12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  long *plVar16;
  undefined8 uVar17;
  float fVar18;
  undefined8 uVar19;
  float fVar20;
  undefined8 uVar21;
  float fVar22;
  undefined1 auStack_230 [8];
  __shared_weak_count *local_228;
  long local_220;
  __shared_weak_count *p_Stack_218;
  long local_210;
  __shared_weak_count *local_208;
  long local_200;
  __shared_weak_count *local_1f8;
  undefined8 *local_1f0;
  __shared_weak_count *local_1e8;
  float local_1e0;
  float fStack_1dc;
  undefined8 *local_1d8;
  __shared_weak_count *local_1d0;
  float local_1c8;
  float local_1c0;
  undefined1 auStack_1b8 [8];
  __shared_weak_count *local_1b0;
  ulong local_1a8;
  __shared_weak_count *local_1a0;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined8 local_18c;
  undefined8 local_184;
  undefined4 local_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 uStack_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined1 uStack_150;
  undefined7 uStack_14f;
  undefined1 uStack_148;
  undefined8 uStack_147;
  undefined8 local_13c;
  undefined8 uStack_134;
  undefined8 local_12c;
  undefined8 uStack_124;
  undefined1 local_11c;
  undefined2 local_118;
  undefined4 local_114;
  undefined2 local_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 uStack_f8;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined4 local_d0;
  undefined8 local_cc;
  undefined8 local_c4;
  undefined1 local_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  long local_68;
  
  lVar7 = tpidr_el0;
  local_68 = *(long *)(lVar7 + 0x28);
  if (2 < (DAT_005267c0 & 0xf)) {
    FUN_0032a470(&local_1a8,param_4);
    uVar12 = (**(code **)(*param_4 + 0x40))(param_4);
    uVar13 = (ulong)&local_1a8 | 1;
    p_Var9 = (__shared_weak_count *)(local_1a8 >> 1 & 0x7f);
    if ((local_1a8 & 1) != 0) {
      uVar13 = CONCAT44(uStack_194,local_198);
      p_Var9 = local_1a0;
    }
    uVar17 = 5;
    pcVar2 = "valid";
    if ((uVar12 & 1) == 0) {
      uVar17 = 7;
      pcVar2 = "invalid";
    }
    FUN_00334c6c(&PTR_s_GuardianMapDataMgr_005267b0,3,"ForceGuardianSetup: {}, {}, {}",0x1e,uVar13,
                 p_Var9,pcVar2,uVar17,(long)param_5);
    if ((local_1a8 & 1) != 0) {
      operator_delete((void *)CONCAT44(uStack_194,local_198));
    }
  }
  (**(code **)(*(long *)param_4[0x1f] + 0xf8))();
  if ((param_5 == 3) && (uVar13 = (**(code **)(*param_4 + 0x40))(param_4), (uVar13 & 1) == 0))
  goto LAB_00330774;
  (**(code **)(*param_4 + 0x150))(&local_1a8,param_4);
  p_Var9 = local_1a0;
  uVar13 = local_1a8;
  if ((local_1a0 != (__shared_weak_count *)0x0) &&
     (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1a0 + 8), lVar14 == 0)) {
    (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  if (uVar13 == 0) goto LAB_00330774;
  (**(code **)(*param_4 + 0x150))(&local_1a8,param_4);
  p_Var9 = local_1a0;
  cVar5 = *(char *)(local_1a8 + 0x90);
  if ((local_1a0 != (__shared_weak_count *)0x0) &&
     (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1a0 + 8), lVar14 == 0)) {
    (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  if (cVar5 != '\0') {
    if (param_5 != 1) {
      (**(code **)(*(long *)param_4[0x17] + 0x20))();
    }
    (**(code **)(*param_4 + 0x150))(&local_1a8,param_4);
    if (*(char *)(local_1a8 + 0x91) == '\0') {
      bVar1 = false;
    }
    else {
      (**(code **)(*param_4 + 0x150))(&local_1d8,param_4);
      p_Var9 = local_1d0;
      if (*(int *)(local_1d8 + 0x27) < 0) {
        bVar1 = false;
      }
      else {
        bVar1 = *(int *)(local_1d8 + 0x27) <
                (int)((ulong)(local_1d8[0x25] - local_1d8[0x24]) >> 3) * -0x55555555;
      }
      bVar1 = (bool)(bVar1 ^ 1);
      if ((local_1d0 != (__shared_weak_count *)0x0) &&
         (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar14 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
    }
    p_Var9 = local_1a0;
    if ((local_1a0 != (__shared_weak_count *)0x0) &&
       (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1a0 + 8), lVar14 == 0)) {
      (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
    }
    if (bVar1) {
      (**(code **)(*param_4 + 0x150))(&local_1a8,param_4);
      *(undefined1 *)(local_1a8 + 0x91) = 0;
      if ((local_1a0 != (__shared_weak_count *)0x0) &&
         (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1a0 + 8), lVar14 == 0)) {
        (**(code **)(*(long *)local_1a0 + 0x10))(local_1a0);
        std::__ndk1::__shared_weak_count::__release_weak(local_1a0);
      }
    }
    (**(code **)(*param_4 + 0x150))(auStack_1b8,param_4);
    (**(code **)(*param_4 + 0x170))(param_4,auStack_1b8);
    if ((local_1b0 != (__shared_weak_count *)0x0) &&
       (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1b0 + 8), lVar14 == 0)) {
      (**(code **)(*(long *)local_1b0 + 0x10))(local_1b0);
      std::__ndk1::__shared_weak_count::__release_weak(local_1b0);
    }
  }
  local_1a0 = DAT_0020f890;
  local_198 = 0x3f99999a;
  local_1a8 = 0;
  uStack_194 = 0;
  uStack_190 = 0;
  local_184 = 0;
  local_18c = 0;
  local_17c = 0x3f800000;
  uStack_134 = 0;
  local_13c = 0;
  uStack_124 = 0;
  local_12c = 0;
  local_118 = 0x100;
  local_11c = 0;
  uStack_170 = 0;
  uStack_160 = 0;
  uStack_168 = 0;
  uStack_150 = 0;
  local_158 = 0;
  uStack_147 = 0;
  uStack_14f = 0;
  uStack_148 = 0;
  local_114 = 2;
  local_f0 = 0;
  local_ec = 0x3f800000;
  local_d0 = 0x3f800000;
  local_110 = 0;
  uStack_100 = 0;
  uStack_f8 = 0;
  local_108 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_e8 = 0;
  local_cc = 0;
  local_c4 = 0;
  local_bc = 1;
  uStack_b0 = 0;
  local_b8 = 0;
  uStack_a0 = 0;
  uStack_a8 = 0;
  uStack_90 = 0;
  local_98 = 0;
  uStack_80 = 0;
  uStack_88 = 0;
  local_78 = 0;
  local_70 = 0xffffffff;
  local_178 = 0xbfd6666600000000;
  (**(code **)(*param_4 + 0x150))(&local_1d8,param_4);
  p_Var9 = local_1d0;
  local_1a8 = CONCAT44(local_1a8._4_4_,*(undefined4 *)local_1d8);
  if ((local_1d0 != (__shared_weak_count *)0x0) &&
     (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar14 == 0)) {
    (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  (**(code **)(*param_4 + 0x150))(&local_1d8,param_4);
  p_Var9 = local_1d0;
  uStack_100 = local_1d8[0x15];
  local_108 = local_1d8[0x14];
  if ((local_1d0 != (__shared_weak_count *)0x0) &&
     (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar14 == 0)) {
    (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  if ((param_5 == 3) || (uVar13 = (**(code **)(*param_4 + 0x40))(param_4), (uVar13 & 1) == 0)) {
LAB_003303c0:
    if (2 < (DAT_005267c0 & 0xf)) {
      arvr::logging::log(3,PTR_s_GuardianMapDataMgr_005267b0,DAT_005267b8,
                         "ForceGuardianSetup - overwriteGuardianForcedSetup",0x31);
    }
    plVar16 = (long *)(**(code **)(*param_4 + 0x140))(param_4);
    (**(code **)(*plVar16 + 0x98))(plVar16,local_108,uStack_100,&local_1a8);
    if (param_5 != 3) {
      bVar1 = false;
      goto LAB_00330438;
    }
    (**(code **)(*(long *)param_4[0x17] + 0x188))();
    bVar1 = false;
  }
  else {
    FUN_0032a100(param_4);
    (**(code **)(*(long *)param_4[0x16] + 0xb8))(&local_1d8);
    local_1e0 = local_1c8;
    fStack_1dc = local_1c0;
    (**(code **)(*param_4 + 0x150))(&local_1f0,param_4);
    if (*(char *)((long)local_1f0 + 0x91) == '\0') {
      bVar1 = false;
    }
    else {
      (**(code **)(*param_4 + 0x150))(&local_200,param_4);
      if (*(int *)(local_200 + 0x138) < 0) {
        bVar1 = false;
      }
      else {
        (**(code **)(*param_4 + 0x150))(&local_210,param_4);
        iVar3 = *(int *)(local_210 + 0x138);
        (**(code **)(*param_4 + 0x150))(&local_220,param_4);
        bVar1 = iVar3 < (int)((ulong)(*(long *)(local_220 + 0x128) - *(long *)(local_220 + 0x120))
                             >> 3) * -0x55555555;
        if ((p_Stack_218 != (__shared_weak_count *)0x0) &&
           (lVar14 = FUN_005061a0(0xffffffffffffffff,p_Stack_218 + 8), lVar14 == 0)) {
          (**(code **)(*(long *)p_Stack_218 + 0x10))(p_Stack_218);
          std::__ndk1::__shared_weak_count::__release_weak(p_Stack_218);
        }
        if ((local_208 != (__shared_weak_count *)0x0) &&
           (lVar14 = FUN_005061a0(0xffffffffffffffff,local_208 + 8), lVar14 == 0)) {
          (**(code **)(*(long *)local_208 + 0x10))(local_208);
          std::__ndk1::__shared_weak_count::__release_weak(local_208);
        }
      }
      p_Var9 = local_1f8;
      if ((local_1f8 != (__shared_weak_count *)0x0) &&
         (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1f8 + 8), lVar14 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
    }
    p_Var9 = local_1e8;
    if ((local_1e8 != (__shared_weak_count *)0x0) &&
       (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar14 == 0)) {
      (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
    }
    if (bVar1) {
      (**(code **)(*param_4 + 0x150))(&local_1f0,param_4);
      (**(code **)(*param_4 + 0x150))(&local_200,param_4);
      lVar14 = local_1f0[0x24];
      iVar3 = *(int *)(local_200 + 0x138);
      if ((local_1f8 != (__shared_weak_count *)0x0) &&
         (lVar15 = FUN_005061a0(0xffffffffffffffff,local_1f8 + 8), lVar15 == 0)) {
        (**(code **)(*(long *)local_1f8 + 0x10))(local_1f8);
        std::__ndk1::__shared_weak_count::__release_weak(local_1f8);
      }
      p_Var9 = local_1e8;
      if ((local_1e8 != (__shared_weak_count *)0x0) &&
         (lVar15 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar15 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
      local_1f0 = (undefined8 *)0x0;
      local_200 = 0;
      fVar18 = (float)FUN_002eb1b0(lVar14 + (long)iVar3 * 0x18,&local_1e0,&local_1f0,&local_200);
    }
    else {
      (**(code **)(*param_4 + 0x150))(&local_1f0,param_4);
      puVar10 = local_1f0;
      fVar18 = (float)FUN_002d1ec8((undefined4 *)((long)local_1f0 + 0xcc),
                                   (undefined4 *)((long)local_1f0 + 0x14));
      p_Var9 = local_1e8;
      fVar20 = *(float *)((long)puVar10 + 0xdc);
      fVar22 = *(float *)((long)puVar10 + 0xe4);
      if ((local_1e8 != (__shared_weak_count *)0x0) &&
         (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar14 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
      fVar22 = (param_3 + fVar22) - fStack_1dc;
      fVar18 = (fVar18 + fVar20) - local_1e0;
      fVar18 = -(SQRT(fVar22 * fVar22 + fVar18 * fVar18) + DAT_00233640);
    }
    if (-2.0 <= fVar18) goto LAB_003303c0;
    if (2 < (DAT_005267c0 & 0xf)) {
      arvr::logging::log(3,PTR_s_GuardianMapDataMgr_005267b0,DAT_005267b8,
                         "ForceGuardianSetup - addNewGuardian",0x23);
    }
    (**(code **)(*param_4 + 0x18))(auStack_230,param_4,&local_1a8);
    (**(code **)(*param_4 + 0x168))(param_4,auStack_230);
    if ((local_228 != (__shared_weak_count *)0x0) &&
       (lVar14 = FUN_005061a0(0xffffffffffffffff,local_228 + 8), lVar14 == 0)) {
      (**(code **)(*(long *)local_228 + 0x10))(local_228);
      std::__ndk1::__shared_weak_count::__release_weak(local_228);
    }
    bVar1 = true;
LAB_00330438:
    (**(code **)(*param_4 + 0x10))(param_4);
  }
  (**(code **)(*param_4 + 0x158))(&local_1d8,param_4);
  if (local_1d8 == (undefined8 *)0x0) {
    bVar8 = false;
  }
  else {
    (**(code **)(*param_4 + 0x158))(&local_1f0,param_4);
    p_Var9 = local_1e8;
    bVar8 = param_5 == 1 && *(char *)(local_1f0 + 0x12) != '\0';
    if ((local_1e8 != (__shared_weak_count *)0x0) &&
       (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar14 == 0)) {
      (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
    }
  }
  p_Var9 = local_1d0;
  if ((local_1d0 != (__shared_weak_count *)0x0) &&
     (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar14 == 0)) {
    (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
  }
  if (bVar8) {
    if (2 < (DAT_005267c0 & 0xf)) {
      arvr::logging::log(3,PTR_s_GuardianMapDataMgr_005267b0,DAT_005267b8,
                         "ForceGuardianSetup: Copying previous guardian info over due to shortened stationary setup"
                         ,0x59);
    }
    if (!bVar1) {
      (**(code **)(*param_4 + 0x158))(&local_1d8,param_4);
      puVar11 = local_1d8;
      (**(code **)(*param_4 + 0x150))(&local_1f0,param_4);
      puVar10 = local_1f0;
      uVar21 = *puVar11;
      uVar19 = puVar11[3];
      uVar17 = puVar11[2];
      local_1f0[1] = puVar11[1];
      *local_1f0 = uVar21;
      local_1f0[3] = uVar19;
      local_1f0[2] = uVar17;
      if (puVar11 != local_1f0) {
        uVar17 = puVar11[4];
        local_1f0[5] = puVar11[5];
        local_1f0[4] = uVar17;
        uVar17 = puVar11[6];
        *(undefined4 *)(local_1f0 + 7) = *(undefined4 *)(puVar11 + 7);
        local_1f0[6] = uVar17;
        uVar17 = *(undefined8 *)((long)puVar11 + 0x3c);
        *(undefined4 *)((long)local_1f0 + 0x44) = *(undefined4 *)((long)puVar11 + 0x44);
        *(undefined8 *)((long)local_1f0 + 0x3c) = uVar17;
        memcpy(local_1f0 + 9,puVar11 + 9,0x68);
        uVar17 = puVar11[0x16];
        puVar10[0x17] = puVar11[0x17];
        puVar10[0x16] = uVar17;
        uVar4 = *(undefined4 *)(puVar11 + 0x19);
        puVar10[0x18] = puVar11[0x18];
        *(undefined4 *)(puVar10 + 0x19) = uVar4;
        uVar17 = *(undefined8 *)((long)puVar11 + 0xcc);
        *(undefined8 *)((long)puVar10 + 0xd4) = *(undefined8 *)((long)puVar11 + 0xd4);
        *(undefined8 *)((long)puVar10 + 0xcc) = uVar17;
        uVar4 = *(undefined4 *)((long)puVar11 + 0xe4);
        *(undefined8 *)((long)puVar10 + 0xdc) = *(undefined8 *)((long)puVar11 + 0xdc);
        *(undefined4 *)((long)puVar10 + 0xe4) = uVar4;
        uVar6 = *(undefined1 *)((long)puVar11 + 0xec);
        *(undefined4 *)(puVar10 + 0x1d) = *(undefined4 *)(puVar11 + 0x1d);
        *(undefined1 *)((long)puVar10 + 0xec) = uVar6;
        FUN_00307974(puVar10 + 0x1e,puVar11[0x1e],puVar11[0x1f]);
        FUN_00307974(puVar10 + 0x21,puVar11[0x21],puVar11[0x22]);
        FUN_0033338c(puVar10 + 0x24,puVar11[0x24],puVar11[0x25]);
      }
      *(undefined4 *)(puVar10 + 0x27) = *(undefined4 *)(puVar11 + 0x27);
      if ((local_1e8 != (__shared_weak_count *)0x0) &&
         (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1e8 + 8), lVar14 == 0)) {
        (**(code **)(*(long *)local_1e8 + 0x10))(local_1e8);
        std::__ndk1::__shared_weak_count::__release_weak(local_1e8);
      }
      p_Var9 = local_1d0;
      if ((local_1d0 != (__shared_weak_count *)0x0) &&
         (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar14 == 0)) {
        (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
        std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
      }
    }
    (**(code **)(*param_4 + 0x150))(&local_1d8,param_4);
    p_Var9 = local_1d0;
    *(undefined1 *)(local_1d8 + 0x12) = 0;
    if ((local_1d0 != (__shared_weak_count *)0x0) &&
       (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar14 == 0)) {
      (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
    }
    (**(code **)(*param_4 + 0x150))(&local_1d8,param_4);
    p_Var9 = local_1d0;
    *(undefined1 *)((long)local_1d8 + 0x91) = 0;
    if ((local_1d0 != (__shared_weak_count *)0x0) &&
       (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar14 == 0)) {
      (**(code **)(*(long *)p_Var9 + 0x10))(p_Var9);
      std::__ndk1::__shared_weak_count::__release_weak(p_Var9);
    }
  }
  (**(code **)(*param_4 + 0x150))(&local_1d8,param_4);
  *(int *)((long)local_1d8 + 0x94) = param_5;
  if ((local_1d0 != (__shared_weak_count *)0x0) &&
     (lVar14 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar14 == 0)) {
    (**(code **)(*(long *)local_1d0 + 0x10))(local_1d0);
    std::__ndk1::__shared_weak_count::__release_weak(local_1d0);
  }
  FUN_002e5390(&uStack_88);
  FUN_002e5390(&uStack_a0);
  FUN_002e5390(&local_b8);
LAB_00330774:
  if (*(long *)(lVar7 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}

