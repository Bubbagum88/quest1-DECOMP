// libshell.so  001af034  depth=1
// calls FUN_001af9ac

void FUN_001af034(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  byte *pbVar5;
  void *pvVar6;
  uint uVar7;
  byte *pbVar8;
  undefined4 local_40;
  undefined4 local_3c;
  size_t local_38;
  void *local_34;
  undefined1 auStack_30 [4];
  undefined1 auStack_2c [4];
  undefined1 auStack_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 *local_1c;
  
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_001af57a;
  if (sVar1 < 0xb) {
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
    pvVar6 = (void *)((int)&local_3c + 1);
    if (sVar1 != 0) goto LAB_001af07a;
  }
  else {
    uVar7 = sVar1 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_3c = uVar7 + 1;
    local_38 = sVar1;
    local_34 = pvVar6;
LAB_001af07a:
    memcpy(pvVar6,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar6 + sVar1) = 0;
  iVar2 = FUN_004c4c2a(&local_3c,DAT_001af42c + 0x1af08e);
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if (iVar2 != 0) {
    sscanf(param_2,(char *)(DAT_001af430 + 0x1af0b0),&local_1c);
    FUN_0053d338(&local_3c,local_1c);
    pvVar6 = local_34;
    if ((local_3c & 1) == 0) {
      pvVar6 = (void *)((int)&local_3c + 1);
    }
    FUN_004fdb38(DAT_001af434 + 0x1af0ca,DAT_001af438 + 0x1af0d0,param_1,pvVar6);
    if ((local_3c & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    FUN_001af9ac(param_1,local_1c);
    if (local_1c == (undefined4 *)0x0) {
      return;
    }
    pbVar8 = (byte *)*local_1c;
    if (pbVar8 != (byte *)0x0) {
      pbVar3 = (byte *)local_1c[1];
      pbVar5 = pbVar8;
      if (pbVar3 != pbVar8) {
        do {
          pbVar5 = pbVar3 + -0xc;
          if ((*pbVar5 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
          }
          pbVar3 = pbVar5;
        } while (pbVar8 != pbVar5);
        pbVar5 = (byte *)*local_1c;
      }
      local_1c[1] = pbVar8;
      __wrap__ZdlPv(pbVar5);
    }
    __wrap__ZdlPv(local_1c);
    return;
  }
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_001af57a;
  if (sVar1 < 0xb) {
    pvVar6 = (void *)((int)&local_3c + 1);
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
    if (sVar1 != 0) goto LAB_001af156;
  }
  else {
    uVar7 = sVar1 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_3c = uVar7 + 1;
    local_38 = sVar1;
    local_34 = pvVar6;
LAB_001af156:
    memcpy(pvVar6,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar6 + sVar1) = 0;
  iVar2 = FUN_004c4c2a(&local_3c,DAT_001af43c + 0x1af16a);
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if (iVar2 != 0) {
    sscanf(param_2,(char *)(DAT_001af440 + 0x1af18e),&local_1c);
    FUN_0053d338(&local_3c,local_1c);
    pvVar6 = local_34;
    if ((local_3c & 1) == 0) {
      pvVar6 = (void *)((int)&local_3c + 1);
    }
    FUN_004fdb38(DAT_001af444 + 0x1af1a8,DAT_001af448 + 0x1af1ae,param_1,pvVar6);
    if ((local_3c & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    FUN_0053d2a4(&local_3c,DAT_001af44c + 0x1af1ca,local_1c);
    FUN_001afbc8(param_1,&local_3c,local_1c);
    if (local_1c != (undefined4 *)0x0) {
      pbVar8 = (byte *)*local_1c;
      if (pbVar8 != (byte *)0x0) {
        pbVar3 = (byte *)local_1c[1];
        pbVar5 = pbVar8;
        if (pbVar3 != pbVar8) {
          do {
            pbVar5 = pbVar3 + -0xc;
            if ((*pbVar5 & 1) != 0) {
              __wrap__ZdlPv(*(undefined4 *)(pbVar3 + -4));
            }
            pbVar3 = pbVar5;
          } while (pbVar8 != pbVar5);
          pbVar5 = (byte *)*local_1c;
        }
        local_1c[1] = pbVar8;
        __wrap__ZdlPv(pbVar5);
      }
      __wrap__ZdlPv(local_1c);
    }
    goto LAB_001af38e;
  }
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_001af57a;
  if (sVar1 < 0xb) {
    pvVar6 = (void *)((int)&local_3c + 1);
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
    if (sVar1 != 0) goto LAB_001af244;
  }
  else {
    uVar7 = sVar1 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_3c = uVar7 + 1;
    local_38 = sVar1;
    local_34 = pvVar6;
LAB_001af244:
    memcpy(pvVar6,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar6 + sVar1) = 0;
  iVar2 = FUN_004c4c2a(&local_3c,DAT_001af5ac + 0x1af258);
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if (iVar2 != 0) {
    local_24 = 0;
    sscanf(param_2,(char *)(DAT_001af5b0 + 0x1af28c),&local_1c,&local_3c,&local_38,&local_34,
           auStack_30,auStack_2c,auStack_28,&local_40,&local_20);
    local_24 = local_40;
    uVar4 = FUN_002f84ec(*(undefined4 *)(param_1 + 0x94));
    FUN_00339ccc(uVar4,local_1c,&local_3c,local_20);
    return;
  }
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_001af57a;
  if (sVar1 < 0xb) {
    pvVar6 = (void *)((int)&local_3c + 1);
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
    if (sVar1 != 0) goto LAB_001af314;
  }
  else {
    uVar7 = sVar1 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_3c = uVar7 + 1;
    local_38 = sVar1;
    local_34 = pvVar6;
LAB_001af314:
    memcpy(pvVar6,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar6 + sVar1) = 0;
  iVar2 = FUN_004c4c2a(&local_3c,DAT_001af5b4 + 0x1af328);
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if (iVar2 != 0) {
    sscanf(param_2,(char *)(DAT_001af5b8 + 0x1af34a),&local_3c);
    uVar4 = FUN_002f84ec(*(undefined4 *)(param_1 + 0x94));
    FUN_00339f18(uVar4,local_3c);
    return;
  }
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_001af57a;
  if (sVar1 < 0xb) {
    pvVar6 = (void *)((int)&local_3c + 1);
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
    if (sVar1 != 0) goto LAB_001af3c0;
  }
  else {
    uVar7 = sVar1 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_3c = uVar7 + 1;
    local_38 = sVar1;
    local_34 = pvVar6;
LAB_001af3c0:
    memcpy(pvVar6,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar6 + sVar1) = 0;
  iVar2 = FUN_004c4c2a(&local_3c,DAT_001af5bc + 0x1af3d4);
  if ((local_3c & 1) != 0) {
    __wrap__ZdlPv(local_34);
  }
  if (iVar2 == 0) {
    sVar1 = strlen(param_2);
    if (0xffffffef < sVar1) goto LAB_001af57a;
    if (sVar1 < 0xb) {
      pvVar6 = (void *)((int)&local_3c + 1);
      local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
      if (sVar1 != 0) goto LAB_001af498;
    }
    else {
      uVar7 = sVar1 + 0x10 & 0xfffffff0;
      pvVar6 = (void *)__wrap__Znwj(uVar7);
      local_3c = uVar7 + 1;
      local_38 = sVar1;
      local_34 = pvVar6;
LAB_001af498:
      memcpy(pvVar6,param_2,sVar1);
    }
    *(undefined1 *)((int)pvVar6 + sVar1) = 0;
    iVar2 = FUN_004c4c2a(&local_3c,DAT_001af5c0 + 0x1af4ac);
    if ((local_3c & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    if (iVar2 != 0) {
      sscanf(param_2,(char *)(DAT_001af5c4 + 0x1af4ce),&local_3c);
      uVar4 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
      FUN_002ef6b0(uVar4,local_3c);
      return;
    }
    sVar1 = strlen(param_2);
    if (0xffffffef < sVar1) {
LAB_001af57a:
                    /* WARNING: Subroutine does not return */
      std::__ndk1::__basic_string_common<true>::__throw_length_error();
    }
    if (sVar1 < 0xb) {
      pvVar6 = (void *)((int)&local_3c + 1);
      local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
      if (sVar1 == 0) goto LAB_001af524;
    }
    else {
      uVar7 = sVar1 + 0x10 & 0xfffffff0;
      pvVar6 = (void *)__wrap__Znwj(uVar7);
      local_3c = uVar7 + 1;
      local_38 = sVar1;
      local_34 = pvVar6;
    }
    memcpy(pvVar6,param_2,sVar1);
LAB_001af524:
    *(undefined1 *)((int)pvVar6 + sVar1) = 0;
    iVar2 = FUN_004c4c2a(&local_3c,DAT_001af5c8 + 0x1af52e);
    if ((local_3c & 1) != 0) {
      __wrap__ZdlPv(local_34);
    }
    if (iVar2 == 0) {
      return;
    }
    sscanf(param_2,(char *)(DAT_001af5cc + 0x1af558),&local_3c,&local_1c,&local_20,&local_40);
    uVar4 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0x94));
    FUN_002f2c82(uVar4,local_3c,local_1c,local_20,local_40);
    return;
  }
  sVar1 = strlen(param_2);
  if (0xffffffef < sVar1) goto LAB_001af57a;
  if (sVar1 < 0xb) {
    pvVar6 = (void *)((int)&local_3c + 1);
    local_3c = CONCAT31(local_3c._1_3_,(char)(sVar1 << 1));
    if (sVar1 != 0) goto LAB_001af468;
  }
  else {
    uVar7 = sVar1 + 0x10 & 0xfffffff0;
    pvVar6 = (void *)__wrap__Znwj(uVar7);
    local_3c = uVar7 + 1;
    local_38 = sVar1;
    local_34 = pvVar6;
LAB_001af468:
    memcpy(pvVar6,param_2,sVar1);
  }
  *(undefined1 *)((int)pvVar6 + sVar1) = 0;
  FUN_001aff6c(param_1,&local_3c);
LAB_001af38e:
  if ((local_3c & 1) == 0) {
    return;
  }
  __wrap__ZdlPv(local_34);
  return;
}

