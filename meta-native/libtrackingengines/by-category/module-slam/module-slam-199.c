// module-slam part 199 of 257. Verbatim Ghidra output, regrouped; see ../INDEX.md.
// Names below are inferred (research/NAMING.md), not Meta symbols.
// Functions:
//   01032434  FUN_01032434  [none]
//   010325ac  FUN_010325ac  [none]
//   01032770  FUN_01032770  [none]
//   010328d4  FUN_010328d4  [none]
//   010329b8  FUN_010329b8  [none]
//   01032b58  FUN_01032b58  [none]
//   01032ca4  FUN_01032ca4  [none]
//   01032d8c  FUN_01032d8c  [none]
//   01032f30  FUN_01032f30  [none]
//   0103307c  FUN_0103307c  [none]
//   01033144  FUN_01033144  [none]
//   010334bc  FUN_010334bc  [none]
//   010335d0  FUN_010335d0  [none]
//   0103364c  FUN_0103364c  [none]
//   010336c8  FUN_010336c8  [none]
//   010338f0  FUN_010338f0  [none]
//   01033c04  FUN_01033c04  [none]
//   01033d18  FUN_01033d18  [none]
//   01033d94  FUN_01033d94  [none]
//   01034a14  FUN_01034a14  [none]
//   01034ca4  FUN_01034ca4  [none]
//   01034fa8  FUN_01034fa8  [none]
//   01035188  FUN_01035188  [none]
//   01035394  FUN_01035394  [none]
//   0103550c  FUN_0103550c  [none]
//   01035684  FUN_01035684  [none]
//   01035808  FUN_01035808  [none]
//   0103593c  FUN_0103593c  [none]
//   01035ac8  FUN_01035ac8  [none]
//   01035c04  FUN_01035c04  [none]
//   01035c60  FUN_01035c60  [none]
//   01035d38  FUN_01035d38  [none]
//   01037994  FUN_01037994  [none]
//   01037a14  FUN_01037a14  [none]
//   01037a90  FUN_01037a90  [none]
//   01037d24  FUN_01037d24  [none]
//   010385bc  FUN_010385bc  [none]
//   010387b0  FUN_010387b0  [none]
//   01038964  FUN_01038964  [none]
//   01038c40  FUN_01038c40  [none]
//   0103944c  FUN_0103944c  [none]
//   010394fc  FUN_010394fc  [none]

// ==== 01032434  FUN_01032434  size=348

void FUN_01032434(undefined4 *param_1,byte *param_2)

{
  size_t sVar1;
  ulong uVar2;
  byte *__s1;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined4 uVar9;
  byte local_78;
  char local_77 [8];
  char acStack_6f [6];
  char cStack_69;
  char cStack_68;
  char acStack_67 [6];
  undefined1 uStack_61;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar2 = *(ulong *)(param_2 + 8);
  __s1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __s1 = param_2 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
  }
  sVar1 = uVar2;
  if (0x11 < uVar2) {
    sVar1 = 0x12;
  }
  if (sVar1 == 0) {
    if (uVar2 != 0x12) goto LAB_010324a8;
LAB_01032498:
    uVar9 = 0;
  }
  else {
    iVar8 = memcmp(__s1,"LinearGSensitivity",sVar1);
    if ((uVar2 == 0x12) && (iVar8 == 0)) goto LAB_01032498;
LAB_010324a8:
    sVar1 = uVar2;
    if (5 < uVar2) {
      sVar1 = 6;
    }
    if (sVar1 == 0) {
      if (uVar2 != 6) goto LAB_01032510;
    }
    else {
      iVar8 = memcmp(__s1,"Linear",sVar1);
      if ((uVar2 != 6) || (iVar8 != 0)) {
LAB_01032510:
        local_78 = 0x2c;
        acStack_6f[0] = s_enumFromString_invalid_003a72e5[8];
        acStack_6f[1] = s_enumFromString_invalid_003a72e5[9];
        acStack_6f[2] = s_enumFromString_invalid_003a72e5[10];
        acStack_6f[3] = s_enumFromString_invalid_003a72e5[0xb];
        acStack_6f[4] = s_enumFromString_invalid_003a72e5[0xc];
        acStack_6f[5] = s_enumFromString_invalid_003a72e5[0xd];
        local_77[0] = s_enumFromString_invalid_003a72e5[0];
        local_77[1] = s_enumFromString_invalid_003a72e5[1];
        local_77[2] = s_enumFromString_invalid_003a72e5[2];
        local_77[3] = s_enumFromString_invalid_003a72e5[3];
        local_77[4] = s_enumFromString_invalid_003a72e5[4];
        local_77[5] = s_enumFromString_invalid_003a72e5[5];
        local_77[6] = s_enumFromString_invalid_003a72e5[6];
        local_77[7] = s_enumFromString_invalid_003a72e5[7];
        cStack_69 = (char)s_enumFromString_invalid_003a72e5._14_2_;
        cStack_68 = SUB21(s_enumFromString_invalid_003a72e5._14_2_,1);
        acStack_67[0] = s_enumFromString_invalid_003a72e5[0x10];
        acStack_67[1] = s_enumFromString_invalid_003a72e5[0x11];
        acStack_67[2] = s_enumFromString_invalid_003a72e5[0x12];
        acStack_67[3] = s_enumFromString_invalid_003a72e5[0x13];
        acStack_67[4] = s_enumFromString_invalid_003a72e5[0x14];
        acStack_67[5] = s_enumFromString_invalid_003a72e5[0x15];
        uStack_61 = 0;
                    /* try { // try from 01032534 to 0103253f has its CatchHandler @ 01032590 */
        FUN_014ca77c(&local_60,&local_78);
        uVar7 = uStack_50;
        uVar6 = uStack_58;
        uVar4 = CONCAT71(uStack_57,uStack_58);
        uStack_58 = 0;
        uStack_57 = 0;
        uStack_50 = 0;
        uVar5 = CONCAT17(uVar6,uStack_5f);
        *(undefined1 *)param_1 = local_60;
        *(undefined8 *)(param_1 + 2) = uVar4;
        *(undefined8 *)(param_1 + 4) = uVar7;
        local_60 = 0;
        uStack_5f = 0;
        *(undefined8 *)((long)param_1 + 1) = uVar5;
        *(undefined1 *)(param_1 + 6) = 2;
        if ((local_78 & 1) != 0) {
          free((void *)CONCAT17(uStack_61,CONCAT61(acStack_67,cStack_68)));
        }
        goto LAB_010324e4;
      }
    }
    uVar9 = 1;
  }
  *param_1 = uVar9;
  *(undefined1 *)(param_1 + 6) = 1;
LAB_010324e4:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 010325ac  FUN_010325ac  size=444

void FUN_010325ac(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  if (*(char *)(param_2 + 0x12) == '\x02') {
    if ((char)param_1[0x26] == '\x01') {
      uVar1 = *param_1;
                    /* try { // try from 01032700 to 0103270f has its CatchHandler @ 01032768 */
      FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,param_1 + 2,param_5,param_6,0,0);
    }
    else if ((char)param_1[0x26] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
      uVar3 = param_2[1];
      uVar2 = *param_2;
      *(undefined8 *)(param_1 + 4) = param_2[2];
      *(undefined8 *)(param_1 + 2) = uVar3;
      *(undefined8 *)param_1 = uVar2;
      *(undefined2 *)param_2 = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0x26) = 0;
    uVar3 = param_2[1];
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + 4) = param_2[2];
    *(undefined8 *)(param_1 + 2) = uVar3;
    *(undefined8 *)param_1 = uVar2;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    *(undefined1 *)(param_1 + 0x26) = 2;
    return;
  }
  if (*(char *)(param_2 + 0x12) == '\x01') {
    if ((char)param_1[0x26] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
    }
    else if ((char)param_1[0x26] == '\x01') {
      FUN_01032770(param_1,param_2);
      return;
    }
    *(undefined1 *)(param_1 + 0x26) = 0;
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + 4) = param_2[1];
    *(undefined8 *)(param_1 + 2) = uVar2;
    uVar5 = param_2[5];
    uVar4 = param_2[4];
    uVar3 = param_2[7];
    uVar2 = param_2[6];
    uVar7 = param_2[3];
    uVar6 = param_2[2];
    *(undefined8 *)(param_1 + 0x12) = param_2[8];
    *(undefined8 *)(param_1 + 0x10) = uVar3;
    *(undefined8 *)(param_1 + 0xe) = uVar2;
    *(undefined8 *)(param_1 + 0xc) = uVar5;
    *(undefined8 *)(param_1 + 10) = uVar4;
    *(undefined8 *)(param_1 + 8) = uVar7;
    *(undefined8 *)(param_1 + 6) = uVar6;
    uVar3 = param_2[0x10];
    uVar2 = param_2[0xf];
    uVar5 = param_2[0xe];
    uVar4 = param_2[0xd];
    uVar7 = param_2[0xc];
    uVar6 = param_2[0xb];
    *(undefined8 *)(param_1 + 0x24) = param_2[0x11];
    *(undefined8 *)(param_1 + 0x1e) = uVar5;
    *(undefined8 *)(param_1 + 0x1c) = uVar4;
    *(undefined8 *)(param_1 + 0x22) = uVar3;
    *(undefined8 *)(param_1 + 0x20) = uVar2;
    *(undefined8 *)(param_1 + 0x1a) = uVar7;
    *(undefined8 *)(param_1 + 0x18) = uVar6;
    uVar3 = param_2[10];
    uVar2 = param_2[9];
    *param_1 = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
    *(undefined8 *)(param_1 + 0x16) = uVar3;
    *(undefined8 *)(param_1 + 0x14) = uVar2;
    return;
  }
  if ((char)param_1[0x26] == '\x02') {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 4));
    }
  }
  else if ((char)param_1[0x26] == '\x01') {
    uVar1 = *param_1;
                    /* try { // try from 01032668 to 01032677 has its CatchHandler @ 0103276c */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 2,param_5,param_6,0,0);
  }
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}


// ==== 01032770  FUN_01032770  size=308

void FUN_01032770(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_f0 [2];
  uint *local_e0;
  undefined4 local_d8;
  undefined1 *local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 local_40;
  long local_38;
  
  local_d0 = (undefined1 *)local_f0;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_1;
  local_f0[0] = param_2;
  uVar3 = FUN_010328d4(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_d0,param_1 + 2,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    uStack_c0 = param_2[1];
    local_c8 = *param_2;
    uStack_b0 = param_2[3];
    local_b8 = param_2[2];
    local_88 = param_2[8];
    uStack_a0 = param_2[5];
    local_a8 = param_2[4];
    uStack_90 = param_2[7];
    local_98 = param_2[6];
    local_40 = param_2[0x11];
    uStack_68 = param_2[0xc];
    uStack_70 = param_2[0xb];
    uStack_58 = param_2[0xe];
    local_60 = param_2[0xd];
    uStack_48 = param_2[0x10];
    uStack_50 = param_2[0xf];
    uStack_78 = param_2[10];
    local_80 = param_2[9];
    local_d0 = (undefined1 *)((ulong)local_d0 & 0xffffffff00000000);
    if (*param_1 == 0) {
      local_e0 = (uint *)&local_c8;
      FUN_00fcb4b8(0,0,&local_e0,param_1 + 2,param_5,param_6,0,0);
    }
    else {
      local_d8 = 0;
                    /* try { // try from 01032820 to 0103285f has its CatchHandler @ 010328a8 */
      local_e0 = param_1;
      FUN_00fcb5e8(0,0,&local_e0,&local_c8,param_5,param_6,0,0);
    }
                    /* try { // try from 01032868 to 0103287b has its CatchHandler @ 010328a4 */
    FUN_00f50ce0((ulong)local_d0 & 0xffffffff,(uint)local_d0 ^ (int)(uint)local_d0 >> 0x1f,&local_e0
                 ,&local_c8,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 010328d4  FUN_010328d4  size=228

undefined8
FUN_010328d4(undefined8 param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = 0;
  switch(param_2) {
  case 0:
    uVar5 = param_4[1];
    uVar3 = *param_4;
    uVar1 = 1;
    puVar2 = *(undefined8 **)*param_3;
    uVar4 = *puVar2;
    param_4[1] = puVar2[1];
    *param_4 = uVar4;
    puVar2[1] = uVar5;
    *puVar2 = uVar3;
    uVar4 = puVar2[2];
    uVar5 = param_4[3];
    uVar3 = param_4[2];
    param_4[3] = puVar2[3];
    param_4[2] = uVar4;
    puVar2[3] = uVar5;
    puVar2[2] = uVar3;
    uVar4 = puVar2[4];
    uVar5 = param_4[5];
    uVar3 = param_4[4];
    param_4[5] = puVar2[5];
    param_4[4] = uVar4;
    puVar2[5] = uVar5;
    puVar2[4] = uVar3;
    uVar4 = puVar2[6];
    uVar5 = param_4[7];
    uVar3 = param_4[6];
    param_4[7] = puVar2[7];
    param_4[6] = uVar4;
    puVar2[7] = uVar5;
    puVar2[6] = uVar3;
    uVar4 = puVar2[8];
    puVar2[8] = param_4[8];
    param_4[8] = uVar4;
    uVar4 = puVar2[9];
    uVar5 = param_4[10];
    uVar3 = param_4[9];
    param_4[10] = puVar2[10];
    param_4[9] = uVar4;
    puVar2[10] = uVar5;
    puVar2[9] = uVar3;
    uVar4 = puVar2[0xb];
    uVar5 = param_4[0xc];
    uVar3 = param_4[0xb];
    param_4[0xc] = puVar2[0xc];
    param_4[0xb] = uVar4;
    puVar2[0xc] = uVar5;
    puVar2[0xb] = uVar3;
    uVar4 = puVar2[0xd];
    uVar5 = param_4[0xe];
    uVar3 = param_4[0xd];
    param_4[0xe] = puVar2[0xe];
    param_4[0xd] = uVar4;
    puVar2[0xe] = uVar5;
    puVar2[0xd] = uVar3;
    uVar4 = puVar2[0xf];
    uVar5 = param_4[0x10];
    uVar3 = param_4[0xf];
    param_4[0x10] = puVar2[0x10];
    param_4[0xf] = uVar4;
    puVar2[0x10] = uVar5;
    puVar2[0xf] = uVar3;
    uVar4 = puVar2[0x11];
    puVar2[0x11] = param_4[0x11];
    param_4[0x11] = uVar4;
switchD_010328fc_caseD_1:
    return uVar1;
  case 1:
    goto switchD_010328fc_caseD_1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888(0);
  }
}


// ==== 010329b8  FUN_010329b8  size=408

void FUN_010329b8(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  if (*(char *)(param_2 + 9) == '\x02') {
    if ((char)param_1[0x26] == '\x01') {
      uVar1 = *param_1;
                    /* try { // try from 01032ae8 to 01032af7 has its CatchHandler @ 01032b50 */
      FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,param_1 + 2,param_5,param_6,0,0);
    }
    else if ((char)param_1[0x26] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
      uVar3 = param_2[1];
      uVar2 = *param_2;
      *(undefined8 *)(param_1 + 4) = param_2[2];
      *(undefined8 *)(param_1 + 2) = uVar3;
      *(undefined8 *)param_1 = uVar2;
      *(undefined2 *)param_2 = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0x26) = 0;
    uVar3 = param_2[1];
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + 4) = param_2[2];
    *(undefined8 *)(param_1 + 2) = uVar3;
    *(undefined8 *)param_1 = uVar2;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    *(undefined1 *)(param_1 + 0x26) = 2;
    return;
  }
  if (*(char *)(param_2 + 9) == '\x01') {
    if ((char)param_1[0x26] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
    }
    else if ((char)param_1[0x26] == '\x01') {
      FUN_01032b58(param_1,param_2);
      return;
    }
    *(undefined1 *)(param_1 + 0x26) = 0;
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + 4) = param_2[1];
    *(undefined8 *)(param_1 + 2) = uVar2;
    uVar8 = param_2[5];
    uVar7 = param_2[4];
    uVar4 = param_2[7];
    uVar3 = param_2[6];
    uVar2 = param_2[8];
    uVar6 = param_2[3];
    uVar5 = param_2[2];
    *param_1 = 1;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_1 + 0xe) = uVar3;
    *(undefined8 *)(param_1 + 0x12) = uVar2;
    *(undefined8 *)(param_1 + 0xc) = uVar8;
    *(undefined8 *)(param_1 + 10) = uVar7;
    *(undefined8 *)(param_1 + 8) = uVar6;
    *(undefined8 *)(param_1 + 6) = uVar5;
    *(undefined1 *)(param_1 + 0x26) = 1;
    return;
  }
  if ((char)param_1[0x26] == '\x02') {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 4));
    }
  }
  else if ((char)param_1[0x26] == '\x01') {
    uVar1 = *param_1;
                    /* try { // try from 01032a74 to 01032a83 has its CatchHandler @ 01032b54 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 2,param_5,param_6,0,0);
  }
  *(undefined1 *)(param_1 + 0x26) = 0;
  return;
}


// ==== 01032b58  FUN_01032b58  size=284

void FUN_01032b58(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_f0 [2];
  uint *local_e0;
  undefined4 local_d8;
  undefined1 *local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  long local_38;
  
  local_d0 = (undefined1 *)local_f0;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_1;
  local_f0[0] = param_2;
  uVar3 = FUN_010317dc(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_d0,param_1 + 2,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    uStack_c0 = param_2[1];
    local_c8 = *param_2;
    uStack_b0 = param_2[3];
    local_b8 = param_2[2];
    uStack_a0 = param_2[5];
    local_a8 = param_2[4];
    uStack_90 = param_2[7];
    local_98 = param_2[6];
    local_88 = param_2[8];
    local_d0 = (undefined1 *)CONCAT44(local_d0._4_4_,1);
    if (*param_1 == 1) {
                    /* try { // try from 01032bec to 01032c2f has its CatchHandler @ 01032c78 */
      local_e0 = (uint *)&local_c8;
      FUN_00fcb4b8(1,1,&local_e0,param_1 + 2,param_5,param_6,0,0);
    }
    else {
      local_d8 = 1;
      local_e0 = param_1;
      FUN_00fcb5e8(1,1,&local_e0,&local_c8,param_5,param_6,0,0);
    }
                    /* try { // try from 01032c38 to 01032c4b has its CatchHandler @ 01032c74 */
    FUN_00f50ce0((ulong)local_d0 & 0xffffffff,(uint)local_d0 ^ (int)(uint)local_d0 >> 0x1f,&local_e0
                 ,&local_c8,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01032ca4  FUN_01032ca4  size=12

void FUN_01032ca4(long param_1)

{
  *(undefined1 *)(param_1 + 0x18) = 1;
  return;
}


// ==== 01032d8c  FUN_01032d8c  size=420

void FUN_01032d8c(undefined8 param_1,undefined4 param_2,long *param_3,byte *param_4)

{
  long *plVar1;
  long lVar2;
  long lVar3;
  byte *pbVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  switch(param_2) {
  case 0:
    puVar5 = (undefined8 *)*param_3;
    uVar8 = *(undefined8 *)(param_4 + 8);
    uVar6 = *(undefined8 *)param_4;
    uVar7 = *puVar5;
    *(undefined8 *)(param_4 + 8) = puVar5[1];
    *(undefined8 *)param_4 = uVar7;
    puVar5[1] = uVar8;
    *puVar5 = uVar6;
    uVar7 = puVar5[2];
    uVar8 = *(undefined8 *)(param_4 + 0x18);
    uVar6 = *(undefined8 *)(param_4 + 0x10);
    *(undefined8 *)(param_4 + 0x18) = puVar5[3];
    *(undefined8 *)(param_4 + 0x10) = uVar7;
    puVar5[3] = uVar8;
    puVar5[2] = uVar6;
    uVar7 = puVar5[4];
    uVar8 = *(undefined8 *)(param_4 + 0x28);
    uVar6 = *(undefined8 *)(param_4 + 0x20);
    *(undefined8 *)(param_4 + 0x28) = puVar5[5];
    *(undefined8 *)(param_4 + 0x20) = uVar7;
    puVar5[5] = uVar8;
    puVar5[4] = uVar6;
    uVar7 = puVar5[6];
    uVar8 = *(undefined8 *)(param_4 + 0x38);
    uVar6 = *(undefined8 *)(param_4 + 0x30);
    *(undefined8 *)(param_4 + 0x38) = puVar5[7];
    *(undefined8 *)(param_4 + 0x30) = uVar7;
    puVar5[7] = uVar8;
    puVar5[6] = uVar6;
    uVar7 = puVar5[8];
    uVar8 = *(undefined8 *)(param_4 + 0x48);
    uVar6 = *(undefined8 *)(param_4 + 0x40);
    *(undefined8 *)(param_4 + 0x48) = puVar5[9];
    *(undefined8 *)(param_4 + 0x40) = uVar7;
    puVar5[9] = uVar8;
    puVar5[8] = uVar6;
    uVar7 = puVar5[10];
    uVar8 = *(undefined8 *)(param_4 + 0x58);
    uVar6 = *(undefined8 *)(param_4 + 0x50);
    *(undefined8 *)(param_4 + 0x58) = puVar5[0xb];
    *(undefined8 *)(param_4 + 0x50) = uVar7;
    puVar5[0xb] = uVar8;
    puVar5[10] = uVar6;
    uVar7 = puVar5[0xc];
    uVar8 = *(undefined8 *)(param_4 + 0x68);
    uVar6 = *(undefined8 *)(param_4 + 0x60);
    *(undefined8 *)(param_4 + 0x68) = puVar5[0xd];
    *(undefined8 *)(param_4 + 0x60) = uVar7;
    puVar5[0xd] = uVar8;
    puVar5[0xc] = uVar6;
    uVar7 = puVar5[0xe];
    uVar8 = *(undefined8 *)(param_4 + 0x78);
    uVar6 = *(undefined8 *)(param_4 + 0x70);
    *(undefined8 *)(param_4 + 0x78) = puVar5[0xf];
    *(undefined8 *)(param_4 + 0x70) = uVar7;
    puVar5[0xf] = uVar8;
    puVar5[0xe] = uVar6;
    uVar7 = puVar5[0x10];
    uVar8 = *(undefined8 *)(param_4 + 0x88);
    uVar6 = *(undefined8 *)(param_4 + 0x80);
    *(undefined8 *)(param_4 + 0x88) = puVar5[0x11];
    *(undefined8 *)(param_4 + 0x80) = uVar7;
    puVar5[0x11] = uVar8;
    puVar5[0x10] = uVar6;
    uVar7 = puVar5[0x12];
    uVar8 = *(undefined8 *)(param_4 + 0x98);
    uVar6 = *(undefined8 *)(param_4 + 0x90);
    *(undefined8 *)(param_4 + 0x98) = puVar5[0x13];
    *(undefined8 *)(param_4 + 0x90) = uVar7;
    puVar5[0x13] = uVar8;
    puVar5[0x12] = uVar6;
    uVar7 = puVar5[0x14];
    uVar8 = *(undefined8 *)(param_4 + 0xa8);
    uVar6 = *(undefined8 *)(param_4 + 0xa0);
    *(undefined8 *)(param_4 + 0xa8) = puVar5[0x15];
    *(undefined8 *)(param_4 + 0xa0) = uVar7;
    puVar5[0x15] = uVar8;
    puVar5[0x14] = uVar6;
    uVar7 = puVar5[0x16];
    uVar8 = *(undefined8 *)(param_4 + 0xb8);
    uVar6 = *(undefined8 *)(param_4 + 0xb0);
    *(undefined8 *)(param_4 + 0xb8) = puVar5[0x17];
    *(undefined8 *)(param_4 + 0xb0) = uVar7;
    puVar5[0x17] = uVar8;
    puVar5[0x16] = uVar6;
    uVar7 = puVar5[0x18];
    uVar8 = *(undefined8 *)(param_4 + 200);
    uVar6 = *(undefined8 *)(param_4 + 0xc0);
    *(undefined8 *)(param_4 + 200) = puVar5[0x19];
    *(undefined8 *)(param_4 + 0xc0) = uVar7;
    puVar5[0x19] = uVar8;
    puVar5[0x18] = uVar6;
    uVar7 = puVar5[0x1a];
    puVar5[0x1a] = *(undefined8 *)(param_4 + 0xd0);
    *(undefined8 *)(param_4 + 0xd0) = uVar7;
    return;
  case 1:
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  puVar5 = (undefined8 *)*param_3;
  if ((*param_4 & 1) != 0) {
    free(*(void **)(param_4 + 0x10));
  }
  uVar6 = puVar5[1];
  uVar7 = *puVar5;
  *(undefined8 *)(param_4 + 0x10) = puVar5[2];
  *(undefined8 *)(param_4 + 8) = uVar6;
  *(undefined8 *)param_4 = uVar7;
  *(undefined2 *)puVar5 = 0;
  pbVar4 = param_4 + 0x20;
  FUN_0068cfac(param_4 + 0x18,*(undefined8 *)pbVar4);
  *(undefined8 *)(param_4 + 0x18) = puVar5[3];
  plVar1 = puVar5 + 4;
  lVar2 = *plVar1;
  *(long *)pbVar4 = lVar2;
  lVar3 = puVar5[5];
  *(long *)(param_4 + 0x28) = lVar3;
  if (lVar3 != 0) {
    *(byte **)(lVar2 + 0x10) = pbVar4;
    puVar5[3] = plVar1;
    *plVar1 = 0;
    puVar5[5] = 0;
    return;
  }
  *(byte **)(param_4 + 0x18) = pbVar4;
  return;
}


// ==== 01032f30  FUN_01032f30  size=324

void FUN_01032f30(undefined8 param_1,undefined4 param_2,long *param_3,undefined8 *param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  long *plVar3;
  long *plVar4;
  long lVar5;
  long lVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  switch(param_2) {
  case 0:
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 01032f74 to 01032f83 has its CatchHandler @ 01033078 */
    FUN_00f9b600(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,(uint *)*param_3 + 2,param_5,param_6,0,
                 0);
    lVar2 = *param_3;
    uVar9 = param_4[1];
    uVar8 = *param_4;
    uVar7 = param_4[2];
    *(undefined8 *)(lVar2 + 0x20) = param_4[3];
    *(undefined8 *)(lVar2 + 0x18) = uVar7;
    *(undefined8 *)(lVar2 + 0x10) = uVar9;
    *(undefined8 *)(lVar2 + 8) = uVar8;
    uVar9 = param_4[9];
    uVar8 = param_4[8];
    uVar7 = param_4[10];
    uVar13 = param_4[5];
    uVar12 = param_4[4];
    uVar11 = param_4[7];
    uVar10 = param_4[6];
    *(undefined8 *)(lVar2 + 0x60) = param_4[0xb];
    *(undefined8 *)(lVar2 + 0x58) = uVar7;
    *(undefined8 *)(lVar2 + 0x50) = uVar9;
    *(undefined8 *)(lVar2 + 0x48) = uVar8;
    *(undefined8 *)(lVar2 + 0x40) = uVar11;
    *(undefined8 *)(lVar2 + 0x38) = uVar10;
    *(undefined8 *)(lVar2 + 0x30) = uVar13;
    *(undefined8 *)(lVar2 + 0x28) = uVar12;
    uVar9 = param_4[0x11];
    uVar8 = param_4[0x10];
    uVar7 = param_4[0x12];
    uVar13 = param_4[0xd];
    uVar12 = param_4[0xc];
    uVar11 = param_4[0xf];
    uVar10 = param_4[0xe];
    *(undefined8 *)(lVar2 + 0xa0) = param_4[0x13];
    *(undefined8 *)(lVar2 + 0x98) = uVar7;
    *(undefined8 *)(lVar2 + 0x90) = uVar9;
    *(undefined8 *)(lVar2 + 0x88) = uVar8;
    *(undefined8 *)(lVar2 + 0x80) = uVar11;
    *(undefined8 *)(lVar2 + 0x78) = uVar10;
    *(undefined8 *)(lVar2 + 0x70) = uVar13;
    *(undefined8 *)(lVar2 + 0x68) = uVar12;
    uVar10 = param_4[0x17];
    uVar9 = param_4[0x16];
    uVar8 = param_4[0x19];
    uVar7 = param_4[0x18];
    uVar12 = param_4[0x15];
    uVar11 = param_4[0x14];
    *(undefined8 *)(lVar2 + 0xd8) = param_4[0x1a];
    *(undefined8 *)(lVar2 + 0xd0) = uVar8;
    *(undefined8 *)(lVar2 + 200) = uVar7;
    *(undefined8 *)(lVar2 + 0xc0) = uVar10;
    *(undefined8 *)(lVar2 + 0xb8) = uVar9;
    *(undefined8 *)(lVar2 + 0xb0) = uVar12;
    *(undefined8 *)(lVar2 + 0xa8) = uVar11;
    break;
  case 1:
    uVar1 = *(uint *)*param_3;
                    /* try { // try from 01032ff0 to 01032fff has its CatchHandler @ 01033074 */
    FUN_00f9b600(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,(uint *)*param_3 + 2,param_5,param_6,0,
                 0);
    lVar2 = *param_3;
    uVar8 = param_4[1];
    uVar7 = *param_4;
    *(undefined8 *)(lVar2 + 0x18) = param_4[2];
    *(undefined8 *)(lVar2 + 0x10) = uVar8;
    *(undefined8 *)(lVar2 + 8) = uVar7;
    param_4[1] = 0;
    param_4[2] = 0;
    *param_4 = 0;
    *(undefined8 *)(lVar2 + 0x20) = param_4[3];
    plVar3 = param_4 + 4;
    lVar5 = *plVar3;
    plVar4 = (long *)(lVar2 + 0x28);
    *plVar4 = lVar5;
    lVar6 = param_4[5];
    *(long *)(lVar2 + 0x30) = lVar6;
    if (lVar6 == 0) {
      *(long **)(lVar2 + 0x20) = plVar4;
    }
    else {
      *(long **)(lVar5 + 0x10) = plVar4;
      param_4[3] = plVar3;
      *plVar3 = 0;
      param_4[5] = 0;
    }
    break;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  *(int *)*param_3 = (int)param_3[1];
  return;
}


// ==== 0103307c  FUN_0103307c  size=200

void FUN_0103307c(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uVar1;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  byte local_30;
  undefined7 uStack_2f;
  void *local_20;
  char local_18;
  
  FUN_01436114(&local_30,param_2,"ReadOutTimeSec","");
  if (local_18 == '\x01') {
    *(undefined1 *)(param_1 + 3) = 1;
    *param_1 = CONCAT71(uStack_2f,local_30);
  }
  else {
    if (local_18 != '\x02') {
      uVar1 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 010330cc with catch @ 0103311c */
      if ((local_18 == '\x02') && ((local_30 & 1) != 0)) {
        free(local_20);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar1);
    }
                    /* try { // try from 010330cc to 0103311b has its CatchHandler @ 0103311c */
    FUN_01911874(&local_48,&local_30);
    param_1[2] = local_38;
    param_1[1] = uStack_40;
    *param_1 = local_48;
    *(undefined1 *)(param_1 + 3) = 2;
    if ((local_18 == '\x02') && ((local_30 & 1) != 0)) {
      free(local_20);
      return;
    }
  }
  return;
}


// ==== 01033144  FUN_01033144  size=604

void FUN_01033144(undefined8 *param_1)

{
  long *plVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  byte local_d0 [16];
  void *local_c0;
  char local_b8;
  byte local_b0 [16];
  void *local_a0;
  char local_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  int local_78;
  undefined4 uStack_74;
  undefined8 uStack_70;
  void *local_68;
  char local_60;
  ulong local_58;
  long *plStack_50;
  void *local_48;
  ulong local_40;
  long *plStack_38;
  void *local_30;
  char local_28;
  
  FUN_01435a38(&local_40);
  plVar1 = plStack_38;
  uVar3 = local_40;
  if (local_28 == '\x01') {
    local_40 = 0;
    plStack_38 = (long *)0x0;
    plStack_50 = plVar1;
    local_58 = uVar3;
    local_48 = local_30;
                    /* try { // try from 0103317c to 01033193 has its CatchHandler @ 010333f8 */
    FUN_010334bc(&local_78,&local_58,"Type","");
    if (local_60 == '\x01') {
      if (local_78 == 0) {
                    /* try { // try from 01033268 to 01033273 has its CatchHandler @ 010333c8 */
        FUN_0103307c(local_d0,&local_58);
                    /* try { // try from 01033274 to 0103327f has its CatchHandler @ 010333a0 */
        FUN_0103364c(param_1,local_d0);
        if ((local_b8 == '\x02') && ((local_d0[0] & 1) != 0)) {
          free(local_c0);
        }
        local_b8 = '\0';
      }
      else {
        if (local_78 != 1) goto LAB_01033384;
        local_98 = '\x01';
                    /* try { // try from 010331b4 to 010331bf has its CatchHandler @ 010333cc */
        FUN_010335d0(param_1,local_b0);
        if ((local_98 == '\x02') && ((local_b0[0] & 1) != 0)) {
          free(local_a0);
        }
        local_98 = 0;
      }
    }
    else {
      if (local_60 != '\x02') goto LAB_01033380;
                    /* try { // try from 01033234 to 0103323f has its CatchHandler @ 01033400 */
      FUN_01911874(&local_90,&local_78);
      *(undefined1 *)(param_1 + 3) = 2;
      param_1[2] = local_80;
      param_1[1] = uStack_88;
      *param_1 = local_90;
    }
    if ((local_60 == '\x02') && (((byte)local_78 & 1) != 0)) {
      free(local_68);
    }
    plVar2 = plStack_50;
    plVar1 = plStack_38;
    if ((plStack_50 != (long *)0x0) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,plStack_50 + 1), plVar1 = plStack_38, lVar4 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      plVar1 = plStack_38;
    }
joined_r0x01033224:
    plStack_38 = plVar1;
    if (local_28 == '\x02') {
      if ((local_40 & 1) != 0) {
        free(local_30);
        return;
      }
    }
    else if (((local_28 == '\x01') && (plVar1 != (long *)0x0)) &&
            (lVar4 = FUN_0192a880(0xffffffffffffffff,plVar1 + 1), lVar4 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
      return;
    }
    return;
  }
  if (local_28 == '\x02') {
                    /* try { // try from 010331f8 to 01033203 has its CatchHandler @ 01033454 */
    FUN_01911874(&local_78,&local_40);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = local_68;
    param_1[1] = uStack_70;
    *param_1 = CONCAT44(uStack_74,local_78);
    plVar1 = plStack_38;
    goto joined_r0x01033224;
  }
                    /* try { // try from 0103337c to 0103337f has its CatchHandler @ 01033454 */
  FUN_00c5c824();
LAB_01033380:
                    /* try { // try from 01033380 to 01033383 has its CatchHandler @ 01033400 */
  FUN_00c5c824();
LAB_01033384:
                    /* try { // try from 01033384 to 0103339f has its CatchHandler @ 010333f4 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(0,"Fatal error","logic error; switch must return",0x1f);
}


// ==== 010334bc  FUN_010334bc  size=276

void FUN_010334bc(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  ulong local_30;
  ulong uStack_28;
  void *local_20;
  char local_18;
  
  FUN_01435e40(&local_30);
  pvVar3 = local_20;
  uVar2 = uStack_28;
  uVar1 = local_30;
  if (local_18 == '\x01') {
    local_30 = 0;
    uStack_28 = 0;
    local_20 = (void *)0x0;
    uStack_48 = uVar2;
    local_50 = uVar1;
    local_40 = pvVar3;
                    /* try { // try from 010334f4 to 010334ff has its CatchHandler @ 01033580 */
    FUN_01035394(param_1,&local_50);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
  }
  else {
    if (local_18 != '\x02') {
      uVar4 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 010334f4 with catch @ 01033580 */
      if ((local_50 & 1) != 0) {
        free(local_40);
      }
                    /* catch() { ... } // from try @ 01033528 with catch @ 0103359c */
      if (((local_18 == '\x02') || (local_18 == '\x01')) && (((byte)local_30 & 1) != 0)) {
        free(local_20);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar4);
    }
                    /* try { // try from 01033528 to 0103357f has its CatchHandler @ 0103359c */
    FUN_01911874(&local_50,&local_30);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = (ulong)local_40;
    param_1[1] = uStack_48;
    *param_1 = local_50;
  }
  if (((local_18 == '\x02') || (local_18 == '\x01')) && ((local_30 & 1) != 0)) {
    free(local_20);
  }
  return;
}


// ==== 010335d0  FUN_010335d0  size=36

void FUN_010335d0(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[0x18] = 0;
                    /* try { // try from 010335e4 to 010335e7 has its CatchHandler @ 010335f4 */
  FUN_0103550c();
  return;
}


// ==== 0103364c  FUN_0103364c  size=36

void FUN_0103364c(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[0x18] = 0;
                    /* try { // try from 01033660 to 01033663 has its CatchHandler @ 01033670 */
  FUN_01035684();
  return;
}


// ==== 010336c8  FUN_010336c8  size=488

void FUN_010336c8(undefined8 *param_1,undefined8 param_2,undefined8 *param_3)

{
  double *pdVar1;
  char cVar2;
  ulong uVar3;
  undefined8 uVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  double local_b0;
  double dStack_a8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  double *local_80;
  undefined8 uStack_78;
  void *local_70;
  char local_68;
  byte local_60;
  undefined7 uStack_5f;
  void *local_50;
  char local_48;
  
  FUN_01436114(&local_60,param_2,"RadiusPixels","");
  if (local_48 != '\x01') {
    if (local_48 != '\x02') {
                    /* try { // try from 0103387c to 0103387f has its CatchHandler @ 010338c8 */
      FUN_00c5c824();
LAB_01033880:
                    /* try { // try from 01033880 to 01033883 has its CatchHandler @ 01033888 */
      uVar4 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 0103372c with catch @ 01033884 */
                    /* catch() { ... } // from try @ 0103379c with catch @ 010338c8
                       catch() { ... } // from try @ 0103387c with catch @ 010338c8 */
      if ((local_48 == '\x02') && ((local_60 & 1) != 0)) {
        free(local_50);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar4);
    }
                    /* try { // try from 0103379c to 010337a7 has its CatchHandler @ 010338c8 */
    FUN_01911874(&local_80,&local_60);
    *(undefined1 *)(param_1 + 4) = 2;
    param_1[2] = local_70;
    param_1[1] = uStack_78;
    *param_1 = local_80;
    goto LAB_01033848;
  }
  uVar4 = CONCAT71(uStack_5f,local_60);
  uVar3 = FUN_014363fc(param_2,"MaskCenter","");
  if ((uVar3 & 1) == 0) {
    auVar6 = NEON_fmov(0x3fe0000000000000,8);
    auVar7 = NEON_fmov(0xbfe0000000000000,8);
    auVar5._0_8_ = (long)(int)*param_3;
    auVar5._8_8_ = (long)(int)((ulong)*param_3 >> 0x20);
    auVar5 = NEON_scvtf(auVar5,8);
    local_b0 = auVar7._0_8_ + auVar5._0_8_ * auVar6._0_8_;
    dStack_a8 = auVar7._8_8_ + auVar5._8_8_ * auVar6._8_8_;
  }
  else {
                    /* try { // try from 0103372c to 01033743 has its CatchHandler @ 01033884 */
    FUN_014111d0(&local_80,param_2,"MaskCenter","",2);
    cVar2 = local_68;
    pdVar1 = local_80;
    if (local_68 == '\x01') {
      local_80 = (double *)0x0;
      uStack_78 = 0;
      local_b0 = *pdVar1;
      dStack_a8 = pdVar1[1];
      free((void *)pdVar1[-1]);
      if (local_68 == '\x02') goto LAB_01033818;
LAB_01033774:
      if ((local_68 == '\x01') && (local_80 != (double *)0x0)) {
        free((void *)local_80[-1]);
      }
    }
    else {
      if (local_68 != '\x02') goto LAB_01033880;
                    /* try { // try from 010337e8 to 010337f3 has its CatchHandler @ 01033888 */
      FUN_01911874(&local_98,&local_80);
      *(undefined1 *)(param_1 + 4) = 2;
      param_1[2] = local_88;
      param_1[1] = uStack_90;
      *param_1 = local_98;
      if (local_68 != '\x02') goto LAB_01033774;
LAB_01033818:
      if (((ulong)local_80 & 1) != 0) {
        free(local_70);
      }
    }
    if (cVar2 != '\x01') goto LAB_01033848;
  }
  *param_1 = uVar4;
  param_1[3] = dStack_a8;
  param_1[2] = local_b0;
  *(undefined1 *)(param_1 + 4) = 1;
LAB_01033848:
  if ((local_48 == '\x02') && ((local_60 & 1) != 0)) {
    free(local_50);
  }
  return;
}


// ==== 010338f0  FUN_010338f0  size=544

void FUN_010338f0(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  long *plVar3;
  ulong uVar4;
  long lVar5;
  undefined8 in_x3;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  int local_b8;
  undefined4 uStack_b4;
  undefined8 uStack_b0;
  void *local_a8;
  char local_a0;
  ulong local_98;
  long *plStack_90;
  void *local_88;
  ulong local_80;
  long *plStack_78;
  void *local_70;
  char local_68;
  byte local_60 [16];
  void *local_50;
  char local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_01435a38(&local_80);
  plVar2 = plStack_78;
  uVar4 = local_80;
  if (local_68 != '\x01') {
    if (local_68 == '\x02') {
                    /* try { // try from 010339b8 to 010339c3 has its CatchHandler @ 01033b9c */
      FUN_01911874(&local_b8,&local_80);
      *(undefined1 *)(param_1 + 6) = 2;
      param_1[2] = local_a8;
      param_1[1] = uStack_b0;
      *param_1 = CONCAT44(uStack_b4,local_b8);
      plVar2 = plStack_78;
      goto joined_r0x010339e4;
    }
                    /* try { // try from 01033ae8 to 01033aeb has its CatchHandler @ 01033b9c */
    FUN_00c5c824();
LAB_01033aec:
                    /* try { // try from 01033aec to 01033aef has its CatchHandler @ 01033b48 */
    FUN_00c5c824();
LAB_01033af0:
                    /* try { // try from 01033af0 to 01033b0b has its CatchHandler @ 01033b3c */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(0,"Fatal error","logic error; switch must return",0x1f);
  }
  local_80 = 0;
  plStack_78 = (long *)0x0;
  plStack_90 = plVar2;
  local_98 = uVar4;
  local_88 = local_70;
                    /* try { // try from 01033938 to 0103394f has its CatchHandler @ 01033b40 */
  FUN_01033c04(&local_b8,&local_98,"Type","");
  if (local_a0 == '\x01') {
    if (local_b8 != 0) goto LAB_01033af0;
                    /* try { // try from 01033964 to 01033973 has its CatchHandler @ 01033b38 */
    FUN_010336c8(local_60,&local_98,in_x3);
                    /* try { // try from 01033974 to 0103397f has its CatchHandler @ 01033b10 */
    FUN_01033d18(param_1,local_60);
    if ((local_40 == '\x02') && ((local_60[0] & 1) != 0)) {
      free(local_50);
    }
    local_40 = '\0';
  }
  else {
    if (local_a0 != '\x02') goto LAB_01033aec;
                    /* try { // try from 010339f4 to 010339ff has its CatchHandler @ 01033b48 */
    FUN_01911874(&local_d0,&local_b8);
    *(undefined1 *)(param_1 + 6) = 2;
    param_1[2] = local_c0;
    param_1[1] = uStack_c8;
    *param_1 = local_d0;
  }
  if ((local_a0 == '\x02') && (((byte)local_b8 & 1) != 0)) {
    free(local_a8);
  }
  plVar3 = plStack_90;
  plVar2 = plStack_78;
  if ((plStack_90 != (long *)0x0) &&
     (lVar5 = FUN_0192a880(0xffffffffffffffff,plStack_90 + 1), plVar2 = plStack_78, lVar5 == 0)) {
    (**(code **)(*plVar3 + 0x10))(plVar3);
    FUN_01910a4c(plVar3);
    plVar2 = plStack_78;
  }
joined_r0x010339e4:
  plStack_78 = plVar2;
  if (local_68 == '\x02') {
    if ((local_80 & 1) != 0) {
      free(local_70);
    }
  }
  else if (((local_68 == '\x01') && (plVar2 != (long *)0x0)) &&
          (lVar5 = FUN_0192a880(0xffffffffffffffff,plVar2 + 1), lVar5 == 0)) {
    (**(code **)(*plVar2 + 0x10))(plVar2);
    FUN_01910a4c(plVar2);
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01033c04  FUN_01033c04  size=276

void FUN_01033c04(ulong *param_1)

{
  ulong uVar1;
  ulong uVar2;
  void *pvVar3;
  undefined8 uVar4;
  ulong local_50;
  ulong uStack_48;
  void *local_40;
  ulong local_30;
  ulong uStack_28;
  void *local_20;
  char local_18;
  
  FUN_01435e40(&local_30);
  pvVar3 = local_20;
  uVar2 = uStack_28;
  uVar1 = local_30;
  if (local_18 == '\x01') {
    local_30 = 0;
    uStack_28 = 0;
    local_20 = (void *)0x0;
    uStack_48 = uVar2;
    local_50 = uVar1;
    local_40 = pvVar3;
                    /* try { // try from 01033c3c to 01033c47 has its CatchHandler @ 01033cc8 */
    FUN_01035808(param_1,&local_50);
    if ((local_50 & 1) != 0) {
      free(local_40);
    }
  }
  else {
    if (local_18 != '\x02') {
      uVar4 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 01033c3c with catch @ 01033cc8 */
      if ((local_50 & 1) != 0) {
        free(local_40);
      }
                    /* catch() { ... } // from try @ 01033c70 with catch @ 01033ce4 */
      if (((local_18 == '\x02') || (local_18 == '\x01')) && (((byte)local_30 & 1) != 0)) {
        free(local_20);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar4);
    }
                    /* try { // try from 01033c70 to 01033cc7 has its CatchHandler @ 01033ce4 */
    FUN_01911874(&local_50,&local_30);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = (ulong)local_40;
    param_1[1] = uStack_48;
    *param_1 = local_50;
  }
  if (((local_18 == '\x02') || (local_18 == '\x01')) && ((local_30 & 1) != 0)) {
    free(local_20);
  }
  return;
}


// ==== 01033d18  FUN_01033d18  size=36

void FUN_01033d18(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[0x30] = 0;
                    /* try { // try from 01033d2c to 01033d2f has its CatchHandler @ 01033d3c */
  FUN_0103593c();
  return;
}


// ==== 01033d94  FUN_01033d94  size=2444

void FUN_01033d94(long *param_1)

{
  uint uVar1;
  long lVar2;
  byte bVar3;
  undefined1 uVar4;
  void *pvVar5;
  long *plVar6;
  char cVar7;
  ulong uVar8;
  long lVar9;
  undefined8 in_x4;
  undefined8 in_x5;
  byte local_5e8;
  undefined7 uStack_5e7;
  void *local_5d8;
  char local_5d0;
  byte local_5c8;
  undefined7 uStack_5c7;
  void *local_5b8;
  char local_5b0;
  byte local_5a8;
  undefined7 uStack_5a7;
  void *local_598;
  char local_590;
  uint *local_588;
  uint local_580;
  void *local_578;
  char local_570;
  byte local_568;
  undefined7 uStack_567;
  void *local_558;
  char local_550;
  uint local_548 [2];
  undefined1 auStack_540 [8];
  void *local_538;
  char local_530;
  byte local_528;
  undefined1 uStack_527;
  undefined6 uStack_526;
  undefined2 uStack_520;
  undefined6 uStack_51e;
  void *local_518;
  char local_510;
  byte local_508;
  undefined1 uStack_507;
  undefined6 uStack_506;
  undefined2 uStack_500;
  undefined6 uStack_4fe;
  void *local_4f8;
  char local_4f0;
  ulong local_4e8;
  long *plStack_4e0;
  void *local_4d8;
  ulong local_4d0;
  long *plStack_4c8;
  void *local_4c0;
  char local_4b8;
  uint local_4b0;
  undefined4 uStack_4ac;
  long lStack_4a8;
  long local_4a0 [32];
  char local_3a0;
  uint *local_390;
  uint uStack_388;
  undefined4 uStack_384;
  void *local_380;
  char local_378;
  char local_360;
  char local_280;
  uint local_270;
  uint auStack_268 [2];
  undefined6 local_260;
  undefined2 uStack_25a;
  undefined6 uStack_258;
  undefined6 local_250;
  undefined2 uStack_24a;
  undefined6 uStack_248;
  byte local_240;
  undefined1 uStack_23f;
  undefined6 uStack_23e;
  undefined2 uStack_238;
  undefined6 uStack_236;
  void *local_230;
  byte bStack_228;
  undefined1 uStack_227;
  undefined6 uStack_226;
  undefined2 uStack_220;
  undefined6 uStack_21e;
  void *local_218;
  uint local_210 [2];
  undefined1 auStack_208 [8];
  undefined8 local_200 [2];
  uint local_1f0 [4];
  undefined1 auStack_1e0 [32];
  undefined8 local_1c0;
  undefined8 uStack_1b8;
  uint *local_1b0;
  undefined8 local_1a8;
  undefined8 local_1a0;
  undefined8 uStack_198;
  uint *local_190;
  undefined1 auStack_180 [272];
  undefined1 local_70;
  long local_58;
  
  lVar2 = tpidr_el0;
  local_58 = *(long *)(lVar2 + 0x28);
  FUN_01435a38(&local_4d0);
  if (local_4b8 == '\x01') {
    bStack_228 = 0;
    uStack_227 = 0;
    uStack_226 = 0;
    local_230 = (void *)0x0;
    local_218 = (void *)0x0;
    uStack_220 = 0;
    uStack_21e = 0;
    uStack_238 = 0;
    uStack_236 = 0;
    local_240 = 0;
    uStack_23f = 0;
    uStack_23e = 0;
    local_210[0] = 1;
    local_200[0] = 0;
    local_1f0[0] = 0;
    uStack_1b8 = 0x3ff921fb54442d18;
    local_1c0 = 0x3ff921fb54442d18;
    local_1a8 = 0;
    local_1b0 = (uint *)0x0;
    local_4d8 = local_4c0;
    plStack_4e0 = plStack_4c8;
    local_4e8 = local_4d0;
    local_4d0 = 0;
    plStack_4c8 = (long *)0x0;
    local_70 = 0;
    uStack_198 = 0;
    local_1a0 = 0;
    local_190 = (uint *)0x0;
    FUN_01435e40(&local_508,&local_4e8,"LensModelName","");
    pvVar5 = local_4f8;
    uStack_248 = uStack_4fe;
    uStack_24a = uStack_500;
    local_250 = uStack_506;
    uVar4 = uStack_507;
    bVar3 = local_508;
    if (local_4f0 == '\x01') {
      local_508 = 0;
      uStack_507 = 0;
      uStack_506 = 0;
      uStack_500 = 0;
      uStack_4fe = 0;
      local_4f8 = (void *)0x0;
      if ((local_240 & 1) != 0) {
        free(local_230);
      }
      local_240 = bVar3;
      uStack_23f = uVar4;
      uStack_23e = local_250;
      uStack_238 = uStack_24a;
      uStack_236 = uStack_248;
      local_230 = pvVar5;
      FUN_01435e40(&local_528,&local_4e8,"SensorModelName","");
      pvVar5 = local_518;
      uStack_258 = uStack_51e;
      uStack_25a = uStack_520;
      local_260 = uStack_526;
      uVar4 = uStack_527;
      bVar3 = local_528;
      if (local_510 == '\x01') {
        local_528 = 0;
        uStack_527 = 0;
        uStack_526 = 0;
        uStack_520 = 0;
        uStack_51e = 0;
        local_518 = (void *)0x0;
        if ((bStack_228 & 1) != 0) {
          free(local_218);
        }
        bStack_228 = bVar3;
        uStack_227 = uVar4;
        uStack_226 = local_260;
        uStack_220 = uStack_25a;
        uStack_21e = uStack_258;
        local_218 = pvVar5;
                    /* try { // try from 01033f14 to 01033f2b has its CatchHandler @ 01034778 */
        FUN_01033144(local_548,&local_4e8,"Shutter","");
        if (local_530 == '\x01') {
                    /* try { // try from 01033f54 to 01033f63 has its CatchHandler @ 01034774 */
          local_390 = auStack_268;
          FUN_00f50c50(local_548[0],local_548[0] ^ (int)local_548[0] >> 0x1f,&local_390,auStack_540,
                       in_x4,in_x5,0,0);
          local_270 = local_548[0] ^ (int)local_548[0] >> 0x1f;
          uVar1 = local_270 ^ (int)local_270 >> 0x1f;
          if (local_210[0] == local_270) {
                    /* try { // try from 01033f8c to 01033f9b has its CatchHandler @ 01034770 */
            local_390 = auStack_268;
            FUN_00f51838(local_270,uVar1,&local_390,auStack_208,in_x4,in_x5,0,0);
          }
          else {
            local_390 = local_210;
                    /* try { // try from 01034078 to 0103408b has its CatchHandler @ 01034770 */
            uStack_388 = uVar1;
            FUN_00f51878(local_270,uVar1,&local_390,auStack_268,in_x4,in_x5,0,0);
          }
                    /* try { // try from 0103408c to 010340a3 has its CatchHandler @ 01034768 */
          FUN_0140e62c(&local_568,&local_4e8,"Resolution","");
          if (local_550 == '\x01') {
            local_200[0] = CONCAT71(uStack_567,local_568);
            uVar8 = FUN_014363fc(&local_4e8,&DAT_0039558c,&DAT_00395590);
            if ((uVar8 & 1) != 0) {
                    /* try { // try from 010340e0 to 010340f3 has its CatchHandler @ 0103475c */
              FUN_010338f0(&local_390,&local_4e8,&DAT_0039558c,&DAT_00395590,local_200);
              cVar7 = local_360;
              if (local_360 == '\x01') {
                    /* try { // try from 0103411c to 0103412b has its CatchHandler @ 01034758 */
                local_588 = (uint *)local_4a0;
                FUN_00f50c90((ulong)local_390 & 0xffffffff,
                             (uint)local_390 ^ (int)(uint)local_390 >> 0x1f,&local_588,&local_380,
                             in_x4,in_x5,0,0);
                local_4b0 = (uint)local_390 ^ (int)(uint)local_390 >> 0x1f;
                uVar1 = local_4b0 ^ (int)local_4b0 >> 0x1f;
                if (local_1f0[0] == local_4b0) {
                    /* try { // try from 01034154 to 01034163 has its CatchHandler @ 01034730 */
                  local_588 = (uint *)local_4a0;
                  FUN_00fff93c(local_4b0,uVar1,&local_588,auStack_1e0,in_x4,in_x5,0,0);
                }
                else {
                  local_588 = local_1f0;
                    /* try { // try from 010341d4 to 010341e7 has its CatchHandler @ 01034730 */
                  local_580 = uVar1;
                  FUN_00fff984(local_4b0,uVar1,&local_588,local_4a0,in_x4,in_x5,0,0);
                }
                    /* try { // try from 010341f0 to 01034203 has its CatchHandler @ 0103472c */
                FUN_00f50ce0(local_4b0,local_4b0 ^ (int)local_4b0 >> 0x1f,&local_588,local_4a0,in_x4
                             ,in_x5,0,0);
LAB_01034204:
                if (local_360 == '\x02') {
                  if (((ulong)local_390 & 1) != 0) {
                    free(local_380);
                  }
                }
                else if (local_360 == '\x01') {
                    /* try { // try from 01034228 to 01034237 has its CatchHandler @ 01034728 */
                  FUN_00f50ce0((ulong)local_390 & 0xffffffff,
                               (uint)local_390 ^ (int)(uint)local_390 >> 0x1f,&local_4b0,&local_380,
                               in_x4,in_x5,0,0);
                }
                if (cVar7 != '\x01') goto LAB_01034560;
                goto LAB_01034254;
              }
              if (local_360 == '\x02') {
                    /* try { // try from 010341a0 to 010341ab has its CatchHandler @ 0103480c */
                FUN_01911874(&local_4b0,&local_390);
                *(undefined1 *)(param_1 + 0x3c) = 2;
                param_1[2] = local_4a0[0];
                param_1[1] = lStack_4a8;
                *param_1 = CONCAT44(uStack_4ac,local_4b0);
                goto LAB_01034204;
              }
              goto LAB_01034708;
            }
LAB_01034254:
            FUN_01436114(&local_588,&local_4e8,"ShotNoise","");
            if (local_570 == '\x01') {
              local_1b0 = local_588;
              FUN_01436114(&local_5a8,&local_4e8,"ReadNoise","");
              if (local_590 == '\x01') {
                local_1a8 = CONCAT71(uStack_5a7,local_5a8);
                FUN_01436114(&local_5c8,&local_4e8,"PixelSizeMillimeter","");
                if (local_5b0 == '\x01') {
                  local_1a0 = CONCAT71(uStack_5c7,local_5c8);
                  FUN_01436114(&local_5e8,&local_4e8,"AveragePixelsPerRadian","");
                  if (local_5d0 == '\x01') {
                    uStack_198 = CONCAT71(uStack_5e7,local_5e8);
                    uVar8 = FUN_014363fc(&local_4e8,"BitDepth","");
                    if ((uVar8 & 1) == 0) {
                      local_190 = (uint *)0x0;
LAB_01034414:
                    /* try { // try from 01034414 to 0103442b has its CatchHandler @ 01034724 */
                      FUN_0105d724(&local_390,&local_4e8,"DefaultProjection","");
                      if (local_280 == '\x01') {
                        local_3a0 = '\0';
                        FUN_01035188(&local_4b0,&local_390);
                      }
                      else {
                        local_3a0 = '\0';
                      }
                    /* try { // try from 01034458 to 0103445f has its CatchHandler @ 01034720 */
                      FUN_01035c60(auStack_180,&local_4b0);
                      if (local_3a0 != '\0') {
                        local_3a0 = '\0';
                        FUN_00f50a84(&local_4b0);
                      }
                      FUN_00fffc68(param_1,&local_240);
                      *(undefined1 *)(param_1 + 0x3c) = 1;
                      if (local_280 != '\x02') {
                        if (local_280 == '\x01') {
                          FUN_00f50a84(&local_390);
                        }
                        goto LAB_010344f0;
                      }
                    }
                    else {
                      FUN_01435fb0(&local_390,&local_4e8,"BitDepth","");
                      if (local_378 == '\x01') {
                        local_190 = local_390;
                        goto LAB_01034414;
                      }
                      if (local_378 != '\x02') goto LAB_01034718;
                    /* try { // try from 010344b0 to 010344bb has its CatchHandler @ 0103477c */
                      FUN_01911874(&local_4b0,&local_390);
                      param_1[2] = local_4a0[0];
                      param_1[1] = lStack_4a8;
                      *param_1 = CONCAT44(uStack_4ac,local_4b0);
                      *(undefined1 *)(param_1 + 0x3c) = 2;
                      if (local_378 != '\x02') goto LAB_010344f0;
                    }
                    if (((ulong)local_390 & 1) != 0) {
                      free(local_380);
                    }
                  }
                  else {
                    if (local_5d0 != '\x02') goto LAB_01034714;
                    /* try { // try from 010343e8 to 010343f3 has its CatchHandler @ 010347a0 */
                    FUN_01911874(&local_390,&local_5e8);
                    *(undefined1 *)(param_1 + 0x3c) = 2;
                    param_1[2] = (long)local_380;
                    param_1[1] = CONCAT44(uStack_384,uStack_388);
                    *param_1 = (long)local_390;
                  }
LAB_010344f0:
                  if ((local_5d0 == '\x02') && ((local_5e8 & 1) != 0)) {
                    free(local_5d8);
                  }
                }
                else {
                  if (local_5b0 != '\x02') goto LAB_01034710;
                    /* try { // try from 010343b8 to 010343c3 has its CatchHandler @ 010347c4 */
                  FUN_01911874(&local_390,&local_5c8);
                  *(undefined1 *)(param_1 + 0x3c) = 2;
                  param_1[2] = (long)local_380;
                  param_1[1] = CONCAT44(uStack_384,uStack_388);
                  *param_1 = (long)local_390;
                }
                if ((local_5b0 == '\x02') && ((local_5c8 & 1) != 0)) {
                  free(local_5b8);
                }
              }
              else {
                if (local_590 != '\x02') goto LAB_0103470c;
                    /* try { // try from 01034388 to 01034393 has its CatchHandler @ 010347e8 */
                FUN_01911874(&local_390,&local_5a8);
                *(undefined1 *)(param_1 + 0x3c) = 2;
                param_1[2] = (long)local_380;
                param_1[1] = CONCAT44(uStack_384,uStack_388);
                *param_1 = (long)local_390;
              }
              if ((local_590 == '\x02') && ((local_5a8 & 1) != 0)) {
                free(local_598);
              }
            }
            else {
              if (local_570 != '\x02') goto LAB_01034704;
                    /* try { // try from 01034358 to 01034363 has its CatchHandler @ 01034860 */
              FUN_01911874(&local_390,&local_588);
              *(undefined1 *)(param_1 + 0x3c) = 2;
              param_1[2] = (long)local_380;
              param_1[1] = CONCAT44(uStack_384,uStack_388);
              *param_1 = (long)local_390;
            }
            if ((local_570 == '\x02') && (((ulong)local_588 & 1) != 0)) {
              free(local_578);
            }
          }
          else {
            if (local_550 != '\x02') goto LAB_01034700;
                    /* try { // try from 01034170 to 0103417b has its CatchHandler @ 01034884 */
            FUN_01911874(&local_390,&local_568);
            *(undefined1 *)(param_1 + 0x3c) = 2;
            param_1[2] = (long)local_380;
            param_1[1] = CONCAT44(uStack_384,uStack_388);
            *param_1 = (long)local_390;
          }
LAB_01034560:
          if ((local_550 == '\x02') && ((local_568 & 1) != 0)) {
            free(local_558);
          }
                    /* try { // try from 01034584 to 01034597 has its CatchHandler @ 01034764 */
          FUN_00f50ce0(local_270,local_270 ^ (int)local_270 >> 0x1f,&local_390,auStack_268,in_x4,
                       in_x5,0,0);
        }
        else {
          if (local_530 != '\x02') goto LAB_010346fc;
                    /* try { // try from 01034044 to 0103404f has its CatchHandler @ 010348c8 */
          FUN_01911874(&local_390,local_548);
          *(undefined1 *)(param_1 + 0x3c) = 2;
          param_1[2] = (long)local_380;
          param_1[1] = CONCAT44(uStack_384,uStack_388);
          *param_1 = (long)local_390;
        }
        if (local_530 == '\x02') {
          if ((local_548[0] & 1) != 0) {
            free(local_538);
          }
        }
        else if (local_530 == '\x01') {
                    /* try { // try from 010345bc to 010345cb has its CatchHandler @ 01034760 */
          FUN_00f50ce0(local_548[0],local_548[0] ^ (int)local_548[0] >> 0x1f,&local_390,auStack_540,
                       in_x4,in_x5,0,0);
        }
      }
      else {
        if (local_510 != '\x02') goto LAB_010346f8;
                    /* try { // try from 01034014 to 0103401f has its CatchHandler @ 0103491c */
        FUN_01911874(&local_390,&local_528);
        *(undefined1 *)(param_1 + 0x3c) = 2;
        param_1[2] = (long)local_380;
        param_1[1] = CONCAT44(uStack_384,uStack_388);
        *param_1 = (long)local_390;
      }
      if (((local_510 == '\x02') || (local_510 == '\x01')) && ((local_528 & 1) != 0)) {
        free(local_518);
      }
    }
    else {
      if (local_4f0 != '\x02') goto LAB_010346f4;
                    /* try { // try from 01033fe4 to 01033fef has its CatchHandler @ 01034948 */
      FUN_01911874(&local_390,&local_508);
      *(undefined1 *)(param_1 + 0x3c) = 2;
      param_1[2] = (long)local_380;
      param_1[1] = CONCAT44(uStack_384,uStack_388);
      *param_1 = (long)local_390;
    }
    if (((local_4f0 == '\x02') || (local_4f0 == '\x01')) && ((local_508 & 1) != 0)) {
      free(local_4f8);
    }
    FUN_00f51cac(&local_240);
    plVar6 = plStack_4e0;
    if ((plStack_4e0 != (long *)0x0) &&
       (lVar9 = FUN_0192a880(0xffffffffffffffff,plStack_4e0 + 1), lVar9 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
      goto joined_r0x01033fd4;
    }
    if (local_4b8 == '\x02') goto LAB_010346b4;
LAB_01034654:
    plVar6 = plStack_4c8;
    if (((local_4b8 == '\x01') && (plStack_4c8 != (long *)0x0)) &&
       (lVar9 = FUN_0192a880(0xffffffffffffffff,plStack_4c8 + 1), lVar9 == 0)) {
      (**(code **)(*plVar6 + 0x10))(plVar6);
      FUN_01910a4c(plVar6);
    }
  }
  else {
    if (local_4b8 != '\x02') {
                    /* try { // try from 010346f0 to 010346f3 has its CatchHandler @ 010349ac */
      FUN_00c5c824();
LAB_010346f4:
                    /* try { // try from 010346f4 to 010346f7 has its CatchHandler @ 01034948 */
      FUN_00c5c824();
LAB_010346f8:
                    /* try { // try from 010346f8 to 010346fb has its CatchHandler @ 0103491c */
      FUN_00c5c824();
LAB_010346fc:
                    /* try { // try from 010346fc to 010346ff has its CatchHandler @ 010348c8 */
      FUN_00c5c824();
LAB_01034700:
                    /* try { // try from 01034700 to 01034703 has its CatchHandler @ 01034884 */
      FUN_00c5c824();
LAB_01034704:
                    /* try { // try from 01034704 to 01034707 has its CatchHandler @ 01034860 */
      FUN_00c5c824();
LAB_01034708:
                    /* try { // try from 01034708 to 0103470b has its CatchHandler @ 0103480c */
      FUN_00c5c824();
LAB_0103470c:
                    /* try { // try from 0103470c to 0103470f has its CatchHandler @ 010347e8 */
      FUN_00c5c824();
LAB_01034710:
                    /* try { // try from 01034710 to 01034713 has its CatchHandler @ 010347c4 */
      FUN_00c5c824();
LAB_01034714:
                    /* try { // try from 01034714 to 01034717 has its CatchHandler @ 010347a0 */
      FUN_00c5c824();
LAB_01034718:
                    /* try { // try from 01034718 to 0103471b has its CatchHandler @ 0103477c */
      FUN_00c5c824();
      goto LAB_0103471c;
    }
                    /* try { // try from 01033fa8 to 01033fb3 has its CatchHandler @ 010349ac */
    FUN_01911874(&local_240,&local_4d0);
    *(undefined1 *)(param_1 + 0x3c) = 2;
    param_1[2] = (long)local_230;
    param_1[1] = CONCAT62(uStack_236,uStack_238);
    *param_1 = CONCAT62(uStack_23e,CONCAT11(uStack_23f,local_240));
joined_r0x01033fd4:
    if (local_4b8 != '\x02') goto LAB_01034654;
LAB_010346b4:
    if ((local_4d0 & 1) != 0) {
      free(local_4c0);
    }
  }
  if (*(long *)(lVar2 + 0x28) == local_58) {
    return;
  }
LAB_0103471c:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01034a14  FUN_01034a14  size=460

void FUN_01034a14(undefined8 *param_1)

{
  long lVar1;
  long *plVar2;
  ulong uVar3;
  long lVar4;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulong local_b8;
  long *plStack_b0;
  void *local_a8;
  ulong local_a0;
  long *plStack_98;
  void *local_90;
  char local_88;
  byte local_80;
  undefined7 uStack_7f;
  undefined8 uStack_78;
  void *local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  char local_40;
  long local_28;
  
  lVar1 = tpidr_el0;
  local_28 = *(long *)(lVar1 + 0x28);
  FUN_01435a38(&local_a0);
  plVar2 = plStack_98;
  uVar3 = local_a0;
  if (local_88 == '\x01') {
    local_a0 = 0;
    plStack_98 = (long *)0x0;
    plStack_b0 = plVar2;
    local_b8 = uVar3;
    local_a8 = local_90;
                    /* try { // try from 01034a58 to 01034a6f has its CatchHandler @ 01034be0 */
    FUN_013fd30c(&local_80,&local_b8,"T_Device_Camera","");
    if (local_40 == '\x01') {
      *(undefined1 *)(param_1 + 8) = 1;
      param_1[1] = uStack_78;
      *param_1 = CONCAT71(uStack_7f,local_80);
      param_1[3] = uStack_68;
      param_1[2] = local_70;
      param_1[5] = uStack_58;
      param_1[4] = local_60;
      param_1[6] = local_50;
    }
    else {
      if (local_40 != '\x02') goto LAB_01034bd8;
                    /* try { // try from 01034ae0 to 01034aeb has its CatchHandler @ 01034be8 */
      FUN_01911874(&local_d0,&local_80);
      param_1[2] = local_c0;
      param_1[1] = uStack_c8;
      *param_1 = local_d0;
      *(undefined1 *)(param_1 + 8) = 2;
      if ((local_40 == '\x02') && ((local_80 & 1) != 0)) {
        free(local_70);
      }
    }
    plVar2 = plStack_b0;
    if ((plStack_b0 != (long *)0x0) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,plStack_b0 + 1), lVar4 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
      goto joined_r0x01034ad0;
    }
    if (local_88 == '\x02') goto LAB_01034ba4;
LAB_01034b44:
    plVar2 = plStack_98;
    if (((local_88 == '\x01') && (plStack_98 != (long *)0x0)) &&
       (lVar4 = FUN_0192a880(0xffffffffffffffff,plStack_98 + 1), lVar4 == 0)) {
      (**(code **)(*plVar2 + 0x10))(plVar2);
      FUN_01910a4c(plVar2);
    }
  }
  else {
    if (local_88 != '\x02') {
                    /* try { // try from 01034bd4 to 01034bd7 has its CatchHandler @ 01034c3c */
      FUN_00c5c824();
LAB_01034bd8:
                    /* try { // try from 01034bd8 to 01034bdb has its CatchHandler @ 01034be8 */
      FUN_00c5c824();
      goto LAB_01034bdc;
    }
                    /* try { // try from 01034aa4 to 01034aaf has its CatchHandler @ 01034c3c */
    FUN_01911874(&local_80,&local_a0);
    *(undefined1 *)(param_1 + 8) = 2;
    param_1[2] = local_70;
    param_1[1] = uStack_78;
    *param_1 = CONCAT71(uStack_7f,local_80);
joined_r0x01034ad0:
    if (local_88 != '\x02') goto LAB_01034b44;
LAB_01034ba4:
    if ((local_a0 & 1) != 0) {
      free(local_90);
    }
  }
  if (*(long *)(lVar1 + 0x28) == local_28) {
    return;
  }
LAB_01034bdc:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01034ca4  FUN_01034ca4  size=624

void FUN_01034ca4(undefined8 *param_1,undefined8 param_2)

{
  long lVar1;
  byte local_640;
  undefined7 uStack_63f;
  void *local_630;
  char local_628;
  byte local_620;
  undefined7 uStack_61f;
  void *local_610;
  char local_608;
  undefined8 local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  byte local_420;
  undefined7 uStack_41f;
  undefined8 uStack_418;
  void *local_410;
  char local_240;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined8 uStack_228;
  undefined8 local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined4 local_1f0;
  undefined8 local_1e0;
  undefined4 local_1d0;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined1 local_50;
  long local_38;
  
  lVar1 = tpidr_el0;
  local_38 = *(long *)(lVar1 + 0x28);
  local_230 = 0xffffffff;
  uStack_228 = 1;
  local_1f0 = 1;
  uStack_218 = 0;
  local_220 = 0;
  uStack_208 = 0;
  local_210 = 0;
  uStack_1f8 = 0;
  local_200 = 0;
  local_1e0 = 0;
  local_1d0 = 0;
  local_50 = 0;
  uStack_198 = 0x3ff921fb54442d18;
  local_1a0 = 0x3ff921fb54442d18;
  uStack_188 = 0;
  local_190 = 0;
  uStack_178 = 0;
  local_180 = 0;
  local_170 = 0;
  FUN_01435fb0(&local_620,param_2,"StreamId","");
  if (local_608 == '\x01') {
    local_230 = (undefined4)CONCAT71(uStack_61f,local_620);
                    /* try { // try from 01034d4c to 01034d63 has its CatchHandler @ 01034f18 */
    FUN_01034fa8(&local_640,param_2,"Function","");
    if (local_628 == '\x01') {
      uStack_228 = CONCAT71(uStack_63f,local_640);
                    /* try { // try from 01034d78 to 01034d8f has its CatchHandler @ 01034f14 */
      FUN_01033d94(&local_420,param_2,"SensorAndLens","");
      if (local_240 == '\x01') {
        FUN_00fffc68(&local_600,&local_420);
        FUN_00f51690(&local_220,&local_600);
        param_1[1] = uStack_228;
        *param_1 = CONCAT44(uStack_22c,local_230);
        FUN_00fffc68(param_1 + 2,&local_220);
        *(undefined1 *)(param_1 + 0x3e) = 1;
        FUN_00f51cac(&local_600);
      }
      else {
        if (local_240 != '\x02') goto LAB_01034f0c;
                    /* try { // try from 01034ec0 to 01034ecb has its CatchHandler @ 01034f1c */
        FUN_01911874(&local_600,&local_420);
        *(undefined1 *)(param_1 + 0x3e) = 2;
        param_1[2] = local_5f0;
        param_1[1] = uStack_5f8;
        *param_1 = local_600;
      }
      if (local_240 == '\x02') {
        if ((local_420 & 1) != 0) {
          free(local_410);
        }
      }
      else if (local_240 == '\x01') {
        FUN_00f51cac(&local_420);
      }
    }
    else {
      if (local_628 != '\x02') goto LAB_01034f08;
                    /* try { // try from 01034e30 to 01034e3b has its CatchHandler @ 01034f54 */
      FUN_01911874(&local_420,&local_640);
      *(undefined1 *)(param_1 + 0x3e) = 2;
      param_1[2] = local_410;
      param_1[1] = uStack_418;
      *param_1 = CONCAT71(uStack_41f,local_420);
    }
    if ((local_628 == '\x02') && ((local_640 & 1) != 0)) {
      free(local_630);
    }
  }
  else {
    if (local_608 != '\x02') {
                    /* try { // try from 01034f04 to 01034f07 has its CatchHandler @ 01034f78 */
      FUN_00c5c824();
LAB_01034f08:
                    /* try { // try from 01034f08 to 01034f0b has its CatchHandler @ 01034f54 */
      FUN_00c5c824();
LAB_01034f0c:
                    /* try { // try from 01034f0c to 01034f0f has its CatchHandler @ 01034f1c */
      FUN_00c5c824();
      goto LAB_01034f10;
    }
                    /* try { // try from 01034e00 to 01034e0b has its CatchHandler @ 01034f78 */
    FUN_01911874(&local_420,&local_620);
    *(undefined1 *)(param_1 + 0x3e) = 2;
    param_1[2] = local_410;
    param_1[1] = uStack_418;
    *param_1 = CONCAT71(uStack_41f,local_420);
  }
  if ((local_608 == '\x02') && ((local_620 & 1) != 0)) {
    free(local_610);
  }
  FUN_00f51cac(&local_220);
  if (*(long *)(lVar1 + 0x28) == local_38) {
    return;
  }
LAB_01034f10:
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01034fa8  FUN_01034fa8  size=480

void FUN_01034fa8(ulong *param_1)

{
  long *plVar1;
  ulong uVar2;
  long lVar3;
  undefined8 uVar4;
  ulong local_58;
  long *plStack_50;
  void *local_48;
  ulong local_40;
  long *plStack_38;
  void *local_30;
  char local_28;
  
  FUN_01435c10(&local_40);
  plVar1 = plStack_38;
  uVar2 = local_40;
  if (local_28 == '\x01') {
    local_40 = 0;
    plStack_38 = (long *)0x0;
    plStack_50 = plVar1;
    local_58 = uVar2;
    local_48 = local_30;
                    /* try { // try from 01034fe0 to 01034feb has its CatchHandler @ 010350d4 */
    FUN_01035d38(param_1,&local_58);
    plVar1 = plStack_50;
    if ((plStack_50 != (long *)0x0) &&
       (lVar3 = FUN_0192a880(0xffffffffffffffff,plStack_50 + 1), lVar3 == 0)) {
      (**(code **)(*plVar1 + 0x10))(plVar1);
      FUN_01910a4c(plVar1);
    }
  }
  else {
    if (local_28 != '\x02') {
                    /* try { // try from 010350d0 to 010350d3 has its CatchHandler @ 01035110 */
      uVar4 = FUN_00c5c824();
                    /* catch() { ... } // from try @ 01034fe0 with catch @ 010350d4 */
      if ((plStack_50 != (long *)0x0) &&
         (lVar3 = FUN_0192a880(0xffffffffffffffff,plStack_50 + 1), lVar3 == 0)) {
        (**(code **)(*plStack_50 + 0x10))(plStack_50);
        FUN_01910a4c(plStack_50);
      }
                    /* catch() { ... } // from try @ 01035028 with catch @ 01035110
                       catch() { ... } // from try @ 010350d0 with catch @ 01035110 */
      if (local_28 == '\x02') {
        if (((byte)local_40 & 1) != 0) {
          free(local_30);
        }
      }
      else if (((local_28 == '\x01') && (plStack_38 != (long *)0x0)) &&
              (lVar3 = FUN_0192a880(0xffffffffffffffff,plStack_38 + 1), lVar3 == 0)) {
        (**(code **)(*plStack_38 + 0x10))(plStack_38);
        FUN_01910a4c(plStack_38);
                    /* WARNING: Subroutine does not return */
        FUN_01923a6c(uVar4);
      }
                    /* WARNING: Subroutine does not return */
      FUN_01923a6c(uVar4);
    }
                    /* try { // try from 01035028 to 01035033 has its CatchHandler @ 01035110 */
    FUN_01911874(&local_58,&local_40);
    *(undefined1 *)(param_1 + 3) = 2;
    param_1[2] = (ulong)local_48;
    param_1[1] = (ulong)plStack_50;
    *param_1 = local_58;
  }
  plVar1 = plStack_38;
  if (local_28 == '\x02') {
    if ((local_40 & 1) != 0) {
      free(local_30);
      return;
    }
  }
  else if (((local_28 == '\x01') && (plStack_38 != (long *)0x0)) &&
          (lVar3 = FUN_0192a880(0xffffffffffffffff,plStack_38 + 1), lVar3 == 0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
    FUN_01910a4c(plVar1);
    return;
  }
  return;
}


// ==== 01035188  FUN_01035188  size=520

void FUN_01035188(uint *param_1,uint *param_2)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  puVar3 = param_2 + 4;
  uVar2 = *param_2 ^ (int)*param_2 >> 0x1f;
  if (0x13 < uVar2) {
                    /* WARNING: Subroutine does not return */
                    /* try { // try from 01035380 to 0103538f has its CatchHandler @ 01035390 */
    FUN_00f50888();
  }
  puVar1 = param_1 + 4;
  switch(uVar2) {
  default:
    uVar6 = *(undefined8 *)puVar3;
    uVar5 = *(undefined8 *)(param_2 + 10);
    uVar4 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)puVar1 = uVar6;
    *(undefined8 *)(param_1 + 10) = uVar5;
    *(undefined8 *)(param_1 + 8) = uVar4;
    uVar7 = *(undefined8 *)(param_2 + 0x12);
    uVar6 = *(undefined8 *)(param_2 + 0x10);
    uVar5 = *(undefined8 *)(param_2 + 0x16);
    uVar4 = *(undefined8 *)(param_2 + 0x14);
    uVar9 = *(undefined8 *)(param_2 + 0xe);
    uVar8 = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(param_1 + 0x18) = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x12) = uVar7;
    *(undefined8 *)(param_1 + 0x10) = uVar6;
    *(undefined8 *)(param_1 + 0x16) = uVar5;
    *(undefined8 *)(param_1 + 0x14) = uVar4;
    *(undefined8 *)(param_1 + 0xe) = uVar9;
    *(undefined8 *)(param_1 + 0xc) = uVar8;
    break;
  case 3:
    uVar6 = *(undefined8 *)(param_2 + 0xc);
    uVar5 = *(undefined8 *)(param_2 + 0x12);
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar10 = *(undefined8 *)(param_2 + 6);
    uVar9 = *(undefined8 *)puVar3;
    uVar8 = *(undefined8 *)(param_2 + 10);
    uVar7 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 0xc) = uVar6;
    *(undefined8 *)(param_1 + 0x12) = uVar5;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_1 + 6) = uVar10;
    *(undefined8 *)puVar1 = uVar9;
    *(undefined8 *)(param_1 + 10) = uVar8;
    *(undefined8 *)(param_1 + 8) = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0x1a);
    uVar6 = *(undefined8 *)(param_2 + 0x18);
    uVar5 = *(undefined8 *)(param_2 + 0x1e);
    uVar4 = *(undefined8 *)(param_2 + 0x1c);
    uVar9 = *(undefined8 *)(param_2 + 0x16);
    uVar8 = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)(param_1 + 0x20) = *(undefined8 *)(param_2 + 0x20);
    *(undefined8 *)(param_1 + 0x1a) = uVar7;
    *(undefined8 *)(param_1 + 0x18) = uVar6;
    *(undefined8 *)(param_1 + 0x1e) = uVar5;
    *(undefined8 *)(param_1 + 0x1c) = uVar4;
    *(undefined8 *)(param_1 + 0x16) = uVar9;
    *(undefined8 *)(param_1 + 0x14) = uVar8;
    break;
  case 4:
  case 5:
  case 10:
    uVar6 = *(undefined8 *)(param_2 + 0xc);
    uVar5 = *(undefined8 *)(param_2 + 0x12);
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar10 = *(undefined8 *)(param_2 + 6);
    uVar9 = *(undefined8 *)puVar3;
    uVar8 = *(undefined8 *)(param_2 + 10);
    uVar7 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 0xc) = uVar6;
    *(undefined8 *)(param_1 + 0x12) = uVar5;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_1 + 6) = uVar10;
    *(undefined8 *)puVar1 = uVar9;
    *(undefined8 *)(param_1 + 10) = uVar8;
    *(undefined8 *)(param_1 + 8) = uVar7;
    break;
  case 6:
    uVar4 = *(undefined8 *)puVar3;
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)puVar1 = uVar4;
    uVar7 = *(undefined8 *)(param_2 + 0xe);
    uVar6 = *(undefined8 *)(param_2 + 0xc);
    uVar5 = *(undefined8 *)(param_2 + 0x12);
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar9 = *(undefined8 *)(param_2 + 10);
    uVar8 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0x14) = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)(param_1 + 0xe) = uVar7;
    *(undefined8 *)(param_1 + 0xc) = uVar6;
    *(undefined8 *)(param_1 + 0x12) = uVar5;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_1 + 10) = uVar9;
    *(undefined8 *)(param_1 + 8) = uVar8;
    break;
  case 7:
    uVar6 = *(undefined8 *)(param_2 + 8);
    uVar5 = *(undefined8 *)(param_2 + 0xe);
    uVar4 = *(undefined8 *)(param_2 + 0xc);
    uVar8 = *(undefined8 *)(param_2 + 6);
    uVar7 = *(undefined8 *)puVar3;
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 8) = uVar6;
    *(undefined8 *)(param_1 + 0xe) = uVar5;
    *(undefined8 *)(param_1 + 0xc) = uVar4;
    *(undefined8 *)(param_1 + 6) = uVar8;
    *(undefined8 *)puVar1 = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0x16);
    uVar6 = *(undefined8 *)(param_2 + 0x14);
    uVar5 = *(undefined8 *)(param_2 + 0x1a);
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    uVar9 = *(undefined8 *)(param_2 + 0x12);
    uVar8 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x1c) = *(undefined8 *)(param_2 + 0x1c);
    *(undefined8 *)(param_1 + 0x16) = uVar7;
    *(undefined8 *)(param_1 + 0x14) = uVar6;
    *(undefined8 *)(param_1 + 0x1a) = uVar5;
    *(undefined8 *)(param_1 + 0x18) = uVar4;
    *(undefined8 *)(param_1 + 0x12) = uVar9;
    *(undefined8 *)(param_1 + 0x10) = uVar8;
    break;
  case 8:
  case 0xf:
    uVar5 = *(undefined8 *)(param_2 + 6);
    uVar4 = *(undefined8 *)puVar3;
    *(undefined8 *)(param_1 + 8) = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 6) = uVar5;
    *(undefined8 *)puVar1 = uVar4;
    break;
  case 9:
    uVar7 = *(undefined8 *)(param_2 + 6);
    uVar6 = *(undefined8 *)puVar3;
    uVar5 = *(undefined8 *)(param_2 + 10);
    uVar4 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
    goto LAB_01035284;
  case 0xb:
    uVar7 = *(undefined8 *)(param_2 + 6);
    uVar6 = *(undefined8 *)puVar3;
    uVar5 = *(undefined8 *)(param_2 + 10);
    uVar4 = *(undefined8 *)(param_2 + 8);
LAB_01035284:
    *(undefined8 *)(param_1 + 6) = uVar7;
    *(undefined8 *)puVar1 = uVar6;
    *(undefined8 *)(param_1 + 10) = uVar5;
    *(undefined8 *)(param_1 + 8) = uVar4;
    break;
  case 0xc:
    uVar6 = *(undefined8 *)(param_2 + 8);
    uVar5 = *(undefined8 *)(param_2 + 0xe);
    uVar4 = *(undefined8 *)(param_2 + 0xc);
    uVar8 = *(undefined8 *)(param_2 + 6);
    uVar7 = *(undefined8 *)puVar3;
    *(undefined8 *)(param_1 + 10) = *(undefined8 *)(param_2 + 10);
    *(undefined8 *)(param_1 + 8) = uVar6;
    *(undefined8 *)(param_1 + 0xe) = uVar5;
    *(undefined8 *)(param_1 + 0xc) = uVar4;
    *(undefined8 *)(param_1 + 6) = uVar8;
    *(undefined8 *)puVar1 = uVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x18);
    uVar5 = *(undefined8 *)(param_2 + 0x1e);
    uVar4 = *(undefined8 *)(param_2 + 0x1c);
    uVar10 = *(undefined8 *)(param_2 + 0x12);
    uVar9 = *(undefined8 *)(param_2 + 0x10);
    uVar8 = *(undefined8 *)(param_2 + 0x16);
    uVar7 = *(undefined8 *)(param_2 + 0x14);
    *(undefined8 *)(param_1 + 0x1a) = *(undefined8 *)(param_2 + 0x1a);
    *(undefined8 *)(param_1 + 0x18) = uVar6;
    *(undefined8 *)(param_1 + 0x1e) = uVar5;
    *(undefined8 *)(param_1 + 0x1c) = uVar4;
    *(undefined8 *)(param_1 + 0x12) = uVar10;
    *(undefined8 *)(param_1 + 0x10) = uVar9;
    *(undefined8 *)(param_1 + 0x16) = uVar8;
    *(undefined8 *)(param_1 + 0x14) = uVar7;
    break;
  case 0xd:
    uVar6 = *(undefined8 *)puVar3;
    uVar5 = *(undefined8 *)(param_2 + 10);
    uVar4 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)puVar1 = uVar6;
    *(undefined8 *)(param_1 + 10) = uVar5;
    *(undefined8 *)(param_1 + 8) = uVar4;
    uVar6 = *(undefined8 *)(param_2 + 0x14);
    uVar5 = *(undefined8 *)(param_2 + 0x1a);
    uVar4 = *(undefined8 *)(param_2 + 0x18);
    uVar10 = *(undefined8 *)(param_2 + 0xe);
    uVar9 = *(undefined8 *)(param_2 + 0xc);
    uVar8 = *(undefined8 *)(param_2 + 0x12);
    uVar7 = *(undefined8 *)(param_2 + 0x10);
    *(undefined8 *)(param_1 + 0x16) = *(undefined8 *)(param_2 + 0x16);
    *(undefined8 *)(param_1 + 0x14) = uVar6;
    *(undefined8 *)(param_1 + 0x1a) = uVar5;
    *(undefined8 *)(param_1 + 0x18) = uVar4;
    *(undefined8 *)(param_1 + 0xe) = uVar10;
    *(undefined8 *)(param_1 + 0xc) = uVar9;
    *(undefined8 *)(param_1 + 0x12) = uVar8;
    *(undefined8 *)(param_1 + 0x10) = uVar7;
    break;
  case 0xe:
    uVar4 = *(undefined8 *)puVar3;
    *(undefined8 *)(param_1 + 6) = *(undefined8 *)(param_2 + 6);
    *(undefined8 *)puVar1 = uVar4;
    uVar6 = *(undefined8 *)(param_2 + 0x10);
    uVar5 = *(undefined8 *)(param_2 + 0x16);
    uVar4 = *(undefined8 *)(param_2 + 0x14);
    uVar10 = *(undefined8 *)(param_2 + 10);
    uVar9 = *(undefined8 *)(param_2 + 8);
    uVar8 = *(undefined8 *)(param_2 + 0xe);
    uVar7 = *(undefined8 *)(param_2 + 0xc);
    *(undefined8 *)(param_1 + 0x12) = *(undefined8 *)(param_2 + 0x12);
    *(undefined8 *)(param_1 + 0x10) = uVar6;
    *(undefined8 *)(param_1 + 0x16) = uVar5;
    *(undefined8 *)(param_1 + 0x14) = uVar4;
    *(undefined8 *)(param_1 + 10) = uVar10;
    *(undefined8 *)(param_1 + 8) = uVar9;
    *(undefined8 *)(param_1 + 0xe) = uVar8;
    *(undefined8 *)(param_1 + 0xc) = uVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x20);
    uVar5 = *(undefined8 *)(param_2 + 0x26);
    uVar4 = *(undefined8 *)(param_2 + 0x24);
    uVar10 = *(undefined8 *)(param_2 + 0x1a);
    uVar9 = *(undefined8 *)(param_2 + 0x18);
    uVar8 = *(undefined8 *)(param_2 + 0x1e);
    uVar7 = *(undefined8 *)(param_2 + 0x1c);
    *(undefined8 *)(param_1 + 0x22) = *(undefined8 *)(param_2 + 0x22);
    *(undefined8 *)(param_1 + 0x20) = uVar6;
    *(undefined8 *)(param_1 + 0x26) = uVar5;
    *(undefined8 *)(param_1 + 0x24) = uVar4;
    *(undefined8 *)(param_1 + 0x1a) = uVar10;
    *(undefined8 *)(param_1 + 0x18) = uVar9;
    *(undefined8 *)(param_1 + 0x1e) = uVar8;
    *(undefined8 *)(param_1 + 0x1c) = uVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x30);
    uVar5 = *(undefined8 *)(param_2 + 0x36);
    uVar4 = *(undefined8 *)(param_2 + 0x34);
    uVar10 = *(undefined8 *)(param_2 + 0x2a);
    uVar9 = *(undefined8 *)(param_2 + 0x28);
    uVar8 = *(undefined8 *)(param_2 + 0x2e);
    uVar7 = *(undefined8 *)(param_2 + 0x2c);
    *(undefined8 *)(param_1 + 0x32) = *(undefined8 *)(param_2 + 0x32);
    *(undefined8 *)(param_1 + 0x30) = uVar6;
    *(undefined8 *)(param_1 + 0x36) = uVar5;
    *(undefined8 *)(param_1 + 0x34) = uVar4;
    *(undefined8 *)(param_1 + 0x2a) = uVar10;
    *(undefined8 *)(param_1 + 0x28) = uVar9;
    *(undefined8 *)(param_1 + 0x2e) = uVar8;
    *(undefined8 *)(param_1 + 0x2c) = uVar7;
    break;
  case 0x10:
    uVar6 = *(undefined8 *)(param_2 + 0xc);
    uVar5 = *(undefined8 *)(param_2 + 0x12);
    uVar4 = *(undefined8 *)(param_2 + 0x10);
    uVar10 = *(undefined8 *)(param_2 + 6);
    uVar9 = *(undefined8 *)puVar3;
    uVar8 = *(undefined8 *)(param_2 + 10);
    uVar7 = *(undefined8 *)(param_2 + 8);
    *(undefined8 *)(param_1 + 0xe) = *(undefined8 *)(param_2 + 0xe);
    *(undefined8 *)(param_1 + 0xc) = uVar6;
    *(undefined8 *)(param_1 + 0x12) = uVar5;
    *(undefined8 *)(param_1 + 0x10) = uVar4;
    *(undefined8 *)(param_1 + 6) = uVar10;
    *(undefined8 *)puVar1 = uVar9;
    *(undefined8 *)(param_1 + 10) = uVar8;
    *(undefined8 *)(param_1 + 8) = uVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x1c);
    uVar5 = *(undefined8 *)(param_2 + 0x22);
    uVar4 = *(undefined8 *)(param_2 + 0x20);
    uVar10 = *(undefined8 *)(param_2 + 0x16);
    uVar9 = *(undefined8 *)(param_2 + 0x14);
    uVar8 = *(undefined8 *)(param_2 + 0x1a);
    uVar7 = *(undefined8 *)(param_2 + 0x18);
    *(undefined8 *)(param_1 + 0x1e) = *(undefined8 *)(param_2 + 0x1e);
    *(undefined8 *)(param_1 + 0x1c) = uVar6;
    *(undefined8 *)(param_1 + 0x22) = uVar5;
    *(undefined8 *)(param_1 + 0x20) = uVar4;
    *(undefined8 *)(param_1 + 0x16) = uVar10;
    *(undefined8 *)(param_1 + 0x14) = uVar9;
    *(undefined8 *)(param_1 + 0x1a) = uVar8;
    *(undefined8 *)(param_1 + 0x18) = uVar7;
    uVar6 = *(undefined8 *)(param_2 + 0x2c);
    uVar5 = *(undefined8 *)(param_2 + 0x32);
    uVar4 = *(undefined8 *)(param_2 + 0x30);
    uVar10 = *(undefined8 *)(param_2 + 0x26);
    uVar9 = *(undefined8 *)(param_2 + 0x24);
    uVar8 = *(undefined8 *)(param_2 + 0x2a);
    uVar7 = *(undefined8 *)(param_2 + 0x28);
    *(undefined8 *)(param_1 + 0x2e) = *(undefined8 *)(param_2 + 0x2e);
    *(undefined8 *)(param_1 + 0x2c) = uVar6;
    *(undefined8 *)(param_1 + 0x32) = uVar5;
    *(undefined8 *)(param_1 + 0x30) = uVar4;
    *(undefined8 *)(param_1 + 0x26) = uVar10;
    *(undefined8 *)(param_1 + 0x24) = uVar9;
    *(undefined8 *)(param_1 + 0x2a) = uVar8;
    *(undefined8 *)(param_1 + 0x28) = uVar7;
    uVar7 = *(undefined8 *)(param_2 + 0x3a);
    uVar6 = *(undefined8 *)(param_2 + 0x38);
    uVar5 = *(undefined8 *)(param_2 + 0x3e);
    uVar4 = *(undefined8 *)(param_2 + 0x3c);
    uVar9 = *(undefined8 *)(param_2 + 0x36);
    uVar8 = *(undefined8 *)(param_2 + 0x34);
    *(undefined8 *)(param_1 + 0x40) = *(undefined8 *)(param_2 + 0x40);
    *(undefined8 *)(param_1 + 0x3a) = uVar7;
    *(undefined8 *)(param_1 + 0x38) = uVar6;
    *(undefined8 *)(param_1 + 0x3e) = uVar5;
    *(undefined8 *)(param_1 + 0x3c) = uVar4;
    *(undefined8 *)(param_1 + 0x36) = uVar9;
    *(undefined8 *)(param_1 + 0x34) = uVar8;
    break;
  case 0x11:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  case 0x12:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  case 0x13:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888();
  }
  uVar2 = *param_2;
  *(undefined1 *)(param_1 + 0x44) = 1;
  *param_1 = uVar2 ^ (int)uVar2 >> 0x1f;
  return;
}


// ==== 01035394  FUN_01035394  size=348

void FUN_01035394(undefined4 *param_1,byte *param_2)

{
  size_t sVar1;
  ulong uVar2;
  byte *__s1;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  int iVar8;
  undefined4 uVar9;
  byte local_78;
  char local_77 [8];
  char acStack_6f [6];
  char cStack_69;
  char cStack_68;
  char acStack_67 [6];
  undefined1 uStack_61;
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined1 uStack_58;
  undefined7 uStack_57;
  undefined8 uStack_50;
  long local_38;
  
  lVar3 = tpidr_el0;
  local_38 = *(long *)(lVar3 + 0x28);
  uVar2 = *(ulong *)(param_2 + 8);
  __s1 = *(byte **)(param_2 + 0x10);
  if ((*param_2 & 1) == 0) {
    __s1 = param_2 + 1;
    uVar2 = (ulong)(*param_2 >> 1);
  }
  sVar1 = uVar2;
  if (6 < uVar2) {
    sVar1 = 7;
  }
  if (sVar1 == 0) {
    if (uVar2 != 7) goto LAB_01035408;
LAB_010353f8:
    uVar9 = 0;
  }
  else {
    iVar8 = memcmp(__s1,"Rolling",sVar1);
    if ((uVar2 == 7) && (iVar8 == 0)) goto LAB_010353f8;
LAB_01035408:
    sVar1 = uVar2;
    if (5 < uVar2) {
      sVar1 = 6;
    }
    if (sVar1 == 0) {
      if (uVar2 != 6) goto LAB_01035470;
    }
    else {
      iVar8 = memcmp(__s1,"Global",sVar1);
      if ((uVar2 != 6) || (iVar8 != 0)) {
LAB_01035470:
        local_78 = 0x2c;
        acStack_6f[0] = s_enumFromString_invalid_003a72e5[8];
        acStack_6f[1] = s_enumFromString_invalid_003a72e5[9];
        acStack_6f[2] = s_enumFromString_invalid_003a72e5[10];
        acStack_6f[3] = s_enumFromString_invalid_003a72e5[0xb];
        acStack_6f[4] = s_enumFromString_invalid_003a72e5[0xc];
        acStack_6f[5] = s_enumFromString_invalid_003a72e5[0xd];
        local_77[0] = s_enumFromString_invalid_003a72e5[0];
        local_77[1] = s_enumFromString_invalid_003a72e5[1];
        local_77[2] = s_enumFromString_invalid_003a72e5[2];
        local_77[3] = s_enumFromString_invalid_003a72e5[3];
        local_77[4] = s_enumFromString_invalid_003a72e5[4];
        local_77[5] = s_enumFromString_invalid_003a72e5[5];
        local_77[6] = s_enumFromString_invalid_003a72e5[6];
        local_77[7] = s_enumFromString_invalid_003a72e5[7];
        cStack_69 = (char)s_enumFromString_invalid_003a72e5._14_2_;
        cStack_68 = SUB21(s_enumFromString_invalid_003a72e5._14_2_,1);
        acStack_67[0] = s_enumFromString_invalid_003a72e5[0x10];
        acStack_67[1] = s_enumFromString_invalid_003a72e5[0x11];
        acStack_67[2] = s_enumFromString_invalid_003a72e5[0x12];
        acStack_67[3] = s_enumFromString_invalid_003a72e5[0x13];
        acStack_67[4] = s_enumFromString_invalid_003a72e5[0x14];
        acStack_67[5] = s_enumFromString_invalid_003a72e5[0x15];
        uStack_61 = 0;
                    /* try { // try from 01035494 to 0103549f has its CatchHandler @ 010354f0 */
        FUN_014ca77c(&local_60,&local_78);
        uVar7 = uStack_50;
        uVar6 = uStack_58;
        uVar4 = CONCAT71(uStack_57,uStack_58);
        uStack_58 = 0;
        uStack_57 = 0;
        uStack_50 = 0;
        uVar5 = CONCAT17(uVar6,uStack_5f);
        *(undefined1 *)param_1 = local_60;
        *(undefined8 *)(param_1 + 2) = uVar4;
        *(undefined8 *)(param_1 + 4) = uVar7;
        local_60 = 0;
        uStack_5f = 0;
        *(undefined8 *)((long)param_1 + 1) = uVar5;
        *(undefined1 *)(param_1 + 6) = 2;
        if ((local_78 & 1) != 0) {
          free((void *)CONCAT17(uStack_61,CONCAT61(acStack_67,cStack_68)));
        }
        goto LAB_01035444;
      }
    }
    uVar9 = 1;
  }
  *param_1 = uVar9;
  *(undefined1 *)(param_1 + 6) = 1;
LAB_01035444:
  if (*(long *)(lVar3 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0103550c  FUN_0103550c  size=368

void FUN_0103550c(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  if (*(char *)(param_2 + 3) == '\x02') {
    if ((char)param_1[6] == '\x01') {
      uVar1 = *param_1;
                    /* try { // try from 01035614 to 01035623 has its CatchHandler @ 0103567c */
      FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,param_1 + 2,param_5,param_6,0,0);
    }
    else if ((char)param_1[6] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
      uVar3 = param_2[1];
      uVar2 = *param_2;
      *(undefined8 *)(param_1 + 4) = param_2[2];
      *(undefined8 *)(param_1 + 2) = uVar3;
      *(undefined8 *)param_1 = uVar2;
      *(undefined2 *)param_2 = 0;
      return;
    }
    *(undefined1 *)(param_1 + 6) = 0;
    uVar3 = param_2[1];
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + 4) = param_2[2];
    *(undefined8 *)(param_1 + 2) = uVar3;
    *(undefined8 *)param_1 = uVar2;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    *(undefined1 *)(param_1 + 6) = 2;
    return;
  }
  if (*(char *)(param_2 + 3) == '\x01') {
    if ((char)param_1[6] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
    }
    else if ((char)param_1[6] == '\x01') {
      FUN_00f52b34(param_1,param_2);
      return;
    }
    *param_1 = 1;
    *(undefined1 *)(param_1 + 6) = 1;
    return;
  }
  if ((char)param_1[6] == '\x02') {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 4));
    }
  }
  else if ((char)param_1[6] == '\x01') {
    uVar1 = *param_1;
                    /* try { // try from 010355c8 to 010355d7 has its CatchHandler @ 01035680 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 2,param_5,param_6,0,0);
  }
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}


// ==== 01035684  FUN_01035684  size=380

void FUN_01035684(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  if (*(char *)(param_2 + 3) == '\x02') {
    if ((char)param_1[6] == '\x01') {
      uVar1 = *param_1;
                    /* try { // try from 01035798 to 010357a7 has its CatchHandler @ 01035800 */
      FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,param_1 + 2,param_5,param_6,0,0);
    }
    else if ((char)param_1[6] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
      uVar3 = param_2[1];
      uVar2 = *param_2;
      *(undefined8 *)(param_1 + 4) = param_2[2];
      *(undefined8 *)(param_1 + 2) = uVar3;
      *(undefined8 *)param_1 = uVar2;
      *(undefined2 *)param_2 = 0;
      return;
    }
    *(undefined1 *)(param_1 + 6) = 0;
    uVar3 = param_2[1];
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + 4) = param_2[2];
    *(undefined8 *)(param_1 + 2) = uVar3;
    *(undefined8 *)param_1 = uVar2;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    *(undefined1 *)(param_1 + 6) = 2;
    return;
  }
  if (*(char *)(param_2 + 3) == '\x01') {
    if ((char)param_1[6] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
    }
    else if ((char)param_1[6] == '\x01') {
      FUN_00f529bc(param_1,param_2);
      return;
    }
    *(undefined1 *)(param_1 + 6) = 0;
    uVar2 = *param_2;
    *param_1 = 0;
    *(undefined1 *)(param_1 + 6) = 1;
    *(undefined8 *)(param_1 + 2) = uVar2;
    return;
  }
  if ((char)param_1[6] == '\x02') {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 4));
    }
  }
  else if ((char)param_1[6] == '\x01') {
    uVar1 = *param_1;
                    /* try { // try from 01035740 to 0103574f has its CatchHandler @ 01035804 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 2,param_5,param_6,0,0);
  }
  *(undefined1 *)(param_1 + 6) = 0;
  return;
}


// ==== 01035808  FUN_01035808  size=280

void FUN_01035808(undefined4 *param_1,byte *param_2)

{
  ulong uVar1;
  size_t __n;
  byte bVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 uVar6;
  undefined8 uVar7;
  int iVar8;
  byte *__s1;
  byte local_68;
  char local_67 [8];
  char acStack_5f [6];
  char cStack_59;
  char cStack_58;
  char acStack_57 [6];
  undefined1 uStack_51;
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined1 uStack_48;
  undefined7 uStack_47;
  undefined8 uStack_40;
  long local_28;
  
  lVar3 = tpidr_el0;
  local_28 = *(long *)(lVar3 + 0x28);
  bVar2 = *param_2;
  uVar1 = (ulong)(bVar2 >> 1);
  if ((bVar2 & 1) != 0) {
    uVar1 = *(ulong *)(param_2 + 8);
  }
  __n = uVar1;
  if (7 < uVar1) {
    __n = 8;
  }
  if (__n == 0) {
    if (uVar1 != 8) goto LAB_01035884;
  }
  else {
    __s1 = *(byte **)(param_2 + 0x10);
    if ((bVar2 & 1) == 0) {
      __s1 = param_2 + 1;
    }
    iVar8 = memcmp(__s1,"Circular",__n);
    if ((uVar1 != 8) || (iVar8 != 0)) {
LAB_01035884:
      local_68 = 0x2c;
      acStack_5f[0] = s_enumFromString_invalid_003a72e5[8];
      acStack_5f[1] = s_enumFromString_invalid_003a72e5[9];
      acStack_5f[2] = s_enumFromString_invalid_003a72e5[10];
      acStack_5f[3] = s_enumFromString_invalid_003a72e5[0xb];
      acStack_5f[4] = s_enumFromString_invalid_003a72e5[0xc];
      acStack_5f[5] = s_enumFromString_invalid_003a72e5[0xd];
      local_67[0] = s_enumFromString_invalid_003a72e5[0];
      local_67[1] = s_enumFromString_invalid_003a72e5[1];
      local_67[2] = s_enumFromString_invalid_003a72e5[2];
      local_67[3] = s_enumFromString_invalid_003a72e5[3];
      local_67[4] = s_enumFromString_invalid_003a72e5[4];
      local_67[5] = s_enumFromString_invalid_003a72e5[5];
      local_67[6] = s_enumFromString_invalid_003a72e5[6];
      local_67[7] = s_enumFromString_invalid_003a72e5[7];
      cStack_59 = (char)s_enumFromString_invalid_003a72e5._14_2_;
      cStack_58 = SUB21(s_enumFromString_invalid_003a72e5._14_2_,1);
      acStack_57[0] = s_enumFromString_invalid_003a72e5[0x10];
      acStack_57[1] = s_enumFromString_invalid_003a72e5[0x11];
      acStack_57[2] = s_enumFromString_invalid_003a72e5[0x12];
      acStack_57[3] = s_enumFromString_invalid_003a72e5[0x13];
      acStack_57[4] = s_enumFromString_invalid_003a72e5[0x14];
      acStack_57[5] = s_enumFromString_invalid_003a72e5[0x15];
      uStack_51 = 0;
                    /* try { // try from 010358a8 to 010358b3 has its CatchHandler @ 01035920 */
      FUN_014ca77c(&local_50,&local_68);
      uVar7 = uStack_40;
      uVar6 = uStack_48;
      uVar4 = CONCAT71(uStack_47,uStack_48);
      uStack_48 = 0;
      uStack_47 = 0;
      uStack_40 = 0;
      uVar5 = CONCAT17(uVar6,uStack_4f);
      *(undefined1 *)param_1 = local_50;
      *(undefined8 *)(param_1 + 2) = uVar4;
      *(undefined8 *)(param_1 + 4) = uVar7;
      local_50 = 0;
      uStack_4f = 0;
      *(undefined8 *)((long)param_1 + 1) = uVar5;
      *(undefined1 *)(param_1 + 6) = 2;
      if ((local_68 & 1) != 0) {
        free((void *)CONCAT17(uStack_51,CONCAT61(acStack_57,cStack_58)));
      }
      goto LAB_010358fc;
    }
  }
  *param_1 = 0;
  *(undefined1 *)(param_1 + 6) = 1;
LAB_010358fc:
  if (*(long *)(lVar3 + 0x28) == local_28) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 0103593c  FUN_0103593c  size=388

void FUN_0103593c(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined1 auStack_28 [8];
  undefined1 auStack_18 [8];
  
  if (*(char *)(param_2 + 4) == '\x02') {
    if ((char)param_1[0xc] == '\x01') {
      uVar1 = *param_1;
                    /* try { // try from 01035a58 to 01035a67 has its CatchHandler @ 01035ac0 */
      FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_28,param_1 + 4,param_5,param_6,0,0);
    }
    else if ((char)param_1[0xc] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
      uVar3 = param_2[1];
      uVar2 = *param_2;
      *(undefined8 *)(param_1 + 4) = param_2[2];
      *(undefined8 *)(param_1 + 2) = uVar3;
      *(undefined8 *)param_1 = uVar2;
      *(undefined2 *)param_2 = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0xc) = 0;
    uVar3 = param_2[1];
    uVar2 = *param_2;
    *(undefined8 *)(param_1 + 4) = param_2[2];
    *(undefined8 *)(param_1 + 2) = uVar3;
    *(undefined8 *)param_1 = uVar2;
    param_2[1] = 0;
    param_2[2] = 0;
    *param_2 = 0;
    *(undefined1 *)(param_1 + 0xc) = 2;
    return;
  }
  if (*(char *)(param_2 + 4) == '\x01') {
    if ((char)param_1[0xc] == '\x02') {
      if ((*param_1 & 1) != 0) {
        free(*(void **)(param_1 + 4));
      }
    }
    else if ((char)param_1[0xc] == '\x01') {
      FUN_01035ac8(param_1,param_2);
      return;
    }
    *(undefined1 *)(param_1 + 0xc) = 0;
    *(undefined8 *)(param_1 + 4) = *param_2;
    uVar3 = param_2[3];
    uVar2 = param_2[2];
    *param_1 = 1;
    *(undefined1 *)(param_1 + 0xc) = 1;
    *(undefined8 *)(param_1 + 10) = uVar3;
    *(undefined8 *)(param_1 + 8) = uVar2;
    return;
  }
  if ((char)param_1[0xc] == '\x02') {
    if ((*param_1 & 1) != 0) {
      free(*(void **)(param_1 + 4));
    }
  }
  else if ((char)param_1[0xc] == '\x01') {
    uVar1 = *param_1;
                    /* try { // try from 010359f8 to 01035a07 has its CatchHandler @ 01035ac4 */
    FUN_00f50ce0(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,auStack_18,param_1 + 4,param_5,param_6,0,0);
  }
  *(undefined1 *)(param_1 + 0xc) = 0;
  return;
}


// ==== 01035ac8  FUN_01035ac8  size=268

void FUN_01035ac8(uint *param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  long lVar2;
  ulong uVar3;
  undefined8 *local_90 [2];
  uint *local_80;
  undefined4 local_78;
  undefined1 *local_70 [2];
  undefined8 local_60 [2];
  undefined8 local_50;
  undefined8 uStack_48;
  long local_38;
  
  local_70[0] = (undefined1 *)local_90;
  lVar2 = tpidr_el0;
  local_38 = *(long *)(lVar2 + 0x28);
  uVar1 = *param_1;
  local_90[0] = param_2;
  uVar3 = FUN_01035c04(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,local_70,param_1 + 4,param_5,param_6,0,0);
  if ((uVar3 & 1) == 0) {
    local_60[0] = *param_2;
    uStack_48 = param_2[3];
    local_50 = param_2[2];
    local_70[0] = (undefined1 *)CONCAT44(local_70[0]._4_4_,1);
    if (*param_1 == 1) {
                    /* try { // try from 01035b4c to 01035b8f has its CatchHandler @ 01035bd8 */
      local_80 = (uint *)local_60;
      FUN_00f51920(1,1,&local_80,param_1 + 4,param_5,param_6,0,0);
    }
    else {
      local_78 = 1;
      local_80 = param_1;
      FUN_00f51970(1,1,&local_80,local_60,param_5,param_6,0,0);
    }
                    /* try { // try from 01035b98 to 01035bab has its CatchHandler @ 01035bd4 */
    FUN_00f50ce0((ulong)local_70[0] & 0xffffffff,(uint)local_70[0] ^ (int)(uint)local_70[0] >> 0x1f,
                 &local_80,local_60,param_5,param_6,0,0);
  }
  if (*(long *)(lVar2 + 0x28) == local_38) {
    return;
  }
                    /* WARNING: Subroutine does not return */
  __stack_chk_fail();
}


// ==== 01035c04  FUN_01035c04  size=92

undefined8
FUN_01035c04(undefined8 param_1,undefined4 param_2,undefined8 *param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  uVar1 = 0;
  switch(param_2) {
  case 0:
    goto switchD_01035c2c_caseD_0;
  case 1:
    uVar5 = param_4[3];
    uVar4 = param_4[2];
    uVar1 = 1;
    puVar2 = *(undefined8 **)*param_3;
    *param_4 = *puVar2;
    uVar3 = puVar2[2];
    param_4[3] = puVar2[3];
    param_4[2] = uVar3;
    puVar2[3] = uVar5;
    puVar2[2] = uVar4;
switchD_01035c2c_caseD_0:
    return uVar1;
  default:
                    /* WARNING: Subroutine does not return */
    FUN_00f50888(0);
  }
}


// ==== 01035c60  FUN_01035c60  size=212

void FUN_01035c60(uint *param_1,uint *param_2,undefined8 param_3,undefined8 param_4,
                 undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  uint uVar2;
  char cVar3;
  uint *local_20;
  uint local_18;
  
  if (param_1 != param_2) {
    if ((char)param_2[0x44] == '\0') {
      if ((char)param_1[0x44] != '\0') {
        *(undefined1 *)(param_1 + 0x44) = 0;
        FUN_00f50a84();
        return;
      }
    }
    else {
      if ((char)param_1[0x44] == '\0') {
        FUN_01035188(param_1,param_2);
        cVar3 = (char)param_2[0x44];
      }
      else {
        uVar1 = *param_1;
        uVar2 = *param_2;
        if (uVar1 == uVar2) {
          local_20 = param_2 + 4;
                    /* try { // try from 01035ca4 to 01035d2f has its CatchHandler @ 01035d34 */
          FUN_00f50e5c(uVar1,uVar1 ^ (int)uVar1 >> 0x1f,&local_20,param_1 + 4,param_5,param_6,0,0);
        }
        else {
          local_18 = uVar2 ^ (int)uVar2 >> 0x1f;
          local_20 = param_1;
          FUN_00f51408(uVar2,local_18,&local_20,param_2 + 4,param_5,param_6,0,0);
        }
        cVar3 = (char)param_2[0x44];
      }
      if (cVar3 != '\0') {
        *(undefined1 *)(param_2 + 0x44) = 0;
        FUN_00f50a84(param_2);
        return;
      }
    }
  }
  return;
}


// ==== 01035d38  FUN_01035d38  size=544

void FUN_01035d38(ulong *param_1,long param_2)

{
  long lVar1;
  bool bVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  void *pvVar6;
  ulong uVar7;
  ulong uVar8;
  ulong uVar9;
  char *pcVar10;
  byte local_f0 [16];
  undefined2 local_e0;
  undefined1 uStack_de;
  undefined5 uStack_dd;
  undefined8 local_d8;
  undefined8 local_d0;
  ulong local_c8;
  ulong local_c0;
  ulong uStack_b8;
  void *local_b0;
  ulong local_a0;
  ulong uStack_98;
  void *local_90;
  char local_88;
  ulong local_80;
  undefined7 local_78;
  undefined1 uStack_71;
  undefined7 uStack_70;
  long local_68;
  
  lVar1 = tpidr_el0;
  local_68 = *(long *)(lVar1 + 0x28);
  local_80 = 0;
  if (**(int **)(param_2 + 0x10) == 1) {
    uVar9 = 0;
    pcVar10 = (char *)((ulong)local_f0 | 1);
    do {
                    /* try { // try from 01035da4 to 01035da7 has its CatchHandler @ 01035fc8 */
      uVar7 = FUN_0147e1a0();
      if (uVar7 <= uVar9) {
        *(undefined1 *)(param_1 + 3) = 1;
        *param_1 = local_80;
LAB_01035f20:
        if (*(long *)(lVar1 + 0x28) == local_68) {
          return;
        }
LAB_01035f54:
                    /* WARNING: Subroutine does not return */
        __stack_chk_fail();
      }
      FUN_01434bd4(&local_a0,param_2,uVar9);
      pvVar6 = local_90;
      uVar8 = uStack_98;
      uVar7 = local_a0;
      if (local_88 == '\x01') {
        local_a0 = 0;
        uStack_98 = 0;
        local_90 = (void *)0x0;
        uStack_b8 = uVar8;
        local_c0 = uVar7;
        local_b0 = pvVar6;
                    /* try { // try from 01035de4 to 01035def has its CatchHandler @ 01035fa4 */
        uVar7 = FUN_01036000(&local_80,&local_c0);
        uVar4 = s_enumFlagsFromJson_0038e93f._8_8_;
        uVar3 = s_enumFlagsFromJson_0038e93f._0_8_;
        if ((uVar7 & 1) == 0) {
          local_f0[0] = 0x22;
          pcVar10[0x10] = 'n';
          *(undefined8 *)(pcVar10 + 8) = uVar4;
          *(undefined8 *)pcVar10 = uVar3;
          uStack_de = 0;
                    /* try { // try from 01035e4c to 01035e57 has its CatchHandler @ 01035f58 */
          FUN_014ca77c(&local_d8,local_f0);
          uVar7 = local_c8;
          uVar8 = *(ulong *)((long)((ulong)&local_d8 | 1) + 7);
          uVar5 = (undefined1)local_d8;
          local_d8 = 0;
          local_78 = (undefined7)*(undefined8 *)((ulong)&local_d8 | 1);
          uStack_71 = (undefined1)uVar8;
          uStack_70 = (undefined7)(uVar8 >> 8);
          *(undefined1 *)param_1 = uVar5;
          *(ulong *)((long)param_1 + 1) = CONCAT17(uStack_71,local_78);
          local_d0 = 0;
          local_c8 = 0;
          param_1[1] = uVar8;
          param_1[2] = uVar7;
          *(undefined1 *)(param_1 + 3) = 2;
          if ((local_f0[0] & 1) != 0) {
            free((void *)CONCAT53(uStack_dd,CONCAT12(uStack_de,local_e0)));
          }
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if ((local_c0 & 1) != 0) {
          free(local_b0);
        }
      }
      else {
        if (local_88 != '\x02') {
                    /* try { // try from 01035f50 to 01035f53 has its CatchHandler @ 01035fcc */
          FUN_00c5c824();
          goto LAB_01035f54;
        }
                    /* try { // try from 01035e0c to 01035e17 has its CatchHandler @ 01035f90 */
        FUN_01911874(&local_c0,&local_a0);
        bVar2 = true;
        *(undefined1 *)(param_1 + 3) = 2;
        param_1[2] = (ulong)local_b0;
        param_1[1] = uStack_b8;
        *param_1 = local_c0;
      }
      if (((local_88 == '\x02') || (local_88 == '\x01')) && ((local_a0 & 1) != 0)) {
        free(local_90);
      }
      if (bVar2) goto LAB_01035f20;
      uVar9 = uVar9 + 1;
    } while (**(int **)(param_2 + 0x10) == 1);
  }
                    /* try { // try from 01035ef4 to 01035f0f has its CatchHandler @ 01035ffc */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"arrRef_.isArray()",&DAT_0040e0d9,0);
}


// ==== 01037994  FUN_01037994  size=128

void FUN_01037994(long *param_1)

{
  undefined *puVar1;
  void *pvVar2;
  
  puVar1 = PTR_DAT_019a3360;
  pvVar2 = (void *)param_1[0xb];
  param_1[0xb] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (pvVar2 != (void *)0x0) {
    FUN_0103fcd4(pvVar2);
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[10];
  param_1[10] = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_0103fcd4(pvVar2);
    free(pvVar2);
  }
  FUN_01910d74(param_1 + 5);
  if ((*(byte *)(param_1 + 2) & 1) == 0) {
    return;
  }
  free((void *)param_1[4]);
  return;
}


// ==== 01037a14  FUN_01037a14  size=124

void FUN_01037a14(long *param_1)

{
  undefined *puVar1;
  void *pvVar2;
  
  puVar1 = PTR_DAT_019a3360;
  pvVar2 = (void *)param_1[0xb];
  param_1[0xb] = 0;
  *param_1 = (long)(puVar1 + 0x10);
  if (pvVar2 != (void *)0x0) {
    FUN_0103fcd4(pvVar2);
    free(pvVar2);
  }
  pvVar2 = (void *)param_1[10];
  param_1[10] = 0;
  if (pvVar2 != (void *)0x0) {
    FUN_0103fcd4(pvVar2);
    free(pvVar2);
  }
  FUN_01910d74(param_1 + 5);
  if ((*(byte *)(param_1 + 2) & 1) != 0) {
    free((void *)param_1[4]);
  }
  free(param_1);
  return;
}


// ==== 01037a90  FUN_01037a90  size=640

void FUN_01037a90(long param_1,float *param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  FUN_01910b30(param_1 + 0x28);
  lVar1 = *(long *)(param_1 + 0x50);
  if (lVar1 != 0) {
    fVar2 = *param_2;
    if (0.0 <= fVar2) {
      fVar4 = *(float *)(lVar1 + 0xc) + 1.0;
      fVar3 = fVar2;
      if (fVar2 <= *(float *)(lVar1 + 0x10)) {
        fVar3 = *(float *)(lVar1 + 0x10);
      }
      *(float *)(lVar1 + 0xc) = fVar4;
      *(float *)(lVar1 + 0x10) = fVar3;
      *(float *)(lVar1 + 4) = 1.0 / fVar4 + (fVar2 - *(float *)(lVar1 + 4)) * *(float *)(lVar1 + 4);
    }
    if (-1 < (int)param_2[1]) {
      lVar1 = *(long *)(param_1 + 0x50);
      fVar3 = (float)(int)param_2[1];
      fVar4 = *(float *)(lVar1 + 0x20) + 1.0;
      fVar2 = fVar3;
      if (fVar3 <= *(float *)(lVar1 + 0x24)) {
        fVar2 = *(float *)(lVar1 + 0x24);
      }
      *(float *)(lVar1 + 0x20) = fVar4;
      *(float *)(lVar1 + 0x24) = fVar2;
      *(float *)(lVar1 + 0x18) =
           1.0 / fVar4 + (fVar3 - *(float *)(lVar1 + 0x18)) * *(float *)(lVar1 + 0x18);
    }
    if (-1 < (int)param_2[2]) {
      lVar1 = *(long *)(param_1 + 0x50);
      fVar3 = (float)(int)param_2[2];
      fVar4 = *(float *)(lVar1 + 0x34) + 1.0;
      fVar2 = fVar3;
      if (fVar3 <= *(float *)(lVar1 + 0x38)) {
        fVar2 = *(float *)(lVar1 + 0x38);
      }
      *(float *)(lVar1 + 0x34) = fVar4;
      *(float *)(lVar1 + 0x38) = fVar2;
      *(float *)(lVar1 + 0x2c) =
           1.0 / fVar4 + (fVar3 - *(float *)(lVar1 + 0x2c)) * *(float *)(lVar1 + 0x2c);
    }
    if (-1 < (int)param_2[3]) {
      lVar1 = *(long *)(param_1 + 0x50);
      fVar3 = (float)(int)param_2[3];
      fVar4 = *(float *)(lVar1 + 0x48) + 1.0;
      fVar2 = fVar3;
      if (fVar3 <= *(float *)(lVar1 + 0x4c)) {
        fVar2 = *(float *)(lVar1 + 0x4c);
      }
      *(float *)(lVar1 + 0x48) = fVar4;
      *(float *)(lVar1 + 0x4c) = fVar2;
      *(float *)(lVar1 + 0x40) =
           1.0 / fVar4 + (fVar3 - *(float *)(lVar1 + 0x40)) * *(float *)(lVar1 + 0x40);
    }
    fVar2 = param_2[4];
    if (0.0 <= fVar2) {
      lVar1 = *(long *)(param_1 + 0x50);
      fVar4 = *(float *)(lVar1 + 0x5c) + 1.0;
      fVar3 = fVar2;
      if (fVar2 <= *(float *)(lVar1 + 0x60)) {
        fVar3 = *(float *)(lVar1 + 0x60);
      }
      *(float *)(lVar1 + 0x5c) = fVar4;
      *(float *)(lVar1 + 0x60) = fVar3;
      *(float *)(lVar1 + 0x54) =
           1.0 / fVar4 + (fVar2 - *(float *)(lVar1 + 0x54)) * *(float *)(lVar1 + 0x54);
      fVar2 = param_2[5];
    }
    else {
      fVar2 = param_2[5];
    }
    if (0.0 <= fVar2) {
      lVar1 = *(long *)(param_1 + 0x50);
      fVar4 = *(float *)(lVar1 + 0x70) + 1.0;
      fVar3 = fVar2;
      if (fVar2 <= *(float *)(lVar1 + 0x74)) {
        fVar3 = *(float *)(lVar1 + 0x74);
      }
      *(float *)(lVar1 + 0x70) = fVar4;
      *(float *)(lVar1 + 0x74) = fVar3;
      *(float *)(lVar1 + 0x68) =
           1.0 / fVar4 + (fVar2 - *(float *)(lVar1 + 0x68)) * *(float *)(lVar1 + 0x68);
      fVar2 = param_2[6];
    }
    else {
      fVar2 = param_2[6];
    }
    if (-1 < (int)fVar2) {
      lVar1 = *(long *)(param_1 + 0x50);
      fVar3 = (float)(int)fVar2;
      fVar4 = *(float *)(lVar1 + 0x84) + 1.0;
      fVar2 = fVar3;
      if (fVar3 <= *(float *)(lVar1 + 0x88)) {
        fVar2 = *(float *)(lVar1 + 0x88);
      }
      *(float *)(lVar1 + 0x84) = fVar4;
      *(float *)(lVar1 + 0x88) = fVar2;
      *(float *)(lVar1 + 0x7c) =
           1.0 / fVar4 + (fVar3 - *(float *)(lVar1 + 0x7c)) * *(float *)(lVar1 + 0x7c);
    }
    if (-1 < (int)param_2[7]) {
      lVar1 = *(long *)(param_1 + 0x50);
      fVar3 = (float)(int)param_2[7];
      fVar4 = *(float *)(lVar1 + 0x98) + 1.0;
      fVar2 = fVar3;
      if (fVar3 <= *(float *)(lVar1 + 0x9c)) {
        fVar2 = *(float *)(lVar1 + 0x9c);
      }
      *(float *)(lVar1 + 0x98) = fVar4;
      *(float *)(lVar1 + 0x9c) = fVar2;
      *(float *)(lVar1 + 0x90) =
           1.0 / fVar4 + (fVar3 - *(float *)(lVar1 + 0x90)) * *(float *)(lVar1 + 0x90);
    }
    if (-1 < (int)param_2[8]) {
      lVar1 = *(long *)(param_1 + 0x50);
      fVar3 = (float)(int)param_2[8];
      fVar4 = *(float *)(lVar1 + 0xac) + 1.0;
      fVar2 = fVar3;
      if (fVar3 <= *(float *)(lVar1 + 0xb0)) {
        fVar2 = *(float *)(lVar1 + 0xb0);
      }
      *(float *)(lVar1 + 0xac) = fVar4;
      *(float *)(lVar1 + 0xb0) = fVar2;
      *(float *)(lVar1 + 0xa4) =
           1.0 / fVar4 + (fVar3 - *(float *)(lVar1 + 0xa4)) * *(float *)(lVar1 + 0xa4);
    }
    FUN_01910b6c(param_1 + 0x28);
    return;
  }
                    /* try { // try from 01037cf4 to 01037d0f has its CatchHandler @ 01037d10 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"data_",&DAT_0040e0d9,0);
}


// ==== 01037d24  FUN_01037d24  size=2180

void FUN_01037d24(long param_1,long param_2)

{
  int iVar1;
  int iVar2;
  long lVar3;
  long *plVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  FUN_01910b30(param_1 + 0x28);
  plVar4 = (long *)(param_1 + 0x50);
  lVar3 = *plVar4;
  if (lVar3 != 0) {
    if (-1 < *(int *)(param_2 + 0x18)) {
      fVar5 = (float)*(int *)(param_2 + 0x18);
      fVar7 = *(float *)(lVar3 + 0xc0) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0xc4)) {
        fVar6 = *(float *)(lVar3 + 0xc4);
      }
      *(float *)(lVar3 + 0xc0) = fVar7;
      *(float *)(lVar3 + 0xc4) = fVar6;
      *(float *)(lVar3 + 0xb8) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0xb8)) * *(float *)(lVar3 + 0xb8);
    }
    if (-1 < *(int *)(param_2 + 0x1c)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x1c);
      fVar7 = *(float *)(lVar3 + 0xd4) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0xd8)) {
        fVar6 = *(float *)(lVar3 + 0xd8);
      }
      *(float *)(lVar3 + 0xd4) = fVar7;
      *(float *)(lVar3 + 0xd8) = fVar6;
      *(float *)(lVar3 + 0xcc) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0xcc)) * *(float *)(lVar3 + 0xcc);
    }
    if (-1 < *(int *)(param_2 + 0x20)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x20);
      fVar7 = *(float *)(lVar3 + 0xe8) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0xec)) {
        fVar6 = *(float *)(lVar3 + 0xec);
      }
      *(float *)(lVar3 + 0xe8) = fVar7;
      *(float *)(lVar3 + 0xec) = fVar6;
      *(float *)(lVar3 + 0xe0) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0xe0)) * *(float *)(lVar3 + 0xe0);
    }
    if (-1 < *(int *)(param_2 + 0x24)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x24);
      fVar7 = *(float *)(lVar3 + 0xfc) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x100)) {
        fVar6 = *(float *)(lVar3 + 0x100);
      }
      *(float *)(lVar3 + 0xfc) = fVar7;
      *(float *)(lVar3 + 0x100) = fVar6;
      *(float *)(lVar3 + 0xf4) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0xf4)) * *(float *)(lVar3 + 0xf4);
    }
    if (-1 < *(int *)(param_2 + 0x28)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x28);
      fVar7 = *(float *)(lVar3 + 0x110) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x114)) {
        fVar6 = *(float *)(lVar3 + 0x114);
      }
      *(float *)(lVar3 + 0x114) = fVar6;
      *(float *)(lVar3 + 0x110) = fVar7;
      *(float *)(lVar3 + 0x108) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x108)) * *(float *)(lVar3 + 0x108);
    }
    iVar1 = *(int *)(*plVar4 + 0x118);
    iVar2 = *(int *)(param_2 + 0x2c);
    if (*(int *)(param_2 + 0x2c) <= iVar1) {
      iVar2 = iVar1;
    }
    *(int *)(*plVar4 + 0x118) = iVar2;
    iVar1 = *(int *)(*plVar4 + 0x11c);
    iVar2 = *(int *)(param_2 + 0x30);
    if (*(int *)(param_2 + 0x30) <= iVar1) {
      iVar2 = iVar1;
    }
    *(int *)(*plVar4 + 0x11c) = iVar2;
    if (-1 < *(int *)(param_2 + 0x34)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x34);
      fVar7 = *(float *)(lVar3 + 300) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x130)) {
        fVar6 = *(float *)(lVar3 + 0x130);
      }
      *(float *)(lVar3 + 0x130) = fVar6;
      *(float *)(lVar3 + 300) = fVar7;
      *(float *)(lVar3 + 0x124) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x124)) * *(float *)(lVar3 + 0x124);
    }
    if (-1 < *(int *)(param_2 + 0x38)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x38);
      fVar7 = *(float *)(lVar3 + 0x140) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x144)) {
        fVar6 = *(float *)(lVar3 + 0x144);
      }
      *(float *)(lVar3 + 0x144) = fVar6;
      *(float *)(lVar3 + 0x140) = fVar7;
      *(float *)(lVar3 + 0x138) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x138)) * *(float *)(lVar3 + 0x138);
    }
    if (-1 < *(int *)(param_2 + 0x3c)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x3c);
      fVar7 = *(float *)(lVar3 + 0x154) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x158)) {
        fVar6 = *(float *)(lVar3 + 0x158);
      }
      *(float *)(lVar3 + 0x158) = fVar6;
      *(float *)(lVar3 + 0x154) = fVar7;
      *(float *)(lVar3 + 0x14c) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x14c)) * *(float *)(lVar3 + 0x14c);
    }
    if (-1 < *(int *)(param_2 + 0x40)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x40);
      fVar7 = *(float *)(lVar3 + 0x168) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x16c)) {
        fVar6 = *(float *)(lVar3 + 0x16c);
      }
      *(float *)(lVar3 + 0x16c) = fVar6;
      *(float *)(lVar3 + 0x168) = fVar7;
      *(float *)(lVar3 + 0x160) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x160)) * *(float *)(lVar3 + 0x160);
    }
    if (-1 < *(int *)(param_2 + 0x44)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x44);
      fVar7 = *(float *)(lVar3 + 0x17c) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x180)) {
        fVar6 = *(float *)(lVar3 + 0x180);
      }
      *(float *)(lVar3 + 0x180) = fVar6;
      *(float *)(lVar3 + 0x17c) = fVar7;
      *(float *)(lVar3 + 0x174) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x174)) * *(float *)(lVar3 + 0x174);
    }
    if (-1 < *(int *)(param_2 + 0x48)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x48);
      fVar7 = *(float *)(lVar3 + 400) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x194)) {
        fVar6 = *(float *)(lVar3 + 0x194);
      }
      *(float *)(lVar3 + 0x194) = fVar6;
      *(float *)(lVar3 + 400) = fVar7;
      *(float *)(lVar3 + 0x188) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x188)) * *(float *)(lVar3 + 0x188);
    }
    fVar6 = *(float *)(param_2 + 0x4c);
    if (0.0 <= fVar6) {
      lVar3 = *plVar4;
      fVar7 = *(float *)(lVar3 + 0x1a4) + 1.0;
      fVar5 = fVar6;
      if (fVar6 <= *(float *)(lVar3 + 0x1a8)) {
        fVar5 = *(float *)(lVar3 + 0x1a8);
      }
      *(float *)(lVar3 + 0x1a8) = fVar5;
      *(float *)(lVar3 + 0x1a4) = fVar7;
      *(float *)(lVar3 + 0x19c) =
           1.0 / fVar7 + (fVar6 - *(float *)(lVar3 + 0x19c)) * *(float *)(lVar3 + 0x19c);
      fVar6 = *(float *)(param_2 + 0x50);
    }
    else {
      fVar6 = *(float *)(param_2 + 0x50);
    }
    if (0.0 <= fVar6) {
      lVar3 = *plVar4;
      fVar7 = *(float *)(lVar3 + 0x1b8) + 1.0;
      fVar5 = fVar6;
      if (fVar6 <= *(float *)(lVar3 + 0x1bc)) {
        fVar5 = *(float *)(lVar3 + 0x1bc);
      }
      *(float *)(lVar3 + 0x1bc) = fVar5;
      *(float *)(lVar3 + 0x1b8) = fVar7;
      *(float *)(lVar3 + 0x1b0) =
           1.0 / fVar7 + (fVar6 - *(float *)(lVar3 + 0x1b0)) * *(float *)(lVar3 + 0x1b0);
      fVar6 = *(float *)(param_2 + 0x54);
    }
    else {
      fVar6 = *(float *)(param_2 + 0x54);
    }
    if (0.0 <= fVar6) {
      lVar3 = *plVar4;
      fVar7 = *(float *)(lVar3 + 0x1cc) + 1.0;
      fVar5 = fVar6;
      if (fVar6 <= *(float *)(lVar3 + 0x1d0)) {
        fVar5 = *(float *)(lVar3 + 0x1d0);
      }
      *(float *)(lVar3 + 0x1d0) = fVar5;
      *(float *)(lVar3 + 0x1cc) = fVar7;
      *(float *)(lVar3 + 0x1c4) =
           1.0 / fVar7 + (fVar6 - *(float *)(lVar3 + 0x1c4)) * *(float *)(lVar3 + 0x1c4);
      fVar6 = *(float *)(param_2 + 0x58);
    }
    else {
      fVar6 = *(float *)(param_2 + 0x58);
    }
    if (0.0 <= fVar6) {
      lVar3 = *plVar4;
      fVar7 = *(float *)(lVar3 + 0x1e0) + 1.0;
      fVar5 = fVar6;
      if (fVar6 <= *(float *)(lVar3 + 0x1e4)) {
        fVar5 = *(float *)(lVar3 + 0x1e4);
      }
      *(float *)(lVar3 + 0x1e4) = fVar5;
      *(float *)(lVar3 + 0x1e0) = fVar7;
      *(float *)(lVar3 + 0x1d8) =
           1.0 / fVar7 + (fVar6 - *(float *)(lVar3 + 0x1d8)) * *(float *)(lVar3 + 0x1d8);
      iVar2 = *(int *)(param_2 + 0x5c);
    }
    else {
      iVar2 = *(int *)(param_2 + 0x5c);
    }
    if (-1 < iVar2) {
      lVar3 = *plVar4;
      fVar5 = (float)iVar2;
      fVar7 = *(float *)(lVar3 + 500) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x1f8)) {
        fVar6 = *(float *)(lVar3 + 0x1f8);
      }
      *(float *)(lVar3 + 0x1f8) = fVar6;
      *(float *)(lVar3 + 500) = fVar7;
      *(float *)(lVar3 + 0x1ec) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x1ec)) * *(float *)(lVar3 + 0x1ec);
    }
    if (-1 < *(int *)(param_2 + 0x60)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x60);
      fVar7 = *(float *)(lVar3 + 0x208) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x20c)) {
        fVar6 = *(float *)(lVar3 + 0x20c);
      }
      *(float *)(lVar3 + 0x20c) = fVar6;
      *(float *)(lVar3 + 0x208) = fVar7;
      *(float *)(lVar3 + 0x200) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x200)) * *(float *)(lVar3 + 0x200);
    }
    if (-1 < *(int *)(param_2 + 100)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 100);
      fVar7 = *(float *)(lVar3 + 0x21c) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x220)) {
        fVar6 = *(float *)(lVar3 + 0x220);
      }
      *(float *)(lVar3 + 0x220) = fVar6;
      *(float *)(lVar3 + 0x21c) = fVar7;
      *(float *)(lVar3 + 0x214) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x214)) * *(float *)(lVar3 + 0x214);
    }
    if (-1 < *(int *)(param_2 + 0x68)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x68);
      fVar7 = *(float *)(lVar3 + 0x230) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x234)) {
        fVar6 = *(float *)(lVar3 + 0x234);
      }
      *(float *)(lVar3 + 0x234) = fVar6;
      *(float *)(lVar3 + 0x230) = fVar7;
      *(float *)(lVar3 + 0x228) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x228)) * *(float *)(lVar3 + 0x228);
    }
    if (-1 < *(int *)(param_2 + 0x6c)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x6c);
      fVar7 = *(float *)(lVar3 + 0x244) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x248)) {
        fVar6 = *(float *)(lVar3 + 0x248);
      }
      *(float *)(lVar3 + 0x248) = fVar6;
      *(float *)(lVar3 + 0x244) = fVar7;
      *(float *)(lVar3 + 0x23c) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x23c)) * *(float *)(lVar3 + 0x23c);
    }
    if (-1 < *(int *)(param_2 + 0x70)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x70);
      fVar7 = *(float *)(lVar3 + 600) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x25c)) {
        fVar6 = *(float *)(lVar3 + 0x25c);
      }
      *(float *)(lVar3 + 0x25c) = fVar6;
      *(float *)(lVar3 + 600) = fVar7;
      *(float *)(lVar3 + 0x250) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x250)) * *(float *)(lVar3 + 0x250);
    }
    if (-1 < *(int *)(param_2 + 0x74)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x74);
      fVar7 = *(float *)(lVar3 + 0x26c) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x270)) {
        fVar6 = *(float *)(lVar3 + 0x270);
      }
      *(float *)(lVar3 + 0x270) = fVar6;
      *(float *)(lVar3 + 0x26c) = fVar7;
      *(float *)(lVar3 + 0x264) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x264)) * *(float *)(lVar3 + 0x264);
    }
    if (-1 < *(int *)(param_2 + 0x78)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x78);
      fVar7 = *(float *)(lVar3 + 0x280) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x284)) {
        fVar6 = *(float *)(lVar3 + 0x284);
      }
      *(float *)(lVar3 + 0x284) = fVar6;
      *(float *)(lVar3 + 0x280) = fVar7;
      *(float *)(lVar3 + 0x278) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x278)) * *(float *)(lVar3 + 0x278);
    }
    if (-1 < *(int *)(param_2 + 0x7c)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x7c);
      fVar7 = *(float *)(lVar3 + 0x294) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x298)) {
        fVar6 = *(float *)(lVar3 + 0x298);
      }
      *(float *)(lVar3 + 0x298) = fVar6;
      *(float *)(lVar3 + 0x294) = fVar7;
      *(float *)(lVar3 + 0x28c) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x28c)) * *(float *)(lVar3 + 0x28c);
    }
    if (-1 < *(int *)(param_2 + 0x80)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x80);
      fVar7 = *(float *)(lVar3 + 0x2a8) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x2ac)) {
        fVar6 = *(float *)(lVar3 + 0x2ac);
      }
      *(float *)(lVar3 + 0x2ac) = fVar6;
      *(float *)(lVar3 + 0x2a8) = fVar7;
      *(float *)(lVar3 + 0x2a0) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x2a0)) * *(float *)(lVar3 + 0x2a0);
    }
    if (-1 < *(int *)(param_2 + 0x84)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x84);
      fVar7 = *(float *)(lVar3 + 700) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x2c0)) {
        fVar6 = *(float *)(lVar3 + 0x2c0);
      }
      *(float *)(lVar3 + 0x2c0) = fVar6;
      *(float *)(lVar3 + 700) = fVar7;
      *(float *)(lVar3 + 0x2b4) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x2b4)) * *(float *)(lVar3 + 0x2b4);
    }
    if (-1 < *(int *)(param_2 + 0x88)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x88);
      fVar7 = *(float *)(lVar3 + 0x2d0) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x2d4)) {
        fVar6 = *(float *)(lVar3 + 0x2d4);
      }
      *(float *)(lVar3 + 0x2d4) = fVar6;
      *(float *)(lVar3 + 0x2d0) = fVar7;
      *(float *)(lVar3 + 0x2c8) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x2c8)) * *(float *)(lVar3 + 0x2c8);
    }
    if (-1 < *(int *)(param_2 + 0x8c)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x8c);
      fVar7 = *(float *)(lVar3 + 0x2e4) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x2e8)) {
        fVar6 = *(float *)(lVar3 + 0x2e8);
      }
      *(float *)(lVar3 + 0x2e8) = fVar6;
      *(float *)(lVar3 + 0x2e4) = fVar7;
      *(float *)(lVar3 + 0x2dc) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x2dc)) * *(float *)(lVar3 + 0x2dc);
    }
    if (-1 < *(int *)(param_2 + 0x98)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x98);
      fVar7 = *(float *)(lVar3 + 0x2f8) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x2fc)) {
        fVar6 = *(float *)(lVar3 + 0x2fc);
      }
      *(float *)(lVar3 + 0x2fc) = fVar6;
      *(float *)(lVar3 + 0x2f8) = fVar7;
      *(float *)(lVar3 + 0x2f0) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x2f0)) * *(float *)(lVar3 + 0x2f0);
    }
    if (-1 < *(int *)(param_2 + 0x9c)) {
      lVar3 = *plVar4;
      fVar5 = (float)*(int *)(param_2 + 0x9c);
      fVar7 = *(float *)(lVar3 + 0x30c) + 1.0;
      fVar6 = fVar5;
      if (fVar5 <= *(float *)(lVar3 + 0x310)) {
        fVar6 = *(float *)(lVar3 + 0x310);
      }
      *(float *)(lVar3 + 0x310) = fVar6;
      *(float *)(lVar3 + 0x30c) = fVar7;
      *(float *)(lVar3 + 0x304) =
           1.0 / fVar7 + (fVar5 - *(float *)(lVar3 + 0x304)) * *(float *)(lVar3 + 0x304);
    }
    FUN_01910b6c(param_1 + 0x28);
    return;
  }
                    /* try { // try from 0103858c to 010385a7 has its CatchHandler @ 010385a8 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"data_",&DAT_0040e0d9,0);
}


// ==== 010385bc  FUN_010385bc  size=480

void FUN_010385bc(long param_1,float *param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  lVar1 = param_1 + 0x28;
  FUN_01910b30(lVar1);
  lVar2 = *(long *)(param_1 + 0x50);
  if (lVar2 == 0) {
                    /* try { // try from 01038780 to 0103879b has its CatchHandler @ 0103879c */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"data_",&DAT_0040e0d9,0);
  }
  fVar3 = *param_2;
  if (0.0 <= fVar3) {
    fVar5 = *(float *)(lVar2 + 800) + 1.0;
    fVar4 = fVar3;
    if (fVar3 <= *(float *)(lVar2 + 0x324)) {
      fVar4 = *(float *)(lVar2 + 0x324);
    }
    *(float *)(lVar2 + 0x324) = fVar4;
    *(float *)(lVar2 + 800) = fVar5;
    *(float *)(lVar2 + 0x318) =
         1.0 / fVar5 + (fVar3 - *(float *)(lVar2 + 0x318)) * *(float *)(lVar2 + 0x318);
    fVar3 = param_2[1];
  }
  else {
    fVar3 = param_2[1];
  }
  if (0.0 <= fVar3) {
    lVar2 = *(long *)(param_1 + 0x50);
    fVar5 = *(float *)(lVar2 + 0x334) + 1.0;
    fVar4 = fVar3;
    if (fVar3 <= *(float *)(lVar2 + 0x338)) {
      fVar4 = *(float *)(lVar2 + 0x338);
    }
    *(float *)(lVar2 + 0x338) = fVar4;
    *(float *)(lVar2 + 0x334) = fVar5;
    *(float *)(lVar2 + 0x32c) =
         1.0 / fVar5 + (fVar3 - *(float *)(lVar2 + 0x32c)) * *(float *)(lVar2 + 0x32c);
    fVar3 = param_2[2];
  }
  else {
    fVar3 = param_2[2];
  }
  if (0.0 <= fVar3) {
    lVar2 = *(long *)(param_1 + 0x50);
    fVar5 = *(float *)(lVar2 + 0x348) + 1.0;
    fVar4 = fVar3;
    if (fVar3 <= *(float *)(lVar2 + 0x34c)) {
      fVar4 = *(float *)(lVar2 + 0x34c);
    }
    *(float *)(lVar2 + 0x34c) = fVar4;
    *(float *)(lVar2 + 0x348) = fVar5;
    *(float *)(lVar2 + 0x340) =
         1.0 / fVar5 + (fVar3 - *(float *)(lVar2 + 0x340)) * *(float *)(lVar2 + 0x340);
    fVar3 = param_2[3];
  }
  else {
    fVar3 = param_2[3];
  }
  if (0.0 <= fVar3) {
    lVar2 = *(long *)(param_1 + 0x50);
    fVar5 = *(float *)(lVar2 + 0x35c) + 1.0;
    fVar4 = fVar3;
    if (fVar3 <= *(float *)(lVar2 + 0x360)) {
      fVar4 = *(float *)(lVar2 + 0x360);
    }
    *(float *)(lVar2 + 0x360) = fVar4;
    *(float *)(lVar2 + 0x35c) = fVar5;
    *(float *)(lVar2 + 0x354) =
         1.0 / fVar5 + (fVar3 - *(float *)(lVar2 + 0x354)) * *(float *)(lVar2 + 0x354);
    fVar3 = param_2[4];
  }
  else {
    fVar3 = param_2[4];
  }
  if (fVar3 < 0.0) {
    FUN_01910b6c(lVar1);
    return;
  }
  lVar2 = *(long *)(param_1 + 0x50);
  fVar5 = *(float *)(lVar2 + 0x370) + 1.0;
  fVar4 = fVar3;
  if (fVar3 <= *(float *)(lVar2 + 0x374)) {
    fVar4 = *(float *)(lVar2 + 0x374);
  }
  *(float *)(lVar2 + 0x374) = fVar4;
  *(float *)(lVar2 + 0x370) = fVar5;
  *(float *)(lVar2 + 0x368) =
       1.0 / fVar5 + (fVar3 - *(float *)(lVar2 + 0x368)) * *(float *)(lVar2 + 0x368);
  FUN_01910b6c(lVar1);
  return;
}


// ==== 010387b0  FUN_010387b0  size=416

void FUN_010387b0(long param_1,int *param_2)

{
  long lVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  FUN_01910b30(param_1 + 0x28);
  lVar1 = *(long *)(param_1 + 0x50);
  if (lVar1 != 0) {
    if (-1 < *param_2) {
      fVar2 = (float)*param_2;
      fVar4 = *(float *)(lVar1 + 900) + 1.0;
      fVar3 = fVar2;
      if (fVar2 <= *(float *)(lVar1 + 0x388)) {
        fVar3 = *(float *)(lVar1 + 0x388);
      }
      *(float *)(lVar1 + 0x388) = fVar3;
      *(float *)(lVar1 + 900) = fVar4;
      *(float *)(lVar1 + 0x37c) =
           1.0 / fVar4 + (fVar2 - *(float *)(lVar1 + 0x37c)) * *(float *)(lVar1 + 0x37c);
    }
    if (-1 < param_2[1]) {
      lVar1 = *(long *)(param_1 + 0x50);
      fVar2 = (float)param_2[1];
      fVar4 = *(float *)(lVar1 + 0x398) + 1.0;
      fVar3 = fVar2;
      if (fVar2 <= *(float *)(lVar1 + 0x39c)) {
        fVar3 = *(float *)(lVar1 + 0x39c);
      }
      *(float *)(lVar1 + 0x39c) = fVar3;
      *(float *)(lVar1 + 0x398) = fVar4;
      *(float *)(lVar1 + 0x390) =
           1.0 / fVar4 + (fVar2 - *(float *)(lVar1 + 0x390)) * *(float *)(lVar1 + 0x390);
    }
    if (-1 < param_2[2]) {
      lVar1 = *(long *)(param_1 + 0x50);
      fVar2 = (float)param_2[2];
      fVar4 = *(float *)(lVar1 + 0x3ac) + 1.0;
      fVar3 = fVar2;
      if (fVar2 <= *(float *)(lVar1 + 0x3b0)) {
        fVar3 = *(float *)(lVar1 + 0x3b0);
      }
      *(float *)(lVar1 + 0x3b0) = fVar3;
      *(float *)(lVar1 + 0x3ac) = fVar4;
      *(float *)(lVar1 + 0x3a4) =
           1.0 / fVar4 + (fVar2 - *(float *)(lVar1 + 0x3a4)) * *(float *)(lVar1 + 0x3a4);
    }
    if (-1 < param_2[3]) {
      lVar1 = *(long *)(param_1 + 0x50);
      fVar2 = (float)param_2[3];
      fVar4 = *(float *)(lVar1 + 0x3c0) + 1.0;
      fVar3 = fVar2;
      if (fVar2 <= *(float *)(lVar1 + 0x3c4)) {
        fVar3 = *(float *)(lVar1 + 0x3c4);
      }
      *(float *)(lVar1 + 0x3c4) = fVar3;
      *(float *)(lVar1 + 0x3c0) = fVar4;
      *(float *)(lVar1 + 0x3b8) =
           1.0 / fVar4 + (fVar2 - *(float *)(lVar1 + 0x3b8)) * *(float *)(lVar1 + 0x3b8);
    }
    if (-1 < param_2[4]) {
      lVar1 = *(long *)(param_1 + 0x50);
      fVar2 = (float)param_2[4];
      fVar4 = *(float *)(lVar1 + 0x3d4) + 1.0;
      fVar3 = fVar2;
      if (fVar2 <= *(float *)(lVar1 + 0x3d8)) {
        fVar3 = *(float *)(lVar1 + 0x3d8);
      }
      *(float *)(lVar1 + 0x3d8) = fVar3;
      *(float *)(lVar1 + 0x3d4) = fVar4;
      *(float *)(lVar1 + 0x3cc) =
           1.0 / fVar4 + (fVar2 - *(float *)(lVar1 + 0x3cc)) * *(float *)(lVar1 + 0x3cc);
    }
    FUN_01910b6c(param_1 + 0x28);
    return;
  }
                    /* try { // try from 01038934 to 0103894f has its CatchHandler @ 01038950 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"data_",&DAT_0040e0d9,0);
}


// ==== 01038964  FUN_01038964  size=712

void FUN_01038964(long param_1,float *param_2)

{
  long lVar1;
  long lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  lVar1 = param_1 + 0x28;
  FUN_01910b30(lVar1);
  lVar2 = *(long *)(param_1 + 0x50);
  if (lVar2 == 0) {
                    /* try { // try from 01038c10 to 01038c2b has its CatchHandler @ 01038c2c */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"data_",&DAT_0040e0d9,0);
  }
  fVar3 = *param_2;
  if (0.0 <= fVar3) {
    fVar5 = *(float *)(lVar2 + 0x8dc) + 1.0;
    fVar4 = fVar3;
    if (fVar3 <= *(float *)(lVar2 + 0x8e0)) {
      fVar4 = *(float *)(lVar2 + 0x8e0);
    }
    *(float *)(lVar2 + 0x8e0) = fVar4;
    *(float *)(lVar2 + 0x8dc) = fVar5;
    *(float *)(lVar2 + 0x8d4) =
         1.0 / fVar5 + (fVar3 - *(float *)(lVar2 + 0x8d4)) * *(float *)(lVar2 + 0x8d4);
    fVar3 = param_2[1];
  }
  else {
    fVar3 = param_2[1];
  }
  if (fVar3 < 0.0) {
    fVar3 = param_2[2];
  }
  else {
    lVar2 = *(long *)(param_1 + 0x50);
    fVar5 = *(float *)(lVar2 + 0x8f0) + 1.0;
    fVar4 = fVar3;
    if (fVar3 <= *(float *)(lVar2 + 0x8f4)) {
      fVar4 = *(float *)(lVar2 + 0x8f4);
    }
    *(float *)(lVar2 + 0x8f4) = fVar4;
    *(float *)(lVar2 + 0x8f0) = fVar5;
    *(float *)(lVar2 + 0x8e8) =
         1.0 / fVar5 + (fVar3 - *(float *)(lVar2 + 0x8e8)) * *(float *)(lVar2 + 0x8e8);
    fVar3 = param_2[2];
  }
  if (0.0 <= fVar3) {
    lVar2 = *(long *)(param_1 + 0x50);
    fVar5 = *(float *)(lVar2 + 0x904) + 1.0;
    fVar4 = fVar3;
    if (fVar3 <= *(float *)(lVar2 + 0x908)) {
      fVar4 = *(float *)(lVar2 + 0x908);
    }
    *(float *)(lVar2 + 0x908) = fVar4;
    *(float *)(lVar2 + 0x904) = fVar5;
    *(float *)(lVar2 + 0x8fc) =
         1.0 / fVar5 + (fVar3 - *(float *)(lVar2 + 0x8fc)) * *(float *)(lVar2 + 0x8fc);
    fVar3 = param_2[3];
  }
  else {
    fVar3 = param_2[3];
  }
  if (-1 < (int)fVar3) {
    lVar2 = *(long *)(param_1 + 0x50);
    fVar4 = (float)(int)fVar3;
    fVar5 = *(float *)(lVar2 + 0x918) + 1.0;
    fVar3 = fVar4;
    if (fVar4 <= *(float *)(lVar2 + 0x91c)) {
      fVar3 = *(float *)(lVar2 + 0x91c);
    }
    *(float *)(lVar2 + 0x91c) = fVar3;
    *(float *)(lVar2 + 0x918) = fVar5;
    *(float *)(lVar2 + 0x910) =
         1.0 / fVar5 + (fVar4 - *(float *)(lVar2 + 0x910)) * *(float *)(lVar2 + 0x910);
  }
  if (-1 < (int)param_2[4]) {
    lVar2 = *(long *)(param_1 + 0x50);
    fVar4 = (float)(int)param_2[4];
    fVar5 = *(float *)(lVar2 + 0x92c) + 1.0;
    fVar3 = fVar4;
    if (fVar4 <= *(float *)(lVar2 + 0x930)) {
      fVar3 = *(float *)(lVar2 + 0x930);
    }
    *(float *)(lVar2 + 0x930) = fVar3;
    *(float *)(lVar2 + 0x92c) = fVar5;
    *(float *)(lVar2 + 0x924) =
         1.0 / fVar5 + (fVar4 - *(float *)(lVar2 + 0x924)) * *(float *)(lVar2 + 0x924);
  }
  fVar3 = param_2[5];
  if (0.0 <= fVar3) {
    lVar2 = *(long *)(param_1 + 0x50);
    fVar4 = *(float *)(lVar2 + 0x940) + 1.0;
    *(float *)(lVar2 + 0x940) = fVar4;
    *(float *)(lVar2 + 0x938) =
         1.0 / fVar4 + (fVar3 - *(float *)(lVar2 + 0x938)) * *(float *)(lVar2 + 0x938);
    fVar3 = param_2[6];
  }
  else {
    fVar3 = param_2[6];
  }
  if (fVar3 < 0.0) {
    fVar3 = param_2[7];
  }
  else {
    lVar2 = *(long *)(param_1 + 0x50);
    fVar4 = *(float *)(lVar2 + 0x950) + 1.0;
    *(float *)(lVar2 + 0x950) = fVar4;
    *(float *)(lVar2 + 0x948) =
         1.0 / fVar4 + (fVar3 - *(float *)(lVar2 + 0x948)) * *(float *)(lVar2 + 0x948);
    fVar3 = param_2[7];
  }
  if (0.0 <= fVar3) {
    lVar2 = *(long *)(param_1 + 0x50);
    fVar4 = *(float *)(lVar2 + 0x960) + 1.0;
    *(float *)(lVar2 + 0x960) = fVar4;
    *(float *)(lVar2 + 0x958) =
         1.0 / fVar4 + (fVar3 - *(float *)(lVar2 + 0x958)) * *(float *)(lVar2 + 0x958);
    fVar3 = param_2[8];
  }
  else {
    fVar3 = param_2[8];
  }
  if (0.0 <= fVar3) {
    lVar2 = *(long *)(param_1 + 0x50);
    fVar4 = *(float *)(lVar2 + 0x970) + 1.0;
    *(float *)(lVar2 + 0x970) = fVar4;
    *(float *)(lVar2 + 0x968) =
         1.0 / fVar4 + (fVar3 - *(float *)(lVar2 + 0x968)) * *(float *)(lVar2 + 0x968);
    FUN_01910b6c(lVar1);
    return;
  }
  FUN_01910b6c(lVar1);
  return;
}


// ==== 01038c40  FUN_01038c40  size=2040

void FUN_01038c40(long param_1,long *param_2)

{
  int *piVar1;
  ulong uVar2;
  int *piVar3;
  long lVar4;
  ulong uVar5;
  ulong uVar6;
  ulong uVar7;
  long lVar8;
  long *plVar9;
  undefined4 uVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  FUN_01910b30(param_1 + 0x28);
  plVar9 = (long *)(param_1 + 0x50);
  lVar4 = *plVar9;
  if (lVar4 == 0) {
                    /* try { // try from 0103941c to 01039437 has its CatchHandler @ 01039438 */
                    /* WARNING: Subroutine does not return */
    FUN_0069f0f8(1,"data_",&DAT_0040e0d9,0);
  }
  piVar3 = (int *)*param_2;
  piVar1 = (int *)param_2[1];
  if (piVar3 != piVar1) {
    while( true ) {
      fVar12 = (float)*piVar3;
      fVar14 = *(float *)(lVar4 + 1000) + 1.0;
      *(float *)(lVar4 + 1000) = fVar14;
      fVar15 = fVar12;
      if (*(float *)(lVar4 + 0x3f0) <= fVar12) {
        fVar15 = *(float *)(lVar4 + 0x3f0);
      }
      fVar13 = fVar12;
      if (fVar12 <= *(float *)(lVar4 + 0x3ec)) {
        fVar13 = *(float *)(lVar4 + 0x3ec);
      }
      *(float *)(lVar4 + 0x3f0) = fVar15;
      *(float *)(lVar4 + 0x3e0) =
           1.0 / fVar14 + (fVar12 - *(float *)(lVar4 + 0x3e0)) * *(float *)(lVar4 + 0x3e0);
      *(float *)(lVar4 + 0x3ec) = fVar13;
      lVar4 = *plVar9;
      fVar12 = (float)piVar3[1];
      fVar15 = fVar12;
      if (*(float *)(lVar4 + 0x408) <= fVar12) {
        fVar15 = *(float *)(lVar4 + 0x408);
      }
      *(float *)(lVar4 + 0x408) = fVar15;
      fVar14 = *(float *)(lVar4 + 0x400) + 1.0;
      fVar15 = fVar12;
      if (fVar12 <= *(float *)(lVar4 + 0x404)) {
        fVar15 = *(float *)(lVar4 + 0x404);
      }
      *(float *)(lVar4 + 0x400) = fVar14;
      *(float *)(lVar4 + 0x404) = fVar15;
      *(float *)(lVar4 + 0x3f8) =
           1.0 / fVar14 + (fVar12 - *(float *)(lVar4 + 0x3f8)) * *(float *)(lVar4 + 0x3f8);
      lVar4 = *plVar9;
      fVar12 = (float)piVar3[3];
      fVar15 = fVar12;
      if (*(float *)(lVar4 + 0x420) <= fVar12) {
        fVar15 = *(float *)(lVar4 + 0x420);
      }
      *(float *)(lVar4 + 0x420) = fVar15;
      fVar14 = *(float *)(lVar4 + 0x418) + 1.0;
      fVar15 = fVar12;
      if (fVar12 <= *(float *)(lVar4 + 0x41c)) {
        fVar15 = *(float *)(lVar4 + 0x41c);
      }
      *(float *)(lVar4 + 0x418) = fVar14;
      *(float *)(lVar4 + 0x41c) = fVar15;
      *(float *)(lVar4 + 0x410) =
           1.0 / fVar14 + (fVar12 - *(float *)(lVar4 + 0x410)) * *(float *)(lVar4 + 0x410);
      lVar4 = *plVar9;
      fVar12 = (float)piVar3[2];
      piVar3 = piVar3 + 4;
      fVar15 = fVar12;
      if (fVar12 <= *(float *)(lVar4 + 0x434)) {
        fVar15 = *(float *)(lVar4 + 0x434);
      }
      *(float *)(lVar4 + 0x434) = fVar15;
      fVar15 = *(float *)(lVar4 + 0x430) + 1.0;
      *(float *)(lVar4 + 0x430) = fVar15;
      *(float *)(lVar4 + 0x428) =
           1.0 / fVar15 + (fVar12 - *(float *)(lVar4 + 0x428)) * *(float *)(lVar4 + 0x428);
      if (piVar3 == piVar1) break;
      lVar4 = *plVar9;
    }
  }
  piVar3 = (int *)param_2[3];
  piVar1 = (int *)param_2[4];
  while (piVar3 != piVar1) {
    lVar4 = *plVar9;
    uVar6 = *(ulong *)(lVar4 + 0x458);
    uVar5 = *(ulong *)(lVar4 + 0x460);
    if ((char)piVar3[1] == '\0') {
      if (uVar6 != uVar5) {
        lVar8 = *(long *)(lVar4 + 0x468);
        uVar6 = uVar6 + 1;
        *(ulong *)(lVar4 + 0x458) = uVar6;
      }
      else {
        uVar7 = *(long *)(lVar4 + 0x468) + 1;
        uVar2 = 0;
        if (uVar6 != 0) {
          uVar2 = uVar7 / uVar6;
        }
        lVar8 = uVar7 - uVar2 * uVar6;
        *(long *)(lVar4 + 0x468) = lVar8;
      }
      uVar10 = 0;
    }
    else if (uVar6 != uVar5) {
      lVar8 = *(long *)(lVar4 + 0x468);
      uVar6 = uVar6 + 1;
      *(ulong *)(lVar4 + 0x458) = uVar6;
      uVar10 = 0x3f800000;
    }
    else {
      uVar10 = 0x3f800000;
      uVar7 = *(long *)(lVar4 + 0x468) + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      lVar8 = uVar7 - uVar2 * uVar6;
      *(long *)(lVar4 + 0x468) = lVar8;
    }
    uVar7 = (uVar6 + lVar8) - 1;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7 / uVar5;
    }
    *(undefined4 *)(*(long *)(lVar4 + 0x450) + (uVar7 - uVar6 * uVar5) * 4) = uVar10;
    lVar4 = *plVar9;
    iVar11 = *piVar3;
    uVar6 = *(ulong *)(lVar4 + 0x498);
    uVar5 = *(ulong *)(lVar4 + 0x4a0);
    if (uVar6 == uVar5) {
      uVar7 = *(long *)(lVar4 + 0x4a8) + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      lVar8 = uVar7 - uVar2 * uVar6;
      *(long *)(lVar4 + 0x4a8) = lVar8;
    }
    else {
      lVar8 = *(long *)(lVar4 + 0x4a8);
      uVar6 = uVar6 + 1;
      *(ulong *)(lVar4 + 0x498) = uVar6;
    }
    uVar7 = (uVar6 + lVar8) - 1;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7 / uVar5;
    }
    *(float *)(*(long *)(lVar4 + 0x490) + (uVar7 - uVar6 * uVar5) * 4) = (float)iVar11;
    lVar4 = *plVar9;
    iVar11 = piVar3[0xf];
    uVar6 = *(ulong *)(lVar4 + 0x4d8);
    uVar5 = *(ulong *)(lVar4 + 0x4e0);
    if (uVar6 == uVar5) {
      uVar7 = *(long *)(lVar4 + 0x4e8) + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      lVar8 = uVar7 - uVar2 * uVar6;
      *(long *)(lVar4 + 0x4e8) = lVar8;
    }
    else {
      lVar8 = *(long *)(lVar4 + 0x4e8);
      uVar6 = uVar6 + 1;
      *(ulong *)(lVar4 + 0x4d8) = uVar6;
    }
    uVar7 = (uVar6 + lVar8) - 1;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7 / uVar5;
    }
    *(int *)(*(long *)(lVar4 + 0x4d0) + (uVar7 - uVar6 * uVar5) * 4) = iVar11;
    lVar4 = *plVar9;
    iVar11 = piVar3[0xb];
    uVar6 = *(ulong *)(lVar4 + 0x758);
    uVar5 = *(ulong *)(lVar4 + 0x760);
    if (uVar6 == uVar5) {
      uVar7 = *(long *)(lVar4 + 0x768) + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      lVar8 = uVar7 - uVar2 * uVar6;
      *(long *)(lVar4 + 0x768) = lVar8;
    }
    else {
      lVar8 = *(long *)(lVar4 + 0x768);
      uVar6 = uVar6 + 1;
      *(ulong *)(lVar4 + 0x758) = uVar6;
    }
    uVar7 = (uVar6 + lVar8) - 1;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7 / uVar5;
    }
    *(float *)(*(long *)(lVar4 + 0x750) + (uVar7 - uVar6 * uVar5) * 4) = (float)iVar11;
    lVar4 = *plVar9;
    iVar11 = piVar3[0xc];
    uVar6 = *(ulong *)(lVar4 + 0x798);
    uVar5 = *(ulong *)(lVar4 + 0x7a0);
    if (uVar6 == uVar5) {
      uVar7 = *(long *)(lVar4 + 0x7a8) + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      lVar8 = uVar7 - uVar2 * uVar6;
      *(long *)(lVar4 + 0x7a8) = lVar8;
    }
    else {
      lVar8 = *(long *)(lVar4 + 0x7a8);
      uVar6 = uVar6 + 1;
      *(ulong *)(lVar4 + 0x798) = uVar6;
    }
    uVar7 = (uVar6 + lVar8) - 1;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7 / uVar5;
    }
    *(float *)(*(long *)(lVar4 + 0x790) + (uVar7 - uVar6 * uVar5) * 4) = (float)iVar11;
    lVar4 = *plVar9;
    iVar11 = piVar3[0xd];
    uVar6 = *(ulong *)(lVar4 + 0x7d8);
    uVar5 = *(ulong *)(lVar4 + 0x7e0);
    if (uVar6 == uVar5) {
      uVar7 = *(long *)(lVar4 + 0x7e8) + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      lVar8 = uVar7 - uVar2 * uVar6;
      *(long *)(lVar4 + 0x7e8) = lVar8;
    }
    else {
      lVar8 = *(long *)(lVar4 + 0x7e8);
      uVar6 = uVar6 + 1;
      *(ulong *)(lVar4 + 0x7d8) = uVar6;
    }
    uVar7 = (uVar6 + lVar8) - 1;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7 / uVar5;
    }
    *(int *)(*(long *)(lVar4 + 2000) + (uVar7 - uVar6 * uVar5) * 4) = iVar11;
    lVar4 = *plVar9;
    iVar11 = piVar3[0xe];
    uVar6 = *(ulong *)(lVar4 + 0x818);
    uVar5 = *(ulong *)(lVar4 + 0x820);
    if (uVar6 == uVar5) {
      uVar7 = *(long *)(lVar4 + 0x828) + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      lVar8 = uVar7 - uVar2 * uVar6;
      *(long *)(lVar4 + 0x828) = lVar8;
    }
    else {
      lVar8 = *(long *)(lVar4 + 0x828);
      uVar6 = uVar6 + 1;
      *(ulong *)(lVar4 + 0x818) = uVar6;
    }
    uVar7 = (uVar6 + lVar8) - 1;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7 / uVar5;
    }
    *(int *)(*(long *)(lVar4 + 0x810) + (uVar7 - uVar6 * uVar5) * 4) = iVar11;
    lVar4 = *plVar9;
    iVar11 = piVar3[9];
    uVar6 = *(ulong *)(lVar4 + 0x558);
    uVar5 = *(ulong *)(lVar4 + 0x560);
    if (uVar6 == uVar5) {
      uVar7 = *(long *)(lVar4 + 0x568) + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      lVar8 = uVar7 - uVar2 * uVar6;
      *(long *)(lVar4 + 0x568) = lVar8;
    }
    else {
      lVar8 = *(long *)(lVar4 + 0x568);
      uVar6 = uVar6 + 1;
      *(ulong *)(lVar4 + 0x558) = uVar6;
    }
    uVar7 = (uVar6 + lVar8) - 1;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7 / uVar5;
    }
    *(float *)(*(long *)(lVar4 + 0x550) + (uVar7 - uVar6 * uVar5) * 4) = (float)iVar11;
    lVar4 = *plVar9;
    iVar11 = piVar3[10];
    uVar6 = *(ulong *)(lVar4 + 0x518);
    uVar5 = *(ulong *)(lVar4 + 0x520);
    if (uVar6 == uVar5) {
      uVar7 = *(long *)(lVar4 + 0x528) + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      lVar8 = uVar7 - uVar2 * uVar6;
      *(long *)(lVar4 + 0x528) = lVar8;
    }
    else {
      lVar8 = *(long *)(lVar4 + 0x528);
      uVar6 = uVar6 + 1;
      *(ulong *)(lVar4 + 0x518) = uVar6;
    }
    uVar7 = (uVar6 + lVar8) - 1;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7 / uVar5;
    }
    *(float *)(*(long *)(lVar4 + 0x510) + (uVar7 - uVar6 * uVar5) * 4) = (float)iVar11;
    lVar4 = *plVar9;
    iVar11 = piVar3[6];
    uVar6 = *(ulong *)(lVar4 + 0x718);
    uVar5 = *(ulong *)(lVar4 + 0x720);
    if (uVar6 == uVar5) {
      uVar7 = *(long *)(lVar4 + 0x728) + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      lVar8 = uVar7 - uVar2 * uVar6;
      *(long *)(lVar4 + 0x728) = lVar8;
    }
    else {
      lVar8 = *(long *)(lVar4 + 0x728);
      uVar6 = uVar6 + 1;
      *(ulong *)(lVar4 + 0x718) = uVar6;
    }
    uVar7 = (uVar6 + lVar8) - 1;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7 / uVar5;
    }
    *(float *)(*(long *)(lVar4 + 0x710) + (uVar7 - uVar6 * uVar5) * 4) = (float)iVar11;
    lVar4 = *plVar9;
    iVar11 = piVar3[3];
    uVar6 = *(ulong *)(lVar4 + 0x618);
    uVar5 = *(ulong *)(lVar4 + 0x620);
    if (uVar6 == uVar5) {
      uVar7 = *(long *)(lVar4 + 0x628) + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      lVar8 = uVar7 - uVar2 * uVar6;
      *(long *)(lVar4 + 0x628) = lVar8;
    }
    else {
      lVar8 = *(long *)(lVar4 + 0x628);
      uVar6 = uVar6 + 1;
      *(ulong *)(lVar4 + 0x618) = uVar6;
    }
    uVar7 = (uVar6 + lVar8) - 1;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7 / uVar5;
    }
    *(float *)(*(long *)(lVar4 + 0x610) + (uVar7 - uVar6 * uVar5) * 4) = (float)iVar11;
    lVar4 = *plVar9;
    iVar11 = piVar3[2];
    uVar6 = *(ulong *)(lVar4 + 0x658);
    uVar5 = *(ulong *)(lVar4 + 0x660);
    if (uVar6 == uVar5) {
      uVar7 = *(long *)(lVar4 + 0x668) + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      lVar8 = uVar7 - uVar2 * uVar6;
      *(long *)(lVar4 + 0x668) = lVar8;
    }
    else {
      lVar8 = *(long *)(lVar4 + 0x668);
      uVar6 = uVar6 + 1;
      *(ulong *)(lVar4 + 0x658) = uVar6;
    }
    uVar7 = (uVar6 + lVar8) - 1;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7 / uVar5;
    }
    *(float *)(*(long *)(lVar4 + 0x650) + (uVar7 - uVar6 * uVar5) * 4) = (float)iVar11;
    lVar4 = *plVar9;
    iVar11 = piVar3[5];
    uVar6 = *(ulong *)(lVar4 + 0x598);
    uVar5 = *(ulong *)(lVar4 + 0x5a0);
    if (uVar6 == uVar5) {
      uVar7 = *(long *)(lVar4 + 0x5a8) + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      lVar8 = uVar7 - uVar2 * uVar6;
      *(long *)(lVar4 + 0x5a8) = lVar8;
    }
    else {
      lVar8 = *(long *)(lVar4 + 0x5a8);
      uVar6 = uVar6 + 1;
      *(ulong *)(lVar4 + 0x598) = uVar6;
    }
    uVar7 = (uVar6 + lVar8) - 1;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7 / uVar5;
    }
    *(float *)(*(long *)(lVar4 + 0x590) + (uVar7 - uVar6 * uVar5) * 4) = (float)iVar11;
    lVar4 = *plVar9;
    iVar11 = piVar3[4];
    uVar6 = *(ulong *)(lVar4 + 0x5d8);
    uVar5 = *(ulong *)(lVar4 + 0x5e0);
    if (uVar6 == uVar5) {
      uVar7 = *(long *)(lVar4 + 0x5e8) + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      lVar8 = uVar7 - uVar2 * uVar6;
      *(long *)(lVar4 + 0x5e8) = lVar8;
    }
    else {
      lVar8 = *(long *)(lVar4 + 0x5e8);
      uVar6 = uVar6 + 1;
      *(ulong *)(lVar4 + 0x5d8) = uVar6;
    }
    uVar7 = (uVar6 + lVar8) - 1;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7 / uVar5;
    }
    *(float *)(*(long *)(lVar4 + 0x5d0) + (uVar7 - uVar6 * uVar5) * 4) = (float)iVar11;
    lVar4 = *plVar9;
    iVar11 = piVar3[8];
    uVar6 = *(ulong *)(lVar4 + 0x698);
    uVar5 = *(ulong *)(lVar4 + 0x6a0);
    if (uVar6 == uVar5) {
      uVar7 = *(long *)(lVar4 + 0x6a8) + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      lVar8 = uVar7 - uVar2 * uVar6;
      *(long *)(lVar4 + 0x6a8) = lVar8;
    }
    else {
      lVar8 = *(long *)(lVar4 + 0x6a8);
      uVar6 = uVar6 + 1;
      *(ulong *)(lVar4 + 0x698) = uVar6;
    }
    uVar7 = (uVar6 + lVar8) - 1;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7 / uVar5;
    }
    *(float *)(*(long *)(lVar4 + 0x690) + (uVar7 - uVar6 * uVar5) * 4) = (float)iVar11;
    lVar4 = *plVar9;
    iVar11 = piVar3[7];
    uVar6 = *(ulong *)(lVar4 + 0x6d8);
    uVar5 = *(ulong *)(lVar4 + 0x6e0);
    if (uVar6 == uVar5) {
      uVar7 = *(long *)(lVar4 + 0x6e8) + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      lVar8 = uVar7 - uVar2 * uVar6;
      *(long *)(lVar4 + 0x6e8) = lVar8;
    }
    else {
      lVar8 = *(long *)(lVar4 + 0x6e8);
      uVar6 = uVar6 + 1;
      *(ulong *)(lVar4 + 0x6d8) = uVar6;
    }
    uVar7 = (uVar6 + lVar8) - 1;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7 / uVar5;
    }
    *(float *)(*(long *)(lVar4 + 0x6d0) + (uVar7 - uVar6 * uVar5) * 4) = (float)iVar11;
    lVar4 = *plVar9;
    iVar11 = piVar3[0x11];
    uVar6 = *(ulong *)(lVar4 + 0x898);
    uVar5 = *(ulong *)(lVar4 + 0x8a0);
    if (uVar6 == uVar5) {
      uVar7 = *(long *)(lVar4 + 0x8a8) + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      lVar8 = uVar7 - uVar2 * uVar6;
      *(long *)(lVar4 + 0x8a8) = lVar8;
    }
    else {
      lVar8 = *(long *)(lVar4 + 0x8a8);
      uVar6 = uVar6 + 1;
      *(ulong *)(lVar4 + 0x898) = uVar6;
    }
    uVar7 = (uVar6 + lVar8) - 1;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7 / uVar5;
    }
    *(int *)(*(long *)(lVar4 + 0x890) + (uVar7 - uVar6 * uVar5) * 4) = iVar11;
    lVar4 = *plVar9;
    iVar11 = piVar3[0x10];
    uVar6 = *(ulong *)(lVar4 + 0x858);
    uVar5 = *(ulong *)(lVar4 + 0x860);
    if (uVar6 == uVar5) {
      uVar7 = *(long *)(lVar4 + 0x868) + 1;
      uVar2 = 0;
      if (uVar6 != 0) {
        uVar2 = uVar7 / uVar6;
      }
      lVar8 = uVar7 - uVar2 * uVar6;
      *(long *)(lVar4 + 0x868) = lVar8;
    }
    else {
      lVar8 = *(long *)(lVar4 + 0x868);
      uVar6 = uVar6 + 1;
      *(ulong *)(lVar4 + 0x858) = uVar6;
    }
    uVar7 = (uVar6 + lVar8) - 1;
    piVar3 = piVar3 + 0x12;
    uVar6 = 0;
    if (uVar5 != 0) {
      uVar6 = uVar7 / uVar5;
    }
    *(int *)(*(long *)(lVar4 + 0x850) + (uVar7 - uVar6 * uVar5) * 4) = iVar11;
  }
  FUN_01910b6c(param_1 + 0x28);
  return;
}


// ==== 0103944c  FUN_0103944c  size=156

void FUN_0103944c(long param_1,double *param_2)

{
  float fVar1;
  long lVar2;
  float fVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  
  FUN_01910b30(param_1 + 0x28);
  lVar2 = *(long *)(param_1 + 0x50);
  if (lVar2 != 0) {
    dVar4 = *param_2;
    fVar6 = *(float *)(lVar2 + 0x8c4) + 1.0;
    *(float *)(lVar2 + 0x8c4) = fVar6;
    fVar3 = (float)dVar4;
    fVar5 = fVar3;
    if (*(float *)(lVar2 + 0x8cc) <= fVar3) {
      fVar5 = *(float *)(lVar2 + 0x8cc);
    }
    fVar1 = fVar3;
    if (fVar3 <= *(float *)(lVar2 + 0x8c8)) {
      fVar1 = *(float *)(lVar2 + 0x8c8);
    }
    *(float *)(lVar2 + 0x8cc) = fVar5;
    *(float *)(lVar2 + 0x8c8) = fVar1;
    *(float *)(lVar2 + 0x8bc) =
         1.0 / fVar6 + (fVar3 - *(float *)(lVar2 + 0x8bc)) * *(float *)(lVar2 + 0x8bc);
    FUN_01910b6c(param_1 + 0x28);
    return;
  }
                    /* try { // try from 010394cc to 010394e7 has its CatchHandler @ 010394e8 */
                    /* WARNING: Subroutine does not return */
  FUN_0069f0f8(1,"data_",&DAT_0040e0d9,0);
}


// ==== 010394fc  FUN_010394fc  size=96

void FUN_010394fc(undefined8 param_1)

{
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 uStack_a0;
  undefined8 uStack_98;
  undefined4 local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 local_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined4 local_18;
  
  uStack_a8 = 0;
  local_b0 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_c8 = 0;
  local_d0 = 0;
  uStack_b8 = 0;
  uStack_c0 = 0;
  uStack_d8 = 0;
  local_e0 = 0;
  local_90 = 0x3f800000;
  uStack_80 = 0;
  local_88 = 0;
  uStack_70 = 0;
  local_78 = 0;
  local_68 = 0x3f800000;
  uStack_58 = 0;
  local_60 = 0;
  uStack_48 = 0;
  uStack_50 = 0;
  local_40 = 0x3f800000;
  uStack_30 = 0;
  local_38 = 0;
  uStack_20 = 0;
  local_28 = 0;
  local_18 = 0x3f800000;
                    /* try { // try from 01039540 to 01039547 has its CatchHandler @ 0103955c */
  FUN_01039570(param_1,&local_e0);
  FUN_006dcf2c(&local_e0);
  return;
}


