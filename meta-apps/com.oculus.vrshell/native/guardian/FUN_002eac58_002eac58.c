// libshell.so  002eac58  depth=0
// refs "apk://com.oculus.guardianresources/assets/audio/gnux_background_loop_ambix.ogg"
// refs "guardianOverride"

void FUN_002eac58(int param_1,int param_2,undefined4 param_3,float param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8,undefined4 param_9,undefined4 param_10)

{
  char cVar1;
  char cVar2;
  byte bVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  char *__s1;
  char *__s2;
  byte *pbVar10;
  size_t sVar11;
  byte *pbVar12;
  uint uVar13;
  char *pcVar14;
  byte *__s2_00;
  undefined4 uVar15;
  int iVar16;
  float fVar17;
  byte local_298 [8];
  undefined4 local_290;
  undefined1 auStack_28c [84];
  undefined4 local_238;
  size_t sStack_234;
  char *local_230;
  undefined8 local_22c;
  undefined8 uStack_224;
  undefined8 local_21c;
  longlong local_214;
  undefined4 local_20c;
  undefined4 uStack_208;
  undefined4 local_204;
  undefined4 local_200;
  undefined8 uStack_1fc;
  undefined8 uStack_1f4;
  undefined1 local_1ec;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined1 local_1e0;
  undefined4 local_1dc;
  byte local_1d8 [8];
  undefined4 local_1d0;
  undefined1 auStack_1cc [120];
  char acStack_154 [72];
  undefined1 local_10c;
  char acStack_108 [16];
  undefined1 auStack_f8 [4];
  char local_f4;
  byte local_f0;
  byte local_ef [3];
  size_t local_ec;
  byte *local_e8;
  undefined4 local_e4;
  undefined1 local_e0;
  undefined1 local_df;
  undefined8 local_dc;
  undefined8 uStack_d4;
  undefined8 local_cc;
  undefined8 uStack_c4;
  undefined4 local_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined8 local_ac;
  undefined8 uStack_a4;
  char local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined1 auStack_90 [16];
  char acStack_80 [72];
  undefined1 local_38;
  char acStack_34 [12];
  undefined4 local_28;
  
  iVar16 = *(int *)(param_1 + 0x30);
  if (param_2 == 0) {
LAB_002eac80:
    uVar13 = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    if (*(int *)(param_1 + 0x20) != 0) {
      iVar6 = FUN_002ee346();
      if ((iVar6 == 0) && (iVar6 = FUN_002d7f58(param_9), iVar6 == 0)) {
        uVar13 = FUN_002d8bca(param_9);
        uVar13 = uVar13 ^ 1;
      }
      else {
        uVar13 = 0;
      }
    }
  }
  else {
    iVar5 = FUN_002ee346(param_2);
    iVar6 = iVar5;
    if (iVar5 == 0) {
      iVar6 = param_5;
    }
    if (iVar5 != 0 || iVar6 != 0) goto LAB_002eac80;
    uVar13 = 0;
    *(undefined4 *)(param_1 + 0x30) = 1;
  }
  FUN_00197610(auStack_f8);
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  assign(acStack_80);
  iVar6 = 0;
  if (param_7 != 0) {
    local_38 = 1;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(acStack_34);
    iVar6 = 0x3f800000;
    local_28 = 0x3f800000;
  }
  if (uVar13 != 0) {
    iVar6 = *(int *)(param_1 + 0x20);
  }
  if (((uVar13 != 0 && iVar6 != 0) && (iVar6 = FUN_002d5ba4(param_9), iVar6 == 0)) &&
     (FUN_002eb248(auStack_f8,*(undefined4 *)(param_1 + 0x20)), *(char *)(param_1 + 0x59) != '\0'))
  {
    *(undefined1 *)(param_1 + 0x59) = 0;
  }
  uVar7 = FUN_0026bc20(*(undefined4 *)(param_1 + 4));
  piVar8 = (int *)FUN_001e8f18(param_10);
  iVar6 = (**(code **)(*piVar8 + 0x60))(piVar8);
  if (iVar6 == 3) {
    uVar9 = (**(code **)(*piVar8 + 0x84))(piVar8);
    uVar7 = uVar7 & uVar9;
  }
  if (uVar7 == 0) {
    FUN_00197610(auStack_1cc);
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(acStack_154);
    local_10c = 1;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign(acStack_108);
    FUN_002eb248(auStack_f8,auStack_1cc);
    FUN_002bba88(auStack_1cc);
  }
  if (param_2 != 0) {
    FUN_002eb248(auStack_f8,param_2);
  }
  FUN_002eb248(auStack_f8,*(undefined4 *)(param_1 + 0x1c));
  if (iVar16 == *(int *)(param_1 + 0x30)) {
    if (*(byte *)(param_1 + 0x24) != uVar13) {
      iVar16 = DAT_002eb024 + 0x2ead7c;
      goto LAB_002ead80;
    }
  }
  else {
    iVar16 = DAT_002eb028 + 0x2ead82;
LAB_002ead80:
    iVar6 = DAT_002eb030 + 0x2ead90;
    if (*(int *)(param_1 + 0x30) != 0) {
      iVar6 = DAT_002eb02c + 0x2ead8c;
    }
    FUN_004fdb38(DAT_002eb034 + 0x2ead92,DAT_002eb038 + 0x2ead98,iVar16,iVar6);
    *(char *)(param_1 + 0x24) = (char)uVar13;
  }
  fVar17 = DAT_002eb03c;
  if ((int)((uint)(param_4 < DAT_002eb03c) << 0x1f) < 0) {
    fVar17 = param_4;
  }
  FUN_002ed7c0(*(undefined4 *)(param_1 + 0xc),fVar17);
  iVar16 = FUN_002d7f58(param_9);
  iVar6 = FUN_00197610(auStack_1cc);
  local_10c = 1;
  if (param_6 == 1 && iVar16 == 0) {
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    assign((char *)(iVar6 + 0xc4));
  }
  FUN_002eb248(auStack_f8,auStack_1cc);
  FUN_00381f74(&local_238,*(undefined4 *)(param_1 + 8));
  pcVar4 = local_230;
  pbVar12 = (byte *)(param_1 + 0x40);
  bVar3 = *pbVar12;
  uVar13 = *(uint *)(param_1 + 0x44);
  sVar11 = sStack_234;
  if ((local_238 & 1) == 0) {
    sVar11 = (size_t)((byte)local_238._0_1_ >> 1);
  }
  if ((bVar3 & 1) == 0) {
    uVar13 = (uint)(bVar3 >> 1);
  }
  if (sVar11 == uVar13) {
    pcVar14 = (char *)((int)&local_238 + 1);
    __s2 = *(char **)(param_1 + 0x48);
    __s1 = local_230;
    if ((local_238 & 1) == 0) {
      __s1 = pcVar14;
    }
    if ((bVar3 & 1) == 0) {
      __s2 = (char *)(param_1 + 0x41);
    }
    if ((local_238 & 1) == 0) {
      if (sVar11 != 0) {
        uVar13 = (uint)((byte)local_238._0_1_ >> 1);
        do {
          cVar1 = *__s2;
          cVar2 = *pcVar14;
          if (cVar2 != cVar1) break;
          __s2 = __s2 + 1;
          pcVar14 = pcVar14 + 1;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
        if ((local_238 & 1) != 0) {
          __wrap__ZdlPv(local_230);
        }
        if (cVar2 != cVar1) goto LAB_002eae82;
      }
    }
    else if (sVar11 == 0) {
      __wrap__ZdlPv(local_230);
    }
    else {
      iVar16 = memcmp(__s1,__s2,sVar11);
      __wrap__ZdlPv(pcVar4);
      if (iVar16 != 0) goto LAB_002eae82;
    }
  }
  else {
    if ((local_238 & 1) != 0) {
      __wrap__ZdlPv(local_230);
    }
LAB_002eae82:
    FUN_00381f74(&local_238,*(undefined4 *)(param_1 + 8));
    FUN_00381f46(local_1d8,*(undefined4 *)(param_1 + 8));
    FUN_002eabb8(param_1,&local_238,local_1d8);
    if ((local_1d8[0] & 1) != 0) {
      __wrap__ZdlPv(local_1d0);
    }
    if ((local_238 & 1) != 0) {
      __wrap__ZdlPv(local_230);
    }
    FUN_00381f74(&local_238,*(undefined4 *)(param_1 + 8));
    if ((*pbVar12 & 1) != 0) {
      __wrap__ZdlPv(*(undefined4 *)(param_1 + 0x48));
    }
    *(char **)(param_1 + 0x48) = local_230;
    *(ulonglong *)pbVar12 = CONCAT44(sStack_234,local_238);
  }
  FUN_002eb248(auStack_f8,*(undefined4 *)(param_1 + 0x18));
  if (*(char *)(param_1 + 0x24) != '\0') {
    *(undefined1 *)(param_1 + 0x58) = 1;
  }
  iVar16 = FUN_002ebf6e(auStack_f8,*(undefined4 *)(param_1 + 0x28));
  if ((iVar16 == 0) || (*(char *)(param_1 + 0x58) != '\0')) {
    FUN_002bf904(*(undefined4 *)(param_1 + 0x10),auStack_f8);
  }
  FUN_002eb43c(param_1,*(int *)(param_1 + 0x28) + 0x68,auStack_90,param_9);
  if (local_f4 == '\0') goto LAB_002eb132;
  pbVar12 = *(byte **)(DAT_002eb244 + 0x2eaf3e);
  bVar3 = *pbVar12;
  uVar13 = *(uint *)(pbVar12 + 4);
  sVar11 = local_ec;
  if ((local_f0 & 1) == 0) {
    sVar11 = (size_t)(local_f0 >> 1);
  }
  if ((bVar3 & 1) == 0) {
    uVar13 = (uint)(bVar3 >> 1);
  }
  if (sVar11 == uVar13) {
    iVar16 = *(int *)(param_1 + 0x2c);
    pbVar10 = local_ef;
    __s2_00 = *(byte **)(pbVar12 + 8);
    if ((local_f0 & 1) == 0) {
      local_e8 = pbVar10;
    }
    if ((bVar3 & 1) == 0) {
      __s2_00 = pbVar12 + 1;
    }
    if ((local_f0 & 1) == 0) {
      if (sVar11 != 0) {
        uVar13 = (uint)(local_f0 >> 1);
        pbVar12 = __s2_00;
        do {
          if (*pbVar10 != *pbVar12) goto LAB_002eb044;
          pbVar12 = pbVar12 + 1;
          pbVar10 = pbVar10 + 1;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
    }
    else if ((sVar11 != 0) && (iVar6 = memcmp(local_e8,__s2_00,sVar11), iVar6 != 0))
    goto LAB_002eb044;
    bVar3 = *(byte *)(iVar16 + 8);
    uVar13 = *(uint *)(iVar16 + 0xc);
    if ((bVar3 & 1) == 0) {
      uVar13 = (uint)(bVar3 >> 1);
    }
    if (uVar13 != sVar11) {
LAB_002eb00a:
      FUN_002ed420(*(undefined4 *)(param_1 + 0xc));
      goto LAB_002eb132;
    }
    pbVar12 = (byte *)(iVar16 + 9);
    if ((bVar3 & 1) == 0) {
      if (sVar11 != 0) {
        uVar13 = (uint)(bVar3 >> 1);
        do {
          if (*pbVar12 != *__s2_00) goto LAB_002eb00a;
          __s2_00 = __s2_00 + 1;
          pbVar12 = pbVar12 + 1;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
    }
    else if ((sVar11 != 0) &&
            (iVar16 = memcmp(*(void **)(iVar16 + 0x10),__s2_00,sVar11), iVar16 != 0))
    goto LAB_002eb00a;
  }
LAB_002eb044:
  iVar16 = FUN_002eec64(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0xc),&local_f0);
  if (iVar16 != 0) {
    uVar13 = *(uint *)((undefined1  [16])0x0 + (undefined1  [16])0x4);
    local_20c = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0x8);
    uStack_208 = *(undefined4 *)((undefined1  [16])0x0 + (undefined1  [16])0xc);
    local_200 = 0;
    uStack_1fc = CONCAT44(local_20c,uVar13);
    uStack_1f4 = CONCAT44(0x3f800000,uStack_208);
    local_214 = (ulonglong)uVar13 << 0x20;
    uStack_224 = CONCAT44(local_20c,uVar13);
    local_238 = 0;
    sStack_234 = 0;
    local_230 = (char *)0x0;
    local_204 = 0x3f800000;
    local_21c = CONCAT44(0x3f800000,uStack_208);
    local_1dc = 0;
    local_1e0 = 1;
    local_1e8 = 0x3f800000;
    uStack_1e4 = 0;
    local_1ec = 0;
    local_22c = 0x3f800000;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    operator=((basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>> *)
              &local_238,&local_f0);
    local_21c = local_cc;
    local_214 = uStack_c4;
    local_20c = local_bc;
    uStack_208 = uStack_b8;
    local_204 = uStack_b4;
    local_200 = uStack_b0;
    uStack_1fc = local_ac;
    uStack_1f4 = uStack_a4;
    uVar15 = *(undefined4 *)(param_1 + 0xc);
    local_22c = local_dc;
    uStack_224 = uStack_d4;
    local_1dc = local_e4;
    local_1ec = local_e0;
    local_1e0 = local_df;
    local_1e8 = local_98;
    uStack_1e4 = uStack_94;
    std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
    basic_string(local_298);
    memcpy(auStack_28c,&local_22c,0x54);
    FUN_002ed19c(uVar15,local_298);
    if ((local_298[0] & 1) != 0) {
      __wrap__ZdlPv(local_290);
    }
    if ((local_238 & 1) != 0) {
      __wrap__ZdlPv(local_230);
    }
  }
LAB_002eb132:
  iVar16 = FUN_0021749c(*(undefined4 *)(param_1 + 0xc));
  uVar13 = 0;
  if ((*(int *)(iVar16 + 4) != 0) && (0 < *(int *)(*(int *)(iVar16 + 4) + 0x88))) {
    uVar13 = 1;
  }
  uVar7 = FUN_002edb2c(*(undefined4 *)(param_1 + 0xc));
  if ((uVar7 | uVar13) == 1) {
    if (local_9c == '\0') {
      FUN_002ed3e8(*(undefined4 *)(param_1 + 0xc),0x3f800000,0);
    }
    else {
      FUN_002ed3e8(*(undefined4 *)(param_1 + 0xc),local_98,uStack_94);
    }
  }
  FUN_002eeabc(*(undefined4 *)(param_1 + 0x14),auStack_f8,fVar17,*(undefined4 *)(param_1 + 0xc));
  uVar15 = *(undefined4 *)(param_1 + 0x28);
  iVar16 = *(int *)(param_1 + 0x2c);
  *(undefined1 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x28) = 0;
  *(undefined4 *)(param_1 + 0x2c) = uVar15;
  if (iVar16 != 0) {
    FUN_002bba88();
    __wrap__ZdlPv();
  }
  uVar15 = __wrap__Znwj(0xd4);
  FUN_002eb594(uVar15,auStack_f8);
  iVar16 = *(int *)(param_1 + 0x28);
  *(undefined4 *)(param_1 + 0x28) = uVar15;
  if (iVar16 != 0) {
    FUN_002bba88();
    __wrap__ZdlPv();
  }
  FUN_002bba88(auStack_1cc);
  FUN_002bba88(auStack_f8);
  return;
}

