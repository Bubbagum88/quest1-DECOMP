// libguardian.so  0032cfa0  depth=0
// refs "No Active Guardian"
// refs "all anchors/guardian"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0032cfa0(long *param_1)

{
  void *pvVar1;
  long lVar2;
  char *pcVar3;
  int iVar4;
  ulong uVar5;
  long *plVar6;
  ulong *puVar7;
  long lVar8;
  int extraout_w1;
  int extraout_w1_00;
  int extraout_w1_01;
  byte local_298 [16];
  void *local_288;
  ulong local_280;
  ulong local_278;
  char *local_270;
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> local_268 [16];
  void *local_258;
  ulong local_250;
  ulong uStack_248;
  void *local_240;
  long local_230;
  __shared_weak_count *local_228;
  byte local_220 [16];
  void *local_210;
  byte local_208 [16];
  void *local_1f8;
  float local_1ec;
  byte local_1e8 [16];
  void *local_1d8;
  byte local_1d0 [16];
  void *local_1c0;
  byte local_1b8 [16];
  void *local_1a8;
  byte local_1a0 [16];
  void *local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  byte local_170 [16];
  void *local_160;
  byte local_158 [16];
  void *local_148;
  byte local_140 [16];
  void *local_130;
  byte local_128 [16];
  void *local_118;
  byte local_110 [16];
  void *local_100;
  byte local_f8 [16];
  void *local_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined1 auStack_98 [8];
  ulong local_90;
  undefined *puStack_88;
  void *local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 uStack_60;
  undefined8 uStack_58;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar5 = (**(code **)(*(long *)param_1[0x18] + 0x58))((long *)param_1[0x18],0);
  if ((uVar5 & 1) == 0) goto LAB_0032d86c;
  local_b0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_b8 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  local_d0 = 0;
  plVar6 = (long *)(**(code **)(*param_1 + 0x140))(param_1);
  (**(code **)(*plVar6 + 0x198))(plVar6,&local_b0,&local_c8,&local_e0);
  FUN_002ca5f0(local_f8,"all anchors/guardian");
  FUN_002fd704(local_f8,&local_b0);
  if ((local_f8[0] & 1) != 0) {
    operator_delete(local_e8);
  }
  FUN_002ca5f0(local_110,"all anchors/surface");
  FUN_002fd704(local_110,&local_c8);
  if ((local_110[0] & 1) != 0) {
    operator_delete(local_100);
  }
  FUN_002ca5f0(local_128,"all anchors/room ent");
  FUN_002fd704(local_128,&local_e0);
  if ((local_128[0] & 1) != 0) {
    operator_delete(local_118);
  }
  FUN_002ca5f0(local_140,"tracking/inside out/status");
  (**(code **)(*(long *)param_1[0x19] + 0x98))(&local_90);
  pvVar1 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar1 = local_80;
  }
  FUN_002fd018(local_140,pvVar1);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_140[0] & 1) != 0) {
    operator_delete(local_130);
  }
  FUN_002ca5f0(local_158,"tracking/inside out/overall status");
  (**(code **)(*(long *)param_1[0x19] + 0xa0))(&local_90);
  pvVar1 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar1 = local_80;
  }
  FUN_002fd018(local_158,pvVar1);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_158[0] & 1) != 0) {
    operator_delete(local_148);
  }
  FUN_002ca5f0(local_170,"tracking/inside out/env status");
  (**(code **)(*(long *)param_1[0x19] + 0xa8))(&local_90);
  pvVar1 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar1 = local_80;
  }
  FUN_002fd018(local_170,pvVar1);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_170[0] & 1) != 0) {
    operator_delete(local_160);
  }
  local_188 = 0;
  uStack_180 = 0;
  local_178 = 0;
  (**(code **)(*(long *)param_1[0x19] + 0xb0))(&local_90);
  FUN_002cfaa0(&local_188,&local_90);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  FUN_002ca5f0(local_1a0,"tracking/inside out/env status flags");
  FUN_002fd704(local_1a0,&local_188);
  if ((local_1a0[0] & 1) != 0) {
    operator_delete(local_190);
  }
  FUN_002ca5f0(local_1b8,"tracking/cst/overall status");
  (**(code **)(*(long *)param_1[0x19] + 0xb8))(&local_90);
  pvVar1 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar1 = local_80;
  }
  FUN_002fd018(local_1b8,pvVar1);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_1b8[0] & 1) != 0) {
    operator_delete(local_1a8);
  }
  FUN_002ca5f0(local_1d0,"tracking/cst/env status");
  (**(code **)(*(long *)param_1[0x19] + 0xc0))(&local_90);
  pvVar1 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar1 = local_80;
  }
  FUN_002fd018(local_1d0,pvVar1);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_1d0[0] & 1) != 0) {
    operator_delete(local_1c0);
  }
  FUN_002ca5f0(local_1e8,"tracking/hmd tracking type");
  (**(code **)(*(long *)param_1[0x19] + 200))(&local_90);
  pvVar1 = (void *)((ulong)&local_90 | 1);
  if ((local_90 & 1) != 0) {
    pvVar1 = local_80;
  }
  FUN_002fd018(local_1e8,pvVar1);
  if ((local_90 & 1) != 0) {
    operator_delete(local_80);
  }
  if ((local_1e8[0] & 1) != 0) {
    operator_delete(local_1d8);
  }
  (**(code **)(*(long *)param_1[0x19] + 0x48))((long *)param_1[0x19],&local_1ec);
  FUN_002ca5f0(local_208,"tracking/ground plane height");
  FUN_002fd018((double)local_1ec,local_208,"%f");
  if ((local_208[0] & 1) != 0) {
    operator_delete(local_1f8);
  }
  FUN_002ca5f0(local_220,"tracking/is orientation only");
  uVar5 = (**(code **)(*(long *)param_1[0x19] + 0x60))();
  pcVar3 = "IsContextPriorityExtensionPresent: true";
  if ((uVar5 & 1) == 0) {
    pcVar3 = "IsContextPriorityExtensionPresent: false";
  }
  FUN_002fd018(local_220,pcVar3 + 0x23);
  if ((local_220[0] & 1) != 0) {
    operator_delete(local_210);
  }
  if (((DAT_0052bb20 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0052bb20), iVar4 != 0)) {
    puStack_88 = PTR_s_NotValidated_0050d050;
    local_90 = _DAT_0050d048;
    uStack_78 = _UNK_0050d060;
    local_80 = _DAT_0050d058;
    uStack_68 = _UNK_0050d070;
    local_70 = _DAT_0050d068;
    uStack_58 = _UNK_0050d080;
    uStack_60 = _DAT_0050d078;
    FUN_0032dc80(&DAT_0052bb08,&local_90,4,&local_250);
    __cxa_atexit(FUN_0032dcf8,&DAT_0052bb08,&PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_0052bb20);
  }
  if (((DAT_0052bb40 & 1) == 0) && (iVar4 = __cxa_guard_acquire(&DAT_0052bb40), iVar4 != 0)) {
    memcpy(&local_90,&DAT_0050d088,0x50);
    FUN_0032dd00(&DAT_0052bb28,&local_90,5,&local_250);
    __cxa_atexit(FUN_0032dcf8,&DAT_0052bb28,&PTR_LOOP_005089e0);
    __cxa_guard_release(&DAT_0052bb40);
  }
  local_90 = 0;
  puStack_88 = (undefined *)0x0;
  local_80 = (void *)0x0;
  (**(code **)(*param_1 + 0x150))(&local_230,param_1);
  if (local_230 == 0) {
    FUN_002ca5f0(&local_250,"No Active Guardian");
    FUN_002cfaa0(&local_90,&local_250);
    local_258 = local_240;
    if ((local_250 & 1) != 0) goto LAB_0032d7e4;
  }
  else {
    FUN_002ca5f0(local_268,"Anchor UUID: ");
    FUN_002debcc(&local_280,local_230 + 0xa0);
    uVar5 = local_280 >> 1 & 0x7f;
    pcVar3 = (char *)((ulong)&local_280 | 1);
    if ((local_280 & 1) != 0) {
      uVar5 = local_278;
      pcVar3 = local_270;
    }
    puVar7 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_268,pcVar3,uVar5);
    local_240 = (void *)puVar7[2];
    uStack_248 = puVar7[1];
    local_250 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    FUN_002cfaa0(&local_90,&local_250);
    if ((local_250 & 1) != 0) {
      operator_delete(local_240);
    }
    if ((local_280 & 1) != 0) {
      operator_delete(local_270);
    }
    if (((byte)local_268[0] & 1) != 0) {
      operator_delete(local_258);
    }
    FUN_002ca5f0(local_268,"IsStageActive: ");
    std::__ndk1::to_string((__ndk1 *)(ulong)*(byte *)(local_230 + 0x91),extraout_w1);
    uVar5 = local_280 >> 1 & 0x7f;
    pcVar3 = (char *)((ulong)&local_280 | 1);
    if ((local_280 & 1) != 0) {
      uVar5 = local_278;
      pcVar3 = local_270;
    }
    puVar7 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_268,pcVar3,uVar5);
    local_240 = (void *)puVar7[2];
    uStack_248 = puVar7[1];
    local_250 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    FUN_002cfaa0(&local_90,&local_250);
    if ((local_250 & 1) != 0) {
      operator_delete(local_240);
    }
    if (((byte)local_280 & 1) != 0) {
      operator_delete(local_270);
    }
    if (((byte)local_268[0] & 1) != 0) {
      operator_delete(local_258);
    }
    FUN_002ca5f0(local_268,"StageStatus: ");
    local_280 = local_230 + 0xe8;
    lVar8 = FUN_00334770(&DAT_0052bb08,local_280,&DAT_0023b2f8,&local_280,auStack_98);
    puVar7 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_268,*(char **)(lVar8 + 0x28));
    local_240 = (void *)puVar7[2];
    uStack_248 = puVar7[1];
    local_250 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    FUN_002cfaa0(&local_90,&local_250);
    if ((local_250 & 1) != 0) {
      operator_delete(local_240);
    }
    if (((byte)local_268[0] & 1) != 0) {
      operator_delete(local_258);
    }
    FUN_002ca5f0(local_268,"SetupMode: ");
    local_280 = local_230 + 0x94;
    lVar8 = FUN_00334770(&DAT_0052bb28,local_280,&DAT_0023b2f8,&local_280,auStack_98);
    puVar7 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_268,*(char **)(lVar8 + 0x28));
    local_240 = (void *)puVar7[2];
    uStack_248 = puVar7[1];
    local_250 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    FUN_002cfaa0(&local_90,&local_250);
    if ((local_250 & 1) != 0) {
      operator_delete(local_240);
    }
    if (((byte)local_268[0] & 1) != 0) {
      operator_delete(local_258);
    }
    FUN_002ca5f0(local_268,"IsValid: ");
    std::__ndk1::to_string((__ndk1 *)(ulong)*(byte *)(local_230 + 0x90),extraout_w1_00);
    uVar5 = local_280 >> 1 & 0x7f;
    pcVar3 = (char *)((ulong)&local_280 | 1);
    if ((local_280 & 1) != 0) {
      uVar5 = local_278;
      pcVar3 = local_270;
    }
    puVar7 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_268,pcVar3,uVar5);
    local_240 = (void *)puVar7[2];
    uStack_248 = puVar7[1];
    local_250 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    FUN_002cfaa0(&local_90,&local_250);
    if ((local_250 & 1) != 0) {
      operator_delete(local_240);
    }
    if ((local_280 & 1) != 0) {
      operator_delete(local_270);
    }
    if (((byte)local_268[0] & 1) != 0) {
      operator_delete(local_258);
    }
    FUN_002ca5f0(local_268,"NeedsVerify: ");
    std::__ndk1::to_string((__ndk1 *)(ulong)*(byte *)(local_230 + 0x98),extraout_w1_01);
    uVar5 = local_280 >> 1 & 0x7f;
    pcVar3 = (char *)((ulong)&local_280 | 1);
    if ((local_280 & 1) != 0) {
      uVar5 = local_278;
      pcVar3 = local_270;
    }
    puVar7 = (ulong *)std::__ndk1::
                      basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                      ::append(local_268,pcVar3,uVar5);
    local_240 = (void *)puVar7[2];
    uStack_248 = puVar7[1];
    local_250 = *puVar7;
    puVar7[1] = 0;
    puVar7[2] = 0;
    *puVar7 = 0;
    FUN_002cfaa0(&local_90,&local_250);
    if ((local_250 & 1) != 0) {
      operator_delete(local_240);
    }
    if ((local_280 & 1) != 0) {
      operator_delete(local_270);
    }
    if (((byte)local_268[0] & 1) != 0) {
LAB_0032d7e4:
      operator_delete(local_258);
    }
  }
  FUN_002ca5f0(local_298,"Active Guardian");
  FUN_002fd704(local_298,&local_90);
  if ((local_298[0] & 1) != 0) {
    operator_delete(local_288);
  }
  if ((local_228 != (__shared_weak_count *)0x0) &&
     (lVar8 = FUN_005061a0(0xffffffffffffffff,local_228 + 8), lVar8 == 0)) {
    (**(code **)(*(long *)local_228 + 0x10))(local_228);
    std::__ndk1::__shared_weak_count::__release_weak(local_228);
  }
  FUN_002d23dc(&local_90);
  FUN_002d23dc(&local_188);
  FUN_002d23dc(&local_e0);
  FUN_002d23dc(&local_c8);
  FUN_002d23dc(&local_b0);
LAB_0032d86c:
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}

