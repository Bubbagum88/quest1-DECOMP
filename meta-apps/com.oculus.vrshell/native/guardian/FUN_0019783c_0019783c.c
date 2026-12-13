// libshell.so  0019783c  depth=1
// calls FUN_001981e4

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0019783c(int param_1,char *param_2)

{
  byte *pbVar1;
  undefined1 auVar2 [4];
  size_t sVar3;
  int iVar4;
  undefined4 uVar5;
  byte *pbVar6;
  uint uVar7;
  undefined8 *puVar8;
  byte *pbVar9;
  byte *pbVar10;
  byte *pbVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  byte *local_9c;
  undefined1 uStack_98;
  undefined2 local_97;
  undefined1 local_95;
  undefined4 local_94;
  undefined1 local_90 [4];
  size_t sStack_8c;
  undefined8 *local_88;
  undefined4 local_30;
  byte *local_2c;
  int local_28;
  int local_24;
  int local_20;
  byte *local_1c;
  
  sVar3 = strlen(param_2);
  if (0xffffffef < sVar3) goto LAB_00198110;
  if (sVar3 < 0xb) {
    local_90[0] = (char)(sVar3 << 1);
    puVar8 = (undefined8 *)(local_90 + 1);
    if (sVar3 != 0) goto LAB_00197882;
  }
  else {
    uVar7 = sVar3 + 0x10 & 0xfffffff0;
    puVar8 = (undefined8 *)__wrap__Znwj(uVar7);
    local_90 = (undefined1  [4])(uVar7 + 1);
    sStack_8c = sVar3;
    local_88 = puVar8;
LAB_00197882:
    memcpy(puVar8,param_2,sVar3);
  }
  *(undefined1 *)((int)puVar8 + sVar3) = 0;
  iVar4 = FUN_004c4c2a(local_90,DAT_00197bbc + 0x197896);
  if (((uint)local_90 & 1) != 0) {
    __wrap__ZdlPv(local_88);
  }
  if (iVar4 != 0) {
    FUN_004fdb38(DAT_00197bc0 + 0x1978b8,DAT_00197bc4 + 0x1978ba,param_1);
    FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
    FUN_0019220e();
    FUN_0025e054(*(undefined4 *)(param_1 + 0xc0));
    FUN_0029fc8a();
    FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
    iVar4 = FUN_002f20de();
    if (iVar4 != 0) {
      uVar13 = FUN_004835f0();
      uVar5 = (undefined4)((ulonglong)uVar13 >> 0x20);
      FUN_0032e2ca(iVar4,uVar5,(int)uVar13,uVar5);
    }
    *(undefined1 *)(param_1 + 0x18) = 1;
    return;
  }
  sVar3 = strlen(param_2);
  if (0xffffffef < sVar3) goto LAB_00198110;
  if (sVar3 < 0xb) {
    puVar8 = (undefined8 *)(local_90 + 1);
    local_90[0] = (char)(sVar3 << 1);
    if (sVar3 != 0) goto LAB_00197936;
  }
  else {
    uVar7 = sVar3 + 0x10 & 0xfffffff0;
    puVar8 = (undefined8 *)__wrap__Znwj(uVar7);
    local_90 = (undefined1  [4])(uVar7 + 1);
    sStack_8c = sVar3;
    local_88 = puVar8;
LAB_00197936:
    memcpy(puVar8,param_2,sVar3);
  }
  *(undefined1 *)((int)puVar8 + sVar3) = 0;
  iVar4 = FUN_004c4c2a(local_90,DAT_00197bc8 + 0x19794a);
  if (((uint)local_90 & 1) != 0) {
    __wrap__ZdlPv(local_88);
  }
  if (iVar4 != 0) {
    FUN_004fdb38(DAT_00197bcc + 0x19796c,DAT_00197bd0 + 0x19796e,param_1);
    *(undefined1 *)(param_1 + 0x18) = 0;
    FUN_00208e2c(*(undefined4 *)(param_1 + 0xc0));
    FUN_002b7982();
    uVar5 = FUN_001a3f14(*(undefined4 *)(param_1 + 0xbc));
    FUN_003eef14(uVar5,0);
    FUN_0025e054(*(undefined4 *)(param_1 + 0xc0));
    FUN_0029fc7c();
    return;
  }
  sVar3 = strlen(param_2);
  if (0xffffffef < sVar3) goto LAB_00198110;
  if (sVar3 < 0xb) {
    puVar8 = (undefined8 *)(local_90 + 1);
    local_90[0] = (char)(sVar3 << 1);
    if (sVar3 != 0) goto LAB_001979da;
  }
  else {
    uVar7 = sVar3 + 0x10 & 0xfffffff0;
    puVar8 = (undefined8 *)__wrap__Znwj(uVar7);
    local_90 = (undefined1  [4])(uVar7 + 1);
    sStack_8c = sVar3;
    local_88 = puVar8;
LAB_001979da:
    memcpy(puVar8,param_2,sVar3);
  }
  *(undefined1 *)((int)puVar8 + sVar3) = 0;
  iVar4 = FUN_004c4c2a(local_90,DAT_00197bd4 + 0x1979ee);
  if (((uint)local_90 & 1) != 0) {
    __wrap__ZdlPv(local_88);
  }
  if (iVar4 != 0) {
    sscanf(param_2,(char *)(DAT_00197bd8 + 0x197a10),local_90);
    FUN_00198188(param_1,local_90);
    auVar2 = local_90;
    if (local_90 != (undefined1  [4])0x0) {
      if ((*(byte *)local_90 & 1) != 0) {
        __wrap__ZdlPv(*(undefined4 *)((int)local_90 + 8));
      }
      __wrap__ZdlPv(auVar2);
    }
  }
  sVar3 = strlen(param_2);
  if (0xffffffef < sVar3) goto LAB_00198110;
  if (sVar3 < 0xb) {
    puVar8 = (undefined8 *)(local_90 + 1);
    local_90[0] = (char)(sVar3 << 1);
    if (sVar3 != 0) goto LAB_00197a68;
  }
  else {
    uVar7 = sVar3 + 0x10 & 0xfffffff0;
    puVar8 = (undefined8 *)__wrap__Znwj(uVar7);
    local_90 = (undefined1  [4])(uVar7 + 1);
    sStack_8c = sVar3;
    local_88 = puVar8;
LAB_00197a68:
    memcpy(puVar8,param_2,sVar3);
  }
  *(undefined1 *)((int)puVar8 + sVar3) = 0;
  iVar4 = FUN_004c4c2a(local_90,DAT_00197bdc + 0x197a7c);
  if (((uint)local_90 & 1) != 0) {
    __wrap__ZdlPv(local_88);
  }
  if (iVar4 != 0) {
    local_90 = (undefined1  [4])0x0;
    local_9c = (byte *)0x0;
    local_20 = 0;
    local_1c = (byte *)0x0;
    iVar4 = sscanf(param_2,(char *)(DAT_00197be0 + 0x197aa2),local_90,&local_9c,&local_1c,&local_20)
    ;
    if (iVar4 != 4) {
      return;
    }
    FUN_001c3c24(*(undefined4 *)(param_1 + 0xf0),local_90,local_9c,local_1c,local_20);
    return;
  }
  sVar3 = strlen(param_2);
  if (0xffffffef < sVar3) goto LAB_00198110;
  if (sVar3 < 0xb) {
    puVar8 = (undefined8 *)(local_90 + 1);
    local_90[0] = (char)(sVar3 << 1);
    if (sVar3 != 0) goto LAB_00197b0a;
  }
  else {
    uVar7 = sVar3 + 0x10 & 0xfffffff0;
    puVar8 = (undefined8 *)__wrap__Znwj(uVar7);
    local_90 = (undefined1  [4])(uVar7 + 1);
    sStack_8c = sVar3;
    local_88 = puVar8;
LAB_00197b0a:
    memcpy(puVar8,param_2,sVar3);
  }
  *(undefined1 *)((int)puVar8 + sVar3) = 0;
  iVar4 = FUN_004c4c2a(local_90,DAT_00197be4 + 0x197b1e);
  if (((uint)local_90 & 1) != 0) {
    __wrap__ZdlPv(local_88);
  }
  if (iVar4 == 0) {
    sVar3 = strlen(param_2);
    if (0xffffffef < sVar3) goto LAB_00198110;
    if (sVar3 < 0xb) {
      puVar8 = (undefined8 *)(local_90 + 1);
      local_90[0] = (char)(sVar3 << 1);
      if (sVar3 != 0) goto LAB_00197c04;
    }
    else {
      uVar7 = sVar3 + 0x10 & 0xfffffff0;
      puVar8 = (undefined8 *)__wrap__Znwj(uVar7);
      local_90 = (undefined1  [4])(uVar7 + 1);
      sStack_8c = sVar3;
      local_88 = puVar8;
LAB_00197c04:
      memcpy(puVar8,param_2,sVar3);
    }
    *(undefined1 *)((int)puVar8 + sVar3) = 0;
    iVar4 = FUN_004c4c2a(local_90,DAT_00197f48 + 0x197c18);
    if (((uint)local_90 & 1) != 0) {
      __wrap__ZdlPv(local_88);
    }
    if (iVar4 != 0) {
      iVar4 = sscanf(param_2,(char *)(DAT_00197f4c + 0x197c48),local_90,&local_9c,&local_1c,
                     &local_20,&local_24,&local_28);
      if (iVar4 != 6) {
        return;
      }
      uVar7 = FUN_0053dd78(local_90);
      if (local_28 == 0) {
        if (0x1b < uVar7) {
          uVar7 = 0;
          iVar4 = FUN_00381cfe(*(undefined4 *)(param_1 + 0x630));
          goto joined_r0x00197c82;
        }
        if ((1 << (uVar7 & 0xff) & 0xc000240U) == 0) {
          uVar7 = 0;
        }
      }
      iVar4 = FUN_00381cfe(*(undefined4 *)(param_1 + 0x630));
joined_r0x00197c82:
      if (iVar4 != 0) {
        uVar5 = FUN_0053dfa0(uVar7);
        FUN_004fdb38(DAT_00197f50 + 0x197ca0,DAT_00197f54 + 0x197ca6,uVar5,local_90,local_9c,
                     local_1c,local_20,local_24,local_28);
      }
      FUN_001cf060(*(undefined4 *)(param_1 + 200),uVar7,local_90,local_9c,local_1c,local_20,
                   local_24 != 0,local_28 != 0);
      return;
    }
    sVar3 = strlen(param_2);
    if (0xffffffef < sVar3) goto LAB_00198110;
    if (sVar3 < 0xb) {
      puVar8 = (undefined8 *)(local_90 + 1);
      local_90[0] = (char)(sVar3 << 1);
      if (sVar3 != 0) goto LAB_00197d18;
    }
    else {
      uVar7 = sVar3 + 0x10 & 0xfffffff0;
      puVar8 = (undefined8 *)__wrap__Znwj(uVar7);
      local_90 = (undefined1  [4])(uVar7 + 1);
      sStack_8c = sVar3;
      local_88 = puVar8;
LAB_00197d18:
      memcpy(puVar8,param_2,sVar3);
    }
    *(undefined1 *)((int)puVar8 + sVar3) = 0;
    iVar4 = FUN_004c4c2a(local_90,DAT_00197f58 + 0x197d2c);
    if (((uint)local_90 & 1) != 0) {
      __wrap__ZdlPv(local_88);
    }
    if (iVar4 == 0) {
      sVar3 = strlen(param_2);
      if (0xffffffef < sVar3) goto LAB_00198110;
      if (sVar3 < 0xb) {
        puVar8 = (undefined8 *)(local_90 + 1);
        local_90[0] = (char)(sVar3 << 1);
        if (sVar3 != 0) goto LAB_00197e20;
      }
      else {
        uVar7 = sVar3 + 0x10 & 0xfffffff0;
        puVar8 = (undefined8 *)__wrap__Znwj(uVar7);
        local_90 = (undefined1  [4])(uVar7 + 1);
        sStack_8c = sVar3;
        local_88 = puVar8;
LAB_00197e20:
        memcpy(puVar8,param_2,sVar3);
      }
      *(undefined1 *)((int)puVar8 + sVar3) = 0;
      iVar4 = FUN_004c4c2a(local_90,DAT_00198168 + 0x197e34);
      if (((uint)local_90 & 1) != 0) {
        __wrap__ZdlPv(local_88);
      }
      if (iVar4 == 0) {
        sVar3 = strlen(param_2);
        if (0xffffffef < sVar3) goto LAB_00198110;
        if (sVar3 < 0xb) {
          puVar8 = (undefined8 *)(local_90 + 1);
          local_90[0] = (char)(sVar3 << 1);
          if (sVar3 != 0) goto LAB_0019800c;
        }
        else {
          uVar7 = sVar3 + 0x10 & 0xfffffff0;
          puVar8 = (undefined8 *)__wrap__Znwj(uVar7);
          local_90 = (undefined1  [4])(uVar7 + 1);
          sStack_8c = sVar3;
          local_88 = puVar8;
LAB_0019800c:
          memcpy(puVar8,param_2,sVar3);
        }
        *(undefined1 *)((int)puVar8 + sVar3) = 0;
        iVar4 = FUN_004c4c2a(local_90,DAT_00198178 + 0x198020);
        if (((uint)local_90 & 1) != 0) {
          __wrap__ZdlPv(local_88);
        }
        if (iVar4 != 0) {
          sscanf(param_2,(char *)(DAT_0019817c + 0x198042),local_90);
          uVar5 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
          FUN_002ef6b0(uVar5,local_90);
          return;
        }
        sVar3 = strlen(param_2);
        if (0xffffffef < sVar3) {
LAB_00198110:
                    /* WARNING: Subroutine does not return */
          std::__ndk1::__basic_string_common<true>::__throw_length_error();
        }
        if (sVar3 < 0xb) {
          puVar8 = (undefined8 *)(local_90 + 1);
          local_90[0] = (char)(sVar3 << 1);
          if (sVar3 == 0) goto LAB_001980ac;
        }
        else {
          uVar7 = sVar3 + 0x10 & 0xfffffff0;
          puVar8 = (undefined8 *)__wrap__Znwj(uVar7);
          local_90 = (undefined1  [4])(uVar7 + 1);
          sStack_8c = sVar3;
          local_88 = puVar8;
        }
        memcpy(puVar8,param_2,sVar3);
LAB_001980ac:
        *(undefined1 *)((int)puVar8 + sVar3) = 0;
        iVar4 = FUN_004c4c2a(local_90,DAT_00198180 + 0x1980b6);
        if (((uint)local_90 & 1) != 0) {
          __wrap__ZdlPv(local_88);
        }
        if (iVar4 != 0) {
          sscanf(param_2,(char *)(DAT_00198184 + 0x1980dc),local_90,&local_9c,&local_1c,&local_20);
          uVar5 = FUN_0029fa6e(*(undefined4 *)(param_1 + 0xc0));
          FUN_002f2c82(uVar5,local_90,local_9c,local_1c,local_20);
        }
        return;
      }
      sscanf(param_2,(char *)(DAT_0019816c + 0x197e56),&local_9c);
      FUN_0053d338(local_90,local_9c);
      puVar8 = local_88;
      if (((uint)local_90 & 1) == 0) {
        puVar8 = (undefined8 *)(local_90 + 1);
      }
      FUN_004fdb38(DAT_00198170 + 0x197e70,DAT_00198174 + 0x197e76,param_1,puVar8);
      if (((uint)local_90 & 1) != 0) {
        __wrap__ZdlPv(local_88);
      }
      FUN_001981e4(param_1,local_9c);
      pbVar10 = local_9c;
      if (local_9c == (byte *)0x0) {
        return;
      }
      pbVar6 = *(byte **)local_9c;
      if (pbVar6 == (byte *)0x0) goto LAB_0019807e;
      pbVar9 = *(byte **)(local_9c + 4);
      pbVar11 = pbVar6;
      if (pbVar9 != pbVar6) {
        do {
          pbVar1 = pbVar9 + -0xc;
          if ((*pbVar1 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar9 + -4));
          }
          pbVar9 = pbVar1;
        } while (pbVar6 != pbVar1);
        goto LAB_00197ff0;
      }
    }
    else {
      FUN_004fdb38(DAT_00197f5c + 0x197d4e,DAT_00197f60 + 0x197d50,param_1);
      local_20 = 0;
      sscanf(param_2,(char *)(DAT_00197f64 + 0x197d5e),&local_1c,&local_20);
      iVar4 = FUN_002b97b4(local_1c);
      pbVar10 = local_1c;
      if (iVar4 == 0) {
        local_88 = (undefined8 *)__wrap__Znwj(0x20);
        uVar13 = *(undefined8 *)(_LAB_00198164 + 0x197dd2);
        uVar12 = *(undefined8 *)(_LAB_00198164 + 0x197dda);
        *(undefined4 *)(local_88 + 2) = 0x706d6174;
        *local_88 = uVar13;
        local_88[1] = uVar12;
        *(undefined1 *)((int)local_88 + 0x14) = 0;
        sStack_8c = 0x14;
        puVar8 = *(undefined8 **)(pbVar10 + 4);
        local_90 = (undefined1  [4])0x21;
        if (puVar8 < *(undefined8 **)(pbVar10 + 8)) {
          *(undefined8 **)(puVar8 + 1) = local_88;
          *puVar8 = 0x1400000021;
          *(int *)(pbVar10 + 4) = (int)puVar8 + 0xc;
        }
        else {
          FUN_001a48a0(pbVar10,local_90);
          if (((uint)local_90 & 1) != 0) {
            __wrap__ZdlPv(local_88);
          }
        }
        pbVar10 = local_1c;
        FUN_00483620(local_90);
        puVar8 = *(undefined8 **)(pbVar10 + 4);
        if (puVar8 < *(undefined8 **)(pbVar10 + 8)) {
          *(undefined8 **)(puVar8 + 1) = local_88;
          *puVar8 = CONCAT44(sStack_8c,local_90);
          *(int *)(pbVar10 + 4) = (int)puVar8 + 0xc;
        }
        else {
          FUN_001a48a0(pbVar10,local_90);
          if (((uint)local_90 & 1) != 0) {
            __wrap__ZdlPv(local_88);
          }
        }
        iVar4 = FUN_00388f64();
        if (iVar4 == 0) {
          FUN_002663b6(local_90);
        }
        else {
          FUN_002663f4(local_90,local_1c);
        }
        uStack_98 = 0x65;
        local_9c = (byte *)0x746e690c;
        local_97 = 0x746e;
        local_95 = 0;
        FUN_002b9ad0(*(undefined4 *)(param_1 + 0xac),local_1c,local_20 != 0,&local_9c,local_90);
        if (((uint)local_9c & 1) != 0) {
          __wrap__ZdlPv(local_94);
        }
        FUN_00265de8(local_90);
      }
      else {
        FUN_0053d2a4(local_90,DAT_00197f68 + 0x197d76,local_1c);
        puVar8 = local_88;
        if (((uint)local_90 & 1) == 0) {
          puVar8 = (undefined8 *)(local_90 + 1);
        }
        FUN_004fdb38(DAT_00197f6c + 0x197d88,DAT_00197f70 + 0x197d8e,puVar8);
        if (((uint)local_90 & 1) != 0) {
          __wrap__ZdlPv(local_88);
        }
      }
      pbVar10 = local_1c;
      if (local_1c == (byte *)0x0) {
        return;
      }
      pbVar6 = *(byte **)local_1c;
      if (pbVar6 == (byte *)0x0) goto LAB_0019807e;
      pbVar9 = *(byte **)(local_1c + 4);
      pbVar11 = pbVar6;
      if (pbVar9 != pbVar6) {
        do {
          pbVar1 = pbVar9 + -0xc;
          if ((*pbVar1 & 1) != 0) {
            __wrap__ZdlPv(*(undefined4 *)(pbVar9 + -4));
          }
          pbVar9 = pbVar1;
        } while (pbVar6 != pbVar1);
LAB_00197ff0:
        pbVar6 = *(byte **)pbVar10;
      }
    }
    *(byte **)(pbVar10 + 4) = pbVar11;
  }
  else {
    local_90 = (undefined1  [4])0x0;
    local_9c = (byte *)0x0;
    local_20 = 0;
    local_1c = (byte *)0x0;
    local_28 = 0;
    local_24 = 0;
    local_30 = 3;
    iVar4 = sscanf(param_2,(char *)(DAT_00197be8 + 0x197b44),local_90,&local_9c,&local_1c,&local_20,
                   &local_24,&local_28,&local_2c,&local_30);
    if (iVar4 != 8) {
      return;
    }
    FUN_001c3b4e(*(undefined4 *)(param_1 + 0xf0),local_20,local_9c,local_1c,local_24,local_28);
    if (local_2c == (byte *)0x0) {
      return;
    }
    pbVar10 = local_2c;
    if ((*local_2c & 1) == 0) goto LAB_0019807e;
    pbVar6 = *(byte **)(local_2c + 8);
  }
  __wrap__ZdlPv(pbVar6);
LAB_0019807e:
  __wrap__ZdlPv(pbVar10);
  return;
}

