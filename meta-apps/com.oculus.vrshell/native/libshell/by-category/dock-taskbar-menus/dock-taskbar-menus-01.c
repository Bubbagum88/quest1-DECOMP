// dock-taskbar-menus part 1 of 2. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   0029c2cc  AppMenuController__FUN_0029c2cc  [source]
//   0029c410  AppMenuController__FUN_0029c410  [neighbor]
//   0029c5d4  AppMenuController__FUN_0029c5d4  [source]
//   0029c6c0  AppMenuController__FUN_0029c6c0  [neighbor]
//   0029c8fc  AppMenuController__FUN_0029c8fc  [source]
//   002d0d48  AppMenuRequest__FUN_002d0d48  [source]
//   00330054  PanelAppTooltip__FUN_00330054  [source]
//   001ed488  QuickActionsMenu__FUN_001ed488  [source]
//   001f0f88  QuickActionsMenuLayoutV2__FUN_001f0f88  [source]
//   001f1600  QuickActionsMenuLayoutV2__FUN_001f1600  [neighbor]
//   001f16d0  QuickActionsMenuLayoutV2__FUN_001f16d0  [neighbor]
//   001f17fa  QuickActionsMenuLayoutV2__FUN_001f17fa  [neighbor]
//   001f18be  QuickActionsMenuLayoutV2__FUN_001f18be  [neighbor]
//   001f1954  QuickActionsMenuLayoutV2__FUN_001f1954  [neighbor]
//   001f197c  QuickActionsMenuLayoutV2__FUN_001f197c  [neighbor]
//   001f1c26  QuickActionsMenuLayoutV2__FUN_001f1c26  [neighbor]
//   001f1cdc  QuickActionsMenuLayoutV2__FUN_001f1cdc  [source]
//   001f1de4  QuickActionsMenuLayoutV2__FUN_001f1de4  [neighbor]
//   001f1e4c  QuickActionsMenuLayoutV2__FUN_001f1e4c  [neighbor]
//   001f1f10  QuickActionsMenuLayoutV2__FUN_001f1f10  [source]
//   001f2090  QuickActionsMenuLayoutV2__FUN_001f2090  [neighbor]
//   001f20f8  QuickActionsMenuLayoutV2__FUN_001f20f8  [neighbor]
//   001f21bc  QuickActionsMenuLayoutV2__FUN_001f21bc  [source]
//   001f22ac  QuickActionsMenuLayoutV2__FUN_001f22ac  [neighbor]
//   001f2314  QuickActionsMenuLayoutV2__FUN_001f2314  [neighbor]
//   001f23e4  QuickActionsMenuLayoutV2__FUN_001f23e4  [source]
//   001f249c  QuickActionsMenuLayoutV2__FUN_001f249c  [neighbor]
//   001f2504  QuickActionsMenuLayoutV2__FUN_001f2504  [neighbor]
//   001f2590  QuickActionsMenuLayoutV2__FUN_001f2590  [source]
//   001f2658  QuickActionsMenuLayoutV2__FUN_001f2658  [neighbor]
//   001f26c0  QuickActionsMenuLayoutV2__FUN_001f26c0  [neighbor]
//   001f2728  QuickActionsMenuLayoutV2__FUN_001f2728  [source]
//   001f28a0  QuickActionsMenuLayoutV2__FUN_001f28a0  [neighbor]
//   001f28d8  QuickActionsMenuLayoutV2__FUN_001f28d8  [neighbor]
//   001f2a04  QuickActionsMenuLayoutV2__FUN_001f2a04  [neighbor]
//   001f2a34  QuickActionsMenuLayoutV2__FUN_001f2a34  [neighbor]
//   001f2a9c  QuickActionsMenuLayoutV2__FUN_001f2a9c  [source]
//   001f2b64  QuickActionsMenuLayoutV2__FUN_001f2b64  [neighbor]
//   001f2bcc  QuickActionsMenuLayoutV2__FUN_001f2bcc  [neighbor]
//   001f2c04  QuickActionsMenuLayoutV2__FUN_001f2c04  [neighbor]
//   001f2cdc  QuickActionsMenuLayoutV2__FUN_001f2cdc  [neighbor]
//   001f2d14  QuickActionsMenuLayoutV2__FUN_001f2d14  [source]
//   001f2e80  QuickActionsMenuLayoutV2__FUN_001f2e80  [neighbor]
//   001f2ef0  QuickActionsMenuLayoutV2__FUN_001f2ef0  [source]
//   001f3000  QuickActionsMenuLayoutV2__FUN_001f3000  [neighbor]
//   001f3068  QuickActionsMenuLayoutV2__FUN_001f3068  [source]
//   001f3474  QuickActionsMenuTooltip__FUN_001f3474  [source]
//   002aec00  SystemAssistant__FUN_002aec00  [source]
//   002af060  SystemAssistant__FUN_002af060  [neighbor]
//   002af12c  SystemAssistant__FUN_002af12c  [source]
//   002af1dc  SystemAssistant__FUN_002af1dc  [source]
//   002af48c  SystemAssistant__FUN_002af48c  [neighbor]
//   002af520  SystemAssistant__FUN_002af520  [source]
//   002af6e0  SystemAssistant__FUN_002af6e0  [neighbor]
//   002af708  SystemAssistant__FUN_002af708  [neighbor]
//   002af734  SystemAssistant__FUN_002af734  [source]
//   002aff08  SystemCaption__FUN_002aff08  [source]
//   002aff7c  SystemCaption__FUN_002aff7c  [source]
//   002000b0  SystemIcons__FUN_002000b0  [source]
//   002b6e68  SystemTaskBar__FUN_002b6e68  [source]
//   002b709c  SystemTaskBar__FUN_002b709c  [neighbor]
//   002b7124  SystemTaskBar__FUN_002b7124  [source]
//   002b72c0  SystemTaskBar__FUN_002b72c0  [neighbor]
//   002b72e4  SystemTaskBar__FUN_002b72e4  [neighbor]
//   002b7308  SystemTaskBar__FUN_002b7308  [neighbor]
//   002b74bc  SystemTaskBar__FUN_002b74bc  [source]
//   002b7960  SystemTaskBar__FUN_002b7960  [neighbor]
//   002b7982  SystemTaskBar__FUN_002b7982  [neighbor]
//   002b79a6  SystemTaskBar__FUN_002b79a6  [neighbor]
//   002b79ec  SystemTaskBar__FUN_002b79ec  [neighbor]
//   002b7a02  SystemTaskBar__FUN_002b7a02  [neighbor]
//   002b7a10  SystemTaskBar__FUN_002b7a10  [neighbor]
//   002b7a6c  SystemTaskBar__FUN_002b7a6c  [neighbor]
//   002b7c3c  SystemTaskBar__FUN_002b7c3c  [neighbor]
//   002b7c66  SystemTaskBar__FUN_002b7c66  [neighbor]
//   002b7c74  SystemTaskBar__FUN_002b7c74  [source]
//   002b7ca0  SystemTaskBar__FUN_002b7ca0  [neighbor]
//   002b7d4c  SystemTaskBar__FUN_002b7d4c  [neighbor]
//   002b7d94  SystemTaskBar__FUN_002b7d94  [neighbor]
//   002b7da4  SystemTaskBar__FUN_002b7da4  [source]
//   002b8844  SystemTooltipController__FUN_002b8844  [source]
//   00339ad4  SystemWidgets__FUN_00339ad4  [source]
//   00339b9c  SystemWidgets__FUN_00339b9c  [neighbor]
//   00339c24  SystemWidgets__FUN_00339c24  [neighbor]
//   00339ccc  SystemWidgets__FUN_00339ccc  [neighbor]
//   00339d0e  SystemWidgets__FUN_00339d0e  [neighbor]
//   00339d1c  SystemWidgets__FUN_00339d1c  [source]
//   00339f18  SystemWidgets__FUN_00339f18  [source]
//   00339fcc  SystemWidgets__FUN_00339fcc  [source]
//   0033a220  SystemWidgets__FUN_0033a220  [source]
//   0033a388  SystemWidgets__FUN_0033a388  [source]
//   002be100  TaskBarSpacePanelController__FUN_002be100  [source]
//   002be244  TaskBarSpacePanelController__FUN_002be244  [source]
//   002be39c  TaskBarSpacePanelController__FUN_002be39c  [source]
//   002be46c  TaskBarSpacePanelController__FUN_002be46c  [source]
//   002be540  TaskBarSpacePanelController__FUN_002be540  [source]
//   002be664  TaskBarSpacePanelController__FUN_002be664  [source]
//   002be788  TaskBarSpacePanelController__FUN_002be788  [source]
//   003cc350  TooltipPosition__FUN_003cc350  [source]
//   001ed8c0  FUN_001ed8c0  [none]
//   001eda10  FUN_001eda10  [none]
//   001edb64  FUN_001edb64  [none]
//   001edb98  FUN_001edb98  [none]
//   001edba0  FUN_001edba0  [none]
//   001edc90  FUN_001edc90  [none]
//   001ede06  FUN_001ede06  [none]
//   001ede42  FUN_001ede42  [none]
//   001ede48  FUN_001ede48  [none]

// ==== 0029c2cc  FUN_0029c2cc  size=238

void FUN_0029c2cc(int param_1,int *param_2,undefined4 param_3)

{
  ulonglong *puVar1;
  undefined4 *puVar2;
  int iVar3;
  byte *pbVar4;
  byte local_3c [8];
  undefined4 local_34;
  ulonglong local_30;
  undefined4 local_28;
  int local_24;
  int local_20;
  int local_1c;
  
  pbVar4 = *(byte **)(param_1 + 0x14);
  if (pbVar4 != (byte *)0x0) {
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(pbVar4 + 0xc);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(pbVar4 + 0x10);
    FUN_002f26d8(&local_20,*(undefined4 *)(param_1 + 8),pbVar4);
    if (local_20 == local_1c) {
      if ((*pbVar4 & 1) == 0) {
        pbVar4 = pbVar4 + 1;
      }
      else {
        pbVar4 = *(byte **)(pbVar4 + 8);
      }
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/AppMenu/AppMenuController.cpp",
                   "Trying to launch App Menu but couldn\'t find instances of %s",pbVar4);
    }
    else {
      FUN_0029c410(&local_24,param_1,pbVar4,&local_20);
      FUN_0029cd30(local_3c,local_24);
      puVar1 = (ulonglong *)
               std::__ndk1::
               basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
               insert((uint)local_3c,(char *)0x0);
      local_30 = *puVar1;
      local_28 = (undefined4)puVar1[1];
      *(undefined4 *)puVar1 = 0;
      *(undefined4 *)((int)puVar1 + 4) = 0;
      *(undefined4 *)(puVar1 + 1) = 0;
      if ((local_3c[0] & 1) != 0) {
        __wrap__ZdlPv(local_34);
      }
      puVar2 = (undefined4 *)(**(code **)(*param_2 + 100))(param_2);
      FUN_0029c5d4(param_1,&local_30,*puVar2,param_3);
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
      iVar3 = local_24;
      local_24 = 0;
      if (iVar3 != 0) {
        FUN_0029c9b0(&local_24);
      }
    }
    pbVar4 = *(byte **)(param_1 + 0x14);
    *(undefined4 *)(param_1 + 0x14) = 0;
    if (pbVar4 != (byte *)0x0) {
      if ((*pbVar4 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar4 + 8));
      }
      __wrap__ZdlPv(pbVar4);
    }
    if (local_20 != 0) {
      local_1c = local_20;
      __wrap__ZdlPv();
    }
  }
  iVar3 = (**(code **)(*param_2 + 100))(param_2);
  FUN_0029c6c0(param_1,*(undefined4 *)(iVar3 + 4));
  return;
}


// ==== 0029c410  FUN_0029c410  size=344

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0029c410(int *param_1,int param_2,basic_string *param_3,undefined4 *param_4)

{
  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *this;
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined4 local_58;
  uint local_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  uint local_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  byte local_30 [8];
  undefined4 local_28;
  
  this = (basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
         __wrap__Znwj(0x18);
  *(undefined4 *)this = 0;
  *(undefined4 *)(this + 4) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  *(undefined4 *)(this + 8) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  *(undefined4 *)(this + 0xc) = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined4 *)(this + 0x10) = 0;
  *param_1 = (int)this;
  *(undefined4 *)(this + 0x14) = 0;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=(this,param_3);
  puVar11 = (undefined4 *)*param_4;
  puVar1 = (undefined4 *)param_4[1];
  if (puVar11 != puVar1) {
    do {
      uVar9 = *puVar11;
      uVar2 = FUN_00283960(uVar9);
      uVar3 = FUN_0032cfb0(uVar9);
      uVar4 = FUN_0032e2d2(uVar9);
      pbVar5 = (byte *)FUN_0032e2ac(uVar9);
      uVar6 = FUN_001b9ecc(uVar2);
      FUN_0029cb80(local_30,uVar4,uVar6);
      uVar2 = FUN_0026e242(uVar2);
      uVar4 = FUN_002f20fa(*(undefined4 *)(param_2 + 8));
      uVar4 = FUN_0033204c(uVar9,uVar4);
      uVar8 = *(uint *)(pbVar5 + 4);
      iVar10 = *param_1;
      if ((*pbVar5 & 1) == 0) {
        uVar8 = (uint)(*pbVar5 >> 1);
      }
      local_58 = uVar3;
      if (uVar8 == 0) {
        FUN_0032ef50(&local_54,uVar9);
      }
      else {
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string((basic_string *)&local_54);
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string((basic_string *)&local_48);
      puVar7 = *(undefined4 **)(iVar10 + 0x10);
      local_3c = uVar2;
      uStack_38 = uVar4;
      if (puVar7 < *(undefined4 **)(iVar10 + 0x14)) {
        *puVar7 = local_58;
        puVar7[3] = local_4c;
        *(ulonglong *)(puVar7 + 1) = CONCAT44(uStack_50,local_54);
        puVar7[6] = local_40;
        puVar7[4] = local_48;
        puVar7[5] = uStack_44;
        puVar7[7] = uVar2;
        puVar7[8] = uVar4;
        local_48 = 0;
        uStack_44 = 0;
        local_40 = 0;
        local_54 = 0;
        uStack_50 = 0;
        local_4c = 0;
        *(undefined4 **)(iVar10 + 0x10) = puVar7 + 9;
      }
      else {
        FUN_0029ca0c(iVar10 + 0xc,&local_58);
      }
      if ((local_48 & 1) != 0) {
        __wrap__ZdlPv(local_40);
      }
      if ((local_54 & 1) != 0) {
        __wrap__ZdlPv(local_4c);
      }
      if ((local_30[0] & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
      puVar11 = puVar11 + 1;
    } while (puVar1 != puVar11);
  }
  return;
}


// ==== 0029c5d4  FUN_0029c5d4  size=200

void FUN_0029c5d4(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  uint in_fpscr;
  float fVar5;
  byte local_34 [8];
  undefined4 local_2c;
  
  iVar1 = FUN_00230048(param_1[3]);
  if (iVar1 == 0) {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/AppMenu/AppMenuController.cpp",
                 "Unable to create AppMenuUI without task bar attachment.");
    return;
  }
  local_34[1] = 0x23;
  local_34[2] = 0x6d;
  local_34[3] = 0x61;
  local_34[4] = 0x69;
  local_34[0] = 10;
  local_34[5] = 0x6e;
  local_34[6] = 0;
  uVar2 = FUN_0032b584(iVar1,local_34);
  if ((local_34[0] & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  FUN_002f84e8(uVar2);
  FUN_003cd0b8();
  uVar2 = FUN_0032d420();
  uVar3 = __wrap__Znwj(0x3c);
  FUN_0029cf50(uVar3,*param_1,param_1[1],param_2,uVar2,param_4);
  iVar1 = param_1[4];
  param_1[4] = uVar3;
  if (iVar1 != 0) {
    FUN_0029d14c();
    __wrap__ZdlPv();
  }
  uVar3 = FUN_002666b0(param_1[1],param_3);
  fVar5 = (float)VectorSignedToFloat(uVar3,(byte)(in_fpscr >> 0x16) & 3);
  fVar4 = (float)FUN_00266670(param_1[1],uVar2);
  param_1[8] = fVar4 * fVar5;
  return;
}


// ==== 0029c6c0  FUN_0029c6c0  size=546

void FUN_0029c6c0(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float local_1a4 [3];
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 local_18c;
  undefined4 local_188;
  float fStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 local_164;
  undefined4 local_160;
  undefined4 local_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  float local_148;
  undefined4 local_144;
  undefined4 uStack_140;
  float local_13c;
  undefined4 local_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined4 local_124;
  undefined4 local_120;
  undefined4 local_11c;
  undefined4 uStack_118;
  float local_114;
  undefined4 uStack_110;
  undefined4 local_10c;
  undefined4 local_108;
  float fStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined1 auStack_e0 [64];
  byte local_a0 [8];
  undefined4 local_98;
  undefined1 auStack_60 [4];
  float local_5c;
  float local_50;
  float local_4c;
  float local_48;
  float local_44;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    FUN_0029d184();
    iVar1 = FUN_00230048(*(undefined4 *)(param_1 + 0xc));
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x10) != 0) {
        FUN_0029d402(*(int *)(param_1 + 0x10),1);
        return;
      }
    }
    else {
      local_a0[1] = 0x23;
      local_a0[2] = 0x6d;
      local_a0[3] = 0x61;
      local_a0[4] = 0x69;
      local_a0[0] = 10;
      local_a0[5] = 0x6e;
      local_a0[6] = 0;
      uVar2 = FUN_0032b584(iVar1,local_a0);
      if ((local_a0[0] & 1) != 0) {
        __wrap__ZdlPv(local_98);
      }
      FUN_00335cd4(&local_50,uVar2);
      FUN_0029d40e(auStack_60,*(undefined4 *)(param_1 + 0x10));
      iVar1 = FUN_002b7e94(*(undefined4 *)(param_1 + 0xc));
      fVar5 = *(float *)(iVar1 + 0x28);
      iVar1 = FUN_002b7e94(*(undefined4 *)(param_1 + 0xc));
      uVar3 = 0;
      uVar4 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
      uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
      uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
      local_11c = 0;
      local_e4 = 0x3f800000;
      local_108 = 0;
      local_f8 = 0x3f800000;
      local_10c = 0x3f800000;
      local_120 = 0x3f800000;
      local_f0 = 0;
      uStack_ec = 0;
      local_e8 = 0;
      local_114 = local_50 + *(float *)(param_1 + 0x18) * (local_48 - local_50);
      fStack_104 = *(float *)(param_1 + 0x20) +
                   local_4c + *(float *)(param_1 + 0x1c) * (local_44 - local_4c);
      uStack_118 = uVar4;
      uStack_110 = uVar7;
      uStack_100 = uVar6;
      uStack_fc = uVar7;
      local_f4 = param_2;
      sincosf(local_114,(float *)((fVar5 - *(float *)(iVar1 + 0x18)) * 0.017453292),local_1a4);
      local_148 = -local_1a4[0];
      local_124 = 0x3f800000;
      local_144 = 0;
      uStack_140 = 0;
      local_160 = 0x3f800000;
      local_13c = local_1a4[0];
      local_15c = uVar3;
      uStack_158 = uVar4;
      uStack_154 = uVar6;
      uStack_150 = uVar7;
      local_134 = uVar3;
      uStack_130 = uVar4;
      uStack_12c = uVar6;
      uStack_128 = uVar7;
      FUN_001a6c6c(auStack_e0,&local_120);
      fStack_184 = -local_5c;
      local_164 = 0x3f800000;
      local_18c = 0x3f800000;
      local_1a4[1] = 1.0;
      local_170 = 0;
      uStack_16c = 0;
      local_168 = 0;
      local_178 = 0x3f800000;
      uStack_174 = 0;
      local_1a4[2] = (float)uVar3;
      uStack_198 = uVar4;
      uStack_194 = uVar6;
      uStack_190 = uVar7;
      local_188 = uVar3;
      uStack_180 = uVar6;
      uStack_17c = uVar7;
      FUN_001a6c6c(local_a0,auStack_e0);
      FUN_002f84e8(uVar2);
      uVar3 = FUN_003cd0b8();
      uVar4 = FUN_00265e36(*(undefined4 *)(param_1 + 0x10));
      FUN_003cc7fc(uVar4,uVar3,0x7ffffffe);
      uVar3 = FUN_003cccfc(uVar3);
      FUN_001b4790(&local_160,uVar3);
      FUN_00313570(uVar2);
      uVar2 = FUN_003cccfc();
      FUN_001a6c6c(&local_120,&local_160,uVar2);
      FUN_001a6c6c(auStack_e0,&local_120,local_a0);
      FUN_003ccb98(uVar4,auStack_e0);
      FUN_002b7f0c(*(undefined4 *)(param_1 + 0xc));
      fVar5 = (float)FUN_00325af6();
      if (((int)((uint)(fVar5 < 1.0) << 0x1f) < 0) && (*(int *)(param_1 + 0x10) != 0)) {
        FUN_0029d402(*(int *)(param_1 + 0x10),1);
      }
    }
  }
  return;
}


// ==== 0029c8fc  FUN_0029c8fc  size=108

void FUN_0029c8fc(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 0x10) != 0) {
    iVar1 = FUN_0029d3fc();
    if (iVar1 != 0) {
      iVar1 = *(int *)(param_1 + 0x10);
      *(undefined4 *)(param_1 + 0x10) = 0;
      if (iVar1 != 0) {
        FUN_0029d14c();
        __wrap__ZdlPv();
      }
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x1c) = 0;
      *(undefined4 *)(param_1 + 0x20) = 0;
    }
    if (*(int *)(param_1 + 0x10) != 0) {
      uVar2 = (**(code **)(*param_4 + 100))(param_4);
      uVar3 = FUN_00265e36(*(undefined4 *)(param_1 + 0x10));
      iVar1 = FUN_003c6a6e(uVar2,uVar3,param_2,param_3);
      if (iVar1 != 0) {
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/AppMenu/AppMenuController.cpp",
                     "Closing App Menu due to input action.");
        if (*(int *)(param_1 + 0x10) != 0) {
          FUN_0029d402(*(int *)(param_1 + 0x10),3);
          return;
        }
      }
    }
  }
  return;
}


// ==== 002d0d48  FUN_002d0d48  size=252

void FUN_002d0d48(undefined4 *param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  basic_string *pbVar5;
  byte *pbVar6;
  byte local_4c [8];
  undefined4 local_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  int local_38;
  undefined1 auStack_30 [24];
  
  *param_1 = 0;
  FUN_00502154(auStack_30,0);
  local_40 = 0;
  uStack_3c = 0;
  local_38 = 0;
  iVar1 = thunk_FUN_004fdba4(param_2,auStack_30,&local_40);
  if (iVar1 == 0) {
    iVar1 = local_38;
    if ((local_40 & 1) == 0) {
      iVar1 = (int)&local_40 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/AppMenu/AppMenuRequest.cpp",
                 "Invalid AppMenuShow JSON: %s.",iVar1);
  }
  else {
    uVar2 = FUN_005051bc(auStack_30,"componentName");
    uVar3 = FUN_005051bc(auStack_30,&DAT_000e1589);
    uVar4 = FUN_005051bc(auStack_30,&DAT_000e158b);
    iVar1 = FUN_005058f8(uVar2);
    if (((iVar1 == 0) || (iVar1 = FUN_005043a0(uVar3), iVar1 == 0)) ||
       (iVar1 = FUN_005043a0(uVar4), iVar1 == 0)) {
      pbVar6 = *(byte **)(param_2 + 8);
      if ((*param_2 & 1) == 0) {
        pbVar6 = param_2 + 1;
      }
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/AppMenu/AppMenuRequest.cpp",
                   "Invalid parameters in AppMenuShow JSON: %s",pbVar6);
    }
    else {
      pbVar5 = (basic_string *)__wrap__Znwj(0x14);
      FUN_00502c3c(local_4c,uVar2);
      uVar2 = FUN_00503e10(uVar3);
      uVar3 = FUN_00503e10(uVar4);
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      basic_string(pbVar5);
      *param_1 = pbVar5;
      *(undefined4 *)(pbVar5 + 0xc) = uVar2;
      *(undefined4 *)(pbVar5 + 0x10) = uVar3;
      if ((local_4c[0] & 1) != 0) {
        __wrap__ZdlPv(local_44);
      }
    }
  }
  if ((local_40 & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
  FUN_005027f0(auStack_30);
  return;
}


// ==== 00330054  FUN_00330054  size=506

undefined4
FUN_00330054(byte *param_1,byte *param_2,byte *param_3,undefined4 param_4,byte *param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  byte *pbVar8;
  ushort local_6c [4];
  undefined4 local_64;
  byte local_60;
  undefined7 uStack_5f;
  undefined4 local_58;
  uint local_50 [4];
  undefined1 auStack_40 [28];
  
  FUN_00502154(auStack_40,0);
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  iVar1 = thunk_FUN_004fdba4(param_1,auStack_40,local_50);
  if (iVar1 == 0) {
    pbVar8 = *(byte **)(param_1 + 8);
    if ((*param_1 & 1) == 0) {
      pbVar8 = param_1 + 1;
    }
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/AppModel/PanelAppTooltip.cpp",
                 "Unable to parse tooltip configuration from \"%s\": invalid json.",pbVar8);
  }
  else {
    iVar1 = FUN_00504458(auStack_40);
    if (iVar1 == 0) {
      pbVar8 = *(byte **)(param_1 + 8);
      if ((*param_1 & 1) == 0) {
        pbVar8 = param_1 + 1;
      }
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/AppModel/PanelAppTooltip.cpp",
                   "Unable to parse tooltip configuration from \"%s\": configuration is not an object."
                   ,pbVar8);
    }
    else {
      uVar2 = FUN_005051bc(auStack_40,"tooltipId");
      uVar3 = FUN_005051bc(auStack_40,"text");
      uVar4 = FUN_005051bc(auStack_40,"position");
      uVar5 = FUN_005051bc(auStack_40,"hostLayerName");
      uVar6 = FUN_005051bc(auStack_40,"hostLayerUCoordinate");
      uVar7 = FUN_005051bc(auStack_40,"hostLayerVCoordinate");
      iVar1 = FUN_005058f8(uVar2);
      if ((((iVar1 != 0) && (iVar1 = FUN_005058f8(uVar3), iVar1 != 0)) &&
          (iVar1 = FUN_005058f8(uVar4), iVar1 != 0)) &&
         (((iVar1 = FUN_005058f8(uVar5), iVar1 != 0 && (iVar1 = FUN_005043a0(uVar6), iVar1 != 0)) &&
          (iVar1 = FUN_005043a0(uVar7), iVar1 != 0)))) {
        local_6c[0] = 0;
        FUN_004fde32(&local_60,uVar4,local_6c);
        iVar1 = FUN_003cc350(&local_60,param_4);
        if ((local_60 & 1) != 0) {
          __wrap__ZdlPv(local_58);
        }
        if ((local_6c[0] & 1) != 0) {
          __wrap__ZdlPv(local_64);
        }
        if (iVar1 != 0) {
          FUN_00502c3c(&local_60,uVar2);
          if ((*param_2 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(param_2 + 8));
          }
          *(undefined4 *)(param_2 + 8) = local_58;
          *(ulonglong *)param_2 = CONCAT71(uStack_5f,local_60);
          FUN_00502c3c(&local_60,uVar3);
          if ((*param_3 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(param_3 + 8));
          }
          *(undefined4 *)(param_3 + 8) = local_58;
          *(ulonglong *)param_3 = CONCAT71(uStack_5f,local_60);
          FUN_00502c3c(&local_60,uVar5);
          if ((*param_5 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(param_5 + 8));
          }
          *(undefined4 *)(param_5 + 8) = local_58;
          *(ulonglong *)param_5 = CONCAT71(uStack_5f,local_60);
          uVar2 = FUN_00503e10(uVar6);
          *param_6 = uVar2;
          uVar2 = FUN_00503e10(uVar7);
          uVar3 = 1;
          *param_7 = uVar2;
          goto LAB_00330232;
        }
      }
      pbVar8 = *(byte **)(param_1 + 8);
      if ((*param_1 & 1) == 0) {
        pbVar8 = param_1 + 1;
      }
      FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/AppModel/PanelAppTooltip.cpp",
                   "Unable to parse tooltip configuration from \"%s\": missing or invalid parameters."
                   ,pbVar8);
    }
  }
  uVar3 = 0;
LAB_00330232:
  if ((local_50[0] & 1) != 0) {
    __wrap__ZdlPv(local_50[2]);
  }
  FUN_005027f0(auStack_40);
  return uVar3;
}


// ==== 001ed488  FUN_001ed488  size=1028

void FUN_001ed488(int param_1,int *param_2,undefined4 param_3,undefined4 param_4,undefined8 param_5)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcVar6;
  bool bVar7;
  undefined4 uVar8;
  int **ppiVar9;
  float fVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int *local_120;
  undefined4 local_11c;
  int *local_118;
  undefined4 local_114;
  undefined4 uStack_110;
  float local_10c;
  undefined4 uStack_108;
  undefined4 local_104;
  undefined4 local_100;
  float fStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 local_f0;
  float local_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined1 auStack_d8 [64];
  undefined8 local_98;
  char *local_90;
  float local_8c;
  undefined4 local_88;
  undefined4 local_84;
  undefined4 local_80;
  float local_7c;
  float local_6c;
  
  ppiVar9 = &local_120;
  uVar11 = 0;
  uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar13 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar14 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  bVar7 = false;
  local_11c = param_3;
  local_120 = param_2;
  do {
    while ((param_2 != (int *)0x0 && (iVar3 = (**(code **)(*param_2 + 0x10))(param_2), iVar3 != 0)))
    {
      FUN_001ed8c0(param_1,param_2,(int)param_5,(int)((ulonglong)param_5 >> 0x20));
      iVar3 = *(int *)(param_1 + 0x24);
      *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x20);
      if ((*(int *)(param_1 + 0x20) == iVar3) || (*(char *)(param_1 + 0xf1) != '\0'))
      goto switchD_001ed53e_default;
      FUN_001eda10(&local_98);
      pcVar6 = local_90;
      if ((local_98 & 1) == 0) {
        pcVar6 = (char *)((int)&local_98 + 1);
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenu.cpp",&DAT_0008c384,
                   pcVar6);
      if ((local_98 & 1) != 0) {
        __wrap__ZdlPv(local_90);
      }
      switch(*(undefined4 *)(param_1 + 0x20)) {
      case 0:
      case 1:
        *(undefined4 *)(param_1 + 0xf4) = 0;
        FUN_003cc766(*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xac));
        if (*(int *)(param_1 + 0xc4) != 0) {
          FUN_0036f66a(*(int *)(param_1 + 0xc4),1);
        }
        if (*(int *)(param_1 + 200) != 0) {
          FUN_0036f66a(*(int *)(param_1 + 200),1);
        }
        if (*(int *)(param_1 + 0xcc) != 0) {
          FUN_0036f66a(*(int *)(param_1 + 0xcc),1);
        }
        FUN_003cc766(*(undefined4 *)(param_1 + 0xa8),0);
        break;
      case 2:
        uVar8 = *(undefined4 *)(param_1 + 0xa8);
        uVar4 = FUN_001e8f18(*(undefined4 *)(param_1 + 0xa4));
        FUN_003cc766(uVar8,uVar4);
        iVar3 = *(int *)(param_1 + 200);
        goto LAB_001ed6cc;
      case 3:
        if (*(int *)(param_1 + 0xc4) != 0) {
          FUN_0036f66a(*(int *)(param_1 + 0xc4),1);
        }
        if (*(int *)(param_1 + 200) != 0) {
          FUN_0036f66a(*(int *)(param_1 + 200),1);
        }
        if (*(int *)(param_1 + 0xcc) != 0) {
          FUN_0036f66a(*(int *)(param_1 + 0xcc),1);
          iVar3 = *(int *)(param_1 + 0xcc);
          goto LAB_001ed6cc;
        }
        break;
      case 4:
        if (*(int *)(param_1 + 0xcc) != 0) {
          local_88 = 0;
          local_84 = 0;
          local_80 = 0;
          local_98 = 0;
          local_90 = (char *)0x0;
          local_8c = NAN;
          local_7c = NAN;
          FUN_0036fc24(*(int *)(param_1 + 0xcc),&local_98);
          local_88 = 0;
          local_84 = 0;
          local_80 = 0;
          local_8c = NAN;
          local_98 = 0x10000;
          local_90 = (char *)0x0;
          local_7c = NAN;
          FUN_0036fc24(*(undefined4 *)(param_1 + 0xcc),&local_98);
        }
        *(undefined4 *)(param_1 + 0xec) = 0x3f800000;
        *(undefined1 *)(param_1 + 0xe8) = 1;
        local_90 = (char *)__wrap__Znwj(0x20);
        builtin_strncpy(local_90,"home only (fast tap)",0x15);
        local_98 = 0x1400000021;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                     *)(param_1 + 0x88),(basic_string *)&local_98);
        if ((local_98 & 1) != 0) {
          __wrap__ZdlPv(local_90);
        }
        break;
      case 5:
        *(undefined4 *)(param_1 + 0xf4) = 1;
        FUN_003cc766(*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xc0));
        break;
      case 6:
        if (*(int *)(param_1 + 0xc4) != 0) {
          FUN_0036f66a(*(int *)(param_1 + 0xc4),1);
        }
        if (*(int *)(param_1 + 200) != 0) {
          FUN_0036f66a(*(int *)(param_1 + 200),1);
        }
        if (*(int *)(param_1 + 0xcc) != 0) {
          FUN_0036f66a(*(int *)(param_1 + 0xcc),1);
        }
        iVar3 = *(int *)(param_1 + 0xc4);
LAB_001ed6cc:
        if (iVar3 != 0) {
          FUN_0036f66a(iVar3,2);
        }
        break;
      case 7:
        *(undefined4 *)(param_1 + 0xf4) = 1;
        FUN_003cc766(*(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0xc0));
        if (*(int *)(param_1 + 0xc4) != 0) {
          local_90 = *(char **)(param_1 + 0x78);
          local_80 = 0x7fc00000;
          local_88 = 0;
          local_84 = 0x7fc00000;
          local_98 = CONCAT44(*(undefined4 *)(param_1 + 0x74),0x10000);
          local_8c = NAN;
          *(undefined1 *)(param_1 + 0xf2) = 0;
          local_7c = NAN;
          FUN_0036fc24(*(int *)(param_1 + 0xc4),&local_98);
        }
      }
switchD_001ed53e_default:
      (**(code **)(*param_2 + 0x28))(&local_98,param_2);
      fVar2 = local_6c;
      fVar1 = local_7c;
      fVar10 = local_8c;
      if (*(int *)(param_1 + 0x20) - 1U < 4) {
        *(float *)(param_1 + 0x28) = local_8c;
        *(float *)(param_1 + 0x2c) = local_7c;
        *(float *)(param_1 + 0x30) = local_6c;
        FUN_001edba0(param_1);
      }
      FUN_001b4790(auStack_d8,param_1 + 0x34);
      local_10c = fVar10 - *(float *)(param_1 + 0x28);
      fStack_fc = fVar1 - *(float *)(param_1 + 0x2c);
      local_ec = fVar2 - *(float *)(param_1 + 0x30);
      local_e8 = 0;
      uStack_e4 = 0;
      local_e0 = 0;
      local_dc = 0x3f800000;
      local_f0 = 0x3f800000;
      local_104 = 0x3f800000;
      local_118 = (int *)0x3f800000;
      local_114 = uVar11;
      uStack_110 = uVar12;
      uStack_108 = uVar14;
      local_100 = uVar11;
      uStack_f8 = uVar13;
      uStack_f4 = uVar14;
      FUN_001a6c6c(&local_98,auStack_d8,&local_118);
      ppiVar9 = ppiVar9 + 1;
      *(float *)(param_1 + 0x74) = local_8c;
      *(float *)(param_1 + 0x78) = local_7c;
      *(float *)(param_1 + 0x7c) = local_6c;
      if (ppiVar9 == &local_118) goto LAB_001ed7f6;
      bVar7 = true;
      param_2 = *ppiVar9;
    }
    ppiVar9 = ppiVar9 + 1;
    if (ppiVar9 == &local_118) {
      if (!bVar7) {
        if (*(int *)(param_1 + 0xc4) != 0) {
          FUN_0036f66a(*(int *)(param_1 + 0xc4),1);
        }
        if (*(int *)(param_1 + 200) != 0) {
          FUN_0036f66a(*(int *)(param_1 + 200),1);
        }
        if (*(int *)(param_1 + 0xcc) != 0) {
          FUN_0036f66a(*(int *)(param_1 + 0xcc),1);
        }
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
LAB_001ed7f6:
      if (*(int *)(param_1 + 0xc4) != 0) {
        local_90 = *(char **)(param_1 + 0x78);
        local_88 = 0;
        local_84 = 0x7fc00000;
        local_98 = (ulonglong)*(uint *)(param_1 + 0x74) << 0x20;
        local_8c = NAN;
        local_7c = NAN;
        local_80 = 0x7fc00000;
        FUN_0036fc24(*(int *)(param_1 + 0xc4),&local_98);
        FUN_0036e2a6(*(undefined4 *)(param_1 + 0xc4));
      }
      if (*(int *)(param_1 + 200) != 0) {
        FUN_0036e2a6();
      }
      if (*(int *)(param_1 + 0xcc) != 0) {
        if (*(char *)(param_1 + 0xe8) != '\0') {
          if (*(float *)(param_1 + 0xec) <= 0.0) {
            fVar10 = 1.0;
            *(undefined1 *)(param_1 + 0xe8) = 0;
          }
          else {
            fVar10 = *(float *)(param_1 + 0xec) + -0.033333335;
            *(float *)(param_1 + 0xec) = fVar10;
          }
          FUN_0036f7aa(*(int *)(param_1 + 0xcc),fVar10);
        }
        FUN_0036e2a6(*(undefined4 *)(param_1 + 0xcc));
      }
      piVar5 = *(int **)(param_1 + 0xe0);
      if (piVar5 != (int *)0x0) {
        local_98 = param_5;
        (**(code **)(*piVar5 + 0x18))(piVar5,&local_98);
      }
      return;
    }
    param_2 = *ppiVar9;
  } while( true );
}


// ==== 001f0f88  FUN_001f0f88  size=1342

void FUN_001f0f88(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined **local_1d8;
  code *local_1d4;
  undefined4 uStack_1d0;
  undefined4 *local_1cc;
  undefined ***local_1c8;
  undefined **local_1c0;
  undefined4 *local_1bc;
  undefined ***local_1b0;
  undefined **local_1a8;
  undefined4 *puStack_1a4;
  int local_1a0;
  undefined ***local_198;
  undefined **local_190;
  undefined4 *puStack_18c;
  int local_188;
  undefined ***local_180;
  undefined **local_178;
  undefined4 *local_174;
  undefined ***local_168;
  undefined **local_160;
  undefined4 *local_15c;
  undefined ***local_150;
  undefined **local_148;
  undefined4 *local_144;
  undefined ***local_138;
  undefined **local_130;
  undefined4 *local_12c;
  undefined ***local_120;
  undefined **local_118;
  undefined4 *local_114;
  undefined ***local_108;
  undefined **local_100;
  undefined4 *local_fc;
  undefined ***local_f0;
  undefined **local_e8;
  undefined4 *local_e4;
  undefined ***local_d8;
  undefined **local_d0;
  undefined4 *local_cc;
  undefined ***local_c0;
  undefined **local_b8;
  undefined4 *local_b4;
  undefined ***local_a8;
  undefined **local_a0;
  undefined4 *local_9c;
  undefined ***local_90;
  undefined **local_88;
  undefined4 *local_84;
  undefined ***local_78;
  undefined **local_70;
  undefined4 *local_6c;
  undefined ***local_60;
  undefined **local_58;
  undefined4 *local_54;
  undefined ***local_48;
  undefined **local_40;
  undefined4 *local_3c;
  undefined ***local_30;
  int local_28;
  
  local_28 = (int)__stack_chk_guard;
  uVar1 = FUN_001ed44a(*param_1,7);
  param_1[0x24] = uVar1;
  iVar2 = FUN_001ed44a(*param_1,3);
  param_1[4] = iVar2;
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
                 "%s:%d: Invariant failure (%s).required mic mute button missing. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",0x18a,
                 "micMuteButtonNode");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_40 = &PTR_FUN_0019220e_1_0057f894;
  local_3c = param_1;
  local_30 = &local_40;
  FUN_0036fbc0(iVar2,&local_40);
  if (&local_40 == local_30) {
    pcVar3 = (code *)(*local_30)[4];
LAB_001f0fe6:
    (*pcVar3)();
  }
  else if (local_30 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_30)[5];
    goto LAB_001f0fe6;
  }
  local_58 = &PTR_FUN_0019220e_1_0057f8dc;
  local_54 = param_1;
  local_48 = &local_58;
  FUN_0036fa94(param_1[4],&local_58);
  if (&local_58 == local_48) {
    pcVar3 = (code *)(*local_48)[4];
LAB_001f1014:
    (*pcVar3)();
  }
  else if (local_48 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_48)[5];
    goto LAB_001f1014;
  }
  iVar2 = FUN_001ed44a(*param_1,4);
  param_1[5] = iVar2;
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
                 "%s:%d: Invariant failure (%s).required video capture button missing. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",0x19e,
                 "videoCaptureButtonNode");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_70 = &PTR_FUN_0019220e_1_0057f924;
  local_6c = param_1;
  local_60 = &local_70;
  FUN_0036fbc0(iVar2,&local_70);
  if (&local_70 == local_60) {
    pcVar3 = (code *)(*local_60)[4];
LAB_001f1052:
    (*pcVar3)();
  }
  else if (local_60 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_60)[5];
    goto LAB_001f1052;
  }
  local_88 = &PTR_FUN_0019220e_1_0057f964;
  local_84 = param_1;
  local_78 = &local_88;
  FUN_0036fa94(param_1[5],&local_88);
  if (&local_88 == local_78) {
    pcVar3 = (code *)(*local_78)[4];
LAB_001f1080:
    (*pcVar3)();
  }
  else if (local_78 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_78)[5];
    goto LAB_001f1080;
  }
  iVar2 = FUN_001ed44a(*param_1,5);
  param_1[6] = iVar2;
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
                 "%s:%d: Invariant failure (%s).required passthrough button missing. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",0x1bb,
                 "passthroughButtonNode");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_a0 = &PTR_FUN_0019220e_1_0057f9a4;
  local_9c = param_1;
  local_90 = &local_a0;
  FUN_0036fbc0(iVar2,&local_a0);
  if (&local_a0 == local_90) {
    pcVar3 = (code *)(*local_90)[4];
LAB_001f10be:
    (*pcVar3)();
  }
  else if (local_90 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_90)[5];
    goto LAB_001f10be;
  }
  if (*(char *)(param_1 + 3) == '\0') {
    FUN_0036f66a(param_1[6],0);
  }
  local_b8 = &PTR_FUN_0019220e_1_0057f9e4;
  local_b4 = param_1;
  local_a8 = &local_b8;
  FUN_0036fa94(param_1[6],&local_b8);
  if (&local_b8 == local_a8) {
    pcVar3 = (code *)(*local_a8)[4];
LAB_001f10fc:
    (*pcVar3)();
  }
  else if (local_a8 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_a8)[5];
    goto LAB_001f10fc;
  }
  iVar2 = FUN_001ed44a(*param_1,1);
  param_1[7] = iVar2;
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
                 "%s:%d: Invariant failure (%s).required oculus button missing. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",0x1d2,
                 "oculusButtonNode");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_d0 = &PTR_FUN_0019220e_1_0057fa24;
  local_cc = param_1;
  local_c0 = &local_d0;
  FUN_0036fbc0(iVar2,&local_d0);
  if (&local_d0 == local_c0) {
    pcVar3 = (code *)(*local_c0)[4];
LAB_001f113a:
    (*pcVar3)();
  }
  else if (local_c0 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_c0)[5];
    goto LAB_001f113a;
  }
  local_e8 = &PTR_FUN_0019220e_1_0057fa64;
  local_e4 = param_1;
  local_d8 = &local_e8;
  FUN_0036fa94(param_1[7],&local_e8);
  if (&local_e8 == local_d8) {
    pcVar3 = (code *)(*local_d8)[4];
LAB_001f1168:
    (*pcVar3)();
  }
  else if (local_d8 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_d8)[5];
    goto LAB_001f1168;
  }
  iVar2 = FUN_001ed44a(*param_1,6);
  param_1[8] = iVar2;
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
                 "%s:%d: Invariant failure (%s).required assistant button missing. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",0x1e3,
                 "assistantButtonNode");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_100 = &PTR_FUN_0019220e_1_0057faa4;
  local_fc = param_1;
  local_f0 = &local_100;
  FUN_0036fbc0(iVar2,&local_100);
  if (&local_100 == local_f0) {
    pcVar3 = (code *)(*local_f0)[4];
LAB_001f11a6:
    (*pcVar3)();
  }
  else if (local_f0 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_f0)[5];
    goto LAB_001f11a6;
  }
  local_118 = &PTR_FUN_0019220e_1_0057fae4;
  local_114 = param_1;
  local_108 = &local_118;
  FUN_0036fa94(param_1[8],&local_118);
  if (&local_118 == local_108) {
    pcVar3 = (code *)(*local_108)[4];
LAB_001f11d4:
    (*pcVar3)();
  }
  else if (local_108 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_108)[5];
    goto LAB_001f11d4;
  }
  iVar2 = FUN_001ed44a(*param_1,2);
  param_1[9] = iVar2;
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
                 "%s:%d: Invariant failure (%s).required reorient button missing. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",500,
                 "reorientButtonNode");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_130 = &PTR_FUN_0019220e_1_0057fb24;
  local_12c = param_1;
  local_120 = &local_130;
  FUN_0036fbc0(iVar2,&local_130);
  if (&local_130 == local_120) {
    pcVar3 = (code *)(*local_120)[4];
LAB_001f1212:
    (*pcVar3)();
  }
  else if (local_120 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_120)[5];
    goto LAB_001f1212;
  }
  local_148 = &PTR_FUN_0019220e_1_0057fb64;
  local_144 = param_1;
  local_138 = &local_148;
  FUN_0036fa94(param_1[9],&local_148);
  if (&local_148 == local_138) {
    pcVar3 = (code *)(*local_138)[4];
LAB_001f1240:
    (*pcVar3)();
  }
  else if (local_138 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_138)[5];
    goto LAB_001f1240;
  }
  iVar2 = FUN_001ed44a(*param_1,9);
  param_1[10] = iVar2;
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
                 "%s:%d: Invariant failure (%s).required bug report button missing. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",0x20a,
                 "bugReportButtonNode");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_160 = &PTR_FUN_0019220e_1_0057fba4;
  local_15c = param_1;
  local_150 = &local_160;
  FUN_0036fbc0(iVar2,&local_160);
  if (&local_160 == local_150) {
    pcVar3 = (code *)(*local_150)[4];
LAB_001f127e:
    (*pcVar3)();
  }
  else if (local_150 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_150)[5];
    goto LAB_001f127e;
  }
  if (*(char *)((int)param_1 + 0xd) == '\0') {
    FUN_0036f66a(param_1[10],0);
  }
  local_178 = &PTR_FUN_0019220e_1_0057fbe4;
  local_174 = param_1;
  local_168 = &local_178;
  FUN_0036fa94(param_1[10],&local_178);
  if (&local_178 == local_168) {
    pcVar3 = (code *)(*local_168)[4];
LAB_001f12be:
    (*pcVar3)();
  }
  else if (local_168 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_168)[5];
    goto LAB_001f12be;
  }
  local_1e0 = param_1[9];
  uStack_1dc = param_1[10];
  local_1f4 = param_1[4];
  uStack_1f0 = param_1[5];
  uStack_1ec = param_1[6];
  uStack_1e8 = param_1[7];
  uStack_1e4 = param_1[8];
  FUN_001f2c04(param_1 + 0xb,&local_1f4,&local_1d8);
  piVar4 = (int *)param_1[0xb];
  piVar5 = (int *)param_1[0xc];
  if (piVar4 != piVar5) {
    do {
      iVar2 = *piVar4;
      if (iVar2 != 0) {
        local_190 = &PTR_FUN_0019220e_1_0057fc24;
        puStack_18c = param_1;
        local_188 = iVar2;
        local_180 = &local_190;
        FUN_0036faf8(iVar2,&local_190);
        if (&local_190 == local_180) {
          pcVar3 = (code *)(*local_180)[4];
LAB_001f136a:
          (*pcVar3)();
        }
        else if (local_180 != (undefined ***)0x0) {
          pcVar3 = (code *)(*local_180)[5];
          goto LAB_001f136a;
        }
        local_1a8 = &PTR_FUN_0019220e_1_0057fc64;
        puStack_1a4 = param_1;
        local_1a0 = iVar2;
        local_198 = &local_1a8;
        FUN_0036fb5c(iVar2,&local_1a8);
        if (&local_1a8 == local_198) {
          pcVar3 = (code *)(*local_198)[4];
        }
        else {
          if (local_198 == (undefined ***)0x0) goto LAB_001f133a;
          pcVar3 = (code *)(*local_198)[5];
        }
        (*pcVar3)();
      }
LAB_001f133a:
      piVar4 = piVar4 + 1;
    } while (piVar5 != piVar4);
  }
  iVar2 = FUN_001ed44a(*param_1,8);
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
                 "%s:%d: Invariant failure (%s).required triggering icon node missing. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",0x23f,
                 "triggeringNode");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  local_1c0 = &PTR_FUN_0019220e_1_0057fca4;
  local_1bc = param_1;
  local_1b0 = &local_1c0;
  FUN_0036fbc0(iVar2,&local_1c0);
  if (&local_1c0 == local_1b0) {
    pcVar3 = (code *)(*local_1b0)[4];
LAB_001f13c6:
    (*pcVar3)();
  }
  else if (local_1b0 != (undefined ***)0x0) {
    pcVar3 = (code *)(*local_1b0)[5];
    goto LAB_001f13c6;
  }
  local_1d4 = (code *)0x1f1601;
  uStack_1d0 = 0;
  local_1d8 = &PTR_FUN_0019220e_1_0057fce4;
  local_1cc = param_1;
  local_1c8 = &local_1d8;
  FUN_001ee290(*param_1,&local_1d8);
  if (&local_1d8 == local_1c8) {
    pcVar3 = (code *)(*local_1c8)[4];
  }
  else {
    if (local_1c8 == (undefined ***)0x0) goto LAB_001f1404;
    pcVar3 = (code *)(*local_1c8)[5];
  }
  (*pcVar3)();
LAB_001f1404:
  if ((int)__stack_chk_guard != local_28) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 001f1600  FUN_001f1600  size=204

void FUN_001f1600(undefined4 *param_1,undefined4 param_2)

{
  undefined4 extraout_r1;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  float fVar5;
  undefined8 uVar6;
  uint local_20;
  int iStack_1c;
  
  if (*(char *)((int)param_1 + 0xe1) != '\0') {
    puVar4 = (undefined4 *)param_1[0xc];
    for (puVar3 = (undefined4 *)param_1[0xb]; puVar3 != puVar4; puVar3 = puVar3 + 1) {
      uVar2 = *puVar3;
      uVar6 = FUN_0036f788(uVar2,param_2);
      param_2 = (undefined4)((ulonglong)uVar6 >> 0x20);
      if ((int)uVar6 != 0) {
        FUN_0036f66a(uVar2);
        param_2 = extraout_r1;
      }
    }
    *(undefined1 *)((int)param_1 + 0xe1) = 0;
  }
  if (*(char *)(param_1 + 0x25) != '\0') {
    std::__ndk1::chrono::steady_clock::now();
    iVar1 = param_1[0x27];
    if ((int)((iVar1 - iStack_1c) - (uint)((uint)param_1[0x26] < local_20)) < 0 !=
        (SBORROW4(iVar1,iStack_1c) !=
        SBORROW4(iVar1 - iStack_1c,(uint)((uint)param_1[0x26] < local_20)))) {
      if ((float)param_1[0x28] <= 0.0) {
        *(undefined1 *)(param_1 + 0x25) = 0;
        param_1[0x28] = 0x3f800000;
        FUN_0036f7aa(param_1[0x24],0x3f800000);
        FUN_001ee2f4(*param_1);
        *(undefined1 *)((int)param_1 + 0xe1) = 1;
      }
      else {
        fVar5 = (float)param_1[0x28] + -0.027777778;
        param_1[0x28] = fVar5;
        FUN_0036f7aa(param_1[0x24],fVar5);
      }
    }
  }
  FUN_001f17fa(param_1);
  if (param_1[0x39] != 0) {
    std::__ndk1::chrono::steady_clock::now();
    iVar1 = param_1[0x3b];
    if ((int)((iVar1 - iStack_1c) - (uint)((uint)param_1[0x3a] < local_20)) < 0 !=
        (SBORROW4(iVar1,iStack_1c) !=
        SBORROW4(iVar1 - iStack_1c,(uint)((uint)param_1[0x3a] < local_20)))) {
      FUN_001f3840(param_1[0x39]);
    }
  }
  return;
}


// ==== 001f16d0  FUN_001f16d0  size=298

void FUN_001f16d0(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  uint local_28;
  int iStack_24;
  
  piVar7 = *(int **)(param_1 + 0x30);
  for (piVar5 = *(int **)(param_1 + 0x2c); piVar5 != piVar7; piVar5 = piVar5 + 1) {
    iVar6 = *piVar5;
    if ((iVar6 != param_2) && (iVar3 = FUN_0036f928(iVar6), iVar3 != 0)) {
      FUN_0036f66a(iVar6,1);
    }
  }
  uVar1 = FUN_001a832c(param_2);
  uVar8 = *(uint *)(param_1 + 0x44);
  if (uVar8 != 0) {
    uVar2 = uVar8 - (uVar8 >> 1 & 0x55555555);
    uVar2 = (uVar2 & 0x33333333) + (uVar2 >> 2 & 0x33333333);
    uVar2 = (uVar2 + (uVar2 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
    if (uVar2 < 2) {
      uVar9 = uVar8 - 1 & uVar1;
    }
    else {
      uVar9 = uVar1;
      if (uVar8 <= uVar1) {
        FUN_0057a3fc(uVar1,uVar8);
        uVar9 = extraout_r1;
      }
    }
    piVar7 = *(int **)(*(int *)(param_1 + 0x40) + uVar9 * 4);
    if (piVar7 != (int *)0x0) {
      piVar5 = (int *)*piVar7;
    }
    if (piVar7 != (int *)0x0 && piVar5 != (int *)0x0) {
      if (uVar2 < 2) {
        do {
          if (uVar1 == piVar5[1]) {
            if (piVar5[2] == uVar1) goto LAB_001f1770;
          }
          else if ((piVar5[1] & uVar8 - 1) != uVar9) break;
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
      else {
        do {
          uVar2 = piVar5[1];
          if (uVar1 == uVar2) {
            if (piVar5[2] == uVar1) goto LAB_001f1770;
          }
          else {
            if (uVar8 <= uVar2) {
              FUN_0057a3fc(uVar2,uVar8);
              uVar2 = extraout_r1_00;
            }
            if (uVar2 != uVar9) break;
          }
          piVar5 = (int *)*piVar5;
        } while (piVar5 != (int *)0x0);
      }
    }
  }
  piVar5 = (int *)0x0;
LAB_001f1770:
  uVar4 = 2;
  if (piVar5 == (int *)0x0) {
    uVar4 = 1;
  }
  FUN_001f0c34(param_1,param_2,uVar4,0);
  *(undefined4 *)(param_1 + 0xa0) = 0x3f800000;
  std::__ndk1::chrono::steady_clock::now();
  *(uint *)(param_1 + 0x98) = local_28 + 250000000;
  *(uint *)(param_1 + 0x9c) = iStack_24 + (uint)(0xf1194d7f < local_28);
  *(undefined1 *)(param_1 + 0x94) = 1;
  return;
}


// ==== 001f17fa  FUN_001f17fa  size=196

void FUN_001f17fa(undefined4 *param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint local_18;
  int iStack_14;
  
  if ((uint)param_1[0x36] < (uint)((int)(param_1[0x31] - param_1[0x30]) >> 3)) {
    std::__ndk1::chrono::steady_clock::now();
    iVar7 = param_1[0x30];
    uVar2 = param_1[0x36];
    if (uVar2 < (uint)(param_1[0x31] - iVar7 >> 3)) {
      iVar5 = param_1[0x35];
      if ((int)((iVar5 - iStack_14) - (uint)((uint)param_1[0x34] < local_18)) < 0 !=
          (SBORROW4(iVar5,iStack_14) !=
          SBORROW4(iVar5 - iStack_14,(uint)((uint)param_1[0x34] < local_18)))) {
        iVar5 = *(int *)(iVar7 + uVar2 * 8 + 4);
        lVar1 = (ulonglong)*(uint *)(iVar7 + uVar2 * 8) * 1000000;
        uVar3 = (uint)lVar1;
        iVar7 = 0xb0;
        if ((uVar2 & 1) == 0) {
          iVar7 = 0xa8;
        }
        param_1[0x34] = uVar3 + local_18;
        uVar4 = *(undefined4 *)((int)param_1 + iVar7);
        param_1[0x35] =
             iVar5 * 1000000 + (int)((ulonglong)lVar1 >> 0x20) +
             iStack_14 + (uint)CARRY4(uVar3,local_18);
        uVar6 = *(undefined4 *)((int)param_1 + iVar7 + 4);
        param_1[0x36] = uVar2 + 1;
        param_1[0x2e] = uVar4;
        param_1[0x2f] = uVar6;
      }
    }
    FUN_001f0c34(param_1,param_1[9],param_1[0x2e],param_1[0x2f]);
    if ((uint)((int)(param_1[0x31] - param_1[0x30]) >> 3) <= (uint)param_1[0x36]) {
      FUN_001ee2f4(*param_1);
      (**(code **)(*(int *)param_1[1] + 4))();
      *(undefined1 *)((int)param_1 + 0xe1) = 1;
      return;
    }
    FUN_001ede58();
  }
  return;
}


// ==== 001f18be  FUN_001f18be  size=150

int * FUN_001f18be(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *param_1;
  if (iVar5 != 0) {
    iVar4 = iVar5;
    iVar2 = param_1[1];
    if (param_1[1] != iVar5) {
      do {
        iVar4 = *(int *)(iVar2 + -0xc);
        if (iVar4 != 0) {
          iVar3 = *(int *)(iVar2 + -8);
          iVar1 = iVar4;
          if (iVar3 != iVar4) {
            do {
              iVar3 = iVar3 + -300;
              FUN_001a483c(iVar2 + -4,iVar3);
            } while (iVar4 != iVar3);
            iVar1 = *(int *)(iVar2 + -0xc);
          }
          *(int *)(iVar2 + -8) = iVar4;
          __wrap__ZdlPv(iVar1);
        }
        iVar4 = iVar2 + -300;
        FUN_00372980(iVar2 + -0x78);
        FUN_00372980(iVar2 + -0xac);
        FUN_00372980(iVar2 + -0xd0);
        FUN_00372980(iVar2 + -0x104);
        FUN_00372980(iVar2 + -0x128);
        iVar2 = iVar4;
      } while (iVar4 != iVar5);
      iVar4 = *param_1;
    }
    param_1[1] = iVar5;
    __wrap__ZdlPv(iVar4);
  }
  return param_1;
}


// ==== 001f1954  FUN_001f1954  size=34

int FUN_001f1954(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) !=
       "NSt6__ndk110shared_ptrI7TextureE27__shared_ptr_default_deleteIS1_S1_EE") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "NSt6__ndk110shared_ptrI7TextureE27__shared_ptr_default_deleteIS1_S1_EE"),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 0xc;
}


// ==== 001f197c  FUN_001f197c  size=384

undefined4 * FUN_001f197c(undefined4 *param_1,undefined4 *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  iVar2 = param_2[2];
  param_1[2] = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  uVar4 = *(undefined8 *)(param_2 + 5);
  *(undefined8 *)(param_1 + 3) = *(undefined8 *)(param_2 + 3);
  *(undefined8 *)(param_1 + 5) = uVar4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 7));
  param_1[10] = param_2[10];
  iVar2 = param_2[0xb];
  param_1[0xb] = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  uVar4 = *(undefined8 *)(param_2 + 0xe);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 0xe) = uVar4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 0x10));
  uVar4 = *(undefined8 *)(param_2 + 0x15);
  *(undefined8 *)(param_1 + 0x13) = *(undefined8 *)(param_2 + 0x13);
  *(undefined8 *)(param_1 + 0x15) = uVar4;
  param_1[0x17] = param_2[0x17];
  iVar2 = param_2[0x18];
  param_1[0x18] = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  uVar4 = *(undefined8 *)(param_2 + 0x1b);
  *(undefined8 *)(param_1 + 0x19) = *(undefined8 *)(param_2 + 0x19);
  *(undefined8 *)(param_1 + 0x1b) = uVar4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 0x1d));
  param_1[0x20] = param_2[0x20];
  iVar2 = param_2[0x21];
  param_1[0x21] = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  uVar4 = *(undefined8 *)(param_2 + 0x24);
  *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
  *(undefined8 *)(param_1 + 0x24) = uVar4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 0x26));
  uVar4 = *(undefined8 *)(param_2 + 0x2b);
  *(undefined8 *)(param_1 + 0x29) = *(undefined8 *)(param_2 + 0x29);
  *(undefined8 *)(param_1 + 0x2b) = uVar4;
  param_1[0x2d] = param_2[0x2d];
  iVar2 = param_2[0x2e];
  param_1[0x2e] = iVar2;
  if (iVar2 != 0) {
    piVar3 = (int *)(iVar2 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
  }
  uVar4 = *(undefined8 *)(param_2 + 0x31);
  *(undefined8 *)(param_1 + 0x2f) = *(undefined8 *)(param_2 + 0x2f);
  *(undefined8 *)(param_1 + 0x31) = uVar4;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)(param_1 + 0x33));
  memcpy(param_1 + 0x36,param_2 + 0x36,0x48);
  FUN_001f1c26(param_1 + 0x48,param_2 + 0x48);
  return param_1;
}


// ==== 001f1c26  FUN_001f1c26  size=112

int * FUN_001f1c26(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    iVar2 = param_2[1] - *param_2 >> 2;
    if (0xda740d < (uint)(iVar2 * -0x69d0369d)) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar1 = __wrap__Znwj();
    *param_1 = iVar1;
    param_1[1] = iVar1;
    param_1[2] = iVar2 * 4 + iVar1;
    iVar3 = param_2[1];
    for (iVar2 = *param_2; iVar2 != iVar3; iVar2 = iVar2 + 300) {
      FUN_001f197c(iVar1,iVar2);
      iVar1 = iVar1 + 300;
    }
    param_1[1] = iVar1;
  }
  return param_1;
}


// ==== 001f1cdc  FUN_001f1cdc  size=220

undefined4 FUN_001f1cdc(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint local_24 [2];
  char *local_1c;
  undefined4 local_18;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  uVar3 = *param_2;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
               "QAM button \"mic mute\" clicked");
  iVar1 = FUN_001f09d8(puVar2,uVar3);
  if ((iVar1 == 0) && (iVar1 = FUN_001f0aaa(puVar2,uVar3), iVar1 == 0)) {
    iVar1 = (**(code **)(*(int *)puVar2[1] + 0x20))();
    if (iVar1 == 1) {
      local_24[0] = FUN_001a832c(uVar3);
      FUN_001c703c(puVar2 + 0x10,local_24);
    }
    else {
      local_18 = FUN_001a832c(uVar3);
      FUN_001a65f6(local_24,puVar2 + 0x10,&local_18,&local_18);
    }
    (**(code **)(*(int *)puVar2[1] + 8))();
  }
  (**(code **)(*(int *)puVar2[2] + 8))((int *)puVar2[2],"select1",0x3f800000,"QAM select",0,0);
  FUN_001f16d0(puVar2,uVar3);
  (**(code **)(*(int *)puVar2[1] + 0x1c))();
  uVar3 = *puVar2;
  local_1c = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_1c,"microphone mute",0x10);
  local_24[1] = 0xf;
  local_24[0] = 0x11;
  FUN_001edb98(uVar3,local_24);
  if ((local_24[0] & 1) != 0) {
    __wrap__ZdlPv(local_1c);
  }
  return 1;
}


// ==== 001f1de4  FUN_001f1de4  size=34

int FUN_001f1de4(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE3$_0") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE3$_0"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001f1e4c  FUN_001f1e4c  size=90

void FUN_001f1e4c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_1c;
  undefined4 local_18 [2];
  
  uVar4 = *param_2;
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = FUN_0036f928(uVar4);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(iVar3 + 4) + 0x20))();
    if (iVar1 == 1) {
      local_1c = FUN_001a832c(uVar4);
      FUN_001a65f6(local_18,iVar3 + 0x40,&local_1c,&local_1c);
      uVar2 = 2;
    }
    else {
      local_18[0] = FUN_001a832c(uVar4);
      FUN_001c703c(iVar3 + 0x40,local_18);
      uVar2 = 0;
    }
    FUN_001f0c34(iVar3,uVar4,uVar2,0);
  }
  return;
}


// ==== 001f1f10  FUN_001f1f10  size=324

undefined4 FUN_001f1f10(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint local_28 [2];
  char *local_20;
  undefined4 local_1c;
  
  puVar4 = *(undefined4 **)(param_1 + 4);
  uVar5 = *param_2;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
               "QAM button \"video capture\" clicked");
  iVar1 = (**(code **)(*(int *)puVar4[1] + 0x24))();
  iVar2 = FUN_001f09d8(puVar4,uVar5);
  if (iVar2 == 0) {
    uVar3 = FUN_001f0aaa(puVar4,uVar5);
    uVar3 = uVar3 ^ 1;
  }
  else {
    uVar3 = 0;
  }
  if ((iVar1 == 2) || (uVar3 != 0)) {
    if (iVar1 == 2) {
      local_28[0] = FUN_001a832c(uVar5);
      FUN_001c703c(puVar4 + 0x10,local_28);
    }
    else {
      local_1c = FUN_001a832c(uVar5);
      FUN_001a65f6(local_28,puVar4 + 0x10,&local_1c,&local_1c);
    }
    (**(code **)(*(int *)puVar4[1] + 0xc))();
  }
  (**(code **)(*(int *)puVar4[2] + 8))((int *)puVar4[2],"select1",0x3f800000,"QAM select",0,0);
  FUN_001f16d0(puVar4,uVar5);
  (**(code **)(*(int *)puVar4[1] + 0x1c))();
  if (iVar1 == 2) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
                 "QAM: end videoshot");
    uVar5 = *puVar4;
    local_20 = (char *)__wrap__Znwj(0x10);
    builtin_strncpy(local_20,"end videoshot",0xe);
    local_28[1] = 0xd;
    local_28[0] = 0x11;
    FUN_001edb98(uVar5,local_28);
  }
  else {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
                 "QAM: start videoshot");
    uVar5 = *puVar4;
    local_20 = (char *)__wrap__Znwj(0x10);
    builtin_strncpy(local_20,"start videoshot",0x10);
    local_28[1] = 0xf;
    local_28[0] = 0x11;
    FUN_001edb98(uVar5,local_28);
  }
  if ((local_28[0] & 1) != 0) {
    __wrap__ZdlPv(local_20);
  }
  return 1;
}


// ==== 001f2090  FUN_001f2090  size=34

int FUN_001f2090(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE3$_2") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE3$_2"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001f20f8  FUN_001f20f8  size=90

void FUN_001f20f8(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_1c;
  undefined4 local_18 [2];
  
  iVar4 = *(int *)(param_1 + 4);
  uVar5 = *param_2;
  iVar1 = (**(code **)(**(int **)(iVar4 + 4) + 0x24))();
  iVar2 = FUN_0036f928(uVar5);
  if (iVar2 != 0) {
    if (iVar1 == 2) {
      local_1c = FUN_001a832c(uVar5);
      FUN_001a65f6(local_18,iVar4 + 0x40,&local_1c,&local_1c);
      uVar3 = 2;
    }
    else {
      local_18[0] = FUN_001a832c(uVar5);
      FUN_001c703c(iVar4 + 0x40,local_18);
      uVar3 = 0;
    }
    FUN_001f0c34(iVar4,uVar5,uVar3,0);
  }
  return;
}


// ==== 001f21bc  FUN_001f21bc  size=196

undefined4 FUN_001f21bc(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint local_1c [2];
  char *local_14;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  uVar3 = *param_2;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
               "QAM button \"passthrough\" clicked");
  iVar1 = FUN_001f09d8(puVar2,uVar3);
  if ((((iVar1 == 0) && (iVar1 = FUN_001f0aaa(puVar2,uVar3), iVar1 == 0)) ||
      (iVar1 = (**(code **)(*(int *)puVar2[1] + 0x28))(), iVar1 == 2)) ||
     (iVar1 = (**(code **)(*(int *)puVar2[1] + 0x2c))(), iVar1 == 2)) {
    (**(code **)(*(int *)puVar2[1] + 0x10))();
  }
  uVar4 = *puVar2;
  local_14 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_14,"passthrough on-demand",0x16);
  local_1c[1] = 0x15;
  local_1c[0] = 0x21;
  FUN_001edb98(uVar4,local_1c);
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  (**(code **)(*(int *)puVar2[2] + 8))((int *)puVar2[2],"select1",0x3f800000,"QAM select",0,0);
  FUN_001f16d0(puVar2,uVar3);
  (**(code **)(*(int *)puVar2[1] + 0x1c))();
  return 1;
}


// ==== 001f22ac  FUN_001f22ac  size=34

int FUN_001f22ac(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE3$_4") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE3$_4"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001f2314  FUN_001f2314  size=102

void FUN_001f2314(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_1c;
  undefined4 local_18 [2];
  
  uVar4 = *param_2;
  iVar3 = *(int *)(param_1 + 4);
  iVar1 = FUN_0036f928(uVar4);
  if (iVar1 != 0) {
    iVar1 = (**(code **)(**(int **)(iVar3 + 4) + 0x28))();
    if ((iVar1 == 2) || (iVar1 = (**(code **)(**(int **)(iVar3 + 4) + 0x2c))(), iVar1 == 2)) {
      local_1c = FUN_001a832c(uVar4);
      FUN_001a65f6(local_18,iVar3 + 0x40,&local_1c,&local_1c);
      uVar2 = 2;
    }
    else {
      local_18[0] = FUN_001a832c(uVar4);
      FUN_001c703c(iVar3 + 0x40,local_18);
      uVar2 = 0;
    }
    FUN_001f0c34(iVar3,uVar4,uVar2,0);
  }
  return;
}


// ==== 001f23e4  FUN_001f23e4  size=144

undefined4 FUN_001f23e4(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte local_20 [8];
  undefined4 local_18;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  uVar3 = *param_2;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
               "QAM button \"oculus\" clicked");
  iVar1 = FUN_001f09d8(puVar2,uVar3);
  if ((iVar1 == 0) && (iVar1 = FUN_001f0aaa(puVar2,uVar3), iVar1 == 0)) {
    (*(code *)**(undefined4 **)puVar2[1])();
  }
  (**(code **)(*(int *)puVar2[2] + 8))((int *)puVar2[2],"select1",0x3f800000,"QAM select",0,0);
  FUN_001f16d0(puVar2,uVar3);
  (**(code **)(*(int *)puVar2[1] + 0x1c))();
  local_20[5] = 0;
  local_20[1] = 0x68;
  local_20[2] = 0x6f;
  local_20[3] = 0x6d;
  local_20[4] = 0x65;
  local_20[0] = 8;
  FUN_001edb98(*puVar2,local_20);
  if ((local_20[0] & 1) != 0) {
    __wrap__ZdlPv(local_18);
  }
  return 1;
}


// ==== 001f249c  FUN_001f249c  size=34

int FUN_001f249c(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE3$_6") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE3$_6"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001f2504  FUN_001f2504  size=34

void FUN_001f2504(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  uVar3 = *param_2;
  uVar2 = *(undefined4 *)(param_1 + 4);
  iVar1 = FUN_0036f928(uVar3);
  if (iVar1 == 0) {
    return;
  }
  FUN_001f0c34(uVar2,uVar3,0,0);
  return;
}


// ==== 001f2590  FUN_001f2590  size=154

/* WARNING: Removing unreachable block (ram,0x001f261e) */

undefined4 FUN_001f2590(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  uVar3 = *param_2;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
               "QAM button \"assistant\" clicked");
  iVar1 = FUN_001f09d8(puVar2,uVar3);
  if ((iVar1 == 0) && (iVar1 = FUN_001f0aaa(puVar2,uVar3), iVar1 == 0)) {
    (**(code **)(*(int *)puVar2[1] + 0x14))((int *)puVar2[1],"quickactions");
  }
  (**(code **)(*(int *)puVar2[2] + 8))((int *)puVar2[2],"select1",0x3f800000,"QAM select",0,0);
  FUN_001f16d0(puVar2,uVar3);
  (**(code **)(*(int *)puVar2[1] + 0x1c))();
  FUN_001edb98(*puVar2);
  return 1;
}


// ==== 001f2658  FUN_001f2658  size=34

int FUN_001f2658(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE3$_8") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE3$_8"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001f26c0  FUN_001f26c0  size=34

int FUN_001f26c0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE3$_9") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),"ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE3$_9"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001f2728  FUN_001f2728  size=324

undefined4 FUN_001f2728(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  byte local_50;
  undefined4 uStack_4f;
  undefined4 uStack_4b;
  undefined1 local_47;
  undefined2 uStack_46;
  undefined4 uStack_44;
  undefined8 local_40;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_30;
  undefined8 local_28;
  undefined4 local_20;
  
  puVar6 = *(undefined4 **)(param_1 + 4);
  iVar4 = *param_2;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
               "QAM button \"reorient\" clicked");
  iVar1 = FUN_001f09d8(puVar6,iVar4);
  if ((iVar1 == 0) && (iVar1 = FUN_001f0aaa(puVar6,iVar4), iVar1 == 0)) {
    piVar3 = (int *)puVar6[0xc];
    for (piVar5 = (int *)puVar6[0xb]; piVar5 != piVar3; piVar5 = piVar5 + 1) {
      iVar1 = *piVar5;
      if ((iVar1 != iVar4) && (iVar2 = FUN_0036f928(iVar1), iVar2 != 0)) {
        FUN_0036f66a(iVar1,1);
      }
    }
    (**(code **)(*(int *)puVar6[2] + 8))((int *)puVar6[2],"select1",0x3f800000,"QAM select",0,0);
    FUN_001f28d8(&local_50,&DAT_00688614,2,0,0,0);
    *(ulonglong *)(puVar6 + 0x2a) = CONCAT35((undefined3)uStack_4b,CONCAT41(uStack_4f,local_50));
    *(ulonglong *)(puVar6 + 0x2c) =
         CONCAT44(uStack_44,CONCAT22(uStack_46,CONCAT11(local_47,uStack_4b._3_1_)));
    *(undefined8 *)(puVar6 + 0x2e) = local_40;
    if (puVar6[0x30] != 0) {
      puVar6[0x31] = puVar6[0x30];
      __wrap__ZdlPv();
      puVar6[0x30] = 0;
      puVar6[0x31] = 0;
      puVar6[0x32] = 0;
    }
    puVar6[0x30] = local_38;
    puVar6[0x31] = local_34;
    puVar6[0x32] = uStack_30;
    puVar6[0x36] = local_20;
    *(undefined8 *)(puVar6 + 0x34) = local_28;
  }
  else {
    (**(code **)(*(int *)puVar6[2] + 8))((int *)puVar6[2],"select1",0x3f800000,"QAM select",0,0);
    FUN_001f16d0(puVar6,iVar4);
    (**(code **)(*(int *)puVar6[1] + 0x1c))();
  }
  uStack_4b = 0x746e6569;
  uStack_4f = 0x726f6572;
  local_47 = 0;
  local_50 = 0x10;
  FUN_001edb98(*puVar6,&local_50);
  if ((local_50 & 1) != 0) {
    __wrap__ZdlPv(CONCAT22(uStack_46,CONCAT11(local_47,uStack_4b._3_1_)));
  }
  return 1;
}


// ==== 001f28a0  FUN_001f28a0  size=34

int FUN_001f28a0(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE4$_10") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE4$_10"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001f28d8  FUN_001f28d8  size=262

undefined4 *
FUN_001f28d8(undefined4 *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  void *__dest;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  size_t __n;
  void *__src;
  uint uVar9;
  
  param_1[2] = param_5;
  param_1[3] = param_6;
  *param_1 = param_3;
  param_1[1] = param_4;
  puVar2 = param_1 + 6;
  *puVar2 = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  puVar8 = (undefined4 *)*param_2;
  puVar4 = (undefined4 *)param_2[1];
  if (puVar8 == puVar4) {
    return param_1;
  }
  puVar5 = (undefined4 *)0x0;
  do {
    __src = (void *)*puVar2;
    __n = (int)puVar5 - (int)__src;
    uVar1 = (int)__n >> 3;
    uVar9 = uVar1 + 1;
    if (0x1fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    if (uVar9 <= (uint)((int)__n >> 2)) {
      uVar9 = (int)__n >> 2;
    }
    if (0xffffffe < uVar1) {
      uVar9 = 0x1fffffff;
    }
    if (uVar9 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (0x1fffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      __dest = (void *)__wrap__Znwj(uVar9 << 3);
    }
    uVar7 = puVar8[1];
    *(undefined4 *)((int)__dest + uVar1 * 8) = *puVar8;
    *(undefined4 *)((int)__dest + uVar1 * 8 + 4) = uVar7;
    if (0 < (int)__n) {
      memcpy(__dest,__src,__n);
      __src = (void *)*puVar2;
    }
    param_1[8] = (void *)((int)__dest + uVar9 * 8);
    param_1[6] = __dest;
    param_1[7] = (int)__dest + uVar1 * 8 + 8;
    puVar3 = puVar8;
    if (__src != (void *)0x0) {
      __wrap__ZdlPv(__src);
    }
    while( true ) {
      if (puVar4 + -2 == puVar3) {
        return param_1;
      }
      puVar8 = puVar3 + 2;
      puVar6 = (undefined4 *)param_1[7];
      puVar5 = (undefined4 *)param_1[8];
      if (puVar6 == puVar5) break;
      uVar7 = puVar3[3];
      *puVar6 = *puVar8;
      puVar6[1] = uVar7;
      param_1[7] = puVar6 + 2;
      puVar3 = puVar8;
    }
  } while( true );
}


// ==== 001f2a04  FUN_001f2a04  size=24

void FUN_001f2a04(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)__wrap__Znwj(8);
  uVar2 = *(undefined4 *)(param_1 + 4);
  *puVar1 = &PTR_FUN_0019220e_1_0057fb64;
  puVar1[1] = uVar2;
  return;
}


// ==== 001f2a34  FUN_001f2a34  size=34

int FUN_001f2a34(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE4$_11") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE4$_11"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001f2a9c  FUN_001f2a9c  size=154

/* WARNING: Removing unreachable block (ram,0x001f2b2a) */

undefined4 FUN_001f2a9c(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = *(undefined4 **)(param_1 + 4);
  uVar3 = *param_2;
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
               "QAM button \"bugreport\" clicked");
  iVar1 = FUN_001f09d8(puVar2,uVar3);
  if ((iVar1 == 0) && (iVar1 = FUN_001f0aaa(puVar2,uVar3), iVar1 == 0)) {
    (**(code **)(*(int *)puVar2[1] + 0x18))((int *)puVar2[1],"quickactions");
  }
  (**(code **)(*(int *)puVar2[2] + 8))((int *)puVar2[2],"select1",0x3f800000,"QAM select",0,0);
  FUN_001f16d0(puVar2,uVar3);
  (**(code **)(*(int *)puVar2[1] + 0x1c))();
  FUN_001edb98(*puVar2);
  return 1;
}


// ==== 001f2b64  FUN_001f2b64  size=34

int FUN_001f2b64(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE4$_12") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE4$_12"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001f2bcc  FUN_001f2bcc  size=34

int FUN_001f2bcc(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE4$_13") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE4$_13"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001f2c04  FUN_001f2c04  size=216

void FUN_001f2c04(undefined4 *param_1,void *param_2,void *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  void *pvVar4;
  size_t sVar5;
  void *__src;
  
  pvVar4 = (void *)*param_1;
  iVar2 = param_1[2];
  sVar5 = (int)param_3 - (int)param_2;
  uVar3 = (int)sVar5 >> 2;
  if (uVar3 <= (uint)(iVar2 - (int)pvVar4 >> 2)) {
    uVar1 = param_1[1] - (int)pvVar4 >> 2;
    __src = param_3;
    if (uVar1 < uVar3) {
      __src = (void *)((int)param_2 + (param_1[1] - (int)pvVar4));
    }
    sVar5 = (int)__src - (int)param_2;
    if (sVar5 != 0) {
      memmove(pvVar4,param_2,sVar5);
    }
    if (uVar1 < uVar3) {
      pvVar4 = (void *)param_1[1];
      sVar5 = (int)param_3 - (int)__src;
      if (0 < (int)sVar5) {
        memcpy(pvVar4,__src,sVar5);
        pvVar4 = (void *)((int)pvVar4 + sVar5);
      }
      param_1[1] = pvVar4;
      return;
    }
    param_1[1] = (int)pvVar4 + sVar5;
    return;
  }
  if (pvVar4 != (void *)0x0) {
    param_1[1] = pvVar4;
    __wrap__ZdlPv(pvVar4);
    iVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (int)sVar5) {
    if (uVar3 <= (uint)(iVar2 >> 1)) {
      uVar3 = iVar2 >> 1;
    }
    if (0x1ffffffe < (uint)(iVar2 >> 2)) {
      uVar3 = 0x3fffffff;
    }
    if (uVar3 < 0x40000000) {
      pvVar4 = (void *)__wrap__Znwj(uVar3 << 2);
      *param_1 = pvVar4;
      param_1[1] = pvVar4;
      param_1[2] = (void *)((int)pvVar4 + uVar3 * 4);
      if (0 < (int)sVar5) {
        memcpy(pvVar4,param_2,sVar5);
        pvVar4 = (void *)((int)pvVar4 + sVar5);
      }
      param_1[1] = pvVar4;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  std::__ndk1::__vector_base_common<true>::__throw_length_error();
}


// ==== 001f2cdc  FUN_001f2cdc  size=26

void FUN_001f2cdc(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  puVar1 = (undefined4 *)__wrap__Znwj(0xc);
  uVar2 = *(undefined4 *)(param_1 + 4);
  uVar3 = *(undefined4 *)(param_1 + 8);
  *puVar1 = &PTR_FUN_0019220e_1_0057fc24;
  puVar1[1] = uVar2;
  puVar1[2] = uVar3;
  return;
}


// ==== 001f2d14  FUN_001f2d14  size=346

bool FUN_001f2d14(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int *unaff_r11;
  
  iVar10 = *(int *)(param_1 + 8);
  iVar6 = *param_2;
  if (iVar10 == iVar6) {
    iVar9 = *(int *)(param_1 + 4);
    uVar1 = FUN_001a832c(iVar6);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
                 "LayoutTreeNode OnHoverEnter id: %d",uVar1);
    uVar1 = *(undefined4 *)(param_1 + 8);
    uVar2 = FUN_001a832c(uVar1);
    uVar8 = *(uint *)(iVar9 + 0x44);
    if (uVar8 == 0) {
      unaff_r11 = (int *)0x0;
    }
    else {
      uVar3 = uVar8 - (uVar8 >> 1 & 0x55555555);
      uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
      uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar3 < 2) {
        uVar7 = uVar8 - 1 & uVar2;
      }
      else {
        uVar7 = uVar2;
        if (uVar8 <= uVar2) {
          FUN_0057a3fc(uVar2,uVar8);
          uVar7 = extraout_r1;
        }
      }
      piVar4 = *(int **)(*(int *)(iVar9 + 0x40) + uVar7 * 4);
      if (piVar4 != (int *)0x0) {
        unaff_r11 = (int *)*piVar4;
      }
      if (piVar4 != (int *)0x0 && unaff_r11 != (int *)0x0) {
        if (uVar3 < 2) {
          do {
            if (uVar2 == unaff_r11[1]) {
              if (unaff_r11[2] == uVar2) goto LAB_001f2e30;
            }
            else if ((unaff_r11[1] & uVar8 - 1) != uVar7) break;
            unaff_r11 = (int *)*unaff_r11;
          } while (unaff_r11 != (int *)0x0);
        }
        else {
          do {
            uVar3 = unaff_r11[1];
            if (uVar2 == uVar3) {
              if (unaff_r11[2] == uVar2) goto LAB_001f2e30;
            }
            else {
              if (uVar8 <= uVar3) {
                FUN_0057a3fc(uVar3,uVar8);
                uVar3 = extraout_r1_00;
              }
              if (uVar3 != uVar7) break;
            }
            unaff_r11 = (int *)*unaff_r11;
          } while (unaff_r11 != (int *)0x0);
        }
        unaff_r11 = (int *)0x0;
      }
      else {
        unaff_r11 = (int *)0x0;
      }
    }
LAB_001f2e30:
    uVar5 = 3;
    if (unaff_r11 == (int *)0x0) {
      uVar5 = 1;
    }
    FUN_001f0c34(iVar9,uVar1,uVar5,0);
    (**(code **)(**(int **)(iVar9 + 8) + 8))
              (*(int **)(iVar9 + 8),"hover1",0x3f800000,"QAM hover",0,0);
  }
  return iVar10 == iVar6;
}


// ==== 001f2e80  FUN_001f2e80  size=34

int FUN_001f2e80(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE4$_14") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE4$_14"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001f2ef0  FUN_001f2ef0  size=264

bool FUN_001f2ef0(int *param_1,int *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint extraout_r1;
  uint extraout_r1_00;
  int iVar5;
  int *piVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  
  iVar9 = param_1[2];
  iVar8 = *param_2;
  if (iVar9 == iVar8) {
    piVar6 = (int *)param_1[1];
    uVar1 = FUN_001a832c(iVar8);
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
                 "LayoutTreeNode OnHoverExit id: %d",uVar1);
    iVar5 = param_1[2];
    uVar2 = FUN_001a832c(iVar5);
    uVar7 = piVar6[0x11];
    if (uVar7 != 0) {
      uVar3 = uVar7 - (uVar7 >> 1 & 0x55555555);
      uVar3 = (uVar3 & 0x33333333) + (uVar3 >> 2 & 0x33333333);
      uVar3 = (uVar3 + (uVar3 >> 4) & 0xf0f0f0f) * 0x1010101 >> 0x18;
      if (uVar3 < 2) {
        uVar10 = uVar7 - 1 & uVar2;
      }
      else {
        uVar10 = uVar2;
        if (uVar7 <= uVar2) {
          FUN_0057a3fc(uVar2,uVar7);
          param_1 = piVar6;
          uVar10 = extraout_r1;
        }
      }
      piVar4 = *(int **)(piVar6[0x10] + uVar10 * 4);
      if (piVar4 != (int *)0x0) {
        param_1 = (int *)*piVar4;
      }
      if (piVar4 != (int *)0x0 && param_1 != (int *)0x0) {
        if (uVar3 < 2) {
          do {
            if (uVar2 == param_1[1]) {
              if (param_1[2] == uVar2) goto LAB_001f2f8a;
            }
            else if ((param_1[1] & uVar7 - 1) != uVar10) break;
            param_1 = (int *)*param_1;
          } while (param_1 != (int *)0x0);
        }
        else {
          do {
            uVar3 = param_1[1];
            if (uVar2 == uVar3) {
              if (param_1[2] == uVar2) goto LAB_001f2f8a;
            }
            else {
              if (uVar7 <= uVar3) {
                FUN_0057a3fc(uVar3,uVar7);
                uVar3 = extraout_r1_00;
              }
              if (uVar3 != uVar10) break;
            }
            param_1 = (int *)*param_1;
          } while (param_1 != (int *)0x0);
        }
      }
    }
    param_1 = (int *)0x0;
LAB_001f2f8a:
    FUN_001f0c34(piVar6,iVar5,(uint)(param_1 != (int *)0x0) << 1,0);
  }
  return iVar9 == iVar8;
}


// ==== 001f3000  FUN_001f3000  size=34

int FUN_001f3000(int param_1,int param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 4) != "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE4$_15") &&
     (iVar1 = strcmp(*(char **)(param_2 + 4),
                     "ZN24QuickActionsMenuLayoutV216SetEventHandlersEvE4$_15"), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 4;
}


// ==== 001f3068  FUN_001f3068  size=70

undefined4 FUN_001f3068(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 4);
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuLayoutV2.cpp",
               "QAM fast home click");
  (**(code **)(**(int **)(iVar1 + 8) + 8))
            (*(int **)(iVar1 + 8),"select1",0x3f800000,"QAM select",0,0);
  (**(code **)**(undefined4 **)(iVar1 + 4))();
  (**(code **)(**(int **)(iVar1 + 4) + 0x1c))();
  return 1;
}


// ==== 001f3474  FUN_001f3474  size=192

undefined4 *
FUN_001f3474(undefined4 *param_1,int *param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int local_1c;
  int *piStack_18;
  
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[3] = 0;
  *param_1 = &PTR_FUN_001f378c_1_0057fd3c;
  param_1[1] = 0;
  iVar2 = *param_2;
  param_1[4] = iVar2;
  iVar5 = param_2[1];
  param_1[5] = iVar5;
  if (iVar5 != 0) {
    piVar3 = (int *)(iVar5 + 4);
    do {
      ExclusiveAccess(piVar3);
      bVar1 = (bool)hasExclusiveAccess(piVar3);
    } while (!bVar1);
    *piVar3 = *piVar3 + 1;
    iVar2 = param_1[4];
  }
  param_1[7] = param_3;
  param_1[6] = 0x3f000000;
  if (iVar2 != 0) {
    local_1c = *param_2;
    piVar3 = (int *)param_2[1];
    if (piVar3 != (int *)0x0) {
      piVar4 = piVar3 + 1;
      do {
        ExclusiveAccess(piVar4);
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = *piVar4 + 1;
    }
    piStack_18 = piVar3;
    FUN_001f35b8(param_1,param_4,param_5,&local_1c);
    if (piVar3 != (int *)0x0) {
      piVar4 = piVar3 + 1;
      DataMemoryBarrier(0x1b);
      do {
        ExclusiveAccess(piVar4);
        iVar2 = *piVar4;
        bVar1 = (bool)hasExclusiveAccess(piVar4);
      } while (!bVar1);
      *piVar4 = iVar2 + -1;
      DataMemoryBarrier(0x1b);
      if (iVar2 == 0) {
        (**(code **)(*piVar3 + 8))(piVar3);
        std::__ndk1::__shared_weak_count::__release_weak();
        return param_1;
      }
    }
    return param_1;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuTooltip.cpp",
               "%s:%d: Invariant failure (%s).Must submit a valid TransformNode. Check caller.",
               "arvr/apps/SystemShell/VrShell/Src/Input/QuickActionsMenuTooltip.cpp",0x18,
               "parentNode");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002aec00  FUN_002aec00  size=826

int FUN_002aec00(int param_1,int *param_2,byte *param_3,undefined4 param_4,byte *param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  byte *pbVar5;
  uint uVar6;
  byte *pbVar7;
  undefined1 auStack_13c [92];
  uint local_e0;
  undefined4 local_dc;
  char *local_d8;
  uint local_d4;
  undefined4 local_d0;
  char *local_cc;
  byte local_c8 [8];
  undefined4 local_c0;
  byte local_bc;
  undefined *local_bb;
  undefined4 local_b4;
  byte local_b0 [8];
  undefined4 local_a8;
  byte *local_a4;
  byte *local_a0;
  uint local_98;
  undefined4 uStack_94;
  undefined4 local_90;
  uint local_88;
  undefined4 uStack_84;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 uStack_74;
  int local_70;
  undefined4 local_68;
  byte *pbStack_64;
  byte *local_60;
  undefined4 local_5c;
  undefined4 local_58;
  byte *pbStack_54;
  undefined4 local_50;
  uint local_4c;
  int local_48;
  byte *pbStack_44;
  byte *pbStack_40;
  uint local_3c;
  byte *pbStack_38;
  byte *pbStack_34;
  uint uStack_30;
  
  iVar2 = FUN_004c4c2a(param_3,"systemux://assistant");
  if (iVar2 != 0) {
    pbStack_64 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_60 = *(byte **)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    local_5c = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_78 = 0;
    uStack_74 = 0;
    local_68 = 0;
    local_48 = 0;
    local_58 = 0;
    pbVar5 = *(byte **)(param_3 + 8);
    local_70 = 0;
    if ((*param_3 & 1) == 0) {
      pbVar5 = param_3 + 1;
    }
    pbStack_54 = pbStack_64;
    local_50 = local_60;
    local_4c = local_5c;
    pbStack_44 = pbStack_64;
    pbStack_40 = local_60;
    local_3c = local_5c;
    pbStack_38 = pbStack_64;
    pbStack_34 = local_60;
    uStack_30 = local_5c;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)&local_78,(uint)pbVar5);
    bVar1 = *param_5;
    uVar6 = *(uint *)(param_5 + 4);
    if ((bVar1 & 1) == 0) {
      uVar6 = (uint)(bVar1 >> 1);
    }
    if (uVar6 != 0) {
      pbVar5 = *(byte **)(param_5 + 8);
      if ((bVar1 & 1) == 0) {
        pbVar5 = param_5 + 1;
      }
      std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
      append((char *)&local_78,(uint)pbVar5);
      iVar3 = local_70;
      if ((local_78 & 1) == 0) {
        iVar3 = (int)&local_78 + 1;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemAssistant.cpp",
                   "Assistant got split uri in targetComponent, full URI: %s",iVar3);
    }
    iVar3 = FUN_0048306c(&local_78,&local_68);
    if (iVar3 != 0) {
      iVar3 = local_48;
      if (((uint)local_50 & 1) == 0) {
        iVar3 = (int)&local_50 + 1;
      }
      pbVar5 = local_60;
      if ((local_68 & 1) == 0) {
        pbVar5 = (byte *)((int)&local_68 + 1);
      }
      pbVar7 = pbStack_54;
      if ((local_5c & 1) == 0) {
        pbVar7 = (byte *)((int)&local_5c + 1);
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemAssistant.cpp",
                   "Assistant parsed URI, scheme = %s, host = %s, path = %s",pbVar5,pbVar7,iVar3);
      uVar6 = local_4c;
      if (((uint)local_50 & 1) == 0) {
        uVar6 = (uint)local_50 >> 1 & 0x7f;
      }
      if ((uVar6 == 6) &&
         (iVar3 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_50,0,(char *)0xffffffff,0x987b3), pbVar5 = pbStack_34,
         iVar3 == 0)) {
        local_88 = 0;
        uStack_84 = 0;
        local_80 = 0;
        local_98 = 0;
        uStack_94 = 0;
        local_90 = 0;
        for (pbVar7 = pbStack_38; pbVar7 != pbVar5; pbVar7 = pbVar7 + 0x18) {
          uVar4 = *(uint *)(pbVar7 + 4);
          bVar1 = *pbVar7;
          uVar6 = uVar4;
          if ((bVar1 & 1) == 0) {
            uVar6 = (uint)(bVar1 >> 1);
          }
          if (uVar6 == 9) {
            iVar3 = std::__ndk1::
                    basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                    compare((uint)pbVar7,0,(char *)0xffffffff,0x8539f);
            if (iVar3 != 0) {
              bVar1 = *pbVar7;
              uVar4 = *(uint *)(pbVar7 + 4);
              goto LAB_002aedaa;
            }
            std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
            operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                       *)&local_88,pbVar7 + 0xc);
          }
          else {
LAB_002aedaa:
            uVar6 = (uint)(bVar1 >> 1);
            if ((bVar1 & 1) != 0) {
              uVar6 = uVar4;
            }
            if ((uVar6 == 3) &&
               (iVar3 = std::__ndk1::
                        basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                        ::compare((uint)pbVar7,0,(char *)0xffffffff,0x974d2), iVar3 == 0)) {
              std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
                         *)&local_98,pbVar7 + 0xc);
            }
          }
        }
        FUN_0029e53c(*(undefined4 *)(param_1 + 0x10),"assistant activation");
        local_cc = (char *)__wrap__Znwj(0x10);
        builtin_strncpy(local_cc,"intent_data",0xc);
        local_d0 = 0xb;
        local_d4 = 0x11;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_c8);
        local_bb = &DAT_00697275;
        local_bc = 6;
        std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>
        ::basic_string(local_b0);
        FUN_002178b0(&local_a4,&local_d4,4);
        local_d8 = (char *)__wrap__Znwj(0x20);
        builtin_strncpy(local_d8,"systemux://assistant",0x15);
        local_dc = 0x14;
        local_e0 = 0x21;
        FUN_002663b6(auStack_13c);
        (**(code **)(*param_2 + 8))(param_2,&local_a4,1,&local_e0,auStack_13c);
        FUN_00265de8(auStack_13c);
        if ((local_e0 & 1) != 0) {
          __wrap__ZdlPv(local_d8);
        }
        pbVar5 = local_a4;
        if (local_a4 != (byte *)0x0) {
          while (pbVar7 = local_a0, pbVar7 != pbVar5) {
            local_a0 = pbVar7 + -0xc;
            if ((*local_a0 & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(pbVar7 + -4));
            }
          }
          local_a0 = pbVar5;
          __wrap__ZdlPv(local_a4);
        }
        if ((local_b0[0] & 1) != 0) {
          __wrap__ZdlPv(local_a8);
        }
        if ((local_bc & 1) != 0) {
          __wrap__ZdlPv(local_b4);
        }
        if ((local_c8[0] & 1) != 0) {
          __wrap__ZdlPv(local_c0);
        }
        if ((local_d4 & 1) != 0) {
          __wrap__ZdlPv(local_cc);
        }
        if ((local_98 & 1) != 0) {
          __wrap__ZdlPv(local_90);
        }
        if ((local_88 & 1) != 0) {
          __wrap__ZdlPv(local_80);
        }
      }
      else {
        iVar3 = FUN_004c4c2a(&local_50,"client");
        if (iVar3 == 0) {
          iVar3 = FUN_004c4c2a(&local_50,"activate");
          if (iVar3 != 0) {
            FUN_0026ad1e(*(undefined4 *)(param_1 + 0x14),param_4);
          }
        }
        else {
          FUN_0026ac76(*(undefined4 *)(param_1 + 0x14),&local_78);
        }
      }
    }
    if ((local_78 & 1) != 0) {
      __wrap__ZdlPv(local_70);
    }
    FUN_0029f9f8(&local_68);
  }
  return iVar2;
}


// ==== 002af060  FUN_002af060  size=154

void FUN_002af060(int param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte local_28 [8];
  undefined4 local_20;
  uint local_1c [2];
  char *local_14;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    local_14 = (char *)__wrap__Znwj(0x10);
    builtin_strncpy(local_14 + 8,"\": \"",4);
    bVar1 = *param_2;
    local_14[0xc] = '\0';
    builtin_strncpy(local_14,"{\"source",8);
    local_1c[1] = 0xc;
    local_1c[0] = 0x11;
    pbVar2 = *(byte **)(param_2 + 8);
    if ((bVar1 & 1) == 0) {
      pbVar2 = param_2 + 1;
    }
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)local_1c,(uint)pbVar2);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    append((char *)local_1c);
    local_28[5] = 0;
    local_28[1] = 0x68;
    local_28[2] = 0x69;
    local_28[3] = 100;
    local_28[4] = 0x65;
    local_28[0] = 8;
    FUN_002af12c(param_1,local_28,local_1c);
    if ((local_28[0] & 1) != 0) {
      __wrap__ZdlPv(local_20);
    }
    if ((local_1c[0] & 1) != 0) {
      __wrap__ZdlPv(local_14);
    }
  }
  return;
}


// ==== 002af12c  FUN_002af12c  size=152

void FUN_002af12c(int param_1,byte *param_2,byte *param_3)

{
  undefined4 uVar1;
  byte *pbVar2;
  uint uVar3;
  byte *pbVar4;
  byte *pbVar5;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    pbVar2 = *(byte **)(param_2 + 8);
    if ((*param_2 & 1) == 0) {
      pbVar2 = param_2 + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemAssistant.cpp",
                 "Assistant panel is not active. Command [%s] could not be sent",pbVar2);
    return;
  }
  pbVar5 = param_2 + 1;
  uVar3 = *(uint *)(param_3 + 4);
  pbVar2 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar2 = pbVar5;
  }
  if ((*param_3 & 1) == 0) {
    uVar3 = (uint)(*param_3 >> 1);
  }
  if (uVar3 != 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemAssistant.cpp",
                 "SendCommand to assistant panel: %s with data [%zu]",pbVar2);
    uVar1 = FUN_0032daf4(*(undefined4 *)(param_1 + 0xc));
    pbVar4 = *(byte **)(param_3 + 8);
    pbVar2 = *(byte **)(param_2 + 8);
    if ((*param_2 & 1) == 0) {
      pbVar2 = pbVar5;
    }
    if ((*param_3 & 1) == 0) {
      pbVar4 = param_3 + 1;
    }
    FUN_003ed0f8(uVar1,"%s %s",pbVar2,pbVar4);
    return;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemAssistant.cpp",
               "SendCommand to assistant panel: %s",pbVar2);
  uVar1 = FUN_0032daf4(*(undefined4 *)(param_1 + 0xc));
  pbVar2 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar2 = pbVar5;
  }
  FUN_003ed0f8(uVar1,pbVar2);
  return;
}


// ==== 002af1dc  FUN_002af1dc  size=606

void FUN_002af1dc(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 local_28;
  undefined1 uStack_24;
  undefined2 uStack_23;
  undefined1 uStack_21;
  undefined1 uStack_20;
  undefined2 uStack_1f;
  undefined1 uStack_1d;
  undefined4 local_1c;
  undefined1 uStack_18;
  undefined2 uStack_17;
  undefined1 uStack_15;
  undefined1 uStack_14;
  undefined2 uStack_13;
  undefined1 uStack_11;
  
  iVar1 = *(int *)(param_1 + 0x18);
  if (iVar1 == param_2) {
    if (param_2 == 3) {
      pcVar2 = (char *)__wrap__Znwj(0x20);
      builtin_strncpy(pcVar2,"ImmersiveAppFocused",0x14);
      uStack_18 = 0x13;
      uStack_17 = 0;
      uStack_15 = 0;
      uStack_14 = SUB41(pcVar2,0);
      uStack_13 = (undefined2)((uint)pcVar2 >> 8);
      uStack_11 = (undefined1)((uint)pcVar2 >> 0x18);
      local_1c = 0x21;
    }
    else {
      if (param_2 == 2) {
        uStack_18 = 0x73;
        local_1c = 0x7561500c;
        uStack_17 = 0x6465;
        uStack_15 = 0;
      }
      else if (param_2 == 1) {
        uStack_18 = 0x6c;
        uStack_17 = 0x6853;
        uStack_15 = 0x65;
        uStack_14 = 0x6c;
        local_1c = 0x6c754612;
        uStack_13 = 0x6c;
      }
      else {
        uStack_18 = 0x6e;
        uStack_17 = 0x776f;
        uStack_15 = 0x6e;
        local_1c = 0x6b6e550e;
        uStack_14 = 0;
      }
      pcVar2 = (char *)((int)&local_1c + 1);
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemAssistant.cpp",
                 "OnModeChanged requested with no change %s",pcVar2);
    if ((local_1c & 1) == 0) {
      return;
    }
    __wrap__ZdlPv(CONCAT13(uStack_11,CONCAT21(uStack_13,uStack_14)));
    return;
  }
  if (iVar1 == 3) {
    pcVar2 = (char *)__wrap__Znwj(0x20);
    builtin_strncpy(pcVar2,"ImmersiveAppFocused",0x14);
    uStack_18 = 0x13;
    uStack_17 = 0;
    uStack_15 = 0;
    uStack_14 = SUB41(pcVar2,0);
    uStack_13 = (undefined2)((uint)pcVar2 >> 8);
    uStack_11 = (undefined1)((uint)pcVar2 >> 0x18);
    local_1c = 0x21;
  }
  else {
    if (iVar1 == 2) {
      uStack_18 = 0x73;
      local_1c = 0x7561500c;
      uStack_17 = 0x6465;
      uStack_15 = 0;
    }
    else {
      if (iVar1 == 1) {
        uStack_18 = 0x6c;
        uStack_17 = 0x6853;
        uStack_15 = 0x65;
        uStack_14 = 0x6c;
        local_1c = 0x6c754612;
        uStack_13 = 0x6c;
        pcVar2 = (char *)((int)&local_1c + 1);
        goto joined_r0x002af336;
      }
      uStack_18 = 0x6e;
      uStack_17 = 0x776f;
      uStack_15 = 0x6e;
      local_1c = 0x6b6e550e;
      uStack_14 = 0;
    }
    pcVar2 = (char *)((int)&local_1c + 1);
  }
joined_r0x002af336:
  if (param_2 == 3) {
    pcVar3 = (char *)__wrap__Znwj(0x20);
    uStack_20 = SUB41(pcVar3,0);
    uStack_1f = (undefined2)((uint)pcVar3 >> 8);
    uStack_1d = (undefined1)((uint)pcVar3 >> 0x18);
    builtin_strncpy(pcVar3,"ImmersiveAppFocused",0x14);
    uStack_24 = 0x13;
    uStack_23 = 0;
    uStack_21 = 0;
    local_28 = 0x21;
  }
  else {
    if (param_2 == 2) {
      uStack_24 = 0x73;
      local_28 = 0x7561500c;
      uStack_23 = 0x6465;
      uStack_21 = 0;
    }
    else if (param_2 == 1) {
      uStack_24 = 0x6c;
      uStack_23 = 0x6853;
      uStack_21 = 0x65;
      uStack_20 = 0x6c;
      local_28 = 0x6c754612;
      uStack_1f = 0x6c;
    }
    else {
      uStack_24 = 0x6e;
      uStack_23 = 0x776f;
      uStack_21 = 0x6e;
      local_28 = 0x6b6e550e;
      uStack_20 = 0;
    }
    pcVar3 = (char *)((int)&local_28 + 1);
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemAssistant.cpp",
               "OnModeChanged from %s to %s",pcVar2,pcVar3);
  if ((local_28 & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_1d,CONCAT21(uStack_1f,uStack_20)));
  }
  if ((local_1c & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_11,CONCAT21(uStack_13,uStack_14)));
  }
  *(int *)(param_1 + 0x18) = param_2;
  FUN_0026ac38(*(undefined4 *)(param_1 + 0x14),param_2);
  return;
}


// ==== 002af48c  FUN_002af48c  size=108

void FUN_002af48c(undefined4 param_1,int param_2)

{
  ushort local_20 [4];
  undefined4 local_18;
  uint local_14 [2];
  char *local_c;
  
  if (param_2 != 0) {
    FUN_002af1dc(param_1,1);
    local_c = (char *)__wrap__Znwj(0x20);
    local_20[0] = 0;
    builtin_strncpy(local_c,"hide-attention-instant",0x17);
    local_14[1] = 0x16;
    local_14[0] = 0x21;
    FUN_002af12c(param_1,local_14,local_20);
    if ((local_20[0] & 1) != 0) {
      __wrap__ZdlPv(local_18);
    }
    if ((local_14[0] & 1) != 0) {
      __wrap__ZdlPv(local_c);
    }
  }
  return;
}


// ==== 002af520  FUN_002af520  size=372

void FUN_002af520(undefined4 *param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  byte local_3c [8];
  undefined4 local_34;
  byte local_30;
  undefined1 auStack_2f [3];
  uint local_2c;
  undefined1 *local_28;
  
  puVar10 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)param_1[1];
  if (puVar10 != puVar11) {
    do {
      FUN_0053d338(&local_30,puVar10);
      puVar8 = local_28;
      if ((local_30 & 1) == 0) {
        puVar8 = auStack_2f;
      }
      FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemAssistant.cpp",
                   "Assistant Command:\n%s",puVar8);
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
      FUN_0053d2a4(&local_30,"command",puVar10);
      FUN_0053d2a4(local_3c,"data",puVar10);
      if (param_1[3] == 0) {
        FUN_002af734(param_1,param_2,param_4);
      }
      uVar7 = local_2c;
      if ((local_30 & 1) == 0) {
        uVar7 = (uint)(local_30 >> 1);
      }
      if ((uVar7 == 0x14) &&
         (iVar2 = std::__ndk1::
                  basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
                  compare((uint)&local_30,0,(char *)0xffffffff,0x86774), iVar2 == 0)) {
        FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemAssistant.cpp",
                     "UpdateAssistantPanelMode...");
        FUN_0026ac38(param_1[5],param_1[6]);
      }
      else {
        FUN_002af12c(param_1,&local_30,local_3c);
      }
      if ((local_3c[0] & 1) != 0) {
        __wrap__ZdlPv(local_34);
      }
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
      puVar10 = puVar10 + 3;
    } while (puVar11 != puVar10);
    puVar10 = (undefined4 *)*param_1;
    puVar11 = (undefined4 *)param_1[1];
    while (puVar1 = puVar11, puVar1 != puVar10) {
      puVar11 = puVar1 + -3;
      pbVar9 = (byte *)*puVar11;
      if (pbVar9 != (byte *)0x0) {
        pbVar4 = (byte *)puVar1[-2];
        pbVar3 = pbVar9;
        if (pbVar4 != pbVar9) {
          do {
            pbVar3 = pbVar4 + -0xc;
            if ((*pbVar3 & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(pbVar4 + -4));
            }
            pbVar4 = pbVar3;
          } while (pbVar9 != pbVar3);
          pbVar3 = (byte *)*puVar11;
        }
        puVar1[-2] = pbVar9;
        __wrap__ZdlPv(pbVar3);
      }
    }
  }
  param_1[1] = puVar10;
  if (param_1[3] != 0) {
    uVar5 = FUN_0032a0a0();
    if (param_3 == 0) {
      FUN_001a3f14(param_2);
    }
    else {
      FUN_001a3f18(param_2);
    }
    uVar6 = FUN_002f82d4();
    FUN_003cc7fc(uVar5,uVar6,0x7ffffffc);
  }
  return;
}


// ==== 002af6e0  FUN_002af6e0  size=40

void FUN_002af6e0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    iVar1 = FUN_0032a96a();
    if (iVar1 == 0) {
      return;
    }
    iVar1 = *(int *)(param_1 + 0xc);
    *(undefined4 *)(param_1 + 0xc) = 0;
    if (iVar1 != 0) {
      FUN_0032a2a0();
      __wrap__ZdlPv();
      return;
    }
  }
  return;
}


// ==== 002af708  FUN_002af708  size=500

void FUN_002af708(int *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  byte *pbVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  uint uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  undefined4 *puVar14;
  byte *pbVar15;
  uint uVar16;
  undefined4 *puVar17;
  undefined4 *puVar18;
  uint uVar19;
  char cVar20;
  bool bVar21;
  undefined4 *puVar22;
  undefined4 *puVar23;
  longlong lVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  
  iVar11 = param_1[1];
  if (iVar11 != param_1[2]) {
    FUN_001a8286(iVar11);
    param_1[1] = iVar11 + 0xc;
    return;
  }
  iVar11 = param_1[1] - *param_1 >> 2;
  iVar13 = iVar11 * -0x55555555;
  uVar8 = iVar13 + 1;
  if (0x15555555 < uVar8) {
                    /* WARNING: Subroutine does not return */
    std::__ndk1::__vector_base_common<true>::__throw_length_error();
  }
  iVar4 = param_1[2] - *param_1 >> 2;
  if (uVar8 <= (uint)(iVar4 * 0x55555556)) {
    uVar8 = iVar4 * 0x55555556;
  }
  if (0xaaaaaa9 < (uint)(iVar4 * -0x55555555)) {
    uVar8 = 0x15555555;
  }
  if (uVar8 == 0) {
    iVar4 = 0;
  }
  else {
    if (0x15555555 < uVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    iVar4 = __wrap__Znwj(uVar8 * 0xc);
  }
  puVar1 = (undefined4 *)FUN_001a8286(iVar4 + iVar11 * 4,param_2);
  puVar18 = puVar1 + 3;
  iVar11 = iVar4 + uVar8 * 0xc;
  puVar17 = (undefined4 *)*param_1;
  puVar5 = (undefined4 *)param_1[1];
  if (puVar5 == puVar17) {
    *param_1 = (int)puVar1;
    param_1[1] = (int)puVar18;
    param_1[2] = iVar11;
    goto LAB_002afd8e;
  }
  uVar8 = (int)puVar5 + (-0xc - (int)puVar17);
  if (uVar8 < 0x24) {
LAB_002afd16:
    do {
      puVar7 = puVar1 + -3;
      *puVar7 = 0;
      puVar1[-2] = 0;
      puVar1[-1] = 0;
      puVar10 = puVar5 + -3;
      *puVar7 = *puVar10;
      puVar1[-2] = puVar5[-2];
      puVar1[-1] = puVar5[-1];
      *puVar10 = 0;
      puVar5[-2] = 0;
      puVar5[-1] = 0;
      puVar1 = puVar7;
      puVar5 = puVar10;
    } while (puVar17 != puVar10);
  }
  else {
    puVar7 = (undefined4 *)~(uVar8 / 0xc);
    bVar21 = (undefined4 *)(iVar4 + (iVar13 + (int)puVar7) * 0xc) < puVar5;
    if (bVar21) {
      puVar7 = puVar5 + (int)puVar7 * 3;
    }
    if (bVar21 && puVar7 < puVar1) goto LAB_002afd16;
    uVar16 = uVar8 / 0xc + 1;
    uVar19 = uVar16 & 0xfffffffc;
    uVar25 = 0;
    uVar26 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar27 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar28 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    puVar10 = puVar5 + -0xc;
    puVar5 = puVar5 + uVar19 * -3;
    puVar7 = puVar1 + uVar19 * -3;
    iVar13 = 0x20;
    uVar8 = uVar19;
    do {
      puVar6 = puVar1 + -0xc;
      puVar12 = puVar10 + -0xc;
      *puVar6 = uVar25;
      puVar1[-0xb] = uVar26;
      puVar1[-10] = uVar27;
      puVar1[-9] = uVar28;
      puVar9 = (undefined4 *)((int)puVar6 + iVar13);
      uVar19 = uVar19 - 4;
      cVar20 = uVar19 == 0;
      *puVar9 = uVar25;
      puVar9[1] = uVar26;
      puVar9[2] = uVar27;
      puVar9[3] = uVar28;
      puVar1[-8] = uVar25;
      puVar1[-7] = uVar26;
      puVar1[-6] = uVar27;
      puVar1[-5] = uVar28;
      puVar1 = (undefined4 *)0x380;
      puVar9 = (undefined4 *)0x390;
      puVar23 = (undefined4 *)0x3a0;
      lVar24 = 2;
      puVar14 = puVar10;
      puVar22 = puVar10;
      while( true ) {
        *puVar1 = *puVar22;
        puVar22 = puVar22 + 1;
        *puVar9 = *puVar22;
        puVar22 = puVar22 + 1;
        *puVar23 = *puVar22;
        puVar22 = puVar22 + 1;
        lVar24 = lVar24 + -1;
        if (lVar24 == 0) break;
        puVar1 = puVar1 + 1;
        puVar9 = puVar9 + 1;
        puVar23 = puVar23 + 1;
      }
      puVar10 = puVar10 + 6;
      puVar1 = (undefined4 *)0x388;
      puVar9 = (undefined4 *)&DAT_00000398;
      puVar23 = (undefined4 *)&DAT_000003a8;
      lVar24 = 2;
      while( true ) {
        *puVar1 = *puVar10;
        puVar10 = puVar10 + 1;
        *puVar9 = *puVar10;
        puVar10 = puVar10 + 1;
        *puVar23 = *puVar10;
        puVar10 = puVar10 + 1;
        lVar24 = lVar24 + -1;
        if (lVar24 == 0) break;
        puVar1 = puVar1 + 1;
        puVar9 = puVar9 + 1;
        puVar23 = puVar23 + 1;
      }
      puVar1 = (undefined4 *)0x380;
      puVar10 = (undefined4 *)0x390;
      puVar9 = (undefined4 *)0x3a0;
      lVar24 = 2;
      puVar23 = puVar6;
      while( true ) {
        *puVar23 = *puVar1;
        puVar23[1] = *puVar10;
        puVar23[2] = *puVar9;
        puVar23 = puVar23 + 3;
        lVar24 = lVar24 + -1;
        if (lVar24 == 0) break;
        puVar1 = puVar1 + 1;
        puVar10 = puVar10 + 1;
        puVar9 = puVar9 + 1;
      }
      puVar23 = puVar6 + 6;
      puVar1 = (undefined4 *)0x388;
      puVar10 = (undefined4 *)&DAT_00000398;
      puVar9 = (undefined4 *)&DAT_000003a8;
      lVar24 = 2;
      while( true ) {
        *puVar23 = *puVar1;
        puVar23[1] = *puVar10;
        puVar23[2] = *puVar9;
        puVar23 = puVar23 + 3;
        lVar24 = lVar24 + -1;
        if (lVar24 == 0) break;
        puVar1 = puVar1 + 1;
        puVar10 = puVar10 + 1;
        puVar9 = puVar9 + 1;
      }
      *puVar14 = uVar25;
      puVar14[1] = uVar26;
      puVar14[2] = uVar27;
      puVar14[3] = uVar28;
      puVar1 = (undefined4 *)((int)puVar14 + iVar13);
      puVar14[4] = uVar25;
      puVar14[5] = uVar26;
      puVar14[6] = uVar27;
      puVar14[7] = uVar28;
      *puVar1 = uVar25;
      puVar1[1] = uVar26;
      puVar1[2] = uVar27;
      puVar1[3] = uVar28;
      puVar10 = puVar12;
      puVar1 = puVar6;
    } while (cVar20 == '\0');
    puVar1 = puVar7;
    if (uVar16 != uVar8) goto LAB_002afd16;
  }
  puVar17 = (undefined4 *)*param_1;
  puVar1 = (undefined4 *)param_1[1];
  *param_1 = (int)puVar7;
  param_1[1] = (int)puVar18;
  param_1[2] = iVar11;
  while (puVar5 = puVar1, puVar5 != puVar17) {
    puVar1 = puVar5 + -3;
    pbVar15 = (byte *)*puVar1;
    if (pbVar15 != (byte *)0x0) {
      pbVar3 = (byte *)puVar5[-2];
      pbVar2 = pbVar15;
      if (pbVar3 != pbVar15) {
        do {
          pbVar2 = pbVar3 + -0xc;
          if ((*pbVar2 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
          }
          pbVar3 = pbVar2;
        } while (pbVar15 != pbVar2);
        pbVar2 = (byte *)*puVar1;
      }
      puVar5[-2] = pbVar15;
      __wrap__ZdlPv(pbVar2);
    }
  }
LAB_002afd8e:
  if (puVar17 != (undefined4 *)0x0) {
    __wrap__ZdlPv(puVar17);
    return;
  }
  return;
}


// ==== 002af734  FUN_002af734  size=580

void FUN_002af734(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  char *pcVar4;
  float fVar5;
  undefined4 uVar6;
  int iVar7;
  ushort local_38 [4];
  undefined4 local_30;
  byte *local_2c;
  byte *pbStack_28;
  undefined1 uStack_24;
  undefined2 uStack_23;
  undefined1 uStack_21;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    pcVar4 = (char *)__wrap__Znwj(0x20);
    local_38[0] = 0;
    builtin_strncpy(pcVar4,"hide-attention-instant",0x17);
    pbStack_28 = (byte *)0x16;
    uStack_24 = SUB41(pcVar4,0);
    uStack_23 = (undefined2)((uint)pcVar4 >> 8);
    uStack_21 = (undefined1)((uint)pcVar4 >> 0x18);
    local_2c = (byte *)0x21;
    FUN_002af12c(param_1,&local_2c,local_38);
    if ((local_38[0] & 1) != 0) {
      __wrap__ZdlPv(local_30);
    }
    if (((uint)local_2c & 1) != 0) {
      __wrap__ZdlPv(CONCAT13(uStack_21,CONCAT21(uStack_23,uStack_24)));
    }
  }
  FUN_001a3f14(param_2);
  FUN_002f82d4();
  FUN_003cd0b8();
  fVar5 = (float)FUN_0032d420();
  if (fVar5 <= 0.0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemAssistant.cpp",
                 "%s:%d: Invariant failure (%s).Dialog field radius not specified.. Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemAssistant.cpp",0xdc,
                 "dialogFieldRadius > 0.0f");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  uStack_24 = 0;
  uStack_23 = 0;
  uStack_21 = 0;
  local_2c = (byte *)0x0;
  pbStack_28 = (byte *)0x0;
  FUN_001a3f14(param_2);
  uVar6 = FUN_002f82d4();
  uVar6 = FUN_002bc738(param_3,3,&local_2c,uVar6,fVar5 * 0.7407407,0);
  iVar7 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar6;
  if (iVar7 != 0) {
    FUN_0032a2a0();
    __wrap__ZdlPv();
  }
  pbVar3 = local_2c;
  pbVar1 = pbStack_28;
  if (local_2c != (byte *)0x0) {
    while (pbVar2 = pbVar1, pbVar2 != pbVar3) {
      pbVar1 = pbVar2 + -0xc;
      if ((*pbVar1 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
      }
    }
    pbStack_28 = pbVar3;
    __wrap__ZdlPv(local_2c);
  }
  FUN_0032dda4(*(undefined4 *)(param_1 + 0xc),0x3e4ccccd);
  uVar6 = FUN_0032ea5e(*(undefined4 *)(param_1 + 0xc));
  FUN_003c9d98(uVar6,fVar5 * 0.7407407);
  FUN_003c9e36(uVar6,0);
  local_2c = (byte *)0x74746112;
  pbStack_28 = (byte *)0x69746e65;
  uStack_24 = 0x6f;
  uStack_23 = 0x6e;
  iVar7 = FUN_0032b2a0(*(undefined4 *)(param_1 + 0xc),&local_2c);
  if (((uint)local_2c & 1) != 0) {
    __wrap__ZdlPv(CONCAT13(uStack_21,CONCAT21(uStack_23,uStack_24)));
  }
  if (iVar7 != 0) {
    local_2c = (byte *)0x73736112;
    pbStack_28 = (byte *)0x61747369;
    uStack_24 = 0x6e;
    uStack_23 = 0x74;
    FUN_003385b0(iVar7,3,&local_2c);
    if (((uint)local_2c & 1) != 0) {
      __wrap__ZdlPv(CONCAT13(uStack_21,CONCAT21(uStack_23,uStack_24)));
    }
    local_2c = (byte *)0x7061630e;
    pbStack_28 = (byte *)0x6e6f6974;
    uStack_24 = 0;
    iVar7 = FUN_0032b2a0(*(undefined4 *)(param_1 + 0xc),&local_2c);
    if (((uint)local_2c & 1) != 0) {
      __wrap__ZdlPv(CONCAT13(uStack_21,CONCAT21(uStack_23,uStack_24)));
    }
    if (iVar7 != 0) {
      local_2c = (byte *)0x7061630e;
      pbStack_28 = (byte *)0x6e6f6974;
      uStack_24 = 0;
      FUN_003385b0(iVar7,3,&local_2c);
      if (((uint)local_2c & 1) != 0) {
        __wrap__ZdlPv(CONCAT13(uStack_21,CONCAT21(uStack_23,uStack_24)));
      }
      return;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemAssistant.cpp",
                 "Warning: Assistant panel app is missing caption layer, please check the version of SystemUX APK and Assistant APK."
                );
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemAssistant.cpp",
               "%s:%d: Invariant failure (%s).Assistant panel app must have attention layer.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemAssistant.cpp",0xf0,
               "attentionLayer != nullptr");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002aff08  FUN_002aff08  size=102

void FUN_002aff08(int param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  undefined4 uVar2;
  byte *pbVar3;
  byte *pbVar4;
  uint uVar5;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    pbVar3 = *(byte **)(param_2 + 8);
    if ((*param_2 & 1) == 0) {
      pbVar3 = param_2 + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemCaption.cpp",
                 "Caption panel is not active. Command [%s] could not be sent",pbVar3);
    return;
  }
  uVar5 = *(uint *)(param_3 + 4);
  bVar1 = *param_3;
  uVar2 = FUN_0032daf4();
  pbVar3 = *(byte **)(param_2 + 8);
  if ((*param_2 & 1) == 0) {
    pbVar3 = param_2 + 1;
  }
  if ((bVar1 & 1) == 0) {
    uVar5 = (uint)(bVar1 >> 1);
  }
  if (uVar5 != 0) {
    pbVar4 = *(byte **)(param_3 + 8);
    if ((*param_3 & 1) == 0) {
      pbVar4 = param_3 + 1;
    }
    FUN_003ed0f8(uVar2,"%s %s",pbVar3,pbVar4);
    return;
  }
  FUN_003ed0f8(uVar2,pbVar3);
  return;
}


// ==== 002aff7c  FUN_002aff7c  size=248

void FUN_002aff7c(int param_1,undefined4 param_2,undefined4 param_3)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  byte *local_1c;
  undefined1 local_18;
  undefined2 uStack_17;
  undefined1 uStack_15;
  uint local_14;
  
  local_14 = 0;
  local_1c = (byte *)0x0;
  local_18 = 0;
  uStack_17 = 0;
  uStack_15 = 0;
  FUN_001a3f14(param_2);
  uVar4 = FUN_0020b1ae();
  uVar4 = FUN_002bc738(param_3,8,&local_1c,uVar4,0,0);
  iVar5 = *(int *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0xc) = uVar4;
  if (iVar5 != 0) {
    FUN_0032a2a0();
    __wrap__ZdlPv();
  }
  pbVar3 = local_1c;
  if (local_1c != (byte *)0x0) {
    pbVar1 = (byte *)CONCAT13(uStack_15,CONCAT21(uStack_17,local_18));
    while (pbVar2 = pbVar1, pbVar2 != pbVar3) {
      pbVar1 = pbVar2 + -0xc;
      if ((*pbVar1 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
      }
    }
    local_18 = SUB41(pbVar3,0);
    uStack_17 = (undefined2)((uint)pbVar3 >> 8);
    uStack_15 = (undefined1)((uint)pbVar3 >> 0x18);
    __wrap__ZdlPv(local_1c);
  }
  FUN_0032dda4(*(undefined4 *)(param_1 + 0xc),0x3e4ccccd);
  local_18 = 0x69;
  local_1c = (byte *)0x616d230a;
  uStack_17 = 0x6e;
  iVar5 = FUN_0032b2a0(*(undefined4 *)(param_1 + 0xc),&local_1c);
  if (((uint)local_1c & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  if (iVar5 == 0) {
    FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemCaption.cpp",
                 "Caption panel app is missing caption layer, please check the version of SystemUX APK and Caption APK."
                );
  }
  else {
    local_1c = (byte *)0x7061630e;
    local_18 = 0x74;
    uStack_17 = 0x6f69;
    uStack_15 = 0x6e;
    local_14 = local_14 & 0xffffff00;
    FUN_003385b0(iVar5,3,&local_1c);
    if (((uint)local_1c & 1) != 0) {
      __wrap__ZdlPv(local_14);
      return;
    }
  }
  return;
}


// ==== 002000b0  FUN_002000b0  size=862

int * FUN_002000b0(int *param_1,int param_2,int param_3,int *param_4,undefined4 param_5,int param_6)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  int *__dest;
  uint in_fpscr;
  float fVar5;
  int iVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStack_184 [4];
  undefined1 auStack_180 [4];
  void *local_17c;
  undefined8 local_178;
  undefined8 uStack_170;
  uint local_50;
  int iStack_4c;
  undefined1 auStack_48 [4];
  float local_44;
  undefined1 auStack_40 [4];
  undefined4 local_3c;
  
  iVar2 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  iVar6 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  iVar1 = *(int *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  *(undefined1 *)(param_1 + 0x5b) = 0xc;
  *(undefined1 *)(param_1 + 0x58) = 0xc;
  __dest = param_1 + 0x20;
  *(undefined1 *)(param_1 + 0x55) = 0xc;
  *(undefined1 *)(param_1 + 0x52) = 0xc;
  *(undefined1 *)(param_1 + 0x4f) = 0xc;
  *(undefined1 *)(param_1 + 0x4c) = 0xc;
  *(undefined1 *)(param_1 + 0x49) = 0xc;
  *(undefined1 *)(param_1 + 0x46) = 0xc;
  *(undefined1 *)(param_1 + 0x43) = 0xc;
  *(undefined1 *)(param_1 + 0x40) = 0xc;
  *(undefined1 *)(param_1 + 0x3d) = 0xc;
  *(undefined1 *)(param_1 + 0x3a) = 0xc;
  *(undefined1 *)(param_1 + 0x37) = 0xc;
  *(undefined1 *)(param_1 + 0x34) = 0xc;
  *(undefined1 *)(param_1 + 0x31) = 0xc;
  *(undefined1 *)(param_1 + 0x2e) = 0xc;
  *(undefined1 *)(param_1 + 0x2b) = 0xc;
  *(undefined1 *)(param_1 + 0x28) = 0xc;
  *(undefined1 *)(param_1 + 0x25) = 0xc;
  param_1[0x1f] = param_3;
  param_1[0x59] = -1;
  param_1[0x5a] = -1;
  param_1[0x56] = -1;
  param_1[0x57] = -1;
  param_1[0x53] = -1;
  param_1[0x54] = -1;
  param_1[0x50] = -1;
  param_1[0x51] = -1;
  param_1[0x4d] = -1;
  param_1[0x4e] = -1;
  param_1[0x4a] = -1;
  param_1[0x4b] = -1;
  param_1[0x47] = -1;
  param_1[0x48] = -1;
  param_1[0x44] = -1;
  param_1[0x45] = -1;
  param_1[0x41] = -1;
  param_1[0x42] = -1;
  param_1[0x3e] = -1;
  param_1[0x3f] = -1;
  param_1[0x3b] = -1;
  param_1[0x3c] = -1;
  param_1[0x38] = -1;
  param_1[0x39] = -1;
  param_1[0x35] = -1;
  param_1[0x36] = -1;
  param_1[0x32] = -1;
  param_1[0x33] = -1;
  param_1[0x2f] = -1;
  param_1[0x30] = -1;
  param_1[0x2c] = -1;
  param_1[0x2d] = -1;
  param_1[0x29] = -1;
  param_1[0x2a] = -1;
  param_1[0x26] = -1;
  param_1[0x27] = -1;
  param_1[0x24] = -1;
  param_1[0x14] = 0;
  param_1[0x15] = iVar2;
  param_1[0x16] = iVar6;
  param_1[0x17] = iVar1;
  *param_1 = 0;
  param_1[1] = iVar2;
  param_1[2] = iVar6;
  param_1[3] = iVar1;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  param_1[0x5c] = 0;
  param_1[0x5d] = 0;
  param_1[4] = 0;
  param_1[5] = iVar2;
  param_1[6] = iVar6;
  param_1[7] = iVar1;
  param_1[8] = 0;
  param_1[9] = iVar2;
  param_1[10] = iVar6;
  param_1[0xb] = iVar1;
  __dest[0] = 0;
  __dest[1] = 0;
  param_1[0x22] = 0;
  param_1[0x23] = -1;
  FUN_0057a3e8(param_1 + 0x5f,0x28,0xff);
  param_1[0x69] = param_2;
  param_1[0x6a] = (int)param_4;
  (**(code **)(*param_4 + 0x4c))(param_4,&local_3c,auStack_40);
  (**(code **)(*(int *)param_1[0x6a] + 0x50))((int *)param_1[0x6a],&local_44,auStack_48);
  fVar5 = (float)VectorSignedToFloat(local_3c,(byte)(in_fpscr >> 0x16) & 3);
  fVar7 = (fVar5 / local_44) * 5.0;
  param_1[0x1e] = (int)((fVar7 / fVar5) * 0.3);
  iVar2 = __wrap__Znwj(0x50);
  uVar3 = FUN_001d39c8(&local_50,0,1);
  iVar6 = (int)fVar7;
  local_178 = 0;
  uStack_170 = 0x3f8000003f800000;
  FUN_0036a3a0(iVar2,param_5,iVar6,iVar6,1,1,0x3f800000,uVar3,&local_178);
  piVar4 = (int *)param_1[0xd];
  param_1[0xd] = iVar2;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))();
  }
  iVar2 = __wrap__Znwj(0x50);
  uVar3 = FUN_001d39c8(&local_50,0,1);
  local_178 = 0;
  uStack_170 = 0x3f8000003f800000;
  uVar8 = 0;
  uVar9 = 0;
  FUN_0036a3a0(iVar2,param_5,iVar6,iVar6,1,1,0x3f800000,uVar3,&local_178);
  piVar4 = (int *)param_1[0x17];
  param_1[0x17] = iVar2;
  if (piVar4 != (int *)0x0) {
    (**(code **)(*piVar4 + 4))();
  }
  uVar3 = 0x136;
  if (param_6 != 0) {
    uVar3 = 0x140;
  }
  FUN_004c8840(&local_178,0,
               "\n  precision highp float;\n\n  out vec2 UV;\n  out vec2 position;\n\n  const vec2 Vertices[4] = vec2[4](vec2(-1.0, -1.0),\n                                   vec2(1.0, -1.0),\n                                   vec2(-1.0, 1.0),\n                                   vec2(1.0, 1.0));\n\n  // The outer ring needs to change in size, and the icon needs\n  // to not take up the entire framebuffer, so shrink it some.\n  const float iconScaleFactor = 1.43;\n\n  void main() {\n    // Always a full screen quad render\n    position = Vertices[gl_VertexID];\n\n    gl_Position = vec4(position.x, position.y, 0.0, 1.0);\n\n    UV = ((Vertices[gl_VertexID]*iconScaleFactor) * 0.5) + 0.5;\n  }\n"
               ,0,
               "\n  precision mediump float;\n  precision mediump sampler2D;\n\n  in highp vec2 UV;\n  in highp vec2 position;\n\n  uniform sampler2D iconTexture;\n\n  // controls the size of the outer ring\n  uniform float pinchStrength;\n  // percentage of the ring that is shown.\n  uniform float ringPercent;\n\n  // Original design had an icon for the ring. Changed it to be\n  // rendered in code instead. Values taken from the original artwork.\n  // original art was a 128x128 image, and the solid ring was about\n  // 6 pixels wide, center the fade on 6\n  const float ringRadius = 4.5/128.0;\n  const float fadeRadius = 7.5/128.0;\n\n  // Make sure there is space left for the icon, see scaleFactor in\n  // vertex shader. And leave space at edge too.\n  const float minRingRadius = 0.70;\n  const float maxRingRadius = 0.84;\n\n  // From 0.0 - 0.2 there will be no change in the alpha animation\n  const vec2 pinchRingActivateRange = vec2(0.2, 1.0);\n  // When at minimum pinchRingActivateRange alpha will be 0.4, when at max 1.0\n  const vec2 pinchRingFadeRange = vec2(0.4, 1.0);\n\n  const float pi = 3.1415927;\n\n  const vec4 ringCenterColor = vec4(1.0, 1.0, 1.0, 1.0);\n  // ring fades to this outside of the ring\n  const vec4 ringOuterColor = vec4(1.0, 1.0, 1.0, 0.0);\n\n  void main()\n  {\n    vec4 icon = texture(iconTexture, UV);\n\n    // create the ring, with the radius animated on pinch strength\n    float currentRadius = length(position);\n    float centerRingRadius = mix(maxRingRadius, minRingRadius, pinchStrength);\n    float distToRing = abs(currentRadius - centerRingRadius);\n    // if we are outside of the center of the ring\n    bool outsideOfRing = (currentRadius - centerRingRadius) >= 0.0;\n\n    vec4 ringColor;\n    if(distToRing < ringRadius) {\n      ringColor = ringCenterColor;\n    } else {\n      float fade = (distToRing - ringRadius)/(fadeRadius - ringRadius);\n      fade = clamp(fade, 0.0, 1.0);\n      ringColor = mix(ringCenterColor, ringOuterColor, fade);\n    }\n\n\n    // Icon texture is solid black all the way to the edge,\n    // need to cut out the part outsid..." /* TRUNCATED STRING LITERAL */
               ,&DAT_00594988,3,uVar3,1,0,1,uVar8,uVar9);
  memcpy(__dest,&local_178,0x124);
  local_17c = (void *)0x0;
  local_50 = 0xffffffff;
  iStack_4c = -1;
  FUN_0053a170("icons/oculus_icon.ktx",&local_17c,&local_50);
  if ((int)(-(uint)(0x400 < local_50) - iStack_4c) < 0 ==
      (SBORROW4(0,iStack_4c) != SBORROW4(-iStack_4c,(uint)(0x400 < local_50)))) {
LAB_002003c0:
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/SystemIcons.cpp",
                 "%s:%d: Required state failure (%s). Verify expectations at call site.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/SystemIcons.cpp",0xe5,"fileLength > 1024")
    ;
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if ((int)(uint)(local_50 < 0x6000) <= iStack_4c) {
LAB_002003da:
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/SystemIcons.cpp",
                 "%s:%d: Required state failure (%s). Verify expectations at call site.",
                 "arvr/apps/SystemShell/VrShell/Src/Input/SystemIcons.cpp",0xe8,
                 "fileLength < 24 * 1024");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_004cadf0(&local_178,"icons/oculus_icon.ktx",local_17c,local_50,auStack_180,auStack_184);
  *param_1 = (int)local_178;
  param_1[1] = local_178._4_4_;
  param_1[2] = (int)uStack_170;
  param_1[3] = uStack_170._4_4_;
  if (*param_1 != 0) {
    FUN_004cb700(*param_1,param_1[1],param_1[2],param_1[3]);
    free(local_17c);
    local_17c = (void *)0x0;
    local_50 = 0xffffffff;
    iStack_4c = -1;
    FUN_0053a170("icons/devmenu_icon.ktx",&local_17c,&local_50);
    if (iStack_4c < (int)(uint)(local_50 < 0x401)) goto LAB_002003c0;
    if ((int)(-(uint)(0x5fff < local_50) - iStack_4c) < 0 !=
        (SBORROW4(0,iStack_4c) != SBORROW4(-iStack_4c,(uint)(0x5fff < local_50))))
    goto LAB_002003da;
    FUN_004cadf0(&local_178,"icons/devmenu_icon.ktx",local_17c,local_50,auStack_180,auStack_184);
    param_1[4] = (int)local_178;
    param_1[5] = local_178._4_4_;
    param_1[6] = (int)uStack_170;
    param_1[7] = uStack_170._4_4_;
    if (param_1[4] != 0) {
      FUN_004cb700(param_1[4],param_1[5],param_1[6],param_1[7]);
      free(local_17c);
      return param_1;
    }
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/Input/SystemIcons.cpp",
               "%s:%d: Required state failure (%s). Verify expectations at call site.",
               "arvr/apps/SystemShell/VrShell/Src/Input/SystemIcons.cpp",0xee,
               "iconTextures[i].IsValid()");
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002b6e68  FUN_002b6e68  size=384

undefined4 *
FUN_002b6e68(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
            undefined4 param_9,undefined4 param_10,undefined4 param_11,undefined4 param_12,
            undefined4 param_13,undefined4 param_14,undefined4 *param_15,undefined4 param_16)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  void *__dest;
  undefined4 *puVar5;
  uint uVar6;
  size_t __n;
  void *__src;
  
  param_1[8] = 0;
  param_1[9] = 0;
  *param_1 = &PTR_FUN_002b709c_1_005856dc;
  param_1[1] = param_2;
  param_1[2] = param_3;
  param_1[3] = param_4;
  param_1[4] = param_7;
  param_1[5] = param_11;
  param_1[6] = param_12;
  param_1[7] = param_14;
  uVar2 = __wrap__Znwj(0x1f8);
  FUN_001a3f14(param_12);
  uVar3 = FUN_0020b1ae();
  FUN_002bc8c4(uVar2,param_5,param_16,param_10,param_12,param_6,uVar3);
  param_1[10] = uVar2;
  uVar2 = __wrap__Znwj(8);
  FUN_002bc820(uVar2,param_1);
  param_1[0xb] = uVar2;
  uVar2 = __wrap__Znwj(0x18);
  FUN_002b804c(uVar2,param_10);
  param_1[0x10] = 0;
  param_1[0xf] = param_1 + 0x10;
  param_1[0xc] = uVar2;
  param_1[0xd] = param_13;
  param_1[0x11] = 0;
  *(undefined1 *)((int)param_1 + 0x3a) = 0;
  *(undefined2 *)(param_1 + 0xe) = 1;
  *(undefined1 *)(param_1 + 0x17) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 1;
  param_1[0x16] = 1;
  *(undefined2 *)(param_1 + 0x13) = 0;
  param_1[0x12] = 0xffffffff;
  uVar2 = __wrap__Znwj(0x20);
  FUN_00325a8c();
  param_1[0x18] = uVar2;
  *(undefined1 *)(param_1 + 0x19) = 0;
  iVar4 = FUN_0037e338(param_1[7]);
  if (iVar4 != 0) {
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemTaskBar.cpp",
                 "ShellConfig setting has Task Bar disabled.");
    *(undefined1 *)((int)param_1 + 0x3a) = 1;
  }
  uVar2 = param_1[0xb];
  puVar5 = (undefined4 *)param_15[1];
  if ((undefined4 *)param_15[2] <= puVar5) {
    __src = (void *)*param_15;
    __n = (int)puVar5 - (int)__src;
    uVar6 = ((int)__n >> 2) + 1;
    if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__vector_base_common<true>::__throw_length_error();
    }
    iVar4 = (int)param_15[2] - (int)__src;
    uVar1 = iVar4 >> 1;
    if (uVar6 <= uVar1) {
      uVar6 = uVar1;
    }
    if (0x1ffffffe < (uint)(iVar4 >> 2)) {
      uVar6 = 0x3fffffff;
    }
    if (uVar6 == 0) {
      __dest = (void *)0x0;
    }
    else {
      if (0x3fffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_00192240("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
      }
      __dest = (void *)__wrap__Znwj(uVar6 << 2);
    }
    puVar5 = (undefined4 *)((int)__dest + ((int)__n >> 2) * 4);
    *puVar5 = uVar2;
    if (0 < (int)__n) {
      memcpy(__dest,__src,__n);
      __src = (void *)*param_15;
    }
    *param_15 = __dest;
    param_15[1] = puVar5 + 1;
    param_15[2] = (void *)((int)__dest + uVar6 * 4);
    if (__src != (void *)0x0) {
      __wrap__ZdlPv(__src);
    }
    return param_1;
  }
  *puVar5 = uVar2;
  param_15[1] = puVar5 + 1;
  return param_1;
}


// ==== 002b709c  FUN_002b709c  size=114

undefined4 * FUN_002b709c(undefined4 *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x18];
  param_1[0x18] = 0;
  *param_1 = &PTR_FUN_002b709c_1_005856dc;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  FUN_002b7f10(param_1 + 0xf,param_1[0x10]);
  iVar1 = param_1[0xc];
  param_1[0xc] = 0;
  if (iVar1 != 0) {
    FUN_002b8788();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[0xb];
  param_1[0xb] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  iVar1 = param_1[10];
  param_1[10] = 0;
  if (iVar1 != 0) {
    thunk_FUN_0031a9fc();
    __wrap__ZdlPv();
  }
  iVar1 = param_1[9];
  param_1[9] = 0;
  if (iVar1 != 0) {
    __wrap__ZdlPv();
  }
  iVar1 = param_1[8];
  param_1[8] = 0;
  if (iVar1 != 0) {
    FUN_0032a2a0();
    __wrap__ZdlPv();
  }
  return param_1;
}


// ==== 002b7124  FUN_002b7124  size=324

void FUN_002b7124(int param_1,undefined4 param_2)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int iVar5;
  byte *local_1c;
  undefined1 local_18;
  undefined2 uStack_17;
  undefined1 uStack_15;
  undefined4 local_14;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    return;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemTaskBar.cpp","Create PanelApp");
  local_14 = 0;
  local_1c = (byte *)0x0;
  local_18 = 0;
  uStack_17 = 0;
  uStack_15 = 0;
  FUN_001a3f14(*(undefined4 *)(param_1 + 0x18));
  uVar4 = FUN_0020b1ae();
  uVar4 = FUN_002bc738(param_2,0x42,&local_1c,uVar4,DAT_00594ac0,0);
  iVar5 = *(int *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = uVar4;
  if (iVar5 != 0) {
    FUN_0032a2a0();
    __wrap__ZdlPv();
  }
  pbVar3 = local_1c;
  if (local_1c != (byte *)0x0) {
    pbVar1 = (byte *)CONCAT13(uStack_15,CONCAT21(uStack_17,local_18));
    while (pbVar2 = pbVar1, pbVar2 != pbVar3) {
      pbVar1 = pbVar2 + -0xc;
      if ((*pbVar1 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar2 + -4));
      }
    }
    local_18 = SUB41(pbVar3,0);
    uStack_17 = (undefined2)((uint)pbVar3 >> 8);
    uStack_15 = (undefined1)((uint)pbVar3 >> 0x18);
    __wrap__ZdlPv(local_1c);
  }
  uVar4 = __wrap__Znwj(0xc);
  FUN_002bcc8e(uVar4,*(undefined4 *)(param_1 + 0x20));
  iVar5 = *(int *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = uVar4;
  if (iVar5 != 0) {
    __wrap__ZdlPv();
  }
  *(undefined1 *)(param_1 + 100) = 0;
  FUN_0032dda4(*(undefined4 *)(param_1 + 0x20),0x3e4ccccd);
  FUN_00325acc(*(undefined4 *)(param_1 + 0x60),1,0);
  FUN_003383ac(**(undefined4 **)(param_1 + 0x24),1);
  FUN_003383ac(*(undefined4 *)(*(int *)(param_1 + 0x24) + 8),1);
  local_1c = (byte *)0x72616206;
  local_18 = 0;
  FUN_003385b0(**(undefined4 **)(param_1 + 0x24),3,&local_1c);
  if (((uint)local_1c & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  local_18 = 0x73;
  local_1c = (byte *)0x616f740a;
  uStack_17 = 0x74;
  FUN_003385b0(*(undefined4 *)(*(int *)(param_1 + 0x24) + 4),3,&local_1c);
  if (((uint)local_1c & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  FUN_003387c6(*(undefined4 *)(*(int *)(param_1 + 0x24) + 8));
  *(undefined2 *)(param_1 + 0x4c) = 0x101;
  return;
}


// ==== 002b72c0  FUN_002b72c0  size=36

void FUN_002b72c0(int param_1)

{
  if (1 < *(uint *)(param_1 + 0x54)) {
    if (*(uint *)(param_1 + 0x54) == 2) {
      *(byte *)(param_1 + 0x39) = *(byte *)(param_1 + 0x39) ^ 1;
    }
    return;
  }
  *(byte *)(param_1 + 0x38) = *(byte *)(param_1 + 0x38) ^ 1;
  return;
}


// ==== 002b72e4  FUN_002b72e4  size=36

void FUN_002b72e4(int *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_2 + 0x20);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (iVar2 != 0) {
    piVar1 = (int *)__wrap__Znwj(4);
    *piVar1 = iVar2;
    param_1[2] = (int)(piVar1 + 1);
    *param_1 = (int)piVar1;
    param_1[1] = (int)(piVar1 + 1);
  }
  return;
}


// ==== 002b7308  FUN_002b7308  size=286

void FUN_002b7308(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  int *piVar3;
  undefined1 auStack_a8 [92];
  uint local_4c;
  undefined4 local_48;
  char *local_44;
  uint local_40;
  undefined4 local_3c;
  char *local_38;
  uint local_34;
  undefined4 uStack_30;
  char *local_2c;
  byte *local_28;
  byte *local_24;
  byte local_1c [8];
  undefined4 local_14;
  
  *(undefined1 *)(param_1 + 0x3a) = 0;
  FUN_00483620(local_1c);
  piVar3 = *(int **)(param_1 + 0x14);
  local_38 = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_38,"intent_data",0xc);
  local_40 = 0x11;
  local_3c = 0xb;
  local_2c = (char *)__wrap__Znwj(0x10);
  builtin_strncpy(local_2c,"systemux://home",0x10);
  local_34 = 0x11;
  uStack_30 = 0xf;
  FUN_002178b0(&local_28,&local_40,2);
  local_44 = (char *)__wrap__Znwj(0x20);
  builtin_strncpy(local_44,"unlock_demo_mode",0x11);
  local_48 = 0x10;
  local_4c = 0x21;
  FUN_002663b6(auStack_a8);
  (**(code **)(*piVar3 + 8))(piVar3,&local_28,0,&local_4c,auStack_a8);
  FUN_00265de8(auStack_a8);
  if ((local_4c & 1) != 0) {
    __wrap__ZdlPv(local_44);
  }
  pbVar2 = local_28;
  if (local_28 != (byte *)0x0) {
    while (pbVar1 = local_24, pbVar1 != pbVar2) {
      local_24 = pbVar1 + -0xc;
      if ((*local_24 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar1 + -4));
      }
    }
    local_24 = pbVar2;
    __wrap__ZdlPv(local_28);
  }
  if ((local_34 & 1) != 0) {
    __wrap__ZdlPv(local_2c);
  }
  if ((local_40 & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
  if ((local_1c[0] & 1) != 0) {
    __wrap__ZdlPv(local_14);
  }
  return;
}


// ==== 002b74bc  FUN_002b74bc  size=1092

void FUN_002b74bc(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                 int param_6,uint param_7,uint param_8,int param_9,undefined4 param_10,
                 undefined4 param_11)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  float fVar8;
  int iVar9;
  size_t sVar10;
  void *pvVar11;
  int *piVar12;
  undefined4 uVar13;
  int *piVar14;
  char cVar15;
  int iVar16;
  char cVar17;
  int iVar18;
  int *piVar19;
  char *pcVar20;
  bool bVar21;
  undefined4 local_54;
  size_t local_50;
  void *local_4c;
  undefined4 local_48;
  size_t local_44;
  void *local_40;
  byte local_3c;
  char acStack_3b [7];
  char *local_34;
  
  FUN_002b7124(param_1,param_11);
  bVar21 = *(int *)(param_1 + 0x20) != 0;
  iVar2 = 0;
  if (bVar21) {
    iVar2 = *(int *)(param_1 + 0x24);
  }
  if (!bVar21 || iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemTaskBar.cpp",
                 "%s:%d: Invariant failure (%s).EnsurePanelApp must set task bar panel app.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemTaskBar.cpp",0x113,
                 "taskBarPanel != nullptr && taskBarLayers != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  if (param_2 == 0) {
    iVar2 = 0;
    uVar3 = 1;
    if (*(int *)(param_1 + 0x54) == 2) goto LAB_002b7522;
LAB_002b7540:
    if (param_7 != 0 && param_8 != 0) goto LAB_002b7548;
  }
  else {
    uVar3 = FUN_0032ddca(param_2);
    iVar2 = FUN_0032cfb0(param_2);
    if (1 < uVar3) goto LAB_002b7554;
    if (*(int *)(param_1 + 0x54) != 2) goto LAB_002b7540;
LAB_002b7522:
    if (((param_7 & param_8) != 0) || (*(char *)(param_1 + 0x39) != '\0')) {
LAB_002b7548:
      *(undefined1 *)(param_1 + 0x38) = 1;
    }
  }
  *(undefined1 *)(param_1 + 0x39) = 0;
LAB_002b7554:
  if (iVar2 == *(int *)(param_1 + 0x50)) {
    cVar15 = *(char *)(param_1 + 0x39);
  }
  else {
    cVar15 = '\0';
    *(undefined1 *)(param_1 + 0x39) = 0;
  }
  cVar17 = *(char *)(param_1 + 0x38);
  FUN_00336248(**(undefined4 **)(param_1 + 0x24));
  cVar1 = *(char *)(param_1 + 0x3a);
  uVar4 = FUN_0029f708(*(undefined4 *)(param_1 + 0xc));
  uVar5 = FUN_0035bcc2(param_9,cVar1 == '\0',uVar4,param_3,param_10);
  if (uVar3 == 2) {
    cVar17 = cVar15;
  }
  uVar6 = FUN_0035bcea(param_9,uVar5,cVar17 != '\0');
  if (uVar6 == 0) {
    FUN_002b8db0(*(undefined4 *)(param_1 + 0x30));
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = FUN_00338352(*(undefined4 *)(*(int *)(param_1 + 0x24) + 4));
    uVar7 = uVar7 ^ 1;
  }
  iVar16 = *(int *)(param_1 + 0x44);
  FUN_00325acc(*(undefined4 *)(param_1 + 0x60),uVar6 ^ 1,uVar5 & *(char *)(param_1 + 0x4d) == '\0');
  FUN_00325ab2(*(undefined4 *)(param_1 + 0x60));
  fVar8 = (float)FUN_00325af6(*(undefined4 *)(param_1 + 0x60));
  if (((int)((uint)(fVar8 < 1.0) << 0x1f) < 0) && (*(int *)(param_1 + 0x20) != 0)) {
    FUN_002b2a38(*(undefined4 *)(param_1 + 4));
  }
  iVar9 = FUN_00338486(**(undefined4 **)(param_1 + 0x24));
  if (param_6 == 0) {
    iVar18 = FUN_00265e36(*(undefined4 *)(param_1 + 0x60));
    uVar4 = FUN_00325af6(*(undefined4 *)(param_1 + 0x60));
  }
  else {
    uVar4 = 0;
    iVar18 = 1;
  }
  FUN_00338410(**(undefined4 **)(param_1 + 0x24),iVar18,uVar4);
  if (iVar9 != iVar18) {
    uVar4 = FUN_0032daf4(*(undefined4 *)(param_1 + 0x20));
    FUN_003ed0f8(uVar4,"barVisibility %d",iVar18 == 0);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    iVar9 = FUN_00338352(**(undefined4 **)(param_1 + 0x24));
    if (iVar9 == 0) {
      uVar4 = FUN_00325af6(*(undefined4 *)(param_1 + 0x60));
    }
    else {
      uVar4 = 0;
    }
    FUN_002bca50(*(undefined4 *)(param_1 + 0x28),uVar4,*(undefined1 *)(param_9 + 2));
  }
  FUN_0032de6e(*(undefined4 *)(param_1 + 0x20));
  FUN_00325800();
  if ((((uVar7 != 0 || iVar16 != 0) &&
       (iVar9 = *(int *)(param_1 + 0x48), iVar16 = FUN_0032cfb0(*(undefined4 *)(param_1 + 0x20)),
       iVar9 != iVar16)) && (iVar16 = FUN_0032bb68(*(undefined4 *)(param_1 + 0x20)), 10 < iVar16))
     && (*(int *)(param_1 + 0x44) != 0)) {
    iVar16 = FUN_0032cfb0(*(undefined4 *)(param_1 + 0x20));
    if (*(int **)(param_1 + 0x3c) != (int *)(param_1 + 0x40)) {
      piVar19 = *(int **)(param_1 + 0x3c);
      do {
        if (piVar19[0x10] != iVar16) {
          iVar9 = piVar19[0x11];
          piVar19[0x10] = iVar16;
          piVar19[0x11] = iVar9 + 1;
          uVar4 = FUN_0032daf4(*(undefined4 *)(param_1 + 0x20));
          if ((*(byte *)(piVar19 + 8) & 1) == 0) {
            iVar18 = (int)piVar19 + 0x21;
          }
          else {
            iVar18 = piVar19[10];
          }
          FUN_003ed0f8(uVar4,"showNotificationToast %s",iVar18);
          FUN_004c4bbc(&local_3c,"delivering to taskbar %d times",iVar9 + 1);
          uVar4 = *(undefined4 *)(param_1 + 0x10);
          if ((*(byte *)(piVar19 + 8) & 1) == 0) {
            pcVar20 = (char *)((int)piVar19 + 0x21);
          }
          else {
            pcVar20 = (char *)piVar19[10];
          }
          sVar10 = strlen(pcVar20);
          if (0xffffffef < sVar10) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error();
          }
          if (sVar10 < 0xb) {
            local_48 = CONCAT31(local_48._1_3_,(char)(sVar10 << 1));
            pvVar11 = (void *)((int)&local_48 + 1);
            if (sVar10 != 0) goto LAB_002b77b8;
          }
          else {
            uVar7 = sVar10 + 0x10 & 0xfffffff0;
            pvVar11 = (void *)__wrap__Znwj(uVar7);
            local_48 = uVar7 | 1;
            local_44 = sVar10;
            local_40 = pvVar11;
LAB_002b77b8:
            memcpy(pvVar11,pcVar20,sVar10);
          }
          *(undefined1 *)((int)pvVar11 + sVar10) = 0;
          pcVar20 = local_34;
          if ((local_3c & 1) == 0) {
            pcVar20 = acStack_3b;
          }
          sVar10 = strlen(pcVar20);
          if (0xffffffef < sVar10) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error();
          }
          if (sVar10 < 0xb) {
            local_54 = CONCAT31(local_54._1_3_,(char)(sVar10 << 1));
            pvVar11 = (void *)((int)&local_54 + 1);
            if (sVar10 != 0) goto LAB_002b7818;
          }
          else {
            uVar7 = sVar10 + 0x10 & 0xfffffff0;
            pvVar11 = (void *)__wrap__Znwj(uVar7);
            local_54 = uVar7 | 1;
            local_50 = sVar10;
            local_4c = pvVar11;
LAB_002b7818:
            memcpy(pvVar11,pcVar20,sVar10);
          }
          *(undefined1 *)((int)pvVar11 + sVar10) = 0;
          FUN_0026c14a(uVar4,&local_48,&local_54,0);
          if ((local_54 & 1) != 0) {
            __wrap__ZdlPv(local_4c);
          }
          if ((local_48 & 1) != 0) {
            __wrap__ZdlPv(local_40);
          }
          if ((local_3c & 1) != 0) {
            __wrap__ZdlPv(local_34);
          }
        }
        piVar12 = (int *)piVar19[1];
        if ((int *)piVar19[1] == (int *)0x0) {
          piVar12 = piVar19 + 2;
          piVar14 = (int *)*piVar12;
          if ((int *)*piVar14 != piVar19) {
            do {
              iVar9 = *piVar12;
              piVar12 = (int *)(iVar9 + 8);
              piVar14 = (int *)*piVar12;
            } while (*piVar14 != iVar9);
          }
        }
        else {
          do {
            piVar14 = piVar12;
            piVar12 = (int *)*piVar14;
          } while ((int *)*piVar14 != (int *)0x0);
        }
        piVar19 = piVar14;
      } while (piVar14 != (int *)(param_1 + 0x40));
    }
    *(int *)(param_1 + 0x48) = iVar16;
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar4 = FUN_0032a0a0();
    iVar16 = FUN_003cd52c();
    if (iVar16 == 0) {
      FUN_001a3f14(*(undefined4 *)(param_1 + 0x18));
      uVar13 = FUN_0020b1ae();
      FUN_003cc766(uVar4,uVar13);
    }
  }
  *(int *)(param_1 + 0x50) = iVar2;
  *(uint *)(param_1 + 0x54) = uVar3;
  *(char *)(param_1 + 0x5c) = (char)uVar5;
  *(uint *)(param_1 + 0x58) = uVar6 ^ 1;
  if (*(char *)(param_1 + 0x4c) != '\0') {
    *(undefined1 *)(param_1 + 0x4c) = 0;
  }
  if (*(char *)(param_1 + 0x4d) != '\0') {
    *(undefined1 *)(param_1 + 0x4d) = 0;
  }
  return;
}


// ==== 002b7960  FUN_002b7960  size=34

uint FUN_002b7960(int param_1)

{
  uint uVar1;
  
  if (*(int *)(param_1 + 0x24) == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = FUN_00338352(*(undefined4 *)(*(int *)(param_1 + 0x24) + 4));
    uVar1 = uVar1 ^ 1;
  }
  return uVar1 | *(int *)(param_1 + 0x44) != 0;
}


// ==== 002b7982  FUN_002b7982  size=36

void FUN_002b7982(int param_1)

{
  int iVar1;
  int iVar2;
  
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 1;
  FUN_002b79a6(param_1);
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = FUN_003cd52c(*(undefined4 *)(iVar1 + 0x48));
  if (iVar2 != 0) {
    FUN_003cd4e0(*(undefined4 *)(iVar1 + 0x48));
    FUN_003cc766(*(undefined4 *)(iVar1 + 0x48),0);
    return;
  }
  return;
}


// ==== 002b79a6  FUN_002b79a6  size=70

void FUN_002b79a6(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar1 = FUN_0032a0a0();
    FUN_003cc766(uVar1,0);
  }
  if (*(undefined4 **)(param_1 + 0x24) == (undefined4 *)0x0) {
    return;
  }
  uVar1 = FUN_002f84e8(**(undefined4 **)(param_1 + 0x24));
  FUN_003cc766(uVar1,0);
  uVar1 = FUN_002f84e8(*(undefined4 *)(*(int *)(param_1 + 0x24) + 4));
  FUN_003cc766(uVar1,0);
  uVar1 = FUN_002f84e8(*(undefined4 *)(*(int *)(param_1 + 0x24) + 8));
  FUN_003cc766(uVar1,0);
  return;
}


// ==== 002b79ec  FUN_002b79ec  size=22

uint FUN_002b79ec(int param_1)

{
  uint uVar1;
  
  if (*(undefined4 **)(param_1 + 0x24) != (undefined4 *)0x0) {
    uVar1 = FUN_00336248(**(undefined4 **)(param_1 + 0x24));
    return uVar1 ^ 1;
  }
  return 0;
}


// ==== 002b7a02  FUN_002b7a02  size=14

uint FUN_002b7a02(int param_1)

{
  uint uVar1;
  
  uVar1 = FUN_00325afc(*(undefined4 *)(param_1 + 0x60));
  return uVar1 ^ 1;
}


// ==== 002b7a10  FUN_002b7a10  size=90

void FUN_002b7a10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 1 && param_2 != 4) {
    iVar1 = *(int *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = 0;
    if (iVar1 != 0) {
      FUN_0032a2a0();
      __wrap__ZdlPv();
    }
    iVar1 = *(int *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
    *(undefined1 *)(param_1 + 100) = 0;
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_002b2a38(*(undefined4 *)(param_1 + 4));
    }
  }
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 1;
  FUN_002b79a6(param_1);
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 == 0) {
    return;
  }
  iVar2 = FUN_003cd52c(*(undefined4 *)(iVar1 + 0x48));
  if (iVar2 != 0) {
    FUN_003cd4e0(*(undefined4 *)(iVar1 + 0x48));
    FUN_003cc766(*(undefined4 *)(iVar1 + 0x48),0);
    return;
  }
  return;
}


// ==== 002b7a6c  FUN_002b7a6c  size=418

void FUN_002b7a6c(int param_1)

{
  int iVar1;
  size_t __n;
  int *piVar2;
  void *__dest;
  int *piVar3;
  char *__s;
  undefined4 uVar4;
  int *piVar5;
  uint uVar6;
  double dVar7;
  uint local_3c [2];
  char *local_34;
  undefined4 local_30;
  size_t local_2c;
  void *local_28;
  
  if ((*(int *)(param_1 + 0x20) != 0) && (iVar1 = FUN_0032a96a(), iVar1 != 0)) {
    iVar1 = *(int *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x20) = 0;
    if (iVar1 != 0) {
      FUN_0032a2a0();
      __wrap__ZdlPv();
    }
    iVar1 = *(int *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x24) = 0;
    if (iVar1 != 0) {
      __wrap__ZdlPv();
    }
    *(undefined1 *)(param_1 + 100) = 0;
    if (*(int *)(param_1 + 0x20) != 0) {
      FUN_002b2a38(*(undefined4 *)(param_1 + 4));
    }
  }
  FUN_002b8d60(*(undefined4 *)(param_1 + 0x30),*(undefined4 *)(param_1 + 0x20));
  piVar5 = *(int **)(param_1 + 0x3c);
  if (piVar5 != (int *)(param_1 + 0x40)) {
    do {
      dVar7 = (double)FUN_00483700((int)*(undefined8 *)(piVar5 + 0xc),
                                   (int)((ulonglong)*(undefined8 *)(piVar5 + 0xc) >> 0x20));
      if (*(double *)(piVar5 + 0xe) < dVar7) {
        if (piVar5[0x11] == 0) {
          if ((*(byte *)(piVar5 + 8) & 1) == 0) {
            __s = (char *)((int)piVar5 + 0x21);
          }
          else {
            __s = (char *)piVar5[10];
          }
          uVar4 = *(undefined4 *)(param_1 + 0x10);
          __n = strlen(__s);
          if (0xffffffef < __n) {
                    /* WARNING: Subroutine does not return */
            std::__ndk1::__basic_string_common<true>::__throw_length_error();
          }
          if (__n < 0xb) {
            local_30 = CONCAT31(local_30._1_3_,(char)(__n << 1));
            __dest = (void *)((int)&local_30 + 1);
            if (__n != 0) goto LAB_002b7b9a;
          }
          else {
            uVar6 = __n + 0x10 & 0xfffffff0;
            __dest = (void *)__wrap__Znwj(uVar6);
            local_30 = uVar6 + 1;
            local_2c = __n;
            local_28 = __dest;
LAB_002b7b9a:
            memcpy(__dest,__s,__n);
          }
          *(undefined1 *)((int)__dest + __n) = 0;
          local_34 = (char *)__wrap__Znwj(0x20);
          builtin_strncpy(local_34,"expiring without toast",0x17);
          local_3c[1] = 0x16;
          local_3c[0] = 0x21;
          FUN_0026c14a(uVar4,&local_30,local_3c,1);
          if ((local_3c[0] & 1) != 0) {
            __wrap__ZdlPv(local_34);
          }
          if ((local_30 & 1) != 0) {
            __wrap__ZdlPv(local_28);
          }
        }
        piVar3 = (int *)FUN_002b7f4e((undefined4 *)(param_1 + 0x3c),piVar5);
      }
      else {
        piVar2 = (int *)piVar5[1];
        if ((int *)piVar5[1] == (int *)0x0) {
          piVar2 = piVar5 + 2;
          piVar3 = (int *)*piVar2;
          if ((int *)*piVar3 != piVar5) {
            do {
              iVar1 = *piVar2;
              piVar2 = (int *)(iVar1 + 8);
              piVar3 = (int *)*piVar2;
            } while (*piVar3 != iVar1);
          }
        }
        else {
          do {
            piVar3 = piVar2;
            piVar2 = (int *)*piVar3;
          } while ((int *)*piVar3 != (int *)0x0);
        }
      }
      piVar5 = piVar3;
    } while (piVar3 != (int *)(param_1 + 0x40));
  }
  return;
}


// ==== 002b7c3c  FUN_002b7c3c  size=76

void FUN_002b7c3c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  if (param_2 != 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x58) = 1;
  FUN_002b79a6(param_1);
  iVar1 = *(int *)(param_1 + 0x28);
  if (iVar1 != 0) {
    iVar2 = FUN_003cd52c(*(undefined4 *)(iVar1 + 0x48));
    if (iVar2 == 0) {
      return;
    }
    FUN_003cd4e0(*(undefined4 *)(iVar1 + 0x48));
    FUN_003cc766(*(undefined4 *)(iVar1 + 0x48),0);
    return;
  }
  return;
}


// ==== 002b7c66  FUN_002b7c66  size=14

void FUN_002b7c66(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte *pbVar6;
  int iVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 uVar12;
  
  iVar2 = *(int *)(param_1 + 0x20);
  if (iVar2 == 0) {
    return;
  }
  piVar3 = (int *)FUN_002a20f4(*(int *)(iVar2 + 0x148) + 0xf4);
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 0x2c))(piVar3,1);
  }
  if (*(int *)(iVar2 + 0x188) == 0) {
    uVar5 = *(undefined4 *)(iVar2 + 0xf4);
    *(undefined4 *)(iVar2 + 0x188) = 1;
    pbVar6 = (byte *)FUN_0026e20c(iVar2 + 0x24);
    bVar1 = *pbVar6;
    pbVar8 = *(byte **)(pbVar6 + 8);
    uVar4 = FUN_00325b4c(*(undefined4 *)(iVar2 + 0x188));
    if ((bVar1 & 1) == 0) {
      pbVar8 = pbVar6 + 1;
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppModel/PanelAppHost.cpp",
                 "Exiting panel application %d (%s) on next frame with reason %s.",uVar5,pbVar8,
                 uVar4);
    iVar7 = FUN_00325b18(*(undefined4 *)(iVar2 + 0x188));
    if (iVar7 == 0) {
      iVar7 = *(int *)(iVar2 + 0x264);
    }
    else {
      FUN_003ed0f8(*(undefined4 *)(iVar2 + 0x17c),&DAT_000e5d01);
      FUN_0032afec(iVar2);
      iVar7 = *(int *)(iVar2 + 0x264);
    }
    if (iVar7 == 2) {
      puVar9 = (undefined4 *)**(undefined4 **)(iVar2 + 0x230);
      puVar11 = (undefined4 *)(*(undefined4 **)(iVar2 + 0x230))[1];
      if (puVar9 == puVar11) {
        return;
      }
    }
    else {
      FUN_0032dafc(iVar2,iVar7,1,iVar2 + 0x254,0,0);
      puVar9 = (undefined4 *)**(undefined4 **)(iVar2 + 0x230);
      puVar11 = (undefined4 *)(*(undefined4 **)(iVar2 + 0x230))[1];
      if (puVar9 == puVar11) {
        return;
      }
    }
    do {
      puVar10 = puVar9 + 1;
      (**(code **)(*(int *)*puVar9 + 8))((int *)*puVar9,iVar2);
      puVar9 = puVar10;
    } while (puVar11 != puVar10);
    return;
  }
  uVar4 = FUN_00325b4c(1);
  uVar5 = FUN_00325b4c(*(undefined4 *)(iVar2 + 0x188));
  uVar12 = *(undefined4 *)(iVar2 + 0xf4);
  pbVar6 = (byte *)FUN_0026e20c(iVar2 + 0x24);
  pbVar8 = *(byte **)(pbVar6 + 8);
  if ((*pbVar6 & 1) == 0) {
    pbVar8 = pbVar6 + 1;
  }
  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/AppModel/PanelAppHost.cpp",
               "We are losing an exit reason (%s) because we are already exiting (%s). Panel %d (%s)"
               ,uVar4,uVar5,uVar12,pbVar8);
  return;
}


// ==== 002b7c74  FUN_002b7c74  size=34

void FUN_002b7c74(int param_1)

{
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemTaskBar.cpp",
               "User switch: OnUserBackground() Current user is being backgrounded, stop taskbar");
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  FUN_00329ee4(*(int *)(param_1 + 0x20),1);
  return;
}


// ==== 002b7ca0  FUN_002b7ca0  size=142

void FUN_002b7ca0(int param_1,undefined4 param_2,float param_3)

{
  undefined8 local_50;
  undefined4 local_48;
  undefined8 local_40;
  double local_38;
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined1 auStack_24 [4];
  undefined4 local_20;
  int local_1c [2];
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string((basic_string *)&local_50);
  local_40 = FUN_004835f0();
  local_38 = (double)param_3;
  uStack_2c = 0;
  local_30 = 0xffffffff;
  local_20 = param_2;
  FUN_002b7fb6(local_1c,param_1 + 0x3c,param_2,&DAT_000e03e6,&local_20,auStack_24);
  if ((*(byte *)(local_1c[0] + 0x20) & 1) != 0) {
    __wrap__ZdlPv(*(undefined4 *)(local_1c[0] + 0x28));
  }
  *(undefined8 *)(local_1c[0] + 0x20) = local_50;
  *(undefined4 *)(local_1c[0] + 0x28) = local_48;
  *(undefined8 *)(local_1c[0] + 0x30) = local_40;
  *(double *)(local_1c[0] + 0x38) = local_38;
  *(ulonglong *)(local_1c[0] + 0x40) = CONCAT44(uStack_2c,local_30);
  *(undefined4 *)(param_1 + 0x48) = 0xffffffff;
  return;
}


// ==== 002b7d4c  FUN_002b7d4c  size=66

void FUN_002b7d4c(int param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;
  byte *pbVar3;
  
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar1 = FUN_0032daf4();
    pbVar3 = *(byte **)(param_2 + 8);
    if ((*param_2 & 1) == 0) {
      pbVar3 = param_2 + 1;
    }
    FUN_003ed0f8(uVar1,"dismissNotificationToast %s",pbVar3);
  }
  iVar2 = FUN_0022f278(param_1 + 0x3c,param_2);
  if (param_1 + 0x40 != iVar2) {
    FUN_002b7f4e(param_1 + 0x3c);
    return;
  }
  return;
}


// ==== 002b7d94  FUN_002b7d94  size=14

int FUN_002b7d94(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    return 0;
  }
  iVar1 = *(int *)(*(int *)(param_1 + 0x20) + 0xf4);
  if (iVar1 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/AppModel/PanelAppHost.cpp",
                 "%s:%d: Invariant failure (%s). Check caller.",
                 "arvr/apps/SystemShell/VrShell/Src/AppModel/PanelAppHost.cpp",0x9fb);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  return iVar1;
}


// ==== 002b7da4  FUN_002b7da4  size=214

void FUN_002b7da4(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  code *pcVar7;
  
  uVar1 = FUN_00325344(*(undefined4 *)(param_1 + 0x54));
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemTaskBar.cpp",
               "UpdateVisiblity(%s, %d)",uVar1,param_2);
  if (param_5 != 0) {
    return;
  }
  if (param_2 == 0) {
    if (param_3 != 0) {
      uVar2 = *(uint *)(param_1 + 0x54);
      if (param_4 == 0) {
        if (uVar2 < 2) {
          *(undefined1 *)(param_1 + 0x38) = 0;
          iVar4 = *(int *)(param_1 + 0x58);
        }
        else {
          if (uVar2 == 2) {
            *(undefined1 *)(param_1 + 0x39) = 0;
          }
          iVar4 = *(int *)(param_1 + 0x58);
        }
        if (iVar4 != 0) {
          return;
        }
        goto LAB_002b7e58;
      }
      goto joined_r0x002b7de2;
    }
    if (*(int *)(param_1 + 0x58) == 0) {
      if (*(uint *)(param_1 + 0x54) < 2) {
        *(undefined1 *)(param_1 + 0x38) = 0;
      }
      else if (*(uint *)(param_1 + 0x54) == 2) {
        *(undefined1 *)(param_1 + 0x39) = 0;
      }
LAB_002b7e58:
      piVar3 = *(int **)(param_1 + 0x34);
      pcVar7 = *(code **)(*piVar3 + 8);
      pcVar5 = "disappear1";
      pcVar6 = "hidetaskbar";
      goto LAB_002b7e66;
    }
    if (*(int *)(param_1 + 0x58) != 1) {
      return;
    }
    if (*(uint *)(param_1 + 0x54) < 2) {
      *(undefined1 *)(param_1 + 0x38) = 1;
    }
    else if (*(uint *)(param_1 + 0x54) == 2) {
      *(undefined1 *)(param_1 + 0x39) = 1;
    }
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x54);
joined_r0x002b7de2:
    if (uVar2 < 2) {
      *(undefined1 *)(param_1 + 0x38) = 1;
    }
    else if (uVar2 == 2) {
      *(undefined1 *)(param_1 + 0x39) = 1;
    }
    if (*(int *)(param_1 + 0x58) != 1) {
      return;
    }
  }
  piVar3 = *(int **)(param_1 + 0x34);
  pcVar7 = *(code **)(*piVar3 + 8);
  pcVar5 = "appear1";
  pcVar6 = "showtaskbar";
LAB_002b7e66:
  (*pcVar7)(piVar3,pcVar5,0x3f800000,pcVar6,0,0xffffffff);
  return;
}


// ==== 002b8844  FUN_002b8844  size=704

void FUN_002b8844(undefined4 *param_1,int param_2,undefined4 param_3,int *param_4)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  byte bVar6;
  int *piVar7;
  int iVar8;
  float fVar9;
  uint unaff_s16;
  double dVar10;
  undefined8 uVar11;
  byte local_30 [8];
  
  if (param_2 == 0) {
    piVar7 = (int *)param_1[3];
    if (*piVar7 == 0) {
      iVar2 = piVar7[5];
      *piVar7 = 1;
      piVar7[5] = 0;
      if (iVar2 != 0) {
        FUN_001f3f48();
      }
      uVar11 = FUN_004835f0();
      *(undefined8 *)(piVar7 + 2) = uVar11;
    }
    FUN_002b8926(param_1[4],4);
    return;
  }
  FUN_002b8a28(param_1);
  iVar2 = (**(code **)(*param_4 + 0x84))(param_4);
  piVar7 = (int *)param_1[3];
  if ((*piVar7 == 0) && (piVar7[5] != 0)) {
    fVar9 = *(float *)(iVar2 + 4);
    dVar10 = (double)FUN_004835f0();
    if (*(double *)(piVar7 + 2) + (double)fVar9 < dVar10) {
      FUN_002b8fd0(param_1,param_2,*(undefined4 *)(param_1[3] + 0x10),
                   *(undefined4 *)(param_1[3] + 0x14));
      piVar7 = (int *)param_1[3];
      if (*piVar7 == 0) {
        iVar2 = piVar7[5];
        *piVar7 = 1;
        piVar7[5] = 0;
        if (iVar2 != 0) {
          FUN_001f3f48();
        }
        uVar11 = FUN_004835f0();
        *(undefined8 *)(piVar7 + 2) = uVar11;
      }
    }
  }
  (**(code **)(*param_4 + 0x84))(param_4);
  iVar8 = *(int *)(param_1[4] + 4);
  local_30[0] = 0xe;
  local_30[1] = 0x74;
  local_30[2] = 0x6f;
  local_30[3] = 0x6f;
  local_30[4] = 0x6c;
  local_30[5] = 0x74;
  local_30[6] = 0x69;
  local_30[7] = 0x70;
  iVar2 = FUN_0032b2a0(param_2,local_30);
  if ((local_30[0] & 1) != 0) {
    __wrap__ZdlPv(unaff_s16 & 0xffffff00);
  }
  if (iVar2 == 0) {
    FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemTooltipController.cpp",
                 "%s:%d: Invariant failure (%s).Task bar panel must have tooltip layer.. Check caller."
                 ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/SystemTooltipController.cpp",0xe7,
                 "tooltipLayer != nullptr");
                    /* WARNING: Subroutine does not return */
    abort();
  }
  FUN_0033845c(iVar2);
  if ((((iVar8 == 0) || (iVar8 = FUN_00338352(iVar2), iVar8 != 0)) ||
      (iVar8 = FUN_00335cc8(iVar2), iVar8 == 0)) || (iVar8 = FUN_00335cce(iVar2), iVar8 == 0)) {
    bVar6 = 0;
    goto LAB_002b8c80;
  }
  iVar8 = FUN_003c8f1c(param_3,*(undefined4 *)param_1[4]);
  if (iVar8 == 0) {
    uVar3 = FUN_0032daf4(param_2);
    FUN_003ed0f8(uVar3,"tooltipHide");
    FUN_002b8926(param_1[4],2);
    piVar7 = (int *)param_1[3];
    bVar6 = 1;
    if (*piVar7 != 0) goto LAB_002b8c80;
    *piVar7 = 1;
    iVar8 = piVar7[5];
    piVar7[5] = 0;
LAB_002b8cd2:
    if (iVar8 != 0) {
      FUN_001f3f48();
    }
    uVar11 = FUN_004835f0();
    *(undefined8 *)(piVar7 + 2) = uVar11;
  }
  else {
    piVar7 = (int *)FUN_002b92d8(iVar8 + 0xf4);
    if (piVar7 == (int *)0x0) {
      if (*(char *)(param_1[4] + 0x10) == '\0') {
        uVar3 = FUN_0032daf4(param_2);
        FUN_003ed0f8(uVar3,"tooltipHide");
        FUN_002b8926(param_1[4],0);
        piVar7 = (int *)param_1[3];
        bVar6 = 1;
        if (*piVar7 != 0) goto LAB_002b8c80;
        *piVar7 = 1;
        iVar8 = piVar7[5];
        piVar7[5] = 0;
        goto LAB_002b8cd2;
      }
    }
    else {
      uVar1 = (**(code **)(*piVar7 + 0x24))(piVar7);
      uVar3 = (**(code **)(*piVar7 + 0x28))(piVar7);
      uVar4 = (**(code **)(*piVar7 + 0x2c))(piVar7);
      uVar5 = (**(code **)(*piVar7 + 0x34))(piVar7);
      FUN_003c9d76(param_1[2],0);
      FUN_003c9d2a(param_1[2],uVar1);
      FUN_003c9e36(param_1[2],0);
      FUN_003c9d98(param_1[2],uVar3);
      FUN_003387b4(iVar2,uVar4);
      FUN_003387c0(iVar2,uVar5);
      uVar3 = FUN_003cd0b8(iVar8);
      FUN_003cc7fc(*param_1,uVar3,0x7ffffffd);
      uVar3 = FUN_002f84e8(iVar2);
      FUN_003cc766(uVar3,*param_1);
      *(int **)param_1[5] = piVar7;
      *(int *)(param_1[5] + 4) = iVar8;
      *(int *)(param_1[5] + 8) = param_2;
      *(int *)(param_1[5] + 0xc) = iVar2;
    }
  }
  bVar6 = 1;
LAB_002b8c80:
  if (*(int *)(param_1[4] + 4) == 0) {
    bVar6 = 1;
  }
  else {
    bVar6 = bVar6 ^ 1 | *(char *)(param_1[4] + 0x10) == '\0';
  }
  FUN_003383c4(iVar2,bVar6,0);
  return;
}


// ==== 00339ad4  FUN_00339ad4  size=134

void FUN_00339ad4(int param_1)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *local_2c;
  byte *local_28;
  
  FUN_0026b29c(&local_2c,*(undefined4 *)(param_1 + 0x1c),&DAT_006ce088);
  pbVar1 = local_28;
  pbVar2 = local_2c;
  for (pbVar3 = local_2c; local_2c = pbVar2, pbVar3 != pbVar1; pbVar3 = pbVar3 + 0xc) {
    if ((*pbVar3 & 1) == 0) {
      pbVar2 = pbVar3 + 1;
    }
    else {
      pbVar2 = *(byte **)(pbVar3 + 8);
    }
    FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppModel/SystemWidgets.cpp",
                 "Auto launching widget component: %s",pbVar2);
    FUN_00339d1c(param_1,pbVar3,0,0);
    pbVar2 = local_2c;
  }
  if (pbVar2 != (byte *)0x0) {
    while (pbVar3 = local_28, pbVar3 != pbVar2) {
      local_28 = pbVar3 + -0xc;
      if ((*local_28 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
      }
    }
    __wrap__ZdlPv(local_2c);
  }
  return;
}


// ==== 00339b9c  FUN_00339b9c  size=62

undefined4 * FUN_00339b9c(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) {
    piVar4 = (int *)param_1[1];
    piVar2 = piVar3;
    if (piVar4 != piVar3) {
      do {
        piVar4 = piVar4 + -1;
        iVar1 = *piVar4;
        *piVar4 = 0;
        if (iVar1 != 0) {
          FUN_0033b60c();
          __wrap__ZdlPv();
        }
      } while (piVar3 != piVar4);
      piVar2 = (int *)*param_1;
    }
    param_1[1] = piVar3;
    __wrap__ZdlPv(piVar2);
  }
  return param_1;
}


// ==== 00339c24  FUN_00339c24  size=150

void FUN_00339c24(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined8 param_5,byte *param_6)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  uVar2 = *(uint *)(param_6 + 4);
  bVar1 = *param_6;
  uVar4 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar4 = (uint)(bVar1 >> 1);
  }
  if (uVar4 == 0x1c) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_6,0,(char *)0xffffffff,0x85824);
    if (iVar3 == 0) {
      return;
    }
    bVar1 = *param_6;
    uVar2 = *(uint *)(param_6 + 4);
  }
  uVar4 = (uint)(bVar1 >> 1);
  if ((bVar1 & 1) != 0) {
    uVar4 = uVar2;
  }
  if ((uVar4 != 0x17) ||
     (iVar3 = std::__ndk1::
              basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
              compare((uint)param_6,0,(char *)0xffffffff,0x8dc42), iVar3 != 0)) {
    puVar5 = (undefined4 *)param_1[1];
    for (puVar6 = (undefined4 *)*param_1; puVar6 != puVar5; puVar6 = puVar6 + 1) {
      FUN_0033b740(*puVar6,param_2,param_3,param_4,param_5);
    }
  }
  return;
}


// ==== 00339ccc  FUN_00339ccc  size=66

void FUN_00339ccc(int *param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar2 = (undefined4 *)param_1[1];
  for (puVar3 = (undefined4 *)*param_1; puVar3 != puVar2; puVar3 = puVar3 + 1) {
    iVar1 = FUN_0019220e(*puVar3);
    if (*(int *)(iVar1 + 0x18) == param_2) {
      FUN_0033bb50(*puVar3,param_3,param_4);
    }
  }
  if (param_4 != 0) {
    __wrap__ZdlPv(param_4);
    return;
  }
  return;
}


// ==== 00339d0e  FUN_00339d0e  size=12

bool FUN_00339d0e(int *param_1)

{
  return param_1[1] != *param_1;
}


// ==== 00339d1c  FUN_00339d1c  size=438

void FUN_00339d1c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  byte *pbVar7;
  size_t sVar8;
  byte *pbVar9;
  byte *pbVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 local_44;
  undefined4 local_40;
  uint local_3c;
  byte *local_38;
  undefined4 local_30;
  uint local_2c;
  byte *local_28;
  
  local_30 = 0;
  local_2c = 0;
  local_28 = (byte *)0x0;
  local_40 = 0;
  local_3c = 0;
  local_38 = (byte *)0x0;
  FUN_0033a4fc(0,param_2,&local_30,&local_40);
  puVar11 = (undefined4 *)*param_1;
  puVar12 = (undefined4 *)param_1[1];
  if (puVar11 == puVar12) {
    bVar2 = (byte)local_30;
  }
  else {
    do {
      pbVar3 = (byte *)FUN_0019220e(*puVar11);
      bVar2 = (byte)local_30;
      bVar1 = *pbVar3;
      sVar8 = *(size_t *)(pbVar3 + 4);
      uVar4 = local_2c;
      if ((local_30 & 1) == 0) {
        uVar4 = (uint)((byte)local_30 >> 1);
      }
      if ((bVar1 & 1) == 0) {
        sVar8 = (size_t)(bVar1 >> 1);
      }
      if (sVar8 == uVar4) {
        pbVar10 = local_28;
        if ((local_30 & 1) == 0) {
          pbVar10 = (byte *)((int)&local_30 + 1);
        }
        if ((bVar1 & 1) == 0) {
          if (sVar8 != 0) {
            uVar4 = (uint)(bVar1 >> 1);
            pbVar9 = pbVar10;
            pbVar7 = pbVar3;
            do {
              pbVar7 = pbVar7 + 1;
              if (*pbVar7 != *pbVar9) goto LAB_00339d4e;
              pbVar9 = pbVar9 + 1;
              uVar4 = uVar4 - 1;
            } while (uVar4 != 0);
          }
        }
        else if ((sVar8 != 0) && (iVar5 = memcmp(*(void **)(pbVar3 + 8),pbVar10,sVar8), iVar5 != 0))
        goto LAB_00339d4e;
        bVar1 = pbVar3[0xc];
        sVar8 = *(size_t *)(pbVar3 + 0x10);
        uVar4 = local_3c;
        if ((local_40 & 1) == 0) {
          uVar4 = local_40 >> 1 & 0x7f;
        }
        if ((bVar1 & 1) == 0) {
          sVar8 = (size_t)(bVar1 >> 1);
        }
        if (sVar8 == uVar4) {
          pbVar9 = pbVar3 + 0xd;
          pbVar7 = local_38;
          if ((local_40 & 1) == 0) {
            pbVar7 = (byte *)((int)&local_40 + 1);
          }
          if ((bVar1 & 1) == 0) {
            if (sVar8 == 0) goto LAB_00339e1c;
            uVar4 = (uint)(bVar1 >> 1);
            pbVar3 = pbVar7;
            while (*pbVar9 == *pbVar3) {
              pbVar3 = pbVar3 + 1;
              pbVar9 = pbVar9 + 1;
              uVar4 = uVar4 - 1;
              if (uVar4 == 0) goto LAB_00339e1c;
            }
          }
          else if ((sVar8 == 0) ||
                  (iVar5 = memcmp(*(void **)(pbVar3 + 0x14),pbVar7,sVar8), iVar5 == 0)) {
LAB_00339e1c:
            FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppModel/SystemWidgets.cpp",
                         "Widget for component %s:%s already exists. Skipping creation of a new host."
                         ,pbVar10,pbVar7);
            goto LAB_00339eb0;
          }
        }
      }
LAB_00339d4e:
      puVar11 = puVar11 + 1;
    } while (puVar11 != puVar12);
  }
  pbVar3 = local_28;
  if ((bVar2 & 1) == 0) {
    pbVar3 = (byte *)((int)&local_30 + 1);
  }
  pbVar10 = local_38;
  if ((local_40 & 1) == 0) {
    pbVar10 = (byte *)((int)&local_40 + 1);
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppModel/SystemWidgets.cpp",
               "Creating new widget host for %s:%s.",pbVar3,pbVar10);
  uVar6 = __wrap__Znwj(200);
  FUN_0033b46c(uVar6,&local_30,&local_40,param_1[3],param_1[4],param_1[5],param_1[6],param_1[8],
               CONCAT44(param_4,param_3));
  puVar11 = (undefined4 *)param_1[1];
  local_44 = uVar6;
  if (puVar11 < (undefined4 *)param_1[2]) {
    *puVar11 = uVar6;
    param_1[1] = puVar11 + 1;
  }
  else {
    FUN_0033a700(param_1,&local_44);
  }
LAB_00339eb0:
  if ((local_40 & 1) != 0) {
    __wrap__ZdlPv(local_38);
  }
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return;
}


// ==== 00339f18  FUN_00339f18  size=172

void FUN_00339f18(int *param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppModel/SystemWidgets.cpp",
               "Destroying Widget:  %i",param_2);
  iVar6 = *param_1;
  if (iVar6 == param_1[1]) {
    return;
  }
  iVar4 = param_1[1] - iVar6;
  uVar2 = 0;
  do {
    iVar1 = FUN_0019220e(*(undefined4 *)(iVar6 + uVar2 * 4));
    if (*(int *)(iVar1 + 0x18) == param_2) break;
    iVar4 = iVar4 + -4;
    uVar2 = uVar2 + 1;
  } while (iVar4 != 0);
  piVar5 = (int *)param_1[1];
  if ((uint)((int)piVar5 - *param_1 >> 2) <= uVar2) {
    return;
  }
  piVar3 = (int *)(*param_1 + uVar2 * 4);
  if (piVar3 + 1 != piVar5) {
    do {
      iVar6 = *piVar3;
      *piVar3 = piVar3[1];
      piVar3[1] = 0;
      if (iVar6 != 0) {
        FUN_0033b60c();
        __wrap__ZdlPv();
      }
      piVar3 = piVar3 + 1;
    } while (piVar5 + -1 != piVar3);
    piVar5 = (int *)param_1[1];
    if (piVar5 == piVar3) goto LAB_00339fbc;
  }
  do {
    piVar5 = piVar5 + -1;
    iVar6 = *piVar5;
    *piVar5 = 0;
    if (iVar6 != 0) {
      FUN_0033b60c();
      __wrap__ZdlPv();
    }
  } while (piVar3 != piVar5);
LAB_00339fbc:
  param_1[1] = (int)piVar3;
  return;
}


// ==== 00339fcc  FUN_00339fcc  size=432

void FUN_00339fcc(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r0;
  undefined4 extraout_r1;
  undefined1 *puVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  byte local_6c [8];
  undefined4 local_64;
  byte local_60;
  char acStack_5f [7];
  char *local_58;
  byte local_54;
  undefined1 auStack_53 [3];
  uint local_50;
  undefined1 *local_4c;
  byte local_48;
  undefined1 auStack_47 [3];
  uint local_44;
  undefined1 *local_40;
  byte local_3c;
  undefined1 auStack_3b [3];
  uint local_38;
  undefined1 *local_34;
  byte local_30;
  undefined1 auStack_2f [7];
  undefined1 *local_28;
  char *pcVar2;
  
  FUN_0053d2a4(&local_30,"uri",param_2);
  FUN_0053d2a4(&local_3c,"launch_at_start",param_2);
  FUN_0053d2a4(&local_48,"close",param_2);
  FUN_0053d2a4(&local_54,"force_refresh",param_2);
  FUN_0053d2a4(&local_60,"refresh_interval_secs",param_2);
  pcVar2 = local_58;
  if ((local_60 & 1) == 0) {
    pcVar2 = acStack_5f;
  }
  puVar5 = local_4c;
  if ((local_54 & 1) == 0) {
    puVar5 = auStack_53;
  }
  puVar7 = local_40;
  if ((local_48 & 1) == 0) {
    puVar7 = auStack_47;
  }
  puVar3 = local_28;
  if ((local_30 & 1) == 0) {
    puVar3 = auStack_2f;
  }
  puVar4 = local_34;
  if ((local_3c & 1) == 0) {
    puVar4 = auStack_3b;
  }
  FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppModel/SystemWidgets.cpp",
               "Got widget intent request, uri:%s, launchAtStart:%s, close:%s force_refresh:%s, refresh_interval_secs:%s"
               ,puVar3,puVar4,puVar7,puVar5,pcVar2);
  if ((local_3c & 1) == 0) {
    local_38 = (uint)(local_3c >> 1);
  }
  if (local_38 != 0) {
    uVar6 = *(undefined4 *)(param_1 + 0x1c);
    FUN_001b4fb0(local_6c,&DAT_006ce088,&local_30);
    FUN_002690d2(uVar6,local_6c,&local_3c);
    if ((local_6c[0] & 1) != 0) {
      __wrap__ZdlPv(local_64);
    }
  }
  if ((local_48 & 1) == 0) {
    local_44 = (uint)(local_48 >> 1);
  }
  if (local_44 == 4) {
    puVar7 = &LAB_00000004;
    iVar1 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_48,0,(char *)0xffffffff,0x9a41d);
    if (iVar1 == 0) {
      FUN_0033a220(param_1,&local_30);
      goto LAB_0033a130;
    }
  }
  if ((local_54 & 1) == 0) {
    local_50 = (uint)(local_54 >> 1);
  }
  if (local_50 == 4) {
    puVar7 = &LAB_00000004;
    iVar1 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)&local_54,0,(char *)0xffffffff,0x9a41d);
    if ((iVar1 == 0) && (iVar1 = FUN_0033a388(param_1,&local_30), iVar1 != 0)) goto LAB_0033a130;
  }
  pcVar2 = local_58;
  if ((local_60 & 1) == 0) {
    pcVar2 = acStack_5f;
  }
  atof(pcVar2);
  FUN_00339d1c(param_1,&local_30,extraout_r0,extraout_r1,puVar7);
LAB_0033a130:
  if ((local_60 & 1) != 0) {
    __wrap__ZdlPv(local_58);
  }
  if ((local_54 & 1) != 0) {
    __wrap__ZdlPv(local_4c);
  }
  if ((local_48 & 1) != 0) {
    __wrap__ZdlPv(local_40);
  }
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if ((local_30 & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  return;
}


// ==== 0033a220  FUN_0033a220  size=312

void FUN_0033a220(undefined4 *param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  size_t sVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 *puVar9;
  byte *__s2;
  undefined4 *puVar10;
  undefined4 local_40;
  uint local_3c;
  byte *local_38;
  undefined4 local_30;
  uint local_2c;
  byte *local_28;
  
  local_30 = 0;
  local_2c = 0;
  local_28 = (byte *)0x0;
  local_40 = 0;
  local_3c = 0;
  local_38 = (byte *)0x0;
  FUN_0033a4fc(0,param_2,&local_30,&local_40);
  puVar9 = (undefined4 *)*param_1;
  puVar10 = (undefined4 *)param_1[1];
  do {
    if (puVar9 == puVar10) {
LAB_0033a336:
      if ((local_40 & 1) != 0) {
        __wrap__ZdlPv(local_38);
      }
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
      return;
    }
    pbVar2 = (byte *)FUN_0019220e(*puVar9);
    bVar1 = *pbVar2;
    sVar6 = *(size_t *)(pbVar2 + 4);
    uVar3 = local_2c;
    if ((local_30 & 1) == 0) {
      uVar3 = local_30 >> 1 & 0x7f;
    }
    if ((bVar1 & 1) == 0) {
      sVar6 = (size_t)(bVar1 >> 1);
    }
    if (sVar6 == uVar3) {
      __s2 = local_28;
      if ((local_30 & 1) == 0) {
        __s2 = (byte *)((int)&local_30 + 1);
      }
      if ((bVar1 & 1) == 0) {
        if (sVar6 != 0) {
          uVar3 = (uint)(bVar1 >> 1);
          pbVar7 = __s2;
          pbVar5 = pbVar2;
          do {
            pbVar5 = pbVar5 + 1;
            if (*pbVar5 != *pbVar7) goto LAB_0033a24c;
            pbVar7 = pbVar7 + 1;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
      }
      else if ((sVar6 != 0) && (iVar4 = memcmp(*(void **)(pbVar2 + 8),__s2,sVar6), iVar4 != 0))
      goto LAB_0033a24c;
      bVar1 = pbVar2[0xc];
      sVar6 = *(size_t *)(pbVar2 + 0x10);
      uVar3 = local_3c;
      if ((local_40 & 1) == 0) {
        uVar3 = local_40 >> 1 & 0x7f;
      }
      if ((bVar1 & 1) == 0) {
        sVar6 = (size_t)(bVar1 >> 1);
      }
      if (sVar6 == uVar3) {
        pbVar7 = pbVar2 + 0xd;
        pbVar5 = local_38;
        if ((local_40 & 1) == 0) {
          pbVar5 = (byte *)((int)&local_40 + 1);
        }
        if ((bVar1 & 1) == 0) {
          if (sVar6 == 0) goto LAB_0033a318;
          uVar3 = (uint)(bVar1 >> 1);
          pbVar8 = pbVar5;
          while (*pbVar7 == *pbVar8) {
            pbVar8 = pbVar8 + 1;
            pbVar7 = pbVar7 + 1;
            uVar3 = uVar3 - 1;
            if (uVar3 == 0) goto LAB_0033a318;
          }
        }
        else if ((sVar6 == 0) ||
                (iVar4 = memcmp(*(void **)(pbVar2 + 0x14),pbVar5,sVar6), iVar4 == 0)) {
LAB_0033a318:
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppModel/SystemWidgets.cpp",
                       "Closing widget for component %s:%s id:%d.",__s2,pbVar5,
                       *(undefined4 *)(pbVar2 + 0x18));
          FUN_0026b220(param_1[7],*(undefined4 *)(pbVar2 + 0x18));
          goto LAB_0033a336;
        }
      }
    }
LAB_0033a24c:
    puVar9 = puVar9 + 1;
  } while( true );
}


// ==== 0033a388  FUN_0033a388  size=322

undefined4 FUN_0033a388(int *param_1,undefined4 param_2)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  size_t sVar6;
  byte *pbVar7;
  byte *pbVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  byte *__s2;
  undefined4 *puVar11;
  undefined4 local_40;
  uint local_3c;
  byte *local_38;
  undefined4 local_30;
  uint local_2c;
  byte *local_28;
  
  local_30 = 0;
  local_2c = 0;
  local_28 = (byte *)0x0;
  local_40 = 0;
  local_3c = 0;
  local_38 = (byte *)0x0;
  FUN_0033a4fc(0,param_2,&local_30,&local_40);
  puVar10 = (undefined4 *)*param_1;
  puVar11 = (undefined4 *)param_1[1];
  do {
    if (puVar10 == puVar11) {
      uVar9 = 0;
LAB_0033a4a6:
      if ((local_40 & 1) != 0) {
        __wrap__ZdlPv(local_38);
      }
      if ((local_30 & 1) != 0) {
        __wrap__ZdlPv(local_28);
      }
      return uVar9;
    }
    pbVar2 = (byte *)FUN_0019220e(*puVar10);
    bVar1 = *pbVar2;
    sVar6 = *(size_t *)(pbVar2 + 4);
    uVar3 = local_2c;
    if ((local_30 & 1) == 0) {
      uVar3 = local_30 >> 1 & 0x7f;
    }
    if ((bVar1 & 1) == 0) {
      sVar6 = (size_t)(bVar1 >> 1);
    }
    if (sVar6 == uVar3) {
      __s2 = local_28;
      if ((local_30 & 1) == 0) {
        __s2 = (byte *)((int)&local_30 + 1);
      }
      if ((bVar1 & 1) == 0) {
        if (sVar6 != 0) {
          uVar3 = (uint)(bVar1 >> 1);
          pbVar7 = __s2;
          pbVar5 = pbVar2;
          do {
            pbVar5 = pbVar5 + 1;
            if (*pbVar5 != *pbVar7) goto LAB_0033a3b6;
            pbVar7 = pbVar7 + 1;
            uVar3 = uVar3 - 1;
          } while (uVar3 != 0);
        }
      }
      else if ((sVar6 != 0) && (iVar4 = memcmp(*(void **)(pbVar2 + 8),__s2,sVar6), iVar4 != 0))
      goto LAB_0033a3b6;
      bVar1 = pbVar2[0xc];
      sVar6 = *(size_t *)(pbVar2 + 0x10);
      uVar3 = local_3c;
      if ((local_40 & 1) == 0) {
        uVar3 = local_40 >> 1 & 0x7f;
      }
      if ((bVar1 & 1) == 0) {
        sVar6 = (size_t)(bVar1 >> 1);
      }
      if (sVar6 == uVar3) {
        pbVar7 = pbVar2 + 0xd;
        pbVar5 = local_38;
        if ((local_40 & 1) == 0) {
          pbVar5 = (byte *)((int)&local_40 + 1);
        }
        if ((bVar1 & 1) == 0) {
          if (sVar6 == 0) goto LAB_0033a482;
          uVar3 = (uint)(bVar1 >> 1);
          pbVar8 = pbVar5;
          while (*pbVar7 == *pbVar8) {
            pbVar8 = pbVar8 + 1;
            pbVar7 = pbVar7 + 1;
            uVar3 = uVar3 - 1;
            if (uVar3 == 0) goto LAB_0033a482;
          }
        }
        else if ((sVar6 == 0) ||
                (iVar4 = memcmp(*(void **)(pbVar2 + 0x14),pbVar5,sVar6), iVar4 == 0)) {
LAB_0033a482:
          FUN_004fdb38("arvr/apps/SystemShell/VrShell/Src/AppModel/SystemWidgets.cpp",
                       "Force refreshing widget for component %s:%s id:%d.",__s2,pbVar5,
                       *(undefined4 *)(pbVar2 + 0x18));
          FUN_0026b25e(param_1[7],*(undefined4 *)(pbVar2 + 0x18));
          uVar9 = 1;
          goto LAB_0033a4a6;
        }
      }
    }
LAB_0033a3b6:
    puVar10 = puVar10 + 1;
  } while( true );
}


// ==== 002be100  FUN_002be100  size=306

void FUN_002be100(undefined4 param_1,int param_2,int *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  undefined4 *puVar5;
  float __sinx;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float local_10c;
  undefined1 auStack_108 [64];
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float local_b0;
  undefined4 local_ac;
  undefined4 uStack_a8;
  float local_a4;
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 local_8c;
  float local_88;
  undefined4 local_84;
  float fStack_80;
  float local_7c;
  undefined4 uStack_78;
  undefined4 local_74;
  undefined4 local_70;
  float fStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 local_4c;
  
  iVar4 = (**(code **)(*param_3 + 0xc))(param_3);
  if (iVar4 == 1) {
    (**(code **)(*param_3 + 8))(&local_88,param_3);
    fVar3 = local_7c;
    fVar2 = fStack_80;
    fVar1 = local_88;
    puVar5 = (undefined4 *)FUN_00233048(*(undefined4 *)(param_2 + 0x4c));
    uVar6 = 0;
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_4c = 0x3f800000;
    local_70 = 0;
    local_84 = 0;
    local_60 = 0x3f800000;
    local_74 = 0x3f800000;
    local_58 = 0;
    uStack_54 = 0;
    local_88 = 1.0;
    local_50 = 0;
    local_7c = (float)*puVar5;
    fStack_6c = (float)puVar5[1];
    local_5c = puVar5[2];
    __sinx = *(float *)(*(int *)(param_2 + 0x18) + 0x18) * 0.017453292;
    fStack_80 = (float)uVar7;
    uStack_78 = uVar9;
    uStack_68 = uVar8;
    uStack_64 = uVar9;
    sincosf(__sinx,(float *)__sinx,&local_10c);
    local_b0 = -local_10c;
    local_c8 = 0x3f800000;
    local_8c = 0x3f800000;
    local_ac = 0;
    uStack_a8 = 0;
    local_a4 = local_10c;
    local_c4 = uVar6;
    uStack_c0 = uVar7;
    uStack_bc = uVar8;
    uStack_b8 = uVar9;
    local_9c = uVar6;
    uStack_98 = uVar7;
    uStack_94 = uVar8;
    uStack_90 = uVar9;
    FUN_001a6c6c(auStack_108,&local_88);
    fStack_6c = -fVar3;
    local_74 = 0x3f800000;
    local_7c = (fVar1 + fVar2) * -0.5;
    local_88 = 1.0;
    local_58 = 0;
    uStack_54 = 0;
    local_50 = 0;
    local_4c = 0x3f800000;
    local_60 = 0x3f800000;
    local_5c = 0;
    local_84 = uVar6;
    fStack_80 = (float)uVar7;
    uStack_78 = uVar9;
    local_70 = uVar6;
    uStack_68 = uVar8;
    uStack_64 = uVar9;
    FUN_001a6c6c(param_1,auStack_108,&local_88);
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/TaskBarSpacePanelController.cpp",
               "%s:%d: Invariant failure (%s).Task bar origin bar attachment must be flat. Shape is %d.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/TaskBarSpacePanelController.cpp",0x27b,
               "taskBarOriginBarAttachmentShape == PANEL_SHAPE_FLAT",iVar4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002be244  FUN_002be244  size=322

void FUN_002be244(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  float __sinx;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float local_114;
  undefined1 auStack_110 [64];
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  float local_b8;
  undefined4 local_b4;
  undefined4 uStack_b0;
  float local_ac;
  undefined4 local_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 local_94;
  float local_90;
  float local_8c;
  float fStack_88;
  float local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 local_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  
  iVar4 = (**(code **)(*param_3 + 0xc))(param_3);
  if (iVar4 == 1) {
    (**(code **)(*param_3 + 8))(&local_90,param_3);
    fVar3 = fStack_88;
    fVar2 = local_8c;
    fVar1 = local_90;
    if (param_4 == (int *)0x0) {
      fVar5 = 0.0;
    }
    else {
      (**(code **)(*param_4 + 8))(&local_90,param_4);
      fVar5 = local_84 - local_8c;
    }
    uVar6 = 0;
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar9 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    fStack_74 = *(float *)(param_2 + 0x5c);
    local_64 = *(undefined4 *)(param_2 + 0x60);
    local_54 = 0x3f800000;
    local_78 = 0;
    local_60 = 0;
    local_68 = 0x3f800000;
    local_5c = 0;
    local_58 = 0;
    local_8c = 0.0;
    __sinx = *(float *)(*(int *)(param_2 + 0x18) + 0x28) * 0.017453292;
    local_7c = 0x3f800000;
    local_90 = 1.0;
    fStack_88 = (float)uVar7;
    local_84 = (float)uVar8;
    uStack_80 = uVar9;
    uStack_70 = uVar8;
    uStack_6c = uVar9;
    sincosf(__sinx,(float *)__sinx,&local_114);
    local_b8 = -local_114;
    local_b4 = 0;
    uStack_b0 = 0;
    local_d0 = 0x3f800000;
    local_94 = 0x3f800000;
    local_ac = local_114;
    local_cc = uVar6;
    uStack_c8 = uVar7;
    uStack_c4 = uVar8;
    uStack_c0 = uVar9;
    local_a4 = uVar6;
    uStack_a0 = uVar7;
    uStack_9c = uVar8;
    uStack_98 = uVar9;
    FUN_001a6c6c(auStack_110,&local_90);
    fStack_74 = fVar5 - fVar2;
    local_7c = 0x3f800000;
    local_84 = (fVar1 + fVar3) * -0.5;
    local_90 = 1.0;
    local_60 = 0;
    local_5c = 0;
    local_58 = 0;
    local_54 = 0x3f800000;
    local_68 = 0x3f800000;
    local_64 = 0;
    local_8c = (float)uVar6;
    fStack_88 = (float)uVar7;
    uStack_80 = uVar9;
    local_78 = uVar6;
    uStack_70 = uVar8;
    uStack_6c = uVar9;
    FUN_001a6c6c(param_1,auStack_110,&local_90);
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/TaskBarSpacePanelController.cpp",
               "%s:%d: Invariant failure (%s).Task tablet origin tablet attachment must be flat. Shape is %d.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/TaskBarSpacePanelController.cpp",0x293,
               "taskBarOriginTabletAttachmentShape == PANEL_SHAPE_FLAT",iVar4);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002be39c  FUN_002be39c  size=194

void FUN_002be39c(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  int iVar1;
  undefined1 local_78 [64];
  
  iVar1 = (**(code **)(*param_3 + 0xc))(param_3);
  if (iVar1 == 1) {
    (**(code **)(*param_3 + 8))(local_78,param_3);
    FUN_002bea30(local_78,param_2,param_4,param_5,param_6);
    FUN_001a6c6c(param_1,local_78);
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/TaskBarSpacePanelController.cpp",
               "%s:%d: Invariant failure (%s).Task bar origin toast attachment must be flat. Shape is %d.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/TaskBarSpacePanelController.cpp",0x2d9,
               "taskBarOriginToastAttachmentShape == PANEL_SHAPE_FLAT",iVar1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002be46c  FUN_002be46c  size=198

void FUN_002be46c(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined1 local_78 [64];
  
  iVar1 = (**(code **)(*param_3 + 0xc))(param_3);
  if (iVar1 == 1) {
    (**(code **)(*param_3 + 8))(local_78,param_3);
    FUN_002becec(local_78,param_2,param_4,param_5,param_6,param_7);
    FUN_001a6c6c(param_1,local_78);
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/TaskBarSpacePanelController.cpp",
               "%s:%d: Invariant failure (%s).Task bar origin assistant attachment must be flat. Shape is %d.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/TaskBarSpacePanelController.cpp",0x307,
               "taskBarOriginAssistantAttachmentShape == PANEL_SHAPE_FLAT",iVar1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002be540  FUN_002be540  size=280

void FUN_002be540(undefined4 *param_1,undefined4 param_2,int param_3,int *param_4,undefined4 param_5
                 ,undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  undefined1 local_80 [64];
  
  if (param_3 == 0) {
    param_1[5] = 0x3f800000;
    param_1[6] = 0;
    param_1[7] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[8] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[9] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    param_1[1] = 0;
    param_1[2] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    param_1[3] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    param_1[4] = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    *param_1 = 0x3f800000;
    param_1[10] = 0x3f800000;
    param_1[0xb] = 0xbfa00000;
    param_1[0xe] = 0;
    param_1[0xf] = 0x3f800000;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[7] = 0xbe3851ec;
    return;
  }
  iVar1 = (**(code **)(*param_4 + 0xc))(param_4);
  if (iVar1 == 1) {
    (**(code **)(*param_4 + 8))(local_80,param_4);
    FUN_002bedf6(local_80,param_2,param_5,param_6,param_7,param_8,param_9);
    FUN_001a6c6c(param_1,local_80);
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/TaskBarSpacePanelController.cpp",
               "%s:%d: Invariant failure (%s).Task bar origin caption attachment must be flat. Shape is %d.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/TaskBarSpacePanelController.cpp",0x38a,
               "taskBarOriginCaptionAttachmentShape == PANEL_SHAPE_FLAT",iVar1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002be664  FUN_002be664  size=278

void FUN_002be664(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 auStack_110 [64];
  undefined4 local_d0;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  float fStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  float local_90;
  undefined4 local_8c;
  float fStack_88;
  float local_84;
  undefined4 uStack_80;
  undefined4 local_7c;
  undefined4 local_78;
  float fStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  
  iVar1 = (**(code **)(*param_3 + 0xc))(param_3);
  if (iVar1 == 1) {
    (**(code **)(*param_3 + 8))(&local_90,param_3);
    fVar2 = (float)FUN_00266670(*(undefined4 *)(param_2 + 4),
                                *(undefined4 *)(*(int *)(param_2 + 0x18) + 0x24));
    fVar3 = (float)FUN_001e8f1c(*(undefined4 *)(param_2 + 4));
    fVar4 = *(float *)(*(int *)(param_2 + 0x18) + 0x14);
    FUN_002bea30(&local_90,param_2,0,0,*(undefined4 *)(*(int *)(param_2 + 0x18) + 0x24));
    uVar5 = 0;
    uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar8 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_bc = 0x3f800000;
    local_b8 = 0;
    local_cc = 0;
    local_d0 = 0x3f800000;
    fStack_b4 = -(fVar4 * fVar2 * fVar3);
    local_a0 = 0;
    uStack_9c = 0;
    local_98 = 0;
    uStack_94 = 0x3f800000;
    local_a8 = 0x3f800000;
    uStack_a4 = 0;
    uStack_c8 = uVar6;
    uStack_c4 = uVar7;
    uStack_c0 = uVar8;
    uStack_b0 = uVar7;
    uStack_ac = uVar8;
    FUN_001a6c6c(auStack_110,&local_90);
    fStack_88 = local_90 + fStack_88;
    fStack_74 = -local_84;
    local_7c = 0x3f800000;
    local_90 = 1.0;
    local_84 = fStack_88 * -0.5;
    local_60 = 0;
    uStack_5c = 0;
    local_58 = 0;
    uStack_54 = 0x3f800000;
    local_68 = 0x3f800000;
    uStack_64 = 0;
    local_8c = uVar5;
    fStack_88 = (float)uVar6;
    uStack_80 = uVar8;
    local_78 = uVar5;
    uStack_70 = uVar7;
    uStack_6c = uVar8;
    FUN_001a6c6c(param_1,auStack_110,&local_90);
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/TaskBarSpacePanelController.cpp",
               "%s:%d: Invariant failure (%s).Task education origin education attachment must be flat. Shape is %d.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/TaskBarSpacePanelController.cpp",0x330,
               "taskBarOriginEducationAttachmentShape == PANEL_SHAPE_FLAT",iVar1);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 002be788  FUN_002be788  size=362

void FUN_002be788(undefined4 param_1,int param_2,int *param_3,int *param_4)

{
  char cVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  undefined4 *puVar6;
  float *pfVar7;
  float __sinx;
  float fVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  float local_11c;
  undefined1 auStack_118 [64];
  undefined4 local_d8;
  undefined4 local_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  float local_c0;
  undefined4 local_bc;
  undefined4 uStack_b8;
  float local_b4;
  undefined4 local_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 local_9c;
  float local_98;
  float local_94;
  float fStack_90;
  float local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 local_80;
  float fStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 local_5c;
  
  iVar5 = (**(code **)(*param_3 + 0xc))(param_3);
  if (iVar5 == 1) {
    (**(code **)(*param_3 + 8))(&local_98,param_3);
    fVar4 = local_8c;
    fVar3 = fStack_90;
    fVar2 = local_98;
    if (param_4 == (int *)0x0) {
      fVar8 = 0.0;
    }
    else {
      (**(code **)(*param_4 + 8))(&local_98,param_4);
      fVar8 = -(local_8c - local_94);
    }
    cVar1 = *(char *)(param_2 + 0x14);
    puVar6 = (undefined4 *)FUN_00233048(*(undefined4 *)(param_2 + 0x4c));
    uVar9 = 0;
    uVar10 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uVar11 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uVar12 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_5c = 0x3f800000;
    local_80 = 0;
    local_94 = 0.0;
    local_70 = 0x3f800000;
    local_84 = 0x3f800000;
    local_68 = 0;
    uStack_64 = 0;
    local_98 = 1.0;
    local_60 = 0;
    local_8c = (float)*puVar6;
    fStack_7c = (float)puVar6[1];
    local_6c = puVar6[2];
    __sinx = *(float *)(*(int *)(param_2 + 0x18) + 0x18) * 0.017453292;
    fStack_90 = (float)uVar10;
    uStack_88 = uVar12;
    uStack_78 = uVar11;
    uStack_74 = uVar12;
    sincosf(__sinx,(float *)__sinx,&local_11c);
    local_c0 = -local_11c;
    local_d8 = 0x3f800000;
    local_9c = 0x3f800000;
    local_bc = 0;
    uStack_b8 = 0;
    local_b4 = local_11c;
    local_d4 = uVar9;
    uStack_d0 = uVar10;
    uStack_cc = uVar11;
    uStack_c8 = uVar12;
    local_ac = uVar9;
    uStack_a8 = uVar10;
    uStack_a4 = uVar11;
    uStack_a0 = uVar12;
    FUN_001a6c6c(auStack_118,&local_98);
    pfVar7 = (float *)&DAT_002be8fc;
    if (cVar1 == '\0') {
      pfVar7 = (float *)&DAT_002be900;
    }
    local_8c = (fVar2 + fVar3) * -0.5;
    fStack_7c = (fVar8 - fVar4) + *pfVar7;
    local_84 = 0x3f800000;
    local_98 = 1.0;
    local_68 = 0;
    uStack_64 = 0;
    local_60 = 0;
    local_5c = 0x3f800000;
    local_70 = 0x3f800000;
    local_6c = 0;
    local_94 = (float)uVar9;
    fStack_90 = (float)uVar10;
    uStack_88 = uVar12;
    local_80 = uVar9;
    uStack_78 = uVar11;
    uStack_74 = uVar12;
    FUN_001a6c6c(param_1,auStack_118,&local_98);
    return;
  }
  FUN_004fdb80("arvr/apps/SystemShell/VrShell/Src/SystemUX/TaskBarSpacePanelController.cpp",
               "%s:%d: Invariant failure (%s).Task bar origin handle attachment must be flat. Shape is %d.. Check caller."
               ,"arvr/apps/SystemShell/VrShell/Src/SystemUX/TaskBarSpacePanelController.cpp",0x342,
               "taskBarOriginHandleAttachmentShape == PANEL_SHAPE_FLAT",iVar5);
                    /* WARNING: Subroutine does not return */
  abort();
}


// ==== 003cc350  FUN_003cc350  size=254

undefined4 FUN_003cc350(byte *param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  byte *pbVar6;
  
  uVar2 = *(uint *)(param_1 + 4);
  bVar1 = *param_1;
  uVar4 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar4 = (uint)(bVar1 >> 1);
  }
  if (uVar4 == 3) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,0x9421f);
    if (iVar3 == 0) {
      *param_2 = 0;
      return 1;
    }
    bVar1 = *param_1;
    uVar2 = *(uint *)(param_1 + 4);
  }
  uVar4 = (uint)(bVar1 >> 1);
  uVar5 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar5 = uVar4;
  }
  if (uVar5 == 6) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,0x9633c);
    if (iVar3 == 0) {
      *param_2 = 1;
      return 1;
    }
    bVar1 = *param_1;
    uVar2 = *(uint *)(param_1 + 4);
    uVar4 = (uint)(bVar1 >> 1);
  }
  uVar5 = uVar2;
  if ((bVar1 & 1) == 0) {
    uVar5 = uVar4;
  }
  if (uVar5 == 4) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,0x85f00);
    if (iVar3 == 0) {
      *param_2 = 2;
      return 1;
    }
    bVar1 = *param_1;
    uVar2 = *(uint *)(param_1 + 4);
    uVar4 = (uint)(bVar1 >> 1);
  }
  if ((bVar1 & 1) != 0) {
    uVar4 = uVar2;
  }
  if (uVar4 == 5) {
    iVar3 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)param_1,0,(char *)0xffffffff,0x85d99);
    if (iVar3 == 0) {
      *param_2 = 3;
      return 1;
    }
    bVar1 = *param_1;
  }
  pbVar6 = *(byte **)(param_1 + 8);
  if ((bVar1 & 1) == 0) {
    pbVar6 = param_1 + 1;
  }
  FUN_004fdb5c("arvr/apps/SystemShell/VrShell/Src/SceneGraphV2/TooltipPosition.cpp",
               "Unable to parse tooltip position IPC string \"%s\".",pbVar6);
  return 0;
}


// ==== 001ed8c0  FUN_001ed8c0  size=320

void FUN_001ed8c0(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  double dVar2;
  double dVar3;
  
  if (7 < *(uint *)(param_1 + 0x20)) {
    return;
  }
  dVar2 = (double)CONCAT44(param_4,param_3);
  switch(*(uint *)(param_1 + 0x20)) {
  default:
    iVar1 = (**(code **)(*param_2 + 0x30))(param_2);
    if (iVar1 != 1) {
      return;
    }
    *(undefined4 *)(param_1 + 0x20) = 2;
    return;
  case 2:
    iVar1 = (**(code **)(*param_2 + 0x30))(param_2);
    if (iVar1 == 1) {
      iVar1 = (**(code **)(*param_2 + 0x38))(param_2);
      if (iVar1 == 0) {
        return;
      }
      *(double *)(param_1 + 0x80) = dVar2;
      *(undefined4 *)(param_1 + 0x20) = 3;
      return;
    }
    break;
  case 3:
    dVar3 = *(double *)(param_1 + 0x80);
    iVar1 = (**(code **)(*param_2 + 0x30))(param_2);
    if (iVar1 == 1) {
      iVar1 = (**(code **)(*param_2 + 0x38))(param_2);
      if (((int)((uint)(dVar3 + 0.25 < dVar2) << 0x1f) < 0) && (iVar1 != 0)) {
        *(undefined4 *)(param_1 + 0x20) = 6;
        return;
      }
      iVar1 = (**(code **)(*param_2 + 0x38))(param_2);
      if (-1 < (int)((uint)(dVar3 + 0.015 < dVar2) << 0x1f)) {
        return;
      }
      if (iVar1 != 0) {
        return;
      }
      *(undefined4 *)(param_1 + 0x20) = 4;
      return;
    }
    goto LAB_001ed9a6;
  case 4:
    *(undefined4 *)(param_1 + 0x20) = 5;
    return;
  case 5:
    if (*(char *)(param_1 + 0xe8) != '\0') {
      return;
    }
    break;
  case 6:
    iVar1 = (**(code **)(*param_2 + 0x30))(param_2);
    if (iVar1 == 1) {
      iVar1 = (**(code **)(*param_2 + 0x38))(param_2);
      if (iVar1 != 0) {
        return;
      }
      *(undefined4 *)(param_1 + 0x20) = 7;
      return;
    }
LAB_001ed9a6:
    if (*(int *)(param_1 + 0x98) != 1) {
      *(undefined4 *)(param_1 + 0x98) = 1;
      *(undefined4 *)(param_1 + 0x9c) = 0;
      return;
    }
    iVar1 = *(int *)(param_1 + 0x9c);
    *(int *)(param_1 + 0x9c) = iVar1 + 1;
    if (iVar1 < 0x2c) {
      return;
    }
    *(undefined4 *)(param_1 + 0x98) = 0;
    *(undefined4 *)(param_1 + 0x9c) = 0;
    *(undefined4 *)(param_1 + 0x20) = 1;
    return;
  case 7:
    if (*(char *)(param_1 + 0xf2) == '\0') {
      iVar1 = (**(code **)(*param_2 + 0x30))(param_2);
      if (iVar1 == 1) {
        return;
      }
      goto LAB_001ed9a6;
    }
  }
  *(undefined4 *)(param_1 + 0x20) = 1;
  return;
}


// ==== 001eda10  FUN_001eda10  size=8

void FUN_001eda10(undefined4 param_1,undefined4 param_2,int param_3)

{
                    /* WARNING: Could not recover jumptable at 0x001eda14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(&DAT_001eda18 + (uint)(byte)(&DAT_001eda18)[param_3] * 2))();
  return;
}


// ==== 001edb64  FUN_001edb64  size=52

void FUN_001edb64(int param_1)

{
  if (*(int *)(param_1 + 0xc4) != 0) {
    FUN_0036f66a(*(int *)(param_1 + 0xc4),1);
  }
  if (*(int *)(param_1 + 200) != 0) {
    FUN_0036f66a(*(int *)(param_1 + 200),1);
  }
  if (*(int *)(param_1 + 0xcc) != 0) {
    FUN_0036f66a(*(int *)(param_1 + 0xcc),1);
    return;
  }
  return;
}


// ==== 001edb98  FUN_001edb98  size=6

void FUN_001edb98(int param_1,basic_string *param_2)

{
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
            (param_1 + 0x88),param_2);
  return;
}


// ==== 001edba0  FUN_001edba0  size=232

void FUN_001edba0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 *puVar3;
  float fVar4;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 local_8c;
  undefined4 uStack_88;
  undefined4 local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 local_70;
  float local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined1 auStack_58 [64];
  
  puVar3 = &local_98;
  uStack_90 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uStack_88 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  uStack_7c = *(undefined4 *)(param_1 + 0x2c);
  local_6c = *(float *)(param_1 + 0x30);
  local_70 = 0x3f800000;
  local_5c = 0x3f800000;
  local_84 = 0x3f800000;
  local_98._0_4_ = 0x3f800000;
  local_68 = 0;
  local_8c = *(undefined4 *)(param_1 + 0x28);
  local_80 = 0;
  local_98._4_4_ = 0;
  local_64 = 0;
  local_60 = 0;
  uStack_74 = uStack_88;
  FUN_001a6c6c(auStack_58,&local_98,param_1 + 0x34);
  FUN_003ccb98(*(undefined4 *)(param_1 + 0xac),auStack_58);
  if (*(int *)(param_1 + 0x20) != 6) {
    if (3 < *(int *)(param_1 + 0x20) - 1U) {
      return;
    }
    uVar2 = *(undefined4 *)(param_1 + 0xb0);
    puVar3 = &DAT_00687148;
    goto LAB_001edc7e;
  }
  iVar1 = FUN_00283960(*(undefined4 *)(param_1 + 0xb0));
  local_6c = *(float *)(param_1 + 0x7c);
  if (*(int *)(param_1 + 0x20) == 6) {
    fVar4 = *(float *)(iVar1 + 0x2c) - local_6c;
    if (fVar4 <= 0.0) goto LAB_001edc54;
    uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar2 = *(undefined4 *)(param_1 + 0xb0);
    local_6c = *(float *)(iVar1 + 0x2c) + fVar4 * -0.05;
  }
  else {
LAB_001edc54:
    uStack_7c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    uStack_78 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_74 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    uVar2 = *(undefined4 *)(param_1 + 0xb0);
  }
  local_80 = 0;
  local_98._4_4_ = 0;
  local_70 = 0x3f800000;
  local_64 = 0;
  local_68 = 0;
  local_5c = 0x3f800000;
  local_84 = 0x3f800000;
  local_98._0_4_ = 0x3f800000;
  local_60 = 0;
  uStack_90 = uStack_7c;
  local_8c = uStack_78;
  uStack_88 = uStack_74;
LAB_001edc7e:
  FUN_003ccb98(uVar2,puVar3);
  return;
}


// ==== 001edc90  FUN_001edc90  size=374

void FUN_001edc90(int param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float local_b0;
  float local_ac;
  float local_a8;
  float local_a4;
  float local_70;
  float local_6c;
  float fStack_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 uStack_54;
  float local_50;
  float local_4c;
  float local_48;
  undefined4 local_44;
  undefined4 uStack_40;
  undefined4 local_3c;
  undefined4 uStack_38;
  undefined4 local_34;
  
  FUN_001ede60();
  FUN_001edba0(param_1);
  uVar1 = 0;
  uVar5 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
  uVar6 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
  uVar7 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
  local_58 = 0.0;
  uStack_54 = *(undefined4 *)(param_2 + 0x1c);
  local_44 = *(undefined4 *)(param_2 + 0x2c);
  local_6c = 0.0;
  local_64 = *(undefined4 *)(param_2 + 0xc);
  local_34 = 0x3f800000;
  local_48 = 1.0;
  local_5c = 1.0;
  local_70 = 1.0;
  local_3c = 0;
  uStack_38 = 0;
  uStack_40 = 0;
  fStack_68 = (float)uVar5;
  local_60 = (float)uVar7;
  local_50 = (float)uVar6;
  local_4c = (float)uVar7;
  FUN_003ccb98(*(undefined4 *)(param_1 + 0xb8),&local_70);
  uVar2 = *(undefined4 *)(param_1 + 0xbc);
  FUN_001ee308(&local_b0,param_2);
  local_34 = 0x3f800000;
  uStack_54 = 0;
  local_64 = 0;
  fVar4 = local_a4 * local_a4 - local_b0 * local_b0;
  local_4c = local_a4 * local_b0 + local_ac * local_a8;
  fVar3 = local_ac * local_ac;
  local_58 = local_ac * local_a8 - local_a4 * local_b0;
  local_50 = local_b0 * local_a8 - local_a4 * local_ac;
  local_60 = local_b0 * local_ac + local_a4 * local_a8;
  fStack_68 = local_a4 * local_ac + local_b0 * local_a8;
  local_6c = local_b0 * local_ac - local_a4 * local_a8;
  local_a8 = local_a8 * local_a8;
  local_4c = local_4c + local_4c;
  local_50 = local_50 + local_50;
  local_58 = local_58 + local_58;
  local_60 = local_60 + local_60;
  fStack_68 = fStack_68 + fStack_68;
  local_6c = local_6c + local_6c;
  local_48 = (fVar4 - fVar3) + local_a8;
  local_5c = (fVar4 + fVar3) - local_a8;
  local_70 = ((local_a4 * local_a4 + local_b0 * local_b0) - fVar3) - local_a8;
  local_44 = uVar1;
  uStack_40 = uVar5;
  local_3c = uVar6;
  uStack_38 = uVar7;
  FUN_003ccb98(uVar2,&local_70);
  if (*(int *)(param_1 + 0x20) == 6 || *(int *)(param_1 + 0x20) == 3) {
    uVar1 = FUN_003cccfc(*(undefined4 *)(param_1 + 0xbc));
    FUN_001b4790(&local_b0,uVar1);
    uVar1 = FUN_003cccfc(*(undefined4 *)(param_1 + 0xac));
    FUN_001a6c6c(&local_70,&local_b0,uVar1);
    FUN_003ccb98(*(undefined4 *)(param_1 + 0xc0),&local_70);
  }
  return;
}


// ==== 001ede06  FUN_001ede06  size=48

void FUN_001ede06(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0025e054(param_2);
  iVar2 = *param_4;
  *(bool *)(param_1 + 0xf0) = iVar2 == 0;
  FUN_001edc90(param_1,uVar1);
  FUN_00377f24(*(undefined4 *)(param_1 + 0x1c),param_3,iVar2);
  return;
}


// ==== 001ede42  FUN_001ede42  size=6

undefined1 FUN_001ede42(int param_1)

{
  return *(undefined1 *)(param_1 + 0xf0);
}


// ==== 001ede48  FUN_001ede48  size=6

void FUN_001ede48(int param_1,undefined1 param_2)

{
  *(undefined1 *)(param_1 + 0xf1) = param_2;
  return;
}


