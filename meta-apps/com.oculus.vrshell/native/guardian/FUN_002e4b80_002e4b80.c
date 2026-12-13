// libshell.so  002e4b80  depth=0
// refs "GuardianEnvironment: created entityID = %s, pathName = %s"
// refs "GuardianEnvironment: duplicate entity id"
// refs "GuardianEnvironment: failed creating entity %s for Guardian failed"
// refs "GuardianEnvironment: failed creating entity2 %s for Guardian failed"
// refs "arvr/apps/SystemShell/VrShell/Src/Guardian/GuardianEnvironment.cpp"

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_002e4b80(int *param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  size_t sVar5;
  void *pvVar6;
  char *pcVar7;
  byte *pbVar8;
  basic_string *pbVar9;
  uint uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  byte local_78 [8];
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined8 *local_64;
  byte local_60;
  uint uStack_5f;
  undefined2 local_5b;
  undefined4 local_58;
  undefined4 local_54;
  size_t local_50;
  void *local_4c;
  undefined4 local_48;
  size_t local_44;
  void *local_40;
  byte local_3c [4];
  char *local_38;
  undefined4 local_34;
  byte local_30 [8];
  undefined4 local_28;
  
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_30);
  iVar3 = FUN_002e492c(param_1,local_30);
  if ((local_30[0] & 1) != 0) {
    __wrap__ZdlPv(local_28);
  }
  if (iVar3 != 0) {
    FUN_004fdb5c(DAT_002e4f58 + 0x2e4bb6,DAT_002e4f5c + 0x2e4bb8);
    return;
  }
  iVar3 = *param_1;
  *(undefined1 *)(iVar3 + 0xa0) = 1;
  iVar11 = *param_1;
  *(undefined1 *)(iVar11 + 0xb0) = 1;
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(local_3c);
  bVar1 = *(byte *)(DAT_002e4f60 + 0x2e4c38);
  pcVar7 = *(char **)(DAT_002e4f60 + 0x2e4c3c);
  if ((bVar1 & 1) == 0) {
    pcVar7 = (char *)(uint)(bVar1 >> 1);
  }
  if ((local_3c[0] & 1) == 0) {
    local_38 = (char *)(uint)(local_3c[0] >> 1);
  }
  if (local_38 < pcVar7) {
    bVar2 = false;
  }
  else {
    uVar10 = *(uint *)(DAT_002e4f60 + 0x2e4c40);
    if ((bVar1 & 1) == 0) {
      uVar10 = DAT_002e4f60 + 0x2e4c39;
    }
    iVar4 = std::__ndk1::
            basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::compare
                      ((uint)local_3c,(int)local_38 - (int)pcVar7,pcVar7,uVar10);
    bVar2 = iVar4 == 0;
  }
  if ((local_3c[0] & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if (bVar2) {
    if ((*param_2 & 1) == 0) {
      pbVar8 = param_2 + 1;
    }
    else {
      pbVar8 = *(byte **)(param_2 + 8);
    }
    sVar5 = strlen((char *)pbVar8);
    if (0xffffffef < sVar5) {
LAB_002e4f42:
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar5 < 0xb) {
      local_48 = CONCAT31(local_48._1_3_,(char)(sVar5 << 1));
      pvVar6 = (void *)((int)&local_48 + 1);
      if (sVar5 != 0) goto LAB_002e4cb4;
    }
    else {
      uVar10 = sVar5 + 0x10 & 0xfffffff0;
      pvVar6 = (void *)__wrap__Znwj(uVar10);
      local_48 = uVar10 + 1;
      local_44 = sVar5;
      local_40 = pvVar6;
LAB_002e4cb4:
      memcpy(pvVar6,pbVar8,sVar5);
    }
    *(undefined1 *)((int)pvVar6 + sVar5) = 0;
    if ((*param_3 & 1) == 0) {
      pbVar8 = param_3 + 1;
    }
    else {
      pbVar8 = *(byte **)(param_3 + 8);
    }
    sVar5 = strlen((char *)pbVar8);
    if (0xffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar5 < 0xb) {
      local_54 = CONCAT31(local_54._1_3_,(char)(sVar5 << 1));
      pvVar6 = (void *)((int)&local_54 + 1);
      if (sVar5 != 0) goto LAB_002e4d66;
    }
    else {
      uVar10 = sVar5 + 0x10 & 0xfffffff0;
      pvVar6 = (void *)__wrap__Znwj(uVar10);
      local_54 = uVar10 | 1;
      local_50 = sVar5;
      local_4c = pvVar6;
LAB_002e4d66:
      memcpy(pvVar6,pbVar8,sVar5);
    }
    *(undefined1 *)((int)pvVar6 + sVar5) = 0;
    uStack_5f = 0x65646f6d;
    local_60 = 10;
    local_5b = 0x6c;
    local_64 = (undefined8 *)__wrap__Znwj(0x20);
    uVar12 = *(undefined8 *)(_LAB_002e4fd8 + 0x2e4d9c);
    uVar13 = *(undefined8 *)(_LAB_002e4fd8 + 0x2e4da4);
    *(undefined2 *)(local_64 + 2) = 0x6c6c;
    *local_64 = uVar12;
    local_64[1] = uVar13;
    local_68 = 0x12;
    *(undefined1 *)((int)local_64 + 0x12) = 0;
    local_6c = 0x21;
    iVar3 = FUN_002e5af4((undefined1 *)(iVar11 + 0xb0),&local_48,&local_54,&local_60,&local_6c,
                         0xffffffff);
    if ((local_6c & 1) != 0) {
      __wrap__ZdlPv(local_64);
    }
    if ((local_60 & 1) != 0) {
      __wrap__ZdlPv(local_58);
    }
    if ((local_54 & 1) != 0) {
      __wrap__ZdlPv(local_4c);
    }
    if ((local_48 & 1) != 0) {
      __wrap__ZdlPv(local_40);
    }
    if (iVar3 != 0) goto LAB_002e4eee;
    iVar3 = _LAB_002e4fda_2 + 0x2e4e20;
    iVar11 = DAT_002e4fe0 + 0x2e4e22;
  }
  else {
    if ((*param_2 & 1) == 0) {
      pbVar8 = param_2 + 1;
    }
    else {
      pbVar8 = *(byte **)(param_2 + 8);
    }
    sVar5 = strlen((char *)pbVar8);
    if (0xffffffef < sVar5) goto LAB_002e4f42;
    if (sVar5 < 0xb) {
      local_48 = CONCAT31(local_48._1_3_,(char)(sVar5 << 1));
      pvVar6 = (void *)((int)&local_48 + 1);
      if (sVar5 != 0) goto LAB_002e4d0e;
    }
    else {
      uVar10 = sVar5 + 0x10 & 0xfffffff0;
      pvVar6 = (void *)__wrap__Znwj(uVar10);
      local_48 = uVar10 + 1;
      local_44 = sVar5;
      local_40 = pvVar6;
LAB_002e4d0e:
      memcpy(pvVar6,pbVar8,sVar5);
    }
    *(undefined1 *)((int)pvVar6 + sVar5) = 0;
    if ((*param_3 & 1) == 0) {
      pbVar8 = param_3 + 1;
    }
    else {
      pbVar8 = *(byte **)(param_3 + 8);
    }
    sVar5 = strlen((char *)pbVar8);
    if (0xffffffef < sVar5) {
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar5 < 0xb) {
      local_54 = CONCAT31(local_54._1_3_,(char)(sVar5 << 1));
      pvVar6 = (void *)((int)&local_54 + 1);
      if (sVar5 != 0) goto LAB_002e4e40;
    }
    else {
      uVar10 = sVar5 + 0x10 & 0xfffffff0;
      pvVar6 = (void *)__wrap__Znwj(uVar10);
      local_54 = uVar10 | 1;
      local_50 = sVar5;
      local_4c = pvVar6;
LAB_002e4e40:
      memcpy(pvVar6,pbVar8,sVar5);
    }
    *(undefined1 *)((int)pvVar6 + sVar5) = 0;
    local_60 = 0;
    uStack_5f = uStack_5f & 0xffffff00;
    local_6c = (uint)local_6c._2_2_ << 0x10;
    local_78[1] = 0x57;
    local_78[2] = 0x6f;
    local_78[3] = 0x72;
    local_78[4] = 0x6c;
    local_78[0] = 10;
    local_78[5] = 100;
    local_78[6] = 0;
    iVar3 = FUN_002e5e9c((undefined1 *)(iVar3 + 0xa0),&local_48,&local_54,&local_60,&local_6c,
                         local_78,0xffffffff);
    if ((local_78[0] & 1) != 0) {
      __wrap__ZdlPv(local_70);
    }
    if ((local_6c & 1) != 0) {
      __wrap__ZdlPv(local_64);
    }
    if ((local_60 & 1) != 0) {
      __wrap__ZdlPv(local_58);
    }
    if ((local_54 & 1) != 0) {
      __wrap__ZdlPv(local_4c);
    }
    if ((local_48 & 1) != 0) {
      __wrap__ZdlPv(local_40);
    }
    if (iVar3 != 0) goto LAB_002e4eee;
    iVar3 = DAT_002e4fe4 + 0x2e4eea;
    iVar11 = DAT_002e4fe8 + 0x2e4eec;
  }
  FUN_004fdb5c(iVar3,iVar11);
LAB_002e4eee:
  if ((*param_2 & 1) == 0) {
    pbVar8 = param_2 + 1;
  }
  else {
    pbVar8 = *(byte **)(param_2 + 8);
  }
  if ((*param_3 & 1) == 0) {
    param_3 = param_3 + 1;
  }
  else {
    param_3 = *(byte **)(param_3 + 8);
  }
  FUN_004fdb38(DAT_002e4fec + 0x2e4f10,DAT_002e4ff0 + 0x2e4f12,pbVar8,param_3);
  pbVar9 = (basic_string *)param_1[4];
  if (pbVar9 == (basic_string *)param_1[5]) {
    FUN_001a67b4(param_1 + 3,param_2);
    return;
  }
  std::__ndk1::basic_string<char,std::__ndk1::char_traits<char>,std::__ndk1::allocator<char>>::
  basic_string(pbVar9);
  param_1[4] = (int)(pbVar9 + 0xc);
  return;
}

