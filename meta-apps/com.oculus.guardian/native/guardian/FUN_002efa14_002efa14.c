// libguardian.so  002efa14  depth=1
// calls FUN_002f0bd0
// calls FUN_002f0cd0
// calls FUN_002f1aa0
// calls FUN_002f21b8
// calls FUN_002f2988
// calls FUN_0033af74
// calls FUN_0038f234

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002efa14(undefined8 *param_1)

{
  long lVar1;
  undefined *puVar2;
  long lVar3;
  long lVar4;
  long lVar5;
  undefined *puVar6;
  __shared_weak_count *p_Var7;
  void *pvVar8;
  long *plVar9;
  undefined8 uVar10;
  long lVar11;
  long *plVar12;
  undefined1 auVar13 [16];
  undefined8 local_1e8;
  __shared_weak_count *local_1e0;
  undefined8 local_1d8;
  __shared_weak_count *local_1d0;
  long *local_1c8;
  undefined8 local_1c0;
  __shared_weak_count *local_1b8;
  undefined8 local_1b0;
  __shared_weak_count *local_1a8;
  long *local_1a0;
  undefined1 auStack_198 [8];
  __shared_weak_count *local_190;
  undefined8 local_188;
  __shared_weak_count *local_180;
  undefined8 local_178;
  __shared_weak_count *local_170;
  long *local_168;
  undefined8 local_160;
  __shared_weak_count *local_158;
  undefined8 local_150;
  __shared_weak_count *local_148;
  __shared_weak_count *local_140;
  __shared_weak_count *local_138;
  long local_130;
  __shared_weak_count *local_128;
  long local_120;
  __shared_weak_count *local_118;
  undefined8 local_110;
  __shared_weak_count *local_108;
  undefined8 local_100;
  __shared_weak_count *local_f8;
  long local_f0;
  __shared_weak_count *local_e8;
  long local_e0;
  __shared_weak_count *local_d8;
  long local_d0;
  __shared_weak_count *local_c8;
  long local_c0;
  __shared_weak_count *local_b8;
  __shared_weak_count *local_b0;
  __shared_weak_count *local_a8;
  long local_a0;
  __shared_weak_count *local_98;
  __shared_weak_count *local_90;
  __shared_weak_count *local_88;
  long local_80;
  __shared_weak_count *local_78;
  long local_70;
  __shared_weak_count *local_68;
  undefined1 auStack_60 [8];
  long local_58;
  
  lVar3 = tpidr_el0;
  local_58 = *(long *)(lVar3 + 0x28);
  *param_1 = &PTR_FUN_0050a180;
  pvVar8 = operator_new(0x1a8);
  FUN_002f0bd0();
  param_1[1] = pvVar8;
  plVar9 = operator_new(0x28);
  puVar2 = PTR_DAT_00522de8;
  plVar9[1] = 0;
  plVar9[2] = 0;
  *(undefined1 *)(plVar9 + 3) = 0;
  *plVar9 = (long)(puVar2 + 0x10);
  param_1[2] = plVar9;
  plVar9 = operator_new(0x188);
  memset(plVar9,0,0x188);
  *plVar9 = (long)(PTR_DAT_00522df0 + 0x10);
  lVar11 = 0;
  do {
    lVar1 = lVar11 + 0x40;
    *(undefined8 *)((long)plVar9 + lVar11 + 0x70) = 0;
    *(undefined8 *)((long)plVar9 + lVar11 + 0x78) = 0;
    *(undefined8 *)((long)plVar9 + lVar11 + 0x80) = 0;
    *(undefined8 *)((long)plVar9 + lVar11 + 0x58) = 0;
    *(undefined8 *)((long)plVar9 + lVar11 + 0x60) = 0;
    lVar11 = lVar1;
  } while (lVar1 != 0xc0);
  plVar9[0x22] = 0;
  *(undefined4 *)(plVar9 + 0x24) = 0;
  *(undefined4 *)((long)plVar9 + 0x11c) = 0;
  *(undefined4 *)(plVar9 + 0x23) = 1;
  plVar9[0x26] = 0;
  plVar9[0x25] = 0;
  plVar9[0x28] = 0;
  plVar9[0x27] = 0;
  plVar9[0x2a] = 0;
  plVar9[0x29] = 0;
  plVar9[0x2c] = 0;
  plVar9[0x2b] = 0;
  plVar9[0x2e] = 0;
  plVar9[0x2d] = 0;
  plVar9[0x30] = 0;
  plVar9[0x2f] = 0;
  param_1[3] = plVar9;
  pvVar8 = operator_new(0xa0);
  memset(pvVar8,0,0xa0);
  param_1[4] = pvVar8;
  plVar9 = operator_new(0x10);
  *plVar9 = (long)(PTR_DAT_00522df8 + 0x10);
  param_1[5] = plVar9;
  uVar10 = FUN_002fc68c();
  param_1[6] = uVar10;
  pvVar8 = operator_new(0x170);
  memset(pvVar8,0,0x170);
  FUN_002f0cd0(pvVar8);
  param_1[7] = pvVar8;
  plVar9 = operator_new(0x10);
  *plVar9 = (long)(PTR_DAT_00522e00 + 0x10);
  plVar9[1] = 0;
  param_1[8] = plVar9;
  pvVar8 = operator_new(0x1a0);
  FUN_002f1aa0();
  param_1[9] = pvVar8;
  plVar9 = operator_new(0x50);
  puVar2 = PTR_DAT_00522e08;
  plVar9[8] = 0;
  plVar9[9] = 0;
  *(undefined4 *)(plVar9 + 7) = 0xffffffff;
  *plVar9 = (long)(puVar2 + 0x10);
  param_1[10] = plVar9;
  pvVar8 = operator_new(0x12c0);
  FUN_002f1c58(pvVar8,plVar9);
  param_1[0xb] = pvVar8;
  plVar9 = operator_new(0x90);
  memset(plVar9,0,0x90);
  puVar2 = PTR_DAT_00522e10;
  plVar9[10] = 0;
  *plVar9 = (long)(puVar2 + 0x10);
  plVar9[9] = 0;
  plVar9[0x11] = 0;
  *(undefined4 *)((long)plVar9 + 0x84) = 0;
  plVar9[0xc] = 0;
  plVar9[0xb] = 0;
  plVar9[0xe] = 0;
  plVar9[0xd] = 0;
  *(undefined8 *)((long)plVar9 + 0x7b) = 0;
  *(undefined8 *)((long)plVar9 + 0x73) = 0;
  plVar9[8] = (long)(plVar9 + 9);
  param_1[0xc] = plVar9;
  pvVar8 = operator_new(0x220);
  plVar9 = operator_new(0x48);
  plVar9[1] = 0;
  *plVar9 = 0;
  plVar9[3] = 0;
  plVar9[2] = 0;
  plVar9[8] = 0;
  plVar9[5] = 0;
  plVar9[4] = 0;
  plVar9[7] = 0;
  plVar9[6] = 0;
  puVar2 = PTR_DAT_00522e18;
  plVar9[1] = 0;
  plVar9[2] = 0;
  *(undefined1 *)(plVar9 + 6) = 0;
  *(undefined4 *)((long)plVar9 + 0x34) = 0;
  *(undefined1 *)(plVar9 + 7) = 0;
  *(undefined4 *)((long)plVar9 + 0x3c) = 0;
  *plVar9 = (long)(puVar2 + 0x10);
  *(undefined1 *)(plVar9 + 8) = 0;
  FUN_00328e44(pvVar8);
  param_1[0xd] = pvVar8;
  plVar9 = operator_new(0x30);
  puVar2 = PTR_DAT_00522e20 + 0x10;
  plVar9[2] = -1;
  *(undefined4 *)(plVar9 + 3) = 0xffffffff;
  *plVar9 = (long)puVar2;
  plVar9[1] = -0x4010000000000000;
  param_1[0xe] = plVar9;
  uVar10 = FUN_0033af74();
  param_1[0xf] = uVar10;
  pvVar8 = operator_new(0x2c8);
  local_88 = operator_new(0x28);
  *(undefined8 *)(local_88 + 0x10) = 0;
  puVar2 = PTR_DAT_00522e28;
  *(undefined ***)local_88 = &PTR_FUN_0050b138;
  *(undefined8 *)(local_88 + 8) = 0;
  local_90 = local_88 + 0x18;
  *(undefined **)local_90 = puVar2 + 0x10;
  *(undefined8 *)(local_88 + 0x20) = 0;
  FUN_002f7ff0(&local_80,&local_d0,&local_90);
  local_68 = local_78;
  local_70 = local_80;
  local_80 = 0;
  local_78 = (__shared_weak_count *)0x0;
  FUN_0033c940(pvVar8,&local_70);
  p_Var7 = local_68;
  if ((local_68 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_68 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  param_1[0x11] = 0;
  param_1[0x10] = pvVar8;
  param_1[0x12] = 0;
  plVar9 = operator_new(0xa8);
  puVar2 = PTR_DAT_00522e30;
  auVar13 = NEON_fmov(0x4016000000000000,8);
  plVar9[4] = auVar13._8_8_;
  plVar9[3] = auVar13._0_8_;
  *(undefined4 *)(plVar9 + 5) = 1;
  *(undefined1 *)(plVar9 + 2) = 0;
  *(undefined8 *)((long)plVar9 + 0x34) = 0;
  *(undefined8 *)((long)plVar9 + 0x2c) = 0;
  *(undefined8 *)((long)plVar9 + 0x44) = 0;
  *(undefined8 *)((long)plVar9 + 0x3c) = 0;
  *(undefined8 *)((long)plVar9 + 0x54) = 0;
  *(undefined8 *)((long)plVar9 + 0x4c) = 0;
  *plVar9 = (long)(puVar2 + 0x10);
  plVar9[1] = (long)(puVar2 + 0xe8);
  plVar9[0xc] = 0;
  plVar9[0xb] = 0;
  pvVar8 = operator_new(0x78);
  plVar9[10] = (long)pvVar8;
  plVar9[0xc] = (long)pvVar8 + 0x78;
  memcpy(pvVar8,&PTR_s_intrusion_detection_enabled_0050a558,0x78);
  plVar9[0xb] = (long)pvVar8 + 0x78;
  plVar9[0xe] = 0;
  plVar9[0xd] = 0;
  plVar9[0x10] = 0;
  plVar9[0xf] = 0;
  plVar9[0x12] = 0;
  plVar9[0x11] = 0;
  plVar9[0x13] = 0;
  param_1[0x13] = plVar9;
  plVar9 = operator_new(0x80);
  puVar2 = PTR_DAT_00522e38;
  plVar9[9] = 0;
  plVar9[8] = 0;
  plVar9[0xb] = 0;
  plVar9[10] = 0;
  plVar9[0xd] = 0;
  plVar9[0xc] = 0;
  plVar9[0xf] = 0;
  plVar9[0xe] = 0;
  plVar9[5] = 0;
  plVar9[4] = 0;
  plVar9[7] = 0;
  plVar9[6] = 0;
  plVar9[1] = 0;
  *plVar9 = 0;
  plVar9[3] = 0;
  plVar9[2] = 0;
  plVar9[6] = 0;
  *(undefined8 *)((long)plVar9 + 0x3c) = 0;
  *(undefined8 *)((long)plVar9 + 0x44) = 0;
  *(undefined8 *)((long)plVar9 + 0x4c) = 0;
  *(undefined4 *)((long)plVar9 + 0x54) = 0;
  *plVar9 = (long)(puVar2 + 0x10);
  plVar9[1] = (long)(puVar2 + 0x58);
  param_1[0x14] = plVar9;
  pvVar8 = operator_new(0x38);
  FUN_0035d780();
  param_1[0x15] = pvVar8;
  plVar9 = operator_new(0x50);
  lVar5 = _UNK_0020ee58;
  lVar4 = _DAT_0020ee50;
  lVar1 = _UNK_0020ee48;
  lVar11 = _DAT_0020ee40;
  plVar9[5] = 0;
  plVar9[4] = 0;
  plVar9[7] = 0;
  plVar9[6] = 0;
  plVar9[6] = lVar1;
  plVar9[5] = lVar11;
  plVar9[9] = 0;
  plVar9[8] = 0;
  plVar9[8] = lVar5;
  plVar9[7] = lVar4;
  puVar2 = PTR_DAT_00522e40;
  lVar11 = DAT_0020f978;
  plVar9[1] = 0;
  *plVar9 = 0;
  plVar9[3] = 0;
  plVar9[2] = 0;
  *(undefined2 *)((long)plVar9 + 0x1c) = 0;
  *(undefined4 *)(plVar9 + 4) = 0;
  *(undefined1 *)((long)plVar9 + 0x24) = 0;
  *plVar9 = (long)(puVar2 + 0x10);
  plVar9[9] = lVar11;
  param_1[0x16] = plVar9;
  plVar9 = operator_new(0x78);
  plVar9[1] = 0;
  *plVar9 = 0;
  plVar9[3] = 0;
  plVar9[2] = 0;
  plVar9[5] = 0;
  plVar9[4] = 0;
  plVar9[7] = 0;
  plVar9[6] = 0;
  plVar9[9] = 0;
  plVar9[8] = 0;
  plVar9[0xb] = 0;
  plVar9[10] = 0;
  plVar9[0xd] = 0;
  plVar9[0xc] = 0;
  plVar9[0xe] = 0;
  puVar2 = PTR_DAT_00522e48;
  plVar9[4] = 0;
  *plVar9 = (long)(puVar2 + 0x10);
  plVar9[1] = (long)(puVar2 + 0x88);
  plVar9[3] = 0;
  plVar9[8] = 0;
  plVar9[7] = 0;
  plVar9[10] = 0;
  plVar9[9] = 0;
  plVar9[0xc] = 0;
  plVar9[0xb] = 0;
  plVar9[0xe] = 0;
  plVar9[0xd] = 0;
  plVar9[2] = (long)(plVar9 + 3);
  param_1[0x17] = plVar9;
  pvVar8 = operator_new(0x4d8);
  FUN_002f20c4();
  param_1[0x18] = pvVar8;
  pvVar8 = operator_new(0x638);
  FUN_002f8180(&local_80,&local_90);
  local_98 = local_78;
  lVar11 = local_80;
  local_80 = 0;
  local_78 = (__shared_weak_count *)0x0;
  local_a0 = 0;
  if (lVar11 != 0) {
    local_a0 = lVar11 + 0x160;
  }
  FUN_002f8180(&local_90,&local_d0);
  local_a8 = local_88;
  p_Var7 = local_90;
  local_90 = (__shared_weak_count *)0x0;
  local_88 = (__shared_weak_count *)0x0;
  local_b0 = (__shared_weak_count *)0x0;
  if (p_Var7 != (__shared_weak_count *)0x0) {
    local_b0 = p_Var7 + 0x160;
  }
  FUN_002f8180(&local_d0,&local_f0);
  local_b8 = local_c8;
  lVar11 = local_d0;
  local_d0 = 0;
  local_c8 = (__shared_weak_count *)0x0;
  local_c0 = 0;
  if (lVar11 != 0) {
    local_c0 = lVar11 + 0x160;
  }
  FUN_002f8180(&local_f0,&local_110);
  local_d8 = local_e8;
  lVar11 = local_f0;
  local_f0 = 0;
  local_e8 = (__shared_weak_count *)0x0;
  local_e0 = 0;
  if (lVar11 != 0) {
    local_e0 = lVar11 + 0x160;
  }
  FUN_002f8318(&local_110,&local_130);
  local_f8 = local_108;
  local_100 = local_110;
  local_110 = 0;
  local_108 = (__shared_weak_count *)0x0;
  FUN_002f83f0(&local_130,&local_160);
  local_118 = local_128;
  lVar11 = local_130;
  local_130 = 0;
  local_128 = (__shared_weak_count *)0x0;
  local_120 = 0;
  if (lVar11 != 0) {
    local_120 = lVar11 + 0x160;
  }
  local_138 = operator_new(0x20);
  *(undefined8 *)(local_138 + 0x10) = 0;
  puVar6 = PTR_DAT_00522e50;
  puVar2 = PTR_DAT_00522e50 + 0x10;
  *(undefined ***)local_138 = &PTR_FUN_0050b2c8;
  *(undefined8 *)(local_138 + 8) = 0;
  local_140 = local_138 + 0x18;
  *(undefined **)local_140 = puVar2;
  local_168 = operator_new(8);
  *local_168 = (long)puVar2;
  FUN_002f8550(&local_160,&local_188,&local_168);
  local_148 = local_158;
  local_150 = local_160;
  local_160 = 0;
  local_158 = (__shared_weak_count *)0x0;
  FUN_002f8630(auStack_198,&local_1c0);
  local_1a0 = operator_new(8);
  *local_1a0 = (long)(puVar6 + 0x10);
  FUN_002f89f0(&local_188,&local_1c0,auStack_198,&local_1a0);
  local_170 = local_180;
  local_178 = local_188;
  local_188 = 0;
  local_180 = (__shared_weak_count *)0x0;
  local_1c8 = operator_new(8);
  *local_1c8 = (long)(puVar6 + 0x10);
  FUN_002f8b8c(&local_1c0,&local_1e8,&local_1c8,&DAT_00234498);
  local_1a8 = local_1b8;
  local_1b0 = local_1c0;
  local_1c0 = 0;
  local_1b8 = (__shared_weak_count *)0x0;
  FUN_002f8c78(&local_1e8,auStack_60);
  local_1d0 = local_1e0;
  local_1d8 = local_1e8;
  local_1e8 = 0;
  local_1e0 = (__shared_weak_count *)0x0;
  FUN_0038f234(pvVar8,&local_a0,&local_b0,&local_c0,&local_e0,&local_100,&local_120,&local_140,
               &local_150,&local_178,&local_1b0,&local_1d8);
  p_Var7 = local_1d0;
  if ((local_1d0 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_1d0 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_1e0;
  if ((local_1e0 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_1e0 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_1a8;
  if ((local_1a8 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_1a8 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_1b8;
  if ((local_1b8 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_1b8 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_170;
  if ((local_170 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_170 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_180;
  if ((local_180 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_180 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  if ((local_190 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_190 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)local_190 + 0x10))(local_190);
    std::__ndk1::__shared_weak_count::__release_weak(local_190);
  }
  p_Var7 = local_148;
  if ((local_148 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_148 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_158;
  if ((local_158 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_158 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_138;
  if ((local_138 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_138 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_118;
  if ((local_118 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_118 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_128;
  if ((local_128 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_128 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_f8;
  if ((local_f8 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_f8 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_108;
  if ((local_108 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_108 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_d8;
  if ((local_d8 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_d8 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_e8;
  if ((local_e8 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_e8 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_b8;
  if ((local_b8 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_b8 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_c8;
  if ((local_c8 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_c8 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_a8;
  if ((local_a8 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_a8 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_88;
  if ((local_88 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_88 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_98;
  if ((local_98 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_98 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  p_Var7 = local_78;
  if ((local_78 != (__shared_weak_count *)0x0) &&
     (lVar11 = FUN_005061a0(0xffffffffffffffff,local_78 + 8), lVar11 == 0)) {
    (**(code **)(*(long *)p_Var7 + 0x10))(p_Var7);
    std::__ndk1::__shared_weak_count::__release_weak(p_Var7);
  }
  param_1[0x19] = pvVar8;
  pvVar8 = operator_new(0xcd10);
  FUN_002f21b8(pvVar8,param_1);
  param_1[0x1a] = pvVar8;
  plVar9 = operator_new(0x40);
  puVar2 = PTR_DAT_00522e58;
  plVar12 = plVar9 + 6;
  plVar9[7] = 0;
  *plVar12 = 0;
  plVar9[1] = 0;
  *plVar9 = 0;
  plVar9[3] = 0;
  plVar9[2] = 0;
  plVar9[5] = 0;
  plVar9[4] = 0;
  plVar9[1] = 0;
  plVar9[2] = 0;
  plVar9[7] = 0;
  *plVar9 = (long)(puVar2 + 0x10);
  *plVar12 = 0;
  plVar9[5] = (long)plVar12;
  param_1[0x1b] = plVar9;
  plVar9 = operator_new(0x48);
  puVar2 = PTR_DAT_00522e60;
  plVar9[2] = 0;
  plVar9[3] = 0;
  *(undefined1 *)(plVar9 + 4) = 0;
  *plVar9 = (long)(puVar2 + 0x10);
  plVar9[1] = 0;
  param_1[0x1c] = plVar9;
  pvVar8 = operator_new(0xf0);
  FUN_002f2988();
  param_1[0x1d] = pvVar8;
  if (*(long *)(lVar3 + 0x28) == local_58) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

