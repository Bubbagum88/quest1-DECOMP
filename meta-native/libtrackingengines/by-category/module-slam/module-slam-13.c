// module-slam part 13 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00738d00  FUN_00738d00  [none]
//   00738e3c  FUN_00738e3c  [none]
//   00738ef8  FUN_00738ef8  [none]
//   007390f8  FUN_007390f8  [none]
//   00739344  FUN_00739344  [none]
//   00739490  FUN_00739490  [none]
//   007395dc  FUN_007395dc  [none]
//   007398bc  FUN_007398bc  [none]
//   0073999c  FUN_0073999c  [none]
//   00739d74  FUN_00739d74  [none]
//   00739f5c  FUN_00739f5c  [none]
//   0073a7d8  FUN_0073a7d8  [none]
//   0073ad40  FUN_0073ad40  [none]
//   0073b43c  FUN_0073b43c  [none]
//   0073b6ec  FUN_0073b6ec  [none]
//   0073bc38  FUN_0073bc38  [none]
//   0073bf18  FUN_0073bf18  [none]
//   0073c304  FUN_0073c304  [none]
//   0073c370  FUN_0073c370  [none]
//   0073c5f4  FUN_0073c5f4  [none]
//   0073c878  FUN_0073c878  [none]
//   0073c984  FUN_0073c984  [none]
//   0073c9b4  FUN_0073c9b4  [none]
//   0073ca58  FUN_0073ca58  [none]
//   0073ca90  FUN_0073ca90  [none]
//   0073cab4  FUN_0073cab4  [none]
//   0073cae8  FUN_0073cae8  [none]
//   0073cb30  FUN_0073cb30  [none]
//   0073cb3c  FUN_0073cb3c  [none]
//   0073cc48  FUN_0073cc48  [none]
//   0073cd58  FUN_0073cd58  [none]
//   0073cee8  FUN_0073cee8  [none]
//   0073d120  FUN_0073d120  [none]
//   0073d2e0  FUN_0073d2e0  [none]
//   0073d418  FUN_0073d418  [none]
//   0073d4a8  FUN_0073d4a8  [none]
//   0073d740  FUN_0073d740  [none]
//   0073d970  FUN_0073d970  [none]
//   0073da9c  FUN_0073da9c  [none]
//   0073db48  FUN_0073db48  [none]
//   0073ddec  FUN_0073ddec  [none]
//   0073e008  FUN_0073e008  [none]
//   0073e26c  FUN_0073e26c  [none]
//   0073e2e4  FUN_0073e2e4  [none]
//   0073e470  FUN_0073e470  [none]
//   0073e690  FUN_0073e690  [none]
//   0073e99c  FUN_0073e99c  [none]
//   0073ec88  FUN_0073ec88  [none]
//   0073edc4  FUN_0073edc4  [none]
//   0073eed4  FUN_0073eed4  [none]
//   0073efd4  FUN_0073efd4  [none]
//   0073f12c  FUN_0073f12c  [none]
//   0073f1d0  FUN_0073f1d0  [none]
//   0073f498  FUN_0073f498  [none]
//   0073f4b8  FUN_0073f4b8  [none]
//   0073f4ec  FUN_0073f4ec  [none]
//   0073f588  FUN_0073f588  [none]
//   0073f96c  FUN_0073f96c  [none]
//   0073fa30  FUN_0073fa30  [none]
//   0073fb34  FUN_0073fb34  [none]
//   0073fb68  FUN_0073fb68  [none]
//   0073fb88  FUN_0073fb88  [none]
//   0073fc48  FUN_0073fc48  [none]
//   0073fc90  FUN_0073fc90  [none]
//   0073fc9c  FUN_0073fc9c  [none]
//   0073fcd0  FUN_0073fcd0  [none]
//   0073fcf0  FUN_0073fcf0  [none]
//   0073fdd0  FUN_0073fdd0  [none]
//   0073fe18  FUN_0073fe18  [none]
//   0073fe24  FUN_0073fe24  [none]
//   0073feb8  FUN_0073feb8  [none]

// ==== 00738d00  FUN_00738d00  size=316

void FUN_00738d00(char *param_1,char *param_2,int param_3)

{
  void *pvVar1;
  undefined8 uVar2;
  void *pvVar3;
  char *pcVar4;
  void *pvVar5;
  
  *param_1 = '\0';
  if (*param_2 != '\0') {
    param_1[8] = '\0';
    param_1[9] = '\0';
    param_1[10] = '\0';
    param_1[0xb] = '\0';
    param_1[0xc] = '\0';
    param_1[0xd] = '\0';
    param_1[0xe] = '\0';
    param_1[0xf] = '\0';
    param_1[0x10] = '\0';
    param_1[0x11] = '\0';
    param_1[0x12] = '\0';
    param_1[0x13] = '\0';
    param_1[0x14] = '\0';
    param_1[0x15] = '\0';
    param_1[0x16] = '\0';
    param_1[0x17] = '\0';
    param_1[0x18] = '\0';
    param_1[0x19] = '\0';
    param_1[0x1a] = '\0';
    param_1[0x1b] = '\0';
    param_1[0x1c] = '\0';
    param_1[0x1d] = '\0';
    param_1[0x1e] = '\0';
    param_1[0x1f] = '\0';
    pcVar4 = param_2 + 8;
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)pcVar4;
    *(undefined8 *)(param_1 + 0x10) = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4[4] = '\0';
    pcVar4[5] = '\0';
    pcVar4[6] = '\0';
    pcVar4[7] = '\0';
    param_2[0x10] = '\0';
    param_2[0x11] = '\0';
    param_2[0x12] = '\0';
    param_2[0x13] = '\0';
    param_2[0x14] = '\0';
    param_2[0x15] = '\0';
    param_2[0x16] = '\0';
    param_2[0x17] = '\0';
    param_2[0x18] = '\0';
    param_2[0x19] = '\0';
    param_2[0x1a] = '\0';
    param_2[0x1b] = '\0';
    param_2[0x1c] = '\0';
    param_2[0x1d] = '\0';
    param_2[0x1e] = '\0';
    param_2[0x1f] = '\0';
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    *param_1 = '\x01';
    if (*param_2 != '\0') {
      pvVar5 = *(void **)pcVar4;
      if (pvVar5 != (void *)0x0) {
        pvVar3 = *(void **)(param_2 + 0x10);
        pvVar1 = pvVar5;
        if (pvVar3 != pvVar5) {
          do {
            pvVar3 = (void *)((long)pvVar3 + -0x550);
            FUN_00730d48(pvVar3);
          } while (pvVar5 != pvVar3);
          pvVar1 = *(void **)pcVar4;
        }
        *(void **)(param_2 + 0x10) = pvVar5;
        free(pvVar1);
      }
      *param_2 = '\0';
    }
  }
  *(int *)(param_1 + 0x28) = param_3;
  if ((-1 < param_3) && (*param_1 == '\0')) {
                    /* try { // try from 00738dcc to 00738deb has its CatchHandler @ 00738dec */
    uVar2 = FUN_00738e3c(1,"(optionalValue_.has_value())",
                         "SlamAnchorResult: code={}, but no value provided",0x30,param_3);
                    /* catch() { ... } // from try @ 00738dcc with catch @ 00738dec */
    if (*param_1 != '\0') {
      pvVar5 = *(void **)(param_1 + 8);
      if (pvVar5 != (void *)0x0) {
        pvVar3 = *(void **)(param_1 + 0x10);
        pvVar1 = pvVar5;
        if (pvVar3 != pvVar5) {
          do {
            pvVar3 = (void *)((long)pvVar3 + -0x550);
            FUN_00730d48(pvVar3);
          } while (pvVar5 != pvVar3);
          pvVar1 = *(void **)(param_1 + 8);
        }
        *(void **)(param_1 + 0x10) = pvVar5;
        free(pvVar1);
      }
      *param_1 = '\0';
    }
                    /* WARNING: Subroutine does not return */
    FUN_01923a6c(uVar2);
  }
  return;
}


// ==== 00738e3c  FUN_00738e3c  size=188

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00738e3c(uint param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
                 ulong param_5)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined *local_120;
  undefined1 *local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined1 auStack_100 [128];
  ulong local_80 [3];
  undefined *local_68 [2];
  undefined8 local_58;
  undefined8 uStack_50;
  undefined1 *local_48;
  
  puVar1 = PTR_DAT_01997348 + 0x10;
  uStack_108 = _UNK_004125e8;
  local_110 = _DAT_004125e0;
                    /* try { // try from 00738e84 to 00738ed7 has its CatchHandler @ 00738ed8 */
  local_120 = puVar1;
  local_118 = auStack_100;
  FUN_0069f1a8(param_1 & 1,&local_120,param_2);
  local_80[1] = 0;
  local_58 = local_110;
  uStack_50 = local_110;
  local_68[0] = PTR_DAT_01997350 + 0x10;
  local_80[0] = param_5 & 0xffffffff;
  local_48 = (undefined1 *)&local_120;
  FUN_0068fde8(local_68,param_3,param_4,1,local_80,0);
  uVar2 = FUN_0068fc8c(&local_120);
                    /* catch() { ... } // from try @ 00738e84 with catch @ 00738ed8 */
  local_120 = puVar1;
  if (local_118 != auStack_100) {
    free(local_118);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01923a6c(uVar2);
}


// ==== 00738ef8  FUN_00738ef8  size=424

void FUN_00738ef8(char *param_1,char *param_2)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (*param_1 == '\0') {
    if (*param_2 != '\0') {
      FUN_0073082c(param_1 + 8,param_2 + 8);
      param_1[0x20] = '\0';
      if (param_2[0x20] != '\0') {
        uVar5 = *(undefined8 *)(param_2 + 0x30);
        uVar4 = *(undefined8 *)(param_2 + 0x28);
        *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
        *(undefined8 *)(param_1 + 0x30) = uVar5;
        *(undefined8 *)(param_1 + 0x28) = uVar4;
                    /* try { // try from 00738fa4 to 00738fa7 has its CatchHandler @ 007390a0 */
        FUN_01911874(param_1 + 0x40,param_2 + 0x40);
        param_1[0x20] = '\x01';
      }
      *param_1 = '\x01';
      return;
    }
  }
  else {
    if (*param_2 == '\0') {
      if (param_1[0x20] != '\0') {
        if ((param_1[0x40] & 1U) != 0) {
          free(*(void **)(param_1 + 0x50));
        }
        param_1[0x20] = '\0';
      }
      pvVar2 = *(void **)(param_1 + 8);
      if (pvVar2 != (void *)0x0) {
        pvVar3 = pvVar2;
        pvVar1 = *(void **)(param_1 + 0x10);
        if (*(void **)(param_1 + 0x10) != pvVar2) {
          do {
            pvVar3 = (void *)((long)pvVar1 + -0x30);
            if ((*(byte *)((long)pvVar1 + -0x18) & 1) != 0) {
              free(*(void **)((long)pvVar1 + -8));
            }
            pvVar1 = pvVar3;
          } while (pvVar2 != pvVar3);
          pvVar3 = *(void **)(param_1 + 8);
        }
        *(void **)(param_1 + 0x10) = pvVar2;
        free(pvVar3);
      }
      *param_1 = '\0';
      return;
    }
    if (param_1 != param_2) {
      FUN_007390f8(param_1 + 8,*(undefined8 *)(param_2 + 8),*(undefined8 *)(param_2 + 0x10));
    }
    if (param_1[0x20] == '\0') {
      if (param_2[0x20] != '\0') {
        uVar5 = *(undefined8 *)(param_2 + 0x30);
        uVar4 = *(undefined8 *)(param_2 + 0x28);
        *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
        *(undefined8 *)(param_1 + 0x30) = uVar5;
        *(undefined8 *)(param_1 + 0x28) = uVar4;
        FUN_01911874(param_1 + 0x40,param_2 + 0x40);
        param_1[0x20] = '\x01';
        return;
      }
    }
    else {
      if (param_2[0x20] == '\0') {
        if ((param_1[0x40] & 1U) != 0) {
          free(*(void **)(param_1 + 0x50));
        }
        param_1[0x20] = '\0';
        return;
      }
      uVar5 = *(undefined8 *)(param_2 + 0x30);
      uVar4 = *(undefined8 *)(param_2 + 0x28);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
      *(undefined8 *)(param_1 + 0x30) = uVar5;
      *(undefined8 *)(param_1 + 0x28) = uVar4;
      FUN_01912554(param_1 + 0x40,param_2 + 0x40);
    }
  }
  return;
}


// ==== 007390f8  FUN_007390f8  size=572

void FUN_007390f8(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  lVar3 = param_1[2];
  puVar7 = (undefined8 *)*param_1;
  uVar8 = ((long)param_3 - (long)param_2 >> 4) * -0x5555555555555555;
  lVar5 = lVar3 - (long)puVar7 >> 4;
  if (uVar8 < (ulong)(lVar5 * -0x5555555555555555) || uVar8 + lVar5 * 0x5555555555555555 == 0) {
    lVar3 = param_1[1] - (long)puVar7 >> 4;
    puVar1 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar7));
    puVar4 = puVar1;
    if (uVar8 < (ulong)(lVar3 * -0x5555555555555555) || uVar8 + lVar3 * 0x5555555555555555 == 0) {
      puVar4 = param_3;
    }
    puVar2 = puVar7;
    if (puVar4 != param_2) {
      do {
        uVar10 = param_2[1];
        uVar9 = *param_2;
        *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_2 + 2);
        puVar7 = puVar2 + 6;
        puVar2[1] = uVar10;
        *puVar2 = uVar9;
        FUN_01912554(puVar2 + 3,param_2 + 3);
        param_2 = param_2 + 6;
        puVar2 = puVar7;
      } while (param_2 != puVar4);
    }
    puVar2 = (undefined8 *)param_1[1];
    if (uVar8 < (ulong)(lVar3 * -0x5555555555555555) || uVar8 + lVar3 * 0x5555555555555555 == 0) {
      while (puVar1 = puVar2, puVar1 != puVar7) {
        puVar2 = puVar1 + -6;
        if ((*(byte *)(puVar1 + -3) & 1) != 0) {
          free((void *)puVar1[-1]);
        }
      }
      param_1[1] = puVar7;
      return;
    }
    if (puVar4 == param_3) goto LAB_00739310;
    do {
      puVar7 = puVar2;
      uVar10 = puVar1[1];
      uVar9 = *puVar1;
      *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar1 + 2);
      puVar7[1] = uVar10;
      *puVar7 = uVar9;
                    /* try { // try from 00739200 to 0073920b has its CatchHandler @ 00739334 */
      FUN_01911874(puVar7 + 3,puVar1 + 3);
      puVar1 = puVar1 + 6;
      puVar2 = puVar7 + 6;
    } while (puVar1 != param_3);
  }
  else {
    if (puVar7 != (undefined8 *)0x0) {
      puVar1 = puVar7;
      puVar4 = (undefined8 *)param_1[1];
      if ((undefined8 *)param_1[1] != puVar7) {
        do {
          puVar1 = puVar4 + -6;
          if ((*(byte *)(puVar4 + -3) & 1) != 0) {
            free((void *)puVar4[-1]);
          }
          puVar4 = puVar1;
        } while (puVar7 != puVar1);
        puVar1 = (undefined8 *)*param_1;
      }
      param_1[1] = puVar7;
      free(puVar1);
      lVar3 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0x555555555555555 < uVar8) {
LAB_0073932c:
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
    uVar6 = (lVar3 >> 4) * 0x5555555555555556;
    if (uVar8 <= uVar6) {
      uVar8 = uVar6;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)((lVar3 >> 4) * -0x5555555555555555)) {
      uVar8 = 0x555555555555555;
    }
    if (0x555555555555555 < uVar8) goto LAB_0073932c;
    puVar2 = (undefined8 *)FUN_0068b3fc(uVar8 * 0x30);
    *param_1 = puVar2;
    param_1[1] = puVar2;
    param_1[2] = puVar2 + uVar8 * 6;
    if (param_2 == param_3) goto LAB_00739310;
    do {
      puVar7 = puVar2;
      uVar10 = param_2[1];
      uVar9 = *param_2;
      *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(param_2 + 2);
      puVar7[1] = uVar10;
      *puVar7 = uVar9;
                    /* try { // try from 007392f0 to 007392fb has its CatchHandler @ 0073933c */
      FUN_01911874(puVar7 + 3,param_2 + 3);
      param_2 = param_2 + 6;
      puVar2 = puVar7 + 6;
    } while (param_2 != param_3);
  }
  puVar2 = puVar7 + 6;
LAB_00739310:
  param_1[1] = puVar2;
  return;
}


// ==== 00739344  FUN_00739344  size=332

void FUN_00739344(undefined8 *param_1,void *param_2,void *param_3)

{
  void *__src;
  long lVar1;
  size_t sVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  
  lVar1 = param_1[2];
  pvVar3 = (void *)*param_1;
  sVar2 = (long)param_3 - (long)param_2;
  uVar4 = (long)sVar2 >> 4;
  if (uVar4 <= (ulong)(lVar1 - (long)pvVar3 >> 4)) {
    uVar5 = param_1[1] - (long)pvVar3 >> 4;
    __src = (void *)((long)param_2 + (param_1[1] - (long)pvVar3));
    if (uVar4 <= uVar5) {
      __src = param_3;
    }
    sVar2 = (long)__src - (long)param_2;
    if (sVar2 != 0) {
      memmove(pvVar3,param_2,sVar2);
    }
    if (uVar5 < uVar4) {
      pvVar3 = (void *)param_1[1];
      sVar2 = (long)param_3 - (long)__src;
      if (0 < (long)sVar2) {
        memcpy(pvVar3,__src,sVar2);
        pvVar3 = (void *)((long)pvVar3 + sVar2);
      }
      param_1[1] = pvVar3;
    }
    else {
      param_1[1] = (long)pvVar3 + sVar2;
    }
    return;
  }
  if (pvVar3 != (void *)0x0) {
    param_1[1] = pvVar3;
    free(pvVar3);
    lVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)sVar2) {
    if (uVar4 <= (ulong)(lVar1 >> 3)) {
      uVar4 = lVar1 >> 3;
    }
    if (0x7fffffffffffffe < (ulong)(lVar1 >> 4)) {
      uVar4 = 0xfffffffffffffff;
    }
    if (uVar4 >> 0x3c == 0) {
      pvVar3 = (void *)FUN_0068b3fc(uVar4 * 0x10);
      *param_1 = pvVar3;
      param_1[1] = pvVar3;
      param_1[2] = (void *)((long)pvVar3 + uVar4 * 0x10);
      if (0 < (long)sVar2) {
        memcpy(pvVar3,param_2,sVar2);
        pvVar3 = (void *)((long)pvVar3 + sVar2);
      }
      param_1[1] = pvVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00739490  FUN_00739490  size=332

void FUN_00739490(undefined8 *param_1,void *param_2,void *param_3)

{
  void *__src;
  long lVar1;
  size_t sVar2;
  void *pvVar3;
  ulong uVar4;
  ulong uVar5;
  
  lVar1 = param_1[2];
  pvVar3 = (void *)*param_1;
  sVar2 = (long)param_3 - (long)param_2;
  uVar4 = (long)sVar2 >> 5;
  if (uVar4 <= (ulong)(lVar1 - (long)pvVar3 >> 5)) {
    uVar5 = param_1[1] - (long)pvVar3 >> 5;
    __src = (void *)((long)param_2 + (param_1[1] - (long)pvVar3));
    if (uVar4 <= uVar5) {
      __src = param_3;
    }
    sVar2 = (long)__src - (long)param_2;
    if (sVar2 != 0) {
      memmove(pvVar3,param_2,sVar2);
    }
    if (uVar5 < uVar4) {
      pvVar3 = (void *)param_1[1];
      sVar2 = (long)param_3 - (long)__src;
      if (0 < (long)sVar2) {
        memcpy(pvVar3,__src,sVar2);
        pvVar3 = (void *)((long)pvVar3 + sVar2);
      }
      param_1[1] = pvVar3;
    }
    else {
      param_1[1] = (long)pvVar3 + sVar2;
    }
    return;
  }
  if (pvVar3 != (void *)0x0) {
    param_1[1] = pvVar3;
    free(pvVar3);
    lVar1 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)sVar2) {
    if (uVar4 <= (ulong)(lVar1 >> 4)) {
      uVar4 = lVar1 >> 4;
    }
    if (0x3fffffffffffffe < (ulong)(lVar1 >> 5)) {
      uVar4 = 0x7ffffffffffffff;
    }
    if (uVar4 >> 0x3b == 0) {
      pvVar3 = (void *)FUN_0068b3fc(uVar4 * 0x20);
      *param_1 = pvVar3;
      param_1[1] = pvVar3;
      param_1[2] = (void *)((long)pvVar3 + uVar4 * 0x20);
      if (0 < (long)sVar2) {
        memcpy(pvVar3,param_2,sVar2);
        pvVar3 = (void *)((long)pvVar3 + sVar2);
      }
      param_1[1] = pvVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 007395dc  FUN_007395dc  size=592

void FUN_007395dc(long *param_1,long param_2)

{
  ulong uVar1;
  void *__ptr;
  long lVar2;
  undefined8 uVar3;
  ulong uVar4;
  long lVar5;
  void *pvVar6;
  void *pvVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  
  lVar5 = param_1[1] - *param_1 >> 4;
  uVar1 = lVar5 * -0x303030303030303 + 1;
  if (0x30303030303030 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  lVar2 = param_1[2] - *param_1 >> 4;
  uVar4 = lVar2 * -0x606060606060606;
  if (uVar1 <= uVar4) {
    uVar1 = uVar4;
  }
  if (0x18181818181817 < (ulong)(lVar2 * -0x303030303030303)) {
    uVar1 = 0x30303030303030;
  }
  if (uVar1 == 0) {
    lVar2 = 0;
  }
  else {
    if (0x30303030303030 < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_0068f970("allocator<T>::allocate(size_t n) \'n\' exceeds maximum supported size");
    }
    lVar2 = FUN_0068b3fc(uVar1 * 0x550);
  }
  lVar5 = lVar2 + lVar5 * 0x10;
  lVar2 = lVar2 + uVar1 * 0x550;
  FUN_007398bc(lVar5,param_2);
  uVar10 = *(undefined8 *)(param_2 + 0x498);
  uVar3 = *(undefined8 *)(param_2 + 0x490);
  *(undefined8 *)(lVar5 + 0x4a0) = *(undefined8 *)(param_2 + 0x4a0);
  *(undefined8 *)(lVar5 + 0x498) = uVar10;
  *(undefined8 *)(lVar5 + 0x490) = uVar3;
  uVar10 = *(undefined8 *)(param_2 + 0x4b0);
  uVar3 = *(undefined8 *)(param_2 + 0x4a8);
  *(undefined8 *)(lVar5 + 0x4b8) = *(undefined8 *)(param_2 + 0x4b8);
  *(undefined8 *)(lVar5 + 0x4b0) = uVar10;
  *(undefined8 *)(lVar5 + 0x4a8) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x4c0);
  *(undefined8 *)(lVar5 + 0x4c8) = *(undefined8 *)(param_2 + 0x4c8);
  *(undefined8 *)(lVar5 + 0x4c0) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x4d0);
  *(undefined8 *)(lVar5 + 0x4d8) = *(undefined8 *)(param_2 + 0x4d8);
  *(undefined8 *)(lVar5 + 0x4d0) = uVar3;
  uVar3 = *(undefined8 *)(param_2 + 0x4e0);
  *(undefined4 *)(lVar5 + 0x4e8) = *(undefined4 *)(param_2 + 0x4e8);
  *(undefined8 *)(lVar5 + 0x4e0) = uVar3;
  FUN_00724ef0(lVar5 + 0x4f0,param_2 + 0x4f0);
  __ptr = (void *)*param_1;
  if ((void *)param_1[1] == __ptr) {
    *param_1 = lVar5;
    param_1[1] = lVar5 + 0x550;
    param_1[2] = lVar2;
  }
  else {
    lVar8 = 0;
    pvVar7 = (void *)param_1[1];
    do {
      lVar9 = lVar5 + lVar8 * 0x550;
      pvVar6 = (void *)((long)pvVar7 + -0x550);
      FUN_00738abc(lVar9 + -0x550,pvVar6);
      uVar10 = *(undefined8 *)((long)pvVar7 + -0xb8);
      uVar3 = *(undefined8 *)((long)pvVar7 + -0xc0);
      *(undefined8 *)(lVar9 + -0xb0) = *(undefined8 *)((long)pvVar7 + -0xb0);
      *(undefined8 *)(lVar9 + -0xb8) = uVar10;
      *(undefined8 *)(lVar9 + -0xc0) = uVar3;
      uVar10 = *(undefined8 *)((long)pvVar7 + -0xa0);
      uVar3 = *(undefined8 *)((long)pvVar7 + -0xa8);
      *(undefined8 *)(lVar9 + -0x98) = *(undefined8 *)((long)pvVar7 + -0x98);
      *(undefined8 *)(lVar9 + -0xa0) = uVar10;
      *(undefined8 *)(lVar9 + -0xa8) = uVar3;
      uVar3 = *(undefined8 *)((long)pvVar7 + -0x90);
      *(undefined8 *)(lVar9 + -0x88) = *(undefined8 *)((long)pvVar7 + -0x88);
      *(undefined8 *)(lVar9 + -0x90) = uVar3;
      uVar3 = *(undefined8 *)((long)pvVar7 + -0x80);
      *(undefined8 *)(lVar9 + -0x78) = *(undefined8 *)((long)pvVar7 + -0x78);
      *(undefined8 *)(lVar9 + -0x80) = uVar3;
      uVar3 = *(undefined8 *)((long)pvVar7 + -0x70);
      *(undefined4 *)(lVar9 + -0x68) = *(undefined4 *)((long)pvVar7 + -0x68);
      *(undefined8 *)(lVar9 + -0x70) = uVar3;
                    /* try { // try from 00739770 to 00739773 has its CatchHandler @ 0073982c */
      FUN_0073075c(lVar9 + -0x60,(long)pvVar7 + -0x60);
      lVar8 = lVar8 + -1;
      pvVar7 = pvVar6;
    } while (pvVar6 != __ptr);
    __ptr = (void *)*param_1;
    pvVar7 = (void *)param_1[1];
    *param_1 = lVar5 + lVar8 * 0x550;
    param_1[1] = lVar5 + 0x550;
    param_1[2] = lVar2;
    while (pvVar7 != __ptr) {
      pvVar7 = (void *)((long)pvVar7 + -0x550);
      FUN_00730d48(pvVar7);
    }
  }
  if (__ptr == (void *)0x0) {
    return;
  }
  free(__ptr);
  return;
}


// ==== 007398bc  FUN_007398bc  size=224

void FUN_007398bc(long param_1,long param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  long lVar3;
  ulong uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  *(undefined8 *)(param_1 + 0x480) = 0;
  *(undefined8 *)(param_1 + 0x480) = *(undefined8 *)(param_2 + 0x480);
  if (*(long *)(param_2 + 0x480) != 0) {
    lVar3 = 0;
    uVar4 = 0;
    do {
      puVar1 = (undefined4 *)(param_2 + lVar3);
      puVar2 = (undefined4 *)(param_1 + lVar3);
      uVar4 = uVar4 + 1;
      lVar3 = lVar3 + 0x120;
      *puVar2 = *puVar1;
      uVar7 = *(undefined8 *)(puVar1 + 0xc);
      uVar6 = *(undefined8 *)(puVar1 + 0x12);
      uVar5 = *(undefined8 *)(puVar1 + 0x10);
      uVar11 = *(undefined8 *)(puVar1 + 6);
      uVar10 = *(undefined8 *)(puVar1 + 4);
      uVar9 = *(undefined8 *)(puVar1 + 10);
      uVar8 = *(undefined8 *)(puVar1 + 8);
      *(undefined8 *)(puVar2 + 0xe) = *(undefined8 *)(puVar1 + 0xe);
      *(undefined8 *)(puVar2 + 0xc) = uVar7;
      *(undefined8 *)(puVar2 + 0x12) = uVar6;
      *(undefined8 *)(puVar2 + 0x10) = uVar5;
      *(undefined8 *)(puVar2 + 6) = uVar11;
      *(undefined8 *)(puVar2 + 4) = uVar10;
      *(undefined8 *)(puVar2 + 10) = uVar9;
      *(undefined8 *)(puVar2 + 8) = uVar8;
      uVar7 = *(undefined8 *)(puVar1 + 0x1c);
      uVar6 = *(undefined8 *)(puVar1 + 0x22);
      uVar5 = *(undefined8 *)(puVar1 + 0x20);
      uVar11 = *(undefined8 *)(puVar1 + 0x16);
      uVar10 = *(undefined8 *)(puVar1 + 0x14);
      uVar9 = *(undefined8 *)(puVar1 + 0x1a);
      uVar8 = *(undefined8 *)(puVar1 + 0x18);
      *(undefined8 *)(puVar2 + 0x1e) = *(undefined8 *)(puVar1 + 0x1e);
      *(undefined8 *)(puVar2 + 0x1c) = uVar7;
      *(undefined8 *)(puVar2 + 0x22) = uVar6;
      *(undefined8 *)(puVar2 + 0x20) = uVar5;
      *(undefined8 *)(puVar2 + 0x16) = uVar11;
      *(undefined8 *)(puVar2 + 0x14) = uVar10;
      *(undefined8 *)(puVar2 + 0x1a) = uVar9;
      *(undefined8 *)(puVar2 + 0x18) = uVar8;
      *(undefined8 *)(puVar2 + 0x24) = *(undefined8 *)(puVar1 + 0x24);
      uVar5 = *(undefined8 *)(puVar1 + 0x28);
      *(undefined8 *)(puVar2 + 0x2a) = *(undefined8 *)(puVar1 + 0x2a);
      *(undefined8 *)(puVar2 + 0x28) = uVar5;
      uVar7 = *(undefined8 *)(puVar1 + 0x2c);
      uVar6 = *(undefined8 *)(puVar1 + 0x32);
      uVar5 = *(undefined8 *)(puVar1 + 0x30);
      *(undefined8 *)(puVar2 + 0x2e) = *(undefined8 *)(puVar1 + 0x2e);
      *(undefined8 *)(puVar2 + 0x2c) = uVar7;
      *(undefined8 *)(puVar2 + 0x32) = uVar6;
      *(undefined8 *)(puVar2 + 0x30) = uVar5;
      uVar7 = *(undefined8 *)(puVar1 + 0x36);
      uVar6 = *(undefined8 *)(puVar1 + 0x34);
      uVar5 = *(undefined8 *)(puVar1 + 0x38);
      *(undefined8 *)(puVar2 + 0x3e) = 0;
      *(undefined8 *)(puVar2 + 0x40) = 0;
      *(undefined8 *)(puVar2 + 0x3c) = 0;
      *(undefined8 *)(puVar2 + 0x36) = uVar7;
      *(undefined8 *)(puVar2 + 0x34) = uVar6;
      *(undefined8 *)(puVar2 + 0x38) = uVar5;
      *(undefined8 *)(puVar2 + 0x3c) = *(undefined8 *)(puVar1 + 0x3c);
      *(undefined8 *)(puVar2 + 0x3e) = *(undefined8 *)(puVar1 + 0x3e);
      *(undefined8 *)(puVar2 + 0x40) = *(undefined8 *)(puVar1 + 0x40);
      *(undefined8 *)(puVar1 + 0x3c) = 0;
      *(undefined8 *)(puVar1 + 0x3e) = 0;
      *(undefined8 *)(puVar1 + 0x40) = 0;
      *(undefined8 *)(puVar2 + 0x42) = 0;
      *(undefined8 *)(puVar2 + 0x44) = 0;
      *(undefined8 *)(puVar2 + 0x46) = 0;
      *(undefined8 *)(puVar2 + 0x42) = *(undefined8 *)(puVar1 + 0x42);
      *(undefined8 *)(puVar2 + 0x44) = *(undefined8 *)(puVar1 + 0x44);
      *(undefined8 *)(puVar2 + 0x46) = *(undefined8 *)(puVar1 + 0x46);
      *(undefined8 *)(puVar1 + 0x42) = 0;
      *(undefined8 *)(puVar1 + 0x44) = 0;
      *(undefined8 *)(puVar1 + 0x46) = 0;
    } while (uVar4 < *(ulong *)(param_2 + 0x480));
  }
  *(undefined8 *)(param_2 + 0x480) = 0;
  return;
}


// ==== 0073999c  FUN_0073999c  size=984

void FUN_0073999c(ulong param_1,ulong param_2)

{
  long *plVar1;
  int iVar2;
  ulong uVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  
LAB_007399cc:
  uVar5 = param_2 - 0x550;
  uVar3 = param_1;
LAB_007399d8:
  param_1 = uVar3;
  uVar3 = param_2 - param_1;
  switch(((long)uVar3 >> 4) * -0x303030303030303) {
  case 0:
  case 1:
    goto switchD_00739c78_caseD_0;
  case 2:
    if (*(long *)(param_1 + 0x498) <= *(long *)(param_2 - 0xb8)) {
      return;
    }
    FUN_00739d74(param_1,uVar5);
    return;
  case 3:
    FUN_00739f5c(param_1,param_1 + 0x550,uVar5);
    return;
  case 4:
    FUN_0073a7d8(param_1,param_1 + 0x550,param_1 + 0xaa0,uVar5);
    return;
  case 5:
    FUN_0073ad40(param_1,param_1 + 0x550,param_1 + 0xaa0,param_1 + 0xff0,uVar5);
    return;
  default:
    if ((long)uVar3 < 0x2530) {
      FUN_0073b43c(param_1,param_2);
      return;
    }
    if ((long)uVar3 < 0x14bb31) {
      uVar6 = param_1 + ((uVar3 & 0xffffffff) / 0xaa0) * 0x550;
      iVar2 = FUN_00739f5c(param_1,uVar6,uVar5);
    }
    else {
      uVar6 = param_1 + (uVar3 / 0xaa0) * 0x550;
      lVar4 = (uVar3 / 0x1540) * 0x550;
      iVar2 = FUN_0073ad40(param_1,param_1 + lVar4,uVar6,uVar6 + lVar4,uVar5);
    }
    lVar4 = *(long *)(param_1 + 0x498);
    uVar3 = param_2 - 0xaa0;
    uVar7 = uVar6;
    if (*(long *)(uVar6 + 0x498) <= lVar4) break;
    uVar3 = param_1 + 0x550;
    uVar9 = uVar5;
    if (uVar3 < uVar5) goto LAB_00739ad4;
    goto LAB_00739a8c;
  }
  while (uVar9 = uVar3, param_1 != uVar9) {
    uVar3 = uVar9 - 0x550;
    if (*(long *)(uVar9 + 0x498) < *(long *)(uVar6 + 0x498)) goto code_r0x00739ab4;
  }
  uVar6 = param_1 + 0x550;
  if (*(long *)(param_2 - 0xb8) <= lVar4) {
    if (uVar6 == uVar5) {
      return;
    }
    uVar6 = param_1 + 0xaa0;
    while (*(long *)(uVar6 - 0xb8) <= lVar4) {
      uVar6 = uVar6 + 0x550;
      if (param_2 == uVar6) {
        return;
      }
    }
    FUN_00739d74(uVar6 - 0x550,uVar5);
  }
  uVar7 = uVar5;
  if (uVar6 == uVar5) {
    return;
  }
  while( true ) {
    do {
      uVar3 = uVar6;
      uVar6 = uVar3 + 0x550;
    } while (*(long *)(uVar3 + 0x498) <= *(long *)(param_1 + 0x498));
    do {
      plVar1 = (long *)(uVar7 - 0xb8);
      uVar7 = uVar7 - 0x550;
    } while (*(long *)(param_1 + 0x498) < *plVar1);
    if (uVar7 <= uVar3) break;
    FUN_00739d74(uVar3,uVar7);
  }
  goto LAB_007399d8;
code_r0x00739ab4:
  FUN_00739d74(param_1,uVar9);
  iVar2 = iVar2 + 1;
  uVar3 = param_1 + 0x550;
  if (uVar3 < uVar9) {
LAB_00739ad4:
    while( true ) {
      uVar6 = uVar7;
      uVar8 = uVar3 - 0x550;
      do {
        uVar3 = uVar8;
        uVar8 = uVar3 + 0x550;
      } while (*(long *)(uVar3 + 0x9e8) < *(long *)(uVar6 + 0x498));
      uVar3 = uVar3 + 0xaa0;
      do {
        plVar1 = (long *)(uVar9 - 0xb8);
        uVar9 = uVar9 - 0x550;
      } while (*(long *)(uVar6 + 0x498) <= *plVar1);
      if (uVar9 < uVar8) break;
      FUN_00739d74(uVar8,uVar9);
      iVar2 = iVar2 + 1;
      uVar7 = uVar9;
      if (uVar6 != uVar8) {
        uVar7 = uVar6;
      }
    }
    if (uVar8 == uVar6) goto LAB_00739b54;
  }
  else {
LAB_00739a8c:
    uVar8 = param_1 + 0x550;
    if (uVar8 == uVar6) goto LAB_00739b54;
  }
  if (*(long *)(uVar6 + 0x498) < *(long *)(uVar8 + 0x498)) {
    FUN_00739d74(uVar8,uVar6);
    iVar2 = iVar2 + 1;
  }
LAB_00739b54:
  if (iVar2 == 0) {
    uVar6 = FUN_0073b6ec(param_1,uVar8);
    uVar3 = FUN_0073b6ec(uVar8 + 0x550,param_2);
    if ((uVar3 & 1) != 0) goto LAB_00739c58;
    uVar3 = uVar8 + 0x550;
    if ((uVar6 & 1) != 0) goto LAB_007399d8;
  }
  if (((long)(param_2 - uVar8) >> 4) * -0x303030303030303 <=
      ((long)(uVar8 - param_1) >> 4) * -0x303030303030303) {
    FUN_0073999c(uVar8 + 0x550,param_2);
    param_2 = uVar8;
    goto LAB_007399cc;
  }
  FUN_0073999c(param_1,uVar8);
  uVar3 = uVar8 + 0x550;
  goto LAB_007399d8;
LAB_00739c58:
  param_2 = uVar8;
  if ((uVar6 & 1) != 0) {
switchD_00739c78_caseD_0:
    return;
  }
  goto LAB_007399cc;
}


// ==== 00739d74  FUN_00739d74  size=488

void FUN_00739d74(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_5c0 [1152];
  long local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined1 auStack_d0 [104];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  FUN_007398bc(auStack_5c0,param_1);
  local_120 = *(undefined8 *)(param_1 + 0x4a0);
  uStack_128 = *(undefined8 *)(param_1 + 0x498);
  local_130 = *(undefined8 *)(param_1 + 0x490);
  puVar1 = (undefined8 *)(param_1 + 0x4a8);
  local_108 = *(undefined8 *)(param_1 + 0x4b8);
  uStack_110 = *(undefined8 *)(param_1 + 0x4b0);
  local_118 = *puVar1;
  uStack_f8 = *(undefined8 *)(param_1 + 0x4c8);
  local_100 = *(undefined8 *)(param_1 + 0x4c0);
  uStack_e8 = *(undefined8 *)(param_1 + 0x4d8);
  local_f0 = *(undefined8 *)(param_1 + 0x4d0);
  local_d8 = *(undefined4 *)(param_1 + 0x4e8);
  local_e0 = *(undefined8 *)(param_1 + 0x4e0);
  FUN_00724ef0(auStack_d0,param_1 + 0x4f0);
  FUN_0073bc38(param_1,param_2,param_2 + *(long *)(param_2 + 0x480) * 0x120);
  uVar4 = *(undefined8 *)(param_2 + 0x498);
  uVar5 = *(undefined8 *)(param_2 + 0x490);
  *(undefined8 *)(param_2 + 0x480) = 0;
  puVar2 = (undefined8 *)(param_2 + 0x4a8);
  *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_2 + 0x4a0);
  *(undefined8 *)(param_1 + 0x498) = uVar4;
  *(undefined8 *)(param_1 + 0x490) = uVar5;
  uVar5 = *puVar2;
  uVar6 = *(undefined8 *)(param_1 + 0x4b0);
  uVar4 = *puVar1;
  *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_2 + 0x4b0);
  *puVar1 = uVar5;
  *(undefined8 *)(param_2 + 0x4b0) = uVar6;
  *puVar2 = uVar4;
  uVar5 = *(undefined8 *)(param_2 + 0x4b8);
  *(undefined8 *)(param_2 + 0x4b8) = *(undefined8 *)(param_1 + 0x4b8);
  *(undefined8 *)(param_1 + 0x4b8) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x4c0);
  *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_2 + 0x4c8);
  *(undefined8 *)(param_1 + 0x4c0) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x4d0);
  *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_2 + 0x4d8);
  *(undefined8 *)(param_1 + 0x4d0) = uVar5;
  *(undefined4 *)(param_1 + 0x4e0) = *(undefined4 *)(param_2 + 0x4e0);
  *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(param_2 + 0x4e4);
  *(undefined4 *)(param_1 + 0x4e8) = *(undefined4 *)(param_2 + 0x4e8);
  FUN_00724e4c(param_1 + 0x4f0,param_2 + 0x4f0);
  FUN_0073bc38(param_2,auStack_5c0,auStack_5c0 + local_140 * 0x120);
  local_140 = 0;
  *(undefined8 *)(param_2 + 0x498) = uStack_128;
  *(undefined8 *)(param_2 + 0x490) = local_130;
  *(undefined8 *)(param_2 + 0x4a0) = local_120;
  uVar6 = *(undefined8 *)(param_2 + 0x4b0);
  uVar4 = *puVar2;
  *(undefined8 *)(param_2 + 0x4b0) = uStack_110;
  *puVar2 = local_118;
  uVar5 = *(undefined8 *)(param_2 + 0x4b8);
  *(undefined8 *)(param_2 + 0x4b8) = local_108;
  *(undefined8 *)(param_2 + 0x4c8) = uStack_f8;
  *(undefined8 *)(param_2 + 0x4c0) = local_100;
  *(undefined8 *)(param_2 + 0x4d8) = uStack_e8;
  *(undefined8 *)(param_2 + 0x4d0) = local_f0;
  *(undefined8 *)(param_2 + 0x4e0) = local_e0;
  *(undefined4 *)(param_2 + 0x4e8) = local_d8;
  local_118 = uVar4;
  uStack_110 = uVar6;
  local_108 = uVar5;
  FUN_00724e4c(param_2 + 0x4f0,auStack_d0);
  FUN_00730d48(auStack_5c0);
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00739f5c  FUN_00739f5c  size=2172

void FUN_00739f5c(long param_1,long param_2,long param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_5c0 [1152];
  long local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined1 auStack_d0 [104];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar4 = *(long *)(param_2 + 0x498);
  if (*(long *)(param_1 + 0x498) <= lVar4) {
    if (*(long *)(param_3 + 0x498) < lVar4) {
      FUN_007398bc(auStack_5c0,param_2);
      local_120 = *(undefined8 *)(param_2 + 0x4a0);
      uStack_128 = *(undefined8 *)(param_2 + 0x498);
      local_130 = *(undefined8 *)(param_2 + 0x490);
      puVar1 = (undefined8 *)(param_2 + 0x4a8);
      local_108 = *(undefined8 *)(param_2 + 0x4b8);
      uStack_110 = *(undefined8 *)(param_2 + 0x4b0);
      local_118 = *puVar1;
      uStack_f8 = *(undefined8 *)(param_2 + 0x4c8);
      local_100 = *(undefined8 *)(param_2 + 0x4c0);
      lVar4 = param_2 + 0x4f0;
      uStack_e8 = *(undefined8 *)(param_2 + 0x4d8);
      local_f0 = *(undefined8 *)(param_2 + 0x4d0);
      local_d8 = *(undefined4 *)(param_2 + 0x4e8);
      local_e0 = *(undefined8 *)(param_2 + 0x4e0);
      FUN_00724ef0(auStack_d0,lVar4);
      FUN_0073bc38(param_2,param_3,param_3 + *(long *)(param_3 + 0x480) * 0x120);
      uVar5 = *(undefined8 *)(param_3 + 0x490);
      uVar6 = *(undefined8 *)(param_3 + 0x4a0);
      *(undefined8 *)(param_3 + 0x480) = 0;
      puVar2 = (undefined8 *)(param_3 + 0x4a8);
      *(undefined8 *)(param_2 + 0x498) = *(undefined8 *)(param_3 + 0x498);
      *(undefined8 *)(param_2 + 0x490) = uVar5;
      *(undefined8 *)(param_2 + 0x4a0) = uVar6;
      uVar6 = *puVar2;
      uVar7 = *(undefined8 *)(param_2 + 0x4b0);
      uVar5 = *puVar1;
      *(undefined8 *)(param_2 + 0x4b0) = *(undefined8 *)(param_3 + 0x4b0);
      *puVar1 = uVar6;
      *(undefined8 *)(param_3 + 0x4b0) = uVar7;
      *puVar2 = uVar5;
      uVar6 = *(undefined8 *)(param_3 + 0x4b8);
      *(undefined8 *)(param_3 + 0x4b8) = *(undefined8 *)(param_2 + 0x4b8);
      *(undefined8 *)(param_2 + 0x4b8) = uVar6;
      uVar6 = *(undefined8 *)(param_3 + 0x4c0);
      *(undefined8 *)(param_2 + 0x4c8) = *(undefined8 *)(param_3 + 0x4c8);
      *(undefined8 *)(param_2 + 0x4c0) = uVar6;
      uVar6 = *(undefined8 *)(param_3 + 0x4d0);
      *(undefined8 *)(param_2 + 0x4d8) = *(undefined8 *)(param_3 + 0x4d8);
      *(undefined8 *)(param_2 + 0x4d0) = uVar6;
      *(undefined4 *)(param_2 + 0x4e0) = *(undefined4 *)(param_3 + 0x4e0);
      *(undefined4 *)(param_2 + 0x4e4) = *(undefined4 *)(param_3 + 0x4e4);
      *(undefined4 *)(param_2 + 0x4e8) = *(undefined4 *)(param_3 + 0x4e8);
      FUN_00724e4c(lVar4,param_3 + 0x4f0);
      FUN_0073bc38(param_3,auStack_5c0,auStack_5c0 + local_140 * 0x120);
      local_140 = 0;
      *(undefined8 *)(param_3 + 0x498) = uStack_128;
      *(undefined8 *)(param_3 + 0x490) = local_130;
      *(undefined8 *)(param_3 + 0x4a0) = local_120;
      uVar7 = *(undefined8 *)(param_3 + 0x4b0);
      uVar5 = *puVar2;
      *(undefined8 *)(param_3 + 0x4b0) = uStack_110;
      *puVar2 = local_118;
      uVar6 = *(undefined8 *)(param_3 + 0x4b8);
      *(undefined8 *)(param_3 + 0x4b8) = local_108;
      *(undefined8 *)(param_3 + 0x4c8) = uStack_f8;
      *(undefined8 *)(param_3 + 0x4c0) = local_100;
      *(undefined8 *)(param_3 + 0x4d8) = uStack_e8;
      *(undefined8 *)(param_3 + 0x4d0) = local_f0;
      *(undefined8 *)(param_3 + 0x4e0) = local_e0;
      *(undefined4 *)(param_3 + 0x4e8) = local_d8;
      local_118 = uVar5;
      uStack_110 = uVar7;
      local_108 = uVar6;
      FUN_00724e4c(param_3 + 0x4f0);
      FUN_00730d48(auStack_5c0);
      if (*(long *)(param_2 + 0x498) < *(long *)(param_1 + 0x498)) {
        FUN_007398bc(auStack_5c0,param_1);
        local_120 = *(undefined8 *)(param_1 + 0x4a0);
        uStack_128 = *(undefined8 *)(param_1 + 0x498);
        local_130 = *(undefined8 *)(param_1 + 0x490);
        puVar2 = (undefined8 *)(param_1 + 0x4a8);
        local_108 = *(undefined8 *)(param_1 + 0x4b8);
        uStack_110 = *(undefined8 *)(param_1 + 0x4b0);
        local_118 = *puVar2;
        uStack_f8 = *(undefined8 *)(param_1 + 0x4c8);
        local_100 = *(undefined8 *)(param_1 + 0x4c0);
        uStack_e8 = *(undefined8 *)(param_1 + 0x4d8);
        local_f0 = *(undefined8 *)(param_1 + 0x4d0);
        local_d8 = *(undefined4 *)(param_1 + 0x4e8);
        local_e0 = *(undefined8 *)(param_1 + 0x4e0);
        FUN_00724ef0(auStack_d0,param_1 + 0x4f0);
        FUN_0073bc38(param_1,param_2,param_2 + *(long *)(param_2 + 0x480) * 0x120);
        *(undefined8 *)(param_2 + 0x480) = 0;
        uVar5 = *(undefined8 *)(param_2 + 0x498);
        uVar6 = *(undefined8 *)(param_2 + 0x490);
        *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_2 + 0x4a0);
        *(undefined8 *)(param_1 + 0x498) = uVar5;
        *(undefined8 *)(param_1 + 0x490) = uVar6;
        uVar6 = *puVar1;
        uVar7 = *(undefined8 *)(param_1 + 0x4b0);
        uVar5 = *puVar2;
        *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_2 + 0x4b0);
        *puVar2 = uVar6;
        *(undefined8 *)(param_2 + 0x4b0) = uVar7;
        *puVar1 = uVar5;
        uVar6 = *(undefined8 *)(param_2 + 0x4b8);
        *(undefined8 *)(param_2 + 0x4b8) = *(undefined8 *)(param_1 + 0x4b8);
        *(undefined8 *)(param_1 + 0x4b8) = uVar6;
        uVar6 = *(undefined8 *)(param_2 + 0x4c0);
        *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_2 + 0x4c8);
        *(undefined8 *)(param_1 + 0x4c0) = uVar6;
        uVar6 = *(undefined8 *)(param_2 + 0x4d0);
        *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_2 + 0x4d8);
        *(undefined8 *)(param_1 + 0x4d0) = uVar6;
        *(undefined4 *)(param_1 + 0x4e0) = *(undefined4 *)(param_2 + 0x4e0);
        *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(param_2 + 0x4e4);
        *(undefined4 *)(param_1 + 0x4e8) = *(undefined4 *)(param_2 + 0x4e8);
        FUN_00724e4c(param_1 + 0x4f0,lVar4);
        FUN_0073bc38(param_2,auStack_5c0,auStack_5c0 + local_140 * 0x120);
        local_140 = 0;
        *(undefined8 *)(param_2 + 0x4a0) = local_120;
        *(undefined8 *)(param_2 + 0x498) = uStack_128;
        *(undefined8 *)(param_2 + 0x490) = local_130;
        uVar7 = *(undefined8 *)(param_2 + 0x4b0);
        uVar5 = *puVar1;
        *(undefined8 *)(param_2 + 0x4b0) = uStack_110;
        *puVar1 = local_118;
        uVar6 = *(undefined8 *)(param_2 + 0x4b8);
        *(undefined8 *)(param_2 + 0x4b8) = local_108;
        *(undefined8 *)(param_2 + 0x4c8) = uStack_f8;
        *(undefined8 *)(param_2 + 0x4c0) = local_100;
        *(undefined8 *)(param_2 + 0x4d8) = uStack_e8;
        *(undefined8 *)(param_2 + 0x4d0) = local_f0;
        *(undefined8 *)(param_2 + 0x4e0) = local_e0;
        *(undefined4 *)(param_2 + 0x4e8) = local_d8;
        local_118 = uVar5;
        uStack_110 = uVar7;
        local_108 = uVar6;
        FUN_00724e4c(lVar4,auStack_d0);
        FUN_00730d48(auStack_5c0);
        uVar6 = 2;
        if (*(long *)(lVar3 + 0x28) == local_68) {
          return;
        }
      }
      else {
        uVar6 = 1;
        if (*(long *)(lVar3 + 0x28) == local_68) {
          return;
        }
      }
    }
    else {
      uVar6 = 0;
      if (*(long *)(lVar3 + 0x28) == local_68) {
        return;
      }
    }
    goto LAB_0073a7d4;
  }
  if (*(long *)(param_3 + 0x498) < lVar4) {
    FUN_007398bc(auStack_5c0,param_1);
    local_120 = *(undefined8 *)(param_1 + 0x4a0);
    uStack_128 = *(undefined8 *)(param_1 + 0x498);
    local_130 = *(undefined8 *)(param_1 + 0x490);
    puVar1 = (undefined8 *)(param_1 + 0x4a8);
    local_108 = *(undefined8 *)(param_1 + 0x4b8);
    uStack_110 = *(undefined8 *)(param_1 + 0x4b0);
    local_118 = *puVar1;
    uStack_f8 = *(undefined8 *)(param_1 + 0x4c8);
    local_100 = *(undefined8 *)(param_1 + 0x4c0);
    uStack_e8 = *(undefined8 *)(param_1 + 0x4d8);
    local_f0 = *(undefined8 *)(param_1 + 0x4d0);
    local_d8 = *(undefined4 *)(param_1 + 0x4e8);
    local_e0 = *(undefined8 *)(param_1 + 0x4e0);
    FUN_00724ef0(auStack_d0,param_1 + 0x4f0);
    FUN_0073bc38(param_1,param_3,param_3 + *(long *)(param_3 + 0x480) * 0x120);
    uVar5 = *(undefined8 *)(param_3 + 0x498);
    uVar6 = *(undefined8 *)(param_3 + 0x490);
    *(undefined8 *)(param_3 + 0x480) = 0;
    puVar2 = (undefined8 *)(param_3 + 0x4a8);
    *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_3 + 0x4a0);
    *(undefined8 *)(param_1 + 0x498) = uVar5;
    *(undefined8 *)(param_1 + 0x490) = uVar6;
    uVar6 = *puVar2;
    uVar7 = *(undefined8 *)(param_1 + 0x4b0);
    uVar5 = *puVar1;
    *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_3 + 0x4b0);
    *puVar1 = uVar6;
    *(undefined8 *)(param_3 + 0x4b0) = uVar7;
    *puVar2 = uVar5;
    uVar6 = *(undefined8 *)(param_3 + 0x4b8);
    *(undefined8 *)(param_3 + 0x4b8) = *(undefined8 *)(param_1 + 0x4b8);
    *(undefined8 *)(param_1 + 0x4b8) = uVar6;
    uVar6 = *(undefined8 *)(param_3 + 0x4c0);
    *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_3 + 0x4c8);
    *(undefined8 *)(param_1 + 0x4c0) = uVar6;
    uVar6 = *(undefined8 *)(param_3 + 0x4d0);
    *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_3 + 0x4d8);
    *(undefined8 *)(param_1 + 0x4d0) = uVar6;
    *(undefined4 *)(param_1 + 0x4e0) = *(undefined4 *)(param_3 + 0x4e0);
    *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(param_3 + 0x4e4);
    *(undefined4 *)(param_1 + 0x4e8) = *(undefined4 *)(param_3 + 0x4e8);
    FUN_00724e4c(param_1 + 0x4f0,param_3 + 0x4f0);
    FUN_0073bc38(param_3,auStack_5c0,auStack_5c0 + local_140 * 0x120);
    local_140 = 0;
    *(undefined8 *)(param_3 + 0x498) = uStack_128;
    *(undefined8 *)(param_3 + 0x490) = local_130;
    *(undefined8 *)(param_3 + 0x4a0) = local_120;
    uVar7 = *(undefined8 *)(param_3 + 0x4b0);
    uVar5 = *puVar2;
    *(undefined8 *)(param_3 + 0x4b0) = uStack_110;
    *puVar2 = local_118;
    uVar6 = *(undefined8 *)(param_3 + 0x4b8);
    *(undefined8 *)(param_3 + 0x4b8) = local_108;
    *(undefined8 *)(param_3 + 0x4c8) = uStack_f8;
    *(undefined8 *)(param_3 + 0x4c0) = local_100;
    *(undefined8 *)(param_3 + 0x4d8) = uStack_e8;
    *(undefined8 *)(param_3 + 0x4d0) = local_f0;
    *(undefined8 *)(param_3 + 0x4e0) = local_e0;
    *(undefined4 *)(param_3 + 0x4e8) = local_d8;
    local_118 = uVar5;
    uStack_110 = uVar7;
    local_108 = uVar6;
    FUN_00724e4c(param_3 + 0x4f0,auStack_d0);
    FUN_00730d48(auStack_5c0);
LAB_0073a770:
    uVar6 = 1;
  }
  else {
    FUN_007398bc(auStack_5c0,param_1);
    local_120 = *(undefined8 *)(param_1 + 0x4a0);
    uStack_128 = *(undefined8 *)(param_1 + 0x498);
    local_130 = *(undefined8 *)(param_1 + 0x490);
    puVar1 = (undefined8 *)(param_1 + 0x4a8);
    local_108 = *(undefined8 *)(param_1 + 0x4b8);
    uStack_110 = *(undefined8 *)(param_1 + 0x4b0);
    local_118 = *puVar1;
    uStack_f8 = *(undefined8 *)(param_1 + 0x4c8);
    local_100 = *(undefined8 *)(param_1 + 0x4c0);
    uStack_e8 = *(undefined8 *)(param_1 + 0x4d8);
    local_f0 = *(undefined8 *)(param_1 + 0x4d0);
    local_d8 = *(undefined4 *)(param_1 + 0x4e8);
    local_e0 = *(undefined8 *)(param_1 + 0x4e0);
    FUN_00724ef0(auStack_d0,param_1 + 0x4f0);
    FUN_0073bc38(param_1,param_2,param_2 + *(long *)(param_2 + 0x480) * 0x120);
    uVar5 = *(undefined8 *)(param_2 + 0x498);
    uVar6 = *(undefined8 *)(param_2 + 0x490);
    *(undefined8 *)(param_2 + 0x480) = 0;
    puVar2 = (undefined8 *)(param_2 + 0x4a8);
    *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_2 + 0x4a0);
    *(undefined8 *)(param_1 + 0x498) = uVar5;
    *(undefined8 *)(param_1 + 0x490) = uVar6;
    uVar6 = *puVar2;
    uVar7 = *(undefined8 *)(param_1 + 0x4b0);
    uVar5 = *puVar1;
    *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_2 + 0x4b0);
    *puVar1 = uVar6;
    *(undefined8 *)(param_2 + 0x4b0) = uVar7;
    *puVar2 = uVar5;
    uVar6 = *(undefined8 *)(param_2 + 0x4b8);
    *(undefined8 *)(param_2 + 0x4b8) = *(undefined8 *)(param_1 + 0x4b8);
    *(undefined8 *)(param_1 + 0x4b8) = uVar6;
    uVar6 = *(undefined8 *)(param_2 + 0x4c0);
    *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_2 + 0x4c8);
    *(undefined8 *)(param_1 + 0x4c0) = uVar6;
    uVar6 = *(undefined8 *)(param_2 + 0x4d0);
    *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_2 + 0x4d8);
    *(undefined8 *)(param_1 + 0x4d0) = uVar6;
    *(undefined4 *)(param_1 + 0x4e0) = *(undefined4 *)(param_2 + 0x4e0);
    lVar4 = param_2 + 0x4f0;
    *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(param_2 + 0x4e4);
    *(undefined4 *)(param_1 + 0x4e8) = *(undefined4 *)(param_2 + 0x4e8);
    FUN_00724e4c(param_1 + 0x4f0,lVar4);
    FUN_0073bc38(param_2,auStack_5c0,auStack_5c0 + local_140 * 0x120);
    local_140 = 0;
    *(undefined8 *)(param_2 + 0x498) = uStack_128;
    *(undefined8 *)(param_2 + 0x490) = local_130;
    *(undefined8 *)(param_2 + 0x4a0) = local_120;
    uVar7 = *(undefined8 *)(param_2 + 0x4b0);
    uVar5 = *puVar2;
    *(undefined8 *)(param_2 + 0x4b0) = uStack_110;
    *puVar2 = local_118;
    uVar6 = *(undefined8 *)(param_2 + 0x4b8);
    *(undefined8 *)(param_2 + 0x4b8) = local_108;
    *(undefined8 *)(param_2 + 0x4c8) = uStack_f8;
    *(undefined8 *)(param_2 + 0x4c0) = local_100;
    *(undefined8 *)(param_2 + 0x4d8) = uStack_e8;
    *(undefined8 *)(param_2 + 0x4d0) = local_f0;
    *(undefined8 *)(param_2 + 0x4e0) = local_e0;
    *(undefined4 *)(param_2 + 0x4e8) = local_d8;
    local_118 = uVar5;
    uStack_110 = uVar7;
    local_108 = uVar6;
    FUN_00724e4c(lVar4,auStack_d0);
    FUN_00730d48(auStack_5c0);
    if (*(long *)(param_2 + 0x498) <= *(long *)(param_3 + 0x498)) goto LAB_0073a770;
    FUN_007398bc(auStack_5c0,param_2);
    local_120 = *(undefined8 *)(param_2 + 0x4a0);
    uStack_128 = *(undefined8 *)(param_2 + 0x498);
    local_130 = *(undefined8 *)(param_2 + 0x490);
    local_108 = *(undefined8 *)(param_2 + 0x4b8);
    uStack_110 = *(undefined8 *)(param_2 + 0x4b0);
    local_118 = *puVar2;
    uStack_f8 = *(undefined8 *)(param_2 + 0x4c8);
    local_100 = *(undefined8 *)(param_2 + 0x4c0);
    uStack_e8 = *(undefined8 *)(param_2 + 0x4d8);
    local_f0 = *(undefined8 *)(param_2 + 0x4d0);
    local_d8 = *(undefined4 *)(param_2 + 0x4e8);
    local_e0 = *(undefined8 *)(param_2 + 0x4e0);
    FUN_00724ef0(auStack_d0,lVar4);
    FUN_0073bc38(param_2,param_3,param_3 + *(long *)(param_3 + 0x480) * 0x120);
    uVar5 = *(undefined8 *)(param_3 + 0x498);
    uVar6 = *(undefined8 *)(param_3 + 0x490);
    *(undefined8 *)(param_3 + 0x480) = 0;
    puVar1 = (undefined8 *)(param_3 + 0x4a8);
    *(undefined8 *)(param_2 + 0x4a0) = *(undefined8 *)(param_3 + 0x4a0);
    *(undefined8 *)(param_2 + 0x498) = uVar5;
    *(undefined8 *)(param_2 + 0x490) = uVar6;
    uVar6 = *puVar1;
    uVar7 = *(undefined8 *)(param_2 + 0x4b0);
    uVar5 = *puVar2;
    *(undefined8 *)(param_2 + 0x4b0) = *(undefined8 *)(param_3 + 0x4b0);
    *puVar2 = uVar6;
    *(undefined8 *)(param_3 + 0x4b0) = uVar7;
    *puVar1 = uVar5;
    uVar6 = *(undefined8 *)(param_3 + 0x4b8);
    *(undefined8 *)(param_3 + 0x4b8) = *(undefined8 *)(param_2 + 0x4b8);
    *(undefined8 *)(param_2 + 0x4b8) = uVar6;
    uVar6 = *(undefined8 *)(param_3 + 0x4c0);
    *(undefined8 *)(param_2 + 0x4c8) = *(undefined8 *)(param_3 + 0x4c8);
    *(undefined8 *)(param_2 + 0x4c0) = uVar6;
    uVar6 = *(undefined8 *)(param_3 + 0x4d0);
    *(undefined8 *)(param_2 + 0x4d8) = *(undefined8 *)(param_3 + 0x4d8);
    *(undefined8 *)(param_2 + 0x4d0) = uVar6;
    *(undefined4 *)(param_2 + 0x4e0) = *(undefined4 *)(param_3 + 0x4e0);
    *(undefined4 *)(param_2 + 0x4e4) = *(undefined4 *)(param_3 + 0x4e4);
    *(undefined4 *)(param_2 + 0x4e8) = *(undefined4 *)(param_3 + 0x4e8);
    FUN_00724e4c(lVar4,param_3 + 0x4f0);
    FUN_0073bc38(param_3,auStack_5c0,auStack_5c0 + local_140 * 0x120);
    local_140 = 0;
    *(undefined8 *)(param_3 + 0x498) = uStack_128;
    *(undefined8 *)(param_3 + 0x490) = local_130;
    *(undefined8 *)(param_3 + 0x4a0) = local_120;
    uVar7 = *(undefined8 *)(param_3 + 0x4b0);
    uVar5 = *puVar1;
    *(undefined8 *)(param_3 + 0x4b0) = uStack_110;
    *puVar1 = local_118;
    uVar6 = *(undefined8 *)(param_3 + 0x4b8);
    *(undefined8 *)(param_3 + 0x4b8) = local_108;
    *(undefined8 *)(param_3 + 0x4c8) = uStack_f8;
    *(undefined8 *)(param_3 + 0x4c0) = local_100;
    *(undefined8 *)(param_3 + 0x4d8) = uStack_e8;
    *(undefined8 *)(param_3 + 0x4d0) = local_f0;
    *(undefined8 *)(param_3 + 0x4e0) = local_e0;
    *(undefined4 *)(param_3 + 0x4e8) = local_d8;
    local_118 = uVar5;
    uStack_110 = uVar7;
    local_108 = uVar6;
    FUN_00724e4c(param_3 + 0x4f0,auStack_d0);
    FUN_00730d48(auStack_5c0);
    uVar6 = 2;
  }
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return;
  }
LAB_0073a7d4:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail(uVar6);
}


// ==== 0073a7d8  FUN_0073a7d8  size=1384

void FUN_0073a7d8(long param_1,long param_2,long param_3,long param_4)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_5c0 [1152];
  long local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined1 auStack_d0 [104];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = FUN_00739f5c();
  if (*(long *)(param_4 + 0x498) < *(long *)(param_3 + 0x498)) {
    iVar6 = (int)uVar7;
    FUN_007398bc(auStack_5c0,param_3);
    local_120 = *(undefined8 *)(param_3 + 0x4a0);
    uStack_128 = *(undefined8 *)(param_3 + 0x498);
    local_130 = *(undefined8 *)(param_3 + 0x490);
    puVar1 = (undefined8 *)(param_3 + 0x4a8);
    local_108 = *(undefined8 *)(param_3 + 0x4b8);
    uStack_110 = *(undefined8 *)(param_3 + 0x4b0);
    local_118 = *puVar1;
    uStack_f8 = *(undefined8 *)(param_3 + 0x4c8);
    local_100 = *(undefined8 *)(param_3 + 0x4c0);
    lVar2 = param_3 + 0x4f0;
    uStack_e8 = *(undefined8 *)(param_3 + 0x4d8);
    local_f0 = *(undefined8 *)(param_3 + 0x4d0);
    local_d8 = *(undefined4 *)(param_3 + 0x4e8);
    local_e0 = *(undefined8 *)(param_3 + 0x4e0);
    FUN_00724ef0(auStack_d0,lVar2);
    FUN_0073bc38(param_3,param_4,param_4 + *(long *)(param_4 + 0x480) * 0x120);
    uVar9 = *(undefined8 *)(param_4 + 0x490);
    uVar8 = *(undefined8 *)(param_4 + 0x4a0);
    *(undefined8 *)(param_4 + 0x480) = 0;
    puVar3 = (undefined8 *)(param_4 + 0x4a8);
    *(undefined8 *)(param_3 + 0x498) = *(undefined8 *)(param_4 + 0x498);
    *(undefined8 *)(param_3 + 0x490) = uVar9;
    *(undefined8 *)(param_3 + 0x4a0) = uVar8;
    uVar8 = *puVar3;
    uVar10 = *(undefined8 *)(param_3 + 0x4b0);
    uVar9 = *puVar1;
    *(undefined8 *)(param_3 + 0x4b0) = *(undefined8 *)(param_4 + 0x4b0);
    *puVar1 = uVar8;
    *(undefined8 *)(param_4 + 0x4b0) = uVar10;
    *puVar3 = uVar9;
    uVar8 = *(undefined8 *)(param_4 + 0x4b8);
    *(undefined8 *)(param_4 + 0x4b8) = *(undefined8 *)(param_3 + 0x4b8);
    *(undefined8 *)(param_3 + 0x4b8) = uVar8;
    uVar8 = *(undefined8 *)(param_4 + 0x4c0);
    *(undefined8 *)(param_3 + 0x4c8) = *(undefined8 *)(param_4 + 0x4c8);
    *(undefined8 *)(param_3 + 0x4c0) = uVar8;
    uVar8 = *(undefined8 *)(param_4 + 0x4d0);
    *(undefined8 *)(param_3 + 0x4d8) = *(undefined8 *)(param_4 + 0x4d8);
    *(undefined8 *)(param_3 + 0x4d0) = uVar8;
    *(undefined4 *)(param_3 + 0x4e0) = *(undefined4 *)(param_4 + 0x4e0);
    *(undefined4 *)(param_3 + 0x4e4) = *(undefined4 *)(param_4 + 0x4e4);
    *(undefined4 *)(param_3 + 0x4e8) = *(undefined4 *)(param_4 + 0x4e8);
    FUN_00724e4c(lVar2,param_4 + 0x4f0);
    FUN_0073bc38(param_4,auStack_5c0,auStack_5c0 + local_140 * 0x120);
    local_140 = 0;
    *(undefined8 *)(param_4 + 0x498) = uStack_128;
    *(undefined8 *)(param_4 + 0x490) = local_130;
    *(undefined8 *)(param_4 + 0x4a0) = local_120;
    uVar10 = *(undefined8 *)(param_4 + 0x4b0);
    uVar9 = *puVar3;
    *(undefined8 *)(param_4 + 0x4b0) = uStack_110;
    *puVar3 = local_118;
    uVar8 = *(undefined8 *)(param_4 + 0x4b8);
    *(undefined8 *)(param_4 + 0x4b8) = local_108;
    *(undefined8 *)(param_4 + 0x4c8) = uStack_f8;
    *(undefined8 *)(param_4 + 0x4c0) = local_100;
    *(undefined8 *)(param_4 + 0x4d8) = uStack_e8;
    *(undefined8 *)(param_4 + 0x4d0) = local_f0;
    *(undefined8 *)(param_4 + 0x4e0) = local_e0;
    *(undefined4 *)(param_4 + 0x4e8) = local_d8;
    local_118 = uVar9;
    uStack_110 = uVar10;
    local_108 = uVar8;
    FUN_00724e4c(param_4 + 0x4f0,auStack_d0);
    FUN_00730d48(auStack_5c0);
    if (*(long *)(param_3 + 0x498) < *(long *)(param_2 + 0x498)) {
      FUN_007398bc(auStack_5c0,param_2);
      local_120 = *(undefined8 *)(param_2 + 0x4a0);
      uStack_128 = *(undefined8 *)(param_2 + 0x498);
      local_130 = *(undefined8 *)(param_2 + 0x490);
      puVar3 = (undefined8 *)(param_2 + 0x4a8);
      local_108 = *(undefined8 *)(param_2 + 0x4b8);
      uStack_110 = *(undefined8 *)(param_2 + 0x4b0);
      local_118 = *puVar3;
      lVar4 = param_2 + 0x4f0;
      uStack_f8 = *(undefined8 *)(param_2 + 0x4c8);
      local_100 = *(undefined8 *)(param_2 + 0x4c0);
      uStack_e8 = *(undefined8 *)(param_2 + 0x4d8);
      local_f0 = *(undefined8 *)(param_2 + 0x4d0);
      local_d8 = *(undefined4 *)(param_2 + 0x4e8);
      local_e0 = *(undefined8 *)(param_2 + 0x4e0);
      FUN_00724ef0(auStack_d0,lVar4);
      FUN_0073bc38(param_2,param_3,param_3 + *(long *)(param_3 + 0x480) * 0x120);
      *(undefined8 *)(param_3 + 0x480) = 0;
      uVar9 = *(undefined8 *)(param_3 + 0x498);
      uVar8 = *(undefined8 *)(param_3 + 0x490);
      *(undefined8 *)(param_2 + 0x4a0) = *(undefined8 *)(param_3 + 0x4a0);
      *(undefined8 *)(param_2 + 0x498) = uVar9;
      *(undefined8 *)(param_2 + 0x490) = uVar8;
      uVar8 = *puVar1;
      uVar10 = *(undefined8 *)(param_2 + 0x4b0);
      uVar9 = *puVar3;
      *(undefined8 *)(param_2 + 0x4b0) = *(undefined8 *)(param_3 + 0x4b0);
      *puVar3 = uVar8;
      *(undefined8 *)(param_3 + 0x4b0) = uVar10;
      *puVar1 = uVar9;
      uVar8 = *(undefined8 *)(param_3 + 0x4b8);
      *(undefined8 *)(param_3 + 0x4b8) = *(undefined8 *)(param_2 + 0x4b8);
      *(undefined8 *)(param_2 + 0x4b8) = uVar8;
      uVar8 = *(undefined8 *)(param_3 + 0x4c0);
      *(undefined8 *)(param_2 + 0x4c8) = *(undefined8 *)(param_3 + 0x4c8);
      *(undefined8 *)(param_2 + 0x4c0) = uVar8;
      uVar8 = *(undefined8 *)(param_3 + 0x4d0);
      *(undefined8 *)(param_2 + 0x4d8) = *(undefined8 *)(param_3 + 0x4d8);
      *(undefined8 *)(param_2 + 0x4d0) = uVar8;
      *(undefined4 *)(param_2 + 0x4e0) = *(undefined4 *)(param_3 + 0x4e0);
      *(undefined4 *)(param_2 + 0x4e4) = *(undefined4 *)(param_3 + 0x4e4);
      *(undefined4 *)(param_2 + 0x4e8) = *(undefined4 *)(param_3 + 0x4e8);
      FUN_00724e4c(lVar4,lVar2);
      FUN_0073bc38(param_3,auStack_5c0,auStack_5c0 + local_140 * 0x120);
      local_140 = 0;
      *(undefined8 *)(param_3 + 0x4a0) = local_120;
      *(undefined8 *)(param_3 + 0x498) = uStack_128;
      *(undefined8 *)(param_3 + 0x490) = local_130;
      uVar10 = *(undefined8 *)(param_3 + 0x4b0);
      uVar9 = *puVar1;
      *(undefined8 *)(param_3 + 0x4b0) = uStack_110;
      *puVar1 = local_118;
      uVar8 = *(undefined8 *)(param_3 + 0x4b8);
      *(undefined8 *)(param_3 + 0x4b8) = local_108;
      *(undefined8 *)(param_3 + 0x4c8) = uStack_f8;
      *(undefined8 *)(param_3 + 0x4c0) = local_100;
      *(undefined8 *)(param_3 + 0x4d8) = uStack_e8;
      *(undefined8 *)(param_3 + 0x4d0) = local_f0;
      *(undefined8 *)(param_3 + 0x4e0) = local_e0;
      *(undefined4 *)(param_3 + 0x4e8) = local_d8;
      local_118 = uVar9;
      uStack_110 = uVar10;
      local_108 = uVar8;
      FUN_00724e4c(lVar2,auStack_d0);
      FUN_00730d48(auStack_5c0);
      if (*(long *)(param_2 + 0x498) < *(long *)(param_1 + 0x498)) {
        FUN_007398bc(auStack_5c0,param_1);
        local_120 = *(undefined8 *)(param_1 + 0x4a0);
        uStack_128 = *(undefined8 *)(param_1 + 0x498);
        local_130 = *(undefined8 *)(param_1 + 0x490);
        puVar1 = (undefined8 *)(param_1 + 0x4a8);
        local_108 = *(undefined8 *)(param_1 + 0x4b8);
        uStack_110 = *(undefined8 *)(param_1 + 0x4b0);
        local_118 = *puVar1;
        uStack_f8 = *(undefined8 *)(param_1 + 0x4c8);
        local_100 = *(undefined8 *)(param_1 + 0x4c0);
        uStack_e8 = *(undefined8 *)(param_1 + 0x4d8);
        local_f0 = *(undefined8 *)(param_1 + 0x4d0);
        local_d8 = *(undefined4 *)(param_1 + 0x4e8);
        local_e0 = *(undefined8 *)(param_1 + 0x4e0);
        FUN_00724ef0(auStack_d0,param_1 + 0x4f0);
        FUN_0073bc38(param_1,param_2,param_2 + *(long *)(param_2 + 0x480) * 0x120);
        *(undefined8 *)(param_2 + 0x480) = 0;
        uVar9 = *(undefined8 *)(param_2 + 0x498);
        uVar8 = *(undefined8 *)(param_2 + 0x490);
        *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_2 + 0x4a0);
        *(undefined8 *)(param_1 + 0x498) = uVar9;
        *(undefined8 *)(param_1 + 0x490) = uVar8;
        uVar8 = *puVar3;
        uVar10 = *(undefined8 *)(param_1 + 0x4b0);
        uVar9 = *puVar1;
        *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_2 + 0x4b0);
        *puVar1 = uVar8;
        *(undefined8 *)(param_2 + 0x4b0) = uVar10;
        *puVar3 = uVar9;
        uVar8 = *(undefined8 *)(param_2 + 0x4b8);
        *(undefined8 *)(param_2 + 0x4b8) = *(undefined8 *)(param_1 + 0x4b8);
        *(undefined8 *)(param_1 + 0x4b8) = uVar8;
        uVar8 = *(undefined8 *)(param_2 + 0x4c0);
        *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_2 + 0x4c8);
        *(undefined8 *)(param_1 + 0x4c0) = uVar8;
        uVar8 = *(undefined8 *)(param_2 + 0x4d0);
        *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_2 + 0x4d8);
        *(undefined8 *)(param_1 + 0x4d0) = uVar8;
        *(undefined4 *)(param_1 + 0x4e0) = *(undefined4 *)(param_2 + 0x4e0);
        *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(param_2 + 0x4e4);
        *(undefined4 *)(param_1 + 0x4e8) = *(undefined4 *)(param_2 + 0x4e8);
        FUN_00724e4c(param_1 + 0x4f0,lVar4);
        FUN_0073bc38(param_2,auStack_5c0,auStack_5c0 + local_140 * 0x120);
        local_140 = 0;
        *(undefined8 *)(param_2 + 0x4a0) = local_120;
        *(undefined8 *)(param_2 + 0x498) = uStack_128;
        *(undefined8 *)(param_2 + 0x490) = local_130;
        uVar10 = *(undefined8 *)(param_2 + 0x4b0);
        uVar9 = *puVar3;
        *(undefined8 *)(param_2 + 0x4b0) = uStack_110;
        *puVar3 = local_118;
        uVar8 = *(undefined8 *)(param_2 + 0x4b8);
        *(undefined8 *)(param_2 + 0x4b8) = local_108;
        *(undefined8 *)(param_2 + 0x4c8) = uStack_f8;
        *(undefined8 *)(param_2 + 0x4c0) = local_100;
        *(undefined8 *)(param_2 + 0x4d8) = uStack_e8;
        *(undefined8 *)(param_2 + 0x4d0) = local_f0;
        *(undefined8 *)(param_2 + 0x4e0) = local_e0;
        *(undefined4 *)(param_2 + 0x4e8) = local_d8;
        local_118 = uVar9;
        uStack_110 = uVar10;
        local_108 = uVar8;
        FUN_00724e4c(lVar4,auStack_d0);
        FUN_00730d48(auStack_5c0);
        uVar7 = (ulong)(iVar6 + 3);
      }
      else {
        uVar7 = (ulong)(iVar6 + 2);
      }
    }
    else {
      uVar7 = (ulong)(iVar6 + 1);
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}


// ==== 0073ad40  FUN_0073ad40  size=1788

void FUN_0073ad40(long param_1,long param_2,long param_3,long param_4,long param_5)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  long lVar4;
  long lVar5;
  int iVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined1 auStack_5c0 [1152];
  long local_140;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined4 local_d8;
  undefined1 auStack_d0 [104];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  uVar7 = FUN_0073a7d8();
  if (*(long *)(param_5 + 0x498) < *(long *)(param_4 + 0x498)) {
    iVar6 = (int)uVar7;
    FUN_007398bc(auStack_5c0,param_4);
    local_120 = *(undefined8 *)(param_4 + 0x4a0);
    uStack_128 = *(undefined8 *)(param_4 + 0x498);
    local_130 = *(undefined8 *)(param_4 + 0x490);
    puVar1 = (undefined8 *)(param_4 + 0x4a8);
    local_108 = *(undefined8 *)(param_4 + 0x4b8);
    uStack_110 = *(undefined8 *)(param_4 + 0x4b0);
    local_118 = *puVar1;
    uStack_f8 = *(undefined8 *)(param_4 + 0x4c8);
    local_100 = *(undefined8 *)(param_4 + 0x4c0);
    lVar2 = param_4 + 0x4f0;
    uStack_e8 = *(undefined8 *)(param_4 + 0x4d8);
    local_f0 = *(undefined8 *)(param_4 + 0x4d0);
    local_d8 = *(undefined4 *)(param_4 + 0x4e8);
    local_e0 = *(undefined8 *)(param_4 + 0x4e0);
    FUN_00724ef0(auStack_d0,lVar2);
    FUN_0073bc38(param_4,param_5,param_5 + *(long *)(param_5 + 0x480) * 0x120);
    uVar9 = *(undefined8 *)(param_5 + 0x490);
    uVar8 = *(undefined8 *)(param_5 + 0x4a0);
    *(undefined8 *)(param_5 + 0x480) = 0;
    puVar3 = (undefined8 *)(param_5 + 0x4a8);
    *(undefined8 *)(param_4 + 0x498) = *(undefined8 *)(param_5 + 0x498);
    *(undefined8 *)(param_4 + 0x490) = uVar9;
    *(undefined8 *)(param_4 + 0x4a0) = uVar8;
    uVar8 = *puVar3;
    uVar10 = *(undefined8 *)(param_4 + 0x4b0);
    uVar9 = *puVar1;
    *(undefined8 *)(param_4 + 0x4b0) = *(undefined8 *)(param_5 + 0x4b0);
    *puVar1 = uVar8;
    *(undefined8 *)(param_5 + 0x4b0) = uVar10;
    *puVar3 = uVar9;
    uVar8 = *(undefined8 *)(param_5 + 0x4b8);
    *(undefined8 *)(param_5 + 0x4b8) = *(undefined8 *)(param_4 + 0x4b8);
    *(undefined8 *)(param_4 + 0x4b8) = uVar8;
    uVar8 = *(undefined8 *)(param_5 + 0x4c0);
    *(undefined8 *)(param_4 + 0x4c8) = *(undefined8 *)(param_5 + 0x4c8);
    *(undefined8 *)(param_4 + 0x4c0) = uVar8;
    uVar8 = *(undefined8 *)(param_5 + 0x4d0);
    *(undefined8 *)(param_4 + 0x4d8) = *(undefined8 *)(param_5 + 0x4d8);
    *(undefined8 *)(param_4 + 0x4d0) = uVar8;
    *(undefined4 *)(param_4 + 0x4e0) = *(undefined4 *)(param_5 + 0x4e0);
    *(undefined4 *)(param_4 + 0x4e4) = *(undefined4 *)(param_5 + 0x4e4);
    *(undefined4 *)(param_4 + 0x4e8) = *(undefined4 *)(param_5 + 0x4e8);
    FUN_00724e4c(lVar2,param_5 + 0x4f0);
    FUN_0073bc38(param_5,auStack_5c0,auStack_5c0 + local_140 * 0x120);
    local_140 = 0;
    *(undefined8 *)(param_5 + 0x498) = uStack_128;
    *(undefined8 *)(param_5 + 0x490) = local_130;
    *(undefined8 *)(param_5 + 0x4a0) = local_120;
    uVar10 = *(undefined8 *)(param_5 + 0x4b0);
    uVar9 = *puVar3;
    *(undefined8 *)(param_5 + 0x4b0) = uStack_110;
    *puVar3 = local_118;
    uVar8 = *(undefined8 *)(param_5 + 0x4b8);
    *(undefined8 *)(param_5 + 0x4b8) = local_108;
    *(undefined8 *)(param_5 + 0x4c8) = uStack_f8;
    *(undefined8 *)(param_5 + 0x4c0) = local_100;
    *(undefined8 *)(param_5 + 0x4d8) = uStack_e8;
    *(undefined8 *)(param_5 + 0x4d0) = local_f0;
    *(undefined8 *)(param_5 + 0x4e0) = local_e0;
    *(undefined4 *)(param_5 + 0x4e8) = local_d8;
    local_118 = uVar9;
    uStack_110 = uVar10;
    local_108 = uVar8;
    FUN_00724e4c(param_5 + 0x4f0,auStack_d0);
    FUN_00730d48(auStack_5c0);
    if (*(long *)(param_4 + 0x498) < *(long *)(param_3 + 0x498)) {
      FUN_007398bc(auStack_5c0,param_3);
      local_120 = *(undefined8 *)(param_3 + 0x4a0);
      uStack_128 = *(undefined8 *)(param_3 + 0x498);
      local_130 = *(undefined8 *)(param_3 + 0x490);
      puVar3 = (undefined8 *)(param_3 + 0x4a8);
      local_108 = *(undefined8 *)(param_3 + 0x4b8);
      uStack_110 = *(undefined8 *)(param_3 + 0x4b0);
      local_118 = *puVar3;
      lVar4 = param_3 + 0x4f0;
      uStack_f8 = *(undefined8 *)(param_3 + 0x4c8);
      local_100 = *(undefined8 *)(param_3 + 0x4c0);
      uStack_e8 = *(undefined8 *)(param_3 + 0x4d8);
      local_f0 = *(undefined8 *)(param_3 + 0x4d0);
      local_d8 = *(undefined4 *)(param_3 + 0x4e8);
      local_e0 = *(undefined8 *)(param_3 + 0x4e0);
      FUN_00724ef0(auStack_d0,lVar4);
      FUN_0073bc38(param_3,param_4,param_4 + *(long *)(param_4 + 0x480) * 0x120);
      *(undefined8 *)(param_4 + 0x480) = 0;
      uVar9 = *(undefined8 *)(param_4 + 0x498);
      uVar8 = *(undefined8 *)(param_4 + 0x490);
      *(undefined8 *)(param_3 + 0x4a0) = *(undefined8 *)(param_4 + 0x4a0);
      *(undefined8 *)(param_3 + 0x498) = uVar9;
      *(undefined8 *)(param_3 + 0x490) = uVar8;
      uVar8 = *puVar1;
      uVar10 = *(undefined8 *)(param_3 + 0x4b0);
      uVar9 = *puVar3;
      *(undefined8 *)(param_3 + 0x4b0) = *(undefined8 *)(param_4 + 0x4b0);
      *puVar3 = uVar8;
      *(undefined8 *)(param_4 + 0x4b0) = uVar10;
      *puVar1 = uVar9;
      uVar8 = *(undefined8 *)(param_4 + 0x4b8);
      *(undefined8 *)(param_4 + 0x4b8) = *(undefined8 *)(param_3 + 0x4b8);
      *(undefined8 *)(param_3 + 0x4b8) = uVar8;
      uVar8 = *(undefined8 *)(param_4 + 0x4c0);
      *(undefined8 *)(param_3 + 0x4c8) = *(undefined8 *)(param_4 + 0x4c8);
      *(undefined8 *)(param_3 + 0x4c0) = uVar8;
      uVar8 = *(undefined8 *)(param_4 + 0x4d0);
      *(undefined8 *)(param_3 + 0x4d8) = *(undefined8 *)(param_4 + 0x4d8);
      *(undefined8 *)(param_3 + 0x4d0) = uVar8;
      *(undefined4 *)(param_3 + 0x4e0) = *(undefined4 *)(param_4 + 0x4e0);
      *(undefined4 *)(param_3 + 0x4e4) = *(undefined4 *)(param_4 + 0x4e4);
      *(undefined4 *)(param_3 + 0x4e8) = *(undefined4 *)(param_4 + 0x4e8);
      FUN_00724e4c(lVar4,lVar2);
      FUN_0073bc38(param_4,auStack_5c0,auStack_5c0 + local_140 * 0x120);
      local_140 = 0;
      *(undefined8 *)(param_4 + 0x4a0) = local_120;
      *(undefined8 *)(param_4 + 0x498) = uStack_128;
      *(undefined8 *)(param_4 + 0x490) = local_130;
      uVar10 = *(undefined8 *)(param_4 + 0x4b0);
      uVar9 = *puVar1;
      *(undefined8 *)(param_4 + 0x4b0) = uStack_110;
      *puVar1 = local_118;
      uVar8 = *(undefined8 *)(param_4 + 0x4b8);
      *(undefined8 *)(param_4 + 0x4b8) = local_108;
      *(undefined8 *)(param_4 + 0x4c8) = uStack_f8;
      *(undefined8 *)(param_4 + 0x4c0) = local_100;
      *(undefined8 *)(param_4 + 0x4d8) = uStack_e8;
      *(undefined8 *)(param_4 + 0x4d0) = local_f0;
      *(undefined8 *)(param_4 + 0x4e0) = local_e0;
      *(undefined4 *)(param_4 + 0x4e8) = local_d8;
      local_118 = uVar9;
      uStack_110 = uVar10;
      local_108 = uVar8;
      FUN_00724e4c(lVar2,auStack_d0);
      FUN_00730d48(auStack_5c0);
      if (*(long *)(param_3 + 0x498) < *(long *)(param_2 + 0x498)) {
        FUN_007398bc(auStack_5c0,param_2);
        local_120 = *(undefined8 *)(param_2 + 0x4a0);
        uStack_128 = *(undefined8 *)(param_2 + 0x498);
        local_130 = *(undefined8 *)(param_2 + 0x490);
        puVar1 = (undefined8 *)(param_2 + 0x4a8);
        local_108 = *(undefined8 *)(param_2 + 0x4b8);
        uStack_110 = *(undefined8 *)(param_2 + 0x4b0);
        local_118 = *puVar1;
        uStack_f8 = *(undefined8 *)(param_2 + 0x4c8);
        local_100 = *(undefined8 *)(param_2 + 0x4c0);
        lVar2 = param_2 + 0x4f0;
        uStack_e8 = *(undefined8 *)(param_2 + 0x4d8);
        local_f0 = *(undefined8 *)(param_2 + 0x4d0);
        local_d8 = *(undefined4 *)(param_2 + 0x4e8);
        local_e0 = *(undefined8 *)(param_2 + 0x4e0);
        FUN_00724ef0(auStack_d0,lVar2);
        FUN_0073bc38(param_2,param_3,param_3 + *(long *)(param_3 + 0x480) * 0x120);
        *(undefined8 *)(param_3 + 0x480) = 0;
        uVar9 = *(undefined8 *)(param_3 + 0x498);
        uVar8 = *(undefined8 *)(param_3 + 0x490);
        *(undefined8 *)(param_2 + 0x4a0) = *(undefined8 *)(param_3 + 0x4a0);
        *(undefined8 *)(param_2 + 0x498) = uVar9;
        *(undefined8 *)(param_2 + 0x490) = uVar8;
        uVar8 = *puVar3;
        uVar10 = *(undefined8 *)(param_2 + 0x4b0);
        uVar9 = *puVar1;
        *(undefined8 *)(param_2 + 0x4b0) = *(undefined8 *)(param_3 + 0x4b0);
        *puVar1 = uVar8;
        *(undefined8 *)(param_3 + 0x4b0) = uVar10;
        *puVar3 = uVar9;
        uVar8 = *(undefined8 *)(param_3 + 0x4b8);
        *(undefined8 *)(param_3 + 0x4b8) = *(undefined8 *)(param_2 + 0x4b8);
        *(undefined8 *)(param_2 + 0x4b8) = uVar8;
        uVar8 = *(undefined8 *)(param_3 + 0x4c0);
        *(undefined8 *)(param_2 + 0x4c8) = *(undefined8 *)(param_3 + 0x4c8);
        *(undefined8 *)(param_2 + 0x4c0) = uVar8;
        uVar8 = *(undefined8 *)(param_3 + 0x4d0);
        *(undefined8 *)(param_2 + 0x4d8) = *(undefined8 *)(param_3 + 0x4d8);
        *(undefined8 *)(param_2 + 0x4d0) = uVar8;
        *(undefined4 *)(param_2 + 0x4e0) = *(undefined4 *)(param_3 + 0x4e0);
        *(undefined4 *)(param_2 + 0x4e4) = *(undefined4 *)(param_3 + 0x4e4);
        *(undefined4 *)(param_2 + 0x4e8) = *(undefined4 *)(param_3 + 0x4e8);
        FUN_00724e4c(lVar2,lVar4);
        FUN_0073bc38(param_3,auStack_5c0,auStack_5c0 + local_140 * 0x120);
        local_140 = 0;
        *(undefined8 *)(param_3 + 0x4a0) = local_120;
        *(undefined8 *)(param_3 + 0x498) = uStack_128;
        *(undefined8 *)(param_3 + 0x490) = local_130;
        uVar10 = *(undefined8 *)(param_3 + 0x4b0);
        uVar9 = *puVar3;
        *(undefined8 *)(param_3 + 0x4b0) = uStack_110;
        *puVar3 = local_118;
        uVar8 = *(undefined8 *)(param_3 + 0x4b8);
        *(undefined8 *)(param_3 + 0x4b8) = local_108;
        *(undefined8 *)(param_3 + 0x4c8) = uStack_f8;
        *(undefined8 *)(param_3 + 0x4c0) = local_100;
        *(undefined8 *)(param_3 + 0x4d8) = uStack_e8;
        *(undefined8 *)(param_3 + 0x4d0) = local_f0;
        *(undefined8 *)(param_3 + 0x4e0) = local_e0;
        *(undefined4 *)(param_3 + 0x4e8) = local_d8;
        local_118 = uVar9;
        uStack_110 = uVar10;
        local_108 = uVar8;
        FUN_00724e4c(lVar4,auStack_d0);
        FUN_00730d48(auStack_5c0);
        if (*(long *)(param_2 + 0x498) < *(long *)(param_1 + 0x498)) {
          FUN_007398bc(auStack_5c0,param_1);
          local_120 = *(undefined8 *)(param_1 + 0x4a0);
          uStack_128 = *(undefined8 *)(param_1 + 0x498);
          local_130 = *(undefined8 *)(param_1 + 0x490);
          puVar3 = (undefined8 *)(param_1 + 0x4a8);
          local_108 = *(undefined8 *)(param_1 + 0x4b8);
          uStack_110 = *(undefined8 *)(param_1 + 0x4b0);
          local_118 = *puVar3;
          uStack_f8 = *(undefined8 *)(param_1 + 0x4c8);
          local_100 = *(undefined8 *)(param_1 + 0x4c0);
          uStack_e8 = *(undefined8 *)(param_1 + 0x4d8);
          local_f0 = *(undefined8 *)(param_1 + 0x4d0);
          local_d8 = *(undefined4 *)(param_1 + 0x4e8);
          local_e0 = *(undefined8 *)(param_1 + 0x4e0);
          FUN_00724ef0(auStack_d0,param_1 + 0x4f0);
          FUN_0073bc38(param_1,param_2,param_2 + *(long *)(param_2 + 0x480) * 0x120);
          *(undefined8 *)(param_2 + 0x480) = 0;
          uVar9 = *(undefined8 *)(param_2 + 0x498);
          uVar8 = *(undefined8 *)(param_2 + 0x490);
          *(undefined8 *)(param_1 + 0x4a0) = *(undefined8 *)(param_2 + 0x4a0);
          *(undefined8 *)(param_1 + 0x498) = uVar9;
          *(undefined8 *)(param_1 + 0x490) = uVar8;
          uVar8 = *puVar1;
          uVar10 = *(undefined8 *)(param_1 + 0x4b0);
          uVar9 = *puVar3;
          *(undefined8 *)(param_1 + 0x4b0) = *(undefined8 *)(param_2 + 0x4b0);
          *puVar3 = uVar8;
          *(undefined8 *)(param_2 + 0x4b0) = uVar10;
          *puVar1 = uVar9;
          uVar8 = *(undefined8 *)(param_2 + 0x4b8);
          *(undefined8 *)(param_2 + 0x4b8) = *(undefined8 *)(param_1 + 0x4b8);
          *(undefined8 *)(param_1 + 0x4b8) = uVar8;
          uVar8 = *(undefined8 *)(param_2 + 0x4c0);
          *(undefined8 *)(param_1 + 0x4c8) = *(undefined8 *)(param_2 + 0x4c8);
          *(undefined8 *)(param_1 + 0x4c0) = uVar8;
          uVar8 = *(undefined8 *)(param_2 + 0x4d0);
          *(undefined8 *)(param_1 + 0x4d8) = *(undefined8 *)(param_2 + 0x4d8);
          *(undefined8 *)(param_1 + 0x4d0) = uVar8;
          *(undefined4 *)(param_1 + 0x4e0) = *(undefined4 *)(param_2 + 0x4e0);
          *(undefined4 *)(param_1 + 0x4e4) = *(undefined4 *)(param_2 + 0x4e4);
          *(undefined4 *)(param_1 + 0x4e8) = *(undefined4 *)(param_2 + 0x4e8);
          FUN_00724e4c(param_1 + 0x4f0,lVar2);
          FUN_0073bc38(param_2,auStack_5c0,auStack_5c0 + local_140 * 0x120);
          local_140 = 0;
          *(undefined8 *)(param_2 + 0x4a0) = local_120;
          *(undefined8 *)(param_2 + 0x498) = uStack_128;
          *(undefined8 *)(param_2 + 0x490) = local_130;
          uVar10 = *(undefined8 *)(param_2 + 0x4b0);
          uVar9 = *puVar1;
          *(undefined8 *)(param_2 + 0x4b0) = uStack_110;
          *puVar1 = local_118;
          uVar8 = *(undefined8 *)(param_2 + 0x4b8);
          *(undefined8 *)(param_2 + 0x4b8) = local_108;
          *(undefined8 *)(param_2 + 0x4c8) = uStack_f8;
          *(undefined8 *)(param_2 + 0x4c0) = local_100;
          *(undefined8 *)(param_2 + 0x4d8) = uStack_e8;
          *(undefined8 *)(param_2 + 0x4d0) = local_f0;
          *(undefined8 *)(param_2 + 0x4e0) = local_e0;
          *(undefined4 *)(param_2 + 0x4e8) = local_d8;
          local_118 = uVar9;
          uStack_110 = uVar10;
          local_108 = uVar8;
          FUN_00724e4c(lVar2,auStack_d0);
          FUN_00730d48(auStack_5c0);
          uVar7 = (ulong)(iVar6 + 4);
        }
        else {
          uVar7 = (ulong)(iVar6 + 3);
        }
      }
      else {
        uVar7 = (ulong)(iVar6 + 2);
      }
    }
    else {
      uVar7 = (ulong)(iVar6 + 1);
    }
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail(uVar7);
  }
  return;
}


// ==== 0073b43c  FUN_0073b43c  size=688

/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0073b43c(long param_1,long param_2)

{
  long lVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined1 auStack_5c0 [1152];
  long local_140;
  undefined8 local_130;
  long lStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined1 auStack_d0 [104];
  long local_68;
  
  lVar5 = tpidr_el0;
  local_68 = *(long *)(lVar5 + 0x28);
  lVar1 = param_1 + 0xaa0;
  FUN_00739f5c(param_1,param_1 + 0x550,lVar1);
  if (param_1 + 0xff0 != param_2) {
    lVar9 = 0;
    lVar8 = lVar1;
    lVar6 = param_1 + 0xff0;
    do {
      if (*(long *)(lVar6 + 0x498) < *(long *)(lVar8 + 0x498)) {
        FUN_007398bc(auStack_5c0,lVar6);
        local_120 = *(undefined8 *)(lVar6 + 0x4a0);
        lStack_128 = *(long *)(lVar6 + 0x498);
        local_130 = *(undefined8 *)(lVar6 + 0x490);
        local_108 = *(undefined8 *)(lVar6 + 0x4b8);
        uStack_110 = *(undefined8 *)(lVar6 + 0x4b0);
        local_118 = *(undefined8 *)(lVar6 + 0x4a8);
        uStack_f8 = *(undefined8 *)(lVar6 + 0x4c8);
        local_100 = *(undefined8 *)(lVar6 + 0x4c0);
        uStack_e8 = *(undefined8 *)(lVar6 + 0x4d8);
        local_f0 = *(undefined8 *)(lVar6 + 0x4d0);
        local_d8 = *(undefined4 *)(lVar6 + 0x4e8);
        uStack_dc = (undefined4)((ulong)*(undefined8 *)(lVar6 + 0x4e0) >> 0x20);
        local_e0 = (undefined4)*(undefined8 *)(lVar6 + 0x4e0);
        FUN_00724ef0(auStack_d0,lVar6 + 0x4f0);
        lVar8 = lVar9;
        do {
          lVar3 = param_1 + lVar8;
          FUN_0073bc38(lVar3 + 0xff0,lVar1 + lVar8,lVar1 + lVar8 + *(long *)(lVar3 + 0xf20) * 0x120)
          ;
          *(undefined8 *)(lVar3 + 0xf20) = 0;
          puVar2 = (undefined8 *)(lVar3 + 0xf48);
          *(undefined8 *)(lVar3 + 0x1488) = *(undefined8 *)(lVar3 + 0xf38);
          *(undefined8 *)(lVar3 + 0x1480) = *(undefined8 *)(lVar3 + 0xf30);
          *(undefined8 *)(lVar3 + 0x1490) = *(undefined8 *)(lVar3 + 0xf40);
          uVar11 = *puVar2;
          puVar4 = (undefined8 *)(param_1 + 0x1498 + lVar8);
          uVar12 = puVar4[1];
          uVar10 = *puVar4;
          puVar4 = (undefined8 *)(param_1 + 0x1498 + lVar8);
          puVar4[1] = *(undefined8 *)(lVar3 + 0xf50);
          *puVar4 = uVar11;
          *(undefined8 *)(lVar3 + 0xf50) = uVar12;
          *puVar2 = uVar10;
          uVar11 = *(undefined8 *)(lVar3 + 0xf58);
          *(undefined8 *)(lVar3 + 0xf58) = *(undefined8 *)(lVar3 + 0x14a8);
          *(undefined8 *)(lVar3 + 0x14a8) = uVar11;
          *(undefined8 *)(lVar3 + 0x14d0) = *(undefined8 *)(lVar3 + 0xf80);
          *(undefined8 *)(lVar3 + 0x14b8) = *(undefined8 *)(lVar3 + 0xf68);
          *(undefined8 *)(lVar3 + 0x14b0) = *(undefined8 *)(lVar3 + 0xf60);
          *(undefined8 *)(lVar3 + 0x14c8) = *(undefined8 *)(lVar3 + 0xf78);
          *(undefined8 *)(lVar3 + 0x14c0) = *(undefined8 *)(lVar3 + 0xf70);
          *(undefined4 *)(lVar3 + 0x14d8) = *(undefined4 *)(lVar3 + 0xf88);
          FUN_00724e4c(param_1 + 0x14e0 + lVar8,lVar3 + 0xf90);
          lVar7 = param_1;
          if (lVar8 == -0xaa0) goto LAB_0073b4dc;
          lVar8 = lVar8 + -0x550;
        } while (lStack_128 < *(long *)(lVar3 + 0x9e8));
        lVar7 = param_1 + lVar8 + 0xff0;
LAB_0073b4dc:
        FUN_0073bc38(lVar7,auStack_5c0,auStack_5c0 + local_140 * 0x120);
        local_140 = 0;
        *(undefined8 *)(lVar3 + 0xf40) = local_120;
        *(long *)(lVar3 + 0xf38) = lStack_128;
        *(undefined8 *)(lVar3 + 0xf30) = local_130;
        uVar12 = *(undefined8 *)(lVar3 + 0xf50);
        uVar10 = *puVar2;
        *(undefined8 *)(lVar3 + 0xf50) = uStack_110;
        *puVar2 = local_118;
        uVar11 = *(undefined8 *)(lVar7 + 0x4b8);
        *(undefined8 *)(lVar7 + 0x4b8) = local_108;
        *(undefined8 *)(lVar3 + 0xf68) = uStack_f8;
        *(undefined8 *)(lVar3 + 0xf60) = local_100;
        *(undefined8 *)(lVar3 + 0xf78) = uStack_e8;
        *(undefined8 *)(lVar3 + 0xf70) = local_f0;
        *(undefined4 *)(lVar7 + 0x4e0) = local_e0;
        *(undefined4 *)(lVar7 + 0x4e4) = uStack_dc;
        *(undefined4 *)(lVar7 + 0x4e8) = local_d8;
        local_108 = uVar11;
        local_118 = uVar10;
        uStack_110 = uVar12;
        FUN_00724e4c(lVar3 + 0xf90,auStack_d0);
        FUN_00730d48(auStack_5c0);
      }
      lVar3 = lVar6 + 0x550;
      lVar9 = lVar9 + 0x550;
      lVar8 = lVar6;
      lVar6 = lVar3;
    } while (lVar3 != param_2);
  }
  if (*(long *)(lVar5 + 0x28) != local_68) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0073b6ec  FUN_0073b6ec  size=812

/* WARNING: Restarted to delay deadcode elimination for space: stack */

ulong FUN_0073b6ec(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  long lVar3;
  ulong uVar4;
  uint uVar5;
  long lVar6;
  long lVar7;
  uint extraout_w9;
  uint uVar8;
  long extraout_x9;
  long lVar9;
  long lVar10;
  int iVar11;
  long lVar12;
  long lVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined1 auStack_5c0 [1152];
  long local_140;
  undefined8 local_130;
  long lStack_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined1 auStack_d0 [104];
  long local_68;
  
  lVar3 = tpidr_el0;
  local_68 = *(long *)(lVar3 + 0x28);
  lVar6 = param_2 - param_1 >> 4;
  if ((ulong)(lVar6 * -0x303030303030303) < 6) {
                    /* WARNING: Could not recover jumptable at 0x0073b750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*(code *)(&UNK_0073b754 +
                      (ulong)*(ushort *)(&DAT_0041d4cc + lVar6 * -0x606060606060606) * 4))(1);
    return uVar4;
  }
  lVar6 = param_1 + 0xaa0;
  FUN_00739f5c(param_1,param_1 + 0x550,lVar6);
  if (param_1 + 0xff0 == param_2) {
    uVar5 = 1;
    uVar8 = extraout_w9;
  }
  else {
    lVar13 = 0;
    iVar11 = 0;
    lVar9 = param_1 + 0xff0;
    lVar10 = lVar6;
    do {
      lVar7 = lVar9;
      lVar9 = *(long *)(lVar10 + 0x498);
      if (*(long *)(lVar7 + 0x498) < lVar9) {
        FUN_007398bc(auStack_5c0,lVar7);
        local_120 = *(undefined8 *)(lVar7 + 0x4a0);
        lStack_128 = *(long *)(lVar7 + 0x498);
        local_130 = *(undefined8 *)(lVar7 + 0x490);
        local_108 = *(undefined8 *)(lVar7 + 0x4b8);
        uStack_110 = *(undefined8 *)(lVar7 + 0x4b0);
        local_118 = *(undefined8 *)(lVar7 + 0x4a8);
        uStack_f8 = *(undefined8 *)(lVar7 + 0x4c8);
        local_100 = *(undefined8 *)(lVar7 + 0x4c0);
        uStack_e8 = *(undefined8 *)(lVar7 + 0x4d8);
        local_f0 = *(undefined8 *)(lVar7 + 0x4d0);
        local_d8 = *(undefined4 *)(lVar7 + 0x4e8);
        uStack_dc = (undefined4)((ulong)*(undefined8 *)(lVar7 + 0x4e0) >> 0x20);
        local_e0 = (undefined4)*(undefined8 *)(lVar7 + 0x4e0);
        FUN_00724ef0(auStack_d0,lVar7 + 0x4f0);
        lVar9 = lVar13;
        do {
          lVar10 = param_1 + lVar9;
          FUN_0073bc38(lVar10 + 0xff0,lVar6 + lVar9,
                       lVar6 + lVar9 + *(long *)(lVar10 + 0xf20) * 0x120);
          *(undefined8 *)(lVar10 + 0xf20) = 0;
          puVar1 = (undefined8 *)(lVar10 + 0xf48);
          *(undefined8 *)(lVar10 + 0x1488) = *(undefined8 *)(lVar10 + 0xf38);
          *(undefined8 *)(lVar10 + 0x1480) = *(undefined8 *)(lVar10 + 0xf30);
          *(undefined8 *)(lVar10 + 0x1490) = *(undefined8 *)(lVar10 + 0xf40);
          uVar15 = *puVar1;
          puVar2 = (undefined8 *)(param_1 + 0x1498 + lVar9);
          uVar16 = puVar2[1];
          uVar14 = *puVar2;
          puVar2 = (undefined8 *)(param_1 + 0x1498 + lVar9);
          puVar2[1] = *(undefined8 *)(lVar10 + 0xf50);
          *puVar2 = uVar15;
          *(undefined8 *)(lVar10 + 0xf50) = uVar16;
          *puVar1 = uVar14;
          uVar15 = *(undefined8 *)(lVar10 + 0xf58);
          *(undefined8 *)(lVar10 + 0xf58) = *(undefined8 *)(lVar10 + 0x14a8);
          *(undefined8 *)(lVar10 + 0x14a8) = uVar15;
          *(undefined8 *)(lVar10 + 0x14d0) = *(undefined8 *)(lVar10 + 0xf80);
          *(undefined8 *)(lVar10 + 0x14b8) = *(undefined8 *)(lVar10 + 0xf68);
          *(undefined8 *)(lVar10 + 0x14b0) = *(undefined8 *)(lVar10 + 0xf60);
          *(undefined8 *)(lVar10 + 0x14c8) = *(undefined8 *)(lVar10 + 0xf78);
          *(undefined8 *)(lVar10 + 0x14c0) = *(undefined8 *)(lVar10 + 0xf70);
          *(undefined4 *)(lVar10 + 0x14d8) = *(undefined4 *)(lVar10 + 0xf88);
          FUN_00724e4c(param_1 + 0x14e0 + lVar9,lVar10 + 0xf90);
          lVar12 = param_1;
          if (lVar9 == -0xaa0) goto LAB_0073b994;
          lVar9 = lVar9 + -0x550;
        } while (lStack_128 < *(long *)(lVar10 + 0x9e8));
        lVar12 = param_1 + lVar9 + 0xff0;
LAB_0073b994:
        FUN_0073bc38(lVar12,auStack_5c0,auStack_5c0 + local_140 * 0x120);
        local_140 = 0;
        *(undefined8 *)(lVar10 + 0xf40) = local_120;
        *(long *)(lVar10 + 0xf38) = lStack_128;
        *(undefined8 *)(lVar10 + 0xf30) = local_130;
        uVar16 = *(undefined8 *)(lVar10 + 0xf50);
        uVar14 = *puVar1;
        *(undefined8 *)(lVar10 + 0xf50) = uStack_110;
        *puVar1 = local_118;
        uVar15 = *(undefined8 *)(lVar12 + 0x4b8);
        *(undefined8 *)(lVar12 + 0x4b8) = local_108;
        *(undefined8 *)(lVar10 + 0xf68) = uStack_f8;
        *(undefined8 *)(lVar10 + 0xf60) = local_100;
        *(undefined8 *)(lVar10 + 0xf78) = uStack_e8;
        *(undefined8 *)(lVar10 + 0xf70) = local_f0;
        *(undefined4 *)(lVar12 + 0x4e0) = local_e0;
        *(undefined4 *)(lVar12 + 0x4e4) = uStack_dc;
        *(undefined4 *)(lVar12 + 0x4e8) = local_d8;
        local_108 = uVar15;
        local_118 = uVar14;
        uStack_110 = uVar16;
        FUN_00724e4c(lVar10 + 0xf90,auStack_d0);
        iVar11 = iVar11 + 1;
        FUN_00730d48(auStack_5c0);
        lVar9 = extraout_x9;
        if (iVar11 == 8) {
          uVar5 = 0;
          uVar8 = (uint)(lVar7 + 0x550 == param_2);
          goto LAB_0073bc20;
        }
      }
      uVar8 = (uint)lVar9;
      lVar13 = lVar13 + 0x550;
      lVar9 = lVar7 + 0x550;
      lVar10 = lVar7;
    } while (lVar7 + 0x550 != param_2);
    uVar5 = 1;
  }
LAB_0073bc20:
  if (*(long *)(lVar3 + 0x28) == local_68) {
    return (ulong)(uVar5 | uVar8 & 1);
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0073bc38  FUN_0073bc38  size=736

void FUN_0073bc38(long param_1,long param_2,long param_3)

{
  long lVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  ulong uVar5;
  void *pvVar6;
  undefined8 uVar7;
  ulong uVar8;
  ulong uVar9;
  long lVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 uVar31;
  undefined8 uVar32;
  undefined8 uVar33;
  undefined8 uVar34;
  
  uVar9 = *(ulong *)(param_1 + 0x480);
  uVar8 = (param_3 - param_2 >> 5) * -0x71c71c71c71c71c7;
  uVar5 = uVar8;
  if (uVar9 <= uVar8) {
    uVar5 = uVar9;
  }
  if (uVar5 == 0) {
    if (uVar9 == 0) goto LAB_0073be2c;
  }
  else {
    lVar10 = 0;
    uVar12 = uVar5;
    do {
      puVar2 = (undefined4 *)(param_2 + lVar10);
      puVar3 = (undefined4 *)(param_1 + lVar10);
      *puVar3 = *puVar2;
      uVar21 = *(undefined8 *)(puVar2 + 0xe);
      uVar18 = *(undefined8 *)(puVar2 + 0xc);
      uVar15 = *(undefined8 *)(puVar2 + 0x12);
      uVar7 = *(undefined8 *)(puVar2 + 0x10);
      uVar32 = *(undefined8 *)(puVar2 + 6);
      uVar29 = *(undefined8 *)(puVar2 + 4);
      uVar26 = *(undefined8 *)(puVar2 + 10);
      uVar23 = *(undefined8 *)(puVar2 + 8);
      uVar22 = *(undefined8 *)(puVar2 + 0x1e);
      uVar19 = *(undefined8 *)(puVar2 + 0x1c);
      uVar16 = *(undefined8 *)(puVar2 + 0x22);
      uVar13 = *(undefined8 *)(puVar2 + 0x20);
      uVar33 = *(undefined8 *)(puVar2 + 0x16);
      uVar30 = *(undefined8 *)(puVar2 + 0x14);
      uVar27 = *(undefined8 *)(puVar2 + 0x1a);
      uVar24 = *(undefined8 *)(puVar2 + 0x18);
      uVar20 = *(undefined8 *)(puVar3 + 0x1c);
      uVar17 = *(undefined8 *)(puVar3 + 0x22);
      uVar14 = *(undefined8 *)(puVar3 + 0x20);
      uVar28 = *(undefined8 *)(puVar3 + 0x16);
      uVar25 = *(undefined8 *)(puVar3 + 0x14);
      uVar34 = *(undefined8 *)(puVar3 + 0x1a);
      uVar31 = *(undefined8 *)(puVar3 + 0x18);
      *(undefined8 *)(puVar2 + 0x1e) = *(undefined8 *)(puVar3 + 0x1e);
      *(undefined8 *)(puVar2 + 0x1c) = uVar20;
      *(undefined8 *)(puVar2 + 0x22) = uVar17;
      *(undefined8 *)(puVar2 + 0x20) = uVar14;
      *(undefined8 *)(puVar2 + 0x16) = uVar28;
      *(undefined8 *)(puVar2 + 0x14) = uVar25;
      *(undefined8 *)(puVar2 + 0x1a) = uVar34;
      *(undefined8 *)(puVar2 + 0x18) = uVar31;
      uVar20 = *(undefined8 *)(puVar3 + 0xc);
      uVar17 = *(undefined8 *)(puVar3 + 0x12);
      uVar14 = *(undefined8 *)(puVar3 + 0x10);
      uVar34 = *(undefined8 *)(puVar3 + 6);
      uVar31 = *(undefined8 *)(puVar3 + 4);
      uVar28 = *(undefined8 *)(puVar3 + 10);
      uVar25 = *(undefined8 *)(puVar3 + 8);
      *(undefined8 *)(puVar2 + 0xe) = *(undefined8 *)(puVar3 + 0xe);
      *(undefined8 *)(puVar2 + 0xc) = uVar20;
      *(undefined8 *)(puVar2 + 0x12) = uVar17;
      *(undefined8 *)(puVar2 + 0x10) = uVar14;
      *(undefined8 *)(puVar2 + 6) = uVar34;
      *(undefined8 *)(puVar2 + 4) = uVar31;
      *(undefined8 *)(puVar2 + 10) = uVar28;
      *(undefined8 *)(puVar2 + 8) = uVar25;
      *(undefined8 *)(puVar3 + 0xe) = uVar21;
      *(undefined8 *)(puVar3 + 0xc) = uVar18;
      *(undefined8 *)(puVar3 + 0x12) = uVar15;
      *(undefined8 *)(puVar3 + 0x10) = uVar7;
      *(undefined8 *)(puVar3 + 6) = uVar32;
      *(undefined8 *)(puVar3 + 4) = uVar29;
      *(undefined8 *)(puVar3 + 10) = uVar26;
      *(undefined8 *)(puVar3 + 8) = uVar23;
      *(undefined8 *)(puVar3 + 0x1e) = uVar22;
      *(undefined8 *)(puVar3 + 0x1c) = uVar19;
      *(undefined8 *)(puVar3 + 0x22) = uVar16;
      *(undefined8 *)(puVar3 + 0x20) = uVar13;
      *(undefined8 *)(puVar3 + 0x16) = uVar33;
      *(undefined8 *)(puVar3 + 0x14) = uVar30;
      *(undefined8 *)(puVar3 + 0x1a) = uVar27;
      *(undefined8 *)(puVar3 + 0x18) = uVar24;
      uVar7 = *(undefined8 *)(puVar2 + 0x24);
      *(undefined8 *)(puVar2 + 0x24) = *(undefined8 *)(puVar3 + 0x24);
      pvVar6 = *(void **)(puVar3 + 0x3c);
      *(undefined8 *)(puVar3 + 0x24) = uVar7;
      uVar7 = *(undefined8 *)(puVar2 + 0x28);
      *(undefined8 *)(puVar3 + 0x2a) = *(undefined8 *)(puVar2 + 0x2a);
      *(undefined8 *)(puVar3 + 0x28) = uVar7;
      uVar7 = *(undefined8 *)(puVar2 + 0x2c);
      *(undefined8 *)(puVar3 + 0x2e) = *(undefined8 *)(puVar2 + 0x2e);
      *(undefined8 *)(puVar3 + 0x2c) = uVar7;
      uVar7 = *(undefined8 *)(puVar2 + 0x30);
      *(undefined8 *)(puVar3 + 0x32) = *(undefined8 *)(puVar2 + 0x32);
      *(undefined8 *)(puVar3 + 0x30) = uVar7;
      uVar7 = *(undefined8 *)(puVar2 + 0x34);
      *(undefined8 *)(puVar3 + 0x36) = *(undefined8 *)(puVar2 + 0x36);
      *(undefined8 *)(puVar3 + 0x34) = uVar7;
      *(undefined8 *)(puVar3 + 0x38) = *(undefined8 *)(puVar2 + 0x38);
      if (pvVar6 != (void *)0x0) {
        *(void **)(puVar3 + 0x3e) = pvVar6;
        free(pvVar6);
        *(undefined8 *)(puVar3 + 0x3c) = 0;
        *(undefined8 *)(puVar3 + 0x3e) = 0;
        *(undefined8 *)(puVar3 + 0x40) = 0;
      }
      *(undefined8 *)(puVar3 + 0x3c) = *(undefined8 *)(puVar2 + 0x3c);
      *(undefined8 *)(puVar3 + 0x3e) = *(undefined8 *)(puVar2 + 0x3e);
      *(undefined8 *)(puVar3 + 0x40) = *(undefined8 *)(puVar2 + 0x40);
      *(undefined8 *)(puVar2 + 0x3c) = 0;
      *(undefined8 *)(puVar2 + 0x3e) = 0;
      *(undefined8 *)(puVar2 + 0x40) = 0;
      pvVar6 = *(void **)(puVar3 + 0x42);
      if (pvVar6 != (void *)0x0) {
        lVar4 = param_1 + lVar10;
        *(void **)(lVar4 + 0x110) = pvVar6;
        free(pvVar6);
        *(undefined8 *)(lVar4 + 0x108) = 0;
        *(undefined8 *)(lVar4 + 0x110) = 0;
        *(undefined8 *)(lVar4 + 0x118) = 0;
      }
      lVar4 = param_2 + lVar10;
      lVar1 = param_1 + lVar10;
      uVar12 = uVar12 - 1;
      lVar10 = lVar10 + 0x120;
      *(undefined8 *)(puVar3 + 0x42) = *(undefined8 *)(lVar4 + 0x108);
      *(undefined8 *)(lVar1 + 0x110) = *(undefined8 *)(lVar4 + 0x110);
      *(undefined8 *)(lVar1 + 0x118) = *(undefined8 *)(lVar4 + 0x118);
      *(undefined8 *)(lVar4 + 0x108) = 0;
      *(undefined8 *)(lVar4 + 0x110) = 0;
      *(undefined8 *)(lVar4 + 0x118) = 0;
    } while (uVar12 != 0);
    if (*(ulong *)(param_1 + 0x480) <= uVar5) goto LAB_0073be2c;
  }
  puVar11 = (undefined8 *)(param_1 + uVar5 * 0x120 + 0x110);
  uVar12 = uVar5;
  do {
    pvVar6 = (void *)puVar11[-1];
    if (pvVar6 != (void *)0x0) {
      *puVar11 = pvVar6;
      free(pvVar6);
    }
    pvVar6 = (void *)puVar11[-4];
    if (pvVar6 != (void *)0x0) {
      puVar11[-3] = pvVar6;
      free(pvVar6);
    }
    uVar12 = uVar12 + 1;
    puVar11 = puVar11 + 0x24;
  } while (uVar12 < *(ulong *)(param_1 + 0x480));
LAB_0073be2c:
  *(ulong *)(param_1 + 0x480) = uVar8;
  if (uVar9 <= uVar8 && uVar8 - uVar9 != 0) {
    lVar10 = uVar8 - uVar5;
    do {
      puVar2 = (undefined4 *)(param_2 + uVar5 * 0x120);
      puVar3 = (undefined4 *)(param_1 + uVar5 * 0x120);
      lVar10 = lVar10 + -1;
      param_1 = param_1 + 0x120;
      *puVar3 = *puVar2;
      uVar14 = *(undefined8 *)(puVar2 + 0xc);
      uVar13 = *(undefined8 *)(puVar2 + 0x12);
      uVar7 = *(undefined8 *)(puVar2 + 0x10);
      uVar18 = *(undefined8 *)(puVar2 + 6);
      uVar17 = *(undefined8 *)(puVar2 + 4);
      uVar16 = *(undefined8 *)(puVar2 + 10);
      uVar15 = *(undefined8 *)(puVar2 + 8);
      param_2 = param_2 + 0x120;
      *(undefined8 *)(puVar3 + 0xe) = *(undefined8 *)(puVar2 + 0xe);
      *(undefined8 *)(puVar3 + 0xc) = uVar14;
      *(undefined8 *)(puVar3 + 0x12) = uVar13;
      *(undefined8 *)(puVar3 + 0x10) = uVar7;
      *(undefined8 *)(puVar3 + 6) = uVar18;
      *(undefined8 *)(puVar3 + 4) = uVar17;
      *(undefined8 *)(puVar3 + 10) = uVar16;
      *(undefined8 *)(puVar3 + 8) = uVar15;
      uVar14 = *(undefined8 *)(puVar2 + 0x1c);
      uVar13 = *(undefined8 *)(puVar2 + 0x22);
      uVar7 = *(undefined8 *)(puVar2 + 0x20);
      uVar18 = *(undefined8 *)(puVar2 + 0x16);
      uVar17 = *(undefined8 *)(puVar2 + 0x14);
      uVar16 = *(undefined8 *)(puVar2 + 0x1a);
      uVar15 = *(undefined8 *)(puVar2 + 0x18);
      *(undefined8 *)(puVar3 + 0x1e) = *(undefined8 *)(puVar2 + 0x1e);
      *(undefined8 *)(puVar3 + 0x1c) = uVar14;
      *(undefined8 *)(puVar3 + 0x22) = uVar13;
      *(undefined8 *)(puVar3 + 0x20) = uVar7;
      *(undefined8 *)(puVar3 + 0x16) = uVar18;
      *(undefined8 *)(puVar3 + 0x14) = uVar17;
      *(undefined8 *)(puVar3 + 0x1a) = uVar16;
      *(undefined8 *)(puVar3 + 0x18) = uVar15;
      *(undefined8 *)(puVar3 + 0x24) = *(undefined8 *)(puVar2 + 0x24);
      uVar7 = *(undefined8 *)(puVar2 + 0x28);
      *(undefined8 *)(puVar3 + 0x2a) = *(undefined8 *)(puVar2 + 0x2a);
      *(undefined8 *)(puVar3 + 0x28) = uVar7;
      uVar14 = *(undefined8 *)(puVar2 + 0x2c);
      uVar13 = *(undefined8 *)(puVar2 + 0x32);
      uVar7 = *(undefined8 *)(puVar2 + 0x30);
      *(undefined8 *)(puVar3 + 0x2e) = *(undefined8 *)(puVar2 + 0x2e);
      *(undefined8 *)(puVar3 + 0x2c) = uVar14;
      *(undefined8 *)(puVar3 + 0x32) = uVar13;
      *(undefined8 *)(puVar3 + 0x30) = uVar7;
      uVar14 = *(undefined8 *)(puVar2 + 0x36);
      uVar13 = *(undefined8 *)(puVar2 + 0x34);
      uVar7 = *(undefined8 *)(puVar2 + 0x38);
      *(undefined8 *)(puVar3 + 0x3e) = 0;
      *(undefined8 *)(puVar3 + 0x40) = 0;
      *(undefined8 *)(puVar3 + 0x3c) = 0;
      *(undefined8 *)(puVar3 + 0x36) = uVar14;
      *(undefined8 *)(puVar3 + 0x34) = uVar13;
      *(undefined8 *)(puVar3 + 0x38) = uVar7;
      *(undefined8 *)(puVar3 + 0x3c) = *(undefined8 *)(puVar2 + 0x3c);
      *(undefined8 *)(puVar3 + 0x3e) = *(undefined8 *)(puVar2 + 0x3e);
      *(undefined8 *)(puVar3 + 0x40) = *(undefined8 *)(puVar2 + 0x40);
      *(undefined8 *)(puVar2 + 0x3c) = 0;
      *(undefined8 *)(puVar2 + 0x3e) = 0;
      *(undefined8 *)(puVar2 + 0x40) = 0;
      *(undefined8 *)(puVar3 + 0x42) = 0;
      *(undefined8 *)(puVar3 + 0x44) = 0;
      *(undefined8 *)(puVar3 + 0x46) = 0;
      *(undefined8 *)(puVar3 + 0x42) = *(undefined8 *)(puVar2 + 0x42);
      *(undefined8 *)(puVar3 + 0x44) = *(undefined8 *)(puVar2 + 0x44);
      *(undefined8 *)(puVar3 + 0x46) = *(undefined8 *)(puVar2 + 0x46);
      *(undefined8 *)(puVar2 + 0x42) = 0;
      *(undefined8 *)(puVar2 + 0x44) = 0;
      *(undefined8 *)(puVar2 + 0x46) = 0;
    } while (lVar10 != 0);
  }
  return;
}


// ==== 0073bf18  FUN_0073bf18  size=592

void FUN_0073bf18(int param_1,undefined8 *param_2)

{
  bool bVar1;
  long lVar2;
  void *pvVar3;
  undefined8 uVar4;
  void *pvVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  void *pvVar9;
  void *local_e8;
  void *local_e0;
  undefined8 uStack_d8;
  char local_d0;
  void *local_c8;
  void *pvStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined4 local_a8;
  char local_a0;
  undefined7 uStack_9f;
  void *local_98;
  void *pvStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined4 local_78;
  int local_70;
  char local_68 [8];
  void *local_60;
  void *local_58;
  undefined8 local_48;
  undefined4 local_40;
  long local_38;
  
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar7 = 0xffffffee;
  if (param_1 == 0) {
    uVar7 = 0xffffffef;
  }
  local_e0 = (void *)0x0;
  uStack_d8 = 0;
  local_e8 = (void *)0x0;
                    /* try { // try from 0073bf4c to 0073bf57 has its CatchHandler @ 0073c2c0 */
  FUN_007388b4(&local_a0,&local_e8);
                    /* try { // try from 0073bf58 to 0073bf5b has its CatchHandler @ 0073c280 */
  local_88 = FUN_017653d8();
                    /* try { // try from 0073bf60 to 0073bf6f has its CatchHandler @ 0073c24c */
  FUN_007387bc(local_68,&local_a0,uVar7);
  pvVar3 = (void *)CONCAT71(uStack_9f,local_a0);
  if (pvVar3 != (void *)0x0) {
    pvVar5 = pvVar3;
    pvVar9 = local_98;
    if (local_98 != pvVar3) {
      do {
        pvVar9 = (void *)((long)pvVar9 + -0x550);
        FUN_00730d48(pvVar9);
      } while (pvVar3 != pvVar9);
      pvVar5 = (void *)CONCAT71(uStack_9f,local_a0);
    }
    local_98 = pvVar3;
    free(pvVar5);
  }
  pvVar5 = local_e8;
  pvVar3 = local_e0;
  if (local_e8 != (void *)0x0) {
    while (pvVar3 != pvVar5) {
      FUN_00730d48((void *)((long)pvVar3 + -0x550));
      pvVar3 = (void *)((long)pvVar3 + -0x550);
    }
    local_e0 = pvVar5;
    free(local_e8);
  }
  uVar8 = *param_2;
  local_d0 = 0;
  bVar1 = local_68[0] != '\0';
  if (bVar1) {
                    /* try { // try from 0073c000 to 0073c003 has its CatchHandler @ 0073c168 */
    FUN_007388b4(&local_c8,&local_60);
    local_b0 = local_48;
  }
  local_a0 = '\0';
  local_a8 = local_40;
  local_d0 = bVar1;
                    /* try { // try from 0073c020 to 0073c023 has its CatchHandler @ 0073c1c4 */
  piVar6 = (int *)FUN_01765d64();
  uVar4 = local_b8;
  pvVar5 = pvStack_c0;
  pvVar3 = local_c8;
  local_70 = *piVar6;
  local_a0 = local_d0 != '\0';
  if ((bool)local_a0) {
    pvStack_c0 = (void *)0x0;
    local_b8 = 0;
    local_c8 = (void *)0x0;
    pvStack_90 = pvVar5;
    local_98 = pvVar3;
    local_88 = uVar4;
    uStack_80 = local_b0;
    local_d0 = '\0';
  }
  local_78 = local_a8;
                    /* try { // try from 0073c064 to 0073c06f has its CatchHandler @ 0073c170 */
  FUN_00738638(uVar8,&local_a0);
  pvVar3 = local_98;
  if ((local_70 == 0) && (local_a0 != '\0')) {
    pvVar5 = pvStack_90;
    if (local_98 != (void *)0x0) {
      while (pvVar5 != pvVar3) {
        FUN_00730d48((void *)((long)pvVar5 + -0x550));
        pvVar5 = (void *)((long)pvVar5 + -0x550);
      }
      pvStack_90 = pvVar3;
      free(local_98);
    }
    local_a0 = '\0';
  }
  pvVar3 = local_c8;
  if (local_d0 != '\0') {
    pvVar5 = pvStack_c0;
    if (local_c8 != (void *)0x0) {
      while (pvVar5 != pvVar3) {
        FUN_00730d48((void *)((long)pvVar5 + -0x550));
        pvVar5 = (void *)((long)pvVar5 + -0x550);
      }
      pvStack_c0 = pvVar3;
      free(local_c8);
    }
    local_d0 = '\0';
  }
  pvVar3 = local_60;
  if ((local_68[0] != '\0') && (local_60 != (void *)0x0)) {
    while (local_58 != pvVar3) {
      FUN_00730d48((void *)((long)local_58 + -0x550));
      local_58 = (void *)((long)local_58 + -0x550);
    }
    local_58 = pvVar3;
    free(local_60);
  }
  if (*(long *)(lVar2 + 0x28) != local_38) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return;
}


// ==== 0073c304  FUN_0073c304  size=108

undefined8 FUN_0073c304(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long lVar1;
  long *plVar2;
  
  if (param_1 == 1) {
    plVar2 = (long *)param_2[1];
    if ((plVar2 != (long *)0x0) && (lVar1 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar1 == 0)
       ) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      return 0;
    }
  }
  else if (param_1 == 0) {
    *param_3 = *param_2;
    param_3[1] = param_2[1];
    *param_2 = 0;
    param_2[1] = 0;
  }
  return 0;
}


// ==== 0073c370  FUN_0073c370  size=608

uint FUN_0073c370(long param_1,long param_2)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  uint uVar13;
  
  FUN_01910b30(param_1 + 0xc);
  if (*(ulong *)(param_1 + 0x50) < *(ulong *)(param_1 + 0x40)) {
                    /* try { // try from 0073c3a4 to 0073c3a7 has its CatchHandler @ 0073c5e0 */
    uVar3 = FUN_0084afe8();
    uVar5 = (uint)uVar3;
    uVar1 = *(long *)(param_1 + 0x48) + *(long *)(param_1 + 0x50);
    lVar8 = *(long *)(param_1 + 0x38);
    *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
    lVar10 = *(long *)(param_2 + 0x20);
    uVar6 = 0;
    if (*(ulong *)(param_1 + 0x40) <= uVar1) {
      uVar6 = *(ulong *)(param_1 + 0x40);
    }
    lVar9 = uVar1 - uVar6;
    if (lVar10 == 0) {
      *(undefined8 *)(lVar8 + lVar9 * 0x30 + 0x20) = 0;
    }
    else if (param_2 == lVar10) {
      *(long *)(lVar8 + lVar9 * 0x30 + 0x20) = lVar8 + lVar9 * 0x30;
                    /* try { // try from 0073c4d4 to 0073c4d7 has its CatchHandler @ 0073c5d8 */
      (**(code **)(**(long **)(param_2 + 0x20) + 0x18))();
    }
    else {
      *(long *)(lVar8 + lVar9 * 0x30 + 0x20) = lVar10;
      *(undefined8 *)(param_2 + 0x20) = 0;
    }
    if (*(long *)(param_1 + 0x58) == 0) {
      uVar5 = uVar5 | 2;
    }
    else {
      *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + -1;
    }
    uVar13 = (uint)((ulong)uVar3 >> 8) & 0xffffff;
    goto LAB_0073c590;
  }
                    /* try { // try from 0073c3f0 to 0073c3f3 has its CatchHandler @ 0073c5dc */
  uVar3 = FUN_0084afe8();
  iVar2 = *(int *)(param_1 + 8);
  uVar13 = (uint)((ulong)uVar3 >> 8);
  uVar5 = (uint)uVar3;
  if (iVar2 != 0) {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        uVar5 = uVar5 | 1;
      }
      goto LAB_0073c590;
    }
    uVar1 = 0;
    if (*(ulong *)(param_1 + 0x40) <= *(ulong *)(param_1 + 0x48)) {
      uVar1 = *(ulong *)(param_1 + 0x40);
    }
    plVar12 = (long *)(*(long *)(param_1 + 0x38) + (*(ulong *)(param_1 + 0x48) - uVar1) * 0x30);
    plVar11 = plVar12 + 4;
    plVar4 = (long *)*plVar11;
    *plVar11 = 0;
    if (plVar12 == plVar4) {
      pcVar7 = *(code **)(*plVar4 + 0x20);
LAB_0073c530:
      (*pcVar7)();
    }
    else if (plVar4 != (long *)0x0) {
      pcVar7 = *(code **)(*plVar4 + 0x28);
      goto LAB_0073c530;
    }
    lVar8 = *(long *)(param_2 + 0x20);
    if (lVar8 == 0) {
      *plVar11 = 0;
    }
    else if (param_2 == lVar8) {
      *plVar11 = (long)plVar12;
                    /* try { // try from 0073c570 to 0073c577 has its CatchHandler @ 0073c5d4 */
      (**(code **)(**(long **)(param_2 + 0x20) + 0x18))(*(long **)(param_2 + 0x20),plVar12);
    }
    else {
      *plVar11 = lVar8;
      *(undefined8 *)(param_2 + 0x20) = 0;
    }
    uVar1 = *(long *)(param_1 + 0x48) + 1;
    uVar6 = 0;
    if (*(ulong *)(param_1 + 0x40) <= uVar1) {
      uVar6 = *(ulong *)(param_1 + 0x40);
    }
    *(ulong *)(param_1 + 0x48) = uVar1 - uVar6;
    goto LAB_0073c590;
  }
  uVar6 = (*(long *)(param_1 + 0x50) + *(long *)(param_1 + 0x48)) - 1;
  uVar1 = 0;
  if (*(ulong *)(param_1 + 0x40) <= uVar6) {
    uVar1 = *(ulong *)(param_1 + 0x40);
  }
  plVar12 = (long *)(*(long *)(param_1 + 0x38) + (uVar6 - uVar1) * 0x30);
  plVar11 = plVar12 + 4;
  plVar4 = (long *)*plVar11;
  *plVar11 = 0;
  if (plVar12 == plVar4) {
    pcVar7 = *(code **)(*plVar4 + 0x20);
LAB_0073c508:
    (*pcVar7)();
  }
  else if (plVar4 != (long *)0x0) {
    pcVar7 = *(code **)(*plVar4 + 0x28);
    goto LAB_0073c508;
  }
  lVar8 = *(long *)(param_2 + 0x20);
  if (lVar8 == 0) {
    *plVar11 = 0;
  }
  else if (param_2 == lVar8) {
    *plVar11 = (long)plVar12;
                    /* try { // try from 0073c5c4 to 0073c5cb has its CatchHandler @ 0073c5d0 */
    (**(code **)(**(long **)(param_2 + 0x20) + 0x18))(*(long **)(param_2 + 0x20),plVar12);
  }
  else {
    *plVar11 = lVar8;
    *(undefined8 *)(param_2 + 0x20) = 0;
  }
LAB_0073c590:
  FUN_01910b6c(param_1 + 0xc);
  return uVar5 & 0xff | uVar13 << 8;
}


// ==== 0073c5f4  FUN_0073c5f4  size=608

uint FUN_0073c5f4(long param_1,long param_2)

{
  ulong uVar1;
  int iVar2;
  undefined8 uVar3;
  long *plVar4;
  uint uVar5;
  ulong uVar6;
  code *pcVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long *plVar11;
  long *plVar12;
  uint uVar13;
  
  FUN_01910b30(param_1 + 0xc);
  if (*(ulong *)(param_1 + 0x50) < *(ulong *)(param_1 + 0x40)) {
                    /* try { // try from 0073c628 to 0073c62b has its CatchHandler @ 0073c864 */
    uVar3 = FUN_0084afe8();
    uVar5 = (uint)uVar3;
    uVar1 = *(long *)(param_1 + 0x48) + *(long *)(param_1 + 0x50);
    lVar8 = *(long *)(param_1 + 0x38);
    *(long *)(param_1 + 0x50) = *(long *)(param_1 + 0x50) + 1;
    lVar10 = *(long *)(param_2 + 0x20);
    uVar6 = 0;
    if (*(ulong *)(param_1 + 0x40) <= uVar1) {
      uVar6 = *(ulong *)(param_1 + 0x40);
    }
    lVar9 = uVar1 - uVar6;
    if (lVar10 == 0) {
      *(undefined8 *)(lVar8 + lVar9 * 0x30 + 0x20) = 0;
    }
    else if (param_2 == lVar10) {
      *(long *)(lVar8 + lVar9 * 0x30 + 0x20) = lVar8 + lVar9 * 0x30;
                    /* try { // try from 0073c758 to 0073c75b has its CatchHandler @ 0073c85c */
      (**(code **)(**(long **)(param_2 + 0x20) + 0x18))();
    }
    else {
      *(long *)(lVar8 + lVar9 * 0x30 + 0x20) = lVar10;
      *(undefined8 *)(param_2 + 0x20) = 0;
    }
    if (*(long *)(param_1 + 0x58) == 0) {
      uVar5 = uVar5 | 2;
    }
    else {
      *(long *)(param_1 + 0x58) = *(long *)(param_1 + 0x58) + -1;
    }
    uVar13 = (uint)((ulong)uVar3 >> 8) & 0xffffff;
    goto LAB_0073c814;
  }
                    /* try { // try from 0073c674 to 0073c677 has its CatchHandler @ 0073c860 */
  uVar3 = FUN_0084afe8();
  iVar2 = *(int *)(param_1 + 8);
  uVar13 = (uint)((ulong)uVar3 >> 8);
  uVar5 = (uint)uVar3;
  if (iVar2 != 0) {
    if (iVar2 != 1) {
      if (iVar2 == 2) {
        uVar5 = uVar5 | 1;
      }
      goto LAB_0073c814;
    }
    uVar1 = 0;
    if (*(ulong *)(param_1 + 0x40) <= *(ulong *)(param_1 + 0x48)) {
      uVar1 = *(ulong *)(param_1 + 0x40);
    }
    plVar12 = (long *)(*(long *)(param_1 + 0x38) + (*(ulong *)(param_1 + 0x48) - uVar1) * 0x30);
    plVar11 = plVar12 + 4;
    plVar4 = (long *)*plVar11;
    *plVar11 = 0;
    if (plVar12 == plVar4) {
      pcVar7 = *(code **)(*plVar4 + 0x20);
LAB_0073c7b4:
      (*pcVar7)();
    }
    else if (plVar4 != (long *)0x0) {
      pcVar7 = *(code **)(*plVar4 + 0x28);
      goto LAB_0073c7b4;
    }
    lVar8 = *(long *)(param_2 + 0x20);
    if (lVar8 == 0) {
      *plVar11 = 0;
    }
    else if (param_2 == lVar8) {
      *plVar11 = (long)plVar12;
                    /* try { // try from 0073c7f4 to 0073c7fb has its CatchHandler @ 0073c858 */
      (**(code **)(**(long **)(param_2 + 0x20) + 0x18))(*(long **)(param_2 + 0x20),plVar12);
    }
    else {
      *plVar11 = lVar8;
      *(undefined8 *)(param_2 + 0x20) = 0;
    }
    uVar1 = *(long *)(param_1 + 0x48) + 1;
    uVar6 = 0;
    if (*(ulong *)(param_1 + 0x40) <= uVar1) {
      uVar6 = *(ulong *)(param_1 + 0x40);
    }
    *(ulong *)(param_1 + 0x48) = uVar1 - uVar6;
    goto LAB_0073c814;
  }
  uVar6 = (*(long *)(param_1 + 0x50) + *(long *)(param_1 + 0x48)) - 1;
  uVar1 = 0;
  if (*(ulong *)(param_1 + 0x40) <= uVar6) {
    uVar1 = *(ulong *)(param_1 + 0x40);
  }
  plVar12 = (long *)(*(long *)(param_1 + 0x38) + (uVar6 - uVar1) * 0x30);
  plVar11 = plVar12 + 4;
  plVar4 = (long *)*plVar11;
  *plVar11 = 0;
  if (plVar12 == plVar4) {
    pcVar7 = *(code **)(*plVar4 + 0x20);
LAB_0073c78c:
    (*pcVar7)();
  }
  else if (plVar4 != (long *)0x0) {
    pcVar7 = *(code **)(*plVar4 + 0x28);
    goto LAB_0073c78c;
  }
  lVar8 = *(long *)(param_2 + 0x20);
  if (lVar8 == 0) {
    *plVar11 = 0;
  }
  else if (param_2 == lVar8) {
    *plVar11 = (long)plVar12;
                    /* try { // try from 0073c848 to 0073c84f has its CatchHandler @ 0073c854 */
    (**(code **)(**(long **)(param_2 + 0x20) + 0x18))(*(long **)(param_2 + 0x20),plVar12);
  }
  else {
    *plVar11 = lVar8;
    *(undefined8 *)(param_2 + 0x20) = 0;
  }
LAB_0073c814:
  FUN_01910b6c(param_1 + 0xc);
  return uVar5 & 0xff | uVar13 << 8;
}


// ==== 0073c878  FUN_0073c878  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0073c878(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined1 *local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  local_120 = (undefined1 *)&local_130;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_118 = PTR_FUN_01998920;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0073c8f4 to 0073c91f has its CatchHandler @ 0073c964 */
  local_130 = param_5;
  uStack_128 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xf,&local_120,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0073c984  FUN_0073c984  size=48

void FUN_0073c984(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined1 auStack_18 [8];
  
  uVar1 = FUN_0073c9b4(auStack_18,*param_1,param_1[1],param_3);
  *param_3 = uVar1;
  return;
}


// ==== 0073c9b4  FUN_0073c9b4  size=136

undefined8
FUN_0073c9b4(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  byte local_58 [8];
  ulong local_50;
  void *local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  void *local_30;
  ulong uStack_28;
  
  uVar1 = *param_4;
  local_40 = param_2;
  uStack_38 = param_3;
  FUN_0071614c(local_58,&local_40);
  uStack_28 = (ulong)(local_58[0] >> 1);
  local_30 = (void *)((ulong)local_58 | 1);
  if ((local_58[0] & 1) != 0) {
    uStack_28 = local_50;
    local_30 = local_48;
  }
                    /* try { // try from 0073c9f8 to 0073ca17 has its CatchHandler @ 0073ca3c */
  FUN_0068fde8(uVar1,"{}",2,0xd,&local_30,0);
  if ((local_58[0] & 1) != 0) {
    free(local_48);
  }
  return uVar1;
}


// ==== 0073ca58  FUN_0073ca58  size=56

void FUN_0073ca58(long param_1)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  
  plVar1 = (long *)FUN_0068b3fc(0x20);
  *plVar1 = (long)(PTR_DAT_01998790 + 0x10);
  lVar3 = *(long *)(param_1 + 8);
  lVar2 = *(long *)(param_1 + 0x18);
  plVar1[2] = *(long *)(param_1 + 0x10);
  plVar1[1] = lVar3;
  plVar1[3] = lVar2;
  return;
}


// ==== 0073ca90  FUN_0073ca90  size=36

void FUN_0073ca90(long param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  
  *param_2 = (long)(PTR_DAT_01998790 + 0x10);
  lVar2 = *(long *)(param_1 + 0x10);
  lVar1 = *(long *)(param_1 + 8);
  param_2[3] = *(long *)(param_1 + 0x18);
  param_2[2] = lVar2;
  param_2[1] = lVar1;
  return;
}


// ==== 0073cab4  FUN_0073cab4  size=52

void FUN_0073cab4(long param_1,undefined8 *param_2,undefined8 *param_3,undefined1 *param_4)

{
  long *plVar1;
  code *UNRECOVERED_JUMPTABLE;
  
  UNRECOVERED_JUMPTABLE = *(code **)(param_1 + 8);
  plVar1 = (long *)(*(long *)(param_1 + 0x18) + ((long)*(ulong *)(param_1 + 0x10) >> 1));
  if ((*(ulong *)(param_1 + 0x10) & 1) != 0) {
    UNRECOVERED_JUMPTABLE = *(code **)(UNRECOVERED_JUMPTABLE + *plVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x0073cae4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(plVar1,*param_2,param_2[1],*param_3,*param_4);
  return;
}


// ==== 0073cae8  FUN_0073cae8  size=72

long FUN_0073cae8(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) != PTR_s_NSt6__ndk16__bindIMN5viper10Vega_01998928) &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),PTR_s_NSt6__ndk16__bindIMN5viper10Vega_01998928),
     iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0073cb30  FUN_0073cb30  size=12

undefined * FUN_0073cb30(void)

{
  return PTR_DAT_01998930;
}


// ==== 0073cb3c  FUN_0073cb3c  size=236

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0073cb3c(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 *puStack_120;
  undefined *local_118;
  undefined *apuStack_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  puStack_120 = &local_138;
  local_e8 = PTR_DAT_01997348 + 0x10;
  apuStack_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_118 = PTR_FUN_01997438;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0073cbb8 to 0073cbe3 has its CatchHandler @ 0073cc28 */
  local_138 = param_7;
  uStack_130 = param_5;
  local_128 = param_6;
  local_e0 = auStack_c8;
  FUN_0068fde8(apuStack_110,param_3,param_4,0xfd,&uStack_130,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0073cc48  FUN_0073cc48  size=240

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0073cc48(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined1 *local_130;
  undefined *puStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  local_130 = (undefined1 *)&local_140;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  puStack_128 = PTR_FUN_01998920;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0073ccc8 to 0073ccf3 has its CatchHandler @ 0073cd38 */
  local_140 = param_5;
  uStack_138 = param_6;
  local_120 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x3f,&local_130,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0073cd58  FUN_0073cd58  size=400

undefined1  [16]
FUN_0073cd58(long *param_1,long param_2,long *param_3,long param_4,undefined8 param_5,
            undefined8 param_6)

{
  long lVar1;
  long lVar2;
  ulong uVar3;
  long lVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  undefined1 auVar8 [16];
  
  auVar8._8_8_ = param_6;
  auVar8._0_8_ = param_5;
  if (param_4 != param_2) {
    lVar6 = ((long)param_3 - (long)param_1 >> 3) * 0x55 +
            (param_4 - *param_3 >> 4) * -0x5555555555555555 +
            (param_2 - *param_1 >> 4) * 0x5555555555555555;
    while (0 < lVar6) {
      lVar2 = *param_3;
      if (param_4 == lVar2) {
        param_3 = param_3 + -1;
        lVar2 = *param_3;
        param_4 = lVar2 + 0xff0;
      }
      lVar4 = (param_4 - lVar2 >> 4) * -0x5555555555555555;
      lVar7 = param_4 + -0x30;
      lVar5 = lVar6;
      lVar1 = param_4 + lVar6 * -0x30;
      if (lVar4 - lVar6 == 0 || lVar4 < lVar6) {
        lVar5 = lVar4;
        lVar1 = lVar2;
      }
      auVar8 = FUN_0073d120(lVar1,param_4,auVar8._0_8_,auVar8._8_8_,0);
      lVar6 = lVar6 - lVar5;
      param_4 = lVar7;
      if (lVar5 + -1 != 0) {
        uVar3 = (lVar7 - *param_3 >> 4) * -0x5555555555555555 - (lVar5 + -1);
        if ((long)uVar3 < 1) {
          lVar2 = 0x54 - uVar3;
          lVar5 = SUB168(SEXT816(lVar2) * SEXT816(-0x6060606060606061),8);
          param_3 = param_3 + ((lVar5 >> 5) - (lVar5 >> 0x3f));
          param_4 = *param_3 + ((lVar2 / 0x55) * 0x55 - lVar2) * 0x30 + 0xfc0;
        }
        else {
          param_3 = param_3 + uVar3 / 0x55;
          param_4 = *param_3 + (uVar3 % 0x55) * 0x30;
        }
      }
    }
  }
  return auVar8;
}


// ==== 0073cee8  FUN_0073cee8  size=568

undefined1  [16]
FUN_0073cee8(long *param_1,undefined8 *param_2,long *param_3,undefined8 *param_4,long *param_5,
            undefined4 *param_6)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  long lVar9;
  long lVar10;
  long lVar11;
  undefined8 uVar12;
  undefined1 auVar13 [16];
  
  if (param_4 != param_2) {
    lVar9 = ((long)param_3 - (long)param_1 >> 3) * 0x55 +
            ((long)param_4 - *param_3 >> 4) * -0x5555555555555555 +
            ((long)param_2 - *param_1 >> 4) * 0x5555555555555555;
    while (0 < lVar9) {
      lVar11 = ((*param_1 + 0xff0) - (long)param_2 >> 4) * -0x5555555555555555;
      puVar4 = param_2;
      puVar2 = param_2 + lVar9 * 6;
      lVar10 = lVar9;
      if (lVar11 - lVar9 == 0 || lVar11 < lVar9) {
        puVar2 = (undefined8 *)(*param_1 + 0xff0);
        lVar10 = lVar11;
      }
      while (puVar4 != puVar2) {
        lVar6 = ((long)puVar2 - (long)puVar4 >> 4) * -0x5555555555555555;
        lVar11 = (*param_5 - (long)param_6) + 0xff0;
        lVar7 = lVar11 >> 4;
        lVar8 = lVar7 * -0x5555555555555555;
        lVar7 = lVar6 + lVar7 * 0x5555555555555555;
        puVar1 = (undefined8 *)((long)puVar4 + lVar11);
        if (lVar7 == 0 || lVar6 < lVar8) {
          puVar1 = puVar2;
        }
        puVar3 = param_6;
        if (lVar7 == 0 || lVar7 < 0 != SBORROW8(lVar6,lVar8)) {
          lVar8 = lVar6;
        }
        for (; puVar4 != puVar1; puVar4 = puVar4 + 6) {
          *puVar3 = *(undefined4 *)puVar4;
          puVar3[1] = *(undefined4 *)((long)puVar4 + 4);
          uVar12 = puVar4[2];
          *puVar4 = 0xffffffffffffffff;
          *(undefined8 *)(puVar3 + 6) = puVar4[3];
          *(undefined8 *)(puVar3 + 4) = uVar12;
          puVar3[8] = *(undefined4 *)(puVar4 + 4);
          puVar3[9] = *(undefined4 *)((long)puVar4 + 0x24);
          puVar3[10] = *(undefined4 *)(puVar4 + 5);
          puVar3 = puVar3 + 0xc;
        }
        puVar4 = puVar1;
        if (lVar8 != 0) {
          uVar5 = lVar8 + ((long)param_6 - *param_5 >> 4) * -0x5555555555555555;
          if ((long)uVar5 < 1) {
            lVar11 = 0x54 - uVar5;
            lVar7 = SUB168(SEXT816(lVar11) * SEXT816(-0x6060606060606061),8);
            param_5 = param_5 + ((lVar7 >> 5) - (lVar7 >> 0x3f));
            param_6 = (undefined4 *)(*param_5 + ((lVar11 / 0x55) * 0x55 - lVar11) * 0x30 + 0xfc0);
          }
          else {
            param_5 = param_5 + uVar5 / 0x55;
            param_6 = (undefined4 *)(*param_5 + (uVar5 % 0x55) * 0x30);
          }
        }
      }
      lVar9 = lVar9 - lVar10;
      if (lVar10 != 0) {
        uVar5 = lVar10 + ((long)param_2 - *param_1 >> 4) * -0x5555555555555555;
        if ((long)uVar5 < 1) {
          lVar10 = 0x54 - uVar5;
          lVar11 = SUB168(SEXT816(lVar10) * SEXT816(-0x6060606060606061),8);
          param_1 = param_1 + ((lVar11 >> 5) - (lVar11 >> 0x3f));
          param_2 = (undefined8 *)(*param_1 + ((lVar10 / 0x55) * 0x55 - lVar10) * 0x30 + 0xfc0);
        }
        else {
          param_1 = param_1 + uVar5 / 0x55;
          param_2 = (undefined8 *)(*param_1 + (uVar5 % 0x55) * 0x30);
        }
      }
    }
  }
  auVar13._8_8_ = param_6;
  auVar13._0_8_ = param_5;
  return auVar13;
}


// ==== 0073d120  FUN_0073d120  size=448

void FUN_0073d120(long param_1,long param_2,long *param_3,long param_4)

{
  undefined4 *puVar1;
  long lVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long lVar6;
  long lVar7;
  long lVar8;
  undefined8 uVar9;
  
  if (param_2 != param_1) {
    do {
      lVar6 = param_4 - *param_3 >> 4;
      if (param_4 - *param_3 < 0x31) {
        lVar3 = lVar6 * 0x5555555555555555 + 0x55;
        lVar6 = SUB168(SEXT816(lVar3) * SEXT816(-0x6060606060606061),8);
        lVar6 = param_3[(lVar6 >> 5) - (lVar6 >> 0x3f)];
        uVar4 = ((lVar3 / 0x55) * 0x55 - lVar3) + 0x54;
      }
      else {
        uVar4 = lVar6 * -0x5555555555555555 - 1;
        lVar6 = param_3[uVar4 / 0x55];
        uVar4 = uVar4 % 0x55;
      }
      lVar7 = (long)(uVar4 * 0x30 + 0x30) >> 4;
      lVar8 = lVar7 * -0x5555555555555555;
      lVar5 = (param_2 - param_1 >> 4) * -0x5555555555555555;
      lVar3 = lVar5 + lVar7 * 0x5555555555555555;
      lVar2 = lVar8;
      if (lVar3 == 0 || lVar5 < lVar8) {
        lVar2 = lVar5;
      }
      lVar7 = param_2 + lVar7 * -0x10;
      if (lVar3 == 0 || lVar3 < 0 != SBORROW8(lVar5,lVar8)) {
        lVar7 = param_1;
      }
      if (param_2 != lVar7) {
        lVar3 = 0;
        do {
          lVar5 = param_2 + lVar3;
          puVar1 = (undefined4 *)(lVar6 + uVar4 * 0x30 + lVar3);
          lVar3 = lVar3 + -0x30;
          *puVar1 = *(undefined4 *)(lVar5 + -0x30);
          puVar1[1] = *(undefined4 *)(lVar5 + -0x2c);
          uVar9 = *(undefined8 *)(lVar5 + -0x20);
          *(undefined8 *)(lVar5 + -0x30) = 0xffffffffffffffff;
          *(undefined8 *)(puVar1 + 6) = *(undefined8 *)(lVar5 + -0x18);
          *(undefined8 *)(puVar1 + 4) = uVar9;
          puVar1[8] = *(undefined4 *)(lVar5 + -0x10);
          puVar1[9] = *(undefined4 *)(lVar5 + -0xc);
          puVar1[10] = *(undefined4 *)(lVar5 + -8);
        } while (lVar7 - param_2 != lVar3);
      }
      if (lVar2 != 0) {
        uVar4 = (param_4 - *param_3 >> 4) * -0x5555555555555555 - lVar2;
        if ((long)uVar4 < 1) {
          lVar3 = 0x54 - uVar4;
          lVar6 = SUB168(SEXT816(lVar3) * SEXT816(-0x6060606060606061),8);
          param_3 = param_3 + ((lVar6 >> 5) - (lVar6 >> 0x3f));
          param_4 = *param_3 + ((lVar3 / 0x55) * 0x55 - lVar3) * 0x30 + 0xfc0;
        }
        else {
          param_3 = param_3 + uVar4 / 0x55;
          param_4 = *param_3 + (uVar4 % 0x55) * 0x30;
        }
      }
      param_2 = lVar7;
    } while (lVar7 != param_1);
  }
  return;
}


// ==== 0073d2e0  FUN_0073d2e0  size=280

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0073d2e0(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,ulong param_6,undefined8 *param_7,ulong param_8)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 *local_150;
  undefined *puStack_148;
  ulong local_140;
  undefined8 uStack_138;
  undefined1 *local_130;
  undefined *puStack_128;
  ulong local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puStack_148 = PTR_FUN_01998938;
  puVar2 = PTR_DAT_01997348;
  local_130 = (undefined1 *)&local_160;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  uStack_158 = *param_5;
  *param_5 = 0xffffffffffffffff;
  local_160 = *param_7;
  local_f0 = &local_e8;
  *param_7 = 0xffffffffffffffff;
  local_140 = param_6 & 1;
  local_120 = param_8 & 1;
  local_150 = &uStack_158;
  local_e8 = puVar2 + 0x10;
  uStack_138 = 0;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  puStack_128 = puStack_148;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0073d388 to 0073d3b3 has its CatchHandler @ 0073d3f8 */
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x7f7f,&local_150,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0073d418  FUN_0073d418  size=144

void FUN_0073d418(undefined8 param_1,long *param_2,undefined8 *param_3)

{
  long lVar1;
  long lVar2;
  undefined8 uVar3;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  local_60 = 0xffffffff00000000;
  local_40 = 0;
  uStack_28 = 0;
  uStack_58 = 0x100000020000000;
  local_50 = 0;
  local_48 = 0;
  uStack_38 = 0;
  local_30 = 0;
  lVar2 = FUN_006c3a80(&local_60);
  lVar1 = *param_2;
  *param_2 = lVar2;
  param_2[1] = (lVar1 - lVar2) + param_2[1];
  uVar3 = FUN_0073d4a8(&local_60,param_1,param_3);
  *param_3 = uVar3;
  return;
}


// ==== 0073d4a8  FUN_0073d4a8  size=624

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_0073d4a8(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  long lVar2;
  undefined *puVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  int iVar7;
  ulong uVar8;
  undefined8 local_2e0;
  ulong uStack_2d8;
  undefined8 local_2d0;
  ulong uStack_2c8;
  undefined8 local_2c0;
  undefined8 local_2b8;
  ulong local_2b0;
  undefined8 uStack_2a8;
  undefined *local_298;
  undefined1 *local_290;
  undefined8 local_288;
  undefined8 uStack_280;
  undefined1 auStack_278 [504];
  undefined8 local_80;
  undefined8 uStack_78;
  uint local_70;
  long local_58;
  
  puVar3 = PTR_DAT_01997380;
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  local_298 = PTR_DAT_01997380 + 0x10;
  uStack_280 = _UNK_00416128;
  local_288 = _DAT_00416120;
                    /* try { // try from 0073d4fc to 0073d503 has its CatchHandler @ 0073d718 */
  local_290 = auStack_278;
  FUN_0073d740(&local_298,param_2,param_3[3]);
  uVar6 = local_288;
  puVar4 = local_290;
  if ((*(int *)(param_1 + 2) == 0) && (*(int *)(param_1 + 5) == 0)) {
    if ((*(byte *)(param_1 + 1) & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_018809c0(&local_2e0,"invalid type specifier");
    }
    uVar6 = FUN_0069b3f0(*param_3,local_290,local_288,param_1);
    goto LAB_0073d6a8;
  }
  uStack_2d8 = param_1[1];
  local_2e0 = *param_1;
  uStack_2c8 = param_1[3];
  local_2d0 = param_1[2];
  local_2b8 = param_1[5];
  local_2c0 = param_1[4];
  uStack_2a8 = param_1[7];
  local_2b0 = param_1[6];
  if ((int)local_2d0 == 2) {
                    /* try { // try from 0073d580 to 0073d713 has its CatchHandler @ 0073d71c */
    FUN_006b1538(&local_80,param_3,uStack_2c8,local_2c0);
    uVar5 = FUN_00698644(&local_80);
LAB_0073d5e8:
    local_2e0 = CONCAT44(local_2e0._4_4_,uVar5);
  }
  else if ((int)local_2d0 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)uStack_2c8;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(uStack_2c8 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(uStack_2c8 >> 0x1f & 1) & 0xfffffff000000000 | (uStack_2c8 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698644(&local_80);
    goto LAB_0073d5e8;
  }
  if ((int)local_2b8 == 2) {
    FUN_006b1538(&local_80,param_3,local_2b0,uStack_2a8);
    uVar5 = FUN_00698a8c(&local_80);
LAB_0073d684:
    local_2e0 = CONCAT44(uVar5,(undefined4)local_2e0);
  }
  else if ((int)local_2b8 == 1) {
    local_70 = 0;
    uVar8 = param_3[1];
    iVar7 = (int)local_2b0;
    if ((long)uVar8 < 0) {
      if (iVar7 < (int)uVar8) {
        puVar1 = (undefined8 *)(param_3[2] + ((long)(local_2b0 << 0x20) >> 0x1b));
        local_70 = *(uint *)(puVar1 + 2);
        uStack_78 = puVar1[1];
        local_80 = *puVar1;
      }
    }
    else if ((iVar7 < 0xf) &&
            (uVar8 = uVar8 >> ((ulong)(uint)(iVar7 << 2) & 0x3f), local_70 = (uint)uVar8 & 0xf,
            (uVar8 & 0xf) != 0)) {
      puVar1 = (undefined8 *)
               (param_3[2] +
               (-(local_2b0 >> 0x1f & 1) & 0xfffffff000000000 | (local_2b0 & 0xffffffff) << 4));
      uStack_78 = puVar1[1];
      local_80 = *puVar1;
    }
    uVar5 = FUN_00698a8c(&local_80);
    goto LAB_0073d684;
  }
  if ((uStack_2d8 & 0xef) != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_018809c0(&local_80,"invalid type specifier");
  }
  uVar6 = FUN_0069b3f0(*param_3,puVar4,uVar6,&local_2e0);
LAB_0073d6a8:
  local_298 = puVar3 + 0x10;
  if (local_290 != auStack_278) {
    free(local_290);
  }
  if (*(long *)(lVar2 + 0x28) != local_58) {
                    /* WARNING: Subroutine does not return */
    __stack_chk_fail();
  }
  return uVar6;
}


// ==== 0073d740  FUN_0073d740  size=480

void FUN_0073d740(undefined8 *param_1,int *param_2,long param_3)

{
  ulong uVar1;
  undefined8 uVar2;
  long lVar3;
  ulong uVar4;
  long lVar5;
  long *plVar6;
  undefined1 auStack_140 [8];
  undefined1 auStack_138 [8];
  undefined *local_130;
  undefined *apuStack_128 [3];
  undefined4 auStack_110 [2];
  undefined8 local_108 [13];
  undefined8 local_a0;
  undefined4 local_98;
  undefined *local_90 [8];
  undefined8 *local_50;
  long local_48;
  undefined1 auStack_40 [8];
  undefined1 auStack_38 [8];
  
  local_48 = param_3;
  FUN_018f6ed4(local_90);
  local_90[0] = PTR_DAT_01997cc0 + 0x10;
  local_130 = PTR_DAT_01997cc8 + 0x18;
  apuStack_128[0] = PTR_DAT_01997cc8 + 0x40;
                    /* try { // try from 0073d798 to 0073d7a3 has its CatchHandler @ 0073d944 */
  local_50 = param_1;
  FUN_018f68dc(apuStack_128,local_90);
  local_a0 = 0;
  local_98 = 0xffffffff;
  if (param_3 != 0) {
    lVar5 = *(long *)(local_130 + -0x18);
                    /* try { // try from 0073d7bc to 0073d7c7 has its CatchHandler @ 0073d928 */
    FUN_01881648(auStack_140,&local_48);
    lVar3 = (long)apuStack_128 + lVar5 + -8;
                    /* try { // try from 0073d7d0 to 0073d7db has its CatchHandler @ 0073d920 */
    FUN_018f668c(auStack_138,lVar3);
                    /* try { // try from 0073d7dc to 0073d80f has its CatchHandler @ 0073d92c */
    FUN_018f6604(auStack_38,lVar3,auStack_140);
    FUN_0190cce0(auStack_38);
    plVar6 = *(long **)((long)local_108 + lVar5);
    if (plVar6 != (long *)0x0) {
      (**(code **)(*plVar6 + 0x10))(plVar6,auStack_140);
      FUN_0190cccc(auStack_40,plVar6 + 1);
      FUN_0190cce8(plVar6 + 1,auStack_140);
      FUN_0190cce0(auStack_40);
    }
    FUN_0190cce0(auStack_138);
    FUN_0190cce0(auStack_140);
  }
  if (*param_2 == -1) {
    FUN_01910e40(&local_130,"h[null]",7);
  }
  else {
                    /* try { // try from 0073d850 to 0073d8eb has its CatchHandler @ 0073d954 */
    uVar2 = FUN_01910e40(&local_130,&DAT_003b02b6,2);
    uVar2 = FUN_018f8e88(uVar2,*param_2);
    uVar2 = FUN_01910e40(uVar2,", ",2);
    uVar2 = FUN_018f9028(uVar2,param_2[1]);
    FUN_01910e40(uVar2,"]",1);
  }
  lVar3 = *(long *)(local_130 + -0x18);
  *(undefined4 *)((long)auStack_110 + lVar3 + 4) = 5;
  FUN_018f6838((long)apuStack_128 + lVar3 + -8,*(undefined4 *)((long)auStack_110 + lVar3));
  uVar1 = param_1[2];
  uVar4 = param_1[3];
  if (uVar4 < uVar1) {
    (**(code **)*param_1)(param_1,uVar1);
    uVar4 = param_1[3];
  }
  if (uVar1 <= uVar4) {
    uVar4 = uVar1;
  }
  param_1[2] = uVar4;
  FUN_018f88b8(&local_130);
  FUN_018f6ec0(local_90);
  return;
}


// ==== 0073d970  FUN_0073d970  size=268

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0073d970(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 *param_5,undefined8 *param_6)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 *local_130;
  undefined *puStack_128;
  undefined1 *local_120;
  undefined *puStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  local_120 = (undefined1 *)&local_140;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_138 = *param_5;
  local_f0 = &local_e8;
  *param_5 = 0xffffffffffffffff;
  puStack_128 = PTR_FUN_01998938;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  local_140 = *param_6;
  local_130 = &local_138;
  local_e8 = puVar2 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  *param_6 = 0xffffffffffffffff;
  puStack_118 = puStack_128;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0073da0c to 0073da37 has its CatchHandler @ 0073da7c */
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0xff,&local_130,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0073da9c  FUN_0073da9c  size=172

undefined8 * FUN_0073da9c(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 == param_2) {
    FUN_0073e2e4(param_1 + 10,param_2 + 10);
    FUN_016eff80(param_1 + 0x30,param_2 + 0x30);
  }
  else {
    FUN_0073db48(param_1,*param_2,param_2[1]);
    FUN_0073ddec(param_1 + 3,param_2[3],param_2[4]);
    FUN_0073e008(param_1 + 6,param_2[6],param_2[7]);
    FUN_0073e2e4(param_1 + 10,param_2 + 10);
    FUN_006e1e38(param_1 + 0x2a,param_2[0x2a],param_2[0x2b]);
    FUN_0073e470(param_1 + 0x2d,param_2[0x2d],param_2[0x2e]);
    FUN_016eff80(param_1 + 0x30,param_2 + 0x30);
    FUN_0073e690(param_1 + 0x38,param_2[0x38],param_2[0x39]);
  }
  *(undefined1 *)(param_1 + 0x3b) = *(undefined1 *)(param_2 + 0x3b);
  return param_1;
}


// ==== 0073db48  FUN_0073db48  size=676

void FUN_0073db48(undefined8 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  long lVar5;
  undefined4 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  lVar5 = param_1[2];
  puVar6 = (undefined4 *)*param_1;
  uVar10 = ((long)param_3 - (long)param_2 >> 3) * 0x4ec4ec4ec4ec4ec5;
  lVar9 = lVar5 - (long)puVar6 >> 3;
  if (uVar10 < (ulong)(lVar9 * 0x4ec4ec4ec4ec4ec5) || uVar10 + lVar9 * -0x4ec4ec4ec4ec4ec5 == 0) {
    lVar5 = param_1[1] - (long)puVar6 >> 3;
    puVar1 = (undefined4 *)((long)param_2 + (param_1[1] - (long)puVar6));
    puVar2 = puVar1;
    if (uVar10 < (ulong)(lVar5 * 0x4ec4ec4ec4ec4ec5) || uVar10 + lVar5 * -0x4ec4ec4ec4ec4ec5 == 0) {
      puVar2 = param_3;
    }
    if (puVar2 != param_2) {
      do {
        *puVar6 = *param_2;
        puVar6[1] = param_2[1];
        puVar6[2] = param_2[2];
        puVar6[3] = param_2[3];
        uVar8 = *(undefined8 *)(param_2 + 4);
        *(undefined8 *)(puVar6 + 6) = *(undefined8 *)(param_2 + 6);
        *(undefined8 *)(puVar6 + 4) = uVar8;
        uVar8 = *(undefined8 *)(param_2 + 8);
        *(undefined8 *)(puVar6 + 10) = *(undefined8 *)(param_2 + 10);
        *(undefined8 *)(puVar6 + 8) = uVar8;
        puVar6[0xc] = param_2[0xc];
        uVar11 = *(undefined8 *)(param_2 + 0xf);
        uVar8 = *(undefined8 *)(param_2 + 0xd);
        puVar3 = (undefined8 *)((long)param_2 + 0x59);
        uVar12 = *(undefined8 *)((long)param_2 + 0x51);
        uVar14 = *(undefined8 *)(param_2 + 0x13);
        uVar13 = *(undefined8 *)(param_2 + 0x11);
        param_2 = param_2 + 0x1a;
        *(undefined8 *)((long)puVar6 + 0x59) = *puVar3;
        *(undefined8 *)((long)puVar6 + 0x51) = uVar12;
        *(undefined8 *)(puVar6 + 0x13) = uVar14;
        *(undefined8 *)(puVar6 + 0x11) = uVar13;
        *(undefined8 *)(puVar6 + 0xf) = uVar11;
        *(undefined8 *)(puVar6 + 0xd) = uVar8;
        puVar6 = puVar6 + 0x1a;
      } while (param_2 != puVar2);
    }
    if ((ulong)(lVar5 * 0x4ec4ec4ec4ec4ec5) <= uVar10 && uVar10 + lVar5 * -0x4ec4ec4ec4ec4ec5 != 0)
    {
      puVar6 = (undefined4 *)param_1[1];
      while (puVar2 != param_3) {
        *puVar6 = *puVar1;
        uVar8 = *(undefined8 *)(puVar1 + 1);
        puVar6[3] = puVar1[3];
        *(undefined8 *)(puVar6 + 1) = uVar8;
        uVar13 = *(undefined8 *)(puVar1 + 6);
        uVar12 = *(undefined8 *)(puVar1 + 4);
        uVar11 = *(undefined8 *)(puVar1 + 10);
        uVar8 = *(undefined8 *)(puVar1 + 8);
        puVar6[0xc] = puVar1[0xc];
        *(undefined8 *)(puVar6 + 6) = uVar13;
        *(undefined8 *)(puVar6 + 4) = uVar12;
        *(undefined8 *)(puVar6 + 10) = uVar11;
        *(undefined8 *)(puVar6 + 8) = uVar8;
        uVar11 = *(undefined8 *)(puVar1 + 0xf);
        uVar8 = *(undefined8 *)(puVar1 + 0xd);
        uVar12 = *(undefined8 *)((long)puVar1 + 0x51);
        uVar14 = *(undefined8 *)(puVar1 + 0x13);
        uVar13 = *(undefined8 *)(puVar1 + 0x11);
        *(undefined8 *)((long)puVar6 + 0x59) = *(undefined8 *)((long)puVar1 + 0x59);
        *(undefined8 *)((long)puVar6 + 0x51) = uVar12;
        *(undefined8 *)(puVar6 + 0x13) = uVar14;
        *(undefined8 *)(puVar6 + 0x11) = uVar13;
        *(undefined8 *)(puVar6 + 0xf) = uVar11;
        *(undefined8 *)(puVar6 + 0xd) = uVar8;
        puVar6 = puVar6 + 0x1a;
        puVar1 = puVar1 + 0x1a;
        puVar2 = puVar1;
      }
    }
    param_1[1] = puVar6;
    return;
  }
  if (puVar6 != (undefined4 *)0x0) {
    param_1[1] = puVar6;
    free(*(void **)(puVar6 + -2));
    lVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar10 < 0x276276276276277) {
    uVar7 = (lVar5 >> 3) * -0x6276276276276276;
    if (uVar10 <= uVar7) {
      uVar10 = uVar7;
    }
    if (0x13b13b13b13b13a < (ulong)((lVar5 >> 3) * 0x4ec4ec4ec4ec4ec5)) {
      uVar10 = 0x276276276276276;
    }
    if (uVar10 < 0x276276276276277) {
      pvVar4 = malloc(uVar10 * 0x68 + 0x10);
      if (pvVar4 == (void *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = (undefined4 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
        *(void **)(puVar6 + -2) = pvVar4;
      }
      if ((uVar10 != 0) && (puVar6 == (undefined4 *)0x0)) {
        uVar8 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      *param_1 = puVar6;
      param_1[1] = puVar6;
      param_1[2] = puVar6 + uVar10 * 0x1a;
      if (param_2 != param_3) {
        do {
          *puVar6 = *param_2;
          uVar8 = *(undefined8 *)(param_2 + 1);
          puVar6[3] = param_2[3];
          *(undefined8 *)(puVar6 + 1) = uVar8;
          uVar13 = *(undefined8 *)(param_2 + 6);
          uVar12 = *(undefined8 *)(param_2 + 4);
          uVar11 = *(undefined8 *)(param_2 + 10);
          uVar8 = *(undefined8 *)(param_2 + 8);
          puVar6[0xc] = param_2[0xc];
          *(undefined8 *)(puVar6 + 6) = uVar13;
          *(undefined8 *)(puVar6 + 4) = uVar12;
          *(undefined8 *)(puVar6 + 10) = uVar11;
          *(undefined8 *)(puVar6 + 8) = uVar8;
          uVar11 = *(undefined8 *)(param_2 + 0xf);
          uVar8 = *(undefined8 *)(param_2 + 0xd);
          puVar3 = (undefined8 *)((long)param_2 + 0x59);
          uVar12 = *(undefined8 *)((long)param_2 + 0x51);
          uVar14 = *(undefined8 *)(param_2 + 0x13);
          uVar13 = *(undefined8 *)(param_2 + 0x11);
          param_2 = param_2 + 0x1a;
          *(undefined8 *)((long)puVar6 + 0x59) = *puVar3;
          *(undefined8 *)((long)puVar6 + 0x51) = uVar12;
          *(undefined8 *)(puVar6 + 0x13) = uVar14;
          *(undefined8 *)(puVar6 + 0x11) = uVar13;
          *(undefined8 *)(puVar6 + 0xf) = uVar11;
          *(undefined8 *)(puVar6 + 0xd) = uVar8;
          puVar6 = puVar6 + 0x1a;
        } while (param_2 != param_3);
      }
      param_1[1] = puVar6;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 0073ddec  FUN_0073ddec  size=540

void FUN_0073ddec(ulong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 *puVar6;
  ulong uVar7;
  undefined8 uVar8;
  long lVar9;
  ulong uVar10;
  
  uVar5 = param_1[2];
  puVar6 = (undefined8 *)*param_1;
  uVar10 = ((long)param_3 - (long)param_2 >> 4) * -0x5555555555555555;
  lVar9 = (long)(uVar5 - (long)puVar6) >> 4;
  if (uVar10 < (ulong)(lVar9 * -0x5555555555555555) || uVar10 + lVar9 * 0x5555555555555555 == 0) {
    lVar9 = (long)(param_1[1] - (long)puVar6) >> 4;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar6));
    puVar3 = puVar2;
    if (uVar10 < (ulong)(lVar9 * -0x5555555555555555) || uVar10 + lVar9 * 0x5555555555555555 == 0) {
      puVar3 = param_3;
    }
    if (puVar3 != param_2) {
      do {
        *puVar6 = *param_2;
        uVar8 = param_2[2];
        puVar6[3] = param_2[3];
        puVar6[2] = uVar8;
        *(undefined4 *)(puVar6 + 4) = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)((long)puVar6 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
        puVar1 = param_2 + 5;
        param_2 = param_2 + 6;
        *(undefined4 *)(puVar6 + 5) = *(undefined4 *)puVar1;
        puVar6 = puVar6 + 6;
      } while (param_2 != puVar3);
    }
    if ((ulong)(lVar9 * -0x5555555555555555) <= uVar10 && uVar10 + lVar9 * 0x5555555555555555 != 0)
    {
      puVar6 = (undefined8 *)param_1[1];
      while (puVar3 != param_3) {
        *puVar6 = *puVar2;
        uVar8 = puVar2[2];
        puVar6[3] = puVar2[3];
        puVar6[2] = uVar8;
        uVar8 = puVar2[4];
        *(undefined4 *)(puVar6 + 5) = *(undefined4 *)(puVar2 + 5);
        puVar6[4] = uVar8;
        puVar6 = puVar6 + 6;
        puVar2 = puVar2 + 6;
        puVar3 = puVar2;
      }
    }
    param_1[1] = (ulong)puVar6;
    return;
  }
  if (puVar6 != (undefined8 *)0x0) {
    param_1[1] = (ulong)puVar6;
    free((void *)puVar6[-1]);
    uVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar10 < 0x555555555555556) {
    uVar7 = ((long)uVar5 >> 4) * 0x5555555555555556;
    if (uVar10 <= uVar7) {
      uVar10 = uVar7;
    }
    if (0x2aaaaaaaaaaaaa9 < (ulong)(((long)uVar5 >> 4) * -0x5555555555555555)) {
      uVar10 = 0x555555555555555;
    }
    if (uVar10 < 0x555555555555556) {
      pvVar4 = malloc(uVar10 * 0x30 + 0x10);
      if (pvVar4 == (void *)0x0) {
        puVar6 = (undefined8 *)0x0;
      }
      else {
        puVar6 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
        puVar6[-1] = pvVar4;
      }
      if ((uVar10 != 0) && (puVar6 == (undefined8 *)0x0)) {
        uVar8 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar8,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      *param_1 = (ulong)puVar6;
      param_1[1] = (ulong)puVar6;
      param_1[2] = (ulong)(puVar6 + uVar10 * 6);
      if (param_2 != param_3) {
        do {
          *puVar6 = *param_2;
          uVar8 = param_2[2];
          puVar6[3] = param_2[3];
          puVar6[2] = uVar8;
          puVar2 = param_2 + 5;
          uVar8 = param_2[4];
          param_2 = param_2 + 6;
          *(undefined4 *)(puVar6 + 5) = *(undefined4 *)puVar2;
          puVar6[4] = uVar8;
          puVar6 = puVar6 + 6;
        } while (param_2 != param_3);
      }
      param_1[1] = (ulong)puVar6;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 0073e008  FUN_0073e008  size=612

void FUN_0073e008(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
  lVar4 = param_1[2];
  puVar5 = (undefined8 *)*param_1;
  uVar9 = ((long)param_3 - (long)param_2 >> 6) * -0x5555555555555555;
  lVar8 = lVar4 - (long)puVar5 >> 6;
  if (uVar9 < (ulong)(lVar8 * -0x5555555555555555) || uVar9 + lVar8 * 0x5555555555555555 == 0) {
    lVar4 = param_1[1] - (long)puVar5 >> 6;
    puVar1 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar5));
    puVar2 = puVar1;
    if (uVar9 < (ulong)(lVar4 * -0x5555555555555555) || uVar9 + lVar4 * 0x5555555555555555 == 0) {
      puVar2 = param_3;
    }
    if (puVar2 != param_2) {
      do {
        uVar6 = *param_2;
        puVar5[1] = param_2[1];
        *puVar5 = uVar6;
        uVar6 = param_2[2];
        puVar5[3] = param_2[3];
        puVar5[2] = uVar6;
        *(undefined4 *)(puVar5 + 4) = *(undefined4 *)(param_2 + 4);
        *(undefined4 *)((long)puVar5 + 0x24) = *(undefined4 *)((long)param_2 + 0x24);
        *(undefined4 *)(puVar5 + 5) = *(undefined4 *)(param_2 + 5);
        uVar6 = param_2[6];
        puVar5[7] = param_2[7];
        puVar5[6] = uVar6;
        uVar6 = param_2[8];
        puVar5[9] = param_2[9];
        puVar5[8] = uVar6;
        uVar6 = param_2[10];
        puVar5[0xb] = param_2[0xb];
        puVar5[10] = uVar6;
        uVar6 = param_2[0xc];
        puVar5[0xd] = param_2[0xd];
        puVar5[0xc] = uVar6;
        uVar6 = param_2[0xe];
        puVar5[0xf] = param_2[0xf];
        puVar5[0xe] = uVar6;
        uVar6 = param_2[0x10];
        puVar5[0x11] = param_2[0x11];
        puVar5[0x10] = uVar6;
        uVar6 = param_2[0x12];
        puVar5[0x13] = param_2[0x13];
        puVar5[0x12] = uVar6;
        uVar6 = param_2[0x14];
        puVar5[0x15] = param_2[0x15];
        puVar5[0x14] = uVar6;
        puVar3 = param_2 + 0x17;
        uVar6 = param_2[0x16];
        param_2 = param_2 + 0x18;
        puVar5[0x17] = *puVar3;
        puVar5[0x16] = uVar6;
        puVar5 = puVar5 + 0x18;
      } while (param_2 != puVar2);
    }
    if ((ulong)(lVar4 * -0x5555555555555555) <= uVar9 && uVar9 + lVar4 * 0x5555555555555555 != 0) {
      puVar5 = (undefined8 *)param_1[1];
      while (puVar2 != param_3) {
        uVar6 = *puVar1;
        puVar5[1] = puVar1[1];
        *puVar5 = uVar6;
        uVar6 = puVar1[2];
        puVar5[3] = puVar1[3];
        puVar5[2] = uVar6;
        uVar6 = puVar1[4];
        *(undefined4 *)(puVar5 + 5) = *(undefined4 *)(puVar1 + 5);
        puVar5[4] = uVar6;
        uVar11 = puVar1[0xc];
        uVar10 = puVar1[0xf];
        uVar6 = puVar1[0xe];
        uVar13 = puVar1[9];
        uVar12 = puVar1[8];
        uVar15 = puVar1[0xb];
        uVar14 = puVar1[10];
        puVar5[0xd] = puVar1[0xd];
        puVar5[0xc] = uVar11;
        puVar5[0xf] = uVar10;
        puVar5[0xe] = uVar6;
        puVar5[9] = uVar13;
        puVar5[8] = uVar12;
        puVar5[0xb] = uVar15;
        puVar5[10] = uVar14;
        uVar11 = puVar1[0x14];
        uVar10 = puVar1[0x17];
        uVar6 = puVar1[0x16];
        uVar13 = puVar1[0x11];
        uVar12 = puVar1[0x10];
        uVar15 = puVar1[0x13];
        uVar14 = puVar1[0x12];
        puVar5[0x15] = puVar1[0x15];
        puVar5[0x14] = uVar11;
        puVar5[0x17] = uVar10;
        puVar5[0x16] = uVar6;
        puVar5[0x11] = uVar13;
        puVar5[0x10] = uVar12;
        puVar5[0x13] = uVar15;
        puVar5[0x12] = uVar14;
        uVar6 = puVar1[6];
        puVar5[7] = puVar1[7];
        puVar5[6] = uVar6;
        puVar5 = puVar5 + 0x18;
        puVar1 = puVar1 + 0x18;
        puVar2 = puVar1;
      }
    }
    param_1[1] = (long)puVar5;
    return;
  }
  if (puVar5 != (undefined8 *)0x0) {
    param_1[1] = (long)puVar5;
    free((void *)puVar5[-1]);
    lVar4 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0x155555555555556) {
    uVar7 = (lVar4 >> 6) * 0x5555555555555556;
    if (uVar9 <= uVar7) {
      uVar9 = uVar7;
    }
    if (0xaaaaaaaaaaaaa9 < (ulong)((lVar4 >> 6) * -0x5555555555555555)) {
      uVar9 = 0x155555555555555;
    }
    if (uVar9 < 0x155555555555556) {
      puVar5 = (undefined8 *)FUN_0073e26c(param_1 + 2,uVar9);
      *param_1 = (long)puVar5;
      param_1[1] = (long)puVar5;
      param_1[2] = (long)(puVar5 + uVar9 * 0x18);
      if (param_2 != param_3) {
        do {
          uVar6 = *param_2;
          puVar5[1] = param_2[1];
          *puVar5 = uVar6;
          uVar6 = param_2[2];
          puVar5[3] = param_2[3];
          puVar5[2] = uVar6;
          uVar6 = param_2[4];
          *(undefined4 *)(puVar5 + 5) = *(undefined4 *)(param_2 + 5);
          puVar5[4] = uVar6;
          uVar11 = param_2[0xc];
          uVar10 = param_2[0xf];
          uVar6 = param_2[0xe];
          uVar13 = param_2[9];
          uVar12 = param_2[8];
          uVar15 = param_2[0xb];
          uVar14 = param_2[10];
          puVar5[0xd] = param_2[0xd];
          puVar5[0xc] = uVar11;
          puVar5[0xf] = uVar10;
          puVar5[0xe] = uVar6;
          puVar5[9] = uVar13;
          puVar5[8] = uVar12;
          puVar5[0xb] = uVar15;
          puVar5[10] = uVar14;
          uVar11 = param_2[0x14];
          uVar10 = param_2[0x17];
          uVar6 = param_2[0x16];
          uVar13 = param_2[0x11];
          uVar12 = param_2[0x10];
          uVar15 = param_2[0x13];
          uVar14 = param_2[0x12];
          puVar5[0x15] = param_2[0x15];
          puVar5[0x14] = uVar11;
          puVar5[0x17] = uVar10;
          puVar5[0x16] = uVar6;
          puVar5[0x11] = uVar13;
          puVar5[0x10] = uVar12;
          puVar5[0x13] = uVar15;
          puVar5[0x12] = uVar14;
          puVar1 = param_2 + 7;
          uVar6 = param_2[6];
          param_2 = param_2 + 0x18;
          puVar5[7] = *puVar1;
          puVar5[6] = uVar6;
          puVar5 = puVar5 + 0x18;
        } while (param_2 != param_3);
      }
      param_1[1] = (long)puVar5;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 0073e26c  FUN_0073e26c  size=120

void FUN_0073e26c(undefined8 param_1,ulong param_2)

{
  void *pvVar1;
  void *pvVar2;
  undefined8 uVar3;
  
  if (param_2 < 0x155555555555556) {
    pvVar1 = malloc(param_2 * 0xc0 | 0x10);
    pvVar2 = pvVar1;
    if (pvVar1 != (void *)0x0) {
      pvVar2 = (void *)((long)pvVar1 + 0x10U & 0xfffffffffffffff0);
      *(void **)((long)pvVar2 + -8) = pvVar1;
    }
    if ((param_2 == 0) || (pvVar2 != (void *)0x0)) {
      return;
    }
  }
  uVar3 = FUN_01920e78(8);
  FUN_01923740();
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar3,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 0073e2e4  FUN_0073e2e4  size=396

void FUN_0073e2e4(char *param_1,char *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  if (*param_1 == '\0') {
    if (*param_2 != '\0') {
      uVar2 = *(undefined8 *)(param_2 + 0x10);
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
      *(undefined8 *)(param_1 + 0x10) = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0x20);
      *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
      *(undefined8 *)(param_1 + 0x20) = uVar2;
      uVar2 = *(undefined8 *)(param_2 + 0x30);
      *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
      *(undefined8 *)(param_1 + 0x30) = uVar2;
      uVar4 = *(undefined8 *)(param_2 + 0x70);
      uVar3 = *(undefined8 *)(param_2 + 0x88);
      uVar2 = *(undefined8 *)(param_2 + 0x80);
      uVar8 = *(undefined8 *)(param_2 + 0x58);
      uVar7 = *(undefined8 *)(param_2 + 0x50);
      uVar6 = *(undefined8 *)(param_2 + 0x68);
      uVar5 = *(undefined8 *)(param_2 + 0x60);
      *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
      *(undefined8 *)(param_1 + 0x70) = uVar4;
      *(undefined8 *)(param_1 + 0x88) = uVar3;
      *(undefined8 *)(param_1 + 0x80) = uVar2;
      *(undefined8 *)(param_1 + 0x58) = uVar8;
      *(undefined8 *)(param_1 + 0x50) = uVar7;
      *(undefined8 *)(param_1 + 0x68) = uVar6;
      *(undefined8 *)(param_1 + 0x60) = uVar5;
      uVar4 = *(undefined8 *)(param_2 + 0xb0);
      uVar3 = *(undefined8 *)(param_2 + 200);
      uVar2 = *(undefined8 *)(param_2 + 0xc0);
      uVar8 = *(undefined8 *)(param_2 + 0x98);
      uVar7 = *(undefined8 *)(param_2 + 0x90);
      uVar6 = *(undefined8 *)(param_2 + 0xa8);
      uVar5 = *(undefined8 *)(param_2 + 0xa0);
      *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_2 + 0xb8);
      *(undefined8 *)(param_1 + 0xb0) = uVar4;
      *(undefined8 *)(param_1 + 200) = uVar3;
      *(undefined8 *)(param_1 + 0xc0) = uVar2;
      *(undefined8 *)(param_1 + 0x98) = uVar8;
      *(undefined8 *)(param_1 + 0x90) = uVar7;
      *(undefined8 *)(param_1 + 0xa8) = uVar6;
      *(undefined8 *)(param_1 + 0xa0) = uVar5;
      uVar3 = *(undefined8 *)(param_2 + 0x48);
      uVar2 = *(undefined8 *)(param_2 + 0x40);
      param_1[0xd0] = '\0';
      *(undefined8 *)(param_1 + 0x48) = uVar3;
      *(undefined8 *)(param_1 + 0x40) = uVar2;
      if (param_2[0xd0] != '\0') {
        uVar2 = *(undefined8 *)(param_2 + 0xe0);
        *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_2 + 0xe8);
        *(undefined8 *)(param_1 + 0xe0) = uVar2;
        uVar1 = *(undefined4 *)(param_2 + 0xf8);
        uVar2 = *(undefined8 *)(param_2 + 0xf0);
        param_1[0xd0] = '\x01';
        *(undefined4 *)(param_1 + 0xf8) = uVar1;
        *(undefined8 *)(param_1 + 0xf0) = uVar2;
      }
      *param_1 = '\x01';
    }
  }
  else {
    if (*param_2 == '\0') {
      if (param_1[0xd0] != '\0') {
        param_1[0xd0] = '\0';
      }
      *param_1 = '\0';
      return;
    }
    uVar2 = *(undefined8 *)(param_2 + 0x10);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x10) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_1 + 0x28) = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    *(undefined4 *)(param_1 + 0x30) = *(undefined4 *)(param_2 + 0x30);
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_2 + 0x34);
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_2 + 0x38);
    uVar2 = *(undefined8 *)(param_2 + 0x40);
    *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_2 + 0x48);
    *(undefined8 *)(param_1 + 0x40) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x50);
    *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_2 + 0x58);
    *(undefined8 *)(param_1 + 0x50) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x60);
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0x68);
    *(undefined8 *)(param_1 + 0x60) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x70);
    *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
    *(undefined8 *)(param_1 + 0x70) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x80);
    *(undefined8 *)(param_1 + 0x88) = *(undefined8 *)(param_2 + 0x88);
    *(undefined8 *)(param_1 + 0x80) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0x90);
    *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_2 + 0x98);
    *(undefined8 *)(param_1 + 0x90) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0xa0);
    *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_2 + 0xa8);
    *(undefined8 *)(param_1 + 0xa0) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0xb0);
    *(undefined8 *)(param_1 + 0xb8) = *(undefined8 *)(param_2 + 0xb8);
    *(undefined8 *)(param_1 + 0xb0) = uVar2;
    uVar2 = *(undefined8 *)(param_2 + 0xc0);
    *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_2 + 200);
    *(undefined8 *)(param_1 + 0xc0) = uVar2;
    if (param_1[0xd0] != '\0') {
      if (param_2[0xd0] != '\0') {
        uVar2 = *(undefined8 *)(param_2 + 0xe0);
        *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_2 + 0xe8);
        *(undefined8 *)(param_1 + 0xe0) = uVar2;
        *(undefined4 *)(param_1 + 0xf0) = *(undefined4 *)(param_2 + 0xf0);
        *(undefined4 *)(param_1 + 0xf4) = *(undefined4 *)(param_2 + 0xf4);
        *(undefined4 *)(param_1 + 0xf8) = *(undefined4 *)(param_2 + 0xf8);
        return;
      }
      param_1[0xd0] = '\0';
      return;
    }
    if (param_2[0xd0] != '\0') {
      uVar2 = *(undefined8 *)(param_2 + 0xe0);
      *(undefined8 *)(param_1 + 0xe8) = *(undefined8 *)(param_2 + 0xe8);
      *(undefined8 *)(param_1 + 0xe0) = uVar2;
      uVar1 = *(undefined4 *)(param_2 + 0xf8);
      uVar2 = *(undefined8 *)(param_2 + 0xf0);
      param_1[0xd0] = '\x01';
      *(undefined4 *)(param_1 + 0xf8) = uVar1;
      *(undefined8 *)(param_1 + 0xf0) = uVar2;
      return;
    }
  }
  return;
}


// ==== 0073e470  FUN_0073e470  size=544

void FUN_0073e470(ulong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  void *pvVar4;
  ulong uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  ulong uVar8;
  
  uVar5 = param_1[2];
  puVar6 = (undefined8 *)*param_1;
  uVar8 = (long)param_3 - (long)param_2 >> 6;
  if (uVar8 <= (ulong)((long)(uVar5 - (long)puVar6) >> 6)) {
    uVar5 = (long)(param_1[1] - (long)puVar6) >> 6;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar6));
    puVar3 = puVar2;
    if (uVar8 <= uVar5) {
      puVar3 = param_3;
    }
    if (puVar3 != param_2) {
      do {
        *(undefined4 *)puVar6 = *(undefined4 *)param_2;
        *(undefined4 *)((long)puVar6 + 4) = *(undefined4 *)((long)param_2 + 4);
        *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(param_2 + 1);
        *(undefined4 *)((long)puVar6 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
        *(undefined4 *)(puVar6 + 2) = *(undefined4 *)(param_2 + 2);
        *(undefined4 *)((long)puVar6 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
        uVar7 = param_2[4];
        puVar6[5] = param_2[5];
        puVar6[4] = uVar7;
        *(undefined4 *)(puVar6 + 6) = *(undefined4 *)(param_2 + 6);
        puVar1 = (undefined4 *)((long)param_2 + 0x34);
        param_2 = param_2 + 8;
        *(undefined4 *)((long)puVar6 + 0x34) = *puVar1;
        puVar6 = puVar6 + 8;
      } while (param_2 != puVar3);
    }
    if (uVar5 < uVar8) {
      puVar6 = (undefined8 *)param_1[1];
      while (puVar3 != param_3) {
        uVar7 = *puVar2;
        *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(puVar2 + 1);
        *puVar6 = uVar7;
        uVar7 = *(undefined8 *)((long)puVar2 + 0xc);
        *(undefined4 *)((long)puVar6 + 0x14) = *(undefined4 *)((long)puVar2 + 0x14);
        *(undefined8 *)((long)puVar6 + 0xc) = uVar7;
        uVar7 = puVar2[4];
        puVar6[5] = puVar2[5];
        puVar6[4] = uVar7;
        puVar6[6] = puVar2[6];
        puVar6 = puVar6 + 8;
        puVar2 = puVar2 + 8;
        puVar3 = puVar2;
      }
    }
    param_1[1] = (ulong)puVar6;
    return;
  }
  if (puVar6 != (undefined8 *)0x0) {
    param_1[1] = (ulong)puVar6;
    free((void *)puVar6[-1]);
    uVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < (long)param_3 - (long)param_2) {
    if (uVar8 <= (ulong)((long)uVar5 >> 5)) {
      uVar8 = (long)uVar5 >> 5;
    }
    if (0x1fffffffffffffe < (ulong)((long)uVar5 >> 6)) {
      uVar8 = 0x3ffffffffffffff;
    }
    if (uVar8 >> 0x3a == 0) {
      pvVar4 = malloc(uVar8 << 6 | 0x10);
      if (pvVar4 == (void *)0x0) {
        puVar6 = (undefined8 *)0x0;
      }
      else {
        puVar6 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
        puVar6[-1] = pvVar4;
      }
      if ((uVar8 != 0) && (puVar6 == (undefined8 *)0x0)) {
        uVar7 = FUN_01920e78(8);
        FUN_01923740();
                    /* WARNING: Subroutine does not return */
        FUN_01920f9c(uVar7,PTR_DAT_01997c48,PTR_FUN_01997c50);
      }
      *param_1 = (ulong)puVar6;
      param_1[1] = (ulong)puVar6;
      param_1[2] = (ulong)(puVar6 + uVar8 * 8);
      if (param_2 != param_3) {
        do {
          uVar7 = *param_2;
          *(undefined4 *)(puVar6 + 1) = *(undefined4 *)(param_2 + 1);
          *puVar6 = uVar7;
          uVar7 = *(undefined8 *)((long)param_2 + 0xc);
          *(undefined4 *)((long)puVar6 + 0x14) = *(undefined4 *)((long)param_2 + 0x14);
          *(undefined8 *)((long)puVar6 + 0xc) = uVar7;
          uVar7 = param_2[4];
          puVar6[5] = param_2[5];
          puVar6[4] = uVar7;
          puVar2 = param_2 + 6;
          param_2 = param_2 + 8;
          puVar6[6] = *puVar2;
          puVar6 = puVar6 + 8;
        } while (param_2 != param_3);
      }
      param_1[1] = (ulong)puVar6;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 0073e690  FUN_0073e690  size=780

void FUN_0073e690(ulong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  size_t __n;
  undefined8 uVar1;
  ulong uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  ulong uVar5;
  ulong uVar6;
  undefined8 *puVar7;
  ulong uVar8;
  void *pvVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar2 = param_1[2];
  pvVar9 = (void *)*param_1;
  uVar10 = (long)param_3 - (long)param_2;
  uVar12 = (long)uVar10 >> 3;
  if ((ulong)((long)(uVar2 - (long)pvVar9) >> 3) < uVar12) {
    if (pvVar9 != (void *)0x0) {
      param_1[1] = (ulong)pvVar9;
      free(*(void **)((long)pvVar9 + -8));
      uVar2 = 0;
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (-1 < (long)uVar10) {
      if (uVar12 <= (ulong)((long)uVar2 >> 2)) {
        uVar12 = (long)uVar2 >> 2;
      }
      if (0xffffffffffffffe < (ulong)((long)uVar2 >> 3)) {
        uVar12 = 0x1fffffffffffffff;
      }
      if (uVar12 >> 0x3d == 0) {
        pvVar9 = malloc(uVar12 * 8 + 0x10);
        if (pvVar9 == (void *)0x0) {
          puVar3 = (undefined8 *)0x0;
        }
        else {
          puVar3 = (undefined8 *)((long)pvVar9 + 0x10U & 0xfffffffffffffff0);
          puVar3[-1] = pvVar9;
        }
        if ((uVar12 != 0) && (puVar3 == (undefined8 *)0x0)) {
          uVar1 = FUN_01920e78(8);
          FUN_01923740();
                    /* WARNING: Subroutine does not return */
          FUN_01920f9c(uVar1,PTR_DAT_01997c48,PTR_FUN_01997c50);
        }
        *param_1 = (ulong)puVar3;
        param_1[1] = (ulong)puVar3;
        param_1[2] = (ulong)(puVar3 + uVar12);
        if (param_2 != param_3) {
          uVar12 = uVar10 - 8;
          if ((0x17 < uVar12) &&
             (((undefined8 *)((long)param_2 + (uVar12 & 0xfffffffffffffff8) + 8) <= puVar3 ||
              ((undefined8 *)((long)puVar3 + (uVar10 & 0xfffffffffffffff8)) <= param_2)))) {
            uVar12 = (uVar12 >> 3) + 1;
            uVar10 = uVar12 & 0x3ffffffffffffffc;
            puVar7 = param_2 + 2;
            puVar4 = puVar3 + uVar10;
            param_2 = param_2 + uVar10;
            puVar3 = puVar3 + 2;
            uVar2 = uVar10;
            do {
              puVar11 = puVar7 + -1;
              uVar1 = puVar7[-2];
              uVar14 = puVar7[1];
              uVar13 = *puVar7;
              puVar7 = puVar7 + 4;
              uVar2 = uVar2 - 4;
              puVar3[-1] = *puVar11;
              puVar3[-2] = uVar1;
              puVar3[1] = uVar14;
              *puVar3 = uVar13;
              puVar3 = puVar3 + 4;
            } while (uVar2 != 0);
            puVar3 = puVar4;
            if (uVar12 == uVar10) goto LAB_0073e94c;
          }
          do {
            puVar4 = param_2 + 1;
            puVar7 = puVar3 + 1;
            *puVar3 = *param_2;
            puVar3 = puVar7;
            param_2 = puVar4;
          } while (param_3 != puVar4);
        }
        goto LAB_0073e94c;
      }
    }
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  uVar2 = param_1[1];
  uVar10 = uVar2 - (long)pvVar9;
  puVar7 = (undefined8 *)((long)param_2 + uVar10);
  puVar4 = puVar7;
  if (uVar12 <= (ulong)((long)uVar10 >> 3)) {
    puVar4 = param_3;
  }
  __n = (long)puVar4 - (long)param_2;
  if (__n != 0) {
    memmove(pvVar9,param_2,__n);
  }
  if (uVar12 <= (ulong)((long)uVar10 >> 3)) {
    puVar3 = (undefined8 *)((long)pvVar9 + __n);
LAB_0073e94c:
    param_1[1] = (ulong)puVar3;
    return;
  }
  puVar3 = (undefined8 *)param_1[1];
  if (puVar4 == param_3) goto LAB_0073e94c;
  uVar12 = uVar10;
  if ((long)uVar10 < 0) {
    uVar12 = 0xffffffffffffffff;
  }
  uVar2 = (long)pvVar9 - uVar2;
  if (0 < (long)uVar12) {
    uVar12 = 1;
  }
  uVar5 = uVar2;
  if ((long)uVar2 <= (long)uVar10) {
    uVar5 = uVar10;
  }
  uVar5 = (long)param_3 + (~(uVar12 * (uVar5 >> 3)) * 8 - (long)param_2);
  if (0x17 < uVar5) {
    uVar8 = uVar10;
    if ((long)uVar10 < 0) {
      uVar8 = 0xffffffffffffffff;
    }
    if (0 < (long)uVar8) {
      uVar8 = 1;
    }
    uVar6 = uVar2;
    if ((long)uVar2 <= (long)uVar10) {
      uVar6 = uVar10;
    }
    uVar8 = uVar8 * (uVar6 >> 3);
    uVar6 = (long)param_3 + (~uVar8 * 8 - (long)param_2) >> 3;
    if ((param_2 + uVar6 + uVar8 + 1 <= puVar3) || (puVar3 + uVar6 + 1 <= puVar7)) {
      if ((long)uVar2 <= (long)uVar10) {
        uVar2 = uVar10;
      }
      uVar10 = (uVar5 >> 3) + 1;
      uVar5 = uVar10 & 0x3ffffffffffffffc;
      puVar4 = puVar3 + uVar5;
      puVar7 = puVar7 + uVar5;
      param_2 = param_2 + uVar12 * (uVar2 >> 3) + 2;
      puVar3 = puVar3 + 2;
      uVar12 = uVar5;
      do {
        puVar11 = param_2 + -1;
        uVar1 = param_2[-2];
        uVar14 = param_2[1];
        uVar13 = *param_2;
        param_2 = param_2 + 4;
        uVar12 = uVar12 - 4;
        puVar3[-1] = *puVar11;
        puVar3[-2] = uVar1;
        puVar3[1] = uVar14;
        *puVar3 = uVar13;
        puVar3 = puVar3 + 4;
      } while (uVar12 != 0);
      puVar3 = puVar4;
      if (uVar10 == uVar5) goto LAB_0073e878;
    }
  }
  do {
    puVar11 = puVar7 + 1;
    puVar4 = puVar3 + 1;
    *puVar3 = *puVar7;
    puVar3 = puVar4;
    puVar7 = puVar11;
  } while (param_3 != puVar11);
LAB_0073e878:
  param_1[1] = (ulong)puVar4;
  return;
}


// ==== 0073e99c  FUN_0073e99c  size=472

void FUN_0073e99c(long param_1,long param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  ulong uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  
  FUN_0073ec88();
                    /* try { // try from 0073e9c0 to 0073e9c7 has its CatchHandler @ 0073ec58 */
  FUN_0073edc4(param_1 + 0x18,param_2 + 0x18);
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  lVar5 = *(long *)(param_2 + 0x38) - *(long *)(param_2 + 0x30);
  if (lVar5 != 0) {
    lVar5 = lVar5 >> 6;
    uVar7 = lVar5 * -0x5555555555555555;
    if (0x155555555555555 < uVar7) {
                    /* try { // try from 0073eb6c to 0073eb73 has its CatchHandler @ 0073ec78 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8((undefined8 *)(param_1 + 0x30));
    }
                    /* try { // try from 0073ea08 to 0073ea0f has its CatchHandler @ 0073ec78 */
    puVar4 = (undefined8 *)FUN_0073e26c(param_1 + 0x40,uVar7);
    *(undefined8 **)(param_1 + 0x30) = puVar4;
    *(undefined8 **)(param_1 + 0x38) = puVar4;
    *(undefined8 **)(param_1 + 0x40) = puVar4 + lVar5 * 8;
    puVar2 = *(undefined8 **)(param_2 + 0x38);
    for (puVar1 = *(undefined8 **)(param_2 + 0x30); puVar1 != puVar2; puVar1 = puVar1 + 0x18) {
      uVar6 = *puVar1;
      puVar4[1] = puVar1[1];
      *puVar4 = uVar6;
      uVar6 = puVar1[2];
      puVar4[3] = puVar1[3];
      puVar4[2] = uVar6;
      uVar6 = puVar1[4];
      *(undefined4 *)(puVar4 + 5) = *(undefined4 *)(puVar1 + 5);
      puVar4[4] = uVar6;
      uVar9 = puVar1[0xc];
      uVar8 = puVar1[0xf];
      uVar6 = puVar1[0xe];
      uVar11 = puVar1[9];
      uVar10 = puVar1[8];
      uVar13 = puVar1[0xb];
      uVar12 = puVar1[10];
      puVar4[0xd] = puVar1[0xd];
      puVar4[0xc] = uVar9;
      puVar4[0xf] = uVar8;
      puVar4[0xe] = uVar6;
      puVar4[9] = uVar11;
      puVar4[8] = uVar10;
      puVar4[0xb] = uVar13;
      puVar4[10] = uVar12;
      uVar9 = puVar1[0x14];
      uVar8 = puVar1[0x17];
      uVar6 = puVar1[0x16];
      uVar11 = puVar1[0x11];
      uVar10 = puVar1[0x10];
      uVar13 = puVar1[0x13];
      uVar12 = puVar1[0x12];
      puVar4[0x15] = puVar1[0x15];
      puVar4[0x14] = uVar9;
      puVar4[0x17] = uVar8;
      puVar4[0x16] = uVar6;
      puVar4[0x11] = uVar11;
      puVar4[0x10] = uVar10;
      puVar4[0x13] = uVar13;
      puVar4[0x12] = uVar12;
      uVar6 = puVar1[6];
      puVar4[7] = puVar1[7];
      puVar4[6] = uVar6;
      puVar4 = puVar4 + 0x18;
    }
    *(undefined8 **)(param_1 + 0x38) = puVar4;
  }
  *(undefined1 *)(param_1 + 0x50) = 0;
  if (*(char *)(param_2 + 0x50) != '\0') {
    uVar6 = *(undefined8 *)(param_2 + 0x60);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_2 + 0x68);
    *(undefined8 *)(param_1 + 0x60) = uVar6;
    uVar6 = *(undefined8 *)(param_2 + 0x70);
    *(undefined8 *)(param_1 + 0x78) = *(undefined8 *)(param_2 + 0x78);
    *(undefined8 *)(param_1 + 0x70) = uVar6;
    uVar6 = *(undefined8 *)(param_2 + 0x80);
    *(undefined4 *)(param_1 + 0x88) = *(undefined4 *)(param_2 + 0x88);
    *(undefined8 *)(param_1 + 0x80) = uVar6;
    uVar9 = *(undefined8 *)(param_2 + 0xc0);
    uVar8 = *(undefined8 *)(param_2 + 0xd8);
    uVar6 = *(undefined8 *)(param_2 + 0xd0);
    uVar13 = *(undefined8 *)(param_2 + 0xa8);
    uVar12 = *(undefined8 *)(param_2 + 0xa0);
    uVar11 = *(undefined8 *)(param_2 + 0xb8);
    uVar10 = *(undefined8 *)(param_2 + 0xb0);
    *(undefined8 *)(param_1 + 200) = *(undefined8 *)(param_2 + 200);
    *(undefined8 *)(param_1 + 0xc0) = uVar9;
    *(undefined8 *)(param_1 + 0xd8) = uVar8;
    *(undefined8 *)(param_1 + 0xd0) = uVar6;
    *(undefined8 *)(param_1 + 0xa8) = uVar13;
    *(undefined8 *)(param_1 + 0xa0) = uVar12;
    *(undefined8 *)(param_1 + 0xb8) = uVar11;
    *(undefined8 *)(param_1 + 0xb0) = uVar10;
    uVar9 = *(undefined8 *)(param_2 + 0x100);
    uVar8 = *(undefined8 *)(param_2 + 0x118);
    uVar6 = *(undefined8 *)(param_2 + 0x110);
    uVar13 = *(undefined8 *)(param_2 + 0xe8);
    uVar12 = *(undefined8 *)(param_2 + 0xe0);
    uVar11 = *(undefined8 *)(param_2 + 0xf8);
    uVar10 = *(undefined8 *)(param_2 + 0xf0);
    *(undefined8 *)(param_1 + 0x108) = *(undefined8 *)(param_2 + 0x108);
    *(undefined8 *)(param_1 + 0x100) = uVar9;
    *(undefined8 *)(param_1 + 0x118) = uVar8;
    *(undefined8 *)(param_1 + 0x110) = uVar6;
    *(undefined8 *)(param_1 + 0xe8) = uVar13;
    *(undefined8 *)(param_1 + 0xe0) = uVar12;
    *(undefined8 *)(param_1 + 0xf8) = uVar11;
    *(undefined8 *)(param_1 + 0xf0) = uVar10;
    uVar8 = *(undefined8 *)(param_2 + 0x98);
    uVar6 = *(undefined8 *)(param_2 + 0x90);
    *(undefined1 *)(param_1 + 0x120) = 0;
    *(undefined8 *)(param_1 + 0x98) = uVar8;
    *(undefined8 *)(param_1 + 0x90) = uVar6;
    if (*(char *)(param_2 + 0x120) != '\0') {
      uVar6 = *(undefined8 *)(param_2 + 0x130);
      *(undefined8 *)(param_1 + 0x138) = *(undefined8 *)(param_2 + 0x138);
      *(undefined8 *)(param_1 + 0x130) = uVar6;
      uVar3 = *(undefined4 *)(param_2 + 0x148);
      uVar6 = *(undefined8 *)(param_2 + 0x140);
      *(undefined1 *)(param_1 + 0x120) = 1;
      *(undefined4 *)(param_1 + 0x148) = uVar3;
      *(undefined8 *)(param_1 + 0x140) = uVar6;
    }
    *(undefined1 *)(param_1 + 0x50) = 1;
  }
                    /* try { // try from 0073eb20 to 0073eb27 has its CatchHandler @ 0073ec30 */
  FUN_0073f12c(param_1 + 0x150,param_2 + 0x150);
                    /* try { // try from 0073eb30 to 0073eb37 has its CatchHandler @ 0073ec10 */
  FUN_0073eed4(param_1 + 0x168,param_2 + 0x168);
                    /* try { // try from 0073eb40 to 0073eb43 has its CatchHandler @ 0073eb98 */
  FUN_016efdb4(param_1 + 0x180,param_2 + 0x180);
                    /* try { // try from 0073eb4c to 0073eb4f has its CatchHandler @ 0073eb74 */
  FUN_0073efd4(param_1 + 0x1c0,param_2 + 0x1c0);
  *(undefined1 *)(param_1 + 0x1d8) = *(undefined1 *)(param_2 + 0x1d8);
  return;
}


// ==== 0073ec88  FUN_0073ec88  size=284

void FUN_0073ec88(ulong *param_1,long *param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = param_2[1] - *param_2;
  if (lVar4 == 0) {
    return;
  }
  if ((ulong)((lVar4 >> 3) * 0x4ec4ec4ec4ec4ec5) < 0x276276276276277) {
    pvVar5 = malloc(lVar4 + 0x10);
    if (pvVar5 != (void *)0x0) {
      puVar1 = (undefined4 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
      *(void **)(puVar1 + -2) = pvVar5;
      if (puVar1 != (undefined4 *)0x0) {
        *param_1 = (ulong)puVar1;
        param_1[1] = (ulong)puVar1;
        param_1[2] = (ulong)(puVar1 + (lVar4 >> 3) * 2);
        puVar3 = (undefined4 *)param_2[1];
        for (puVar2 = (undefined4 *)*param_2; puVar2 != puVar3; puVar2 = puVar2 + 0x1a) {
          *puVar1 = *puVar2;
          uVar6 = *(undefined8 *)(puVar2 + 1);
          puVar1[3] = puVar2[3];
          *(undefined8 *)(puVar1 + 1) = uVar6;
          uVar9 = *(undefined8 *)(puVar2 + 6);
          uVar8 = *(undefined8 *)(puVar2 + 4);
          uVar7 = *(undefined8 *)(puVar2 + 10);
          uVar6 = *(undefined8 *)(puVar2 + 8);
          puVar1[0xc] = puVar2[0xc];
          *(undefined8 *)(puVar1 + 6) = uVar9;
          *(undefined8 *)(puVar1 + 4) = uVar8;
          *(undefined8 *)(puVar1 + 10) = uVar7;
          *(undefined8 *)(puVar1 + 8) = uVar6;
          uVar7 = *(undefined8 *)(puVar2 + 0xf);
          uVar6 = *(undefined8 *)(puVar2 + 0xd);
          uVar8 = *(undefined8 *)((long)puVar2 + 0x51);
          uVar10 = *(undefined8 *)(puVar2 + 0x13);
          uVar9 = *(undefined8 *)(puVar2 + 0x11);
          *(undefined8 *)((long)puVar1 + 0x59) = *(undefined8 *)((long)puVar2 + 0x59);
          *(undefined8 *)((long)puVar1 + 0x51) = uVar8;
          *(undefined8 *)(puVar1 + 0x13) = uVar10;
          *(undefined8 *)(puVar1 + 0x11) = uVar9;
          *(undefined8 *)(puVar1 + 0xf) = uVar7;
          *(undefined8 *)(puVar1 + 0xd) = uVar6;
          puVar1 = puVar1 + 0x1a;
        }
        param_1[1] = (ulong)puVar1;
        return;
      }
    }
    uVar6 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 0073ed84 to 0073eda3 has its CatchHandler @ 0073eda4 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 0073edc4  FUN_0073edc4  size=240

void FUN_0073edc4(ulong *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  void *pvVar5;
  undefined8 uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar4 = param_2[1] - *param_2;
  if (lVar4 == 0) {
    return;
  }
  if ((ulong)((lVar4 >> 4) * -0x5555555555555555) < 0x555555555555556) {
    pvVar5 = malloc(lVar4 + 0x10);
    if (pvVar5 != (void *)0x0) {
      puVar1 = (undefined8 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
      puVar1[-1] = pvVar5;
      if (puVar1 != (undefined8 *)0x0) {
        *param_1 = (ulong)puVar1;
        param_1[1] = (ulong)puVar1;
        param_1[2] = (ulong)(puVar1 + (lVar4 >> 4) * 2);
        puVar3 = (undefined8 *)param_2[1];
        for (puVar2 = (undefined8 *)*param_2; puVar2 != puVar3; puVar2 = puVar2 + 6) {
          *puVar1 = *puVar2;
          uVar6 = puVar2[2];
          puVar1[3] = puVar2[3];
          puVar1[2] = uVar6;
          uVar6 = puVar2[4];
          *(undefined4 *)(puVar1 + 5) = *(undefined4 *)(puVar2 + 5);
          puVar1[4] = uVar6;
          puVar1 = puVar1 + 6;
        }
        param_1[1] = (ulong)puVar1;
        return;
      }
    }
    uVar6 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 0073ee94 to 0073eeb3 has its CatchHandler @ 0073eeb4 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 0073eed4  FUN_0073eed4  size=224

void FUN_0073eed4(ulong *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  ulong uVar4;
  void *pvVar5;
  undefined8 uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  uVar4 = param_2[1] - *param_2;
  if (uVar4 == 0) {
    return;
  }
  if (-1 < (long)uVar4) {
    pvVar5 = malloc(uVar4 | 0x10);
    if (pvVar5 != (void *)0x0) {
      puVar1 = (undefined8 *)((long)pvVar5 + 0x10U & 0xfffffffffffffff0);
      puVar1[-1] = pvVar5;
      if (puVar1 != (undefined8 *)0x0) {
        *param_1 = (ulong)puVar1;
        param_1[1] = (ulong)puVar1;
        param_1[2] = (ulong)(puVar1 + ((long)uVar4 >> 6) * 8);
        puVar3 = (undefined8 *)param_2[1];
        for (puVar2 = (undefined8 *)*param_2; puVar2 != puVar3; puVar2 = puVar2 + 8) {
          uVar6 = *puVar2;
          *(undefined4 *)(puVar1 + 1) = *(undefined4 *)(puVar2 + 1);
          *puVar1 = uVar6;
          uVar6 = *(undefined8 *)((long)puVar2 + 0xc);
          *(undefined4 *)((long)puVar1 + 0x14) = *(undefined4 *)((long)puVar2 + 0x14);
          *(undefined8 *)((long)puVar1 + 0xc) = uVar6;
          uVar6 = puVar2[4];
          puVar1[5] = puVar2[5];
          puVar1[4] = uVar6;
          puVar1[6] = puVar2[6];
          puVar1 = puVar1 + 8;
        }
        param_1[1] = (ulong)puVar1;
        return;
      }
    }
    uVar6 = FUN_01920e78(8);
    FUN_01923740();
                    /* try { // try from 0073ef94 to 0073efb3 has its CatchHandler @ 0073efb4 */
                    /* WARNING: Subroutine does not return */
    FUN_01920f9c(uVar6,PTR_DAT_01997c48,PTR_FUN_01997c50);
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 0073efd4  FUN_0073efd4  size=312

void FUN_0073efd4(ulong *param_1,ulong *param_2)

{
  undefined8 *puVar1;
  long lVar2;
  undefined8 *puVar3;
  void *pvVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 *puVar11;
  ulong uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar2 = param_2[1] - *param_2;
  if (lVar2 == 0) {
    return;
  }
  if (lVar2 < 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01914ba8(param_1);
  }
  pvVar4 = malloc(lVar2 + 0x10);
  if (pvVar4 != (void *)0x0) {
    puVar8 = (undefined8 *)((long)pvVar4 + 0x10U & 0xfffffffffffffff0);
    puVar8[-1] = pvVar4;
    if (puVar8 != (undefined8 *)0x0) {
      *param_1 = (ulong)puVar8;
      param_1[1] = (ulong)puVar8;
      param_1[2] = (ulong)(puVar8 + (lVar2 >> 3));
      puVar6 = (undefined8 *)*param_2;
      puVar1 = (undefined8 *)param_2[1];
      if (puVar6 != puVar1) {
        uVar9 = (long)puVar1 + (-8 - (long)puVar6);
        if ((0x17 < uVar9) &&
           ((lVar2 = (uVar9 & 0xfffffffffffffff8) + 8,
            (undefined8 *)((long)puVar6 + lVar2) <= puVar8 ||
            ((undefined8 *)((long)puVar8 + lVar2) <= puVar6)))) {
          uVar9 = (uVar9 >> 3) + 1;
          uVar10 = uVar9 & 0x3ffffffffffffffc;
          puVar11 = puVar6 + 2;
          puVar7 = puVar8 + uVar10;
          puVar6 = puVar6 + uVar10;
          puVar8 = puVar8 + 2;
          uVar12 = uVar10;
          do {
            puVar3 = puVar11 + -1;
            uVar5 = puVar11[-2];
            uVar14 = puVar11[1];
            uVar13 = *puVar11;
            puVar11 = puVar11 + 4;
            uVar12 = uVar12 - 4;
            puVar8[-1] = *puVar3;
            puVar8[-2] = uVar5;
            puVar8[1] = uVar14;
            *puVar8 = uVar13;
            puVar8 = puVar8 + 4;
          } while (uVar12 != 0);
          puVar8 = puVar7;
          if (uVar9 == uVar10) goto LAB_0073f0cc;
        }
        do {
          puVar11 = puVar6 + 1;
          puVar7 = puVar8 + 1;
          *puVar8 = *puVar6;
          puVar6 = puVar11;
          puVar8 = puVar7;
        } while (puVar1 != puVar11);
      }
LAB_0073f0cc:
      param_1[1] = (ulong)puVar8;
      return;
    }
  }
  uVar5 = FUN_01920e78(8);
  FUN_01923740();
                    /* try { // try from 0073f0ec to 0073f10b has its CatchHandler @ 0073f10c */
                    /* WARNING: Subroutine does not return */
  FUN_01920f9c(uVar5,PTR_DAT_01997c48,PTR_FUN_01997c50);
}


// ==== 0073f12c  FUN_0073f12c  size=132

void FUN_0073f12c(undefined8 *param_1,long *param_2)

{
  long lVar1;
  void *__dest;
  size_t __n;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar1 = param_2[1] - *param_2;
  if (lVar1 != 0) {
    if (lVar1 < 0) {
                    /* try { // try from 0073f1a8 to 0073f1af has its CatchHandler @ 0073f1b0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 0073f158 to 0073f15f has its CatchHandler @ 0073f1b0 */
    __dest = (void *)FUN_0068b3fc(lVar1);
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + (lVar1 >> 3) * 8);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + __n);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 0073f1d0  FUN_0073f1d0  size=712

undefined8 FUN_0073f1d0(undefined8 *param_1,uint *param_2,undefined2 *param_3,undefined8 param_4)

{
  long *plVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined *puVar4;
  uint uVar5;
  uint uVar6;
  long lVar7;
  undefined8 *puVar8;
  ulong uVar9;
  ulong uVar10;
  undefined8 uVar11;
  int iVar12;
  uint local_64;
  
  uVar9 = (ulong)*(uint *)PTR_DAT_01997298;
  if (*(uint *)PTR_DAT_01997298 == 0) {
    uVar9 = FUN_014371e4(PTR_DAT_01997298);
    uVar9 = uVar9 & 0xffffffff;
  }
  puVar4 = PTR_DAT_01998948;
  puVar3 = PTR_DAT_01998940;
  puVar2 = PTR_DAT_019972a0;
  if (0xf < (uint)uVar9) {
    uVar9 = 0x10;
  }
  plVar1 = (long *)(PTR_DAT_01998948 + 0x110);
LAB_0073f26c:
  do {
    uVar5 = *param_2;
    if ((uVar5 >> 7 & 1) != 0) {
      uVar5 = (uint)*param_1;
      *param_2 = uVar5;
      if ((uVar5 >> 7 & 1) != 0) {
        iVar12 = 3;
        do {
          iVar12 = iVar12 + -1;
          if (iVar12 == 0) {
            FUN_006b85dc(param_1,param_2,0x80,1,param_4);
            uVar5 = *param_2;
            break;
          }
          Yield();
          uVar5 = (uint)*param_1;
          *param_2 = uVar5;
        } while ((uVar5 >> 7 & 1) != 0);
      }
    }
    iVar12 = *(int *)puVar3;
    if ((uVar5 & 0xfffffa00) != 0) {
      if (*(long *)(puVar2 + (ulong)(uint)(iVar12 << 2) * 8) != 0) {
        if (*plVar1 == 0) {
          FUN_0147c730(PTR_DAT_01998948,PTR_FUN_01998958,PTR_FUN_01998960);
        }
        (**(code **)(PTR_DAT_01998948 + 0x110))(&local_64,0,0);
        uVar10 = (ulong)local_64;
        local_64 = (uint)(uVar10 & 0xf);
        uVar10 = (ulong)(byte)puVar4[(uVar10 & 0xf) + uVar9 * 0x10];
        if ((*(long *)(puVar2 + uVar10 * 0x20) != 0) &&
           (uVar10 = uVar10 ^ 1, *(long *)(puVar2 + uVar10 * 0x20) != 0)) {
          uVar5 = *param_2;
          goto LAB_0073f2e4;
        }
        iVar12 = (int)uVar10;
        *(int *)puVar3 = iVar12;
        uVar5 = *param_2;
      }
      if ((((uVar5 >> 9 & 1) != 0) ||
          (uVar6 = FUN_0192a4c0(uVar5,uVar5 | 0x200,param_1), uVar6 == uVar5)) ||
         (*param_2 = uVar6, (uVar6 & 0x280) == 0x200)) {
        lVar7 = FUN_0192a580(0,(ulong)param_1 | (ulong)(param_3 == (undefined2 *)0x0),
                             puVar2 + (ulong)(uint)(iVar12 << 2) * 8);
        uVar11 = *param_1;
        *param_2 = (uint)uVar11;
        if (lVar7 == 0) {
          if (param_3 == (undefined2 *)0x0) {
            *(int *)PTR_DAT_01998950 = iVar12;
            if ((*(byte *)((long)param_2 + 1) >> 1 & 1) != 0) {
              return 1;
            }
            uVar10 = FUN_01437120(param_1);
            if ((uVar10 & 1) != 0) goto LAB_0073f26c;
          }
          else {
            if (((uint)uVar11 >> 9 & 1) != 0) {
              *param_3 = 2;
              param_3[1] = (short)iVar12;
              return 1;
            }
            puVar8 = (undefined8 *)FUN_0192a580(param_1,0,puVar2 + (ulong)(uint)(iVar12 << 2) * 8);
            if (puVar8 == param_1) goto LAB_0073f26c;
          }
          uVar5 = FUN_0192a7f0(0xfffff800,param_1);
          if (((uVar5 & 0xfffff810) == 0x810) &&
             (uVar5 = FUN_0192a8b0(0x10,param_1), (uVar5 >> 4 & 1) != 0)) {
            FUN_01609de8(param_1,0x7fffffff,0x10);
          }
        }
      }
      goto LAB_0073f26c;
    }
LAB_0073f2e4:
    uVar6 = FUN_0192a4c0(uVar5,uVar5 + 0x800,param_1);
    if (uVar6 == uVar5) {
      if (param_3 != (undefined2 *)0x0) {
        *param_3 = 1;
      }
      return 1;
    }
    *param_2 = uVar6;
  } while( true );
}


// ==== 0073f498  FUN_0073f498  size=32

undefined * FUN_0073f498(void)

{
  undefined *puVar1;
  undefined *puVar2;
  
  puVar2 = (undefined *)FUN_0084afe8();
  puVar1 = PTR_FUN_01998968;
  if (puVar2 != (undefined *)0x0) {
    puVar1 = puVar2;
  }
  return puVar1;
}


// ==== 0073f4b8  FUN_0073f4b8  size=52

undefined8 FUN_0073f4b8(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  uVar1 = FUN_0147c6f8();
  if (param_1 != (undefined4 *)0x0) {
    *param_1 = uVar1;
  }
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = uVar1;
  }
  return 0;
}


// ==== 0073f4ec  FUN_0073f4ec  size=148

void FUN_0073f4ec(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x20) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 0x10);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 0x10) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x20);
      cVar2 = *(char *)(param_1 + 0x18);
      *(undefined1 *)(param_1 + 0x18) = 0;
      *(undefined8 *)(param_1 + 0x20) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 0073f54c to 0073f553 has its CatchHandler @ 0073f580 */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x20);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x18) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x20);
      }
                    /* try { // try from 0073f56c to 0073f56f has its CatchHandler @ 0073f584 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x20) = 0;
    }
  }
  return;
}


// ==== 0073f588  FUN_0073f588  size=816

void FUN_0073f588(long param_1,ulong *param_2,undefined8 *param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  undefined *puVar3;
  ulong uVar4;
  long lVar5;
  undefined8 *puVar6;
  long lVar7;
  long *plVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  long lVar12;
  undefined8 local_80;
  int local_78 [2];
  undefined8 local_70;
  long *local_68 [3];
  undefined4 local_48 [2];
  
  if (param_3 != (undefined8 *)0x0) {
    local_70 = *param_3;
    piVar1 = (int *)(param_1 + 0x88);
    *param_3 = 0;
    local_78[0] = 1;
    local_80 = 0;
    if (local_78 == piVar1) {
LAB_0073f5fc:
      FUN_018f5594(&local_70);
    }
    else {
      iVar2 = *piVar1;
      *piVar1 = 2;
      if ((iVar2 != 1) || (FUN_018f5594(param_1 + 0x90), local_78[0] == 1)) {
        *(undefined8 *)(param_1 + 0x90) = local_70;
        local_70 = 0;
        *(undefined4 *)(param_1 + 0x88) = 1;
        goto LAB_0073f5fc;
      }
      *piVar1 = local_78[0];
    }
    FUN_018f5594(&local_80);
  }
  plVar8 = (long *)(*param_2 & 0xfffffffffffffffc);
  if ((*param_2 & 1) == 0) {
    if (plVar8 == (long *)0x0) {
      local_68[0] = (long *)0x0;
    }
    else {
      uVar4 = (**(code **)(*plVar8 + 0x28))(plVar8);
      local_68[0] = plVar8;
      if ((uVar4 & 1) == 0) goto LAB_0073f63c;
    }
  }
  else {
LAB_0073f63c:
    local_68[0] = (long *)((ulong)plVar8 | 1);
  }
                    /* try { // try from 0073f64c to 0073f657 has its CatchHandler @ 0073f928 */
  FUN_006ba064(local_48,param_1 + 0x88);
  puVar3 = PTR_PTR_01998560;
  local_48[0] = 6;
  lVar7 = *(long *)(param_4 + 2);
  if (*(long *)(lVar7 + 0xb98) == 0) {
    if (*(long *)(lVar7 + 0xbc8) == 0) {
      if (*(long *)(lVar7 + 0xbf8) == 0) {
        if (*(long *)(lVar7 + 0xc28) == 0) goto LAB_0073f784;
        uVar4 = 3;
      }
      else {
        uVar4 = 2;
      }
    }
    else {
      uVar4 = 1;
    }
  }
  else {
    uVar4 = 0;
  }
  do {
    iVar2 = *param_4;
    iVar10 = (int)uVar4;
    lVar12 = (long)iVar10;
    if (iVar2 == 0) {
LAB_0073f710:
      if (2 < (*(uint *)(puVar3 + 0x10) & 0xf)) {
        lVar5 = lVar7 + lVar12 * 0x30;
        puVar6 = *(undefined8 **)(lVar5 + 0xb98);
                    /* try { // try from 0073f730 to 0073f757 has its CatchHandler @ 0073f92c */
        FUN_0073cc48(puVar3,3,"saveVegaMap scheduleSaveMap uid {} numAddedKeyrigsSinceLastSave = {}"
                     ,0x44,*puVar6,puVar6[1],(long)*(int *)(lVar5 + 0xbb0));
      }
      FUN_0071e024(lVar7,*(undefined8 *)(lVar7 + lVar12 * 0x30 + 0xb98),0);
    }
    else if (iVar2 == 2) {
      lVar5 = lVar7 + lVar12 * 0x30;
      if ((*(char *)(lVar5 + 0xba8) != '\0') && (0 < *(int *)(lVar5 + 0xbb0))) goto LAB_0073f710;
    }
    else {
      if (iVar2 != 1) {
                    /* try { // try from 0073f854 to 0073f86f has its CatchHandler @ 0073f928 */
                    /* WARNING: Subroutine does not return */
        FUN_0069f0f8(0,"Fatal error","Unknown SaveVegaMapOption!",0x1a);
      }
      if (*(char *)(lVar7 + lVar12 * 0x30 + 0xba8) != '\0') goto LAB_0073f710;
    }
    uVar11 = 4;
    if (4 < iVar10 + 1U) {
      uVar11 = iVar10 + 1;
    }
    do {
      uVar9 = uVar11;
      if (uVar11 - 1 == (int)uVar4) break;
      uVar9 = (int)uVar4 + 1;
      uVar4 = (ulong)uVar9;
    } while (*(long *)(lVar7 + uVar4 * 0x30 + 0xb98) == 0);
    uVar4 = (ulong)uVar9;
  } while (uVar9 != 4);
LAB_0073f784:
  local_78[0] = 0;
  uVar4 = *(ulong *)(param_4 + 4);
  plVar8 = (long *)(uVar4 & 0xfffffffffffffffc);
  if ((plVar8 != (long *)0x0) && (param_4[4] = 0, param_4[5] = 0, (uVar4 & 3) == 0)) {
    (**(code **)(*plVar8 + 0x30))();
  }
  lVar7 = *(long *)(param_4 + 8);
  iVar2 = param_4[6];
  *(undefined1 *)(param_4 + 6) = 0;
  param_4[8] = 0;
  param_4[9] = 0;
  if (lVar7 == 0) {
                    /* try { // try from 0073f870 to 0073f873 has its CatchHandler @ 0073f8bc */
    FUN_006b60c0();
  }
  else {
    uVar4 = FUN_00fd844c(lVar7);
    if ((uVar4 & 1) == 0) {
      *(int *)(lVar7 + 0x88) = local_78[0];
      if (local_78[0] == 1) {
        *(undefined8 *)(lVar7 + 0x90) = local_70;
        local_70 = 0;
      }
                    /* try { // try from 0073f7e8 to 0073f7f3 has its CatchHandler @ 0073f8c4 */
      FUN_00fd9030(lVar7,local_68);
      if ((char)iVar2 == '\0') {
        FUN_00fd90b4(lVar7);
      }
                    /* try { // try from 0073f800 to 0073f807 has its CatchHandler @ 0073f8b8 */
      FUN_006bf548(lVar7);
      if (local_78[0] == 1) {
        FUN_018f5594(&local_70);
      }
      plVar8 = (long *)((ulong)local_68[0] & 0xfffffffffffffffc);
      if ((plVar8 != (long *)0x0) &&
         (uVar4 = (ulong)local_68[0] & 3, local_68[0] = (long *)0x0, uVar4 == 0)) {
        (**(code **)(*plVar8 + 0x30))();
      }
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 0073f874 to 0073f877 has its CatchHandler @ 0073f8c4 */
  FUN_006b6160();
}


// ==== 0073f96c  FUN_0073f96c  size=192

undefined8 FUN_0073f96c(int param_1,undefined8 *param_2,undefined8 *param_3)

{
  long *plVar1;
  undefined1 uVar2;
  ulong uVar3;
  long lVar4;
  undefined8 uVar5;
  
  if (param_1 != 1) {
    if (param_1 != 0) {
      return 0;
    }
    *(undefined1 *)(param_3 + 3) = 0;
    param_3[4] = 0;
    if ((param_2[4] != 0) && (uVar3 = FUN_00fd844c(), (uVar3 & 1) == 0)) {
      uVar5 = *param_2;
      param_3[1] = param_2[1];
      *param_3 = uVar5;
      uVar5 = param_2[2];
      param_2[2] = 0;
      param_3[2] = uVar5;
      uVar3 = param_2[2];
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (param_2[2] = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      uVar2 = *(undefined1 *)(param_2 + 3);
      *(undefined1 *)(param_2 + 3) = 0;
      uVar5 = param_2[4];
      param_2[4] = 0;
      lVar4 = param_3[4];
      if (lVar4 != 0) {
        if (*(char *)(param_3 + 3) == '\0') {
          FUN_00fd90b4();
          lVar4 = param_3[4];
        }
                    /* try { // try from 0073fa04 to 0073fa07 has its CatchHandler @ 0073fa2c */
        FUN_006bf548(lVar4);
      }
      *(undefined1 *)(param_3 + 3) = uVar2;
      param_3[4] = uVar5;
    }
  }
  FUN_0073f4ec(param_2);
  return 0;
}


// ==== 0073fa30  FUN_0073fa30  size=228

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0073fa30(undefined8 *param_1,undefined4 param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  long lVar1;
  undefined *puVar2;
  undefined8 local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined *local_110 [2];
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined **local_f0;
  undefined *local_e8;
  undefined1 *local_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined1 auStack_c8 [128];
  long local_48;
  
  puVar2 = PTR_DAT_01997348;
  lVar1 = tpidr_el0;
  local_48 = *(long *)(lVar1 + 0x28);
  local_f0 = &local_e8;
  local_e8 = PTR_DAT_01997348 + 0x10;
  local_110[0] = PTR_DAT_01997350 + 0x10;
  uStack_d0 = _UNK_004125e8;
  local_d8 = _DAT_004125e0;
  uStack_138 = 0;
  uStack_128 = 0;
  uStack_118 = 0;
  local_100 = 0;
  uStack_f8 = 0;
                    /* try { // try from 0073faa4 to 0073facf has its CatchHandler @ 0073fb14 */
  local_140 = param_5;
  local_130 = param_6;
  local_120 = param_7;
  local_e0 = auStack_c8;
  FUN_0068fde8(local_110,param_3,param_4,0x444,&local_140,0);
  thunk_FUN_01849690(param_2,*param_1,param_1[1],local_e0,local_d8);
  local_e8 = puVar2 + 0x10;
  if (local_e0 != auStack_c8) {
    free(local_e0);
  }
  if (*(long *)(lVar1 + 0x28) == local_48) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0073fb34  FUN_0073fb34  size=52

void FUN_0073fb34(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x28);
  *puVar1 = &PTR_FUN_01930ed0;
  uVar2 = *(undefined8 *)(param_1 + 8);
  uVar4 = *(undefined8 *)(param_1 + 0x20);
  uVar3 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar2;
  puVar1[4] = uVar4;
  puVar1[3] = uVar3;
  return;
}


// ==== 0073fb68  FUN_0073fb68  size=32

void FUN_0073fb68(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_2 = &PTR_FUN_01930ed0;
  uVar1 = *(undefined8 *)(param_1 + 0x18);
  uVar3 = *(undefined8 *)(param_1 + 0x10);
  uVar2 = *(undefined8 *)(param_1 + 8);
  param_2[4] = *(undefined8 *)(param_1 + 0x20);
  param_2[3] = uVar1;
  param_2[2] = uVar3;
  param_2[1] = uVar2;
  return;
}


// ==== 0073fb88  FUN_0073fb88  size=192

void FUN_0073fb88(long param_1,undefined8 param_2)

{
  long lVar1;
  uint uVar2;
  undefined8 local_40;
  undefined8 uStack_38;
  
  lVar1 = *(long *)(param_1 + 0x20);
  uVar2 = FUN_009004cc(lVar1 + 0x2708,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10),
                       *(undefined8 *)(param_1 + 0x18),param_2,lVar1 + 0xb80);
  if (*(char *)(lVar1 + 0x38) != '\0') {
    uStack_38 = *(undefined8 *)(param_1 + 0x10);
    local_40 = *(undefined8 *)(param_1 + 8);
    (**(code **)(**(long **)(lVar1 + 0x2c50) + 0x58))(*(long **)(lVar1 + 0x2c50),&local_40);
  }
  if ((uVar2 & 1) == 0 && (PTR_PTR_01998560[0x10] & 0xe) != 0) {
    FUN_00731834(PTR_PTR_01998560,2,"Failed to load map {}",0x15,*(undefined8 *)(param_1 + 8),
                 *(undefined8 *)(param_1 + 0x10));
  }
  FUN_0098a584(lVar1 + 0xb80,param_2,1);
  return;
}


// ==== 0073fc48  FUN_0073fc48  size=72

long FUN_0073fc48(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper10VegaMapper15scheduleLoadMapEN5OSSDK4UuidIN11visiontypes10MapUuidTagEEENS1_7Sensors2v39TimestampIN10perception4slam8UtcClockEEEbE5$_155"
      ) && (iVar1 = strcmp(*(char **)(param_2 + 8),
                           "ZN5viper10VegaMapper15scheduleLoadMapEN5OSSDK4UuidIN11visiontypes10MapUuidTagEEENS1_7Sensors2v39TimestampIN10perception4slam8UtcClockEEEbE5$_155"
                          ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0073fc90  FUN_0073fc90  size=12

undefined ** FUN_0073fc90(void)

{
  return &PTR_PTR_01930f40;
}


// ==== 0073fc9c  FUN_0073fc9c  size=52

void FUN_0073fc9c(long param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  puVar1 = (undefined8 *)FUN_0068b3fc(0x20);
  *puVar1 = &PTR_FUN_01930f60;
  uVar3 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x18);
  puVar1[2] = *(undefined8 *)(param_1 + 0x10);
  puVar1[1] = uVar3;
  puVar1[3] = uVar2;
  return;
}


// ==== 0073fcd0  FUN_0073fcd0  size=32

void FUN_0073fcd0(long param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_2 = &PTR_FUN_01930f60;
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  uVar1 = *(undefined8 *)(param_1 + 8);
  param_2[3] = *(undefined8 *)(param_1 + 0x18);
  param_2[2] = uVar2;
  param_2[1] = uVar1;
  return;
}


// ==== 0073fcf0  FUN_0073fcf0  size=224

void FUN_0073fcf0(long param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  ulong uVar3;
  ulong uVar4;
  long lVar5;
  ulong local_28;
  
  lVar5 = *(long *)(param_1 + 0x18);
  local_28 = (ulong)CONCAT11(*(undefined1 *)(lVar5 + 0x15),*(undefined1 *)(lVar5 + 0x15)) << 0x30 ^
             0x101000000000000;
  uVar3 = FUN_00b47e1c(lVar5 + 0xd0,&local_28,lVar5 + 0x1638);
  if ((uVar3 & 1) == 0) {
    uVar3 = 0;
  }
  else {
    uVar4 = FUN_008ff5b4(lVar5 + 0x2708,*(undefined8 *)(param_1 + 8),*(undefined8 *)(param_1 + 0x10)
                         ,param_2,lVar5 + 0xb80,*(undefined1 *)(lVar5 + 0x56));
    uVar3 = uVar4 & 0xffffffff;
    if ((uVar4 & 1) != 0) goto LAB_0073fd98;
  }
  if ((*(uint *)(PTR_PTR_01998560 + 0x10) & 0xe) != 0) {
    FUN_00731834(PTR_PTR_01998560,2,"Failed to save map {}",0x15,*(undefined8 *)(param_1 + 8),
                 *(undefined8 *)(param_1 + 0x10));
  }
LAB_0073fd98:
  uVar1 = *(undefined8 *)(param_1 + 8);
  uVar2 = *(undefined8 *)(param_1 + 0x10);
  if ((uVar3 & 1) != 0) {
    FUN_00b96d34(lVar5 + 0xb80,uVar1,uVar2);
  }
  FUN_00b96bec(lVar5 + 0xb80,uVar1,uVar2);
  return;
}


// ==== 0073fdd0  FUN_0073fdd0  size=72

long FUN_0073fdd0(long param_1,long param_2)

{
  int iVar1;
  
  if ((*(char **)(param_2 + 8) !=
       "ZN5viper10VegaMapper15scheduleSaveMapERKN10perception6mapper11MapMetaDataEbE5$_158") &&
     (iVar1 = strcmp(*(char **)(param_2 + 8),
                     "ZN5viper10VegaMapper15scheduleSaveMapERKN10perception6mapper11MapMetaDataEbE5$_158"
                    ), iVar1 != 0)) {
    return 0;
  }
  return param_1 + 8;
}


// ==== 0073fe18  FUN_0073fe18  size=12

undefined ** FUN_0073fe18(void)

{
  return &PTR_PTR_01930fd0;
}


// ==== 0073fe24  FUN_0073fe24  size=108

/* WARNING: Removing unreachable block (ram,0x0073fe7c) */

void FUN_0073fe24(undefined1 *param_1)

{
  undefined *puVar1;
  long *plVar2;
  
  plVar2 = (long *)FUN_0068b3fc(0xa0);
                    /* try { // try from 0073fe40 to 0073fe4f has its CatchHandler @ 0073fea4 */
  FUN_00fd852c(plVar2,1,2);
  puVar1 = PTR_DAT_01997b48;
  *param_1 = 1;
  *(long **)(param_1 + 8) = plVar2;
  *(long **)(param_1 + 0x10) = plVar2;
  *plVar2 = (long)(puVar1 + 0x10);
                    /* try { // try from 0073fe6c to 0073fe73 has its CatchHandler @ 0073fe90 */
  FUN_006b91d4(0);
  return;
}


// ==== 0073feb8  FUN_0073feb8  size=148

void FUN_0073feb8(long param_1)

{
  long *plVar1;
  char cVar2;
  ulong uVar3;
  long lVar4;
  
  if (*(long *)(param_1 + 0x18) != 0) {
    uVar3 = FUN_00fd844c();
    if ((uVar3 & 1) == 0) {
      uVar3 = *(ulong *)(param_1 + 8);
      plVar1 = (long *)(uVar3 & 0xfffffffffffffffc);
      if ((plVar1 != (long *)0x0) && (*(undefined8 *)(param_1 + 8) = 0, (uVar3 & 3) == 0)) {
        (**(code **)(*plVar1 + 0x30))();
      }
      lVar4 = *(long *)(param_1 + 0x18);
      cVar2 = *(char *)(param_1 + 0x10);
      *(undefined1 *)(param_1 + 0x10) = 0;
      *(undefined8 *)(param_1 + 0x18) = 0;
      if (lVar4 == 0) {
        return;
      }
      if (cVar2 == '\0') {
        FUN_00fd90b4(lVar4);
      }
                    /* try { // try from 0073ff18 to 0073ff1f has its CatchHandler @ 0073ff4c */
      FUN_006bf548(lVar4);
    }
    lVar4 = *(long *)(param_1 + 0x18);
    if (lVar4 != 0) {
      if (*(char *)(param_1 + 0x10) == '\0') {
        FUN_00fd90b4();
        lVar4 = *(long *)(param_1 + 0x18);
      }
                    /* try { // try from 0073ff38 to 0073ff3b has its CatchHandler @ 0073ff50 */
      FUN_006bf548(lVar4);
      *(undefined8 *)(param_1 + 0x18) = 0;
    }
  }
  return;
}


