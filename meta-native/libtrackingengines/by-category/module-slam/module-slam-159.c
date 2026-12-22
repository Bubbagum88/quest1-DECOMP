// module-slam part 159 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   00edafdc  FUN_00edafdc  [none]
//   00edb1bc  FUN_00edb1bc  [none]
//   00edb1d0  FUN_00edb1d0  [none]
//   00edb1f4  FUN_00edb1f4  [none]
//   00edb218  FUN_00edb218  [none]
//   00edb38c  FUN_00edb38c  [none]
//   00edb578  FUN_00edb578  [none]
//   00edbe60  FUN_00edbe60  [none]
//   00edc8e0  FUN_00edc8e0  [none]
//   00edc934  FUN_00edc934  [none]
//   00edca04  FUN_00edca04  [none]
//   00edca20  FUN_00edca20  [none]
//   00edca38  FUN_00edca38  [none]
//   00edcb0c  FUN_00edcb0c  [none]
//   00edcc1c  FUN_00edcc1c  [none]
//   00edcc30  FUN_00edcc30  [none]
//   00edcc44  FUN_00edcc44  [none]
//   00edce08  FUN_00edce08  [none]
//   00edce4c  FUN_00edce4c  [none]
//   00edcf08  FUN_00edcf08  [none]
//   00edd2d8  FUN_00edd2d8  [none]
//   00edd8e8  FUN_00edd8e8  [none]
//   00edda1c  FUN_00edda1c  [none]
//   00eddb1c  FUN_00eddb1c  [none]
//   00eddb44  FUN_00eddb44  [none]
//   00eddb5c  FUN_00eddb5c  [none]
//   00eddbd4  FUN_00eddbd4  [none]
//   00eddd04  FUN_00eddd04  [none]
//   00ede214  FUN_00ede214  [none]
//   00ede6a0  FUN_00ede6a0  [none]
//   00ede7b8  FUN_00ede7b8  [none]
//   00ede7f8  FUN_00ede7f8  [none]
//   00ede8bc  FUN_00ede8bc  [none]
//   00ede9f0  FUN_00ede9f0  [none]
//   00edec0c  FUN_00edec0c  [none]
//   00edf064  FUN_00edf064  [none]
//   00edf440  FUN_00edf440  [none]
//   00edf558  FUN_00edf558  [none]
//   00edf7b4  FUN_00edf7b4  [none]
//   00edf7f0  FUN_00edf7f0  [none]
//   00edf8a4  FUN_00edf8a4  [none]
//   00edfa00  FUN_00edfa00  [none]
//   00edfc1c  FUN_00edfc1c  [none]
//   00ee0058  FUN_00ee0058  [none]
//   00ee0650  FUN_00ee0650  [none]
//   00ee0938  FUN_00ee0938  [none]
//   00ee0a48  FUN_00ee0a48  [none]
//   00ee0b98  FUN_00ee0b98  [none]
//   00ee0cf4  FUN_00ee0cf4  [none]
//   00ee0db8  FUN_00ee0db8  [none]
//   00ee0dfc  FUN_00ee0dfc  [none]
//   00ee0ea8  FUN_00ee0ea8  [none]
//   00ee0fcc  FUN_00ee0fcc  [none]
//   00ee11d8  FUN_00ee11d8  [none]
//   00ee12d8  FUN_00ee12d8  [none]
//   00ee14d0  FUN_00ee14d0  [none]
//   00ee15c0  FUN_00ee15c0  [none]
//   00ee15fc  FUN_00ee15fc  [none]
//   00ee177c  FUN_00ee177c  [none]
//   00ee19cc  FUN_00ee19cc  [none]
//   00ee1a00  FUN_00ee1a00  [none]
//   00ee1a44  FUN_00ee1a44  [none]
//   00ee1a80  FUN_00ee1a80  [none]
//   00ee1bf0  FUN_00ee1bf0  [none]
//   00ee1e28  FUN_00ee1e28  [none]
//   00ee1ff0  FUN_00ee1ff0  [none]
//   00ee21b8  FUN_00ee21b8  [none]
//   00ee2380  FUN_00ee2380  [none]
//   00ee25f0  FUN_00ee25f0  [none]

// ==== 00edafdc  FUN_00edafdc  size=480

int FUN_00edafdc(long param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  byte bVar3;
  int iVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long *local_28;
  
  lVar6 = *param_2;
  *param_2 = lVar6 + -1;
  if (lVar6 + -1 != 0) {
    uVar7 = param_2[9];
    if (uVar7 < 10) {
      *(short *)((long)param_2 + uVar7 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar5 = uVar7 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar7 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar5) {
        local_28 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar5 + 1,1,&local_28);
      }
      else {
        *(short *)(param_2[10] + uVar5 * 2) = (short)param_2[0xd];
      }
    }
    plVar8 = param_2 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[9] = param_2[9] + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar8) {
      FUN_00eb8ab4(plVar8,0x19,1);
    }
    else {
      *(undefined1 *)*plVar8 = 0x19;
      *plVar8 = *plVar8 + 1;
    }
    *(short *)((long)param_2 + 0x6a) = (short)param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    iVar4 = FUN_00ec6f1c(param_2,param_1);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0x15,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0x15;
      *plVar8 = *plVar8 + 1;
    }
    lVar6 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 2;
    *(short *)((long)param_2 + 0x6a) = (short)lVar6;
    bVar3 = FUN_00eb9b48(plVar8,*(int *)(param_1 + 0x18) << 1 ^ *(int *)(param_1 + 0x18) >> 0x1f);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0,1);
      uVar7 = param_2[9];
    }
    else {
      *(undefined1 *)param_2[1] = 0;
      *plVar8 = *plVar8 + 1;
      uVar7 = param_2[9];
    }
    if ((long)uVar7 < 0) {
      plVar8 = (long *)param_2[10];
    }
    else {
      plVar8 = param_2 + 10;
    }
    uVar2 = *(undefined2 *)((long)plVar8 + (uVar7 & 0x3fffffffffffffff) * 2 + -2);
    param_2[9] = (uVar7 & 0x3fffffffffffffff) - 1 | uVar7 & 0xc000000000000000;
    *(undefined2 *)(param_2 + 0xd) = uVar2;
    *param_2 = *param_2 + 1;
    return iVar4 + (uint)bVar3 + 3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00edb1bc  FUN_00edb1bc  size=20

void FUN_00edb1bc(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar1 = *(undefined8 *)((long)param_2 + 0xe);
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *(undefined8 *)((long)param_1 + 0x16) = *(undefined8 *)((long)param_2 + 0x16);
  *(undefined8 *)((long)param_1 + 0xe) = uVar1;
  param_1[1] = uVar3;
  *param_1 = uVar2;
  return;
}


// ==== 00edb1d0  FUN_00edb1d0  size=36

void FUN_00edb1d0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_2[1];
  uVar1 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar2;
  *param_1 = uVar1;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  *(undefined2 *)((long)param_1 + 0x1c) = *(undefined2 *)((long)param_2 + 0x1c);
  return;
}


// ==== 00edb1f4  FUN_00edb1f4  size=36

void FUN_00edb1f4(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  param_1[1] = uVar2;
  *param_1 = uVar1;
  *(undefined4 *)(param_1 + 3) = *(undefined4 *)(param_2 + 3);
  *(undefined2 *)((long)param_1 + 0x1c) = *(undefined2 *)((long)param_2 + 0x1c);
  return;
}


// ==== 00edb218  FUN_00edb218  size=372

void FUN_00edb218(uint *param_1,long param_2)

{
  char *pcVar1;
  undefined8 uVar2;
  short local_28;
  char local_26;
  uint local_18;
  uint local_14;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 0;
    goto LAB_00edb33c;
  }
  if (*pcVar1 != '\x15') {
    FUN_0100ddc8(param_2,&local_28,0);
    goto LAB_00edb348;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00edb24c:
  FUN_00eb921c(param_2 + 8,&local_18);
  *(byte *)(param_1 + 2) = (byte)param_1[2] | 1;
  *param_1 = -(local_18 & 1) ^ local_18 >> 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 1;
    goto LAB_00edb33c;
  }
  if (*pcVar1 != '\x15') {
    uVar2 = 1;
    goto LAB_00edb330;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00edb2c8:
  FUN_00eb921c(param_2 + 8,&local_14);
  *(byte *)((long)param_1 + 9) = *(byte *)((long)param_1 + 9) | 1;
  param_1[1] = -(local_14 & 1) ^ local_14 >> 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 2;
    goto LAB_00edb33c;
  }
  if (*pcVar1 == '\0') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  uVar2 = 2;
LAB_00edb330:
  FUN_0100ddc8(param_2,&local_28,uVar2);
LAB_00edb348:
  do {
    if (local_26 == '\0') {
      return;
    }
    if (local_28 == 2) {
      if (local_26 == '\b') goto LAB_00edb2c8;
    }
    else if ((local_28 == 1) && (local_26 == '\b')) goto LAB_00edb24c;
    FUN_00eb8bf8(param_2);
LAB_00edb33c:
    FUN_00eb685c(&local_28,param_2);
  } while( true );
}


// ==== 00edb38c  FUN_00edb38c  size=492

int FUN_00edb38c(int *param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  byte bVar3;
  uint uVar4;
  ulong uVar5;
  long lVar6;
  ulong uVar7;
  long *plVar8;
  long *local_28;
  
  lVar6 = *param_2;
  *param_2 = lVar6 + -1;
  if (lVar6 + -1 != 0) {
    uVar7 = param_2[9];
    if (uVar7 < 10) {
      *(short *)((long)param_2 + uVar7 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar5 = uVar7 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar7 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar5) {
        local_28 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar5 + 1,1,&local_28);
      }
      else {
        *(short *)(param_2[10] + uVar5 * 2) = (short)param_2[0xd];
      }
    }
    plVar8 = param_2 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[9] = param_2[9] + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar8) {
      FUN_00eb8ab4(plVar8,0x15,1);
    }
    else {
      *(undefined1 *)*plVar8 = 0x15;
      *plVar8 = *plVar8 + 1;
    }
    lVar6 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    *(short *)((long)param_2 + 0x6a) = (short)lVar6;
    uVar4 = FUN_00eb9b48(plVar8,*param_1 << 1 ^ *param_1 >> 0x1f);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0x15,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0x15;
      *plVar8 = *plVar8 + 1;
    }
    lVar6 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 2;
    *(short *)((long)param_2 + 0x6a) = (short)lVar6;
    bVar3 = FUN_00eb9b48(plVar8,param_1[1] << 1 ^ param_1[1] >> 0x1f);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar8,0,1);
      uVar7 = param_2[9];
    }
    else {
      *(undefined1 *)param_2[1] = 0;
      *plVar8 = *plVar8 + 1;
      uVar7 = param_2[9];
    }
    if ((long)uVar7 < 0) {
      plVar8 = (long *)param_2[10];
    }
    else {
      plVar8 = param_2 + 10;
    }
    uVar2 = *(undefined2 *)((long)plVar8 + (uVar7 & 0x3fffffffffffffff) * 2 + -2);
    param_2[9] = (uVar7 & 0x3fffffffffffffff) - 1 | uVar7 & 0xc000000000000000;
    *(undefined2 *)(param_2 + 0xd) = uVar2;
    *param_2 = *param_2 + 1;
    return (uVar4 & 0xff) + (uint)bVar3 + 3;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00edb578  FUN_00edb578  size=2280

void FUN_00edb578(uint *param_1,long param_2)

{
  void *__ptr;
  undefined8 uVar1;
  char *pcVar2;
  uint *puVar3;
  long *plVar4;
  short local_28;
  char local_26;
  uint local_24;
  
  plVar4 = (long *)(param_2 + 0x28);
  pcVar2 = (char *)*plVar4;
  if (*(char **)(param_2 + 0x20) == pcVar2) {
    local_28 = 0;
    goto LAB_00edbe3c;
  }
  if (*pcVar2 == '\x15') {
    *plVar4 = (long)(pcVar2 + 1);
    goto LAB_00edb5b4;
  }
  FUN_0100ddc8(param_2,&local_28,0);
joined_r0x00edbe04:
  if (local_26 == '\0') {
    return;
  }
  switch(local_28) {
  case 1:
    if (local_26 == '\b') {
LAB_00edb5b4:
      FUN_00eb921c(param_2 + 8,&local_24);
      *(byte *)(param_1 + 0x1a) = (byte)param_1[0x1a] | 1;
      *param_1 = -(local_24 & 1) ^ local_24 >> 1;
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar2) {
        local_28 = 1;
        goto LAB_00edbe3c;
      }
      if (*pcVar2 == '\x15') {
        *plVar4 = (long)(pcVar2 + 1);
        goto LAB_00edb5fc;
      }
      uVar1 = 1;
LAB_00edbb30:
      FUN_0100ddc8(param_2,&local_28,uVar1);
      goto joined_r0x00edbe04;
    }
    break;
  case 2:
    if (local_26 != '\b') break;
LAB_00edb5fc:
    FUN_00eb921c(param_2 + 8,&local_24);
    *(byte *)((long)param_1 + 0x69) = *(byte *)((long)param_1 + 0x69) | 1;
    param_1[1] = -(local_24 & 1) ^ local_24 >> 1;
    pcVar2 = *(char **)(param_2 + 0x28);
    if (*(char **)(param_2 + 0x20) != pcVar2) {
      if (*pcVar2 != '\x15') {
        uVar1 = 2;
        goto LAB_00edbb30;
      }
      *plVar4 = (long)(pcVar2 + 1);
      goto LAB_00edb644;
    }
    local_28 = 2;
LAB_00edbe3c:
    FUN_00eb685c(&local_28,param_2);
    goto joined_r0x00edbe04;
  case 3:
    if (local_26 == '\b') {
LAB_00edb644:
      FUN_00eb921c(param_2 + 8,&local_24);
      *(byte *)((long)param_1 + 0x6a) = *(byte *)((long)param_1 + 0x6a) | 1;
      param_1[2] = -(local_24 & 1) ^ local_24 >> 1;
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar2) {
        local_28 = 3;
        goto LAB_00edbe3c;
      }
      if (*pcVar2 == '\x15') {
        *plVar4 = (long)(pcVar2 + 1);
        goto LAB_00edb68c;
      }
      uVar1 = 3;
      goto LAB_00edbb30;
    }
    break;
  case 4:
    if (local_26 == '\b') {
LAB_00edb68c:
      FUN_00eb921c(param_2 + 8,&local_24);
      *(byte *)((long)param_1 + 0x6b) = *(byte *)((long)param_1 + 0x6b) | 1;
      param_1[3] = -(local_24 & 1) ^ local_24 >> 1;
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar2) {
        local_28 = 4;
        goto LAB_00edbe3c;
      }
      if (*pcVar2 == '\x15') {
        *plVar4 = (long)(pcVar2 + 1);
        goto LAB_00edb6d4;
      }
      uVar1 = 4;
      goto LAB_00edbb30;
    }
    break;
  case 5:
    if (local_26 == '\b') {
LAB_00edb6d4:
      FUN_00eb921c(param_2 + 8,&local_24);
      *(byte *)(param_1 + 0x1b) = (byte)param_1[0x1b] | 1;
      param_1[4] = -(local_24 & 1) ^ local_24 >> 1;
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar2) {
        local_28 = 5;
        goto LAB_00edbe3c;
      }
      if (*pcVar2 == '\x15') {
        *plVar4 = (long)(pcVar2 + 1);
        goto LAB_00edb71c;
      }
      uVar1 = 5;
      goto LAB_00edbb30;
    }
    break;
  case 6:
    if (local_26 == '\b') {
LAB_00edb71c:
      FUN_00eb921c(param_2 + 8,&local_24);
      *(byte *)((long)param_1 + 0x6d) = *(byte *)((long)param_1 + 0x6d) | 1;
      param_1[5] = -(local_24 & 1) ^ local_24 >> 1;
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar2) {
        local_28 = 6;
        goto LAB_00edbe3c;
      }
      if (*pcVar2 == '\x15') {
        *plVar4 = (long)(pcVar2 + 1);
        goto LAB_00edb764;
      }
      uVar1 = 6;
      goto LAB_00edbb30;
    }
    break;
  case 7:
    if (local_26 == '\b') {
LAB_00edb764:
      FUN_00eb921c(param_2 + 8,&local_24);
      *(byte *)((long)param_1 + 0x6e) = *(byte *)((long)param_1 + 0x6e) | 1;
      param_1[6] = -(local_24 & 1) ^ local_24 >> 1;
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar2) {
        local_28 = 7;
        goto LAB_00edbe3c;
      }
      if (*pcVar2 == '\x15') {
        *plVar4 = (long)(pcVar2 + 1);
        goto LAB_00edb7ac;
      }
      uVar1 = 7;
      goto LAB_00edbb30;
    }
    break;
  case 8:
    if (local_26 == '\b') {
LAB_00edb7ac:
      FUN_00eb921c(param_2 + 8,&local_24);
      *(byte *)((long)param_1 + 0x6f) = *(byte *)((long)param_1 + 0x6f) | 1;
      param_1[7] = -(local_24 & 1) ^ local_24 >> 1;
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar2) {
        local_28 = 8;
        goto LAB_00edbe3c;
      }
      if (*pcVar2 == '\x15') {
        *plVar4 = (long)(pcVar2 + 1);
        goto LAB_00edb7f4;
      }
      uVar1 = 8;
      goto LAB_00edbb30;
    }
    break;
  case 9:
    if (local_26 == '\b') {
LAB_00edb7f4:
      FUN_00eb921c(param_2 + 8,&local_24);
      *(byte *)(param_1 + 0x1c) = (byte)param_1[0x1c] | 1;
      param_1[8] = -(local_24 & 1) ^ local_24 >> 1;
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar2) {
        local_28 = 9;
        goto LAB_00edbe3c;
      }
      if (*pcVar2 == '\x15') {
        *plVar4 = (long)(pcVar2 + 1);
        goto LAB_00edb83c;
      }
      uVar1 = 9;
      goto LAB_00edbb30;
    }
    break;
  case 10:
    if (local_26 == '\b') {
LAB_00edb83c:
      FUN_00eb921c(param_2 + 8,&local_24);
      *(byte *)((long)param_1 + 0x71) = *(byte *)((long)param_1 + 0x71) | 1;
      param_1[9] = -(local_24 & 1) ^ local_24 >> 1;
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar2) {
        local_28 = 10;
        goto LAB_00edbe3c;
      }
      if (*pcVar2 == '\x15') {
        *plVar4 = (long)(pcVar2 + 1);
        goto LAB_00edb884;
      }
      uVar1 = 10;
      goto LAB_00edbb30;
    }
    break;
  case 0xb:
    if (local_26 == '\b') {
LAB_00edb884:
      FUN_00eb921c(param_2 + 8,&local_24);
      *(byte *)((long)param_1 + 0x72) = *(byte *)((long)param_1 + 0x72) | 1;
      param_1[10] = -(local_24 & 1) ^ local_24 >> 1;
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar2) {
        local_28 = 0xb;
        goto LAB_00edbe3c;
      }
      if (*pcVar2 == '\x15') {
        *plVar4 = (long)(pcVar2 + 1);
        goto LAB_00edb8cc;
      }
      uVar1 = 0xb;
      goto LAB_00edbb30;
    }
    break;
  case 0xc:
    if (local_26 == '\b') {
LAB_00edb8cc:
      FUN_00eb921c(param_2 + 8,&local_24);
      *(byte *)((long)param_1 + 0x73) = *(byte *)((long)param_1 + 0x73) | 1;
      param_1[0xb] = -(local_24 & 1) ^ local_24 >> 1;
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar2) {
        local_28 = 0xc;
        goto LAB_00edbe3c;
      }
      if (*pcVar2 == '\x15') {
        *plVar4 = (long)(pcVar2 + 1);
        goto LAB_00edb914;
      }
      uVar1 = 0xc;
      goto LAB_00edbb30;
    }
    break;
  case 0xd:
    if (local_26 == '\b') {
LAB_00edb914:
      FUN_00eb921c(param_2 + 8,&local_24);
      *(byte *)(param_1 + 0x1d) = (byte)param_1[0x1d] | 1;
      param_1[0xc] = -(local_24 & 1) ^ local_24 >> 1;
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar2) {
        local_28 = 0xd;
        goto LAB_00edbe3c;
      }
      if (*pcVar2 == '\x15') {
        *plVar4 = (long)(pcVar2 + 1);
        goto LAB_00edb95c;
      }
      uVar1 = 0xd;
      goto LAB_00edbb30;
    }
    break;
  case 0xe:
    if (local_26 == '\b') {
LAB_00edb95c:
      FUN_00eb921c(param_2 + 8,&local_24);
      *(byte *)((long)param_1 + 0x75) = *(byte *)((long)param_1 + 0x75) | 1;
      param_1[0xd] = -(local_24 & 1) ^ local_24 >> 1;
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar2) {
        local_28 = 0xe;
        goto LAB_00edbe3c;
      }
      if (*pcVar2 == 'E') {
        *plVar4 = (long)(pcVar2 + 1);
        goto LAB_00edb9a4;
      }
      uVar1 = 0xe;
      goto LAB_00edbb30;
    }
    break;
  case 0xf:
    if (local_26 == '\b') {
LAB_00edba48:
      FUN_00eb921c(param_2 + 8,&local_24);
      *(byte *)(param_1 + 0x1e) = (byte)param_1[0x1e] | 1;
      param_1[0x10] = -(local_24 & 1) ^ local_24 >> 1;
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar2) {
        local_28 = 0xf;
        goto LAB_00edbe3c;
      }
      if (*pcVar2 == '\x1c') {
        *plVar4 = (long)(pcVar2 + 1);
        goto LAB_00edba90;
      }
      uVar1 = 0xf;
      goto LAB_00edbb30;
    }
    break;
  case 0x10:
    if (local_26 == '\f') {
LAB_00edba90:
      FUN_00edb218(param_1 + 0x11,param_2);
      *(byte *)((long)param_1 + 0x79) = *(byte *)((long)param_1 + 0x79) | 1;
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar2) {
        local_28 = 0x10;
        goto LAB_00edbe3c;
      }
      if (*pcVar2 == '\x19') {
        *plVar4 = (long)(pcVar2 + 1);
        goto LAB_00edbac8;
      }
      uVar1 = 0x10;
      goto LAB_00edbb30;
    }
    break;
  case 0x11:
    if (local_26 == '\x0f') {
LAB_00edbac8:
      puVar3 = param_1 + 0x14;
      __ptr = *(void **)puVar3;
      if (__ptr != (void *)0x0) {
        *(void **)(param_1 + 0x16) = __ptr;
        free(__ptr);
      }
      puVar3[0] = 0;
      puVar3[1] = 0;
      param_1[0x16] = 0;
      param_1[0x17] = 0;
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      FUN_00edcc44(param_2,puVar3);
      *(byte *)((long)param_1 + 0x7a) = *(byte *)((long)param_1 + 0x7a) | 1;
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar2) {
        local_28 = 0x11;
        goto LAB_00edbe3c;
      }
      if (*pcVar2 == '\0') {
        *plVar4 = (long)(pcVar2 + 1);
        return;
      }
      uVar1 = 0x11;
      goto LAB_00edbb30;
    }
    break;
  case 0x12:
    if (local_26 == '\b') {
LAB_00edb9a4:
      FUN_00eb921c(param_2 + 8,&local_24);
      *(byte *)((long)param_1 + 0x76) = *(byte *)((long)param_1 + 0x76) | 1;
      param_1[0xe] = -(local_24 & 1) ^ local_24 >> 1;
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar2) {
        local_28 = 0x12;
        goto LAB_00edbe3c;
      }
      if (*pcVar2 == '\x15') {
        *plVar4 = (long)(pcVar2 + 1);
        goto LAB_00edb9ec;
      }
      uVar1 = 0x12;
      goto LAB_00edbb30;
    }
    break;
  case 0x13:
    if (local_26 == '\b') {
LAB_00edb9ec:
      FUN_00eb921c(param_2 + 8,&local_24);
      *(byte *)((long)param_1 + 0x77) = *(byte *)((long)param_1 + 0x77) | 1;
      param_1[0xf] = -(local_24 & 1) ^ local_24 >> 1;
      pcVar2 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar2) {
        local_28 = 0x13;
        goto LAB_00edbe3c;
      }
      if (((*pcVar2 == '\x05') && (1 < (ulong)((long)*(char **)(param_2 + 0x20) - (long)pcVar2))) &&
         (pcVar2[1] == '\x1e')) {
        *plVar4 = (long)(pcVar2 + 2);
        goto LAB_00edba48;
      }
      uVar1 = 0x13;
      goto LAB_00edbb30;
    }
  }
  FUN_00eb8bf8(param_2);
  FUN_00eb685c(&local_28,param_2);
  goto joined_r0x00edbe04;
}


// ==== 00edbe60  FUN_00edbe60  size=2688

int FUN_00edbe60(int *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined2 uVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  ulong uVar24;
  long lVar25;
  ulong uVar26;
  undefined1 *puVar27;
  long *plVar28;
  int iVar29;
  ushort *local_68;
  
  lVar25 = *param_2;
  *param_2 = lVar25 + -1;
  if (lVar25 + -1 == 0) goto LAB_00edc8d0;
  uVar26 = param_2[9];
  if (uVar26 < 10) {
    *(short *)((long)param_2 + uVar26 * 2 + 0x50) = (short)param_2[0xd];
  }
  else {
    uVar24 = uVar26 & 0x3fffffffffffffff;
    uVar1 = 10;
    if ((long)uVar26 < 0) {
      uVar1 = param_2[0xb];
    }
    if (uVar1 == uVar24) {
      local_68 = (ushort *)(param_2 + 0xd);
      FUN_00eb9920(param_2 + 9,uVar24 + 1,1,&local_68);
    }
    else {
      *(short *)(param_2[10] + uVar24 * 2) = (short)param_2[0xd];
    }
  }
  plVar28 = param_2 + 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  param_2[9] = param_2[9] + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar28) {
    FUN_00eb8ab4(plVar28,0x15,1);
  }
  else {
    *(undefined1 *)*plVar28 = 0x15;
    *plVar28 = *plVar28 + 1;
  }
  lVar25 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 1;
  *(short *)((long)param_2 + 0x6a) = (short)lVar25;
  uVar5 = FUN_00eb9b48(plVar28,*param_1 << 1 ^ *param_1 >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar28,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar28 = *plVar28 + 1;
  }
  lVar25 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 2;
  *(short *)((long)param_2 + 0x6a) = (short)lVar25;
  uVar6 = FUN_00eb9b48(plVar28,param_1[1] << 1 ^ param_1[1] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar28,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar28 = *plVar28 + 1;
  }
  lVar25 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 3;
  *(short *)((long)param_2 + 0x6a) = (short)lVar25;
  uVar7 = FUN_00eb9b48(plVar28,param_1[2] << 1 ^ param_1[2] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar28,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar28 = *plVar28 + 1;
  }
  lVar25 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 4;
  *(short *)((long)param_2 + 0x6a) = (short)lVar25;
  uVar8 = FUN_00eb9b48(plVar28,param_1[3] << 1 ^ param_1[3] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar28,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar28 = *plVar28 + 1;
  }
  lVar25 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 5;
  *(short *)((long)param_2 + 0x6a) = (short)lVar25;
  uVar9 = FUN_00eb9b48(plVar28,param_1[4] << 1 ^ param_1[4] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar28,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar28 = *plVar28 + 1;
  }
  lVar25 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 6;
  *(short *)((long)param_2 + 0x6a) = (short)lVar25;
  uVar10 = FUN_00eb9b48(plVar28,param_1[5] << 1 ^ param_1[5] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar28,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar28 = *plVar28 + 1;
  }
  lVar25 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 7;
  *(short *)((long)param_2 + 0x6a) = (short)lVar25;
  uVar11 = FUN_00eb9b48(plVar28,param_1[6] << 1 ^ param_1[6] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar28,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar28 = *plVar28 + 1;
  }
  lVar25 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 8;
  *(short *)((long)param_2 + 0x6a) = (short)lVar25;
  uVar12 = FUN_00eb9b48(plVar28,param_1[7] << 1 ^ param_1[7] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar28,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar28 = *plVar28 + 1;
  }
  lVar25 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 9;
  *(short *)((long)param_2 + 0x6a) = (short)lVar25;
  uVar13 = FUN_00eb9b48(plVar28,param_1[8] << 1 ^ param_1[8] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar28,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar28 = *plVar28 + 1;
  }
  lVar25 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 10;
  *(short *)((long)param_2 + 0x6a) = (short)lVar25;
  uVar14 = FUN_00eb9b48(plVar28,param_1[9] << 1 ^ param_1[9] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar28,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar28 = *plVar28 + 1;
  }
  lVar25 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 0xb;
  *(short *)((long)param_2 + 0x6a) = (short)lVar25;
  uVar15 = FUN_00eb9b48(plVar28,param_1[10] << 1 ^ param_1[10] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar28,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar28 = *plVar28 + 1;
  }
  lVar25 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 0xc;
  *(short *)((long)param_2 + 0x6a) = (short)lVar25;
  uVar16 = FUN_00eb9b48(plVar28,param_1[0xb] << 1 ^ param_1[0xb] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar28,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar28 = *plVar28 + 1;
  }
  lVar25 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 0xd;
  *(short *)((long)param_2 + 0x6a) = (short)lVar25;
  uVar17 = FUN_00eb9b48(plVar28,param_1[0xc] << 1 ^ param_1[0xc] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar28,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar28 = *plVar28 + 1;
  }
  lVar25 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 0xe;
  *(short *)((long)param_2 + 0x6a) = (short)lVar25;
  uVar18 = FUN_00eb9b48(plVar28,param_1[0xd] << 1 ^ param_1[0xd] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar28,0x45,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x45;
    *plVar28 = *plVar28 + 1;
  }
  lVar25 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 0x12;
  *(short *)((long)param_2 + 0x6a) = (short)lVar25;
  uVar19 = FUN_00eb9b48(plVar28,param_1[0xe] << 1 ^ param_1[0xe] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar28,0x15,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x15;
    *plVar28 = *plVar28 + 1;
  }
  lVar25 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 0x13;
  *(short *)((long)param_2 + 0x6a) = (short)lVar25;
  uVar20 = FUN_00eb9b48(plVar28,param_1[0xf] << 1 ^ param_1[0xf] >> 0x1f);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar28,5,1);
    puVar27 = (undefined1 *)*plVar28;
  }
  else {
    *(undefined1 *)param_2[1] = 5;
    puVar27 = (undefined1 *)(*plVar28 + 1);
    *plVar28 = (long)puVar27;
  }
  if ((undefined1 *)param_2[2] == puVar27) {
    FUN_00eb8ab4(plVar28,0x1e,1);
  }
  else {
    *puVar27 = 0x1e;
    *plVar28 = *plVar28 + 1;
  }
  lVar25 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 0xf;
  *(short *)((long)param_2 + 0x6a) = (short)lVar25;
  bVar4 = FUN_00eb9b48(plVar28,param_1[0x10] << 1 ^ param_1[0x10] >> 0x1f);
  iVar29 = (uVar5 & 0xff) + (uVar6 & 0xff) + (uVar7 & 0xff) + (uVar8 & 0xff) + (uVar9 & 0xff) +
           (uVar10 & 0xff) + (uVar11 & 0xff) + (uVar12 & 0xff) + (uVar13 & 0xff) + (uVar14 & 0xff) +
           (uVar15 & 0xff) + (uVar16 & 0xff) + (uVar17 & 0xff) + (uVar18 & 0xff) + (uVar19 & 0xff) +
           (uVar20 & 0xff) + (uint)bVar4 + 0x12;
  if ((*(byte *)((long)param_1 + 0x79) & 1) == 0) {
    if ((*(byte *)((long)param_1 + 0x7a) & 1) == 0) goto LAB_00edc838;
    uVar5 = (uint)*(ushort *)(param_2 + 0xd);
    if (uVar5 - 2 < 0xf) {
      iVar22 = uVar5 * -0x10 + 0x19;
      if ((undefined1 *)param_2[2] != (undefined1 *)param_2[1]) {
        *(undefined1 *)param_2[1] = (char)iVar22;
        goto LAB_00edc6f4;
      }
      iVar21 = 1;
      FUN_00eb8ab4(plVar28,iVar22,1);
      goto LAB_00edc7ac;
    }
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar28,9,1);
      puVar27 = (undefined1 *)*plVar28;
      if ((undefined1 *)param_2[2] != puVar27) goto LAB_00edc734;
LAB_00edc798:
      FUN_00eb8ab4(plVar28,0x22,1);
    }
    else {
      *(undefined1 *)param_2[1] = 9;
      puVar27 = (undefined1 *)(*plVar28 + 1);
      *plVar28 = (long)puVar27;
      if ((undefined1 *)param_2[2] == puVar27) goto LAB_00edc798;
LAB_00edc734:
      *puVar27 = 0x22;
      *plVar28 = *plVar28 + 1;
    }
    iVar21 = 2;
  }
  else {
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar28,0x1c,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0x1c;
      *plVar28 = *plVar28 + 1;
    }
    lVar25 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 0x10;
    *(short *)((long)param_2 + 0x6a) = (short)lVar25;
    iVar21 = FUN_00edb38c(param_1 + 0x11,param_2);
    iVar29 = iVar29 + iVar21 + 1;
    if ((*(byte *)((long)param_1 + 0x7a) & 1) == 0) goto LAB_00edc838;
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      iVar21 = 1;
      FUN_00eb8ab4(plVar28,0x19,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0x19;
LAB_00edc6f4:
      iVar21 = 1;
      *plVar28 = *plVar28 + 1;
    }
  }
LAB_00edc7ac:
  lVar25 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 0x11;
  *(short *)((long)param_2 + 0x6a) = (short)lVar25;
  uVar26 = (*(long *)(param_1 + 0x16) - *(long *)(param_1 + 0x14) >> 2) * -0x5555555555555555;
  if (uVar26 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar26,0x7fffffff);
  }
  lVar25 = *param_2;
  *param_2 = lVar25 + -1;
  if (lVar25 + -1 != 0) {
    iVar22 = FUN_00eba364(param_2,0xc);
    lVar2 = *(long *)(param_1 + 0x16);
    for (lVar25 = *(long *)(param_1 + 0x14); lVar25 != lVar2; lVar25 = lVar25 + 0xc) {
      iVar23 = FUN_00edb38c(lVar25,param_2);
      iVar22 = iVar22 + iVar23;
    }
    iVar29 = iVar21 + iVar29 + iVar22;
    *param_2 = *param_2 + 1;
LAB_00edc838:
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar28,0,1);
      uVar26 = param_2[9];
    }
    else {
      *(undefined1 *)param_2[1] = 0;
      *plVar28 = *plVar28 + 1;
      uVar26 = param_2[9];
    }
    if ((long)uVar26 < 0) {
      plVar28 = (long *)param_2[10];
    }
    else {
      plVar28 = param_2 + 10;
    }
    uVar3 = *(undefined2 *)((long)plVar28 + (uVar26 & 0x3fffffffffffffff) * 2 + -2);
    param_2[9] = (uVar26 & 0x3fffffffffffffff) - 1 | uVar26 & 0xc000000000000000;
    *(undefined2 *)(param_2 + 0xd) = uVar3;
    *param_2 = *param_2 + 1;
    return iVar29 + 1;
  }
LAB_00edc8d0:
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00edc8e0  FUN_00edc8e0  size=84

void FUN_00edc8e0(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  uVar1 = *param_2;
  param_1[1] = param_2[1];
  *param_1 = uVar1;
  uVar7 = param_2[5];
  uVar6 = param_2[4];
  uVar2 = param_2[7];
  uVar1 = param_2[6];
  uVar3 = *(undefined8 *)((long)param_2 + 0x3e);
  uVar5 = param_2[3];
  uVar4 = param_2[2];
  *(undefined8 *)((long)param_1 + 0x46) = *(undefined8 *)((long)param_2 + 0x46);
  *(undefined8 *)((long)param_1 + 0x3e) = uVar3;
  param_1[5] = uVar7;
  param_1[4] = uVar6;
  param_1[7] = uVar2;
  param_1[6] = uVar1;
  param_1[3] = uVar5;
  param_1[2] = uVar4;
  FUN_00edc934(param_1 + 10,param_2 + 10);
  uVar2 = param_2[0xe];
  uVar1 = param_2[0xd];
  *(undefined4 *)((long)param_1 + 0x77) = *(undefined4 *)((long)param_2 + 0x77);
  param_1[0xe] = uVar2;
  param_1[0xd] = uVar1;
  return;
}


// ==== 00edc934  FUN_00edc934  size=176

void FUN_00edc934(undefined8 *param_1,long *param_2)

{
  void *__dest;
  size_t __n;
  long lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar1 = param_2[1] - *param_2 >> 2;
    if (0x1555555555555555 < (ulong)(lVar1 * -0x5555555555555555)) {
                    /* try { // try from 00edc9dc to 00edc9e3 has its CatchHandler @ 00edc9e4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00edc980 to 00edc983 has its CatchHandler @ 00edc9e4 */
    __dest = (void *)FUN_0068b3fc();
    *param_1 = __dest;
    param_1[1] = __dest;
    param_1[2] = (void *)((long)__dest + lVar1 * 4);
    __n = param_2[1] - *param_2;
    if (0 < (long)__n) {
      memcpy(__dest,(void *)*param_2,__n);
      __dest = (void *)((long)__dest + (__n / 0xc) * 0xc);
    }
    param_1[1] = __dest;
  }
  return;
}


// ==== 00edca04  FUN_00edca04  size=28

void FUN_00edca04(undefined8 *param_1)

{
  *(undefined8 *)((long)param_1 + 0x46) = 0;
  *(undefined8 *)((long)param_1 + 0x3e) = 0;
  param_1[5] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[6] = 0;
  param_1[1] = 0;
  *param_1 = 0;
  param_1[3] = 0;
  param_1[2] = 0;
  param_1[0xb] = 0;
  param_1[10] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  *(undefined8 *)((long)param_1 + 0x73) = 0;
  *(undefined8 *)((long)param_1 + 0x6b) = 0;
  return;
}


// ==== 00edca20  FUN_00edca20  size=24

void FUN_00edca20(long param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x50);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x58) = __ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 00edca38  FUN_00edca38  size=212

void FUN_00edca38(undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  uVar2 = *(undefined8 *)(param_2 + 0x11);
  uVar1 = param_2[0x13];
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x11) = uVar2;
  param_1[0x13] = uVar1;
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_2 + 0x16);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  uVar3 = *(undefined8 *)(param_2 + 0x1c);
  uVar2 = *(undefined8 *)(param_2 + 0x1a);
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x16) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  *(undefined4 *)((long)param_1 + 0x77) = *(undefined4 *)((long)param_2 + 0x77);
  *(undefined8 *)(param_1 + 0x1c) = uVar3;
  *(undefined8 *)(param_1 + 0x1a) = uVar2;
  return;
}


// ==== 00edcb0c  FUN_00edcb0c  size=272

undefined4 * FUN_00edcb0c(undefined4 *param_1,undefined4 *param_2)

{
  void *__ptr;
  undefined8 uVar1;
  undefined8 uVar2;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  param_1[0xc] = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  uVar1 = *(undefined8 *)(param_2 + 0x11);
  *(undefined2 *)(param_1 + 0x13) = *(undefined2 *)(param_2 + 0x13);
  *(undefined8 *)(param_1 + 0x11) = uVar1;
  __ptr = *(void **)(param_1 + 0x14);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x16) = __ptr;
    free(__ptr);
    *(undefined8 *)(param_1 + 0x14) = 0;
    *(undefined8 *)(param_1 + 0x16) = 0;
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_2 + 0x16);
  *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
  *(undefined8 *)(param_2 + 0x14) = 0;
  *(undefined8 *)(param_2 + 0x16) = 0;
  *(undefined8 *)(param_2 + 0x18) = 0;
  uVar2 = *(undefined8 *)(param_2 + 0x1c);
  uVar1 = *(undefined8 *)(param_2 + 0x1a);
  *(undefined4 *)((long)param_1 + 0x77) = *(undefined4 *)((long)param_2 + 0x77);
  *(undefined8 *)(param_1 + 0x1c) = uVar2;
  *(undefined8 *)(param_1 + 0x1a) = uVar1;
  return param_1;
}


// ==== 00edcc1c  FUN_00edcc1c  size=20

long FUN_00edcc1c(long param_1)

{
  long lVar1;
  
  lVar1 = 0;
  if ((*(byte *)(param_1 + 0x79) & 1) != 0) {
    lVar1 = param_1 + 0x44;
  }
  return lVar1;
}


// ==== 00edcc30  FUN_00edcc30  size=20

long FUN_00edcc30(long param_1)

{
  long lVar1;
  
  lVar1 = 0;
  if ((*(byte *)(param_1 + 0x7a) & 1) != 0) {
    lVar1 = param_1 + 0x50;
  }
  return lVar1;
}


// ==== 00edcc44  FUN_00edcc44  size=452

void FUN_00edcc44(long *param_1,long param_2)

{
  undefined8 *puVar1;
  byte *pbVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  long lVar7;
  long *plVar8;
  ulong uVar9;
  uint uVar10;
  ulong uVar11;
  undefined8 local_40;
  undefined4 local_38;
  
  lVar7 = *param_1;
  *param_1 = lVar7 + -1;
  if (lVar7 + -1 != 0) {
    pbVar2 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar2 + 1) {
      uVar9 = FUN_00eb86d0(param_1 + 1);
      uVar11 = uVar9 & 0xffffffff;
      uVar5 = (uint)uVar9 >> 4;
      uVar10 = uVar5 & 0xf;
      local_40 = CONCAT44(local_40._4_4_,uVar5) & 0xffffffff0000000f;
    }
    else {
      bVar4 = *pbVar2;
      uVar11 = (ulong)bVar4;
      param_1[5] = (long)(pbVar2 + 1);
      uVar10 = (uint)(bVar4 >> 4);
      local_40 = CONCAT44(local_40._4_4_,uVar10);
    }
    if (uVar10 == 0xf) {
      FUN_00eb921c(param_1 + 1,&local_40);
      uVar10 = (uint)local_40;
      if ((int)(uint)local_40 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01414c88();
      }
    }
    iVar3 = *(int *)((long)param_1 + 0x44);
    if ((iVar3 != 0) && (iVar3 < (int)uVar10)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar10,(long)iVar3);
    }
    uVar11 = uVar11 & 0xf;
    if ((uint)uVar11 < 0xe) {
      if ((uint)uVar11 == 0xc) {
        uVar11 = (ulong)uVar10;
        if ((param_1[7] == -1) || (uVar11 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar8 = (long *)param_1[1];
          uVar9 = param_1[4] - param_1[5];
          do {
            bVar6 = uVar11 < uVar9;
            uVar11 = uVar11 - uVar9;
            if (bVar6 || uVar11 == 0) {
              FUN_00866258(param_2);
              while (uVar10 != 0) {
                local_40 = 0;
                local_38 = 0;
                puVar1 = *(undefined8 **)(param_2 + 8);
                uVar10 = uVar10 - 1;
                if (puVar1 < *(undefined8 **)(param_2 + 0x10)) {
                  *(undefined4 *)(puVar1 + 1) = 0;
                  *puVar1 = 0;
                  *(long *)(param_2 + 8) = (long)puVar1 + 0xc;
                  FUN_00edb218(puVar1,param_1);
                }
                else {
                  FUN_00a87e38(param_2,&local_40);
                  FUN_00edb218(*(long *)(param_2 + 8) + -0xc,param_1);
                }
              }
              goto LAB_00edcdb0;
            }
            plVar8 = (long *)*plVar8;
            uVar9 = plVar8[4];
          } while (plVar8 != (long *)param_1[2]);
        }
        uVar11 = FUN_0141500c();
      }
      local_40 = CONCAT71(local_40._1_7_,(&DAT_00481114)[uVar11]);
      FUN_00eb90f8(param_1,uVar10,&local_40,1);
LAB_00edcdb0:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00edce08  FUN_00edce08  size=68

void FUN_00edce08(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = param_2[1];
  uVar1 = *param_2;
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  param_1[1] = uVar2;
  *param_1 = uVar1;
  uVar1 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar1;
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((long)param_1 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  *(undefined1 *)((long)param_1 + 0x3c) = *(undefined1 *)((long)param_2 + 0x3c);
  *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_2 + 8);
  return;
}


// ==== 00edce4c  FUN_00edce4c  size=188

void FUN_00edce4c(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined1 local_20;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  uVar5 = param_1[2];
  uVar7 = param_1[1];
  uVar6 = *param_1;
  uVar8 = param_2[1];
  uVar9 = *param_2;
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  param_1[1] = uVar8;
  *param_1 = uVar9;
  local_20 = (undefined1)uVar5;
  uVar9 = param_2[4];
  *(undefined1 *)(param_2 + 2) = local_20;
  param_2[1] = uVar7;
  *param_2 = uVar6;
  uVar6 = param_1[5];
  uVar5 = param_1[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar9;
  uVar9 = param_1[6];
  uVar10 = *(undefined4 *)(param_1 + 7);
  uVar1 = *(undefined1 *)((long)param_1 + 0x3c);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((long)param_1 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  *(undefined1 *)((long)param_1 + 0x3c) = *(undefined1 *)((long)param_2 + 0x3c);
  param_2[5] = uVar6;
  param_2[4] = uVar5;
  param_2[6] = uVar9;
  *(undefined4 *)(param_2 + 7) = uVar10;
  *(undefined1 *)((long)param_2 + 0x3c) = uVar1;
  uVar2 = *(undefined2 *)(param_1 + 8);
  *(undefined2 *)(param_1 + 8) = *(undefined2 *)(param_2 + 8);
  *(undefined2 *)(param_2 + 8) = uVar2;
  if (*(long *)(lVar3 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00edcf08  FUN_00edcf08  size=976

void FUN_00edcf08(ulong *param_1,long param_2)

{
  char *pcVar1;
  void *__ptr;
  byte *pbVar2;
  undefined8 uVar3;
  long lVar4;
  ulong uVar5;
  ulong *puVar6;
  undefined4 unaff_s8;
  undefined4 uVar7;
  ulong unaff_d9;
  short local_40;
  char local_3e;
  uint local_38;
  undefined4 uStack_34;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_40 = 0;
    FUN_00eb685c(&local_40,param_2);
    goto LAB_00edd2c4;
  }
  if (*pcVar1 != '\x16') {
    FUN_0100ddc8(param_2,&local_40,0);
    goto LAB_00edd2c4;
  }
  pbVar2 = (byte *)(pcVar1 + 1);
  *(byte **)(param_2 + 0x28) = pbVar2;
  lVar4 = (long)*(char **)(param_2 + 0x20) - (long)pbVar2;
joined_r0x00edcf44:
  if ((lVar4 == 0) || ((char)*pbVar2 < '\0')) {
    FUN_00eb945c(param_2 + 8,&local_38,pbVar2,lVar4);
    uVar5 = CONCAT44(uStack_34,local_38);
  }
  else {
    uVar5 = (ulong)*pbVar2;
    *(byte **)(param_2 + 0x28) = pbVar2 + 1;
  }
  *param_1 = -(uVar5 & 1) ^ uVar5 >> 1;
  *(byte *)(param_1 + 0xb) = (byte)param_1[0xb] | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_40 = 1;
    goto LAB_00edd2a0;
  }
  if (*pcVar1 != '\x19') {
    uVar3 = 1;
    goto LAB_00edd2bc;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
  uVar5 = unaff_d9;
  uVar7 = unaff_s8;
LAB_00edd078:
  puVar6 = param_1 + 1;
  unaff_d9 = *puVar6;
  unaff_s8 = (undefined4)param_1[2];
  *puVar6 = uVar5;
  *(undefined4 *)(param_1 + 2) = uVar7;
  *(undefined1 *)((long)param_1 + 0x14) = 0;
  FUN_00ed109c(param_2,puVar6);
  *(byte *)((long)param_1 + 0x59) = *(byte *)((long)param_1 + 0x59) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_40 = 2;
    goto LAB_00edd2a0;
  }
  if (*pcVar1 != '\x14') {
    uVar3 = 2;
    goto LAB_00edd2bc;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00edd0d0:
  FUN_00eb921c(param_2 + 8,&local_38);
  *(byte *)((long)param_1 + 0x5a) = *(byte *)((long)param_1 + 0x5a) | 1;
  *(ushort *)(param_1 + 3) = -((ushort)local_38 & 1) ^ (ushort)(local_38 >> 1);
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_40 = 3;
    goto LAB_00edd2a0;
  }
  if (*pcVar1 != '\x19') {
    uVar3 = 3;
    goto LAB_00edd2bc;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00edd118:
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  FUN_00ec8158(param_2,param_1 + 4);
  *(byte *)((long)param_1 + 0x5b) = *(byte *)((long)param_1 + 0x5b) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_40 = 4;
    goto LAB_00edd2a0;
  }
  if (*pcVar1 != '\x19') {
    uVar3 = 4;
    goto LAB_00edd2bc;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00edd160:
  puVar6 = param_1 + 7;
  __ptr = (void *)*puVar6;
  if (__ptr != (void *)0x0) {
    param_1[8] = (ulong)__ptr;
    free(__ptr);
  }
  *puVar6 = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  FUN_00ee1bf0(param_2,puVar6);
  *(byte *)((long)param_1 + 0x5c) = *(byte *)((long)param_1 + 0x5c) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_40 = 5;
    goto LAB_00edd2a0;
  }
  if (*pcVar1 != '\x16') {
    uVar3 = 5;
    goto LAB_00edd2bc;
  }
  pbVar2 = (byte *)(pcVar1 + 1);
  *(byte **)(param_2 + 0x28) = pbVar2;
  lVar4 = (long)*(char **)(param_2 + 0x20) - (long)pbVar2;
  if (lVar4 == 0) goto LAB_00edd1e0;
LAB_00edd1bc:
  if ((char)*pbVar2 < '\0') goto LAB_00edd1e0;
  uVar5 = (ulong)*pbVar2;
  *(byte **)(param_2 + 0x28) = pbVar2 + 1;
LAB_00edd1f0:
  param_1[10] = -(uVar5 & 1) ^ uVar5 >> 1;
  *(byte *)((long)param_1 + 0x5d) = *(byte *)((long)param_1 + 0x5d) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_40 = 6;
LAB_00edd2a0:
    FUN_00eb685c(&local_40,param_2);
  }
  else {
    if (*pcVar1 == '\0') {
      *(char **)(param_2 + 0x28) = pcVar1 + 1;
      return;
    }
    uVar3 = 6;
LAB_00edd2bc:
    FUN_0100ddc8(param_2,&local_40,uVar3);
  }
LAB_00edd2c4:
  if (local_3e == '\0') {
    return;
  }
  do {
    switch(local_40) {
    case 1:
      if (local_3e == '\n') {
        pbVar2 = *(byte **)(param_2 + 0x28);
        lVar4 = *(long *)(param_2 + 0x20) - (long)pbVar2;
        goto joined_r0x00edcf44;
      }
      break;
    case 2:
      uVar5 = unaff_d9;
      uVar7 = unaff_s8;
      if (local_3e == '\x0f') goto LAB_00edd078;
      break;
    case 3:
      if (local_3e == '\x06') goto LAB_00edd0d0;
      break;
    case 4:
      if (local_3e == '\x0f') goto LAB_00edd118;
      break;
    case 5:
      if (local_3e == '\x0f') goto LAB_00edd160;
      break;
    case 6:
      if (local_3e == '\n') goto LAB_00edd1d4;
    }
    FUN_00eb8bf8(param_2);
    FUN_00eb685c(&local_40,param_2);
    if (local_3e == '\0') {
      return;
    }
  } while( true );
LAB_00edd1d4:
  pbVar2 = *(byte **)(param_2 + 0x28);
  lVar4 = *(long *)(param_2 + 0x20) - (long)pbVar2;
  if (lVar4 != 0) goto LAB_00edd1bc;
LAB_00edd1e0:
  FUN_00eb945c(param_2 + 8,&local_38,pbVar2,lVar4);
  uVar5 = CONCAT44(uStack_34,local_38);
  goto LAB_00edd1f0;
}


// ==== 00edd2d8  FUN_00edd2d8  size=1552

int FUN_00edd2d8(long *param_1,long *param_2)

{
  ushort *puVar1;
  ulong uVar2;
  long lVar3;
  undefined2 uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  undefined1 *puVar13;
  long lVar14;
  long *plVar15;
  ushort *local_48;
  
  lVar11 = *param_2;
  *param_2 = lVar11 + -1;
  if (lVar11 + -1 == 0) goto LAB_00edd8dc;
  uVar12 = param_2[9];
  puVar1 = (ushort *)(param_2 + 0xd);
  if (uVar12 < 10) {
    *(short *)((long)param_2 + uVar12 * 2 + 0x50) = (short)param_2[0xd];
  }
  else {
    uVar10 = uVar12 & 0x3fffffffffffffff;
    uVar2 = 10;
    if ((long)uVar12 < 0) {
      uVar2 = param_2[0xb];
    }
    if (uVar2 == uVar10) {
      local_48 = puVar1;
      FUN_00eb9920(param_2 + 9,uVar10 + 1,1,&local_48);
    }
    else {
      *(short *)(param_2[10] + uVar10 * 2) = (short)param_2[0xd];
    }
  }
  plVar15 = param_2 + 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  param_2[9] = param_2[9] + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar15) {
    FUN_00eb8ab4(plVar15,0x16,1);
  }
  else {
    *(undefined1 *)*plVar15 = 0x16;
    *plVar15 = *plVar15 + 1;
  }
  lVar11 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 1;
  *(short *)((long)param_2 + 0x6a) = (short)lVar11;
  uVar12 = *param_1 << 1 ^ *param_1 >> 0x3f;
  if (uVar12 < 0x80) {
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      uVar9 = 1;
      FUN_00eb8ab4(plVar15,uVar12,1);
      puVar13 = (undefined1 *)param_2[1];
      if ((undefined1 *)param_2[2] != puVar13) goto LAB_00edd424;
      goto LAB_00edd454;
    }
    *(undefined1 *)param_2[1] = (char)uVar12;
    uVar9 = 1;
    *plVar15 = *plVar15 + 1;
    puVar13 = (undefined1 *)param_2[1];
    if ((undefined1 *)param_2[2] == puVar13) goto LAB_00edd454;
LAB_00edd424:
    *puVar13 = 0x19;
    *plVar15 = *plVar15 + 1;
  }
  else {
    uVar9 = FUN_00eb9d04(plVar15);
    uVar9 = uVar9 & 0xff;
    puVar13 = (undefined1 *)param_2[1];
    if ((undefined1 *)param_2[2] != puVar13) goto LAB_00edd424;
LAB_00edd454:
    FUN_00eb8ab4(plVar15,0x19,1);
  }
  lVar11 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 2;
  *(short *)((long)param_2 + 0x6a) = (short)lVar11;
  iVar5 = FUN_00ecb3e4(param_2,param_1 + 1);
  iVar5 = uVar9 + iVar5 + 2;
  if ((*(byte *)((long)param_1 + 0x5a) & 1) == 0) {
    if ((*(byte *)((long)param_1 + 0x5b) & 1) != 0) {
      if ((*puVar1 + 0xb & 0xffff) < 0xf) {
        iVar7 = (uint)*puVar1 * -0x10 + 0x49;
        if ((undefined1 *)param_2[2] != (undefined1 *)param_2[1]) {
          *(undefined1 *)param_2[1] = (char)iVar7;
          goto LAB_00edd56c;
        }
        iVar6 = 1;
        FUN_00eb8ab4(plVar15,iVar7,1);
        goto LAB_00edd6b4;
      }
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar15,9,1);
        puVar13 = (undefined1 *)*plVar15;
        if ((undefined1 *)param_2[2] == puVar13) goto LAB_00edd6a0;
LAB_00edd5f0:
        *puVar13 = 8;
        *plVar15 = *plVar15 + 1;
      }
      else {
        *(undefined1 *)param_2[1] = 9;
        puVar13 = (undefined1 *)(*plVar15 + 1);
        *plVar15 = (long)puVar13;
        if ((undefined1 *)param_2[2] != puVar13) goto LAB_00edd5f0;
LAB_00edd6a0:
        FUN_00eb8ab4(plVar15,8,1);
      }
      iVar6 = 2;
      goto LAB_00edd6b4;
    }
LAB_00edd528:
    if ((*puVar1 + 10 & 0xffff) < 0xf) {
      iVar7 = (uint)*puVar1 * -0x10 + 0x59;
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        iVar6 = 1;
        FUN_00eb8ab4(plVar15,iVar7,1);
        goto LAB_00edd714;
      }
      *(undefined1 *)param_2[1] = (char)iVar7;
      goto LAB_00edd6ec;
    }
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar15,9,1);
      puVar13 = (undefined1 *)*plVar15;
      if ((undefined1 *)param_2[2] == puVar13) goto LAB_00edd654;
LAB_00edd5ac:
      *puVar13 = 10;
      *plVar15 = *plVar15 + 1;
    }
    else {
      *(undefined1 *)param_2[1] = 9;
      puVar13 = (undefined1 *)(*plVar15 + 1);
      *plVar15 = (long)puVar13;
      if ((undefined1 *)param_2[2] != puVar13) goto LAB_00edd5ac;
LAB_00edd654:
      FUN_00eb8ab4(plVar15,10,1);
    }
    iVar6 = 2;
  }
  else {
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar15,0x14,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0x14;
      *plVar15 = *plVar15 + 1;
    }
    lVar11 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 3;
    *(short *)((long)param_2 + 0x6a) = (short)lVar11;
    iVar6 = FUN_00edd8e8(param_2,param_1 + 3);
    iVar5 = iVar5 + iVar6 + 1;
    if ((*(byte *)((long)param_1 + 0x5b) & 1) == 0) goto LAB_00edd528;
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      iVar6 = 1;
      FUN_00eb8ab4(plVar15,0x19,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0x19;
LAB_00edd56c:
      iVar6 = 1;
      *plVar15 = *plVar15 + 1;
    }
LAB_00edd6b4:
    lVar11 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 4;
    *(short *)((long)param_2 + 0x6a) = (short)lVar11;
    iVar7 = FUN_00ec6f1c(param_2,param_1 + 4);
    iVar5 = iVar6 + iVar5 + iVar7;
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      iVar6 = 1;
      FUN_00eb8ab4(plVar15,0x19,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0x19;
LAB_00edd6ec:
      iVar6 = 1;
      *plVar15 = *plVar15 + 1;
    }
  }
LAB_00edd714:
  lVar11 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 5;
  *(short *)((long)param_2 + 0x6a) = (short)lVar11;
  lVar11 = param_1[7];
  lVar3 = param_1[8];
  uVar12 = lVar3 - lVar11 >> 6;
  if (uVar12 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414d08(uVar12,0x7fffffff);
  }
  lVar14 = *param_2;
  *param_2 = lVar14 + -1;
  if (lVar14 + -1 == 0) {
LAB_00edd8dc:
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  iVar7 = FUN_00eba364(param_2,0xc,(ulong)(lVar3 - lVar11) >> 6);
  lVar3 = param_1[8];
  for (lVar11 = param_1[7]; lVar11 != lVar3; lVar11 = lVar11 + 0x40) {
    iVar8 = FUN_00ef54e8(lVar11,param_2);
    iVar7 = iVar7 + iVar8;
  }
  *param_2 = *param_2 + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar15,0x16,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x16;
    *plVar15 = *plVar15 + 1;
  }
  lVar11 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 6;
  *(short *)((long)param_2 + 0x6a) = (short)lVar11;
  uVar12 = param_1[10] << 1 ^ param_1[10] >> 0x3f;
  if (uVar12 < 0x80) {
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      uVar9 = 1;
      FUN_00eb8ab4(plVar15,uVar12,1);
      puVar13 = (undefined1 *)param_2[1];
      if ((undefined1 *)param_2[2] == puVar13) goto LAB_00edd86c;
    }
    else {
      *(undefined1 *)param_2[1] = (char)uVar12;
      uVar9 = 1;
      *plVar15 = *plVar15 + 1;
      puVar13 = (undefined1 *)param_2[1];
      if ((undefined1 *)param_2[2] == puVar13) {
LAB_00edd86c:
        FUN_00eb8ab4(plVar15,0,1);
        uVar12 = param_2[9];
        goto joined_r0x00edd880;
      }
    }
  }
  else {
    uVar9 = FUN_00eb9d04(plVar15);
    uVar9 = uVar9 & 0xff;
    puVar13 = (undefined1 *)param_2[1];
    if ((undefined1 *)param_2[2] == puVar13) goto LAB_00edd86c;
  }
  *puVar13 = 0;
  *plVar15 = *plVar15 + 1;
  uVar12 = param_2[9];
joined_r0x00edd880:
  if ((long)uVar12 < 0) {
    plVar15 = (long *)param_2[10];
  }
  else {
    plVar15 = param_2 + 10;
  }
  uVar4 = *(undefined2 *)((long)plVar15 + (uVar12 & 0x3fffffffffffffff) * 2 + -2);
  param_2[9] = (uVar12 & 0x3fffffffffffffff) - 1 | uVar12 & 0xc000000000000000;
  *(undefined2 *)(param_2 + 0xd) = uVar4;
  *param_2 = *param_2 + 1;
  return iVar5 + iVar6 + iVar7 + uVar9 + 2;
}


// ==== 00edd8e8  FUN_00edd8e8  size=308

ulong FUN_00edd8e8(long param_1,short *param_2)

{
  long *plVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  
  plVar1 = (long *)(param_1 + 8);
  uVar2 = (int)*param_2 << 1 ^ (int)*param_2 >> 0x1f;
  if (0x7f < uVar2) {
    pbVar5 = *(byte **)(param_1 + 8);
    if ((ulong)(*(long *)(param_1 + 0x10) - (long)pbVar5) < 5) {
      FUN_00eb9c70(plVar1,5);
      pbVar5 = (byte *)*plVar1;
    }
    pbVar6 = pbVar5 + 1;
    *pbVar5 = (byte)uVar2 | 0x80;
    bVar7 = (byte)(uVar2 >> 7);
    if (0x3fff < uVar2) {
      bVar3 = (byte)(uVar2 >> 0xe);
      pbVar5[1] = bVar7 | 0x80;
      if (uVar2 < 0x200000) {
        pbVar6 = pbVar5 + 2;
        bVar7 = bVar3;
      }
      else {
        bVar7 = (byte)(uVar2 >> 0x1c);
        bVar4 = (byte)(uVar2 >> 0x15);
        pbVar5[2] = bVar3 | 0x80;
        if (uVar2 >> 0x1c == 0) {
          pbVar6 = pbVar5 + 3;
          bVar7 = bVar4;
        }
        else {
          pbVar6 = pbVar5 + 4;
          pbVar5[3] = bVar4 | 0x80;
        }
      }
    }
    *pbVar6 = bVar7;
    pbVar6 = pbVar6 + (1 - (long)pbVar5);
    if (*plVar1 == 0) {
      FUN_00eb9cec(plVar1,pbVar6);
    }
    else {
      *plVar1 = (long)(pbVar6 + *plVar1);
    }
    return (ulong)pbVar6 & 0xff;
  }
  if (*(byte **)(param_1 + 0x10) != *(byte **)(param_1 + 8)) {
    **(byte **)(param_1 + 8) = (byte)uVar2;
    *plVar1 = *plVar1 + 1;
    return 1;
  }
  FUN_00eb8ab4(plVar1,uVar2,1);
  return 1;
}


// ==== 00edda1c  FUN_00edda1c  size=216

void FUN_00edda1c(undefined8 *param_1,undefined8 *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  
  *param_1 = *param_2;
  uVar4 = param_2[1];
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  param_1[1] = uVar4;
  *(undefined1 *)((long)param_1 + 0x14) = *(undefined1 *)((long)param_2 + 0x14);
  uVar5 = param_2[4];
  uVar4 = param_2[3];
  uVar7 = *(undefined8 *)((long)param_2 + 0x29);
  uVar6 = *(undefined8 *)((long)param_2 + 0x21);
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  *(undefined8 *)((long)param_1 + 0x29) = uVar7;
  *(undefined8 *)((long)param_1 + 0x21) = uVar6;
  param_1[4] = uVar5;
  param_1[3] = uVar4;
  lVar2 = param_2[8] - param_2[7];
  if (lVar2 != 0) {
    if (lVar2 < 0) {
                    /* try { // try from 00eddaec to 00eddaf3 has its CatchHandler @ 00eddaf4 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 7);
    }
                    /* try { // try from 00edda80 to 00edda87 has its CatchHandler @ 00eddaf4 */
    lVar3 = FUN_0068b3fc(lVar2);
    param_1[7] = lVar3;
    param_1[8] = lVar3;
    param_1[9] = lVar3 + (lVar2 >> 6) * 0x40;
    lVar1 = param_2[8];
    for (lVar2 = param_2[7]; lVar2 != lVar1; lVar2 = lVar2 + 0x40) {
                    /* try { // try from 00eddaa8 to 00eddab3 has its CatchHandler @ 00eddafc */
      FUN_00ef5ea8(lVar3,lVar2);
      lVar3 = lVar3 + 0x40;
    }
    param_1[8] = lVar3;
  }
  uVar4 = param_2[10];
  *(undefined8 *)((long)param_1 + 0x56) = *(undefined8 *)((long)param_2 + 0x56);
  param_1[10] = uVar4;
  return;
}


// ==== 00eddb1c  FUN_00eddb1c  size=40

void FUN_00eddb1c(undefined8 *param_1)

{
  *param_1 = 0;
  *(undefined1 *)((long)param_1 + 0x14) = 0;
  *(undefined2 *)(param_1 + 3) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[8] = 0;
  param_1[7] = 0;
  param_1[10] = 0;
  param_1[9] = 0;
  *(undefined8 *)((long)param_1 + 0x56) = 0;
  return;
}


// ==== 00eddb44  FUN_00eddb44  size=24

void FUN_00eddb44(long param_1)

{
  void *__ptr;
  
  __ptr = *(void **)(param_1 + 0x38);
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 0x40) = __ptr;
    free(__ptr);
    return;
  }
  return;
}


// ==== 00eddb5c  FUN_00eddb5c  size=120

void FUN_00eddb5c(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  *param_1 = *param_2;
  uVar2 = param_2[1];
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  param_1[1] = uVar2;
  *(undefined1 *)((long)param_1 + 0x14) = *(undefined1 *)((long)param_2 + 0x14);
  *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_2 + 3);
  uVar4 = param_2[5];
  uVar3 = param_2[4];
  uVar2 = param_2[6];
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[5] = uVar4;
  param_1[4] = uVar3;
  param_1[6] = uVar2;
  param_1[7] = 0;
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[9];
  param_2[7] = 0;
  param_2[8] = 0;
  param_2[9] = 0;
  param_1[10] = param_2[10];
  uVar1 = *(undefined4 *)(param_2 + 0xb);
  *(undefined2 *)((long)param_1 + 0x5c) = *(undefined2 *)((long)param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0xb) = uVar1;
  return;
}


// ==== 00eddbd4  FUN_00eddbd4  size=304

void FUN_00eddbd4(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_20;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  uVar5 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar5;
  uVar5 = param_1[1];
  uVar10 = *(undefined4 *)(param_2 + 1);
  uVar11 = *(undefined4 *)(param_1 + 2);
  uVar1 = *(undefined1 *)((long)param_1 + 0x14);
  *(int *)(param_2 + 1) = (int)uVar5;
  *(undefined4 *)(param_1 + 1) = uVar10;
  *(undefined4 *)((long)param_1 + 0xc) = *(undefined4 *)((long)param_2 + 0xc);
  *(undefined4 *)(param_1 + 2) = *(undefined4 *)(param_2 + 2);
  *(undefined1 *)((long)param_1 + 0x14) = *(undefined1 *)((long)param_2 + 0x14);
  param_2[1] = uVar5;
  *(undefined4 *)(param_2 + 2) = uVar11;
  *(undefined1 *)((long)param_2 + 0x14) = uVar1;
  uVar2 = *(undefined2 *)(param_1 + 3);
  *(undefined2 *)(param_1 + 3) = *(undefined2 *)(param_2 + 3);
  *(undefined2 *)(param_2 + 3) = uVar2;
  uVar5 = param_1[6];
  uVar8 = param_1[5];
  uVar6 = param_1[4];
  uVar9 = param_2[5];
  uVar7 = param_2[4];
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
  param_1[5] = uVar9;
  param_1[4] = uVar7;
  local_20 = (undefined1)uVar5;
  *(undefined1 *)(param_2 + 6) = local_20;
  param_2[5] = uVar8;
  param_2[4] = uVar6;
  uVar5 = param_1[7];
  param_1[7] = param_2[7];
  param_2[7] = uVar5;
  uVar5 = param_1[8];
  param_1[8] = param_2[8];
  param_2[8] = uVar5;
  uVar5 = param_1[9];
  param_1[9] = param_2[9];
  param_2[9] = uVar5;
  uVar5 = param_1[10];
  param_1[10] = param_2[10];
  param_2[10] = uVar5;
  uVar2 = *(undefined2 *)((long)param_1 + 0x5c);
  uVar10 = *(undefined4 *)(param_1 + 0xb);
  uVar11 = *(undefined4 *)(param_2 + 0xb);
  *(undefined2 *)((long)param_1 + 0x5c) = *(undefined2 *)((long)param_2 + 0x5c);
  *(undefined4 *)(param_1 + 0xb) = uVar11;
  *(undefined2 *)((long)param_2 + 0x5c) = uVar2;
  *(undefined4 *)(param_2 + 0xb) = uVar10;
  if (*(long *)(lVar3 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00eddd04  FUN_00eddd04  size=1296

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00eddd04(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  uint uVar2;
  undefined8 uVar3;
  uint *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 unaff_s8;
  undefined4 uVar15;
  undefined8 unaff_d9;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  short local_28;
  char local_26;
  uint local_24;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 0;
    FUN_00eb685c(&local_28,param_2);
  }
  else {
    if (*pcVar1 == '\x19') {
      *(char **)(param_2 + 0x28) = pcVar1 + 1;
      goto LAB_00eddd44;
    }
    FUN_0100ddc8(param_2,&local_28,0);
  }
LAB_00ede11c:
  if (local_26 == '\0') {
    return;
  }
  do {
    switch(local_28) {
    case 1:
      if (local_26 == '\x0f') goto LAB_00eddd44;
      break;
    case 2:
      if (local_26 == '\x0f') goto LAB_00eddd84;
      break;
    case 3:
      if (local_26 == '\x0f') goto LAB_00edddd0;
      break;
    case 4:
      uVar15 = unaff_s8;
      if (local_26 == '\x0f') goto LAB_00edde1c;
      break;
    case 5:
      uVar3 = unaff_d9;
      if (local_26 == '\x0f') goto LAB_00edde9c;
      break;
    case 6:
      if (local_26 == '\x13') {
        puVar4 = *(uint **)(param_2 + 0x28);
        if (*(uint **)(param_2 + 0x20) < puVar4 + 1) goto LAB_00ede208;
        goto LAB_00eddf04;
      }
      break;
    case 7:
      if (local_26 == '\x06') goto LAB_00eddf40;
      break;
    case 8:
      if (local_26 == '\x06') goto LAB_00eddf88;
      break;
    case 9:
      if (local_26 == '\x06') goto LAB_00eddfd0;
    }
    FUN_00eb8bf8(param_2);
    FUN_00eb685c(&local_28,param_2);
    if (local_26 == '\0') {
      return;
    }
  } while( true );
LAB_00eddd44:
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  FUN_00ec8158(param_2,param_1);
  *(byte *)((long)param_1 + 0xde) = *(byte *)((long)param_1 + 0xde) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 1;
LAB_00ede0ec:
    FUN_00eb685c(&local_28,param_2);
    goto LAB_00ede11c;
  }
  if (*pcVar1 == '\x19') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00eddd84:
    uVar3 = _DAT_00415c70;
    param_1[5] = _UNK_00415c78;
    param_1[4] = uVar3;
    param_1[6] = 0;
    *(undefined8 *)((long)param_1 + 0x35) = 0;
    FUN_00ec8320(param_2,param_1 + 4);
    *(byte *)((long)param_1 + 0xdf) = *(byte *)((long)param_1 + 0xdf) | 1;
    pcVar1 = *(char **)(param_2 + 0x28);
    if (*(char **)(param_2 + 0x20) == pcVar1) {
      local_28 = 2;
      goto LAB_00ede0ec;
    }
    if (*pcVar1 == '\x19') {
      *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00edddd0:
      uVar3 = _DAT_00415c70;
      param_1[9] = _UNK_00415c78;
      param_1[8] = uVar3;
      param_1[10] = 0;
      *(undefined8 *)((long)param_1 + 0x55) = 0;
      FUN_00ec8320(param_2,param_1 + 8);
      *(byte *)(param_1 + 0x1c) = *(byte *)(param_1 + 0x1c) | 1;
      pcVar1 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar1) {
        local_28 = 3;
        goto LAB_00ede0ec;
      }
      if (*pcVar1 == '\x19') {
        *(char **)(param_2 + 0x28) = pcVar1 + 1;
        uVar15 = unaff_s8;
LAB_00edde1c:
        puVar5 = param_1 + 0xc;
        uVar14 = param_1[0xd];
        uVar13 = *puVar5;
        uVar11 = param_1[0xf];
        uVar9 = param_1[0xe];
        param_1[0xd] = uStack_98;
        *puVar5 = local_a0;
        param_1[0xf] = uStack_88;
        param_1[0xe] = local_90;
        unaff_s8 = *(undefined4 *)(param_1 + 0x16);
        uVar12 = param_1[0x11];
        uVar10 = param_1[0x10];
        uVar7 = param_1[0x13];
        uVar3 = param_1[0x12];
        param_1[0x11] = uStack_78;
        param_1[0x10] = local_80;
        param_1[0x13] = uStack_68;
        param_1[0x12] = local_70;
        uVar8 = param_1[0x15];
        uVar6 = param_1[0x14];
        param_1[0x15] = uStack_58;
        param_1[0x14] = local_60;
        *(undefined4 *)(param_1 + 0x16) = uVar15;
        *(undefined1 *)((long)param_1 + 0xb4) = 0;
        FUN_00ee1e28(param_2,puVar5);
        *(byte *)((long)param_1 + 0xe1) = *(byte *)((long)param_1 + 0xe1) | 1;
        pcVar1 = *(char **)(param_2 + 0x28);
        local_a0 = uVar13;
        uStack_98 = uVar14;
        local_90 = uVar9;
        uStack_88 = uVar11;
        local_80 = uVar10;
        uStack_78 = uVar12;
        local_70 = uVar3;
        uStack_68 = uVar7;
        local_60 = uVar6;
        uStack_58 = uVar8;
        if (*(char **)(param_2 + 0x20) == pcVar1) {
          local_28 = 4;
          goto LAB_00ede0ec;
        }
        if (*pcVar1 == '\x19') {
          *(char **)(param_2 + 0x28) = pcVar1 + 1;
          uVar3 = unaff_d9;
LAB_00edde9c:
          puVar5 = param_1 + 0x17;
          uVar7 = param_1[0x18];
          uVar6 = *puVar5;
          unaff_d9 = param_1[0x19];
          param_1[0x18] = uStack_48;
          *puVar5 = local_50;
          param_1[0x19] = uVar3;
          *(undefined1 *)(param_1 + 0x1a) = 0;
          FUN_00ed144c(param_2,puVar5);
          *(byte *)((long)param_1 + 0xe2) = *(byte *)((long)param_1 + 0xe2) | 1;
          pcVar1 = *(char **)(param_2 + 0x28);
          local_50 = uVar6;
          uStack_48 = uVar7;
          if (*(char **)(param_2 + 0x20) == pcVar1) {
            local_28 = 5;
            goto LAB_00ede0ec;
          }
          if (*pcVar1 == '\x1d') {
            puVar4 = (uint *)(pcVar1 + 1);
            *(uint **)(param_2 + 0x28) = puVar4;
            if (*(char **)(param_2 + 0x20) < pcVar1 + 5) {
LAB_00ede208:
              uVar2 = FUN_00eb87cc(param_2 + 8);
            }
            else {
LAB_00eddf04:
              uVar2 = *puVar4;
              *(uint **)(param_2 + 0x28) = puVar4 + 1;
            }
            uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
            *(uint *)((long)param_1 + 0xd4) = uVar2 >> 0x10 | uVar2 << 0x10;
            *(byte *)((long)param_1 + 0xe3) = *(byte *)((long)param_1 + 0xe3) | 1;
            pcVar1 = *(char **)(param_2 + 0x28);
            if (*(char **)(param_2 + 0x20) == pcVar1) {
              local_28 = 6;
              goto LAB_00ede0ec;
            }
            if (*pcVar1 == '\x14') {
              *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00eddf40:
              FUN_00eb921c(param_2 + 8,&local_24);
              *(byte *)((long)param_1 + 0xe4) = *(byte *)((long)param_1 + 0xe4) | 1;
              *(ushort *)(param_1 + 0x1b) = -((ushort)local_24 & 1) ^ (ushort)(local_24 >> 1);
              pcVar1 = *(char **)(param_2 + 0x28);
              if (*(char **)(param_2 + 0x20) == pcVar1) {
                local_28 = 7;
                goto LAB_00ede0ec;
              }
              if (*pcVar1 == '\x14') {
                *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00eddf88:
                FUN_00eb921c(param_2 + 8,&local_24);
                *(byte *)((long)param_1 + 0xe5) = *(byte *)((long)param_1 + 0xe5) | 1;
                *(ushort *)((long)param_1 + 0xda) =
                     -((ushort)local_24 & 1) ^ (ushort)(local_24 >> 1);
                pcVar1 = *(char **)(param_2 + 0x28);
                if (*(char **)(param_2 + 0x20) == pcVar1) {
                  local_28 = 8;
                  goto LAB_00ede0ec;
                }
                if (*pcVar1 == '\x14') {
                  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00eddfd0:
                  FUN_00eb921c(param_2 + 8,&local_24);
                  *(byte *)((long)param_1 + 0xe6) = *(byte *)((long)param_1 + 0xe6) | 1;
                  *(ushort *)((long)param_1 + 0xdc) =
                       -((ushort)local_24 & 1) ^ (ushort)(local_24 >> 1);
                  pcVar1 = *(char **)(param_2 + 0x28);
                  if (*(char **)(param_2 + 0x20) == pcVar1) {
                    local_28 = 9;
                    goto LAB_00ede0ec;
                  }
                  if (*pcVar1 == '\0') {
                    *(char **)(param_2 + 0x28) = pcVar1 + 1;
                    return;
                  }
                  uVar3 = 9;
                }
                else {
                  uVar3 = 8;
                }
              }
              else {
                uVar3 = 7;
              }
            }
            else {
              uVar3 = 6;
            }
          }
          else {
            uVar3 = 5;
          }
        }
        else {
          uVar3 = 4;
        }
      }
      else {
        uVar3 = 3;
      }
    }
    else {
      uVar3 = 2;
    }
  }
  else {
    uVar3 = 1;
  }
  FUN_0100ddc8(param_2,&local_28,uVar3);
  goto LAB_00ede11c;
}


// ==== 00ede214  FUN_00ede214  size=1164

int FUN_00ede214(long param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  uint *puVar15;
  undefined1 *puVar16;
  long *plVar17;
  long *local_58;
  
  lVar13 = *param_2;
  *param_2 = lVar13 + -1;
  if (lVar13 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  uVar14 = param_2[9];
  if (uVar14 < 10) {
    *(short *)((long)param_2 + uVar14 * 2 + 0x50) = (short)param_2[0xd];
  }
  else {
    uVar12 = uVar14 & 0x3fffffffffffffff;
    uVar1 = 10;
    if ((long)uVar14 < 0) {
      uVar1 = param_2[0xb];
    }
    if (uVar1 == uVar12) {
      local_58 = param_2 + 0xd;
      FUN_00eb9920(param_2 + 9,uVar12 + 1,1,&local_58);
    }
    else {
      *(short *)(param_2[10] + uVar12 * 2) = (short)param_2[0xd];
    }
  }
  plVar17 = param_2 + 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  param_2[9] = param_2[9] + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar17) {
    FUN_00eb8ab4(plVar17,0x19,1);
  }
  else {
    *(undefined1 *)*plVar17 = 0x19;
    *plVar17 = *plVar17 + 1;
  }
  *(short *)((long)param_2 + 0x6a) = (short)param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 1;
  iVar4 = FUN_00ec6f1c(param_2,param_1);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar17,0x19,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x19;
    *plVar17 = *plVar17 + 1;
  }
  lVar13 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 2;
  *(short *)((long)param_2 + 0x6a) = (short)lVar13;
  iVar5 = FUN_00ec73d8(param_2,param_1 + 0x20);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar17,0x19,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x19;
    *plVar17 = *plVar17 + 1;
  }
  lVar13 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 3;
  *(short *)((long)param_2 + 0x6a) = (short)lVar13;
  iVar6 = FUN_00ec73d8(param_2,param_1 + 0x40);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar17,0x19,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x19;
    *plVar17 = *plVar17 + 1;
  }
  lVar13 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 4;
  *(short *)((long)param_2 + 0x6a) = (short)lVar13;
  iVar7 = FUN_00ede6a0(param_2,param_1 + 0x60);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar17,0x19,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x19;
    *plVar17 = *plVar17 + 1;
  }
  lVar13 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 5;
  *(short *)((long)param_2 + 0x6a) = (short)lVar13;
  iVar8 = FUN_00ecb648(param_2,param_1 + 0xb8);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar17,0x1d,1);
    puVar15 = (uint *)*plVar17;
  }
  else {
    *(undefined1 *)param_2[1] = 0x1d;
    puVar15 = (uint *)(*plVar17 + 1);
    *plVar17 = (long)puVar15;
  }
  lVar13 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 6;
  *(short *)((long)param_2 + 0x6a) = (short)lVar13;
  uVar3 = (*(uint *)(param_1 + 0xd4) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1 + 0xd4) & 0xff00ff) << 8;
  uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
  if ((ulong)(param_2[2] - (long)puVar15) < 4) {
    FUN_00eb9e68(plVar17,uVar3,4);
    puVar16 = (undefined1 *)*plVar17;
    if ((undefined1 *)param_2[2] != puVar16) goto LAB_00ede4e0;
  }
  else {
    *puVar15 = uVar3;
    puVar16 = (undefined1 *)(*plVar17 + 4);
    *plVar17 = (long)puVar16;
    if ((undefined1 *)param_2[2] != puVar16) {
LAB_00ede4e0:
      *puVar16 = 0x14;
      *plVar17 = *plVar17 + 1;
      goto LAB_00ede524;
    }
  }
  FUN_00eb8ab4(plVar17,0x14,1);
LAB_00ede524:
  lVar13 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 7;
  *(short *)((long)param_2 + 0x6a) = (short)lVar13;
  iVar9 = FUN_00edd8e8(param_2,param_1 + 0xd8);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar17,0x14,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x14;
    *plVar17 = *plVar17 + 1;
  }
  lVar13 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 8;
  *(short *)((long)param_2 + 0x6a) = (short)lVar13;
  iVar10 = FUN_00edd8e8(param_2,param_1 + 0xda);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar17,0x14,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x14;
    *plVar17 = *plVar17 + 1;
  }
  lVar13 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 9;
  *(short *)((long)param_2 + 0x6a) = (short)lVar13;
  iVar11 = FUN_00edd8e8(param_2,param_1 + 0xdc);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar17,0,1);
    uVar14 = param_2[9];
  }
  else {
    *(undefined1 *)param_2[1] = 0;
    *plVar17 = *plVar17 + 1;
    uVar14 = param_2[9];
  }
  if ((long)uVar14 < 0) {
    plVar17 = (long *)param_2[10];
  }
  else {
    plVar17 = param_2 + 10;
  }
  uVar2 = *(undefined2 *)((long)plVar17 + (uVar14 & 0x3fffffffffffffff) * 2 + -2);
  param_2[9] = (uVar14 & 0x3fffffffffffffff) - 1 | uVar14 & 0xc000000000000000;
  *(undefined2 *)(param_2 + 0xd) = uVar2;
  *param_2 = *param_2 + 1;
  return iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10 + iVar11 + 0xe;
}


// ==== 00ede6a0  FUN_00ede6a0  size=280

undefined8 FUN_00ede6a0(long *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  undefined1 *puVar3;
  long *plVar4;
  
  lVar2 = *param_1;
  *param_1 = lVar2 + -1;
  if (lVar2 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  plVar4 = param_1 + 1;
  if ((undefined1 *)param_1[2] == (undefined1 *)*plVar4) {
    FUN_00eb8ab4(plVar4,0xfd,1);
    puVar3 = (undefined1 *)*plVar4;
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00ede730;
  }
  else {
    *(undefined1 *)*plVar4 = 0xfd;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    if ((undefined1 *)param_1[2] == puVar3) {
LAB_00ede730:
      FUN_00eb8ab4(plVar4,0x15,1);
      goto LAB_00ede740;
    }
  }
  *puVar3 = 0x15;
  *plVar4 = *plVar4 + 1;
LAB_00ede740:
  lVar2 = 0;
  do {
    while( true ) {
      uVar1 = (*(uint *)(param_2 + lVar2) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + lVar2) & 0xff00ff) << 8;
      uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
      if ((ulong)(param_1[2] - param_1[1]) < 4) break;
      *(uint *)param_1[1] = uVar1;
      *plVar4 = *plVar4 + 4;
      lVar2 = lVar2 + 4;
      if (lVar2 == 0x54) goto LAB_00ede794;
    }
    FUN_00eb9e68(plVar4,uVar1,4);
    lVar2 = lVar2 + 4;
  } while (lVar2 != 0x54);
LAB_00ede794:
  *param_1 = *param_1 + 1;
  return 0x56;
}


// ==== 00ede7b8  FUN_00ede7b8  size=64

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ede7b8(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_00415c78;
  uVar1 = _DAT_00415c70;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[6] = 0;
  *(undefined8 *)((long)param_1 + 0x35) = 0;
  param_1[10] = 0;
  *(undefined8 *)((long)param_1 + 0x55) = 0;
  *(undefined1 *)((long)param_1 + 0xb4) = 0;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)((long)param_1 + 0xdc) = 0;
  *(undefined8 *)((long)param_1 + 0xd4) = 0;
  param_1[5] = uVar2;
  param_1[4] = uVar1;
  param_1[9] = uVar2;
  param_1[8] = uVar1;
  *(undefined4 *)((long)param_1 + 0xe3) = 0;
  return;
}


// ==== 00ede7f8  FUN_00ede7f8  size=196

void FUN_00ede7f8(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  uVar2 = param_2[1];
  uVar1 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar2;
  *param_1 = uVar1;
  uVar1 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar1;
  uVar1 = param_2[6];
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  param_1[6] = uVar1;
  *(undefined1 *)((long)param_1 + 0x3c) = *(undefined1 *)((long)param_2 + 0x3c);
  uVar1 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar1;
  uVar1 = param_2[10];
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  param_1[10] = uVar1;
  *(undefined1 *)((long)param_1 + 0x5c) = *(undefined1 *)((long)param_2 + 0x5c);
  uVar3 = param_2[0xc];
  uVar2 = param_2[0xf];
  uVar1 = param_2[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar3;
  param_1[0xf] = uVar2;
  param_1[0xe] = uVar1;
  uVar4 = param_2[0x13];
  uVar3 = param_2[0x12];
  uVar2 = param_2[0x15];
  uVar1 = param_2[0x14];
  uVar6 = param_2[0x11];
  uVar5 = param_2[0x10];
  *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)(param_2 + 0x16);
  param_1[0x13] = uVar4;
  param_1[0x12] = uVar3;
  param_1[0x15] = uVar2;
  param_1[0x14] = uVar1;
  param_1[0x11] = uVar6;
  param_1[0x10] = uVar5;
  *(undefined1 *)((long)param_1 + 0xb4) = *(undefined1 *)((long)param_2 + 0xb4);
  uVar2 = param_2[0x18];
  uVar1 = param_2[0x17];
  param_1[0x19] = param_2[0x19];
  param_1[0x18] = uVar2;
  param_1[0x17] = uVar1;
  *(undefined1 *)(param_1 + 0x1a) = *(undefined1 *)(param_2 + 0x1a);
  *(undefined4 *)((long)param_1 + 0xd4) = *(undefined4 *)((long)param_2 + 0xd4);
  *(undefined2 *)(param_1 + 0x1b) = *(undefined2 *)(param_2 + 0x1b);
  *(undefined2 *)((long)param_1 + 0xda) = *(undefined2 *)((long)param_2 + 0xda);
  *(undefined2 *)((long)param_1 + 0xdc) = *(undefined2 *)((long)param_2 + 0xdc);
  uVar1 = *(undefined8 *)((long)param_2 + 0xde);
  *(undefined1 *)((long)param_1 + 0xe6) = *(undefined1 *)((long)param_2 + 0xe6);
  *(undefined8 *)((long)param_1 + 0xde) = uVar1;
  return;
}


// ==== 00ede8bc  FUN_00ede8bc  size=308

void FUN_00ede8bc(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar2 = param_2[1];
  uVar1 = *param_2;
  uVar5 = param_1[0xd];
  uVar4 = param_1[0xc];
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  param_1[1] = uVar2;
  *param_1 = uVar1;
  uVar1 = param_2[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar1;
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((long)param_1 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  *(undefined1 *)((long)param_1 + 0x3c) = *(undefined1 *)((long)param_2 + 0x3c);
  uVar1 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar1;
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)((long)param_1 + 0x54) = *(undefined4 *)((long)param_2 + 0x54);
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  *(undefined1 *)((long)param_1 + 0x5c) = *(undefined1 *)((long)param_2 + 0x5c);
  uVar1 = param_2[0xc];
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar1;
  param_2[0xd] = uVar5;
  param_2[0xc] = uVar4;
  uVar1 = param_2[0xe];
  uVar4 = param_1[0xf];
  uVar2 = param_1[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = uVar1;
  param_2[0xf] = uVar4;
  param_2[0xe] = uVar2;
  uVar1 = param_2[0x10];
  uVar4 = param_1[0x11];
  uVar2 = param_1[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x10] = uVar1;
  param_2[0x11] = uVar4;
  param_2[0x10] = uVar2;
  uVar1 = param_2[0x12];
  uVar4 = param_1[0x13];
  uVar2 = param_1[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x12] = uVar1;
  param_2[0x13] = uVar4;
  param_2[0x12] = uVar2;
  uVar1 = param_2[0x14];
  uVar4 = param_1[0x15];
  uVar2 = param_1[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar1;
  param_2[0x15] = uVar4;
  param_2[0x14] = uVar2;
  uVar3 = *(undefined4 *)(param_2 + 0x16);
  *(undefined4 *)(param_2 + 0x16) = *(undefined4 *)(param_1 + 0x16);
  *(undefined4 *)(param_1 + 0x16) = uVar3;
  uVar4 = param_1[0x18];
  uVar2 = param_1[0x17];
  *(undefined1 *)((long)param_1 + 0xb4) = *(undefined1 *)((long)param_2 + 0xb4);
  uVar1 = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x17] = uVar1;
  param_2[0x18] = uVar4;
  param_2[0x17] = uVar2;
  uVar3 = *(undefined4 *)(param_2 + 0x19);
  *(undefined4 *)(param_2 + 0x19) = *(undefined4 *)(param_1 + 0x19);
  *(undefined4 *)(param_1 + 0x19) = uVar3;
  uVar3 = *(undefined4 *)((long)param_2 + 0xcc);
  *(undefined4 *)((long)param_2 + 0xcc) = *(undefined4 *)((long)param_1 + 0xcc);
  *(undefined4 *)((long)param_1 + 0xcc) = uVar3;
  *(undefined1 *)(param_1 + 0x1a) = *(undefined1 *)(param_2 + 0x1a);
  *(undefined4 *)((long)param_1 + 0xd4) = *(undefined4 *)((long)param_2 + 0xd4);
  *(undefined2 *)(param_1 + 0x1b) = *(undefined2 *)(param_2 + 0x1b);
  *(undefined2 *)((long)param_1 + 0xda) = *(undefined2 *)((long)param_2 + 0xda);
  *(undefined2 *)((long)param_1 + 0xdc) = *(undefined2 *)((long)param_2 + 0xdc);
  uVar1 = *(undefined8 *)((long)param_2 + 0xde);
  *(undefined1 *)((long)param_1 + 0xe6) = *(undefined1 *)((long)param_2 + 0xe6);
  *(undefined8 *)((long)param_1 + 0xde) = uVar1;
  return;
}


// ==== 00ede9f0  FUN_00ede9f0  size=540

void FUN_00ede9f0(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined2 uVar2;
  long lVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined1 local_20;
  
  lVar3 = tpidr_el0;
  lVar4 = *(long *)(lVar3 + 0x28);
  uVar5 = param_1[2];
  uVar7 = param_1[1];
  uVar6 = *param_1;
  uVar8 = param_2[1];
  uVar9 = *param_2;
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  param_1[1] = uVar8;
  *param_1 = uVar9;
  local_20 = (undefined1)uVar5;
  uVar9 = param_2[4];
  *(undefined1 *)(param_2 + 2) = local_20;
  param_2[1] = uVar7;
  *param_2 = uVar6;
  uVar6 = param_1[5];
  uVar5 = param_1[4];
  param_1[5] = param_2[5];
  param_1[4] = uVar9;
  uVar9 = param_1[6];
  uVar10 = *(undefined4 *)(param_1 + 7);
  uVar1 = *(undefined1 *)((long)param_1 + 0x3c);
  *(undefined4 *)(param_1 + 6) = *(undefined4 *)(param_2 + 6);
  *(undefined4 *)((long)param_1 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
  *(undefined4 *)(param_1 + 7) = *(undefined4 *)(param_2 + 7);
  *(undefined1 *)((long)param_1 + 0x3c) = *(undefined1 *)((long)param_2 + 0x3c);
  param_2[5] = uVar6;
  param_2[4] = uVar5;
  uVar5 = param_2[8];
  param_2[6] = uVar9;
  *(undefined4 *)(param_2 + 7) = uVar10;
  *(undefined1 *)((long)param_2 + 0x3c) = uVar1;
  uVar9 = param_1[9];
  uVar6 = param_1[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar5;
  uVar5 = param_1[10];
  uVar10 = *(undefined4 *)(param_1 + 0xb);
  uVar1 = *(undefined1 *)((long)param_1 + 0x5c);
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)((long)param_1 + 0x54) = *(undefined4 *)((long)param_2 + 0x54);
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  *(undefined1 *)((long)param_1 + 0x5c) = *(undefined1 *)((long)param_2 + 0x5c);
  param_2[10] = uVar5;
  uVar8 = param_2[0xc];
  param_2[9] = uVar9;
  param_2[8] = uVar6;
  *(undefined4 *)(param_2 + 0xb) = uVar10;
  *(undefined1 *)((long)param_2 + 0x5c) = uVar1;
  uVar6 = param_1[0xd];
  uVar5 = param_1[0xc];
  uVar7 = param_1[0xf];
  uVar9 = param_1[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xc] = uVar8;
  uVar8 = param_2[0xe];
  uVar12 = param_1[0x11];
  uVar11 = param_1[0x10];
  uVar14 = param_1[0x13];
  uVar13 = param_1[0x12];
  uVar16 = param_1[0x15];
  uVar15 = param_1[0x14];
  uVar10 = *(undefined4 *)(param_1 + 0x16);
  uVar1 = *(undefined1 *)((long)param_1 + 0xb4);
  param_2[0xd] = uVar6;
  param_2[0xc] = uVar5;
  uVar18 = param_1[0xf];
  uVar17 = param_1[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0xe] = uVar8;
  uVar8 = param_2[0x10];
  param_2[0xf] = uVar18;
  param_2[0xe] = uVar17;
  uVar18 = param_1[0x11];
  uVar17 = param_1[0x10];
  param_1[0x11] = param_2[0x11];
  param_1[0x10] = uVar8;
  uVar8 = param_2[0x12];
  param_2[0x11] = uVar18;
  param_2[0x10] = uVar17;
  uVar18 = param_1[0x13];
  uVar17 = param_1[0x12];
  param_1[0x13] = param_2[0x13];
  param_1[0x12] = uVar8;
  uVar8 = param_2[0x14];
  param_2[0x13] = uVar18;
  param_2[0x12] = uVar17;
  param_1[0x15] = param_2[0x15];
  param_1[0x14] = uVar8;
  *(undefined4 *)(param_1 + 0x16) = *(undefined4 *)(param_2 + 0x16);
  *(undefined1 *)((long)param_1 + 0xb4) = *(undefined1 *)((long)param_2 + 0xb4);
  param_2[0xd] = uVar6;
  param_2[0xc] = uVar5;
  param_2[0xf] = uVar7;
  param_2[0xe] = uVar9;
  uVar5 = param_2[0x17];
  param_2[0x11] = uVar12;
  param_2[0x10] = uVar11;
  param_2[0x13] = uVar14;
  param_2[0x12] = uVar13;
  param_2[0x15] = uVar16;
  param_2[0x14] = uVar15;
  *(undefined4 *)(param_2 + 0x16) = uVar10;
  *(undefined1 *)((long)param_2 + 0xb4) = uVar1;
  uVar9 = param_1[0x18];
  uVar6 = param_1[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x17] = uVar5;
  uVar5 = param_1[0x19];
  uVar1 = *(undefined1 *)(param_1 + 0x1a);
  param_2[0x18] = uVar9;
  param_2[0x17] = uVar6;
  *(undefined4 *)(param_1 + 0x19) = *(undefined4 *)(param_2 + 0x19);
  *(undefined4 *)((long)param_1 + 0xcc) = *(undefined4 *)((long)param_2 + 0xcc);
  *(undefined1 *)(param_1 + 0x1a) = *(undefined1 *)(param_2 + 0x1a);
  param_2[0x18] = uVar9;
  param_2[0x17] = uVar6;
  param_2[0x19] = uVar5;
  *(undefined1 *)(param_2 + 0x1a) = uVar1;
  uVar10 = *(undefined4 *)((long)param_1 + 0xd4);
  *(undefined4 *)((long)param_1 + 0xd4) = *(undefined4 *)((long)param_2 + 0xd4);
  *(undefined4 *)((long)param_2 + 0xd4) = uVar10;
  uVar2 = *(undefined2 *)(param_1 + 0x1b);
  *(undefined2 *)(param_1 + 0x1b) = *(undefined2 *)(param_2 + 0x1b);
  *(undefined2 *)(param_2 + 0x1b) = uVar2;
  uVar2 = *(undefined2 *)((long)param_1 + 0xda);
  *(undefined2 *)((long)param_1 + 0xda) = *(undefined2 *)((long)param_2 + 0xda);
  *(undefined2 *)((long)param_2 + 0xda) = uVar2;
  uVar2 = *(undefined2 *)((long)param_1 + 0xdc);
  *(undefined2 *)((long)param_1 + 0xdc) = *(undefined2 *)((long)param_2 + 0xdc);
  *(undefined2 *)((long)param_2 + 0xdc) = uVar2;
  uVar1 = *(undefined1 *)((long)param_1 + 0xe6);
  uVar5 = *(undefined8 *)((long)param_1 + 0xde);
  uVar6 = *(undefined8 *)((long)param_2 + 0xde);
  *(undefined1 *)((long)param_1 + 0xe6) = *(undefined1 *)((long)param_2 + 0xe6);
  *(undefined8 *)((long)param_1 + 0xde) = uVar6;
  *(undefined1 *)((long)param_2 + 0xe6) = uVar1;
  *(undefined8 *)((long)param_2 + 0xde) = uVar5;
  if (*(long *)(lVar3 + 0x28) == lVar4) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00edec0c  FUN_00edec0c  size=1112

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00edec0c(ushort *param_1,long param_2)

{
  char *pcVar1;
  uint uVar2;
  undefined8 uVar3;
  uint *puVar4;
  ushort *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined4 unaff_s8;
  undefined4 uVar19;
  undefined8 unaff_d9;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 uStack_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  short local_38;
  char local_36;
  uint local_34;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 0;
    FUN_00eb685c(&local_38,param_2);
  }
  else {
    if (*pcVar1 == '\x14') {
      *(char **)(param_2 + 0x28) = pcVar1 + 1;
      goto LAB_00edec44;
    }
    FUN_0100ddc8(param_2,&local_38,0);
  }
LAB_00edef8c:
  if (local_36 == '\0') {
    return;
  }
  do {
    switch(local_38) {
    case 1:
      if (local_36 == '\x06') goto LAB_00edec44;
      break;
    case 2:
      if (local_36 == '\x0f') goto LAB_00edec8c;
      break;
    case 3:
      if (local_36 == '\x0f') goto LAB_00edecd4;
      break;
    case 4:
      uVar3 = unaff_d9;
      uVar19 = unaff_s8;
      if (local_36 == '\x0f') goto LAB_00eded24;
      break;
    case 5:
      if (local_36 == '\x0f') goto LAB_00eded7c;
      break;
    case 6:
      if (local_36 == '\x0f') goto LAB_00edee18;
      break;
    case 7:
      if (local_36 == '\x13') goto LAB_00edf048;
    }
    FUN_00eb8bf8(param_2);
    FUN_00eb685c(&local_38,param_2);
    if (local_36 == '\0') {
      return;
    }
  } while( true );
LAB_00edf048:
  puVar4 = *(uint **)(param_2 + 0x28);
  if (puVar4 + 1 <= *(uint **)(param_2 + 0x20)) goto LAB_00edee78;
LAB_00edf058:
  uVar2 = FUN_00eb87cc(param_2 + 8);
  goto LAB_00edee80;
LAB_00edec44:
  FUN_00eb921c(param_2 + 8,&local_34);
  *(byte *)(param_1 + 0x92) = (byte)param_1[0x92] | 1;
  *param_1 = -((ushort)local_34 & 1) ^ (ushort)(local_34 >> 1);
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 1;
    goto LAB_00edef68;
  }
  if (*pcVar1 != '\x19') {
    uVar3 = 1;
    goto LAB_00edef84;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00edec8c:
  puVar5 = param_1 + 4;
  puVar5[0] = 0;
  puVar5[1] = 0;
  puVar5[2] = 0;
  puVar5[3] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  FUN_00ec8158(param_2,puVar5);
  *(byte *)((long)param_1 + 0x125) = *(byte *)((long)param_1 + 0x125) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 2;
    goto LAB_00edef68;
  }
  if (*pcVar1 != '\x19') {
    uVar3 = 2;
    goto LAB_00edef84;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00edecd4:
  uVar3 = _DAT_00415c70;
  *(undefined8 *)(param_1 + 0x14) = _UNK_00415c78;
  *(undefined8 *)(param_1 + 0x10) = uVar3;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  *(undefined8 *)((long)param_1 + 0x35) = 0;
  FUN_00ec8320(param_2,param_1 + 0x10);
  *(byte *)(param_1 + 0x93) = (byte)param_1[0x93] | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 3;
    goto LAB_00edef68;
  }
  if (*pcVar1 != '\x19') {
    uVar3 = 3;
    goto LAB_00edef84;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
  uVar3 = unaff_d9;
  uVar19 = unaff_s8;
LAB_00eded24:
  puVar5 = param_1 + 0x20;
  unaff_d9 = *(undefined8 *)puVar5;
  unaff_s8 = *(undefined4 *)(param_1 + 0x24);
  *(undefined8 *)puVar5 = uVar3;
  *(undefined4 *)(param_1 + 0x24) = uVar19;
  *(undefined1 *)(param_1 + 0x26) = 0;
  FUN_00ed109c(param_2,puVar5);
  *(byte *)((long)param_1 + 0x127) = *(byte *)((long)param_1 + 0x127) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 4;
    goto LAB_00edef68;
  }
  if (*pcVar1 != '\x19') {
    uVar3 = 4;
    goto LAB_00edef84;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00eded7c:
  puVar5 = param_1 + 0x28;
  uVar15 = *(undefined8 *)(param_1 + 0x2c);
  uVar11 = *(undefined8 *)puVar5;
  uVar23 = *(undefined8 *)(param_1 + 0x34);
  uVar22 = *(undefined8 *)(param_1 + 0x30);
  uVar21 = *(undefined8 *)(param_1 + 0x3c);
  uVar20 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x2c) = uStack_e8;
  *(undefined8 *)puVar5 = local_f0;
  *(undefined8 *)(param_1 + 0x34) = uStack_d8;
  *(undefined8 *)(param_1 + 0x30) = local_e0;
  uVar16 = *(undefined8 *)(param_1 + 0x44);
  uVar12 = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x3c) = uStack_c8;
  *(undefined8 *)(param_1 + 0x38) = uStack_d0;
  *(undefined8 *)(param_1 + 0x44) = uStack_b8;
  *(undefined8 *)(param_1 + 0x40) = local_c0;
  uVar8 = *(undefined8 *)(param_1 + 0x4c);
  uVar3 = *(undefined8 *)(param_1 + 0x48);
  *(undefined1 *)(param_1 + 0x70) = 0;
  uVar17 = *(undefined8 *)(param_1 + 0x54);
  uVar13 = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x4c) = uStack_a8;
  *(undefined8 *)(param_1 + 0x48) = uStack_b0;
  *(undefined8 *)(param_1 + 0x54) = uStack_98;
  *(undefined8 *)(param_1 + 0x50) = local_a0;
  uVar9 = *(undefined8 *)(param_1 + 0x5c);
  uVar6 = *(undefined8 *)(param_1 + 0x58);
  uVar18 = *(undefined8 *)(param_1 + 100);
  uVar14 = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 0x5c) = uStack_88;
  *(undefined8 *)(param_1 + 0x58) = uStack_90;
  *(undefined8 *)(param_1 + 100) = uStack_78;
  *(undefined8 *)(param_1 + 0x60) = local_80;
  uVar10 = *(undefined8 *)(param_1 + 0x6c);
  uVar7 = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x6c) = uStack_68;
  *(undefined8 *)(param_1 + 0x68) = uStack_70;
  FUN_00ee1ff0(param_2,puVar5);
  *(byte *)(param_1 + 0x94) = (byte)param_1[0x94] | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  local_f0 = uVar11;
  uStack_e8 = uVar15;
  local_e0 = uVar22;
  uStack_d8 = uVar23;
  uStack_d0 = uVar20;
  uStack_c8 = uVar21;
  local_c0 = uVar12;
  uStack_b8 = uVar16;
  uStack_b0 = uVar3;
  uStack_a8 = uVar8;
  local_a0 = uVar13;
  uStack_98 = uVar17;
  uStack_90 = uVar6;
  uStack_88 = uVar9;
  local_80 = uVar14;
  uStack_78 = uVar18;
  uStack_70 = uVar7;
  uStack_68 = uVar10;
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 5;
    goto LAB_00edef68;
  }
  if (*pcVar1 != '\x19') {
    uVar3 = 5;
    goto LAB_00edef84;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00edee18:
  puVar5 = param_1 + 0x78;
  uVar8 = *(undefined8 *)(param_1 + 0x7c);
  uVar7 = *(undefined8 *)puVar5;
  uVar6 = *(undefined8 *)(param_1 + 0x84);
  uVar3 = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x7c) = uStack_58;
  *(undefined8 *)puVar5 = local_60;
  *(undefined8 *)(param_1 + 0x84) = uStack_48;
  *(undefined8 *)(param_1 + 0x80) = uStack_50;
  *(undefined1 *)(param_1 + 0x88) = 0;
  FUN_00ee21b8(param_2,puVar5);
  *(byte *)((long)param_1 + 0x129) = *(byte *)((long)param_1 + 0x129) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  local_60 = uVar7;
  uStack_58 = uVar8;
  uStack_50 = uVar3;
  uStack_48 = uVar6;
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 6;
    goto LAB_00edef68;
  }
  if (*pcVar1 != '\x1d') {
    uVar3 = 6;
    goto LAB_00edef84;
  }
  puVar4 = (uint *)(pcVar1 + 1);
  *(uint **)(param_2 + 0x28) = puVar4;
  if (*(char **)(param_2 + 0x20) < pcVar1 + 5) goto LAB_00edf058;
LAB_00edee78:
  uVar2 = *puVar4;
  *(uint **)(param_2 + 0x28) = puVar4 + 1;
LAB_00edee80:
  uVar2 = (uVar2 & 0xff00ff00) >> 8 | (uVar2 & 0xff00ff) << 8;
  *(uint *)(param_1 + 0x90) = uVar2 >> 0x10 | uVar2 << 0x10;
  *(byte *)(param_1 + 0x95) = (byte)param_1[0x95] | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) != pcVar1) {
    if (*pcVar1 == '\0') {
      *(char **)(param_2 + 0x28) = pcVar1 + 1;
      return;
    }
    uVar3 = 7;
LAB_00edef84:
    FUN_0100ddc8(param_2,&local_38,uVar3);
    goto LAB_00edef8c;
  }
  local_38 = 7;
LAB_00edef68:
  FUN_00eb685c(&local_38,param_2);
  goto LAB_00edef8c;
}


// ==== 00edf064  FUN_00edf064  size=988

int FUN_00edf064(long param_1,long *param_2)

{
  ulong uVar1;
  undefined2 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  ulong uVar10;
  long lVar11;
  ulong uVar12;
  uint *puVar13;
  undefined1 *puVar14;
  long *plVar15;
  long *local_58;
  
  lVar11 = *param_2;
  *param_2 = lVar11 + -1;
  if (lVar11 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  uVar12 = param_2[9];
  if (uVar12 < 10) {
    *(short *)((long)param_2 + uVar12 * 2 + 0x50) = (short)param_2[0xd];
  }
  else {
    uVar10 = uVar12 & 0x3fffffffffffffff;
    uVar1 = 10;
    if ((long)uVar12 < 0) {
      uVar1 = param_2[0xb];
    }
    if (uVar1 == uVar10) {
      local_58 = param_2 + 0xd;
      FUN_00eb9920(param_2 + 9,uVar10 + 1,1,&local_58);
    }
    else {
      *(short *)(param_2[10] + uVar10 * 2) = (short)param_2[0xd];
    }
  }
  plVar15 = param_2 + 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  param_2[9] = param_2[9] + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar15) {
    FUN_00eb8ab4(plVar15,0x14,1);
  }
  else {
    *(undefined1 *)*plVar15 = 0x14;
    *plVar15 = *plVar15 + 1;
  }
  *(short *)((long)param_2 + 0x6a) = (short)param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 1;
  iVar4 = FUN_00edd8e8(param_2,param_1);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar15,0x19,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x19;
    *plVar15 = *plVar15 + 1;
  }
  lVar11 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 2;
  *(short *)((long)param_2 + 0x6a) = (short)lVar11;
  iVar5 = FUN_00ec6f1c(param_2,param_1 + 8);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar15,0x19,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x19;
    *plVar15 = *plVar15 + 1;
  }
  lVar11 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 3;
  *(short *)((long)param_2 + 0x6a) = (short)lVar11;
  iVar6 = FUN_00ec73d8(param_2,param_1 + 0x20);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar15,0x19,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x19;
    *plVar15 = *plVar15 + 1;
  }
  lVar11 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 4;
  *(short *)((long)param_2 + 0x6a) = (short)lVar11;
  iVar7 = FUN_00ecb3e4(param_2,param_1 + 0x40);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar15,0x19,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x19;
    *plVar15 = *plVar15 + 1;
  }
  lVar11 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 5;
  *(short *)((long)param_2 + 0x6a) = (short)lVar11;
  iVar8 = FUN_00edf440(param_2,param_1 + 0x50);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar15,0x19,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x19;
    *plVar15 = *plVar15 + 1;
  }
  lVar11 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 6;
  *(short *)((long)param_2 + 0x6a) = (short)lVar11;
  iVar9 = FUN_00edf558(param_2,param_1 + 0xf0);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar15,0x1d,1);
    puVar13 = (uint *)*plVar15;
  }
  else {
    *(undefined1 *)param_2[1] = 0x1d;
    puVar13 = (uint *)(*plVar15 + 1);
    *plVar15 = (long)puVar13;
  }
  lVar11 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 7;
  *(short *)((long)param_2 + 0x6a) = (short)lVar11;
  uVar3 = (*(uint *)(param_1 + 0x120) & 0xff00ff00) >> 8 |
          (*(uint *)(param_1 + 0x120) & 0xff00ff) << 8;
  uVar3 = uVar3 >> 0x10 | uVar3 << 0x10;
  if ((ulong)(param_2[2] - (long)puVar13) < 4) {
    FUN_00eb9e68(plVar15,uVar3,4);
    puVar14 = (undefined1 *)*plVar15;
    if ((undefined1 *)param_2[2] != puVar14) goto LAB_00edf384;
  }
  else {
    *puVar13 = uVar3;
    puVar14 = (undefined1 *)(*plVar15 + 4);
    *plVar15 = (long)puVar14;
    if ((undefined1 *)param_2[2] != puVar14) {
LAB_00edf384:
      *puVar14 = 0;
      *plVar15 = *plVar15 + 1;
      uVar12 = param_2[9];
      goto joined_r0x00edf3d4;
    }
  }
  FUN_00eb8ab4(plVar15,0,1);
  uVar12 = param_2[9];
joined_r0x00edf3d4:
  if ((long)uVar12 < 0) {
    plVar15 = (long *)param_2[10];
  }
  else {
    plVar15 = param_2 + 10;
  }
  uVar2 = *(undefined2 *)((long)plVar15 + (uVar12 & 0x3fffffffffffffff) * 2 + -2);
  param_2[9] = (uVar12 & 0x3fffffffffffffff) - 1 | uVar12 & 0xc000000000000000;
  *(undefined2 *)(param_2 + 0xd) = uVar2;
  *param_2 = *param_2 + 1;
  return iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + 0xc;
}


// ==== 00edf440  FUN_00edf440  size=280

undefined8 FUN_00edf440(long *param_1,long param_2)

{
  uint uVar1;
  long lVar2;
  undefined1 *puVar3;
  long *plVar4;
  
  lVar2 = *param_1;
  *param_1 = lVar2 + -1;
  if (lVar2 + -1 == 0) {
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
  plVar4 = param_1 + 1;
  if ((undefined1 *)param_1[2] == (undefined1 *)*plVar4) {
    FUN_00eb8ab4(plVar4,0xfd,1);
    puVar3 = (undefined1 *)*plVar4;
    if ((undefined1 *)param_1[2] == puVar3) goto LAB_00edf4d0;
  }
  else {
    *(undefined1 *)*plVar4 = 0xfd;
    puVar3 = (undefined1 *)(*plVar4 + 1);
    *plVar4 = (long)puVar3;
    if ((undefined1 *)param_1[2] == puVar3) {
LAB_00edf4d0:
      FUN_00eb8ab4(plVar4,0x24,1);
      goto LAB_00edf4e0;
    }
  }
  *puVar3 = 0x24;
  *plVar4 = *plVar4 + 1;
LAB_00edf4e0:
  lVar2 = 0;
  do {
    while( true ) {
      uVar1 = (*(uint *)(param_2 + lVar2) & 0xff00ff00) >> 8 |
              (*(uint *)(param_2 + lVar2) & 0xff00ff) << 8;
      uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
      if ((ulong)(param_1[2] - param_1[1]) < 4) break;
      *(uint *)param_1[1] = uVar1;
      *plVar4 = *plVar4 + 4;
      lVar2 = lVar2 + 4;
      if (lVar2 == 0x90) goto LAB_00edf534;
    }
    FUN_00eb9e68(plVar4,uVar1,4);
    lVar2 = lVar2 + 4;
  } while (lVar2 != 0x90);
LAB_00edf534:
  *param_1 = *param_1 + 1;
  return 0x92;
}


// ==== 00edf558  FUN_00edf558  size=604

undefined8 FUN_00edf558(long *param_1,uint *param_2)

{
  uint uVar1;
  long lVar2;
  uint *puVar3;
  long *plVar4;
  
  lVar2 = *param_1;
  *param_1 = lVar2 + -1;
  if (lVar2 + -1 != 0) {
    plVar4 = param_1 + 1;
    if ((undefined1 *)param_1[2] == (undefined1 *)*plVar4) {
      FUN_00eb8ab4(plVar4,0x8d,1);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *(undefined1 *)*plVar4 = 0x8d;
      puVar3 = (uint *)(*plVar4 + 1);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (*param_2 & 0xff00ff00) >> 8 | (*param_2 & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[1] & 0xff00ff00) >> 8 | (param_2[1] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[2] & 0xff00ff00) >> 8 | (param_2[2] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[3] & 0xff00ff00) >> 8 | (param_2[3] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[4] & 0xff00ff00) >> 8 | (param_2[4] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[5] & 0xff00ff00) >> 8 | (param_2[5] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[6] & 0xff00ff00) >> 8 | (param_2[6] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
      puVar3 = (uint *)*plVar4;
    }
    else {
      *puVar3 = uVar1;
      puVar3 = (uint *)(*plVar4 + 4);
      *plVar4 = (long)puVar3;
    }
    uVar1 = (param_2[7] & 0xff00ff00) >> 8 | (param_2[7] & 0xff00ff) << 8;
    uVar1 = uVar1 >> 0x10 | uVar1 << 0x10;
    if ((ulong)(param_1[2] - (long)puVar3) < 4) {
      FUN_00eb9e68(plVar4,uVar1,4);
    }
    else {
      *puVar3 = uVar1;
      *plVar4 = *plVar4 + 4;
    }
    *param_1 = *param_1 + 1;
    return 0x21;
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00edf7b4  FUN_00edf7b4  size=60

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00edf7b4(undefined2 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_00415c78;
  uVar1 = _DAT_00415c70;
  *param_1 = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)((long)param_1 + 0x35) = 0;
  *(undefined1 *)(param_1 + 0x26) = 0;
  *(undefined1 *)(param_1 + 0x70) = 0;
  *(undefined1 *)(param_1 + 0x88) = 0;
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(undefined8 *)(param_1 + 0x14) = uVar2;
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)((long)param_1 + 0x127) = 0;
  return;
}


// ==== 00edf7f0  FUN_00edf7f0  size=180

void FUN_00edf7f0(undefined2 *param_1,undefined2 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  *param_1 = *param_2;
  uVar3 = *(undefined8 *)(param_2 + 8);
  uVar2 = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 8) = uVar3;
  *(undefined8 *)(param_1 + 4) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_1 + 0x10) = uVar2;
  uVar2 = *(undefined8 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  *(undefined1 *)(param_1 + 0x1e) = *(undefined1 *)(param_2 + 0x1e);
  uVar2 = *(undefined8 *)(param_2 + 0x20);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined8 *)(param_1 + 0x20) = uVar2;
  *(undefined1 *)(param_1 + 0x26) = *(undefined1 *)(param_2 + 0x26);
  uVar2 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(param_2 + 0x2c);
  *(undefined8 *)(param_1 + 0x28) = uVar2;
  uVar4 = *(undefined8 *)(param_2 + 0x40);
  uVar3 = *(undefined8 *)(param_2 + 0x4c);
  uVar2 = *(undefined8 *)(param_2 + 0x48);
  uVar8 = *(undefined8 *)(param_2 + 0x34);
  uVar7 = *(undefined8 *)(param_2 + 0x30);
  uVar6 = *(undefined8 *)(param_2 + 0x3c);
  uVar5 = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(param_2 + 0x44);
  *(undefined8 *)(param_1 + 0x40) = uVar4;
  *(undefined8 *)(param_1 + 0x4c) = uVar3;
  *(undefined8 *)(param_1 + 0x48) = uVar2;
  *(undefined8 *)(param_1 + 0x34) = uVar8;
  *(undefined8 *)(param_1 + 0x30) = uVar7;
  *(undefined8 *)(param_1 + 0x3c) = uVar6;
  *(undefined8 *)(param_1 + 0x38) = uVar5;
  uVar4 = *(undefined8 *)(param_2 + 0x60);
  uVar3 = *(undefined8 *)(param_2 + 0x6c);
  uVar2 = *(undefined8 *)(param_2 + 0x68);
  uVar8 = *(undefined8 *)(param_2 + 0x54);
  uVar7 = *(undefined8 *)(param_2 + 0x50);
  uVar6 = *(undefined8 *)(param_2 + 0x5c);
  uVar5 = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_1 + 100) = *(undefined8 *)(param_2 + 100);
  *(undefined8 *)(param_1 + 0x60) = uVar4;
  *(undefined8 *)(param_1 + 0x6c) = uVar3;
  *(undefined8 *)(param_1 + 0x68) = uVar2;
  *(undefined8 *)(param_1 + 0x54) = uVar8;
  *(undefined8 *)(param_1 + 0x50) = uVar7;
  *(undefined8 *)(param_1 + 0x5c) = uVar6;
  *(undefined8 *)(param_1 + 0x58) = uVar5;
  *(undefined1 *)(param_1 + 0x70) = *(undefined1 *)(param_2 + 0x70);
  uVar4 = *(undefined8 *)(param_2 + 0x78);
  uVar3 = *(undefined8 *)(param_2 + 0x84);
  uVar2 = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(param_1 + 0x7c) = *(undefined8 *)(param_2 + 0x7c);
  *(undefined8 *)(param_1 + 0x78) = uVar4;
  *(undefined8 *)(param_1 + 0x84) = uVar3;
  *(undefined8 *)(param_1 + 0x80) = uVar2;
  *(undefined1 *)(param_1 + 0x88) = *(undefined1 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x90);
  uVar1 = *(undefined4 *)(param_2 + 0x92);
  *(undefined4 *)((long)param_1 + 0x127) = *(undefined4 *)((long)param_2 + 0x127);
  *(undefined4 *)(param_1 + 0x92) = uVar1;
  return;
}


// ==== 00edf8a4  FUN_00edf8a4  size=348

void FUN_00edf8a4(undefined2 *param_1,undefined2 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  *param_1 = *param_2;
  uVar2 = *(undefined8 *)(param_2 + 8);
  uVar1 = *(undefined8 *)(param_2 + 4);
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 8) = uVar2;
  *(undefined8 *)(param_1 + 4) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_1 + 0x10) = uVar1;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1a) = *(undefined4 *)(param_2 + 0x1a);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined1 *)(param_1 + 0x1e) = *(undefined1 *)(param_2 + 0x1e);
  uVar3 = *(undefined4 *)(param_2 + 0x20);
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x20) = uVar3;
  uVar3 = *(undefined4 *)(param_2 + 0x22);
  *(undefined4 *)(param_2 + 0x22) = *(undefined4 *)(param_1 + 0x22);
  *(undefined4 *)(param_1 + 0x22) = uVar3;
  uVar3 = *(undefined4 *)(param_2 + 0x24);
  *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x24) = uVar3;
  uVar4 = *(undefined8 *)(param_1 + 0x2c);
  uVar2 = *(undefined8 *)(param_1 + 0x28);
  *(undefined1 *)(param_1 + 0x26) = *(undefined1 *)(param_2 + 0x26);
  uVar1 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(param_2 + 0x2c);
  *(undefined8 *)(param_1 + 0x28) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x30);
  *(undefined8 *)(param_2 + 0x2c) = uVar4;
  *(undefined8 *)(param_2 + 0x28) = uVar2;
  uVar4 = *(undefined8 *)(param_1 + 0x34);
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x34) = *(undefined8 *)(param_2 + 0x34);
  *(undefined8 *)(param_1 + 0x30) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_2 + 0x34) = uVar4;
  *(undefined8 *)(param_2 + 0x30) = uVar2;
  uVar4 = *(undefined8 *)(param_1 + 0x3c);
  uVar2 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(param_2 + 0x3c);
  *(undefined8 *)(param_1 + 0x38) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_2 + 0x3c) = uVar4;
  *(undefined8 *)(param_2 + 0x38) = uVar2;
  uVar4 = *(undefined8 *)(param_1 + 0x44);
  uVar2 = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(param_2 + 0x44);
  *(undefined8 *)(param_1 + 0x40) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x44) = uVar4;
  *(undefined8 *)(param_2 + 0x40) = uVar2;
  uVar4 = *(undefined8 *)(param_1 + 0x4c);
  uVar2 = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x4c) = *(undefined8 *)(param_2 + 0x4c);
  *(undefined8 *)(param_1 + 0x48) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_2 + 0x4c) = uVar4;
  *(undefined8 *)(param_2 + 0x48) = uVar2;
  uVar4 = *(undefined8 *)(param_1 + 0x54);
  uVar2 = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x54) = *(undefined8 *)(param_2 + 0x54);
  *(undefined8 *)(param_1 + 0x50) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_2 + 0x54) = uVar4;
  *(undefined8 *)(param_2 + 0x50) = uVar2;
  uVar4 = *(undefined8 *)(param_1 + 0x5c);
  uVar2 = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x5c) = *(undefined8 *)(param_2 + 0x5c);
  *(undefined8 *)(param_1 + 0x58) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_2 + 0x5c) = uVar4;
  *(undefined8 *)(param_2 + 0x58) = uVar2;
  uVar4 = *(undefined8 *)(param_1 + 100);
  uVar2 = *(undefined8 *)(param_1 + 0x60);
  *(undefined8 *)(param_1 + 100) = *(undefined8 *)(param_2 + 100);
  *(undefined8 *)(param_1 + 0x60) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_2 + 100) = uVar4;
  *(undefined8 *)(param_2 + 0x60) = uVar2;
  uVar4 = *(undefined8 *)(param_1 + 0x6c);
  uVar2 = *(undefined8 *)(param_1 + 0x68);
  *(undefined8 *)(param_1 + 0x6c) = *(undefined8 *)(param_2 + 0x6c);
  *(undefined8 *)(param_1 + 0x68) = uVar1;
  *(undefined8 *)(param_2 + 0x6c) = uVar4;
  *(undefined8 *)(param_2 + 0x68) = uVar2;
  uVar4 = *(undefined8 *)(param_1 + 0x7c);
  uVar2 = *(undefined8 *)(param_1 + 0x78);
  *(undefined1 *)(param_1 + 0x70) = *(undefined1 *)(param_2 + 0x70);
  uVar1 = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_1 + 0x7c) = *(undefined8 *)(param_2 + 0x7c);
  *(undefined8 *)(param_1 + 0x78) = uVar1;
  uVar1 = *(undefined8 *)(param_2 + 0x80);
  *(undefined8 *)(param_2 + 0x7c) = uVar4;
  *(undefined8 *)(param_2 + 0x78) = uVar2;
  uVar4 = *(undefined8 *)(param_1 + 0x84);
  uVar2 = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x84) = *(undefined8 *)(param_2 + 0x84);
  *(undefined8 *)(param_1 + 0x80) = uVar1;
  *(undefined8 *)(param_2 + 0x84) = uVar4;
  *(undefined8 *)(param_2 + 0x80) = uVar2;
  *(undefined1 *)(param_1 + 0x88) = *(undefined1 *)(param_2 + 0x88);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x90);
  uVar3 = *(undefined4 *)(param_2 + 0x92);
  *(undefined4 *)((long)param_1 + 0x127) = *(undefined4 *)((long)param_2 + 0x127);
  *(undefined4 *)(param_1 + 0x92) = uVar3;
  return;
}


// ==== 00edfa00  FUN_00edfa00  size=540

void FUN_00edfa00(undefined2 *param_1,undefined2 *param_2)

{
  uint uVar1;
  undefined1 uVar2;
  undefined2 uVar3;
  long lVar4;
  long lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 uVar13;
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
  undefined1 local_20;
  
  lVar4 = tpidr_el0;
  lVar5 = *(long *)(lVar4 + 0x28);
  uVar3 = *param_1;
  *param_1 = *param_2;
  *param_2 = uVar3;
  uVar6 = *(undefined8 *)(param_1 + 0xc);
  uVar8 = *(undefined8 *)(param_1 + 8);
  uVar7 = *(undefined8 *)(param_1 + 4);
  uVar9 = *(undefined8 *)(param_2 + 8);
  uVar11 = *(undefined8 *)(param_2 + 4);
  *(undefined1 *)(param_1 + 0xc) = *(undefined1 *)(param_2 + 0xc);
  *(undefined8 *)(param_1 + 8) = uVar9;
  *(undefined8 *)(param_1 + 4) = uVar11;
  local_20 = (undefined1)uVar6;
  uVar11 = *(undefined8 *)(param_2 + 0x10);
  *(undefined1 *)(param_2 + 0xc) = local_20;
  *(undefined8 *)(param_2 + 8) = uVar8;
  *(undefined8 *)(param_2 + 4) = uVar7;
  uVar7 = *(undefined8 *)(param_1 + 0x14);
  uVar6 = *(undefined8 *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
  *(undefined8 *)(param_1 + 0x10) = uVar11;
  uVar11 = *(undefined8 *)(param_1 + 0x18);
  uVar13 = *(undefined4 *)(param_1 + 0x1c);
  uVar2 = *(undefined1 *)(param_1 + 0x1e);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_2 + 0x18);
  *(undefined4 *)(param_1 + 0x1a) = *(undefined4 *)(param_2 + 0x1a);
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_2 + 0x1c);
  *(undefined1 *)(param_1 + 0x1e) = *(undefined1 *)(param_2 + 0x1e);
  *(undefined8 *)(param_2 + 0x14) = uVar7;
  *(undefined8 *)(param_2 + 0x10) = uVar6;
  *(undefined8 *)(param_2 + 0x18) = uVar11;
  *(undefined4 *)(param_2 + 0x1c) = uVar13;
  *(undefined1 *)(param_2 + 0x1e) = uVar2;
  uVar6 = *(undefined8 *)(param_1 + 0x20);
  uVar13 = *(undefined4 *)(param_2 + 0x20);
  uVar10 = *(undefined4 *)(param_1 + 0x24);
  uVar2 = *(undefined1 *)(param_1 + 0x26);
  *(int *)(param_2 + 0x20) = (int)uVar6;
  *(undefined4 *)(param_1 + 0x20) = uVar13;
  *(undefined4 *)(param_1 + 0x22) = *(undefined4 *)(param_2 + 0x22);
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)(param_2 + 0x24);
  *(undefined1 *)(param_1 + 0x26) = *(undefined1 *)(param_2 + 0x26);
  uVar9 = *(undefined8 *)(param_2 + 0x28);
  *(undefined8 *)(param_2 + 0x20) = uVar6;
  *(undefined4 *)(param_2 + 0x24) = uVar10;
  *(undefined1 *)(param_2 + 0x26) = uVar2;
  uVar7 = *(undefined8 *)(param_1 + 0x2c);
  uVar6 = *(undefined8 *)(param_1 + 0x28);
  uVar8 = *(undefined8 *)(param_1 + 0x34);
  uVar11 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x2c) = *(undefined8 *)(param_2 + 0x2c);
  *(undefined8 *)(param_1 + 0x28) = uVar9;
  uVar20 = *(undefined8 *)(param_2 + 0x30);
  uVar12 = *(undefined8 *)(param_1 + 0x3c);
  uVar9 = *(undefined8 *)(param_1 + 0x38);
  uVar15 = *(undefined8 *)(param_1 + 0x44);
  uVar14 = *(undefined8 *)(param_1 + 0x40);
  uVar17 = *(undefined8 *)(param_1 + 0x4c);
  uVar16 = *(undefined8 *)(param_1 + 0x48);
  uVar19 = *(undefined8 *)(param_1 + 0x54);
  uVar18 = *(undefined8 *)(param_1 + 0x50);
  uVar22 = *(undefined8 *)(param_1 + 0x5c);
  uVar21 = *(undefined8 *)(param_1 + 0x58);
  uVar24 = *(undefined8 *)(param_1 + 100);
  uVar23 = *(undefined8 *)(param_1 + 0x60);
  uVar26 = *(undefined8 *)(param_1 + 0x6c);
  uVar25 = *(undefined8 *)(param_1 + 0x68);
  uVar2 = *(undefined1 *)(param_1 + 0x70);
  *(undefined8 *)(param_2 + 0x2c) = uVar7;
  *(undefined8 *)(param_2 + 0x28) = uVar6;
  uVar28 = *(undefined8 *)(param_1 + 0x34);
  uVar27 = *(undefined8 *)(param_1 + 0x30);
  *(undefined8 *)(param_1 + 0x34) = *(undefined8 *)(param_2 + 0x34);
  *(undefined8 *)(param_1 + 0x30) = uVar20;
  uVar20 = *(undefined8 *)(param_2 + 0x38);
  *(undefined8 *)(param_2 + 0x34) = uVar28;
  *(undefined8 *)(param_2 + 0x30) = uVar27;
  uVar28 = *(undefined8 *)(param_1 + 0x3c);
  uVar27 = *(undefined8 *)(param_1 + 0x38);
  *(undefined8 *)(param_1 + 0x3c) = *(undefined8 *)(param_2 + 0x3c);
  *(undefined8 *)(param_1 + 0x38) = uVar20;
  uVar20 = *(undefined8 *)(param_2 + 0x40);
  *(undefined8 *)(param_2 + 0x3c) = uVar28;
  *(undefined8 *)(param_2 + 0x38) = uVar27;
  uVar28 = *(undefined8 *)(param_1 + 0x44);
  uVar27 = *(undefined8 *)(param_1 + 0x40);
  *(undefined8 *)(param_1 + 0x44) = *(undefined8 *)(param_2 + 0x44);
  *(undefined8 *)(param_1 + 0x40) = uVar20;
  uVar20 = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_2 + 0x44) = uVar28;
  *(undefined8 *)(param_2 + 0x40) = uVar27;
  uVar28 = *(undefined8 *)(param_1 + 0x4c);
  uVar27 = *(undefined8 *)(param_1 + 0x48);
  *(undefined8 *)(param_1 + 0x4c) = *(undefined8 *)(param_2 + 0x4c);
  *(undefined8 *)(param_1 + 0x48) = uVar20;
  uVar20 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_2 + 0x4c) = uVar28;
  *(undefined8 *)(param_2 + 0x48) = uVar27;
  uVar28 = *(undefined8 *)(param_1 + 0x54);
  uVar27 = *(undefined8 *)(param_1 + 0x50);
  *(undefined8 *)(param_1 + 0x54) = *(undefined8 *)(param_2 + 0x54);
  *(undefined8 *)(param_1 + 0x50) = uVar20;
  uVar20 = *(undefined8 *)(param_2 + 0x58);
  *(undefined8 *)(param_2 + 0x54) = uVar28;
  *(undefined8 *)(param_2 + 0x50) = uVar27;
  uVar28 = *(undefined8 *)(param_1 + 0x5c);
  uVar27 = *(undefined8 *)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x5c) = *(undefined8 *)(param_2 + 0x5c);
  *(undefined8 *)(param_1 + 0x58) = uVar20;
  uVar20 = *(undefined8 *)(param_2 + 0x60);
  *(undefined8 *)(param_2 + 0x5c) = uVar28;
  *(undefined8 *)(param_2 + 0x58) = uVar27;
  *(undefined8 *)(param_1 + 100) = *(undefined8 *)(param_2 + 100);
  *(undefined8 *)(param_1 + 0x60) = uVar20;
  uVar20 = *(undefined8 *)(param_2 + 0x68);
  *(undefined8 *)(param_1 + 0x6c) = *(undefined8 *)(param_2 + 0x6c);
  *(undefined8 *)(param_1 + 0x68) = uVar20;
  *(undefined1 *)(param_1 + 0x70) = *(undefined1 *)(param_2 + 0x70);
  *(undefined8 *)(param_2 + 0x2c) = uVar7;
  *(undefined8 *)(param_2 + 0x28) = uVar6;
  *(undefined8 *)(param_2 + 0x34) = uVar8;
  *(undefined8 *)(param_2 + 0x30) = uVar11;
  uVar6 = *(undefined8 *)(param_2 + 0x78);
  *(undefined8 *)(param_2 + 0x3c) = uVar12;
  *(undefined8 *)(param_2 + 0x38) = uVar9;
  *(undefined8 *)(param_2 + 0x44) = uVar15;
  *(undefined8 *)(param_2 + 0x40) = uVar14;
  *(undefined8 *)(param_2 + 0x4c) = uVar17;
  *(undefined8 *)(param_2 + 0x48) = uVar16;
  *(undefined8 *)(param_2 + 0x54) = uVar19;
  *(undefined8 *)(param_2 + 0x50) = uVar18;
  *(undefined8 *)(param_2 + 0x5c) = uVar22;
  *(undefined8 *)(param_2 + 0x58) = uVar21;
  *(undefined8 *)(param_2 + 100) = uVar24;
  *(undefined8 *)(param_2 + 0x60) = uVar23;
  *(undefined8 *)(param_2 + 0x6c) = uVar26;
  *(undefined8 *)(param_2 + 0x68) = uVar25;
  *(undefined1 *)(param_2 + 0x70) = uVar2;
  uVar11 = *(undefined8 *)(param_1 + 0x7c);
  uVar7 = *(undefined8 *)(param_1 + 0x78);
  uVar9 = *(undefined8 *)(param_1 + 0x84);
  uVar8 = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x7c) = *(undefined8 *)(param_2 + 0x7c);
  *(undefined8 *)(param_1 + 0x78) = uVar6;
  uVar6 = *(undefined8 *)(param_2 + 0x80);
  uVar2 = *(undefined1 *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x84) = *(undefined8 *)(param_2 + 0x84);
  *(undefined8 *)(param_1 + 0x80) = uVar6;
  *(undefined1 *)(param_1 + 0x88) = *(undefined1 *)(param_2 + 0x88);
  *(undefined8 *)(param_2 + 0x7c) = uVar11;
  *(undefined8 *)(param_2 + 0x78) = uVar7;
  *(undefined8 *)(param_2 + 0x84) = uVar9;
  *(undefined8 *)(param_2 + 0x80) = uVar8;
  *(undefined1 *)(param_2 + 0x88) = uVar2;
  uVar13 = *(undefined4 *)(param_1 + 0x90);
  *(undefined4 *)(param_1 + 0x90) = *(undefined4 *)(param_2 + 0x90);
  *(undefined4 *)(param_2 + 0x90) = uVar13;
  uVar1 = *(uint *)((long)param_1 + 0x127);
  uVar13 = *(undefined4 *)(param_1 + 0x92);
  uVar10 = *(undefined4 *)(param_2 + 0x92);
  *(undefined4 *)((long)param_1 + 0x127) = *(undefined4 *)((long)param_2 + 0x127);
  *(undefined4 *)(param_1 + 0x92) = uVar10;
  *(int *)((long)param_2 + 0x127) = (int)(CONCAT44(uVar1 >> 8,uVar13) >> 0x18);
  *(undefined4 *)(param_2 + 0x92) = uVar13;
  if (*(long *)(lVar4 + 0x28) == lVar5) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 00edfc1c  FUN_00edfc1c  size=1084

void FUN_00edfc1c(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  void *pvVar2;
  void *pvVar3;
  undefined8 uVar4;
  void *pvVar5;
  undefined8 *puVar6;
  void *pvVar7;
  short local_38;
  char local_36;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_38 = 0;
    goto LAB_00ee0034;
  }
  if (*pcVar1 == '\x19') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    goto LAB_00edfc54;
  }
  FUN_0100ddc8(param_2,&local_38,0);
joined_r0x00edffd4:
  if (local_36 == '\0') {
    return;
  }
  switch(local_38) {
  case 1:
    if (local_36 == '\x0f') {
LAB_00edfc54:
      *param_1 = 0;
      param_1[1] = 0;
      *(undefined1 *)(param_1 + 2) = 0;
      FUN_00ec8158(param_2,param_1);
      *(byte *)(param_1 + 0x1d) = *(byte *)(param_1 + 0x1d) | 1;
      pcVar1 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar1) {
        local_38 = 1;
        goto LAB_00ee0034;
      }
      if (*pcVar1 == ',') {
        *(char **)(param_2 + 0x28) = pcVar1 + 1;
        goto LAB_00edfc94;
      }
      uVar4 = 1;
LAB_00edfdd4:
      FUN_0100ddc8(param_2,&local_38,uVar4);
      goto joined_r0x00edffd4;
    }
    break;
  case 2:
    if (local_36 == '\x0f') {
LAB_00edfce0:
      puVar6 = param_1 + 0xe;
      pvVar2 = (void *)*puVar6;
      if (pvVar2 != (void *)0x0) {
        param_1[0xf] = pvVar2;
        free(pvVar2);
      }
      *puVar6 = 0;
      param_1[0xf] = 0;
      param_1[0x10] = 0;
      FUN_00ec8c08(param_2,puVar6);
      *(byte *)((long)param_1 + 0xea) = *(byte *)((long)param_1 + 0xea) | 1;
      pcVar1 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar1) {
        local_38 = 2;
        goto LAB_00ee0034;
      }
      if (*pcVar1 == ')') {
        *(char **)(param_2 + 0x28) = pcVar1 + 1;
        goto LAB_00edfd34;
      }
      uVar4 = 2;
      goto LAB_00edfdd4;
    }
    break;
  case 3:
    if (local_36 != '\f') break;
LAB_00edfc94:
    FUN_00ec6bd0(param_1 + 4,param_2);
    *(byte *)((long)param_1 + 0xe9) = *(byte *)((long)param_1 + 0xe9) | 1;
    pcVar1 = *(char **)(param_2 + 0x28);
    if (*(char **)(param_2 + 0x20) != pcVar1) {
      if (((*pcVar1 != '\t') || ((ulong)((long)*(char **)(param_2 + 0x20) - (long)pcVar1) < 2)) ||
         (pcVar1[1] != '\x04')) {
        uVar4 = 3;
        goto LAB_00edfdd4;
      }
      *(char **)(param_2 + 0x28) = pcVar1 + 2;
      goto LAB_00edfce0;
    }
    local_38 = 3;
LAB_00ee0034:
    FUN_00eb685c(&local_38,param_2);
    goto joined_r0x00edffd4;
  case 4:
    if (local_36 == '\x0f') {
LAB_00edfd34:
      puVar6 = param_1 + 0x11;
      pvVar2 = (void *)*puVar6;
      if (pvVar2 != (void *)0x0) {
        param_1[0x12] = pvVar2;
        free(pvVar2);
      }
      *puVar6 = 0;
      param_1[0x12] = 0;
      param_1[0x13] = 0;
      FUN_00ec8c08(param_2,puVar6);
      *(byte *)((long)param_1 + 0xeb) = *(byte *)((long)param_1 + 0xeb) | 1;
      pcVar1 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar1) {
        local_38 = 4;
        goto LAB_00ee0034;
      }
      if (*pcVar1 == '\x19') {
        *(char **)(param_2 + 0x28) = pcVar1 + 1;
        goto LAB_00edfd88;
      }
      uVar4 = 4;
      goto LAB_00edfdd4;
    }
    break;
  case 5:
    if (local_36 == '\x0f') {
LAB_00edfd88:
      puVar6 = param_1 + 0x14;
      pvVar2 = (void *)*puVar6;
      if (pvVar2 != (void *)0x0) {
        pvVar3 = pvVar2;
        pvVar5 = (void *)param_1[0x15];
        if ((void *)param_1[0x15] != pvVar2) {
          do {
            pvVar3 = *(void **)((long)pvVar5 + -0x28);
            pvVar7 = (void *)((long)pvVar5 + -0x60);
            if (pvVar3 != (void *)0x0) {
              *(void **)((long)pvVar5 + -0x20) = pvVar3;
              free(pvVar3);
            }
            pvVar5 = pvVar7;
          } while (pvVar2 != pvVar7);
          pvVar3 = (void *)*puVar6;
        }
        param_1[0x15] = pvVar2;
        free(pvVar3);
      }
      *puVar6 = 0;
      param_1[0x15] = 0;
      param_1[0x16] = 0;
      FUN_00ee3a8c(param_2,puVar6);
      *(byte *)((long)param_1 + 0xec) = *(byte *)((long)param_1 + 0xec) | 1;
      pcVar1 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar1) {
        local_38 = 5;
        goto LAB_00ee0034;
      }
      if (*pcVar1 == '\x19') {
        *(char **)(param_2 + 0x28) = pcVar1 + 1;
        goto LAB_00edfee4;
      }
      uVar4 = 5;
      goto LAB_00edfdd4;
    }
    break;
  case 6:
    if (local_36 == '\x0f') {
LAB_00edfee4:
      puVar6 = param_1 + 0x17;
      pvVar2 = (void *)*puVar6;
      if (pvVar2 != (void *)0x0) {
        param_1[0x18] = pvVar2;
        free(pvVar2);
      }
      *puVar6 = 0;
      param_1[0x18] = 0;
      param_1[0x19] = 0;
      FUN_00ee3bfc(param_2,puVar6);
      *(byte *)((long)param_1 + 0xed) = *(byte *)((long)param_1 + 0xed) | 1;
      pcVar1 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar1) {
        local_38 = 6;
        goto LAB_00ee0034;
      }
      if (*pcVar1 == '\x19') {
        *(char **)(param_2 + 0x28) = pcVar1 + 1;
        goto LAB_00edff38;
      }
      uVar4 = 6;
      goto LAB_00edfdd4;
    }
    break;
  case 7:
    if (local_36 == '\x0f') {
LAB_00edff38:
      puVar6 = param_1 + 0x1a;
      pvVar2 = (void *)*puVar6;
      if (pvVar2 != (void *)0x0) {
        param_1[0x1b] = pvVar2;
        free(pvVar2);
      }
      *puVar6 = 0;
      param_1[0x1b] = 0;
      param_1[0x1c] = 0;
      FUN_00ee3f0c(param_2,puVar6);
      *(byte *)((long)param_1 + 0xee) = *(byte *)((long)param_1 + 0xee) | 1;
      pcVar1 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar1) {
        local_38 = 7;
        goto LAB_00ee0034;
      }
      if (*pcVar1 == '\0') {
        *(char **)(param_2 + 0x28) = pcVar1 + 1;
        return;
      }
      uVar4 = 7;
      goto LAB_00edfdd4;
    }
  }
  FUN_00eb8bf8(param_2);
  FUN_00eb685c(&local_38,param_2);
  goto joined_r0x00edffd4;
}


// ==== 00ee0058  FUN_00ee0058  size=1528

int FUN_00ee0058(long param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  ulong uVar12;
  long lVar13;
  ulong uVar14;
  undefined1 *puVar15;
  long *plVar16;
  long *local_68;
  
  lVar13 = *param_2;
  *param_2 = lVar13 + -1;
  if (lVar13 + -1 == 0) goto LAB_00ee0640;
  uVar14 = param_2[9];
  if (uVar14 < 10) {
    *(short *)((long)param_2 + uVar14 * 2 + 0x50) = (short)param_2[0xd];
  }
  else {
    uVar12 = uVar14 & 0x3fffffffffffffff;
    uVar1 = 10;
    if ((long)uVar14 < 0) {
      uVar1 = param_2[0xb];
    }
    if (uVar1 == uVar12) {
      local_68 = param_2 + 0xd;
      FUN_00eb9920(param_2 + 9,uVar12 + 1,1,&local_68);
    }
    else {
      *(short *)(param_2[10] + uVar12 * 2) = (short)param_2[0xd];
    }
  }
  plVar16 = param_2 + 1;
  *(undefined2 *)(param_2 + 0xd) = 0;
  param_2[9] = param_2[9] + 1;
  if ((undefined1 *)param_2[2] == (undefined1 *)*plVar16) {
    FUN_00eb8ab4(plVar16,0x19,1);
  }
  else {
    *(undefined1 *)*plVar16 = 0x19;
    *plVar16 = *plVar16 + 1;
  }
  *(short *)((long)param_2 + 0x6a) = (short)param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 1;
  iVar4 = FUN_00ec6f1c(param_2,param_1);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar16,0x2c,1);
  }
  else {
    *(undefined1 *)param_2[1] = 0x2c;
    *plVar16 = *plVar16 + 1;
  }
  lVar13 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 3;
  *(short *)((long)param_2 + 0x6a) = (short)lVar13;
  iVar5 = FUN_00ec6d44(param_1 + 0x20,param_2);
  if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
    FUN_00eb8ab4(plVar16,9,1);
    puVar15 = (undefined1 *)*plVar16;
    if ((undefined1 *)param_2[2] != puVar15) goto LAB_00ee01dc;
LAB_00ee0214:
    FUN_00eb8ab4(plVar16,4,1);
  }
  else {
    *(undefined1 *)param_2[1] = 9;
    puVar15 = (undefined1 *)(*plVar16 + 1);
    *plVar16 = (long)puVar15;
    if ((undefined1 *)param_2[2] == puVar15) goto LAB_00ee0214;
LAB_00ee01dc:
    *puVar15 = 4;
    *plVar16 = *plVar16 + 1;
  }
  lVar13 = param_2[0xd];
  *(undefined2 *)(param_2 + 0xd) = 2;
  *(short *)((long)param_2 + 0x6a) = (short)lVar13;
  uVar14 = (*(long *)(param_1 + 0x78) - *(long *)(param_1 + 0x70) >> 4) * -0x3333333333333333;
  if (uVar14 >> 0x1f == 0) {
    lVar13 = *param_2;
    *param_2 = lVar13 + -1;
    if (lVar13 + -1 != 0) {
      iVar6 = FUN_00eba364(param_2,0xc);
      lVar2 = *(long *)(param_1 + 0x78);
      for (lVar13 = *(long *)(param_1 + 0x70); lVar13 != lVar2; lVar13 = lVar13 + 0x50) {
        iVar7 = FUN_00ec6d44(lVar13,param_2);
        iVar6 = iVar6 + iVar7;
      }
      *param_2 = *param_2 + 1;
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar16,0x29,1);
      }
      else {
        *(undefined1 *)param_2[1] = 0x29;
        *plVar16 = *plVar16 + 1;
      }
      lVar13 = param_2[0xd];
      *(undefined2 *)(param_2 + 0xd) = 4;
      *(short *)((long)param_2 + 0x6a) = (short)lVar13;
      uVar14 = (*(long *)(param_1 + 0x90) - *(long *)(param_1 + 0x88) >> 4) * -0x3333333333333333;
      if (uVar14 >> 0x1f != 0) goto LAB_00ee0644;
      lVar13 = *param_2;
      *param_2 = lVar13 + -1;
      if (lVar13 + -1 != 0) {
        iVar7 = FUN_00eba364(param_2,0xc);
        lVar2 = *(long *)(param_1 + 0x90);
        for (lVar13 = *(long *)(param_1 + 0x88); lVar13 != lVar2; lVar13 = lVar13 + 0x50) {
          iVar8 = FUN_00ec6d44(lVar13,param_2);
          iVar7 = iVar7 + iVar8;
        }
        *param_2 = *param_2 + 1;
        if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
          FUN_00eb8ab4(plVar16,0x19,1);
        }
        else {
          *(undefined1 *)param_2[1] = 0x19;
          *plVar16 = *plVar16 + 1;
        }
        lVar13 = param_2[0xd];
        *(undefined2 *)(param_2 + 0xd) = 5;
        *(short *)((long)param_2 + 0x6a) = (short)lVar13;
        uVar14 = (*(long *)(param_1 + 0xa8) - *(long *)(param_1 + 0xa0) >> 5) * -0x5555555555555555;
        if (uVar14 >> 0x1f != 0) goto LAB_00ee0644;
        lVar13 = *param_2;
        *param_2 = lVar13 + -1;
        if (lVar13 + -1 != 0) {
          iVar8 = FUN_00eba364(param_2,0xc);
          lVar2 = *(long *)(param_1 + 0xa8);
          for (lVar13 = *(long *)(param_1 + 0xa0); lVar13 != lVar2; lVar13 = lVar13 + 0x60) {
            iVar9 = FUN_00edd2d8(lVar13,param_2);
            iVar8 = iVar8 + iVar9;
          }
          *param_2 = *param_2 + 1;
          if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
            FUN_00eb8ab4(plVar16,0x19,1);
          }
          else {
            *(undefined1 *)param_2[1] = 0x19;
            *plVar16 = *plVar16 + 1;
          }
          lVar13 = param_2[0xd];
          *(undefined2 *)(param_2 + 0xd) = 6;
          *(short *)((long)param_2 + 0x6a) = (short)lVar13;
          uVar14 = (*(long *)(param_1 + 0xc0) - *(long *)(param_1 + 0xb8) >> 4) *
                   -0x1111111111111111;
          if (uVar14 >> 0x1f != 0) goto LAB_00ee0644;
          lVar13 = *param_2;
          *param_2 = lVar13 + -1;
          if (lVar13 + -1 != 0) {
            iVar9 = FUN_00eba364(param_2,0xc);
            lVar2 = *(long *)(param_1 + 0xc0);
            for (lVar13 = *(long *)(param_1 + 0xb8); lVar13 != lVar2; lVar13 = lVar13 + 0xf0) {
              iVar10 = FUN_00ede214(lVar13,param_2);
              iVar9 = iVar9 + iVar10;
            }
            *param_2 = *param_2 + 1;
            if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
              FUN_00eb8ab4(plVar16,0x19,1);
            }
            else {
              *(undefined1 *)param_2[1] = 0x19;
              *plVar16 = *plVar16 + 1;
            }
            lVar13 = param_2[0xd];
            *(undefined2 *)(param_2 + 0xd) = 7;
            *(short *)((long)param_2 + 0x6a) = (short)lVar13;
            uVar14 = (*(long *)(param_1 + 0xd8) - *(long *)(param_1 + 0xd0) >> 4) *
                     -0x79435e50d79435e5;
            if (uVar14 >> 0x1f != 0) goto LAB_00ee0644;
            lVar13 = *param_2;
            *param_2 = lVar13 + -1;
            if (lVar13 + -1 != 0) {
              iVar10 = FUN_00eba364(param_2,0xc);
              lVar2 = *(long *)(param_1 + 0xd8);
              for (lVar13 = *(long *)(param_1 + 0xd0); lVar13 != lVar2; lVar13 = lVar13 + 0x130) {
                iVar11 = FUN_00edf064(lVar13,param_2);
                iVar10 = iVar10 + iVar11;
              }
              *param_2 = *param_2 + 1;
              if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
                FUN_00eb8ab4(plVar16,0,1);
                uVar14 = param_2[9];
              }
              else {
                *(undefined1 *)param_2[1] = 0;
                *plVar16 = *plVar16 + 1;
                uVar14 = param_2[9];
              }
              if ((long)uVar14 < 0) {
                plVar16 = (long *)param_2[10];
              }
              else {
                plVar16 = param_2 + 10;
              }
              uVar3 = *(undefined2 *)((long)plVar16 + (uVar14 & 0x3fffffffffffffff) * 2 + -2);
              param_2[9] = (uVar14 & 0x3fffffffffffffff) - 1 | uVar14 & 0xc000000000000000;
              *(undefined2 *)(param_2 + 0xd) = uVar3;
              *param_2 = *param_2 + 1;
              return iVar4 + iVar5 + iVar6 + iVar7 + iVar8 + iVar9 + iVar10 + 9;
            }
          }
        }
      }
    }
LAB_00ee0640:
                    /* WARNING: Subroutine does not return */
    FUN_01414cc8();
  }
LAB_00ee0644:
                    /* WARNING: Subroutine does not return */
  FUN_01414d08(uVar14,0x7fffffff);
}


// ==== 00ee0650  FUN_00ee0650  size=504

void FUN_00ee0650(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined8 *puVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar8 = param_2[1];
  uVar7 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar8;
  *param_1 = uVar7;
  uVar8 = param_2[5];
  uVar7 = param_2[4];
  param_1[6] = param_2[6];
  param_1[5] = uVar8;
  param_1[4] = uVar7;
  uVar7 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar7;
  uVar7 = param_2[10];
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  param_1[10] = uVar7;
  *(undefined1 *)((long)param_1 + 0x5c) = *(undefined1 *)((long)param_2 + 0x5c);
  uVar4 = *(undefined2 *)(param_2 + 0xc);
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  *(undefined2 *)(param_1 + 0xc) = uVar4;
  if (param_2[0xf] - param_2[0xe] != 0) {
    lVar6 = (long)(param_2[0xf] - param_2[0xe]) >> 4;
    if (0x333333333333333 < (ulong)(lVar6 * -0x3333333333333333)) {
                    /* try { // try from 00ee0838 to 00ee083f has its CatchHandler @ 00ee0918 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0xe);
    }
                    /* try { // try from 00ee06e8 to 00ee06eb has its CatchHandler @ 00ee0918 */
    puVar5 = (undefined8 *)FUN_0068b3fc();
    param_1[0xe] = puVar5;
    param_1[0xf] = puVar5;
    param_1[0x10] = puVar5 + lVar6 * 2;
    puVar2 = (undefined8 *)param_2[0xf];
    for (puVar1 = (undefined8 *)param_2[0xe]; puVar1 != puVar2; puVar1 = puVar1 + 10) {
      uVar8 = puVar1[1];
      uVar7 = *puVar1;
      puVar5[2] = puVar1[2];
      puVar5[1] = uVar8;
      *puVar5 = uVar7;
      uVar7 = puVar1[4];
      puVar5[5] = puVar1[5];
      puVar5[4] = uVar7;
      uVar7 = puVar1[6];
      *(undefined4 *)(puVar5 + 7) = *(undefined4 *)(puVar1 + 7);
      puVar5[6] = uVar7;
      *(undefined1 *)((long)puVar5 + 0x3c) = *(undefined1 *)((long)puVar1 + 0x3c);
      *(undefined2 *)(puVar5 + 8) = *(undefined2 *)(puVar1 + 8);
      puVar5 = puVar5 + 10;
    }
    param_1[0xf] = puVar5;
  }
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  if (param_2[0x12] - param_2[0x11] != 0) {
    lVar6 = (long)(param_2[0x12] - param_2[0x11]) >> 4;
    if (0x333333333333333 < (ulong)(lVar6 * -0x3333333333333333)) {
                    /* try { // try from 00ee0840 to 00ee0847 has its CatchHandler @ 00ee08f0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1 + 0x11);
    }
                    /* try { // try from 00ee077c to 00ee077f has its CatchHandler @ 00ee08f0 */
    puVar5 = (undefined8 *)FUN_0068b3fc();
    param_1[0x11] = puVar5;
    param_1[0x12] = puVar5;
    param_1[0x13] = puVar5 + lVar6 * 2;
    puVar2 = (undefined8 *)param_2[0x12];
    for (puVar1 = (undefined8 *)param_2[0x11]; puVar1 != puVar2; puVar1 = puVar1 + 10) {
      uVar8 = puVar1[1];
      uVar7 = *puVar1;
      puVar5[2] = puVar1[2];
      puVar5[1] = uVar8;
      *puVar5 = uVar7;
      uVar7 = puVar1[4];
      puVar5[5] = puVar1[5];
      puVar5[4] = uVar7;
      uVar7 = puVar1[6];
      *(undefined4 *)(puVar5 + 7) = *(undefined4 *)(puVar1 + 7);
      puVar5[6] = uVar7;
      *(undefined1 *)((long)puVar5 + 0x3c) = *(undefined1 *)((long)puVar1 + 0x3c);
      *(undefined2 *)(puVar5 + 8) = *(undefined2 *)(puVar1 + 8);
      puVar5 = puVar5 + 10;
    }
    param_1[0x12] = puVar5;
  }
                    /* try { // try from 00ee07f0 to 00ee07f7 has its CatchHandler @ 00ee08dc */
  FUN_00ee0938(param_1 + 0x14,param_2 + 0x14);
                    /* try { // try from 00ee0800 to 00ee0807 has its CatchHandler @ 00ee0880 */
  FUN_00ee0a48(param_1 + 0x17,param_2 + 0x17);
                    /* try { // try from 00ee0810 to 00ee0813 has its CatchHandler @ 00ee0848 */
  FUN_00ee0b98(param_1 + 0x1a,param_2 + 0x1a);
  uVar3 = *(undefined4 *)(param_2 + 0x1d);
  *(undefined4 *)((long)param_1 + 0xeb) = *(undefined4 *)((long)param_2 + 0xeb);
  *(undefined4 *)(param_1 + 0x1d) = uVar3;
  return;
}


// ==== 00ee0938  FUN_00ee0938  size=168

void FUN_00ee0938(long *param_1,long *param_2)

{
  long lVar1;
  long lVar2;
  long lVar3;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar3 = param_2[1] - *param_2 >> 5;
    if (0x2aaaaaaaaaaaaaa < (ulong)(lVar3 * -0x5555555555555555)) {
                    /* try { // try from 00ee09d8 to 00ee09df has its CatchHandler @ 00ee09e0 */
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ee0984 to 00ee0987 has its CatchHandler @ 00ee09e0 */
    lVar2 = FUN_0068b3fc();
    *param_1 = lVar2;
    param_1[1] = lVar2;
    param_1[2] = lVar2 + lVar3 * 0x20;
    lVar1 = param_2[1];
    for (lVar3 = *param_2; lVar3 != lVar1; lVar3 = lVar3 + 0x60) {
                    /* try { // try from 00ee09a8 to 00ee09b3 has its CatchHandler @ 00ee09e8 */
      FUN_00edda1c(lVar2,lVar3);
      lVar2 = lVar2 + 0x60;
    }
    param_1[1] = lVar2;
  }
  return;
}


// ==== 00ee0a48  FUN_00ee0a48  size=304

void FUN_00ee0a48(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar4 = param_2[1] - *param_2 >> 4;
    if (0x111111111111111 < (ulong)(lVar4 * -0x1111111111111111)) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ee0a90 to 00ee0b77 has its CatchHandler @ 00ee0b78 */
    puVar3 = (undefined8 *)FUN_0068b3fc();
    *param_1 = (long)puVar3;
    param_1[1] = (long)puVar3;
    param_1[2] = (long)(puVar3 + lVar4 * 2);
    puVar2 = (undefined8 *)param_2[1];
    for (puVar1 = (undefined8 *)*param_2; puVar1 != puVar2; puVar1 = puVar1 + 0x1e) {
      uVar6 = puVar1[1];
      uVar5 = *puVar1;
      puVar3[2] = puVar1[2];
      puVar3[1] = uVar6;
      *puVar3 = uVar5;
      uVar5 = puVar1[4];
      puVar3[5] = puVar1[5];
      puVar3[4] = uVar5;
      uVar5 = puVar1[6];
      *(undefined4 *)(puVar3 + 7) = *(undefined4 *)(puVar1 + 7);
      puVar3[6] = uVar5;
      *(undefined1 *)((long)puVar3 + 0x3c) = *(undefined1 *)((long)puVar1 + 0x3c);
      uVar5 = puVar1[8];
      puVar3[9] = puVar1[9];
      puVar3[8] = uVar5;
      uVar5 = puVar1[10];
      *(undefined4 *)(puVar3 + 0xb) = *(undefined4 *)(puVar1 + 0xb);
      puVar3[10] = uVar5;
      *(undefined1 *)((long)puVar3 + 0x5c) = *(undefined1 *)((long)puVar1 + 0x5c);
      uVar7 = puVar1[0xc];
      uVar6 = puVar1[0xf];
      uVar5 = puVar1[0xe];
      puVar3[0xd] = puVar1[0xd];
      puVar3[0xc] = uVar7;
      puVar3[0xf] = uVar6;
      puVar3[0xe] = uVar5;
      uVar8 = puVar1[0x13];
      uVar7 = puVar1[0x12];
      uVar6 = puVar1[0x15];
      uVar5 = puVar1[0x14];
      uVar10 = puVar1[0x11];
      uVar9 = puVar1[0x10];
      *(undefined4 *)(puVar3 + 0x16) = *(undefined4 *)(puVar1 + 0x16);
      puVar3[0x13] = uVar8;
      puVar3[0x12] = uVar7;
      puVar3[0x15] = uVar6;
      puVar3[0x14] = uVar5;
      puVar3[0x11] = uVar10;
      puVar3[0x10] = uVar9;
      *(undefined1 *)((long)puVar3 + 0xb4) = *(undefined1 *)((long)puVar1 + 0xb4);
      uVar6 = puVar1[0x18];
      uVar5 = puVar1[0x17];
      puVar3[0x19] = puVar1[0x19];
      puVar3[0x18] = uVar6;
      puVar3[0x17] = uVar5;
      *(undefined1 *)(puVar3 + 0x1a) = *(undefined1 *)(puVar1 + 0x1a);
      uVar6 = *(undefined8 *)((long)puVar1 + 0xdc);
      uVar5 = *(undefined8 *)((long)puVar1 + 0xd4);
      *(undefined4 *)((long)puVar3 + 0xe3) = *(undefined4 *)((long)puVar1 + 0xe3);
      *(undefined8 *)((long)puVar3 + 0xdc) = uVar6;
      *(undefined8 *)((long)puVar3 + 0xd4) = uVar5;
      puVar3 = puVar3 + 0x1e;
    }
    param_1[1] = (long)puVar3;
  }
  return;
}


// ==== 00ee0b98  FUN_00ee0b98  size=316

void FUN_00ee0b98(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar4 = param_2[1] - *param_2 >> 4;
    if (0xd79435e50d7943 < (ulong)(lVar4 * -0x79435e50d79435e5)) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ee0bec to 00ee0cd3 has its CatchHandler @ 00ee0cd4 */
    puVar3 = (undefined8 *)FUN_0068b3fc();
    *param_1 = (long)puVar3;
    param_1[1] = (long)puVar3;
    param_1[2] = (long)(puVar3 + lVar4 * 2);
    puVar2 = (undefined8 *)param_2[1];
    for (puVar1 = (undefined8 *)*param_2; puVar1 != puVar2; puVar1 = puVar1 + 0x26) {
      uVar5 = *(undefined8 *)((long)puVar1 + 9);
      uVar7 = puVar1[1];
      uVar6 = *puVar1;
      *(undefined8 *)((long)puVar3 + 0x11) = *(undefined8 *)((long)puVar1 + 0x11);
      *(undefined8 *)((long)puVar3 + 9) = uVar5;
      puVar3[1] = uVar7;
      *puVar3 = uVar6;
      uVar5 = puVar1[4];
      puVar3[5] = puVar1[5];
      puVar3[4] = uVar5;
      uVar5 = puVar1[6];
      *(undefined4 *)(puVar3 + 7) = *(undefined4 *)(puVar1 + 7);
      puVar3[6] = uVar5;
      *(undefined1 *)((long)puVar3 + 0x3c) = *(undefined1 *)((long)puVar1 + 0x3c);
      uVar5 = puVar1[8];
      *(undefined4 *)(puVar3 + 9) = *(undefined4 *)(puVar1 + 9);
      puVar3[8] = uVar5;
      *(undefined1 *)((long)puVar3 + 0x4c) = *(undefined1 *)((long)puVar1 + 0x4c);
      uVar5 = puVar1[10];
      puVar3[0xb] = puVar1[0xb];
      puVar3[10] = uVar5;
      uVar7 = puVar1[0x10];
      uVar6 = puVar1[0x13];
      uVar5 = puVar1[0x12];
      uVar11 = puVar1[0xd];
      uVar10 = puVar1[0xc];
      uVar9 = puVar1[0xf];
      uVar8 = puVar1[0xe];
      puVar3[0x11] = puVar1[0x11];
      puVar3[0x10] = uVar7;
      puVar3[0x13] = uVar6;
      puVar3[0x12] = uVar5;
      puVar3[0xd] = uVar11;
      puVar3[0xc] = uVar10;
      puVar3[0xf] = uVar9;
      puVar3[0xe] = uVar8;
      uVar7 = puVar1[0x18];
      uVar6 = puVar1[0x1b];
      uVar5 = puVar1[0x1a];
      uVar11 = puVar1[0x15];
      uVar10 = puVar1[0x14];
      uVar9 = puVar1[0x17];
      uVar8 = puVar1[0x16];
      puVar3[0x19] = puVar1[0x19];
      puVar3[0x18] = uVar7;
      puVar3[0x1b] = uVar6;
      puVar3[0x1a] = uVar5;
      puVar3[0x15] = uVar11;
      puVar3[0x14] = uVar10;
      puVar3[0x17] = uVar9;
      puVar3[0x16] = uVar8;
      *(undefined1 *)(puVar3 + 0x1c) = *(undefined1 *)(puVar1 + 0x1c);
      uVar7 = puVar1[0x1e];
      uVar6 = puVar1[0x21];
      uVar5 = puVar1[0x20];
      puVar3[0x1f] = puVar1[0x1f];
      puVar3[0x1e] = uVar7;
      puVar3[0x21] = uVar6;
      puVar3[0x20] = uVar5;
      *(undefined1 *)(puVar3 + 0x22) = *(undefined1 *)(puVar1 + 0x22);
      uVar5 = puVar1[0x24];
      *(undefined4 *)((long)puVar3 + 0x127) = *(undefined4 *)((long)puVar1 + 0x127);
      puVar3[0x24] = uVar5;
      puVar3 = puVar3 + 0x26;
    }
    param_1[1] = (long)puVar3;
  }
  return;
}


// ==== 00ee0cf4  FUN_00ee0cf4  size=196

undefined8 * FUN_00ee0cf4(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  uVar3 = param_2[1];
  uVar2 = *param_2;
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  param_1[1] = uVar3;
  *param_1 = uVar2;
  uVar3 = param_2[5];
  uVar2 = param_2[4];
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
  param_1[5] = uVar3;
  param_1[4] = uVar2;
  uVar2 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar2;
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)((long)param_1 + 0x54) = *(undefined4 *)((long)param_2 + 0x54);
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  *(undefined1 *)((long)param_1 + 0x5c) = *(undefined1 *)((long)param_2 + 0x5c);
  *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(param_2 + 0xc);
  if (param_1 != param_2) {
    FUN_00ec8868(param_1 + 0xe,param_2[0xe],param_2[0xf]);
    FUN_00ec8868(param_1 + 0x11,param_2[0x11],param_2[0x12]);
    FUN_00ee2380(param_1 + 0x14,param_2[0x14],param_2[0x15]);
    FUN_00ee25f0(param_1 + 0x17,param_2[0x17],param_2[0x18]);
    FUN_00ee295c(param_1 + 0x1a,param_2[0x1a],param_2[0x1b]);
  }
  uVar1 = *(undefined4 *)(param_2 + 0x1d);
  *(undefined4 *)((long)param_1 + 0xeb) = *(undefined4 *)((long)param_2 + 0xeb);
  *(undefined4 *)(param_1 + 0x1d) = uVar1;
  return param_1;
}


// ==== 00ee0db8  FUN_00ee0db8  size=68

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00ee0db8(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  uVar2 = _UNK_00415c78;
  uVar1 = _DAT_00415c70;
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined1 *)(param_1 + 2) = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[9] = uVar2;
  param_1[8] = uVar1;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[10] = 0;
  *(undefined8 *)((long)param_1 + 0x55) = 0;
  *(undefined2 *)(param_1 + 0xc) = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[0x11] = 0;
  param_1[0x10] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x15] = 0;
  param_1[0x14] = 0;
  param_1[0x17] = 0;
  param_1[0x16] = 0;
  param_1[0x19] = 0;
  param_1[0x18] = 0;
  param_1[0x1b] = 0;
  param_1[0x1a] = 0;
  *(undefined8 *)((long)param_1 + 0xe7) = 0;
  *(undefined8 *)((long)param_1 + 0xdf) = 0;
  return;
}


// ==== 00ee0dfc  FUN_00ee0dfc  size=172

void FUN_00ee0dfc(long param_1)

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  
  pvVar1 = *(void **)(param_1 + 0xd0);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xd8) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xb8);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0xc0) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0xa0);
  if (pvVar1 != (void *)0x0) {
    pvVar2 = pvVar1;
    pvVar3 = *(void **)(param_1 + 0xa8);
    if (*(void **)(param_1 + 0xa8) != pvVar1) {
      do {
        pvVar2 = *(void **)((long)pvVar3 + -0x28);
        pvVar4 = (void *)((long)pvVar3 + -0x60);
        if (pvVar2 != (void *)0x0) {
          *(void **)((long)pvVar3 + -0x20) = pvVar2;
          free(pvVar2);
        }
        pvVar3 = pvVar4;
      } while (pvVar1 != pvVar4);
      pvVar2 = *(void **)(param_1 + 0xa0);
    }
    *(void **)(param_1 + 0xa8) = pvVar1;
    free(pvVar2);
  }
  pvVar1 = *(void **)(param_1 + 0x88);
  if (pvVar1 != (void *)0x0) {
    *(void **)(param_1 + 0x90) = pvVar1;
    free(pvVar1);
  }
  pvVar1 = *(void **)(param_1 + 0x70);
  if (pvVar1 == (void *)0x0) {
    return;
  }
  *(void **)(param_1 + 0x78) = pvVar1;
  free(pvVar1);
  return;
}


// ==== 00ee0ea8  FUN_00ee0ea8  size=292

void FUN_00ee0ea8(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined2 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  
  uVar4 = param_2[1];
  uVar3 = *param_2;
  param_1[2] = param_2[2];
  param_1[1] = uVar4;
  *param_1 = uVar3;
  uVar4 = param_2[5];
  uVar3 = param_2[4];
  param_1[6] = param_2[6];
  param_1[5] = uVar4;
  param_1[4] = uVar3;
  uVar3 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar3;
  uVar3 = param_2[10];
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  param_1[10] = uVar3;
  *(undefined1 *)((long)param_1 + 0x5c) = *(undefined1 *)((long)param_2 + 0x5c);
  uVar2 = *(undefined2 *)(param_2 + 0xc);
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0xe] = 0;
  *(undefined2 *)(param_1 + 0xc) = uVar2;
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  uVar1 = *(undefined4 *)(param_2 + 0x1d);
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  *(undefined4 *)((long)param_1 + 0xeb) = *(undefined4 *)((long)param_2 + 0xeb);
  *(undefined4 *)(param_1 + 0x1d) = uVar1;
  return;
}


// ==== 00ee0fcc  FUN_00ee0fcc  size=524

undefined8 * FUN_00ee0fcc(undefined8 *param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  void *pvVar2;
  void *pvVar3;
  void *pvVar4;
  undefined8 *puVar5;
  void *pvVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  uVar8 = param_2[1];
  uVar7 = *param_2;
  *(undefined1 *)(param_1 + 2) = *(undefined1 *)(param_2 + 2);
  param_1[1] = uVar8;
  *param_1 = uVar7;
  uVar8 = param_2[5];
  uVar7 = param_2[4];
  *(undefined1 *)(param_1 + 6) = *(undefined1 *)(param_2 + 6);
  param_1[5] = uVar8;
  param_1[4] = uVar7;
  uVar7 = param_2[8];
  param_1[9] = param_2[9];
  param_1[8] = uVar7;
  *(undefined4 *)(param_1 + 10) = *(undefined4 *)(param_2 + 10);
  *(undefined4 *)((long)param_1 + 0x54) = *(undefined4 *)((long)param_2 + 0x54);
  *(undefined4 *)(param_1 + 0xb) = *(undefined4 *)(param_2 + 0xb);
  *(undefined1 *)((long)param_1 + 0x5c) = *(undefined1 *)((long)param_2 + 0x5c);
  *(undefined2 *)(param_1 + 0xc) = *(undefined2 *)(param_2 + 0xc);
  pvVar2 = (void *)param_1[0xe];
  if (pvVar2 != (void *)0x0) {
    param_1[0xf] = pvVar2;
    free(pvVar2);
    param_1[0xe] = 0;
    param_1[0xf] = 0;
    param_1[0x10] = 0;
  }
  param_1[0xe] = param_2[0xe];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = param_2[0x10];
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x10] = 0;
  pvVar2 = (void *)param_1[0x11];
  if (pvVar2 != (void *)0x0) {
    param_1[0x12] = pvVar2;
    free(pvVar2);
    param_1[0x11] = 0;
    param_1[0x12] = 0;
    param_1[0x13] = 0;
  }
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = param_2[0x12];
  param_1[0x13] = param_2[0x13];
  param_2[0x11] = 0;
  param_2[0x12] = 0;
  param_2[0x13] = 0;
  puVar5 = param_1 + 0x14;
  pvVar2 = (void *)*puVar5;
  if (pvVar2 != (void *)0x0) {
    pvVar3 = pvVar2;
    pvVar4 = (void *)param_1[0x15];
    if ((void *)param_1[0x15] != pvVar2) {
      do {
        pvVar3 = *(void **)((long)pvVar4 + -0x28);
        pvVar6 = (void *)((long)pvVar4 + -0x60);
        if (pvVar3 != (void *)0x0) {
          *(void **)((long)pvVar4 + -0x20) = pvVar3;
          free(pvVar3);
        }
        pvVar4 = pvVar6;
      } while (pvVar2 != pvVar6);
      pvVar3 = (void *)*puVar5;
    }
    param_1[0x15] = pvVar2;
    free(pvVar3);
    *puVar5 = 0;
    param_1[0x15] = 0;
    param_1[0x16] = 0;
  }
  param_1[0x14] = param_2[0x14];
  param_1[0x15] = param_2[0x15];
  param_1[0x16] = param_2[0x16];
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  pvVar2 = (void *)param_1[0x17];
  if (pvVar2 != (void *)0x0) {
    param_1[0x18] = pvVar2;
    free(pvVar2);
    param_1[0x17] = 0;
    param_1[0x18] = 0;
    param_1[0x19] = 0;
  }
  param_1[0x17] = param_2[0x17];
  param_1[0x18] = param_2[0x18];
  param_1[0x19] = param_2[0x19];
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  pvVar2 = (void *)param_1[0x1a];
  if (pvVar2 != (void *)0x0) {
    param_1[0x1b] = pvVar2;
    free(pvVar2);
    param_1[0x1a] = 0;
    param_1[0x1b] = 0;
    param_1[0x1c] = 0;
  }
  param_1[0x1a] = param_2[0x1a];
  param_1[0x1b] = param_2[0x1b];
  param_1[0x1c] = param_2[0x1c];
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  uVar1 = *(undefined4 *)(param_2 + 0x1d);
  *(undefined4 *)((long)param_1 + 0xeb) = *(undefined4 *)((long)param_2 + 0xeb);
  *(undefined4 *)(param_1 + 0x1d) = uVar1;
  return param_1;
}


// ==== 00ee11d8  FUN_00ee11d8  size=256

void FUN_00ee11d8(undefined8 *param_1,long param_2)

{
  char *pcVar1;
  void *__ptr;
  short local_18;
  char local_16;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_18 = 0;
    goto LAB_00ee12a0;
  }
  if (*pcVar1 == '\x19') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    while( true ) {
      __ptr = (void *)*param_1;
      if (__ptr != (void *)0x0) {
        param_1[1] = __ptr;
        free(__ptr);
      }
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      FUN_00ec8c08(param_2,param_1);
      *(byte *)(param_1 + 3) = *(byte *)(param_1 + 3) | 1;
      pcVar1 = *(char **)(param_2 + 0x28);
      if (*(char **)(param_2 + 0x20) == pcVar1) break;
      if (*pcVar1 == '\0') {
        *(char **)(param_2 + 0x28) = pcVar1 + 1;
        return;
      }
      FUN_0100ddc8(param_2,&local_18,1);
LAB_00ee12ac:
      while( true ) {
        if (local_16 == '\0') {
          return;
        }
        if ((local_16 == '\x0f') && (local_18 == 1)) break;
        FUN_00eb8bf8(param_2);
LAB_00ee12a0:
        FUN_00eb685c(&local_18,param_2);
      }
    }
    local_18 = 1;
    goto LAB_00ee12a0;
  }
  FUN_0100ddc8(param_2,&local_18,0);
  goto LAB_00ee12ac;
}


// ==== 00ee12d8  FUN_00ee12d8  size=504

int FUN_00ee12d8(long *param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  ulong uVar6;
  long lVar7;
  ulong uVar8;
  long *plVar9;
  long *local_38;
  
  lVar7 = *param_2;
  *param_2 = lVar7 + -1;
  if (lVar7 + -1 != 0) {
    uVar8 = param_2[9];
    if (uVar8 < 10) {
      *(short *)((long)param_2 + uVar8 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar6 = uVar8 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar8 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar6) {
        local_38 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar6 + 1,1,&local_38);
      }
      else {
        *(short *)(param_2[10] + uVar6 * 2) = (short)param_2[0xd];
      }
    }
    plVar9 = param_2 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[9] = param_2[9] + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar9) {
      FUN_00eb8ab4(plVar9,0x19,1);
    }
    else {
      *(undefined1 *)*plVar9 = 0x19;
      *plVar9 = *plVar9 + 1;
    }
    lVar7 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    *(short *)((long)param_2 + 0x6a) = (short)lVar7;
    uVar8 = (param_1[1] - *param_1 >> 4) * -0x3333333333333333;
    if (uVar8 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar8,0x7fffffff);
    }
    lVar7 = *param_2;
    *param_2 = lVar7 + -1;
    if (lVar7 + -1 != 0) {
      iVar4 = FUN_00eba364(param_2,0xc);
      lVar2 = param_1[1];
      for (lVar7 = *param_1; lVar7 != lVar2; lVar7 = lVar7 + 0x50) {
        iVar5 = FUN_00ec6d44(lVar7,param_2);
        iVar4 = iVar4 + iVar5;
      }
      *param_2 = *param_2 + 1;
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar9,0,1);
        uVar8 = param_2[9];
      }
      else {
        *(undefined1 *)param_2[1] = 0;
        *plVar9 = *plVar9 + 1;
        uVar8 = param_2[9];
      }
      if ((long)uVar8 < 0) {
        plVar9 = (long *)param_2[10];
      }
      else {
        plVar9 = param_2 + 10;
      }
      uVar3 = *(undefined2 *)((long)plVar9 + (uVar8 & 0x3fffffffffffffff) * 2 + -2);
      param_2[9] = (uVar8 & 0x3fffffffffffffff) - 1 | uVar8 & 0xc000000000000000;
      *(undefined2 *)(param_2 + 0xd) = uVar3;
      *param_2 = *param_2 + 1;
      return iVar4 + 2;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ee14d0  FUN_00ee14d0  size=208

void FUN_00ee14d0(long *param_1,long *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  long lVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2[1] - *param_2 != 0) {
    lVar4 = param_2[1] - *param_2 >> 4;
    if (0x333333333333333 < (ulong)(lVar4 * -0x3333333333333333)) {
                    /* WARNING: Subroutine does not return */
      FUN_01914ba8(param_1);
    }
                    /* try { // try from 00ee1518 to 00ee159f has its CatchHandler @ 00ee15a0 */
    puVar3 = (undefined8 *)FUN_0068b3fc();
    *param_1 = (long)puVar3;
    param_1[1] = (long)puVar3;
    param_1[2] = (long)(puVar3 + lVar4 * 2);
    puVar2 = (undefined8 *)param_2[1];
    for (puVar1 = (undefined8 *)*param_2; puVar1 != puVar2; puVar1 = puVar1 + 10) {
      uVar6 = puVar1[1];
      uVar5 = *puVar1;
      puVar3[2] = puVar1[2];
      puVar3[1] = uVar6;
      *puVar3 = uVar5;
      uVar5 = puVar1[4];
      puVar3[5] = puVar1[5];
      puVar3[4] = uVar5;
      uVar5 = puVar1[6];
      *(undefined4 *)(puVar3 + 7) = *(undefined4 *)(puVar1 + 7);
      puVar3[6] = uVar5;
      *(undefined1 *)((long)puVar3 + 0x3c) = *(undefined1 *)((long)puVar1 + 0x3c);
      *(undefined2 *)(puVar3 + 8) = *(undefined2 *)(puVar1 + 8);
      puVar3 = puVar3 + 10;
    }
    param_1[1] = (long)puVar3;
  }
  *(char *)(param_1 + 3) = (char)param_2[3];
  return;
}


// ==== 00ee15c0  FUN_00ee15c0  size=60

undefined8 * FUN_00ee15c0(undefined8 *param_1,undefined8 *param_2)

{
  if (param_1 != param_2) {
    FUN_00ec8868(param_1,*param_2,param_2[1]);
  }
  *(undefined1 *)(param_1 + 3) = *(undefined1 *)(param_2 + 3);
  return param_1;
}


// ==== 00ee15fc  FUN_00ee15fc  size=384

void FUN_00ee15fc(ushort *param_1,long param_2)

{
  char *pcVar1;
  void *__ptr;
  undefined8 uVar2;
  ushort *puVar3;
  short local_28;
  char local_26;
  uint local_24;
  
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 0;
    goto LAB_00ee172c;
  }
  if (*pcVar1 != '\x14') {
    FUN_0100ddc8(param_2,&local_28,0);
    goto LAB_00ee1738;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ee1630:
  FUN_00eb921c(param_2 + 8,&local_24);
  *(byte *)(param_1 + 0x10) = (byte)param_1[0x10] | 1;
  *param_1 = -((ushort)local_24 & 1) ^ (ushort)(local_24 >> 1);
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 1;
    goto LAB_00ee172c;
  }
  if (*pcVar1 != '\x19') {
    uVar2 = 1;
    goto LAB_00ee1720;
  }
  *(char **)(param_2 + 0x28) = pcVar1 + 1;
LAB_00ee16ac:
  puVar3 = param_1 + 4;
  __ptr = *(void **)puVar3;
  if (__ptr != (void *)0x0) {
    *(void **)(param_1 + 8) = __ptr;
    free(__ptr);
  }
  puVar3[0] = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  FUN_00ed40e8(param_2,puVar3);
  *(byte *)((long)param_1 + 0x21) = *(byte *)((long)param_1 + 0x21) | 1;
  pcVar1 = *(char **)(param_2 + 0x28);
  if (*(char **)(param_2 + 0x20) == pcVar1) {
    local_28 = 2;
    goto LAB_00ee172c;
  }
  if (*pcVar1 == '\0') {
    *(char **)(param_2 + 0x28) = pcVar1 + 1;
    return;
  }
  uVar2 = 2;
LAB_00ee1720:
  FUN_0100ddc8(param_2,&local_28,uVar2);
LAB_00ee1738:
  do {
    if (local_26 == '\0') {
      return;
    }
    if (local_28 == 2) {
      if (local_26 == '\x0f') goto LAB_00ee16ac;
    }
    else if ((local_28 == 1) && (local_26 == '\x06')) goto LAB_00ee1630;
    FUN_00eb8bf8(param_2);
LAB_00ee172c:
    FUN_00eb685c(&local_28,param_2);
  } while( true );
}


// ==== 00ee177c  FUN_00ee177c  size=592

int FUN_00ee177c(long param_1,long *param_2)

{
  ulong uVar1;
  long lVar2;
  undefined2 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  ulong uVar7;
  long lVar8;
  ulong uVar9;
  long *plVar10;
  long *local_38;
  
  lVar8 = *param_2;
  *param_2 = lVar8 + -1;
  if (lVar8 + -1 != 0) {
    uVar9 = param_2[9];
    if (uVar9 < 10) {
      *(short *)((long)param_2 + uVar9 * 2 + 0x50) = (short)param_2[0xd];
    }
    else {
      uVar7 = uVar9 & 0x3fffffffffffffff;
      uVar1 = 10;
      if ((long)uVar9 < 0) {
        uVar1 = param_2[0xb];
      }
      if (uVar1 == uVar7) {
        local_38 = param_2 + 0xd;
        FUN_00eb9920(param_2 + 9,uVar7 + 1,1,&local_38);
      }
      else {
        *(short *)(param_2[10] + uVar7 * 2) = (short)param_2[0xd];
      }
    }
    plVar10 = param_2 + 1;
    *(undefined2 *)(param_2 + 0xd) = 0;
    param_2[9] = param_2[9] + 1;
    if ((undefined1 *)param_2[2] == (undefined1 *)*plVar10) {
      FUN_00eb8ab4(plVar10,0x14,1);
    }
    else {
      *(undefined1 *)*plVar10 = 0x14;
      *plVar10 = *plVar10 + 1;
    }
    *(short *)((long)param_2 + 0x6a) = (short)param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 1;
    iVar4 = FUN_00edd8e8(param_2,param_1);
    if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
      FUN_00eb8ab4(plVar10,0x19,1);
    }
    else {
      *(undefined1 *)param_2[1] = 0x19;
      *plVar10 = *plVar10 + 1;
    }
    lVar8 = param_2[0xd];
    *(undefined2 *)(param_2 + 0xd) = 2;
    *(short *)((long)param_2 + 0x6a) = (short)lVar8;
    uVar9 = (*(long *)(param_1 + 0x10) - *(long *)(param_1 + 8) >> 3) * -0x5555555555555555;
    if (uVar9 >> 0x1f != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar9,0x7fffffff);
    }
    lVar8 = *param_2;
    *param_2 = lVar8 + -1;
    if (lVar8 + -1 != 0) {
      iVar5 = FUN_00eba364(param_2,0xf);
      lVar2 = *(long *)(param_1 + 0x10);
      for (lVar8 = *(long *)(param_1 + 8); lVar8 != lVar2; lVar8 = lVar8 + 0x18) {
        iVar6 = FUN_00ec6f1c(param_2,lVar8);
        iVar5 = iVar6 + iVar5;
      }
      *param_2 = *param_2 + 1;
      if ((undefined1 *)param_2[2] == (undefined1 *)param_2[1]) {
        FUN_00eb8ab4(plVar10,0,1);
        uVar9 = param_2[9];
      }
      else {
        *(undefined1 *)param_2[1] = 0;
        *plVar10 = *plVar10 + 1;
        uVar9 = param_2[9];
      }
      if ((long)uVar9 < 0) {
        plVar10 = (long *)param_2[10];
      }
      else {
        plVar10 = param_2 + 10;
      }
      uVar3 = *(undefined2 *)((long)plVar10 + (uVar9 & 0x3fffffffffffffff) * 2 + -2);
      param_2[9] = (uVar9 & 0x3fffffffffffffff) - 1 | uVar9 & 0xc000000000000000;
      *(undefined2 *)(param_2 + 0xd) = uVar3;
      *param_2 = *param_2 + 1;
      return iVar4 + iVar5 + 3;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ee19cc  FUN_00ee19cc  size=52

void FUN_00ee19cc(undefined2 *param_1,undefined2 *param_2)

{
  *param_1 = *param_2;
  FUN_00ecf2bc(param_1 + 4,param_2 + 4);
  param_1[0x10] = param_2[0x10];
  return;
}


// ==== 00ee1a00  FUN_00ee1a00  size=68

undefined2 * FUN_00ee1a00(undefined2 *param_1,undefined2 *param_2)

{
  *param_1 = *param_2;
  if (param_1 != param_2) {
    FUN_009a8728(param_1 + 4,*(undefined8 *)(param_2 + 4),*(undefined8 *)(param_2 + 8));
  }
  param_1[0x10] = param_2[0x10];
  return param_1;
}


// ==== 00ee1a44  FUN_00ee1a44  size=60

void FUN_00ee1a44(undefined2 *param_1,undefined2 *param_2)

{
  undefined2 uVar1;
  
  uVar1 = *param_2;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *param_1 = uVar1;
  *(undefined8 *)(param_1 + 4) = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  *(undefined8 *)(param_2 + 4) = 0;
  *(undefined8 *)(param_2 + 8) = 0;
  *(undefined8 *)(param_2 + 0xc) = 0;
  param_1[0x10] = param_2[0x10];
  return;
}


// ==== 00ee1a80  FUN_00ee1a80  size=352

void FUN_00ee1a80(long *param_1,long param_2,long param_3)

{
  long lVar1;
  long lVar2;
  long lVar3;
  void *__ptr;
  ulong uVar4;
  ulong uVar5;
  
  lVar2 = param_1[2];
  __ptr = (void *)*param_1;
  uVar4 = param_3 - param_2 >> 6;
  if (uVar4 <= (ulong)(lVar2 - (long)__ptr >> 6)) {
    uVar5 = param_1[1] - (long)__ptr >> 6;
    lVar2 = param_2 + (param_1[1] - (long)__ptr);
    lVar1 = lVar2;
    if (uVar4 <= uVar5) {
      lVar1 = param_3;
    }
    if (lVar1 != param_2) {
      do {
        FUN_00ef5ea8(__ptr,param_2);
        param_2 = param_2 + 0x40;
        __ptr = (void *)((long)__ptr + 0x40);
      } while (lVar1 != param_2);
    }
    if (uVar5 < uVar4) {
      lVar3 = param_1[1];
      while (lVar1 != param_3) {
                    /* try { // try from 00ee1b98 to 00ee1ba3 has its CatchHandler @ 00ee1be0 */
        FUN_00ef5ea8(lVar3,lVar2);
        lVar3 = lVar3 + 0x40;
        lVar2 = lVar2 + 0x40;
        lVar1 = lVar2;
      }
      param_1[1] = lVar3;
    }
    else {
      param_1[1] = (long)__ptr;
    }
    return;
  }
  if (__ptr != (void *)0x0) {
    param_1[1] = (long)__ptr;
    free(__ptr);
    lVar2 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (-1 < param_3 - param_2) {
    if (uVar4 <= (ulong)(lVar2 >> 5)) {
      uVar4 = lVar2 >> 5;
    }
    if (0x1fffffffffffffe < (ulong)(lVar2 >> 6)) {
      uVar4 = 0x3ffffffffffffff;
    }
    if (uVar4 >> 0x3a == 0) {
      lVar2 = FUN_0068b3fc(uVar4 * 0x40);
      *param_1 = lVar2;
      param_1[1] = lVar2;
      param_1[2] = lVar2 + uVar4 * 0x40;
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00ee1b24 to 00ee1b2f has its CatchHandler @ 00ee1be8 */
          FUN_00ef5ea8(lVar2,param_2);
          param_2 = param_2 + 0x40;
          lVar2 = lVar2 + 0x40;
        } while (param_3 != param_2);
      }
      param_1[1] = lVar2;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ee1bf0  FUN_00ee1bf0  size=568

void FUN_00ee1bf0(long *param_1,long *param_2)

{
  byte *pbVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  bool bVar5;
  long lVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  ulong uVar10;
  uint uVar11;
  ulong uVar12;
  void *__ptr;
  void *pvVar13;
  long lVar14;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined1 uStack_68;
  undefined7 local_67;
  undefined1 uStack_60;
  undefined8 uStack_5f;
  
  lVar8 = *param_1;
  *param_1 = lVar8 + -1;
  if (lVar8 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar7 = FUN_00eb86d0(param_1 + 1);
      uVar12 = uVar7 & 0xffffffff;
      uVar4 = (uint)uVar7 >> 4;
      uVar11 = uVar4 & 0xf;
      local_90 = CONCAT44(local_90._4_4_,uVar4) & 0xffffffff0000000f;
    }
    else {
      bVar3 = *pbVar1;
      uVar12 = (ulong)bVar3;
      param_1[5] = (long)(pbVar1 + 1);
      uVar11 = (uint)(bVar3 >> 4);
      local_90 = CONCAT44(local_90._4_4_,uVar11);
    }
    if (uVar11 == 0xf) {
      FUN_00eb921c(param_1 + 1,&local_90);
      uVar11 = (uint)local_90;
      if ((int)(uint)local_90 < 0) {
                    /* WARNING: Subroutine does not return */
        FUN_01414c88();
      }
    }
    iVar2 = *(int *)((long)param_1 + 0x44);
    if ((iVar2 != 0) && (iVar2 < (int)uVar11)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar11,(long)iVar2);
    }
    uVar12 = uVar12 & 0xf;
    if ((uint)uVar12 < 0xe) {
      if ((uint)uVar12 == 0xc) {
        uVar12 = (ulong)uVar11;
        if ((param_1[7] == -1) || (uVar12 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar9 = (long *)param_1[1];
          uVar10 = param_1[4] - param_1[5];
          uVar7 = uVar12;
          do {
            bVar5 = uVar7 < uVar10;
            uVar7 = uVar7 - uVar10;
            if (bVar5 || uVar7 == 0) {
              __ptr = (void *)*param_2;
              if ((ulong)(param_2[2] - (long)__ptr >> 6) < uVar12) {
                pvVar13 = (void *)param_2[1];
                lVar6 = FUN_0068b3fc(uVar12 * 0x40);
                lVar8 = lVar6 + ((long)pvVar13 - (long)__ptr);
                lVar14 = lVar8;
                if ((long)pvVar13 - (long)__ptr != 0) {
                  do {
                    lVar14 = lVar14 + -0x40;
                    pvVar13 = (void *)((long)pvVar13 + -0x40);
                    FUN_00ef5ec4(lVar14,pvVar13);
                  } while (__ptr != pvVar13);
                  __ptr = (void *)*param_2;
                }
                *param_2 = lVar14;
                param_2[1] = lVar8;
                param_2[2] = lVar6 + uVar12 * 0x40;
                if (__ptr != (void *)0x0) {
                  free(__ptr);
                }
              }
              while (uVar11 != 0) {
                while( true ) {
                  uStack_5f = 0;
                  uStack_60 = 0;
                  uStack_78 = 0;
                  local_80 = 0;
                  uStack_68 = 0;
                  local_67 = 0;
                  uStack_70 = 0;
                  uStack_88 = 0;
                  local_90 = 0;
                  uVar12 = param_2[1];
                  uVar11 = uVar11 - 1;
                  if (uVar12 < (ulong)param_2[2]) break;
                  FUN_00b41d84(param_2,&local_90);
                  FUN_00ef4f70(param_2[1] + -0x40,param_1);
                  if (uVar11 == 0) goto LAB_00ee1dc8;
                }
                FUN_00ef5ec4(uVar12);
                param_2[1] = uVar12 + 0x40;
                FUN_00ef4f70(uVar12,param_1);
              }
              goto LAB_00ee1dc8;
            }
            plVar9 = (long *)*plVar9;
            uVar10 = plVar9[4];
          } while (plVar9 != (long *)param_1[2]);
        }
        uVar12 = FUN_0141500c();
      }
      local_90 = CONCAT71(local_90._1_7_,(&DAT_00481114)[uVar12]);
      FUN_00eb90f8(param_1,uVar11,&local_90,1);
LAB_00ee1dc8:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ee1e28  FUN_00ee1e28  size=456

void FUN_00ee1e28(long *param_1,long param_2)

{
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 local_38 [4];
  uint local_34;
  
  lVar9 = *param_1;
  *param_1 = lVar9 + -1;
  if (lVar9 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar8 = FUN_00eb86d0(param_1 + 1);
      uVar11 = uVar8 & 0xffffffff;
      local_34 = (uint)uVar8 >> 4 & 0xf;
    }
    else {
      bVar4 = *pbVar1;
      uVar11 = (ulong)bVar4;
      param_1[5] = (long)(pbVar1 + 1);
      local_34 = (uint)(bVar4 >> 4);
    }
    if ((local_34 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_34), (int)local_34 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar5 = local_34;
    uVar8 = (ulong)local_34;
    iVar3 = *(int *)((long)param_1 + 0x44);
    if ((iVar3 != 0) && (iVar3 < (int)local_34)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar8,(long)iVar3);
    }
    auVar12._8_4_ = local_34;
    auVar12._0_8_ = uVar11 & 0xf;
    auVar12._12_4_ = 0;
    uVar7 = (uint)(uVar11 & 0xf);
    if (uVar7 < 0xe) {
      if (uVar7 == 0xd) {
        if ((param_1[7] == -1) || (uVar8 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar10 = (long *)param_1[1];
          uVar11 = param_1[4] - param_1[5];
          do {
            bVar6 = uVar8 < uVar11;
            uVar8 = uVar8 - uVar11;
            if (bVar6 || uVar8 == 0) {
              if (local_34 != 0) {
                uVar11 = 0;
                do {
                  if (uVar11 < 0x15) {
                    puVar2 = (uint *)param_1[5];
                    if ((uint *)param_1[4] < puVar2 + 1) {
                      uVar7 = FUN_00eb87cc(param_1 + 1);
                    }
                    else {
                      uVar7 = *puVar2;
                      param_1[5] = (long)(puVar2 + 1);
                    }
                    uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
                    *(uint *)(param_2 + uVar11 * 4) = uVar7 >> 0x10 | uVar7 << 0x10;
                  }
                  else if ((ulong)param_1[4] < param_1[5] + 4U) {
                    FUN_00eb87cc(param_1 + 1);
                  }
                  else {
                    param_1[5] = param_1[5] + 4U;
                  }
                  uVar11 = uVar11 + 1;
                } while (uVar5 != (uint)uVar11);
              }
              goto LAB_00ee1f94;
            }
            plVar10 = (long *)*plVar10;
            uVar11 = plVar10[4];
          } while (plVar10 != (long *)param_1[2]);
        }
        auVar12 = FUN_0141500c();
      }
      local_38[0] = (&DAT_00481114)[auVar12._0_8_];
      FUN_00eb90f8(param_1,auVar12._8_8_,local_38,1);
LAB_00ee1f94:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ee1ff0  FUN_00ee1ff0  size=456

void FUN_00ee1ff0(long *param_1,long param_2)

{
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 local_38 [4];
  uint local_34;
  
  lVar9 = *param_1;
  *param_1 = lVar9 + -1;
  if (lVar9 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar8 = FUN_00eb86d0(param_1 + 1);
      uVar11 = uVar8 & 0xffffffff;
      local_34 = (uint)uVar8 >> 4 & 0xf;
    }
    else {
      bVar4 = *pbVar1;
      uVar11 = (ulong)bVar4;
      param_1[5] = (long)(pbVar1 + 1);
      local_34 = (uint)(bVar4 >> 4);
    }
    if ((local_34 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_34), (int)local_34 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar5 = local_34;
    uVar8 = (ulong)local_34;
    iVar3 = *(int *)((long)param_1 + 0x44);
    if ((iVar3 != 0) && (iVar3 < (int)local_34)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar8,(long)iVar3);
    }
    auVar12._8_4_ = local_34;
    auVar12._0_8_ = uVar11 & 0xf;
    auVar12._12_4_ = 0;
    uVar7 = (uint)(uVar11 & 0xf);
    if (uVar7 < 0xe) {
      if (uVar7 == 0xd) {
        if ((param_1[7] == -1) || (uVar8 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar10 = (long *)param_1[1];
          uVar11 = param_1[4] - param_1[5];
          do {
            bVar6 = uVar8 < uVar11;
            uVar8 = uVar8 - uVar11;
            if (bVar6 || uVar8 == 0) {
              if (local_34 != 0) {
                uVar11 = 0;
                do {
                  if (uVar11 < 0x24) {
                    puVar2 = (uint *)param_1[5];
                    if ((uint *)param_1[4] < puVar2 + 1) {
                      uVar7 = FUN_00eb87cc(param_1 + 1);
                    }
                    else {
                      uVar7 = *puVar2;
                      param_1[5] = (long)(puVar2 + 1);
                    }
                    uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
                    *(uint *)(param_2 + uVar11 * 4) = uVar7 >> 0x10 | uVar7 << 0x10;
                  }
                  else if ((ulong)param_1[4] < param_1[5] + 4U) {
                    FUN_00eb87cc(param_1 + 1);
                  }
                  else {
                    param_1[5] = param_1[5] + 4U;
                  }
                  uVar11 = uVar11 + 1;
                } while (uVar5 != (uint)uVar11);
              }
              goto LAB_00ee215c;
            }
            plVar10 = (long *)*plVar10;
            uVar11 = plVar10[4];
          } while (plVar10 != (long *)param_1[2]);
        }
        auVar12 = FUN_0141500c();
      }
      local_38[0] = (&DAT_00481114)[auVar12._0_8_];
      FUN_00eb90f8(param_1,auVar12._8_8_,local_38,1);
LAB_00ee215c:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ee21b8  FUN_00ee21b8  size=456

void FUN_00ee21b8(long *param_1,long param_2)

{
  byte *pbVar1;
  uint *puVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  bool bVar6;
  uint uVar7;
  ulong uVar8;
  long lVar9;
  long *plVar10;
  ulong uVar11;
  undefined1 auVar12 [16];
  undefined1 local_38 [4];
  uint local_34;
  
  lVar9 = *param_1;
  *param_1 = lVar9 + -1;
  if (lVar9 + -1 != 0) {
    pbVar1 = (byte *)param_1[5];
    if ((byte *)param_1[4] < pbVar1 + 1) {
      uVar8 = FUN_00eb86d0(param_1 + 1);
      uVar11 = uVar8 & 0xffffffff;
      local_34 = (uint)uVar8 >> 4 & 0xf;
    }
    else {
      bVar4 = *pbVar1;
      uVar11 = (ulong)bVar4;
      param_1[5] = (long)(pbVar1 + 1);
      local_34 = (uint)(bVar4 >> 4);
    }
    if ((local_34 == 0xf) && (FUN_00eb921c(param_1 + 1,&local_34), (int)local_34 < 0)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414c88();
    }
    uVar5 = local_34;
    uVar8 = (ulong)local_34;
    iVar3 = *(int *)((long)param_1 + 0x44);
    if ((iVar3 != 0) && (iVar3 < (int)local_34)) {
                    /* WARNING: Subroutine does not return */
      FUN_01414d08(uVar8,(long)iVar3);
    }
    auVar12._8_4_ = local_34;
    auVar12._0_8_ = uVar11 & 0xf;
    auVar12._12_4_ = 0;
    uVar7 = (uint)(uVar11 & 0xf);
    if (uVar7 < 0xe) {
      if (uVar7 == 0xd) {
        if ((param_1[7] == -1) || (uVar8 <= (ulong)((param_1[7] + param_1[4]) - param_1[5]))) {
          plVar10 = (long *)param_1[1];
          uVar11 = param_1[4] - param_1[5];
          do {
            bVar6 = uVar8 < uVar11;
            uVar8 = uVar8 - uVar11;
            if (bVar6 || uVar8 == 0) {
              if (local_34 != 0) {
                uVar11 = 0;
                do {
                  if (uVar11 < 8) {
                    puVar2 = (uint *)param_1[5];
                    if ((uint *)param_1[4] < puVar2 + 1) {
                      uVar7 = FUN_00eb87cc(param_1 + 1);
                    }
                    else {
                      uVar7 = *puVar2;
                      param_1[5] = (long)(puVar2 + 1);
                    }
                    uVar7 = (uVar7 & 0xff00ff00) >> 8 | (uVar7 & 0xff00ff) << 8;
                    *(uint *)(param_2 + uVar11 * 4) = uVar7 >> 0x10 | uVar7 << 0x10;
                  }
                  else if ((ulong)param_1[4] < param_1[5] + 4U) {
                    FUN_00eb87cc(param_1 + 1);
                  }
                  else {
                    param_1[5] = param_1[5] + 4U;
                  }
                  uVar11 = uVar11 + 1;
                } while (uVar5 != (uint)uVar11);
              }
              goto LAB_00ee2324;
            }
            plVar10 = (long *)*plVar10;
            uVar11 = plVar10[4];
          } while (plVar10 != (long *)param_1[2]);
        }
        auVar12 = FUN_0141500c();
      }
      local_38[0] = (&DAT_00481114)[auVar12._0_8_];
      FUN_00eb90f8(param_1,auVar12._8_8_,local_38,1);
LAB_00ee2324:
      *param_1 = *param_1 + 1;
      return;
    }
    FUN_0100dcb0();
  }
                    /* WARNING: Subroutine does not return */
  FUN_01414cc8();
}


// ==== 00ee2380  FUN_00ee2380  size=608

void FUN_00ee2380(long *param_1,undefined8 *param_2,undefined8 *param_3)

{
  void *pvVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  long lVar6;
  ulong uVar7;
  undefined8 *puVar8;
  undefined8 *puVar9;
  ulong uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  lVar3 = param_1[2];
  puVar9 = (undefined8 *)*param_1;
  uVar10 = ((long)param_3 - (long)param_2 >> 5) * -0x5555555555555555;
  lVar6 = lVar3 - (long)puVar9 >> 5;
  if (uVar10 < (ulong)(lVar6 * -0x5555555555555555) || uVar10 + lVar6 * 0x5555555555555555 == 0) {
    lVar3 = param_1[1] - (long)puVar9 >> 5;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar9));
    puVar4 = puVar2;
    if (uVar10 < (ulong)(lVar3 * -0x5555555555555555) || uVar10 + lVar3 * 0x5555555555555555 == 0) {
      puVar4 = param_3;
    }
    if (puVar4 != param_2) {
      param_2 = param_2 + 8;
      do {
        *puVar9 = param_2[-8];
        *(undefined4 *)(puVar9 + 1) = *(undefined4 *)(param_2 + -7);
        *(undefined4 *)((long)puVar9 + 0xc) = *(undefined4 *)((long)param_2 + -0x34);
        *(undefined4 *)(puVar9 + 2) = *(undefined4 *)(param_2 + -6);
        *(undefined1 *)((long)puVar9 + 0x14) = *(undefined1 *)((long)param_2 + -0x2c);
        uVar5 = *(undefined8 *)((long)param_2 + -0x1f);
        uVar12 = param_2[-4];
        uVar11 = param_2[-5];
        *(undefined8 *)((long)puVar9 + 0x29) = *(undefined8 *)((long)param_2 + -0x17);
        *(undefined8 *)((long)puVar9 + 0x21) = uVar5;
        puVar9[4] = uVar12;
        puVar9[3] = uVar11;
        if (puVar9 != param_2 + -8) {
          FUN_00ee1a80(puVar9 + 7,param_2[-1],*param_2);
        }
        uVar5 = param_2[2];
        puVar8 = param_2 + 4;
        *(undefined8 *)((long)puVar9 + 0x56) = *(undefined8 *)((long)param_2 + 0x16);
        puVar9[10] = uVar5;
        puVar9 = puVar9 + 0xc;
        param_2 = param_2 + 0xc;
      } while (puVar8 != puVar4);
    }
    puVar8 = (undefined8 *)param_1[1];
    if (uVar10 < (ulong)(lVar3 * -0x5555555555555555) || uVar10 + lVar3 * 0x5555555555555555 == 0) {
      while (puVar2 = puVar8, puVar2 != puVar9) {
        pvVar1 = (void *)puVar2[-5];
        puVar8 = puVar2 + -0xc;
        if (pvVar1 != (void *)0x0) {
          puVar2[-4] = pvVar1;
          free(pvVar1);
        }
      }
      param_1[1] = (long)puVar9;
    }
    else {
      while (puVar4 != param_3) {
                    /* try { // try from 00ee24c4 to 00ee24cf has its CatchHandler @ 00ee25e0 */
        FUN_00edda1c(puVar8,puVar2);
        puVar8 = puVar8 + 0xc;
        puVar2 = puVar2 + 0xc;
        puVar4 = puVar2;
      }
      param_1[1] = (long)puVar8;
    }
    return;
  }
  if (puVar9 != (undefined8 *)0x0) {
    puVar2 = puVar9;
    puVar4 = (undefined8 *)param_1[1];
    if ((undefined8 *)param_1[1] != puVar9) {
      do {
        pvVar1 = (void *)puVar4[-5];
        puVar2 = puVar4 + -0xc;
        if (pvVar1 != (void *)0x0) {
          puVar4[-4] = pvVar1;
          free(pvVar1);
        }
        puVar4 = puVar2;
      } while (puVar9 != puVar2);
      puVar2 = (undefined8 *)*param_1;
    }
    param_1[1] = (long)puVar9;
    free(puVar2);
    lVar3 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar10 < 0x2aaaaaaaaaaaaab) {
    uVar7 = (lVar3 >> 5) * 0x5555555555555556;
    if (uVar10 <= uVar7) {
      uVar10 = uVar7;
    }
    if (0x155555555555554 < (ulong)((lVar3 >> 5) * -0x5555555555555555)) {
      uVar10 = 0x2aaaaaaaaaaaaaa;
    }
    if (uVar10 < 0x2aaaaaaaaaaaaab) {
      lVar3 = FUN_0068b3fc(uVar10 * 0x60);
      *param_1 = lVar3;
      param_1[1] = lVar3;
      param_1[2] = lVar3 + uVar10 * 0x60;
      if (param_2 != param_3) {
        do {
                    /* try { // try from 00ee25a0 to 00ee25ab has its CatchHandler @ 00ee25e8 */
          FUN_00edda1c(lVar3,param_2);
          param_2 = param_2 + 0xc;
          lVar3 = lVar3 + 0x60;
        } while (param_3 != param_2);
      }
      param_1[1] = lVar3;
      return;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


// ==== 00ee25f0  FUN_00ee25f0  size=876

void FUN_00ee25f0(undefined8 *param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  long lVar5;
  undefined8 uVar6;
  long lVar7;
  ulong uVar8;
  ulong uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  lVar5 = param_1[2];
  puVar4 = (undefined8 *)*param_1;
  uVar9 = ((long)param_3 - (long)param_2 >> 4) * -0x1111111111111111;
  lVar7 = lVar5 - (long)puVar4 >> 4;
  if (uVar9 < (ulong)(lVar7 * -0x1111111111111111) || uVar9 + lVar7 * 0x1111111111111111 == 0) {
    lVar5 = param_1[1] - (long)puVar4 >> 4;
    puVar2 = (undefined8 *)((long)param_2 + (param_1[1] - (long)puVar4));
    puVar3 = puVar2;
    if (uVar9 < (ulong)(lVar5 * -0x1111111111111111) || uVar9 + lVar5 * 0x1111111111111111 == 0) {
      puVar3 = param_3;
    }
    if (puVar3 != param_2) {
      do {
        uVar10 = param_2[1];
        uVar6 = *param_2;
        *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(param_2 + 2);
        puVar4[1] = uVar10;
        *puVar4 = uVar6;
        uVar6 = param_2[4];
        puVar4[5] = param_2[5];
        puVar4[4] = uVar6;
        *(undefined4 *)(puVar4 + 6) = *(undefined4 *)(param_2 + 6);
        *(undefined4 *)((long)puVar4 + 0x34) = *(undefined4 *)((long)param_2 + 0x34);
        *(undefined4 *)(puVar4 + 7) = *(undefined4 *)(param_2 + 7);
        *(undefined1 *)((long)puVar4 + 0x3c) = *(undefined1 *)((long)param_2 + 0x3c);
        uVar6 = param_2[8];
        puVar4[9] = param_2[9];
        puVar4[8] = uVar6;
        *(undefined4 *)(puVar4 + 10) = *(undefined4 *)(param_2 + 10);
        *(undefined4 *)((long)puVar4 + 0x54) = *(undefined4 *)((long)param_2 + 0x54);
        *(undefined4 *)(puVar4 + 0xb) = *(undefined4 *)(param_2 + 0xb);
        *(undefined1 *)((long)puVar4 + 0x5c) = *(undefined1 *)((long)param_2 + 0x5c);
        uVar6 = param_2[0xc];
        puVar4[0xd] = param_2[0xd];
        puVar4[0xc] = uVar6;
        uVar6 = param_2[0xe];
        puVar4[0xf] = param_2[0xf];
        puVar4[0xe] = uVar6;
        uVar6 = param_2[0x10];
        puVar4[0x11] = param_2[0x11];
        puVar4[0x10] = uVar6;
        uVar6 = param_2[0x12];
        puVar4[0x13] = param_2[0x13];
        puVar4[0x12] = uVar6;
        uVar6 = param_2[0x14];
        puVar4[0x15] = param_2[0x15];
        puVar4[0x14] = uVar6;
        *(undefined4 *)(puVar4 + 0x16) = *(undefined4 *)(param_2 + 0x16);
        *(undefined1 *)((long)puVar4 + 0xb4) = *(undefined1 *)((long)param_2 + 0xb4);
        uVar6 = param_2[0x17];
        puVar4[0x18] = param_2[0x18];
        puVar4[0x17] = uVar6;
        *(undefined4 *)(puVar4 + 0x19) = *(undefined4 *)(param_2 + 0x19);
        *(undefined4 *)((long)puVar4 + 0xcc) = *(undefined4 *)((long)param_2 + 0xcc);
        *(undefined1 *)(puVar4 + 0x1a) = *(undefined1 *)(param_2 + 0x1a);
        puVar1 = (undefined4 *)((long)param_2 + 0xe3);
        uVar10 = *(undefined8 *)((long)param_2 + 0xdc);
        uVar6 = *(undefined8 *)((long)param_2 + 0xd4);
        param_2 = param_2 + 0x1e;
        *(undefined4 *)((long)puVar4 + 0xe3) = *puVar1;
        *(undefined8 *)((long)puVar4 + 0xdc) = uVar10;
        *(undefined8 *)((long)puVar4 + 0xd4) = uVar6;
        puVar4 = puVar4 + 0x1e;
      } while (param_2 != puVar3);
    }
    if ((ulong)(lVar5 * -0x1111111111111111) <= uVar9 && uVar9 + lVar5 * 0x1111111111111111 != 0) {
      puVar4 = (undefined8 *)param_1[1];
      while (puVar3 != param_3) {
        uVar10 = puVar2[1];
        uVar6 = *puVar2;
        puVar4[2] = puVar2[2];
        puVar4[1] = uVar10;
        *puVar4 = uVar6;
        uVar6 = puVar2[4];
        puVar4[5] = puVar2[5];
        puVar4[4] = uVar6;
        uVar6 = puVar2[6];
        *(undefined4 *)(puVar4 + 7) = *(undefined4 *)(puVar2 + 7);
        puVar4[6] = uVar6;
        *(undefined1 *)((long)puVar4 + 0x3c) = *(undefined1 *)((long)puVar2 + 0x3c);
        uVar6 = puVar2[8];
        puVar4[9] = puVar2[9];
        puVar4[8] = uVar6;
        uVar6 = puVar2[10];
        *(undefined4 *)(puVar4 + 0xb) = *(undefined4 *)(puVar2 + 0xb);
        puVar4[10] = uVar6;
        *(undefined1 *)((long)puVar4 + 0x5c) = *(undefined1 *)((long)puVar2 + 0x5c);
        uVar11 = puVar2[0xc];
        uVar10 = puVar2[0xf];
        uVar6 = puVar2[0xe];
        puVar4[0xd] = puVar2[0xd];
        puVar4[0xc] = uVar11;
        puVar4[0xf] = uVar10;
        puVar4[0xe] = uVar6;
        uVar12 = puVar2[0x13];
        uVar11 = puVar2[0x12];
        uVar10 = puVar2[0x15];
        uVar6 = puVar2[0x14];
        uVar14 = puVar2[0x11];
        uVar13 = puVar2[0x10];
        *(undefined4 *)(puVar4 + 0x16) = *(undefined4 *)(puVar2 + 0x16);
        puVar4[0x13] = uVar12;
        puVar4[0x12] = uVar11;
        puVar4[0x15] = uVar10;
        puVar4[0x14] = uVar6;
        puVar4[0x11] = uVar14;
        puVar4[0x10] = uVar13;
        *(undefined1 *)((long)puVar4 + 0xb4) = *(undefined1 *)((long)puVar2 + 0xb4);
        uVar10 = puVar2[0x18];
        uVar6 = puVar2[0x17];
        puVar4[0x19] = puVar2[0x19];
        puVar4[0x18] = uVar10;
        puVar4[0x17] = uVar6;
        *(undefined1 *)(puVar4 + 0x1a) = *(undefined1 *)(puVar2 + 0x1a);
        uVar10 = *(undefined8 *)((long)puVar2 + 0xdc);
        uVar6 = *(undefined8 *)((long)puVar2 + 0xd4);
        *(undefined4 *)((long)puVar4 + 0xe3) = *(undefined4 *)((long)puVar2 + 0xe3);
        *(undefined8 *)((long)puVar4 + 0xdc) = uVar10;
        *(undefined8 *)((long)puVar4 + 0xd4) = uVar6;
        puVar4 = puVar4 + 0x1e;
        puVar2 = puVar2 + 0x1e;
        puVar3 = puVar2;
      }
      param_1[1] = puVar4;
      return;
    }
LAB_00ee2940:
    param_1[1] = puVar4;
    return;
  }
  if (puVar4 != (undefined8 *)0x0) {
    param_1[1] = puVar4;
    free(puVar4);
    lVar5 = 0;
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  if (uVar9 < 0x111111111111112) {
    uVar8 = (lVar5 >> 4) * -0x2222222222222222;
    if (uVar9 <= uVar8) {
      uVar9 = uVar8;
    }
    if (0x88888888888887 < (ulong)((lVar5 >> 4) * -0x1111111111111111)) {
      uVar9 = 0x111111111111111;
    }
    if (uVar9 < 0x111111111111112) {
      puVar4 = (undefined8 *)FUN_0068b3fc(uVar9 * 0xf0);
      *param_1 = puVar4;
      param_1[1] = puVar4;
      param_1[2] = puVar4 + uVar9 * 0x1e;
      if (param_2 != param_3) {
        do {
          uVar10 = param_2[1];
          uVar6 = *param_2;
          puVar4[2] = param_2[2];
          puVar4[1] = uVar10;
          *puVar4 = uVar6;
          uVar6 = param_2[4];
          puVar4[5] = param_2[5];
          puVar4[4] = uVar6;
          uVar6 = param_2[6];
          *(undefined4 *)(puVar4 + 7) = *(undefined4 *)(param_2 + 7);
          puVar4[6] = uVar6;
          *(undefined1 *)((long)puVar4 + 0x3c) = *(undefined1 *)((long)param_2 + 0x3c);
          uVar6 = param_2[8];
          puVar4[9] = param_2[9];
          puVar4[8] = uVar6;
          uVar6 = param_2[10];
          *(undefined4 *)(puVar4 + 0xb) = *(undefined4 *)(param_2 + 0xb);
          puVar4[10] = uVar6;
          *(undefined1 *)((long)puVar4 + 0x5c) = *(undefined1 *)((long)param_2 + 0x5c);
          uVar11 = param_2[0xc];
          uVar10 = param_2[0xf];
          uVar6 = param_2[0xe];
          puVar4[0xd] = param_2[0xd];
          puVar4[0xc] = uVar11;
          puVar4[0xf] = uVar10;
          puVar4[0xe] = uVar6;
          uVar12 = param_2[0x13];
          uVar11 = param_2[0x12];
          uVar10 = param_2[0x15];
          uVar6 = param_2[0x14];
          uVar14 = param_2[0x11];
          uVar13 = param_2[0x10];
          *(undefined4 *)(puVar4 + 0x16) = *(undefined4 *)(param_2 + 0x16);
          puVar4[0x13] = uVar12;
          puVar4[0x12] = uVar11;
          puVar4[0x15] = uVar10;
          puVar4[0x14] = uVar6;
          puVar4[0x11] = uVar14;
          puVar4[0x10] = uVar13;
          *(undefined1 *)((long)puVar4 + 0xb4) = *(undefined1 *)((long)param_2 + 0xb4);
          uVar10 = param_2[0x18];
          uVar6 = param_2[0x17];
          puVar4[0x19] = param_2[0x19];
          puVar4[0x18] = uVar10;
          puVar4[0x17] = uVar6;
          *(undefined1 *)(puVar4 + 0x1a) = *(undefined1 *)(param_2 + 0x1a);
          puVar1 = (undefined4 *)((long)param_2 + 0xe3);
          uVar10 = *(undefined8 *)((long)param_2 + 0xdc);
          uVar6 = *(undefined8 *)((long)param_2 + 0xd4);
          param_2 = param_2 + 0x1e;
          *(undefined4 *)((long)puVar4 + 0xe3) = *puVar1;
          *(undefined8 *)((long)puVar4 + 0xdc) = uVar10;
          *(undefined8 *)((long)puVar4 + 0xd4) = uVar6;
          puVar4 = puVar4 + 0x1e;
        } while (param_2 != param_3);
      }
      goto LAB_00ee2940;
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_01914ba8(param_1);
}


